/* Functions from 0x8000B5C4 to 0x8006EDB4, found by decomp-toolkit. */
#include "common.h"
extern u8 lbl_8043B9E8[48];
extern const u32 lbl_80570F50;
typedef struct Node8006CA80 { void *vtable; s32 kind; void *str; union { s32 integer; f32 real; } value; s32 type; } Node8006CA80;
typedef struct PlainValue8006CA80 { void *str; s32 value; s32 flags; } PlainValue8006CA80;
extern u8 lbl_803E7A88[96];
extern const f32 lbl_80571808;
typedef struct Unk80025458 { u32 flags; u8 pad4[0x20]; void *owner; u32 unk28; void *data; u8 pad30[0x1C]; f32 time; } Unk80025458;
extern const s16 lbl_803B77E0[4][2];
typedef struct ConfigTable_8006633C { u32 words[84]; } ConfigTable_8006633C;
extern const f32 lbl_80571590;
extern const char lbl_803B7D90[256];
static inline void SetFlags8001AC78(void *p, u32 mask) { M2C_FIELD(p,u32*,0) |= mask; }
M2C_UNK fn_8039E28C(void *);
extern u8 lbl_8043BA28[48];
extern void *lbl_8056FDA8, *lbl_8056FDAC, *lbl_8056FDB0;
typedef struct UpdateState80022AC8 { u8 pad[0xC]; void *data; u32 unk10; s32 flags; f32 time; } UpdateState80022AC8;
#include "stdarg.h"
typedef struct Unk800142F0 { u8 pad[0x3F8]; s32 *slots[8]; u8 pad418[0x24]; s32 index; } Unk800142F0;
extern u8 lbl_803E5720[64];
extern const f32 lbl_80571100, lbl_80571104;
extern u8 lbl_803E57A0[64];
extern const f32 lbl_80571108, lbl_8057110C;
typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;
static inline void SetInt3_80044D10(s32 *p,s32 x,s32 y,s32 z) { p[0]=x; p[1]=y; p[2]=z; }
extern const f32 lbl_805714B4, lbl_805714B8;
typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 fn_8037F7C4(void *);
extern void *lbl_8056FC40;
extern u8 lbl_8043A210[4096];
extern char lbl_803DE080[];
extern u8 lbl_803E7338[];
extern u8 lbl_803E5E38[];



typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;


typedef struct DebugTableLayout8006 { s32 a[4]; s32 b[4]; char rest[0x208-0x20]; } DebugTableLayout8006;
extern const f32 lbl_8057116C;
typedef struct Unk80033D30 { u8 pad[0x98]; f32 mtx[12]; } Unk80033D30;
typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;
static inline void SetSlot_800373F4(void *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s8 *,0x4C)=slot;
}
extern const f32 lbl_80570E88, lbl_80570E98;
typedef struct Unk80014E60Entry { f32 unk0; u32 unk4; u64 unk8; s16 unk10[8]; } Unk80014E60Entry;
typedef struct Unk80014E60 { u8 pad0[0x1C0]; s32 unk1C0; u8 pad1C4[0x14]; Unk80014E60Entry *unk1D8, *unk1DC; f32 unk1E0, unk1E4; u64 unk1E8; s16 unk1F0[8]; } Unk80014E60;
typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
typedef struct Unk8003EB0C { Vec4_8003EB0C pos, vel, acc; f32 unk30, unk34; u8 pad38[0x18]; s32 unk50; } Unk8003EB0C;
extern u8 lbl_803DFC78[56];
extern u8 lbl_803E5148[24];
extern const f32 lbl_803B80B8[2][4];
extern const f32 lbl_803B80D8[2][4];

void *memset(void *, int, unsigned long);
s32 fn_800160C8(void);
s32 fn_8001F110(void *, u32);
void fn_80021AC0(void *);
extern const f32 lbl_80571338;
extern const f32 lbl_805715A4, lbl_805715A8;

typedef struct Unk80028F88 {
    u8 pad0[0x2C];
    u32 *unk2C;
    f32 unk30[3];
} Unk80028F88;

static inline void Unk80028F88_mul(f32 *self, void *arg1) {
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    fn_8039E5C8(self, arg1, self);
}

typedef struct Unk800282CCEntry {
    u8 pad0[0x14];
    s32 unk14_0 : 8;
    u32 unk14_8 : 24;
} Unk800282CCEntry;

typedef struct Unk80028C20 {
    u8 pad0[0x2C];
    u32 **unk2C;
    f32 unk30[4];
    f32 unk40[4];
} Unk80028C20;

typedef struct Unk8001D20CEntry {
    s32 unk0;
    f32 unk4;
} Unk8001D20CEntry;

typedef struct Unk803B5D08 {
    u32 a;
    u32 b;
    s32 c;
} Unk803B5D08;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

extern const f64 lbl_805716A8;
extern const f32 lbl_805716B0;
#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))
static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

typedef struct Unk8000D224Sub {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8000D224Sub;

typedef struct Unk8000D224 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x8];
    u8 *unk10;
    u8 pad14[0x20];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x14];
    Unk8000D224Sub unk58;
    s32 unk64;
} Unk8000D224;

f32 fn_8039DFA8(s32);
extern const u8 lbl_803B7918[256];
extern const f32 lbl_80570FDC;
static inline f32 fn_80023428_sin(u8 arg0) {
    f32 fn_80381588(u32);
    return lbl_80570FDC * fn_80381588(lbl_803B7918[arg0]);
}
#pragma function_align 4
extern const f32 lbl_80571374;
extern s32 lbl_8056EC78;
extern s32 lbl_8056FD40;
extern s32 lbl_8056FD44;
extern s32 lbl_8056FD48;

#pragma cplusplus on
extern "C" M2C_UNK fn_8038283C(void *);
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};
struct DelObj0 { virtual ~DelObj0(); };
struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };
extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];
struct DelObjE0 {
    u8 pad[0xE0];
    virtual ~DelObjE0();
};
struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct VSlot4 {
    u8 pad[4];
    virtual void v00(s32);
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
struct VObjTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(s32 arg);
};
struct RangeValue646FC { s32 value; s32 type; };
struct Range646FC { u8 pad[0xBC]; RangeValue646FC current, lower, upper; s32 unkD4, unkD8, wrap; };
struct VSelect65AAC {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual s32 v15(void *);
};
struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
};
extern "C" void fn_80013358(s32, s32);
extern "C" void fn_80013BF8(void *, s32);
extern "C" s32 fn_803B0F64(void);
extern "C" void fn_80063770(void *);
extern "C" void fn_8006905C(void *);
extern "C" void fn_8006965C(void *);
extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);
extern "C" void fn_8036EBB0(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void fn_800121F0(s32);
extern "C" void *fn_80067E34(void *, s32);
extern "C" void *fn_80067A98(void *, s32);
extern "C" void fn_80067E64(void *, s32, s32);
struct VBase48 {
    u8 pad[0x48];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
};
struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};
extern "C" static inline void VBase4_v13(void *obj) { ((VBase4 *)obj)->v13(); }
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
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
};
struct VBase4Args {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32, s32);
};
extern "C" void fn_80022978(void *);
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
extern "C" void fn_80063A94(void *, s32);
#pragma cplusplus reset

typedef struct Unk659C0 { s32 a, b; u8 pad[0x10]; s32 c, d; } Unk659C0;
typedef struct { f32 x, y, z, w; } Vec4_80048EF0;
typedef struct { u8 pad[0x30]; Vec4_80048EF0 unk30; Vec4_80048EF0 unk40; } Obj800293D0;

f32 fn_803787CC();
M2C_UNK fn_803A1240(void *, void *, void *);

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

static inline void UnkStack_Overflow(UnkStack80021FC4 *self) {
    void fn_80379EB8(u8 *, ...);
    extern u8 lbl_803B78F8[];

    self->flags |= 0x40000000;
    fn_80379EB8(lbl_803B78F8);
}

static inline void SetRot_8002CC84(void *arg0, void *arg1) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 fn_80369D44(void *);
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    f32 sp8[4];
    void *h;
    s32 n;

    n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
    if (n < 0) {
        return;
    }
    h = (void *) fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), n);
    fn_8039E528(sp8, arg1);
    switch (fn_80369D44(h)) {
    case 2:
        fn_80369B34(h, (M2C_UNK) sp8);
        break;
    case 4:
    case 6:
        fn_80369BD8(h, (M2C_UNK) sp8);
        break;
    }
}

#define BSWAP32(x) ((((x) >> 8) & 0xFF00) | ((x) << 24) | (((x) << 8) & 0xFF0000) | (((x) >> 24) & 0xFF))

static inline void SetColor_8002F978(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0x3C) = w;
    M2C_FIELD(p, f32 *, 0x30) = x;
    M2C_FIELD(p, f32 *, 0x34) = y;
    M2C_FIELD(p, f32 *, 0x38) = z;
    M2C_FIELD(p, s32 *, 0) |= 0x10000000;
}

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline void ScaleVec3_8005B788(f32 *p, f32 scale, f32 x, f32 y, f32 z) {
    extern const f32 lbl_80571608;
    p[3] = lbl_80571608;
    p[0] = x * scale;
    p[1] = y * scale;
    p[2] = z * scale;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
    f32 v;
    u32 u;
    v = *p;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

static inline void LoadColor_8002F978(void *self, f32 *p) {
    SetColor_8002F978(self, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]));
}

static inline void LoadVec3_8005F2E4(void *self, f32 *p) {
    SetVec4_80031B38((char *) self + 0x38, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    M2C_FIELD(self, s32 *, 0) |= 0x10000000;
}

static inline void SetColorBE_800511A0(s32 h, f32 *p) {
    M2C_UNK fn_803629D4(s32, f32 *);
    f32 color[4];

    color[0] = SwapF32p_8004747C(&p[0]);
    color[1] = SwapF32p_8004747C(&p[1]);
    color[2] = SwapF32p_8004747C(&p[2]);
    color[3] = SwapF32p_8004747C(&p[3]);
    fn_803629D4(h, color);
}

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

static inline void CenterBounds_8005E058(void *arg0, f32 x, f32 y, f32 z) {
 extern const f32 lbl_80571654, lbl_8057165C;
 f32 dx=M2C_FIELD(arg0,f32 *,0x54)-x;
 f32 dy=M2C_FIELD(arg0,f32 *,0x58)-y;
 f32 dz=M2C_FIELD(arg0,f32 *,0x5C)-z;
 M2C_FIELD(arg0,f32 *,0x50)=lbl_80571654;
 M2C_FIELD(arg0,f32 *,0x5C)=dz*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x58)=dy*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x54)=dx*lbl_8057165C;
 M2C_FIELD(arg0,f32 *,0x44)=x+M2C_FIELD(arg0,f32 *,0x54);
 M2C_FIELD(arg0,f32 *,0x48)=y+M2C_FIELD(arg0,f32 *,0x58);
 M2C_FIELD(arg0,f32 *,0x4C)=z+M2C_FIELD(arg0,f32 *,0x5C);
}
static inline void SetExtent_80046DF0(void *arg0, Vec4_80048EF0 *lo, Vec4_80048EF0 *hi) {
    f32 fn_8039DF18(f32);
    extern f32 lbl_805713B0;
    extern f32 lbl_805713B4;
    f32 z = lbl_805713B0 * fn_8039DF18(hi->z - lo->z);
    f32 y = lbl_805713B0 * fn_8039DF18(hi->y - lo->y);
    f32 x = lbl_805713B0 * fn_8039DF18(hi->x - lo->x);
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x54), x, y, z, lbl_805713B4);
}

static inline f32 EvalKey_80046DF0(void *arg0, s32 idx, s32 ofs) {
    f32 fn_800471D0(void *, s32, f32, f32);
    void *data = M2C_FIELD(arg0, void **, 0x2C);
    return fn_800471D0(arg0, idx, SwapF32p_8004747C(&M2C_FIELD(data, f32 *, ofs)), SwapF32p_8004747C(&M2C_FIELD(data, f32 *, ofs + 4)));
}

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
        s32 val = M2C_FIELD(self, s32 **, 0xC)[slot + 1];
        SetSlot_800222C8((void *) lbl_805709A0, slot, val);
    } else {
        SetAll_800222C8((void *) lbl_805709A0, *M2C_FIELD(self, s32 **, 0xC));
    }
}

static inline void Release_800140C0(void *p) {
    M2C_UNK fn_80298C10(void *, s32);

    if (p != NULL) {
        fn_80298C10(p, 1);
    }
}

static inline f32 SwapF32_8004747C(f32 v) {
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma push
#pragma auto_inline off
void *fn_8000B5C4(void *arg0, s32 arg1) {
    M2C_UNK fn_800D7FE8(void *, s32);
    extern M2C_UNK lbl_803DDC78[14];
    extern s32 lbl_8056FC30;

    fn_800D7FE8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DDC78;
    M2C_FIELD(arg0, s32 *, 0) = 0x20434D53;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = -10;
    M2C_FIELD(arg0, s32 *, 0x78) = -10;
    M2C_FIELD(arg0, s32 *, 0xDC) = -10;
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    lbl_8056FC30 = (s32) arg0;
    return arg0;
}
#pragma pop

void *fn_8000B634(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000B690(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000B6E8(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FC30;

    if (arg0 != NULL) {
        if ((u32) lbl_8056FC30 == (u32) arg0) {
            lbl_8056FC30 = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_8000B764(void) {
    s32 fn_800B193C();
    s32 fn_800B35FC();
    if ((fn_800B35FC() != 0) && (fn_800B193C() != 0)) {
        return 0;
    }
    return 1;
}

void fn_8000B7A4(void *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;

    temp_r31 = fn_800B35FC();
    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x6C) += 1;
        break;
    case 1:
        if (fn_800B193C(temp_r31) == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            M2C_FIELD(arg0, s32 *, 0x74) = fn_800B1950(temp_r31);
            M2C_FIELD(arg0, s32 *, 0x78) = fn_800B1958(temp_r31);
            M2C_FIELD(arg0, s64 *, 0xD8) = M2C_FIELD(temp_r31, s32 *, 0x1F4);
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B860(void *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;

    temp_r31 = fn_800B35FC();
    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        fn_8001741C();
        fn_800D8148(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x6C) += 1;
        break;
    case 1:
        if (fn_800B193C(temp_r31) == 0) {
            M2C_FIELD(arg0, s32 *, 0x74) = fn_800B1950(temp_r31);
            M2C_FIELD(arg0, s32 *, 0x78) = fn_800B1958(temp_r31);
            M2C_FIELD(arg0, s64 *, 0xD8) = M2C_FIELD(temp_r31, s32 *, 0x1F4);
            fn_800173EC();
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_8000B914(void *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B19A8(s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    temp_r31=fn_800B35FC();
    switch(M2C_FIELD(arg0,s32 *,0x6C)) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    M2C_FIELD(arg0,s32 *,0x6C)++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B19A8(temp_r31); M2C_FIELD(arg0,s32 *,0x6C)++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) M2C_FIELD(arg0,s32 *,0x64)=1;
    if(fn_800B1948(temp_r31)) M2C_FIELD(arg0,s32 *,0x70)=1;
    M2C_FIELD(arg0,s32 *,0x74)=fn_800B1950(temp_r31);
    M2C_FIELD(arg0,s32 *,0x78)=fn_800B1958(temp_r31);
    M2C_FIELD(arg0,s64 *,0xD8)=M2C_FIELD(temp_r31,s32 *,0x1F4);
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BA20(void *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B19B0(s32, s32, s32, void *, void *);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    s32 value;
    temp_r31=fn_800B35FC();
    switch(M2C_FIELD(arg0,s32 *,0x6C)) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    M2C_FIELD(arg0,s32 *,0x6C)++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B19B0(temp_r31,M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x88),(u8 *)arg0+0x8C,(u8 *)arg0+0xB0); M2C_FIELD(arg0,s32 *,0x6C)++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) M2C_FIELD(arg0,s32 *,0x64)=1;
    if(fn_800B1948(temp_r31)) M2C_FIELD(arg0,s32 *,0x70)=1;
    M2C_FIELD(arg0,s32 *,0x74)=fn_800B1950(temp_r31);
    M2C_FIELD(arg0,s32 *,0x78)=fn_800B1958(temp_r31);
    value=M2C_FIELD(temp_r31,s32 *,0x1F4);
    M2C_FIELD(arg0,s32 *,0xDC)=value;
    M2C_FIELD(arg0,s32 *,0xD8)=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BB3C(void *arg0) {
    s32 fn_800B35FC();
    void fn_800173EC(void);
    void fn_8001741C(void);
    s32 fn_800B193C(s32);
    s32 fn_800B1948(s32);
    s32 fn_800B1950(s32);
    s32 fn_800B1958(s32);
    M2C_UNK fn_800B1A98(s32, s32, s32);
    M2C_UNK fn_800D80E4(void *, s32);
    M2C_UNK fn_800D8148(void *, s32);
    s32 temp_r31;
    s32 value;
    temp_r31=fn_800B35FC();
    switch(M2C_FIELD(arg0,s32 *,0x6C)) {
    case 0:
    fn_8001741C(); fn_800D8148(arg0,1);
    M2C_FIELD(arg0,s32 *,0x6C)++; break;
    case 1:
    if(fn_800B193C(temp_r31)==0) {
    fn_800B1A98(temp_r31,M2C_FIELD(arg0,s32 *,0x7C),M2C_FIELD(arg0,s32 *,0x80)); M2C_FIELD(arg0,s32 *,0x6C)++;
    } break;
    case 2:
    if(fn_800B193C(temp_r31)==0) {
    if(M2C_FIELD(temp_r31,u32 *,4)&0x40000000) M2C_FIELD(arg0,s32 *,0x64)=1;
    if(fn_800B1948(temp_r31)) M2C_FIELD(arg0,s32 *,0x70)=1;
    M2C_FIELD(arg0,s32 *,0x74)=fn_800B1950(temp_r31);
    M2C_FIELD(arg0,s32 *,0x78)=fn_800B1958(temp_r31);
    value=M2C_FIELD(temp_r31,s32 *,0x1F4);
    M2C_FIELD(arg0,s32 *,0xDC)=value;
    M2C_FIELD(arg0,s32 *,0xD8)=value>>31;
    fn_800173EC(); fn_800D80E4(arg0,0);
    } break;
    }
}

void fn_8000BC50(void *arg0) {
s32 fn_800B35FC();
void fn_800173EC(void);
void fn_8001741C(void);
s32 fn_800B193C(s32);
s32 fn_800B1948(s32);
s32 fn_800B1950(s32);
s32 fn_800B1958(s32);
M2C_UNK fn_800B19A8(s32);
M2C_UNK fn_800B1AF0(s32);
M2C_UNK fn_800D80E4(void*,s32);
M2C_UNK fn_800D8148(void*,s32);
s32 p,value;
p=fn_800B35FC();
switch(M2C_FIELD(arg0,s32*,0x6C)) {
case 0:
fn_8001741C();fn_800D8148(arg0,1); M2C_FIELD(arg0,s32*,0x6C)++;
break;
case 1:
if(!fn_800B193C(p)) {fn_800B1AF0(p);M2C_FIELD(arg0,s32*,0x6C)++;}
break;
case 2:
if(!fn_800B193C(p)) {
if(M2C_FIELD(p,u32*,4)&0x40000000) M2C_FIELD(arg0,s32*,0x64)=1;
value=M2C_FIELD(p,s32*,0x1F4);
M2C_FIELD(arg0,s32*,0xDC)=value; M2C_FIELD(arg0,s32*,0xD8)=value>>31;
fn_800B19A8(p);M2C_FIELD(arg0,s32*,0x6C)++;
}
break;
case 3:
if(!fn_800B193C(p)) {
if(M2C_FIELD(p,u32*,4)&0x40000000) M2C_FIELD(arg0,s32*,0x64)=1;
if(fn_800B1948(p)) M2C_FIELD(arg0,s32*,0x70)=1;
M2C_FIELD(arg0,s32*,0x74)=fn_800B1950(p);
M2C_FIELD(arg0,s32*,0x78)=fn_800B1958(p);
if(M2C_FIELD(arg0,s64*,0xD8)==0) {
value=M2C_FIELD(p,s32*,0x1F4);
M2C_FIELD(arg0,s32*,0xDC)=value;M2C_FIELD(arg0,s32*,0xD8)=value>>31;
}
fn_800173EC();fn_800D80E4(arg0,0);
}
}
}

void fn_8000BDBC(s32 arg0) {
    s32 fn_800B35FC();
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8000ED4C(void *, ...);
    void *fn_8001787C(s32);
    M2C_UNK fn_800B1874(s32, void *);
    M2C_UNK fn_800B187C(s32, s32, s32);
    extern u8 lbl_803DDBE8[];
    extern u8 lbl_803DDCB0[];
    extern s32 lbl_8056F4A0;
    s32 temp_r3;
    void *temp;

    temp_r3 = fn_800B35FC();
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DDCB0 + 0x27);
        return;
    }
    lbl_8056F4A0 = 0;
    fn_800B1874(temp_r3, lbl_803DDBE8);
    fn_800B187C(temp_r3, 0, 0);
    fn_8000ECA8(lbl_803DDCB0 + 0x44);
    fn_8000ECA8(lbl_803DDCB0 + 0x56, 0x53100);
    temp = fn_8001787C(0xE8);
    if (temp != NULL) {
        fn_8000B5C4(temp, arg0);
    }
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} S;
M2C_UNK fn_800D8064(s32, S *, s32, s32, s32, S *);

void fn_8000BE78(void) {
    extern S lbl_803DDC30;
    extern s32 lbl_8056FC30;
    S sp8[2];

    sp8[0] = lbl_803DDC30;
    sp8[1] = lbl_803DDC30;
    fn_800D8064(lbl_8056FC30, &sp8[0], 0, sp8[1].y, sp8[1].x, &lbl_803DDC30);
}

void fn_8000BF74(s32 a, s32 b, s32 *c, s32 *d) {
extern s32 lbl_8056FC30;
extern S lbl_803DDC54;
S tmp[2];
int i;
M2C_FIELD(lbl_8056FC30,s32 *,0x84)=a;
M2C_FIELD(lbl_8056FC30,s32 *,0x88)=b;
for(i=0;i<9;i++) {
((s32 *)(lbl_8056FC30+0x8C))[i]=c[i];
((s32 *)(lbl_8056FC30+0xB0))[i]=d[i];
}
tmp[1]=lbl_803DDC54;
tmp[0]=tmp[1];
fn_800D8064(lbl_8056FC30,&tmp[0],0,tmp[1].y,tmp[1].x,&lbl_803DDC54);
}

void fn_8000C054(s32 arg0, s32 arg1) {
    extern S lbl_803DDC60;
    extern s32 lbl_8056FC30;
    S sp8;

    M2C_FIELD(lbl_8056FC30, s32 *, 0x7C) = arg0;
    M2C_FIELD(lbl_8056FC30, s32 *, 0x80) = arg1;
    sp8 = lbl_803DDC60;
    fn_800D8064(lbl_8056FC30, &sp8, 0, sp8.y, sp8.x, &lbl_803DDC60);
}

#pragma push
#pragma auto_inline off
s32 fn_8000C10C(void) {
    s32 __ptmf_test(s32);
    extern s32 lbl_8056FC30;
    return __ptmf_test(lbl_8056FC30 + 0x50);
}
#pragma pop

s32 fn_8000C118(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x64);
}

s32 fn_8000C150(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x64) == 0;
}

#pragma push
#pragma auto_inline off
s32 fn_8000C190(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x70);
}
#pragma pop

s32 fn_8000C1C8(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x74);
    if (temp_r0 == 0 || temp_r0 == 2) {
        return 1;
    }
    return 0;
}

s32 fn_8000C21C(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78);
    if (temp_r0 == 0 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C270(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;
    s32 temp_r0;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78);
    if ((u32) temp_r0 <= 1 || temp_r0 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_8000C2C4(void) {
    s32 fn_8000C10C(void);
    extern s32 lbl_8056FC30;

    if (fn_8000C10C() != 0) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FC30, s32 *, 0x78) == 3;
}

#pragma push
#pragma dont_inline on
s32 fn_8000C308(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    s32 fn_8000C1C8(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C1C8() == 0 || fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}
#pragma push
#pragma dont_inline on
s32 fn_8000C358(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    s32 fn_8000C1C8(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C1C8() != 0 || fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}
#pragma pop
s32 fn_8000C3A8(void) {
    s32 fn_8000C10C(void);
    s32 fn_8000C190(void);
    M2C_UNK fn_8000BECC();

    if (fn_8000C10C() == 0) {
        if (fn_8000C190() != 0) {
            return 1;
        }
        fn_8000BECC();
    }
    return 0;
}

s64 fn_8000C3EC(void) {
    extern s32 lbl_8056FC30;
    return M2C_FIELD((void *) lbl_8056FC30, s64 *, 0xD8);
}

void fn_8000C3FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x02000000);
}

void fn_8000C40C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x8000);
}

void fn_8000C41C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
    fn_800D7F0C(arg0);
}

void fn_8000C47C(void) {
    M2C_UNK fn_800D8150();
    fn_800D8150();
}

#pragma push
#pragma opt_unroll_loops off
s32 fn_8000C480(void *arg0) {
    u8 *p = (u8 *) arg0 + 0x10;
    s32 sum = 0;
    s32 i;

    for (i = 0; i < 0x530F0; i++) {
        sum += *p++;
    }
    return sum;
}

s32 fn_8000C4E0(void *arg0) {
s32 fn_8000C5EC(void *);
s32 i,j;
u8 *p;
if(!arg0) return 0;
M2C_FIELD(arg0,u16*,0)=27;
M2C_FIELD(arg0,u16*,2)=6;
if(!fn_8000C5EC(arg0)) return 0;
for(i=0,p=arg0;i<6;i++,p+=0x8E60) {
for(j=0;j<8;j++) M2C_FIELD(p,u8*,0xD3C8+j*0x11CC)=0;
}
M2C_FIELD(arg0,u8*,0x42A08)=0;
M2C_FIELD(arg0,u8*,0x530F4)=0;
return 1;
}

#pragma pop
s32 fn_8000C5EC(void *arg0) {
    s32 fn_80213EF4(void *, u32);
    u32 fn_802140F0(void);
    s32 fn_8039E1C8(s32);
    u8 *base;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x10) = 1;
    base = (u8 *) arg0 + 0x10;
    for (i = 0; i < 0x10; i++) {
        base[i + 4] = fn_8039E1C8(0xFF);
    }
    if (fn_802140F0() > 0xD3A0) {
        return 0;
    }
    return fn_80213EF4(base + 0x14, 0xD3A0) != 0;
}

s32 fn_8000C684(void *arg0) {
    M2C_UNK fn_8000905C(s32);
    M2C_UNK fn_8000ECA8(const void *, ...);
    s32 fn_80214040(void *);
    extern u8 lbl_803DDD20[];

    if (arg0 == NULL) {
        return 0;
    }
    fn_8000ECA8(lbl_803DDD20, M2C_FIELD(arg0, u16 *, 0x10));
    if (fn_80214040((u8 *) arg0 + 0x24) == 0) {
        return 0;
    }
    fn_8000905C(0);
    return 1;
}

#pragma global_optimizer off
s32 fn_8000C6F4(void *arg0,s32 arg1) {
 s32 fn_80008090();
 s32 fn_80008058();
 s32 fn_800081D0();
 s8 fn_800083A4();
 s32 fn_800D9CCC();
 s32 fn_80213CA4(void*,s32);
 u32 fn_80213EA0();
 s32 flag;
 s32 value;
 void *p;
 if(arg0==0 || arg1<0 || arg1>0x30) return 0;
 p=(char*)arg0+0x10000+arg1*0x11CC;
 M2C_FIELD(p,u16*,-0x2C3C)=1;
 M2C_FIELD(p,u8*,-0x2C38)=1;
 flag=fn_80008090()!=0;
 value=fn_80008058();
 M2C_FIELD(p,u8*,-0x2C37)=value+flag;
 M2C_FIELD(p,u8*,-0x2C36)=fn_800083A4();
 M2C_FIELD(p,s32*,-0x2C34)=fn_800D9CCC();
 M2C_FIELD(p,u8*,-0x2C35)=fn_800081D0()!=0;
 if(fn_80213EA0()>0x11C0U) return 0;
 if(fn_80213CA4((char*)p-0x2C30,0x11C0)==0) return 0;
 M2C_FIELD(arg0,s8*,0x530F4)=arg1;
 return 1;
}
#pragma global_optimizer reset
s32 fn_8000C7EC(void *arg0, s32 arg1) {
    struct Entry { u16 id; u8 pad2[2]; u8 used; u8 pad5[3]; s32 val; u8 body[0x11CC - 0xC]; };
    struct Big { u8 pad[0xD3C4]; struct Entry e[0x31]; };
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_800D9CB4(s32);
    s32 fn_80213DF0(void *);
    extern u8 lbl_803DDD20[];
    struct Entry *entry;

    if (arg0 == NULL || arg1 < 0 || 0x30 < arg1) {
        return 0;
    }
    entry = &((struct Big *) arg0)->e[arg1];
    fn_8000ECA8(lbl_803DDD20 + 0x1E, arg1, entry->id);
    if (entry->used == 0) {
        return 0;
    }
    fn_800D9CB4(entry->val);
    return fn_80213DF0(entry->body) != 0;
}

s32 fn_8000C884(void *arg0, s32 arg1) {
 s32 fn_80008058();
 s8 fn_800084E8();
 void *fn_800D9724();
 u32 fn_800D9760();
 void *fn_800D9798();
 u32 fn_800D97D4();
 void *fn_800D980C();
 u32 fn_800D9848();
 s32 fn_800D9CCC();
 s32 fn_80213CA4(void*,s32);
 u32 fn_80213EA0();
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 u8 *p;
 void *dst;
 void *src;
 u32 size;
 if (arg0 == NULL) return 0;
 p = (u8*)arg0 + 0x40000;
 M2C_FIELD(p, s16*, 0x2A04) = 0x11;
 M2C_FIELD(p, u8*, 0x2A08) = 1;
 M2C_FIELD(p, s8*, 0x2A09) = fn_80008058();
 M2C_FIELD(p, s8*, 0x2A0A) = fn_800084E8();
 M2C_FIELD(p, s32*, 0x2A10) = fn_800160C8();
 M2C_FIELD(p, s32*, 0x2A0C) = fn_800D9CCC();
 M2C_FIELD(p, u8*, 0x2A0B) = arg1;
 if ((u8)arg1 == 0) {
  src = fn_800D9724();
  size = fn_800D9760();
  dst = p + 0x2A14;
  if (size < 0x106E0) return 0;
  fn_8037EDD0(dst, src, size);
 } else {
  src = fn_800D980C();
  size = fn_800D9848();
  dst = p + 0x2A14;
  if (size > 0x11C0) return 0;
  fn_8037EDD0(dst, src, size);
  size = fn_80213EA0();
  dst = p + 0x3BD4;
  if (size > 0x11C0) return 0;
  if (fn_80213CA4(dst, 0x11C0) == 0) return 0;
  src = fn_800D9798();
  size = fn_800D97D4();
  dst = p + 0x4D94;
  if (size > 0xE360) return 0;
  fn_8037EDD0(dst, src, size);
 }
 return 1;
}

s32 fn_8000C9CC(void *arg0) {
M2C_UNK fn_8000ECA8(const void *, ...);
u32 fn_800D9760();
u32 fn_800D9848();
u32 fn_80213EA0();
s32 fn_80213DF0(void *);
u32 fn_800D97D4();
void fn_800160A8(s32);
void fn_80008580(void);
M2C_UNK fn_8037EDD0(void *, void *, s32);
void *fn_800D9724();
void *fn_800D9798();
void *fn_800D980C();
M2C_UNK fn_800D9CB4(s32);
extern u8 lbl_803DDD20[];
u8 *p;
void *dst;
void *src;
s32 value;
u32 size;
if (arg0 == NULL) return 0;
p = (u8 *)arg0 + 0x40000;
fn_8000ECA8(lbl_803DDD20 + 0x3E, M2C_FIELD(p, u16 *, 0x2A04));
if (M2C_FIELD(p, u8 *, 0x2A08) == 0) return 0;
fn_800D9CB4(M2C_FIELD(p, s32 *, 0x2A0C));
if (M2C_FIELD(p, u8 *, 0x2A0B) == 0) {
dst = p + 0x2A14;
src = fn_800D9724();
size = fn_800D9760();
if (size > 0x106E0) return 0;
fn_8037EDD0(src, dst, 0x106E0);
} else {
dst = p + 0x2A14;
src = fn_800D980C();
size = fn_800D9848();
if (size > 0x11C0) return 0;
fn_8037EDD0(src, dst, 0x11C0);
dst = p + 0x3BD4;
if (fn_80213EA0() > 0x11C0) return 0;
if (fn_80213DF0(dst) == 0) return 0;
dst = p + 0x4D94;
src = fn_800D9798();
size = fn_800D97D4();
if (size > 0xE360) return 0;
fn_8037EDD0(src, dst, 0xE360);
fn_80008580();
}
if (M2C_FIELD(p, u8 *, 0x2A0B) != 0) value = M2C_FIELD(p, s32 *, 0x2A10);
else value = 0x76C;
fn_800160A8(value);
return 1;
}

#pragma pop

s32 fn_8000CB44(void *arg0) {
    s32 fn_8000C480();
    M2C_FIELD(arg0, s32 *, 0xC) = fn_8000C480();
    return 1;
}

s32 fn_8000CB78(void *arg0) {
 M2C_UNK fn_8000ECA8(const void *,...);
 s32 fn_80214144(void *);
 s32 fn_8021419C(void *);
 s32 fn_802141F4(void *);
 extern u8 lbl_803DDD20[];
 u8 *entry;
 s32 i;
 u8 *tail;
 if(!arg0) return 0;
 fn_8000ECA8(lbl_803DDD20+0x5D,M2C_FIELD(arg0,u16*,0),M2C_FIELD(arg0,u16*,2));
 if(M2C_FIELD(arg0,u16*,0)!=0x1B) {
 fn_8000ECA8(lbl_803DDD20+0x7D); return 0;
 }
 if(M2C_FIELD(arg0,u32*,0xC)!=(u32)fn_8000C480(arg0)) {
 fn_8000ECA8(lbl_803DDD20+0x94); return 0;
 }
 if(!fn_8021419C((u8*)arg0+0x24)) {
 fn_8000ECA8(lbl_803DDD20+0xA3); return 0;
 }
 entry=(u8*)arg0+0xD3C4;
 for(i=0;i<48;i++,entry+=0x11CC) {
 if(M2C_FIELD(entry,u8*,4) && !fn_80214144(entry+0xC)) {
 fn_8000ECA8(lbl_803DDD20+0xB4); return 0;
 }
 }
 tail=(u8*)arg0+0x40000;
 if(M2C_FIELD(tail,u8*,0x2A08)) {
 if(!M2C_FIELD(tail,u8*,0x2A0B)) {
 if(!fn_802141F4(tail+0x2A14)) {
 fn_8000ECA8(lbl_803DDD20+0xC3); return 0;
 }
 } else if(!fn_80214144(tail+0x2A14) || !fn_80214144(tail+0x3BD4)) {
 fn_8000ECA8(lbl_803DDD20+0xD9); return 0;
 }
 }
 return 1;
}

s32 fn_8000CD24(void) {
    extern s32 lbl_8056FC38;

    return M2C_FIELD(lbl_8056FC38, s32 *, 4) & 0x20000000;
}

void fn_8000CD34(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D0AC(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FC38;
    fn_8000D0AC(lbl_8056FC38, arg0, arg1, arg2, arg0);
}

void fn_8000CD50(s32 arg0) {
    void fn_8000D204(s32, s32);
    extern s32 lbl_8056FC38;
    fn_8000D204(lbl_8056FC38, arg0);
}

void fn_8000CD5C(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_8000CDA0(void *, s32);
    extern s32 lbl_8056FC38;
    void *var_r3;

    var_r3 = fn_8001787C(0x4C);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_8000CDA0(var_r3, arg0);
    }
    lbl_8056FC38 = (s32) var_r3;
}

s32 fn_8000CDA0(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern u8 lbl_803DDFE0[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DDFE0;
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    return (s32) arg0;
}

#pragma cplusplus on
extern "C" void *fn_8000CDFC(void *arg0, s32 arg1) {
    extern u8 lbl_803DDFE0[];
    VTask *child;
    s32 handle;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x40);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DDFE0;
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        handle = M2C_FIELD(arg0, s32 *, 0x48);
        if (handle != -1) {
            fn_800121F0(handle);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_8000CE9C(void) {
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    temp_r3 = fn_800160C8();
    if ((u32) (temp_r3 - 0x3E8) <= 0x3E7U) {
        var_r31 = 1;
    }
    if (temp_r3 == 0xFA0) {
        var_r31 = 1;
    }
    return var_r31;
}

#pragma cplusplus on
extern "C" void *fn_8000D224(Unk8000D224 *, s32, s32, s32);
extern "C" void fn_800121E8(void);
extern "C" void *fn_8001787C(s32);
extern "C" void fn_8000CEE8(void *arg0) {
#pragma dont_inline on
extern char lbl_803DE018[];
extern s32 lbl_803DDF6C[];
VTask *p;
u32 flags;
switch (M2C_FIELD(arg0, u32 *, 0x34)) {
case 0:
M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) | 0x80000000) & ~0x20000000;
if (fn_8000CE9C()) {
M2C_FIELD(arg0, s32 *, 0x48) = ((s32 (*)(void))fn_800121E8)();
p = (VTask *)fn_8001787C(0x68);
if (p != 0) {
p = (VTask *)fn_8000D224((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018, (s32)(lbl_803DE018 + 0xD));
}
M2C_FIELD(arg0, VTask **, 0x40) = p;
M2C_FIELD(arg0, u32 *, 0x34) = 1;
} else {
M2C_FIELD(arg0, u32 *, 0x34) = 3;
}
break;
case 1:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
M2C_FIELD(arg0, u32 *, 0x34) = 3;
}
break;
case 2:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
M2C_FIELD(arg0, u32 *, 0x34) = 3;
case 3:
flags = M2C_FIELD(arg0, u32 *, 4);
M2C_FIELD(arg0, u32 *, 0x34) = 5;
M2C_FIELD(arg0, u32 *, 4) = (flags & 0x7FFFFFFF) | 0x20000000;
}
break;
}
switch (M2C_FIELD(arg0, u32 *, 0x38)) {
case 1:
p = (VTask *)fn_8001787C(0x68);
if (p != 0) {
p = (VTask *)fn_8000D224((Unk8000D224 *)p, (s32)arg0, (s32)lbl_803DE018, lbl_803DDF6C[M2C_FIELD(arg0, s32 *, 0x44)]);
}
M2C_FIELD(arg0, VTask **, 0x40) = p;
M2C_FIELD(arg0, u32 *, 0x38) = 2;
case 2:
p = M2C_FIELD(arg0, VTask **, 0x40);
if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
p->v11();
M2C_FIELD(arg0, VTask **, 0x40) = 0;
M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
M2C_FIELD(arg0, u32 *, 0x38) = 0;
}
break;
}
}
#pragma dont_inline reset
#pragma cplusplus reset

M2C_UNK fn_8000D0AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
void OSReport(const char *,...);
void fn_80011F5C(s32,s32,s32);
s32 fn_80012194(u32);
extern const u32 lbl_803B3948[];
extern char lbl_803DE018[];
u32 id=arg1;
if(id<1000U) {
id+=fn_80012194(10);
fn_80011F5C(arg2,id,arg3);
} else if(id-20000U<=9999U) {
id%=20000U;
id+=fn_80012194(1);
fn_80011F5C(arg2,id,arg3);
} else if(id-1000U<=7999U) {
OSReport(lbl_803DE018+0x18);
id=id-(id/1000U)*1000U;
id+=fn_80012194(lbl_803B3948[M2C_FIELD((void *)arg0,u32 *,0x44)]);
fn_80011F5C(arg2,id,arg3);
} else if(id-41000U>998U && id>9000U) {
id-=8950U;
id+=fn_80012194(lbl_803B3948[M2C_FIELD((void *)arg0,u32 *,0x44)]);
fn_80011F5C(arg2,id,arg3);
}
}

void fn_8000D204(s32 arg0, s32 arg1) {
    s32 temp_r5 = M2C_FIELD(arg0, s32 *, 4);

    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r5 | 0x80000000) & 0xDFFFFFFF);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

void *fn_8000D224(Unk8000D224 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *);
    void fn_8000D2C8(void *);
    s32 fn_80012054(s32);
    extern u8 lbl_803DE048[];

    fn_800177E8(arg0);
    arg0->unk10 = lbl_803DE048;
    fn_8000D2C8(arg0);
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = arg2;
    arg0->unk40 = arg3;
    arg0->unk64 = 0;
    memset(&arg0->unk58, 0, sizeof(Unk8000D224Sub));
    arg0->unk58.unk0 = fn_80012054(arg3);
    arg0->unk58.unk4 = 0x80000;
    arg0->unk4 = arg0->unk4 | 0x80000000;
    return arg0;
}

void fn_8000D2C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

#pragma cplusplus on
extern "C" void fn_8001169C(s32);
extern "C" s32 fn_80011F48(s32,s32);
extern "C" s32 fn_80354860();
extern "C" void fn_80308CE0();
extern "C" s32 fn_803547C0(s32,s32,s32,s32);
extern "C" void OSReport(const char *,...);
extern "C" void *fn_8000D2F0(void *arg0,s32 arg1) {
extern u8 lbl_803DE048[];
extern char lbl_803DE080[];
extern void *lbl_8056FC40;
DelObjC *child;
if(arg0 != NULL) {
M2C_FIELD(arg0,u8 **,0x10)=lbl_803DE048;
child=M2C_FIELD(arg0,DelObjC **,0x44);
if(child != NULL) {
delete child;
M2C_FIELD(arg0,void **,0x44)=NULL;
}
if(M2C_FIELD(arg0,s32 *,0x38)==0 && M2C_FIELD(arg0,s32 *,0x4C)!=0) {
fn_8001169C(M2C_FIELD(arg0,s32 *,0x4C));
M2C_FIELD(arg0,s32 *,0x4C)=0;
}
if(lbl_8056FC40==arg0) {
if(M2C_FIELD(arg0,u32 *,0x34)==2) {
if(fn_80354860()!=0) { fn_80308CE0(); fn_803547C0(0,0,0,0); }
fn_80011F48(M2C_FIELD(arg0,s32 *,0x58),0);
OSReport(lbl_803DE080,M2C_FIELD(arg0,s32 *,0x58));
M2C_FIELD(arg0,u32 *,0x34)=5;
}
lbl_8056FC40=NULL;
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
void fn_8000D418(Unk8000D224 *arg0) {
    void fn_8000D544(void *);
    switch ((u32)arg0->unk34) {
    case 0:
        if (lbl_8056FC40 == 0) {
            lbl_8056FC40 = arg0;
            if (fn_80354860() != 0) fn_803547C0(0, 0, 0, 0);
            arg0->unk64 = fn_803547C0((s32)fn_8000D544, (s32)&arg0->unk58, (s32)(lbl_8043A210 + 0x1000), 0x1000);
            arg0->unk34 = 2;
        }
        break;
    case 2:
        if (fn_80354860() == 0) {
            if (M2C_FIELD(arg0,u8 *,0x60) != 0) {
                OSReport(lbl_803DE080 + 0x2E, arg0->unk58.unk0);
                arg0->unk34 = 5;
                lbl_8056FC40 = 0;
                arg0->unk64 = 0;
                arg0->unk4 &= 0x7FFFFFFF;
                return;
            }
            OSReport(lbl_803DE080 + 0x4B, arg0->unk58.unk0);
            arg0->unk34 = 5;
            lbl_8056FC40 = 0;
            arg0->unk64 = 0;
            arg0->unk4 &= 0x7FFFFFFF;
        }
        break;
    }
}

#pragma cplusplus reset

void fn_8000D544(void *arg0) {
    void fn_80011C4C(void);
    s32 fn_80011F48(s32, s32);

    fn_80011C4C();
    M2C_FIELD(arg0, s8 *, 8) = fn_80011F48(M2C_FIELD(arg0, s32 *, 0), 0) != 0;
}

void *fn_8000D58C(void) {
    extern u8 lbl_803DE320[720];

    return &lbl_803DE320;
}

void *fn_8000D598(void) {
    extern u8 lbl_803DECC8[720];

    return &lbl_803DECC8;
}

s32 fn_8000D5A4(void) {
    return 1;
}

s32 fn_8000D5AC(void) {
    return 0;
}

s32 fn_8000D5B4(void) {
    return 0;
}

s32 fn_8000D5BC(void) {
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_8000D5C4(void) {
    return 1;
}
#pragma pop

s32 fn_8000D5CC(void) {
    return 1;
}

s32 fn_8000D5D4(void) {
    return 2;
}

s32 fn_8000D5DC(void) {
    return 0;
}

s32 fn_8000D5E4(void) {
    return 1;
}

f32 fn_8000D5EC(void) {
    extern f32 lbl_80570C80;
    return lbl_80570C80;
}

s32 fn_8000D5F4(void) {
    return 0;
}

s32 fn_8000D5FC(void) {
    return 1;
}

s32 fn_8000D604(void) {
    return 8;
}

s32 fn_8000D60C(void) {
    return 2;
}

s32 fn_8000D614(void) {
    return 0x960;
}

#pragma push
#pragma auto_inline off
char *fn_8000D61C(s32 arg0, s32 arg1) {
    s32 fn_800119AC(void);
    s32 fn_800119B4(void);
    extern u8 lbl_803DF3B0[];
    char *var_r31;

    var_r31 = NULL;
    if (fn_800119AC() > 2) {
        var_r31 = M2C_FIELD(fn_800119B4(), char **, 8);
    } else {
        switch ((u32) fn_8000D5C4()) {
        case 2:
            var_r31 = (char *) lbl_803DF3B0;
            break;
        case 1:
            var_r31 = (char *) lbl_803DF3B0 + 2;
            break;
        case 3:
            var_r31 = (char *) lbl_803DF3B0 + 0x16;
            break;
        }
    }
    return var_r31;
}
#pragma pop
void *fn_8000D6A8(void) {
    extern u8 lbl_803DF3B0[];
    return lbl_803DF3B0 + 0x26;
}

void *fn_8000D6B8(void) {
    extern u8 lbl_803DF3B0[];
    return lbl_803DF3B0 + 0x48;
}

void *fn_8000D6C8(void) {
    extern u8 lbl_803DF3B0[];
    return lbl_803DF3B0 + 0x58;
}

void fn_8000D6D8(void) {
    extern s32 lbl_8056FC48;
    lbl_8056FC48 = 1;
}

s32 fn_8000D6E4(u32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    extern u8 lbl_803DF418[];
    s32 temp_r3;

    if (arg0 < 1U) {
        arg0 = 1U;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418);
    }
    return temp_r3;
}

void fn_8000D744(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 == 0) {
        return;
    }
    fn_8037D388(lbl_8056FCA8, arg0, 0);
}

#pragma push
#pragma auto_inline off
s32 fn_8000D760(s32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    extern u8 lbl_803DF418[];
    s32 temp_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418 + 0x58);
    }
    return temp_r3;
}
#pragma pop

s32 fn_8000D7B8(s32 arg0) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    extern u8 lbl_803DF418[];
    s32 temp_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, 0);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803DF418 + 0x58);
    }
    return temp_r3;
}

#pragma dont_inline on
s32 fn_8000D810(void *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 != NULL) {
        return fn_8037D388(lbl_8056FCA8, (s32) arg0, 0);
    }
}
#pragma dont_inline off

void fn_8000D82C(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;

    if (arg0 == 0) {
        return;
    }
    fn_8037D388(lbl_8056FCA8, arg0, 0);
}

s32 fn_8000D848(void) {
    return -1;
}

s32 fn_8000D850(void) {
    return 0;
}

s32 fn_8000D858(void) {
    return -1;
}

s32 fn_8000D860(void) {
    return -1;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8000D868(void *arg0, s32 arg1) {
    void fn_8000DD0C(s32, void *);
    extern u8 lbl_803DF4D0[];
    extern s32 lbl_8056FC50;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4D0;
    M2C_FIELD(arg0, s32 *, 0) = 0x54414247;
    arg1 || (arg1 = lbl_8056FC50);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    fn_8000DD0C(arg1, arg0);
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_8000D904(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
        M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8000D95C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_8000DDB4(s32, void *);
    extern u8 lbl_803DF4D0[];
    extern u8 lbl_803DF4E0[16];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4D0;
        if (temp_r0 != 0) {
            fn_8000DDB4(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma pop

#pragma push
#pragma auto_inline off
void *fn_8000D9F0(void *arg0) {
    extern u8 lbl_803DF4C4[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4C4;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
#pragma pop

void *fn_8000DA24(void *arg0, s32 arg1) {
    void fn_8000DB98(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4C4[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4C4;
        fn_8000DB98(arg0);
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_8000DAA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_8038215C(void *,s32,s32,s32);
M2C_UNK fn_80382880(void *);
extern char lbl_803B39C0[];
extern u8 lbl_803DF4A0[];
M2C_UNK fn_8000ED4C(void *,...);
void *p;
void *old = M2C_FIELD(arg0,void **,0x18);
M2C_FIELD(arg0,s32 *,0x1C)=arg1;
M2C_FIELD(arg0,s32 *,0x20)=arg2;
if(old) {
fn_8000ED4C(lbl_803B39C0);
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return;
}
p=(void *)fn_8000D760(0xB8);
if(p) {
fn_8038215C(p,arg1,arg2,16);
M2C_FIELD(p,void **,0x10)=lbl_803DF4A0;
M2C_FIELD(p,u32 *,0)=0x54425547;
M2C_FIELD(p,s32 *,0xB4)=0;
}
M2C_FIELD(arg0,void **,0x18)=p;
if(!p) {
fn_8000ED4C(lbl_803B39C0);
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
return;
}
fn_80382880(p);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_8000DB98(void *arg0) {
    void *node;
    void *entry;
    void *child;
    DelObj10 *obj;

    child = M2C_FIELD(arg0, void **, 0x18);
    if (child != NULL) {
        entry = M2C_FIELD(child, void **, 0xB4);
        if (entry != NULL) {
            M2C_FIELD(entry, u16 *, 0x1C) |= 0x8000;
        }
        fn_8038283C(M2C_FIELD(arg0, void **, 0x18));
        obj = M2C_FIELD(arg0, DelObj10 **, 0x18);
        delete obj;
        M2C_FIELD(arg0, void **, 0x18) = NULL;
    }
    node = M2C_FIELD(arg0, void **, 0x14);
    while (node != NULL) {
        void *next;

        entry = M2C_FIELD(node, void **, 0);
        next = M2C_FIELD(node, void **, 4);
        M2C_FIELD(entry, u16 *, 0x1C) |= 0x8000;
        fn_8000D810(node);
        node = next;
    }
}
#pragma cplusplus reset

void *fn_8000DC40(void *arg0, s32 arg1) {
    M2C_UNK fn_8038224C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8038224C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma auto_inline off
void fn_8000DC98(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_803827C4(void *);
    void *temp_r31;
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, s32 *, 0xB4) == 0) {
            temp_r5 = M2C_FIELD(arg0, void **, 0x14);
            if (temp_r5 != NULL) {
                temp_r31 = M2C_FIELD(temp_r5, void **, 4);
                M2C_FIELD(temp_r4, s32 *, 0xB4) = M2C_FIELD(temp_r5, s32 *, 0);
                fn_8000D810(M2C_FIELD(arg0, void **, 0x14));
                M2C_FIELD(arg0, void **, 0x14) = temp_r31;
            }
        }
        fn_803827C4(M2C_FIELD(arg0, void **, 0x18));
    }
}
#pragma pop

void fn_8000DD0C(s32 arg0, void *arg1) {
    s32 fn_8000D760(s32);
    void *node;
    void *next;
    s32 *temp_r3;

    node = M2C_FIELD(arg0, void **, 0x14);
    if (node == NULL) {
        temp_r3 = (s32 *) fn_8000D760(8);
        M2C_FIELD(arg0, s32 **, 0x14) = temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 4) = 0;
        }
    } else {
        for (; (next = M2C_FIELD(node, void **, 4)) != NULL; node = next) {
        }
        temp_r3 = (s32 *) fn_8000D760(8);
        M2C_FIELD(node, s32 **, 4) = temp_r3;
        if (temp_r3 != NULL) {
            *temp_r3 = (s32) arg1;
            M2C_FIELD(M2C_FIELD(node, void **, 4), s32 *, 4) = 0;
        }
    }
}

void fn_8000DDB4(s32 arg0, void *arg1) {
 M2C_UNK fn_8038215C(void *,s32,s32,s32);
 M2C_UNK fn_80382880(void *);
 extern u8 lbl_803DF4A0[];
 void *prev;
 void *node;
 void *child=M2C_FIELD(arg0,void **,0x18);
 if(child && M2C_FIELD(child,void **,0xB4)==arg1) {
 void *entry=M2C_FIELD(child,void **,0xB4);
 M2C_FIELD(entry,u16 *,0x1C)|=0x8000;
 fn_8038283C(M2C_FIELD(arg0,void **,0x18));
 DeleteObj10(M2C_FIELD(arg0,void **,0x18));
 prev=(void *)fn_8000D760(0xB8);
 if(prev) {
 fn_8038215C(prev,M2C_FIELD(arg0,s32 *,0x1C),M2C_FIELD(arg0,s32 *,0x20),0x10);
 M2C_FIELD(prev,void **,0x10)=lbl_803DF4A0;
 M2C_FIELD(prev,u32 *,0)=0x54425547;
 M2C_FIELD(prev,s32 *,0xB4)=0;
 }
 M2C_FIELD(arg0,void **,0x18)=prev;
 fn_80382880(prev);
 return;
 }
 node=M2C_FIELD(arg0,void **,0x14);
 prev=0;
 while(node) {
 if(M2C_FIELD(node,void **,0)==arg1) {
 if(!prev) {
 M2C_FIELD(arg0,void **,0x14)=M2C_FIELD(node,void **,4);
 M2C_FIELD(M2C_FIELD(node,void **,0),u16 *,0x1C)|=0x8000;
 fn_8000D810(node);
 node=M2C_FIELD(arg0,void **,0x14);
 } else {
 M2C_FIELD(prev,void **,4)=M2C_FIELD(node,void **,4);
 M2C_FIELD(M2C_FIELD(node,void **,0),u16 *,0x1C)|=0x8000;
 fn_8000D810(node);
 node=M2C_FIELD(prev,void **,4);
 }
 } else {
 prev=node; node=M2C_FIELD(node,void **,4);
 }
 }
}

void fn_8000DF08(s32 arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_8000DAA4(s32, s32, s32);
    extern s32 lbl_8056FC50;
    s32 var_r3;

    var_r3 = fn_8000D760(0x24);
    if (var_r3 != 0) {
        var_r3 = (s32) fn_8000D9F0((void *) var_r3);
    }
    lbl_8056FC50 = var_r3;
    fn_8000DAA4(var_r3, arg0, arg1);
}

void fn_8000DF60(void) {
    extern s32 lbl_8056FC50;
    void *obj;
    void (*fn)(void *, s32);

    if (lbl_8056FC50) {
        obj = (void *) lbl_8056FC50;
        if (obj) {
            fn = (void (*)(void *, s32)) M2C_FIELD(obj, void ***, 0x10);
            fn = (void (*)(void *, s32)) M2C_FIELD((void *) fn, void **, 8);
            fn(obj, 1);
        }
        lbl_8056FC50 = 0;
    }
}

void fn_8000DFA8(void) {
    void fn_8000DC98(void *);
    extern s32 lbl_8056FC50;

    if (lbl_8056FC50 != 0) {
        fn_8000DC98((void *) lbl_8056FC50);
    }
}

void fn_8000DFBC(void) {

}

#pragma cplusplus on
extern "C" M2C_UNK fn_803827BC(void *);
extern "C" void fn_8000DFC0(void *arg0) {
    Obj *temp_r3;

    for (;;) {
        temp_r3 = M2C_FIELD(arg0, Obj **, 0xB4);
        if (temp_r3 != NULL) {
            temp_r3->v01();
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s32 *, 4) |= 0x08000000;
            M2C_FIELD(arg0, void **, 0xB4) = NULL;
        }
        fn_803827BC(arg0);
    }
}

#pragma cplusplus reset

void fn_8000E67C(u8 arg0, void *arg1) {
    M2C_UNK fn_8000E39C(u8, s32, s32);
    u16 flags;
    u32 offset;
    u32 size;

    flags = M2C_FIELD(arg1, u16 *, 0xC);
    if ((u16)((flags >> 8) | (flags << 8)) & 0x200) {
        offset = M2C_FIELD(arg1, u32 *, 8);
        size = M2C_FIELD(arg1, u32 *, 4);
        fn_8000E39C(arg0, (s32)arg1 + (((offset << 24) & 0xFF000000) | ((offset << 8) & 0xFF0000) | ((offset >> 8) & 0xFF00) | ((offset >> 24) & 0xFF)),
                    ((size << 24) & 0xFF000000) | ((size << 8) & 0xFF0000) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF));
        flags = M2C_FIELD(arg1, u16 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0xC) = (u16)((flags >> 8) | (flags << 8)) & ~0x200;
    }
}

void *fn_8000E708(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    extern M2C_UNK lbl_803DFB00[4];

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFB00;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0) = 0x43454E47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_8000E790(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8000E7E8(void *arg0) {
    M2C_UNK fn_8000E018(u8, s32, s32);
    fn_8000E018(M2C_FIELD(arg0, u8 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF);
}

void *fn_8000E82C(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    extern M2C_UNK lbl_803DFAF0[4];

    fn_8000D868(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFAF0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0) = 0x43444E47;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_8000E8B4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8000E90C(void *arg0) {
    M2C_UNK fn_8000E39C(u8, s32, s32);
    fn_8000E39C(M2C_FIELD(arg0, u8 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF);
}

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern u8 lbl_803DFB10[16];

    *(f32 *)(lbl_803DFB10 + 0) = farg1;
    *(f32 *)(lbl_803DFB10 + 0xC) = farg0;
    *(f32 *)(lbl_803DFB10 + 4) = farg2;
    *(f32 *)(lbl_803DFB10 + 8) = farg3;
}

void fn_8000E96C(void) {
    extern u8 lbl_803DFB10[16];
    M2C_UNK fn_80372EEC(s32);

    fn_80372EEC((s32) &lbl_803DFB10);
}

void fn_8000E978(void) {

}

void fn_8000E97C(void) {
    extern s32 lbl_8056FC58;
    extern s32 lbl_8056FC5C;
    extern s32 lbl_8056FC60;
    extern s32 lbl_8056FC64;
    lbl_8056FC58 = 0;
    lbl_8056FC5C = 0;
    lbl_8056FC60 = 0;
    lbl_8056FC64 = 3;
}

#pragma opt_strength_reduction off
#pragma dont_inline on
M2C_UNK fn_8000E998(void) {
 extern void *lbl_8043B948[4];
 extern s32 lbl_8056FC58, lbl_8056FC64;
 s32 fn_8000F1B8(void);
 void fn_8000EA84(s32);
 void fn_8000EA88(void);
 s32 active=0;
 s32 timer;
 void *p;
 if(fn_8000F1B8()) {
 p=lbl_8043B948[1];
 if(p) {
 if(lbl_8056FC58==0 && (M2C_FIELD(p,u32 *,0x4C)&0x41000)) {
 timer=lbl_8056FC64;
 if(timer>0) lbl_8056FC64=--timer;
 if(timer==0) fn_8000EA84(1);
 else { fn_8000EA84(0); active=1; }
 } else if(lbl_8056FC58!=0 && (M2C_FIELD(p,u32 *,0x54)&0x82000)) {
 fn_8000EA88(); lbl_8056FC64=3;
 } else lbl_8056FC64=3;
 }
 if(active || lbl_8056FC58) fn_8000E978();
 }
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset

void fn_8000EA84(s32 arg0) {

}

void fn_8000EA88(void) {

}

s32 fn_8000EA8C(s32 arg0,s32 arg1) {
 M2C_UNK fn_80248F80(void);
 M2C_UNK fn_80248F84(void);
 s32 sprintf(char *,const char *,...);
 s32 fn_80303D50(void *,void *);
 M2C_UNK fn_80304010(void *);
 s32 fn_80304300(void *,s32,u32,s32,s32);
 M2C_UNK fn_8000ED4C(void *,...);
 extern char lbl_803B39E0[];
 char path[512];
 u32 file[16];
 s32 ok=1;
 path[511]=0;
 fn_80248F80();
 sprintf(path,lbl_803B39E0,arg0);
 if(!fn_80303D50(path,file)) {
 fn_8000ED4C(lbl_803B39E0+3,path);
 ok=0;
 } else {
 u32 size=file[13];
 if(!arg1) {fn_8000ED4C(lbl_803B39E0+0x31,path);ok=0;}
 else if(fn_80304300(file,arg1,(size+31)&~31U,0,2)<0) {
 fn_8000ED4C(lbl_803B39E0+0x64,path);ok=0;
 }
 }
 fn_80304010(file);
 fn_80248F84();
 return ok;
}

s32 fn_8000EB9C(void) {
    return -1;
}

void fn_8000EBA4(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(2, arg0);
}

void fn_8000EBB0(void) {
    M2C_UNK fn_80379B74(s32);
    M2C_UNK fn_80379B84(s32);
    M2C_UNK fn_80379B90(void *);
    extern const u8 lbl_803B3A98[];
    extern const u8 *lbl_8056EC58;
    extern s32 lbl_8056EC5C;

    lbl_8056EC58 = lbl_803B3A98;
    lbl_8056EC5C = 5;
    fn_80379B84(0x31);
    fn_80379B74(2);
    fn_80379B90(fn_8000EBA4);
}

void fn_8000EBFC(s32 arg0) {
    extern s32 lbl_8056FC68;
    lbl_8056FC68 = arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1) {
    void OSReport(const char *, ...);
    extern char lbl_803B3AC0[];
    extern const u8 *lbl_8056EC58;
    extern s32 lbl_8056EC5C;
    extern s32 lbl_8056FC68;
    s32 var_r4;

    var_r4 = 1;
    if (lbl_8056EC58 != NULL && arg0 >= 0 && arg0 < lbl_8056EC5C && *(s32 *)(lbl_8056EC58 + arg0 * 8) == 0) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        OSReport(lbl_803B3AC0, arg1);
    }
    if (lbl_8056FC68 != 0) {
        ((void (*)(s32, s32)) lbl_8056FC68)(arg0, arg1);
    }
}
#pragma pop

M2C_UNK fn_8000ECA8(const void *arg0, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    M2C_UNK fn_8000EDF0(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
    fn_8000EDF0(1, 0, (void *) arg0, list);
}

M2C_UNK fn_8000ED4C(void *arg0, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    M2C_UNK fn_8000EDF0(s32, s32, void *, void *);
    va_list_t list;

    __builtin_va_info(&list);
    fn_8000EDF0(0, 0, arg0, list);
}

M2C_UNK fn_8000EDF0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
extern const u8 *lbl_8056EC58;
extern s32 lbl_8056EC5C;
extern char lbl_803B3AC0[];
s32 fn_8021AD08(char *, u32, const char *, ...);
M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
u32 strlen(const char *);
char buffer[512];
char *end;
s32 length;
s32 len=0;
s32 prefix=1;
if(lbl_8056EC58 && arg0>=0 && arg0<lbl_8056EC5C && *(s32*)(lbl_8056EC58+arg0*8+4)==0) prefix=0;
if(prefix) {
fn_8021AD08(buffer,511,lbl_803B3AC0+3,arg1);
buffer[511]=0;
len=strlen(buffer);
}
vsnprintf(buffer+len,510-len,arg2,arg3);
length=strlen(buffer);
buffer[length]='\n';
end=(char *)(length+(s32)buffer);
end[1]=0;
fn_8000EC04(arg0,(s32)buffer);
}

void fn_8000EEEC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8000EF54(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x44);
    if (temp_r3 != 0) {
        fn_8000EF54(temp_r3, arg0);
    }
}

void fn_8000EF2C(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FC70;
    extern s32 lbl_8056FC74;
    lbl_8056FC70 = arg0;
    lbl_8056FC74 = arg1;
}

s32 fn_8000EF38(void) {
    s32 fn_8000F1A8(void *);
    extern void *lbl_8056FC78;

    if (lbl_8056FC78 == NULL) {
        return 0;
    }
    return fn_8000F1A8(lbl_8056FC78);
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_8000EF54(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    s32 fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    extern u8 lbl_803DFB20[];
    extern void *lbl_8056FC78;
    s32 temp_r3;
    void *var_r3;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFB20;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_8001480C((void *) temp_r3, 1);
    }
    M2C_FIELD(arg0, void **, 0x40) = var_r3;
    M2C_FIELD(arg0, s32 *, 0) = 0x44504453;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    lbl_8056FC78 = arg0;
    return (M2C_UNK) arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;
extern "C" void *fn_8000EFE0(void *arg0, s32 arg1) {
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x40);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFB20;
        delete child;
        M2C_FIELD(arg0, void **, 0x40) = NULL;
        if (lbl_8056FC78 == arg0) {
            lbl_8056FC78 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8000F084(void) {

}

void fn_8000F088(void *arg0) {
extern s32 lbl_8056FC70;
extern s32 lbl_8056FC74;
extern const f32 lbl_80570C88, lbl_80570C8C;
extern const char lbl_803B3AD0[];
void fn_8039F0F0(f32,f32,const char *,...);
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
u32 offset;
u32 y;
u32 i;
fn_80360E3C();
fn_80360E18(12);
switch(M2C_FIELD(arg0,u32 *,0x34)) {
case 3:
for(i=0,offset=0,y=0;i<(u32)lbl_8056FC74;offset+=4,y+=12,i++) {
fn_8039F0F0(lbl_80570C88,(f32)(y+36),*(const char **)(lbl_8056FC70+offset));
}
fn_8039F0F0(lbl_80570C8C,(f32)((M2C_FIELD(arg0,s32 *,0x3C)+3)*12),lbl_803B3AD0);
break;
case 4:
fn_8039F0F0(lbl_80570C88,lbl_80570C88,((const char **)lbl_8056FC70)[M2C_FIELD(arg0,s32 *,0x3C)]);
break;
}
fn_80360EA0();
}

s32 fn_8000F1A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_8000F1B0(s32 arg0) {
    extern s32 lbl_8056FC80;
    lbl_8056FC80 = arg0;
}

s32 fn_8000F1B8(void) {
    extern s32 lbl_8056FC80;
    return lbl_8056FC80;
}

void fn_8000F1C0(s32 arg0) {
    extern s32 lbl_8056FC84;
    lbl_8056FC84 = arg0;
}

s32 fn_8000F1C8(void) {
    extern s32 lbl_8056FC84;
    return lbl_8056FC84;
}

void fn_8000F1D0(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_8000F210(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x34);
    if (temp_r3 != 0) {
        fn_8000F210(temp_r3, arg0);
    }
}

void *fn_8000F210(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8();
    extern u8 lbl_803DFB58[];

    fn_800177E8();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFB58;
    return arg0;
}

void *fn_8000F24C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
void fn_8000F2A4(void) {
    void fn_8000F1B0(s32);
    void fn_800160A8(s32);
    void fn_8001595C(void);

    fn_8000F1B0(0);
    fn_800160A8(1);
    fn_8001595C();
}
#pragma pop
void fn_8000F2D4(void) {

}

void *fn_8000F2D8(void) {
    extern u8 lbl_803B3AD8[720];

    return &lbl_803B3AD8;
}

void *fn_8000F2E4(void) {
    extern u8 lbl_803B3AD8[];
    return lbl_803B3AD8 + 0xA;
}

s32 fn_8000F2F4(s32 arg0) {
    typedef struct Entry {
        s32 id;
        u8 pad4[8];
        s32 unkC;
        u8 pad10[0xC];
    } Entry;
    M2C_UNK fn_8000ED4C(void *, ...);
    void fn_8000F39C(s32);
    void fn_800160A8(s32);
    s32 fn_800160B0(void);
    s32 fn_80017BB0(void);
    extern u8 lbl_803B3AE8[];
    s32 base;
    s32 id;
    Entry *entry;

    base = fn_80017BB0();
    id = fn_800160B0();
    entry = M2C_FIELD(base, Entry **, 8);
    if (id == -1) {
        id = arg0;
    }
    fn_800160A8(-1);
    for (; entry->id != -1; entry++) {
        if (entry->id == id) {
            break;
        }
    }
    if (entry->id == id) {
        fn_8000F39C(entry->unkC);
        return 1;
    }
    fn_8000ED4C(lbl_803B3AE8);
    return 0;
}

#pragma global_optimizer off
void fn_8000F39C(register s32 arg0) {
extern s32 lbl_8043B210[24];
extern const f32 lbl_80570CA0, lbl_80570CA4, lbl_80570CA8;
u32 unk5C;
u32 unk58;
u32 unk54;
u32 unk50;
u32 unk3C;
u32 unk38;
u32 unk34;
u32 unk30;
u32 unk2C;
u32 unk28;
u32 unk24;
u32 unk20;
u32 unk1C;
u32 unk18;
f32 unk14;
f32 unk10;
f32 unkC;
f32 unk8;
u16 unk6;
register Unk8000F39C *dest;
u16 unk4;
u32 unk0;
dest=(Unk8000F39C*)lbl_8043B210;
unk0=M2C_FIELD(arg0,u32*,0);
unk4=M2C_FIELD(arg0,u16*,4);
unk6=M2C_FIELD(arg0,u16*,6);
unk8=M2C_FIELD(arg0,f32*,8);
unkC=M2C_FIELD(arg0,f32*,12);
unk10=M2C_FIELD(arg0,f32*,16);
unk14=M2C_FIELD(arg0,f32*,20);
unk18=M2C_FIELD(arg0,u32*,24);
unk1C=M2C_FIELD(arg0,u32*,28);
unk20=M2C_FIELD(arg0,u32*,32);
unk24=M2C_FIELD(arg0,u32*,36);
unk28=M2C_FIELD(arg0,u32*,40);
unk2C=M2C_FIELD(arg0,u32*,44);
unk30=M2C_FIELD(arg0,u32*,48);
unk34=M2C_FIELD(arg0,u32*,52);
unk38=M2C_FIELD(arg0,u32*,56);
unk3C=M2C_FIELD(arg0,u32*,60);
unk50=M2C_FIELD(arg0,u32*,80);
unk54=M2C_FIELD(arg0,u32*,84);
unk58=M2C_FIELD(arg0,u32*,88);
unk5C=M2C_FIELD(arg0,u32*,92);
M2C_FIELD(lbl_8043B210,u32*,0)=unk0;
dest->unk4=unk4;
dest->unk6=unk6;
dest->unk8=unk8;
dest->unkC=unkC;
dest->unk10=unk10;
dest->unk14=unk14;
dest->unk18=unk18;
dest->unk1C=unk1C;
dest->unk20=unk20;
dest->unk24=unk24;
dest->unk28=unk28;
dest->unk2C=unk2C;
dest->unk30=unk30;
dest->unk34=unk34;
dest->unk38=unk38;
dest->unk3C=unk3C;
dest->unk50=unk50;
dest->unk54=unk54;
dest->unk58=unk58;
dest->unk5C=unk5C;
dest->unk40=lbl_80570CA0/(f32)unk0;
dest->unk44=lbl_80570CA4;
dest->unk48=lbl_80570CA8;
dest->unk4C=lbl_80570CA8;
}
#pragma global_optimizer reset
void fn_8000F4B0(s32 arg0) {
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    extern s32 lbl_8043B210[24];
    s32 temp;
    s32 size;

    temp = fn_8000F60C(1);
    size = fn_8000F660(1);
    temp = (size + temp) - arg0;
    M2C_FIELD(lbl_8043B210, s32 *, 0x58) = temp;
    M2C_FIELD(lbl_8043B210, s32 *, 0x5C) = arg0;
    M2C_FIELD(lbl_8043B210, s32 *, 0x50) = fn_8000F660(1);
    M2C_FIELD(lbl_8043B210, s32 *, 0x54) = temp - fn_8000F660(1);
}

s32 fn_8000F530(void) {
    extern s32 lbl_8043B210[24];
    return M2C_FIELD(lbl_8043B210, s32 *, 0x54);
}

s32 fn_8000F540(void *arg0, void *arg1) {
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    s32 fn_80372650(void *);
    extern const f32 lbl_80570CB8;
    s32 ret;

    M2C_FIELD(arg0, f32 *, 0xC) = lbl_80570CB8;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u32 *, 8) = M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, u32 *, 0x10) = M2C_FIELD(arg1, u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x14) = 1;
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg1, u32 *, 0x1C);
    M2C_FIELD(arg0, u32 *, 0x1C) = M2C_FIELD(arg1, u32 *, 0x20);
    M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(arg1, u32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x24) = fn_8000F60C(0xF);
    M2C_FIELD(arg0, s32 *, 0x28) = fn_8000F660(0xF);
    M2C_FIELD(arg0, u32 *, 0x2C) = 0x100000;
    M2C_FIELD(arg0, u32 *, 0x34) = M2C_FIELD(arg1, u32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0x38) = M2C_FIELD(arg1, u32 *, 0x38);
    M2C_FIELD(arg0, u32 *, 0x3C) = M2C_FIELD(arg1, u32 *, 0x2C);
    M2C_FIELD(arg0, u32 *, 0x30) = M2C_FIELD(arg1, u32 *, 0x30);
    ret = fn_80372650(arg0);
    if ((ret & 0x1F) != 0) {
        ret = ret - (ret & 0x1F) + 0x20;
    }
    return ret;
}

s32 fn_8000F60C(u32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803B3DD0[];
    extern s32 lbl_8043B270[];
    u32 idx;

    if (arg0 >= 0x16U) {
        fn_8000ED4C(lbl_803B3DD0);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return lbl_8043B270[idx];
}

s32 fn_8000F660(u32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803B3DD0[];
    extern s32 lbl_8043B270[];

    if (arg0 >= 0x16U) {
        fn_8000ED4C(lbl_803B3DD0);
        return 0;
    }
    return lbl_8043B270[arg0 * 2];
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_8000F6AC(s32 arg0) {
extern s32 lbl_8043B270[];
extern u32 lbl_80570C10,lbl_80570C18;
extern char lbl_803B3DD0[];

void fn_80388BF0(s32,s32);
void fn_803B0DFC(s32);
void fn_80398640(s32);
u32 i,a,b; s32 end; s32 offset; s32 base; s32 length;
lbl_8043B270[3]=0x16BD000;
for(i=0;i<22;i++) {if(!((s32(*)[2])lbl_8043B270)[i][1]) {fn_8000ED4C(lbl_803B3DD0);return;}}
a=lbl_80570C10;b=lbl_80570C18;
i=0;
goto dispatch;
normal:
if((u32)(i-18)<=3) {
aligned:
lbl_8043B270[i*2]=b;b+=(lbl_8043B270[i*2+1]+31)&~31;
} else {
lbl_8043B270[i*2]=a;a+=lbl_8043B270[i*2+1];
}
i++;
dispatch:
switch(i) {
case 1:case 10:case 11:case 17:goto aligned;
case 0:case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 12:case 13:case 14:case 15:case 16:case 18:case 19:case 20:case 21:goto normal;
}
done:
fn_80388BF0(fn_8000F660(16),lbl_8043B270[33]-0x258000);
end=fn_8000F60C(16);
base=fn_8000F660(16); length=end-0x130000; end=length+0x4000; end=base+end;
fn_803B0DFC(end);
fn_80398640(end-0x12C000);
}
#pragma pop

#pragma use_lmw_stmw on
void fn_8000F800(void) {
void fn_8000F6AC(s32);
extern s32 lbl_8043B270[];
lbl_8043B270[1]=0x100;
lbl_8043B270[3]=0x016BD000;
lbl_8043B270[5]=0x280000;
lbl_8043B270[7]=0x100;
lbl_8043B270[9]=0x10000;
lbl_8043B270[11]=0x90000;
lbl_8043B270[13]=0x2FB00;
lbl_8043B270[15]=0x3000;
lbl_8043B270[17]=0xC0000;
lbl_8043B270[19]=0x100;
lbl_8043B270[21]=0xE66500;
lbl_8043B270[23]=0xE00000;
lbl_8043B270[25]=0x34200;
lbl_8043B270[27]=0x34200;
lbl_8043B270[29]=0x4000;
lbl_8043B270[31]=0x40000;
lbl_8043B270[33]=0xAE9D40;
lbl_8043B270[35]=0x100000;
lbl_8043B270[37]=0x100;
lbl_8043B270[39]=0x100;
lbl_8043B270[41]=0x100;
lbl_8043B270[43]=0x100;
fn_8000F6AC(0);
}

void fn_8000F8D8(void) {
#pragma dont_inline on
M2C_UNK fn_8000ECA8(const void *, ...);
s32 fn_8000F60C(u32);
s32 fn_8000F660(u32);
extern char lbl_803B3DD0[];
extern char *lbl_803DFBE8[];
extern const f32 lbl_80570CC0;
f32 total, low, high;
u32 i;
total = lbl_80570CC0;
low = total;
high = total;
for (i = 0; i < 22; i++) {
fn_8000ECA8(lbl_803B3DD0 + 0x23, lbl_803DFBE8[i], fn_8000F660(i), fn_8000F660(i) + fn_8000F60C(i) - 1, fn_8000F60C(i), (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f);
total += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
if ((u32)fn_8000F660(i) >= 0x90000000) {
high += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
} else {
low += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
}
}
fn_8000ECA8(lbl_803B3DD0 + 0x41, low);
fn_8000ECA8(lbl_803B3DD0 + 0x58, high);
fn_8000ECA8(lbl_803B3DD0 + 0x6F, total);
}
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
s32 fn_8000FAB4(void) {
    s32 fn_80017BB0(void);
    void fn_8000FB58(void);
    void fn_8000FD0C(void);
    s32 fn_80010104(s32, void *, s32);
    extern s32 lbl_8056FC88;
    s32 temp_r31;
    s32 var_r30;
    u8 *p;
    s32 obj;

    var_r30 = 0;
    temp_r31 = fn_80017BB0();
    if (lbl_8056FC88 != 0) {
        fn_8000FB58();
        lbl_8056FC88 = 0;
    }
    p = M2C_FIELD(temp_r31, u8 **, 0x1C);
    while (M2C_FIELD(p, s32 *, 4) != -1) {
        p += 0xC;
        var_r30++;
    }
    obj = fn_8000D760(0x1C);
    if (obj != 0) {
        obj = fn_80010104(obj, M2C_FIELD(temp_r31, void **, 0x1C), var_r30);
    }
    lbl_8056FC88 = obj;
    if (obj != 0) {
        fn_8000FD0C();
        return 1;
    }
    return 0;
}
#pragma pop
void fn_8000FB58(void) {
    M2C_UNK fn_80010204(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010204((void *) lbl_8056FC88, 1);
        lbl_8056FC88 = 0;
    }
}

s32 fn_8000FB90(s32 arg0) {
    s32 fn_8001030C(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001030C((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FBB0(s32 arg0) {
    s32 fn_80010350(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_8000FBD0(void) {
    s32 fn_80010350(void *, s32);
    s32 fn_80010500(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((void *) lbl_8056FC88, fn_80010500((void *) lbl_8056FC88));
    }
    return 0;
}
#pragma pop

s32 fn_8000FC10(void) {
    s32 fn_80010380(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010380((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC28(void) {
    s32 fn_8001039C(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001039C((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC40(void) {
    s32 fn_80010404(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010404((void *) lbl_8056FC88);
    }
    return 0;
}

void fn_8000FC58(s32 arg0, s32 arg1) {
    void fn_80010468(void *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010468((void *) lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FC7C(s32 arg0) {
    s32 fn_8001047C(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001047C((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

void fn_8000FC9C(s32 arg0, s32 arg1) {
    void fn_80010490(void *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010490((void *) lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FCC0(s32 arg0) {
    s32 fn_800104A4(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_800104A4((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FCE0(void) {
    s32 fn_80010348(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010348((void *) lbl_8056FC88);
    }
    return -1;
}

void fn_8000FCF8(void) {
    void fn_800104B8(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104B8((void *) lbl_8056FC88);
    }
}

void fn_8000FD0C(void) {
    void fn_800104DC(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104DC((void *) lbl_8056FC88);
    }
}

s32 fn_8000FD20(void) {
    s32 fn_80010500(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010500((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FD38(void) {
    s32 fn_8001050C(void *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001050C((void *) lbl_8056FC88);
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_8001003C(s32 arg0) {
DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0);
if(p) {delete p; M2C_FIELD(arg0,void **,0)=0;}
q=M2C_FIELD(arg0,VTask **,4);
if(q) {q->v03(); M2C_FIELD(arg0,void **,4)=0;}
q=M2C_FIELD(arg0,VTask **,8);
if(q) {q->v03(); M2C_FIELD(arg0,void **,8)=0;}
q=M2C_FIELD(arg0,VTask **,12);
if(q) {q->v03(); M2C_FIELD(arg0,void **,12)=0;}
}
}
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80010104(s32 arg0, void *input, s32 arg2) {
 s32 fn_80010E2C(s32,s32);
 s32 fn_8000FD50(s32,s32,s32,s32);
 void fn_8001026C(void *);
 extern u8 lbl_803B3E68[];
 s32 off;
 u32 i;
 M2C_FIELD(arg0,s32 *,0)=0;
 M2C_FIELD(arg0,u32 *,4)=arg2;
 M2C_FIELD(arg0,s32 *,8)=0;
 M2C_FIELD(arg0,s32 *,12)=0;
 M2C_FIELD(arg0,s32 *,16)=0;
 M2C_FIELD(arg0,s32 *,20)=0;
 M2C_FIELD(arg0,s32 *,24)=0;
 if(!(M2C_FIELD(arg0,s32 *,8)=fn_80010E2C(arg2*24,0))) goto fail;
 if(!(M2C_FIELD(arg0,s32 *,12)=fn_80010E2C(256,0))) goto fail;
 for(i=0,off=0;i<(u32)arg2;input=(u8*)input+12,off+=24,i++) {
 if(!fn_8000FD50(M2C_FIELD(arg0,s32 *,8)+off,((s32*)input)[0],((s32*)input)[1],((s32*)input)[2])) goto fail;
 }
 M2C_FIELD(arg0,s32 *,0)=1;
 fn_8000ECA8(lbl_803B3E68);
 return arg0;
fail:
 fn_8001026C((void*)arg0);
 fn_8000ED4C(lbl_803B3E68+0x26);
 return arg0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

M2C_UNK fn_80010204(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const void *, ...);
    void fn_8001026C(void *);
    extern u8 lbl_803B3E68[];

    if (arg0 != NULL) {
        fn_8001026C(arg0);
        fn_8000ECA8(lbl_803B3E68 + 0x50);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8001026C(void *arg0) {
    void fn_8001003C(s32);
    void fn_80010E90(s32, s32);
    s32 ofs;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u32 *, 4); ofs += 0x18, i++) {
            fn_8001003C(M2C_FIELD(arg0, s32 *, 8) + ofs);
        }
        fn_80010E90(M2C_FIELD(arg0, s32 *, 8), 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0xC), 0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

#pragma push
#pragma auto_inline off
s32 fn_8001030C(void *arg0, s32 arg1) {
    extern s32 lbl_805709A0;

    if ((u32) arg1 < M2C_FIELD(arg0, u32 *, 4) && M2C_FIELD(arg0, s32 *, 0) != 0) {
        lbl_805709A0 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + arg1 * 0x18);
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        return 1;
    }
    return 0;
}
#pragma pop

s32 fn_80010348(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_80010350(void *arg0, s32 arg1) {
    typedef struct {
        s32 val;
        u8 pad[0x14];
    } Entry;

    if ((u32) arg1 < M2C_FIELD(arg0, u32 *, 4) && M2C_FIELD(arg0, s32 *, 0) != 0) {
        return M2C_FIELD(arg0, Entry **, 8)[arg1].val;
    }
    return 0;
}

s32 fn_80010380(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) != 0) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    return 0;
}

s32 fn_8001039C(void *arg0) {
    extern u8 lbl_803B3E68[];

    if (M2C_FIELD(arg0, s32 *, 0x10) >= 0x40) {
        fn_8000ED4C(lbl_803B3E68 + 0x73);
    } else {
        M2C_FIELD(arg0, s32 **, 0xC)[M2C_FIELD(arg0, s32 *, 0x10)] = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x10) += 1;
        return 1;
    }
    return 0;
}

s32 fn_80010404(void *arg0) {
    s32 fn_8001030C(void *, s32);
    extern u8 lbl_803B3E68[];

    if (M2C_FIELD(arg0, s32 *, 0x10) <= 0) {
        fn_8000ED4C(lbl_803B3E68 + 0x9A);
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) -= 1;
        fn_8001030C(arg0, M2C_FIELD(arg0, s32 **, 0xC)[M2C_FIELD(arg0, s32 *, 0x10)]);
        return 1;
    }
    return 0;
}

void fn_80010468(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x18)), s32 *, 0x10) = arg2;
}

s32 fn_8001047C(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x18)), s32 *, 0x10);
}

void fn_80010490(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x18)), s32 *, 0x14) = arg2;
}

s32 fn_800104A4(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x18)), s32 *, 0x14);
}

void fn_800104B8(void *arg0) {
    s32 fn_8001030C(void *, s32);

    if (M2C_FIELD(arg0, s32 *, 0) != 0 && M2C_FIELD(arg0, s32 *, 4) != 0) {
        fn_8001030C(arg0, M2C_FIELD(arg0, s32 *, 4) - 1);
    }
}

void fn_800104DC(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0 && M2C_FIELD(arg0, s32 *, 4) != 0) {
        fn_8001030C(arg0, 0);
    }
}

s32 fn_80010500(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) - 1;
}

s32 fn_8001050C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

#pragma use_lmw_stmw on
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_8021AD08(char *, u32, const char *, ...);
s32 fn_8037C0A0(const u8 *, s32, char *, s32);
extern const u8 lbl_803B3F30[];
char buffer[256];
const char *name;
if(arg1==3) name=fn_8000D61C(arg3,arg4);
else name=(const char*)lbl_803B3F30+0x62;
if((u32)fn_8000D5C4()==2) {
if(arg2==2) fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x63,arg4);
else fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x5B);
} else {
if(arg2==2) fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x70,name,arg3+1,arg4);
else fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x8C,name,arg3+1);
}
if(fn_8037C0A0(arg0,arg1,buffer,arg2)) {
fn_8000ECA8(lbl_803B3F30+0x97,arg0,buffer);
return 1;
}
fn_8000ED4C((void*)(lbl_803B3F30+0xBC),arg0,buffer);
return 0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80010514(void *arg0) {
 void fn_80379EB8(u8 *, ...);
 M2C_UNK fn_8000ECA8(const void *, ...);
 s32 fn_8000F60C(u32);
 s32 fn_8000F660(u32);
 s32 fn_80010738(const u8 *, s32, s32, s32, s32);
 s32 fn_8001067C(void);
 void fn_800106B4(void);
 void *fn_8000D6C8(void);
 void fn_80375B94(void *, s32);
 void fn_803B0E0C(s32, f32);
 void fn_8037BF8C(void);
 void fn_8037C1B8(void);
 extern const u8 lbl_803B3F30[];
 extern s32 lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C;
 extern const f32 lbl_80570CE0;
 struct { const u8 *name; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; } info;
 u32 size;
 s32 x, y, a, b, n, g, f, e, d;
 n = M2C_FIELD(arg0, s32 *, 0x40) + 1;
 b = M2C_FIELD(arg0, s32 *, 0x44);
 x = M2C_FIELD(arg0, s32 *, 0x34);
 y = M2C_FIELD(arg0, s32 *, 0x38);
 a = M2C_FIELD(arg0, s32 *, 0x48) * 0x30 + 0x4C;
 lbl_8056FC98 = 0;
 lbl_8056FC9C = 0;
 lbl_8056FC90 = x;
 lbl_8056FC94 = y;
 size = n * 0x3C + b * a + 0x10D0;
 fn_8000ECA8(lbl_803B3F30, size, fn_8000F60C(3));
 if (size > fn_8000F60C(3)) {
  fn_80379EB8((u8 *)lbl_803B3F30 + 0x2F);
 }
 x = M2C_FIELD(arg0, s32 *, 0x38) == 2;
 info.a = M2C_FIELD(arg0, s32 *, 0x3C);
 info.name = lbl_803B3F30 + 0x5B;
 info.b = x;
 a = fn_8000F660(3);
 d = M2C_FIELD(arg0, s32 *, 0x40);
 e = M2C_FIELD(arg0, s32 *, 0x44);
 f = M2C_FIELD(arg0, s32 *, 0x48);
 g = M2C_FIELD(arg0, s32 *, 0x30);
 info.c = a;
 info.d = d;
 info.e = e;
 info.f = f;
 info.g = g;
 fn_80375B94(&info, 1);
 fn_803B0E0C(2, lbl_80570CE0);
 fn_8001067C();
 fn_8037BF8C();
 fn_8000D6C8();
 fn_8037C1B8();
 while (!fn_80010738(lbl_803B3F30 + 0x5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C)) {
  fn_800106B4();
 }
 return 1;
#pragma dont_inline reset
}
s32 fn_8001067C(void) {
    return 0;
}

void fn_80010684(void) {
    M2C_UNK fn_80375DD0();
    M2C_UNK fn_8037BFF0();
    M2C_UNK fn_803B0EC8();
    fn_803B0EC8();
    fn_8037BFF0();
    fn_80375DD0();
}

void fn_800106AC(void) {
    M2C_UNK fn_8037C058();
    fn_8037C058();
}

void fn_800106B0(void) {
    M2C_UNK fn_80375E78();
    fn_80375E78();
}

#pragma push
#pragma auto_inline off
void fn_800106B4(void) {
    M2C_UNK fn_8024D4C4();
    fn_8024D4C4();
}
#pragma pop



void fn_800106B8(u32 arg0) {
    s32 fn_80010738(const u8 *, s32, s32, s32, s32);
    M2C_UNK fn_800108A8(const u8 *);
    extern const u8 lbl_803B3F30[];
    extern s32 lbl_8056FC90;
    extern s32 lbl_8056FC94;
    extern s32 lbl_8056FC98;
    extern s32 lbl_8056FC9C;

    if ((u32) lbl_8056FC9C != arg0) {
        fn_800108A8(lbl_803B3F30 + 0x5D);
        lbl_8056FC9C = arg0;
        while (fn_80010738(lbl_803B3F30 + 0x5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C) == 0) {
            fn_800106B4();
        }
    }
}

s32 fn_80010730(void) {
    extern s32 lbl_8056FC9C;
    return lbl_8056FC9C;
}

M2C_UNK fn_800108A8(const u8 *arg0) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8037C108();
    extern const u8 lbl_803B3F30[];

    fn_8037C108();
    fn_8000ECA8(lbl_803B3F30 + 0xEF, arg0);
}

void fn_800108EC(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_80010930(void *, s32);
    extern void *lbl_8056FCA0;
    void *var_r3;

    var_r3 = fn_8001787C(0x40);
    if (var_r3 != NULL) {
        var_r3 = fn_80010930(var_r3, arg0);
    }
    lbl_8056FCA0 = var_r3;
}

void *fn_80010930(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern u8 lbl_803DFC40[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFC40;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x54533147;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    return arg0;
}

void *fn_80010994(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80010CC0(u32 arg0) {
    extern M2C_UNK lbl_8043B210[24];
    extern const f32 lbl_80570CE8;
    M2C_UNK fn_803730B8(u32, void *);

    M2C_FIELD(lbl_8043B210, u32 *, 0) = arg0;
    M2C_FIELD(lbl_8043B210, f32 *, 0x40) = lbl_80570CE8 / (f32) arg0;
    fn_803730B8(arg0, lbl_8043B210);
}

M2C_UNK *fn_80010D10(void) {
    extern M2C_UNK lbl_8043B210[24];

    return *(M2C_UNK **) lbl_8043B210;
}

#pragma dont_inline on
s32 fn_80010D1C(s32 arg0) {
    s32 fn_80017BB0(void);
    void fn_80010DE8(void);
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern u8 lbl_8043B320[];
    extern s32 lbl_8056FCA8;
    s32 temp;
    void *obj;
    u8 *bytes;
    if (lbl_8056FCA8 == 0) {
        fn_80017BB0();
        obj = lbl_8043B320;
        if (obj != NULL) {
            temp = fn_8000F60C(10);
            obj = (void *)fn_8037D1B4((s32)obj, fn_8000F660(10), temp, 0x40);
        }
        lbl_8056FCA8 = (s32)obj;
        if (obj != NULL) {
            if (arg0 != 0) {
                M2C_FIELD(obj, s32 *, 0x18) = 3;
                bytes = (u8 *)lbl_8056FCA8;
                bytes[0x20] = 0xEA;
                bytes[0x21] = 0;
            } else {
                M2C_FIELD(obj, s32 *, 0x18) = 0;
            }
            return 1;
        }
    }
    fn_80010DE8();
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void) {
    DelObj10 *p = (DelObj10 *) lbl_8056FCA8;

    if (p != NULL) {
        p->~DelObj10();
        lbl_8056FCA8 = 0;
    }
}
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
s32 fn_80010E2C(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    extern u8 lbl_803B4088[];
    s32 temp_r3;

    if (arg1 == 0) {
        arg1 = 0;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, arg1);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803B4088);
    }
    return temp_r3;
}
#pragma pop

void fn_80010E90(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCA8;
    s32 var_r5;

    var_r5 = arg1;
    if (arg1 == 0) {
        var_r5 = 0;
    }
    fn_8037D388(lbl_8056FCA8, arg0, var_r5);
}

s32 fn_80010EB0(void) {
    extern s32 lbl_8056FCA8;
    return lbl_8056FCA8;
}

void *fn_80010EB8(void *arg0) {
    s32 fn_80011560(void);

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = fn_80011560();
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80010EF4(s32 arg0, s32 arg1) {
    s32 fn_8000D810(void *);
    M2C_UNK fn_80010F94(s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    void *p;
    void *next;

    if (arg0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            p = M2C_FIELD(arg0, void **, 0);
            while (p != NULL) {
                next = M2C_FIELD(p, void **, 0xC);
                fn_80010F94(arg0, M2C_FIELD(p, s32 *, 8));
                fn_8037D388(M2C_FIELD(arg0, s32 *, 4), (s32) p, 0);
                p = next;
            }
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80010F94(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 next;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        while (arg1 != 0) {
            next = M2C_FIELD(arg1, s32 *, 0x10);
            fn_8037D388(M2C_FIELD(arg0, s32 *, 4), arg1, 0);
            arg1 = next;
        }
    }
}

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 node;
    s32 e;
    s32 next;

    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        node = M2C_FIELD(arg0, s32 *, 0);
        e = fn_8037D2CC(M2C_FIELD(arg0, s32 *, 4), 0x10, 0);
        M2C_FIELD(e, s32 *, 0) = arg1;
        M2C_FIELD(e, s32 *, 4) = arg2;
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0;
        if (node == 0) {
            M2C_FIELD(arg0, s32 *, 0) = e;
        } else {
            for (; (next = M2C_FIELD(node, s32 *, 0xC)) != 0; node = next) {
            }
            M2C_FIELD(node, s32 *, 0xC) = e;
        }
    }
}

#pragma use_lmw_stmw on
void fn_80011094(s32 arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
s32 node, tail, e, item;
if (M2C_FIELD(arg0,s32 *,4)) {
for(node=M2C_FIELD(arg0,s32 *,0);node;node=M2C_FIELD(node,s32 *,12)) {
fn_80010F94(arg0,M2C_FIELD(node,s32 *,8));
M2C_FIELD(node,s32 *,8)=0;
}
for(node=M2C_FIELD(arg0,s32 *,0);node;node=M2C_FIELD(node,s32 *,12)) {
tail=M2C_FIELD(node,s32 *,8);
for(item=fn_8037D4B4(M2C_FIELD(node,s32 *,0),0);item;item=fn_8037D1A4(item,0)) {
e=fn_8037D2CC(M2C_FIELD(arg0,s32 *,4),20,0);
M2C_FIELD(e,s32 *,0)=item;
M2C_FIELD(e,s32 *,4)=fn_8037D184(item,0);
M2C_FIELD(e,s32 *,8)=fn_8037D194(item,0);
M2C_FIELD(e,s32 *,12)=0;
M2C_FIELD(e,s32 *,16)=0;
if(!tail) {M2C_FIELD(node,s32 *,8)=e;tail=e;}
else {M2C_FIELD(tail,s32 *,16)=e;tail=e;}
}
}
}
}

#pragma use_lmw_stmw on
void fn_80011194(void *arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
extern const char lbl_803B40A8[];
u32 size;
void *entry;
void *check;
void *node;
s32 item;
s32 found;
s32 changed;
if(M2C_FIELD(arg0,s32*,4)!=0) {
for(node=M2C_FIELD(arg0,void**,0);node;node=M2C_FIELD(node,void**,0xC)) {
fn_8000ECA8(lbl_803B40A8,M2C_FIELD(node,u32*,4));
changed=0;
for(item=fn_8037D4B4(M2C_FIELD(node,s32*,0),0);item;item=fn_8037D1A4(item,0)) {
entry=M2C_FIELD(node,void**,8);
found=0;
while(entry) {
if(M2C_FIELD(entry,u32*,0)==(u32)item && M2C_FIELD(entry,u32*,4)==(u32)fn_8037D184(item,0) && M2C_FIELD(entry,u32*,8)==(u32)fn_8037D194(item,0)) {
found=1;M2C_FIELD(entry,s32*,0xC)=1;break;
}
entry=M2C_FIELD(entry,void**,0x10);
}
if(!found) {
changed=1;
size=fn_8037D184(item,0);
fn_8000ECA8(lbl_803B40A8+0x14,fn_8037D194(item,0),item,size);
}
}
for(check=M2C_FIELD(node,void**,8);check;check=M2C_FIELD(check,void**,0x10)) {
if(M2C_FIELD(check,s32*,0xC)==0) {
changed=1;
fn_8000ECA8(lbl_803B40A8+0x45,M2C_FIELD(check,u32*,8),M2C_FIELD(check,s32*,0),M2C_FIELD(check,u32*,4));
}
M2C_FIELD(check,s32*,0xC)=0;
}
if(!changed)fn_8000ECA8(lbl_803B40A8+0x76);
}
}
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_80011318(s32 arg0) {
s32 fn_8037D1B4(s32,s32,s32,s32);
extern s32 lbl_8056FCB0;
s32 temp; s32 obj; void *p;
if (!lbl_8056FCB0) {
obj=fn_8000D760(0x24);
if(obj) {
temp=fn_8000F60C(8);
obj=fn_8037D1B4(obj,fn_8000F660(8),temp,0x10);
}
lbl_8056FCB0=obj;
if(obj) {
if(arg0) {
M2C_FIELD(obj,s32 *,0x18)=3;
p=(void *)lbl_8056FCB0;
M2C_FIELD(p,u8 *,0x20)=0xEA;
M2C_FIELD(p,u8 *,0x21)=0;
} else M2C_FIELD(obj,s32 *,0x18)=0;
return 1;
}
}
return 0;
}
#pragma dont_inline reset

s32 fn_8001142C(void) {
    extern s32 lbl_8056FCB0;
    return lbl_8056FCB0;
}

#pragma push
#pragma dont_inline on
s32 fn_80011434(s32 arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern s32 lbl_8056FCB8;
    s32 obj;

    if (fn_8000D5AC() != 0 && fn_8000D5BC() != 0) {
        if (lbl_8056FCB8 != 0) {
            goto fail;
        }
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_8037D1B4(obj, fn_8000F660(0x11), fn_8000F60C(0x11), 0x20);
        }
        lbl_8056FCB8 = obj;
        if (obj == 0) {
            goto fail;
        }
        if (arg0 != 0) {
            u8 *p;
            M2C_FIELD(obj, s32 *, 0x18) = 3;
            p = (u8 *) lbl_8056FCB8;
            p[0x20] = 0xEA;
            p[0x21] = 0;
        } else {
            M2C_FIELD(obj, s32 *, 0x18) = 0;
        }
    }
    return 1;
fail:
    return 0;
}
#pragma pop
s32 fn_80011560(void) {
    extern s32 lbl_8056FCB8;
    return lbl_8056FCB8;
}

#pragma push
#pragma dont_inline on
s32 fn_80011568(s32 arg0) {
 extern s32 lbl_8056FCC0;
 s32 fn_8037D1B4(s32, s32, s32, s32);
 s32 temp;
 s32 obj;
 if (!lbl_8056FCC0) {
 obj = fn_8000D760(0x24);
 if (obj) { temp=fn_8000F60C(2); obj=fn_8037D1B4(obj,fn_8000F660(2),temp,0x40); }
 lbl_8056FCC0=obj;
 if(obj) {
 if(arg0) { u8 *p; M2C_FIELD(obj,s32*,0x18)=3; p=(u8*)lbl_8056FCC0; p[0x20]=0xEA; p[0x21]=0; }
 else M2C_FIELD(obj,s32*,0x18)=0;
 return 1;
 }
 }
 return 0;
}
#pragma pop
void fn_8001169C(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCC0;

    fn_8037D388(lbl_8056FCC0, arg0, 0);
}

s32 fn_800116AC(void) {
    extern s32 lbl_8056FCC0;
    return lbl_8056FCC0;
}

#pragma push
#pragma dont_inline on
s32 fn_800116B4(s32 arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern s32 lbl_8056FCC8;
    s32 obj;

    if (lbl_8056FCC8 == 0) {
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_8037D1B4(obj, fn_8000F660(9), fn_8000F60C(9), 0x10);
        }
        lbl_8056FCC8 = obj;
        if (obj != 0) {
            if (arg0 != 0) {
                u8 *p;
                M2C_FIELD(obj, s32 *, 0x18) = 3;
                p = (u8 *) lbl_8056FCC8;
                p[0x20] = 0xEA;
                p[0x21] = 0;
            } else {
                M2C_FIELD(obj, s32 *, 0x18) = 0;
            }
            return 1;
        }
    }
    return 0;
}
#pragma pop
s32 fn_800117C8(void) {
    extern s32 lbl_8056FCC8;
    return lbl_8056FCC8;
}

#pragma dont_inline on
void fn_800117D0(s32 arg0, s32 arg1) {
    s32 fn_8000D5A4(void);
    s32 fn_8000D5AC(void);
    s32 fn_8000D5B4(void);
    s32 fn_8000D5C4(void);
    s32 fn_8000D5CC(void);
    s32 fn_8000D5D4(void);
    s32 fn_8000D5DC(void);
    s32 fn_8000D5E4(void);
    s32 fn_8000D5F4(void);
    s32 fn_8000D5FC(void);
    s32 fn_8000D604(void);
    s32 fn_8000D60C(void);
    s32 fn_8000D614(void);
    char *fn_8000D61C(s32, s32);
    void *fn_8000D6A8(void);
    void *fn_8000D6B8(void);
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8000ED4C(void *, ...);
    void fn_80010DE8(void);
    void fn_80011A1C(void);
    void fn_80011A64(void);
    void fn_80011AA4(void);
    void fn_80011AE0(void);
    void fn_80011B1C(void);
    s32 fn_80015970(s32, s32);
    void fn_80015A54(void);
    s32 fn_80015A9C();
    void fn_80015CE4(void);
    s32 fn_80015D0C(void);
    s32 fn_800160B0(void);
    void fn_800160B8(s32);
    s32 fn_800160C8(void);
    void fn_800160D0(s32);
    s32 fn_80016F4C(void);
    s32 fn_80016F70(void *);
    s32 fn_80017038(void *);
    s32 fn_80017184(void);
    void fn_800173D4(void);
    s32 fn_80017464(void);
    void fn_80019338(void);
    s32 fn_8001936C(void);
    s32 fn_800193A4(void);
    void fn_80019F80(void);
    void fn_80019FB4();
    s32 fn_80019FEC(void);
    void fn_800E2234(void);
    void fn_800E2274(void);
    extern s32 lbl_8056FCD0, lbl_8056FCD4;
    extern u8 lbl_803B4130[];

    lbl_8056FCD0 = arg0;
    lbl_8056FCD4 = arg1;
    {
    s32 sp8[21] = {0};
    sp8[0] = fn_8000D5A4();
    sp8[1] = fn_8000D5A4();
    sp8[2] = fn_8000D5DC();
    sp8[3] = fn_8000D5DC();
    sp8[4] = fn_8000D5DC();
    sp8[5] = fn_8000D5DC();
    sp8[6] = fn_8000D5AC();
    sp8[7] = fn_8000D5F4();
    sp8[8] = fn_8000D5FC();
    sp8[9] = fn_8000D5B4();
    sp8[11] = fn_8000D5E4();
    sp8[12] = fn_8000D5D4();
    sp8[13] = fn_8000D5C4();
    sp8[14] = fn_8000D5CC();
    sp8[15] = (s32) fn_8000D61C(0, 0);
    sp8[16] = fn_8000D604();
    sp8[17] = fn_8000D60C();
    sp8[18] = fn_8000D614();
    sp8[19] = (s32) fn_8000D6A8();
    sp8[20] = (s32) fn_8000D6B8();
    for (;;) {
        fn_80017038(sp8);
        fn_80011A1C();
        fn_80019338();
        fn_80019F80();
        fn_800E2234();
        if (fn_80015970(sp8[0], sp8[11]) != 0) {
            fn_8000ECA8(lbl_803B4130);
            do {
                if (fn_80016F4C() != 0) {
                    fn_80016F70(sp8);
                }
                if (fn_800193A4() == 0 && fn_80019FEC() == 0) {
                    fn_80015A54();
                    if (fn_80015A9C() == 0) {
                        fn_800173D4();
                    }
                }
                fn_8001936C();
                fn_80019FB4();
                fn_800E2274();
                fn_80015CE4();
                fn_80011A64();
                fn_80011AA4();
                fn_80011AE0();
                fn_80011B1C();
            } while (fn_80017464() == 0);
            fn_800160B8(fn_800160C8());
            fn_800160D0(1);
            fn_80015D0C();
            fn_80017184();
            if (fn_800160B0() != -2) {
                continue;
            }
            return;
        }
        fn_8000ED4C(lbl_803B4130 + 0x16);
        break;
    }
    }
    fn_80010DE8();
}
#pragma dont_inline off
s32 fn_800119AC(void) {
    extern s32 lbl_8056FCD0;
    return lbl_8056FCD0;
}

s32 fn_800119B4(void) {
    extern s32 lbl_8056FCD4;
    return lbl_8056FCD4;
}

void fn_800119BC(void) {
    s32 fn_800193A4();
    void fn_80019518();
    M2C_UNK fn_8031B9B0();
    extern s32 lbl_8056FCD8;

    if (lbl_8056FCD8 == 0) {
        if (fn_800193A4() != 0) {
            fn_8031B9B0();
        } else {
            fn_80019518();
            lbl_8056FCD8 = 1;
        }
    }
}

void fn_80011A04(void) {
    extern s32 lbl_8056FCDC;
    if ((s32) lbl_8056FCDC == 0) {
        lbl_8056FCDC = 1;
    }
}

void fn_80011A1C(void) {
    M2C_UNK fn_80355070(void (*)(void));
    M2C_UNK fn_80355160(void (*)(void));
    void fn_800119BC(void);
    void fn_80011A04(void);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;

    lbl_8056FCD8 = 0;
    lbl_8056FCDC = 0;
    lbl_8056FCE0 = 0;
    lbl_8056FCE8 = 0;
    fn_80355070(fn_800119BC);
    fn_80355160(fn_80011A04);
}

void fn_80011A64(void) {
    M2C_UNK fn_80011B58();
    M2C_UNK fn_80352120(s32);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCD8 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_80352120(0);
    }
}

void fn_80011AA4(void) {
    M2C_UNK fn_80352000();
    M2C_UNK fn_80011B58();
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCDC != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_80352000();
    }
}

void fn_80011AE0(void) {
    M2C_UNK OSReturnToMenu();
    M2C_UNK fn_80011B58();
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE0 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        OSReturnToMenu();
    }
}

void fn_80011B1C(void) {
    M2C_UNK fn_80011B58();
    M2C_UNK fn_803524D0();
    extern s32 lbl_8056FCE4;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE4 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_803524D0();
    }
}

M2C_UNK fn_80011B58() {
    void fn_80313320(void);
    void fn_802BC5F0(s32);
    void fn_802BC460(void);
    void fn_802BB4A0(void);
    s32 fn_802939F0(void);
    void fn_802946E0(void);
    void fn_802A7A50(void);
    void fn_802C3350(s32, s32);
    void fn_802D3430(s32);
    void fn_8035A520(void);
    s32 var_r31;

    fn_80313320();
    fn_802BC5F0(1);
    fn_802BC460();
    fn_802BB4A0();
    fn_802939F0();
    fn_802946E0();
    fn_802A7A50();
    for (var_r31 = 0; var_r31 < 4; var_r31++) {
        fn_802C3350(var_r31, 0);
    }
    fn_802D3430(0);
    fn_8035A520();
}

void fn_80011BC4(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_80012208(void *, s32);
    extern s32 lbl_8056FCF0;
    void *var_r3;

    var_r3 = fn_8001787C(0x7A0);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_80012208(var_r3, arg0);
    }
    lbl_8056FCF0 = (s32) var_r3;
}

void fn_80011C08(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80012EFC(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012EFC(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

s32 fn_80011C24(void) {
    extern s32 lbl_8056FCF0;
    return M2C_FIELD(lbl_8056FCF0, s32 *, 0x48) != 0;
}

void fn_80011C3C(s32 arg0) {
    M2C_UNK fn_80012CC4(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012CC4(lbl_8056FCF0, arg0);
}

void fn_80011C48(void) {
    M2C_UNK fn_80344310();
    fn_80344310();
}

void fn_80011C4C(void) {
    M2C_UNK fn_80014458(s32);
    extern s32 lbl_8056FCF0;
    fn_80014458(lbl_8056FCF0);
}

void fn_80011C54(s32 arg0) {
    void fn_80012F2C(void *, s32);
    extern s32 lbl_8056FCF0;

    fn_80012F2C((void *) lbl_8056FCF0, arg0);
}

void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80012F34(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012F34(lbl_8056FCF0, arg0, arg1, arg2, arg3);
}

void fn_80011C84(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800131D8(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800131D8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

void fn_80011CA0(s32 arg0) {
    void fn_80013358(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013358(lbl_8056FCF0, arg0);
}

void fn_80011CAC(s32 arg0, s32 arg1) {
    void fn_80013384(void *, s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013384((void *) lbl_8056FCF0, arg0, arg1);
    }
}

void fn_80011CD0(s32 arg0) {
    M2C_UNK fn_800133BC(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800133BC(lbl_8056FCF0, arg0);
}

void fn_80011CDC(s32 arg0) {
    M2C_UNK fn_8001340C(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_8001340C(lbl_8056FCF0, arg0);
}

void fn_80011CE8(s32 arg0, f32 farg0) {
    M2C_UNK fn_8001345C(s32, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_8001345C(lbl_8056FCF0, arg0, farg0);
}

s32 fn_80011CF4(s32 arg0) {
    f32 fn_80013480(s32, s32);
    extern s32 lbl_8056FCF0;

    return fn_80013480(lbl_8056FCF0, arg0);
}

s32 fn_80011D28(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    if ((arg0 != 0) && (arg1 != 0)) {
        lbl_8056FCF4 = arg0;
        lbl_8056FCF8 = arg1;
        return 1;
    }
    return 0;
}

void fn_80011D50(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800136A8(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800136A8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

void fn_80011D6C(s32 arg0) {
    M2C_UNK fn_80013708(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013708(lbl_8056FCF0, arg0);
}

void fn_80011D78(void) {
    M2C_UNK fn_80013854(s32);
    extern s32 lbl_8056FCF0;
    fn_80013854(lbl_8056FCF0);
}

void fn_80011D80(void) {
    M2C_UNK fn_800137A0(s32);
    extern s32 lbl_8056FCF0;
    fn_800137A0(lbl_8056FCF0);
}

void fn_80011D88(s32 arg0) {
    void fn_8001382C(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_8001382C(lbl_8056FCF0, arg0);
}

void fn_80011D94(void) {
    M2C_UNK fn_80013848(s32);
    extern s32 lbl_8056FCF0;
    fn_80013848(lbl_8056FCF0);
}

void fn_80011D9C(void) {
    M2C_UNK fn_80013860(s32);
    extern s32 lbl_8056FCF0;
    fn_80013860(lbl_8056FCF0);
}

void fn_80011DA4(void) {
    M2C_UNK fn_800138DC(s32);
    extern s32 lbl_8056FCF0;
    fn_800138DC(lbl_8056FCF0);
}

void fn_80011DAC(s32 arg0) {
    void fn_800138F0(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800138F0(lbl_8056FCF0, arg0);
}

void fn_80011DB8(void) {
    M2C_UNK fn_80013970(void *);
    extern s32 lbl_8056FCF0;

    fn_80013970((void *) lbl_8056FCF0);
}

void fn_80011DC0(s32 arg0, f32 farg0) {
    void fn_80013978(void *, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013978((void *) lbl_8056FCF0, arg0, farg0);
}

s32 fn_80011DCC(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCFC;
    extern s32 lbl_8056FD00;
    if ((arg0 == 0) || (arg1 == 0)) {
        return 0;
    }
    lbl_8056FCFC = arg0;
    lbl_8056FD00 = arg1;
    return 1;
}

void fn_80011DF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void OSReport(const char *, ...);
    s32 fn_80013B70(s32, s32, s32, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_8056FCF0;

    OSReport(lbl_803B6F6C + 0x15, arg0, arg1, arg2, arg3);
    fn_80013B70(lbl_8056FCF0, arg0, arg2, arg3);
}

void fn_80011E6C(s32 arg0) {
    void OSReport(const char *, ...);
    void fn_80013BF8(void *, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_8056FCF0;

    OSReport(lbl_803B6F6C + 0x48, arg0);
    fn_80013BF8((void *) lbl_8056FCF0, arg0);
}

void fn_80011EB8(s32 arg0) {
    M2C_UNK fn_80013C0C(s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013C0C(lbl_8056FCF0, arg0);
    }
}

void fn_80011ED4(s32 arg0) {
    M2C_UNK fn_80013C34(s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013C34(lbl_8056FCF0, arg0);
    }
}

s32 fn_80011EF0(s32 arg0) {
    s32 fn_80013C5C(void *, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        return fn_80013C5C((void *) lbl_8056FCF0, arg0);
    }
    return 0;
}

void fn_80011F10(s32 arg0) {
    M2C_UNK fn_80013C84(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013C84(lbl_8056FCF0, arg0);
}

void fn_80011F1C(s32 arg0, f32 farg0) {
    M2C_UNK fn_80013D00(s32, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013D00(lbl_8056FCF0, arg0, farg0);
}

void fn_80011F28(s32 arg0) {
    f32 fn_80013D24(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013D24(lbl_8056FCF0, arg0);
}

void fn_80011F34(s32 arg0, f32 farg0, f32 farg1) {
    void fn_80013DC4(void *, s32, f32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013DC4((void *)lbl_8056FCF0, arg0, farg0, farg1);
}

void fn_80011F40(f32 farg0) {
    M2C_UNK fn_80013ECC(s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013ECC(lbl_8056FCF0, farg0);
}

s32 fn_80011F48(s32 arg0, s32 arg1) {
    s32 fn_80013F1C(s32, s32, s32);
    extern s32 lbl_8056FCF0;

    return fn_80013F1C(lbl_8056FCF0, arg0, arg1);
}

void fn_80011F5C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80013F94(s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013F94(lbl_8056FCF0, arg0, arg1, arg2);
}

void fn_80011F78(s32 arg0) {
    M2C_UNK fn_800140C0(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800140C0(lbl_8056FCF0, arg0);
}

void fn_80011F84(s32 arg0) {
    M2C_UNK fn_800140E4(s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_800140E4(lbl_8056FCF0, arg0);
    }
}

void fn_80011FA0(s32 arg0) {
    M2C_UNK fn_80014194(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014194(lbl_8056FCF0, arg0);
}

void fn_80011FAC(s32 arg0, f32 farg0) {
    M2C_UNK fn_80013F94(s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    extern const f32 lbl_80570E48;
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E50;
    extern const f32 lbl_80570E54;
    extern const f32 lbl_80570E58;
    s32 var_r5;

    var_r5 = 0x5B2;
    if (farg0 >= lbl_80570E48) {
        var_r5 = 0x5B3;
    } else if (farg0 >= lbl_80570E4C) {
        var_r5 = 0x5B2;
    } else if (farg0 >= lbl_80570E50) {
        var_r5 = 0x5B4;
    } else if (farg0 >= lbl_80570E54) {
        var_r5 = 0x5B5;
    } else if (farg0 >= lbl_80570E58) {
        var_r5 = 0x5B6;
    }
    fn_80013F94(lbl_8056FCF0, arg0, var_r5, 0);
}

void fn_80012034(s32 arg0) {
    void fn_800141A4(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800141A4(lbl_8056FCF0, arg0);
}

void fn_80012040(s32 arg0, s32 arg1) {
    void fn_800141C4(s32, s32, s32);
    extern s32 lbl_8056FCF0;

    fn_800141C4(lbl_8056FCF0, arg0, arg1);
}

s32 fn_80012054(s32 arg0) {
    u32 fn_800145BC(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    extern u32 lbl_8043B348[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8;
    (p + len)[-4] = '\0';
    temp_r3 = fn_800145BC(p);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == lbl_8043B348[i]) {
            var_r31 = lbl_803B5D08[i].b;
            break;
        }
    }
    return var_r31;
}

s32 fn_800120F4(s32 arg0) {
    u32 fn_800145BC(char *);
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    extern u32 lbl_8043B348[];
    char sp8[64];
    s32 var_r31;
    s32 i;
    u32 temp_r3;
    u32 len;
    char *p;

    var_r31 = 0x1869F;
    strcpy(sp8, (const char *) arg0);
    len = strlen(sp8);
    p = sp8;
    (p + len)[-4] = '\0';
    temp_r3 = fn_800145BC(p);
    for (i = 0; i < 0x180; i++) {
        if (temp_r3 == lbl_8043B348[i]) {
            var_r31 = lbl_803B5D08[i].c;
            break;
        }
    }
    return var_r31;
}

s32 fn_80012194(u32 arg0) {
    extern const Unk803B5D08 lbl_803B5D08[0x180];
    s32 i;
    s32 ret;

    ret = 99999;
    for (i = 0; i < 0x180; i++) {
        if (arg0 == lbl_803B5D08[i].b) {
            ret = lbl_803B5D08[i].c;
            break;
        }
    }
    return ret;
}

void fn_800121E8(void) {
    M2C_UNK fn_800141E4(s32);
    extern s32 lbl_8056FCF0;
    fn_800141E4(lbl_8056FCF0);
}

void fn_800121F0(s32 arg0) {
    M2C_UNK fn_80014218(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014218(lbl_8056FCF0, arg0);
}

void fn_800121FC(s32 arg0) {
    M2C_UNK fn_80014264(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80014264(lbl_8056FCF0, arg0);
}

void fn_800124F4(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_80012500(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_802A6B00(s32);

    if (arg0 != 0) {
        fn_802A6B00(arg0);
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *fn_80012554(void *arg0, s32 arg1) {
 M2C_UNK fn_80215728(void *, void *, s32, s32);
 M2C_UNK fn_802A6BA0(void *, s32);
 M2C_UNK fn_802A44F0(void *, s32);
 M2C_UNK fn_8029B810(void *, s32);
 if (arg0) {
 M2C_FIELD(arg0, void **, 0x10) = lbl_803DFC78;
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x44C));
 M2C_FIELD(arg0,s32 *,0x44C)=0;
 M2C_FIELD(arg0,s32 *,0x448)=0;
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x440));
 M2C_FIELD(arg0,s32 *,0x440)=0;
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x444));
 M2C_FIELD(arg0,s32 *,0x444)=0;
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x128));
 M2C_FIELD(arg0,s32 *,0x128)=0;
 fn_80215728((u8 *)arg0+0x418,fn_80012500,4,8);
 fn_802A6BA0((u8 *)arg0+0x3CC,-1);
 fn_802A44F0((u8 *)arg0+0x2E0,-1);
 fn_8029B810((u8 *)arg0+0x154,-1);
 fn_80017824(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_80012638(void *arg0) {
VTask *obj = (VTask *)arg0;
switch(M2C_FIELD(arg0,u32 *,0x34)) {
case 0:
fn_80013BF8(arg0,0);
fn_80013358((s32)arg0,0);
fn_80013358((s32)arg0,1);
M2C_FIELD(arg0,s32 *,0x3C)=0;
M2C_FIELD(arg0,u32 *,0x34)++;
break;
case 1:
obj->v03();
obj->v07();
if(M2C_FIELD(arg0,s32 *,0x38) && fn_803B0F64()==0) {
if(M2C_FIELD(arg0,DelObj10 **,0x44)) {
delete M2C_FIELD(arg0,DelObj10 **,0x44);
M2C_FIELD(arg0,DelObj10 **,0x44)=0;
}
M2C_FIELD(arg0,u32 *,0x34)++;
} else break;
case 2: return 1;
}
return 0;
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_80012C40(void *arg0) {
    VBase48 *temp_r4;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0xB8) - 4) <= 1U) {
        temp_r4 = M2C_FIELD(arg0, VBase48 **, 0x6C);
        if (temp_r4 != NULL && M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0), s32 *, 4) & 0x20000000) {
                temp_r4->v04();
            }
        }
    }
}
#pragma cplusplus reset
void fn_80012C90(void) {

}

s32 fn_80012C94(s32 arg0, s32 arg1) {
    void fn_8037D40C(s32, void *, s32);
    u8 sp8[0x28];

    fn_8037D40C(arg1, sp8, 0);
    return M2C_FIELD(sp8, s32 *, 0x18);
}

M2C_UNK fn_80012CC4(s32 arg0, s32 arg1) {
    s32 fn_802939F0(void);
    M2C_UNK fn_80294130(s32, s32);

    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    if (arg1 == 0) {
        fn_80294130(fn_802939F0(), 3);
    } else {
        fn_80294130(fn_802939F0(), 0);
    }
}

#pragma push
#pragma auto_inline off
void fn_80012D08(void *arg0, s32 arg1) {
    M2C_UNK fn_80230C80(void *);

    if (arg1 == 0) {
        arg0 = M2C_FIELD((u8 *) arg0 + (arg1 * 0x118), void **, 0x680);
        if (arg0 != NULL) {
            fn_80230C80(arg0);
        }
    }
}

void fn_80012D2C(void *arg0) {
    extern const f32 lbl_80570E5C;
    s32 fn_80230D1C(s32);
    void fn_80012DF4(s32, s32, f32);
    f32 zero = lbl_80570E5C;
    s32 *h = (s32 *) ((u8 *) arg0 + 0x680);
    f32 speed;
    f32 v;

    if (*h != 0 && fn_80230D1C(*h) == 3) {
        speed = M2C_FIELD(arg0, f32 *, 0x694);
        if (zero != speed) {
            v = M2C_FIELD(arg0, f32 *, 0x68C);
            v += speed;
            if (speed > zero) {
                if (v >= M2C_FIELD(arg0, f32 *, 0x690)) {
                    v = M2C_FIELD(arg0, f32 *, 0x690);
                    M2C_FIELD(arg0, f32 *, 0x694) = zero;
                }
            } else if (speed < zero) {
                if (v <= M2C_FIELD(arg0, f32 *, 0x690)) {
                    v = M2C_FIELD(arg0, f32 *, 0x690);
                    M2C_FIELD(arg0, f32 *, 0x694) = zero;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x68C) = v;
            fn_80012DF4((s32) arg0, (s32) h, v);
        }
    }
}

void fn_80012DF4(s32 arg0, s32 arg1, f32 farg0) {
    s32 fn_80012E54(s32, f32);
    void fn_802315AC(s32, s32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    if (farg0 > lbl_80570E4C) {
        farg0 = lbl_80570E4C;
    }
    if (farg0 < lbl_80570E5C) {
        farg0 = lbl_80570E5C;
    }
    if (arg1 != 0) {
        fn_802315AC(*(s32 *) arg1, fn_80012E54(arg0, farg0));
    }
}

s32 fn_80012E54(s32 arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    f32 t;
    f32 val;

    t = lbl_80570E4C - farg0;
    if (lbl_80570E5C == farg0) {
        val = M2C_FIELD(arg0, s32 *, 0x798);
    } else {
        val = (s32) (t * (t * (M2C_FIELD(arg0, s32 *, 0x798) - M2C_FIELD(arg0, s32 *, 0x79C))) + M2C_FIELD(arg0, s32 *, 0x79C));
    }
    return val;
}

M2C_UNK fn_80012EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x58) = ((s32 *) arg3)[0];
    M2C_FIELD(arg0, s32 *, 0x5C) = ((s32 *) arg3)[1];
    M2C_FIELD(arg0, s32 *, 0x60) = ((s32 *) arg3)[2];
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

#pragma pop

void fn_80012F2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
}

#pragma global_optimizer off
s32 fn_80012F34(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 sprintf(char *,const char *,...);
void fn_80013384(void *,s32,s32);
s32 fn_80230D1C(s32);
M2C_UNK fn_80230050(s32,void *);
M2C_UNK fn_8023137C(s32,s32,s32);
M2C_UNK fn_80013D00(s32,s32,f32);
extern char lbl_803B6F6C[];
extern const f32 lbl_80570E4C,lbl_80570E5C;
char *p=(char *)arg0;
char *dest;
s32 result=-1;
u32 i=0;
do {
 if(fn_80230D1C(M2C_FIELD(p,s32 *,0x450))==5 || fn_80230D1C(M2C_FIELD(p,s32 *,0x450))==0) {
 result=i*0x118;
 dest=(char *)arg0+result+0x468;
 sprintf(dest,lbl_803B6F6C+0x61,arg1,arg2);
 fn_80230050(M2C_FIELD((char *)arg0+result,s32 *,0x450),(char *)arg0+result+0x468);
 fn_80013384((void *)arg0,i,arg3);
 if(M2C_FIELD(arg0,s32 *,0x40)==0) {
 p=(char *)arg0+result;
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),0,0);
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),1,0);
 } else {
 p=(char *)arg0+result;
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),0,-128);
 fn_8023137C(M2C_FIELD(p,s32 *,0x450),1,-128);
 }
 M2C_FIELD((char *)arg0+result,f32 *,0x45C)=lbl_80570E4C;
 M2C_FIELD((char *)arg0+result,f32 *,0x464)=lbl_80570E5C;
 fn_80013D00((s32)arg0,i,(f32)(f64)lbl_80570E4C);
 result=i; break;
 }
 i++; p+=0x118;
} while(i<2);
return result;
}
#pragma global_optimizer reset
s32 fn_8001307C(void *arg0, u32 arg1) {
    s32 fn_80013128(void *, u32 *, s32, s32, u32);
    u32 fn_8037EF34(u32);
    u8 *header;
    u32 magic;
    u32 raw;
    u32 offset;

    magic = *M2C_FIELD(arg0, u32 **, 0x4C);
    if (magic != fn_8037EF34(0x414C5354)) {
        return -1;
    }
    header = M2C_FIELD(arg0, u8 **, 0x4C);
    raw = M2C_FIELD(header, u32 *, 8);
    offset = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    raw = *(u32 *) (header + offset);
    return fn_80013128(arg0, (u32 *) (header + offset + 4), 0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)), arg1);
}

s32 fn_80013128(void *arg0, u32 *table, s32 base, s32 count, u32 key) {
    u32 raw;
    s32 half;
    u32 value;
    s32 mid;

    if (count == 0) {
        return -1;
    }
    if (count == 1) {
        return key == table[base] ? base : -1;
    }
    raw = table[base];
    if (key == (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
        return base;
    }
    half = count / 2;
    mid = base + half;
    raw = table[mid];
    value = ((raw << 8) & 0xFF0000) | (raw << 24) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (key < value) {
        return fn_80013128(arg0, table, base, half, key);
    }
    if (key > value) {
        return fn_80013128(arg0, table, mid, count - half, key);
    }
    return mid;
}

#pragma global_optimizer off
s32 fn_800131D8(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void fn_80013384(void *,s32,s32);
s32 fn_80230D1C(s32);
M2C_UNK fn_8022FEF4(s32,s32,s32);
M2C_UNK fn_8023137C(s32,s32,s32);
M2C_UNK fn_80013D00(s32,s32,f32);
s32 fn_803763C0(void *);
extern const f32 lbl_80570E4C,lbl_80570E5C;
char *p;
s32 result=-1;
s32 index;
u32 i;
void *data=M2C_FIELD(arg0,void**,0x44);
if(!data) return -1;
if(!M2C_FIELD(arg0,s32*,0x4C)) return -1;
if(!fn_803763C0(data)) return -1;
index=fn_8001307C((void*)arg0,arg1);
if(index<0) return -1;
p=(char*)arg0;
i=0;
do {
if(fn_80230D1C(M2C_FIELD(p,s32*,0x450))==5 || fn_80230D1C(M2C_FIELD(p,s32*,0x450))==0) {
result=i*0x118;
p=(char*)arg0+result;
fn_8022FEF4(M2C_FIELD(p,s32*,0x450),M2C_FIELD(M2C_FIELD(arg0,void**,0x44),s32*,0x28),index);
fn_80013384((void*)arg0,i,arg2);
if(M2C_FIELD(arg0,s32*,0x40)==0) {
fn_8023137C(M2C_FIELD(p,s32*,0x450),0,0);
fn_8023137C(M2C_FIELD(p,s32*,0x450),1,0);
} else {
fn_8023137C(M2C_FIELD(p,s32*,0x450),0,-128);
fn_8023137C(M2C_FIELD(p,s32*,0x450),1,-128);
}
M2C_FIELD((char*)arg0+result,f32*,0x45C)=lbl_80570E4C;
M2C_FIELD((char*)arg0+result,f32*,0x464)=lbl_80570E5C;
fn_80013D00(arg0,i,(f32)(f64)lbl_80570E4C);
result=i; break;
}
i++; p+=0x118;
} while(i<2);
return result;
}
#pragma global_optimizer reset
void fn_80013358(s32 arg0, s32 arg1) {
    M2C_UNK fn_80230C80(void *);
    void *temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = M2C_FIELD((u8 *) arg0 + arg1 * 0x118, void **, 0x450);
    if (temp != NULL) {
        fn_80230C80(temp);
        return;
    }
}

void fn_80013384(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80231B9C(s32, s32);
    s32 temp;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    temp = M2C_FIELD((u8 *) arg0 + arg1 * 0x118, s32 *, 0x450);
    if (temp != 0) {
        fn_80231B9C(temp, arg2 != 0);
        return;
    }
}

M2C_UNK fn_800133BC(s32 arg0, s32 arg1) {
    s32 fn_80230D1C(s32);

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    arg0 = M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450);
    if (arg0 == 0) {
        return;
    }
    return fn_80230D1C(arg0) == 3;
}

M2C_UNK fn_8001340C(s32 arg0, s32 arg1) {
    s32 fn_80230D1C(s32);

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    arg0 = M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450);
    if (arg0 == 0) {
        return;
    }
    return fn_80230D1C(arg0) == 5;
}

M2C_UNK fn_8001345C(s32 arg0, s32 arg1, f32 farg0) {
    void fn_80012DF4(s32, s32, f32);

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 2) {
        return;
    }
    fn_80012DF4(arg0, arg0 + arg1 * 0x118 + 0x450, farg0);
}

f32 fn_80013480(s32 arg0, s32 arg1) {
    s32 fn_80231638(s32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    if (arg1 >= 0 && arg1 < 2) {
        s32 t = fn_80231638(M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x450));
        return lbl_80570E4C - fn_8039DF20((f32) (t - M2C_FIELD(arg0, s32 *, 0x79C)) / (f32) (M2C_FIELD(arg0, s32 *, 0x798) - M2C_FIELD(arg0, s32 *, 0x79C)));
    }
    return lbl_80570E5C;
}

s32 fn_80013520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *fn_803B0BC0(void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *fn_800BCC64(void *, s32, s32);
    M2C_UNK fn_800BCDF0(s32, s32);
    void fn_803B3008(void *, s32);
    void fn_803B2280(void *);
    M2C_UNK fn_803B0320(s32, f32);
    M2C_UNK fn_800137A0(s32);
    void fn_800138F0(s32, s32);
    s32 fn_8000FBD0(void);
    s32 fn_8021C530(s32, s32);
    extern char lbl_803B6F6C[];
    extern s32 lbl_803B6F50[7];
    extern const f32 lbl_80570E7C;
    typedef struct Tbl7 { s32 w[7]; } Tbl7;
    Tbl7 tbl;
    void *obj;
    void *buf;
    s32 *p;

    fn_800137A0(arg0);
    obj = (void *)fn_8000D760(0x1D0);
    if (obj != NULL) {
        obj = fn_803B0BC0(obj, 1, arg1, arg2);
        M2C_FIELD(arg0, void **, 0x6C) = obj;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) != -1) {
        buf = fn_8001787C(0x10C);
        if (buf != 0) {
            buf = fn_800BCC64(buf, arg0, (s32) M2C_FIELD(arg0, void **, 0x6C));
            M2C_FIELD(arg0, void **, 0xB0) = buf;
        }
        fn_800BCDF0((s32) buf, M2C_FIELD(arg0, s32 *, 0xB4));
    }
    fn_803B3008(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0), (s32) (lbl_803B6F6C + 0x67));
    fn_803B2280(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0));
    M2C_FIELD(arg0, s32 *, 0xB8) = 1;
    obj = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(arg0, s32 *, 0xBC) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg4;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = arg5;
    fn_803B0320((s32) obj, lbl_80570E7C);
    fn_800138F0(arg0, fn_8000FBD0());
    tbl = *(Tbl7 *) lbl_803B6F50;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0), s32 *, 0x15C) = 0;
    p = tbl.w;
    while (*p != 0) {
        if (fn_8021C530(arg2, *p) == 0) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0), s32 *, 0x15C) = 1;
            break;
        }
        p++;
    }
    return 1;
}

M2C_UNK fn_800136A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    s32 fn_80013520(s32, s32, s32, s32, s32, s32);
    s32 *entry;

    entry = (s32 *) lbl_8056FCF4;
    if (entry == NULL || lbl_8056FCF8 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    while (*entry != -1) {
        if (*entry == arg1) {
            return fn_80013520(arg0, lbl_8056FCF8, entry[1], entry[2], arg2, arg3);
        }
        entry += 3;
    }
    return 0;
}

M2C_UNK fn_80013708(s32 arg0, s32 arg1) {
    M2C_UNK fn_800BCDF0(s32, s32);
    M2C_UNK fn_803B20BC(s32, s32, s32);
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    s32 *temp_r5;
    s32 temp_r0;
    u8 *var_r6;

    temp_r5 = M2C_FIELD(arg0, s32 **, 0x6C);
    if (temp_r5 == NULL) {
        return 0;
    }
    for (var_r6 = (u8 *) lbl_8056FCF4; (temp_r0 = M2C_FIELD(var_r6, s32 *, 0)) != -1; var_r6 += 0xC) {
        if (temp_r0 == arg1) {
            fn_803B20BC(*temp_r5, lbl_8056FCF8, M2C_FIELD(var_r6, s32 *, 4));
            if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
                fn_800BCDF0(M2C_FIELD(arg0, s32 *, 0xB0), arg1);
            }
            return 1;
        }
    }
    return 0;
}

M2C_UNK fn_800137A0(s32 arg0) {
    M2C_UNK fn_800194F4();
    void **slot;
    void *p;

    slot = M2C_FIELD(arg0, void ***, 0x6C);
    if (slot != NULL) {
        CallObjV01(*slot);
        M2C_FIELD(arg0, void **, 0x6C) = NULL;
    }
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        CallVTask11(p);
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    fn_800194F4();
}

void fn_8001382C(s32 arg0, s32 arg1) {
    M2C_UNK fn_803B25D8(s32, s32);
    s32 *p = M2C_FIELD(arg0, s32 **, 0x6C);

    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
    if (p == NULL) {
        return;
    }
    fn_803B25D8(*p, arg1);
}

M2C_UNK fn_80013848(s32 arg0) {
    M2C_FIELD((void *) arg0, s32 *, 0xC4) = 1;
}

M2C_UNK fn_80013854(s32 arg0) {
    M2C_FIELD((void *) arg0, s32 *, 0xC4) = 0;
}

s32 fn_80013860(s32 arg0) {
    s32 fn_803B302C(s32);
    u32 state;

    state = M2C_FIELD(arg0, u32 *, 0xB8);
    if (state == 4) {
        return 1;
    }
    if (state == 3 && !(M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x6C), u32 *, 4) & 0x80000000)) {
        return 1;
    }
    if (state == 5 && fn_803B302C(*M2C_FIELD(arg0, s32 **, 0x6C)) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_800138DC(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8) == 5 ? 1 : 0;
}

void fn_800138F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803B033C(s32, s32);
    M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    M2C_UNK fn_803B0318(s32, f32);
    M2C_UNK fn_803B0320(s32, f32);
    extern const f32 lbl_80570E4C;
    extern s32 lbl_805709A0;
    f32 w;
    f32 h;

    w = lbl_80570E4C;
    h = lbl_80570E4C;
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_803B033C(M2C_FIELD(arg0, s32 *, 0x6C), arg1);
        fn_8036ED10(M2C_FIELD(lbl_805709A0, s32 *, 0x28), &w, &h);
        fn_803B0318(M2C_FIELD(arg0, s32 *, 0x6C), fn_80372FDC() / w);
        fn_803B0320(M2C_FIELD(arg0, s32 *, 0x6C), fn_80372FEC() / h);
    }
}

s32 fn_80013970(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x6C);
}

void fn_80013978(void *arg0, s32 arg1, f32 farg0) {
    s32 fn_80381544(f32);
    s32 fn_8038155C();
    f32 fn_80381560(s32);
    M2C_UNK fn_803B269C(s32, s32, void *);
    extern const f32 lbl_80570E80;
    extern const f32 lbl_80570E78;
    extern M2C_UNK lbl_8043B210[24];
    f32 scale;
    f32 denom;

    if (M2C_FIELD(arg0, void **, 0x6C) == NULL) {
        return;
    }
    if (farg0 < lbl_80570E80) {
        fn_803B269C(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x6C), s32 *, 0), fn_80381544((f32) arg1), (void *) M2C_FIELD(arg0, s32 *, 0x6C));
    } else {
        scale = (f32) (u32) lbl_8043B210[0];
        denom = scale * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, s32 *, 0xD0) = fn_8038155C(lbl_8043B210, lbl_8043B210[0], (lbl_80570E78 * farg0) / denom);
        M2C_FIELD(arg0, f32 *, 0xD4) = fn_80381560(arg1);
    }
}

#pragma global_optimizer off
s32 fn_80013A44(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
    s32 fn_80230D1C(s32);
    M2C_UNK fn_8022CFE0(s32,void *);
    M2C_UNK fn_80230050(s32,void *);
    M2C_UNK fn_80231B9C(s32,s32);
    M2C_UNK fn_8023137C(s32,s32,s32);
    M2C_UNK fn_80013D00(s32,s32,f32);
    s32 sprintf(char *,const char *,...);
    extern char lbl_803B6F6C[];
    extern const f32 lbl_80570E4C,lbl_80570E5C;
    if(fn_80230D1C(M2C_FIELD(arg0,s32*,0x680))==5 || fn_80230D1C(M2C_FIELD(arg0,s32*,0x680))==0)
        fn_80013BF8((void*)arg0,0);
    sprintf((char*)arg0+0x698,(char*)lbl_803B6F6C+0x61,arg1,arg2);
    if(arg4) fn_8022CFE0(M2C_FIELD(arg0,s32*,0x680),(u8*)arg0+0x698);
    else fn_80230050(M2C_FIELD(arg0,s32*,0x680),(u8*)arg0+0x698);
    fn_80231B9C(M2C_FIELD(arg0,s32*,0x680),arg3);
    if(M2C_FIELD(arg0,s32*,0x40)==0) {
        fn_8023137C(M2C_FIELD(arg0,s32*,0x680),0,0);
        fn_8023137C(M2C_FIELD(arg0,s32*,0x680),1,0);
    } else {
        fn_8023137C(M2C_FIELD(arg0,s32*,0x680),0,-128);
        fn_8023137C(M2C_FIELD(arg0,s32*,0x680),1,-128);
    }
    M2C_FIELD(arg0,f32*,0x68C)=lbl_80570E4C;
    M2C_FIELD(arg0,f32*,0x694)=lbl_80570E5C;
    fn_80013D00((s32)arg0,0,lbl_80570E4C);
    return 0;
}
#pragma global_optimizer reset
s32 fn_80013B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FCFC;
    extern s32 lbl_8056FD00;
    s32 fn_80013A44(s32, s32, s32, s32, s32);
    s32 *entry;
    s32 i;
    s32 found;

    if (lbl_8056FCFC == 0 || lbl_8056FD00 == 0) {
        return -1;
    }
    entry = (s32 *) lbl_8056FCFC;
    i = 0;
    found = 0;
    while (*entry != -1) {
        if (arg1 == *entry) {
            found = 1;
            break;
        }
        entry += 4;
        i++;
    }
    if (found == 0) {
        return -1;
    }
    return fn_80013A44(arg0, lbl_8056FD00, ((s32 *) lbl_8056FCFC)[i * 4 + 1], arg2, arg3);
}

void fn_80013BF8(void *arg0, s32 arg1) {

    if (arg1 == -1) {
        fn_80012D08(arg0, 0);
        return;
    }
    fn_80012D08(arg0, arg1);
}

M2C_UNK fn_80013C0C(s32 arg0, s32 arg1) {
    s32 fn_80231B9C(s32, s32);
    s32 p;
    s32 temp;

    if (arg1 == 0) {
        p = arg0 + arg1 * 0x118;
        temp = M2C_FIELD(p, s32 *, 0x680);
        if (temp != 0) {
            fn_80231B9C(temp, 0);
        }
    }
}

M2C_UNK fn_80013C34(s32 arg0, s32 arg1) {
    s32 fn_80231B9C(s32, s32);
    s32 p;
    s32 temp;

    if (arg1 == 0) {
        p = arg0 + arg1 * 0x118;
        temp = M2C_FIELD(p, s32 *, 0x680);
        if (temp != 0) {
            fn_80231B9C(temp, 1);
        }
    }
}

s32 fn_80013C5C(void *arg0, s32 arg1) {
    s32 fn_80231E98(s32);
    s32 temp;

    if (arg1 == 0) {
        temp = M2C_FIELD((char *) arg0 + arg1 * 0x118, s32 *, 0x680);
        if (temp != 0) {
            return fn_80231E98(temp);
        }
    }
    return 0;
}

s32 fn_80013C84(s32 arg0, s32 arg1) {
    s32 fn_80230D1C(s32);
    s32 fn_80231E98(s32);
    s32 var_r30;
    s32 var_r3;
    s32 temp_r31;

    var_r3 = arg0;
    if (arg1 < 0) {
    } else if (arg1 >= 2) {
    } else {
        temp_r31 = var_r3 + arg1 * 0x118;
        var_r3 = M2C_FIELD(temp_r31, s32 *, 0x680);
        if (var_r3 != 0) {
            var_r30 = fn_80230D1C(var_r3);
            var_r3 = fn_80231E98(M2C_FIELD(temp_r31, s32 *, 0x680));
        }
    }
    if (var_r3 == 1 && var_r30 == 3) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80013D00(s32 arg0, s32 arg1, f32 farg0) {
    void fn_80012DF4(s32, s32, f32);
    s32 *p;

    if (arg1 == 0) {
        p = (s32 *) (arg0 + arg1 * 0x118 + 0x680);
        if (*p != 0) {
            fn_80012DF4(arg0, (s32) p, farg0);
        }
    }
}
#pragma pop

f32 fn_80013D24(s32 arg0, s32 arg1) {
    s32 fn_80231638(s32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;
    s32 t;

    if (arg1 == 0 && M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x680) != 0) {
        t = fn_80231638(M2C_FIELD(arg0 + arg1 * 0x118, s32 *, 0x680));
        return lbl_80570E4C - fn_8039DF20((f32) (t - M2C_FIELD(arg0, s32 *, 0x79C)) / (f32) (M2C_FIELD(arg0, s32 *, 0x798) - M2C_FIELD(arg0, s32 *, 0x79C)));
    }
    return lbl_80570E5C;
}

#pragma global_optimizer off
void fn_80013DC4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
s32 fn_8038155C();
extern const f32 lbl_80570E4C, lbl_80570E5C, lbl_80570E78;
extern s32 lbl_8043B210[24];
f32 prev;
void *p;
s32 off;
f32 scale;
f32 denom;
if (farg0 > lbl_80570E4C) farg0 = lbl_80570E4C;
if (farg0 < lbl_80570E5C) farg0 = lbl_80570E5C;
if (arg1 >= 0 && arg1 < 2) {
off=arg1*0x118; p=(u8*)arg0+off;
if (M2C_FIELD(p,s32*,0x680)) {
M2C_FIELD(p,f32*,0x690)=farg0*M2C_FIELD(arg0,f32*,0x150);
prev=M2C_FIELD(p,f32*,0x68C);
scale=(f32)(u32)lbl_8043B210[0];
denom=scale*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD((u8*)arg0+off,f32*,0x694)=(M2C_FIELD(p,f32*,0x690)-prev)/(f32)(u32)fn_8038155C(lbl_8043B210,(lbl_80570E78*farg1)/denom,scale);
}
}
}
#pragma global_optimizer reset
M2C_UNK fn_80013ECC(s32 arg0, f32 farg0) {
    extern const f32 lbl_80570E4C;
    extern const f32 lbl_80570E5C;

    M2C_FIELD(arg0, f32 *, 0x150) = farg0;
    if ((f32) (f64) farg0 > lbl_80570E4C) {
        M2C_FIELD(arg0, f32 *, 0x150) = lbl_80570E4C;
    }
    if (M2C_FIELD(arg0, f32 *, 0x150) < lbl_80570E5C) {
        M2C_FIELD(arg0, f32 *, 0x150) = lbl_80570E5C;
    }
    if (M2C_FIELD(arg0, s32 *, 0x680) != 0) {
        fn_80013D00(arg0, 0, M2C_FIELD(arg0, f32 *, 0x150) * M2C_FIELD(arg0, f32 *, 0x68C));
    }
}

s32 fn_80013F1C(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_802A6530(s32, s32, s32, s32);
    s32 fn_802A66A0(s32);
    s32 var_r31;

    var_r31 = 1;
    if (fn_802A66A0(arg0 + 0x2E0) == 0) {
        var_r31 = fn_802A6530(arg0 + 0x2E0, arg1, arg0 + 0x3CC, arg2);
    }
    return var_r31;
}

s32 fn_80013F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_800142F0(void *);
s32 fn_802A77E0(void *,void *,s32,void *);
M2C_UNK fn_800140C0(s32,s32);
s32 opts[8];
s32 result;
opts[0]=0; opts[6]=0; opts[7]=0;
if(arg1) fn_800140C0((s32)arg0,(s32)arg1);
else {fn_800142F0((void *)arg0); fn_800140C0((s32)arg0,(s32)((u8*)arg0+M2C_FIELD(arg0,s32 *,0x43C)*4+0x418));}
opts[0]=4; opts[4]=arg3;
if(arg1) {
fn_800142F0((void *)arg0);
result=fn_802A77E0((u8*)arg0+0x2EC,(void *)arg1,arg2,opts);
((void **)((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x438)*4))[0x3F8/4]=(void *)arg1;
if(++M2C_FIELD(arg0,s32 *,0x438)>=8) M2C_FIELD(arg0,s32 *,0x438)=0;
} else {
result=fn_802A77E0((u8*)arg0+0x2EC,(u8*)arg0+M2C_FIELD(arg0,s32 *,0x43C)*4+0x418,arg2,opts);
if(++M2C_FIELD(arg0,s32 *,0x43C)>=8) M2C_FIELD(arg0,s32 *,0x43C)=0;
}
return result==0;
}

M2C_UNK fn_800140C0(s32 arg0, s32 arg1) {
    if ((void **) arg1 != NULL) {
        Release_800140C0(*(void **) arg1);
    }
}

M2C_UNK fn_800140E4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80298E00(void *, s32, s32);
    M2C_UNK fn_802A4D90(s32);
    s32 p;
    s32 flag;
    s32 i;
    void *q;

    flag = arg1 != 0;
    i = 0;
    p = arg0;
    do {
        q = M2C_FIELD(p, void **, 0x3F8);
        if (q != NULL) {
            q = *(void **) q;
            if (q != NULL) {
                if (q != NULL) {
                    fn_80298E00(q, flag, 1);
                }
            }
        }
        q = M2C_FIELD(p, void **, 0x418);
        if (q != NULL) {
            if (q != NULL) {
                fn_80298E00(q, flag, 1);
            }
        }
        i++;
        p += 4;
    } while (i < 8);
    fn_802A4D90(arg0 + 0x2E0);
}

s32 fn_80014194(s32 arg0, s32 arg1) {
    return *(s32 *) arg1 == 0;
}

void fn_800141A4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80299CA0(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        fn_80299CA0(*(void **) arg1, 0);
    }
}

void fn_800141C4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80299CA0(void *, s32);

    if ((void **) arg1 != NULL && *(void **) arg1 != NULL) {
        fn_80299CA0(*(void **) arg1, arg2);
    }
}

M2C_UNK fn_800141E4(s32 arg0) {
    s32 fn_802A6C90(s32);

    M2C_FIELD(arg0, s32 *, 0xD8) = fn_802A6C90(arg0 + 0x3CC);
}

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

M2C_UNK fn_80014218(s32 arg0, s32 arg1) {
    M2C_UNK fn_802A6CF0(s32);

    if (arg1 <= M2C_FIELD(arg0, s32 *, 0xD8)) {
        fn_802A6CF0(arg0 + 0x3CC);
        M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    }
}

M2C_UNK fn_80014264(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (M2C_FIELD(arg0, u32 *, 0x3F8) == (u32) arg1) {
            M2C_FIELD(arg0, u32 *, 0x3F8) = 0;
        }
        arg0 += 4;
    }
}

void fn_800142F0(void *arg0) {
Unk800142F0 *self=arg0;
s32 *p;
s32 i;
for(i=0;i<8;i++) {
p=self->slots[i];
if(p && *p==0) self->slots[i]=0;
}
if(self->slots[self->index]) {
for(i=0;i<8;i++) if(!self->slots[i]) { self->index=i; return; }
}
}

#pragma global_optimizer off
#pragma scheduling on
#pragma dont_inline on
M2C_UNK fn_80014458(s32 arg0) {
    void OSPanic(void *, s32, void *, ...);
    s32 fn_8000D7B8(s32);
    s32 fn_8029B8A0(void *, const char *);
    s32 fn_8029BB70(void *, void *, u32);
    s32 fn_802A25B0(void *);
    s32 fn_802A45B0(void *, void *, s32, s32, s32, u32);
    s32 fn_802A46C0(void *, void *);
    s32 fn_802A4810(void *, void *);
    s32 fn_802A6C10(void *, s32, s32);
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    extern s32 lbl_8056FD04;
    extern char lbl_803B6F6C[];
    s32 t1;
    s32 t2;
    s32 s;
    s32 y;

    if (lbl_8056FD04 == 0) {
        lbl_8056FD04 = 1;
        if (fn_8029B8A0((u8 *) arg0 + 0x154, lbl_803B6F6C + 0x74) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xE9B, lbl_803B6F6C + 0xA4);
        }
        t1 = M2C_FIELD(arg0, s32 *, 0x278);
        y = fn_8000D7B8(t1);
        M2C_FIELD(arg0, s32 *, 0x44C) = y;
        fn_8029BB70((u8 *) arg0 + 0x154, (void *) y, t1);
        t1 = fn_802A46C0((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154);
        t2 = fn_802A4810((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154);
        M2C_FIELD(arg0, s32 *, 0x440) = fn_8000D7B8(t1);
        s = fn_8000D7B8(t2);
        M2C_FIELD(arg0, s32 *, 0x444) = s;
        fn_802A45B0((u8 *) arg0 + 0x2E0, (u8 *) arg0 + 0x154, M2C_FIELD(arg0, s32 *, 0x440), t1, s, t2);
        if (fn_802A25B0((u8 *) arg0 + 0x154) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xEB0, lbl_803B6F6C + 0xD3);
        }
        M2C_FIELD(arg0, s32 *, 0x448) = fn_8000F660(0xB);
        if (fn_802A6C10((u8 *) arg0 + 0x3CC, M2C_FIELD(arg0, s32 *, 0x448), fn_8000F60C(0xB)) == 0) {
            OSPanic(lbl_803B6F6C + 0x91, 0xEBB, lbl_803B6F6C + 0xF6);
        }
    }
}
#pragma dont_inline off
#pragma scheduling reset
#pragma global_optimizer reset

u32 fn_800145BC(char *arg0) {
    u32 strlen(const char *);
    u32 i;
    u32 crc;
    u32 j;
    u32 len;

    len = strlen(arg0);
    crc = -1;
    for (i = 0; i < len; i++, arg0++) {
        crc ^= (u8) *arg0 << 24;
        for (j = 0; j < len; j++) {
            if (crc & 0x80000000) {
                crc = (crc << 1) ^ 0x04C11DB7;
            } else {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFF;
}

s32 fn_8001463C(void) {
    void fn_8037F9D8(void);
    void fn_8037F864(void *, s32);
    void *fn_8001480C(void *, s32);
    extern void *lbl_8043B948[4];
    s32 i;
    s32 j;
    void *obj;
    fn_8037F9D8();
    for (i = 0; i < 4; i++) {
        obj = (void *)fn_8000D760(0x218);
        if (obj != NULL)
            obj = fn_8001480C(obj, i);
        lbl_8043B948[i] = obj;
        if (obj == NULL)
            goto fail;
        fn_8037F864(obj, 3);
    }
    return 1;
fail:
    for (j = 0; j < 4 && lbl_8043B948[j] != NULL; j++) {
        DeleteObj10(lbl_8043B948[j]);
        lbl_8043B948[j] = NULL;
    }
    return 0;
}

void fn_80014718(void) {
    M2C_UNK fn_8037FA3C();
    extern void *lbl_8043B948[4];
    s32 i;

    for (i = 0; i < 4 && lbl_8043B948[i] != NULL; i++) {
        DeleteObj10(lbl_8043B948[i]);
        lbl_8043B948[i] = NULL;
    }
    fn_8037FA3C();
}

M2C_UNK fn_800147A0() {
    M2C_UNK fn_80014E60(void *);
    void fn_80014F44(void *);
    M2C_UNK fn_8037FAA4();
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *p;

    for (p = lbl_8056FD08; p != NULL; p = M2C_FIELD(p, ListNode214 **, 0x214)) {
        if (M2C_FIELD(p, s32 *, 0x1C0) != 0) {
            fn_80014E60(p);
        }
    }
    fn_8037FAA4();
    for (p = lbl_8056FD08; p != NULL; p = M2C_FIELD(p, ListNode214 **, 0x214)) {
        fn_80014F44(p);
    }
}

void *fn_8001480C(void *arg0, s32 arg1) {
    void fn_800148F4(void *, void *);
    M2C_UNK fn_8037EF38();
    extern u8 lbl_803DFCB0[];

    fn_8037EF38();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFCB0;
    fn_800148F4(arg0, lbl_803DFCB0);
    return arg0;
}

void *fn_80014850(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_8037EF38(void *);
    void fn_800148F4(void *, void *);
    s32 fn_80014B68(void *, s32, f32);
    void fn_80014B64();
    extern u8 lbl_803DFCB0[];

    fn_8037EF38(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFCB0;
    fn_800148F4(arg0, lbl_803DFCB0);
    if (arg2 == 0 || fn_80014B68(arg0, arg3, farg0) != 0) {
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    fn_80014B64(arg0);
    return arg0;
}

#pragma global_optimizer off
void fn_800148F4(void *arg0,void *arg1) {
extern ListNode214 *lbl_8056FD08;
extern const u8 lbl_803B70A0[];
extern s32 lbl_8043B210[24];
void *fn_8037EEDC(void *,s32,u32);
void *p,*next;
M2C_FIELD(arg0,s32 *,444)=0;
M2C_FIELD(arg0,s32 *,448)=0;
M2C_FIELD(arg0,s32 *,452)=0;
M2C_FIELD(arg0,s32 *,456)=0;
M2C_FIELD(arg0,s32 *,460)=0;
M2C_FIELD(arg0,s32 *,464)=0;
M2C_FIELD(arg0,s32 *,468)=0;
M2C_FIELD(arg0,s32 *,472)=0;
M2C_FIELD(arg0,s32 *,476)=0;
M2C_FIELD(arg0,f32 *,0x1e0)=lbl_80570E88;
M2C_FIELD(arg0,s32 *,492)=0;
M2C_FIELD(arg0,s32 *,488)=0;
M2C_FIELD(arg0,s32 *,528)=0;
M2C_FIELD(arg0,s32 *,532)=0;
M2C_FIELD(arg0,s32 *,512)=0;
M2C_FIELD(arg0,s32 *,524)=0;
fn_8037EEDC((u8 *)arg0+0x1f0,0,16);
p=lbl_8056FD08;
if(!p) lbl_8056FD08=(ListNode214 *)arg0;
else {
while((next=M2C_FIELD(p,void **,0x214))!=0) p=next;
M2C_FIELD(arg0,void **,0x210)=p;
M2C_FIELD(p,void **,0x214)=arg0;
}
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,const void **,0x1b0)=lbl_803B70A0;
M2C_FIELD(arg0,f32 *,0x2c)=(f32)(u32)lbl_8043B210[0];
M2C_FIELD(arg0,u16 *,152)=0;
M2C_FIELD(arg0,u16 *,154)=48;
M2C_FIELD(arg0,u16 *,156)=2;
M2C_FIELD(arg0,u16 *,158)=64;
M2C_FIELD(arg0,u32 *,164)=0;
M2C_FIELD(arg0,u32 *,160)=8;
M2C_FIELD(arg0,u32 *,172)=0;
M2C_FIELD(arg0,u32 *,168)=4;
M2C_FIELD(arg0,u16 *,112)=0;
M2C_FIELD(arg0,u16 *,114)=48;
M2C_FIELD(arg0,u16 *,116)=2;
M2C_FIELD(arg0,u16 *,118)=64;
M2C_FIELD(arg0,u32 *,124)=0;
M2C_FIELD(arg0,u32 *,120)=1;
M2C_FIELD(arg0,u32 *,132)=0;
M2C_FIELD(arg0,u32 *,128)=2;
M2C_FIELD(arg0,u16 *,232)=0;
M2C_FIELD(arg0,u16 *,234)=48;
M2C_FIELD(arg0,u16 *,236)=2;
M2C_FIELD(arg0,u16 *,238)=64;
M2C_FIELD(arg0,u32 *,244)=0;
M2C_FIELD(arg0,u32 *,240)=8;
M2C_FIELD(arg0,u32 *,252)=0;
M2C_FIELD(arg0,u32 *,248)=4;
M2C_FIELD(arg0,u16 *,192)=0;
M2C_FIELD(arg0,u16 *,194)=48;
M2C_FIELD(arg0,u16 *,196)=2;
M2C_FIELD(arg0,u16 *,198)=64;
M2C_FIELD(arg0,u32 *,204)=0;
M2C_FIELD(arg0,u32 *,200)=1;
M2C_FIELD(arg0,u32 *,212)=0;
M2C_FIELD(arg0,u32 *,208)=2;
M2C_FIELD(arg0,u16 *,312)=0;
M2C_FIELD(arg0,u16 *,314)=48;
M2C_FIELD(arg0,u16 *,316)=2;
M2C_FIELD(arg0,u16 *,318)=64;
M2C_FIELD(arg0,u32 *,324)=0;
M2C_FIELD(arg0,u32 *,320)=128;
M2C_FIELD(arg0,u32 *,332)=0;
M2C_FIELD(arg0,u32 *,328)=64;
M2C_FIELD(arg0,u16 *,272)=0;
M2C_FIELD(arg0,u16 *,274)=48;
M2C_FIELD(arg0,u16 *,276)=2;
M2C_FIELD(arg0,u16 *,278)=64;
M2C_FIELD(arg0,u32 *,284)=0;
M2C_FIELD(arg0,u32 *,280)=16;
M2C_FIELD(arg0,u32 *,292)=0;
M2C_FIELD(arg0,u32 *,288)=32;
}
#pragma global_optimizer reset
ListNode214 *fn_80014AC0(ListNode214 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80014B64();
    M2C_UNK fn_8037F1A8(void *, s32);
    extern u8 lbl_803DFCB0[];
    extern ListNode214 *lbl_8056FD08;
    ListNode214 *temp_r4;
    ListNode214 *temp_r5;

    if (arg0 != NULL) {
        temp_r5 = arg0->prev;
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFCB0;
        if (temp_r5 == NULL) {
            lbl_8056FD08 = arg0->next;
        } else {
            temp_r5->next = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
        fn_80014B64(arg0);
        fn_8037F1A8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80014B64(void) {
    M2C_UNK fn_80014C50();
    fn_80014C50();
}

#pragma dont_inline on
s32 fn_80014B68(void *arg0, s32 arg1, f32 farg0) {
M2C_UNK fn_80014C50();
void *fn_8037EEDC(void *, s32, u32);
s32 off;
u32 i;
void *p;
fn_80014C50(arg0);
M2C_FIELD(arg0,s32 *,0x200)=1;
M2C_FIELD(arg0,s32 *,0x204)=arg1;
M2C_FIELD(arg0,f32 *,0x208)=farg0;
p=(void *)fn_8000D7B8(0x18);
M2C_FIELD(arg0,void **,0x20C)=p;
if(p) {
fn_8037EEDC(p,0,0x18);
for(i=0,off=0;i<3;i++,off+=8) {
*(s32 *)(M2C_FIELD(arg0,u8 **,0x20C)+off)=fn_8000D7B8(M2C_FIELD(arg0,s32 *,0x204)*16);
if(!*(void **)(M2C_FIELD(arg0,u8 **,0x20C)+off)) goto fail;
fn_8037EEDC(*(void **)(M2C_FIELD(arg0,u8 **,0x20C)+off),0,M2C_FIELD(arg0,s32 *,0x204)*16);
}
return 1;
}
fail:
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
fn_80014C50(arg0);
return 0;
}
M2C_UNK fn_80014C50(void *arg0) {
    typedef struct {
        s32 a;
        s32 b;
    } Entry;
    u32 i;
    s32 obj;

    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    if (M2C_FIELD(arg0, Entry **, 0x20C) != NULL) {
        for (i = 0; i < 3 && (obj = M2C_FIELD(arg0, Entry **, 0x20C)[i].a) != 0; i++) {
            fn_8000D82C(obj);
        }
        fn_8000D82C((s32) M2C_FIELD(arg0, Entry **, 0x20C));
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    }
}

#pragma push
#pragma global_optimizer off
void fn_80014CDC(void *arg0) {
 s16 fn_8037F71C(void *,s32);
 u8 *p;
 Unk80014E60Entry *last;
 s32 i;
 u32 head,tail;
 if(M2C_FIELD(arg0,s32*,0x1D4)) {
 last=M2C_FIELD(arg0,Unk80014E60Entry**,0x1D0)-1;
 if(last->unk8==M2C_FIELD(arg0,u64*,0x48)) {
 p=(u8*)last;
 for(i=0;i<8;i++,p+=2) {
 if(M2C_FIELD(p,s16*,0x10)!=(s16)fn_8037F71C(arg0,i)) goto append;
 }
 last->unk0+=lbl_80570E98;
 return;
 }
 }
append:
 if(M2C_FIELD(arg0,s32*,0x1D4)) {
 head=M2C_FIELD(arg0,u32*,0x1CC);
 tail=M2C_FIELD(arg0,u32*,0x1D0);
 if(tail==head || tail-head==M2C_FIELD(arg0,u32*,0x1C8)-M2C_FIELD(arg0,u32*,0x1C4)) {
 M2C_FIELD(arg0,u32*,0x1CC)+=0x20;
 if(M2C_FIELD(arg0,u32*,0x1CC)>=M2C_FIELD(arg0,u32*,0x1C8)) M2C_FIELD(arg0,u32*,0x1CC)=M2C_FIELD(arg0,u32*,0x1C4);
 goto write;
 }
 }
 M2C_FIELD(arg0,s32*,0x1D4)+=0x20;
write:
 M2C_FIELD(arg0,u32*,0x1D0)+=0x20;
 if(M2C_FIELD(arg0,u32*,0x1D0)>M2C_FIELD(arg0,u32*,0x1C8)) M2C_FIELD(arg0,u32*,0x1D0)=M2C_FIELD(arg0,u32*,0x1C4)+0x20;
 p=M2C_FIELD(arg0,u8**,0x1D0)-0x20;
 M2C_FIELD(p,f32*,0)=lbl_80570E98;
 M2C_FIELD(p,u64*,8)=M2C_FIELD(arg0,u64*,0x48);
 for(i=0;i<8;i++,p+=2) M2C_FIELD(p,s16*,0x10)=fn_8037F71C(arg0,i);
}
#pragma pop
s32 fn_80014E60(void *ptr) {
Unk80014E60 *arg0 = ptr;
Unk80014E60Entry *p;
f32 sum = lbl_80570E88;
for (p=arg0->unk1D8; p<arg0->unk1DC; p++) {
sum += p->unk0;
if(sum > arg0->unk1E0) break;
}
if(p <= arg0->unk1DC) {
f32 next;
f32 end = arg0->unk1E4;
arg0->unk1E8 |= p->unk8;
next = arg0->unk1E0 + lbl_80570E98;
arg0->unk1F0[0]=p->unk10[0];
arg0->unk1F0[1]=p->unk10[1];
arg0->unk1F0[2]=p->unk10[2];
arg0->unk1F0[3]=p->unk10[3];
arg0->unk1F0[4]=p->unk10[4];
arg0->unk1F0[5]=p->unk10[5];
arg0->unk1F0[6]=p->unk10[6];
arg0->unk1F0[7]=p->unk10[7];
arg0->unk1E0 = next;
if(next > end) arg0->unk1C0=0;
return 0;
}
arg0->unk1C0=0;
return 1;
}

#pragma pop
void fn_80014F44(void *arg0) {
    void fn_80014CDC();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
            fn_80014CDC();
        }
        M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F0) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F2) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F4) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F6) = 0;
        M2C_FIELD(arg0, s16 *, 0x1F8) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FA) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FC) = 0;
        M2C_FIELD(arg0, s16 *, 0x1FE) = 0;
    }
}

u64 fn_800152F4(void *arg0) {
    u64 fn_8037F8F8(void *);
    return M2C_FIELD(arg0, u64 *, 0x1E8) | fn_8037F8F8(arg0);
}

s32 fn_80015330(void *arg0, s32 arg1) {
    s32 fn_8037F914(void *, s32);
    s16 val;

    val = *(s16 *) ((char *) arg0 + arg1 * 2 + 0x1F0);
    if (val == 0) {
        return fn_8037F914(arg0, arg1);
    }
    return val;
}

f32 fn_80015350(void *arg0, s32 arg1) {
 f32 value = lbl_80570E88;
 const Unk80015350Entry *entry = &lbl_803B7148[arg1];
 if (entry->unk4) {
  if (entry->unk8 != 0xFFFFFFFFULL && (M2C_FIELD(arg0,u64 *,0x48) & entry->unk8)) value = lbl_80570E98;
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL && (M2C_FIELD(arg0,u64 *,0x48) & entry->unk10)) value -= lbl_80570E98;
 } else {
  u32 low = M2C_FIELD(entry,u32 *,0xC);
 u32 high = M2C_FIELD(entry,u32 *,8);
 if ((high | (low ^ -1)) != 0) value = fn_8037F7C4(arg0);
  if (entry->unk0 && entry->unk10 != 0xFFFFFFFFULL) value -= fn_8037F7C4(arg0);
 }
 return value;
}

void *fn_80015480(void *arg0) {
    M2C_UNK fn_800177E8();
    extern M2C_UNK lbl_803DFCF0[14];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFCF0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x52455053;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    return arg0;
}

void *fn_80015504(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80015570();
    extern M2C_UNK lbl_803DFCF0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803DFCF0;
        fn_80015570(arg0, lbl_803DFCF0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80015570(void) {

}

s32 fn_80015868(void *arg0, s32 arg1, s32 *arg2) {
if (M2C_FIELD(arg0,s32*,0x34) && arg2 && arg1 && !M2C_FIELD(arg0,s32*,0x38)) {
M2C_FIELD(arg0,s32*,0x3C)=arg1;
M2C_FIELD(arg0,s32**,0x40)=arg2;
while(*arg2) {
arg2+=2;
M2C_FIELD(arg0,s32*,0x44)++;
}
if(M2C_FIELD(arg0,s32*,0x44)) {
M2C_FIELD(arg0,s32*,0x48)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x44)*4,0);
memset(M2C_FIELD(arg0,void**,0x48),0,M2C_FIELD(arg0,s32*,0x44)*4);
M2C_FIELD(arg0,s32*,0x4C)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x44)*4,0);
memset(M2C_FIELD(arg0,void**,0x4C),0,M2C_FIELD(arg0,s32*,0x44)*4);
} else {
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4C)=0;
}
M2C_FIELD(arg0,s32*,0x38)=1;
return 1;
}
return 0;
}

s32 fn_80015954(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

void fn_8001595C(void) {
    void fn_80016094(void *);
    extern s32 lbl_8056FD14;

    if (lbl_8056FD14 != 0) {
        fn_80016094((void *) lbl_8056FD14);
    }
}

#pragma push
#pragma dont_inline on
s32 fn_80015970(s32 a,s32 b) {
s32 fn_803AB584(s32);
void *fn_8001787C(s32);
void *fn_80015DA8(void *,s32,s32,s32);
extern f32 lbl_8056EC60;
extern s32 lbl_8056EC64,lbl_8056FD10,lbl_8056FD14,lbl_8056FD18,lbl_8056FD1C,lbl_8056FD20,lbl_8056FD24,lbl_8056FD28,lbl_8056FD2C;
extern char lbl_803B72F0[];
s32 p; void *q;
lbl_8056FD10=0;lbl_8056FD14=0;
lbl_8056EC60=fn_8000D5EC();lbl_8056EC64=a;
p=fn_8000D760(0x24);if(p) p=fn_803AB584(p);
lbl_8056FD10=p;
if(p) {
q=fn_8001787C(0x48);if(q) q=fn_80015DA8(q,lbl_8056FD10,a,b);
lbl_8056FD14=(s32)q;
if(q) {
lbl_8056FD1C=0;lbl_8056FD18=0;lbl_8056FD24=0;lbl_8056FD20=0;lbl_8056FD28=0;lbl_8056FD2C=0;
fn_8000ECA8(lbl_803B72F0);return 1;
}}
fn_8000ED4C(lbl_803B72F0+0x20);return 0;
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80015A54(void) {
    M2C_UNK fn_8000E998();
    M2C_UNK fn_800147A0();
    M2C_UNK fn_8035FCAC();
    M2C_UNK fn_8035FDFC();
    M2C_UNK fn_8035FE0C();
    M2C_UNK fn_80372DA8();

    fn_8000E998();
    fn_80372DA8();
    if (fn_8000F1C8() != 0) {
        fn_8035FE0C();
        fn_8035FCAC();
    } else {
        fn_8035FDFC();
    }
    fn_800147A0();
    fn_800106AC();
}

s32 fn_80015A9C(void) {
    void fn_8000E96C(void);
    void fn_803B0F10(void);
    void fn_803AB6AC(s32);
    void fn_803AB704(s32);
    void fn_800BC71C(void);
    void fn_8035FCF4(u32);
    void fn_803AB75C(s32);
    void fn_800BC730(void);
    void fn_8038C2B0(void);
    void fn_8038C740(void);
    void fn_803AB7BC(s32);
    s32 fn_803AB6A4(s32);
    void fn_803AB814(s32);
    void fn_803819B0(void);
    extern s32 lbl_8056FD10;
    extern s32 lbl_8056FD14;
    extern s32 lbl_8056FD28;
    extern s32 lbl_8056FD2C;
    s32 idx;
    void *obj;
    s32 result = 1;
    u32 i;
    struct VTask *task;

    if (lbl_8056FD10 != 0) {
        fn_8000E96C();
        fn_803B0F10();
        fn_803AB6AC(lbl_8056FD10);
        fn_803AB704(lbl_8056FD10);
        fn_800BC71C();
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFFFF0000);
        }
        fn_803AB75C(lbl_8056FD10);
        fn_800BC730();
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFF00FF00);
        }
        fn_8038C2B0();
        fn_8038C740();
        if (fn_8000FD38() != 0) {
            idx = fn_8000FC10() - 1;
            obj = (void *) fn_8000FBB0(idx);
            if (obj != 0) {
#pragma cplusplus on
                ((struct VObjTask *) obj)->v01(fn_8000FCC0(idx));
#pragma cplusplus reset
            }
        } else {
            for (i = 0; i < (u32) fn_8000FC10(); i++) {
                if (fn_8000FC7C(i) != 0) {
                    obj = (void *) fn_8000FBB0(i);
                    if (obj != 0) {
#pragma cplusplus on
                        ((struct VObjTask *) obj)->v01(fn_8000FCC0(i));
#pragma cplusplus reset
                    }
                }
            }
        }
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFF0000FF);
        }
        fn_803AB7BC(lbl_8056FD10);
        task = (struct VTask *) lbl_8056FD14;
        if (task != 0 && !(M2C_FIELD(task, u32 *, 4) & 0x80000000)) {
            lbl_8056FD28 = 1;
        }
        if (lbl_8056FD28 != 0) {
            switch (lbl_8056FD2C) {
            case 0:
#pragma cplusplus on
                task->v11();
#pragma cplusplus reset
                lbl_8056FD14 = 0;
                lbl_8056FD2C = 1;
                /* fallthrough */
            case 1:
                if (fn_803AB6A4(lbl_8056FD10) == 0) {
                    lbl_8056FD2C = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 6:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 7:
                result = 0;
                break;
            }
        }
        fn_803AB814(lbl_8056FD10);
        if (fn_8000F1C8() != 0) {
            fn_8035FCF4(0xFFFFFFFF);
        }
        fn_8000DFA8();
        fn_803819B0();
    }
    return result;
}

#pragma pop

void fn_80015CE4(void) {
    M2C_UNK fn_8035FD5C();
    M2C_UNK fn_80372E6C();
    fn_8035FD5C();
    fn_800106B0();
    fn_80372E6C();
}

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];
extern "C" M2C_UNK fn_8000ECA8(const void *, ...);
extern "C" s32 fn_80015D0C(void) {
    VTask *task = (VTask *) lbl_8056FD14;
    DelObj10 *obj = (DelObj10 *) lbl_8056FD10;

    if (task != NULL) {
        task->v11();
        lbl_8056FD14 = 0;
    }
    obj = (DelObj10 *) lbl_8056FD10;
    if (obj != NULL) {
        delete obj;
        lbl_8056FD10 = 0;
    }
    fn_8000ECA8(lbl_803B72F0 + 0x44);
    return 1;
}
#pragma cplusplus reset

void fn_80015D90(void) {
    extern s32 lbl_8056FD18;
    extern s32 lbl_8056FD1C;
    extern s32 lbl_8056FD20;
    extern s32 lbl_8056FD24;
    lbl_8056FD1C = 0;
    lbl_8056FD18 = 0;
    lbl_8056FD24 = 0;
    lbl_8056FD20 = 0;
}

void *fn_80015DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800177AC(void *);
    M2C_UNK fn_8000ECA8(const void *, ...);
    extern u8 lbl_803DFD28[];
    extern char lbl_803B72F0[];

    fn_800177AC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803DFD28;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x44) | 0x80000000;
    M2C_FIELD(arg0, s32 *, 0) = 0x544F5247;
    fn_8000ECA8(lbl_803B72F0 + 0x61);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80015E3C(void *arg0, s32 arg1) {
    extern u8 lbl_803DFD28[];
    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x44);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFD28;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x40);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        fn_8000ECA8(lbl_803B72F0 + 0x77);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
void fn_80015F04(void *arg0) {
#pragma dont_inline on
void *fn_8001787C(s32);
s32 fn_80017BB0(void);
void fn_8001743C(void);
void fn_800173EC(void);
void fn_800160A8(s32);
void *fn_800160D8(void *,s32,s32);
s32 fn_80016904(void *);
s32 fn_800169EC(void *);
extern char lbl_803B72F0[];
void *p;
void *entry;
u32 state=M2C_FIELD(arg0,u32*,0x34);
switch(state) {
case 0:
p=fn_8001787C(0x68);
if(p) p=((void *(*)(void*,void*))fn_80015480)(p,arg0);
M2C_FIELD(arg0,void**,0x40)=p;
if(!p) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
M2C_FIELD(arg0,s32*,0x34)=5;
fn_8000ED4C((char*)lbl_803B72F0+0x8B);return;
}
fn_8001743C();
entry=M2C_FIELD(fn_80017BB0(),void**,8);
while(M2C_FIELD(entry,s32*,0)!=-1) {
if(M2C_FIELD(entry,s32*,0)==M2C_FIELD(arg0,s32*,0x38))break;
entry=(u8*)entry+0x1C;
}
fn_80015868(M2C_FIELD(arg0,void**,0x40),(s32)arg0,M2C_FIELD(entry,s32**,0x10));
M2C_FIELD(arg0,s32*,0x34)=1;
case 1:
if(!fn_80015954(M2C_FIELD(arg0,void**,0x40)))return;
M2C_FIELD(arg0,s32*,0x34)=2;
case 2:
M2C_FIELD(arg0,s32*,0x34)=3;
fn_800160A8(M2C_FIELD(arg0,s32*,0x38));
fn_800173EC();
p=fn_8001787C(0x84);
if(p)p=fn_800160D8(p,(s32)arg0,M2C_FIELD(arg0,s32*,0x3C));
M2C_FIELD(arg0,void**,0x44)=p;
if(!p){
M2C_FIELD(arg0,u32*,4)|=0x40000000;
M2C_FIELD(arg0,s32*,0x34)=5;
fn_8000ED4C((char*)lbl_803B72F0+0xAF);return;
}
fn_80016904(p);return;
case 3:
if(fn_800169EC(M2C_FIELD(arg0,void**,0x44))) {
u32 flags=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,u32*,4)=flags&0x7FFFFFFF;
}
}
}
void fn_80016094(void *arg0) {
    void fn_800169C8(void *);
    void *temp;

    temp = M2C_FIELD(arg0, void **, 0x44);
    if (temp == NULL) {
        return;
    }
    fn_800169C8(temp);
}

void fn_800160A8(s32 arg0) {
    extern s32 lbl_8056EC68;
    lbl_8056EC68 = arg0;
}

s32 fn_800160B0(void) {
    extern s32 lbl_8056EC68;
    return lbl_8056EC68;
}

void fn_800160B8(s32 arg0) {
    extern s32 lbl_8056EC6C;
    lbl_8056EC6C = arg0;
}

s32 fn_800160C0(void) {
    extern s32 lbl_8056EC6C;
    return lbl_8056EC6C;
}

s32 fn_800160C8(void) {
    extern s32 lbl_8056EC70;
    return lbl_8056EC70;
}

void fn_800160D0(s32 arg0) {
    extern s32 lbl_8056FD34;
    lbl_8056FD34 = arg0;
}

#pragma push
void *fn_800160D8(void *arg0, s32 arg1, s32 arg2) {
#pragma dont_inline on
 M2C_UNK fn_800177E8(void*);
 void *fn_80010EB8(void*);
 extern u8 lbl_803DFD90[];
 extern const char lbl_803B7400[];
 extern s32 lbl_8056EC70,lbl_8056FD30;
 s32 p;
 fn_800177E8(arg0);
 M2C_FIELD(arg0,void**,0x10)=lbl_803DFD90;
 M2C_FIELD(arg0,s32*,0x34)=0;
 M2C_FIELD(arg0,s32*,0x38)=0;
 M2C_FIELD(arg0,s32*,0x3c)=0;
 M2C_FIELD(arg0,s32*,0x40)=0;
 M2C_FIELD(arg0,s32*,0x44)=-1;
 M2C_FIELD(arg0,s32*,0x48)=0;
 M2C_FIELD(arg0,s32*,0x4c)=arg2;
 M2C_FIELD(arg0,s32*,0x50)=0;
 M2C_FIELD(arg0,s32*,0x54)=0;
 M2C_FIELD(arg0,s32*,0x58)=0;
 M2C_FIELD(arg0,s32*,0x5c)=0;
 M2C_FIELD(arg0,s32*,0x60)=0;
 M2C_FIELD(arg0,s32*,0x64)=0;
 M2C_FIELD(arg0,f32*,0x68)=fn_8000D5EC();
 M2C_FIELD(arg0,s32*,0x6c)=0;
 M2C_FIELD(arg0,s32*,0x70)=0;
 M2C_FIELD(arg0,s32*,0x74)=0;
 M2C_FIELD(arg0,s32*,0x78)=0;
 M2C_FIELD(arg0,s32*,0x7c)=0;
 M2C_FIELD(arg0,s32*,0x80)=0;
 if(fn_8000D5AC()) {
 p=fn_8000D760(8);
 if(p) p=(s32)fn_80010EB8((void*)p);
 M2C_FIELD(arg0,s32*,0x80)=p;
 fn_80010FF0(M2C_FIELD(arg0,s32*,0x80),fn_80010EB0(),(s32)lbl_803B7400);
 fn_80010FF0(M2C_FIELD(arg0,s32*,0x80),fn_800117C8(),(s32)(lbl_803B7400+0xA));
 fn_80010FF0(M2C_FIELD(arg0,s32*,0x80),fn_8001142C(),(s32)(lbl_803B7400+0x14));
 fn_80010FF0(M2C_FIELD(arg0,s32*,0x80),fn_800116AC(),(s32)(lbl_803B7400+0x20));
 }
 lbl_8056EC70=-1;
 lbl_8056FD30=0;
 if(fn_8000F1B8()) M2C_FIELD(arg0,s32*,0x48)=0;
 else M2C_FIELD(arg0,s32*,0x48)=1;
 M2C_FIELD(arg0,s32*,0)=0x4B4E4753;
 M2C_FIELD(arg0,s32*,0x34)=1;
 return arg0;
}
#pragma pop

void *fn_80016240(void *arg0, s32 arg1) {
    M2C_UNK fn_80010EF4(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_803DFD90[];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803DFD90;
        if (temp_r0 != 0) {
            fn_80010EF4(temp_r0, 1);
            M2C_FIELD(arg0, s32 *, 0x80) = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

u8 *fn_800162C8(void *arg0) {
    u8 *p;
    u8 *found;

    p = M2C_FIELD(arg0, u8 **, 0x3C);
    found = NULL;
    while (*(s32 *) p != -1) {
        if (*(s32 *) p == M2C_FIELD(arg0, s32 *, 0x44)) {
            found = p;
            break;
        }
        p += 0x1C;
    }
    return found;
}

void fn_80016300(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    u8 *p;
    s32 i;
    s32 found;

    p = M2C_FIELD(arg0, u8 **, 0x3C);
    i = 0;
    found = 0;
    if (arg2 != NULL && arg3 != NULL) {
        while (*(s32 *) p != -1) {
            if (*(s32 *) p == arg1) {
                found = 1;
                break;
            }
            p += 0x1C;
            i++;
        }
        if (found) {
            *arg2 = i / 23;
            *arg3 = i % 23;
            return;
        }
    }
    if (arg2 != NULL) {
        *arg2 = -1;
    }
    if (arg3 != NULL) {
        *arg3 = -1;
    }
}

s32 fn_800163AC(void *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r4 = arg1 * 0x17;
    if ((temp_r5 != 0) && (temp_r4 <= (u32) M2C_FIELD(arg0, u32 *, 0x40))) {
        return temp_r5 + (temp_r4 * 0x1C);
    }
    return 0;
}

#pragma dont_inline on
void fn_800163DC(void *arg0, s32 arg1) {
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
extern const char lbl_803B7400[];
extern const f32 lbl_80570EA8;
u32 y;
u8 *p;
u32 i;
p=(u8 *)fn_800163AC(arg0,arg1);
if(p) {
fn_80360E3C();
fn_80360E18(12);
for(i=0,y=0;i<23;i++,p+=28,y+=12) {
if(*(s32 *)p==-1) break;
if(*(s32 *)(p+8)==0)
fn_8039F0F0(lbl_80570EA8,(f32)(y+84),lbl_803B7400+44,*(s32 *)p);
else
fn_8039F0F0(lbl_80570EA8,(f32)(y+84),lbl_803B7400+69,*(s32 *)p,*(s32 *)(p+4));
}
fn_80360EA0();
}
}
s32 fn_800164CC(void *arg0) {
    u32 temp_r5;
    u32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        temp_r5 = M2C_FIELD(arg0, u32 *, 0x40);
        temp_r3 = temp_r5 / 23;
        if (temp_r5 % 23 != 0) {
            return temp_r3 + 1;
        }
        return temp_r3;
    }
    return -1;
}

void fn_80016508(void *arg0) {
    s32 fn_800164CC(void *);
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        temp_r3 = fn_800164CC(arg0) - 1;
        if (M2C_FIELD(arg0, s32 *, 0x70) >= temp_r3) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(arg0, s32 *, 0x70) + 1;
    }
}

void fn_80016564(void *arg0) {
    s32 fn_800164CC(void *);
    s32 temp_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x70);
        if (temp_r4 == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) (fn_800164CC(arg0) - 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (temp_r4 - 1);
    }
}
#pragma dont_inline off

s32 fn_800165BC(void *arg0) {
    struct Entry {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        u8 padC[0x10];
    } *temp_r5;
    s32 temp_r4;

    temp_r5 = M2C_FIELD(arg0, struct Entry **, 0x3C);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x74) + M2C_FIELD(arg0, s32 *, 0x70) * 0x17;
    if (temp_r5 != NULL && temp_r4 <= M2C_FIELD(arg0, s32 *, 0x40)) {
        if (temp_r5[temp_r4].unk8 != 0) {
            return temp_r5[temp_r4].unk0;
        }
    }
    return -1;
}

s32 fn_80016904(void *arg0) {
    extern s32 lbl_8056EC68;
    extern s32 lbl_8056EC70;
    s32 fn_80017BB0(void);
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 0x34) != 0 && M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        if (lbl_8056EC68 == -1) {
            M2C_FIELD(arg0, s32 *, 0x50) = 2;
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
        } else {
            p = M2C_FIELD(fn_80017BB0(), s32 **, 8);
            M2C_FIELD(arg0, s32 **, 0x3C) = p;
            lbl_8056EC70 = M2C_FIELD(arg0, s32 *, 0x44) = lbl_8056EC68;
            while (*p != -1) {
                p += 7;
                M2C_FIELD(arg0, s32 *, 0x40)++;
            }
            fn_80016300(arg0, M2C_FIELD(arg0, s32 *, 0x44), (s32 *)((u8 *)arg0 + 0x70), (s32 *)((u8 *)arg0 + 0x74));
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            return 1;
        }
    }
    return 0;
}

void fn_800169C8(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x34) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x38) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
    }
}

s32 fn_800169EC(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x48) - 0xD) == 0;
}

s32 fn_80016F4C(void) {
    extern s32 lbl_8056FD30;
    if ((s32) lbl_8056FD30 != 0) {
        lbl_8056FD30 = 0;
        return 1;
    }
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_800171F8(s32 arg0) {
#pragma dont_inline on
    extern s32 lbl_8043B210[24];
    extern char lbl_803B74D0[];
    extern const f32 lbl_80570EF0, lbl_80570EF4, lbl_80570EF8;
    u64 fn_80382C50(void);
    void fn_8039E10C(u64);
    void fn_8039E0FC(u32);
    void fn_8039E1AC(u64);
    s32 fn_803726DC(void *, s32);
    void fn_8035FDD0(f32);
    void fn_80360E1C(f32, f32);
    
    
    u8 buf[0x40];
    Unk8000F39C *p = (Unk8000F39C *)lbl_8043B210;
    fn_8000F4B0(fn_8000F540(buf, p));
    if (fn_803726DC(buf, p->unk58)) {
        fn_8039E10C(fn_80382C50());
        fn_8039E0FC((u32)fn_80382C50());
        fn_8039E1AC(fn_80382C50());
        if (arg0) {
            fn_8037CF54(3);
            fn_8037CF5C(0xEA, 0);
        } else { fn_8037CF54(0); }
        fn_8000ECA8(lbl_803B74D0, p->unk58, p->unk5C);
        fn_8000ECA8(lbl_803B74D0+0x30, p->unk34);
        fn_8000FAB4();
        fn_8035FB58(0);
        fn_8035FDDC(0x11, 0x30);
        fn_8035FDD0(lbl_80570EF0);
        fn_8035FDF0(4);
        fn_80360E1C(p->unk4 / lbl_80570EF4, p->unk6 / lbl_80570EF8);
        fn_8000ECA8(lbl_803B74D0+0x5A, p->unk50, p->unk54);
        fn_8000ECA8(lbl_803B74D0+0x84);
        return 1;
    }
    fn_8000ED4C(lbl_803B74D0+0xA5);
    return 0;
}

s32 fn_80016F70(void *arg0) {
    void fn_80017C04(void);
    void fn_80017370(void);
    s32 fn_8000F2F4(s32);
    s32 fn_800171F8(s32);
    void fn_80017BB8(void);
    s32 fn_8001067C(void);
    extern s32 lbl_8043B210[24];
    extern void *lbl_8043B948[4];
    f32 v;

    fn_80017C04();
    fn_80017370();
    fn_8000F2F4(M2C_FIELD(arg0, s32 *, 4));
    fn_800171F8(M2C_FIELD(arg0, s32 *, 0x10));
    fn_80017BB8();
    fn_8001067C();
    v = (f32) (u32) lbl_8043B210[0];
    M2C_FIELD(lbl_8043B948[0], f32 *, 0x2C) = v;
    v = (f32) (u32) lbl_8043B210[0];
    M2C_FIELD(lbl_8043B948[1], f32 *, 0x2C) = v;
    v = (f32) (u32) lbl_8043B210[0];
    M2C_FIELD(lbl_8043B948[2], f32 *, 0x2C) = v;
    v = (f32) (u32) lbl_8043B210[0];
    M2C_FIELD(lbl_8043B948[3], f32 *, 0x2C) = v;
    return 1;
}

s32 fn_80017038(void *arg0) {
    s32 fn_80017BB0(void);
    s32 fn_800173AC(void *);
    void fn_800173B8(void);
    void fn_80017BB8(void);
    s32 fn_800171F8(s32);
    s32 fn_8038144C(s32);
    M2C_UNK fn_8037CF68();
    s32 fn_80010514(void *);
    void fn_8038296C(void);
    s32 fn_8038297C(void *);
    extern u8 lbl_8043B958[];
    struct { void *p; u32 len; } sp8;
    s32 temp_r31;

    fn_80017BB0();
    if (fn_80010D1C(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        fn_8000F1B0(M2C_FIELD(arg0, s32 *, 0x18));
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
            fn_8000F1C0(0);
        }
        if (fn_800173AC(arg0) != 0 && fn_8038144C(0) != 0) {
            fn_8000EBB0();
            fn_80010EB0();
            fn_8037CF68();
            if (fn_8000F2F4(M2C_FIELD(arg0, s32 *, 4)) != 0
                && fn_800116B4(M2C_FIELD(arg0, s32 *, 0xC)) != 0
                && fn_80011318(M2C_FIELD(arg0, s32 *, 0x14)) != 0
                && fn_80011568(0) != 0
                && fn_80011434(0) != 0 && (fn_800171F8(M2C_FIELD(arg0, s32 *, 0x10)) != 0) && fn_8001463C() != 0) {
                fn_800173B8();
                fn_80017BB8();
                fn_80010514(arg0);
                fn_8038296C();
                sp8.p = lbl_8043B958;
                sp8.len = 0x80;
                fn_8038297C(&sp8);
                temp_r31 = fn_8000F60C(4);
                fn_8000DF08(fn_8000F660(4), temp_r31);
                fn_8000E97C();
                return 1;
            }
        }
    }
    return 0;
}

#pragma pop

#pragma dont_inline on
s32 fn_80017184(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_803819A8();
    M2C_UNK fn_80382B34();
    M2C_UNK fn_8037CF68(s32);
    M2C_UNK fn_803814AC();
    void fn_80017370(void);
    void fn_800173B4(void);
    void fn_80017C04(void);
    extern char lbl_803B74B8[];
    fn_803819A8();
    fn_8000DF60();
    fn_80382B34();
    fn_80010684();
    fn_80017C04();
    fn_80014718();
    fn_80017370();
    fn_80011780();
    fn_80011518();
    fn_80011780();
    fn_80011634();
    fn_800113E4();
    fn_8037CF68(0);
    fn_803814AC();
    fn_800173B4();
    fn_8000ECA8(lbl_803B74B8);
    fn_80010DE8();
    return 1;
}
#pragma dont_inline off

#pragma push
#pragma dont_inline on
void fn_80017370(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    void fn_8000FB58();
    M2C_UNK fn_8035FC3C();
    M2C_UNK fn_80372BF0();
    extern char lbl_803B74D0[];
    fn_8035FC3C();
    fn_8000FB58();
    fn_80372BF0();
    fn_8000ECA8(lbl_803B74D0 + 0xCA);
}
#pragma pop

s32 fn_800173AC(void *arg0) {
    return 1;
}

void fn_800173B4(void) {

}

void fn_800173B8(void) {
    lbl_8056FD40 = 0;
    lbl_8056EC78 = 1;
    lbl_8056FD44 = 0;
    lbl_8056FD48 = 0;
}

void fn_800173D4(void) {
    extern s32 lbl_8056FD40;
    extern s32 lbl_8056FD44;

    if (lbl_8056FD44 == 0) {
        lbl_8056FD40 = 1;
    }
}

void fn_800173EC(void) {
    if (lbl_8056FD48 != 0) {
        lbl_8056FD48 -= 1;
    }
    if (lbl_8056FD48 == 0) {
        lbl_8056EC78 = 1;
        lbl_8056FD44 = 0;
    }
}

void fn_8001741C(void) {
    lbl_8056EC78 = 0;
    lbl_8056FD48 += 1;
}

s32 fn_80017434(void) {
    extern s32 lbl_8056EC78;
    return lbl_8056EC78;
}

void fn_8001743C(void) {
    lbl_8056FD48 += 1;
    lbl_8056EC78 = 0;
    lbl_8056FD44 = 1;
}

s32 fn_8001745C(void) {
    extern s32 lbl_8056FD44;
    return lbl_8056FD44;
}

s32 fn_80017464(void) {
    if (lbl_8056FD40 != 0 && lbl_8056EC78 != 0) {
        return 1;
    }
    return 0;
}

void fn_8001748C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800174FC(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4C);
    if (temp_r3 != 0) {
        fn_800174FC(temp_r3, arg0);
    }
}

void fn_800174CC(void) {
    extern void *lbl_8056FD50;
    if ((void *) lbl_8056FD50 != NULL) {
        M2C_FIELD(lbl_8056FD50, s32 *, 0x3C) = 1;
    }
}

void fn_800174E4(void) {
    extern void *lbl_8056FD50;
    if ((void *) lbl_8056FD50 != NULL) {
        M2C_FIELD(lbl_8056FD50, s32 *, 0x3C) = 0;
    }
}

#pragma dont_inline on
M2C_UNK fn_800174FC(void *arg0, s32 arg1) {
    void *fn_8001480C(void *, s32);
    M2C_UNK fn_800177E8();
    M2C_UNK fn_80367598();
    M2C_UNK fn_80367748(s32);
    M2C_UNK fn_80367774(s32);
    M2C_UNK fn_80367794(s32);
    M2C_UNK fn_803677B4(void *);
    void fn_80201FF8();
    extern u8 lbl_803DFDC8[];
    extern void *lbl_8056FD50;
    s32 temp_r3;
    void *var_r3;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFDC8;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_8001480C((void *) temp_r3, 1);
    }
    M2C_FIELD(arg0, void **, 0x48) = var_r3;
    fn_80367598();
    fn_80367748(1);
    fn_80367774(0xC);
    fn_80367794(-1);
    fn_803677B4((void *) ((u32) fn_80201FF8 + 0x28));
    M2C_FIELD(arg0, s32 *, 0) = 0x4D534E47;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    lbl_8056FD50 = arg0;
    return (M2C_UNK) arg0;
}

#pragma dont_inline off

#pragma cplusplus on
extern "C" M2C_UNK fn_80367624();
extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;
extern "C" void *fn_800175B8(void *arg0, s32 arg1) {
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x48);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFDC8;
        delete child;
        M2C_FIELD(arg0, void **, 0x48) = NULL;
        fn_80367624();
        if (lbl_8056FD50 == arg0) {
            lbl_8056FD50 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_80017668(void *arg0) {
#pragma dont_inline on
M2C_UNK fn_80367690(M2C_UNK);
u32 state=M2C_FIELD(arg0,u32 *,0x34);
switch(state) {
case 0:
if(--M2C_FIELD(arg0,u32 *,0x38)==0) M2C_FIELD(arg0,u32 *,0x34)=1;
break;
case 1:
if(M2C_FIELD(arg0,s32 *,0x3C)) M2C_FIELD(arg0,u32 *,0x34)=2;
break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),u32 *,0x54)&0x100) {
if(M2C_FIELD(arg0,s32 *,0x40)) M2C_FIELD(arg0,s32 *,0x40)=0;
else M2C_FIELD(arg0,s32 *,0x40)=1;
}
if(M2C_FIELD(arg0,s32 *,0x40)) fn_80367690(1);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),u32 *,0x54)&0x80) {
if(fn_8000F1C8()) fn_8000F1C0(0); else fn_8000F1C0(1);
}
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),u32 *,0x4C)&0x80) {
if(++M2C_FIELD(arg0,u32 *,0x44)>60) {
fn_80015D90();
M2C_FIELD(arg0,u32 *,0x44)=0;
}
} else M2C_FIELD(arg0,u32 *,0x44)=0;
if(!M2C_FIELD(arg0,s32 *,0x3C)) M2C_FIELD(arg0,u32 *,0x34)=1;
}
}

#pragma cplusplus reset
void fn_800177A8(void) {

}

void *fn_800177AC(void *arg0) {
    M2C_UNK fn_803AB86C();
    extern u8 lbl_803DFE00[];

    fn_803AB86C();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFE00;
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_800177E8(void *arg0) {
    M2C_UNK fn_803AB950();
    extern u8 lbl_803DFE00[];

    fn_803AB950();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DFE00;
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_8001787C(s32 arg0) {
    s32 fn_80010E2C(s32, s32);

    fn_80010E2C(arg0, 0);
}

void fn_80017BA8(s32 arg0) {
    extern s32 lbl_8056FD58;
    lbl_8056FD58 = arg0;
}

s32 fn_80017BB0(void) {
    extern s32 lbl_8056FD58;
    return lbl_8056FD58;
}

void fn_80017BB8(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    s32 fn_8037047C(void (*)(void));
    void fn_80017C44(void);
    extern const u8 lbl_803B75C0[];
    extern s32 lbl_8056FD60;
    extern s32 lbl_8056FD64;
    extern s32 lbl_8056FD68;
    extern s32 lbl_8056FD6C;

    lbl_8056FD64 = 0;
    lbl_8056FD68 = 0;
    lbl_8056FD6C = 0;
    lbl_8056FD60 = fn_8037047C(fn_80017C44);
    fn_8000ECA8(lbl_803B75C0);
}

void fn_80017C04(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_803704CC(s32);
    extern const u8 lbl_803B75C0[];
    extern s32 lbl_8056FD60;

    fn_803704CC(lbl_8056FD60);
    fn_8000ECA8(lbl_803B75C0 + 0x2A);
}

s32 fn_80017C3C(void) {
    extern s32 lbl_8056FD64;
    return lbl_8056FD64;
}

void fn_80017C44(void) {
    extern s32 lbl_8056FD64;
    extern s32 lbl_8056FD6C;

    lbl_8056FD64 += 1;
    lbl_8056FD6C += 1;
}

void *fn_80017C60(s32 arg0) {
 void OSPanic(void*,s32,void*,...);
 u32 VIGetTvFormat(void);
 extern u8 lbl_803B7618[];
 extern const f32 lbl_80570F08;
 u32 format;
 M2C_FIELD(arg0,s32*,12132)=0;
M2C_FIELD(arg0,s32*,12144)=0;
M2C_FIELD(arg0,s32*,12136)=0;
M2C_FIELD(arg0,s32*,12148)=0;
M2C_FIELD(arg0,s32*,12172)=0;
M2C_FIELD(arg0,s32*,12128)=0;
M2C_FIELD(arg0,s32*,12140)=0;
M2C_FIELD(arg0,s32*,12152)=0;
 M2C_FIELD(arg0,f32*,0x2F7C)=lbl_80570F08;
 M2C_FIELD(arg0,u8*,0x2F80)=0;
 M2C_FIELD(arg0,s32*,12180)=0;
M2C_FIELD(arg0,s32*,12184)=0;
M2C_FIELD(arg0,s32*,12188)=0;
M2C_FIELD(arg0,s32*,12192)=0;
M2C_FIELD(arg0,s32*,12196)=0;
M2C_FIELD(arg0,s32*,12204)=0;
M2C_FIELD(arg0,s32*,12164)=0;
M2C_FIELD(arg0,s32*,12176)=0;
 format=VIGetTvFormat();
 switch(format){
 case 0:M2C_FIELD(arg0,s32*,0x2F88)=0;break;
 case 1:M2C_FIELD(arg0,s32*,0x2F88)=1;break;
 case 5:M2C_FIELD(arg0,s32*,0x2F88)=0;break;
 default:OSPanic(lbl_803B7618,0x8F,lbl_803B7618+0xF);break;
 }
 M2C_FIELD(arg0,f32*,12212)=lbl_80570F08;
M2C_FIELD(arg0,f32*,12216)=lbl_80570F08;
M2C_FIELD(arg0,f32*,12220)=lbl_80570F08;
M2C_FIELD(arg0,f32*,12224)=lbl_80570F08;
 M2C_FIELD(arg0,s16*,12228)=0;
M2C_FIELD(arg0,s16*,12230)=0;
M2C_FIELD(arg0,s16*,12232)=0;
 M2C_FIELD(arg0,s32*,0x2FCC)=0;
 M2C_FIELD(arg0,s32*,0x2FD0)=0;
 return (void*)arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80017D64(void *arg0) {
    M2C_UNK fn_80017DB8();
    M2C_UNK fn_800182E4();
    void fn_8001895C(void *);

    switch (M2C_FIELD(arg0, u32 *, 0x2F60)) {
    case 0:
        fn_80017DB8();
        break;
    case 1:
        fn_800182E4();
        fn_8001895C(arg0);
        break;
    }
}

void fn_800180E4(void *arg0,char *arg1,s32 arg2) {
char *strcpy(char *,const char *);
s8 SCGetLanguage();
extern u8 lbl_803B7618[];
switch(arg2) {
case 0: {
u32 language=(u8)SCGetLanguage();
M2C_FIELD(arg0,u32 *,0x1C)=language;
switch(language) {
case 0: strcpy(arg1,(char *)lbl_803B7618+170);break;
case 1: strcpy(arg1,(char *)lbl_803B7618+182);break;
case 2: strcpy(arg1,(char *)lbl_803B7618+198);break;
case 3: strcpy(arg1,(char *)lbl_803B7618+214);break;
case 4: strcpy(arg1,(char *)lbl_803B7618+230);break;
case 5: strcpy(arg1,(char *)lbl_803B7618+246);break;
case 6: strcpy(arg1,(char *)lbl_803B7618+262);break;
case 7: strcpy(arg1,(char *)lbl_803B7618+278);break;
case 9: strcpy(arg1,(char *)lbl_803B7618+294);break;
default:M2C_FIELD(arg0,u32 *,0x1C)=0;strcpy(arg1,(char *)lbl_803B7618+0xAA);break;
}
} break;
case 1: strcpy(arg1,(char *)lbl_803B7618+310); break;
case 2: strcpy(arg1,(char *)lbl_803B7618+324); break;
case 3: strcpy(arg1,(char *)lbl_803B7618+333); break;
case 4: strcpy(arg1,(char *)lbl_803B7618+344); break;
case 5: strcpy(arg1,(char *)lbl_803B7618+361); break;
}
}

#pragma pop

void fn_8001895C(void *arg0) {
    M2C_UNK fn_80018F30();
    void fn_8001906C(void *, u8);
    M2C_UNK fn_8031B910();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2F68) != 0) {
        fn_80018F30();
        fn_8031B910();
        return;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x2F90) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x2F74) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x2F70) != 0)) {
        fn_80018F30();
        fn_8001906C(arg0, M2C_FIELD(arg0, u8 *, 0x2F80));
    }
}

void fn_800189D0(void *arg0) {
    void fn_80018B24(void *);
    M2C_UNK fn_80019290(void *, s32, s32);
    M2C_UNK fn_8031B8A0();
    M2C_UNK fn_8031B970(s32);
    s32 temp_r6;

    memset((u8 *) arg0 + 0x80, 0, 0x2C0);
    temp_r6 = (s32) arg0 + 0x80;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r6;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r6 + 0xB0;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r6 + 0x160;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r6 + 0x210;
    fn_80018B24(arg0);
    fn_80019290(arg0, M2C_FIELD(arg0, s32 *, 0x2F84), M2C_FIELD(arg0, s32 *, 0x2F88));
    fn_8031B8A0();
    fn_8031B970(1);
}

void fn_80018A4C(void *arg0, void *arg1) {
    s32 fn_80010E2C(s32, s32);
    s32 fn_80018AC8(void);
    extern const f32 lbl_80570F18;

    M2C_FIELD(arg1, s32 (**)(void), 0x14) = fn_80018AC8;
    M2C_FIELD(arg1, s32 *, 0x18) = 1;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    M2C_FIELD(arg1, f32 *, 0x34) = lbl_80570F18;
    M2C_FIELD(arg1, f32 *, 0x38) = lbl_80570F18;
    M2C_FIELD(arg1, f32 *, 0x30) = lbl_80570F18;
    M2C_FIELD(arg1, s32 *, 0x10) = fn_80010E2C(0x80000, 0);
    M2C_FIELD(arg1, s32 *, 0x2C) = 0x80000;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

s32 fn_80018AC8(void) {
    return 0;
}

void fn_80018AD0(void *arg0) {
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_8031BA10(s32, s32, s32);
    s32 size = 0x18700;

    M2C_FIELD(arg0, s32 *, 0x2FA8) = fn_80010E2C(size, 0);
    fn_8031BA10(M2C_FIELD(arg0, s32 *, 0x2FAC), M2C_FIELD(arg0, s32 *, 0x2FA8), size);
}

void fn_80018B24(void *arg0) {
    extern const f32 lbl_80570F08;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80570F08;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80570F08;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80570F08;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80570F08;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80570F08;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80570F08;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80570F08;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80570F08;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

void fn_80018B60(void *arg0) {
    s32 fn_802C2DB0(s32, s32 *);
    s32 fn_80340070(s32, void *, s32);
    s32 fn_80018DA0(s32, void *);
    s32 fn_80018CE8(void *, void *, f32, f32);
    void fn_802BC5F0(s32);
    void fn_802BC460(void);
    void *memcpy(void *, const void *, unsigned long);
    s32 sp8[4];
    s32 i;
    s32 zero = 0;
    s32 t;
    s32 status;
    s32 t2;

    for (i = 0; i < 4; i++) {
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x2F50) = fn_802C2DB0(i, &sp8[i]);
        M2C_FIELD((u8 *) arg0 + i * 0x10, s32 *, 0x4C) = sp8[i];
        status = fn_80340070(i, (u8 *) arg0 + 0x340 + i * 0xB00, 0x10);
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x2F40) = status;
        if (status != 0) {
            memcpy((u8 *) arg0 + 0x80 + i * 0xB0, (u8 *) arg0 + 0x340 + i * 0xB00, 0xB0);
        }
        status = M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x2F50);
        if ((u32) (status + 4) <= 2 || status == -7 || status == 0) {
            M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40) = (u8 *) arg0 + 0x80 + i * 0xB0;
            t = fn_80018DA0(M2C_FIELD((u8 *) arg0 + 0x80 + i * 0xB0, s32 *, 0x60),
                            (u8 *) arg0 + 0x44 + i * 0x10);
            t2 = fn_80018CE8((u8 *) arg0 + 0x44 + i * 0x10,
                             M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40),
                             M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40), f32 *, 0x6C),
                             M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40), f32 *, 0x70));
            if ((t | t2) == 0) {
                if (M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40), s8 *, 0x5E) > 0) {
                    M2C_FIELD((u8 *) arg0 + i * 0x10, f32 *, 0x44) =
                        M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40), f32 *, 0x20);
                    M2C_FIELD((u8 *) arg0 + i * 0x10, f32 *, 0x48) =
                        M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40), f32 *, 0x24);
                }
            }
            if (M2C_FIELD((u8 *) arg0 + i * 0xB0, u32 *, 0x84) == 0x200) {
                fn_802BC5F0(0);
                fn_802BC460();
            }
        } else {
            M2C_FIELD((u8 *) arg0 + i * 0x10, void **, 0x40) = (void *) zero;
            memset((u8 *) arg0 + 0x80 + i * 0xB0, 0, 0xB0);
        }
    }
}

#pragma push
#pragma auto_inline off
f32 fn_80018CC0(f32 farg0, f32 farg1) {
    f32 var_f2;

    if (farg0 > farg1) {
        var_f2 = farg1;
    } else {
        farg1 = -farg1;
        if (farg0 < farg1) {
            var_f2 = farg1;
        } else {
            var_f2 = farg0;
        }
    }
    return var_f2;
}

s32 fn_80018CE8(void *arg0, void *arg1, f32 farg0, f32 farg1) {
    f32 fn_80018CC0(f32, f32);
    extern const f32 lbl_80570F08;
    extern const f32 lbl_80570F18;
    extern const f32 lbl_80570F30;
    f32 temp_f30;
    f32 temp_f31;

    farg0 /= lbl_80570F30;
    temp_f31 = farg1 / lbl_80570F30;
    temp_f30 = fn_80018CC0(farg0, lbl_80570F18);
    temp_f31 = fn_80018CC0(temp_f31, lbl_80570F18);
    if ((lbl_80570F08 == temp_f30) && (lbl_80570F08 == temp_f31)) {
        return 0;
    }
    M2C_FIELD(arg0, f32 *, 0) = fn_80018CC0(M2C_FIELD(arg0, f32 *, 0) + temp_f30, lbl_80570F18);
    M2C_FIELD(arg0, f32 *, 4) = fn_80018CC0(M2C_FIELD(arg0, f32 *, 4) - temp_f31, lbl_80570F18);
    return 1;
}

s32 fn_80018DA0(s32 arg0, void *arg1) {
 f32 fn_80018CC0(f32,f32);
 extern const f32 lbl_80570F18,lbl_80570F34,lbl_80570F38;
 switch(arg0&0xC003) {
 case 1: M2C_FIELD(arg1,f32*,4)-=lbl_80570F34; break;
 case 2: M2C_FIELD(arg1,f32*,0)-=lbl_80570F34; break;
 case 0x4000: M2C_FIELD(arg1,f32*,4)+=lbl_80570F34; break;
 case 0x8000: M2C_FIELD(arg1,f32*,0)+=lbl_80570F34; break;
 case 3: M2C_FIELD(arg1,f32*,4)-=lbl_80570F38; M2C_FIELD(arg1,f32*,0)-=lbl_80570F38; break;
 case 0x8001: M2C_FIELD(arg1,f32*,4)-=lbl_80570F38; M2C_FIELD(arg1,f32*,0)+=lbl_80570F38; break;
 case 0x4002: M2C_FIELD(arg1,f32*,4)+=lbl_80570F38; M2C_FIELD(arg1,f32*,0)-=lbl_80570F38; break;
 case 0xC000: M2C_FIELD(arg1,f32*,4)+=lbl_80570F38; M2C_FIELD(arg1,f32*,0)+=lbl_80570F38; break;
 default: return 0;
 }
 M2C_FIELD(arg1,f32*,0)=fn_80018CC0(M2C_FIELD(arg1,f32*,0),lbl_80570F18);
 M2C_FIELD(arg1,f32*,4)=fn_80018CC0(M2C_FIELD(arg1,f32*,4),lbl_80570F18);
 return 1;
}

M2C_UNK fn_80018F30(void) {
M2C_UNK fn_80312380(s32,s32);
M2C_UNK fn_80312810(s32,s32,s32,s32,s32);
M2C_UNK fn_80316340(s32,s32,s32);
M2C_UNK fn_80316380(s32,s32,s32,s32,s32);
M2C_UNK fn_80316630(s32);
M2C_UNK fn_80317050(s32);
M2C_UNK fn_80313CE0(s32);
M2C_UNK fn_803127D0();
M2C_UNK fn_80314AA0(s32);
M2C_UNK fn_80312EA0(s32);
M2C_UNK fn_803164D0(s32,s32,s32,s32);
M2C_UNK fn_80315F90(s32,s32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);
M2C_UNK fn_80316A50(s32,s32,s32);
M2C_UNK fn_80345F00(void*);
M2C_UNK fn_80316FA0(void*,s32);
M2C_UNK fn_80346660(void*,f32,f32,f32,f32,f32,f32);
M2C_UNK fn_80316EE0(void*,s32);
extern const f32 lbl_80570F08,lbl_80570F3C,lbl_80570F40,lbl_80570F44,lbl_80570F48,lbl_80570F4C;
f32 sp48[12];
f32 sp8[16];
fn_80316380(0,0,1,2,3);
fn_80316340(0,0,0);
fn_80345F00(sp48);
fn_80316FA0(sp48,3);
fn_80346660(sp8,lbl_80570F3C,lbl_80570F40,lbl_80570F44,lbl_80570F48,lbl_80570F08,lbl_80570F4C);
fn_80316EE0(sp8,1);
fn_80313CE0(0);
fn_803127D0();
fn_80312810(4,9,0,4,0);
fn_80312810(4,11,0,1,0);
fn_80312380(9,1);
fn_80312380(11,1);
fn_80314AA0(1);
fn_80312EA0(0);
fn_80316630(1);
fn_803164D0(0,255,255,4);
fn_80315F90(0,4);
fn_803169A0(0,0,0,0);
fn_80316A50(1,3,1);
fn_80317050(3);
}

void fn_8001906C(void *arg0,u8 arg1) {
M2C_UNK fn_803127D0(void);
M2C_UNK fn_80312810(s32,s32,s32,s32,s32);
M2C_UNK fn_80312380(s32,s32);
M2C_UNK fn_80314AA0(s32);
M2C_UNK fn_80314AD0(s32,s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80312EA0(s32);
M2C_UNK fn_80312C50(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80316630(s32);
M2C_UNK fn_803164D0(s32,s32,s32,s32);
M2C_UNK fn_80316030(s32,s32,s32,s32,s32);
M2C_UNK fn_803160B0(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_80316070(s32,s32,s32,s32,s32);
M2C_UNK fn_80316110(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);
M2C_UNK fn_80316A50(s32,s32,s32);
M2C_UNK fn_80317050(s32);
void fn_803139F0(u32,u32,u32);
void fn_80315350(void *,u32);
M2C_UNK fn_80316170(s32,void *);
M2C_UNK fn_802B8BB0(s32,void *,s32);
u8 texture[32];
u32 copy;
u32 color;
fn_803127D0();
fn_80312810(5,9,0,3,0);
fn_80312810(5,13,1,3,0);
fn_80312380(9,1);
fn_80312380(13,1);
fn_80314AA0(1);
fn_80314AD0(4,0,1,1,0,0,2);
fn_80312EA0(1);
fn_80312C50(0,1,4,60,0,125);
fn_80316630(1);
color=lbl_80570F50;
((u8*)&color)[3]=arg1;
copy=color;
fn_80316170(1,&copy);
fn_803164D0(0,0,0,255);
fn_80316030(0,15,15,15,8);
fn_803160B0(0,0,0,0,1,0);
fn_80316070(0,7,1,4,7);
fn_80316110(0,0,0,0,1,0);
fn_803169A0(1,4,5,0);
fn_80316A50(0,3,0);
fn_80317050(3);
fn_802B8BB0(M2C_FIELD(arg0,s32*,0x2FB0),texture,0);
fn_80315350(texture,0);
fn_803139F0(0x80,5,4);
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=1;
}

#pragma pop

M2C_UNK fn_80019290(void *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80570F18;
    extern const f32 lbl_80570F54;
    extern const f32 lbl_80570F58;
    if (arg1 == 0) {
        M2C_FIELD(arg0, f32 *, 0x34) = lbl_80570F18;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80570F18;
    } else {
        M2C_FIELD(arg0, f32 *, 0x34) = lbl_80570F54;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80570F18;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, f32 *, 0x30) = lbl_80570F18;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80570F58;
}

void fn_800192D8(void *arg0) {
    M2C_UNK fn_800194F4();
    M2C_FIELD(arg0, s32 *, 0x2F64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F70) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F68) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F74) = 0;
    fn_800194F4();
    M2C_FIELD(arg0, s32 *, 0x2F60) = 2;
}

#pragma push
#pragma auto_inline off
void fn_80019320(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2F90) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2F70) = 1;
    }
}

#pragma dont_inline on
void fn_80019338(void) {
    void *fn_80017C60(s32);
    extern void *lbl_8056FD70;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = fn_8000D760(0x2FD8);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_80017C60(temp_r3);
    }
    lbl_8056FD70 = var_r3;
}
#pragma dont_inline off

s32 fn_8001936C(void) {
    M2C_UNK fn_80017D64();
    extern void *lbl_8056FD70;
    s32 present;

    present = lbl_8056FD70 != NULL;
    if (present != 0) {
        fn_80017D64();
        return 1;
    }
    return 0;
}

s32 fn_800193A4(void) {
    extern void *lbl_8056FD70;
    if ((void *) lbl_8056FD70 != NULL) {
        return M2C_FIELD(lbl_8056FD70, s32 *, 0x2F68);
    }
    return 0;
}

s32 fn_800193C0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        s32 result = 0;
        if (M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) != 0 && M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) == 0) {
            result = 1;
        }
        return result;
    }
    return 0;
}

s32 fn_800193F8(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) = 1;
        return 1;
    }
    return 0;
}

s32 fn_8001941C(s32 arg0) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) = 0;
        fn_80019320(lbl_8056FD70, arg0);
        return 1;
    }
    return 0;
}

s32 fn_80019464(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F70) = 1;
        fn_80019320(lbl_8056FD70, 1);
        return 1;
    }
    return 0;
}

s32 fn_800194AC(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F70) = 0;
        return 1;
    }
    return 0;
}

s32 fn_800194D0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) = 1;
        return 1;
    }
    return 0;
}

s32 fn_800194F4(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) = 0;
        return 1;
    }
    return 0;
}

#pragma dont_inline on
void fn_80019518(void) {
    void fn_800192D8(void *);
    extern void *lbl_8056FD70;

    if (lbl_8056FD70 != NULL) {
        fn_800192D8(lbl_8056FD70);
    }
}

s32 fn_8001952C(void) {
    extern void *lbl_8056FD70;
    s32 result;

    result = -1;
    if (lbl_8056FD70 != NULL) {
        result = M2C_FIELD(lbl_8056FD70, s32 *, 0x2F60);
    }
    return result;
}

void *fn_80019544(void *arg0) {
    s8 SCGetLanguage();
    extern M2C_UNK lbl_803DFE60[];
    extern M2C_UNK lbl_803E2BE0[];
    extern M2C_UNK *lbl_8056FD78[2];
    extern s32 lbl_8056FD80[2];
    extern const f32 lbl_80570F60;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = SCGetLanguage();
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = lbl_80570F60;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    lbl_8056FD78[0] = lbl_803DFE60;
    lbl_8056FD78[1] = lbl_803E2BE0;
    lbl_8056FD80[0] = 0x3000;
    lbl_8056FD80[1] = 0x2800;
    return arg0;
}

void fn_800195F0(u32 *arg0) {
    void fn_80019614(u32 *);
    M2C_UNK fn_80019774(u32 *);

    switch (*arg0) {
    case 0:
        fn_80019614(arg0);
        break;
    case 1:
        fn_80019774(arg0);
        break;
    }
}

void fn_80019614(u32 *arg0) {
void DCFlushRange(void *, u32);
void fn_802B8A70(void *);
void fn_8034BE40(void *, u32);
extern M2C_UNK *lbl_8056FD78[2];
extern s32 lbl_8056FD80[2];
u32 state=M2C_FIELD(arg0,u32*,0x1C);
if(state==0) goto state0;
if(state==1) goto state1;
if(state==2) goto state2;
if(state==3) goto state3;
if(state==4) goto state4;
if(state==5) goto state5;
if(state==6) goto state6;
return;
state0: M2C_FIELD(arg0,u32*,0x1C)=1;
state1: M2C_FIELD(arg0,u32*,0x1C)=2;
state2:
M2C_FIELD(arg0,s32*,0x24)=lbl_8056FD80[M2C_FIELD(arg0,u32*,0x18)];
M2C_FIELD(arg0,void**,0x28)=lbl_8056FD78[M2C_FIELD(arg0,u32*,0x18)];
M2C_FIELD(arg0,u32*,0x1C)=3;
state3: M2C_FIELD(arg0,u32*,0x1C)=4;
state4:
switch(M2C_FIELD(arg0,u32*,0x18)) {
case 0:
DCFlushRange(M2C_FIELD(arg0,void**,0x28),M2C_FIELD(arg0,u32*,0x24));
fn_802B8A70(M2C_FIELD(arg0,void**,0x28));
fn_8034BE40(M2C_FIELD(arg0,void**,0x28),M2C_FIELD(arg0,u32*,0x24));
M2C_FIELD(arg0,void**,0x2C)=M2C_FIELD(arg0,void**,0x28);
M2C_FIELD(arg0,u32*,0x1C)=5;
break;
case 1:
DCFlushRange(M2C_FIELD(arg0,void**,0x28),M2C_FIELD(arg0,u32*,0x24));
fn_802B8A70(M2C_FIELD(arg0,void**,0x28));
fn_8034BE40(M2C_FIELD(arg0,void**,0x28),M2C_FIELD(arg0,u32*,0x24));
M2C_FIELD(arg0,void**,0x30)=M2C_FIELD(arg0,void**,0x28);
M2C_FIELD(arg0,u32*,0x1C)=6;
break;
}
return;
state5:
M2C_FIELD(arg0,u32*,0x1C)=0;
M2C_FIELD(arg0,u32*,0x18)++;
M2C_FIELD(arg0,void**,0x28)=0;
return;
state6:
M2C_FIELD(arg0,u32*,0)=1;
M2C_FIELD(arg0,u32*,0x1C)=7;
M2C_FIELD(arg0,u32*,0x24)=0;
M2C_FIELD(arg0,void**,0x28)=0;
}

#pragma global_optimizer on
void fn_80019A58(void *arg0) {
void fn_80019C60(void *,void *,u32);
void fn_80019D98(f32,f32);
void fn_80315350(void *,u32);
void fn_803139F0(u32,u32,u32);
u32 tex[8];
s16 width,height,left,right,top,bottom;
s32 halfw,halfh; u32 index; u8 alpha;
if(M2C_FIELD(arg0,s32*,4)) {
switch(M2C_FIELD(arg0,u32*,8)) {
case 0: fn_80019C60(tex,M2C_FIELD(arg0,void**,0x2C),0); break;
case 1: fn_80019C60(tex,M2C_FIELD(arg0,void**,0x30),0); break;
default: return;
}
if(!M2C_FIELD(arg0,u8*,0xC)) {width=lbl_803B77E0[M2C_FIELD(arg0,u32*,8)][0]; height=lbl_803B77E0[M2C_FIELD(arg0,u32*,8)][1];}
else {index=M2C_FIELD(arg0,u32*,8)+2; width=lbl_803B77E0[index][0]; height=lbl_803B77E0[index][1];}
fn_80019D98(width,height);
fn_80315350(tex,0);
halfw=width/2; left=320-halfw; right=320+halfw;
halfh=height/2; top=240-halfh; bottom=240+halfh;
fn_803139F0(0x80,0,4);
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8*,0xD);
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8*,0xD);
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8*,0xD);
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=height;
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=M2C_FIELD(arg0,u8*,0xD);
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=height;
}
}
#pragma global_optimizer reset
void fn_80019C60(void *arg0, void *arg1, u32 arg2) {
    void *fn_802B8B90(void *, u32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, u8, s32, f32, f32, f32);
    M2C_UNK fn_803153B0(void *, s32, s32, u16);
    M2C_UNK fn_803153E0(void *, s32);
    s32 sp10[4];
    s32 flag;
    u32 var_r5;
    void *temp_r3;
    void *temp_r9;
    void *temp_r6;
    void *temp_r7;

    var_r5 = arg2;
    if (var_r5 >= M2C_FIELD(arg1, u32 *, 4)) {
        var_r5 = 0;
    }
    temp_r3 = fn_802B8B90(arg1, var_r5);
    temp_r9 = M2C_FIELD(temp_r3, void **, 0);
    flag = M2C_FIELD(temp_r9, u8 *, 0x21) != M2C_FIELD(temp_r9, u8 *, 0x22);
    if ((u32) (M2C_FIELD(temp_r9, s32 *, 4) - 8) <= 1U) {
        fn_80314F80(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), M2C_FIELD(temp_r9, s32 *, 4), M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag, 0);
        temp_r6 = M2C_FIELD(temp_r3, void **, 4);
        fn_803153B0(sp10, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, u16 *, 0));
        fn_803153E0(sp10, 0);
    } else {
        fn_80314D70(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), M2C_FIELD(temp_r9, s32 *, 4), M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag);
    }
    temp_r7 = M2C_FIELD(temp_r3, void **, 0);
    {
        f32 fa = M2C_FIELD(temp_r7, u8 *, 0x21);
        f32 fb = M2C_FIELD(temp_r7, u8 *, 0x22);
        fn_80314FD0(arg0, M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r7, s32 *, 0x18), 0, M2C_FIELD(temp_r7, u8 *, 0x20), 0, fa, fb, M2C_FIELD(temp_r7, f32 *, 0x1C));
    }
}

void fn_80019D98(f32 farg0, f32 farg1) {
    M2C_UNK fn_80312380(M2C_UNK, M2C_UNK);
    M2C_UNK fn_803127D0();
    M2C_UNK fn_80312810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80312C50(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80312EA0(M2C_UNK);
    M2C_UNK fn_80313CE0(M2C_UNK);
    M2C_UNK fn_80314AA0(M2C_UNK);
    M2C_UNK fn_80314AD0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80315F90(M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316340(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316380(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_803164D0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316630(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316A50(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316EE0(void *, M2C_UNK);
    M2C_UNK fn_80316FA0(void *, M2C_UNK);
    M2C_UNK fn_80317050(M2C_UNK);
    M2C_UNK fn_80317070(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80345F00(void *);
    M2C_UNK fn_80346350(void *, f32, f32, f32);
    M2C_UNK fn_80346660(void *, f32, f32, f32, f32, f32, f32);
    extern const f32 lbl_80570F60;
    extern const f32 lbl_80570F6C;
    extern const f32 lbl_80570F80;
    extern const f32 lbl_80570F84;
    extern const f32 lbl_80570F88;
    u8 sp68[0x40];
    u8 sp38[0x30];
    u8 sp8[0x30];

    fn_80316380(0, 0, 1, 2, 3);
    fn_80316340(0, 0, 0);
    fn_80346660(sp68, lbl_80570F60, lbl_80570F80, lbl_80570F60, lbl_80570F84, lbl_80570F60, lbl_80570F88);
    fn_80316EE0(sp68, 1);
    fn_80345F00(sp38);
    fn_80316FA0(sp38, 0);
    fn_80317050(0);
    fn_80316A50(1, 7, 1);
    fn_80314AA0(1);
    fn_80316630(1);
    fn_80315F90(0, 0);
    fn_80314AD0(4, 0, 1, 1, 0, 0, 2);
    fn_803164D0(0, 0, 0, 4);
    fn_803169A0(1, 4, 5, 0);
    fn_803127D0();
    fn_80312380(9, 1);
    fn_80312380(0xB, 1);
    fn_80312380(0xD, 1);
    fn_80312810(0, 9, 1, 3, 0);
    fn_80312810(0, 0xB, 1, 5, 0);
    fn_80312810(0, 0xD, 1, 3, 0);
    fn_80346350(sp8, lbl_80570F6C / farg0, lbl_80570F6C / farg1, lbl_80570F6C);
    fn_80317070(sp8, 0x1E, 1);
    fn_80312EA0(1);
    fn_80312C50(0, 1, 4, 0x1E, 0, 0x7D);
    fn_80313CE0(0);
}

void fn_80019F80(void) {
    extern void *lbl_8056FD88;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = fn_8000D760(0x3C);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = (void *) fn_80019544((void *) temp_r3);
    }
    lbl_8056FD88 = var_r3;
}

#pragma dont_inline off
s32 fn_80019FEC(void) {
    extern void *lbl_8056FD88;
    if ((void *) lbl_8056FD88 != NULL) {
        return M2C_FIELD(lbl_8056FD88, s32 *, 4);
    }
    return 0;
}

s32 fn_8001A008(void) {
    extern void *lbl_8056FD88;

    if (lbl_8056FD88 != NULL) {
        return M2C_FIELD(lbl_8056FD88, s32 *, 0);
    }
    return -1;
}

void *fn_8001A024(void *arg0,f32 farg0) {
void fn_8001BAB4(void *); M2C_UNK fn_8039E28C();
extern M2C_UNK lbl_803E50A0[10]; extern const f32 lbl_80570F90,lbl_80570F94;
fn_8001BAB4(arg0);
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,void **,4)=lbl_803E50A0;
M2C_FIELD(arg0,s32 *,0x8)=0;
M2C_FIELD(arg0,s32 *,0xc)=0;
M2C_FIELD(arg0,s32 *,0xac)=0;
M2C_FIELD(arg0,s32 *,0xb0)=0;
M2C_FIELD(arg0,s32 *,0xb4)=0;
M2C_FIELD(arg0,s32 *,0xb8)=0;
M2C_FIELD(arg0,s32 *,0xbc)=0;
M2C_FIELD(arg0,f32 *,0xC0)=lbl_80570F90;
M2C_FIELD(arg0,f32 *,0xC4)=lbl_80570F90;
M2C_FIELD(arg0,s32 *,0xC8)=0;
M2C_FIELD(arg0,s32 *,0xCC)=0;
fn_8039E28C((u8 *)arg0+0x10);
fn_8039E28C((u8 *)arg0+0x40);
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,s32 *,0x7c)=0;
M2C_FIELD(arg0,s32 *,0x80)=0;
M2C_FIELD(arg0,s32 *,0x84)=0;
M2C_FIELD(arg0,f32 *,0x88)=farg0;
M2C_FIELD(arg0,f32 *,0x8C)=farg0;
M2C_FIELD(arg0,s32 *,0x90)=0;
M2C_FIELD(arg0,f32 *,0xa0)=lbl_80570F94;
M2C_FIELD(arg0,f32 *,0x94)=lbl_80570F94;
M2C_FIELD(arg0,f32 *,0x98)=lbl_80570F94;
M2C_FIELD(arg0,f32 *,0x9c)=lbl_80570F94;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=0;
return arg0;
}

void *fn_8001A104(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001A298();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E50A0[10];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E50A0;
        fn_8001A298(arg0, lbl_803E50A0);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8001A170(void *arg0) {
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[3];
    s32 temp_r31;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) & 3) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x28);
        if (fn_8036EF40(temp_r30, fn_8035EB38(M2C_FIELD(temp_r31, s32 *, 0x24)), sp8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC)) == 0) {
            M2C_FIELD(arg0, s32 *, 0xB8) = 1;
        }
    }
}

void fn_8001A204(void *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80570F90;
    f32 sp18[4];
    f32 sp8[3];

    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) & 0x18) {
        fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x10) > lbl_80570F90 && fn_8037775C(sp18, sp8) > M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x10)) {
            M2C_FIELD(arg0, s32 *, 0xBC) = 1;
        }
    }
}

void fn_8001A298(void *arg0) {
    M2C_UNK fn_8001A3EC(void *, u32);
    M2C_UNK fn_8001A768(void *);
    M2C_UNK fn_8001A7B0(void *);
    s32 fn_8001EA6C(void *, u32);
    void *temp_r5;
    u32 *flags = (u32 *) arg0;
    u32 i;

    if (*flags & 0x08000000) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x70);
    *(u32 *) arg0 = *(u32 *) arg0 | 0x08000000;
    if (temp_r5 != 0) {
        fn_8001EA6C(temp_r5, M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001A3EC(arg0, i);
        }
        fn_8001A768(arg0);
        fn_8001A7B0(arg0);
    }
}

void fn_8001A32C(void *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001ED50(void *, u32);
    M2C_UNK fn_8001BB14(s32);
    s32 fn_8001BB20(s32, void *, s32, s32);
    s32 fn_8001B9FC(void);
    void (*cb)(s32, s32, f32, s32);
    void *obj;
    s32 ptr;

    fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), arg1);
    ptr = fn_8001BB14(0xB4);
    if (ptr != 0) {
        ptr = fn_8001BB20(ptr, (char *) arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0xAC), arg2);
    }
    M2C_FIELD(arg0, s32 **, 0xAC)[arg1] = ptr;
    if (M2C_FIELD(arg0, s32 **, 0xAC)[arg1] == 0) {
        fn_8001B9FC();
    }
    cb = M2C_FIELD(arg0, void (**)(s32, s32, f32, s32), 0x84);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10);
    if (cb != NULL && (M2C_FIELD(obj, s32 *, 0) & 0x20)) {
        cb(1, M2C_FIELD(obj, s32 *, 0x28), M2C_FIELD(arg0, f32 *, 0xC4), M2C_FIELD(obj, s32 *, 0x2C));
    }
}

#pragma cplusplus on
extern "C" s32 fn_8001ED50(void *, u32);
extern "C" M2C_UNK fn_8001A3EC(void *arg0, u32 arg1) {
    VSlot4 *p;

    if (M2C_FIELD(arg0, VSlot4 ***, 0xAC) != NULL && M2C_FIELD(arg0, VSlot4 ***, 0xAC)[arg1] != NULL) {
        fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), arg1);
        p = M2C_FIELD(arg0, VSlot4 ***, 0xAC)[arg1];
        if (p != NULL) {
            p->v00(1);
        }
        M2C_FIELD(arg0, VSlot4 ***, 0xAC)[arg1] = 0;
    }
}
#pragma cplusplus reset
s32 fn_8001A470(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;

    fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
        if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4)) {
            return M2C_FIELD(arg0, s32 **, 0xAC)[i];
        }
    }
    return 0;
}

#pragma use_lmw_stmw on
void fn_8001A504(void *arg0, s32 arg1) {
    s32 fn_8001ED50(void *, u32);
    void fn_8001A32C(void *, u32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E29C();
    u32 i;
    u32 j;
    s32 k;
    s32 saved;
    void *p;
    void *q;
    void *tbl;
    u8 *slot;
    u8 *list;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        list = (u8 *) M2C_FIELD(arg0, void **, 0xAC);
        p = M2C_FIELD(list + i * 4, void **, 0);
        if (p != NULL && (M2C_FIELD(p, u32 *, 0) & 0x08000000)) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            tbl = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10);
            for (j = 0; j < M2C_FIELD(tbl, u32 *, 0x30); j++) {
                q = M2C_FIELD((u8 *) M2C_FIELD(tbl, void **, 0x34) + j * 4, void **, 0);
                k = M2C_FIELD(q, s32 *, 8);
                slot = (u8 *) M2C_FIELD(arg0, void **, 0xB4) + k * 0x38;
                if (M2C_FIELD(list + k * 4, void **, 0) == NULL) {
                    M2C_FIELD(slot, s32 *, 0) = 1;
                } else if (M2C_FIELD(q, u32 *, 0) & 1) {
                    M2C_FIELD(slot, s32 *, 0) = 1;
                }
                M2C_FIELD(slot, s32 *, 4) = 0;
                if (M2C_FIELD(slot, s32 *, 0) != 0 && (M2C_FIELD(q, u32 *, 0) & 2)) {
                    fn_8039E270(slot + 8, (u8 *) p + 8);
                    M2C_FIELD(slot, s32 *, 4) = 1;
                    if (M2C_FIELD(q, s32 *, 4) == 0) {
                        fn_8039E29C(slot + 8);
                    }
                }
            }
            saved = M2C_FIELD(p, s32 *, 0x6C);
            ((M2C_UNK (*)()) fn_8001A3EC)(arg0, i, p);
            if (saved < 0) {
                if (arg1 == 0) {
                    fn_8001A32C(arg0, i, 0);
                }
            } else if (saved - 1 > 0) {
                fn_8001A32C(arg0, i, 0);
                M2C_FIELD(M2C_FIELD(list + i * 4, void **, 0), s32 *, 0x6C) = saved - 1;
            }
        }
    }

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        slot = (u8 *) M2C_FIELD(arg0, void **, 0xB4) + i * 0x38;
        if (M2C_FIELD(slot, s32 *, 0) != 0) {
            if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0) != NULL) {
                fn_8001A3EC(arg0, i);
            }
            if (M2C_FIELD(slot, s32 *, 4) != 0) {
                fn_8001A32C(arg0, i, (s32) (slot + 8));
            } else {
                fn_8001A32C(arg0, i, 0);
            }
            M2C_FIELD(slot, s32 *, 0) = 0;
        }
    }
}
#pragma use_lmw_stmw reset

M2C_UNK fn_8001A768(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xAC), 0);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}

M2C_UNK fn_8001A7B0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xB4), 0);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
}

void fn_8001A7F8(void *arg0, f32 farg0) {
#pragma dont_inline on
    s32 fn_8001EA6C(void *,u32);
    s32 fn_8001ED50(void *,u32);
    void fn_8001D034(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_8039E270();
    extern s32 lbl_805709A0;
    extern const f32 lbl_80570F90;
    f32 step = farg0;
    s32 flags = M2C_FIELD(arg0,s32*,0);
    s32 offset;
    u32 i;
    if ((flags & 0x10000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        if (farg0 < lbl_80570F90) step = lbl_80570F90;
        if (!(flags & 0x80000000)) {
            f32 time = M2C_FIELD(arg0,f32*,0xC0);
            if (time >= M2C_FIELD(M2C_FIELD(arg0,void**,0xC),f32*,0x14))
                M2C_FIELD(arg0,u32*,0) |= 0x80000000;
            else M2C_FIELD(arg0,f32*,0xC0) = time + step;
        }
        if (!(M2C_FIELD(arg0,u32*,0) & 0x80000000)) return;
        fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,u32*,8));
        M2C_FIELD(arg0,f32*,0x8C) = step;
        fn_8001A170(arg0);
        if ((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4) & 1) && M2C_FIELD(arg0,s32*,0xB8)) return;
        fn_8001A204(arg0);
        if ((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4) & 8) && M2C_FIELD(arg0,s32*,0xBC)) return;
        if (M2C_FIELD(arg0,s32*,0xA4)) fn_8039E270((u8*)arg0+0x40,fn_80362980((void*)lbl_805709A0));
        for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0xB0);offset+=4,i++) {
            if (M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),void**,offset)) {
                fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
                fn_8001D034(M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),void**,offset));
            }
        }
    }
}

void fn_8001A974(void *arg0) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
void fn_8001D424(void *);
s32 fn_80021FC4(UnkStack80021FC4 *);
s32 fn_80022054(UnkStack80021FC4 *);
s32 fn_80362980(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E270();
extern s32 lbl_805709A0;
u32 i;
void *ctx;
u32 flags=M2C_FIELD(arg0,u32*,0);
if((flags&0x10000000)&&(flags&0x80000000)&&!(flags&0x08000000)&&!(flags&0x40000000)) {
fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,u32*,8));
ctx=(void*)lbl_805709A0;
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4);
if((flags&2)&&M2C_FIELD(arg0,s32*,0xB8)) return;
if((flags&0x10)&&M2C_FIELD(arg0,s32*,0xBC)) return;
if(M2C_FIELD(arg0,s32*,0xA4)) fn_8039E270((u8*)arg0+0x40,fn_80362980(ctx));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x40) fn_80363004(ctx);
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x200)&&M2C_FIELD(arg0,void**,0x74)) fn_80021FC4(M2C_FIELD(arg0,UnkStack80021FC4**,0x74));
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
if(M2C_FIELD(arg0,void***,0xAC)[i]) {
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
fn_8001D424(M2C_FIELD(arg0,void***,0xAC)[i]);
}
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x200)&&M2C_FIELD(arg0,void**,0x74)) fn_80022054(M2C_FIELD(arg0,UnkStack80021FC4**,0x74));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x40) fn_80363074(ctx);
}
}

void fn_8001AAF0(void *arg0) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001D834(void *);
    void fn_8001A298(void *);
    void fn_8001A504(void *, s32);
    extern const f32 lbl_80570F90;
    u32 flags;
    u32 i;
    s32 offset;
    void *p;
    f32 limit;
    f32 t;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x10000000) && (flags & 0x80000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); offset += 4, i++) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), void **, offset) != NULL) {
                fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
                fn_8001D834(M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), void **, offset));
            }
        }
        if (lbl_80570F90 != M2C_FIELD(arg0, f32 *, 0x8C)) {
            t = M2C_FIELD(arg0, f32 *, 0xC4) + M2C_FIELD(arg0, f32 *, 0x8C);
            M2C_FIELD(arg0, f32 *, 0xC4) = t;
            limit = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x18);
            if (limit < lbl_80570F90) {
                goto time_done;
            }
            if (t >= limit) {
                fn_8001A298(arg0);
                return;
            }
        time_done:
            ;
        }
        if (M2C_FIELD(arg0, void **, 0x84) != NULL) {
            for (i = M2C_FIELD(arg0, s32 *, 0xC8); i < M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u32 *, 0x1C); i++) {
                if (M2C_FIELD(arg0, f32 *, 0xC4) >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x20)[M2C_FIELD(arg0, s32 *, 0xC8)], f32 *, 0)) {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x20)[i];
                    ((M2C_UNK (*)(s32, s32, s32)) M2C_FIELD(arg0, void **, 0x84))(0, M2C_FIELD(p, s32 *, 4), M2C_FIELD(p, s32 *, 8));
                    M2C_FIELD(arg0, s32 *, 0xC8)++;
                } else {
                    break;
                }
            }
        }
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        fn_8001A504(arg0, 0);
    }
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_8001AC78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
s32 fn_80022970(void);
s32 fn_80023BA8(void);
s32 fn_8037D2CC(s32,s32,s32);
s32 off4,off38;
u32 i;
void *p;
u32 flags=M2C_FIELD(arg0,u32*,0);
if (!(flags&0x10000000) && !(flags&0x80000000) && !(flags&0x08000000) && arg1) {
M2C_FIELD(arg0,u16*,0)|=0x1000;
fn_8001EA6C((void*)arg1,arg2);
M2C_FIELD(arg0,void**,0x70)=(void*)arg1;
M2C_FIELD(arg0,s32*,8)=arg2;
M2C_FIELD(arg0,u32*,0xB0)=M2C_FIELD(M2C_FIELD(arg1,void**,0xC),u32*,0x24);
p=M2C_FIELD(arg1,void**,0xC);
M2C_FIELD(arg0,void**,0xC)=p;
M2C_FIELD(arg0,s32*,0x7C)=arg3;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,u32*,0xA8)=(M2C_FIELD(p,u32*,4)>>5)&1;
if (!arg4) M2C_FIELD(arg0,s32*,0x78)=fn_80023BA8(); else M2C_FIELD(arg0,s32*,0x78)=arg4;
if (!arg5) M2C_FIELD(arg0,s32*,0x74)=fn_80022970(); else M2C_FIELD(arg0,s32*,0x74)=arg5;
M2C_FIELD(arg0,s32*,0xAC)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0xB0)*4,0);
M2C_FIELD(arg0,s32*,0xB4)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0xB0)*0x38,0);
if (!M2C_FIELD(arg0,s32*,0xAC)||!M2C_FIELD(arg0,s32*,0xB4)) {
fn_8001A768(arg0); fn_8001A7B0(arg0); M2C_FIELD(arg0,u32*,0)|=0x40000000;
} else {
for(i=0,off4=0,off38=0;i<M2C_FIELD(arg0,u32*,0xB0);off4+=4,off38+=0x38,i++) {
M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),s32*,off4)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,off38)=0;
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),void**,0x10),u32*,0)&1) fn_8001A32C(arg0,i,0);
}
return 1;
}
}
return 0;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_8001AE30(void *arg0) {
    void fn_8001A298(void *);
    M2C_UNK fn_8001AC78(void *, s32, s32, s32, s32, s32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x10000000) || (flags & 0x80000000)) {
        fn_8001A298(arg0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        fn_8001AC78(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x74));
        return 1;
    }
    return 0;
}

void fn_8001AEA4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

#pragma use_lmw_stmw on
s32 fn_8001AEB4(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) M2C_FIELD(obj, u32 *, 0x9C) &= ~8;
                result = 1;
            }
        }
    }
    return result;
}

#pragma use_lmw_stmw on
s32 fn_8001AF68(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) M2C_FIELD(obj, u32 *, 0x9C) |= 8;
                result = 1;
            }
        }
    }
    return result;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_8001B01C(void *arg0, s32 arg1, s32 arg2) {
 s32 fn_8001EA6C(void *, u32);
 s32 fn_8001ED50(void *, u32);
 u32 i;
 s32 result=0;
 if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000) && M2C_FIELD(arg0,s32 *,0xAC)) {
 fn_8001EA6C(M2C_FIELD(arg0,void **,0x70),M2C_FIELD(arg0,u32 *,8));
 for(i=0;i<M2C_FIELD(arg0,u32 *,0xB0);++i) {
 fn_8001ED50(M2C_FIELD(arg0,void **,0x70),i);
 if(arg1==M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,0x10),s32 *,4) || arg1==-1) {
 if(M2C_FIELD(arg0,s32 **,0xAC)[i]==0) {
 fn_8001A32C(arg0,i,0); result=1;
 } else if(arg2) {
 fn_8001A3EC(arg0,i);
 fn_8001A32C(arg0,i,0); result=1;
 }
 }
 }
 }
 return result;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B110(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;
    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, u32 ***, 0xAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj |= 0x04000000;
                }
            }
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B1D0(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;

    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, u32 ***, 0xAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj &= ~0x04000000;
                }
            }
        }
    }
    return result;
}

#pragma use_lmw_stmw on
s32 fn_8001B290(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA38(void *);
    void fn_8001A504(void *, s32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) {
                    fn_8001DA38(obj);
                    result = 1;
                }
            }
        }
        fn_8001A504(arg0, 1);
    }
    return result;
}

s32 fn_8001B354(void *arg0, s32 arg1) {
s32 fn_8001DA3C(void *);
extern const f32 lbl_80570F90;
u32 i,j;
void **list;
void *p;
void *q;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
list=M2C_FIELD(arg0,void***,0xAC);
if(list) {
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
p=list[i];
if(p && arg1==M2C_FIELD(M2C_FIELD(p,void**,0x90),s32*,4) && !(M2C_FIELD(p,u32*,0)&0x08000000)) {
if(fn_8001DA3C(p)) return 1;
list=M2C_FIELD(arg0,void***,0xAC); q=list[i];
if(M2C_FIELD(M2C_FIELD(q,void**,0x90),f32*,0x14)>lbl_80570F90) return 1;
for(j=0;j<M2C_FIELD(q,u32*,0xAC);j++) {
if(M2C_FIELD(q,void***,0xA8) && !M2C_FIELD(q,void***,0xA8)[j]) return 1;
}
}
}
}
}
return 0;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8001B480(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DC68(void *, s32, s32);
    u32 i;
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) {
                    fn_8001DC68(obj, arg2, arg3);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

void fn_8001B53C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
}

s32 fn_8001B544(void *arg0) {
s32 fn_8001DA3C(void *);
s32 fn_8001EA6C(void *, u32);
s32 fn_8001ED50(void *, u32);
extern const f32 lbl_80570F90;
u32 i,j;
void *p;
void *q;
fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,s32*,8));
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000) && M2C_FIELD(arg0,void***,0xAC)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
p=M2C_FIELD(arg0,void***,0xAC)[i];
if(p) {
if(M2C_FIELD(p,u32*,0)&0x08000000) {
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),void**,0x10),s32*,0x30)) return 0;
} else {
if(fn_8001DA3C(p)) { M2C_FIELD(arg0,s32*,0xCC)=1; return 0; }
q=M2C_FIELD(arg0,void***,0xAC)[i];
if(M2C_FIELD(M2C_FIELD(q,void**,0x90),f32*,0x14)>lbl_80570F90) return 0;
for(j=0;j<M2C_FIELD(q,u32*,0xAC);j++) {
if(M2C_FIELD(q,void***,0xA8) && !M2C_FIELD(q,void***,0xA8)[j]) return 0;
}
}
}
}
}
return M2C_FIELD(arg0,s32*,0xCC)!=0;
}

#pragma use_lmw_stmw on
void fn_8001B6A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA7C(void *, s32, s32, s32);
    u32 i;
    void *obj;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) fn_8001DA7C(obj, arg2, arg3, arg4);
            }
        }
    }
}
#pragma use_lmw_stmw reset

s32 fn_8001B764(s32 *arg0) {
    s32 fn_8001A470();
    s32 fn_8001DBB4();
    if (!(*arg0 & 0x40000000) && (fn_8001A470() != 0)) {
        return fn_8001DBB4();
    }
    return 0;
}

s32 fn_8001B7A4(s32 *arg0) {
    s32 fn_8001A470();
    s32 fn_8001DB90();
    if (!(*arg0 & 0x40000000) && (fn_8001A470() != 0)) {
        return fn_8001DB90();
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8001B7E4(void *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DD18(void *,u32,s8);
u32 j;
void *obj;
u32 i;
obj=M2C_FIELD(arg0,void **,0x70);
if(obj) {
for(i=0;i<M2C_FIELD(arg0,u32 *,0xB0);i++) {
if(M2C_FIELD(arg0,void ***,0xAC)[i]) {
fn_8001ED50(obj,i);
if(arg1==M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void ***,0xAC)[i],void **,0x90),s32 *,4)) {
for(j=0;j<M2C_FIELD(M2C_FIELD(obj,void **,0x10),u32 *,0x40);j++) {
fn_8001F110(obj,j);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x14),s32 *,4)==arg2)
fn_8001DD18(M2C_FIELD(arg0,void ***,0xAC)[i],j,arg3);
}}}}
return 1;
}return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8001B8D0(void *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DE18(void *,u32,s8);
u32 j;
void *obj;
u32 i;
obj=M2C_FIELD(arg0,void **,0x70);
if(obj) {
for(i=0;i<M2C_FIELD(M2C_FIELD(obj,void **,0xC),u32 *,0x24);i++) {
if(M2C_FIELD(arg0,void ***,0xAC)[i]) {
fn_8001ED50(obj,i);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x10),s32 *,4)==arg1) {
for(j=0;j<M2C_FIELD(M2C_FIELD(obj,void **,0x10),u32 *,0x40);j++) {
fn_8001F110(obj,j);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x14),s32 *,4)==arg2)
fn_8001DE18(M2C_FIELD(arg0,void ***,0xAC)[i],j,arg3);
}}}}
return 1;
}return 0;
}
#pragma use_lmw_stmw reset

void fn_8001B9B8(s32 arg0) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FD98;
    extern s32 lbl_8056FD9C;

    if (lbl_8056FD90 == 0) {
        lbl_8056FD94 = arg0;
        lbl_8056FD90 = 1;
        lbl_8056FD98 = 0;
        lbl_8056FD9C = 0;
    }
}

void fn_8001B9E0(void) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    if (lbl_8056FD90 != 0) {
        lbl_8056FD94 = 0;
        lbl_8056FD90 = 0;
    }
}

s32 fn_8001B9FC(void) {
    extern s32 lbl_8056FD98;
    return lbl_8056FD98;
}

s32 fn_8001BA24(arg0)
s32 arg0;
{
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FD94;

    return fn_8037D388(lbl_8056FD94, arg0, 0);
}

s32 fn_8001BA34(void) {
    extern s32 lbl_8056FD94;
    return lbl_8056FD94;
}

void fn_8001BA3C(s32 arg0) {
    extern s32 lbl_8056FD94;
    lbl_8056FD94 = arg0;
}

void fn_8001BA44(void) {
    void fn_8037D40C(s32, void *, s32);
    extern s32 lbl_8056FD94;
    u8 sp8[0x28];

    if (lbl_8056FD94 != 0) {
        fn_8037D40C(lbl_8056FD94, sp8, 0);
    }
}

void fn_8001BA78(s32 arg0) {
    extern s32 lbl_8056FD9C;
    lbl_8056FD9C = arg0;
}

s32 fn_8001BA80(void) {
    extern s32 lbl_8056FD9C;
    return lbl_8056FD9C;
}

void fn_8001BA88(s32 arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B9D8[4];
    lbl_8043B9D8[0] = arg0;
    lbl_8043B9D8[1] = arg1;
    lbl_8043B9D8[2] = arg2;
}

s32 fn_8001BAA0(s32 arg0) {
    extern M2C_UNK lbl_8043B9D8[4];
    return lbl_8043B9D8[arg0];
}

void fn_8001BAB4(void *arg0) {
    extern u8 lbl_803E50C8[];
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FDA0;
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E50C8;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    lbl_8056FDA0 = lbl_8056FD94;
}

#pragma dont_inline on
void *fn_8001BAD4(void *arg0, s32 arg1) {
    void fn_8001BB1C(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8001BB1C();
    }
    return arg0;
}

M2C_UNK fn_8001BB14(s32 arg0) {
    M2C_UNK fn_8001BA04(s32, s32);

    return fn_8001BA04(arg0, 0);
}

#pragma dont_inline off

#pragma dont_inline on
void fn_8001BB1C(void) {
    M2C_UNK fn_8001BA24();
    fn_8001BA24();
}

void *fn_8001BDDC(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    M2C_UNK fn_8001BE48();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5138[4];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5138;
        fn_8001BE48(arg0, lbl_803E5138);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8001BE48(void *arg0) {
    s32 fn_8001DBB4(void *arg0);
    void fn_8001BFA0(void *, struct DelObj4 *, s32);
    M2C_UNK fn_8039E270();
    extern s32 lbl_8056FDA0;
    s32 temp;
    u32 i;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x30) != 0) {
            temp = fn_8001DBB4(arg0);
            if (temp != 0) {
                fn_8039E270((u8 *) arg0 + 8, temp);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
                fn_8001BFA0(arg0, M2C_FIELD(arg0, struct DelObj4 ***, 0x98)[i], 0);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x84), 0);
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xA4), 0);
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xA8), 0);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x98), 0);
            M2C_FIELD(arg0, s32 *, 0x98) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xB0), 0);
            M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
    }
}

#pragma cplusplus on
extern "C" void fn_8001BFA0(void *arg0, DelObj4 *arg1, s32 arg2) {
    DelObj4 *next;

    while (arg1 != NULL) {
        if (M2C_FIELD(arg1, DelObj4 **, 0xA4) != NULL) {
            fn_8001BFA0(arg0, M2C_FIELD(arg1, DelObj4 **, 0xA4), arg2 + 1);
        }
        next = M2C_FIELD(arg1, DelObj4 **, 0x9C);
        delete arg1;
        arg1 = next;
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_8001C034(void *arg0) {
M2C_UNK fn_8036AFF0();
M2C_UNK fn_8036B194();
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E29C();
M2C_UNK fn_8039E2A8();
s32 fn_8002412C(void *,s32,s32);

void *p, *q, *node, *firstA, *firstB, *a, *b;
s32 type, firstIndex, index;
p=M2C_FIELD(arg0,void **,0x90);
type=M2C_FIELD(p,s32 *,0x18);
if(type!=0) {
if((u32)type!=2) {
q=M2C_FIELD(arg0,void **,0x88);
M2C_FIELD(arg0,void **,0x78)=M2C_FIELD(q,void **,0x6C);
M2C_FIELD(arg0,void **,0x7C)=M2C_FIELD(q,void **,0x70);
firstIndex=M2C_FIELD(p,s32 *,0x20);
if(firstIndex>=0) {
firstA=M2C_FIELD(q,void **,0x6C);
if(firstA) {
if(M2C_FIELD(p,s32 *,0x24)==0) {
fn_8036AFF0(firstA,lbl_8043B9E8,firstIndex);
fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
return;
}
fn_8036B194(firstA,(u8*)arg0+0x38,(u8*)arg0+0x38,firstIndex);
return;
}
firstB=M2C_FIELD(q,void **,0x70);
if(firstB) {
fn_8002412C(firstB,(s32)lbl_8043B9E8,firstIndex);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
}
}
} else {
q=M2C_FIELD(arg0,void ***,0x94)[M2C_FIELD(p,s32 *,0x1C)];
if(q && (node=*M2C_FIELD(q,void ***,0x98))!=0) {
a=M2C_FIELD(node,void **,0x58); b=M2C_FIELD(node,void **,0x60);
M2C_FIELD(arg0,void **,0x7C)=b; M2C_FIELD(arg0,void **,0x78)=a;
index=M2C_FIELD(p,s32 *,0x20);
if(index!=-1 && (a || b)) {
if(a) {
fn_8036AFF0(a,lbl_8043B9E8,index);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
} else if(b) {
fn_8002412C(b,(s32)lbl_8043B9E8,index);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
}
fn_8039E270((u8*)arg0+0x38,(u8*)node+8);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C((u8*)arg0+0x38);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
return;
}
fn_8039E270((u8*)arg0+0x38,(u8*)node+8);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C((u8*)arg0+0x38);
}
}
}
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8001C25C(void *arg0) {
#pragma global_optimizer reset
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[4];
    s32 temp_r31;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0x9C) &= ~1;
    if (*M2C_FIELD(arg0, s32 **, 0x90) & 0x18) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x28);
        if (fn_8036EF40(temp_r30, fn_8035EB38(M2C_FIELD(temp_r31, s32 *, 0x24)), sp8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 8)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) |= 1;
        }
    }
}

void fn_8001C2F8(void *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80570F98;
    f32 sp18[4];
    f32 sp8[3];

    M2C_FIELD(arg0, u32 *, 0x9C) &= ~2;
    if (*M2C_FIELD(arg0, u32 **, 0x90) & 0xC0) {
        fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xC) > lbl_80570F98 && fn_8037775C(sp18, sp8) > M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xC)) {
            M2C_FIELD(arg0, u32 *, 0x9C) |= 2;
        }
    }
}

s32 fn_8001C394(void *arg0, void *arg1, u32 arg2, void *arg3) {
f32 fn_8039E128(f32);
extern const f32 lbl_80570F98,lbl_80570F9C;
if(arg2>M2C_FIELD(arg0,u32*,0xAC)-1)goto fail;
if(arg2==0 || !(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32*,0)&0x100)){
if(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(arg1,f32*,0x14))goto fail;
if(M2C_FIELD(arg0,s32**,0xA8)[arg2]==0 && !(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(arg1,f32*,0x14))){
M2C_FIELD(arg0,s32**,0xA8)[arg2]=1;goto success;
}
if(lbl_80570F98==M2C_FIELD(arg1,f32*,0x1C))goto fail;
if(M2C_FIELD(arg0,f32**,0xA4)[arg2]<M2C_FIELD(arg1,f32*,0x1C))goto fail;
M2C_FIELD(arg0,f32**,0xA4)[arg2]-=M2C_FIELD(arg1,f32*,0x1C);
if(!(M2C_FIELD(arg0,u32*,0x9C)&8))goto fail;
if(!(M2C_FIELD(arg1,f32*,0x20)<lbl_80570F98)){
if(!(M2C_FIELD(arg0,f32*,0x68)-M2C_FIELD(arg1,f32*,0x14)<M2C_FIELD(arg1,f32*,0x20)))goto fail;
}
if(fn_8039E128(lbl_80570F9C)<M2C_FIELD(arg1,f32*,0x24))goto success;
goto fail;
}else{
if(M2C_FIELD(arg3,f32*,0xAC)<M2C_FIELD(arg1,f32*,0x14))goto fail;
if(!(M2C_FIELD(arg3,u16*,0xDA)&8) && M2C_FIELD(arg3,f32*,0xAC)>=M2C_FIELD(arg1,f32*,0x14)){
M2C_FIELD(arg3,u16*,0xDA)|=8;goto success;
}
if(M2C_FIELD(arg1,f32*,0x1C)<lbl_80570F98)goto fail;
if(M2C_FIELD(arg3,f32*,0xB0)<M2C_FIELD(arg1,f32*,0x1C))goto fail;
M2C_FIELD(arg3,f32*,0xB0)-=M2C_FIELD(arg1,f32*,0x1C);
if(!(M2C_FIELD(arg0,u32*,0x9C)&8))goto fail;
if(!(M2C_FIELD(arg1,f32*,0x20)<lbl_80570F98)){
if(!(M2C_FIELD(arg3,f32*,0xAC)-M2C_FIELD(arg1,f32*,0x14)<M2C_FIELD(arg1,f32*,0x20)))goto fail;
}
if(fn_8039E128(lbl_80570F9C)<M2C_FIELD(arg1,f32*,0x24))goto success;
}
fail:return 0;
success:return 1;
}

#pragma use_lmw_stmw on
void fn_8001CB5C(void *arg0, void *arg1, void *arg2, s32 arg3) {
 M2C_UNK fn_8002128C(void *,void *);
 s32 fn_80021C58(void *);
 M2C_UNK fn_8036AFF0();
 M2C_UNK fn_8036B194();
 M2C_UNK fn_8039E29C();
 M2C_UNK fn_8039E270();
 M2C_UNK fn_8039E2A8();
 s32 fn_8002412C(void *,s32,s32);
 void *child, *data, *matrix, *other;
 s32 type;

 while(arg1) {
 fn_8001F110(M2C_FIELD(arg0,void **,0x8C),arg3);
 fn_8002128C(arg1,arg2);
 child=M2C_FIELD(arg1,void **,0xA4);
 if(child) {
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0)&0x100) {
 data=M2C_FIELD(child,void **,0x94);
 if(M2C_FIELD(data,u32 *,0x5C)==1) {
 lbl_8056FDA8=M2C_FIELD(arg1,void **,0x94); lbl_8056FDAC=data;
 matrix=(void *)fn_80021C58(arg1); lbl_8056FDB0=matrix;
 if(matrix) {
 type=M2C_FIELD(lbl_8056FDA8,s32 *,0x80);
 if(type==0) {
 if(M2C_FIELD(lbl_8056FDAC,s32 *,0x60)==0) {
 fn_8036AFF0(M2C_FIELD(arg1,void **,0x58),lbl_8043BA28,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 fn_8039E29C(lbl_8043BA28);
 fn_8039E270(lbl_8056FDB0,(u8 *)arg1+8);
 fn_8039E2A8(lbl_8056FDB0,lbl_8056FDB0,lbl_8043BA28);
 } else fn_8036B194(M2C_FIELD(arg1,void **,0x58),matrix,(u8 *)arg1+8,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 } else if(type==4) {
 fn_8002412C(M2C_FIELD(arg1,void **,0x60),(s32)lbl_8043BA28,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 if(M2C_FIELD(lbl_8056FDAC,s32 *,0x60)==0) fn_8039E29C(lbl_8043BA28);
 }
 fn_8001CB5C(arg0,M2C_FIELD(arg1,void **,0xA4),lbl_8056FDB0,arg3+1);
 }
 } else {

 if((M2C_FIELD(data,u32 *,0)&0x200) && (other=M2C_FIELD(child,void **,0xA8))!=0)
 fn_8001CB5C(arg0,child,(u8 *)other+8,arg3+1);
 else fn_8001CB5C(arg0,child,(u8 *)arg1+8,arg3+1);
 }
 } else fn_8001CB5C(arg0,child,arg2,arg3+1);
 }
 arg1=M2C_FIELD(arg1,void **,0x9C);
 }
}
#pragma use_lmw_stmw reset

void fn_8001CD14(void *arg0, void *arg1, void *arg2, u32 arg3) {
    M2C_UNK fn_80021654(void *, void *);

    for (; arg1 != NULL; arg1 = M2C_FIELD(arg1, void **, 0x9C)) {
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg3);
        fn_80021654(arg1, arg2);
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            if (*M2C_FIELD(arg0, u32 **, 0x90) & 0x100) {
                fn_8001CD14(arg0, M2C_FIELD(arg1, void **, 0xA4), (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CD14(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3 + 1);
            }
        }
    }
}

void fn_8001CDC8(void *arg0, void *arg1, void *arg2, u32 arg3) {
    for (; arg1 != NULL; arg1 = M2C_FIELD(arg1, void **, 0x9C)) {
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg3);
        fn_80021AC0(arg1);
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            if (*M2C_FIELD(arg0, u32 **, 0x90) & 0x100) {
                fn_8001CDC8(arg0, M2C_FIELD(arg1, void **, 0xA4), (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CDC8(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3 + 1);
            }
        }
    }
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8001CE78(void *arg0, void **arg1) {
 M2C_UNK fn_8036C18C();
 void *cur=*arg1;
 void *old, *prev, *next, *data, *p;
 void *headNext, *indexed;
 u32 index;
 while(cur) {
 if(M2C_FIELD(cur,void **,0xA4)) fn_8001CE78(arg0,(void **)((u8 *)cur+0xA4));
 if(M2C_FIELD(cur,void **,0xA4)) {cur=M2C_FIELD(cur,void **,0x9C); continue;}
 if(M2C_FIELD(cur,u32 *,0)&0x08000000) {
 prev=M2C_FIELD(cur,void **,0x98); old=cur;
 if(!prev) {headNext=M2C_FIELD(cur,void **,0x9C); *arg1=headNext; cur=M2C_FIELD(cur,void **,0x9C); if(headNext) M2C_FIELD(headNext,void **,0x98)=0;}
 else {
 next=M2C_FIELD(cur,void **,0x9C);
 if(!next) {M2C_FIELD(prev,void **,0x9C)=0;cur=0;}
 else {M2C_FIELD(prev,void **,0x9C)=next;M2C_FIELD(M2C_FIELD(cur,void **,0x9C),void **,0x98)=M2C_FIELD(cur,void **,0x98);cur=M2C_FIELD(cur,void **,0x9C);}
 }
 data=M2C_FIELD(old,void **,0x94);
 if(M2C_FIELD(data,u32 *,0)&0x200) {
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0)&0x100) {
 index=M2C_FIELD(data,u32 *,0x68);
 if(index>=M2C_FIELD(old,u32 *,0xB4)) continue;
 p=old;while(M2C_FIELD(p,u32 *,0xB4)!=index) p=M2C_FIELD(p,void **,0xA0);
 if(M2C_FIELD(data,s32 *,0x80)==0 && M2C_FIELD(M2C_FIELD(p,void **,0x94),s32 *,0x80)==0 && M2C_FIELD(p,void **,0x58)) fn_8036C18C(M2C_FIELD(p,void **,0x58),M2C_FIELD(old,void **,0x58));
 M2C_FIELD(old,void **,0xA8)=0;
 } else {
 if(M2C_FIELD(data,s32 *,0x80)==0) {
 indexed=M2C_FIELD(arg0,void ***,0x98)[M2C_FIELD(data,u32 *,0x68)];
 if(M2C_FIELD(M2C_FIELD(indexed,void **,0x94),s32 *,0x80)==0 && M2C_FIELD(indexed,void **,0x58)) fn_8036C18C(M2C_FIELD(indexed,void **,0x58),M2C_FIELD(old,void **,0x58));
 }
 M2C_FIELD(old,void **,0xA8)=0;
 }
 }
 #pragma cplusplus on
 delete (DelObj4 *)old;
 #pragma cplusplus reset
 } else cur=M2C_FIELD(cur,void **,0x9C);
 }
}

void fn_8001D034(void *arg0) {
    void fn_8001C034(void *);
    void fn_8001C25C(void *);
    void fn_8001C2F8(void *);
    void fn_8001C848(void *, s32, s32, s32);
    void fn_8001CB5C(void *, void *, void *, s32);
    void fn_8001DBD8(void *, void *, u32, s32, u32);
    M2C_UNK fn_8039E270();
    s32 off;
    s32 byteoff;
    s32 i;
    u8 *entry;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x08000000) {
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x10000000)) {
        if (M2C_FIELD(arg0, f32 *, 0xA0) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0x10)) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
        } else {
            M2C_FIELD(arg0, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0xA0) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0x7C);
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) && !(M2C_FIELD(arg0, u32 *, 0) & 0x04000000)) {
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 2)) {
            fn_8039E270((u8 *) arg0 + 0x38, M2C_FIELD(arg0, void **, 0x88));
        }
        if (M2C_FIELD(arg0, u32 *, 0x9C) & 4) {
            fn_8039E270((u8 *) arg0 + 0x38, (u8 *) arg0 + 8);
        }
        fn_8001C034(arg0);
        fn_8001C25C(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 8) {
            if (M2C_FIELD(arg0, u32 *, 0x9C) & 1) {
                return;
            }
            fn_8001C2F8(arg0);
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 0x40) {
            if (M2C_FIELD(arg0, u32 *, 0x9C) & 2) {
                return;
            }
        }
        fn_8001C848(arg0, M2C_FIELD(arg0, s32 *, 0x98), 0, 0);
        M2C_FIELD(arg0, u32 *, 0x80) = 0;
        for (i = 0, off = 0, byteoff = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); byteoff += 4, i++, off += 0xC) {
            entry = (u8 *) M2C_FIELD(arg0, void **, 0xB0) + off;
            if (M2C_FIELD(entry, u8 *, 0xA) & 1) {
                fn_8001DBD8(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x98) + byteoff, void **, 0), M2C_FIELD(entry, u32 *, 0), M2C_FIELD(entry, u32 *, 4), i);
            }
            fn_8001CB5C(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x98) + byteoff, void **, 0), (u8 *) arg0 + 0x38, i);
            M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB0) + off, u8 *, 0xA) &= 0xFE;
        }
    }
}

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_8001D20C(void *arg0, Unk8001D20CEntry *arr, s32 lo, s32 hi) {
    s32 i;
    s32 j;
    Unk8001D20CEntry tmp;

    for (i = lo + 1; i <= hi; i++) {
        tmp = arr[i];
        for (j = i - 1; j >= lo && tmp.unk4 > arr[j].unk4; j--) {
            arr[j + 1].unk0 = arr[j].unk0;
            arr[j + 1].unk4 = arr[j].unk4;
        }
        arr[j + 1].unk0 = tmp.unk0;
        arr[j + 1].unk4 = tmp.unk4;
    }
}

void fn_8001D2AC(void *arg0, Unk8001D20CEntry *arr, u32 count) {
#pragma dont_inline on
extern const f32 lbl_80570FA4;
s32 lows[32], highs[32];
s32 top,lo,hi,i,j;
Unk8001D20CEntry tmp;
if(count>1) {
hi=count-1; lo=0; top=0;
for(;;) {
if(hi-lo<=10) fn_8001D20C(arg0,arr,lo,hi);
else {
f32 pivot=lbl_80570FA4*(arr[lo].unk4+arr[hi].unk4);
i=lo; j=hi;
for(;;) {
while(pivot<arr[i].unk4) i++;
while(pivot>arr[j].unk4) j--;
if(i>=j) break;
tmp=arr[i];
arr[i].unk0=arr[j].unk0; arr[i].unk4=arr[j].unk4;
arr[j].unk0=tmp.unk0; arr[j].unk4=tmp.unk4;
i++; j--;
}
if(i<=hi && j>=lo && i!=j) { lows[top]=i; highs[top]=hi; top++; hi=i-1; continue; }
}
if(top==0) break;
top--; lo=lows[top]; hi=highs[top];
}
}
}

#pragma global_optimizer off
void fn_8001D834(void *arg0) {
extern const f32 lbl_80570FAC, lbl_80570F98;
s32 fn_8001DBB4(void *);
M2C_UNK fn_8039E270();
s32 offset1,offset2,offset3;
u32 i,j,k;
void *p;
void *first;
f32 rate, end, time;
u32 flags=M2C_FIELD(arg0,u32*,0);
if((flags&0x10000000) && !(flags&0x08000000) && !(flags&0x40000000) && !(flags&0x04000000) && M2C_FIELD(arg0,void**,0x98)) {
for(i=0,offset1=0;i<M2C_FIELD(arg0,u32*,0xAC);offset1+=4,i++)
fn_8001CDC8(arg0,*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset1),(u8*)arg0+0x38,i);
first=*M2C_FIELD(arg0,void***,0x98);
if(first && (M2C_FIELD(first,u32*,0)&0x08000000)) fn_8039E270((u8*)arg0+8,fn_8001DBB4(arg0));
for(j=0,offset2=0;j<M2C_FIELD(arg0,u32*,0xAC);offset2+=4,j++) {
fn_8001F110(M2C_FIELD(arg0,void**,0x8C),j);
fn_8001CE78(arg0,&*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset2));
}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C)<lbl_80570FAC)) {
for(k=0,offset3=0;k<M2C_FIELD(arg0,u32*,0xAC);offset3+=4,k++) {
fn_8001F110(M2C_FIELD(arg0,void**,0x8C),k);
if(!(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,0x14),f32*,0x14))) {
p=*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset3);
if(p) {
if(M2C_FIELD(p,u16*,0x90)&0x10) rate=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0x7C)*M2C_FIELD(p,f32*,0x88);
else rate=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0x7C);
*(f32*)((u8*)M2C_FIELD(arg0,void**,0xA4)+offset3)+=rate;
} else *(f32*)((u8*)M2C_FIELD(arg0,void**,0xA4)+offset3)+=M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C);
}
}
time=M2C_FIELD(arg0,f32*,0x68)+M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C);
M2C_FIELD(arg0,f32*,0x68)=time;
end=M2C_FIELD(M2C_FIELD(arg0,void**,0x90),f32*,0x14);
if(!(end<lbl_80570F98) && time>=end) fn_8001BE48(arg0);
}
}
}
#pragma global_optimizer reset

#pragma dont_inline off

void fn_8001DA38(void *arg0) {
    M2C_UNK fn_8001BE48();
    fn_8001BE48(arg0);
}

void fn_80021AC0(void *);
void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
s32 fn_8001DA3C(void *arg0) {
    s32 *p;
    u32 i;

    p = M2C_FIELD(arg0, s32 **, 0x98);
    if (p != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            if (p[i] != 0) {
                return 1;
            }
        }
    }
    return 0;
}

#pragma use_lmw_stmw on
void fn_8001DA7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
    u32 i;

    if (M2C_FIELD(arg0, void ***, 0x98) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, M2C_FIELD(arg0, void ***, 0x98)[i], 0);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021DE0(void *, s32, s32, s32);
    void *next;

    while (arg4 != NULL) {
        if (M2C_FIELD(arg4, void **, 0xA4) != NULL) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, M2C_FIELD(arg4, void **, 0xA4), arg5 + 1);
        }
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg5);
        next = M2C_FIELD(arg4, void **, 0x9C);
        fn_80021DE0(arg4, arg1, arg2, arg3);
        arg4 = next;
    }
}
#pragma use_lmw_stmw reset

s32 fn_8001DB90(void *arg0) {
    void **list;
    void *entry;
    s32 result;

    list = M2C_FIELD(arg0, void ***, 0x98);
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != NULL) {
            result = M2C_FIELD(entry, s32 *, 0x58);
        }
    }
    return result;
}

s32 fn_8001DBB4(void *arg0) {
    s32 *list;
    s32 entry;
    s32 result;

    list = M2C_FIELD(arg0, s32 **, 0x98);
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != 0) {
            result = entry + 8;
        }
    }
    return result;
}

#pragma use_lmw_stmw on
void fn_8001DBD8(void *arg0, void *arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021CB0(void *, s32);

    while (arg1 != NULL) {
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            fn_8001DBD8(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3, arg4 + 1);
        }
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg4);
        if (arg2 == M2C_FIELD(M2C_FIELD(arg1, void **, 0x94), u32 *, 4)) {
            fn_80021CB0(arg1, arg3);
        }
        arg1 = M2C_FIELD(arg1, void **, 0x9C);
    }
}

#pragma use_lmw_stmw on
void fn_8001DC68(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001F110(void *, u32);
    s32 off;
    u32 i;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), i);
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x14), u32 *, 4) == (u32) arg1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, u8 *, 0xA) |= 1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 0) = arg1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 4) = arg2;
            }
            off += 0xC;
        }
    }
}

void fn_8001DD18(void *arg0, u32 arg1, s8 arg2) {
    void fn_80020A60(void *, s8, s8);
    void *node;
    u32 offset;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && arg1 < M2C_FIELD(arg0, u32 *, 0xAC) && M2C_FIELD(arg0, void **, 0xB0)) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + offset, s8 *, 8) = arg2;
        if (M2C_FIELD(arg0, void **, 0x98)) {
            fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg1);
            if (M2C_FIELD(arg0, void **, 0xB0)) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 0x100) {
                    node = *M2C_FIELD(arg0, void ***, 0x98);
                    while (M2C_FIELD(node, u32 *, 0xB4) != arg1) node = M2C_FIELD(node, void **, 0xA4);
                } else {
                    node = M2C_FIELD(arg0, void ***, 0x98)[arg1];
                }
                while (node) {
                    u8 *entry = (u8 *) offset + M2C_FIELD(arg0, u32 *, 0xB0);
                    fn_80020A60(node, (s8) entry[8], (s8) entry[9]);
                    node = M2C_FIELD(node, void **, 0x9C);
                }
            }
        }
    }
}

void fn_80020A60(void *, s8, s8);
void fn_8001DE18(void *arg0, u32 arg1, s8 arg2) {
    void *node;
    u32 offset;
    if (!(M2C_FIELD(arg0,u32 *,0) & 0x40000000) && arg1 < M2C_FIELD(arg0,u32 *,0xAC) && M2C_FIELD(arg0,void **,0xB0)) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0,u8 **,0xB0)+offset,s8 *,9) = arg2;
        if (M2C_FIELD(arg0,void **,0x98)) {
            fn_8001F110(M2C_FIELD(arg0,void **,0x8C),arg1);
            if (M2C_FIELD(arg0,void **,0xB0)) {
                if (M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0) & 0x100) {
                    node = *M2C_FIELD(arg0,void ***,0x98);
                    while (M2C_FIELD(node,u32 *,0xB4) != arg1) node = M2C_FIELD(node,void **,0xA4);
                } else node = M2C_FIELD(arg0,void ***,0x98)[arg1];
                while (node) {
                    u8 *entry = (u8 *)(offset + M2C_FIELD(arg0,u32 *,0xB0));
                    fn_80020A60(node,(s8)entry[8],(s8)entry[9]);
                    node = M2C_FIELD(node,void **,0x9C);
                }
            }
        }
    }
}

#pragma global_optimizer off
s32 fn_8001DF18(s32 arg0) {
void fn_80379EB8(u8 *,...);
void fn_803767E8(s32,void *);
extern u8 lbl_803B7808[];
u32 version,report,swapped,chunkOffset,offset;
u16 flags;
void *chunk;
if(!arg0) {
fn_80379EB8(lbl_803B7808);
goto fail;
}
offset=M2C_FIELD(arg0,u32 *,0x18);
if(M2C_FIELD(arg0,u32 *,0)!=0x41424441) {
fn_80379EB8(lbl_803B7808+0x1F);
goto fail;
}
flags=M2C_FIELD(arg0,u16 *,0xC);
if(!(ABDA_SWAP16(flags)&0x100)) {
version=M2C_FIELD(arg0,u32 *,0x10);
if(ABDA_SWAP32(version)!=0x77820D59) {
fn_80379EB8(lbl_803B7808+0x39);
fn_80379EB8(lbl_803B7808+0x75,0x131F0C6,1);
report=M2C_FIELD(arg0,u32 *,0x10);
swapped=report<<24;
swapped=(swapped&~0xFF0000)|((report<<8)&0xFF0000);
swapped=(swapped&~0xFF00)|((report>>8)&0xFF00);
swapped=(swapped&~0xFF)|(report>>24);
fn_80379EB8(lbl_803B7808+0x9A,swapped/100,swapped%100);
goto fail;
}
chunk=(u8 *)arg0+ABDA_SWAP32(offset);
if(M2C_FIELD(chunk,u32 *,0)!=0x504F4630) {
fn_80379EB8(lbl_803B7808+0xBF);
goto fail;
}
chunkOffset=M2C_FIELD(chunk,u32 *,8);
fn_803767E8(arg0,(u8 *)chunk+ABDA_SWAP32(chunkOffset));
M2C_FIELD(arg0,u16 *,0xC)=1;
}
return arg0;
fail:
return 0;
}
#pragma global_optimizer reset

s32 fn_8001E0A4(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;
    u8 *p;

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        flags = M2C_FIELD(arg0, u16 *, 0xC);
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = M2C_FIELD(arg0, u32 *, 0x14);
            if (arg1 < ABDA_SWAP32(x)) {
                p = M2C_FIELD((u8 *) arg0 + (arg1 * 8), u8 **, 0x20);
                if (p != NULL) {
                    x = M2C_FIELD(p, u32 *, 8);
                    return (s32) (p + ABDA_SWAP32(x));
                }
            }
        }
    }
    return 0;
}

M2C_UNK fn_8001E134(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        flags = M2C_FIELD(arg0, u16 *, 0xC);
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = M2C_FIELD(arg0, u32 *, 0x14);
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

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        x = M2C_FIELD(arg0, u32 *, 0x14);
        return ABDA_SWAP32(x);
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8001DF18(s32);
s32 fn_8001EADC(void *, s32, s32);
void *fn_8001E1F0(void *arg0, s32 arg1) {
 s32 n, i, value;
 fn_8001BAB4(arg0);
 M2C_FIELD(arg0, void **, 4) = lbl_803E5148;
 M2C_FIELD(arg0, s32 *, 8) = fn_8001DF18(arg1);
 if (fn_8001E1B4(M2C_FIELD(arg0, s32 *, 8))) n = fn_8001E1B4(M2C_FIELD(arg0, s32 *, 8)); else n = 1;
 for (i = 0; i < n; ++i) {
 value = fn_8001E0A4(M2C_FIELD(arg0, s32 *, 8), i);
 M2C_FIELD(arg0, s32 *, 12) = value;
 M2C_FIELD(arg0, s32 *, 16) = 0;
M2C_FIELD(arg0, s32 *, 20) = 0;
M2C_FIELD(arg0, s32 *, 24) = 0;
M2C_FIELD(arg0, s32 *, 28) = 0;
M2C_FIELD(arg0, s32 *, 32) = 0;
M2C_FIELD(arg0, s32 *, 36) = 0;
M2C_FIELD(arg0, s32 *, 40) = 0;
M2C_FIELD(arg0, s32 *, 44) = 0;
M2C_FIELD(arg0, s32 *, 48) = 0;
M2C_FIELD(arg0, s32 *, 52) = 0;
 M2C_FIELD(arg0, s32 *, 56) = 1;
 M2C_FIELD(arg0, s32 *, 0) = 0;
 if (value) fn_8001EADC(arg0, 0, 0);
 }
 return arg0;
}

void *fn_8001E2D0(void *arg0, s32 arg1) {
void fn_8001BB1C();
s32 fn_8001FDAC(void *,u32,s32);
s32 fn_8001EADC(void *,s32,s32);
extern s32 lbl_8056FDA0;
u32 i;
if(arg0) {
M2C_FIELD(arg0,void **,4)=lbl_803E5148;
fn_8001FDAC(arg0,0,1);
if(M2C_FIELD(arg0,s32 *,28)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,28),0);
if(M2C_FIELD(arg0,s32 *,32)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,32),0);
if(M2C_FIELD(arg0,s32 *,36)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,36),0);
if(M2C_FIELD(arg0,s32 *,40)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,40),0);
if(M2C_FIELD(arg0,s32 *,44)) fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,44),0);
for(i=0;i<fn_8001E1B4(M2C_FIELD(arg0,s32 *,8));i++) {
s32 p=fn_8001E0A4(M2C_FIELD(arg0,s32 *,8),i);
M2C_FIELD(arg0,s32 *,12)=p;
if(p) fn_8001EADC(arg0,0,1);
}
fn_8001BAD4(arg0,0);
if(arg1>0) fn_8001BB1C(arg0);
}
return arg0;
}

void fn_8001E80C(void *arg0, s32 arg1) {
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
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

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8001EA6C(void *arg0, u32 arg1) {
    s32 fn_8001E0A4();
    u32 fn_8001E1B4(s32);

    if (arg1 < fn_8001E1B4(M2C_FIELD(arg0, s32 *, 0x8))) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = fn_8001E0A4(M2C_FIELD(arg0, s32 *, 0x8), arg1);
        return 1;
    }
    return 0;
}

#pragma global_optimizer on
s32 fn_8001EADC(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8001ED8C(void *,u32,s32);
u32 a,b,c;
f32 d,e,f,g;
u32 h,i;
f32 j;
u32 k,l,m,n;
s32 offset; u32 index; void *p; u32 swapped; f32 *q; u32 swapped0;
if((u32)arg1<fn_8001E1B4(M2C_FIELD(arg0,s32*,8))) {
p=M2C_FIELD(arg0,void**,0xC); a=M2C_FIELD(p,u32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&a,0);
p=M2C_FIELD(arg0,void**,0xC); b=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&b,0);
p=M2C_FIELD(arg0,void**,0xC); c=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&c,0);
q=M2C_FIELD(arg0,f32**,0xC); d=M2C_FIELD(q,f32*,12); swapped0=__lwbrx(&d,0); M2C_FIELD(q,u32*,12)=swapped0;
q=M2C_FIELD(arg0,f32**,0xC); e=M2C_FIELD(q,f32*,16); swapped=__lwbrx(&e,0); M2C_FIELD(q,u32*,16)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); f=M2C_FIELD(q,f32*,20); swapped=__lwbrx(&f,0); M2C_FIELD(q,u32*,20)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); g=M2C_FIELD(q,f32*,24); M2C_FIELD(q,u32*,24)=__lwbrx(&g,0);
if(!arg2) {
p=M2C_FIELD(arg0,void**,0xC); h=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&h,0);
p=M2C_FIELD(arg0,void**,0xC); i=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&i,0);
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)) {
for(index=0,offset=0;index<M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,0x1C);offset+=4,index++) {
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); j=M2C_FIELD(p,f32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&j,0);
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); k=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&k,0);
p=M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0xC),void**,0x20)+offset,void**,0); l=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&l,0);
}
}
for(index=0;index<M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,0x24);index++) fn_8001ED8C(arg0,index,arg2);
if(arg2) {
p=M2C_FIELD(arg0,void**,0xC); m=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&m,0);
p=M2C_FIELD(arg0,void**,0xC); n=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&n,0);
}
return 1;
}
return 0;
}
s32 fn_8001ED08(void *arg0) {
    s32 fn_8001E0A4();
    return fn_8001E0A4(M2C_FIELD(arg0, s32 *, 8)) != 0;
}

u32 fn_8001ED38(void *arg0) {
    u32 fn_8001E1B4(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x8);
    if (temp != 0) {
        return fn_8001E1B4(temp);
    }
    return 0;
}

s32 fn_8001ED50(void *arg0, u32 arg1) {
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0xC);
    if (arg1 < M2C_FIELD(temp_r6, u32 *, 0x24)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(temp_r6, s32 **, 0x28)[arg1];
        return 1;
    }
    return 0;
}

s32 fn_8001F110(void *arg0, u32 arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    if (arg1 < M2C_FIELD(temp_r5, u32 *, 0x40)) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(temp_r5, s32 **, 0x44)[arg1];
        return 1;
    }
    return 0;
}

s32 fn_8001F808(void *arg0, s32 arg1) {
    void *obj;
    void **tbl;
    void *ret = NULL;
    u32 i;

    if (arg1 == -1) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), s32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], s32 *, 4)) {
            ret = tbl[i];
            break;
        }
    }
    return (s32) ret;
}

s32 fn_8001F874(void *arg0, u32 arg1) {
    void *obj;
    void **tbl;
    s32 ret = 0;
    u32 i;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), u32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], u32 *, 4)) {
            ret = M2C_FIELD(tbl[i], s32 *, 0x14);
            break;
        }
    }
    return ret;
}

s32 fn_8001F8E8(void *arg0, u32 arg1, u32 arg2) {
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
                M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(entry, s32 **, 0x18)[arg2];
                return 1;
            }
            break;
        }
    }
    return 0;
}

s32 fn_8001F974(void *arg0,s32 arg1,s32 arg2,u32 arg3,s32 arg4) {
 u32 a,b,c,d,e,f,g,h,i; f32 j,k; u32 l,m;
 u32 n; void *obj; void *q; u32 *p;
 obj=M2C_FIELD(arg0,void**,0xC);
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
 if(arg4) { m=p[5]; M2C_FIELD(p,u32*,20)=__lwbrx(&m,0); }
 return 1;
 } return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8001FDAC(void *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 *entries;
    if (arg2 != 0) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++)
            ((VBase4Idx *)arg0)->v02(i);
    } else {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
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
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return NULL;
    }
    return M2C_FIELD(arg0, void ***, 0x1C)[arg1];
}

void fn_8001FEB8(void *arg0) {
    M2C_UNK fn_8001E134();
    fn_8001E134(M2C_FIELD(arg0, s32 *, 8));
}

#pragma cplusplus on
extern "C" s32 fn_8001FEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg2 != -1 && !(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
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

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_8001FFA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg3 != -1 && !(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x30); i++) {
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
#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 fn_80020690(void *arg0) {
s32 fn_803718D8(void *);
u32 i;
for(i=0;i<M2C_FIELD(arg0,u32 *,0x30);i++) {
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

void *fn_80020754(void *arg0,void *arg1,void *arg2,void *arg3) {
void fn_8001BAB4(void*);
void fn_80020A60(void*,s8,s8);
void fn_800210EC();
M2C_UNK fn_8039E28C();
f32 fn_8039E128(f32); f64 fn_802240F0(f64);
extern u8 lbl_803E5160[];
extern const f32 lbl_80570FB0,lbl_80570FB4,lbl_80570FB8;
void *data; void *p; void *settings; s32 b,a; f32 value;
fn_8001BAB4(arg0);
M2C_FIELD(arg0,void**,4)=lbl_803E5160;
M2C_FIELD(arg0,s32*,0)=0;
M2C_FIELD(arg0,void**,0xb8)=arg1;
M2C_FIELD(arg0,void**,0xbc)=arg2;
p=M2C_FIELD(arg1,void**,0x60);
M2C_FIELD(arg0,void**,0xc0)=p;
M2C_FIELD(arg0,void**,0x94)=M2C_FIELD(p,void**,0x14);
M2C_FIELD(arg0,f32*,0xac)=lbl_80570FB0;
M2C_FIELD(arg0,s16*,0xd8)=-1;
M2C_FIELD(arg0,s32*,0xc8)=0;
fn_8039E28C((u8*)arg0+8);
M2C_FIELD(arg0,s32*,0xcc)=0;
M2C_FIELD(arg0,s32*,0xd0)=0;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xb4)=M2C_FIELD(arg3,s32*,8);
M2C_FIELD(arg0,s16*,0xda)=4;
settings=M2C_FIELD(arg0,void**,0x94);
b=M2C_FIELD(arg3,s32*,4); a=M2C_FIELD(arg3,s32*,0);
M2C_FIELD(arg0,s16*,0x90)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x5c)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=M2C_FIELD(settings,s32*,0x80);
M2C_FIELD(arg0,void**,0x68)=(u8*)settings+0x84;
M2C_FIELD(arg0,f32*,0x44)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x38)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x3c)=lbl_80570FB4;
M2C_FIELD(arg0,f32*,0x40)=lbl_80570FB4;
M2C_FIELD(arg0,s32*,0x6c)=0; M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,f32*,0x74)=lbl_80570FB0; M2C_FIELD(arg0,f32*,0x78)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x7c)=lbl_80570FB4; M2C_FIELD(arg0,f32*,0x80)=lbl_80570FB4;
M2C_FIELD(arg0,s32*,0x84)=-1;
M2C_FIELD(arg0,f32*,0x54)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x48)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x4c)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x50)=lbl_80570FB0;
M2C_FIELD(arg0,f32*,0x88)=lbl_80570FB4;
M2C_FIELD(arg0,s16*,0x8c)=a; M2C_FIELD(arg0,s16*,0x8e)=b;
data=M2C_FIELD(M2C_FIELD(arg0,void**,0xc0),void**,0x14);
if(M2C_FIELD(data,f32*,0xc)<lbl_80570FB0) M2C_FIELD(arg0,f32*,0xc4)=lbl_80570FB8;
else if(M2C_FIELD(data,f32*,0x10)<lbl_80570FB0) M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(data,f32*,0xc);
else {
if(fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc)))<lbl_80570FB0)
value=-(f32)fn_802240F0(-fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
else value=(f32)fn_802240F0(fn_8039E128(lbl_80570FB4+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
M2C_FIELD(arg0,f32*,0xc4)=M2C_FIELD(data,f32*,0xc)+value;
}
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa4)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,f32*,0xb0)=lbl_80570FB0;
fn_80020A60(arg0,(s8)M2C_FIELD(arg3,u8*,0xc),(s8)M2C_FIELD(arg3,u8*,0xd));
fn_800210EC(arg0,M2C_FIELD(arg3,s32*,0),M2C_FIELD(arg3,s32*,4));
return arg0;
}

#pragma push
#pragma dont_inline on
void *fn_80020964(void *arg0,s32 arg1) {
void fn_800211C4(void *);
void fn_80020C60(void *);
void fn_80020F0C(void *);
void fn_8001BB1C();
extern u8 lbl_803E5160[];
extern s32 lbl_8056FDA0;
if(arg0) {
M2C_FIELD(arg0,void **,4)=lbl_803E5160;
fn_800211C4(arg0);
if(M2C_FIELD(arg0,s32 *,0xD0)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xD0),0);M2C_FIELD(arg0,s32 *,0xD0)=0;}
if(M2C_FIELD(arg0,s32 *,0xCC)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xCC),0);M2C_FIELD(arg0,s32 *,0xCC)=0;}
if(M2C_FIELD(arg0,s32 *,0xD4)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xD4),0);M2C_FIELD(arg0,s32 *,0xD4)=0;}
switch(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),s32 *,0x80)) {
case 0:fn_80020C60(arg0);break;
case 4:fn_80020F0C(arg0);break;
}
fn_8001BAD4(arg0,0);
if(arg1>0)fn_8001BB1C(arg0);
}return arg0;
}
#pragma pop

void fn_80020A60(void *arg0, s8 arg1, s8 arg2) {
    void fn_80020AB4(void *, s8, s8);
    void fn_80020D7C(void *, s8);
    void fn_80020FC8(void *, s8);

    switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x80)) {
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
        M2C_FIELD(arg0, s32 *, 0x84) = -1;
        break;
    }
}

#pragma use_lmw_stmw on
void fn_80020AB4(void *arg0,s8 arg1,s8 arg2) {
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
data=M2C_FIELD(arg0,void**,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x84));
if(flag) first=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(*M2C_FIELD(data,u32***,0x88)[arg1]));
data=M2C_FIELD(arg0,void**,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x9C));
if(flag) second=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(*M2C_FIELD(data,u32***,0xA0)[arg2]));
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
if(!M2C_FIELD(arg0,void**,0x58)){
obj=(void*)fn_8000D760(0x150);
if(obj)obj=fn_8036A918(obj,first,second);
M2C_FIELD(arg0,void**,0x58)=obj;
}
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_80020C60(void *arg0) {
    Obj *child = M2C_FIELD(arg0, Obj **, 0x58);

    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_80020CB0(void *arg0) {
    u8 fn_803634A0(void *, u16);
    void fn_8036B730(void *);
    void fn_8036B788(void *);
    void fn_8036B7F8(void *);
    void fn_8036B7C0(void *);
    extern s32 lbl_805709A0;
    s32 state;
    u32 mode;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xC8) = M2C_FIELD(arg0, s32 *, 0x5C);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x6C) == 0) {
            fn_8036B730(M2C_FIELD(arg0, void **, 0x58));
        } else {
            mode = fn_803634A0((void *)lbl_805709A0, M2C_FIELD(M2C_FIELD((void *)lbl_805709A0, void **, 0x120), u16 *, 0x42));
            state = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x6C);
            if (state == 1 && (u32)(mode - 1) <= 1) fn_8036B788(M2C_FIELD(arg0, void **, 0x58));
            else if (state == 2 && mode == 2) fn_8036B7F8(M2C_FIELD(arg0, void **, 0x58));
            else if (state == 3 && (u32)(mode - 1) <= 1) fn_8036B7C0(M2C_FIELD(arg0, void **, 0x58));
        }
    }
}
#pragma cplusplus reset
extern "C" void fn_80020F0C(void *arg0) {
    DelObj4 *child = M2C_FIELD(arg0, DelObj4 **, 0x60);

    if (child != NULL) {
        delete child;
    }
    M2C_FIELD(arg0, void **, 0x60) = NULL;
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80020F64(void *arg0) {
    void fn_800240FC(void *, const void *);
    M2C_UNK fn_80023FAC(void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x60);
    if (p != NULL) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x80) != 0 || (M2C_FIELD(arg0, u16 *, 0x90) & 2)) {
            fn_800240FC(p, (char *) arg0 + 0x38);
        }
        fn_80023FAC(M2C_FIELD(arg0, void **, 0x60));
    }
}

void fn_80020FC8(void *arg0,s8 arg1) {
    void fn_80354900(u64);
    extern const f32 lbl_80570FB0,lbl_80570FB4;
    s32 offset;
    s32 i;
    u32 raw;
    void *data;
    void *obj;
    data=M2C_FIELD(arg0,void**,0x94);
    raw=M2C_FIELD(data,u32*,0x84);
    if((s32)ABDA_SWAP32(raw)!=0) {
        raw=*(M2C_FIELD(data,u32***,0x88)[arg1]);
        obj=fn_8001FE80(M2C_FIELD(arg0,void**,0xC0),ABDA_SWAP32(raw));
        M2C_FIELD(arg0,void**,0x6C)=obj;
        if(obj) {
            i=0;
            offset=0;
            while(i<M2C_FIELD(obj,s32*,0x3C)) {
                while((obj=M2C_FIELD(arg0,void**,0x6C),
                       M2C_FIELD((u8*)offset+(u32)M2C_FIELD(obj,void**,0x44),s32*,0))==0) {
                    fn_80354900((*(u32*)0x800000F8/4)/1000000);
                }
                offset+=4; i++;
            }
        }
    } else M2C_FIELD(arg0,void**,0x6C)=0;
    M2C_FIELD(arg0,s32*,0x70)=0;
    M2C_FIELD(arg0,f32*,0x74)=lbl_80570FB0;
    M2C_FIELD(arg0,f32*,0x78)=lbl_80570FB0;
    M2C_FIELD(arg0,f32*,0x7C)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x80)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x44)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x38)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x3C)=lbl_80570FB4;
    M2C_FIELD(arg0,f32*,0x40)=lbl_80570FB4;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_800210EC(void *arg0) {
 void fn_800211C4(void *);
 s32 fn_800239E8(void *,u32);
 u32 i;
 void *prev;
 void *obj;
 void *(*create)(void *,s32,void *);
 i=0;
 prev=0;
 for(; i<(u32)fn_8001F874(M2C_FIELD(arg0,void**,0xC0),M2C_FIELD(arg0,s16*,0xD8)); i++) {
 fn_8001F8E8(M2C_FIELD(arg0,void**,0xC0),M2C_FIELD(arg0,s16*,0xD8),i);
 create=(void *(*)(void*,s32,void*))fn_800239E8(M2C_FIELD(M2C_FIELD(arg0,void**,0xB8),void**,0x68),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xC0),void**,0x18),u32*,4));
 obj=create(M2C_FIELD(arg0,void**,0xB8),M2C_FIELD(arg0,s32*,0xBC),(u8*)arg0+0x38);
 if(!obj) { fn_800211C4(arg0); M2C_FIELD(arg0,u32*,0)|=0x40000000; return; }
 if(i==0) { M2C_FIELD(arg0,void**,0xC8)=obj; prev=obj; }
 else { M2C_FIELD(prev,void**,0x1C)=obj; prev=obj; }
 }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_800211C4(void *arg0) {
    DelObj4 *node;
    DelObj4 *next;

    node = M2C_FIELD(arg0, DelObj4 **, 0xC8);
    while (node != NULL) {
        next = M2C_FIELD(node, DelObj4 **, 0x1C);
        delete node;
        node = next;
    }
    M2C_FIELD(arg0, void **, 0xC8) = NULL;
}
#pragma cplusplus reset

s32 fn_80021234(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xCC) == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return M2C_FIELD(arg0, s32 *, 0xCC);
}

void fn_80021AC0(void *arg0) {
    M2C_UNK fn_8001F8E8(void *, u32, u32);
    extern const f32 lbl_80570FB0;
    u32 flags;
    void *node;
    u32 i;
    f32 f;
    f32 t;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (!(flags & 0x08000000) && !(flags & 0x40000000)) {
        i = 0;
        node = M2C_FIELD(arg0, void **, 0xC8);
        while (node != NULL) {
            fn_8001F8E8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8), i);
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
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void **, 0x18), u32 *, 0) & 4) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x78);
            } else if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
            } else {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
            }
            i++;
            M2C_FIELD(node, f32 *, 0x18) += f;
            node = M2C_FIELD(node, void **, 0x1C);
        }
        if (M2C_FIELD(arg0, f32 *, 0xAC) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), f32 *, 0x14)) {
            if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
            } else {
                f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
            }
            M2C_FIELD(arg0, f32 *, 0xB0) += f;
        }
        if (M2C_FIELD(arg0, u16 *, 0x90) & 0x10) {
            f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0x88);
        } else {
            f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), f32 *, 0x7C);
        }
        t = M2C_FIELD(arg0, f32 *, 0xAC) + f;
        M2C_FIELD(arg0, f32 *, 0xAC) = t;
        M2C_FIELD(arg0, u16 *, 0xDA) &= 0xFFFB;
        if (M2C_FIELD(arg0, f32 *, 0xC4) > lbl_80570FB0) {
            if (t >= M2C_FIELD(arg0, f32 *, 0xC4)) {
                M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
            }
        }
    }
}

void fn_80021C54(void) {

}

s32 fn_80021C58(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        M2C_FIELD(arg0, s32 *, 0xD0) = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return M2C_FIELD(arg0, s32 *, 0xD0);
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
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
p=(void*)fn_8001F808(M2C_FIELD(arg0,void**,0xC0),arg1);
if(p) {
M2C_FIELD(arg0,s16*,0xD8)=arg1;
fn_800211C4(arg0);
if(M2C_FIELD(p,s32*,8)) {
m=fn_80021234(arg0);
if(!m) goto fail;
fn_8039E270(m,(u8*)arg0+8);
if(M2C_FIELD(p,u32*,8)==2) {
if(M2C_FIELD(arg0,void**,0x58)) {
if(fn_8036AFF0(M2C_FIELD(arg0,void**,0x58),matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
} else if(M2C_FIELD(arg0,void**,0x60)) {
if(fn_8002412C(M2C_FIELD(arg0,void**,0x60),(s32)matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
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

#pragma use_lmw_stmw on
M2C_UNK fn_80021DE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001F8E8(void *, u32, u32);
    void fn_80022A98(void *, s32, s32, s32);
    void *p;
    s32 i;

    i = 0;
    for (p = M2C_FIELD(arg0, void **, 0xC8); p != NULL; p = M2C_FIELD(p, void **, 0x1C)) {
        fn_8001F8E8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, s16 *, 0xD8), i);
        fn_80022A98(p, arg1, arg2, arg3);
        i++;
    }
}
#pragma use_lmw_stmw reset

void *fn_80021E54(void *arg0) {
    void fn_8001BAB4(void *);
    void fn_80021F4C(void *, s32);
    extern M2C_UNK lbl_803E5170[4];

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5170;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    fn_80021F4C(arg0, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, u32 *, 0) &= 0x3FFFFFFF;
    return arg0;
}

void *fn_80021EC0(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_80022864();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5170[4];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5170;
        fn_80022864(arg0, lbl_803E5170);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80021F2C(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
}

void fn_80021F4C(void *arg0, s32 arg1) {
    M2C_UNK fn_800224A8(void *);
    void fn_80022864();
    s32 fn_8037CF7C(s32, M2C_UNK);
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80022864();
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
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
    s32 *count;
    s32 n;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    count = &arg0->count;
    n = ++*count;
    if (n >= arg0->max) {
        UnkStack_Overflow(arg0);
        return 0;
    }
    arg0->cur = arg0->base + n * 0x6C;
    fn_800225F0(arg0, arg0->cur, arg0->base + (n - 1) * 0x6C);
    return 1;
}

s32 fn_80022054(UnkStack80021FC4 *arg0) {
    void fn_80022728(void *, u8 *, s32);
    s32 n;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return 0;
    }
    if (arg0->count == 0) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        UnkStack_Overflow(arg0);
        return 0;
    }
    arg0->cur = arg0->base + n * 0x6C;
    fn_80022728(arg0, arg0->cur, M2C_FIELD(arg0->base + (n - 1) * 0x6C, s32 *, 0x24));
    return 1;
}

s32 fn_800220F8(void *arg0) {
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x28) != 0)) {
        return 0;
    }
    return 1;
}

s32 fn_80022134(void *arg0) {
 s32 offset;
 void *p;
 s32 i,result;
 if(M2C_FIELD(arg0,u32*,0)&0x40000000) return -1;
 result=-1;
 for(i=0,offset=0;i<8;offset+=4,i++) {
 p=(u8*)M2C_FIELD(arg0,void**,0xC)+offset;
 if(M2C_FIELD(p,s32*,4)!=0 && M2C_FIELD(p,s32*,0x4C)!=0 && M2C_FIELD(p,s32*,0x2C)==0) {
 result=i;
 M2C_FIELD(M2C_FIELD(arg0,s32**,0xC)+i,s32*,0x2C)=1;
 break;
 }
 }
 return result;
}

s32 fn_80022298(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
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

void fn_800222C8(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) || arg1 < 0) {
        return;
    }
    Apply_800222C8(arg0, arg1);
}

void fn_80022370(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369EA0(s32,s32,s32);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369B04(void *,M2C_UNK);
extern const f32 lbl_80570FC0,lbl_80570FC4;
f32 v[4];
s32 value;
s32 off;
if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
if(arg1) {
if(arg2<8) {
fn_80362C34((void *)arg1);
fn_80369EA0(M2C_FIELD(arg1,s32 *,0x180),arg2,0);
{ u8 *entry=M2C_FIELD(arg0,u8 **,8)+arg3*0x6C;
((s32 *)(entry+0x2C))[arg2]=0; }
} else {
off=arg3*0x6C;
v[3]=lbl_80570FC0;
v[0]=lbl_80570FC4;
v[1]=lbl_80570FC4;
v[2]=lbl_80570FC4;
fn_80369B04(*(void **)(M2C_FIELD(arg0,u8 **,8)+off),(s32)v);
value=*M2C_FIELD(arg0,s32 **,0xC);
fn_80362C34((void *)arg1);
fn_80369E98(M2C_FIELD(arg1,s32 *,0x180),value);
M2C_FIELD(M2C_FIELD(arg0,u8 **,8)+off,s32 *,0x28)=0;
}
} else { return; }
}

s32 fn_8002246C(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return 0;
    }
    if (arg1 < 8) {
        return M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC) + (arg1 * 4), s32 *, 4);
    }
    return *M2C_FIELD(arg0, s32 **, 0xC);
}

#pragma use_lmw_stmw on
s32 fn_800224A8(void *arg0) {
s32 fn_8000D760(s32);
void *fn_803696A4(void *);
s32 off, jj, i, j, v;
u8 *p;
if (!(M2C_FIELD(arg0,u32*,0) & 0x40000000)) {
M2C_FIELD(arg0,void **,0xC)=M2C_FIELD(arg0,void **,8);
i=0; off=0;
while (i<M2C_FIELD(arg0,s32*,0x10)) {
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+off,s32*,0x24)=0;
M2C_FIELD(M2C_FIELD(arg0,u8**,8),s32*,off)=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
M2C_FIELD(M2C_FIELD(arg0,u8**,8),s32*,off)=v;
p=(u8 *)((u32)off+(u32)M2C_FIELD(arg0,u8**,8));
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+off,s32*,0x28)=0;
if(M2C_FIELD(M2C_FIELD(arg0,u8**,8),s32*,off)==0) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
j=0; jj=0;
while (j<8) {
M2C_FIELD(p+jj,s32*,4)=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,4)=v;
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,0x2C)=0;
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,0x4C)=1;
p=(u8 *)((u32)off+(u32)M2C_FIELD(arg0,u8**,8));
if(M2C_FIELD(p+jj,s32*,4)==0) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
j++;
jj+=4;
}
off+=0x6C;
i++;
}
}
}
#pragma use_lmw_stmw reset

void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_803630F4(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
u8 *dst=arg1;
u8 *src=arg2;
fn_80369D3C(M2C_FIELD(dst,void **,0),0);
fn_80369B0C(M2C_FIELD(src,void **,0),vec);
fn_80369B04(M2C_FIELD(dst,void **,0),(M2C_UNK)vec);
M2C_FIELD(dst,u32 *,0x28)=M2C_FIELD(src,u32 *,0x28);
M2C_FIELD(dst,void **,0x24)=src;
for(i=0;i<8;i++,dst+=4,src+=4) {
if(M2C_FIELD(dst,void **,4) && M2C_FIELD(src,void **,4)) {
M2C_FIELD(dst,u32 *,0x2C)=M2C_FIELD(src,u32 *,0x2C);
M2C_FIELD(dst,u32 *,0x4C)=M2C_FIELD(src,u32 *,0x4C);
fn_80369D3C(M2C_FIELD(dst,void **,4),fn_80369D44(M2C_FIELD(src,void **,4)));
fn_80369C2C(M2C_FIELD(src,s32 *,4),rot);
fn_80369BD8(M2C_FIELD(dst,void **,4),(M2C_UNK)rot);
fn_80369B0C(M2C_FIELD(src,void **,4),vec);
fn_80369B04(M2C_FIELD(dst,void **,4),(M2C_UNK)vec);
fn_80369B24(M2C_FIELD(src,void **,4),vec);
fn_80369B1C(M2C_FIELD(dst,void **,4),vec);
scale=fn_80369D34(M2C_FIELD(src,void **,4));
fn_80369C7C(M2C_FIELD(dst,s32 *,4),fn_80369D14(M2C_FIELD(src,void **,4)),scale);
}
}
fn_803630F4(lbl_805709A0);
}

void fn_80022728(void *arg0, u8 *arg1, s32 arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_80363164(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
u8 *dst=arg1;
u8 *src=(u8 *)arg2;
fn_80369D3C(M2C_FIELD(dst,void **,0),0);
fn_80369B0C(M2C_FIELD(src,void **,0),vec);
fn_80369B04(M2C_FIELD(dst,void **,0),(M2C_UNK)vec);
M2C_FIELD(dst,u32 *,0x28)=M2C_FIELD(src,u32 *,0x28);
M2C_FIELD(dst,u32 *,0x24)=M2C_FIELD(src,u32 *,0x24);
for(i=0;i<8;i++,dst+=4,src+=4) {
if(M2C_FIELD(dst,void **,4) && M2C_FIELD(src,void **,4)) {
M2C_FIELD(dst,u32 *,0x2C)=M2C_FIELD(src,u32 *,0x2C);
M2C_FIELD(dst,u32 *,0x4C)=M2C_FIELD(src,u32 *,0x4C);
fn_80369D3C(M2C_FIELD(dst,void **,4),fn_80369D44(M2C_FIELD(src,void **,4)));
fn_80369C2C(M2C_FIELD(src,s32 *,4),rot);
fn_80369BD8(M2C_FIELD(dst,void **,4),(M2C_UNK)rot);
fn_80369B0C(M2C_FIELD(src,void **,4),vec);
fn_80369B04(M2C_FIELD(dst,void **,4),(M2C_UNK)vec);
fn_80369B24(M2C_FIELD(src,void **,4),vec);
fn_80369B1C(M2C_FIELD(dst,void **,4),vec);
scale=fn_80369D34(M2C_FIELD(src,void **,4));
fn_80369C7C(M2C_FIELD(dst,s32 *,4),fn_80369D14(M2C_FIELD(src,void **,4)),scale);
}
}
fn_80363164(lbl_805709A0);
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
void fn_80022864(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 zero;
    s32 offset;
    s32 inner;
    s32 i;
    s32 j;
    void *self = arg0;
    zero = 0;
    for (i = 0, offset = 0; i < M2C_FIELD(self, s32 *, 0x10); offset += 0x6C, i++) {
        void *obj = M2C_FIELD(M2C_FIELD(self, u8 **, 8) + offset, void **, 0);
        if (obj != NULL) {
            CallVTask03(obj);
            M2C_FIELD(M2C_FIELD(self, u8 **, 8) + offset, void **, 0) = (void *)zero;
        }
        for (j = 0, inner = 0; j < 8; j++, inner += 4) {
            obj = M2C_FIELD(M2C_FIELD(self, u8 **, 8) + (inner + offset), void **, 4);
            if (obj != NULL) {
                CallVTask03(obj);
                M2C_FIELD(M2C_FIELD(self, u8 **, 8) + inner + offset, void **, 4) = (void *)zero;
            }
        }
    }
    if (M2C_FIELD(self, void **, 8) != NULL) {
        fn_8037D0E8(M2C_FIELD(self, void **, 8), 0);
        M2C_FIELD(self, void **, 8) = (void *)zero;
    }
}
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_80022944(s32 arg0) {
    extern s32 lbl_8056FDB8;

    if (lbl_8056FDB8 == 0) {
        lbl_8056FDB8 = arg0;
        return 1;
    }
    return 0;
}

void fn_80022964(void) {
    extern s32 lbl_8056FDB8;
    lbl_8056FDB8 = 0;
}

s32 fn_80022970(void) {
    extern s32 lbl_8056FDB8;
    return lbl_8056FDB8;
}

#pragma dont_inline on
M2C_UNK fn_80022A28(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5180[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5180;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x08000000);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_80022A98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8) == arg1) {
        ((VBase4Args *) arg0)->v11(arg2, arg3);
    }
}
#pragma cplusplus reset

void fn_80022AC4(void) {

}

#pragma cplusplus on
extern "C" void fn_80022AC8(void *arg0, s32 arg1, f32 farg0) {
extern f32 lbl_80570FC8;
VBase4Update *obj=(VBase4Update*)arg0;
UpdateState80022AC8 *state=(UpdateState80022AC8*)arg0;
void *data=state->data;
f32 time=state->time;
if(M2C_FIELD(data,f32 *,0xC)<=time && (M2C_FIELD(data,f32 *,0x10)<lbl_80570FC8 || M2C_FIELD(data,f32 *,0x10)>=time)) {
if(!(state->flags&1)) { obj->v01(arg1,farg0); state->flags|=0x11; }
obj->v02(arg1,farg0);
} else {
s32 flags=state->flags;
if(flags&1) {
if(!(flags&4)) { obj->v03(arg1,farg0); state->flags=(state->flags&~0x10)|4; }
if(*(s32*)state->data&1) obj->v04(arg1,farg0);
}}
if((state->flags&0x10)||(*(s32*)state->data&1)) obj->v05(arg1,farg0);
}
#pragma cplusplus reset

void fn_80022C3C(void) {

}

void fn_80022C40(void) {

}

void fn_80022C44(void) {

}

void fn_80022C48(void) {

}

void fn_80022C4C(void) {

}

#pragma cplusplus on
extern "C" void fn_80022C50(void *arg0, s32 arg1, f32 farg0) {
    s32 flags=M2C_FIELD(arg0,s32*,0x14);
    VBase4Update *obj=(VBase4Update*)arg0;
    if(flags&0x10) {
        if(!(flags&2)) {
            obj->v06();
            M2C_FIELD(arg0,s32*,0x14)|=2;
        }
        obj->v07(arg1,farg0);
    } else if(flags&2) {
        if(!(flags&8)) {
            obj->v08();
            M2C_FIELD(arg0,s32*,0x14)|=8;
        }
        if(*M2C_FIELD(arg0,s32**,0xC)&1) obj->v09(arg1,farg0);
    }
    if((M2C_FIELD(arg0,s32*,0x14)&0x10)||(*M2C_FIELD(arg0,s32**,0xC)&1))
        obj->v10(arg1,farg0);
}
#pragma cplusplus reset

void fn_80022D70(void) {

}

void fn_80022D74(void) {

}

void fn_80022D78(void) {

}

void fn_80022D7C(void) {

}

void fn_80022D80(void) {

}

#pragma dont_inline on
s32 fn_80022D84(void *arg0) {
    return ((u32) *M2C_FIELD(arg0, u32 **, 0xC) >> 1U) & 1;
}
#pragma dont_inline off

#pragma dont_inline on
f32 fn_80022D94(void *arg0) {
    extern f32 lbl_80570FC8;
    f32 var_f1;

    var_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC);
    if (var_f1 < lbl_80570FC8) {
        var_f1 = lbl_80570FC8;
    }
    return M2C_FIELD(arg0, f32 *, 0x18) - var_f1;
}

f32 fn_80022DB8(void *arg0, u32 arg1) {
    f32 fn_80022D94(void *);
    s32 mode = arg1;

    if (mode == 0) {
        return fn_80022D94(arg0);
    }
    if (mode == 1) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30);
    }
    if (mode == 2) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x14);
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x14) - M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC);
}

#pragma dont_inline off

void fn_80022E1C(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r3, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x58) | 4);
}

s32 fn_80022E30(void *arg0) {
    if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x98) != 0) && (*M2C_FIELD(arg0, s32 **, 0xC) & 8)) {
        return 1;
    }
    return 0;
}

void fn_80022E60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
}

#pragma dont_inline on
s32 fn_80022E70(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14) & 0x20;
}

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4) {
    if (arg4 == NULL) {
        arg4 = arg1;
    }
    if (arg2 == 0) {
        arg1[0] = arg4[0] * arg3[0];
        arg1[1] = arg4[1] * arg3[1];
        arg1[2] = arg4[2] * arg3[2];
        arg1[3] = arg4[3] * arg3[3];
        return;
    }
    if (arg2 == 1) {
        arg1[0] = arg4[0] + arg3[0];
        arg1[1] = arg4[1] + arg3[1];
        arg1[2] = arg4[2] + arg3[2];
        arg1[3] = arg4[3] + arg3[3];
        return;
    }
    if (arg2 == 2) {
        arg1[0] = arg4[0] - arg3[0];
        arg1[1] = arg4[1] - arg3[1];
        arg1[2] = arg4[2] - arg3[2];
        arg1[3] = arg4[3] - arg3[3];
        return;
    }
}

#pragma opt_strength_reduction reset
M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4) {
 M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_8039E544();
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E508();
 M2C_UNK fn_8039E750();
 s32 fn_8035EB38(s32);
 extern s32 lbl_805709A0;
 f32 m4[12], m3[12], v4[4], v[4], v3[4];
 f32 *src=arg3;
 if(type==0) {fn_8039E338((s32)arg1,(s32)arg1,(s32)arg3);return;}
 if(type==2) {fn_8039E544(arg1,arg3);return;}
 if(type==4) {
 s32 obj=M2C_FIELD((void*)lbl_805709A0,s32*,0x24);
 if(obj) {
 fn_8039E508(m4,fn_8035EB38(obj));
 fn_8039E750(v4,m4,arg3);
 fn_8039E544(arg1,v4);
 } return;
 }
 fn_8039E528(v,arg1);
 if(type==1) {f32 x=v[0]+src[0], y=v[1]+src[1], z=src[2]+v[2];v[0]=x;v[1]=y;v[2]=z;}
 else if(type==3) {
 s32 obj=M2C_FIELD((void*)lbl_805709A0,s32*,0x24);
 if(!obj)return;
 fn_8039E508(m3,fn_8035EB38(obj));
 fn_8039E750(v3,m3,arg3);
 {f32 x=v[0]+v3[0], y=v[1]+v3[1], z=v[2]+v3[2];v[0]=x;v[1]=y;v[2]=z;}
 }
 fn_8039E544(arg1,v);
}

M2C_UNK fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 fn_80369D44(void *);
    M2C_UNK fn_80369B88(s32, f32 *);
    M2C_UNK fn_80369C2C(s32, f32 *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544();
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK fn_8039E750();
    void fn_80023824(void *, f32, f32, f32);
    extern s32 lbl_805709A0;
    f32 v48[4];
    f32 v38[4];
    f32 v28[4];
    s32 v18[4];
    f32 v8[4];
    f32 mtx[12];
    s32 obj;
    s32 i;

    if ((u32) (arg2 - 5) <= 1) {
        fn_8039E528(v48, arg1);
        if (arg4 < 0) {
            for (i = 0; i < 8; i++) {
                obj = (s32) M2C_FIELD((u8 *) (s32) M2C_FIELD(lbl_805709A0, s32 *, 0x180) + i * 4, void **, 0xC);
                if (obj != 0) {
                    if (arg2 == 5) {
                        break;
                    }
                    if ((u32) (fn_80369D44((void *) obj) - 4) <= 2) {
                        break;
                    }
                    obj = 0;
                }
            }
        } else {
            obj = (s32) M2C_FIELD((u8 *) (s32) M2C_FIELD(lbl_805709A0, s32 *, 0x180) + arg4 * 4, void **, 0xC);
        }
        if (obj != 0) {
            switch (fn_80369D44((void *) obj)) {
            case 2:
            case 3:
                fn_80369B88(obj, v28);
                break;
            case 4:
            case 5:
            case 6:
                fn_8039E528(v28, arg1);
                fn_80369C2C(obj, v38);
                v28[0] -= v38[0];
                v28[1] -= v38[1];
                v28[2] -= v38[2];
                break;
            default:
                return;
            }
            fn_80023824(v18, v28[0], v28[1], v28[2]);
            fn_8039E28C(mtx);
            if (arg2 == 6) {
                fn_8039E544(mtx, v38);
                fn_8039EA48((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                fn_8039E5C8(v48, mtx, (f32 *) arg3);
            } else {
                fn_8039E544(mtx, v38);
                fn_8039EA48((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                fn_8039E750(v8, mtx, arg3);
                v48[0] += v8[0];
                v48[1] += v8[1];
                v48[2] += v8[2];
            }
            fn_8039E544((f32 *) arg1, v48);
        }
    }
}

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022458C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DFF4(s32);
    extern const f32 lbl_80570FCC;
    extern const f32 lbl_80570FD0;
    extern const f32 lbl_80570FD4;
    f32 temp_f2;

    if (arg1 == 0) {
        return farg0 / farg1;
    }
    if (arg1 == 1) {
        temp_f2 = farg0 / farg1;
        if (arg2 != 0) {
            return lbl_80570FD4 - fn_8039DFF4(fn_80381544(lbl_80570FCC * (lbl_80570FD0 * temp_f2)));
        }
        return fn_8039DFA8(fn_80381544(lbl_80570FCC * (lbl_80570FD0 * temp_f2)));
    }
    if (arg2 != 0) {
        return (f32) fn_8022458C(farg0 / farg1, farg2);
    }
    return lbl_80570FD4 - (f32) fn_8022458C((farg1 - farg0) / farg1, farg2);
}

#pragma dont_inline off

void fn_800233A8(void *arg0, f32 farg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r4, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x58) | 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x50) = farg0;
}

#pragma dont_inline on
void fn_800233C4(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r3, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x58) & 0xFFEF);
}
#pragma dont_inline off

void fn_800233D8(void) {

}

#pragma push
#pragma auto_inline off
u8 fn_800233DC(s32 arg0) {
    extern const u8 lbl_803B7918[256];
    return lbl_803B7918[(u8) arg0];
}

#pragma push
#pragma auto_inline off
f32 fn_800233F0(s32 arg0) {
    f32 fn_80381588(u32);
    extern const u8 lbl_803B7918[256];
    extern const f32 lbl_80570FDC;
    return lbl_80570FDC * fn_80381588(lbl_803B7918[(u8) arg0]);
}

#pragma push
#pragma auto_inline off
f32 fn_80023428(void) {
    extern u8 lbl_8056FDC0;

    return fn_80023428_sin(++lbl_8056FDC0);
}

void fn_8002346C(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0) {
#pragma dont_inline on
s32 fn_8000D7B8(s32);
void fn_8000D82C(s32);
f32 fn_80381588(u32);
M2C_UNK fn_8037EAF8(void *, void *, f32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_8036298C(void *, void *);
M2C_UNK fn_80362440(void *, u32, s32);
extern s32 lbl_805709A0;
extern f32 lbl_80570FD8;
f32 step, t;
u32 i;
u8 *p;
void *buf;
s32 old;
void *ctx;
void *restore;
if(arg2 >= 2) {
buf=(void*)fn_8000D7B8(arg2*16);
if(buf) {
step=farg0/((f32 (*)(s32))fn_80381588)(arg2-1);
t=lbl_80570FD8;
p=buf;
for(i=0;i<arg2;p+=16,i++) { fn_8037EAF8(arg0,p,t); t+=step; }
ctx=(void*)lbl_805709A0;
old=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=arg3;
if(arg1) { fn_80362950((void*)lbl_805709A0); fn_8036298C((void*)lbl_805709A0,(void*)arg1); }
fn_80362440(buf,arg2,0);
if(arg1) fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
fn_80362BB0(restore);
M2C_FIELD(M2C_FIELD(restore,void**,0x120),s32*,0x20)=old;
fn_8000D82C((s32)buf);
}
}
}

#pragma pop

#pragma pop

#pragma pop

void fn_8002359C(void *arg0) {
    extern f32 lbl_80570FD8;
    extern f32 lbl_80570FE0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0);
    if (temp_f1 > lbl_80570FE0) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) lbl_80570FE0;
    } else if (temp_f1 < lbl_80570FD8) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) lbl_80570FD8;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 4);
    if (temp_f1_2 > lbl_80570FE0) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_80570FE0;
    } else if (temp_f1_2 < lbl_80570FD8) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_80570FD8;
    }
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 8);
    if (temp_f1_3 > lbl_80570FE0) {
        M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_80570FE0;
    } else if (temp_f1_3 < lbl_80570FD8) {
        M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_80570FD8;
    }
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0xC);
    if (temp_f1_4 > lbl_80570FE0) {
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) lbl_80570FE0;
        return;
    }
    if (temp_f1_4 < lbl_80570FD8) {
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) lbl_80570FD8;
    }
}

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
M2C_UNK fn_8036ED10(s32, f32 *, f32 *);
s32 fn_80372FFC(void);
f32 fn_80381588(u32);
u32 fn_803983B8(void *);
u32 fn_803983C0(void *);
extern s32 lbl_805709A0;
extern const f32 lbl_80570FE4;
f32 spC; f32 sp8; f32 temp_f31; f32 var_f30;
u32 var_r3; u32 var_r3_2;
if (M2C_FIELD(arg0,s32*,0x3C)>0) var_r3=fn_803983B8((u8*)**(void ***)((u8*)arg0+0x44)+0x68); else var_r3=0;
temp_f31=fn_80381588(var_r3);
if (M2C_FIELD(arg0,s32*,0x3C)>0) var_r3_2=fn_803983C0((u8*)**(void ***)((u8*)arg0+0x44)+0x68); else var_r3_2=0;
var_f30=fn_80381588(var_r3_2);
if(fn_80372FFC()==0) var_f30*=lbl_80570FE4;
fn_8036ED10(M2C_FIELD(lbl_805709A0,s32*,0x28),&spC,&sp8);
*(f32 *)arg1=spC*(farg0/temp_f31);
*(f32 *)arg2=sp8*(farg1/var_f30);
}

f32 fn_80023768(s32 arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_80224580(f32, f32);
    f32 temp_f0;
    f32 var_f29;

    var_f29 = farg0;
    switch (arg0) {                                 /* irregular */
    case 1:
        if (farg0 < farg1) {
            var_f29 = farg1;
        } else if (farg0 > farg2) {
            var_f29 = farg2;
        }
        break;
    case 2:
        temp_f0 = (f32) fn_80224580(farg0 - farg1, farg2 - farg1);
        if (var_f29 < farg1) {
            var_f29 = farg2 - temp_f0;
        } else if (var_f29 > farg2) {
            var_f29 = farg1 + temp_f0;
        }
        break;
    }
    return var_f29;
}

void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DF20(f32);
    extern const f32 lbl_80570FE8;

    M2C_FIELD(arg0, s32 *, 4) = fn_80381544(lbl_80570FE8 * (f32) fn_8022457C(farg0, farg2));
    M2C_FIELD(arg0, s32 *, 0) = -fn_80381544(lbl_80570FE8 * (f32) fn_8022457C(farg1, fn_8039DF20(farg0 * farg0 + farg2 * farg2)));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void *fn_800238DC(void *arg0) {
    void fn_8001BAB4(void *);
    extern u8 lbl_803E51C0[];

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E51C0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0) &= 0x3FFFFFFF;
    return arg0;
}

#pragma use_lmw_stmw on
void *fn_8002393C(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    extern u8 lbl_803E51C0[];
    register s32 zero;
    register s32 off;
    register u32 i;
    void *p;
    void *next;

    if (arg0 != NULL) {
        i = 0;
        M2C_FIELD(arg0, u8 **, 4) = lbl_803E51C0;
        off = 0;
        zero = 0;
        do {
            p = *(void **) (arg0 + (u32) off + 8);
            while (p != NULL) {
                next = M2C_FIELD(p, void **, 8);
                fn_8037D388(lbl_8056FDA0, (s32) p, 0);
                p = next;
            }
            i++;
            *(s32 *) (arg0 + off + 8) = zero;
            off += 4;
        } while (i < 5);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset

s32 fn_800239E8(void *arg0, u32 arg1) {
    void *p;

    p = ((void **) ((u8 *) arg0 + 8))[arg1 % 5];
    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            return M2C_FIELD(p, s32 *, 0);
        }
        p = M2C_FIELD(p, void **, 8);
    }
    return 0;
}

s32 fn_80023A38(void *arg0, s32 arg1, u32 (*arg2)(void)) {
s32 fn_8037D2CC(s32,s32,s32);
extern s32 lbl_8056FDA0;
void *slot;
void *p;
void *node;
if(arg1) {
slot=(u8*)arg0+(arg2()%5)*4;
p=M2C_FIELD(slot,void**,8);
if(!p) {
node=(void*)fn_8037D2CC(lbl_8056FDA0,12,0);
M2C_FIELD(slot,void**,8)=node;
if(node) {
M2C_FIELD(node,s32*,0)=arg1;
M2C_FIELD(M2C_FIELD(slot,void**,8),u32*,4)=arg2();
M2C_FIELD(M2C_FIELD(slot,void**,8),s32*,8)=0;
}
} else {
while(M2C_FIELD(p,void**,8)) {
if(M2C_FIELD(p,u32*,4)==arg2()) goto failure;
p=M2C_FIELD(p,void**,8);
}
node=(void*)fn_8037D2CC(lbl_8056FDA0,12,0);
M2C_FIELD(p,void**,8)=node;
if(node) {
M2C_FIELD(node,s32*,0)=arg1;
M2C_FIELD(M2C_FIELD(p,void**,8),u32*,4)=arg2();
M2C_FIELD(M2C_FIELD(p,void**,8),s32*,8)=0;
}
}
return 1;
}
failure:
return 0;
}

s32 fn_80023B7C(s32 arg0) {
    extern s32 lbl_8056FDC8;

    if (lbl_8056FDC8 == 0) {
        lbl_8056FDC8 = arg0;
        return 1;
    }
    return 0;
}

void fn_80023B9C(void) {
    extern s32 lbl_8056FDC8;
    lbl_8056FDC8 = 0;
}

s32 fn_80023BA8(void) {
    extern s32 lbl_8056FDC8;
    return lbl_8056FDC8;
}

void *fn_80023BB0(void *arg0) {
    void fn_80379EB8(u8 *, ...);
    void fn_803767E8(s32, void *);
    extern u8 lbl_803B7A18[];
    u32 version, report, swapped, chunkOffset, offset;
    u16 flags;
    void *chunk;

    if (!arg0) {
        fn_80379EB8(lbl_803B7A18);
        goto fail;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0x41425253) {
        fn_80379EB8(lbl_803B7A18 + 0x1F);
        goto fail;
    }
    flags = M2C_FIELD(arg0, u16 *, 0xC);
    if (!(ABDA_SWAP16(flags) & 0x100)) {
        version = M2C_FIELD(arg0, u32 *, 0x10);
        if (ABDA_SWAP32(version) != 0x77820D59) {
            fn_80379EB8(lbl_803B7A18 + 0x39);
            fn_80379EB8(lbl_803B7A18 + 0x77, 0x131F0C6, 1);
            report = M2C_FIELD(arg0, u32 *, 0x10);
            swapped = report << 24;
            swapped = swapped | ((report << 8) & 0xFF0000);
            swapped = (swapped & ~0xFF00) | ((report >> 8) & 0xFF00);
            swapped = (swapped & ~0xFF) | (report >> 24);
            fn_80379EB8(lbl_803B7A18 + 0x9C, swapped / 100, swapped % 100);
            goto fail;
        }
        offset = M2C_FIELD(arg0, u32 *, 0x18);
        chunk = (u8 *) arg0 + ABDA_SWAP32(offset);
        if (M2C_FIELD(chunk, u32 *, 0) != 0x504F4630) {
            fn_80379EB8(lbl_803B7A18 + 0xC1);
            goto fail;
        }
        chunkOffset = M2C_FIELD(chunk, u32 *, 8);
        fn_803767E8((s32) arg0, (u8 *) chunk + ABDA_SWAP32(chunkOffset));
        M2C_FIELD(arg0, u16 *, 0xC) = ABDA_SWAP16(ABDA_SWAP16(M2C_FIELD(arg0, u16 *, 0xC)) | 0x100);
    }
    return arg0;
fail:
    return 0;
}

s32 fn_80023D54(void *arg0, u32 arg1) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0x41425253) {
        return 0;
    }
    if (!ABDA_SWAP16(M2C_FIELD(arg0, u16 *, 0xC)) & 0x100) {
        return 0;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    return M2C_FIELD((u8 *) arg0 + arg1 * 8, s32 *, 0x1C);
}

s32 fn_80023DD8(void *arg0, u32 arg1) {
    u32 x;
    s32 val;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0x41425253) {
        return 0;
    }
    if (!ABDA_SWAP16(M2C_FIELD(arg0, u16 *, 0xC)) & 0x100) {
        return 0;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    if (arg1 >= (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
        return 0;
    }
    val = M2C_FIELD((u8 *) arg0 + arg1 * 8, s32 *, 0x20);
    return __lwbrx(&val, 0);
}

u32 fn_80023E70(void *arg0) {
    u32 x;

    if (arg0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0) != 0x41425253) {
        return 0;
    }
    x = M2C_FIELD(arg0, u32 *, 0x14);
    return ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
}

void *fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001BAB4(void *);
    void fn_80024060(void *, s32, s32);
    extern u8 lbl_803E51D0[];

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E51D0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    fn_80024060(arg0, arg1, arg3);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x58) = arg2;
    return arg0;
}

void *fn_80023F54(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80023FAC(void *arg0) {
    s32 fn_8036FD00(s32);
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    M2C_UNK fn_8036FED8(s32, s32);
    M2C_UNK fn_803A0C68(void *, void *);
    f32 sum;
    f32 time;
    s32 temp_r0;
    s32 idx;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 0) {
        return;
    }
    idx = M2C_FIELD(arg0, s32 *, 0xC);
    if (idx < 0 || idx >= fn_8036FD00(temp_r0)) {
        return;
    }
    fn_8036FD1C(M2C_FIELD(arg0, s32 *, 8), idx);
    sum = M2C_FIELD(arg0, f32 *, 0x2C) + M2C_FIELD(arg0, f32 *, 0x24);
    time = (sum < M2C_FIELD(arg0, f32 *, 0x30)) ? sum : M2C_FIELD(arg0, f32 *, 0x30);
    fn_8036FDD4(M2C_FIELD(arg0, s32 *, 8), time);
    temp_r3 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r3, s32 *, 0x74) = 1;
    fn_803A0C68((u8 *) temp_r3 + 0x5C, (u8 *) arg0 + 0x14);
    fn_8036FED8(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
}

void fn_80024060(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036FD00(s32);
    f32 fn_8036FD7C(s32, s32);
    f32 fn_8036FDB8(s32, s32);
    f32 end;

    if (arg1 == 0 || arg2 < 0 || arg2 >= fn_8036FD00(arg1)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, f32 *, 0x2C) = fn_8036FD7C(arg1, arg2);
    end = fn_8036FDB8(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 0x30) = end;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (f64) end - M2C_FIELD(arg0, f32 *, 0x2C);
}

void fn_800240FC(void *arg0, const void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0xC);
    }
}

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    s32 fn_8036FE6C(s32, s32);
    M2C_UNK fn_8039759C(s32, s32);
    f32 sum;
    f32 time;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 == 0) || (arg1 == 0)) {
        return 0;
    }
    fn_8036FD1C(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
    sum = M2C_FIELD(arg0, f32 *, 0x2C) + M2C_FIELD(arg0, f32 *, 0x24);
    time = (sum < M2C_FIELD(arg0, f32 *, 0x30)) ? sum : M2C_FIELD(arg0, f32 *, 0x30);
    fn_8036FDD4(M2C_FIELD(arg0, s32 *, 8), time);
    fn_8039759C(arg1, fn_8036FE6C(M2C_FIELD(arg0, s32 *, 8), arg2));
    return 1;
}

s32 fn_800241D8(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x44);
        break;
    case 4:
        var_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 8), s32 *, 0x58);
        break;
    case 8:
        var_r4 = M2C_FIELD(arg0, s32 *, 0x34);
        break;
    }
    return var_r4;
}

#pragma opt_strength_reduction off
s32 fn_80024224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80024ABC(void *,s32);
s32 fn_8037D2CC(s32,s32,s32);
extern M2C_UNK lbl_803E51E0[16];
extern f32 lbl_80570FF8;
s32 off,i;
void *data,*p;
u32 c,a,b,raw, swapped;
f32 zero;
s32 count,mem;
fn_80022978(arg0);
M2C_FIELD(arg0,void**,4)=lbl_803E51E0;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x40)=0;
a=M2C_FIELD(data,u32*,4);
c=M2C_FIELD(data,u32*,0x10);
b=M2C_FIELD(data,u32*,8);
count=((((c>>24)&0xFF)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)))*(((((a>>24)&0xFF)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+((((b>>24)&0xFF)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
M2C_FIELD(arg0,s32*,0x34)=count;
if(count>=1) {
mem=fn_8037D2CC(lbl_8056FDA0,count*16,0);
M2C_FIELD(arg0,s32*,0x40)=mem;
if(mem) {
M2C_FIELD(arg0,s32*,0x30)=mem;
i=0;
zero=lbl_80570FF8;
off=0;
do {
p=(char*)arg0+off;
M2C_FIELD(p,s32*,0x64)=0;
M2C_FIELD(p,s32*,0x74)=0;
M2C_FIELD(p,f32*,0x70)=zero;
fn_80024ABC(arg0,i);
i++; off+=0x24;
} while(i<4);
data=M2C_FIELD(arg0,void**,0x2C);
raw=M2C_FIELD(M2C_FIELD(data,void**,20),u32*,0); swapped=(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)); if (swapped==0) goto fail;
raw=M2C_FIELD(M2C_FIELD(data,void**,24),u32*,0); swapped=(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)); if (swapped==0) goto fail;
raw=M2C_FIELD(M2C_FIELD(data,void**,28),u32*,0); swapped=(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)); if (swapped==0) goto fail;
raw=M2C_FIELD(M2C_FIELD(data,void**,32),u32*,0); swapped=(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)); if (swapped==0) goto fail;
zero=lbl_80570FF8;
M2C_FIELD(arg0,f32*,0x50)=zero;
M2C_FIELD(arg0,f32*,0x4C)=zero;
M2C_FIELD(arg0,f32*,0x48)=zero;
M2C_FIELD(arg0,f32*,0x44)=zero;
return (s32)arg0;
}
}
fail:
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return (s32)arg0;
}
#pragma opt_strength_reduction reset
M2C_UNK fn_800243F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    extern M2C_UNK lbl_803E51E0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E51E0;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80024480(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80024224(void *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE4);
    if (ptr != NULL) {
        fn_80024224(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_800244E0(void) {
    return 0x25D;
}

void fn_800244E8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u8 *p;
    s32 i;
    u32 raw;

    i = 0;
    p = arg0;
    do {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x28);
        M2C_FIELD(p, f32 *, 0x70) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        i++;
        p += 0x24;
    } while (i < 4);
}

void fn_80024AA8(void *arg0, void *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg1, f32 *, 0) = farg0;
    M2C_FIELD(arg1, f32 *, 4) = farg1;
    M2C_FIELD(arg1, f32 *, 8) = farg2;
    M2C_FIELD(arg1, f32 *, 0xC) = farg3;
}

#pragma global_optimizer off
void fn_80024ABC(void *arg0, s32 arg1) {
extern f32 lbl_80571000;
extern f32 lbl_80570FF8;
u32 index;
f32 duration;
void *track=M2C_FIELD(arg0,void ***,0x2c)[arg1+5];
void *state=(u8 *)arg0+arg1*0x24;
f32 *data=M2C_FIELD(M2C_FIELD(track,void ***,4)[M2C_FIELD(state,u32 *,0x64)],f32 **,4);
M2C_FIELD(state,f32 **,0x68)=data;
M2C_FIELD(state,f32 *,0x6c)=ReadSwapF32(data);
M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(state,f32 **,0x68)+1);
index=M2C_FIELD(state,u32 *,0x64);
if(index==SwapU32_80048E44(M2C_FIELD(track,u32 *,0))-1) {
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x24)))
M2C_FIELD(state,f32 *,0x5c)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[0],f32 **,4)+1);
else M2C_FIELD(state,f32 *,0x5c)=M2C_FIELD(state,f32 *,0x58);
} else M2C_FIELD(state,f32 *,0x5c)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[index+1],f32 **,4)+1);
duration=ReadSwapF32(M2C_FIELD(state,f32 **,0x68));
if(duration<lbl_80571000)
M2C_FIELD(state,f32 *,0x60)=lbl_80570FF8;
else { duration=ReadSwapF32(M2C_FIELD(state,f32 **,0x68)); M2C_FIELD(state,f32 *,0x60)=(M2C_FIELD(state,f32 *,0x5c)-M2C_FIELD(state,f32 *,0x58))/duration; }
M2C_FIELD(state,f32 *,0x54)=M2C_FIELD(state,f32 *,0x58);
}
#pragma global_optimizer reset
void *fn_80024C48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5220[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5220;
    return arg0;
}

void *fn_80024C84(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80024CDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80024C48(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80024C48(ptr, arg0, arg1, arg2);
    }
}
#pragma dont_inline off

s32 fn_80024D3C(void) {
    return 0x25F;
}

void fn_80024D44(void *arg0) {
    M2C_UNK fn_80372EEC(s32);
    fn_80372EEC(M2C_FIELD(arg0, s32 *, 0x28));
}

M2C_UNK fn_80024D4C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5260[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5260;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
    return (M2C_UNK) arg0;
}

void *fn_80024DD4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80024E40();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5260[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5260;
        fn_80024E40(arg0, lbl_803E5260);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80024E40(void *arg0) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 q=M2C_FIELD(arg0,void**,0x90); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x90)=0;}
 if(M2C_FIELD(arg0,s32*,0x8C)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x8C),0);M2C_FIELD(arg0,s32*,0x8C)=0;}
 if(M2C_FIELD(arg0,s32*,0x88)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x88),0);M2C_FIELD(arg0,s32*,0x88)=0;}
 if(M2C_FIELD(arg0,s32*,0x84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x84),0);M2C_FIELD(arg0,s32*,0x84)=0;}
 if(M2C_FIELD(arg0,s32*,0x80)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x80),0);M2C_FIELD(arg0,s32*,0x80)=0;}
 if(M2C_FIELD(arg0,s32*,0x7C)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x7C),0);M2C_FIELD(arg0,s32*,0x7C)=0;}
 if(M2C_FIELD(arg0,s32*,0x78)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x78),0);M2C_FIELD(arg0,s32*,0x78)=0;}
 if(M2C_FIELD(arg0,s32*,0x74)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x74),0);M2C_FIELD(arg0,s32*,0x74)=0;}
}

void fn_80024F78(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80024D4C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80024D4C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80024FD8(void) {
    return 0x7A;
}

void fn_80025458(void *arg0,s32 arg1,f32 dt) {
void fn_8002576C(void *,f32);
void fn_80025B28(void *,s32,f32);
void fn_800264C8(void *);
extern const f32 lbl_80571028,lbl_80571008;
Unk80025458 *self=(Unk80025458*)arg0;
void *owner;
void *data;
void *startData;
f32 current;
if(self->flags&0x40000000) return;
owner=M2C_FIELD(self->owner,void**,0x40);
if(owner && (startData=self->data, SwapU32_80048E44(M2C_FIELD(startData,u32*,0)))) {
current=M2C_FIELD(owner,f32*,0x4C);
if(current<SwapF32p_8004747C(&M2C_FIELD(startData,f32*,4))) return;
if(current<=lbl_80571028+SwapF32p_8004747C(&M2C_FIELD(startData,f32*,4))) fn_8002576C(arg0,current);
} else {
f32 time=fn_80022D94(arg0);
data=self->data;
if(time<SwapF32p_8004747C(&M2C_FIELD(data,f32*,4))) return;
if(time<=lbl_80571028+SwapF32p_8004747C(&M2C_FIELD(data,f32*,4))) fn_8002576C(arg0,time);
}
data=self->data;
if(self->time<=SwapF32p_8004747C(&M2C_FIELD(data,f32*,8)) || SwapF32p_8004747C(&M2C_FIELD(data,f32*,8))<lbl_80571008) {
fn_80025B28(arg0,arg1,dt);
} else if(self->time<=SwapF32p_8004747C(&M2C_FIELD(data,f32*,8))+SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xC))) {
fn_80025B28(arg0,arg1,dt);
fn_800264C8(arg0);
} else self->flags|=0x08000000;
self->time+=dt;
}

void fn_8002565C(void) {
    M2C_UNK fn_80024E40();
    fn_80024E40();
}

void fn_80025660(void) {

}

#pragma use_lmw_stmw on
void fn_80025664(register void *arg0) {
M2C_UNK fn_803623F8(s32,s32,s32);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C(void *);
extern s32 lbl_805709A0;
void *current;
s32 slot;
void *ctx;
s32 old;
void *restore,*state;
if(M2C_FIELD(arg0,u32*,0)&0x40000000) return;
switch(M2C_FIELD(M2C_FIELD(arg0,void**,0x80),s32*,4)) {
case 0: break;
default:
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
fn_803629A8(ctx,M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x44));
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xC7)|0x18;
current=(void*)lbl_805709A0;
slot=M2C_FIELD(arg0,s32*,0x30);
old=M2C_FIELD(M2C_FIELD(current,void**,0x120),s8*,0x4C);
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
fn_803623F8(M2C_FIELD(arg0,s32*,0x74),M2C_FIELD(arg0,s32*,0x34),1);
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4(restore,old);
fn_80363074(ctx);
break;
}
}
#pragma use_lmw_stmw reset

#pragma push
#pragma fp_contract off
void fn_800264C8(register void *arg0) {
    s32 fn_80381544(f32);
    extern const f32 lbl_8057102C;
    register s32 i;
    void *self = arg0;
    u32 u;
    f32 v;
    s32 val;
    f32 f;
    void *entry;
    for (i = 0; i < M2C_FIELD(self, s32 *, 0x34) / 2; i++) {
        s32 offset = i * 0x30;
        v = M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 8);
        u = __lwbrx(&v, 0);
        f = *(f32 *)&u;
        val = fn_80381544(lbl_8057102C * (M2C_FIELD(M2C_FIELD(self, u8 **, 0x78) + i * 4, f32 *, 0) - M2C_FIELD(self, f32 *, 0x50) * (M2C_FIELD(self, f32 *, 0x4C) - f)));
        if (val < 0) val = 0;
        entry = M2C_FIELD(self, u8 **, 0x74) + offset;
        M2C_FIELD(entry, u32 *, 0x14) = (val << 24) | (M2C_FIELD(entry, u32 *, 0x14) & 0xFFFFFF);
        entry = M2C_FIELD(self, u8 **, 0x74) + offset;
        M2C_FIELD(entry, u32 *, 0x2C) = M2C_FIELD(entry, u32 *, 0x14);
    }
}

void fn_800265B4(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8036B194();
 M2C_UNK fn_8039E270();
 M2C_UNK fn_8039E28C();
 M2C_UNK fn_8039E528(f32 *,void *);
 M2C_UNK fn_8039E750();
 M2C_UNK fn_803A11D0();
 extern const f32 lbl_80571010;
 u8 mtx[0x30];
 f32 v[4],rot[4],res[4];
 void *p;
 s32 h,type;
 u32 raw;
 h=M2C_FIELD(M2C_FIELD(arg0,void **,0x24),s32 *,0x40);
 if(h) {
 type=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),s32 *,0x18);
 if(type==1) fn_8039E270(mtx,M2C_FIELD(arg0,s32 *,0x20));
 else if(type==2) fn_8039E270(mtx,arg2);
 else fn_8039E28C(mtx);
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x24);
 fn_8036B194(h,mtx,mtx,ABDA_SWAP32(raw));
 fn_8039E528(rot,mtx);
 SetVec4_80031B38(v,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3C)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),lbl_80571010);
 fn_8039E750(res,mtx,v);
 fn_803A11D0(arg1,rot,res);
 }
}

#pragma pop
void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    
    s32 manager = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);
    fn_8036ED9C(manager, fn_8035EB38(M2C_FIELD((void *)lbl_805709A0, s32 *, 0x24)), arg1, &x, &y);
    
    x = x * (M2C_FIELD(arg0, f32 *, 0x64) / M2C_FIELD(arg0, f32 *, 0x5C)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x58));
    y = y * (M2C_FIELD(arg0, f32 *, 0x68) / M2C_FIELD(arg0, f32 *, 0x60)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x60));
    fn_80023640(fn_800241D8(M2C_FIELD(arg0, void **, 0x28)), arg2, arg3, x, y);
}
#pragma inline_depth reset
#pragma dont_inline reset

void fn_800267E0(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_803A1240();
    void fn_803A1100(s32, s32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    f32 sp10[4];
    u32 spC;
    f32 sp8;

    fn_803A1240(sp10, arg2, arg1);
    fn_803A1100((s32) sp10, (s32) sp10);
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54);
    spC = __lwbrx(&sp8, 0);
    fn_803A12B0(sp10, sp10, *(f32 *) &spC);
    fn_803A11D0(arg1, arg1, sp10);
}

void fn_80026868(void *arg0, s32 arg1, s32 arg2) {
 f64 fn_80223EB0(f64);
 f64 fn_802240F0(f64);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039EBFC();
 M2C_UNK fn_803A11D0();
 void fn_803A12B0(void *,void *,f32);
 extern const f32 lbl_80571008,lbl_80571010;
 f32 a[4],b[4];
 f32 t,first,ratio;
 s32 index,next;
 first=fn_80381560(M2C_FIELD(arg0,s32 *,0x38));
 ratio=fn_80381560(M2C_FIELD(arg0,s32 *,0x3C))/first;
 t=(f32)M2C_FIELD(arg0,s32 *,0x3C)-ratio*(f32)arg2;
 if(t<lbl_80571008) { fn_8039EBFC(arg1,M2C_FIELD(arg0,void **,0x84),0x10); return; }
 index=(s32)(f32)fn_802240F0(t);
 next=index+1;
 if(t<lbl_80571008) t=t-(f32)fn_80223EB0(t);
 else t=t-(f32)fn_802240F0(t);
 fn_803A12B0(a,M2C_FIELD(arg0,u8 **,0x84)+index*16,lbl_80571010-t);
 fn_803A12B0(b,M2C_FIELD(arg0,u8 **,0x84)+next*16,t);
 fn_803A11D0(arg1,a,b);
}

void fn_800269C0(void *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
 void fn_8037ED84(void *, f32,f32,f32,f32,f32,f32,f32,f32,f32);
 extern const f32 lbl_80571008;
 Vec4_8003EB0C delta;
 s32 index, off;
 Vec4_8003EB0C *p;
 s32 i, count;
 if (arg1 == 0) {
 delta=*arg2;
 p=M2C_FIELD(arg0,Vec4_8003EB0C **,0x84);
 count=M2C_FIELD(arg0,s32 *,0x40);
 for (i=0,index=0,off=0;i<count;index+=4,off+=0x58,i++,p++) {
 p->x+=delta.x; p->y+=delta.y; p->z+=delta.z;
 if (M2C_FIELD(arg0,s32 *,0x6C)) {
 fn_8037ED84(M2C_FIELD(arg0,u8 **,0x7C)+off,M2C_FIELD(M2C_FIELD(arg0,u8 **,0x8C),f32 *,index),p->x,p->y,p->z,lbl_80571008,lbl_80571008,lbl_80571008,lbl_80571008,lbl_80571008);
 }
 }
 }
}

M2C_UNK fn_80026AFC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E52A0[16];
    extern const f32 lbl_80571030;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E52A0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80571030;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80571030;
    M2C_FIELD(arg0, s32 *, 0x74) = 3;
    return (M2C_UNK) arg0;
}

void *fn_80026B8C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80026BF8();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E52A0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E52A0;
        fn_80026BF8(arg0, lbl_803E52A0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off
void fn_80026BF8(void *arg0) {
#pragma dont_inline off
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 void *r;
 q=M2C_FIELD(arg0,void**,0x40); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x40)=0;}
 r=M2C_FIELD(arg0,void**,0x3C); if(r!=0){DeleteObj10(r);M2C_FIELD(arg0,void**,0x3C)=0;}
 if(M2C_FIELD(arg0,s32*,88)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,88),0);M2C_FIELD(arg0,s32*,88)=0;}
 if(M2C_FIELD(arg0,s32*,84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,84),0);M2C_FIELD(arg0,s32*,84)=0;}
 if(M2C_FIELD(arg0,s32*,80)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,80),0);M2C_FIELD(arg0,s32*,80)=0;}
 if(M2C_FIELD(arg0,s32*,76)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,76),0);M2C_FIELD(arg0,s32*,76)=0;}
 if(M2C_FIELD(arg0,s32*,72)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,72),0);M2C_FIELD(arg0,s32*,72)=0;}
 if(M2C_FIELD(arg0,s32*,68)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,68),0);M2C_FIELD(arg0,s32*,68)=0;}
 if(M2C_FIELD(arg0,s32*,56)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,56),0);M2C_FIELD(arg0,s32*,56)=0;}
 if(M2C_FIELD(arg0,s32*,48)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,48),0);M2C_FIELD(arg0,s32*,48)=0;}
}
void fn_80026D7C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80026AFC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80026AFC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80026DDC(void) {
    return 0x78;
}

#pragma opt_branch off
void fn_800271A4(void *arg0,s32 arg1,f32 dt) {
 void fn_80027540(void *, f32); void fn_80027A10(void *,s32,f32);
 void fn_800282CC(void *); f64 fn_802240F0(f64);
 extern const f32 lbl_80571040,lbl_80571030;
 void *owner; void *data;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),void**,0x40);
 if(owner==0) goto done;
 data=M2C_FIELD(arg0,void**,0x2C);
 if(SwapU32_80048E44(M2C_FIELD(data,u32*,0))) {
 f32 current=M2C_FIELD(owner,f32*,0x4C);
 if(current<SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))return;
 if(current<=lbl_80571040+SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))fn_80027540(arg0,current);
 }else {
 f32 time=fn_80022D94(arg0);data=M2C_FIELD(arg0,void**,0x2C);
 if(time<SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))return;
 if(time<=lbl_80571040+SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))fn_80027540(arg0,time);
 }
 {f32 raw; f32 rounded; f32 time;
 M2C_FIELD(arg0,f32*,0x7C)=(f32)fn_802240F0(M2C_FIELD(arg0,f32*,0x78));
 data=M2C_FIELD(arg0,void**,0x2C);
 time=M2C_FIELD(arg0,f32*,0x78)+dt;
 
 M2C_FIELD(arg0,f32*,0x78)=time;
 raw=M2C_FIELD(data,f32*,8);
 if(time<=SwapF32p_8004747C(&raw)||SwapF32p_8004747C(&raw)<lbl_80571030)fn_80027A10(arg0,arg1,dt);
 else if(time<=SwapF32p_8004747C(&raw)+SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xC))) {
 fn_80027A10(arg0,arg1,dt);fn_800282CC(arg0);
 }
 }
 }
done:return;
}
#pragma opt_branch reset
void fn_800273A4(void) {
    void fn_80026BF8();
    fn_80026BF8();
}

void fn_800273A8(void) {

}

void fn_800273AC(void *arg0) {
M2C_UNK fn_803623F8(s32,s32,s32);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C(void *);
s32 fn_80022E30(void *);
void fn_80028888(void *);
extern s32 lbl_805709A0;
extern const f32 lbl_80571030;
void *current;
s32 slot;
void *ctx;
s32 old;
void *restore,*state;
if(M2C_FIELD(arg0,u32*,0)&0x40000000) return;
switch(M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,4)) {
case 0: break;
case 1: case 2: default:
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
fn_803629A8(ctx,M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x70));
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xC7)|0x18;
current=(void*)lbl_805709A0;
slot=M2C_FIELD(arg0,s32*,0x74);
old=M2C_FIELD(M2C_FIELD(current,void**,0x120),s8*,0x4C);
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
if(fn_80022E30(arg0)) {
if(!(M2C_FIELD(arg0,f32*,0x78) <= SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC)))
 && SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)) < lbl_80571030)
 fn_80028888(arg0);
} else {
fn_803623F8(M2C_FIELD(arg0,s32*,0x30),M2C_FIELD(arg0,s32*,0x5C),1);
}
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4(restore,old);
fn_80363074(ctx);
break;
}
}

void fn_800282CC(void *arg0) {
    s32 fn_80381544(f32);
    s32 i;
    s32 val;
    f32 f;
    u32 u;
    f32 v;
    Unk800282CCEntry *entry;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++) {
        v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8);
        u = __lwbrx(&v, 0);
        f = *(f32 *) &u;
        val = M2C_FIELD(arg0, s32 **, 0x38)[i] - M2C_FIELD(arg0, s32 *, 0x6C) * fn_80381544(M2C_FIELD(arg0, f32 *, 0x78) - f);
        if (val < 0) {
            val = 0;
        }
        entry = &M2C_FIELD(arg0, Unk800282CCEntry **, 0x30)[i];
        M2C_FIELD(entry, u32 *, 0x14) = (val << 24) | (M2C_FIELD(entry, u32 *, 0x14) & 0xFFFFFF);
    }
}

void fn_80028380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80028ACC(void *, s32, s32);
M2C_UNK fn_8036B194();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E750();
M2C_UNK fn_803A11D0();
extern const f32 lbl_80571044;
u8 mtx[0x30];
f32 v[4], rot[4], res[4];
s32 h;
u32 raw;
h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
if (h) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24);
fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
fn_8039E528(rot, mtx);
SetVec4_80031B38(v, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x28)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x2C)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x30)), lbl_80571044);
fn_8039E750(res, mtx, v);
fn_803A11D0(arg1, rot, res);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50);
if ((s32)ABDA_SWAP32(raw) >= 0) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50);
fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
fn_8039E528(rot, mtx);
}
SetVec4_80031B38(v, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x58)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x5C)), lbl_80571044);
fn_8039E750(res, mtx, v);
fn_803A11D0(arg2, rot, res);
}
}

void fn_80028578(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0) {
f32 fn_80381560(s32);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0();
extern f32 lbl_80571048;
f32 sp8[4];
f32 denom, scale;
s32 n;
switch(arg1) {
case 1:
denom=fn_80381560(M2C_FIELD(arg0,s32*,0x60));
fn_803A12B0(sp8,arg3,farg0*(fn_80381560(arg4)/denom));
fn_803A11D0(arg2,arg2,sp8);
break;
case 2:
n=M2C_FIELD(arg0,s32*,0x60);
farg0 *= lbl_80571048;
if(arg4 <= n/2) {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(arg4)/denom);
} else {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(M2C_FIELD(arg0,s32*,0x60)-(arg4+1))/denom);
}
fn_803A12B0(sp8,arg3,scale);
fn_803A11D0(arg2,arg2,sp8);
break;
}
}

#pragma dont_inline off
#pragma inline_depth(8)
void fn_800286B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    s32 manager = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);

    fn_8036ED9C(manager, fn_8035EB38(M2C_FIELD((void *)lbl_805709A0, s32 *, 0x24)), arg1, &x, &y);
    x = x * (M2C_FIELD(arg0, f32 *, 0x88) / M2C_FIELD(arg0, f32 *, 0x80)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x80));
    y = y * (M2C_FIELD(arg0, f32 *, 0x8C) / M2C_FIELD(arg0, f32 *, 0x84)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x88));
    fn_80023640(fn_800241D8(M2C_FIELD(arg0, void **, 0x28)), arg2, arg3, x, y);
}

void fn_80028794(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 void fn_803A12B0(void*,void*,f32);
 f32 vec[4];
 u32 u1;
 f32 v1;
 u32 u2;
 f32 v2;
 fn_803A1240(vec,(void*)arg3,(void*)arg1);
 fn_803A1100((s32)vec,(s32)vec);
 v1=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x7C);
 u1=__lwbrx(&v1,0);
 fn_803A12B0(vec,vec,*(f32*)&u1);
 fn_803A11D0(arg1,arg1,vec);
 fn_803A1240(vec,(void*)arg3,(void*)arg2);
 fn_803A1100((s32)vec,(s32)vec);
 v2=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x7C);
 u2=__lwbrx(&v2,0);
 fn_803A12B0(vec,vec,*(f32*)&u2);
 fn_803A11D0(arg2,arg2,vec);
}

#pragma opt_strength_reduction off
void fn_80028888(void *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_80362458(void*,s32,s32);
M2C_UNK fn_80362450(void*,s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
extern const f32 lbl_80571044;
extern s32 lbl_805709A0;
void *ctx=(void*)lbl_805709A0;
ColorVertex *a=(void*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x60)*16,0);
ColorVertex *b=(void*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x60)*16,0);
ColorVertex *c=(void*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x5C)*16,0);
ColorVertex *r,*p,*q;
s32 i,off,co;
if(!a || !b) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return; }
p=a; q=b;
for(i=0,off=0,co=0;i<M2C_FIELD(arg0,s32*,0x60);i++,off+=48,co+=32) {

p->x=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,off);
p->y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,4);
p->z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,8);
p->color=0xFF00FF00; p++;
q->x=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,24);
q->y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,28);
q->z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,32);
q->color=0xFFFF0000; q++;
M2C_FIELD(c,f32*,co)=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,off);
M2C_FIELD((u8*)c+co,f32*,4)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,4);
M2C_FIELD((u8*)c+co,f32*,8)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,8);
M2C_FIELD((u8*)c+co,u32*,12)=0xFF0000FF;
M2C_FIELD((u8*)c+co,f32*,16)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,24);
M2C_FIELD((u8*)c+co,f32*,20)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,28);
M2C_FIELD((u8*)c+co,f32*,24)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off,f32*,32);
M2C_FIELD((u8*)c+co,u32*,28)=0xFF0000FF;
}
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),f32*,0x1C)=lbl_80571044;
fn_80362458(a,M2C_FIELD(arg0,s32*,0x60),0);
fn_80362458(b,M2C_FIELD(arg0,s32*,0x60),0);
fn_80362450(c,M2C_FIELD(arg0,s32*,0x5C),2,0);
if(a) fn_8037D388(lbl_8056FDA0,(s32)a,0);
if(b) fn_8037D388(lbl_8056FDA0,(s32)b,0);
if(c) fn_8037D388(lbl_8056FDA0,(s32)c,0);
}
#pragma opt_strength_reduction reset

void fn_80028ACC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E28C();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10), s32 *, 0x18);
    if (temp_r0 == 1) {
        fn_8039E270(arg1, M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C(arg1);
}

M2C_UNK fn_80028B0C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E52E0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E52E0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80028B60(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80028BB8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028B0C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80028B0C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80028C18(void) {
    return 0x1C2;
}

void fn_80028C20(Unk80028C20 *arg0, void *arg1) {
    M2C_UNK fn_8035E834(s32, f32 *);
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    extern s32 lbl_805709A0;
    s32 ctx;
    u32 raw;

    ctx = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    raw = *(u32 *) arg0->unk2C;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        fn_8035E844(ctx, arg0->unk30);
        fn_8039E5C8(arg0->unk40, arg1, arg0->unk30);
    } else {
        fn_8039E528(arg0->unk40, arg1);
    }
    fn_8035E834(ctx, arg0->unk40);
}

M2C_UNK fn_80028CB8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5320[16];
    void (*fn)(void *);

    fn_80022978(arg0);
    { void **slot = (void **) ((u8 *) arg0 + 4); *slot = (void *) lbl_803E5320; }
    fn = M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 4), void (**)(void *), 0x3C);
    fn(arg0);
    return (M2C_UNK) arg0;
}

void *fn_80028D08(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80028D60(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028CB8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80028CB8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80028DC0(void) {
    return 0x1C4;
}

void fn_80028DC8(void *arg0) {
    extern s32 lbl_805709A0;
    extern const f32 lbl_80571058;
    M2C_UNK fn_8035E8BC(s32, s32);
    s32 fn_8035E8D8(s32);
    s32 fn_80381544(f32);
    s32 temp_r30;
    s32 var_r31;
    u32 temp_r4;
    f32 val;

    temp_r30 = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    if (temp_r30 != 0) {
        temp_r4 = *M2C_FIELD(arg0, u32 **, 0x2C);
        if ((((temp_r4 << 24) & 0xFF000000) | ((temp_r4 << 8) & 0xFF0000) | ((temp_r4 >> 8) & 0xFF00) | ((temp_r4 >> 24) & 0xFF)) != 0) {
            var_r31 = fn_8035E8D8(temp_r30);
        } else {
            var_r31 = 0;
        }
        val = M2C_FIELD(arg0, f32 *, 0x30);
        var_r31 += fn_80381544(lbl_80571058 * val);
        fn_8035E8BC(temp_r30, var_r31);
    }
}

void fn_80028E60(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80028E80(void *arg0) {
    extern f32 lbl_8057105C;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_8057105C;
}

M2C_UNK fn_80028E8C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5360[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5360;
    return (M2C_UNK) arg0;
}

void *fn_80028EC8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80028F20(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028E8C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80028E8C(ptr, arg0, arg1, arg2);
    }
}
#pragma dont_inline off

s32 fn_80028F80(void) {
    return 0x1C3;
}

void fn_80028F88(Unk80028F88 *arg0, void *arg1) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8035E888(s32, void *);
    M2C_UNK fn_8035E898(s32, void *);
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 temp_r31;
    u32 temp_r7;

    temp_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    temp_r7 = *arg0->unk2C;
    if ((((temp_r7 << 24) & 0xFF000000) | ((temp_r7 << 8) & 0xFF0000) | ((temp_r7 >> 8) & 0xFF00) | ((temp_r7 >> 24) & 0xFF)) != 0) {
        fn_8035E898(temp_r31, arg0->unk30);
        Unk80028F88_mul(arg0->unk30, arg1);
    } else {
        fn_8039E528(arg0->unk30, arg1);
    }
    fn_8035E888(temp_r31, arg0->unk30);
}

#pragma dont_inline on
void *fn_80029020(void *arg0) {
    void fn_80022978();
    extern M2C_UNK lbl_803E53A0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E53A0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}
#pragma dont_inline off

void *fn_80029068(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800290C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80029020();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80029020(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80029120(void) {
    return 0x271;
}

void fn_80029128(s32 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8035E06C(s32, s32, s32);
    M2C_UNK fn_80362BB0(void *);
    void *temp_r31;

    if (!(*arg0 & 0x40000000)) {
        temp_r31 = (void *)lbl_805709A0;
        fn_80362BB0(temp_r31);
        fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), 0xFFBFFFFF, 0);
    }
}

M2C_UNK fn_80029178(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    M2C_UNK fn_8039E28C();
    extern M2C_UNK lbl_803E53E0[16];
    extern const f32 lbl_80571060;
    extern const f32 lbl_80571064;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E53E0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571060;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571060;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571060;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571064;
    fn_8039E28C((u8 *)arg0 + 0x40);
    return (M2C_UNK)arg0;
}

void *fn_800291D4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002922C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80029178(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80029178(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002928C(void) {
    return 0x264;
}

void fn_80029294(s32 *arg0) {
    *arg0 |= 0x10000000;
}

#pragma push
#pragma dont_inline on
void fn_800292A4(void *arg0,s32 arg1) {
 void fn_800293D0(void *);
 void fn_800294B4(void *);
 void fn_800295E8(void *);
 void fn_8002970C(void *,s32);
 M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_8039E2A8(s32,s32,void *);
 u32 x=*M2C_FIELD(arg0,u32**,0x2C);
 s32 type=ABDA_SWAP32(x);
 switch(type) {
 case 0:
 fn_800293D0(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 1:
 fn_800294B4(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 2:
 fn_800295E8(arg0);
 fn_8039E338(arg1,arg1,(s32)arg0+0x30);
 fn_8039E2A8(arg1,arg1,(u8*)arg0+0x40);
 break;
 case 3: fn_8002970C(arg0,arg1); break;
 }
}
#pragma pop

#pragma dont_inline on
void fn_80029390(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma global_optimizer off
void fn_800293D0(void *arg0) {
 M2C_UNK fn_8035E844(s32,f32*);
 M2C_UNK fn_8035E898(s32,void*);
 void fn_803A12B0(void*,void*,f32);
 void fn_8039E9C0(void*,void*,s32);
 s32 fn_80029930(void*,void*,void*,void*);
 extern s32 lbl_805709A0;
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E28C();
 extern u8 lbl_803B7AF8[];
 f32 sp30[4], sp20[4], sp10[4];
 u32 u;
 f32 v;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),sp30);
 fn_8035E898(M2C_FIELD(lbl_805709A0,s32*,0x24),sp20);
 fn_803A1240(sp10,sp20,sp30);
 fn_803A1100((s32)sp10,(s32)sp10);
 v=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 u=__lwbrx(&v,0);
 fn_803A12B0(sp10,sp10,*(f32*)&u);
 fn_803A11D0(&((Obj800293D0*)arg0)->unk30,sp30,sp10);
 fn_8039E28C(&((Obj800293D0*)arg0)->unk40);
 fn_803A1100((s32)sp10,(s32)sp10);
 if(fn_80029930(arg0,&((Obj800293D0*)arg0)->unk40,lbl_803B7AF8,sp10)==0)
 fn_8039E9C0(&((Obj800293D0*)arg0)->unk40,&((Obj800293D0*)arg0)->unk40,0x8000);
}

void fn_800294B4(void *arg0) {
 M2C_UNK fn_8035E844(s32,f32*);
 void fn_803A12B0(void*,void*,f32);
 void fn_8039E9C0(void*,void*,s32);
 s32 fn_80029930(void*,void*,void*,void*);
 extern s32 lbl_805709A0;
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E28C();
 extern u8 lbl_803B7B08[];
 extern const f32 lbl_80571064;
 f32 sp48[4], sp38[4], sp28[4];
 f32 *p;
 u32 u3; f32 v3; u32 u2; f32 v2; u32 u1; f32 v1; u32 u0; f32 v0;
 f32 z,y,x;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),sp48);
 p=M2C_FIELD(arg0,f32 **,0x2C)+2;
 v1=p[2]; u1=__lwbrx(&v1,0); z=*(f32 *)&u1;
 v2=p[1]; u2=__lwbrx(&v2,0); y=*(f32 *)&u2;
 v3=p[0]; u3=__lwbrx(&v3,0); x=*(f32 *)&u3;
 sp38[0]=x; sp38[1]=y; sp38[2]=z; sp38[3]=lbl_80571064;
 fn_803A1240(sp28,sp38,sp48);
 fn_803A1100((s32)sp28,(s32)sp28);
 v0=M2C_FIELD(arg0,f32 **,0x2C)[1]; u0=__lwbrx(&v0,0);
 fn_803A12B0(sp28,sp28,*(f32 *)&u0);
 fn_803A11D0(&((Obj800293D0*)arg0)->unk30,sp48,sp28);
 fn_8039E28C(&((Obj800293D0*)arg0)->unk40);
 fn_803A1100((s32)sp28,(s32)sp28);
 if(fn_80029930(arg0,&((Obj800293D0*)arg0)->unk40,lbl_803B7B08,sp28)==0)
 fn_8039E9C0(&((Obj800293D0*)arg0)->unk40,&((Obj800293D0*)arg0)->unk40,0x8000);
}

#pragma dont_inline off
#pragma global_optimizer reset
void fn_800295E8(void *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    M2C_UNK fn_803A11D0();
    extern s32 lbl_805709A0;
    extern const f32 lbl_80571064;
    f32 sp40[4];
    f32 sp30[4];
    void *data;
    f32 v14;
    f32 v18;

    data = M2C_FIELD(arg0, void **, 0x2C);
    v14 = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x14));
    v18 = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x18));
    fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp40);
    SetVec4_80046DF0(sp30,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)),
        lbl_80571064);
    fn_803A11D0((u8 *) arg0 + 0x30, sp40, sp30);
    if (M2C_FIELD(arg0, f32 *, 0x34) >= v18) {
        M2C_FIELD(arg0, f32 *, 0x34) = v18;
    }
    if (M2C_FIELD(arg0, f32 *, 0x34) <= v14) {
        M2C_FIELD(arg0, f32 *, 0x34) = v14;
    }
}

void fn_8002970C(void *arg0, s32 arg1) {
 M2C_UNK fn_8035E844(s32,f32*);
 M2C_UNK fn_8035E898(s32,void*);
 void fn_803A12B0(void*,void*,f32);
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 M2C_UNK fn_8039E528(f32 *,void *);
 M2C_UNK fn_8035EAF4();
 M2C_UNK fn_8039E508();
 M2C_UNK fn_8039EBA8();
 M2C_UNK fn_8039EBD0();
 M2C_UNK fn_8039E544();
 M2C_UNK fn_803A1018();
 extern s32 lbl_805709A0;
 u8 spE0[0x30];
 Vec4_80048EF0 spD0, spC0, spB0, spA0, sp90, sp80, sp70, sp60, sp50, sp40, sp30, sp20, sp10;
 u32 u;
 f32 v;
 fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),(f32*)&sp90);
 fn_8035E898(M2C_FIELD(lbl_805709A0,s32*,0x24),&sp70);
 fn_8039E528((f32 *)&spD0,(void *)arg1);
 fn_803A1240(&sp80,&sp70,&sp90);
 fn_803A1100((s32)&sp80,(s32)&sp80);
 v=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 u=__lwbrx(&v,0);
 fn_803A12B0(&sp80,&sp80,*(f32*)&u);
 fn_803A11D0(&sp30,&sp90,&sp80);
 sp50=sp30;
 fn_803A11D0(&sp20,&sp50,&spD0);
 sp60=sp20;
 spD0.x=sp60.x;spD0.y=sp60.y;spD0.z=sp60.z;spD0.w=sp60.w;
 fn_8035EAF4(M2C_FIELD((void *)lbl_805709A0,void **,0x24),spE0);
 fn_8039E508(spE0,spE0);
 fn_8039EBA8(&spB0,spE0,1);
 fn_803A1100((s32)&spB0,(s32)&spB0);
 fn_803A1240(&sp10,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&spD0);
 sp40=sp10;
 spC0.x=sp40.x;spC0.y=sp40.y;spC0.z=sp40.z;spC0.w=sp40.w;
 fn_803A1100((s32)&spC0,(s32)&spC0);
 fn_803A1018(&spA0,&spB0,&spC0);
 fn_803A1100((s32)&spA0,(s32)&spA0);
 fn_8039EBD0(arg1,0,&spA0);
 fn_8039EBD0(arg1,1,&spB0);
 fn_8039EBD0(arg1,2,&spC0);
 fn_8039E544(arg1,&spD0);
 fn_8039E544(arg1,&spD0);
}

s32 fn_80029930(void *arg0,void *arg1,void *arg2,void *arg3) {
M2C_UNK fn_803A1018(); f32 fn_803A10FC(void *,void *);
f32 fn_8039DF20(f32); M2C_UNK fn_8039E28C(); M2C_UNK fn_8039F828();
extern const f32 lbl_80571064,lbl_80571068,lbl_8057106C,lbl_80571070;
f32 q[4]; f32 v[3]; f32 scale;
fn_803A1018(v,arg2,arg3);
scale=fn_8039DF20(lbl_80571068*(lbl_80571064+fn_803A10FC(arg2,arg3)));
if(scale<lbl_8057106C) { fn_8039E28C(arg1); return 0; }
q[0]=v[0]/scale; q[1]=v[1]/scale; q[2]=v[2]/scale; q[3]=scale*lbl_80571070;
fn_8039F828(arg1,q); return 1;
}

#pragma opt_strength_reduction reset
#pragma global_optimizer off
void *fn_800299FC(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
void fn_80022978();
void fn_8002A190(void *,s32);
s32 fn_8037D2CC(s32,s32,s32);
extern s32 lbl_8056FDA0;
extern M2C_UNK lbl_803E5420[16];
extern const f32 lbl_80571078;
s32 offset;
s32 i;
u32 raw,count;
u32 initial;
s32 mem;
void *p;
void *q;
fn_80022978(arg0,arg1,arg2,arg3);
M2C_FIELD(arg0,void **,4)=lbl_803E5420;
M2C_FIELD(arg0,s32 *,0x40)=0;
initial=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,8);
count=initial<<24;
count=__rlwimi(count,initial,8,8,15);
count=__rlwimi(count,initial,24,16,23);
count=__rlwimi(count,initial,8,24,31);
if(count>=1) {
M2C_FIELD(arg0,u32 *,0x34)=count;
mem=fn_8037D2CC(lbl_8056FDA0,count*16,0);
M2C_FIELD(arg0,s32 *,0x40)=mem;
if(mem) {
M2C_FIELD(arg0,s32 *,0x30)=mem;
i=0; offset=0;
do {
q=(char *)arg0+offset;
M2C_FIELD(q,s32 *,0x60)=0;
M2C_FIELD(q,s32 *,0x70)=0;
M2C_FIELD(q,f32 *,0x6C)=lbl_80571078;
fn_8002A190(arg0,i);
i++; offset+=0x24;
} while(i<3);
p=M2C_FIELD(arg0,void **,0x2C);
raw=*M2C_FIELD(p,u32 **,0xC);
count=ABDA_SWAP32(raw);
if(count!=0) {
raw=*M2C_FIELD(p,u32 **,0x10);
count=ABDA_SWAP32(raw);
if(count!=0) {
raw=*M2C_FIELD(p,u32 **,0x14);
count=ABDA_SWAP32(raw);
if(count!=0) {
M2C_FIELD(arg0,f32 *,0x4C)=lbl_80571078;
M2C_FIELD(arg0,f32 *,0x48)=lbl_80571078;
M2C_FIELD(arg0,f32 *,0x44)=lbl_80571078;
return arg0;
}
}
}
}
}
M2C_FIELD(arg0,u32 *,0)|=0x40000000;
return arg0;
}
#pragma global_optimizer reset
M2C_UNK fn_80029B70(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    extern M2C_UNK lbl_803E5420[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5420;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80029BFC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800299FC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xBC);
    if (ptr != NULL) {
        fn_800299FC(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off
s32 fn_80029C5C(void) {
    return 0x26B;
}

void fn_80029C64(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u8 *p;
    s32 i;
    u32 raw;

    i = 0;
    p = arg0;
    do {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
        M2C_FIELD(p, f32 *, 0x6C) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        i++;
        p += 0x24;
    } while (i < 3);
}

#pragma global_optimizer off
void fn_8002A190(void *arg0, s32 arg1) {
extern const f32 lbl_8057108C;
extern const f32 lbl_80571078;
u32 index;
void *track=M2C_FIELD(arg0,void ***,0x2c)[arg1+3];
void *state=(u8 *)arg0+arg1*0x24;
f32 *data=M2C_FIELD(M2C_FIELD(track,void ***,4)[M2C_FIELD(state,u32 *,0x60)],f32 **,4);
f32 d;
f32 t;
M2C_FIELD(state,f32 **,0x64)=data;
M2C_FIELD(state,f32 *,0x68)=ReadSwapF32(data);
M2C_FIELD(state,f32 *,0x54)=ReadSwapF32(M2C_FIELD(state,f32 **,0x64)+1);
index=M2C_FIELD(state,u32 *,0x60);
if(index==SwapU32_80048E44(M2C_FIELD(track,u32 *,0))-1) {
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x18)))
M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[0],f32 **,4)+1);
else M2C_FIELD(state,f32 *,0x58)=M2C_FIELD(state,f32 *,0x54);
} else M2C_FIELD(state,f32 *,0x58)=ReadSwapF32(M2C_FIELD(M2C_FIELD(track,void ***,4)[index+1],f32 **,4)+1);
t=ReadSwapF32(M2C_FIELD(state,f32 **,0x64));
if(t<lbl_8057108C)
M2C_FIELD(state,f32 *,0x5c)=lbl_80571078;
else {
d=ReadSwapF32(M2C_FIELD(state,f32 **,0x64));
M2C_FIELD(state,f32 *,0x5c)=(M2C_FIELD(state,f32 *,0x58)-M2C_FIELD(state,f32 *,0x54))/d;
}
M2C_FIELD(state,f32 *,0x50)=M2C_FIELD(state,f32 *,0x54);
}
#pragma global_optimizer on
M2C_UNK fn_8002A31C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5460[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5460;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_8002A360(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002A3B8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A31C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_8002A31C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A418(void) {
    return 0x25A;
}

void fn_8002A420(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 raw;
    f32 t;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    t = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (t >= SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C)) && M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        fn_80022E1C(arg0);
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
        M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
    }
}

#pragma dont_inline on
void *fn_8002A4B8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_8001FE80(void *, s32);
    void fn_80022978();
    extern M2C_UNK lbl_803E54A0[16];
    void *temp_r4;
    void *temp_r3;
    void *temp_r8;
    u32 a;
    u32 b;
    u32 c;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E54A0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    if (M2C_FIELD(temp_r4, s32 *, 0x2C) == 0) {
        a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        temp_r8 = M2C_FIELD(temp_r4, void **, 0x30);
        b = M2C_FIELD(temp_r8, u32 *, 0x18);
        if ((((a >> 24) & 0xFF) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) <
            (((b >> 24) & 0xFF) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))) {
            c = *((u32 **) M2C_FIELD(temp_r8, void **, 0x1C))[((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4) >> 24) & 0xFF) | ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4) >> 8) & 0xFF00) | ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4) << 24) | ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4) << 8) & 0xFF0000))];
            temp_r3 = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (s32) (((c >> 24) & 0xFF) | ((c >> 8) & 0xFF00) | ((c << 24) | ((c << 8) & 0xFF0000))));
            b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
            if ((s32) (((b >> 24) & 0xFF) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))) < M2C_FIELD(temp_r3, s32 *, 0x3C)) {
                return arg0;
            }
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}
#pragma dont_inline off

void *fn_8002A5C0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002A618(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002A4B8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002A4B8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A678(void) {
    return 0x261;
}

void fn_8002A680(void *arg0) {
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
u32 raw;
u32 raw2;
if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20)==0) return;
{
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x24)=2;
raw=*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x30),u32 ***,0x1C)[ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4))];
result=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
raw2=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0);
fn_8036AFA8((void *)M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC)) != 0) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=1;
}
}
}

#pragma dont_inline on
M2C_UNK fn_8002A794(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E54E0[];
    void (*fn)(void *);

    fn_80022978(arg0);
    M2C_FIELD(arg0, u32 *, 4) = (u32) lbl_803E54E0;
    M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    fn = M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 4), void (**)(void *), 0x3C);
    fn(arg0);
    return (M2C_UNK) arg0;
}

void *fn_8002A7F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002A848(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A794(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002A794(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002A8A8(void) {
    return 0x190;
}

void fn_8002A8B0(u8 *arg0) {
    extern s32 lbl_805709A0;
    extern f32 lbl_80571090;
    u8 fn_802158B4(f32);
    M2C_UNK fn_80362BB0(void *);
    u8 *p;
    f32 e, d, b, a;
    f32 *c;
    u8 *r;
    r = (u8 *)lbl_805709A0;
    c = *(f32 **)(arg0 + 0x28);
    fn_80362BB0(r);
    *(u32 *)(*(u8 **)(r + 0x120) + 0x34) = fn_802158B4(lbl_80571090 * c[0]) | (fn_802158B4(lbl_80571090 * c[1]) << 8) | ((fn_802158B4(lbl_80571090 * c[3]) << 24) | (fn_802158B4(lbl_80571090 * c[2]) << 16));
    a = *(f32 *)(arg0 + 0x3C);
    b = *(f32 *)(arg0 + 0x38);
    d = *(f32 *)(arg0 + 0x34);
    e = *(f32 *)(arg0 + 0x30);
    fn_80362BB0(r);
    p = *(u8 **)(r + 0x120);
    *(f32 *)(p + 0x28) = e;
    *(f32 *)(p + 0x24) = d;
    *(f32 *)(p + 0x2C) = b;
    *(f32 *)(p + 0x30) = a;
}

void fn_8002A9C0(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002A9E0(void *arg0) {
    extern const f32 lbl_80571094;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_80571094;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) lbl_80571094;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_80571094;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_80571094;
}

void *fn_8002AA54(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002AAAC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A9F8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002A9F8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002AB0C(void) {
    return 0x26F;
}

void fn_8002AB14(void *arg0) {
s32 fn_8001BAA0(s32);
void fn_803629D0(s32,s32,s32,s32,void *);
extern s32 lbl_805709A0;
extern const f32 lbl_80571098;
s32 a,b,c,ctx;
s32 sp8[8];
if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
a=fn_8001BAA0(0);
b=fn_8001BAA0(1);
c=fn_8001BAA0(2);
if (a==0 || b==0) return;
ctx=lbl_805709A0;
sp8[0]=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0));
M2C_FIELD(sp8,f32 *,4)=M2C_FIELD(arg0,f32 *,0x30);
M2C_FIELD(sp8,f32 *,8)=M2C_FIELD(arg0,f32 *,0x34);
M2C_FIELD(sp8,f32 *,0xC)=M2C_FIELD(arg0,f32 *,0x38);
M2C_FIELD(sp8,f32 *,0x10)=M2C_FIELD(arg0,f32 *,0x3C);
if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4))!=0 && !(M2C_FIELD(arg0,u32 *,0)&1)) {
sp8[5]=1;
} else {
sp8[5]=0;
}
fn_803629D0(ctx,a,b,lbl_80571098==M2C_FIELD(sp8,f32 *,0x10)?0:c,sp8);
M2C_FIELD(arg0,u32 *,0)|=1;
}
}

void fn_8002AC40(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002AC60(void *arg0) {
    extern const f32 lbl_80571098;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_80571098;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) lbl_80571098;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_80571098;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_80571098;
}

#pragma dont_inline on
void *fn_8002AC78(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5560[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5560;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_8002ACC0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002AD18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002AC78(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002AC78(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002AD78(void) {
    return 0x270;
}

void fn_8002AD80(void *arg0) {
s32 fn_8001BAA0(s32);
void fn_803629D0(s32,s32,s32,s32,void *);
extern s32 lbl_805709A0;
extern const f32 lbl_805710A0;
s32 a,b,c,ctx;
s32 sp8[8];
void *p;
u32 raw;
if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
a=fn_8001BAA0(0); b=fn_8001BAA0(1); c=fn_8001BAA0(2);
if(a==0 || b==0) return;
p=M2C_FIELD(arg0,void **,0x2C); ctx=lbl_805709A0;
raw=M2C_FIELD(p,u32 *,0);
sp8[0]=ABDA_SWAP32(raw);
M2C_FIELD(sp8,f32 *,4)=ReadSwapF32((f32*)p+1);
M2C_FIELD(sp8,f32 *,8)=ReadSwapF32((f32*)p+2);
M2C_FIELD(sp8,f32 *,12)=ReadSwapF32((f32*)p+3);
M2C_FIELD(sp8,f32 *,16)=ReadSwapF32((f32*)p+4);
if(ABDA_SWAP32(M2C_FIELD(p,u32 *,20)) != 0 && !(M2C_FIELD(arg0,u32 *,0)&1)) sp8[5]=1; else sp8[5]=0;
fn_803629D0(ctx,a,b,lbl_805710A0==M2C_FIELD(sp8,f32 *,16)?0:c,sp8);
M2C_FIELD(arg0,u32 *,0)|=1;
}
}

M2C_UNK fn_8002AEFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern f32 lbl_805710A8;
    extern f32 lbl_805710AC;
    extern M2C_UNK lbl_803E55A0[16];
    f32 other;
    f32 one;
    u32 flags;

    fn_80022978(arg0);
    flags = M2C_FIELD(arg0, u32 *, 0x14);
    other = lbl_805710AC;
    one = lbl_805710A8;
    M2C_FIELD(arg0, void **, 0x4) = lbl_803E55A0;
    M2C_FIELD(arg0, u32 *, 0x14) = flags | 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = one;
    M2C_FIELD(arg0, f32 *, 0x38) = one;
    M2C_FIELD(arg0, f32 *, 0x3C) = one;
    M2C_FIELD(arg0, f32 *, 0x40) = one;
    M2C_FIELD(arg0, f32 *, 0x44) = one;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = one;
    M2C_FIELD(arg0, f32 *, 0x50) = one;
    M2C_FIELD(arg0, f32 *, 0x54) = one;
    M2C_FIELD(arg0, f32 *, 0x58) = one;
    M2C_FIELD(arg0, f32 *, 0x5C) = one;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = one;
    M2C_FIELD(arg0, f32 *, 0x68) = one;
    M2C_FIELD(arg0, f32 *, 0x6C) = one;
    M2C_FIELD(arg0, f32 *, 0x70) = one;
    M2C_FIELD(arg0, f32 *, 0x74) = one;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = one;
    M2C_FIELD(arg0, f32 *, 0x80) = one;
    M2C_FIELD(arg0, f32 *, 0x84) = one;
    M2C_FIELD(arg0, f32 *, 0x88) = one;
    M2C_FIELD(arg0, f32 *, 0x8C) = one;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = one;
    M2C_FIELD(arg0, f32 *, 0x98) = one;
    M2C_FIELD(arg0, f32 *, 0x94) = one;
    M2C_FIELD(arg0, f32 *, 0xA0) = other;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = other;
    M2C_FIELD(arg0, f32 *, 0xB4) = one;
    M2C_FIELD(arg0, f32 *, 0xB8) = one;
    return (M2C_UNK) arg0;
}

void *fn_8002AFE0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E55A0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E55A0;
        if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xBC), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xC0), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002B08C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002AEFC(void *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xC4);
    if (ptr != NULL) {
        fn_8002AEFC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002B0EC(void) {
    return 0x265;
}

f32 fn_8002B0F4(void *self, f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    f32 d = farg1 - farg0;

    return farg0 + fn_8039E128(d);
}

#pragma dont_inline off
void fn_8002B134(void *arg0) {
 s32 fn_8037D2CC(s32,s32,s32);
 u32 n;
 u8 i;
 void *p;
 f32 value;
 n=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,0x24),u32 *,0);
 M2C_FIELD(arg0,u32 *,0xA8)=__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7);
 M2C_FIELD(arg0,s32 *,0x30)=fn_800241D8(M2C_FIELD(arg0,void **,0x28));
 M2C_FIELD(arg0,f32 *,0xB4)=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8));
 M2C_FIELD(arg0,s32 *,0xBC)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xA8)*16,0);
 if(M2C_FIELD(arg0,s32 *,0xBC)) {
 M2C_FIELD(arg0,s32 *,0xC0)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xA8)*4,0);
 if(M2C_FIELD(arg0,s32 *,0xC0)) {
 for(i=0;i<M2C_FIELD(arg0,s32 *,0xA8);i++) {
 p=M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,0x24),void ***,4)[i],void **,4);
 M2C_FIELD(arg0,void **,0xA4)=p;
 M2C_FIELD(arg0,f32 **,0xC0)[i]=ReadSwapF32(&M2C_FIELD(p,f32 *,4));
 p=M2C_FIELD(arg0,void **,0xA4);
 value=fn_8002B0F4(arg0,ReadSwapF32(&M2C_FIELD(p,f32 *,0x38)),ReadSwapF32(&M2C_FIELD(p,f32 *,0x3C)));
 M2C_FIELD(arg0,f32 **,0xBC)[i*4]=value;
 p=M2C_FIELD(arg0,void **,0xA4);
 M2C_FIELD(arg0,f32 **,0xBC)[i*4+1]=fn_8002B0F4(arg0,ReadSwapF32(&M2C_FIELD(p,f32 *,0x40)),ReadSwapF32(&M2C_FIELD(p,f32 *,0x44)));
 p=M2C_FIELD(arg0,void **,0xA4);
 M2C_FIELD(arg0,f32 **,0xBC)[i*4+2]=fn_8002B0F4(arg0,ReadSwapF32(&M2C_FIELD(p,f32 *,0x48)),ReadSwapF32(&M2C_FIELD(p,f32 *,0x4C)));
 }
 M2C_FIELD(arg0,u32 *,0)|=0x10000000; return;
 }}
 M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}
#pragma dont_inline on

void fn_8002B340(void *arg0, void *arg1) {
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039EBA4();
    extern f32 lbl_805710A8;
    extern f32 lbl_805710AC;
    f32 v[16];
    f32 mtx[12];
    void *p;
    s32 obj;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        fn_8039EBA4(mtx);
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10);
        v[14] = lbl_805710A8;
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
        v[1] = lbl_805710A8;
        v[4] = lbl_805710A8;
        v[11] = lbl_805710AC;
        switch ((s16) M2C_FIELD(p, s32 *, 0x18)) {
        case 1:
            if (obj != 0) {
                fn_8036B194(obj, mtx, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(p, s32 *, 0x20));
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        case 2:
            if (obj != 0) {
                fn_8036B194(obj, mtx, arg1, M2C_FIELD(p, s32 *, 0x20));
                fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), mtx);
            }
            break;
        }
        fn_8039E528((f32 *) ((u8 *) arg0 + 0x94), arg1);
    }
}

#pragma dont_inline on
void fn_8002C320(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_8002C360(void) {

}

#pragma dont_inline on
void *fn_8002C364(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E55E0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E55E0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_8002C3AC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002C404(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002C364(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002C364(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C464(void) {
    return 0x160;
}

#pragma global_optimizer off
void fn_8002C46C(void *arg0) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void fn_80369B1C(void *, void *);
    f32 v[4];
    f32 a, b, c, d;
    s32 idx;
    u32 raw;
    void *obj;
    void *h;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) || (idx = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C)) < 0) {
        return;
    }
    h = (void *) fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), idx);
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    if ((s32) ABDA_SWAP32(raw) == 0) {
        d = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0xC);
        c = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 8);
        b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 4);
        a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0);
        v[0] = a;
        v[3] = d;
        v[1] = b;
        v[2] = c;
        if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 0) {
            fn_80369B04(h, (M2C_UNK) v);
        } else if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 1) {
            fn_80369B1C(h, v);
        }
    } else {
        if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 0) {
            fn_80369B04(h, (M2C_UNK) ((u8 *) M2C_FIELD(arg0, void **, 0x28) + 0x10));
        } else if ((s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0)) == 1) {
            fn_80369B1C(h, (u8 *) M2C_FIELD(arg0, void **, 0x28) + 0x10);
        }
    }
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8002C5A8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern u8 lbl_803E5620[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5620;
    ((VBase4 *) arg0)->v13();
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset
void *fn_8002C604(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002C65C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002C5A8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002C5A8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C6BC(void) {
    return 0x161;
}

void fn_8002C6C4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
}

void fn_8002C6D8(void *arg0) {
    s32 fn_8002246C(s32, s32);
    M2C_UNK fn_80369C7C(s32, f32, f32);
    s32 idx;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        idx = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (idx < 0) {
            return;
        }
        fn_80369C7C(fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), idx), M2C_FIELD(arg0, f32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C));
    }
}

void fn_8002C738(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002C758(void *arg0) {
    extern const f32 lbl_805710D0;

    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805710D0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805710D0;
}

#pragma push
#pragma auto_inline off
void *fn_8002C768(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E5660[];
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5660;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) >= 8) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return arg0;
    }
    return arg0;
}

void *fn_8002C7FC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern u8 lbl_803E5660[];
    s32 n;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 4) = lbl_803E5660;
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (n >= 0 && M2C_FIELD(arg0, s32 *, 0x34) == 0) {
            fn_80022370(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x30), n, M2C_FIELD(arg0, s32 *, 0x38));
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma pop

void fn_8002C894(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002C768(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8002C768(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002C8F4(void) {
    return 0x15E;
}

void fn_8002C8FC(void *arg0) {
    extern s32 lbl_805709A0;
    s32 fn_8002246C(s32, s32);
    void fn_8002CA8C(void *);
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *h;
    u32 raw;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C) < 0) {
        fn_8002CA8C(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C) < 0) {
            return;
        }
    }
    h = (void *)fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x30) = lbl_805709A0;
    raw = *M2C_FIELD(arg0, u32 **, 0x2C);
    switch ((s32)ABDA_SWAP32(raw)) {
    case 0:
        fn_80369D3C(h, 0);
        SetAll_800222C8(M2C_FIELD(arg0, void **, 0x30), (s32)h);
        return;
    case 1:
        fn_80369D3C(h, 2);
        break;
    case 2:
        fn_80369D3C(h, 4);
        break;
    case 3:
        fn_80369D3C(h, 6);
        break;
    }
    SetSlot_800222C8(M2C_FIELD(arg0, void **, 0x30), M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C), (s32)h);
}

void fn_8002CA14(void *arg0) {

    s32 n;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (n < 8) {
            fn_80022370(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x30), n, M2C_FIELD(arg0, s32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
    }
}

void fn_8002CA8C(void *arg0) {
    typedef struct {
        u8 pad0[0x20];
        void **unk20;
        u8 pad24[4];
        s32 *unk28;
        u32 *unk2C;
        u8 pad30[8];
        s32 unk38;
    } Self;
    s32 fn_80022134(void *);
    Self *self = (Self *) arg0;
    u32 *hdr;
    s32 n;

    hdr = self->unk2C;
    if (((hdr[0] << 24) | ((hdr[0] << 8) & 0xFF0000) | ((hdr[0] >> 8) & 0xFF00) | (hdr[0] >> 24)) == 0) {
        if (fn_800220F8(self->unk20[0x19]) != 0) {
            self->unk28[0x13] = 9;
        } else {
            self->unk28[0x13] = -1;
        }
    } else {
        n = hdr[1];
        if (((((n >> 24) & 0xFF) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000))) < 0) {
            self->unk28[0x13] = fn_80022134(self->unk20[0x19]);
        } else {
            self->unk28[0x13] = (hdr[1] << 24) | ((hdr[1] << 8) & 0xFF0000) | ((hdr[1] >> 8) & 0xFF00) | (hdr[1] >> 24);
        }
    }
    fn_800222C8(self->unk20[0x19], self->unk28[0x13]);
    self->unk38 = fn_80022298(self->unk20[0x19]);
}

#pragma dont_inline on
void *fn_8002CB7C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E56A0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E56A0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_8002CBC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002CC1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002CB7C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8002CB7C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002CC7C(void) {
    return 0x15F;
}

void fn_8002CC84(void *arg0, void *arg1) {
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 fn_80369D44(void *);
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    f32 sp8[4];
    void *h;
    s32 n;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x4C);
        if (n < 0) {
            return;
        }
        h = (void *) fn_8002246C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x64), n);
        fn_8039E528(sp8, arg1);
        switch (fn_80369D44(h)) {
        case 2:
            fn_80369B34(h, (M2C_UNK) sp8);
            break;
        case 4:
        case 6:
            fn_80369BD8(h, (M2C_UNK) sp8);
            break;
        }
    }
}

void fn_8002CD30(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 farg0, f32 farg1, f32 farg2, s32 arg8, s32 arg9, s32 arg10) {
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1010();
    extern const f32 lbl_805710D8;
    extern const f32 lbl_805710DC;
    s32 offset;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = arg8;
    M2C_FIELD(arg0, f32 *, 0x48) = farg1;
    M2C_FIELD(arg0, f32 *, 0x4C) = farg2;
    M2C_FIELD(arg0, s32 *, 0x50) = arg9;
    M2C_FIELD(arg0, f32 *, 0x54) = farg0 * lbl_805710D8;
    fn_8039EBFC((s32)arg0 + 0x20, arg5, 0x10);
    fn_8039EBFC((s32)arg0 + 0x30, arg6, 0x10);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (arg3 != NULL) {
        M2C_FIELD(arg0, void ***, 4) = arg3;
        *arg3 = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805710DC;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805710DC;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg10;
    for (i = 0, offset = 0; i < M2C_FIELD(arg0, s32 *, 0x10); offset += 0x10, i++) {
        fn_803A1010(M2C_FIELD(arg0, s32 *, 0xC) + offset, arg7);
    }
}

void fn_8002CE48(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 dt) {
void fn_8002CFE4(void *,void *,s32);
void fn_8002D068(void *,void *,s32,s32);
s32 fn_8002EB20(s32,f32);
M2C_UNK fn_803A1010();
M2C_UNK fn_803A11D0();
void fn_803A12B0(void *,void *,f32);
extern const f32 lbl_805710E0,lbl_805710DC;
f32 b[4], a[4];
s32 offset;
s32 result;
s32 i;
f32 scale;
M2C_FIELD(arg0,f32 *,0x44)+=dt;
result=fn_8002EB20(M2C_FIELD(arg0,s32 *,0x1C),M2C_FIELD(arg0,f32 *,0x44));
scale=M2C_FIELD(arg0,f32 *,0x4C)*M2C_FIELD(arg0,f32 *,0x44)+lbl_805710E0;
if(M2C_FIELD(arg0,s32 *,0x50)==1 && scale<=lbl_805710DC) scale=lbl_805710DC;
fn_803A12B0(a,(u8 *)arg0+0x20,M2C_FIELD(arg0,f32 *,0x44));
fn_803A12B0(b,(u8 *)arg0+0x30,scale);
fn_803A11D0(b,b,a);
fn_803A12B0(b,b,dt);
i=M2C_FIELD(arg0,s32 *,0x10)-1;
offset=i*16;
while(i>0) {
fn_803A1010(M2C_FIELD(arg0,u8 **,0xC)+offset,M2C_FIELD(arg0,u8 **,0xC)+(i-1)*16);
offset-=16;
i--;
}
fn_803A11D0(M2C_FIELD(arg0,void **,0xC),M2C_FIELD(arg0,void **,0xC),b);
M2C_FIELD(arg0,f32 *,0x48)-=dt;
if(M2C_FIELD(arg0,f32 *,0x48)<=lbl_805710DC) M2C_FIELD(arg0,s32 *,8)=1;
if(arg3) {
switch(M2C_FIELD(arg0,s32 *,0x14)) {
case 0: fn_8002CFE4(arg0,arg1,result);break;
case 1: fn_8002D068(arg0,arg1,result,arg2);break;
}
}
}

void fn_8002CFE4(void *arg0, void *arg1, s32 arg2) {
    void fn_8002CD30(void *, void *);
    s32 offset;
    u8 *p;
    s32 i;
    f32 count;

    count = M2C_FIELD(arg0, s32 *, 0x10);
    p = arg1;
    i = 0;
    offset = 0;
    for (; i < M2C_FIELD(arg0, s32 *, 0x10); i++) {
        fn_8002CD30(p, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + offset));
        M2C_FIELD(p, s32 *, 0x14) = arg2;
        offset += 0x10;
        p += 0x18;
    }
}

#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_8002D068(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039E414();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1018();
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    void fn_8002CD30(void *, void *);
    extern s32 lbl_805709A0;
    f32 mtx[12];
    Vec4_8003EB0C sp48, sp38, sp28, sp18, sp8;
    u8 *out;
    s32 j = 0;
    s32 i;
    s32 n;
    f32 count;
    s32 p;

    fn_8039E414(mtx, (void *) arg3);
    p = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    fn_803A1240(&sp8, (void *) (p + 0xD0), (void *) (p + 0xC0));
    sp18 = sp8;
    fn_8039E750(&sp18, mtx, &sp18);
    fn_803A1100((s32) &sp18, (s32) &sp18);
    count = M2C_FIELD(arg0, s32 *, 0x10);
    out = arg1;
    i = 0;
    for (; i < (n = M2C_FIELD(arg0, s32 *, 0x10)); out += 0x30, j += 2, i++) {
        if (i != n - 1) {
            fn_803A1240(&sp48, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + i * 0x10), (void *) (M2C_FIELD(arg0, s32 *, 0xC) + (i + 1) * 0x10));
        } else {
            fn_803A1240(&sp48, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + (i - 1) * 0x10), (void *) (M2C_FIELD(arg0, s32 *, 0xC) + i * 0x10));
        }
        fn_803A1018(&sp38, &sp18, &sp48);
        fn_803A1100((s32) &sp38, (s32) &sp38);
        fn_803A12B0(&sp38, &sp38, M2C_FIELD(arg0, f32 *, 0x54));
        fn_803A11D0(&sp28, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + i * 0x10), &sp38);
        fn_8002CD30(out, &sp28);
        M2C_FIELD(out, s32 *, 0x14) = arg2;
        fn_803A1240(&sp28, (void *) (M2C_FIELD(arg0, s32 *, 0xC) + i * 0x10), &sp38);
        fn_8002CD30((u8 *) arg1 + (j + 1) * 0x18, &sp28);
        M2C_FIELD(out, s32 *, 0x2C) = arg2;
    }
}
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
M2C_UNK fn_8002D208(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E56E0[16];
    extern const f32 lbl_805710DC;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E56E0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 3;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805710DC;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_805710DC;
    return (M2C_UNK) arg0;
}

void *fn_8002D278(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8002D2E4();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E56E0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E56E0;
        fn_8002D2E4(arg0, lbl_803E56E0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8002D2E4(void *arg0) {
    M2C_UNK fn_8002E9E8(void *);
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    void *var_r4;

    for (var_r4 = M2C_FIELD(arg0, void **, 0x38); var_r4 != NULL; var_r4 = M2C_FIELD(var_r4, void **, 4)) {
        M2C_FIELD(var_r4, s32 *, 8) = 1;
    }
    fn_8002E9E8(arg0);
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}

void fn_8002D35C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002D208(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_8002D208(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002D3BC(void) {
    return 0x66;
}

#pragma dont_inline off
void fn_8002D8C0(void *arg0,s32 arg1,f32 dt){
s32 fn_8002DC58(void*);M2C_UNK fn_8002E9E8(void*);extern const f32 lbl_805710DC,lbl_805710F4;
s32 ok=1,i,offset,count;void *data,*node;f32 end;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)&&lbl_805710DC!=dt){
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,f32*,0x40)+=dt;
end=ReadSwapF32(&M2C_FIELD(data,f32*,0x38));
if(fn_80022D94(arg0)<=end||lbl_805710F4==ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x38))){
if(M2C_FIELD(arg0,f32*,0x40)>=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x3C))){
for(i=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x48));i++){ok=fn_8002DC58(arg0);if(!ok)break;}
M2C_FIELD(arg0,f32*,0x40)=lbl_805710DC;
}
}
if(ok){
fn_8002E9E8(arg0);M2C_FIELD(arg0,s32*,0x84)=0;
node=M2C_FIELD(arg0,void**,0x38);
while(node){
data=M2C_FIELD(arg0,void**,0x2C);
if(ABDA_SWAP32(M2C_FIELD(data,u32*,0))==0){
count=abda_swap32s(M2C_FIELD(data,u32*,4));offset=M2C_FIELD(arg0,s32*,0x84);offset*=count;
fn_8002CE48(node,((u8 (*)[24])M2C_FIELD(arg0,void**,0x34))[offset],arg1,M2C_FIELD(arg0,s32*,0x3C),dt);
}else{
count=(s32)ABDA_SWAP32(M2C_FIELD(data,u32*,4));offset=M2C_FIELD(arg0,s32*,0x84)*count*2;
fn_8002CE48(node,((u8 (*)[24])M2C_FIELD(arg0,void**,0x34))[offset],arg1,M2C_FIELD(arg0,s32*,0x3C),dt);
}
node=M2C_FIELD(node,void**,4);M2C_FIELD(arg0,s32*,0x84)++;
}
}
}
}
void fn_8002DAFC(void) {
    M2C_UNK fn_8002D2E4();
    fn_8002D2E4();
}

#pragma global_optimizer off
void fn_8002DB00(void *arg0) {
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_8036E4CC(M2C_UNK, M2C_UNK);
    M2C_UNK fn_8036E4D0(s32, u32);
    M2C_UNK fn_8036E624(M2C_UNK);
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6B8(M2C_UNK);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r7;
    u32 temp_r7_2;
    void *temp_r5;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x38) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x84) != 0) && !(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036E2B0();
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        if (ABDA_SWAP32(temp_r4) != 0) {
            fn_8036E4CC(1, 1);
        } else {
            fn_8036E4CC(5, 1);
        }
        fn_8036E4D0(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x88));
        fn_8036E624(1);
        fn_8036E6B8(3);
        fn_8036E664(M2C_FIELD(arg0, s32 *, 0x8C));
        temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
        temp_r4_2 = M2C_FIELD(temp_r5, u32 *, 0);
        if (ABDA_SWAP32(temp_r4_2) != 0) {
            temp_r7 = M2C_FIELD(temp_r5, u32 *, 4);
            temp_r6 = M2C_FIELD(arg0, s32 *, 0x84) * ABDA_SWAP32(temp_r7);
            fn_8036E6F8(M2C_FIELD(arg0, s32 *, 0x34), temp_r6 * 2, ABDA_SWAP32(temp_r7) * 2);
        } else {
            temp_r7_2 = M2C_FIELD(temp_r5, u32 *, 4);
            temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x84);
            fn_8036E6F8(M2C_FIELD(arg0, s32 *, 0x34), temp_r6_2 * ABDA_SWAP32(temp_r7_2), ABDA_SWAP32(temp_r7_2));
        }
        fn_8036E3A4();
    }
}
#pragma global_optimizer reset
void fn_8002E9B0(s32 *arg0) {
    M2C_UNK fn_8002D2E4();
    fn_8002D2E4();
    *arg0 |= 0x40000000;
}

M2C_UNK fn_8002E9E8(void *arg0) {
void *node;
void *old;
node=M2C_FIELD(arg0,void **,0x38);
while(node) {
if(M2C_FIELD(node,s32 *,8)) {
void *prev=M2C_FIELD(node,void **,0);
if(prev) {
void *next=M2C_FIELD(node,void **,4);
if(next) M2C_FIELD(prev,void **,4)=next;
else M2C_FIELD(prev,void **,4)=0;
}
{
void *next=M2C_FIELD(node,void **,4);
if(next) {
void *prev=M2C_FIELD(node,void **,0);
if(prev) M2C_FIELD(next,void **,0)=prev;
else M2C_FIELD(next,void **,0)=0;
}
}
if(node==M2C_FIELD(arg0,void **,0x38)) {
void *next=M2C_FIELD(node,void **,4);
if(next) M2C_FIELD(arg0,void **,0x38)=next;
else M2C_FIELD(arg0,void **,0x38)=0;
}
old=node;
node=M2C_FIELD(node,void **,4);
fn_8037D388(lbl_8056FDA0,M2C_FIELD(old,s32 *,0xC),0);
fn_8037D388(lbl_8056FDA0,(s32)old,0);
} else node=M2C_FIELD(node,void **,4);
}
}

f32 fn_8002EAE4(f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    return farg0 + fn_8039E128(farg1 - farg0);
}

s32 fn_8002F684(void *, s32);
#pragma opt_strength_reduction off
M2C_UNK fn_8002EFBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_80022978();
 f32 one, zero;
 s32 off, i;
 u32 **p;
 fn_80022978(arg0);
 p=M2C_FIELD(arg0,u32 ***,0x2C);
 M2C_FIELD(arg0,void **,4)=lbl_803E5720;
 if (!SwapU32_80048E44(*p[0]) || !SwapU32_80048E44(*p[1]) || !SwapU32_80048E44(*p[2]) || !SwapU32_80048E44(*p[3])) {
 M2C_FIELD(arg0,u32 *,0)|=0x40000000;
 return (M2C_UNK)arg0;
 }
 zero=lbl_80571100; one=lbl_80571104;
 i=0; off=0;
 do {
 void *e=(u8*)arg0+off;
 M2C_FIELD(e,f32*,0x4C)=zero;
 M2C_FIELD(e,s32*,0x50)=0;
 M2C_FIELD(e,f32*,0x58)=one;
 M2C_FIELD(e,s32*,0x40)=0;
 fn_8002F684(arg0,i);
 i++;off+=0x1C;
 } while(i<4);
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571100;
 M2C_FIELD(arg0,f32*,0x30)=lbl_80571100;
 M2C_FIELD(arg0,f32*,0x34)=lbl_80571100;
 M2C_FIELD(arg0,f32*,0x38)=lbl_80571100;
 return (M2C_UNK)arg0;
}
#pragma opt_strength_reduction reset
void *fn_8002F120(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002F178(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002EFBC(void *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xB0);
    if (ptr != NULL) {
        fn_8002EFBC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002F1D8(void) {
    return 0xCC;
}

void fn_8002F1E0(void *arg0) {
f32 fn_80022DB8(void*,u32);
f64 fn_80224580(f32,f32);
extern const f32 lbl_80571104;
u32 u0; f32 v0;
f32 sum;
void *dst;
s32 offset,i;
void *p,*q;
s32 off;
s32 ok;
u32 j,raw,count;
void *obj;
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=M2C_FIELD(arg0,void**,0x2C);
raw=M2C_FIELD(q,u32*,0x10);
p=M2C_FIELD(q,void**,offset);
M2C_FIELD(dst,f32*,0x18)=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=lbl_80571104;
raw=M2C_FIELD(p,u32*,0); count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(p,void**,4),void**,off),void**,4);
raw=M2C_FIELD(obj,u32*,0x14);
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=M2C_FIELD(obj,f32*,8); u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(M2C_FIELD(dst,f32*,0x18)<=sum)) {
v0=fn_80224580(M2C_FIELD(dst,f32*,0x18),sum);
M2C_FIELD(dst,f32*,0x18)=v0+sum;
}
i++;dst=(u8*)dst+0x1C;offset+=4;
}while(i<4);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

#pragma dont_inline off
void fn_8002F328(void *arg0, f32 dt) {

 void *state;
 s32 off,i;
 u32 initial;
 s32 changed;
 u32 flag;
 void *data;
 f32 t,scale,base;
 extern const f32 lbl_80571104;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 state=(u8*)arg0+0x40;
 for(i=0,off=0;i<4;i++,off+=4,state=(u8*)state+0x1C) {
 if(M2C_FIELD(state,void**,0)) {
 initial=M2C_FIELD(state,u32*,0x10); changed=0;
 while(M2C_FIELD(state,f32*,0x18)>=M2C_FIELD(state,f32*,0x14)) {
 data=M2C_FIELD(state,void**,0);
 flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x14));
 if(!flag) {M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);goto next;}
 M2C_FIELD(state,f32*,0x18)-=M2C_FIELD(state,f32*,0x14);
 if(M2C_FIELD(state,u32*,0x10)==ABDA_SWAP32(**(u32**)(off+(u8*)M2C_FIELD(arg0,void**,0x2C)))-1)
 M2C_FIELD(state,u32*,0x10)=0;
 else M2C_FIELD(state,u32*,0x10)++;
 changed|=fn_8002F684(arg0,i);
 if(initial==M2C_FIELD(state,u32*,0x10)&&!changed) {
 M2C_FIELD(state,void**,0)=0;
 M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);goto next;
 }
 }
 M2C_FIELD(state,f32*,0x14)-=M2C_FIELD(state,f32*,0x18);
 M2C_FIELD(state,f32*,0x18)=dt;
 data=M2C_FIELD(state,void**,0);
 if(lbl_80571104==ReadSwapF32(&M2C_FIELD(data,f32*,8))) M2C_FIELD(state,f32*,4)=M2C_FIELD(state,f32*,0xC);
 else {
 scale=fn_800232F0(arg0,ABDA_SWAP32(M2C_FIELD(data,u32*,4)),ABDA_SWAP32(M2C_FIELD(data,u32*,0x10)),ReadSwapF32(&M2C_FIELD(data,f32*,8))-M2C_FIELD(state,f32*,0x14),ReadSwapF32(&M2C_FIELD(data,f32*,8)),ReadSwapF32(&M2C_FIELD(data,f32*,0xC)));
 
 M2C_FIELD(state,f32*,4)=scale*(M2C_FIELD(state,f32*,0xC)-M2C_FIELD(state,f32*,8))+M2C_FIELD(state,f32*,8);
 }
 }
 next:;
 }
 {f32 x,y,z,w;w=M2C_FIELD(arg0,f32*,0x98);z=M2C_FIELD(arg0,f32*,0x7C);y=M2C_FIELD(arg0,f32*,0x60);x=M2C_FIELD(arg0,f32*,0x44);
 M2C_FIELD(arg0,f32*,0x3C)=w;M2C_FIELD(arg0,f32*,0x30)=x;M2C_FIELD(arg0,f32*,0x34)=y;M2C_FIELD(arg0,f32*,0x38)=z;}
 }
}
#pragma dont_inline on

#pragma dont_inline on
void fn_8002F57C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8002F5BC(void *arg0) {
M2C_UNK fn_80022E7C();
u32 raw2; u32 raw; void *obj;
if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || !(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
{
obj=M2C_FIELD(arg0,void **,0x2C);
raw=M2C_FIELD(obj,u32 *,0x14);
if ((((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==0) {
raw2=M2C_FIELD(obj,u32 *,0x18);
fn_80022E7C(arg0,M2C_FIELD(arg0,s32 *,0x28),((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=2;
} else {
raw2=M2C_FIELD(obj,u32 *,0x18);
fn_80022E7C(arg0,M2C_FIELD(arg0,s32 *,0x28)+0x10,((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
}
}
}

#pragma push
#pragma dont_inline off
s32 fn_8002F684(void *arg0, s32 arg1) {
    extern const f32 lbl_80571104;
    void *list;
    void *entry;

    list = ((void **) M2C_FIELD(arg0, void **, 0x2C))[arg1];
    entry = (u8 *) arg0 + arg1 * 0x1C;
    M2C_FIELD(entry, f32 *, 0x48) = M2C_FIELD(entry, f32 *, 0x4C);
    M2C_FIELD(entry, void **, 0x40) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(entry, s32 *, 0x50)], void **, 4);
    M2C_FIELD(entry, f32 *, 0x54) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(entry, void **, 0x40), f32 *, 8));
    M2C_FIELD(entry, f32 *, 0x4C) = SwapF32p_8004747C(M2C_FIELD(entry, f32 **, 0x40));
    if (lbl_80571104 == M2C_FIELD(entry, f32 *, 0x54)) {
        M2C_FIELD(entry, f32 *, 0x44) = M2C_FIELD(entry, f32 *, 0x4C);
        return 0;
    }
    return 1;
}

void fn_8002F724(void *arg0, s32 arg1, u32 arg2) {
 switch (arg1) {
 case 0: {
  u8 *e; s32 off; u32 i; s32 v;
  e = (u8 *)arg0 + 0x40;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if (arg2 & (1 << i)) {
    v = ABDA_SWAP32(M2C_FIELD(M2C_FIELD(e, void **, 0), u32 *, 0x18));
    if (v >= 0 && (u32)v < ABDA_SWAP32(**(u32 **)(M2C_FIELD(arg0, u8 **, 0x2C) + off))) {
     M2C_FIELD(e, s32 *, 0x10) = v;
     M2C_FIELD(e, f32 *, 0xC) = M2C_FIELD(e, f32 *, 4);
     fn_8002F684(arg0, i);
    }
   }
  }
  break;
 }
 case 1: {
  u8 *e; s32 off; s32 hi; u32 i;
  e = (u8 *)arg0 + 0x40;
  hi = arg2 >> 16;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if ((arg2 & (1 << i)) && hi >= 0 && (u32)hi < ABDA_SWAP32(**(u32 **)(M2C_FIELD(arg0, u8 **, 0x2C) + off))) {
    M2C_FIELD(e, s32 *, 0x10) = hi;
    M2C_FIELD(e, f32 *, 0xC) = M2C_FIELD(e, f32 *, 4);
    fn_8002F684(arg0, i);
   }
  }
  break;
 }
 }
}

#pragma pop

#pragma dont_inline on
M2C_UNK fn_8002F87C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5760[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5760;
    return (M2C_UNK) arg0;
}

void *fn_8002F8B8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8002F910(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002F87C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002F87C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002F970(void) {
    return 0xC8;
}

void fn_8002F978(void *arg0) {
    LoadColor_8002F978(arg0, M2C_FIELD(arg0, f32 **, 0x2C));
}

#pragma dont_inline on
void fn_8002FA04(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8002FA44(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x10);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x14);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x14);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

#pragma opt_strength_reduction off
void *fn_8002FB00(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    s32 fn_800301E0(void *, s32, s32, void *);
    f32 zero, one;
    s32 off, i;
    u32 **p;

    fn_80022978(arg0);
    p = M2C_FIELD(arg0, u32 ***, 0x2C);
    M2C_FIELD(arg0, void **, 4) = lbl_803E57A0;
    if (ABDA_SWAP32(*p[0]) == 0 || ABDA_SWAP32(*p[1]) == 0 || ABDA_SWAP32(*p[2]) == 0 || ABDA_SWAP32(*p[3]) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    one = lbl_80571108; zero = lbl_8057110C;
    i = 0; off = 0;
    do {
        void *e = (u8 *)arg0 + off;
        M2C_FIELD(e, f32 *, 0x4C) = one;
        M2C_FIELD(e, s32 *, 0x50) = 0;
        M2C_FIELD(e, f32 *, 0x5C) = zero;
        M2C_FIELD(e, s32 *, 0x40) = 0;
        fn_800301E0(arg0, i, 1, e);
        i++; off += 0x24;
    } while (i < 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571108;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571108;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571108;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571108;
    return arg0;
}
#pragma opt_strength_reduction reset
void *fn_8002FC68(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002FCC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8002FB00(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD0);
    if (ptr != NULL) {
        fn_8002FB00(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8002FD20(void) {
    return 0xCD;
}

void fn_8002FD28(void *arg0) {
f32 fn_80022DB8(void*,u32);
f64 fn_80224580(f32,f32);
extern const f32 lbl_8057110C;
u32 u0; f32 v0;
f32 sum;
void *dst;
s32 offset,i;
void *p,*q;
s32 off;
s32 ok;
u32 j,raw,count;
void *obj;
if(M2C_FIELD(arg0,u32*,0)&0x40000000) return;
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=M2C_FIELD(arg0,void**,0x2C);
raw=M2C_FIELD(q,u32*,0x14);
p=M2C_FIELD(q,void**,offset);
M2C_FIELD(dst,f32*,0x1C)=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=lbl_8057110C;
raw=M2C_FIELD(p,u32*,0); count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(p,void**,4),void**,off),void**,4);
raw=M2C_FIELD(obj,u32*,0x20);
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=M2C_FIELD(obj,f32*,0x10); u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(M2C_FIELD(dst,f32*,0x1C)<=sum)) {
v0=fn_80224580(M2C_FIELD(dst,f32*,0x1C),sum);
M2C_FIELD(dst,f32*,0x1C)=v0+sum;
}
i++;dst=(u8*)dst+0x24;offset+=4;
}while(i<4);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_8002FE7C(void *arg0, f32 delta) {
s32 fn_800301E0(void *,s32,s32,void *);
u8 *p;
s32 i,offset,changed;
u32 start,raw,mode,kind,index;
void *data;
f32 zero,total,t,base;
if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
zero=lbl_8057110C;
p=(u8*)arg0+0x40;
i=0; offset=0;
do {
if(M2C_FIELD(p,void **,0)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x10);
if((s32)ABDA_SWAP32(raw)==3 && zero!=delta && (M2C_FIELD(arg0,u32 *,0)&1)) ((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,0);
start=M2C_FIELD(p,u32 *,0x10); changed=0;
while(M2C_FIELD(p,f32 *,0x1C)>=M2C_FIELD(p,f32 *,0x18)) {
raw=M2C_FIELD(M2C_FIELD(p,void **,0),u32 *,0x20);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC); goto next;
}
M2C_FIELD(p,f32 *,0x1C)-=M2C_FIELD(p,f32 *,0x18);
raw=**(u32 **)((u8*)M2C_FIELD(arg0,void **,0x2C)+offset);
index=M2C_FIELD(p,u32 *,0x10);
if(index==ABDA_SWAP32(raw)-1) M2C_FIELD(p,u32 *,0x10)=0;
else M2C_FIELD(p,u32 *,0x10)=index+1;
changed|=((s32(*)(void *,s32,s32))fn_800301E0)(arg0,i,1);
if(start==M2C_FIELD(p,u32 *,0x10) && changed==0) {
M2C_FIELD(p,void **,0)=0;
M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC); goto next;
}
}
M2C_FIELD(p,f32 *,0x18)-=M2C_FIELD(p,f32 *,0x1C);
M2C_FIELD(p,f32 *,0x1C)=delta;
total=M2C_FIELD(p,f32 *,0x14);
if(zero==total) M2C_FIELD(p,f32 *,4)=M2C_FIELD(p,f32 *,0xC);
else {
data=M2C_FIELD(p,void **,0);
mode=M2C_FIELD(data,u32 *,0x1C);
kind=M2C_FIELD(data,u32 *,8);
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-M2C_FIELD(p,f32 *,0x18),total,M2C_FIELD(p,f32 *,0x20));
base=M2C_FIELD(p,f32 *,8);
M2C_FIELD(p,f32 *,4)=t*(M2C_FIELD(p,f32 *,0xC)-base)+base;
}
}
next:
i++; offset+=4; p+=0x24;
} while(i<4);
M2C_FIELD(arg0,f32 *,0x3C)=M2C_FIELD(arg0,f32 *,0xB0);
M2C_FIELD(arg0,f32 *,0x30)=M2C_FIELD(arg0,f32 *,0x44);
M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x68);
M2C_FIELD(arg0,f32 *,0x38)=M2C_FIELD(arg0,f32 *,0x8C);
M2C_FIELD(arg0,u32 *,0)|=1;
}
}

#pragma dont_inline on
void fn_800300D8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma global_optimizer off
void fn_80030118(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;
    if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || !(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
{
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x18);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x1C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x1C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

#pragma global_optimizer reset
#pragma dont_inline reset
s32 fn_800301E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern const f32 lbl_8057110C;
    f32 fn_800303C4(void *, s32, f32, f32);
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    s32 off;
    void *obj;
    void *other;
    f32 *p;
    f32 t;
    u16 base;

    switch ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10))) {
    case 0:
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        fn_80022D94(arg0);
        off = (arg1 + base) + fn_8038155C();
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        off = (arg1 + base) + fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        break;
    }
    M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x48) = M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x4C);
    M2C_FIELD((u8 *) arg0 + arg1 * 0x24, void **, 0x40) = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x2C)[arg1], void ***, 4)[M2C_FIELD((u8 *) arg0 + arg1 * 0x24, s32 *, 0x50)], void **, 4);
    if (arg2 != 0) {
        p = M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 **, 0x40);
        t = fn_800303C4(arg0, off, SwapF32p_8004747C(p + 3), SwapF32p_8004747C(p + 4));
        M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x54) = t;
        M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x58) = (f32) (f64) t;
    }
    p = M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 **, 0x40);
    M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x4C) = fn_800303C4(arg0, off + 1, SwapF32p_8004747C(p), SwapF32p_8004747C(p + 1));
    p = M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 **, 0x40);
    M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x60) = fn_800303C4(arg0, off + 2, SwapF32p_8004747C(p + 5), SwapF32p_8004747C(p + 6));
    if (lbl_8057110C == M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x58)) {
        M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x44) = M2C_FIELD((u8 *) arg0 + arg1 * 0x24, f32 *, 0x4C);
        return 0;
    }
    return 1;
}
#pragma dont_inline on
f32 fn_800303C4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x10);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80030460(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E57E0[16];
    extern const f32 lbl_80571110;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E57E0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571110;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571110;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571110;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571110;
    return (M2C_UNK) arg0;
}

void *fn_800304B0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80030508(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80030460(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80030460(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80030568(void) {
    return 0xCA;
}

void fn_80030570(void *arg0) {
    void fn_80030700(void *);
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 3) {
        fn_80030700(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
}

void fn_800305CC(void *arg0, f32 farg0) {
    void fn_80030700(void *);
    extern const f32 lbl_80571114;
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_80571114 != farg0) {
        fn_80030700(arg0);
    }
}

#pragma dont_inline on
void fn_80030604(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80030644(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x24);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x28);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x28);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

#pragma dont_inline off
void fn_80030700(void *arg0) {
    f32 fn_80022D94(void *);
    f32 fn_800308DC(void *, s32, f32, f32);
    s32 fn_8038155C();
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 off;
    f32 f3;
    f32 f2;
    f32 f1;
    f32 f0;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        off = off + fn_8038155C();
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        off = off + fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        break;
    }
    f3 = fn_800308DC(arg0, off + 3, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C)));
    f2 = fn_800308DC(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14)));
    f1 = fn_800308DC(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)));
    f0 = fn_800308DC(arg0, off, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x0)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4)));
    M2C_FIELD(arg0, f32 *, 0x3C) = f3;
    M2C_FIELD(arg0, f32 *, 0x30) = f0;
    M2C_FIELD(arg0, f32 *, 0x34) = f1;
    M2C_FIELD(arg0, f32 *, 0x38) = f2;
}
#pragma dont_inline on

f32 fn_800308DC(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x20);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline on
M2C_UNK fn_80030978(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5820[16];
    extern const f32 lbl_80571118;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5820;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571118;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571118;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571118;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571118;
    return (M2C_UNK) arg0;
}

void *fn_800309C8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

#pragma dont_inline off

void fn_80030A20(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80030978(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80030978(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80030A80(void) {
    return 0xCB;
}

void fn_80030A88(s32 *arg0) {
    M2C_UNK fn_80030C40();
    M2C_UNK fn_800310B8(s32 *);
    fn_80030C40();
    fn_800310B8(arg0);
    *arg0 |= 0x10000000;
}

void fn_80030AC8(void *arg0, f32 farg0) {
    M2C_UNK fn_80030C40();
    M2C_UNK fn_800310B8(s32 *);
    extern const f32 lbl_8057111C;
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_8057111C != farg0 && (M2C_FIELD(arg0, u32 *, 0) & 1)) {
        fn_80030C40(arg0);
    }
    fn_800310B8(arg0);
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_80030B44(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80030B84(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;
    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x58);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x5C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x5C);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

f32 fn_8003101C(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x50);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_800310B8(s32 *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    extern const f32 lbl_80571128;
    extern const f32 lbl_80571118;
    u32 raw;
    f32 temp_f1;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x54);
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    temp_f1 = lbl_80571118 + fn_8039DFA8(fn_80381544(lbl_80571128 * (M2C_FIELD(arg0, f32 *, 0x40) * temp_f1 + M2C_FIELD(arg0, f32 *, 0x64))));
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x60) + M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x5C) + M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x58) + M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x54) + M2C_FIELD(arg0, f32 *, 0x44);
}

#pragma dont_inline on
M2C_UNK fn_80031164(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5860[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5860;
    return (M2C_UNK) arg0;
}

void *fn_800311A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800311F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031164(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80031164(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031258(void) {
    return 0xCE;
}

void fn_80031260(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80031270(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80031624(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x0);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x4);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x4);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_800316E0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E58A0[16];
    extern const f32 lbl_80571138;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E58A0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571138;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571138;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571138;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571138;
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void *fn_80031730(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80031788(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800316E0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_800316E0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800317E8(void) {
    return 0xC9;
}

#pragma global_optimizer off
M2C_UNK fn_800317F0(s32 *arg0) {
extern f32 lbl_8057113C;
extern f32 lbl_80571140;
u32 u0; f32 v0;
u32 u8; f32 v8;
u32 u7; f32 v7;
u32 u6; f32 v6;
u32 u5; f32 v5;
u32 u4; f32 v4;
u32 u3; f32 v3;
u32 u2; f32 v2;
u32 u1; f32 v1;
f32 d,c,b,a;
void *p;
f32 f0,f1,f2,f3,f4,f5,f6,f7,f8;
p=M2C_FIELD(arg0,void **,0x2C);
v0=M2C_FIELD(p,f32 *,0); u0=__lwbrx(&v0,0); f0=*(f32 *)&u0;
M2C_FIELD(arg0,f32 *,0x40)=lbl_8057113C / f0;
v1=M2C_FIELD(p,f32 *,0x20); u1=__lwbrx(&v1,0); f1=*(f32 *)&u1;
v2=M2C_FIELD(p,f32 *,0x1C); u2=__lwbrx(&v2,0); f2=*(f32 *)&u2;
a=lbl_80571140 * (f2-f1);
v3=M2C_FIELD(p,f32 *,0x18); u3=__lwbrx(&v3,0); f3=*(f32 *)&u3;
v4=M2C_FIELD(p,f32 *,0x14); u4=__lwbrx(&v4,0); f4=*(f32 *)&u4;
b=lbl_80571140 * (f4-f3);
v5=M2C_FIELD(p,f32 *,0x10); u5=__lwbrx(&v5,0); f5=*(f32 *)&u5;
v6=M2C_FIELD(p,f32 *,0xC); u6=__lwbrx(&v6,0); f6=*(f32 *)&u6;
c=lbl_80571140 * (f6-f5);
v7=M2C_FIELD(p,f32 *,8); u7=__lwbrx(&v7,0); f7=*(f32 *)&u7;
v8=M2C_FIELD(p,f32 *,4); u8=__lwbrx(&v8,0); f8=*(f32 *)&u8;
d=lbl_80571140 * (f8-f7);
M2C_FIELD(arg0,f32 *,0x50)=a;
M2C_FIELD(arg0,f32 *,0x48)=c;
M2C_FIELD(arg0,f32 *,0x4C)=b;
M2C_FIELD(arg0,f32 *,0x44)=d;
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
}
#pragma global_optimizer reset
void fn_80031924(void *arg0) {
s32 fn_80381544(f32);
f32 fn_80022DB8(void *,u32);
extern const f32 lbl_80571144,lbl_80571138;
f32 t;
void *p;
t=fn_80022DB8(arg0,ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x28)));
t=fn_8039DFA8(fn_80381544(lbl_80571144*(M2C_FIELD(arg0,f32*,0x40)*t+ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x24)))));
t=lbl_80571138+t;
SetRandomVector((f32*)((u8*)arg0+0x30),
t*M2C_FIELD(arg0,f32*,0x44)+ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+8)),
t*M2C_FIELD(arg0,f32*,0x48)+ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x10)),
t*M2C_FIELD(arg0,f32*,0x4C)+ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x18)),
t*M2C_FIELD(arg0,f32*,0x50)+ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x20)));
}
void fn_80031A3C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80031A7C(void *arg0) {
    M2C_UNK fn_80022E7C();
    u32 raw2;
    u32 raw;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x10000000) {
        obj = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(obj, u32 *, 0x2C);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
            raw2 = M2C_FIELD(obj, u32 *, 0x30);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28), ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 2;
        } else {
            raw2 = M2C_FIELD(obj, u32 *, 0x30);
            fn_80022E7C(arg0, M2C_FIELD(arg0, s32 *, 0x28) + 0x10, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)), (u8 *) arg0 + 0x30, 0);
        }
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_80031B38(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E58E0[16];
    extern const f32 lbl_80571148;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E58E0;
    ((VBase4 *) arg0)->v13();
    SetVec4_80031B38((u8 *) arg0 + 0x3C,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)),
                     lbl_80571148);
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset
#pragma pop

void *fn_80031BE8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80031C40(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031B38(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_80031B38(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031CA0(void) {
    return 0x262;
}

void fn_80031CA8(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80031CB8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma push
#pragma global_optimizer off
void fn_80031CF8(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);
 M2C_UNK fn_803A1010();
 extern const f32 lbl_8057114C;
 u32 b;
 f32 vb;
 u32 a;
 f32 va;
 f32 c;
 f32 z, ya;
 u32 x, y;
 s32 mode;
 s32 ang;
 void *obj;
 f32 r;
 if (M2C_FIELD(arg0, u32*, 0) & 0x40000000) goto end;
 if (!(M2C_FIELD(arg0, u32*, 0) & 0x10000000)) goto end;
  r = M2C_FIELD(arg0, f32*, 0x34);
  ang = fn_80381544(lbl_8057114C * r);
  obj = NULL;
  x = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), u32*, 0x18);
  mode = ABDA_SWAP32(x);
  if (mode == 0) {
   obj = M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), void**, 0x20);
   M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), s32*, 0x24) = 5;
   y = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), u32*, 0x14);
   if (ABDA_SWAP32(y) != 0) M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), u16*, 0x58) |= 1;
  } else if (mode == 1) {
   obj = M2C_FIELD(M2C_FIELD(arg0, void**, 0x20), void**, 0x6C);
  }
  if (obj == NULL) goto end;
  M2C_FIELD(obj, s32*, 0xC8) = 5;
  c = fn_8039DFF4(ang);
  M2C_FIELD(obj, f32*, 0x9C) = fn_8039DFA8(ang);
  M2C_FIELD(obj, f32*, 0xA0) = c;
  z = M2C_FIELD(arg0, f32*, 0x38);
  va = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), f32*, 4);
  a = __lwbrx(&va, 0);
  ya = *(f32*)&a;
  vb = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), f32*, 0);
  b = __lwbrx(&vb, 0);
  M2C_FIELD(obj, f32*, 0xAC) = M2C_FIELD(arg0, f32*, 0x30);
  M2C_FIELD(obj, f32*, 0xB0) = *(f32*)&b;
  M2C_FIELD(obj, f32*, 0xB4) = ya;
  M2C_FIELD(obj, f32*, 0xB8) = z;
  fn_803A1010((u8*)obj + 0x7C, (u8*)arg0 + 0x3C);
end:
 ;
#pragma pop
}
void fn_80031E68(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 3U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80031E88(void *arg0) {
    extern const f32 lbl_80571150;

    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571150;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571150;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571150;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80031E9C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5920[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5920;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_80031EF4(void *arg0, s32 arg1) {
    void fn_80032318(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5920[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5920;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_80032318(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80031F6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031E9C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_80031E9C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031FCC(void) {
    return 0x268;
}

void fn_80032304(void *arg0) {
    void fn_80032318(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_80032318(arg0);
}

#pragma cplusplus on
extern "C" void fn_80032318(void *arg0) {
    Obj *child;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x38);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
}
#pragma cplusplus reset

void fn_800323B0(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x40));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x44));
    }
}

void fn_8003240C(void *arg0) {
    M2C_UNK fn_8036B878(s32, s32);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    fn_8036B878(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x30));
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8003242C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5960[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5960;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_80032480(void *arg0, s32 arg1) {
    void fn_800327FC(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5960[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5960;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_800327FC(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800324F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8003242C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8003242C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032558(void) {
    return 0x269;
}

void fn_800327E8(void *arg0) {
    void fn_800327FC(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_800327FC(arg0);
}

#pragma cplusplus on
extern "C" void fn_800327FC(void *arg0) {
    Obj *child;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x34);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
}
#pragma cplusplus reset

void fn_80032874(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x40));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x44));
    }
}

void fn_800328D0(void *arg0) {
    void fn_8036B830(s32, s32, s32);
    u32 raw;
    s32 size;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) != 0) {
        return;
    }
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    size = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_8036B830(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x30), size);
}

M2C_UNK fn_80032910(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E59A0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E59A0;
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg3, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
void *fn_80032978(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_803E59A0[16];
    extern s32 lbl_8056FDA0;
    s32 off;
    s16 i;
    s32 entry;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E59A0;
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x40); off += 0x14, i++) {
                entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48) + off, s32 *, 0x10);
                if (entry != 0)
                    fn_8037D388(lbl_8056FDA0, entry, 0);
            }
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x48), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0)
            fn_8001BB1C(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void fn_80032A50(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80032910(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_80032910(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032AB0(void) {
    return 0x266;
}

void fn_80032AB8(void *arg0) {
 s32 fn_8037D2CC(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 struct Ent14 { u32 id; f32 a, b; s32 n; u8 *list; };
 void *node;
 void *sub;
 u8 *e;
 u32 raw;
 s32 i, j;
 M2C_FIELD(arg0,s32*,0x44) = -1;
 M2C_FIELD(arg0,s32*,0x3C) = M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x30);
 raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 M2C_FIELD(arg0,u32*,0x40) = ABDA_SWAP32(raw);
 M2C_FIELD(arg0,s32*,0x48) = fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x40)*0x14,0);
 for (i = 0; i < M2C_FIELD(arg0,s32*,0x40); i++) {
  node = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),void***,4)[i],void**,4);
  M2C_FIELD(arg0,void**,0x30) = node;
  raw = M2C_FIELD(node,u32*,0);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,u32*,0) = ABDA_SWAP32(raw);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,f32*,4) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,4));
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,f32*,8) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,8));
  e = M2C_FIELD(arg0,u8**,0x48)+i*0x14;
  if (M2C_FIELD(e,u32*,0)+1 > *M2C_FIELD(arg0,u32**,0x3C)) {
   M2C_FIELD(arg0,u32*,0) |= 0x40000000;
   return;
  }
  raw = *M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32**,0xC);
  M2C_FIELD(e,u32*,0xC) = ABDA_SWAP32(raw);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,s32*,0x10) = fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,s32*,0xC)*8,0);
  for (j = 0; j < M2C_FIELD(arg0,struct Ent14 **,0x48)[i].n; j++) {
   sub = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0xC),void***,4)[j],void**,4);
   M2C_FIELD(arg0,void**,0x34) = sub;
   raw = M2C_FIELD(sub,u32*,0);
   M2C_FIELD(M2C_FIELD(arg0,struct Ent14 **,0x48)[i].list+j*8,u32*,0) = ABDA_SWAP32(raw);
   M2C_FIELD(M2C_FIELD(arg0,struct Ent14 **,0x48)[i].list+j*8,f32*,4) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,4));
  }
 }
}

void fn_80032D00(void *arg0,void *arg1) {
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8039E528(f32 *,void *);
f32 fn_80377728(void *,void *);
M2C_UNK fn_8036AE90(s32,s32);
M2C_UNK fn_8038DC5C(void *,s32,f32);
extern s32 lbl_805709A0;
f32 sp18[4],sp8[4];
s32 pos;
s32 offset;
s32 i;
s32 j;
f32 value;
void *entry;
void *item;
u32 raw;
if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
fn_8035E844(M2C_FIELD(lbl_805709A0,s32 *,0x24),sp18);
fn_8039E528(sp8,arg1);
value=fn_80377728(sp8,sp18);
for(i=0,pos=0;i<M2C_FIELD(arg0,s32 *,0x40);pos+=0x14,i++) {
entry=(char *)M2C_FIELD(arg0,void **,0x48)+pos;
if(M2C_FIELD(entry,f32 *,4)<value && value<M2C_FIELD(entry,f32 *,8) && M2C_FIELD(arg0,s32 *,0x44)!=i) {
raw=**(u32 **)((char *)M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),void **,4)+i*4);
fn_8036AE90(M2C_FIELD(arg0,s32 *,0x38),(s32)fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw)));
M2C_FIELD(arg0,s32 *,0x44)=i;
offset=i*0x14;
j=0;
pos=0;
while(entry=(void *)(offset+M2C_FIELD(arg0,s32 *,0x48)),j<M2C_FIELD(entry,s32 *,0xC)) {
item=(char *)M2C_FIELD(entry,void **,0x10)+pos;
fn_8038DC5C((char *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x40)+0x40,M2C_FIELD(item,s32 *,0),-M2C_FIELD(item,f32 *,4));
pos+=8; j++;
}
return;
}
}
}

#pragma global_optimizer off
void *fn_80032E5C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 M2C_UNK fn_8039E270();
 extern M2C_UNK lbl_803E59E0[16];
 extern char lbl_804396A0[];
 extern const f32 lbl_80571168, lbl_8057116C;
 u32 u;
 f32 v;
 void *p;
 u32 x, y;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E59E0;
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x40)=lbl_80571168;
 M2C_FIELD(arg0,s32*,0x4C)=0;
 M2C_FIELD(arg0,s32*,0x50)=-1;
 M2C_FIELD(arg0,s32*,0x3C)=0;
 M2C_FIELD(arg0,s32*,0x30)=0;
 x=M2C_FIELD(p,u32*,4);
 M2C_FIELD(arg0,u32*,0x38)=ABDA_SWAP32(x);
 y=*M2C_FIELD(p,u32**,0x14);
 M2C_FIELD(arg0,f32*,0x54)=lbl_80571168;
 M2C_FIELD(arg0,u32*,0x34)=ABDA_SWAP32(y);
 v=M2C_FIELD(p,f32*,0x10);
 u=__lwbrx(&v,0);
 M2C_FIELD(arg0,s32*,0x64)=0;
 M2C_FIELD(arg0,f32*,0x58)=lbl_8057116C / (f32)*(f32*)&u;
 fn_8039E270((u8*)arg0+0x68, lbl_804396A0);
 fn_8039E270((u8*)arg0+0x98, lbl_804396A0);
 M2C_FIELD(M2C_FIELD(arg0,u8**,4),void(**)(void*),0x3C)(arg0);
 M2C_FIELD(arg0,s32*,0xC8)=0;
 if(M2C_FIELD(arg0,u32*,0x34)!=0) return arg0;
 M2C_FIELD(arg0,u32*,0)|=0x40000000;
 return arg0;
}
#pragma global_optimizer reset
void *fn_80032F88(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80033728(s32 *);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E59E0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E59E0;
        fn_80033728((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80032FF4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80032E5C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD8);
    if (ptr != NULL) {
        fn_80032E5C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033054(void) {
    return 0x1F5;
}

void fn_8003305C(void *arg0) {
 M2C_UNK fn_80033738();
 f32 fn_8035FA74(void *);
 extern const f32 lbl_80571168, lbl_8057116C;
 f32 len;
 f32 t;
 s32 n;
 if (M2C_FIELD(arg0, u32*, 0) & 0x40000000) return;
 M2C_FIELD(arg0, s32*, 0x4C) = M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), s32*, 0x30);
 fn_80033738(arg0);
 t = M2C_FIELD(arg0, f32*, 0xD0) * fn_80022D94(arg0) + M2C_FIELD(arg0, f32*, 0x40);
 M2C_FIELD(arg0, f32*, 0x40) = t;
 if (!(M2C_FIELD(arg0, u32*, 0) & 8)) {
  len = M2C_FIELD(arg0, f32*, 0x44);
  if (t >= len && lbl_80571168 != t) {
   M2C_FIELD(arg0, f32*, 0x40) = t - len * (f32)(s32)(t / len);
  }
 } else {
  if (M2C_FIELD(arg0, f32*, 0x40) >= fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - lbl_8057116C
      && lbl_80571168 != M2C_FIELD(arg0, f32*, 0x40)) {
   n = M2C_FIELD(arg0, f32*, 0x40) / (fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - lbl_8057116C);
   M2C_FIELD(arg0, f32*, 0x40) = M2C_FIELD(arg0, f32*, 0x40) - (f32)n * (fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - lbl_8057116C);
  }
 }
 M2C_FIELD(arg0, u32*, 0) |= 0x10000000;
}

void fn_80033548(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80033728(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80033728(arg0);
        *arg0 |= 0x08000000;
    }
}

void fn_800335A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 0x30) < M2C_FIELD(arg0, u32 *, 0x34) && M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8039E2A8((s32) ((u8 *) arg0 + 0x68), (s32) ((u8 *) arg0 + 0x68), (u8 *) arg0 + 0x98);
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    fn_8039E2A8(arg1, arg1, (u8 *) arg0 + 0x68);
}

void fn_8003362C(void *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    void *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;


    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(fn_8038155C() + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30)) + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x30) = fn_8039E1C8(M2C_FIELD(arg0, s32 *, 0x34));
        break;
    }
}

void fn_80033708(void *arg0) {
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    fn_8036AF3C(M2C_FIELD(temp_r4, s32 *, 0x20), temp_r4, M2C_FIELD(arg0, f32 *, 0x40));
}

void fn_80033718(void *arg0) {
    M2C_UNK fn_8036AF68(s32, void *, f32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    fn_8036AF68(M2C_FIELD(temp_r4, s32 *, 0x20), temp_r4, M2C_FIELD(arg0, f32 *, 0x40));
}

#pragma dont_inline on
void fn_80033728(s32 *arg0) {
    *arg0 &= 0xFFFFFFFB;
}

void fn_80033C74(void *arg0) {
    M2C_UNK fn_8036B3BC(s32);
    extern const f32 lbl_80571168;
    u32 raw;
    u32 swapped;

    if (M2C_FIELD(arg0, u32 *, 0) & 2) {
        fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
        M2C_FIELD(arg0, u32 *, 0) &= ~2;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    swapped = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (swapped != 0) {
        if (M2C_FIELD(arg0, u8 *, 3) & 1) {
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571168;
            M2C_FIELD(arg0, u32 *, 0) |= 2;
        }
    }
}

void fn_80033D00(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0xCC) += farg0;
    }
}

void fn_80033D20(void *arg0) {
    extern const f32 lbl_80571168;

    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_80571168;
    M2C_FIELD(arg0, f32 *, 0xD0) = lbl_80571168;
}

f32 fn_8035FA74(void *);
void fn_8035FA90(void *, void *, s32, u32, f32);
void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8039E414(void *, void *);
 u32 x;
 if (arg2) {
 x=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x28);
 fn_8035FA90(M2C_FIELD(arg0,void **,0xD4),&arg0->mtx,0,ABDA_SWAP32(x),fn_8035FA74(M2C_FIELD(arg0,void **,0xD4))-lbl_8057116C);
 } else {
 x=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x28);
 fn_8035FA90(M2C_FIELD(arg0,void **,0xD4),&arg0->mtx,0,ABDA_SWAP32(x),(f32)arg1-lbl_8057116C);
 }
 if(arg2) fn_8039E414(&arg0->mtx,&arg0->mtx);
 M2C_FIELD(arg0,s32 *,0x64)=1;
}

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E5A20 */
void *fn_80033E20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5A20[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E5A20;
    return arg0;
}

void *fn_80033E5C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80033EB4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80033E20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80033E20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033F14(void) {
    return 0x26A;
}

void fn_80033F1C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 spC;
    f32 sp8;
    f32 temp_f1;
    s32 temp_r0;
    s32 var_r3;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_s4;
    u32 temp_s8;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 1)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
        temp_f1 = fn_80022DB8(arg0, ((temp_r5 >> 24) | ((temp_r5 >> 8) & 0xFF00)) | ((temp_r5 << 24) | ((temp_r5 << 8) & 0xFF0000)));
        temp_r5 = (u32) M2C_FIELD(arg0, void **, 0x2C);
        sp8 = M2C_FIELD(temp_r5, f32 *, 0);
        spC = __lwbrx(&sp8, 0);
        if (!(temp_f1 < *(f32 *) &spC)) {
            temp_r6 = M2C_FIELD(temp_r5, u32 *, 0x10);
            var_r3 = 0;
            temp_r0 = (s32) (((temp_r6 >> 24) | ((temp_r6 >> 8) & 0xFF00)) | ((temp_r6 << 24) | ((temp_r6 << 8) & 0xFF0000)));
            if (temp_r0 == 0) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
            } else if (temp_r0 == 1) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x6C);
            } else if (temp_r0 == 2) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
            }
            if (var_r3 != 0) {
                temp_r7 = M2C_FIELD(temp_r5, u32 *, 4);
                temp_r8 = M2C_FIELD(temp_r5, u32 *, 8);
                temp_s4 = ((temp_r7 >> 24) | ((temp_r7 >> 8) & 0xFF00)) | ((temp_r7 << 24) | ((temp_r7 << 8) & 0xFF0000));
                temp_s8 = ((temp_r8 >> 24) | ((temp_r8 >> 8) & 0xFF00)) | ((temp_r8 << 24) | ((temp_r8 << 8) & 0xFF0000));
                fn_8036BD48(var_r3, temp_s4, temp_s8);
                M2C_FIELD(arg0, u32 *, 0) |= 1;
            }
        }
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void *fn_8003402C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5A60[16];
    extern const f32 lbl_80571178;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5A60;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 0) {
        ((VBase4 *) arg0)->v13();
        M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571178;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571178;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}
#pragma cplusplus reset
#pragma pop

void *fn_800340AC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80034104(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003402C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8003402C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034164(void) {
    return 0x274;
}

void fn_8003416C(s32 *arg0) {
    *arg0 |= 0x10000000;
}

#pragma dont_inline on
void fn_8003417C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800341BC(void *arg0, f32 dt) {
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
extern const f32 lbl_803B7B18[];
extern const f32 lbl_80571178,lbl_8057117C;
u32 count,index;
void *table,*found,*parent,*object;
u32 raw;
f64 zero;
f32 x,y,z,w,phase,rate,timer;
u32 flags=M2C_FIELD(arg0,u32*,0);
if(flags&0x40000000) return;
if(flags&0x10000000) goto active;
return;
active:
parent=M2C_FIELD(arg0,void**,0x28);
{void *data=M2C_FIELD(arg0,void**,0x2C);
table=M2C_FIELD(parent,void**,0x30);
index=M2C_FIELD(data,u32*,0);}
count=M2C_FIELD(table,u32*,0x18);
if(ABDA_SWAP32(index)>=ABDA_SWAP32(count)) return;
{u32 id=*M2C_FIELD(table,u32***,0x1C)[ABDA_SWAP32(index)];
found=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));}
if(!found) return;
{u32 frame=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
if((s32)ABDA_SWAP32(frame)>=M2C_FIELD(found,s32*,0x3C)) return;}
parent=M2C_FIELD(arg0,void**,0x28);
object=M2C_FIELD(parent,void**,0x20);
if(!object) return;
M2C_FIELD(parent,s32*,0x24)=10;
M2C_FIELD(object,s32*,0xC8)=10;
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
fn_8036AFA8(object,1,found,ABDA_SWAP32(raw));
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,8);
phase=M2C_FIELD(arg0,f32*,0x54);
zero=lbl_80571178;
M2C_FIELD(object,f32*,0x9C)=lbl_803B7B18[ABDA_SWAP32(raw)];
M2C_FIELD(object,f32*,0xA0)=phase;
SetVec4_80031B38((u8*)object+0xAC,M2C_FIELD(arg0,f32*,0x34),M2C_FIELD(arg0,f32*,0x38),M2C_FIELD(arg0,f32*,0x4C),M2C_FIELD(arg0,f32*,0x30));
z=M2C_FIELD(arg0,f32*,0x44); y=M2C_FIELD(arg0,f32*,0x40); x=M2C_FIELD(arg0,f32*,0x3C);
M2C_FIELD(object,f32*,0x7C)=x; M2C_FIELD(object,f32*,0x80)=y; M2C_FIELD(object,f32*,0x84)=z;
rate=M2C_FIELD(arg0,f32*,0x48);
if(zero!=rate) {
timer=M2C_FIELD(arg0,f32*,0x50);
if(timer<=zero) {
M2C_FIELD(arg0,f32*,0x50)=timer+rate;
M2C_FIELD(arg0,f32*,0x54)=M2C_FIELD(arg0,f32*,0x54)+lbl_8057117C;
} else M2C_FIELD(arg0,f32*,0x50)=timer-dt;
}
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on

void fn_800343C8(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 8U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_800343E8(void *arg0) {
    extern const f32 lbl_80571178;

    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80571178;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571178;
}

void *fn_80034410(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5AA0[16];
    extern const f32 lbl_80571180;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5AA0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571180;
        M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571180;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_8003447C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800344D4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80034410(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_80034410(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034534(void) {
    return 0x275;
}

void fn_8003453C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x20));
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

#pragma dont_inline on
void fn_80034574(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

M2C_UNK fn_8003486C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5AE0[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5AE0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800348B8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80034910(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8003486C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8003486C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034970(void) {
    return 0x26C;
}

M2C_UNK fn_80034978(void *arg0) {
    s32 fn_80034A90(void *);
    M2C_UNK fn_80034A10(void *);
    s32 count;
    s32 index;
    u32 raw;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        count = fn_80034A90(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = count;
        if (count >= 1) {
            raw = *M2C_FIELD(arg0, u32 **, 0x2C);
            index = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
            M2C_FIELD(arg0, s32 *, 0x38) = index;
            if (index <= count) {
                fn_80034A10(arg0);
                return;
            }
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

void fn_800349FC(void *arg0) {
    M2C_UNK fn_80034AD8(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return;
    }
    fn_80034AD8(arg0);
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_80034A10(void *arg0) {
    void *fn_8001FE80(void *, s32);
    void *data;
    u32 raw;

    data = M2C_FIELD(arg0, void **, 0x28);
    if (M2C_FIELD(data, s32 *, 0x2C) == 0) {
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 4)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x30) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}
#pragma pop

s32 fn_80034A90(void *arg0) {
    void *data;
    u32 raw;
    s32 result;

    data = M2C_FIELD(arg0, void **, 0x28);
    result = 0;
    if (M2C_FIELD(data, s32 *, 0x2C) == 0) {
        raw = *M2C_FIELD(data, u32 **, 0x30);
        result = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
    return result;
}

M2C_UNK fn_80034AD8(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    s32 temp;

    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
    if (temp != 0) {
        fn_8036AE90(temp, M2C_FIELD(arg0, s32 *, 0x30));
        return;
    }
}

void fn_80034AF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80034A10();
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x34)) || (arg1 < 0)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    }
    fn_80034A10();
}

M2C_UNK fn_80034B20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 extern M2C_UNK lbl_803E5B20[16];
 extern const f32 lbl_80571188, lbl_8057118C;
 u32 u;
 f32 v;
 void *p;
 u32 x, y, count;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E5B20;
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x40)=lbl_80571188;
 M2C_FIELD(arg0,s32*,0x54)=0;
 M2C_FIELD(arg0,s32*,0x6C)=0;
 M2C_FIELD(arg0,s32*,0x58)=-1;
 M2C_FIELD(arg0,s32*,0x3C)=0;
 M2C_FIELD(arg0,s32*,0x30)=0;
 x=M2C_FIELD(p,u32*,4);
 M2C_FIELD(arg0,u32*,0x38)=ABDA_SWAP32(x);
 y=*M2C_FIELD(p,u32**,0x14);
 M2C_FIELD(arg0,f32*,0x5C)=lbl_80571188;
 count=ABDA_SWAP32(y);
 M2C_FIELD(arg0,u32*,0x34)=count;
 v=M2C_FIELD(p,f32*,0x10);
 u=__lwbrx(&v,0);
 M2C_FIELD(arg0,f32*,0x60)=lbl_8057118C / (f32)*(f32*)&u;
 if(count!=0) return (M2C_UNK)arg0;
 M2C_FIELD(arg0,u32*,0)|=0x40000000;
 return (M2C_UNK)arg0;
}

void *fn_80034C00(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80035AAC(s32 *);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5B20[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5B20;
        fn_80035AAC((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80034C6C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80034B20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x74);
    if (ptr != NULL) {
        fn_80034B20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034CCC(void) {
    return 0x1F4;
}

void fn_80034CD4(void *arg0) {
    M2C_UNK fn_80035C10(void *, s32);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x30);
    fn_80035C10(arg0, 1);
}

void fn_80035230(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80035AAC(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80035AAC(arg0);
        *arg0 |= 0x08000000;
    }
}

void fn_8003536C(void *arg0) {
    M2C_UNK fn_8036AEF4(s32, u32);
    M2C_UNK fn_8036AF3C(s32, void *, f32);

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), u32 *, 0x48) != M2C_FIELD(arg0, u32 *, 0x70)) {
        fn_8036AEF4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, u32 *, 0x70));
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF3C)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x40));
}

void fn_800353C0(void *arg0) {
    M2C_UNK fn_8036AF2C(s32, u32);
    M2C_UNK fn_8036AF68(s32, void *, f32);

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), u32 *, 0x58) != M2C_FIELD(arg0, u32 *, 0x70)) {
        fn_8036AF2C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, u32 *, 0x70));
    }
    ((M2C_UNK (*)(s32, f32)) fn_8036AF68)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x40));
}

#pragma opt_common_subs off
void fn_80035414(void *arg0) {
s32 fn_8036FD00(s32);
void *data;
u32 raw;
s32 value;
data = M2C_FIELD(arg0,void **,0x3C);
raw = M2C_FIELD(data,u32 *,0x14);
if ((s32)ABDA_SWAP32(raw) >= 0) value = ABDA_SWAP32(raw);
else {
u32 index = M2C_FIELD(data,u32 *,0);
void *table = M2C_FIELD(arg0,void **,0x54);
void *entry = M2C_FIELD(table,void ***,4)[ABDA_SWAP32(index)];
u32 item = M2C_FIELD(entry,u32 *,4);
value = ABDA_SWAP32(item);
}
M2C_FIELD(arg0,s32 *,0x58) = value;
fn_80024060(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),M2C_FIELD(arg0,s32 *,0x70),value);
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),f32 *,0x24) = M2C_FIELD(arg0,f32 *,0x40);
if(M2C_FIELD(arg0,s32 *,0x58) >= fn_8036FD00(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x28),s32 *,8))) M2C_FIELD(arg0,u32 *,0) |= 0x40000000;
}

void fn_80035500(void *arg0, void *arg1) {
void *fn_8001FE80(void *,s32);
void *fn_8035E494(void *);
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
void fn_8035EB68(void *, void *);
void fn_8035EC28(void *, void *);
void fn_8035F110(void *, f32);
void fn_8038C79C(void *, f32, f32, f32);
M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
extern s32 lbl_805709A0;
void *obj;
u32 raw;
void *table;
u32 id;
void *allocated;
f32 b[4];
f32 a[4];
fn_8035F110(M2C_FIELD(arg0,void **,0x70),M2C_FIELD(arg0,f32 *,0x40));
obj=M2C_FIELD((void *)lbl_805709A0,void **,0x24);
fn_8038C79C((void *)lbl_805709A0,M2C_FIELD(obj,f32 *,0xC0),M2C_FIELD(obj,f32 *,0xC4),M2C_FIELD(obj,f32 *,0xC8));
if(!obj) {
raw=*M2C_FIELD(arg0,u32 **,0x3C);
table=M2C_FIELD(arg0,void **,0x54);
if(ABDA_SWAP32(M2C_FIELD(table,u32 *,0))>ABDA_SWAP32(raw)) {
id=*M2C_FIELD(table,u32 ***,4)[ABDA_SWAP32(raw)];
obj=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(id));
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) return;
M2C_FIELD((void *)lbl_805709A0,void **,0x24)=obj;
} else {
allocated=(void *)fn_8000D760(0xF8);
if(allocated) allocated=fn_8035E494(allocated);
M2C_FIELD(arg0,void **,0x6C)=allocated;
if(!allocated) return;
M2C_FIELD(arg0,u32 *,0)|=4;
}
obj=M2C_FIELD(arg0,void **,0x6C);
M2C_FIELD((void *)lbl_805709A0,void **,0x24)=obj;
}
if(ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),u32 *,0x14))&1)
fn_8035EC28(obj,M2C_FIELD(arg0,void **,0x70));
else
fn_8035EB68(obj,M2C_FIELD(arg0,void **,0x70));
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),u32 *,0x14))<=1) {
fn_8039E5C8(a,arg1,(f32 *)((u8 *)obj+0xC0));
fn_8039E5C8(b,arg1,(f32 *)((u8 *)obj+0xD0));
fn_8035E834((s32)obj,a);
fn_8035E888((s32)obj,b);
}
}

#pragma global_optimizer off
void fn_8003595C(void *arg0) {
void *fn_8001FE80(void *,s32);
void *fn_8036E988(void *);
void fn_8036F290(void *,void *,u32);
extern s32 lbl_805709A0;
void *obj;
u32 raw;
void *table;
u32 id;
u32 entry;
u32 index;
void *allocated;
M2C_FIELD(M2C_FIELD(arg0,void **,0x70),f32 *,0x44)=M2C_FIELD(arg0,f32 *,0x40);
obj=M2C_FIELD((void *)lbl_805709A0,void **,0x28);
if(!obj) {
table=M2C_FIELD(arg0,void **,0x54);
raw=*M2C_FIELD(arg0,u32 **,0x3C);
if(M2C_FIELD(table,u32 *,0)>ABDA_SWAP32(raw)) {
id=*M2C_FIELD(table,u32 ***,4)[ABDA_SWAP32(raw)];
obj=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(id));
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) return;
M2C_FIELD((void *)lbl_805709A0,void **,0x28)=obj;
} else {
allocated=(void *)fn_8000D760(0x88);
if(allocated) allocated=fn_8036E988(allocated);
M2C_FIELD(arg0,void **,0x6C)=allocated;
if(!allocated) return;
M2C_FIELD(arg0,u32 *,0)|=4;
}
obj=M2C_FIELD(arg0,void **,0x6C);
M2C_FIELD((void *)lbl_805709A0,void **,0x28)=obj;
}
index=*M2C_FIELD(arg0,u32 **,0x3C);
entry=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x54),void ***,0xC)[ABDA_SWAP32(index)],u32 *,4);
fn_8036F290(obj,M2C_FIELD(arg0,void **,0x70),ABDA_SWAP32(entry));
}

#pragma cplusplus on
extern "C" void fn_80035AAC(void *arg0) {
    s32 fn_80362C34(void *);
    s32 fn_80369EA0(s32,s32,s32);
    extern s32 lbl_805709A0;
    void *manager;
    s32 type,index;
    type=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x2C);
    if(type==5) goto type5;
    if(type==7) goto type7;
    if(type==6) goto type6;
    goto done;
type5:
        if(M2C_FIELD(lbl_805709A0,void **,0x24)==M2C_FIELD(arg0,void **,0x6C))
            M2C_FIELD(lbl_805709A0,void **,0x24)=0;
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
    goto done;
type7:
        index=M2C_FIELD(arg0,s32 *,0x58);
        if(index>=0) {
            manager=(void *)lbl_805709A0;
            if(M2C_FIELD(M2C_FIELD(manager,u8 **,0x180)+index*4,void **,0xC)==M2C_FIELD(arg0,void **,0x6C)) {
                fn_80362C34(manager);
                fn_80369EA0(M2C_FIELD(manager,s32 *,0x180),index,0);
            }
        }
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
    goto done;
type6:
        if(M2C_FIELD(lbl_805709A0,void **,0x28)==M2C_FIELD(arg0,void **,0x6C))
            M2C_FIELD(lbl_805709A0,void **,0x28)=0;
        if(M2C_FIELD(arg0,u32 *,0)&4) ((Obj *)M2C_FIELD(arg0,void **,0x6C))->destroy();
        M2C_FIELD(arg0,void **,0x6C)=0;
done:
    M2C_FIELD(arg0,u32 *,0)&=~4;
#pragma cplusplus off
}
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma opt_common_subs reset
void fn_8003649C(void *arg0) {
    M2C_UNK fn_8036B3BC(s32);
    extern const f32 lbl_80571188;
    u32 raw;

    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0) &= ~2;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    if ((((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) != 0 && (M2C_FIELD(arg0, u8 *, 3) & 1)) {
        M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80571188;
        M2C_FIELD(arg0, s32 *, 0) |= 2;
    }
}

void fn_80036528(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80035C10(void *, s32);

    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
        fn_80035C10(arg0, 0);
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x40) = *(f32 *) &arg2;
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x4C) = *(f32 *) &arg2;
        break;
    }
}

void fn_80036588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4) {
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A11D0();
    u8 sp18[0x30];
    u8 sp8[0x10];

    fn_8036B194(arg0, sp18, arg1, arg2);
    fn_8039E528(arg4, sp18);
    fn_803A1010(sp8, arg3);
    fn_8039E750(sp8, sp18, sp8);
    fn_803A11D0(arg4, arg4, sp8);
}

M2C_UNK fn_80036608(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5B60[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, void **, 0x4) = lbl_803E5B60;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80036664(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5B60[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5B60;
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x38), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80036714(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80036608(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80036608(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80036774(void) {
    return 0x79;
}

void fn_80036AD0(void *arg0) {
    s32 off;
    s32 i;
    u8 *p;

    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x50); i++, off += 8) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C) + off, s32 *, 0) = 0;
        p = M2C_FIELD(arg0, u8 **, 0x3C) + off;
        M2C_FIELD(p, f32 *, 4) = 0.0f;
    }
}

void fn_80036E14(s32 *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_80036B18();
    M2C_UNK fn_80036E70(s32 *, s32);
    extern f32 lbl_80571194;
    if (!(*arg0 & 0x40000000) && (lbl_80571194 != farg0)) {
        fn_80036B18();
        fn_80036E70(arg0, arg1);
    }
}

void fn_800373F4(void *arg0) {
 extern s32 lbl_805709A0;
 M2C_UNK fn_803623F8(s32,s32,s32);
 M2C_UNK fn_80362950(void *);
 M2C_UNK fn_80362968(void *);
 M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_803629A8(void *,s32,s32);
 M2C_UNK fn_80362BB0(void *);
 M2C_UNK fn_8039E28C(void *);
 f32 matrix[12];
 s32 slot;
 void *ctx;
 void *restore;
 s32 old;
 if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
 ctx=(void *)lbl_805709A0;
 fn_8039E28C(matrix);
 slot=M2C_FIELD(arg0,s32 *,0x5C);
 old=M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),s8 *,0x4C);
 SetSlot_800373F4(ctx,slot);
 fn_80362950(ctx);
 fn_8036298C(ctx,matrix);
 slot=M2C_FIELD(arg0,s32 *,0x5C);
 SetSlot_800373F4(ctx,slot);
 fn_803629A8(ctx,M2C_FIELD(arg0,s32 *,0x30),0);
 fn_803623F8(M2C_FIELD(arg0,s32 *,0x34),M2C_FIELD(arg0,s32 *,0x50)*2,1);
 fn_80362968(ctx);
 restore=(void *)lbl_805709A0;
 SetSlot_800373F4(restore,old);
 }
}

void *fn_800374D8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_80038728(void *, s32);
    extern M2C_UNK lbl_803E5BA0[16];
    extern const f32 lbl_805711B0;
    extern const f32 lbl_805711B4;
    u32 raw;
    u32 data;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5BA0;
    data = (u32) M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 4;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_805711B4;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_805711B4;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805711B0;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805711B4;
    raw = M2C_FIELD(data, u32 *, 0x10C);
    if ((s32) (ABDA_SWAP32(raw)) == 1) {
        raw = M2C_FIELD(M2C_FIELD(data, void **, 0x114), u32 *, 0);
        if (ABDA_SWAP32(raw) == 0) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
            return arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805711B0;
        M2C_FIELD(arg0, f32 *, 0x78) = lbl_805711B0;
        M2C_FIELD(arg0, f32 *, 0x74) = lbl_805711B0;
        M2C_FIELD(arg0, f32 *, 0x80) = lbl_805711B4;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, f32 *, 0x90) = lbl_805711B0;
        fn_80038728(arg0, 1);
    }
    return arg0;
}

void *fn_800375F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80038290();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5BA0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5BA0;
        fn_80038290(arg0, lbl_803E5BA0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8003765C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800374D8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x98);
    if (ptr != NULL) {
        fn_800374D8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800376BC(void) {
    return 0x64;
}

#pragma global_optimizer on
void fn_800380B4(void *arg0, s32 arg1, f32 farg0) {
void fn_80392664(void *,f32);
void fn_80392618(void *,void *);
void fn_80391A00(void *,s32,f32);
void fn_80391A10(void *,void *,s32,f32);
void fn_8003846C(void *,f32);
void fn_803A12B0(void *,void *,f32);
Vec4_8003EB0C sp48,sp38,sp28;
u32 raw, raw2;
void *data;
void *data2;
s32 mode;
f32 offset;
if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
data=M2C_FIELD(arg0,void **,0x2C);
offset=SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0x78));
fn_80392664(M2C_FIELD(arg0,void **,0x30),offset);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,4);
if((s32)ABDA_SWAP32(raw)!=0) fn_80392618(M2C_FIELD(arg0,void **,0x30),M2C_FIELD(arg0,void **,0x28));
data2=M2C_FIELD(arg0,void **,0x2C);
raw2=M2C_FIELD(data2,u32 *,0x10C);
mode=(s32)ABDA_SWAP32(raw2);
switch(mode) {
case 0:
offset=SwapF32p_8004747C(&M2C_FIELD(data2,f32 *,12));
fn_80391A00(M2C_FIELD(arg0,void **,0x30),arg1,offset+fn_80022D94(arg0));break;
case 2:
offset=SwapF32p_8004747C(&M2C_FIELD(data2,f32 *,12));
fn_80391A10(M2C_FIELD(arg0,void **,0x30),(u8 *)arg0+0x54,arg1,offset+fn_80022D94(arg0));break;
case 1:
fn_8003846C(arg0,farg0);
fn_803A12B0(&sp28,(u8 *)arg0+0x44,farg0);
sp38=sp28;sp48.x=sp38.x;sp48.y=sp38.y;sp48.z=sp38.z;sp48.w=sp38.w;
offset=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,12));
fn_80391A10(M2C_FIELD(arg0,void **,0x30),&sp48,arg1,offset+fn_80022D94(arg0));
}
}
}
#pragma global_optimizer reset
void fn_8003828C(void) {
    M2C_UNK fn_80038290();
    fn_80038290();
}

M2C_UNK fn_80038290(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_800382F8(void *arg0) {
    s32 fn_803629A8(void *,s32,s32);
    s32 fn_80362950(void *);
    s32 fn_80362968(void *);
    s32 fn_80362980(void *);
    s32 fn_8036298C(void *,void *);
    s32 fn_80362BB0(void *);
    s32 fn_8036D040(s32);
    s32 fn_8039E2A8(s32,s32,void *);
    extern s32 lbl_805709A0;
    u32 count,raw;
    void *manager2;
    void *output,*manager;
    s32 slot;
    void *matrix;
    u32 offset2;
    u32 offset1,index;
    void *manager3;
    u32 i;
    s32 saved;
    s32 resource;
    if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
    if(!fn_800241D8(M2C_FIELD(arg0,void **,0x28))) return;
    resource=fn_800241D8(M2C_FIELD(arg0,void **,0x28));
    index=M2C_FIELD(arg0,u32 *,0x34);
    if(index<M2C_FIELD(resource,u32 *,0x3C)) {} else return;
    manager=(void *)lbl_805709A0;
    fn_803629A8(manager,fn_800241D8(M2C_FIELD(arg0,void **,0x28)),index);
    manager2=(void *)lbl_805709A0;
    slot=M2C_FIELD(arg0,s32 *,0x38);
    saved=M2C_FIELD(M2C_FIELD(manager2,void **,0x120),s8 *,0x4C);
    fn_80362BB0(manager2);
    M2C_FIELD(M2C_FIELD(manager2,void **,0x120),s8 *,0x4C)=slot;
    raw=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,0x118);
    count=ABDA_SWAP32(raw);
    fn_80362950((void *)lbl_805709A0);
    if(M2C_FIELD(M2C_FIELD(arg0,void **,0x20),s32 *,0x94)) {
        for(i=0,offset1=0;i<count;offset1+=0x30,i++) {
            output=M2C_FIELD(arg0,u8 **,0x3C)+offset1;
            matrix=M2C_FIELD(arg0,u8 **,0x20)+0x30;
            fn_8039E2A8(fn_80362980((void *)lbl_805709A0),(s32)matrix,output);
            fn_8036D040(M2C_FIELD(arg0,s32 *,0x30));
        }
    } else {
        for(i=0,offset2=0;i<count;offset2+=0x30,i++) {
            fn_8036298C((void *)lbl_805709A0,M2C_FIELD(arg0,u8 **,0x3C)+offset2);
            fn_8036D040(M2C_FIELD(arg0,s32 *,0x30));
        }
    }
    fn_80362968((void *)lbl_805709A0);
    manager3=(void *)lbl_805709A0;
    fn_80362BB0(manager3);
    M2C_FIELD(M2C_FIELD(manager3,void **,0x120),s8 *,0x4C)=saved;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

f32 fn_80038AB8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = *M2C_FIELD(arg0, u32 **, 0x40);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

void *fn_80038B54(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5BE0[16];
    extern const f32 lbl_805711C0;
    u32 raw;
    u32 raw2;
    void *obj;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 4) = lbl_803E5BE0;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 3;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805711C0;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805711C0;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_805711C0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805711C0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805711C0;
    raw = M2C_FIELD(obj, u32 *, 0x58);
    if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 1) {
        goto done;
    }
    raw2 = *M2C_FIELD(obj, u32 **, 0x5C);
    if ((((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))) >= 2) {
done:
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_80038C3C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80038CA8(void *, void *);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5BE0[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5BE0;
        fn_80038CA8(arg0, lbl_803E5BE0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80038CA8(void *arg0, void *arg1) {
    DelObj10 *child;

    if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xD8), 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    child = M2C_FIELD(arg0, DelObj10 **, 0xDC);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0xDC) = NULL;
    }
}
#pragma cplusplus reset

void fn_80038D3C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80038B54(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xE0);
    if (ptr != NULL) {
        fn_80038B54(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80038D9C(void) {
    return 0x65;
}

#pragma dont_inline off
#pragma push
#pragma opt_common_subs off
void fn_80039524(void *arg0,s32 arg1,f32 dt) {
void *fn_8003A98C(void *); void fn_8003A9C4(void *);
void fn_800398CC(void *,void *,s32);
M2C_UNK fn_8035EAF4(); M2C_UNK fn_8039E290(); M2C_UNK fn_8039E508();
M2C_UNK fn_803A1018(); void fn_803A1100(s32,s32);
s32 fn_80381544(f32);
extern s32 lbl_805709A0;
extern const f32 lbl_805711C0,lbl_805711C8;
f32 mat[12],vec[4];
u32 raw;
void *world,*data,*p;
s32 i;
f32 time,limit;
if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
world=(void*)lbl_805709A0;
time=M2C_FIELD(arg0,f32 *,0xA0)+dt;
M2C_FIELD(arg0,f32 *,0x9C)=dt;
M2C_FIELD(arg0,f32 *,0xA0)=time;
M2C_FIELD(arg0,f32 *,0xA4)+=dt;
data=M2C_FIELD(arg0,void **,0x2C);
limit=ReadSwapF32(&M2C_FIELD(data,f32 *,0x70));
if(time>=limit) {
for(i=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x74));i++) {
data=M2C_FIELD(arg0,void **,0x2C);
raw=M2C_FIELD(data,u32 *,0x78);
if((s32)ABDA_SWAP32(raw)==2) {
limit=ReadSwapF32(&M2C_FIELD(data,f32 *,0x7C));
if(M2C_FIELD(arg0,f32 *,0xA4)>=limit) break;
}
data=M2C_FIELD(arg0,void **,0x2C);
raw=M2C_FIELD(data,u32 *,0x78);
if((s32)ABDA_SWAP32(raw)==1) {
if(M2C_FIELD(arg0,s32 *,0x90)>=fn_80381544(ReadSwapF32(&M2C_FIELD(data,f32 *,0x7C)))) break;
}
fn_800398CC(arg0,fn_8003A98C(arg0),arg1);
M2C_FIELD(arg0,f32 *,0xA0)=lbl_805711C0;
}
}
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8035EAF4(M2C_FIELD(world,void **,0x24),mat);
fn_8039E290(mat);
fn_8039E508((u8*)arg0+0x30,mat);
}
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x88);
if((s32)ABDA_SWAP32(raw)>=2) {
p=M2C_FIELD((void*)lbl_805709A0,void **,0x24);
fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
M2C_FIELD(arg0,f32 *,0x70)=lbl_805711C0;
M2C_FIELD(arg0,f32 *,0x74)=lbl_805711C8;
M2C_FIELD(arg0,f32 *,0x78)=lbl_805711C0;
M2C_FIELD(arg0,f32 *,0x7C)=lbl_805711C8;
fn_803A1018((u8*)arg0+0x60,vec,(u8*)arg0+0x70);
fn_803A1018((u8*)arg0+0x70,(u8*)arg0+0x60,vec);
fn_803A1100((s32)arg0+0x60,(s32)arg0+0x60);
fn_803A1100((s32)arg0+0x70,(s32)arg0+0x70);
}
fn_8003A9C4(arg0);
#pragma pop
}
void fn_80039774(void *arg0, void *arg1) {
    void fn_80038CA8(void *, void *);
    fn_80038CA8(arg0, arg1);
}

void fn_80039778(void *arg0, void *arg1) {
s32 fn_800241D8(void*);
void fn_8003C028(void*,void*,f32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E93C(s32);
M2C_UNK fn_8036E950(void);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E28C(void*);
extern const f32 lbl_805711C0;
f32 matrix[12];
s32 result;
void *p;
if((M2C_FIELD(arg0,u32*,0)&0x40000000) || !M2C_FIELD(arg0,void**,0xD0)) return;
result=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
M2C_FIELD(arg0,s32*,0xC8)=result;
if(!result) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x20))==1 && arg1) {
fn_8039E270(matrix,arg1);
fn_8039E28C(arg1);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0xC8),M2C_FIELD(arg0,u32*,0x80));
fn_8036E664(M2C_FIELD(arg0,s32*,0x84));
fn_8036E93C(4);
for(p=M2C_FIELD(arg0,void**,0xD0);p;p=M2C_FIELD(p,void**,0x74))
fn_8003C028(arg0,p,M2C_FIELD(arg0,f32*,0x9C));
fn_8036E950();
fn_8036E3A4();
M2C_FIELD(arg0,f32*,0x9C)=lbl_805711C0;
if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x20))==1 && arg1)
fn_8039E270(arg1,matrix);
}

void *fn_8003A98C(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x74);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0xD4) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x70) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0xD4) = NULL;
        }
    }
    return temp_r4;
}

void fn_8003A9C4(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0xD0);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x6C) != 0) {
            t = M2C_FIELD(p, void **, 0x70);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x74) = M2C_FIELD(p, void **, 0x74);
            }
            t = M2C_FIELD(p, void **, 0x74);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x70) = M2C_FIELD(p, void **, 0x70);
            }
            if (p == M2C_FIELD(arg0, void **, 0xD0)) {
                if (M2C_FIELD(p, void **, 0x74) != NULL) {
                    M2C_FIELD(arg0, void **, 0xD0) = M2C_FIELD(p, void **, 0x74);
                } else {
                    M2C_FIELD(arg0, void **, 0xD0) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x74);
            M2C_FIELD(cur, void **, 0x74) = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(arg0, void **, 0xD4) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x74);
        }
    }
}

f32 fn_8003AA50(f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

void fn_8003AAA0(void *arg0, f32 *out, f32 *a, f32 *b) {
 M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
 f32 fn_803A10FC(void *, void *);
 f32 fn_8039DF20(f32);
 f32 fn_80293440(f32);
 M2C_UNK fn_8039E040(f32 *,f32 *,s32);
 M2C_UNK fn_8039FD14(void *,void *);
 extern const f32 lbl_805711C8,lbl_805711CC,lbl_805711E4,lbl_805711E8;
 f32 cross[4];
 s32 zero[4];
 f32 cosine,sine;
 f32 dot,scale;
 s32 angle;
 fn_803A1018(cross,a,b);
 dot=fn_803A10FC(a,b);
 if(dot<lbl_805711C8) angle=(s32)(lbl_805711E8*(lbl_805711E4*fn_80293440(-dot/fn_8039DF20(-dot*dot+lbl_805711C8))))+0x3FFF;
 else angle=0;
 fn_8039E040(&sine,&cosine,angle/2);
 scale=sine/fn_8039DF20(fn_803A10FC(cross,cross));
 out[0]=cross[0]*scale; out[1]=cross[1]*scale; out[2]=cross[2]*scale; out[3]=cosine;
 if(out[3]<lbl_805711CC) {
 zero[3]=0; zero[0]=0; zero[1]=0; zero[2]=0;
 fn_8039FD14(out,zero);
 }
}

void fn_8003ABE4(void *arg0, void *arg1) {
    extern const f32 lbl_805711CC;
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD8);
    if (ABDA_SWAP32(raw) != 0 && M2C_FIELD(arg0, f32 *, 0xAC) > lbl_805711CC) {
        while (M2C_FIELD(arg1, f32 *, 0x54) >= M2C_FIELD(arg0, f32 *, 0xAC)) {
            M2C_FIELD(arg1, f32 *, 0x54) -= M2C_FIELD(arg0, f32 *, 0xAC);
        }
    } else if (M2C_FIELD(arg1, f32 *, 0x54) >= M2C_FIELD(arg0, f32 *, 0xAC)) {
        M2C_FIELD(arg1, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0xAC);
    }
}

void fn_8003B354(void *arg0,s32 arg1,f32 *arg2,f32 *arg3) {
 f32 fn_80381560(s32);
 extern const f32 lbl_805711C8;
 f32 a,b;
 a=fn_80381560(arg1 % M2C_FIELD(arg0,s32*,0x94));
 b=fn_80381560(arg1 / M2C_FIELD(arg0,s32*,0x94));
 arg2[0]=M2C_FIELD(arg0,f32*,0xBC)*a;
 arg3[0]=M2C_FIELD(arg0,f32*,0xC0)*b;
 arg2[1]=arg2[0];
 arg3[1]=M2C_FIELD(arg0,f32*,0xC0)*(lbl_805711C8+b);
 arg2[2]=M2C_FIELD(arg0,f32*,0xBC)*(lbl_805711C8+a);
 arg3[2]=arg3[0];
 arg2[3]=arg2[2];
 arg3[3]=arg3[1];
}

void fn_8003B430(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    s32 mode = M2C_FIELD(arg0,s32*,0x8C);
    void *data;
 u32 loop;
    switch(mode) {
case 0:
 ++M2C_FIELD(arg1,s32*,0x64);
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) > (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC)) || M2C_FIELD(arg1,s32*,0x64)>=M2C_FIELD(arg0,s32*,0x88)) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else --M2C_FIELD(arg1,s32*,0x64);
}
break;
case 1:
 ++M2C_FIELD(arg1,s32*,0x64);
if(M2C_FIELD(arg1,s32*,0x64)>=M2C_FIELD(arg0,s32*,0x88)) M2C_FIELD(arg1,s32*,0x64)=0;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) == (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))+1) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else --M2C_FIELD(arg1,s32*,0x64);
}
break;
case 2:
 --M2C_FIELD(arg1,s32*,0x64);
if(M2C_FIELD(arg1,s32*,0x64)<0) M2C_FIELD(arg1,s32*,0x64)=M2C_FIELD(arg0,s32*,0x88)-1;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) == (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))-1) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else ++M2C_FIELD(arg1,s32*,0x64);
}
break;
case 3:
 --M2C_FIELD(arg1,s32*,0x64);
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x64) < (s32)ABDA_SWAP32(M2C_FIELD(data,u32*,0xFC))) {
loop=ABDA_SWAP32(M2C_FIELD(data,u32*,0xEC));
if(loop) M2C_FIELD(arg1,s32*,0x64)=ABDA_SWAP32(M2C_FIELD(data,u32*,0xF8));
else ++M2C_FIELD(arg1,s32*,0x64);
}
break;
} fn_8003B354(arg0,M2C_FIELD(arg1,s32*,0x64),arg2,arg3);
}

#pragma opt_common_subs off
s32 fn_8003B680(void *arg0) {
 s32 fn_8039E1C8(s32);
 s32 mode=M2C_FIELD(arg0,s32*,0x8C);
 if(mode==0) goto case0;
 if(mode==1) goto case1;
 if(mode==2) goto case2;
 if(mode==3) goto case3;
 goto other;
case0: {
 void *data=M2C_FIELD(arg0,void**,0x2C);
 u32 lo=M2C_FIELD(data,u32*,0xF8);
 u32 hi=M2C_FIELD(data,u32*,0xFC);
return fn_8039E1C8(SwapU32_80048E44(hi)-SwapU32_80048E44(lo)+1)+SwapU32_80048E44(lo);
}
case1: {
 void *data=M2C_FIELD(arg0,void**,0x2C);
 u32 lo=M2C_FIELD(data,u32*,0xF8);
 u32 hi=M2C_FIELD(data,u32*,0xFC);
s32 value=SwapU32_80048E44(lo)+fn_8039E1C8(SwapU32_80048E44(hi)+(M2C_FIELD(arg0,s32*,0x88)-SwapU32_80048E44(lo))+1);
 {s32 limit=M2C_FIELD(arg0,s32*,0x88);
 if(value>=limit) return value-limit;}
 return value;
}
case2: {
 void *data=M2C_FIELD(arg0,void**,0x2C);
 u32 lo=M2C_FIELD(data,u32*,0xFC);
 u32 hi=M2C_FIELD(data,u32*,0xF8);
s32 value=SwapU32_80048E44(lo)+fn_8039E1C8(SwapU32_80048E44(hi)+(M2C_FIELD(arg0,s32*,0x88)-SwapU32_80048E44(lo))+1);
 {s32 limit=M2C_FIELD(arg0,s32*,0x88);
 if(value>=limit) return value-limit;}
 return value;
}
case3: {
 void *data=M2C_FIELD(arg0,void**,0x2C);
 u32 lo=M2C_FIELD(data,u32*,0xFC);
 u32 hi=M2C_FIELD(data,u32*,0xF8);
return fn_8039E1C8(SwapU32_80048E44(hi)-SwapU32_80048E44(lo)+1)+SwapU32_80048E44(lo);
}
other:return 1;
}
#pragma opt_common_subs reset
void fn_8003BE84(void *arg0) {
    s32 off;
    s32 i;
    u8 *base;
    u32 raw;

    for (i = 0, off = 0; raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C), i < (s32) ABDA_SWAP32(raw); off += 0x78, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC) + off, s32 *, 0x60) = i;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x6C);
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC) + off, s32 *, 0x74) = 0;
        } else {
            base = M2C_FIELD(arg0, u8 **, 0xCC);
            M2C_FIELD(base + off, void **, 0x74) = base + (u32) (i + 1) * 0x78;
        }
    }
    M2C_FIELD(arg0, void **, 0xD4) = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
}

#pragma global_optimizer off
void fn_8003BF30(void *arg0, void *arg1, f32 dt) {
 s32 fn_8003C5A4(void *,void *,f32);
 void fn_803A12B0(void *,void *,f32);
 M2C_UNK fn_803A11D0();
 f32 a[4], b[4];
 f32 time;
 u32 raw;
 fn_8003C5A4(arg0,arg1,dt);
 if(M2C_FIELD(arg1,s32 *,0x6C)==0) {
 M2C_FIELD(arg1,f32 *,0x54)+=dt;
 M2C_FIELD(arg1,f32 *,0x50)+=dt;
 time=M2C_FIELD(arg1,f32 *,0x50);
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x60);
 if((s32)ABDA_SWAP32(raw)==1 && time>=M2C_FIELD(arg0,f32 *,0xA8))
 M2C_FIELD(arg1,f32 *,0x50)=time-M2C_FIELD(arg0,f32 *,0xA8);
 else M2C_FIELD(arg1,f32 *,0x50)=M2C_FIELD(arg0,f32 *,0xA8);
 fn_803A12B0(a,(u8 *)arg1+0x20,dt);
 fn_803A11D0((u8 *)arg1+0x30,(u8 *)arg1+0x30,a);
 fn_803A12B0(b,(u8 *)arg1+0x30,dt);
 fn_803A11D0((u8 *)arg1+0x40,(u8 *)arg1+0x40,b);
 }
}
#pragma global_optimizer reset
s32 fn_8003C5A4(void *arg0, void *arg1, f32 farg0) {
    f32 fn_803A1194();
    extern const f32 lbl_805711C0;
    u32 raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC8);
    s32 type = ABDA_SWAP32(raw);
    switch (type) {
    case 0:
        M2C_FIELD(arg1, f32 *, 0x58) -= farg0;
        if (M2C_FIELD(arg1, f32 *, 0x58) <= lbl_805711C0) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x30) >= M2C_FIELD(arg1, f32 *, 0x58)) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x30) <= M2C_FIELD(arg1, f32 *, 0x58)) {
            M2C_FIELD(arg1, s32 *, 0x6C) = 1;
            return 1;
        }
        break;
    }
    return 0;
}

void fn_8003C680(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_805711C0;
    extern const f32 lbl_805711C8;
    f32 *p;

    p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x5C), void ***, 4), f32 **, 4);
    SetVec4_80031B38(arg1, M2C_FIELD(arg0, f32 *, 0xB4) * farg0 + SwapF32p_8004747C(&p[1]), M2C_FIELD(arg0, f32 *, 0xB8) * farg0 + SwapF32p_8004747C(&p[2]), lbl_805711C0, lbl_805711C8);
}

void *fn_8003C6F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
extern M2C_UNK lbl_803E5C58[16];
extern const f32 lbl_80571230;
void *data; u32 raw;
fn_80022978(arg0);
M2C_FIELD(arg0,void **,4)=lbl_803E5C58;
data=M2C_FIELD(arg0,void **,0x2C);
M2C_FIELD(arg0,u32 *,0x14)|=0x40;
M2C_FIELD(arg0,s32 *,0x94)=0;
M2C_FIELD(arg0,s32 *,0x98)=0;
M2C_FIELD(arg0,s32 *,0x9C)=0;
M2C_FIELD(arg0,s32 *,0xA0)=0;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,s32 *,0x7C)=0;
M2C_FIELD(arg0,s32 *,0x80)=3;
M2C_FIELD(arg0,f32 *,0x5C)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x60)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x64)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x54)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x58)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x68)=lbl_80571230;
M2C_FIELD(arg0,f32 *,0x6C)=lbl_80571230;
raw=M2C_FIELD(data,u32 *,0x3C);
if((s32)ABDA_SWAP32(raw)!=1 || (raw=*M2C_FIELD(data,u32 **,0x40),ABDA_SWAP32(raw)>=2)) return arg0;
M2C_FIELD(arg0,u32 *,0)|=0x40000000;
return arg0;
}

void *fn_8003C7E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_8003C850();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E5C58[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5C58;
        fn_8003C850(arg0, lbl_803E5C58);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8003C850(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0xA4);

    if (child != NULL) {
        DeleteObj10(child);
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x98), 0);
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}

void fn_8003C8C8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003C6F8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA8);
    if (ptr != NULL) {
        fn_8003C6F8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003C928(void) {
    return 0x67;
}

#pragma opt_common_subs off
void fn_8003CF78(void *arg0,s32 arg1,f32 dt) {
 void *fn_8003F614(void*);
 void fn_8003F64C(void*);
 void fn_8003D2D0(void*,void*,s32);
 s32 fn_80381544(f32);
 M2C_UNK fn_803A1018(f32*,f32*,f32*);
 void fn_803A1100(s32,s32);
 extern s32 lbl_805709A0;
 extern const f32 lbl_80571230;
 extern const f32 lbl_80571234;
 f32 total; f32 limit0,limit1;
 f32 vec[4]; u32 u0; f32 v0; u32 u1; f32 v1; u32 u2; f32 v2;
 f32 t; f32 one,zero;
 void *p; s32 i; u32 raw; u32 raw2; void *p2;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 
 M2C_FIELD(arg0,f32*,0x50)=dt;
 
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x54)+=dt;
 M2C_FIELD(arg0,f32*,0x58)+=dt;
 limit0=ReadSwapF32(&M2C_FIELD(p,f32*,0x54));
 if(M2C_FIELD(arg0,f32*,0x54)>=limit0) {
 raw=M2C_FIELD(p,u32*,0x5C);
 if((s32)ABDA_SWAP32(raw)==2) {
 limit1=ReadSwapF32(&M2C_FIELD(p,f32*,0x60));
 if(M2C_FIELD(arg0,f32*,0x58)>=limit1) goto done;
 }
 p2=M2C_FIELD(arg0,void**,0x2C);
 raw2=M2C_FIELD(p2,u32*,0x5C);
 if((s32)ABDA_SWAP32(raw2)==1) {
 
 if(M2C_FIELD(arg0,s32*,0x7C)>=fn_80381544(ReadSwapF32(&M2C_FIELD(p2,f32*,0x60)))) goto done;
 }
 for(i=0;i<(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x58));i++)
 fn_8003D2D0(arg0,fn_8003F614(arg0),arg1);
 M2C_FIELD(arg0,f32*,0x54)=lbl_80571230;
 }
done:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x6C);
 if((s32)ABDA_SWAP32(raw)>=1) {
 p=M2C_FIELD((void*)lbl_805709A0,void**,0x24);
 fn_803A1240(vec,(u8*)p+0xD0,(u8*)p+0xC0);
 M2C_FIELD(arg0,f32*,0x40)=lbl_80571230;
 M2C_FIELD(arg0,f32*,0x44)=lbl_80571234;
 M2C_FIELD(arg0,f32*,0x48)=lbl_80571230;
 M2C_FIELD(arg0,f32*,0x4C)=lbl_80571234;
 fn_803A1018((f32*)((u8*)arg0+0x30),vec,(f32*)((u8*)arg0+0x40));
 fn_803A1018((f32*)((u8*)arg0+0x40),(f32*)((u8*)arg0+0x30),vec);
 fn_803A1100((s32)((u8*)arg0+0x30),(s32)((u8*)arg0+0x30));
 fn_803A1100((s32)((u8*)arg0+0x40),(s32)((u8*)arg0+0x40));
 }
 fn_8003F64C(arg0);
 }
}
#pragma opt_common_subs reset

void fn_8003D178(void) {
    M2C_UNK fn_8003C850();
    fn_8003C850();
}

#pragma push
void fn_8003D17C(void *arg0, void *arg1) {
 s32 fn_800241D8(void*);
 void fn_8003EC04(void*,void*,void*,f32);
 M2C_UNK fn_8036E2B0(void);
 M2C_UNK fn_8036E3A4(void);
 M2C_UNK fn_8036E4CC(s32,s32);
 M2C_UNK fn_8036E4D0(s32,u32);
 M2C_UNK fn_8036E664(s32);
 M2C_UNK fn_8036E948(void);
 M2C_UNK fn_8036E954(void);
 M2C_UNK fn_8039E270(void*,void*);
 M2C_UNK fn_8039E28C(void*);
 extern const f32 lbl_80571230;
 f32 saved[12];
 void *p;
 s32 result;
 u32 raw;
 if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 if(M2C_FIELD(arg0,void**,0x9C)) goto draw;
 return;
 draw:
 result=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
 M2C_FIELD(arg0,s32*,0x94)=result;
 if(!result) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return;}
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
 if((s32)ABDA_SWAP32(raw)==1 && arg1) {fn_8039E270(saved,arg1);fn_8039E28C(arg1);}
 fn_8036E2B0();
 fn_8036E4CC(0x13,1);
 fn_8036E4D0(M2C_FIELD(arg0,s32*,0x94),M2C_FIELD(arg0,s32*,0x78));
 fn_8036E664(M2C_FIELD(arg0,s32*,0x80));
 fn_8036E948();
 for(p=M2C_FIELD(arg0,void**,0x9C);p;p=M2C_FIELD(p,void**,0x58))
 fn_8003EC04(arg0,p,arg1,M2C_FIELD(arg0,f32*,0x50));
 fn_8036E954();
 fn_8036E3A4();
 M2C_FIELD(arg0,f32*,0x50)=lbl_80571230;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
 if((s32)ABDA_SWAP32(raw)==1 && arg1) fn_8039E270(arg1,saved);
 }
#pragma pop
}
f32 fn_8003E13C(f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

void fn_8003E804(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % M2C_FIELD(arg0, s32 *, 0x8C));
    b = fn_80381560(arg1 / M2C_FIELD(arg0, s32 *, 0x8C));
    arg2[0] = a * M2C_FIELD(arg0, f32 *, 0x68);
    arg3[0] = b * M2C_FIELD(arg0, f32 *, 0x6C);
    arg2[1] = arg2[0] + M2C_FIELD(arg0, f32 *, 0x68);
    arg3[1] = arg3[0] + M2C_FIELD(arg0, f32 *, 0x6C);
}

void fn_8003E8BC(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
    void fn_8003E804(void *, s32, f32 *, f32 *);
    s32 i;

    switch (M2C_FIELD(arg0, s32 *, 0x88)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x48)++;
        if (M2C_FIELD(arg1, s32 *, 0x48) > (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0))
            || M2C_FIELD(arg1, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x84)) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)--;
            }
        }
        break;
    case 1:
        M2C_FIELD(arg1, s32 *, 0x48)++;
        if (M2C_FIELD(arg1, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x84)) {
            M2C_FIELD(arg1, s32 *, 0x48) = 0;
        }
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i == (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0)) + 1) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)--;
            }
        }
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 0x48)--;
        if (M2C_FIELD(arg1, s32 *, 0x48) < 0) {
            M2C_FIELD(arg1, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x84) - 1;
        }
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i == (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0)) - 1) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)++;
            }
        }
        break;
    case 3:
        M2C_FIELD(arg1, s32 *, 0x48)--;
        i = M2C_FIELD(arg1, s32 *, 0x48);
        if (i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xE0))) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xD0)) != 0) {
                M2C_FIELD(arg1, s32 *, 0x48) = (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xDC));
            } else {
                M2C_FIELD(arg1, s32 *, 0x48)++;
            }
        }
        break;
    }
    fn_8003E804(arg0, M2C_FIELD(arg1, s32 *, 0x48), arg2, arg3);
}

void fn_8003EB0C(void *arg0, Unk8003EB0C *arg1, f32 dt) {
void fn_8003EFA8(void *, void *, f32); void fn_803A12B0(void *, void *, f32); M2C_UNK fn_803A11D0();
Vec4_8003EB0C a; Vec4_8003EB0C b; f32 x; u32 raw;
fn_8003EFA8(arg0, arg1, dt);
if (arg1->unk50 == 0) {
arg1->unk34 += dt;
x = arg1->unk30 += dt;
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x44);
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))) == 1 && x >= M2C_FIELD(arg0, f32 *, 0x5C)) {
arg1->unk30 = x - M2C_FIELD(arg0, f32 *, 0x5C);
} else {
arg1->unk30 = M2C_FIELD(arg0, f32 *, 0x5C);
}
fn_803A12B0(&a, &arg1->pos, dt);
fn_803A11D0(&arg1->vel, &arg1->vel, &a);
fn_803A12B0(&b, &arg1->vel, dt);
fn_803A11D0(&arg1->acc, &arg1->acc, &b);
}
}

void fn_8003EFA8(void *arg0,void *arg1,f32 dt){
 f32 fn_803A1194(void *);
 extern const f32 lbl_80571230;
 u32 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0xac);
 switch((s32)ABDA_SWAP32(raw)){
 case 0:
 M2C_FIELD(arg1,f32 *,0x38)-=dt;
 if(M2C_FIELD(arg1,f32 *,0x38)<=lbl_80571230) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 case 1:
 if(fn_803A1194((u8 *)arg1+0x10)>=M2C_FIELD(arg1,f32 *,0x38)) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 case 2:
 if(fn_803A1194((u8 *)arg1+0x10)<=M2C_FIELD(arg1,f32 *,0x38)) M2C_FIELD(arg1,s32 *,0x50)=1;
 break;
 }
}

#pragma opt_common_subs off
s32 fn_8003F070(void *arg0) {
 s32 fn_8039E1C8(s32);
 u32 lo0,hi0,lo1,hi1,lo2,hi2,lo3,hi3;
 s32 bound; s32 result;
 void *p;
 s32 mode=M2C_FIELD(arg0,s32*,0x88);
 switch(mode) { case 0:
 p=M2C_FIELD(arg0,void**,0x2C); lo0=M2C_FIELD(p,u32*,0xDC); hi0=M2C_FIELD(p,u32*,0xE0);
 result=fn_8039E1C8(ABDA_SWAP32(hi0)-ABDA_SWAP32(lo0)+1); result+=(s32)ABDA_SWAP32(lo0); return result;
 case 1:
 p=M2C_FIELD(arg0,void**,0x2C); lo1=M2C_FIELD(p,u32*,0xDC); hi1=M2C_FIELD(p,u32*,0xE0);
 result=ABDA_SWAP32(lo1)+fn_8039E1C8(ABDA_SWAP32(hi1)+(M2C_FIELD(arg0,s32*,0x84)-ABDA_SWAP32(lo1))+1);
 bound=M2C_FIELD(arg0,s32*,0x84);
 if(result>=bound) return result-bound;
 return result;
 case 2:
 p=M2C_FIELD(arg0,void**,0x2C); lo2=M2C_FIELD(p,u32*,0xE0); hi2=M2C_FIELD(p,u32*,0xDC);
 result=ABDA_SWAP32(lo2)+fn_8039E1C8(ABDA_SWAP32(hi2)+(M2C_FIELD(arg0,s32*,0x84)-ABDA_SWAP32(lo2))+1);
 bound=M2C_FIELD(arg0,s32*,0x84);
 if(result>=bound) return result-bound;
 return result;
 case 3:
 p=M2C_FIELD(arg0,void**,0x2C); lo3=M2C_FIELD(p,u32*,0xE0); hi3=M2C_FIELD(p,u32*,0xDC);
 result=fn_8039E1C8(ABDA_SWAP32(hi3)-ABDA_SWAP32(lo3)+1); result+=(s32)ABDA_SWAP32(lo3); return result;
 }
 return 1;
}
#pragma opt_common_subs reset

void fn_8003F57C(void *arg0) {
    s32 off;
    s32 i;
    u8 *base;
    u32 raw;

    for (i = 0, off = 0; raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50), i < (s32) ABDA_SWAP32(raw); off += 0x5C, i++) {
        if (i == (s32) ABDA_SWAP32(raw) - 1) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98) + off, s32 *, 0x58) = 0;
        } else {
            base = M2C_FIELD(arg0, u8 **, 0x98);
            M2C_FIELD(base + off, void **, 0x58) = base + (u32) (i + 1) * 0x5C;
        }
    }
    M2C_FIELD(arg0, void **, 0xA0) = M2C_FIELD(arg0, void **, 0x98);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

void *fn_8003F614(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x58);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0xA0) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0xA0) = NULL;
        }
    }
    return temp_r4;
}

void fn_8003F64C(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0x9C);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x50) != 0) {
            t = M2C_FIELD(p, void **, 0x54);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x58) = M2C_FIELD(p, void **, 0x58);
            }
            t = M2C_FIELD(p, void **, 0x58);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x54) = M2C_FIELD(p, void **, 0x54);
            }
            if (p == M2C_FIELD(arg0, void **, 0x9C)) {
                if (M2C_FIELD(p, void **, 0x58) != NULL) {
                    M2C_FIELD(arg0, void **, 0x9C) = M2C_FIELD(p, void **, 0x58);
                } else {
                    M2C_FIELD(arg0, void **, 0x9C) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x58);
            M2C_FIELD(cur, void **, 0x58) = M2C_FIELD(arg0, void **, 0xA0);
            M2C_FIELD(arg0, void **, 0xA0) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x58);
        }
    }
}

void fn_8003F9D0(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_80571230;
    extern const f32 lbl_80571234;
    void *p;
    f32 y;
    f32 x;

    p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x40), void ***, 4), void **, 4);
    y = M2C_FIELD(arg0, f32 *, 0x74) * farg0 + SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 8));
    x = M2C_FIELD(arg0, f32 *, 0x70) * farg0 + SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 4));
    SetVec4_80046DF0(arg1, x, y, lbl_80571230, lbl_80571234);
}

void *fn_8003FA48(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 f32 fn_8039E128(f32);
 extern M2C_UNK lbl_803E5C98[16];
 extern const f32 lbl_805712A8;

 fn_80022978(arg0);
 M2C_FIELD(arg0, void **, 4) = lbl_803E5C98;
 M2C_FIELD(arg0, u32 *, 0x14) = M2C_FIELD(arg0, u32 *, 0x14) | 0x40;
 M2C_FIELD(arg0, s32 *, 0x30) = 0;
 M2C_FIELD(arg0, s32 *, 0x34) = 0;
 M2C_FIELD(arg0, s32 *, 0x38) = 0;
 M2C_FIELD(arg0, s32 *, 0x3C) = 0;
 M2C_FIELD(arg0, s32 *, 0x40) = 0;
 M2C_FIELD(arg0, s32 *, 0x44) = 0;
 M2C_FIELD(arg0, s32 *, 0x48) = 0;
 M2C_FIELD(arg0, s32 *, 0x4C) = 0;
 M2C_FIELD(arg0, f32 *, 0x50) = lbl_805712A8;
 M2C_FIELD(arg0, f32 *, 0x54) =
     fn_8039E128(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)) -
                   SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4))) +
     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
 return arg0;
}

f32 fn_8003FB24(const f32 *arg0) {
    return SwapF32_8004747C(*arg0);
}

void *fn_8003FB48(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    extern M2C_UNK lbl_803E5C98[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5C98;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8003FBD4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003FA48(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8003FA48(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8003FC34(void) {
    return 0x68;
}

void fn_8003FC3C(void *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    s32 fn_800241D8(void *);
    M2C_UNK fn_8036AF20(s32, s32);
    extern s32 lbl_8056FDA0;
    s32 alloc;
    s32 tmp;
    s32 off;
    s16 i;
    void *q;

    alloc = fn_8037D2CC(lbl_8056FDA0,
                        ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) * 0xC0, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = alloc;
    if (alloc != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) =
            (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20));
        for (i = 0, off = 0;
             (s32) i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0));
             i++, off += 0xC0) {
            M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x40) + off, s32 *, 0x24) = 0;
        }
        q = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(q, s32 *, 0x20);
        tmp = fn_800241D8(q);
        M2C_FIELD(arg0, s32 *, 0x3C) = tmp;
        if (tmp != 0) {
            fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x38), tmp);
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

u32 fn_8003FD4C(u32 *arg0) {
    u32 x = *arg0;

    return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
}

void fn_80040404(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)((void *) arg0, (void *) arg0, (void *) arg1);
}

void fn_80040410(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void fn_80040420(void) {
    f32 fn_803A1194();
    fn_803A1194();
}

s32 fn_80040708(void) {
    extern s32 lbl_805709A0;
    return lbl_805709A0;
}

#pragma dont_inline on
void fn_80040710(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80040750(void) {

}

s32 fn_80041550(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

void fn_80041558(void) {
    M2C_UNK fn_803A1240();
    fn_803A1240();
}

void fn_8004155C(s32 arg0) {
    void fn_803A1100(s32, s32);

    fn_803A1100(arg0, arg0);
}

void fn_80041564(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    extern const f32 lbl_805712B8;

    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_805712B8;
}

void fn_8004157C(void) {
    M2C_UNK fn_803A1018();
    fn_803A1018();
}

void fn_80041580(s32 arg0, f32 farg0) {
    void fn_803A12B0(void *, void *, f32);

    fn_803A12B0((void *) arg0, (void *) arg0, farg0);
}

void fn_80041588(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_80041590(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0) += M2C_FIELD(arg1, const f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) += M2C_FIELD(arg1, const f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) += M2C_FIELD(arg1, const f32 *, 8);
}

void fn_800415C4(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + farg1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + farg2);
}

void fn_800415EC(s32 arg0) {
    void fn_803A1100(s32, s32);

    fn_803A1100(arg0, arg0);
}

f32 fn_800415F4(f32 farg0, f32 farg1) {
    f32 fn_8039E128(f32);
    f32 temp_f0;

    if (farg1 == farg0) {
        return farg1;
    }
    if (farg1 < farg0) {
        temp_f0 = farg0;
        farg0 = farg1;
        farg1 = temp_f0;
    }
    return farg0 + fn_8039E128(farg1 - farg0);
}

void fn_80041654(void *arg0) {
    extern const f32 lbl_805712A8;
    extern const f32 lbl_805712B8;

    M2C_FIELD(arg0, f32 *, 8) = lbl_805712A8;
    M2C_FIELD(arg0, f32 *, 4) = lbl_805712A8;
    M2C_FIELD(arg0, f32 *, 0) = lbl_805712A8;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_805712B8;
}

s32 fn_80041670(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8039E1C8(s32);
    s32 temp_r0;

    if (arg2 == arg1) {
        return arg2;
    }
    if (arg2 < arg1) {
        temp_r0 = arg1;
        arg1 = arg2;
        arg2 = temp_r0;
    }
    return arg1 + fn_8039E1C8(arg2 - arg1);
}

#pragma dont_inline on
M2C_UNK fn_800416C4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5CD8[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5CD8;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80041708(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80041760(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800416C4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_800416C4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800417C0(void) {
    return 0x3C;
}

#pragma global_optimizer off
void fn_800417C8(void *arg0){
 s32 divisor;
 void *header=M2C_FIELD(arg0,void **,0x28);
 s32 count=M2C_FIELD(header,u16 *,0x54);
 s32 equal, delta;
 u32 a,b;
 void *p;
 if(count>1U){
 p=M2C_FIELD(arg0,void **,0x2c);
 divisor=count-1;
 a=M2C_FIELD(p,u32 *,4);
 b=M2C_FIELD(p,u32 *,8);
 equal=ABDA_SWAP32(a)==ABDA_SWAP32(b);
 if(equal) divisor=count;
 if(equal) delta=0x10000;
 else delta=ABDA_SWAP32(b)-ABDA_SWAP32(a);
 M2C_FIELD(arg0,s32 *,0x30)=ABDA_SWAP32(a)+delta*M2C_FIELD(header,u16 *,0x56)/divisor;
 }
}

#pragma global_optimizer on
#pragma dont_inline off
void fn_8004188C(void *arg0,void *arg1,f32 farg0) {
f32 fn_8039DFF4(s32);
M2C_UNK fn_8039E338(s32,s32,s32);
void fn_8039E97C(void *,void *,s32);
void fn_8039E9C0(void *,void *,s32);
void fn_8039EA04(void *,void *,s32);
Vec4_8003EB0C v, a,b,c;
f32 scale,sine,cosine;
scale=farg0*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC));
if(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x10))) {
switch(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0))) {
case 0:
fn_8039E97C(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&a)[2]=0; ((u32*)&a)[0]=0; ((u32*)&a)[1]=0; ((u32*)&a)[3]=0; a.z=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&a); break;
case 1:
fn_8039E9C0(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&b)[2]=0; ((u32*)&b)[0]=0; ((u32*)&b)[1]=0; ((u32*)&b)[3]=0; b.z=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&b); break;
case 2:
fn_8039EA04(arg1,arg1,M2C_FIELD(arg0,s32*,0x30));
((u32*)&c)[0]=0; ((u32*)&c)[1]=0; ((u32*)&c)[2]=0; ((u32*)&c)[3]=0; c.x=scale;
fn_8039E338((s32)arg1,(s32)arg1,(s32)&c); break;
}
} else {
sine=scale*fn_8039DFA8(M2C_FIELD(arg0,s32*,0x30));
cosine=scale*fn_8039DFF4(M2C_FIELD(arg0,s32*,0x30));
switch(abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0))) {
case 0: v.x=0.0f; v.y=sine; v.z=cosine; v.w=1.0f; break;
case 1: v.x=sine; v.y=0.0f; v.z=cosine; v.w=1.0f; break;
case 2: v.x=cosine; v.y=sine; v.z=0.0f; v.w=1.0f; break;
}
fn_8039E338((s32)arg1,(s32)arg1,(s32)&v);
}
}
/* vtable setup for lbl_803E5D18 */
M2C_UNK fn_80041AA0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5D18[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E5D18;
    return (M2C_UNK) arg0;
}

void *fn_80041ADC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80041B34(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80041AA0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80041AA0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80041B94(void) {
    return 0x3D;
}

void fn_80041B9C(void *arg0) {
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A1308();
    f32 fn_80381588(u32);
    extern const f32 lbl_805712D8, lbl_805712DC;
    void *data;
    Vec4_80048EF0 a;
    Vec4_80048EF0 b;
    Vec4_80048EF0 f;
    Vec4_80048EF0 d;
    Vec4_80048EF0 c;
    Vec4_80048EF0 e;
    void *obj;
    u16 count;
    u16 cnt2;

    data = M2C_FIELD(arg0, void **, 0x2C);
    {
        f32 z;
        f32 y;
        f32 x;
        z = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x8));
        y = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x4));
        x = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x0));
        a.x = x;
        a.y = y;
        a.z = z;
        a.w = lbl_805712D8;
    }
    {
        f32 z;
        f32 y;
        f32 x;
        z = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x14));
        y = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0x10));
        x = SwapF32p_8004747C(&M2C_FIELD(data, f32 *, 0xC));
        b.x = x;
        b.y = y;
        b.z = z;
        b.w = lbl_805712D8;
    }
    obj = M2C_FIELD(arg0, void **, 0x28);
    count = M2C_FIELD(obj, u16 *, 0x54);
    if (count <= 1) {
        fn_803A11D0(&c, &a, &b);
        d = c;
        fn_803A12B0(&e, &d, lbl_805712DC);
        f = e;
        M2C_FIELD(arg0, f32 *, 0x30) = f.x;
        M2C_FIELD(arg0, f32 *, 0x34) = f.y;
        M2C_FIELD(arg0, f32 *, 0x38) = f.z;
        M2C_FIELD(arg0, f32 *, 0x3C) = f.w;
        return;
    }
    cnt2 = M2C_FIELD(obj, u16 *, 0x56);
    fn_803A1308((u8 *) arg0 + 0x30, &a, &b, fn_80381588(cnt2) / fn_80381588(count - 1));
}

void fn_80041D54(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    fn_8039E338(arg1, arg1, arg0 + 0x30);
}

void *fn_80041D64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E5D78[];
    extern const f32 lbl_805712E0;
    extern const f32 lbl_805712E4;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5D78;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805712E4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805712E4;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_805712E0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805712E4;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void *fn_80041DF0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern s32 lbl_8056FDA0;
    extern u8 lbl_803E5D78[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 4) = lbl_803E5D78;
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x78), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80041E70(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80041D64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x7C);
    if (ptr != NULL) {
        fn_80041D64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80041ED0(void) {
    return 0x3F;
}

void fn_80042718(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
}

void fn_8004277C(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_80042850(void *, void *, void *, void *, void *);
    M2C_UNK fn_8039F828();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A1018();
    M2C_UNK fn_8039F728();
    M2C_UNK fn_8039FB14();
    extern f32 lbl_803E5D68[];
    extern f32 lbl_803E5D58[];
    extern const f32 lbl_805712E0, lbl_805712E4;
    f32 matrix[12];
    f32 result[4];
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 d[4];
    result[0] = lbl_805712E0;
    result[1] = lbl_805712E0;
    result[2] = lbl_805712E0;
    result[3] = lbl_805712E4;
    fn_80042850(arg0, a, lbl_803E5D68, arg1, 0);
    fn_8039F828(matrix, a);
    fn_8039E750(c, matrix, lbl_803E5D58);
    fn_803A1018(d, arg1, arg2);
    fn_80042850(arg0, b, c, d, arg2);
    fn_8039F728(result, b, a);
    fn_8039FB14((u8 *)arg0 + 0x40, result);
}

M2C_UNK fn_80042850(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4) {
f32 fn_8039DF20(f32);
M2C_UNK fn_8039F67C(void *,void *,s32);
M2C_UNK fn_803A1018(void *,void *,void *);
f32 fn_803A10FC(void *,void *);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
extern f32 lbl_803E5D58[4],lbl_803E5D68[4];
extern const f32 lbl_805712E4,lbl_80571310,lbl_80571314,lbl_80571318,lbl_8057131C;
f32 sp48[4],sp38[4],sp28[4],sp18[4],sp8[4];
f32 dot;
f32 value;
fn_803A1100((s32)sp48,(s32)arg2);
fn_803A1100((s32)sp38,(s32)arg3);
dot=fn_803A10FC(sp48,sp38);
if(dot<lbl_80571310) {
if(arg4!=0) {
fn_803A1100((s32)sp28,(s32)arg4);
fn_8039F67C(arg1,sp28,0x8000);
return;
}
value=fn_803A10FC(sp48,lbl_803E5D58);
if(value>lbl_80571314 || value<lbl_80571310) {
fn_8039F67C(arg1,lbl_803E5D68,0x8000);
return;
}
fn_803A1018(sp18,sp48,lbl_803E5D58);
fn_803A1100((s32)sp18,(s32)sp18);
fn_8039F67C(arg1,sp18,0x8000);
return;
}
fn_803A1018(sp8,sp48,sp38);
dot=fn_8039DF20(lbl_80571318*(lbl_805712E4+dot));
fn_803A12B0(arg1,sp8,lbl_805712E4/dot);
M2C_FIELD(arg1,f32 *,0xC)=lbl_8057131C*dot;
}

void fn_800429C0(void *arg0, void *arg1, f32 *axis, s32 angle) {
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);
 M2C_UNK fn_8039E750();
 M2C_UNK fn_8039EB40();
 extern const f32 lbl_805712E0, lbl_805712E4;
 f32 m[3][4];
 u8 tmp[0x30];
 f32 s, t, c, x, y, z;
 x = axis[0];
 y = axis[1];
 z = axis[2];
 c = fn_8039DFF4(angle);
 s = fn_8039DFA8(angle);
 t = lbl_805712E4 - c;
 m[0][0] = t * (x * x) + c;
 m[0][1] = t * (x * y) - z * s;
 m[0][2] = t * (x * z) + y * s;
 m[0][3] = lbl_805712E0;
 m[1][0] = t * (x * y) + z * s;
 m[1][1] = t * (y * y) + c;
 m[1][2] = t * (y * z) - x * s;
 m[1][3] = lbl_805712E0;
 m[2][0] = t * (x * z) - y * s;
 m[2][1] = t * (y * z) + x * s;
 m[2][2] = t * (z * z) + c;
 m[2][3] = lbl_805712E0;
 fn_8039EB40(tmp, m);
 fn_8039E750(arg1, tmp, arg1);
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80042AF4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E5DB8[16];
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5DB8;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_80042B68(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80042BC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80042AF4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_80042AF4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80042C20(void) {
    return 0x3E;
}

void fn_80042C28(s32 *arg0) {
    M2C_UNK fn_80042D48();
    if (!(*arg0 & 0x40000000)) {
        fn_80042D48();
        *arg0 |= 0x10000000;
    }
}

void fn_80042C6C(void *arg0, f32 farg0) {
    M2C_UNK fn_80042D48();
    extern const f32 lbl_80571320;
    s32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, s32 *, 0);
    if (!(flags & 0x40000000)) {
        if (flags & 1) {
            raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
            if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 4 && lbl_80571320 != farg0) {
                fn_80042D48(arg0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0) |= 1;
    }
}

#pragma dont_inline on
void fn_80042CE8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80042D28(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E2A8(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void *fn_8004310C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80043164(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80043004(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80043004(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800431C4(void) {
    return 0x267;
}

void fn_800431CC(void *arg0) {
extern const f32 lbl_80571328, lbl_8057132C;
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
void *o;
u32 raw;
u32 raw2;
if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20)==0) return;
{
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x24)=7;
o=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x20);
M2C_FIELD(o,f32 *,0xAC)=lbl_80571328;
M2C_FIELD(o,f32 *,0xB0)=lbl_80571328;
M2C_FIELD(o,f32 *,0xB4)=lbl_8057132C;
M2C_FIELD(o,f32 *,0xB8)=lbl_8057132C;
raw=*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x30),u32 ***,0x1C)[ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4))];
result=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
raw2=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0);
fn_8036AFA8((void *)M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC)) != 0) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=1;
}
}
}

#pragma global_optimizer off
M2C_UNK fn_80043300(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
 void fn_80022978(void *);
 void *fn_8001FE80(void *,s32);
 void *data; u32 count; void *found;
 u32 index; void *table; u32 raw;
 fn_80022978(arg0);
 data=M2C_FIELD(arg0,void **,0x28);
 M2C_FIELD(arg0,void **,4)=lbl_803E5E38;
 if(M2C_FIELD(data,s32 *,0x2C)==0) {
 index=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,4);
 table=M2C_FIELD(data,void **,0x30);
 count=M2C_FIELD(table,u32 *,0x18);
 if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
 raw=*M2C_FIELD(table,u32 ***,0x1C)[ABDA_SWAP32(index)];
 found=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,8);
 if((s32)ABDA_SWAP32(raw)<M2C_FIELD(found,s32 *,0x3C)) {
 VBase4_v13(arg0); return (M2C_UNK)arg0;
 }
 }
 }
 M2C_FIELD(arg0,u32 *,0)|=0x40000000;
 return (M2C_UNK)arg0;
}
#pragma global_optimizer reset
void *fn_8004341C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80043474(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043300(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80043300(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800434D4(void) {
    return 0x260;
}

void fn_800434DC(void *arg0) {
extern const f32 lbl_80571330;
extern const f32 lbl_80571334;
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);
void *result;
void *o;
u32 raw;
u32 raw2;
if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) || M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20)==0) return;
{
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x24)=3;
o=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x20);
M2C_FIELD(o,f32 *,0x9C)=M2C_FIELD(arg0,f32 *,0x30);
M2C_FIELD(o,f32 *,0xA0)=lbl_80571330;
o=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x20);
M2C_FIELD(o,f32 *,0xAC)=lbl_80571330;
M2C_FIELD(o,f32 *,0xB0)=lbl_80571330;
M2C_FIELD(o,f32 *,0xB4)=lbl_80571334;
M2C_FIELD(o,f32 *,0xB8)=lbl_80571334;
raw=*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),void **,0x30),u32 ***,0x1C)[ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4))];
result=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
raw2=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0);
fn_8036AFA8((void *)M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC)) != 0) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=1;
}
}
}

void fn_80043624(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80043644(void *arg0) {
    extern const f32 lbl_80571330;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_80571330;
}

void *fn_800436A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800436F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043650(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80043650(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80043758(void) {
    return 0x259;
}

void fn_80043760(void *arg0) {
    void *q2;
    void *p2;
    void *q;
    void *p;
    void *p0;
    u32 raw;
    f32 w;
    f32 a;
    f32 b;
    f32 x;
    f32 y;
    f32 z;

    p0 = M2C_FIELD(arg0, void **, 0x28);
    w = lbl_80571338;
    M2C_FIELD(p0, s32 *, 0x24) = 4;
    p = M2C_FIELD(arg0, void **, 0x28);
    b = M2C_FIELD(arg0, f32 *, 0x30);
    q = M2C_FIELD(p, void **, 0x20);
    a = M2C_FIELD(p, f32 *, 0x1C);
    M2C_FIELD(q, f32 *, 0x9C) = a;
    M2C_FIELD(q, f32 *, 0xA0) = b;
    p2 = M2C_FIELD(arg0, void **, 0x28);
    z = M2C_FIELD(p2, f32 *, 0x18);
    y = M2C_FIELD(p2, f32 *, 0x14);
    q2 = M2C_FIELD(p2, void **, 0x20);
    x = M2C_FIELD(p2, f32 *, 0x10);
    M2C_FIELD(q2, f32 *, 0xAC) = x;
    M2C_FIELD(q2, f32 *, 0xB0) = y;
    M2C_FIELD(q2, f32 *, 0xB4) = z;
    M2C_FIELD(q2, f32 *, 0xB8) = w;
    raw = *M2C_FIELD(arg0, u32 **, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x58) |= 1;
    }
}

void fn_800437E0(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80043800(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_80571338;
}

M2C_UNK fn_8004380C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E5EB8[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5EB8;
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80043864(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800438BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004380C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004380C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004391C(void) {
    return 0x16;
}

#pragma global_optimizer off
void fn_80043924(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 extern const f32 lbl_80571340, lbl_80571344;
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t; f32 time; f32 half; f32 value;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 if(ABDA_SWAP32(raw)!=0) {
 time=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 half=lbl_80571340*time;
 t=half*time;
 value=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 v8=value;
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(lbl_80571344*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(lbl_80571344*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x30)=fn_80381544(lbl_80571344*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x34)=r30;
 M2C_FIELD(arg0,s32*,0x38)=r29;
 }
 M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_80043A54(void *arg0, f32 dt) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 extern const f32 lbl_80571340,lbl_80571344;
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t, next;
 s32 x,y,z;
 x=M2C_FIELD(arg0,s32*,0x30)+M2C_FIELD(arg0,s32*,0x40);
 y=M2C_FIELD(arg0,s32*,0x34)+M2C_FIELD(arg0,s32*,0x44);
 z=M2C_FIELD(arg0,s32*,0x38)+M2C_FIELD(arg0,s32*,0x48);
 M2C_FIELD(arg0,s32*,0x30)=x;
 M2C_FIELD(arg0,s32*,0x34)=y;
 M2C_FIELD(arg0,s32*,0x38)=z;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 next=t+dt;
 v8=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 t=lbl_80571340*(next*next-t*t);
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(lbl_80571344*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(lbl_80571344*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x40)=fn_80381544(lbl_80571344*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x44)=r30;
 M2C_FIELD(arg0,s32*,0x48)=r29;
}

#pragma global_optimizer reset
void fn_80043B9C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80043BDC(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

M2C_UNK fn_80043C04(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E5EF8[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5EF8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80043C50(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80043CA8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043C04(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80043C04(ptr, arg0, arg1, arg2);
    }
}
#pragma dont_inline off

s32 fn_80043D08(void) {
    return 0x15;
}

void fn_80043D10(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 extern const f32 lbl_80571348;
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 v8=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(lbl_80571348*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(lbl_80571348*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x30)=fn_80381544(lbl_80571348*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x34)=r30;
 M2C_FIELD(arg0,s32*,0x38)=r29;
 M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_80043E20(void *arg0, f32 farg0) {
 s32 fn_80381544(f32);
 extern const f32 lbl_80571348;
 u32 b0; f32 v0;
 u32 b4; f32 v4;
 u32 b8; f32 v8;
 if(M2C_FIELD(arg0,u32 *,0)&1) {
 v0=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32 *,48)+=fn_80381544(lbl_80571348*(farg0 * *(f32 *)&b0));
v4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4);
 b4=__lwbrx(&v4,0);
 M2C_FIELD(arg0,s32 *,52)+=fn_80381544(lbl_80571348*(farg0 * *(f32 *)&b4));
v8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8);
 b8=__lwbrx(&v8,0);
 M2C_FIELD(arg0,s32 *,56)+=fn_80381544(lbl_80571348*(farg0 * *(f32 *)&b8));
 }
 M2C_FIELD(arg0,u32 *,0)|=1;
}

#pragma dont_inline on
void fn_80043F1C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80043F5C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void *fn_80043F84(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    void fn_80044504(void *);
    extern u8 lbl_803E5F38[];
    extern const f32 lbl_80571350;
    extern const f32 lbl_80571354;
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5F38;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x68) = lbl_80571350;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80571354;
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80571350;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_80044504(arg0);
    return arg0;
}

void *fn_80044034(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004408C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80043F84(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_80043F84(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800440EC(void) {
    return 0x1E;
}

void fn_800440F4(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571350;
    void *p;
    void *q;
    u32 raw;
    u32 i;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x7C) = fn_80022DB8(arg0, count);
    sum = lbl_80571350;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        raw = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x7C) <= sum)) {
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) fn_80224580(M2C_FIELD(arg0, f32 *, 0x7C), sum) + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

#pragma dont_inline on
void fn_80044490(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_800444D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 0x40000000) {
        return;
    }
    if (flags & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    } else {
    }
}

void fn_80044504(void *arg0) {
    extern const f32 lbl_80571350;
    extern const f32 lbl_80571354;
    void *q;
    void *p;
    u32 u0;
    f32 v0;
    u32 u3;
    f32 v3;
    u32 u2;
    f32 v2;
    u32 u1;
    f32 v1;
    f32 w;
    f32 z;
    f32 y;
    f32 x;

    q = M2C_FIELD(arg0, void **, 0x2C);
    q = M2C_FIELD(q, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x6C);
    q = M2C_FIELD(q, void **, 4);
    p = M2C_FIELD(((void **) q)[M2C_FIELD(arg0, u32 *, 0x70)], void **, 4);
    M2C_FIELD(arg0, void **, 0x74) = p;
    v0 = M2C_FIELD(p, f32 *, 0x10);
    u0 = __lwbrx(&v0, 0);
    w = *(f32 *) &u0;
    M2C_FIELD(arg0, f32 *, 0x78) = w;
    v1 = M2C_FIELD(p, f32 *, 8);
    u1 = __lwbrx(&v1, 0);
    z = *(f32 *) &u1;
    v2 = M2C_FIELD(p, f32 *, 4);
    u2 = __lwbrx(&v2, 0);
    y = *(f32 *) &u2;
    v3 = M2C_FIELD(p, f32 *, 0);
    u3 = __lwbrx(&v3, 0);
    x = *(f32 *) &u3;
    M2C_FIELD(arg0, f32 *, 0x60) = x;
    M2C_FIELD(arg0, f32 *, 0x64) = y;
    M2C_FIELD(arg0, f32 *, 0x68) = z;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80571354;
    if (lbl_80571350 == w) {
        M2C_FIELD(arg0, f32 *, 0x40) = x;
        M2C_FIELD(arg0, f32 *, 0x44) = y;
        M2C_FIELD(arg0, f32 *, 0x48) = z;
        M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571354;
    }
}

void fn_800445E4(void *arg0, s32 arg1, u32 arg2) {
    void fn_80044504(void *);
    void *obj;
    void *base;
    u32 other;
    u32 raw;

    switch (arg1) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x74);
        raw = M2C_FIELD(obj, u32 *, 0x20);
        if ((s32) (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) < 0) {
            return;
        }
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
        other = M2C_FIELD(base, u32 *, 0);
        if ((((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) >= (((other & 0xFF) << 24) | ((other & 0xFF00) << 8) | ((other >> 8) & 0xFF00) | ((other >> 24) & 0xFF))) {
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x70) = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x40);
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x4C);
        fn_80044504(arg0);
        break;
    case 1:
        if ((s32) arg2 < 0) {
            return;
        }
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
        other = M2C_FIELD(base, u32 *, 0);
        if (arg2 >= (((other & 0xFF) << 24) | ((other & 0xFF00) << 8) | ((other >> 8) & 0xFF00) | ((other >> 24) & 0xFF))) {
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x70) = arg2;
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x40);
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x4C);
        fn_80044504(arg0);
        break;
    }
}

#pragma dont_inline on
/* vtable setup for lbl_803E5F78 */
void *fn_800446EC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E5F78[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E5F78;
    return arg0;
}

void *fn_80044728(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80044780(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800446EC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_800446EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800447E0(void) {
    return 0x1F;
}

void fn_800447E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039E29C(s32);
    fn_8039E29C(arg1);
}

M2C_UNK fn_800447F0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    s32 fn_80044D10(void *);
    extern u8 lbl_803E5FB8[];
    extern const f32 lbl_80571360;
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5FB8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80571360;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80044D10(arg0);
    return (M2C_UNK) arg0;
}

void *fn_80044898(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800448F0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800447F0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_800447F0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80044950(void) {
    return 0x1C;
}

void fn_80044958(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571360;
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x6C) = fn_80022DB8(arg0, count);
    sum = lbl_80571360;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x6C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x6C), sum);
            M2C_FIELD(arg0, f32 *, 0x6C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_80044A7C(void *arg0, f32 farg0) {
s32 fn_80044D10(void *);
M2C_UNK fn_803A0F2C(void *,void *,void *);
extern const f32 lbl_80571360;
u32 start,n;
s32 changed;
void *p;
u32 u24; f32 v20;
u32 u1C; f32 v18;
u32 u14; f32 v10;
u32 uC; f32 v8;
f32 remain;
f32 c;
f32 a;
f32 b;
f32 raw;
u32 kind,mode;
if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
start=M2C_FIELD(arg0,u32 *,0x60); changed=0;
while(M2C_FIELD(arg0,f32 *,0x6C)>=M2C_FIELD(arg0,f32 *,0x68)) {
n=M2C_FIELD(M2C_FIELD(arg0,void **,0x64),u32 *,0x1C);
if((__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))==0) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50); return;
}
M2C_FIELD(arg0,f32 *,0x6C)-=M2C_FIELD(arg0,f32 *,0x68);
n=**M2C_FIELD(arg0,u32 ***,0x2C);
if(M2C_FIELD(arg0,u32 *,0x60)==(__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7))-1) M2C_FIELD(arg0,u32 *,0x60)=0;
else M2C_FIELD(arg0,u32 *,0x60)++;
changed|=fn_80044D10(arg0);
if(start==M2C_FIELD(arg0,u32 *,0x60)&&changed==0) { M2C_FIELD(arg0,u32 *,0)|=0x40000000; return; }
}
remain=M2C_FIELD(arg0,f32 *,0x68)-M2C_FIELD(arg0,f32 *,0x6C);
M2C_FIELD(arg0,f32 *,0x6C)=farg0;
p=M2C_FIELD(arg0,void **,0x64);
M2C_FIELD(arg0,f32 *,0x68)=remain;
raw=M2C_FIELD(p,f32 *,0x10);v20=raw; u24=__lwbrx(&v20,0);
if(*(f32*)&u24==lbl_80571360) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50); return;
}
v8=M2C_FIELD(p,f32 *,0x14); uC=__lwbrx(&v8,0); c=*(f32*)&uC;
mode=M2C_FIELD(p,u32 *,0x18);
v10=raw;u14=__lwbrx(&v10,0);b=*(f32*)&u14;
v18=raw;u1C=__lwbrx(&v18,0);a=*(f32*)&u1C-remain;
kind=M2C_FIELD(p,u32 *,0xC);
fn_800232F0(arg0,(__rlwimi((kind>>8)&0xFF00,kind,8,24,31)|__rlwimi((kind<<8)&0xFF0000,kind,24,0,7)),(__rlwimi((mode>>8)&0xFF00,mode,8,24,31)|__rlwimi((mode<<8)&0xFF0000,mode,24,0,7)),a,b,c);
fn_803A0F2C((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50);
}
}

#pragma dont_inline on
void fn_80044CA8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80044CE8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

s32 fn_80044D10(void *arg0) {
s32 fn_80381544(f32);
extern const f32 lbl_80571360,lbl_80571364;

s32 y,z,x;
void *root=*M2C_FIELD(arg0,void ***,0x2C);
M2C_FIELD(arg0,Vec4_80048EF0 *,0x40)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50);
M2C_FIELD(arg0,void **,0x64)=M2C_FIELD(M2C_FIELD(root,void ***,4)[M2C_FIELD(arg0,s32 *,0x60)],void **,4);
M2C_FIELD(arg0,f32 *,0x68)=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x64),f32 *,0x10));
SetInt3_80044D10(&M2C_FIELD(arg0,s32 *,0x50),
fn_80381544(lbl_80571364 * ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x64),f32 *,0))),
fn_80381544(lbl_80571364 * ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x64),f32 *,4))),
fn_80381544(lbl_80571364 * ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x64),f32 *,8))));
if(lbl_80571360==M2C_FIELD(arg0,f32 *,0x68)) {
M2C_FIELD(arg0,Vec4_80048EF0 *,0x30)=M2C_FIELD(arg0,Vec4_80048EF0 *,0x50);
return 0;
}
return 1;
}

#pragma push
#pragma global_optimizer off
void fn_80044E5C(void *arg0,s32 arg1,s32 arg2) {
 s32 fn_80044D10(void *);
 u32 raw;
 u32 count;
 if(arg1==0) goto first;
 if(arg1==1) goto second;
 return;
 first:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x20);
 if((s32)ABDA_SWAP32(raw)<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count))return;
 M2C_FIELD(arg0,u32*,0x60)=ABDA_SWAP32(raw);
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0x30);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0x34);
 M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg0,s32 *,0x38);
 M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg0,s32 *,0x3C);
 fn_80044D10(arg0);
 return;
 second:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=ABDA_SWAP32(count))return;
 M2C_FIELD(arg0,s32*,0x60)=arg2;
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0x30);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0x34);
 M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg0,s32 *,0x38);
 M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg0,s32 *,0x3C);
 fn_80044D10(arg0);
 return;
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80044F64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E5FF8[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E5FF8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80044FB0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80045008(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80044F64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80044F64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045068(void) {
    return 0x14;
}

void fn_80045070(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80045080(void *arg0, f32 farg0) {
    s32 fn_80381544(f32);
    extern const f32 lbl_80571368;
    u32 b0;
    f32 v0;
    u32 b4;
    f32 v4;
    u32 b8;
    f32 v8;
    s32 r30;
    s32 r31;

    v8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8);
    b8 = __lwbrx(&v8, 0);
    r30 = fn_80381544(lbl_80571368 * (farg0 * *(f32 *) &b8));
    v4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4);
    b4 = __lwbrx(&v4, 0);
    r31 = fn_80381544(lbl_80571368 * (farg0 * *(f32 *) &b4));
    v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x0);
    b0 = __lwbrx(&v0, 0);
    M2C_FIELD(arg0, s32 *, 0x30) = fn_80381544(lbl_80571368 * (farg0 * *(f32 *) &b0));
    M2C_FIELD(arg0, s32 *, 0x34) = r31;
    M2C_FIELD(arg0, s32 *, 0x38) = r30;
}

void fn_80045164(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_800451A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

M2C_UNK fn_800451CC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6038[];
    extern const f32 lbl_80571370;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6038;
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80571370;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80571370;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80571370;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571374;
    return (M2C_UNK) arg0;
}

void *fn_80045230(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80045288(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800451CC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_800451CC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800452E8(void) {
    return 0x19;
}

void fn_800452F0(void *arg0) {
void fn_800455E8(void *); f32 fn_80022DB8(void *,u32); s32 fn_80381544(f32);
extern const f32 lbl_80571378; extern const f32 lbl_8057137C;
f32 t; f32 s; s32 y; s32 z; u32 raw;
fn_800455E8(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
if ((((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))) != 0) {
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
s=lbl_80571378*t*t;
z=fn_80381544(lbl_8057137C*(M2C_FIELD(arg0,f32 *,0x58)*s));
y=fn_80381544(lbl_8057137C*(M2C_FIELD(arg0,f32 *,0x54)*s));
M2C_FIELD(arg0,s32 *,0x30)=fn_80381544(lbl_8057137C*(M2C_FIELD(arg0,f32 *,0x50)*s));
M2C_FIELD(arg0,s32 *,0x34)=y;
M2C_FIELD(arg0,s32 *,0x38)=z;
}
M2C_FIELD(arg0,s32 *,0)|=0x10000000;
}

void fn_800453E0(void *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_800455E8(void *);
s32 fn_80381544(f32);
void fn_803A12B0(void *, void *, f32);
extern const f32 lbl_80571370, lbl_80571378, lbl_8057137C;
Vec4_80048EF0 out, mid, a, b;
s32 y,z;
f32 v;
u32 raw;
f32 t,t2;
if (M2C_FIELD(arg0,u32 *,0)&1) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
if ((s32)((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==3 && lbl_80571370!=farg0) fn_800455E8(arg0);
z=M2C_FIELD(arg0,s32 *,0x38)+fn_80381544(lbl_8057137C*(v=M2C_FIELD(arg0,f32 *,0x48)));
y=M2C_FIELD(arg0,s32 *,0x34)+fn_80381544(lbl_8057137C*(v=M2C_FIELD(arg0,f32 *,0x44)));
M2C_FIELD(arg0,s32 *,0x30)+=fn_80381544(lbl_8057137C*(v=M2C_FIELD(arg0,f32 *,0x40)));
M2C_FIELD(arg0,s32 *,0x34)=y;
M2C_FIELD(arg0,s32 *,0x38)=z;
}
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t=fn_80022DB8(arg0,(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
t2=t+farg0;
fn_803A12B0(&a,(char*)arg0+0x50,lbl_80571378*(t2*t2-t*t));
mid=a;
fn_803A12B0(&b,&mid,farg0);
out=b;
M2C_FIELD(arg0,f32 *,0x40)=out.x;
M2C_FIELD(arg0,f32 *,0x44)=out.y;
M2C_FIELD(arg0,f32 *,0x48)=out.z;
M2C_FIELD(arg0,f32 *,0x4C)=out.w;
M2C_FIELD(arg0,u32 *,0)|=1;
}

#pragma dont_inline on
void fn_80045580(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_800455C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void fn_800455E8(void *arg0) {
    s32 fn_8038155C();
    f32 fn_80045774(void *, s32, f32, f32);
    void *obj;
    void *other;
    u32 raw;
    s32 off = 0;
    s32 kind;
    u32 uE; f32 vE;
    u32 uF; f32 vF;
    u32 uD; f32 vD;
    u32 uC; f32 vC;
    u32 uA; f32 vA;
    u32 uB; f32 vB;
    f32 res54, res58, res50;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    kind = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    switch (kind) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        off += fn_8038155C();
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        off = off + fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        break;
    }
    vB = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14);
    uB = __lwbrx(&vB, 0);
    vA = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8);
    uA = __lwbrx(&vA, 0);
    res58 = fn_80045774(arg0, off + 2, *(f32 *)&uA, *(f32 *)&uB);
    vC = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10);
    uC = __lwbrx(&vC, 0);
    vD = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4);
    uD = __lwbrx(&vD, 0);
    res54 = fn_80045774(arg0, off + 1, *(f32 *)&uD, *(f32 *)&uC);
    vF = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC);
    uF = __lwbrx(&vF, 0);
    vE = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0);
    uE = __lwbrx(&vE, 0);
    res50 = fn_80045774(arg0, off, *(f32 *)&uE, *(f32 *)&uF);
    M2C_FIELD(arg0, f32 *, 0x50) = res50;
    M2C_FIELD(arg0, f32 *, 0x54) = res54;
    M2C_FIELD(arg0, f32 *, 0x58) = res58;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80571374;
}

f32 fn_80045774(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline on
M2C_UNK fn_80045810(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6078[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6078;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_8004585C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800458B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80045810(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80045810(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045914(void) {
    return 0x18;
}

void fn_8004591C(void *arg0) {
void fn_80045B3C(void *); f32 fn_80022DB8(void *,u32); s32 fn_80381544(f32);
extern const f32 lbl_80571380;
f32 t; s32 y; s32 z; u32 raw;
fn_80045B3C(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
z=fn_80381544(lbl_80571380*(M2C_FIELD(arg0,f32 *,0x48)*t));
y=fn_80381544(lbl_80571380*(M2C_FIELD(arg0,f32 *,0x44)*t));
M2C_FIELD(arg0,s32 *,0x30)=fn_80381544(lbl_80571380*(M2C_FIELD(arg0,f32 *,0x40)*t));
M2C_FIELD(arg0,s32 *,0x34)=y;
M2C_FIELD(arg0,s32 *,0x38)=z;
M2C_FIELD(arg0,s32 *,0)|=0x10000000;
}

void fn_800459EC(void *arg0, f32 farg0) {
    void fn_80045B3C(void *);
    s32 fn_80381544(f32);
    extern const f32 lbl_80571380;
    extern const f32 lbl_80571384;
    u32 raw;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 1) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_80571384 != farg0) {
            fn_80045B3C(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x30) + fn_80381544(lbl_80571380 * (M2C_FIELD(arg0, f32 *, 0x40) * farg0));
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + fn_80381544(lbl_80571380 * (M2C_FIELD(arg0, f32 *, 0x44) * farg0));
        M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x38) + fn_80381544(lbl_80571380 * (M2C_FIELD(arg0, f32 *, 0x48) * farg0));
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_80045AD4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80045B14(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void fn_80045B3C(void *arg0) {
    s32 fn_8038155C();
    f32 fn_80045CC8(void *, s32, f32, f32);
    extern f32 lbl_80571388;
    void *obj;
    void *other;
    u32 raw;
    s32 off;
    s32 kind;
    u32 uE;
    f32 vE;
    u32 uF;
    f32 vF;
    u32 uC;
    f32 vC;
    u32 uD;
    f32 vD;
    u32 uA;
    f32 vA;
    u32 uB;
    f32 vB;
    f32 res44;
    f32 res48;
    f32 res40;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        off = off + fn_8038155C();
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        off = off + fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        break;
    }
    vB = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14);
    uB = __lwbrx(&vB, 0);
    vA = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8);
    uA = __lwbrx(&vA, 0);
    res48 = fn_80045CC8(arg0, off + 2, *(f32 *) &uA, *(f32 *) &uB);
    vC = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10);
    uC = __lwbrx(&vC, 0);
    vD = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4);
    uD = __lwbrx(&vD, 0);
    res44 = fn_80045CC8(arg0, off + 1, *(f32 *) &uC, *(f32 *) &uD);
    vF = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC);
    uF = __lwbrx(&vF, 0);
    vE = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0);
    uE = __lwbrx(&vE, 0);
    res40 = fn_80045CC8(arg0, off, *(f32 *) &uE, *(f32 *) &uF);
    M2C_FIELD(arg0, f32 *, 0x40) = res40;
    M2C_FIELD(arg0, f32 *, 0x44) = res44;
    M2C_FIELD(arg0, f32 *, 0x48) = res48;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80571388;
}

f32 fn_80045CC8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_80045D64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    s32 fn_80046294(void *, s32);
    extern u8 lbl_803E60B8[];
    extern const f32 lbl_80571390;
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E60B8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (((raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80571390;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80046294(arg0, 1);
    return (M2C_UNK) arg0;
}

void *fn_80045E10(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80045E68(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80045D64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x78);
    if (ptr != NULL) {
        fn_80045D64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045EC8(void) {
    return 0x1D;
}

void fn_80045ED0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571390;
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x70) = fn_80022DB8(arg0, count);
    sum = lbl_80571390;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x30);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x70) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x70), sum);
            M2C_FIELD(arg0, f32 *, 0x70) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_80045FF4(void *arg0,f32 farg0) {
s32 fn_80046294(void *,s32);
M2C_UNK fn_803A0F2C(void *,void *,void *);
extern const f32 lbl_80571390;
u32 raw,flags,start;
u32 next;
s32 changed;
f32 duration,elapsed,remain,total;
void *data;
flags=M2C_FIELD(arg0,u32*,0);
if(!(flags&0x40000000)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
if((s32)ABDA_SWAP32(raw)==3 && lbl_80571390!=farg0 && (flags&1)) fn_80046294(arg0,0);
changed=0;
start=M2C_FIELD(arg0,u32*,0x60);
M2C_FIELD(arg0,u32*,0)|=1;
while((elapsed=M2C_FIELD(arg0,f32*,0x70))>=(duration=M2C_FIELD(arg0,f32*,0x6C))) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x30);
next=ABDA_SWAP32(raw);
if(next==0) {
M2C_FIELD(arg0,Vec4_80048EF0*,0x30)=M2C_FIELD(arg0,Vec4_80048EF0*,0x50);
return;
}
M2C_FIELD(arg0,f32*,0x70)-=M2C_FIELD(arg0,f32*,0x6C);
raw=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
if(M2C_FIELD(arg0,u32*,0x60)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32*,0x60)=0;
else M2C_FIELD(arg0,u32*,0x60)++;
changed|=fn_80046294(arg0,1);
if(start==M2C_FIELD(arg0,u32*,0x60) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
remain=duration-elapsed;
M2C_FIELD(arg0,f32*,0x6C)=remain;
M2C_FIELD(arg0,f32*,0x70)=farg0;
if(lbl_80571390==(total=M2C_FIELD(arg0,f32*,0x68))) {
M2C_FIELD(arg0,Vec4_80048EF0*,0x30)=M2C_FIELD(arg0,Vec4_80048EF0*,0x50);
return;
}
data=M2C_FIELD(arg0,void**,0x64);
{
u32 kind,mode;
f32 t;
mode=M2C_FIELD(data,u32*,0x2C);
kind=M2C_FIELD(data,u32*,0x18);
t=fn_800232F0(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,M2C_FIELD(arg0,f32*,0x74));
((M2C_UNK (*)(void*,void*,void*,f32))fn_803A0F2C)((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50,t);
}
}
}

void fn_80046220(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

f32 fn_80046558(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma global_optimizer off
#pragma dont_inline on
void fn_800465F4(void *arg0,s32 arg1,s32 arg2) {
 s32 fn_80046294(void *, s32);
 u32 count;
 u32 raw;
 if(arg1 == 0) goto first;
 if(arg1 == 1) goto second;
 return;
 first:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32 *,0x34);
 if((s32)ABDA_SWAP32(raw)<0) return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32 *,0);
 if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
 M2C_FIELD(arg0,u32 *,0x60)=ABDA_SWAP32(raw);
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0x30);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0x34);
 M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg0,s32 *,0x38);
 M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg0,s32 *,0x3C);
 fn_80046294(arg0, 1);
 return;
 second:
 if(arg2<0) return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32 *,0);
 if((u32)arg2>=ABDA_SWAP32(count)) return;
 M2C_FIELD(arg0,s32 *,0x60)=arg2;
 M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg0,s32 *,0x30);
 M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg0,s32 *,0x34);
 M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg0,s32 *,0x38);
 M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg0,s32 *,0x3C);
 fn_80046294(arg0, 1);
 return;
}
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma dont_inline on
M2C_UNK fn_80046704(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E60F8[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E60F8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80046750(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800467A8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80046704(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80046704(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80046808(void) {
    return 0x17;
}

void fn_80046810(s32 *arg0) {
    M2C_UNK fn_80046998();
    fn_80046998();
    *arg0 |= 0x10000000;
}

void fn_80046848(void *arg0, f32 farg0) {
M2C_UNK fn_80046998(); s32 fn_80381544(f32);
extern const f32 lbl_80571398;
extern const f32 lbl_8057139C;
s32 y; s32 z; u32 raw;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
if((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==3 && lbl_80571398!=farg0 && (M2C_FIELD(arg0,u32 *,0)&1)) fn_80046998(arg0);
z=fn_80381544(lbl_8057139C*(M2C_FIELD(arg0,f32 *,0x48)*farg0));
y=fn_80381544(lbl_8057139C*(M2C_FIELD(arg0,f32 *,0x44)*farg0));
M2C_FIELD(arg0,s32 *,0x30)=fn_80381544(lbl_8057139C*(M2C_FIELD(arg0,f32 *,0x40)*farg0));
M2C_FIELD(arg0,s32 *,0x34)=y;
M2C_FIELD(arg0,s32 *,0x38)=z;
M2C_FIELD(arg0,u32 *,0)|=1;
}

void fn_80046930(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80046970(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

f32 fn_80046B24(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline on
M2C_UNK fn_80046BC0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6138[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6138;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void *fn_80046C0C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80046C64(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80046BC0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_80046BC0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80046CC4(void) {
    return 0x1B;
}

void fn_80046CCC(s32 *arg0) {
    M2C_UNK fn_80046DF0();
    M2C_UNK fn_8004726C(s32 *);
    fn_80046DF0();
    fn_8004726C(arg0);
    *arg0 |= 0x10000000;
}

void fn_80046D0C(void *arg0, f32 farg0) {
char *__repair_addr;

    M2C_UNK fn_80046DF0();
    M2C_UNK fn_8004726C(s32 *);
    extern f32 lbl_805713A8;
    u32 raw;
    s32 type;

    if (M2C_FIELD(arg0, u32 *, 0) & 1) {
        raw = M2C_FIELD((__repair_addr = (char *)(M2C_FIELD(arg0, void **, 0x2C))), u32 *, 0x40);
        type = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        if ((type == 3) && (lbl_805713A8 != farg0)) {
            fn_80046DF0();
        }
        fn_8004726C(arg0);
        M2C_FIELD(arg0, u32 *, 0) |= 1;
    }
}

#pragma dont_inline on
void fn_80046D88(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80046DC8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

M2C_UNK fn_80046DF0(void *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    M2C_UNK fn_803A11D0();
    void fn_803A12B0(void *, void *, f32);
    extern f32 lbl_805713AC;
    extern f32 lbl_805713B0;
    Vec4_80048EF0 spD8;
    Vec4_80048EF0 spC8;
    Vec4_80048EF0 spB8;
    Vec4_80048EF0 spA8;
    Vec4_80048EF0 sp98;
    Vec4_80048EF0 sp88;
    s32 tmp;
    s32 off;
    u32 raw;
    void *other;
    s32 r;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x40);
    switch ((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) {
    case 0:
        tmp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        fn_80022D94(arg0);
        r = fn_8038155C();
        off = r + tmp;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        tmp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        r = fn_8038155C(M2C_FIELD(arg0, void **, 0x28), other, M2C_FIELD(other, f32 *, 0x30));
        off = r + tmp;
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805713AC / EvalKey_80046DF0(arg0, off, 0x0);
    tmp = 0;
    M2C_FIELD(&spD8, s32 *, 0) = tmp;
    M2C_FIELD(&spD8, s32 *, 4) = tmp;
    M2C_FIELD(&spD8, s32 *, 8) = tmp;
    M2C_FIELD(&spD8, s32 *, 12) = tmp;
    spD8.x = EvalKey_80046DF0(arg0, off + 1, 0x10);
    spD8.y = EvalKey_80046DF0(arg0, off + 2, 0x20);
    spD8.z = EvalKey_80046DF0(arg0, off + 3, 0x30);
    M2C_FIELD(&spC8, s32 *, 0) = tmp;
    M2C_FIELD(&spC8, s32 *, 4) = tmp;
    M2C_FIELD(&spC8, s32 *, 8) = tmp;
    M2C_FIELD(&spC8, s32 *, 12) = tmp;
    spC8.x = EvalKey_80046DF0(arg0, off + 4, 0x8);
    spC8.y = EvalKey_80046DF0(arg0, off + 5, 0x18);
    spC8.z = EvalKey_80046DF0(arg0, off + 6, 0x28);
    SetExtent_80046DF0(arg0, &spD8, &spC8);
    fn_803A11D0(&sp98, &spC8, &spD8);
    spA8 = sp98;
    fn_803A12B0(&sp88, &spA8, lbl_805713B0);
    spB8 = sp88;
    M2C_FIELD(arg0, f32 *, 0x44) = spB8.x;
    M2C_FIELD(arg0, f32 *, 0x48) = spB8.y;
    M2C_FIELD(arg0, f32 *, 0x4C) = spB8.z;
    M2C_FIELD(arg0, f32 *, 0x50) = spB8.w;
    M2C_FIELD(arg0, f32 *, 0x64) = EvalKey_80046DF0(arg0, off + 7, 0x38);
}

f32 fn_800471D0(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x40);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_8004726C(s32 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805713B8;
    extern f32 lbl_805713BC;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp38;
    Vec4 sp28;
    Vec4 sp18;
    Vec4 sp8;
    void *obj;
    u32 raw;
    s32 z;
    s32 y;
    f32 t;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x44);
    fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    fn_8039DFA8(fn_80381544(lbl_805713B8));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, M2C_FIELD(&sp28, s32 *, 8), M2C_FIELD(&sp28, s32 *, 4), M2C_FIELD(&sp28, s32 *, 0));
    sp38 = sp8;
    t = sp38.z;
    z = fn_80381544(lbl_805713BC * t);
    t = sp38.y;
    y = fn_80381544(lbl_805713BC * t);
    t = sp38.x;
    M2C_FIELD(arg0, s32 *, 0x30) = fn_80381544(lbl_805713BC * t);
    M2C_FIELD(arg0, s32 *, 0x34) = y;
    M2C_FIELD(arg0, s32 *, 0x38) = z;
}

M2C_UNK fn_80047370(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6178[];

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6178;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800473BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80047414(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_80047370(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}
#pragma dont_inline off
s32 fn_80047474(void) {
    return 0x1A;
}

void fn_8004747C(void *arg0) {
    f32 fn_8039DF18(f32);
    extern f32 lbl_805713C0;
    extern f32 lbl_805713C4;
    extern f32 lbl_805713C8;
    f32 a, b;
    f32 res2, res1, res3;
    f32 sumA, sumB, sumC;
    f32 half, z;
    void *data;

    data = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805713C0 / SwapF32_8004747C(*(f32 *)data);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x18));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x14));
    res1 = lbl_805713C4 * fn_8039DF18(b - a);
    data = M2C_FIELD(arg0, void **, 0x2C);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x10));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0xC));
    res2 = lbl_805713C4 * fn_8039DF18(b - a);
    data = M2C_FIELD(arg0, void **, 0x2C);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x8));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x4));
    res3 = lbl_805713C4 * fn_8039DF18(b - a);
    half = lbl_805713C4;
    z = lbl_805713C8;
    M2C_FIELD(arg0, f32 *, 0x58) = res2;
    M2C_FIELD(arg0, f32 *, 0x54) = res3;
    M2C_FIELD(arg0, f32 *, 0x5C) = res1;
    M2C_FIELD(arg0, f32 *, 0x60) = z;
    data = M2C_FIELD(arg0, void **, 0x2C);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x18));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x14));
    sumA = half * (b + a);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x10));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0xC));
    sumB = half * (b + a);
    a = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x8));
    b = SwapF32_8004747C(M2C_FIELD(data, f32 *, 0x4));
    sumC = half * (b + a);
    M2C_FIELD(arg0, f32 *, 0x48) = sumB;
    M2C_FIELD(arg0, f32 *, 0x4C) = sumA;
    M2C_FIELD(arg0, f32 *, 0x50) = z;
    M2C_FIELD(arg0, f32 *, 0x44) = sumC;
    M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
}

#pragma global_optimizer reset
M2C_UNK fn_80047690(s32 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805713CC;
    Vec4_8003EB0C sp40, sp30, sp20, sp10;
    u32 spC;
    f32 sp8;
    void *obj;
    u32 raw;
    s32 z;
    s32 y;
    f32 t;
    f32 scale;
    f32 base;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x20);
    t = fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C);
    spC = __lwbrx(&sp8, 0);
    scale = M2C_FIELD(arg0, f32 *, 0x40);
    base = *(f32 *)&spC;
    fn_8039DFA8(fn_80381544(lbl_805713CC * (scale * t + base)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp20, (char *)arg0 + 0x54);
    sp30 = sp20;
    fn_803A11D0(&sp10, (char *)arg0 + 0x44, &sp30, M2C_FIELD(&sp30,s32 *,8), M2C_FIELD(&sp30,s32 *,4), M2C_FIELD(&sp30,s32 *,0));
    sp40 = sp10;
    t = sp40.z;
    z = fn_80381544(lbl_805713CC * t);
    t = sp40.y;
    y = fn_80381544(lbl_805713CC * t);
    t = sp40.x;
    M2C_FIELD(arg0,s32 *,0x30) = fn_80381544(lbl_805713CC * t);
    M2C_FIELD(arg0,s32 *,0x34) = y;
    M2C_FIELD(arg0,s32 *,0x38) = z;
}
void fn_800477BC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_800477FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

#pragma dont_inline on
void *fn_80047824(void *arg0) {
    void fn_80022978();
    extern M2C_UNK lbl_803E61B8[16];
    extern const f32 lbl_805713D0;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E61B8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805713D0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805713D0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805713D0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805713D0;
    return arg0;
}
#pragma dont_inline off

void *fn_80047874(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800478CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80047824();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80047824(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004792C(void) {
    return 0x2A;
}

void fn_80047934(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80047944(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    extern const f32 lbl_805713D0;
    extern const f32 lbl_805713D4;
    u32 raw;
    f32 *src;
    f32 t;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    t = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    t = t * t;
    src = M2C_FIELD(arg0, f32 **, 0x2C);
    t = lbl_805713D4 * t;
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x30), t * SwapF32p_8004747C(&src[0]) + lbl_805713D0, t * SwapF32p_8004747C(&src[1]) + lbl_805713D0, t * SwapF32p_8004747C(&src[2]) + lbl_805713D0, lbl_805713D0);
}

#pragma dont_inline on
void fn_80047A04(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80047A44(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

#pragma dont_inline on
M2C_UNK fn_80047A64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E61F8[16];
    extern const f32 lbl_805713D8;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E61F8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805713D8;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805713D8;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805713D8;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805713D8;
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
M2C_UNK fn_80047AB4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E61F8[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E61F8;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x08000000);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_80047B24(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80047A64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80047A64(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80047B84(void) {
    return 0x29;
}

void fn_80047B8C(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80047B9C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    extern const f32 lbl_805713D8;
    f32 *src;
    u32 raw;
    f32 t;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    t = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    src = M2C_FIELD(arg0, f32 **, 0x2C);
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x30), Madd_80047944(t, SwapF32p_8004747C(&src[0]), lbl_805713D8), Madd_80047944(t, SwapF32p_8004747C(&src[1]), lbl_805713D8), Madd_80047944(t, SwapF32p_8004747C(&src[2]), lbl_805713D8), lbl_805713D8);
}

#pragma dont_inline on
void fn_80047C50(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80047C90(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void *fn_80047CB0(void *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
void fn_80022978(); M2C_UNK fn_8004822C();
extern u8 lbl_803E6238[]; extern const f32 lbl_805713E0; extern const f32 lbl_805713E4;
u32 raw;
fn_80022978(arg0,arg1,arg2,arg3);
M2C_FIELD(arg0,u8 **,4)=lbl_803E6238;
raw=**M2C_FIELD(arg0,u32 ***,0x2C);
if((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==0) { M2C_FIELD(arg0,u32 *,0)|=0x40000000; return arg0; }
M2C_FIELD(arg0,f32 *,0x60)=lbl_805713E0;
M2C_FIELD(arg0,f32 *,0x64)=lbl_805713E0;
M2C_FIELD(arg0,f32 *,0x68)=lbl_805713E0;
M2C_FIELD(arg0,f32 *,0x6C)=lbl_805713E0;
M2C_FIELD(arg0,f32 *,0x30)=M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x38)=lbl_805713E4;
M2C_FIELD(arg0,f32 *,0x3C)=lbl_805713E0;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,f32 *,0x7C)=lbl_805713E4;
M2C_FIELD(arg0,s32 *,0x74)=0;
fn_8004822C(arg0,lbl_805713E0); return arg0;
}

void *fn_80047D64(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80047DBC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80047CB0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_80047CB0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80047E1C(void) {
    return 0x32;
}

void fn_80047F48(void *arg0, f32 farg0) {
void fn_803A12B0(void *, void *, f32);
M2C_UNK fn_803A1308();
f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
M2C_UNK fn_8004822C();
extern const f32 lbl_805713E0, lbl_805713E4;
Vec4_80048EF0 sp38, sp28;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 raw, count, index, mode;
u32 initial = M2C_FIELD(arg0,u32 *,0x70);
void *p;
f32 remain, rawf, w, z, y, x;
if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
initial = M2C_FIELD(arg0, u32 *, 0x70);
while (M2C_FIELD(arg0, f32 *, 0x7C) >= M2C_FIELD(arg0, f32 *, 0x78)) {
p = M2C_FIELD(arg0, void * *, 0x74);
raw = M2C_FIELD(p, u32 *, 0x1C);
if ((((raw >> 8) & 0x00FF00FF) | ((raw << 8) & 0xFF00FF00)) == 0) {
x=M2C_FIELD(arg0,f32 *,0x60); y=M2C_FIELD(arg0,f32 *,0x64); z=M2C_FIELD(arg0,f32 *,0x68); w=M2C_FIELD(arg0,f32 *,0x6C);
M2C_FIELD(arg0,f32 *,0x40)=x; M2C_FIELD(arg0,f32 *,0x44)=y; M2C_FIELD(arg0,f32 *,0x48)=z; M2C_FIELD(arg0,f32 *,0x4C)=w;
goto done;
}
M2C_FIELD(arg0, f32 *, 0x7C) -= M2C_FIELD(arg0, f32 *, 0x78);
index = M2C_FIELD(arg0, u32 *, 0x70);
raw = **(u32 **)M2C_FIELD(arg0, void * *, 0x2C);
if (index == ((((raw >> 8) & 0x00FF00FF) | ((raw << 8) & 0xFF00FF00))) - 1) M2C_FIELD(arg0, u32 *, 0x70) = 0;
else M2C_FIELD(arg0, u32 *, 0x70) = index + 1;
if (initial == M2C_FIELD(arg0, u32 *, 0x70)) { M2C_FIELD(arg0, u32 *, 0) |= 0x40000000; return; }
fn_8004822C(arg0);
}
remain = M2C_FIELD(arg0, f32 *, 0x78) - M2C_FIELD(arg0, f32 *, 0x7C);
M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805713E0;
p = M2C_FIELD(arg0, void * *, 0x74);
M2C_FIELD(arg0, f32 *, 0x78) = remain;
rawf = M2C_FIELD(p, f32 *, 0x10);
v0 = rawf; u0 = __lwbrx(&v0,0);
if (lbl_805713E4 == *(f32 *)&u0) {
x=M2C_FIELD(arg0,f32 *,0x60); y=M2C_FIELD(arg0,f32 *,0x64); z=M2C_FIELD(arg0,f32 *,0x68); w=M2C_FIELD(arg0,f32 *,0x6C);
M2C_FIELD(arg0,f32 *,0x40)=x; M2C_FIELD(arg0,f32 *,0x44)=y; M2C_FIELD(arg0,f32 *,0x48)=z; M2C_FIELD(arg0,f32 *,0x4C)=w;
} else {
v3 = M2C_FIELD(p, f32 *, 0x14); u3=__lwbrx(&v3,0);
mode = M2C_FIELD(p, u32 *, 0x18);
v2 = rawf; u2=__lwbrx(&v2,0);
v1 = rawf; u1=__lwbrx(&v1,0);
raw = M2C_FIELD(p, u32 *, 0xC);
fn_800232F0(arg0, (((raw >> 8) & 0x00FF00FF) | ((raw << 8) & 0xFF00FF00)), (((mode >> 8) & 0x00FF00FF) | ((mode << 8) & 0xFF00FF00)), *(f32 *)&u1-remain, *(f32 *)&u2, *(f32 *)&u3);
fn_803A1308((char *)arg0+0x40,(char *)arg0+0x50,(char *)arg0+0x60);
}
done:
fn_803A12B0(&sp28,(char *)arg0+0x40,farg0);
sp38=sp28;
M2C_FIELD(arg0, f32 *, 0x30) += sp38.x;
M2C_FIELD(arg0, f32 *, 0x34) += sp38.y;
M2C_FIELD(arg0, f32 *, 0x38) += sp38.z;
}
}

#pragma dont_inline on
void fn_800481C0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

s32 fn_80048200(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (!(flags & 0x40000000) && (flags & 0x10000000)) {
        return fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

M2C_UNK fn_80048414(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_80048934(void *);
    extern u8 lbl_803E6278[];
    extern const f32 lbl_805713E8;
    extern const f32 lbl_805713EC;
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6278;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (ABDA_SWAP32(raw) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_805713E8;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_805713E8;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_805713E8;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805713E8;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805713EC;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80048934(arg0);
    return (M2C_UNK) arg0;
}

void *fn_800484B8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80048510(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048414(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80048414(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048570(void) {
    return 0x30;
}

void fn_80048578(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_805713EC;
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x6C) = fn_80022DB8(arg0, count);
    sum = lbl_805713EC;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x1C);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x6C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x6C), sum);
            M2C_FIELD(arg0, f32 *, 0x6C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

#pragma global_optimizer on
#pragma opt_lifetimes on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8004869C(void *arg0,f32 dt) {
s32 fn_80048934(void *);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
M2C_UNK fn_803A1308();
extern const f32 lbl_805713EC;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
void *p;
f32 remain,rawf,t,curve,duration;

if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
const u32 initial=M2C_FIELD(arg0,u32*,0x60);
s32 changed=0;
while(M2C_FIELD(arg0,f32*,0x6C)>=M2C_FIELD(arg0,f32*,0x68)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x1C);
if(ABDA_SWAP32(raw)==0) {
{f32 w,z,y,x;
x=M2C_FIELD(arg0,f32*,0x50); y=M2C_FIELD(arg0,f32*,0x54); z=M2C_FIELD(arg0,f32*,0x58); w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x; M2C_FIELD(arg0,f32*,0x34)=y; M2C_FIELD(arg0,f32*,0x38)=z; M2C_FIELD(arg0,f32*,0x3C)=w;
}
return;
}
M2C_FIELD(arg0,f32*,0x6C)-=M2C_FIELD(arg0,f32*,0x68);
index=M2C_FIELD(arg0,u32*,0x60);
{u32 count=**(u32**)M2C_FIELD(arg0,void**,0x2C);
if(index==ABDA_SWAP32(count)-1) M2C_FIELD(arg0,u32*,0x60)=0;
else M2C_FIELD(arg0,u32*,0x60)=index+1;
}
changed|=fn_80048934(arg0);
if(initial==M2C_FIELD(arg0,u32*,0x60) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
remain=M2C_FIELD(arg0,f32*,0x68)-M2C_FIELD(arg0,f32*,0x6C);
M2C_FIELD(arg0,f32*,0x6C)=dt;
p=M2C_FIELD(arg0,void**,0x64);
M2C_FIELD(arg0,f32*,0x68)=remain;
rawf=M2C_FIELD(p,f32*,0x10);
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(lbl_805713EC==curve) {
{f32 w,z,y,x;
x=M2C_FIELD(arg0,f32*,0x50); y=M2C_FIELD(arg0,f32*,0x54); z=M2C_FIELD(arg0,f32*,0x58); w=M2C_FIELD(arg0,f32*,0x5C);
M2C_FIELD(arg0,f32*,0x30)=x; M2C_FIELD(arg0,f32*,0x34)=y; M2C_FIELD(arg0,f32*,0x38)=z; M2C_FIELD(arg0,f32*,0x3C)=w;
}
return;
}
v3=M2C_FIELD(p,f32*,0x14); u3=__lwbrx(&v3,0); curve=*(f32*)&u3;
mode=M2C_FIELD(p,u32*,0x18);
v2=rawf; u2=__lwbrx(&v2,0); duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=M2C_FIELD(p,u32*,0xC);
t=fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
fn_803A1308((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50,t);
}
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
void fn_800488C8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline off

s32 fn_80048934(void *arg0) {
    extern const f32 lbl_805713E8;
    extern const f32 lbl_805713EC;
    void *data;
    void *header;
    void **arr;

    data = M2C_FIELD(arg0, void **, 0x2C);
    header = M2C_FIELD(data, void **, 0);
    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x5C);
    arr = M2C_FIELD(header, void ***, 4);
    M2C_FIELD(arg0, void **, 0x64) = M2C_FIELD(arr[M2C_FIELD(arg0, s32 *, 0x60)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x68) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0x10));
    SetVec4_80031B38((char *) arg0 + 0x50,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 4)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 8)),
                     lbl_805713E8);
    if (lbl_805713EC == M2C_FIELD(arg0, f32 *, 0x68)) {
        SetVec4_80031B38((char *) arg0 + 0x30,
                         M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54),
                         M2C_FIELD(arg0, f32 *, 0x58), M2C_FIELD(arg0, f32 *, 0x5C));
        return 0;
    }
    return 1;
}

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80048A20(void *arg0,s32 arg1,s32 arg2) {
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x20);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x60)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_80048934(arg0);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x60)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_80048934(arg0);
 return;
 }
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
M2C_UNK fn_80048B28(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E62B8[16];
    extern const f32 lbl_805713F0;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E62B8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805713F0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805713F0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805713F0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805713F0;
    return (M2C_UNK) arg0;
}

void *fn_80048B78(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

#pragma dont_inline off

void fn_80048BD0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048B28(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80048B28(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048C30(void) {
    return 0x28;
}

void fn_80048C38(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80048C48(void *arg0, f32 farg0) {
    extern const f32 lbl_805713F0;

    SetVec4_80031B38((char *) arg0 + 0x30, farg0 * SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[0]), farg0 * SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[1]), farg0 * SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[2]), lbl_805713F0);
}

#pragma dont_inline on
void fn_80048CC0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_80048D00(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

M2C_UNK fn_80048D20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern u8 lbl_803E62F8[];
    extern const f32 lbl_805713F8;
    extern const f32 lbl_805713FC;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E62F8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805713F8;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805713F8;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805713F8;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805713F8;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_805713FC;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805713FC;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805713FC;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_805713F8;
    return (M2C_UNK) arg0;
}

void *fn_80048D84(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80048DDC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80048D20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_80048D20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80048E3C(void) {
    return 0x2D;
}

void fn_80048E44(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    void fn_8004908C(void *);
    extern const f32 lbl_805713F8;
    extern const f32 lbl_80571400;
    f32 t;
    u32 raw;
    f32 x;
    f32 y;
    f32 z;

    fn_8004908C(arg0);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    if (ABDA_SWAP32(raw) != 0) {
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        t = lbl_80571400 * t * t;
        z = M2C_FIELD(arg0, f32 *, 0x58) * t + lbl_805713F8;
        y = M2C_FIELD(arg0, f32 *, 0x54) * t + lbl_805713F8;
        x = M2C_FIELD(arg0, f32 *, 0x50) * t + lbl_805713F8;
        M2C_FIELD(arg0, f32 *, 0x38) = z;
        M2C_FIELD(arg0, f32 *, 0x30) = x;
        M2C_FIELD(arg0, f32 *, 0x34) = y;
        M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805713F8;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
}

void fn_80048EF0(void *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_8004908C(void *);
void fn_803A12B0(void *, void *, f32);
    extern const f32 lbl_805713FC, lbl_80571400;
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (M2C_FIELD(arg0,u32 *,0) & 1) {
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
if ((s32)(((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3 && lbl_805713FC != farg0) fn_8004908C(arg0);
M2C_FIELD(arg0,f32 *,48) += M2C_FIELD(arg0,f32 *,64);
M2C_FIELD(arg0,f32 *,52) += M2C_FIELD(arg0,f32 *,68);
M2C_FIELD(arg0,f32 *,56) += M2C_FIELD(arg0,f32 *,72);
}
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
t2 = t + farg0;
fn_803A12B0(&sp8, (char *)arg0+0x50, lbl_80571400 * (t2*t2 - t*t));
sp18 = sp8;
M2C_FIELD(arg0,f32 *,64) = sp18.x;
M2C_FIELD(arg0,f32 *,68) = sp18.y;
M2C_FIELD(arg0,f32 *,72) = sp18.z;
M2C_FIELD(arg0,f32 *,76) = sp18.w;
M2C_FIELD(arg0,u32 *,0) |= 1;
}

void fn_8004902C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004906C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_8004908C(void *arg0) {
s32 fn_8038155C();
f32 fn_80049288(void *, s32, f32, f32);
extern const f32 lbl_805713F8;
void *obj;
void *other;
void *p;
u32 raw;
s32 off = 0;
s32 kind;
u32 uH; f32 vH;
u32 uG; f32 vG;
u32 uE; f32 vE;
u32 uF; f32 vF;
u32 uD; f32 vD;
u32 uC; f32 vC;
u32 uA; f32 vA;
u32 uB; f32 vB;
f32 fa, fb;
f32 res54, res58, res50;
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
kind = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
switch (kind) {
case 0:
obj = M2C_FIELD(arg0, void **, 0x28);
off = M2C_FIELD(obj, u16 *, 0x56);
fn_80022D94(arg0);
off = (fn_8038155C() + off);
break;
case 1:
other = M2C_FIELD(arg0, void **, 0x24);
obj = M2C_FIELD(arg0, void **, 0x28);
off = M2C_FIELD(obj, u16 *, 0x56);
off = (fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30)) + off);
break;
}
p = M2C_FIELD(arg0, void **, 0x2C);
raw = M2C_FIELD(p, u32 *, 0x20);
if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) != 0) {
vG = M2C_FIELD(p, f32 *, 0xC);
uG = __lwbrx(&vG, 0);
fb = *(f32 *)&uG;
vH = M2C_FIELD(p, f32 *, 0);
uH = __lwbrx(&vH, 0);
fa = *(f32 *)&uH;
res50 = fn_80049288(arg0, off, fa, fb);
M2C_FIELD(arg0, f32 *, 0x50) = res50;
M2C_FIELD(arg0, f32 *, 0x54) = res50;
M2C_FIELD(arg0, f32 *, 0x58) = res50;
M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805713F8;
} else {
vB = M2C_FIELD(p, f32 *, 0x14);
uB = __lwbrx(&vB, 0);
fb = *(f32 *)&uB;
vA = M2C_FIELD(p, f32 *, 8);
uA = __lwbrx(&vA, 0);
fa = *(f32 *)&uA;
res58 = fn_80049288(arg0, off + 2, fa, fb);
p = M2C_FIELD(arg0, void **, 0x2C);
vC = M2C_FIELD(p, f32 *, 0x10);
uC = __lwbrx(&vC, 0);
fb = *(f32 *)&uC;
vD = M2C_FIELD(p, f32 *, 4);
uD = __lwbrx(&vD, 0);
fa = *(f32 *)&uD;
res54 = fn_80049288(arg0, off + 1, fa, fb);
p = M2C_FIELD(arg0, void **, 0x2C);
vF = M2C_FIELD(p, f32 *, 0xC);
uF = __lwbrx(&vF, 0);
fb = *(f32 *)&uF;
vE = M2C_FIELD(p, f32 *, 0);
uE = __lwbrx(&vE, 0);
fa = *(f32 *)&uE;
res50 = fn_80049288(arg0, off, fa, fb);
M2C_FIELD(arg0, f32 *, 0x50) = res50;
M2C_FIELD(arg0, f32 *, 0x54) = res54;
M2C_FIELD(arg0, f32 *, 0x58) = res58;
M2C_FIELD(arg0, f32 *, 0x5C) = lbl_805713F8;
}
}

f32 fn_80049288(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline on
M2C_UNK fn_80049324(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6338[16];
    extern const f32 lbl_80571408;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6338;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571408;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571408;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571408;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571408;
    return (M2C_UNK) arg0;
}

void *fn_80049374(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800493CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80049324(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80049324(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004942C(void) {
    return 0x2C;
}

void fn_80049434(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    void fn_80049604(void *);
    extern const f32 lbl_80571408;
    f32 t;
    u32 raw;
    f32 x;
    f32 y;
    f32 z;

    fn_80049604(arg0);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
    z = M2C_FIELD(arg0, f32 *, 0x48) * t + lbl_80571408;
    y = M2C_FIELD(arg0, f32 *, 0x44) * t + lbl_80571408;
    x = M2C_FIELD(arg0, f32 *, 0x40) * t + lbl_80571408;
    M2C_FIELD(arg0, f32 *, 0x38) = z;
    M2C_FIELD(arg0, f32 *, 0x30) = x;
    M2C_FIELD(arg0, f32 *, 0x34) = y;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571408;
    M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
}

void fn_800494BC(void *arg0, f32 farg0) {
    void fn_80049604(void *);
    void fn_803A12B0(void *, void *, f32);
    extern f32 lbl_8057140C;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
        if (((s32) (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (lbl_8057140C != farg0)) {
            fn_80049604(arg0);
        }
        fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
        sp18 = sp8;
        M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x30) + sp18.x;
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x34) + sp18.y;
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x38) + sp18.z;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

#pragma dont_inline on
void fn_800495A4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_800495E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_80049604(void *arg0) {
s32 fn_8038155C();
f32 fn_80049800(void *,s32,f32,f32);
extern const f32 lbl_80571408;
s32 result;
u16 base;
s32 index=0;
u32 raw,raw2;
void *other,*obj,*data;
f32 a,b,c;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
switch((s32)ABDA_SWAP32(raw)) {
case 0: base=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56);fn_80022D94(arg0);result=fn_8038155C();index=result+base;break;
case 1: other=M2C_FIELD(arg0,void **,0x24);obj=M2C_FIELD(arg0,void **,0x28);base=M2C_FIELD(obj,u16 *,0x56);result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30));index=result+base;break;
}
data=M2C_FIELD(arg0,void **,0x2C);
raw2=M2C_FIELD(data,u32 *,0x20);
if((s32)ABDA_SWAP32(raw2)!=0) {
c=fn_80049800(arg0,index,SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0)),SwapF32p_8004747C(&M2C_FIELD(data,f32 *,12)));
M2C_FIELD(arg0,f32 *,0x40)=c;M2C_FIELD(arg0,f32 *,0x44)=c;M2C_FIELD(arg0,f32 *,0x48)=c;M2C_FIELD(arg0,f32 *,0x4C)=lbl_80571408;
} else {
SetVec4_80031B38((u8 *)arg0+0x40,fn_80049800(arg0,index,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,12))),fn_80049800(arg0,index+1,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,16))),fn_80049800(arg0,index+2,SwapF32p_8004747C(&M2C_FIELD(data,f32 *,8)),SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0x14))),lbl_80571408);
}
}

f32 fn_80049800(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_8004989C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80049DC0(void *, s32, f32);
    extern u8 lbl_803E6378[];
    extern const f32 lbl_80571410;
    extern const f32 lbl_80571414;
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6378;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if (ABDA_SWAP32(raw) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571410;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571410;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80571410;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80571410;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80571414;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    fn_80049DC0(arg0, 1, lbl_80571410);
    return (M2C_UNK) arg0;
}

void *fn_80049944(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004999C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004989C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x78);
    if (ptr != NULL) {
        fn_8004989C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800499FC(void) {
    return 0x31;
}

void fn_80049A04(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571414;
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x70) = fn_80022DB8(arg0, count);
    sum = lbl_80571414;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x30);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x70) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x70), sum);
            M2C_FIELD(arg0, f32 *, 0x70) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_80049B28(void *arg0,f32 farg0) {
void fn_80049DC0(void *,s32,f32);
M2C_UNK fn_803A1308();
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
extern const f32 lbl_80571414;
u32 raw,flags,start;
s32 changed;
f32 elapsed,duration,remain,total;
void *data;
flags=M2C_FIELD(arg0,u32*,0);
if(!(flags&0x40000000)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
if((s32)ABDA_SWAP32(raw)==3 && lbl_80571414!=farg0 && (flags&1)) ((s32 (*)(void *,s32))fn_80049DC0)(arg0,0);
changed=0;
start=M2C_FIELD(arg0,u32*,0x60);
M2C_FIELD(arg0,u32*,0)|=1;
while(M2C_FIELD(arg0,f32*,0x70)>=M2C_FIELD(arg0,f32*,0x6C)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x30);
if((s32)ABDA_SWAP32(raw)==0) {
M2C_FIELD(arg0,f32*,0x30)=M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x34)=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x58);
M2C_FIELD(arg0,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x5C);
return;
}
M2C_FIELD(arg0,f32*,0x70)-=M2C_FIELD(arg0,f32*,0x6C);
raw=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
if(M2C_FIELD(arg0,u32*,0x60)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32*,0x60)=0;
else M2C_FIELD(arg0,u32*,0x60)++;
changed|=((s32 (*)(void *,s32))fn_80049DC0)(arg0,1);
if(start==M2C_FIELD(arg0,u32*,0x60) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
elapsed=M2C_FIELD(arg0,f32*,0x70);
duration=M2C_FIELD(arg0,f32*,0x6C);
remain=duration-elapsed;
M2C_FIELD(arg0,f32*,0x6C)=remain;
M2C_FIELD(arg0,f32*,0x70)=farg0;
if(lbl_80571414==(total=M2C_FIELD(arg0,f32*,0x68))) {
M2C_FIELD(arg0,f32*,0x30)=M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x34)=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x58);
M2C_FIELD(arg0,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x5C);
return;
}
data=M2C_FIELD(arg0,void**,0x64);
{
u32 kind;
u32 mode;
mode=M2C_FIELD(data,u32*,0x2C);
kind=M2C_FIELD(data,u32*,0x18);
fn_800232F0(arg0,(s32)ABDA_SWAP32(kind),(s32)ABDA_SWAP32(mode),total-remain,total,M2C_FIELD(arg0,f32*,0x74));
fn_803A1308((u8*)arg0+0x30,(u8*)arg0+0x40,(u8*)arg0+0x50);
}
}
}

#pragma dont_inline on
void fn_80049D54(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

f32 fn_8004A0F8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

void fn_8004A194(void *arg0,s32 arg1,s32 arg2) {
#pragma opt_common_subs off
#pragma global_optimizer on
 void fn_80049DC0(void *,s32,f32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x34);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x60)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 ((void (*)(void *, s32))fn_80049DC0)(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x60)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 ((void (*)(void *, s32))fn_80049DC0)(arg0,1);
 return;
 }
}

#pragma opt_common_subs reset
#pragma global_optimizer reset
M2C_UNK fn_8004A2A4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E63B8[16];
    extern const f32 lbl_80571418;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E63B8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571418;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571418;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571418;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571418;
    return (M2C_UNK) arg0;
}

void *fn_8004A2F4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004A34C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004A2A4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004A2A4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004A3AC(void) {
    return 0x2B;
}

void fn_8004A3B4(s32 *arg0) {
    void fn_8004A524();
    fn_8004A524();
    *arg0 |= 0x10000000;
}

void fn_8004A3EC(void *arg0, f32 farg0) {
    void fn_8004A524(void *);
    void fn_803A12B0(void *, void *, f32);
    extern f32 lbl_8057141C;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    if (((s32) (((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (lbl_8057141C != farg0) && ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0)) {
        fn_8004A524(arg0);
    }
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
    sp18 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp18.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp18.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp18.w;
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_8004A4C4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004A504(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

#pragma dont_inline off
void fn_8004A524(void *arg0) {
f32 fn_8004A720(void *,s32,f32,f32);
s32 fn_8038155C();
extern const f32 lbl_80571418;
s32 off=0,result; u16 base; void *obj,*other; f32 t;
switch((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18))) {
case 0: base=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56); fn_80022D94(arg0); result=fn_8038155C(); off=result+base; break;
case 1: other=M2C_FIELD(arg0,void **,0x24); obj=M2C_FIELD(arg0,void **,0x28); base=M2C_FIELD(obj,u16 *,0x56); result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30)); off=result+base; break;
}
if(SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C))) {
t=fn_8004A720(arg0,off,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+0),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+3));
SetVec4_80031B38((u8*)arg0+0x40,t,t,t,lbl_80571418);
} else SetVec4_80031B38((u8*)arg0+0x40,fn_8004A720(arg0,off,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+0),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+3)),fn_8004A720(arg0,off+1,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+1),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+4)),fn_8004A720(arg0,off+2,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+2),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x2C)+5)),lbl_80571418);
}
#pragma dont_inline reset

f32 fn_8004A720(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma dont_inline on
void *fn_8004A7BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E63F8[16];
    extern const f32 lbl_80571420;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E63F8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571420;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571420;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571420;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571420;
    return arg0;
}
#pragma dont_inline off

void *fn_8004A80C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004A864(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_8004A7BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004A8C4(void) {
    return 0x2F;
}

void fn_8004A8CC(s32 *arg0) {
    M2C_UNK fn_8004A9E8();
    void fn_8004AF60(s32 *);
    fn_8004A9E8();
    fn_8004AF60(arg0);
    *arg0 |= 0x10000000;
}

void fn_8004A988(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004A9C8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

f32 fn_8004AEC4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x40);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

void fn_8004AF60(s32 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571430;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp38;
    Vec4 sp28;
    Vec4 sp18;
    Vec4 sp8;
    void *obj;
    u32 raw;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x44);
    fn_8039DFA8(fn_80381544(lbl_80571430 * (M2C_FIELD(arg0, f32 *, 0x40) * fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) + M2C_FIELD(arg0, f32 *, 0x64))));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, M2C_FIELD(&sp28, s32 *, 8), M2C_FIELD(&sp28, s32 *, 4), M2C_FIELD(&sp28, s32 *, 0));
    sp38 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp38.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp38.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp38.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp38.w;
}

#pragma dont_inline on
void *fn_8004B040(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6438[16];
    extern const f32 lbl_80571438;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6438;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571438;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571438;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571438;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571438;
    return arg0;
}
#pragma dont_inline off

void *fn_8004B090(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004B0E8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8004B040(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B148(void) {
    return 0x2E;
}

void fn_8004B364(void *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571444;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp40;
    Vec4 sp30;
    Vec4 sp20;
    Vec4 sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    temp_f1 = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_f3 = *(f32 *) &spC;
    fn_8039DFA8(fn_80381544(lbl_80571444 * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp20, (char *) arg0 + 0x54);
    sp30 = sp20;
    fn_803A11D0(&sp10, (char *) arg0 + 0x44, &sp30, M2C_FIELD(&sp30, s32 *, 8), M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 0));
    sp40 = sp10;
    M2C_FIELD(arg0, f32 *, 0x30) = sp40.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp40.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp40.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp40.w;
}

#pragma dont_inline on
void fn_8004B45C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_8004B49C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void *fn_8004B50C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004B564(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004B4BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_8004B4BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B5C4(void) {
    return 0x226;
}

void fn_8004B5CC(void *arg0) {
    extern f32 lbl_80571448;
    extern s32 lbl_805709A0;
    s32 fn_80381544(f32);
    f32 x;
    void *p;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        x = M2C_FIELD(arg0, f32 *, 0x30);
        p = M2C_FIELD(lbl_805709A0, void **, 0x28);
        fn_8036EBB0(p, fn_80381544(lbl_80571448 * x));
    }
}

void fn_8004B620(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_8004B640(void *arg0) {
    extern f32 lbl_8057144C;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_8057144C;
}

#pragma dont_inline on
void *fn_8004B64C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E64B8[];
    extern f32 lbl_80571450;
    u32 raw;
    u32 type;
    f32 f;

    fn_80022978(arg0);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E64B8;
    fn_80022E60(arg0);
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0), u32 *, 0);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (type < 1) {
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) | 0x40000000;
        return arg0;
    }
    f = lbl_80571450;
    M2C_FIELD(arg0, volatile u32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = f;
    return arg0;
}

void *fn_8004B6DC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_8004B734(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004B64C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004B64C(ptr, arg0, arg1, arg2);
    }
}
#pragma dont_inline off

s32 fn_8004B794(void) {
    return 0x2BE;
}

#pragma dont_inline on
void fn_8004B79C(void *arg0) {
    s32 fn_80022E70(void *);

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

void fn_8004B81C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571454;
    u32 raw;
    f32 t;
    u32 u;
    f32 v;
    f32 k;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        t = t * t;
        k = lbl_80571454;
        v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4);
        t = k * t;
        u = __lwbrx(&v, 0);
        M2C_FIELD(arg0, f32 *, 0x34) = t * *(f32 *)&u;
    }
}

#pragma dont_inline off

void fn_8004B8A0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma push
#pragma dont_inline on
void fn_8004B8E0(void *arg0) {
    typedef void (*Fn)(void *, u32, f32);
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 scale;
    u32 uA;
    f32 vA;
    u32 uB;
    f32 vB;
    void *obj;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 0x40000000) {
        return;
    } else if (flags & 0x10000000) {
        q = M2C_FIELD(arg0, void **, 0x2C);
        vB = M2C_FIELD(q, f32 *, 0x14);
        raw = M2C_FIELD(q, u32 *, 0xC);
        uB = __lwbrx(&vB, 0);
        vA = M2C_FIELD(q, f32 *, 0x10);
        uA = __lwbrx(&vA, 0);
        scale = fn_80023768(((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),
                            M2C_FIELD(arg0, f32 *, 0x34), *(f32 *) &uA, *(f32 *) &uB);
        raw = *M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x2C), u32 **, 0);
        count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
        for (i = 0; i < count; i++) {
            obj = M2C_FIELD(arg0, void **, 0x30);
            raw = *M2C_FIELD(((void **) M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2C), void **, 4))[i], u32 **, 4);
            M2C_FIELD(M2C_FIELD(obj, void ***, 4), Fn *, 0x38)(obj, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF), scale);
        }
    }
}
#pragma pop
void *fn_8004BAB0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004BB08(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void fn_8004BA20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004BA20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004BB68(void) {
    return 0x2BD;
}

void fn_8004BB70(void *arg0) {
    s32 fn_80022E70(void *);

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

void fn_8004BBF0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 raw;
    f32 t;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        M2C_FIELD(arg0, f32 *, 0x34) = t * SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
    }
}

#pragma dont_inline on
void fn_8004BC68(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

M2C_UNK fn_8004BDE8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 void fn_80022E60(void *);
 void fn_8004C408(void *);
 extern u8 lbl_803E6538[];
 extern const f32 lbl_80571460;
 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E6538;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK)arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK)arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=lbl_80571460;
 M2C_FIELD(arg0,f32*,0x40)=lbl_80571460;
 M2C_FIELD(arg0,s32*,0x44)=0;
 M2C_FIELD(arg0,f32*,0x50)=lbl_80571460;
 M2C_FIELD(arg0,s32*,0x48)=0;
 fn_8004C408(arg0);
 return (M2C_UNK)arg0;
}

void *fn_8004BEC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004BF1C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004BDE8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x54);
    if (ptr != NULL) {
        fn_8004BDE8(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8004BF7C(void) {
    return 0x2C5;
}

void fn_8004BF84(void *arg0) {
#pragma dont_inline on
s32 fn_80022E70(void *);
f32 fn_80022DB8(void *, u32);
f64 fn_80224580(f32, f32);
extern const f32 lbl_80571460;
void *p; void *q;
u32 i; u32 raw; u32 count;
f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
}
if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
q = M2C_FIELD(arg0, void **, 0x2C);
raw = M2C_FIELD(q, u32 *, 8);
p = M2C_FIELD(q, void **, 0);
count = ABDA_SWAP32(raw);
M2C_FIELD(arg0, f32 *, 0x50) = fn_80022DB8(arg0, count);
sum = lbl_80571460; ok = 1;
raw = M2C_FIELD(p, u32 *, 0);
count = ABDA_SWAP32(raw);
for (i = 0; i < count; i++) {
obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
u0 = M2C_FIELD(obj, u32 *, 0x14);
if (ABDA_SWAP32(u0) == 0) { ok = 0; break; }
v0 = M2C_FIELD(obj, f32 *, 8);
u0 = __lwbrx(&v0, 0);
sum += *(f32 *) &u0;
}
if (ok != 0) {
if (!(M2C_FIELD(arg0, f32 *, 0x50) <= sum)) {
v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x50), sum);
M2C_FIELD(arg0, f32 *, 0x50) = v0 + sum;
}
}
M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
} else {
M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
}
}

#pragma opt_strength_reduction off
void fn_8004C0F8(void *arg0, f32 farg0) {
void fn_8004C408(void *);
extern const f32 lbl_80571460;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 index, raw, mode, initial;
void *p;
f32 remain,rawf,t,base,fcheck,fa,fb,fc;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
initial=M2C_FIELD(arg0,u32*,0x44);
while(M2C_FIELD(arg0,f32*,0x50)>=M2C_FIELD(arg0,f32*,0x4C)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x14);
raw=(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000));
if(raw==0) { M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x40); goto done; }
M2C_FIELD(arg0,f32*,0x50)-=M2C_FIELD(arg0,f32*,0x4C);
index=M2C_FIELD(arg0,u32*,0x44);
raw=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4),u32*,0);
if(((((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))-1==index) M2C_FIELD(arg0,u32*,0x44)=0;
else M2C_FIELD(arg0,u32*,0x44)=index+1;
if(initial==M2C_FIELD(arg0,u32*,0x44)) {M2C_FIELD(arg0,u32*,0)|=0x40000000; return;}
fn_8004C408(arg0);
}
remain=M2C_FIELD(arg0,f32*,0x4C)-M2C_FIELD(arg0,f32*,0x50);
M2C_FIELD(arg0,f32*,0x50)=farg0;
p=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD(arg0,f32*,0x4C)=remain;
rawf=M2C_FIELD(p,f32*,8);
v0=rawf; u0=__lwbrx(&v0,0);
fcheck=*(f32*)&u0;
if(lbl_80571460==fcheck) M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x40);
else {
v3=M2C_FIELD(p,f32*,0xC); u3=__lwbrx(&v3,0);
fc=*(f32*)&u3;
mode=M2C_FIELD(p,u32*,0x10);
v2=rawf; u2=__lwbrx(&v2,0);
fb=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
fa=*(f32*)&u1;
raw=M2C_FIELD(p,u32*,4);
t=fn_800232F0(arg0,(((raw>>24)&0xFF)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)),(((mode>>24)&0xFF)|((mode>>8)&0xFF00))|((mode<<24)|((mode<<8)&0xFF0000)),fa-remain,fb,fc);
base=M2C_FIELD(arg0,f32*,0x3C);
M2C_FIELD(arg0,f32*,0x38)=t*(M2C_FIELD(arg0,f32*,0x40)-base)+base;
}
done:
M2C_FIELD(arg0,f32*,0x34)+=M2C_FIELD(arg0,f32*,0x38)*farg0;
}
}
#pragma opt_strength_reduction reset
void fn_8004C2F0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}
#pragma dont_inline off

void fn_8004C330(void *arg0) {
    
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void (*fn)(void *, u32, f32);

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    flags = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((flags << 24) & 0xFF000000) | ((flags << 8) & 0xFF0000) | ((flags >> 8) & 0xFF00) | ((flags >> 24) & 0xFF);
    while (i < count) {
        val = M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off, u32 *, 0);
        val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
        fn = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void ***, 4), void (**)(void *, u32, f32), 0x38);
        fn(M2C_FIELD(arg0, void **, 0x30), ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), M2C_FIELD(arg0, f32 *, 0x34));
        off += 4;
        i += 1;
    }
}

void fn_8004C408(void *arg0) {
    extern const f32 lbl_80571460;
    void *list;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg0, void **, 0x48) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(arg0, s32 *, 0x44)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x4C) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x40) = SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x48));
    if (lbl_80571460 == M2C_FIELD(arg0, f32 *, 0x4C)) {
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x40);
    }
}

#pragma global_optimizer off
#pragma dont_inline on
void fn_8004C484(void *arg0,s32 arg1,s32 arg2) {
void fn_8004C408(void *);
u32 count;
u32 raw;
if(arg1 == 0) goto from_data;
if(arg1 == 1) goto from_argument;
return;
from_data:
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),u32 *,0x18);
if((s32)ABDA_SWAP32(raw)<0) return;
count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,4),u32 *,0);
if(ABDA_SWAP32(raw)>=ABDA_SWAP32(count)) return;
M2C_FIELD(arg0,f32 *,0x40)=M2C_FIELD(arg0,f32 *,0x38);
M2C_FIELD(arg0,u32 *,0x44)=ABDA_SWAP32(raw);
fn_8004C408(arg0);
return;
from_argument:
if(arg2<0) return;
count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,4),u32 *,0);
if((u32)arg2>=ABDA_SWAP32(count)) return;
M2C_FIELD(arg0,u32 *,0x44)=arg2;
M2C_FIELD(arg0,f32 *,0x40)=M2C_FIELD(arg0,f32 *,0x38);
fn_8004C408(arg0);
return;
}
#pragma dont_inline reset
#pragma global_optimizer reset

void *fn_8004C5EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004C644(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void fn_8004C55C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004C55C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004C6A4(void) {
    return 0x2C8;
}

void fn_8004C6AC(void *arg0) {
 f32 fn_80381588(u32);
 extern const f32 lbl_8057146C;
 void *o; u32 m; u32 n;
 f32 diff, d;
 M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(arg0,void **,0x1C);
 while(M2C_FIELD(arg0,void **,0x30) && fn_80022E70(M2C_FIELD(arg0,void **,0x30)))
  M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x1C);
 if(M2C_FIELD(arg0,void **,0x30)) {
  diff=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8))-ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
  M2C_FIELD(arg0,f32 *,0x34)=ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
  o=M2C_FIELD(arg0,void **,0x28);
  n=M2C_FIELD(o,u16 *,0x54);
  if(n<=1) {
   M2C_FIELD(arg0,f32 *,0x34)=lbl_8057146C*diff+M2C_FIELD(arg0,f32 *,0x34);
  } else {
   m=M2C_FIELD(o,u16 *,0x56);
   d=fn_80381588(n-1);
   M2C_FIELD(arg0,f32 *,0x34)+=diff*fn_80381588(m)/d;
  }
  M2C_FIELD(arg0,u32 *,0)|=0x10000000;
 } else {
  M2C_FIELD(arg0,u32 *,0)|=0x40000000;
 }
}

#pragma dont_inline on
void fn_8004C7F0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8004C830(void *arg0, f32 farg0) {
    u32 flags;
    u32 raw;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *obj;
    void (*fn)(void *, u32, f32);
    f32 scaled;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    scaled = M2C_FIELD(arg0, f32 *, 0x34) * farg0;
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        val = M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off, u32 *, 0);
        val = M2C_FIELD((u8 *) M2C_FIELD((u8 *) val + 4, u32 *, 0), u32 *, 0);
        obj = M2C_FIELD(arg0, void **, 0x30);
        fn = ((void (**)(void *, u32, f32)) M2C_FIELD(obj, void ***, 4))[0xE];
        fn(obj, ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), scaled);
        off += 4;
        i += 1;
    }
}

M2C_UNK fn_8004C920(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 void fn_80022E60(void *);
 M2C_UNK fn_8004CF88(void *);
 extern u8 lbl_803E65B8[];
 extern const f32 lbl_80571470;
 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E65B8;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK) arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return (M2C_UNK) arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571470;
 M2C_FIELD(arg0,s32*,0x40)=0;
 M2C_FIELD(arg0,f32*,0x4C)=lbl_80571470;
 M2C_FIELD(arg0,s32*,0x44)=0;
 fn_8004CF88(arg0);
 return (M2C_UNK) arg0;
}

void *fn_8004C9F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004CA50(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004C920(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004C920(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004CAB0(void) {
    return 0x2C4;
}

void fn_8004CAB8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    s32 fn_80022E70(void *);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571470;
    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj; void *a;
    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) && fn_80022E70(M2C_FIELD(arg0, void **, 0x30))) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30)) {
    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 0x8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x4C) = fn_80022DB8(arg0, count);
    sum = lbl_80571470; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x14);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        a = M2C_FIELD(obj, void **, 0x8);
        if ((a < (void *)0x80760720 || a > (void *)0x817E3840) && (a < (void *)0x90000800 || a > (void *)0x93E00800)) {
            v0 = M2C_FIELD(obj, f32 *, 0x8);
            u0 = __lwbrx(&v0, 0);
            sum += *(f32 *) &u0;
        }
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x4C) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x4C), sum);
            M2C_FIELD(arg0, f32 *, 0x4C) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
    } else { M2C_FIELD(arg0, u32 *, 0) |= 0x40000000; }
}

void fn_8004CC70(void *arg0, f32 farg0) {
    f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
    s32 fn_8004CF88(void *);
    extern const f32 lbl_80571470;
    void *obj;
    u32 raw;
    u32 cur;
    u32 start;
    s32 changed;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    start = M2C_FIELD(arg0, u32 *, 0x40);
    changed = 0;
    while (M2C_FIELD(arg0, f32 *, 0x4C) >= M2C_FIELD(arg0, f32 *, 0x48)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x14);
        if (ABDA_SWAP32(raw) == 0) {
            M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x4C) -= M2C_FIELD(arg0, f32 *, 0x48);
        cur = M2C_FIELD(arg0, u32 *, 0x40);
        if (cur == ABDA_SWAP32(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 4)) - 1) {
            M2C_FIELD(arg0, u32 *, 0x40) = 0;
        } else {
            M2C_FIELD(arg0, u32 *, 0x40) = cur + 1;
        }
        changed |= fn_8004CF88(arg0);
        if (start == M2C_FIELD(arg0, u32 *, 0x40) && changed == 0) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
            return;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    obj = M2C_FIELD(arg0, void **, 0x44);
    if (lbl_80571470 == SwapF32p_8004747C(&M2C_FIELD(obj, f32 *, 0x8))) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = fn_800232F0(arg0, (s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0x4)), (s32) ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0x10)), SwapF32p_8004747C(&M2C_FIELD(obj, f32 *, 0x8)) - M2C_FIELD(arg0, f32 *, 0x48), SwapF32p_8004747C(&M2C_FIELD(obj, f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(obj, f32 *, 0xC))) * (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x38)) + M2C_FIELD(arg0, f32 *, 0x38);
}

#pragma dont_inline on
void fn_8004CE70(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma push
#pragma dont_inline off
s32 fn_8004CF88(void *arg0) {
    extern const f32 lbl_80571470;
    void *list;

    list = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg0, void **, 0x44) = M2C_FIELD(M2C_FIELD(list, void ***, 4)[M2C_FIELD(arg0, s32 *, 0x40)], void **, 4);
    M2C_FIELD(arg0, f32 *, 0x48) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x3C) = SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x44));
    if (lbl_80571470 == M2C_FIELD(arg0, f32 *, 0x48)) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
        return 0;
    }
    return 1;
}

#pragma global_optimizer off
void fn_8004D010(void *arg0,s32 arg1,s32 arg2) {
s32 fn_8004CF88(void *);
u32 count, raw;
if(arg1==0) goto first;
if(arg1==1) goto second;
return;
first:
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x44),u32 *,0x18);
if((s32)ABDA_SWAP32(raw)>=0) {
count=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,4);
if(ABDA_SWAP32(raw)<ABDA_SWAP32(count)) {
M2C_FIELD(arg0,f32 *,0x3C)=M2C_FIELD(arg0,f32 *,0x34);
M2C_FIELD(arg0,u32 *,0x40)=ABDA_SWAP32(raw);
fn_8004CF88(arg0);
}
}
goto done;
second:
if(arg2>=0) {
count=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,4);
if((u32)arg2<ABDA_SWAP32(count)) {
M2C_FIELD(arg0,s32 *,0x40)=arg2;
M2C_FIELD(arg0,f32 *,0x3C)=M2C_FIELD(arg0,f32 *,0x34);
fn_8004CF88(arg0);
}
}
done:
return;
}
#pragma global_optimizer reset
void *fn_8004D178(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004D1D0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void fn_8004D0E8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004D0E8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004D230(void) {
    return 0x2BC;
}

void fn_8004D238(void *arg0) {
    s32 fn_80022E70(void *);

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        M2C_FIELD(arg0, f32 *, 0x34) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

#pragma dont_inline on
void fn_8004D2D8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

M2C_UNK fn_8004D408(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern u8 lbl_803E6638[];
    extern const f32 lbl_80571480;
    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6638;
    fn_80022E60(arg0);
    raw = *M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x2C), u32 **, 0);
    if (ABDA_SWAP32(raw) < 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571480;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571480;
    return (M2C_UNK) arg0;
}

void *fn_8004D49C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004D4F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004D408(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8004D408(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004D554(void) {
    return 0x2C2;
}

#pragma global_optimizer off
void fn_8004D55C(void *arg0) {
s32 fn_80022E70(void *);
void fn_8004D894(void *);
f32 fn_80022DB8(void *,u32);
extern f32 lbl_80571484;
u32 raw;
f32 t,scaled;
M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(arg0,void **,0x1c);
while(M2C_FIELD(arg0,void **,0x30)!=0 && fn_80022E70(M2C_FIELD(arg0,void **,0x30))!=0) {
M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x1c);
}
if(M2C_FIELD(arg0,void **,0x30)!=0) {
fn_8004D894(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x10);
if(ABDA_SWAP32(raw)!=0) {
t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
scaled=lbl_80571484*t;
M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x3c)*(scaled*t);
}
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
} else M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}

void fn_8004D638(void *arg0, f32 farg0) {
    void fn_8004D894(void *);
    f32 fn_80022DB8(void *, u32);
    extern const f32 lbl_80571480;
    extern f32 lbl_80571484;
    u32 raw;
    f32 t, next, delta;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12);
        if ((s32)ABDA_SWAP32(raw) == 3 && lbl_80571480 != farg0) fn_8004D894(arg0);
        M2C_FIELD(arg0, f32 *, 0x34) += M2C_FIELD(arg0, f32 *, 0x38);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 16);
        t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
        next = t + farg0;
        delta = next * next - t * t;
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x3C) * (lbl_80571484 * delta);
        M2C_FIELD(arg0, u32 *, 0) |= 1;
    }
}

#pragma global_optimizer reset

void fn_8004D714(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline on
void fn_8004D754(void *arg0) {
 u32 ub;
 f32 vb;
 u32 ua;
 f32 va;
 f32 value;
 s32 offset;
 u32 count;
 u32 index;
 void *data;
 void *obj;
 void *entry;
 u32 raw;
 u32 val;
 u32 flags;
 if((M2C_FIELD(arg0,u32 *,0)&0x40000000)||!(M2C_FIELD(arg0,u32 *,0)&0x10000000)) return;
 data=*(void **)((char *)arg0+0x2C);
 va=M2C_FIELD(data,f32 *,0x1C);
 raw=M2C_FIELD(data,u32 *,0x14);
 ua=__lwbrx(&va,0);
 va=*(f32 *)&ua;
 vb=M2C_FIELD(data,f32 *,0x18);
 ub=__lwbrx(&vb,0);
 vb=*(f32 *)&ub;
 value=fn_80023768(((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF),M2C_FIELD(arg0,f32 *,0x34),vb,va);
 val=**M2C_FIELD(arg0,u32 ***,0x2C);
 index=0;
 offset=0;
 count=((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF);
 while(index<count){
 obj=M2C_FIELD(arg0,void **,0x30);
 entry=*(void **)((char *)M2C_FIELD(*M2C_FIELD(arg0,void ***,0x2C),void **,4)+offset);
 val=*M2C_FIELD(entry,u32 **,4);
 M2C_FIELD(M2C_FIELD(obj,void **,4),void (**)(void *,u32,f32),0x38)(obj,((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF),value);
 offset+=4;
 index++;
 }
}

#pragma dont_inline off
#pragma auto_inline on
void fn_8004D894(void *arg0) {

 s32 fn_8038155C();
 f32 fn_8039E128(f32);
 f32 low,high,range,base;
 u16 seed;
 s32 index;
 
 range=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 switch((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC))) {
 case 0:
 seed=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);
 index=fn_8038155C(fn_80022D94(arg0));
 index+=seed;
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 M2C_FIELD(arg0,f32*,0x3C)=range*fn_800233F0(index)+base;
 break;
 case 1:
 low=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),f32*,0x30);
 seed=M2C_FIELD(M2C_FIELD(arg0,void**,0x28),u16*,0x56);
 index=fn_8038155C(low);
 index+=seed;
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 M2C_FIELD(arg0,f32*,0x3C)=range*fn_800233F0(index)+base;
 break;
 case 2:
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 high=fn_8039E128(range);
 M2C_FIELD(arg0,f32*,0x3C)=high+base; break;
 case 3:
 base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4));
 high=fn_8039E128(range);
 M2C_FIELD(arg0,f32*,0x3C)=high+base; break;
 }
}
void *fn_8004DAB4(void *arg0, s32 arg1) {
#pragma auto_inline off
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004DB0C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004DA24(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8004DA24(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004DB6C(void) {
    return 0x2C1;
}

void fn_8004DB74(void *arg0) {
    s32 fn_80022E70(void *);
    void fn_8004DE4C(void *);
    f32 fn_80022DB8(void *, u32);
    u32 raw;

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        fn_8004DE4C(arg0);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x38) * fn_80022DB8(arg0, ABDA_SWAP32(raw));
        M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
    } else {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    }
}

void fn_8004DC2C(void *arg0,f32 farg0) {
void fn_8004DE4C(void *); extern const f32 lbl_80571488;
s32 flags; u32 raw;
flags=M2C_FIELD(arg0,s32 *,0);
if(!(flags&0x40000000)) {
if(flags&1) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
if((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==3 && lbl_80571488!=farg0) fn_8004DE4C(arg0);
M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x38)*farg0+M2C_FIELD(arg0,f32 *,0x34);
}
M2C_FIELD(arg0,s32 *,0)|=1;
}
}

#pragma dont_inline on
void fn_8004DCCC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline off
void fn_8004DE4C(void *arg0) {
    s32 fn_8038155C();
    f32 fn_800233F0(s32);
    f32 fn_80022D94(void *);
    f32 fn_8039E128(f32);
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 tmp;
    s32 off;
    f32 diff;
    f32 base;
    f32 r;

    diff = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)) - SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    switch (type) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        tmp = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        off = fn_8038155C();
        off += tmp;
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        M2C_FIELD(arg0, f32 *, 0x38) = diff * fn_800233F0(off) + base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        tmp = M2C_FIELD(obj, u16 *, 0x56);
        off = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off += tmp;
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        M2C_FIELD(arg0, f32 *, 0x38) = diff * fn_800233F0(off) + base;
        break;
    case 2:
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        r = fn_8039E128(diff);
        M2C_FIELD(arg0, f32 *, 0x38) = r + base;
        break;
    case 3:
        base = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4));
        r = fn_8039E128(diff);
        M2C_FIELD(arg0, f32 *, 0x38) = r + base;
        break;
    }
}

#pragma dont_inline on

#pragma push
#pragma dont_inline on
void *fn_8004DFDC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void fn_80022978();
 void fn_80022E60(void *);
 s32 fn_8004E604(void *,s32);
 extern u8 lbl_803E66B8[];
 extern const f32 lbl_80571490;
 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E66B8;
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)==0) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x3C)=lbl_80571490;
 M2C_FIELD(arg0,s32*,0x40)=0;
 M2C_FIELD(arg0,f32*,0x50)=lbl_80571490;
 M2C_FIELD(arg0,s32*,0x44)=0;
 fn_8004E604(arg0,1);
 return arg0;
}
#pragma pop

void *fn_8004E0B8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004E110(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004DFDC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8004DFDC(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8004E170(void) {
    return 0x2C7;
}

void fn_8004E178(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    s32 fn_80022E70(void *);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571490;
    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) && fn_80022E70(M2C_FIELD(arg0, void **, 0x30))) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30)) {
    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 0xC);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x50) = fn_80022DB8(arg0, count);
    sum = lbl_80571490; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x20);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x50) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x50), sum);
            M2C_FIELD(arg0, f32 *, 0x50) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
    } else { M2C_FIELD(arg0, u32 *, 0) |= 0x40000000; }
}

void fn_8004E2EC(void *arg0, f32 farg0) {
    f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
    s32 fn_8004E604(void *, s32);
    extern const f32 lbl_80571490;
    u32 flags;
    u32 old;
    u32 idx;
    s32 changed;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 0x40000000) {
        return;
    }
    if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8)) == 3
        && lbl_80571490 != farg0
        && (flags & 1)) {
        fn_8004E604(arg0, 0);
        M2C_FIELD(arg0, u32 *, 0) = flags | 1;
        changed = 0;
        old = M2C_FIELD(arg0, u32 *, 0x40);
    } else {
        changed = 0;
        old = M2C_FIELD(arg0, u32 *, 0x40);
        if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x20)) == 0) {
            M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50) - M2C_FIELD(arg0, f32 *, 0x4C);
        idx = M2C_FIELD(arg0, u32 *, 0x40);
        if (idx == ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4), u32 *, 0)) - 1) {
            idx = 0;
        } else {
            idx = idx + 1;
        }
        M2C_FIELD(arg0, u32 *, 0x40) = idx;
        changed = fn_8004E604(arg0, 1);
        if (old == M2C_FIELD(arg0, u32 *, 0x40) && changed == 0) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
            return;
        }
    }
    {
        f32 f2 = M2C_FIELD(arg0, f32 *, 0x50);
        f32 f1 = M2C_FIELD(arg0, f32 *, 0x4C);
        if (f2 < f1) {
            f32 t48 = M2C_FIELD(arg0, f32 *, 0x48);
            f32 x = f1 - f2;
            M2C_FIELD(arg0, f32 *, 0x4C) = x;
            M2C_FIELD(arg0, f32 *, 0x50) = farg0;
            if (lbl_80571490 == t48) {
                M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x3C);
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x34) = fn_800232F0(
                arg0,
                ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 8)),
                ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x1C)),
                t48 - x,
                t48,
                M2C_FIELD(arg0, f32 *, 0x54))
                * (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x38))
                + M2C_FIELD(arg0, f32 *, 0x38);
        } else {
            M2C_FIELD(arg0, f32 *, 0x34) = fn_800232F0(
                arg0,
                ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 8)),
                ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x1C)),
                f2 - f1,
                f2,
                M2C_FIELD(arg0, f32 *, 0x54))
                * (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x38))
                + M2C_FIELD(arg0, f32 *, 0x38);
        }
    }
}

#pragma dont_inline on
void fn_8004E4EC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline off
s32 fn_8004E604(void *arg0, s32 arg1) {
extern const f32 lbl_80571490;
s32 off=0; u32 v; void *obj; void *other; f64 t; s32 result; u16 base; f32 *p;
f32 fn_8004E7C4(void *,s32,f32,f32);
s32 fn_8038155C();
v=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,8);
switch ((s32)SwapU32_80048E44(v)) {
case 0: base=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56); fn_80022D94(arg0); result=fn_8038155C(); off=result+base; break;
case 1: other=M2C_FIELD(arg0,void **,0x24); obj=M2C_FIELD(arg0,void **,0x28); base=M2C_FIELD(obj,u16 *,0x56); result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30)); off=result+base; break;
}
obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),void **,4);
M2C_FIELD(arg0,f32 *,0x38)=M2C_FIELD(arg0,f32 *,0x3C);
p=M2C_FIELD(M2C_FIELD(obj,void ***,4)[M2C_FIELD(arg0,s32 *,0x40)],f32 **,4);
M2C_FIELD(arg0,f32 **,0x44)=p;
if(arg1) { t=M2C_FIELD(arg0,f32 *,0x48)=fn_8004E7C4(arg0,off,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+3),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+4)); M2C_FIELD(arg0,f32 *,0x4C)=(f32)t; }
p=M2C_FIELD(arg0,f32 **,0x44);
M2C_FIELD(arg0,f32 *,0x3C)=fn_8004E7C4(arg0,off+1,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+0),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+1));
p=M2C_FIELD(arg0,f32 **,0x44);
M2C_FIELD(arg0,f32 *,0x54)=fn_8004E7C4(arg0,off+2,SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+5),SwapF32p_8004747C(M2C_FIELD(arg0,f32 **,0x44)+6));
if(lbl_80571490==M2C_FIELD(arg0,f32 *,0x4C)){M2C_FIELD(arg0,f32 *,0x34)=M2C_FIELD(arg0,f32 *,0x3C); return 0;} return 1;
}
#pragma dont_inline reset
f32 fn_8004E7C4(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma global_optimizer off
#pragma dont_inline on
void fn_8004E860(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8004E604(void *, s32);
    u32 count;
    u32 raw;

    if (arg1 == 0) goto from_data;
    if (arg1 == 1) goto from_argument;
    return;
from_data:
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u32 *, 0x24);
    if ((s32) ABDA_SWAP32(raw) < 0) return;
    count = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4), u32 *, 0);
    if (ABDA_SWAP32(raw) >= ABDA_SWAP32(count)) return;
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, u32 *, 0x40) = ABDA_SWAP32(raw);
    fn_8004E604(arg0, 1);
    return;
from_argument:
    if (arg2 < 0) return;
    count = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4), u32 *, 0);
    if ((u32) arg2 >= ABDA_SWAP32(count)) return;
    M2C_FIELD(arg0, u32 *, 0x40) = arg2;
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x34);
    fn_8004E604(arg0, 1);
    return;
}
#pragma dont_inline reset
#pragma global_optimizer reset

void *fn_8004E9D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004EA28(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void fn_8004E940(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8004E940(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004EA88(void) {
    return 0x2C0;
}

void fn_8004EA90(void *arg0) {
    s32 fn_80022E70(void *);
    M2C_UNK fn_8004ECC4();

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        fn_8004ECC4(arg0);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

void fn_8004EB18(void *arg0, f32 farg0) {
    M2C_UNK fn_8004ECC4();
    extern const f32 lbl_80571498;
    u32 raw;
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 0);
    if (!(flags & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_80571498 != farg0 && (flags & 1)) {
            fn_8004ECC4(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0) |= 1;
    }
}

void fn_8004EB94(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

M2C_UNK fn_8004ECC4(void *arg0) {
s32 fn_8038155C();
f32 fn_800233F0(s32);
f32 fn_8039E128(f32);
f32 diff,base,value;
s32 index;
u16 offset;
diff=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,8))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,4));
switch((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32*,12))){
case 0:
offset=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16*,0x56);
fn_80022D94(arg0);
index=fn_8038155C();index+=offset;
base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,4));
M2C_FIELD(arg0,f32*,0x34)=diff*fn_800233F0(index)+base;break;
case 1:
offset=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16*,0x56);
index=fn_8038155C(M2C_FIELD(arg0,void **,0x28),M2C_FIELD(arg0,void **,0x24),M2C_FIELD(M2C_FIELD(arg0,void **,0x24),f32*,0x30));index+=offset;
base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,4));
M2C_FIELD(arg0,f32*,0x34)=diff*fn_800233F0(index)+base;break;
case 2:
base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,4));
value=fn_8039E128(diff);value+=base;M2C_FIELD(arg0,f32*,0x34)=value;break;
case 3:
base=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,4));
value=fn_8039E128(diff);value+=base;M2C_FIELD(arg0,f32*,0x34)=value;break;
}
}

void *fn_8004EEE4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004EF3C(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004EE54(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_8004EE54(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8004EF9C(void) {
    return 0x2C3;
}

void fn_8004EFA4(void *arg0) {
    s32 fn_80022E70(void *);
    void fn_8004F1D0(void *);
    void fn_8004F454(void *);

    M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(arg0, void **, 0x1C);
    while (M2C_FIELD(arg0, void **, 0x30) != NULL && fn_80022E70(M2C_FIELD(arg0, void **, 0x30)) != 0) {
        M2C_FIELD(arg0, void **, 0x30) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), void **, 0x1C);
    }
    if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
        fn_8004F1D0(arg0);
        fn_8004F454(arg0);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
    }
}

void fn_8004F034(void *arg0, f32 farg0) {
void fn_8004F1D0(); void fn_8004F454(void *);
extern const f32 lbl_805714A0;
s32 flags; u32 raw;
flags=M2C_FIELD(arg0,s32 *,0);
if(!(flags&0x40000000)) {
if(flags&1) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x24);
if((s32)(((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))==3 && lbl_805714A0!=farg0) fn_8004F1D0(arg0);
fn_8004F454(arg0);
}
M2C_FIELD(arg0,s32 *,0)|=1;
}
}

void fn_8004F0B8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma global_optimizer on
void fn_8004F1D0(void *arg0) {
s32 fn_8038155C();
f32 fn_8039DF18(f32);
f32 fn_8004F3B8(void *,s32,f32,f32);
extern const f32 lbl_805714A4,lbl_805714A8;
s32 result;
u16 base;
s32 index=0;
u32 raw;
void *other,*obj;
void *data,*data2,*data3,*data4;
f32 a,b;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x24);
switch((s32)ABDA_SWAP32(raw)) {
case 0: base=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56);fn_80022D94(arg0);result=fn_8038155C();index=result+base;break;
case 1: other=M2C_FIELD(arg0,void **,0x24);obj=M2C_FIELD(arg0,void **,0x28);base=M2C_FIELD(obj,u16 *,0x56);result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30));index=result+base;break;
}
M2C_FIELD(arg0,f32 *,0x38)=lbl_805714A4/fn_8004F3B8(arg0,index,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8)));
a=fn_8004F3B8(arg0,index+1,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x14)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x18)));
b=fn_8004F3B8(arg0,index+2,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,12)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,16)));
M2C_FIELD(arg0,f32 *,0x40)=lbl_805714A8*fn_8039DF18(b-a);
M2C_FIELD(arg0,f32 *,0x3C)=lbl_805714A8*(b+a);
M2C_FIELD(arg0,f32 *,0x44)=fn_8004F3B8(arg0,index+3,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x1C)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x20)));
}
#pragma global_optimizer reset
f32 fn_8004F3B8(void *arg0,s32 arg1,f32 farg0,f32 farg1) {
f32 fn_800233F0(s32); f32 fn_8039E128(f32);
void *obj; u32 raw; s32 type; f32 diff;
obj=M2C_FIELD(arg0,void **,0x2C); raw=M2C_FIELD(obj,u32 *,0x24);
type=((raw&0xFF)<<24)|((raw&0xFF00)<<8)|((raw>>8)&0xFF00)|((raw>>24)&0xFF);
diff=farg1-farg0;
switch(type) { case 0: case 1: return farg0+diff*fn_800233F0(arg1); case 2: case 3: return farg0+fn_8039E128(diff); }
}

void fn_8004F454(void *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805714AC;
    u32 raw;
    f32 temp_f1;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x28);
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    temp_f1 = fn_8039DFA8(fn_80381544(lbl_805714AC * (M2C_FIELD(arg0, f32 *, 0x38) * temp_f1 + M2C_FIELD(arg0, f32 *, 0x44))));
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x3C);
}

void *fn_8004F4C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern u8 lbl_803E6778[];
    extern const f32 lbl_805714B0;
    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6778;
    fn_80022E60(arg0);
    raw = *M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x2C), u32 **, 0);
    if (ABDA_SWAP32(raw) < 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805714B0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805714B0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805714B0;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_805714B0;
    return arg0;
}

void *fn_8004F564(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004F5BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004F4C8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_8004F4C8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004F61C(void) {
    return 0x2BF;
}

void fn_8004F624(void *arg0) {
 s32 fn_80022E70(void *);
 f32 fn_8039DF18(f32);
 void *p;
 M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(arg0,void **,0x1C);
 while(M2C_FIELD(arg0,void **,0x30) && fn_80022E70(M2C_FIELD(arg0,void **,0x30))) {
 M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x1C);
 }
 if(M2C_FIELD(arg0,void **,0x30)) {
 p=M2C_FIELD(arg0,void **,0x2C);
 M2C_FIELD(arg0,f32 *,0x38)=lbl_805714B4/ReadSwapF32((f32 *)p+1);
 M2C_FIELD(arg0,f32 *,0x40)=lbl_805714B8*fn_8039DF18(ReadSwapF32((f32 *)p+2)-ReadSwapF32((f32 *)p+3));
 p=M2C_FIELD(arg0,void **,0x2C);
 M2C_FIELD(arg0,f32 *,0x3C)=lbl_805714B8*(ReadSwapF32((f32 *)p+2)+ReadSwapF32((f32 *)p+3));
 M2C_FIELD(arg0,u32 *,0)|=0x10000000;
 } else M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}

void fn_8004F750(void *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805714BC;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x14);
        temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10);
        spC = __lwbrx(&sp8, 0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x38);
        temp_f3 = *(f32 *) &spC;
        temp_f1 = fn_8039DFA8(fn_80381544(lbl_805714BC * (temp_f2 * temp_f1 + temp_f3)));
        M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x3C);
    }
}

#pragma dont_inline on
void fn_8004F7E8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma push
#pragma dont_inline on
void *fn_8004F900(void *arg0, void *arg1, s32 arg2, s32 arg3) {
 void fn_80022978();
 void fn_8037E2BC(void *);
 extern u8 lbl_803E67B8[];
 extern const f32 lbl_805714C0;
 u32 x;
 u32 **p;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E67B8;
 fn_8037E2BC((u8*)arg0+0x38);
 fn_80022E60(arg0);
 p=M2C_FIELD(arg0,u32***,0x2C);
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)<2U) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return arg0; }
 M2C_FIELD(arg0,s32*,0x30)=0;
 M2C_FIELD(arg0,f32*,0x34)=lbl_805714C0;
 return arg0;
}
#pragma pop

void *fn_8004F9D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x38, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004FA38(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8004F900(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8004FA98(void) {
    return 0x2C6;
}

void fn_8004FAA0(void *arg0) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);
extern const f32 lbl_805714C0;
u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
M2C_FIELD(arg0,void**,0x30)=M2C_FIELD(arg0,void**,0x1C);
while(M2C_FIELD(arg0,void**,0x30) && fn_80022E70(M2C_FIELD(arg0,void**,0x30)))
M2C_FIELD(arg0,void**,0x30)=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0x1C);
if(M2C_FIELD(arg0,void**,0x30)){
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4),u32*,0));
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer){
time=lbl_805714C0;
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++){
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,4);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
entry=M2C_FIELD(node,f32**,4);
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),lbl_805714C0,lbl_805714C0,SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6));
time+=SwapF32p_8004747C(entry);
}
fn_8037E458((u8*)arg0+0x38,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
M2C_FIELD(arg0,u32*,0)|=0x10000000;
return;
}
}
M2C_FIELD(arg0,u32*,0)|=0x40000000;
}

void fn_8004FC84(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    f32 sp8[4];
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) == 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
        fn_8037EAF8((char *) arg0 + 0x38, sp8, fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        M2C_FIELD(arg0, f32 *, 0x34) = sp8[0];
    }
}

void fn_8004FCEC(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline on
void *fn_8004FE04(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E67F8[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E67F8;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_8004FE4C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8004FEA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004FE04(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8004FE04(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004FF04(void) {
    return 0x26E;
}

void fn_8004FF0C(void *arg0, void *arg1) {
M2C_UNK fn_80369B88(s32,f32 *);
M2C_UNK fn_80369C2C(s32,f32 *);
s32 fn_80369D44(void *);
M2C_UNK fn_8039E528(f32 *,void *);
void fn_803A1100(s32,s32);
M2C_UNK fn_803A1010();
extern s32 lbl_805709A0;
f32 vec[4],pos[4];
void *data,*mgr,*obj;
s32 id;
f32 scale;
data=M2C_FIELD(arg0,void **,0x2C);mgr=(void *)lbl_805709A0;
switch((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,4))){
case 0:
fn_8039E528(vec,arg1);fn_803A1100((s32)vec,(s32)vec);break;
case 1:
id=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,8));
if(id<0)obj=M2C_FIELD(M2C_FIELD(mgr,void **,0x180),void **,0x28);
else obj=M2C_FIELD((u8 *)M2C_FIELD(mgr,void **,0x180)+id*4,void **,0xC);
if(!obj)return;
switch(fn_80369D44(obj)){
case 2:case 3:
fn_80369B88((s32)obj,vec);break;
case 4:case 5:case 6:
fn_80369C2C((s32)obj,pos);
fn_8039E528(vec,arg1);
vec[0]-=pos[0];vec[1]-=pos[1];vec[2]-=pos[2];break;
default:return;
}
fn_803A1100((s32)vec,(s32)vec);break;
}
scale=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32*,0));
vec[0]*=scale;vec[1]*=scale;vec[2]*=scale;
fn_803A1010((u8 *)mgr+0x2C,vec);
}

M2C_UNK fn_800500B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6838[];
    u32 raw;
    u32 count;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6838;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
    M2C_FIELD(arg0, u32 *, 0x30) = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 4);
    count = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    M2C_FIELD(arg0, u32 *, 0x38) = count;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    if (count != 0) {
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
    return (M2C_UNK) arg0;
}

void *fn_8005015C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800501B4(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_800500B0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_800500B0(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80050214(void) {
    return 0x25E;
}

void fn_8005021C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    u32 flags;
    u32 raw;
    void *key;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    key = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 4), void ***, 4), void **, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = ReadSwapF32(&M2C_FIELD(key, f32 *, 0));
    raw = M2C_FIELD(key, u32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x44) = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
}

void fn_800502AC(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    void *obj;
    void (*cb)(f32, s32, s32, s32);
    f32 val;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) < -1) {
        return;
    }
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x2C), void ***, 4), void ***, 4)[M2C_FIELD(arg0, s32 *, 0x34)], void **, 4);
    val = fn_80022DB8(arg0, ABDA_SWAP32(M2C_FIELD(obj, u32 *, 0xC)));
    M2C_FIELD(arg0, f32 *, 0x40) = val;
    if (M2C_FIELD(arg0, f32 *, 0x44) <= M2C_FIELD(arg0, f32 *, 0x3C)
        && (f32) (f64) val >= M2C_FIELD(arg0, f32 *, 0x3C)) {
        cb = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x74);
        if (cb != NULL) {
            cb(ReadSwapF32(&M2C_FIELD(obj, f32 *, 0)), 3,
               (s32) ReadSwapF32(&M2C_FIELD(obj, f32 *, 4)),
               (s32) ReadSwapF32(&M2C_FIELD(obj, f32 *, 8)));
        }
        if (++M2C_FIELD(arg0, s32 *, 0x34) >= M2C_FIELD(arg0, u32 *, 0x38)) {
            if (M2C_FIELD(arg0, s32 *, 0x30) != -1) {
                if (--M2C_FIELD(arg0, s32 *, 0x30) < 0) {
                    M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x2C), void ***, 4), void ***, 4)[M2C_FIELD(arg0, s32 *, 0x34)], void **, 4);
        M2C_FIELD(arg0, f32 *, 0x3C) += ReadSwapF32(&M2C_FIELD(obj, f32 *, 0));
    }
    M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x40);
}

void *fn_80050468(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_8037D2CC(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    extern u8 lbl_803E6878[];
    extern const f32 lbl_805714D0;
    s32 count;
    s32 i;
    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6878;
    count = ABDA_SWAP32(**M2C_FIELD(arg0, u32 ***, 0x2C));
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805714D0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805714D0;
    M2C_FIELD(arg0, s32 *, 0x30) = count;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (count != 0) {
        s32 p = fn_8037D2CC(lbl_8056FDA0, count * 4, 0);
        M2C_FIELD(arg0, s32 *, 0x40) = p;
        if (p != 0) {
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x30); i++)
                M2C_FIELD(arg0, s32 **, 0x40)[i] = 0;
            return arg0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_80050540(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern u8 lbl_803E6878[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 4) = lbl_803E6878;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800505C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80050468(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_80050468(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80050620(void) {
    return 0x25B;
}

M2C_UNK fn_80050900(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    s32 fn_8037D2CC(s32, s32, s32);
    extern u8 lbl_803E68B8[];
    extern s32 lbl_8056FDA0;
    extern const f32 lbl_805714D8;
    u32 v;
    s32 off;
    s32 i;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E68B8;
    v = **M2C_FIELD(arg0, u32 ***, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805714D8;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805714D8;
    M2C_FIELD(arg0, s32 *, 0x30) = (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30) * 4, 0);
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x30); i++, off += 4) {
                *(s32 *)(M2C_FIELD(arg0, u8 **, 0x3C) + off) = 0;
            }
            return (M2C_UNK)arg0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return (M2C_UNK)arg0;
}

void *fn_800509D8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern u8 lbl_803E68B8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 4) = lbl_803E68B8;
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80050A58(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80050900(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80050900(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80050AB8(void) {
    return 0x25C;
}

void fn_80050AC0(void *arg0) {
void fn_80050C8C(void *,void *,void *);
M2C_UNK fn_8036AF3C(s32,void *,f32);
extern const f32 lbl_805714D8;
void *motion;
s32 j;
s32 i;
f32 *entry;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
motion=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),void**,0x40);
if(motion){
M2C_FIELD(arg0,f32*,0x34)=M2C_FIELD(motion,f32*,0x4C);
if(M2C_FIELD(arg0,f32*,0x34)<M2C_FIELD(arg0,f32*,0x38)){
for(i=0;i<M2C_FIELD(arg0,s32*,0x30);i++){
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+i*4,void**,0);
entry=M2C_FIELD(node,f32**,4);
if(!M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x3C)+i*4,s32*,0) && ReadSwapF32(entry)>=lbl_805714D8 && M2C_FIELD(M2C_FIELD(arg0,void**,0x20),s32*,0x74))fn_80050C8C(arg0,entry,motion);
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x3C)+i*4,s32*,0)=0;
}
}
for(j=0;j<M2C_FIELD(arg0,s32*,0x30);j++){
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+j*4,void**,0);
entry=M2C_FIELD(node,f32**,4);
if(ReadSwapF32(entry)<lbl_805714D8 || (!M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x3C)+j*4,s32*,0) && M2C_FIELD(arg0,f32*,0x34)>=ReadSwapF32(entry))){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x20),s32*,0x74))fn_80050C8C(arg0,entry,motion);
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x3C)+j*4,s32*,0)=1;
}
}
((M2C_UNK (*)(void*,f32))fn_8036AF3C)(motion,M2C_FIELD(arg0,f32*,0x34));
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x34);
}
}
}

void *fn_80050F4C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80050FA4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80050EF0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80050EF0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051004(void) {
    return 0x272;
}

void fn_8005100C(void *arg0) {
    M2C_UNK fn_803629D4(s32, f32 *);
    extern s32 lbl_805709A0;
    f32 sp8[4];

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        sp8[0] = M2C_FIELD(arg0, f32 *, 0x30);
        sp8[1] = M2C_FIELD(arg0, f32 *, 0x34);
        sp8[2] = M2C_FIELD(arg0, f32 *, 0x38);
        sp8[3] = M2C_FIELD(arg0, f32 *, 0x3C);
        fn_803629D4(lbl_805709A0, sp8);
    }
}

void fn_80051060(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80051080(void *arg0) {
    extern const f32 lbl_805714E0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_805714E0;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) lbl_805714E0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_805714E0;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_805714E0;
}

#pragma dont_inline on
void *fn_80051098(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6938[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6938;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_800510E0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80051138(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80051098(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80051098(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051198(void) {
    return 0x273;
}

void fn_800511A0(void *arg0) {
    extern s32 lbl_805709A0;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        SetColorBE_800511A0(lbl_805709A0, M2C_FIELD(arg0, f32 **, 0x2C));
    }
}

void *fn_80051248(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
void fn_80022978();
extern M2C_UNK lbl_803E6978[16];
extern const f32 lbl_805714E8;
u32 raw, raw2;
void *obj;
fn_80022978(arg0,arg1,arg2,arg3);
M2C_FIELD(arg0,M2C_UNK **,4)=lbl_803E6978;
obj=M2C_FIELD(arg0,void **,0x2C);
M2C_FIELD(arg0,s32 *,0x14)|=0x40;
M2C_FIELD(arg0,s32 *,48)=0;
M2C_FIELD(arg0,s32 *,52)=0;
M2C_FIELD(arg0,s32 *,56)=0;
M2C_FIELD(arg0,s32 *,60)=0;
M2C_FIELD(arg0,s32 *,64)=0;
M2C_FIELD(arg0,s32 *,68)=0;
M2C_FIELD(arg0,s32 *,72)=0;
M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,0x7C)=3;
M2C_FIELD(arg0,f32 *,160)=lbl_805714E8;
M2C_FIELD(arg0,f32 *,164)=lbl_805714E8;
M2C_FIELD(arg0,f32 *,168)=lbl_805714E8;
M2C_FIELD(arg0,f32 *,156)=lbl_805714E8;
M2C_FIELD(arg0,s32 *,0xBC)=0;
raw=M2C_FIELD(obj,u32 *,0x34);
if ((s32)(((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))!=1) goto done;
raw2=*M2C_FIELD(obj,u32 **,0x38);
if ((((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)))>=2) {
done: return arg0;
}
M2C_FIELD(arg0,s32 *,0)|=0x40000000;
return arg0;
}

void *fn_80051344(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_800513B0();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E6978[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6978;
        fn_800513B0(arg0, lbl_803E6978);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800513B0(void *arg0) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *p; void *q; void *r;
 if(M2C_FIELD(arg0,s32*,84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,84),0);M2C_FIELD(arg0,s32*,84)=0;}
 p=M2C_FIELD(arg0,void**,0x40); if(p!=0){fn_8000D810(p);M2C_FIELD(arg0,void**,0x40)=0;}
 if(M2C_FIELD(arg0,s32*,76)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,76),0);M2C_FIELD(arg0,s32*,76)=0;}
 if(M2C_FIELD(arg0,s32*,72)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,72),0);M2C_FIELD(arg0,s32*,72)=0;}
 q=M2C_FIELD(arg0,void**,0x44); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x44)=0;}
 r=M2C_FIELD(arg0,void**,0x50); if(r!=0){DeleteObj10(r);M2C_FIELD(arg0,void**,0x50)=0;}
 if(M2C_FIELD(arg0,s32*,52)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,52),0);M2C_FIELD(arg0,s32*,52)=0;}
}

void fn_800514C8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80051248(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xC0);
    if (ptr != NULL) {
        fn_80051248(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80051528(void) {
    return 0x69;
}

void fn_80052010(void) {
    void fn_800513B0();
    fn_800513B0();
}

#pragma global_optimizer off
void fn_80052014(void *arg0, void *arg1) {
 M2C_UNK fn_80052E50(void *,void *,void *,f32);
 M2C_UNK fn_8036E2B0(void);
 M2C_UNK fn_8036E3A4(void);
 M2C_UNK fn_8036E4CC(s32,s32);
 M2C_UNK fn_8036E4D0(s32,u32);
 M2C_UNK fn_8036E664(s32);
 M2C_UNK fn_8036E948(void);
 M2C_UNK fn_8036E954(void);
 M2C_UNK fn_8039E270();
 M2C_UNK fn_8039E28C(void *);
 extern const f32 lbl_805714E8;
 f32 matrix[12];
 u32 raw;
 void *p;
 if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
 if(M2C_FIELD(arg0,void **,0x38)!=0) {
 if(arg1) {
 fn_8039E270(matrix,arg1);
 fn_8039E28C(arg1);
 }
 fn_8036E2B0();
 fn_8036E4CC(0x13,1);
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xB4);
 fn_8036E4D0(M2C_FIELD(arg0,s32 *,0x30),ABDA_SWAP32(raw));
 fn_8036E664(M2C_FIELD(arg0,s32 *,0x7C));
 fn_8036E948();
 for(p=M2C_FIELD(arg0,void **,0x38);p;p=M2C_FIELD(p,void **,0x58))
 fn_80052E50(arg0,p,arg1,M2C_FIELD(arg0,f32 *,0x98));
 fn_8036E954();
 fn_8036E3A4();
 M2C_FIELD(arg0,f32 *,0x98)=lbl_805714E8;
 if(arg1) fn_8039E270(arg1,matrix);
 } else return;
 }
}
#pragma global_optimizer reset
f32 fn_8005263C(f32 farg0, f32 farg1) {
    f32 fn_80023428();
    return ((farg1 - farg0) * fn_80023428()) + farg0;
}

void fn_80052B48(void *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    f32 fn_80381560(s32);
    f32 a;
    f32 b;

    a = fn_80381560(arg1 % M2C_FIELD(arg0, s32 *, 0x90));
    b = fn_80381560(arg1 / M2C_FIELD(arg0, s32 *, 0x90));
    arg2[0] = a * M2C_FIELD(arg0, f32 *, 0xAC);
    arg3[0] = b * M2C_FIELD(arg0, f32 *, 0xB0);
    arg2[1] = arg2[0] + M2C_FIELD(arg0, f32 *, 0xAC);
    arg3[1] = arg3[0] + M2C_FIELD(arg0, f32 *, 0xB0);
}

#pragma dont_inline off
void fn_80052C00(void *arg0, void *arg1, f32 *arg2, f32 *arg3) {
s32 mode=M2C_FIELD(arg0,s32*,0x84);

void *data;
switch(mode) {
case 0:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;

data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x48)>(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) || M2C_FIELD(arg1,s32*,0x48)>=M2C_FIELD(arg0,s32*,0x80)) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;
} break;
case 1:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;

if(M2C_FIELD(arg1,s32*,0x48)>=M2C_FIELD(arg0,s32*,0x80)) M2C_FIELD(arg1,s32*,0x48)=0;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48);
if(M2C_FIELD(arg1,s32*,0x48)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) + 1) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;
} break;
case 2:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;

if(M2C_FIELD(arg1,s32*,0x48)<0) M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg0,s32*,0x80)-1;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48);
if(M2C_FIELD(arg1,s32*,0x48)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC)) - 1) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;
} break;
case 3:
 M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) - 1;

data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg1,s32*,0x48)<(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xCC))) {
if((s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xBC))) M2C_FIELD(arg1,s32*,0x48)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0xC8));
else M2C_FIELD(arg1,s32*,0x48)=M2C_FIELD(arg1,s32*,0x48) + 1;
} break;
} fn_80052B48(arg0,M2C_FIELD(arg1,s32*,0x48),arg2,arg3);
}
void fn_80053218(void *arg0, void *arg1, f32 farg0) {
    f32 fn_803A1194();
    extern const f32 lbl_805714E8;
    u32 raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x9C);
    s32 type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        M2C_FIELD(arg1, f32 *, 0x38) -= farg0;
        if (M2C_FIELD(arg1, f32 *, 0x38) <= lbl_805714E8)
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    case 1:
        if (fn_803A1194((u8 *)arg1 + 0x10) >= M2C_FIELD(arg1, f32 *, 0x38))
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    case 2:
        if (fn_803A1194((u8 *)arg1 + 0x10) <= M2C_FIELD(arg1, f32 *, 0x38))
            M2C_FIELD(arg1, s32 *, 0x50) = 1;
        break;
    }
}

#pragma global_optimizer off
s32 fn_800532E0(void *arg0) {
#pragma dont_inline off
s32 fn_8039E1C8(s32);
s32 mode=M2C_FIELD(arg0,s32 *,0x84);
u32 first,second,third,fourth;
u32 end0,end1,end2,end3;
s32 low0,high0,low3,high3;
s32 limit;
s32 result;
void *data,*data0,*data3;
void *self=arg0;
if(mode==0) goto case0;
if(mode==1) goto case1;
if(mode==2) goto case2;
if(mode==3) goto case3;
goto fallback;
case0: {
data0=M2C_FIELD(self,void **,0x2c);
first=M2C_FIELD(data0,u32 *,0xc8);
low0=SwapU32_80048E44(first);
end0=M2C_FIELD(data0,u32 *,0xcc);
high0=SwapU32_80048E44(end0);
result=fn_8039E1C8(high0-low0+1);
return result+(s32)SwapU32_80048E44(first);
} case1: {
data=M2C_FIELD(self,void **,0x2c);
second=M2C_FIELD(data,u32 *,0xc8);
end1=M2C_FIELD(data,u32 *,0xcc);
result=SwapU32_80048E44(second)+fn_8039E1C8(SwapU32_80048E44(end1)+(M2C_FIELD(self,s32 *,0x80)-SwapU32_80048E44(second))+1);
limit=M2C_FIELD(self,s32 *,0x80);
if(result>=limit) result-=limit;
return result;
} case2: {
data=M2C_FIELD(self,void **,0x2c);
third=M2C_FIELD(data,u32 *,0xcc);
end2=M2C_FIELD(data,u32 *,0xc8);
result=SwapU32_80048E44(third)+fn_8039E1C8(SwapU32_80048E44(end2)+(M2C_FIELD(self,s32 *,0x80)-SwapU32_80048E44(third))+1);
limit=M2C_FIELD(self,s32 *,0x80);
if(result>=limit) result-=limit;
return result;
} case3: {
data3=M2C_FIELD(self,void **,0x2c);
fourth=M2C_FIELD(data3,u32 *,0xcc);
low3=SwapU32_80048E44(fourth);
end3=M2C_FIELD(data3,u32 *,0xc8);
high3=SwapU32_80048E44(end3);
result=fn_8039E1C8(high3-low3+1);
return result+(s32)SwapU32_80048E44(fourth);
}
fallback:
return 1;
}
#pragma global_optimizer reset

void fn_800537EC(void *arg0) {
    s32 i;
    s32 base;

    for (i = 0; i < (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48)); i++) {
        if (i == (s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48)) - 1) {
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x34) + i * 0x5C, s32 *, 0x58) = 0;
        } else {
            base = M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(base + i * 0x5C, s32 *, 0x58) = base + (i + 1) * 0x5C;
        }
    }
    M2C_FIELD(arg0, void **, 0x3C) = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}

void *fn_80053884(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r4 != NULL) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 0x58);
        if (temp_r5 != NULL) {
            M2C_FIELD(arg0, void **, 0x3C) = temp_r5;
            M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
        } else {
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
    }
    return temp_r4;
}

void fn_800538BC(void *arg0) {
    void *p;
    void *t;
    void *cur;

    p = M2C_FIELD(arg0, void **, 0x38);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x50) != 0) {
            t = M2C_FIELD(p, void **, 0x54);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x58) = M2C_FIELD(p, void **, 0x58);
            }
            t = M2C_FIELD(p, void **, 0x58);
            if (t != NULL) {
                M2C_FIELD(t, void **, 0x54) = M2C_FIELD(p, void **, 0x54);
            }
            if (p == M2C_FIELD(arg0, void **, 0x38)) {
                if (M2C_FIELD(p, void **, 0x58) != NULL) {
                    M2C_FIELD(arg0, void **, 0x38) = M2C_FIELD(p, void **, 0x58);
                } else {
                    M2C_FIELD(arg0, void **, 0x38) = NULL;
                }
            }
            cur = p;
            p = M2C_FIELD(p, void **, 0x58);
            M2C_FIELD(cur, void **, 0x58) = M2C_FIELD(arg0, void **, 0x3C);
            M2C_FIELD(arg0, void **, 0x3C) = cur;
        } else {
            p = M2C_FIELD(p, void **, 0x58);
        }
    }
}

s32 fn_80053948(void *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_8037E314(s32, s32, s32);
    extern s32 lbl_8056FDA0;
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x88) * 0x58, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r3;
    if (temp_r3 == 0) {
        return 0;
    }
    var_r3 = fn_8000D760(0x2C);
    if (var_r3 != 0) {
        var_r3 = fn_8037E314(var_r3, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x88));
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

void fn_80053CC4(void *arg0, void *arg1, f32 farg0) {
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    extern const f32 lbl_805714EC;
    f32 sp18[4];
    f32 sp8[4];

    fn_803A12B0(sp18, M2C_FIELD(arg0, void **, 0x54), lbl_805714EC - farg0);
    fn_803A12B0(sp8, (u8 *) M2C_FIELD(arg0, void **, 0x54) + 0x10, farg0);
    ((M2C_UNK (*)(void *, void *, void *)) fn_803A11D0)(arg1, sp18, sp8);
}

void fn_80053D44(void *arg0, void *arg1, f32 farg0) {
    extern const f32 lbl_805714E8;
    extern const f32 lbl_805714EC;
    void *p;
    f32 x;
    f32 y;

    p = M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x38), void ***, 4), void **, 4);
    y = M2C_FIELD(arg0, f32 *, 0xB8) * farg0 + SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 8));
    x = M2C_FIELD(arg0, f32 *, 0xB4) * farg0 + SwapF32p_8004747C(&M2C_FIELD(p, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 4) = y;
    M2C_FIELD(arg1, f32 *, 0) = x;
    M2C_FIELD(arg1, f32 *, 8) = lbl_805714E8;
    M2C_FIELD(arg1, f32 *, 0xC) = lbl_805714EC;
}

void fn_80053DBC(void *arg0, s32 arg1, s32 arg2) {
    void fn_80053EF4(void *, s32, s32);
    M2C_UNK fn_8036B194();
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039E750();
    M2C_UNK fn_803A11D0();
    u8 mtx[0x30];
    f32 rot[4];
    u8 res[0x10];
    s32 h;
    u32 raw;

    h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
    if (h != 0) {
        fn_80053EF4(arg0, (s32)mtx, arg2);
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
        fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
        fn_8039E528(rot, mtx);
        {
            f32 v[4] = {0};
            v[0] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14));
            v[1] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18));
            v[2] = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C));
            fn_8039E750(res, mtx, v);
        }
        fn_803A11D0(arg1, rot, res);
    }
}

f32 fn_80053ED4(f32 farg0, f32 farg1, f32 farg2) {
    if (farg0 < farg1) {
        return farg1;
    }
    if (farg0 > farg2) {
        return farg2;
    }
    return farg0;
}

void fn_80053EF4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E28C();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10), s32 *, 0x18);
    if (temp_r0 == 1) {
        fn_8039E270(arg1, M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C(arg1);
}

void fn_80053F34(void *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
Vec4_8003EB0C v;
s32 i,count;
Vec4_8003EB0C *p;
void *node;
if(arg1==0) {
count=M2C_FIELD(arg0,s32 *,0x88);
v=*arg2;
p=M2C_FIELD(arg0,Vec4_8003EB0C **,0x54);
for(i=0;i<count;i++,p++) { p->x+=v.x; p->y+=v.y; p->z+=v.z; }
node=M2C_FIELD(arg0,void **,0x38);
while(node) {
M2C_FIELD(node,f32 *,0x20)+=v.x;
M2C_FIELD(node,f32 *,0x24)+=v.y;
M2C_FIELD(node,f32 *,0x28)+=v.z;
node=M2C_FIELD(node,void **,0x58);
}
}
}

void fn_80054184(void *arg0) {
    extern const f32 lbl_80571548;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 1;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571548;
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571548;
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571548;
    M2C_FIELD(arg0, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80571548;
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80571548;
}

void fn_80054214(void *arg0, s32 arg1, f32 farg0) {
    f32 t;
    s32 i;
    f32 *start = (f32 *)((u8 *)arg0 + 0x4);
    f32 *end = (f32 *)((u8 *)arg0 + 0x14);
    f32 *cur = (f32 *)((u8 *)arg0 + 0x24);
    f32 *vel = (f32 *)((u8 *)arg0 + 0x34);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x48)) {
        cur[0] = end[0];
        cur[1] = end[1];
        cur[2] = end[2];
        cur[3] = end[3];
        M2C_FIELD(arg0, s32 *, 0) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) >= arg1 || arg1 > M2C_FIELD(arg0, s32 *, 0x48)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x54) -= M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    t = (f32)M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, f32 *, 0x54);
    t = t / (f32)M2C_FIELD(arg0, s32 *, 0x50);
    for (i = 0; i < 4; i++) {
        vel[i] = (end[i] - start[i]) * t;
        cur[i] = start[i] + vel[i];
    }
}

M2C_UNK fn_80054334(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E69B8[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E69B8;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80054390(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E69B8[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E69B8;
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x34), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x38), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80054440(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80054334(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x70);
    if (ptr != NULL) {
        fn_80054334(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800544A0(void) {
    return 0x263;
}

void fn_80054B8C(void *arg0, s32 arg1, f32 farg0) {
    f32 fn_80022D94(void *);
    void fn_80054214(void *, s32, f32);
    M2C_UNK fn_80054C94(void *, s32, s32);
    extern const f32 lbl_80571548;
    s32 var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        temp_r30 = (s32) fn_80022D94(arg0);
        if (lbl_80571548 != farg0) {
            var_r29 = 0;
            var_r31 = 0;
            do {
                fn_80054214((void *) (M2C_FIELD(arg0, s32 *, 0x38) + var_r31), temp_r30, farg0);
                fn_80054214((void *) (M2C_FIELD(arg0, s32 *, 0x3C) + var_r31), temp_r30, farg0);
                var_r29 += 1;
                var_r31 += 0x5C;
            } while (var_r29 < 4);
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
            if (temp_r0 == temp_r3) {
                var_r4 = 0;
            } else if (temp_r0 <= temp_r30 && temp_r30 <= temp_r3) {
                var_r4 = 1;
            } else if (temp_r0 <= temp_r30 && temp_r3 == -1) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            fn_80054C94(arg0, var_r4, arg1);
        }
    }
}

void *fn_800554BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E69F8[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E69F8;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}

void *fn_80055504(void *arg0, s32 arg1) {
    void fn_8005583C(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E69F8[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E69F8;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_8005583C(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005557C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800554BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_800554BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800555DC(void) {
    return 0xFC;
}

void fn_80055780(void *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    void *p;
    f32 div;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000) && M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
        div = fn_80372FDC() <= 512.0f ? 512.0f : 1024.0f;
        p = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(p, f32 *, 0x44) = M2C_FIELD(p, f32 *, 0x3C) + fn_80372FDC() / div;
        p = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(p, f32 *, 0x48) = fn_80372FEC() / 512.0f + M2C_FIELD(p, f32 *, 0x40);
    }
}

void fn_80055828(void *arg0) {
    void fn_8005583C(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_8005583C(arg0);
}

#pragma cplusplus on
extern "C" void fn_8005583C(void *arg0) {
    Obj *obj;

    obj = M2C_FIELD(arg0, Obj **, 0x34);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x34) = 0;
    }
    obj = M2C_FIELD(arg0, Obj **, 0x30);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x30) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
}

extern "C" M2C_UNK fn_800558BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E6A38[16];
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6A38;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

#pragma cplusplus reset

void *fn_8005593C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80055994(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_800558BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_800558BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800559F4(void) {
    return 0xFF;
}

void fn_800559FC(void *arg0) {
    M2C_UNK fn_80055B7C(void);
    f32 fn_80022D94(void *);

    fn_80055B7C();
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80022D94(arg0);
}

void fn_80055A34(void *arg0, f32 farg0) {
 M2C_UNK fn_80055B7C();
 u32 first; s32 changed; u32 index, value, count; void *data; f32 a,b; s32 flags; void *p;
 flags=M2C_FIELD(arg0,s32*,0);
 if (flags & 0x40000000) {
 } else if (flags & 0x08000000) {
 } else {
  p=arg0;
  first=M2C_FIELD(p,u32*,0x34); changed=0;
  while (M2C_FIELD(p,f32*,0x3c) >= M2C_FIELD(p,f32*,0x38)) {
  data=M2C_FIELD(p,void**,0x2c); index=M2C_FIELD(p,u32*,0x34);
  count=**(u32**)data;
  if(index == ((((count>>24)|((count>>8)&0xff00))|((count<<24)|((count<<8)&0xff0000)))-1)) {
  value=M2C_FIELD(data,u32*,4);
  if ((((value>>24)|((value>>8)&0xff00))|((value<<24)|((value<<8)&0xff0000)))==0) { M2C_FIELD(p,s32*,0)|=0x08000000; return; }
  M2C_FIELD(p,u32*,0x34)=0;
  } else M2C_FIELD(p,u32*,0x34)=index+1;
  a=M2C_FIELD(p,f32*,0x3c);
  M2C_FIELD(p,f32*,0x3c)=a-M2C_FIELD(p,f32*,0x38);
  changed |= fn_80055B7C(p,a);
  if(first==M2C_FIELD(p,u32*,0x34) && changed==0) { M2C_FIELD(p,s32*,0)|=0x40000000; return; }
  }
  a=M2C_FIELD(p,f32*,0x3c); b=M2C_FIELD(p,f32*,0x38);
  M2C_FIELD(p,f32*,0x3c)=farg0; M2C_FIELD(p,f32*,0x38)=b-a;
 }
}

#pragma opt_common_subs off
s32 fn_80055B7C(void *arg0) {
 void *fn_8001FE80(void*,s32);
 M2C_UNK fn_8036AF20(s32,s32);
 u32 bits; f32 raw;
 u32 count2,idx2,id2;
 void *table2;
 u32 count,idx,id;
 void *p,*parent,*table;
 p=M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0,void***,0x2C),void***,4)[M2C_FIELD(arg0,s32*,0x34)],void**,4);
 M2C_FIELD(arg0,void**,0x30)=p;
 raw=M2C_FIELD(p,f32*,0); bits=__lwbrx(&raw,0);
 parent=M2C_FIELD(arg0,void**,0x28);
 M2C_FIELD(arg0,f32*,0x38)=*(f32*)&bits;
 if(M2C_FIELD(parent,s32*,0x2C)==8) {
 table=M2C_FIELD(parent,void**,0x30);
 idx=M2C_FIELD(p,u32*,4); count=M2C_FIELD(table,u32*,0);
 if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return 0; }
 id=*M2C_FIELD(table,u32***,4)[ABDA_SWAP32(idx)];
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x34)=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x38)=0;
 } else if(M2C_FIELD(parent,s32*,0x20)) {
 table2=M2C_FIELD(parent,void**,0x30);
 idx2=M2C_FIELD(p,u32*,4); count2=M2C_FIELD(table2,u32*,0x18);
 if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return 0; }
 id2=*M2C_FIELD(table2,u32***,0x1C)[ABDA_SWAP32(idx2)];
 { void *result=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id2));
 fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x20),(s32)result); }
 }
 M2C_FIELD(arg0,u32*,0)&=0xBFFFFFFF;
 return lbl_80571590!=M2C_FIELD(arg0,f32*,0x38);
}
#pragma opt_common_subs reset
M2C_UNK fn_80055D68(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
extern u8 lbl_803E6A78[];
extern const f32 lbl_80571598, lbl_8057159C;
s32 fn_8039E1C8(s32);
void *data;
u32 kind;
u32 raw;
fn_80022978(arg0);
data = M2C_FIELD(arg0, void **, 0x2C);
M2C_FIELD(arg0, u8 **, 4) = lbl_803E6A78;
raw = **(u32 **)data;
if (ABDA_SWAP32(raw) == 0) {
M2C_FIELD(arg0,u32 *,0) |= 0x40000000;
return (M2C_UNK)arg0;
}
M2C_FIELD(arg0,u32 *,0x30) = 0;
M2C_FIELD(arg0,f32 *,0x44) = lbl_80571598;
M2C_FIELD(arg0,f32 *,0x40) = lbl_80571598;
M2C_FIELD(arg0,f32 *,0x4C) = lbl_8057159C;
M2C_FIELD(arg0,f32 *,0x48) = lbl_8057159C;
kind = M2C_FIELD(data,u32 *,8);
if ((s32)ABDA_SWAP32(kind) == 1) {
u32 count = **(u32 **)data;
M2C_FIELD(arg0,s32 *,0x34) = fn_8039E1C8(ABDA_SWAP32(count));
} else M2C_FIELD(arg0,s32 *,0x34) = 0;
return (M2C_UNK)arg0;
}

void *fn_80055E48(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80055EA0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80055D68(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80055D68(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80055F00(void) {
    return 0xFB;
}

void fn_80055F08(void *arg0) {
    M2C_UNK fn_800560E0();
    f32 fn_80022D94(void *);

    fn_800560E0();
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80022D94(arg0);
}

void fn_80055F40(void *arg0, f32 dt) {
 M2C_UNK fn_800560E0();
 void fn_8036B2A0(s32, f32, f32);
 void *data;
 void *obj;
 if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
 u32 start;
 s32 changed;
 if (M2C_FIELD(arg0,u32*,0)&0x08000000) return;
 start=M2C_FIELD(arg0,u32*,0x34); changed=0;
 while(M2C_FIELD(arg0,f32*,0x3C)>=M2C_FIELD(arg0,f32*,0x38)) {
 data=M2C_FIELD(arg0,void**,0x2C);
 if(M2C_FIELD(arg0,u32*,0x34)==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(M2C_FIELD(data,u32*,4))) {M2C_FIELD(arg0,u32*,0)|=0x08000000;return;}
 M2C_FIELD(arg0,u32*,0x34)=0;
 } else M2C_FIELD(arg0,u32*,0x34)++;
 M2C_FIELD(arg0,f32*,0x3C)-=M2C_FIELD(arg0,f32*,0x38);
 changed|=fn_800560E0(arg0);
 if(start==M2C_FIELD(arg0,u32*,0x34)&&!changed) {M2C_FIELD(arg0,u32*,0)|=0x40000000;return;}
 }
 {f32 remaining=M2C_FIELD(arg0,f32*,0x38)-M2C_FIELD(arg0,f32*,0x3C);
 M2C_FIELD(arg0,f32*,0x3C)=dt;
 obj=M2C_FIELD(arg0,void**,0x28);
 M2C_FIELD(arg0,f32*,0x38)=remaining;}
 if(M2C_FIELD(obj,s32*,0x2C)==8) {
 M2C_FIELD(obj,f32*,0x3C)=M2C_FIELD(arg0,f32*,0x40);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x40)=M2C_FIELD(arg0,f32*,0x44);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x44)=M2C_FIELD(arg0,f32*,0x48);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x28),f32*,0x48)=M2C_FIELD(arg0,f32*,0x4C);
 } else {obj=M2C_FIELD(obj,void**,0x20); if(obj) fn_8036B2A0((s32)obj,M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x44));}
}
}

void *fn_800567D4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005682C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800564BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x5C);
    if (ptr != NULL) {
        fn_800564BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005688C(void) {
    return 0xFE;
}

void fn_80056894(void *arg0) {
    void fn_80056CC4();
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80056CC4();
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (M2C_FIELD(arg0, f32 *, 0x48) - fn_80022D94(arg0));
    }
}

void fn_80056BC8(void *arg0) {
    M2C_UNK fn_80022D84(void *);
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x14);
        M2C_FIELD(arg0, u32 *, 0x34) = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    }
}

void fn_80056C4C(void *arg0) {
    void fn_8036B2A0(s32, f32, f32);
    s32 v;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (!(flags & 0x40000000)) {
        if (flags & 0x08000000) {
            return;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x4C);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
            return;
        }
        v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
        if (v != 0) {
            fn_8036B2A0(v, M2C_FIELD(arg0, f32 *, 0x4C), M2C_FIELD(arg0, f32 *, 0x50));
        }
    }
}

void fn_80056CC4(void *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    f32 fn_80381560(s32);
    f32 f30, f29, f31;
    f32 q;

    M2C_FIELD(arg0, f32 *, 0x48) = lbl_805715A8 + SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u32 *, 0x38) =
            ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20) != 0) {
        fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x30));
        fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20),
                    ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)));
    }
    f30 = lbl_805715A4 / fn_80381560(M2C_FIELD(arg0, s32 *, 0x3C));
    f29 = lbl_805715A4 / fn_80381560(M2C_FIELD(arg0, s32 *, 0x40));
    f31 = fn_80381560(M2C_FIELD(arg0, s32 *, 0x34) % M2C_FIELD(arg0, s32 *, 0x3C));
    q = fn_80381560(M2C_FIELD(arg0, s32 *, 0x34) / M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, f32 *, 0x4C) = f30 * f31;
    M2C_FIELD(arg0, f32 *, 0x50) = f29 * q;
    M2C_FIELD(arg0, f32 *, 0x54) = f30 * (lbl_805715A4 + f31);
    M2C_FIELD(arg0, f32 *, 0x58) = f29 * (lbl_805715A4 + q);
    M2C_FIELD(arg0, u32 *, 0x0) &= ~0x40000000;
}

void fn_80056E44(void *arg0) {
void *fn_8001FE80(void *,s32);
void *data;
u32 raw,index;
data=M2C_FIELD(arg0,void **,0x28);
switch(M2C_FIELD(data,s32 *,0x2C)) {
case 8:
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
raw=*M2C_FIELD(M2C_FIELD(data,void **,0x30),u32 ***,4)[ABDA_SWAP32(index)];
M2C_FIELD(arg0,void **,0x30)=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
break;
case 0:
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
raw=*M2C_FIELD(M2C_FIELD(data,void **,0x30),u32 ***,0x1C)[ABDA_SWAP32(index)];
M2C_FIELD(arg0,void **,0x30)=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
break;
}
}

s32 fn_80056F2C(void *arg0) {
    void *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = M2C_FIELD(arg0, void **, 0x28);
    type = M2C_FIELD(obj, s32 *, 0x2C);
    switch (type) {
    case 8:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0x18);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

s32 fn_8039E1C8(s32 n);
#pragma global_optimizer off
s32 fn_80056F8C(void *arg0) {
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    s32 mode = *(s32 *)((u8 *)arg0 + 0x44);
    if (mode == 0) goto case0;
    if (mode == 1) goto case1;
    if (mode == 2) goto case2;
    if (mode == 3) goto case3;
    goto def;
case0:
    a0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    b0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    return fn_8039E1C8(abda_swap32s(b0) - abda_swap32s(a0) + 1) + abda_swap32s(a0);
case1:
    a1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    b1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    r = abda_swap32s(a1) + fn_8039E1C8(abda_swap32s(b1) + (*(s32 *)((u8 *)arg0 + 0x38) - abda_swap32s(a1)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x38);
    if (r >= m) r -= m;
    return r;
case2:
    a2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    b2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    r = abda_swap32s(a2) + fn_8039E1C8(abda_swap32s(b2) + (*(s32 *)((u8 *)arg0 + 0x38) - abda_swap32s(a2)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x38);
    if (r >= m) r -= m;
    return r;
case3:
    a3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    b3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    return fn_8039E1C8(abda_swap32s(b3) - abda_swap32s(a3) + 1) + abda_swap32s(a3);
def:
    return 1;
}
#pragma global_optimizer reset
void *fn_80057188(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E6AF8[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6AF8;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}

void *fn_800571DC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80057234(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80057188(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_80057188(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80057294(void) {
    return 0x100;
}

void fn_8005729C(void *arg0) {
    s32 fn_80057420();
    M2C_UNK fn_8005735C(void *);
    s32 count;
    s32 index;
    s32 value;
    u32 raw;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        count = fn_80057420(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = count;
        if (count >= 1) {
            raw = *M2C_FIELD(arg0, u32 **, 0x2C);
            index = ABDA_SWAP32(raw);
            M2C_FIELD(arg0, s32 *, 0x3C) = index;
            if (index <= count) {
                fn_8005735C(arg0);
                raw = M2C_FIELD(arg0, u32 **, 0x2C)[1];
                value = ABDA_SWAP32(raw);
                M2C_FIELD(arg0, s32 *, 0x40) = value;
                if (value <= M2C_FIELD(arg0, s32 *, 0x38)) {
                    return;
                }
            }
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

void fn_80057348(void *arg0) {
    void fn_80057480(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return;
    }
    fn_80057480(arg0);
}

M2C_UNK fn_8005735C(void *arg0) {
    void *fn_8001FE80(void *, s32);
    void *data;
    u32 raw;
    data = M2C_FIELD(arg0, void **, 0x28);
    switch (M2C_FIELD(data, s32 *, 0x2C)) {
    case 8:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 4)[M2C_FIELD(arg0, s32 *, 0x3C)];
        M2C_FIELD(arg0, void **, 0x30) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    case 0:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 0x1C)[M2C_FIELD(arg0, s32 *, 0x3C)];
        M2C_FIELD(arg0, void **, 0x30) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    }
    data = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(data, s32 *, 0x3C);
    return (M2C_UNK)data;
}

s32 fn_80057420(void *arg0) {
    void *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = M2C_FIELD(arg0, void **, 0x28);
    type = M2C_FIELD(obj, s32 *, 0x2C);
    switch (type) {
    case 8:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0x18);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

void fn_80057480(void *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    void *p;
    s32 v;
    void *q;

    p = M2C_FIELD(arg0, void **, 0x28);
    switch (M2C_FIELD(p, s32 *, 0x2C)) {
    case 0:
        v = M2C_FIELD(p, s32 *, 0x20);
        if (v != 0) {
            fn_8036AF20(v, M2C_FIELD(arg0, s32 *, 0x30));
            if (M2C_FIELD(arg0, s32 *, 0x40) > -1) {
                fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x40));
            }
        }
        break;
    case 8:
        if (M2C_FIELD(p, s32 *, 0x34) != 0) {
            M2C_FIELD(p, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x30);
            if (M2C_FIELD(arg0, s32 *, 0x40) > -1) {
                q = M2C_FIELD(arg0, void **, 0x28);
                M2C_FIELD(q, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x40);
            }
        }
        break;
    }
}

void fn_8005751C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8005735C(void *);
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x34)) || (arg1 < 0)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    }
    fn_8005735C(arg0);
    if (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x38)) {
        M2C_FIELD(arg0, s32 *, 0x40) = -1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
}

M2C_UNK fn_80057598(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_8039E1C8(s32);
    extern M2C_UNK lbl_803E6B38[16];
    void *p;
    u32 raw;
    s32 count;

    fn_80022978(arg0);
    p = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6B38;
    raw = *M2C_FIELD(p, u32 **, 0);
    count = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    if (count == 0) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    raw = M2C_FIELD(p, u32 *, 8);
    if ((s32) ABDA_SWAP32(raw) == 1) {
        M2C_FIELD(arg0, s32 *, 0x34) = fn_8039E1C8(count);
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80057644(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005769C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80057598(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80057598(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800576FC(void) {
    return 0xFA;
}

void fn_80057704(void *arg0) {
    M2C_UNK fn_80057884(void);
    f32 fn_80022D94(void *);

    fn_80057884();
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80022D94(arg0);
}

void *fn_80057E08(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80057E60(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_80057B30(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_80057B30(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80057EC0(void) {
    return 0xFD;
}

void fn_80057EC8(void *arg0) {
    M2C_UNK fn_80058134();
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80058134();
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x44) - fn_80022D94(arg0));
    }
}

void fn_80057F14(void *arg0, f32 dt) {
 M2C_UNK fn_80058134(void *);
 M2C_UNK fn_800581C8(void *);
 u32 value; void *p; s32 index; u32 bits; f32 raw;
 u32 flags=M2C_FIELD(arg0,u32*,0);
 if (!(flags & 0x40000000)) {
 if(!(flags & 0x08000000)) {
 loop:
 {
 f32 time=M2C_FIELD(arg0,f32*,0x44);
 if ((time>=dt)!=0) { M2C_FIELD(arg0,f32*,0x44)=time-dt; return; }
 { p=M2C_FIELD(arg0,void**,0x2C);
 dt-=time;
 raw=M2C_FIELD(p,f32*,0); bits=__lwbrx(&raw,0);
 M2C_FIELD(arg0,f32*,0x44)=*(f32*)&bits;
 index=M2C_FIELD(arg0,s32*,0x38); value=M2C_FIELD(p,u32*,0xC);
 if (index>=(s32)ABDA_SWAP32(value) &&
 (M2C_FIELD(arg0,s32*,0x40)>=(s32)ABDA_SWAP32(M2C_FIELD(p,u32*,0x10)) ||
 M2C_FIELD(arg0,s32*,0x40)==M2C_FIELD(arg0,s32*,0x3C)-1)) {
 if((s32)ABDA_SWAP32(M2C_FIELD(p,u32*,0x14)) == 0) { M2C_FIELD(arg0,u32*,0)|=0x08000000; return; }
 M2C_FIELD(arg0,s32*,0x38)=ABDA_SWAP32(M2C_FIELD(p,u32*,4));
 M2C_FIELD(arg0,s32*,0x40)=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,8));
 } else {
 if (++M2C_FIELD(arg0,s32*,0x40)>=M2C_FIELD(arg0,s32*,0x3C)) {
 M2C_FIELD(arg0,s32*,0x40)=0; ++M2C_FIELD(arg0,s32*,0x38);
 }}
 }
 fn_800581C8(arg0); fn_80058134(arg0); goto loop;
 }
 }
}
}

void fn_800580C4(void *arg0) {
    M2C_UNK fn_80022D84(void *);
    void *p;
    u32 raw;

    if (fn_80022D84(arg0) == 0) {
        p = M2C_FIELD(arg0, void **, 0x2C);
        raw = M2C_FIELD(p, u32 *, 4);
        M2C_FIELD(arg0, u32 *, 0x38) = ABDA_SWAP32(raw);
        raw = M2C_FIELD(p, u32 *, 8);
        M2C_FIELD(arg0, u32 *, 0x40) = ABDA_SWAP32(raw);
    }
}

M2C_UNK fn_80058134(void *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    s32 h;
    void *v;

    M2C_FIELD(arg0, f32 *, 0x44) = SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C));
    v = M2C_FIELD(arg0, void **, 0x28);
    if (M2C_FIELD(v, s32 *, 0x2C) == 8) {
        M2C_FIELD(v, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x40);
    } else if ((h = M2C_FIELD(v, s32 *, 0x20)) != 0) {
        fn_8036AF20(h, M2C_FIELD(arg0, s32 *, 0x34));
        fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x40));
    }
}

M2C_UNK fn_800581C8(void *arg0) {
    void *fn_8001FE80(void *, s32);
    void *data;
    u32 raw;

    data = M2C_FIELD(arg0, void **, 0x28);
    switch (M2C_FIELD(data, s32 *, 0x2C)) {
    case 8:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 4)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x34) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    case 0:
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 0x1C)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x34) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    }
    {
        void *obj = M2C_FIELD(arg0, void **, 0x34);
        M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(obj, s32 *, 0x3C);
    }
}

s32 fn_8005828C(void *arg0) {
    void *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = M2C_FIELD(arg0, void **, 0x28);
    type = M2C_FIELD(obj, s32 *, 0x2C);
    switch (type) {
    case 8:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0x18);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

void *fn_80058688(void *arg0, s32 arg1) {
    void fn_8001BB1C();
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80058C48();
    M2C_UNK fn_8037E394(void *, s32);
    extern u8 lbl_803E6BB8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6BB8;
        fn_80058C48(arg0);
        fn_8037E394((u8 *) arg0 + 0x34, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80058700(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800582EC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x184);
    if (ptr != NULL) {
        fn_800582EC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80058760(void) {
    return 0x258;
}

void fn_80058AD0(void *arg0, s32 arg1, f32 farg0) {
void fn_80058EAC(void *,s32,s32);
void fn_80059364(void *);
void fn_80059708(void *,s32);
M2C_UNK fn_8039E414();
extern const f32 lbl_805715C0;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
fn_8039E414((u8*)arg0+0x114);
if(M2C_FIELD(arg0,u32*,0)&0x20) {
if(M2C_FIELD(arg0,f32*,0x170)<=lbl_805715C0) {
fn_80058EAC(arg0,arg1,1);
M2C_FIELD(arg0,f32*,0x170)=ReadSwapF32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x28),f32**,4));
} else fn_80058EAC(arg0,arg1,0);
M2C_FIELD(arg0,f32*,0x170)-=farg0;
} else fn_80058EAC(arg0,arg1,0);
if(M2C_FIELD(arg0,u32*,0)&0x40) {
if(M2C_FIELD(arg0,f32*,0x174)<=lbl_805715C0) {
fn_80059364(arg0);
M2C_FIELD(arg0,f32*,0x174)=ReadSwapF32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x28),f32**,4)+1);
}
M2C_FIELD(arg0,f32*,0x174)-=farg0;
}
if(!(M2C_FIELD(arg0,u32*,0)&1)||lbl_805715C0!=farg0) {
M2C_FIELD(arg0,u32*,0)|=1;
fn_80059708(arg0,arg1);
}
}
}

void fn_80058C44(void) {
    M2C_UNK fn_80058C48();
    fn_80058C48();
}

M2C_UNK fn_80058C48(void *arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FDA0;

    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x6C), 0);
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x70), 0);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x68), 0);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x60), 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
}

#pragma cplusplus off
void fn_80058CF0(void *arg0) {
s32 fn_8036B8D8(void *);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E624(s32);
M2C_UNK fn_8036E4D0(s32,u32);
M2C_UNK fn_8036E664(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
extern s32 lbl_805709A0;
extern const f32 lbl_805715C0;
void *texture;
u32 frame;
u32 frames;
s32 remaining;
u8 *vertices;
u32 i;
void *data;
s32 count;
f32 zero;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)){
data=M2C_FIELD(arg0,void**,0x28);
texture=NULL;frame=0;
if(M2C_FIELD(data,s32*,0x2C)==8) {
texture=M2C_FIELD(data,void**,0x34);frame=M2C_FIELD(data,u32*,0x38);
}else {
data=M2C_FIELD(data,void**,0x20);
if(data){
texture=M2C_FIELD(data,void**,0x44);
frame=fn_8036B8D8(data)>=0?fn_8036B8D8(M2C_FIELD(M2C_FIELD(arg0,void**,0x28),void**,0x20)):0;
}
}
if(texture){
frames=M2C_FIELD(texture,u32*,0x3C);
if(M2C_FIELD(arg0,s32*,0x14C)){
s32 matrix;
fn_80362950((void*)lbl_805709A0);
matrix=fn_80362980((void*)lbl_805709A0);
fn_8039E338(matrix,matrix,(s32)arg0+0x160);
}
fn_8036E2B0();
fn_8036E4CC(1,1);
fn_8036E624(1);
remaining=M2C_FIELD(arg0,s32*,0x74);
vertices=M2C_FIELD(arg0,u8**,0x6C);
zero=lbl_805715C0;
for(i=0;i<M2C_FIELD(arg0,u32*,0x144);i++){
fn_8036E4D0((s32)texture,frame);
fn_8036E664(M2C_FIELD(arg0,s32*,0x30));
if(i!=M2C_FIELD(arg0,u32*,0x144)-1)count=M2C_FIELD(arg0,s32*,0x148)*2+2;
else count=(remaining-1)*2+2;
M2C_FIELD(vertices,f32*,0x10)=zero;
M2C_FIELD(vertices,f32*,0x28)=zero;
M2C_FIELD(vertices+count*0x18,f32*,-0x20)=M2C_FIELD(arg0,f32*,0x180);
M2C_FIELD(vertices+count*0x18,f32*,-8)=M2C_FIELD(arg0,f32*,0x180);
fn_8036E6F8((s32)vertices,count,count);
remaining-=M2C_FIELD(arg0,s32*,0x148);
vertices+=(M2C_FIELD(arg0,s32*,0x148)<<1)*0x18;
frame++;
if(frame>=frames)frame=0;
}
fn_8036E3A4();
if(M2C_FIELD(arg0,s32*,0x14C))fn_80362968((void*)lbl_805709A0);
}
}
}

#pragma global_optimizer off
void fn_80059B48(void *arg0, f32 *out, f32 *base, f32 *spread) {
f32 fn_8039E128(f32);
extern f32 lbl_805715C4;
extern const f32 lbl_805715C8;
Vec4_80048EF0 offset;
f32 x,y,z,w; f32 ox,oy,oz,ow;
w=spread[3]*(fn_8039E128(lbl_805715C8)-lbl_805715C4);
z=spread[2]*(fn_8039E128(lbl_805715C8)-lbl_805715C4);
y=spread[1]*(fn_8039E128(lbl_805715C8)-lbl_805715C4);
x=spread[0]*(fn_8039E128(lbl_805715C8)-lbl_805715C4);
offset.x=x; offset.y=y; offset.w=w; offset.z=z;
ow=base[3]+offset.w;
oz=base[2]+offset.z;
oy=base[1]+offset.y;
ox=base[0]+offset.x;
out[3]=ow; out[1]=oy; out[0]=ox; out[2]=oz;
}
#pragma global_optimizer reset
void fn_80059C58(void *arg0, f32 *a, f32 *b) {
    extern f32 lbl_805715C4;
    if (a[0] > b[0]) a[0] = b[0];
    if (a[0] + b[0] > lbl_805715C4) a[0] = lbl_805715C4 - b[0];
    if (a[1] > b[1]) a[1] = b[1];
    if (a[1] + b[1] > lbl_805715C4) a[1] = lbl_805715C4 - b[1];
    if (a[2] > b[2]) a[2] = b[2];
    if (a[2] + b[2] > lbl_805715C4) a[2] = lbl_805715C4 - b[2];
    if (a[3] > b[3]) a[3] = b[3];
    if (a[3] + b[3] > lbl_805715C4) a[3] = lbl_805715C4 - b[3];
}

void *fn_80059D7C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_800233C4();
    void fn_8001BB1C();
    extern M2C_UNK lbl_803E6BF8[16];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E6BF8;
        fn_800233C4(arg0, lbl_803E6BF8);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80059DE8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80059D2C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80059D2C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80059E48(void) {
    return 0x28A;
}

#pragma push
#pragma dont_inline on
void fn_80059E50(void *arg0) {
    extern f32 lbl_805715D8;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    if (temp_f1 < lbl_805715D8) {
        return;
    }
    fn_800233A8(arg0, temp_f1);
}
#pragma pop
void fn_80059E68(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80059E88(void *arg0) {
    extern f32 lbl_805715D8;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_805715D8;
}

#pragma dont_inline on
M2C_UNK fn_80059E94(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6C38[];
    extern const f32 lbl_805715E0;
    extern f32 lbl_805715E4;
    void *obj;
    u32 raw;
    u32 type;
    f32 f0;
    f32 f1;

    fn_80022978(arg0);
    f1 = lbl_805715E0;
    f0 = lbl_805715E4;
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6C38;
    M2C_FIELD(arg0, f32 *, 0x38) = f1;
    M2C_FIELD(arg0, f32 *, 0x34) = f1;
    M2C_FIELD(arg0, f32 *, 0x30) = f1;
    M2C_FIELD(arg0, f32 *, 0x3C) = f0;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x10);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 5:
    case 6:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
        break;
    }
    return (M2C_UNK) arg0;
}
#pragma dont_inline off

void *fn_80059F28(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80059F80(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80059E94(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80059E94(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80059FE0(void) {
    return 2;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_80059FE8(void *arg0) {
    extern f32 lbl_805715E4;
    void *src;
    u32 ux;
    f32 vx;
    u32 uy;
    f32 vy;
    u32 uz;
    f32 vz;
    f32 z;
    f32 y;
    f32 x;

    src = M2C_FIELD(arg0, void **, 0x2C);
    vz = M2C_FIELD(src, f32 *, 8);
    uz = __lwbrx(&vz, 0);
    z = *(f32 *) &uz;
    vy = M2C_FIELD(src, f32 *, 4);
    uy = __lwbrx(&vy, 0);
    y = *(f32 *) &uy;
    vx = M2C_FIELD(src, f32 *, 0);
    ux = __lwbrx(&vx, 0);
    x = *(f32 *) &ux;
    M2C_FIELD(arg0, f32 *, 0x40) = x;
    M2C_FIELD(arg0, f32 *, 0x44) = y;
    M2C_FIELD(arg0, f32 *, 0x48) = z;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_805715E4;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10000000);
}

void fn_8005A060(void *arg0) {
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805715E8;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    void *obj;
    u32 raw;
    f32 temp_f1;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0xC);
    temp_f1 = fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, lbl_805715E8 * (temp_f1 * temp_f1));
    sp18 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp18.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp18.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp18.w;
}

#pragma dont_inline on
void fn_8005A100(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005A140(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005A184(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x10);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x14);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

void *fn_8005A264(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8005A2BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005A1D0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8005A1D0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005A31C(void) {
    return 1;
}

void fn_8005A39C(void *arg0) {
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    void *obj;
    u32 raw;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0xC);
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    sp18 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp18.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp18.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp18.w;
}

#pragma dont_inline on
void fn_8005A430(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005A470(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005A4B4(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x10);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x14);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

void *fn_8005A500(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    void fn_8005AA7C(void *, f32);
    extern u8 lbl_803E6CB8[];
    extern const f32 lbl_805715F8;
    extern const f32 lbl_805715FC;
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6CB8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if ((((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x68) = lbl_805715F8;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805715FC;
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x38) = lbl_805715F8;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_805715FC;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805715F8;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    fn_8005AA7C(arg0, lbl_805715F8);
    return arg0;
}

void *fn_8005A5B4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005A60C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005A500(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x80);
    if (ptr != NULL) {
        fn_8005A500(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8005A66C(void) {
    return 0xA;
}

#pragma dont_inline on
void fn_8005AA10(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

M2C_UNK fn_8005AC64(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    s32 fn_8005B1CC(void *, f32);
    extern u8 lbl_803E6CF8[];
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6CF8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_8005B1CC(arg0, 0.0f);
    return (M2C_UNK) arg0;
}

void *fn_8005AD10(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005AD68(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005AC64(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x74);
    if (ptr != NULL) {
        fn_8005AC64(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8005ADC8(void) {
    return 8;
}

void fn_8005ADD0(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571600;
    void *p;
    void *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    void *obj;

    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 4);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x70) = fn_80022DB8(arg0, count);
    sum = lbl_80571600;
    ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x24);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) {
            ok = 0;
            break;
        }
        v0 = M2C_FIELD(obj, f32 *, 0x10);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x70) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x70), sum);
            M2C_FIELD(arg0, f32 *, 0x70) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8005AEF4(void *arg0,s32 arg1,f32 dt) {
s32 fn_8005B1CC(void *, f32);
f32 fn_800232F0(void *,s32,s32,f32,f32,f32);
M2C_UNK fn_803A1308();
void fn_8005B3FC(void *, void *, M2C_UNK *, void *);
void fn_8005B4CC(void *, Vec4_8003EB0C *, s32, Vec4_8003EB0C *);
extern const f32 lbl_80571600;
Vec4_8003EB0C a;
Vec4_8003EB0C b;
u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
u32 initial;
s32 changed;
u32 raw,index,mode;
void *p;
f32 remain,rawf;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
initial=M2C_FIELD(arg0,u32*,0x64);
changed=0;
while(M2C_FIELD(arg0,f32*,0x70)>=M2C_FIELD(arg0,f32*,0x6C)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x24);
if(ABDA_SWAP32(raw)==0) {
fn_8005B4CC(arg0,(Vec4_8003EB0C*)((u8*)arg0+0x30),arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
return;
}
M2C_FIELD(arg0,f32*,0x70)-=M2C_FIELD(arg0,f32*,0x6C);
index=M2C_FIELD(arg0,u32*,0x64);
raw=**(u32**)M2C_FIELD(arg0,void**,0x2C);
if(index==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32*,0x64)=0;
else M2C_FIELD(arg0,u32*,0x64)=index+1;
changed|=((s32 (*)(void *))fn_8005B1CC)(arg0);
if(initial==M2C_FIELD(arg0,u32*,0x64) && !changed) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
}
remain=M2C_FIELD(arg0,f32*,0x6C)-M2C_FIELD(arg0,f32*,0x70);
M2C_FIELD(arg0,f32*,0x70)=dt;
M2C_FIELD(arg0,f32*,0x6C)=remain;
fn_8005B3FC(arg0,&a,(M2C_UNK*)arg1,(u8*)arg0+0x40);
fn_8005B4CC(arg0,&b,arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
p=M2C_FIELD(arg0,void**,0x68);
rawf=M2C_FIELD(p,f32*,0x10);
v0=rawf; u0=__lwbrx(&v0,0);
if(lbl_80571600==*(f32*)&u0) {
M2C_FIELD(arg0,f32*,0x30)=((f32*)&b)[0]; M2C_FIELD(arg0,f32*,0x34)=((f32*)&b)[1]; M2C_FIELD(arg0,f32*,0x38)=((f32*)&b)[2]; M2C_FIELD(arg0,f32*,0x3C)=((f32*)&b)[3];
return;
}
v3=M2C_FIELD(p,f32*,0x14); u3=__lwbrx(&v3,0);
mode=M2C_FIELD(p,u32*,0x18);
v2=rawf; u2=__lwbrx(&v2,0);
v1=rawf; u1=__lwbrx(&v1,0);
raw=M2C_FIELD(p,u32*,0xC);
fn_800232F0(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-M2C_FIELD(arg0,f32*,0x6C),*(f32*)&u2,*(f32*)&u3);
fn_803A1308((u8*)arg0+0x30,&a,&b);
}
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma dont_inline on
void fn_8005B134(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005B174(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E544();
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x1C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
    } else {
        fn_8039E544(arg1, (s32) arg0 + 0x30);
    }
}

s32 fn_8005B1CC(void *arg0,f32 arg1) {
 extern const f32 lbl_80571600,lbl_80571604;
 void *data; void *old; void **arr; void *header;
 u32 u10; f32 v10; u32 u0; f32 v0; u32 u4; f32 v4; u32 u8_; f32 v8;
 f32 w, t, z, y, x;
 void *p;
 data=M2C_FIELD(arg0,void **,0x2C);
 header=M2C_FIELD(data,void **,0);
 old=M2C_FIELD(arg0,void **,0x68);
 M2C_FIELD(arg0,f32 *,0x40)=M2C_FIELD(arg0,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x44)=M2C_FIELD(arg0,f32 *,0x54);
 M2C_FIELD(arg0,f32 *,0x48)=M2C_FIELD(arg0,f32 *,0x58);
 M2C_FIELD(arg0,f32 *,0x4C)=M2C_FIELD(arg0,f32 *,0x5C);
 if(old) {
 if(ABDA_SWAP32(M2C_FIELD(old,u32 *,0x1C))==0) M2C_FIELD(arg0,s32 *,0x60)=1;
 else M2C_FIELD(arg0,s32 *,0x60)=0;
 }
 arr=M2C_FIELD(header,void ***,4);
 p=arr[M2C_FIELD(arg0,s32 *,0x64)];
 p=M2C_FIELD(p,void **,4);
 M2C_FIELD(arg0,void **,0x68)=p;
 v10=M2C_FIELD(p,f32 *,0x10); u10=__lwbrx(&v10,0); t=*(f32 *)&u10;
 M2C_FIELD(arg0,f32 *,0x6C)=t;
 v8=M2C_FIELD(p,f32 *,8); u8_=__lwbrx(&v8,0); z=*(f32 *)&u8_;
 v4=M2C_FIELD(p,f32 *,4); u4=__lwbrx(&v4,0); y=*(f32 *)&u4;
 v0=M2C_FIELD(p,f32 *,0); u0=__lwbrx(&v0,0); x=*(f32 *)&u0;
 w=lbl_80571604;
 M2C_FIELD(arg0,f32 *,0x50)=x;
 M2C_FIELD(arg0,f32 *,0x54)=y;
 M2C_FIELD(arg0,f32 *,0x58)=z;
 M2C_FIELD(arg0,f32 *,0x5C)=w;
 if(lbl_80571600==t) {
 M2C_FIELD(arg0,f32 *,0x30)=x;
 M2C_FIELD(arg0,f32 *,0x34)=y;
 M2C_FIELD(arg0,f32 *,0x38)=z;
 M2C_FIELD(arg0,f32 *,0x3C)=w;
 return 0;
 } return 1;
}

#pragma push
#pragma opt_common_subs off
void fn_8005B2F4(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8005B1CC(void *, f32);
    u32 n;
    u32 raw;

    switch (arg1) {
    case 0:
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x28);
        if ((s32)ABDA_SWAP32(raw) < 0) {
            return;
        }
        n = **M2C_FIELD(arg0, u32 ***, 0x2C);
        if (ABDA_SWAP32(raw) >= ABDA_SWAP32(n)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = ABDA_SWAP32(raw);
        M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x30);
        M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x3C);
        ((void (*)(void *))fn_8005B1CC)(arg0);
        return;
    case 1:
        if (arg2 < 0) {
            return;
        }
        n = **M2C_FIELD(arg0, u32 ***, 0x2C);
        if ((u32)arg2 >= ABDA_SWAP32(n)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = arg2;
        M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x30);
        M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x3C);
        ((void (*)(void *))fn_8005B1CC)(arg0);
        return;
    }
}
#pragma pop
void fn_8005B3FC(void *arg0, void *arg1, M2C_UNK *arg2, void *arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK sp8[12];
    s32 flag;
    u32 raw;
    f32 w, z, y, x;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x1C);
    if (ABDA_SWAP32(raw) == 0) {
        flag = M2C_FIELD(arg0, s32 *, 0x60) == 0;
    } else {
        flag = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (flag != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            fn_8039E5C8(arg1, arg2, arg3);
        } else {
            fn_8039E414(sp8, arg2);
            fn_8039E5C8(arg1, sp8, arg3);
        }
    } else {
        x = M2C_FIELD(arg3, f32 *, 0);
        y = M2C_FIELD(arg3, f32 *, 4);
        z = M2C_FIELD(arg3, f32 *, 8);
        w = M2C_FIELD(arg3, f32 *, 12);
        SetVec4_80031B38(arg1, x, y, z, w);
    }
}

void fn_8005B4CC(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, Vec4_8003EB0C *arg3) {
 M2C_UNK fn_8036B194(void *, void *, s32, s32);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 void *data;
 data = M2C_FIELD(arg0,void **,0x68);
 value = M2C_FIELD(data,u32 *,0x1C);
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = M2C_FIELD(M2C_FIELD(arg0,void **,0x24),void **,0x40);
 if (p) {
 if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),u32 *,0x18)==1) arg2=M2C_FIELD(arg0,s32 *,0x20);
 value=M2C_FIELD(data,u32 *,0x20);
 fn_8036B194(p,matrix,arg2,ABDA_SWAP32(value));
 fn_8039E5C8((f32 *)arg1,matrix,(f32 *)arg3);
 }
 break;
 }
 case 0: case 1: { f32 w,z,y,x; x=arg3->x; y=arg3->y; z=arg3->z; w=arg3->w; arg1->x=x; arg1->y=y; arg1->z=z; arg1->w=w; break; }
 case 2: {
 f32 z,y,x;
 fn_8039E528((f32 *)arg1,(void *)arg2);
 x=arg1->x+arg3->x; y=arg1->y+arg3->y; z=arg3->z+arg1->z;
 arg1->x=x; arg1->y=y; arg1->z=z;
 break;
 }
 }
}

#pragma pop
void *fn_8005B5FC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6D38[];
    u32 raw;
    u32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6D38;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (type == 5 || type == 6) {
        M2C_FIELD(arg0, u32 *, 0) |= 1;
        M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    }
    return arg0;
}

void *fn_8005B678(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8005B6D0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005B5FC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8005B5FC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005B730(void) {
    return 0;
}

void fn_8005B738(s32 *arg0) {
    *arg0 |= 0x10000000;
}

#pragma dont_inline on
void fn_8005B748(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma dont_inline off
#pragma inline_depth(8)
void fn_8005B788(void *arg0, void *arg1, f32 scale) {
    extern const f32 lbl_80571608;
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    
    f32 vec[4];
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x10000000) || (M2C_FIELD(arg0, u32 *, 0) & 1)) return;
    {
        
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[0]), SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[1]), SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[2]));
        fn_80022F6C(arg0, arg1, ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12)), vec, 0);
    }
}

void fn_8005B84C(void *arg0, void *arg1, f32 scale) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    f32 vec[4];
    u32 raw1;
    u32 raw2;
    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        ScaleVec3_8005B788(vec, scale, SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[0]), SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[1]), SwapF32p_8004747C(&M2C_FIELD(arg0, f32 **, 0x2C)[2]));
        raw2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 16);
        raw1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 12);
        fn_800230DC(arg0, arg1, ABDA_SWAP32(raw1), vec, ABDA_SWAP32(raw2));
    }
}

#pragma inline_depth reset
#pragma dont_inline reset
M2C_UNK fn_8005B918(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6D78[];
    u32 raw;
    u32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6D78;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (type == 5 || type == 6) {
        M2C_FIELD(arg0, u32 *, 0) |= 2;
        M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005B9BC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8005BA14(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005B918(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_8005B918(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005BA74(void) {
    return 5;
}

#pragma global_optimizer off
void fn_8005BA7C(void *arg0) {
M2C_UNK fn_8005BD54();
void fn_803A12B0(void *,void *,f32);
f32 fn_80022DB8(void *,u32);
extern f32 lbl_80571618;
Vec4_80048EF0 sp18,sp8;
u32 raw;
f32 t;
f32 scaled;
fn_8005BD54(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x1c);
if((((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000)))!=0) {
t=fn_80022DB8(arg0,(((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000))));
scaled=lbl_80571618*t;
fn_803A12B0(&sp8,(char *)arg0+0x50,scaled*t);
sp18=sp8;
M2C_FIELD(arg0,f32 *,0x30)=sp18.x;
M2C_FIELD(arg0,f32 *,0x34)=sp18.y;
M2C_FIELD(arg0,f32 *,0x38)=sp18.z;
M2C_FIELD(arg0,f32 *,0x3c)=sp18.w;
}
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
}
#pragma global_optimizer reset
void fn_8005BB48(void *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
M2C_UNK fn_8005BD54();
void fn_803A12B0(void *, void *, f32);
extern f32 lbl_80571610, lbl_80571618;
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (M2C_FIELD(arg0,u32 *,0) & 1) {
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
if ((s32)(((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3 && lbl_80571610 != farg0) fn_8005BD54(arg0);
M2C_FIELD(arg0,f32 *,48) += M2C_FIELD(arg0,f32 *,64);
M2C_FIELD(arg0,f32 *,52) += M2C_FIELD(arg0,f32 *,68);
M2C_FIELD(arg0,f32 *,56) += M2C_FIELD(arg0,f32 *,72);
}
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
t2 = t + farg0;
fn_803A12B0(&sp8, (char *)arg0+0x50, lbl_80571618 * (t2*t2 - t*t));
sp18 = sp8;
M2C_FIELD(arg0,f32 *,64) = sp18.x;
M2C_FIELD(arg0,f32 *,68) = sp18.y;
M2C_FIELD(arg0,f32 *,72) = sp18.z;
M2C_FIELD(arg0,f32 *,76) = sp18.w;
M2C_FIELD(arg0,u32 *,0) |= 1;
}

void fn_8005BC84(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005BCC4(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005BD08(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x24);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

f32 fn_8005BEE0(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_8005BF7C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern u8 lbl_803E6DB8[];
    extern const f32 lbl_80571620;
    extern const f32 lbl_80571624;
    u32 raw;
    s32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6DB8;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571620;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571620;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571620;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571624;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (type == 5 || type == 6) {
        M2C_FIELD(arg0, u32 *, 0) |= 2;
        M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005C010(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005C068(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005BF7C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8005BF7C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005C0C8(void) {
    return 4;
}

void fn_8005C0D0(void *arg0) {
    M2C_UNK fn_8005C330(void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    fn_8005C330(arg0);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    sp18 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp18.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp18.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp18.w;
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_8005C178(void *arg0, f32 farg0) {
    M2C_UNK fn_8005C330(void *);
    void fn_803A12B0(void *, void *, f32);
    extern const f32 lbl_80571620;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
        if (((s32) (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (lbl_80571620 != farg0)) {
            fn_8005C330(arg0);
        }
        fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
        sp18 = sp8;
        M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x30) + sp18.x;
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x34) + sp18.y;
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x38) + sp18.z;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_8005C260(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005C2A0(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005C2E4(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x24);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

f32 fn_8005C4BC(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

void *fn_8005C558(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    void fn_8005CAC4(void *, s32);
    extern u8 lbl_803E6DF8[];
    extern const f32 lbl_80571628;
    extern const f32 lbl_8057162C;
    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6DF8;
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80571628;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80571628;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571628;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_8057162C;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80571628;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_8005CAC4(arg0, 1);
    return arg0;
}

void *fn_8005C608(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005C660(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005C558(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x7C);
    if (ptr != NULL) {
        fn_8005C558(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005C6C0(void) {
    return 0xB;
}

void fn_8005C6C8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    extern const f32 lbl_80571628;
    void *p; void *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; void *obj;
    q = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(q, u32 *, 8);
    p = M2C_FIELD(q, void **, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    M2C_FIELD(arg0, f32 *, 0x74) = fn_80022DB8(arg0, count);
    sum = lbl_80571628; ok = 1;
    raw = M2C_FIELD(p, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = M2C_FIELD(((void **) M2C_FIELD(p, void **, 4))[i], void **, 4);
        u0 = M2C_FIELD(obj, u32 *, 0x38);
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = M2C_FIELD(obj, f32 *, 0x20);
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(M2C_FIELD(arg0, f32 *, 0x74) <= sum)) {
            v0 = fn_80224580(M2C_FIELD(arg0, f32 *, 0x74), sum);
            M2C_FIELD(arg0, f32 *, 0x74) = v0 + sum;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_8005C7EC(void *arg0, s32 arg1, f32 delta) {
void fn_8005CAC4(void *,s32);
void fn_8005CF6C(void *,f32 *,void *,f32 *);
void fn_8005D03C(void *,Vec4_8003EB0C *,s32,Vec4_8003EB0C *);
M2C_UNK fn_803A1308();
extern const f32 lbl_80571628;
Vec4_8003EB0C a,b;
u32 start; s32 changed; u32 raw,flags,kind,mode; void *data;
f32 total,remain,t;
flags=M2C_FIELD(arg0,u32 *,0);
if(flags&0x40000000) return;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,4);
if((s32)ABDA_SWAP32(raw)==3 && lbl_80571628!=delta && (flags&1)) fn_8005CAC4(arg0,0);
changed=0;
start=M2C_FIELD(arg0,u32 *,0x64);
M2C_FIELD(arg0,u32 *,0)|=1;
while(M2C_FIELD(arg0,f32 *,0x74)>=M2C_FIELD(arg0,f32 *,0x70)) {
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32 *,0x38);
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8005D03C(arg0,(Vec4_8003EB0C*)((u8*)arg0+0x30),arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
return;
}
M2C_FIELD(arg0,f32 *,0x74)-=M2C_FIELD(arg0,f32 *,0x70);
raw=**M2C_FIELD(arg0,u32 ***,0x2C);
if(M2C_FIELD(arg0,u32 *,0x64)==ABDA_SWAP32(raw)-1) M2C_FIELD(arg0,u32 *,0x64)=0;
else M2C_FIELD(arg0,u32 *,0x64)++;
changed|=((s32(*)(void*,s32))fn_8005CAC4)(arg0,1);
if(start==M2C_FIELD(arg0,u32 *,0x64) && !changed) {
M2C_FIELD(arg0,u32 *,0)|=0x40000000; return;
}
}
M2C_FIELD(arg0,f32 *,0x70)-=M2C_FIELD(arg0,f32 *,0x74);
M2C_FIELD(arg0,f32 *,0x74)=delta;
fn_8005CF6C(arg0,(f32*)&a,(void*)arg1,(f32*)((u8*)arg0+0x40));
fn_8005D03C(arg0,&b,arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
if(lbl_80571628==(total=M2C_FIELD(arg0,f32 *,0x6C))) {
M2C_FIELD(arg0,f32 *,0x30)=b.x;
M2C_FIELD(arg0,f32 *,0x34)=b.y;
M2C_FIELD(arg0,f32 *,0x38)=b.z;
M2C_FIELD(arg0,f32 *,0x3C)=b.w;
} else {
data=M2C_FIELD(arg0,void **,0x68);
mode=M2C_FIELD(data,u32 *,0x2C);
kind=M2C_FIELD(data,u32 *,0x18);
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-M2C_FIELD(arg0,f32 *,0x70),total,M2C_FIELD(arg0,f32 *,0x78));
fn_803A1308((u8*)arg0+0x30,&a,&b,t);
}
}

void fn_8005CA2C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005CA6C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E544();
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x30);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
    } else {
        fn_8039E544(arg1, (s32) arg0 + 0x30);
    }
}

f32 fn_8005CDC0(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 4);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_8005CE5C(void *arg0,s32 arg1,s32 arg2) {
 void fn_8005CAC4(void*,s32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data;
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x3C);
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,u32*,0x64)=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_8005CAC4(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 M2C_FIELD(arg0,s32*,0x64)=arg2;
 { f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0x30); y=M2C_FIELD(arg0,f32*,0x34); z=M2C_FIELD(arg0,f32*,0x38); w=M2C_FIELD(arg0,f32*,0x3C); M2C_FIELD(arg0,f32*,0x50)=x; M2C_FIELD(arg0,f32*,0x54)=y; M2C_FIELD(arg0,f32*,0x58)=z; M2C_FIELD(arg0,f32*,0x5C)=w; }
 fn_8005CAC4(arg0,1);
 return;
 }
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

void fn_8005CF6C(void *arg0, f32 *arg1, void *arg2, f32 *arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    f32 mtx[12];
    s32 cond;
    u32 raw;
    f32 w, z, y, x;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), u32 *, 0x30);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        cond = M2C_FIELD(arg0, s32 *, 0x60) == 0;
    } else {
        cond = M2C_FIELD(arg0, s32 *, 0x60);
    }
    if (cond) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            fn_8039E5C8(arg1, arg2, arg3);
        } else {
            fn_8039E414(mtx, arg2);
            fn_8039E5C8(arg1, mtx, arg3);
        }
    } else {
        x = arg3[0];
        y = arg3[1];
        z = arg3[2];
        w = arg3[3];
        arg1[0] = x;
        arg1[1] = y;
        arg1[2] = z;
        arg1[3] = w;
    }
}

void fn_8005D03C(void *arg0, Vec4_8003EB0C *arg1, s32 arg2, Vec4_8003EB0C *arg3) {
 M2C_UNK fn_8036B194(void *, void *, s32, s32);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 void *data;
 data = M2C_FIELD(arg0,void **,0x68);
 value = M2C_FIELD(data,u32 *,0x30);
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = M2C_FIELD(M2C_FIELD(arg0,void **,0x24),void **,0x40);
 if (p) {
 if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),u32 *,0x18)==1) arg2=M2C_FIELD(arg0,s32 *,0x20);
 value=M2C_FIELD(data,u32 *,0x34);
 fn_8036B194(p,matrix,arg2,ABDA_SWAP32(value));
 fn_8039E5C8((f32 *)arg1,matrix,(f32 *)arg3);
 }
 break;
 }
 case 0: case 1: { f32 w,z,y,x; w=arg3->w; z=arg3->z; y=arg3->y; x=arg3->x; arg1->x=x; arg1->y=y; arg1->z=z; arg1->w=w; break; }
 case 2: {
 f32 z,y,x;
 fn_8039E528((f32 *)arg1,(void *)arg2);
 x=arg1->x+arg3->x; y=arg1->y+arg3->y; z=arg3->z+arg1->z;
 arg1->x=x; arg1->y=y; arg1->z=z;
 break;
 }
 }
}

M2C_UNK fn_8005D16C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern f32 lbl_80571630;
    extern const f32 lbl_80571634;
    extern u8 lbl_803E6E38[];
    u32 raw;
    s32 type;
    f32 zero;

    fn_80022978(arg0);
    zero = lbl_80571630;
    M2C_FIELD(arg0, void **, 4) = lbl_803E6E38;
    M2C_FIELD(arg0, f32 *, 0x38) = zero;
    M2C_FIELD(arg0, f32 *, 0x34) = zero;
    M2C_FIELD(arg0, f32 *, 0x30) = zero;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571634;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if ((u32) (type - 5) <= 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 2;
        M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005D200(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005D258(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005D16C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8005D16C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005D2B8(void) {
    return 3;
}

void fn_8005D2C0(s32 *arg0) {
    M2C_UNK fn_8005D4A0();
    fn_8005D4A0();
    *arg0 |= 0x10000000;
}

void fn_8005D2F8(void *arg0, f32 farg0) {
    M2C_UNK fn_8005D4A0(void *);
    void fn_803A12B0(void *, void *, f32);
    extern f32 lbl_80571630;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    if (((s32) (((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (lbl_80571630 != farg0) && ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0)) {
        fn_8005D4A0(arg0);
    }
    fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
    sp18 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp18.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp18.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp18.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp18.w;
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_8005D3D0(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005D410(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005D454(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x1C);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x20);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

f32 fn_8005D62C(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

M2C_UNK fn_8005D6C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern const f32 lbl_80571638;
    extern const f32 lbl_8057163C;
    extern u8 lbl_803E6E78[];
    u32 raw;
    s32 type;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6E78;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571638;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571638;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571638;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_8057163C;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if ((u32) (type - 5) <= 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 2;
        M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005D75C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005D7B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005D6C8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x68);
    if (ptr != NULL) {
        fn_8005D6C8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005D814(void) {
    return 7;
}

void fn_8005D81C(s32 *arg0) {
    M2C_UNK fn_8005D9A8();
    void fn_8005DE24(s32 *);
    fn_8005D9A8();
    fn_8005DE24(arg0);
    *arg0 |= 0x10000000;
}

#pragma dont_inline on
void fn_8005D8D8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005D918(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x48);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005D95C(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x48);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x4C);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

f32 fn_8005DD88(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x40);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

void fn_8005DE24(s32 *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571648;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp38;
    Vec4 sp28;
    Vec4 sp18;
    Vec4 sp8;
    void *obj;
    u32 raw;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x44);
    fn_8039DFA8(fn_80381544(lbl_80571648 * (M2C_FIELD(arg0, f32 *, 0x40) * fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) + M2C_FIELD(arg0, f32 *, 0x64))));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp18, (char *) arg0 + 0x54);
    sp28 = sp18;
    fn_803A11D0(&sp8, (char *) arg0 + 0x44, &sp28, M2C_FIELD(&sp28, s32 *, 8), M2C_FIELD(&sp28, s32 *, 4), M2C_FIELD(&sp28, s32 *, 0));
    sp38 = sp8;
    M2C_FIELD(arg0, f32 *, 0x30) = sp38.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp38.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp38.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp38.w;
}

void *fn_8005DF04(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void fn_80022978();
    extern u8 lbl_803E6EB8[];
    extern const f32 lbl_80571650;
    extern const f32 lbl_80571654;
    u32 raw;
    s32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, u8 **, 4) = lbl_803E6EB8;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571650;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_80571650;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_80571650;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80571654;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    if (type == 5 || type == 6) {
        M2C_FIELD(arg0, u32 *, 0) |= 1;
        M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    }
    return arg0;
}

void *fn_8005DF98(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8005DFF0(void *arg0, void *arg1, M2C_UNK arg2) {
    void *ptr;

    ptr = (void *) fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8005DF04(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8005E050(void) {
    return 6;
}

#pragma dont_inline off
void fn_8005E058(void *arg0) {
 f32 fn_8039DF18(f32);
 extern const f32 lbl_80571654,lbl_80571658,lbl_8057165C;
 f32 *data=M2C_FIELD(arg0,f32 **,0x2C);
 f32 x,y,z,rx,ry,rz;
 M2C_FIELD(arg0,f32 *,0x40)=lbl_80571658/SwapF32p_8004747C(&data[0]);
 SetVec4_80046DF0(&M2C_FIELD(arg0,f32 *,0x54),SwapF32p_8004747C(&data[1]),SwapF32p_8004747C(&data[3]),SwapF32p_8004747C(&data[5]),lbl_80571654);
 CenterBounds_8005E058(arg0,SwapF32p_8004747C(&data[2]),SwapF32p_8004747C(&data[4]),SwapF32p_8004747C(&data[6]));
 rz=fn_8039DF18(M2C_FIELD(arg0,f32 *,0x5C));
 ry=fn_8039DF18(M2C_FIELD(arg0,f32 *,0x58));
 rx=fn_8039DF18(M2C_FIELD(arg0,f32 *,0x54));
 M2C_FIELD(arg0,f32 *,0x54)=rx; M2C_FIELD(arg0,f32 *,0x58)=ry; M2C_FIELD(arg0,f32 *,0x5C)=rz; M2C_FIELD(arg0,f32 *,0x60)=lbl_80571654;
 M2C_FIELD(arg0,u32 *,0)|=0x10000000;
}
void fn_8005E1EC(void *arg0) {
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(void *, void *, void *, s32, s32, s32);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_80571660;
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp40;
    Vec4 sp30;
    Vec4 sp20;
    Vec4 sp10;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    temp_f1 = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x1C);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x40);
    temp_f3 = *(f32 *) &spC;
    fn_8039DFA8(fn_80381544(lbl_80571660 * (temp_f2 * temp_f1 + temp_f3)));
    ((void (*)(void *, void *)) fn_803A12B0)(&sp20, (char *) arg0 + 0x54);
    sp30 = sp20;
    fn_803A11D0(&sp10, (char *) arg0 + 0x44, &sp30, M2C_FIELD(&sp30, s32 *, 8), M2C_FIELD(&sp30, s32 *, 4), M2C_FIELD(&sp30, s32 *, 0));
    sp40 = sp10;
    M2C_FIELD(arg0, f32 *, 0x30) = sp40.x;
    M2C_FIELD(arg0, f32 *, 0x34) = sp40.y;
    M2C_FIELD(arg0, f32 *, 0x38) = sp40.z;
    M2C_FIELD(arg0, f32 *, 0x3C) = sp40.w;
}

#pragma dont_inline on
void fn_8005E2E4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005E324(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005E368(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x24);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x28);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

s32 fn_8005E3B4(void *arg0, void *arg1, s32 arg2, s32 arg3) {
void fn_80022978(void *);
void fn_8037E2BC(void *);
s32 fn_80022E30(void *);
extern u8 lbl_803E6EF8[];
extern const f32 lbl_80571668;
extern const f32 lbl_8057166C;
void *data;
u32 raw;
fn_80022978(arg0);
M2C_FIELD(arg0,u8**,4)=lbl_803E6EF8;
fn_8037E2BC((u8 *)arg0+0x30);
data=M2C_FIELD(arg0,void**,0x2C);
raw=**(u32 **)data;
if(ABDA_SWAP32(raw)<2) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return (s32)arg0;
}
M2C_FIELD(arg0,f32*,0x64)=lbl_80571668;
M2C_FIELD(arg0,f32*,0x60)=lbl_80571668;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80571668;
M2C_FIELD(arg0,f32*,0x68)=lbl_8057166C;
if((ABDA_SWAP32(M2C_FIELD(data,u32*,8))-5)<=1) {
M2C_FIELD(arg0,u32*,0)|=1;
M2C_FIELD(arg0,u32*,0x14)|=0x40;
}
if(fn_80022E30(arg0)!=0) M2C_FIELD(arg0,u32*,0x14)|=0x40;
data=M2C_FIELD(arg0,void**,0x2C);
switch((s32)ABDA_SWAP32(M2C_FIELD(data,u32*,8))) {
case -1: M2C_FIELD(arg0,s32*,0x9C)=0; break;
case 0: M2C_FIELD(arg0,s32*,0x9C)=2; break;
case 1: M2C_FIELD(arg0,s32*,0x9C)=1; break;
default: M2C_FIELD(arg0,s32*,0x9C)=(s32)ABDA_SWAP32(M2C_FIELD(data,u32*,8)); break;
}
return (s32)arg0;
}

void *fn_8005E518(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x30, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005E580(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005E3B4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xA0);
    if (ptr != NULL) {
        fn_8005E3B4(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8005E5E0(void) {
    return 9;
}

#pragma global_optimizer on
#pragma dont_inline off
void fn_8005E5E8(void *arg0,s32 arg1) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E29C();
u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
if(!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
count=ABDA_SWAP32(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0));
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer) {
time=0.0f;
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
void *table=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0);
void *node=M2C_FIELD((u8*)M2C_FIELD(table,void**,4)+offset,void**,0);
entry=M2C_FIELD(node,f32**,4);
time+=SwapF32p_8004747C(entry);
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
}
fn_8037E458((u8*)arg0+0x30,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
if(fn_80022E30(arg0)) {
fn_8039E270((u8*)arg0+0x6C,arg1);
if(M2C_FIELD(arg0,s32*,0x9C)==1) fn_8039E29C((s32)arg0+0x6C);
}
M2C_FIELD(arg0,u32*,0)|=0x10000000;
} else M2C_FIELD(arg0,u32*,0)|=0x40000000;
}
}
void fn_8005E7F8(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) == 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8037EAF8((char *) arg0 + 0x30, (char *) arg0 + 0x5C, fn_80022DB8(arg0, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)));
    }
}

#pragma dont_inline on
void fn_8005E858(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005E898(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C(void *, void *, s32, void *, s32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 0x40000000) {
        return;
    }
    if ((flags & 0x10000000) == 0 || (flags & 1) != 0) {
        return;
    }
    fn_80022F6C(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x9C), (void *) ((char *) arg0 + 0x5C), 0);
}

void fn_8005E8CC(void *arg0, void *arg1) {
    M2C_UNK fn_800230DC(void *, void *, s32, void *, s32);
    void fn_8002346C(void *, void *, u32, s32, f32);
    extern const f32 lbl_80571668;
    extern char lbl_804396A0[];
    u32 ofs;
    void *p;
    u32 raw;
    f32 sum;
    u32 u0;
    f32 v0;
    u32 i;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x10000000) == 0) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    fn_800230DC(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x9C), (u8 *) arg0 + 0x5C, ABDA_SWAP32(raw));
    if (fn_80022E30(arg0) != 0) {
        sum = lbl_80571668;
        for (i = 0, ofs = 0; p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0), i < ABDA_SWAP32(M2C_FIELD(p, u32 *, 0)); ofs += 4, i++) {
            v0 = *M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(p, void **, 4) + ofs, void **, 0), f32 **, 4);
            u0 = __lwbrx(&v0, 0);
            sum += *(f32 *) &u0;
        }
        if (M2C_FIELD(arg0, u32 *, 0x9C) <= 1) {
            fn_8002346C((u8 *) arg0 + 0x30, (u8 *) arg0 + 0x6C, 100, -1, sum);
        } else if (M2C_FIELD(arg0, s32 *, 0x9C) == 2) {
            fn_8002346C((u8 *) arg0 + 0x30, lbl_804396A0, 100, -1, sum);
        }
    }
}

#pragma dont_inline off

#pragma dont_inline on
/* vtable setup for lbl_803E6F38 */
void *fn_8005E9F0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6F38[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E6F38;
    return arg0;
}

void *fn_8005EA2C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_8005EA84(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005E9F0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_8005E9F0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005EAE4(void) {
    return 0x96;
}

void fn_8005EAEC(void *arg0, void *arg1) {
    void fn_8005EB34(void *, void *);
    void fn_8005EDB0(void *, void *);
    void fn_8005EF70(void *, void *);
    extern s32 lbl_805709A0;
    u32 raw;
    s32 type;

    if (M2C_FIELD(lbl_805709A0, s32 *, 0x24) != 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
        if (type == 0) {
            fn_8005EB34(arg0, arg1);
        } else if (type == 1) {
            fn_8005EDB0(arg0, arg1);
        } else {
            fn_8005EF70(arg0, arg1);
        }
    }
}

void fn_8005EB34(void *arg0, void *arg1) {
M2C_UNK fn_8039E2A8();
M2C_UNK fn_8039E414();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E544();
M2C_UNK fn_8039E750();
void fn_8039E9C0(void*,void*,s32);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
s32 fn_8005ECE4(void *, void *, void *, void *);
extern u8 lbl_803B7BA8[16];
extern s32 lbl_805709A0;
extern const f32 lbl_80571670;
u8 spB0[0x30];
u8 sp80[0x30];
Vec4_80048EF0 sp70, sp60, sp50, sp40, sp30, sp20, sp10;
f32 scale;
fn_8039E528((f32 *)&sp70, arg1);
fn_803A1240(&sp20, M2C_FIELD((void *)lbl_805709A0, u8 **, 0x24) + 0xC0, &sp70);
sp40 = sp20;
sp60.x = sp40.x;
sp60.y = sp40.y;
sp60.z = sp40.z;
sp60.w = sp40.w;
fn_8039E414(spB0, arg1);
fn_8039E750(&sp50, spB0, &sp60);
fn_803A1100((s32)&sp50, (s32)&sp50);
if (fn_8005ECE4(arg0, sp80, lbl_803B7BA8, &sp50) == 0) {
fn_8039E9C0(sp80, sp80, 0x8000);
}
fn_8039E2A8(arg1, arg1, sp80);
scale = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 4));
if (lbl_80571670 != scale) {
fn_803A1100((s32)&sp60, (s32)&sp60);
fn_803A12B0(&sp10, &sp60, scale);
sp30 = sp10;
sp70.x += sp30.x;
sp70.y += sp30.y;
sp70.z += sp30.z;
fn_8039E544(arg1, &sp70);
}
}

s32 fn_8005ECE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_803A1018();
    f32 fn_803A10FC(void *, void *);
    f32 fn_8039DF20(f32);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039F828();
    extern const f32 lbl_80571674, lbl_80571678, lbl_8057167C, lbl_80571680;
    f32 v[3];
    f32 q[4];
    f32 scale;

    fn_803A1018(v, arg2, arg3);
    scale = fn_8039DF20(lbl_80571674 * (lbl_80571678 + fn_803A10FC(arg2, arg3)));
    if (scale < lbl_8057167C) {
        fn_8039E28C(arg1);
        return 0;
    }
    q[0] = v[0] / scale;
    q[1] = v[1] / scale;
    q[2] = v[2] / scale;
    q[3] = lbl_80571680 * scale;
    fn_8039F828(arg1, q);
    return 1;
}

void fn_8005EDB0(void *arg0, void *arg1) {
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8035EAF4();
M2C_UNK fn_8039E508();
M2C_UNK fn_8039EBA8();
M2C_UNK fn_8039EBD0();
M2C_UNK fn_8039E544();
M2C_UNK fn_803A1018();
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
extern s32 lbl_805709A0;
extern const f32 lbl_80571670;
u8 sp90[0x30];
Vec4_80048EF0 sp80,sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
fn_8039E528((f32 *)&sp80,arg1);
fn_8035EAF4(M2C_FIELD((void *)lbl_805709A0,void **,0x24),sp90);
fn_8039E508(sp90,sp90);
fn_8039EBA8(&sp60,sp90,1);
fn_803A1100((s32)&sp60,(s32)&sp60);
fn_803A1240(&sp20,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&sp80);
sp40=sp20;
sp70.x=sp40.x;sp70.y=sp40.y;sp70.z=sp40.z;sp70.w=sp40.w;
fn_803A1100((s32)&sp70,(s32)&sp70);
fn_803A1018(&sp50,&sp60,&sp70);
fn_803A1100((s32)&sp50,(s32)&sp50);
fn_8039EBD0(arg1,0,&sp50);
fn_8039EBD0(arg1,1,&sp60);
fn_8039EBD0(arg1,2,&sp70);
fn_8039E544(arg1,&sp80);
scale=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
if(lbl_80571670!=scale) {
fn_803A12B0(&sp10,&sp70,scale);
sp30=sp10;
sp80.x+=sp30.x;sp80.y+=sp30.y;sp80.z+=sp30.z;
fn_8039E544(arg1,&sp80);
}
}

void fn_8005EF70(void *arg0, void *arg1) {
M2C_UNK fn_8039E414();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E544();
M2C_UNK fn_8039E750();
void fn_8039E97C(void*,void*,s32);
void fn_8039E9C0(void*,void*,s32);
void fn_8039EA04(void*,void*,s32);
void fn_803A1100(s32,s32);
void fn_803A12B0(void *,void *,f32);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
extern s32 lbl_805709A0;
extern const f32 lbl_80571670, lbl_80571684;
u8 sp80[0x30];
Vec4_80048EF0 sp70,sp60,sp50,sp40,sp30,sp20,sp10;
f32 scale;
u32 n;
s32 axis,angle;
f32 x,y;
void *p;
fn_8039E414(sp80);
fn_8039E528((f32 *)&sp50,arg1);
fn_803A1240(&sp20,M2C_FIELD((void *)lbl_805709A0,u8 **,0x24)+0xC0,&sp50);
sp40=sp20;
sp70.x=sp40.x; sp70.y=sp40.y; sp70.z=sp40.z; sp70.w=sp40.w;
fn_8039E750(&sp60,sp80,&sp70);
p=M2C_FIELD(arg0,void **,0x2C);
scale=SwapF32p_8004747C(&M2C_FIELD(p,f32 *,4));
n=M2C_FIELD(p,u32 *,8);
axis=__rlwimi((n>>8)&0xFF00,n,8,24,31)|__rlwimi((n<<8)&0xFF0000,n,24,0,7);
if(axis==0) { y=sp60.z; x=sp60.y; angle=fn_80381544(lbl_80571684*(f32)fn_8022457C(x,y)); fn_8039E97C(arg1,arg1,-angle); }
else if(axis==1) { y=sp60.z; x=sp60.x; fn_8039E9C0(arg1,arg1,fn_80381544(lbl_80571684*(f32)fn_8022457C(x,y))); }
else { y=sp60.x; x=sp60.y; fn_8039EA04(arg1,arg1,fn_80381544(lbl_80571684*(f32)fn_8022457C(x,y))); }
if(lbl_80571670!=scale) {
fn_803A1100((s32)&sp70,(s32)&sp70);
fn_803A12B0(&sp10,&sp70,scale);
sp30=sp10;
sp50.x+=sp30.x;sp50.y+=sp30.y;sp50.z+=sp30.z;
fn_8039E544(arg1,&sp50);
}
}

M2C_UNK fn_8005F184(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    extern M2C_UNK lbl_803E6F78[16];
    u32 raw;
    u32 raw2;
    void *data;

    fn_80022978(arg0);
    data = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6F78;
    raw = *M2C_FIELD(data, u32 **, 0x10);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        goto fail;
    }
    raw2 = *M2C_FIELD(data, u32 **, 0x14);
    if ((((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))) == 0) {
fail:
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8005F224(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005F27C(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005F184(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_8005F184(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8005F2DC(void) {
    return 0x12C;
}

void fn_8005F2E4(void *arg0) {
    LoadVec3_8005F2E4(arg0, M2C_FIELD(arg0, f32 **, 0x2C));
}

#pragma dont_inline on
void fn_8005F664(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005F6A4(void *arg0)
{
  int new_var3;
  s32 fn_8036B2B4(s32, s32, u32, f32, f32, f32);
  char *new_var;
  s32 fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
  f32 spC;
  int new_var4;
  f32 sp8;
  s32 temp_r0;
  u32 temp_r5;
  u32 temp_r7;
  int new_var2;
  void *temp_r4;
  void *temp_r4_2;
  void *temp_r4_3;
  void *temp_r4_4;
  if ((*((s32 *) (((char *) arg0) + 0))) & 0x10000000)
  {
    temp_r4 = *((void **) (((char *) arg0) + 0x28));
    if (((s32) (*((s32 *) (((char *) temp_r4) + 0x2C)))) == 8)
    {
      new_var = (char *) arg0;
      *((f32 *) (((char *) temp_r4) + 0x3C)) = (f32) ((*((f32 *) (((char *) temp_r4) + 0x3C))) + (*((f32 *) (((char *) arg0) + (0x30 & 0xFFFFFFFFu)))));
      temp_r4_2 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_2) + 0x40)) = (f32) ((*((f32 *) (((char *) temp_r4_2) + 0x40))) + (*((f32 *) (new_var + 0x34))));
      temp_r4_3 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_3) + 0x44)) = (f32) ((*((f32 *) (((char *) temp_r4_3) + 0x44))) + (*((f32 *) (((char *) arg0) + 0x30))));
      temp_r4_4 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_4) + 0x48)) = (f32) ((*((f32 *) (((char *) temp_r4_4) + 0x48))) + (*((f32 *) (((char *) arg0) + 0x34))));
      return;
    }
    temp_r0 = *((s32 *) (((char *) temp_r4) + 0x20));
    if (temp_r0 != 0)
    {
      temp_r7 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 0xC));
      new_var3 = 4;
      new_var4 = 0xFF00;
      fn_8036B2EC(temp_r0, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18)), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 0xC));
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18)), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
    }
  }
}

#pragma dont_inline on
M2C_UNK fn_8005F7B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6FB8[16];
    extern const f32 lbl_805716A0;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6FB8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805716A0;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805716A0;
    return (M2C_UNK) arg0;
}

void *fn_8005F7F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

#pragma dont_inline off

void fn_8005F850(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005F7B0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8005F7B0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005F8B0(void) {
    return 0x12D;
}

void fn_8005F8B8(void) {

}

void fn_8005F8BC(void *arg0, f32 farg0) {
    f64 fn_80224580(f32,f32);
    extern const f32 lbl_805716A0;
    u32 u0; f32 v0;
    u32 u1; f32 v1;
    u32 u2; f32 v2;
    u32 u3; f32 v3;
    f32 t, x, y;
    u32 raw;
    if (!(M2C_FIELD(arg0,u32*,0)&0x10000000)) {
        raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
        t=fn_80022DB8(arg0,__rlwimi((raw>>8)&0xFF00,raw,8,24,31) | __rlwimi((raw<<8)&0xFF0000,raw,24,0,7));
        v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0); u0=__lwbrx(&v0,0);
        x=((f64 (*)(f64,f64))fn_80224580)(t * *(f32*)&u0,lbl_805716A8);
        v1=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4); u1=__lwbrx(&v1,0);
        y=((f64 (*)(f64,f64))fn_80224580)(t * *(f32*)&u1,lbl_805716A8);
        M2C_FIELD(arg0,u32*,0)|=0x10000000;
    } else {
        v2=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0); u2=__lwbrx(&v2,0);
        x=farg0 * *(f32*)&u2 + M2C_FIELD(arg0,f32*,0x30);
        if (x<lbl_805716A0) x+=lbl_805716B0;
        else if (x>lbl_805716B0) x-=lbl_805716B0;
        v3=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4); u3=__lwbrx(&v3,0);
        y=farg0 * *(f32*)&u3 + M2C_FIELD(arg0,f32*,0x34);
        if (y<lbl_805716A0) y+=lbl_805716B0;
        else if (y>lbl_805716B0) y-=lbl_805716B0;
    }
    M2C_FIELD(arg0,f32*,0x30)=x;
    M2C_FIELD(arg0,f32*,0x34)=y;
}

#pragma dont_inline on
void fn_8005FA3C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005FA7C(void *arg0)
{
  int new_var3;
  s32 fn_8036B2B4(s32, s32, u32, f32, f32, f32);
  char *new_var;
  s32 fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
  f32 spC;
  int new_var4;
  f32 sp8;
  s32 temp_r0;
  u32 temp_r5;
  u32 temp_r7;
  int new_var2;
  void *temp_r4;
  void *temp_r4_2;
  void *temp_r4_3;
  void *temp_r4_4;
  if ((*((s32 *) (((char *) arg0) + 0))) & 0x10000000)
  {
    temp_r4 = *((void **) (((char *) arg0) + 0x28));
    if (((s32) (*((s32 *) (((char *) temp_r4) + 0x2C)))) == 8)
    {
      new_var = (char *) arg0;
      *((f32 *) (((char *) temp_r4) + 0x3C)) = (f32) ((*((f32 *) (((char *) temp_r4) + 0x3C))) + (*((f32 *) (((char *) arg0) + (0x30 & 0xFFFFFFFFu)))));
      temp_r4_2 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_2) + 0x40)) = (f32) ((*((f32 *) (((char *) temp_r4_2) + 0x40))) + (*((f32 *) (new_var + 0x34))));
      temp_r4_3 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_3) + 0x44)) = (f32) ((*((f32 *) (((char *) temp_r4_3) + 0x44))) + (*((f32 *) (((char *) arg0) + 0x30))));
      temp_r4_4 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_4) + 0x48)) = (f32) ((*((f32 *) (((char *) temp_r4_4) + 0x48))) + (*((f32 *) (((char *) arg0) + 0x34))));
      return;
    }
    temp_r0 = *((s32 *) (((char *) temp_r4) + 0x20));
    if (temp_r0 != 0)
    {
      temp_r7 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
      new_var3 = 4;
      new_var4 = 0xFF00;
      fn_8036B2EC(temp_r0, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18)), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18)), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
    }
  }
}

M2C_UNK fn_8005FB88(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E6FF8[16];
    extern const f32 lbl_805716B8;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6FF8;
    M2C_FIELD(arg0, f32 *, 0x30) = lbl_805716B8;
    M2C_FIELD(arg0, f32 *, 0x34) = lbl_805716B8;
    return (M2C_UNK) arg0;
}

void *fn_8005FBD0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005FC28(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005FB88(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_8005FB88(ptr, arg0, arg1, arg2);
    }
}

#pragma dont_inline off

s32 fn_8005FC88(void) {
    return 0x12E;
}

#pragma global_optimizer reset
void fn_8005FC90(void *arg0) {
f32 fn_8039DF18(f32);
extern const f32 lbl_805716BC,lbl_805716C0;
register void *p;
u32 u0; f32 v0;
u32 u2; f32 v2;
u32 u1; f32 v1;
u32 u4; f32 v4;
u32 u3; f32 v3;
u32 u6; f32 v6;
u32 u5; f32 v5;
u32 u8; f32 v8;
u32 u7; f32 v7;
f32 a,b;
p=M2C_FIELD(arg0,void **,0x2C);
v0=M2C_FIELD(p,f32 *,0); u0=__lwbrx(&v0,0); a=*(f32 *)&u0;
M2C_FIELD(arg0,f32 *,0x38)=lbl_805716BC/a;
v1=M2C_FIELD(p,f32 *,8); u1=__lwbrx(&v1,0); a=*(f32 *)&u1;
v2=M2C_FIELD(p,f32 *,4); u2=__lwbrx(&v2,0); b=*(f32 *)&u2;
M2C_FIELD(arg0,f32 *,0x44)=lbl_805716C0*fn_8039DF18(b-a);
p=M2C_FIELD(arg0,void **,0x2C);
v3=M2C_FIELD(p,f32 *,0x10); u3=__lwbrx(&v3,0); a=*(f32 *)&u3;
v4=M2C_FIELD(p,f32 *,0xC); u4=__lwbrx(&v4,0); b=*(f32 *)&u4;
M2C_FIELD(arg0,f32 *,0x48)=lbl_805716C0*fn_8039DF18(b-a);
p=M2C_FIELD(arg0,void **,0x2C);
v5=M2C_FIELD(p,f32 *,8); u5=__lwbrx(&v5,0); a=*(f32 *)&u5;
v6=M2C_FIELD(p,f32 *,4); u6=__lwbrx(&v6,0); b=*(f32 *)&u6;
M2C_FIELD(arg0,f32 *,0x3C)=lbl_805716C0*(b+a);
v7=M2C_FIELD(p,f32 *,0x10); u7=__lwbrx(&v7,0); a=*(f32 *)&u7;
v8=M2C_FIELD(p,f32 *,0xC); u8=__lwbrx(&v8,0); b=*(f32 *)&u8;
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
M2C_FIELD(arg0,f32 *,0x40)=lbl_805716C0*(b+a);
}
void fn_8005FDF4(void *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    extern f32 lbl_805716C4;
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14);
    spC = __lwbrx(&sp8, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f3 = *(f32 *) &spC;
    temp_f1 = fn_8039DFA8(fn_80381544(lbl_805716C4 * (temp_f2 * temp_f1 + temp_f3)));
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x40);
}

#pragma dont_inline on
void fn_8005FE90(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005FED0(void *arg0) {
void fn_8036B2A0(s32,f32,f32); void fn_8036B2D8(s32,f32 *,f32 *);
f32 spC; f32 sp8; void *p;
if(M2C_FIELD(arg0,s32 *,0)&0x10000000) {
p=M2C_FIELD(arg0,void **,0x28);
if(M2C_FIELD(p,s32 *,0x2C)==8) {
M2C_FIELD(p,f32 *,0x3C)+=M2C_FIELD(arg0,f32 *,0x30);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x40)+=M2C_FIELD(arg0,f32 *,0x34);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x44)+=M2C_FIELD(arg0,f32 *,0x30);
p=M2C_FIELD(arg0,void **,0x28);
M2C_FIELD(p,f32 *,0x48)+=M2C_FIELD(arg0,f32 *,0x34);
} else if(M2C_FIELD(p,s32 *,0x20)!=0) {
fn_8036B2D8(M2C_FIELD(p,s32 *,0x20),&spC,&sp8);
fn_8036B2A0(M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x20),spC+M2C_FIELD(arg0,f32 *,0x30),sp8+M2C_FIELD(arg0,f32 *,0x34));
}
}
}

void *fn_8005FFF0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_80060048(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005FFA0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8005FFA0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800600A8(void) {
    return 0x12F;
}

#pragma optimization_level 0
#pragma optimization_level 4
void fn_800600B0(void *arg0) {
    M2C_UNK fn_8036B2B4(s32, s32, u32, f32, f32, f32);
    M2C_UNK fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
    f32 spC;
    f32 sp8;
    s32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r7;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x28);
    if ((s32) M2C_FIELD(temp_r6, s32 *, 0x2C) == 8) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        if ((__rlwimi((temp_r5 >> 8) & 0xFF00, temp_r5, 8, 24, 31) | (__rlwimi((temp_r5 << 8) & 0xFF0000, temp_r5, 24, 0, 7))) != 0) {
            M2C_FIELD(temp_r6, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_r6, f32 *, 0x3C) + M2C_FIELD(arg0, f32 *, 0x30));
            temp_r4 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x34));
            temp_r4_2 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4_2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_r4_2, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x38));
            temp_r4_3 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4_3, f32 *, 0x48) = (f32) (M2C_FIELD(temp_r4_3, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x3C));
            return;
        }
        M2C_FIELD(temp_r6, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_r6, f32 *, 0x3C) + M2C_FIELD(arg0, f32 *, 0x30));
        temp_r4_4 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_4, f32 *, 0x40) = (f32) (M2C_FIELD(temp_r4_4, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x34));
        temp_r4_5 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_5, f32 *, 0x44) = (f32) (M2C_FIELD(temp_r4_5, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x30));
        temp_r4_6 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_6, f32 *, 0x48) = (f32) (M2C_FIELD(temp_r4_6, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x34));
        return;
    }
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x20);
    if (temp_r0 != 0) {
        temp_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8036B2EC(temp_r0, __rlwimi((temp_r7 >> 8) & 0xFF00, temp_r7, 8, 24, 31) | (__rlwimi((temp_r7 << 8) & 0xFF0000, temp_r7, 24, 0, 7)), &spC, &sp8, temp_r7);
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8036B2B4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), __rlwimi((temp_r5_2 >> 8) & 0xFF00, temp_r5_2, 8, 24, 31) | (__rlwimi((temp_r5_2 << 8) & 0xFF0000, temp_r5_2, 24, 0, 7)), temp_r5_2, spC + M2C_FIELD(arg0, f32 *, 0x30), sp8 + M2C_FIELD(arg0, f32 *, 0x34), spC);
    }
}
void fn_80060220(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80060240(void *arg0) {
    extern const f32 lbl_805716C8;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_805716C8;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) lbl_805716C8;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_805716C8;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_805716C8;
}

#pragma dont_inline on
void *fn_80060258(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void fn_80022978();
    extern M2C_UNK lbl_803E7078[16];

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E7078;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_800602A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void fn_800602F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80060258(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80060258(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80060358(void) {
    return 0x26D;
}

void fn_80060360(void *arg0) {
s32 fn_8001BA80(void);
void fn_8002359C(void *);
void fn_803632F4(s32,void *,s32,u32,u32);
void fn_803633CC(s32,s32,u32,u32);
extern s32 lbl_805709A0;
void *base;
Vec4_8003EB0C v;
void *obj;
u32 raw8;
u32 raw4;
base=(void *)lbl_805709A0;
switch ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0))) {
case 0:
obj=M2C_FIELD(arg0,void **,0x28);
v=M2C_FIELD(obj,Vec4_8003EB0C *,0x10);
fn_8002359C(&v);
raw8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4);
fn_803632F4((s32)base,&v,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
case 1:
raw8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4);
fn_803633CC((s32)base,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
}
}

void fn_80060480(void *arg0) {
    extern u8 lbl_803E70C4[];
    M2C_FIELD(arg0, u8 **, 0x6C) = lbl_803E70C4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

#pragma dont_inline on
void *fn_8006049C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
void *fn_800604DC(void *arg0) {
    extern u8 lbl_803E70B8[];

    M2C_FIELD(arg0, u8 **, 0xE0) = lbl_803E70B8;
    fn_80060480(arg0);
    fn_80060480((char *) arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) arg0 + 0x70;
    M2C_FIELD(arg0, void **, 0xB4) = arg0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    return arg0;
}
#pragma pop

void *fn_80060538(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        fn_8006049C((char *) arg0 + 0x70, -1);
        fn_8006049C(arg0, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800605AC(void *arg0, void *arg1) {
    void *var_r5;

    for (var_r5 = M2C_FIELD(arg0, void **, 0x48); var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 0x48)) {
        if (var_r5 == arg1) {
            return 1;
        }
    }
    var_r5 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(var_r5, void **, 0x48) = arg1;
    M2C_FIELD(arg1, void **, 0x44) = var_r5;
    M2C_FIELD(arg1, void **, 0x48) = (char *) arg0 + 0x70;
    M2C_FIELD(arg0, void **, 0xB4) = arg1;
    return 1;
}

void fn_800605F0(void *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r3_2;

    temp_r3 = M2C_FIELD(arg1, void **, 0x44);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x48) = M2C_FIELD(arg1, void **, 0x48);
    }
    temp_r3_2 = M2C_FIELD(arg1, void **, 0x48);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3_2, void **, 0x44) = M2C_FIELD(arg1, void **, 0x44);
    }
    M2C_FIELD(arg1, void **, 0x44) = NULL;
    M2C_FIELD(arg1, void **, 0x48) = NULL;
}

#pragma dont_inline off

s32 fn_80060628(s32 arg0, s32 arg1) {
    return arg0 != arg1;
}

#pragma cplusplus on
extern "C" void fn_8006063C(PmfObj_8006063C *arg0, void *arg1) {
    (arg0->*lbl_803B7BB8[M2C_FIELD(arg1, s32 *, 0x40)])(arg1);
}
#pragma cplusplus reset

void fn_80060674(void *arg0, const void *arg1) {
    extern const f32 lbl_805716D0;
    f32 r;

    r = M2C_FIELD(arg1, f32 *, 0x10);
    SetVec4_80046DF0((f32 *) arg0, M2C_FIELD(arg1, f32 *, 0) - r, M2C_FIELD(arg1, f32 *, 4) - r, M2C_FIELD(arg1, f32 *, 8) - r, lbl_805716D0);
    SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0) + r, M2C_FIELD(arg1, f32 *, 4) + r, M2C_FIELD(arg1, f32 *, 8) + r, lbl_805716D0);
}

void fn_800606C4(void *arg0,void *arg1) {
M2C_UNK fn_803A11D0();
void fn_803A12B0(void *,void *,f32);
f32 fn_80377728(void *,void *);
extern const f32 lbl_805716D0,lbl_805716D4;
Vec4_80048EF0 sp38,sp28,sp18,sp8;
f32 r;
fn_803A11D0(&sp18,arg1,(char *)arg1+0x10);
sp28=sp18;
fn_803A12B0(&sp8,&sp28,lbl_805716D4);
sp38=sp8;
r=M2C_FIELD(arg1,f32 *,0x20)+fn_80377728(arg1,&sp38);
SetVec4_80046DF0((f32 *)arg0,sp38.x-r,sp38.y-r,sp38.z-r,lbl_805716D0);
SetVec4_80046DF0(&M2C_FIELD(arg0,f32 *,0x10),sp38.x+r,sp38.y+r,sp38.z+r,lbl_805716D0);
}

void fn_800607BC(void *arg0, void *arg1) {
    M2C_UNK fn_8039E528(f32 *, void *);
    f32 fn_8035F70C(s32);
    extern const f32 lbl_805716D0;
    f32 v[3];
    s32 obj;
    f32 r;

    obj = M2C_FIELD(arg1, s32 *, 0x30);
    if (obj != 0) {
        fn_8039E528(v, arg1);
        r = fn_8035F70C(obj);
        SetVec4_80046DF0((f32 *) arg0, v[0] - r, v[1] - r, v[2] - r, lbl_805716D0);
        SetVec4_80046DF0(&M2C_FIELD(arg0, f32 *, 0x10), v[0] + r, v[1] + r, v[2] + r, lbl_805716D0);
    }
}

void fn_8006085C(void *arg0, void *arg1) {
    M2C_UNK fn_803A11D0();
    f32 fn_803A1194(void *);
    void fn_803A12B0(void *, void *, f32);
    extern const f32 lbl_805716D0, lbl_805716D4;
    Vec4_80048EF0 sp78, sp68, sp58, sp48, sp38, sp28, sp18, sp8;
    f32 r;
    f32 xmin, ymin, zmin, zmax, ymax, xmax;

    fn_803A11D0(&sp38, (char *) arg1 + 0x10, (char *) arg1 + 0x20);
    sp48 = sp38;
    fn_803A11D0(&sp28, &sp48, (char *) arg1 + 0x30);
    sp58 = sp28;
    fn_803A12B0(&sp18, &sp58, lbl_805716D4);
    sp78 = sp18;
    fn_803A11D0(&sp8, arg1, &sp78);
    sp68 = sp8;
    r = fn_803A1194(&sp78);
    zmin = sp68.z - r;
    ymin = sp68.y - r;
    xmin = sp68.x - r;
    zmax = sp68.z + r;
    ymax = sp68.y + r;
    xmax = sp68.x + r;
    M2C_FIELD(arg0, f32 *, 8) = zmin;
    M2C_FIELD(arg0, f32 *, 0) = xmin;
    M2C_FIELD(arg0, f32 *, 4) = ymin;
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_805716D0;
    M2C_FIELD(arg0, f32 *, 0x10) = xmax;
    M2C_FIELD(arg0, f32 *, 0x14) = ymax;
    M2C_FIELD(arg0, f32 *, 0x18) = zmax;
    M2C_FIELD(arg0, f32 *, 0x1C) = lbl_805716D0;
}

void fn_800609A0(void *arg0, void *arg1) {
extern const f32 lbl_805716D0;
extern const f32 lbl_805716D8;
f32 *p=(f32*)arg1;
f32 d,w,z,y,x;
if (p[6]>lbl_805716D8) z=p[2]; else z=p[2]+p[6];
if (p[5]>lbl_805716D8) y=p[1]; else y=p[1]+p[5];
if (p[4]>lbl_805716D8) x=p[0]; else x=p[0]+p[4];
d=p[6];
w=lbl_805716D0;
((f32*)arg0)[0]=x;
((f32*)arg0)[1]=y;
((f32*)arg0)[2]=z;
((f32*)arg0)[3]=w;
if (d>lbl_805716D8) z=p[2]+d; else z=p[2];
if (p[5]>lbl_805716D8) y=p[1]+p[5]; else y=p[1];
if (p[4]>lbl_805716D8) x=p[0]+p[4]; else x=p[0];
((f32*)arg0)[4]=x;
((f32*)arg0)[5]=y;
((f32*)arg0)[6]=z;
((f32*)arg0)[7]=lbl_805716D0;
}

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset
s32 fn_80060A8C(void *a, void *b) {
    return 1;
}

#pragma global_optimizer off
void fn_80060A94(void *arg0, void *arg1) {
M2C_UNK fn_803A11D0();
void fn_803A12B0(void *,void *,f32);
extern const f32 lbl_805716D4;
Vec4_80048EF0 sp68, sp58, sp48, sp38, sp28, sp18, sp8;
fn_803A11D0(&sp38,(char *)arg0+0x10,arg0);
sp28=sp38;
fn_803A12B0(&sp48,&sp28,lbl_805716D4);
sp18=sp48;
sp68.x=sp18.x;
sp68.y=sp18.y;
sp68.z=sp18.z;
sp68.w=sp18.w;
fn_803A1240(&sp8,arg1,&sp68);
sp58=sp8;
M2C_FIELD(arg0,f32 *,0)+=sp58.x;
M2C_FIELD(arg0,f32 *,4)+=sp58.y;
M2C_FIELD(arg0,f32 *,8)+=sp58.z;
M2C_FIELD(arg0,f32 *,16)+=sp58.x;
M2C_FIELD(arg0,f32 *,20)+=sp58.y;
M2C_FIELD(arg0,f32 *,24)+=sp58.z;
}
#pragma global_optimizer reset
void *fn_80060BCC(void *arg0) {
    M2C_UNK fn_80061720(void *);
    extern M2C_UNK lbl_803E70D0[4];

    M2C_FIELD(arg0, M2C_UNK **, 0xB8) = lbl_803E70D0;
    fn_80061720((char *) arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    return arg0;
}

void *fn_80060C20(void *arg0, s32 arg1) {
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800617C8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_80060C78(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_80060CE8();
    extern M2C_UNK lbl_803E70D0[4];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0xB8) = lbl_803E70D0;
        fn_80060CE8(arg0);
        temp_r3 = (u8 *) arg0 + 0x18;
        if (temp_r3 != NULL) {
            fn_800617C8(temp_r3, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80060CE8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800617C8(void *, s32);
    void *e;
    void *next;

    e = M2C_FIELD(arg0, void **, 0xA0);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0x88);
        if (e != NULL) {
            fn_800617C8(e, 0);
            fn_8000D810(e);
        }
        e = next;
    }
    M2C_FIELD(arg0, void **, 0xA0) = NULL;
    M2C_FIELD(arg0, void **, 0xA4) = NULL;
}

#pragma push
#pragma dont_inline on
void *fn_80060D60(void *arg0) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_80061720(void *);
    void *var_r31;

    if ((M2C_FIELD(arg0, s32 *, 0xAC) & 4) && M2C_FIELD(arg0, void **, 0xA4) != NULL) {
        var_r31 = (void *) fn_8000D760(0x8C);
        if (var_r31 != NULL) {
            fn_80061720(var_r31);
        }
        if (var_r31 == NULL) {
            return NULL;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x88) = var_r31;
        M2C_FIELD(arg0, void **, 0xA4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x88);
    } else {
        var_r31 = (u8 *) arg0 + 0x18;
        M2C_FIELD(arg0, void **, 0xA4) = var_r31;
    }
    M2C_FIELD(var_r31, s32 *, 0x84) = 0;
    M2C_FIELD(var_r31, s32 *, 0x88) = 0;
    return var_r31;
}
#pragma pop
void fn_80060E00(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80060CE8();
    void *fn_80060E50(void *);
    M2C_FIELD(arg0, s32 *, 0) = arg4;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    fn_80060CE8();
    fn_80060E50(arg0);
}

#pragma global_optimizer on
#pragma use_lmw_stmw on
void *fn_80060E50(void *arg0) {
 s32 fn_8035F198(void); s32 fn_8035F190(void);
 void fn_8035F194(s32); void fn_8035F18C(s32);
 s32 fn_80061D94(void *,void *,s32,s32);
 M2C_UNK fn_800617C8(void *,s32);
 void *end; u32 offset; void *node; void *self;
 s32 old1; s32 old2; void *old; void *result; u32 i; void *group;
 self=arg0;
 old1=fn_8035F198(); fn_8035F194(M2C_FIELD(self,u32*,0xAC)&8);
 old2=fn_8035F190(); fn_8035F18C(M2C_FIELD(self,u32*,0xAC)&16);
 old=M2C_FIELD(self,void**,0xA4); result=fn_80060D60(self);
 {s32 count;
 i=M2C_FIELD(self,u32*,0x10); count=M2C_FIELD(M2C_FIELD(self,void**,8),s32*,0);
 offset=i*4;
 for(;i<(u32)count;offset+=4,i++) {
 if(M2C_FIELD(self,s32*,0)<0||i==M2C_FIELD(self,u32*,0)) {
 group=*(void**)((u8*)M2C_FIELD(M2C_FIELD(self,void**,8),void**,4)+offset);
 if(i==M2C_FIELD(self,u32*,0x10)) {node=M2C_FIELD(self,void**,0x14);if(node)goto ready;}
 node=M2C_FIELD(group,void**,0x48);
 ready:
 end=(u8*)group+0x70;
 for(;node!=end;node=M2C_FIELD(node,void**,0x48)) {
 if(node!=M2C_FIELD(self,void**,4)&&TestCollision80060E50(M2C_FIELD(self,void**,4),node,M2C_FIELD(self,s32*,0xC))&&
 ((M2C_FIELD(self,u32*,0xAC)&2)||fn_80060A8C((u8*)M2C_FIELD(self,void**,4)+0x4C,(u8*)node+0x4C))) {
 if(!(M2C_FIELD(self,u32*,0xAC)&1)) {
 if(!fn_80061D94(M2C_FIELD(self,void**,4),node,M2C_FIELD(self,s32*,0xC),(s32)result)) continue;
 M2C_FIELD(result,s32*,0x84)=1;
 }
 M2C_FIELD(self,u32*,0x10)=i; M2C_FIELD(self,void**,0x14)=M2C_FIELD(node,void**,0x48);
 fn_8035F194(old1);fn_8035F18C(old2);return result;
 }
 }
 }
 }
 }
 if(old&&old!=result) {
 if(result) {if(result) {fn_800617C8(result,0);fn_8000D810(result);}}
 M2C_FIELD(old,s32*,0x88)=0;
 }
 fn_8035F194(old1);fn_8035F18C(old2);return 0;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_80061018(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 fn_8006103C(void *, s32);

    M2C_FIELD(arg0, s32 *, 0) = arg6;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xB0) = arg4;
    M2C_FIELD(arg0, s32 *, 0xB4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    fn_8006103C(arg0, arg1);
}

#pragma global_optimizer on
#pragma use_lmw_stmw on
s32 fn_8006103C(void *arg0,s32 arg1) {
    s32 fn_8035F198(void);
    s32 fn_8035F190(void);
    void fn_8035F194(s32);
    void fn_8035F18C(s32);
    s32 fn_8035DE9C(s32,s32,void *,s32,s32,s32);
    void *end;
    u32 count,offset;
    void *node;
    void *self;
    s32 old1;
    s32 old2;
    u32 i;
    s32 context;
    void *group;
    self=arg0; context=arg1;
    old1=fn_8035F198();
    fn_8035F194(M2C_FIELD(self,u32 *,0xAC)&8);
    old2=fn_8035F190();
    fn_8035F18C(M2C_FIELD(self,u32 *,0xAC)&16);
    i=M2C_FIELD(self,u32 *,0x10);
    count=M2C_FIELD(M2C_FIELD(self,void **,8),u32 *,0);
    offset=i*4;
    for(;i<count;offset+=4,i++) {
        if(M2C_FIELD(self,s32 *,0)<0 || i==M2C_FIELD(self,u32 *,0)) {
            group=*(void **)((u8 *)M2C_FIELD(M2C_FIELD(self,void **,8),void **,4)+offset);
            if(i==M2C_FIELD(self,u32 *,0x10)) {
                node=M2C_FIELD(self,void **,0x14);
                if(node!=0) goto node_ready;
            }
            node=M2C_FIELD(group,void **,0x48);
node_ready:
            end=(u8 *)group+0x70;
            for(;node!=end;node=M2C_FIELD(node,void **,0x48)) {
                if(node!=M2C_FIELD(self,void **,4) && M2C_FIELD(node,s32 *,0x40)==2 &&
                  ((M2C_FIELD(self,u32 *,0xAC)&1) || fn_8035DE9C(context,M2C_FIELD(node,s32 *,0x30),node,M2C_FIELD(self,s32 *,0xB0),M2C_FIELD(self,s32 *,0xC),M2C_FIELD(self,s32 *,0xB4)))) {
                    M2C_FIELD(self,u32 *,0x10)=i;
                    M2C_FIELD(self,void **,0x14)=M2C_FIELD(node,void **,0x48);
                    fn_8035F194(old1);
                    fn_8035F18C(old2);
                    return 1;
                }
            }
        }
    }
    fn_8035F194(old1);
    fn_8035F18C(old2);
    return 0;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_80061188(void) {
    M2C_UNK fn_80062E30();
    fn_80062E30();
}

s32 fn_8006118C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062D1C(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80062D1C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

s32 fn_80061204(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062B5C(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80062B5C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

s32 fn_8006127C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_800629C8(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_800629C8(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

void fn_800612F4(void) {
    M2C_UNK fn_80062D24();
    fn_80062D24();
}

void fn_800612F8(void) {
    M2C_UNK fn_80062D1C();
    fn_80062D1C();
}

void fn_800612FC(void) {
    M2C_UNK fn_80062D14();
    fn_80062D14();
}

s32 fn_80061300(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062B54(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80062B54(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

s32 fn_80061378(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062990(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80062990(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

s32 fn_800613F0(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_8006234C(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_8006234C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

void fn_80061468(void) {
    M2C_UNK fn_80062B5C();
    fn_80062B5C();
}

void fn_8006146C(void) {
    M2C_UNK fn_80062B54();
    fn_80062B54();
}

void fn_80061470(void) {
    M2C_UNK fn_80062B4C();
    fn_80062B4C();
}

s32 fn_80061474(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_800626D8(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_800626D8(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

s32 fn_800614EC(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062138();
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80062138(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

void fn_80061564(void) {
    M2C_UNK fn_800629C8();
    fn_800629C8();
}

void fn_80061568(void) {
    M2C_UNK fn_80062990();
    fn_80062990();
}

void fn_8006156C(void) {
    M2C_UNK fn_800626D8();
    fn_800626D8();
}

void fn_80061570(void) {
    M2C_UNK fn_80062494();
    fn_80062494();
}

s32 fn_80061574(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80061F68(s32, s32);
    M2C_UNK fn_80061D18(s32, s32, s32);

    if (fn_80061F68(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, arg3);
    }
    return 1;
}

void fn_800615EC(void) {
    M2C_UNK fn_80062384();
    fn_80062384();
}

void fn_800615F0(void) {
    M2C_UNK fn_8006234C();
    fn_8006234C();
}

void fn_800615F4(void) {
    M2C_UNK fn_80062138();
    fn_80062138();
}

void fn_800615F8(void) {
    M2C_UNK fn_80061F68();
    fn_80061F68();
}

s32 fn_800615FC(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 fn_80061E10(void *, void *, void *, void *);
    return fn_80061E10(arg0, arg1, arg2, arg3);
}

void fn_80061600(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
}

void fn_80061624(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
}

void fn_80061648(void) {
    M2C_UNK fn_8039E544();
    fn_8039E544();
}

void fn_8006164C(void *arg0, void *arg1) {
    M2C_UNK fn_803A1240();
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    f32 qw, qz, qy, qx;
    f32 px, py, pz;

    fn_803A1240(&sp8, arg1, arg0);
    sp18 = sp8;
    qx = M2C_FIELD(arg1, f32 *, 0);
    qy = M2C_FIELD(arg1, f32 *, 4);
    qz = M2C_FIELD(arg1, f32 *, 8);
    qw = M2C_FIELD(arg1, f32 *, 0xC);
    px = M2C_FIELD(arg0, f32 *, 0x10) + sp18.x;
    py = M2C_FIELD(arg0, f32 *, 0x14) + sp18.y;
    pz = M2C_FIELD(arg0, f32 *, 0x18) + sp18.z;
    M2C_FIELD(arg0, f32 *, 0) = qx;
    M2C_FIELD(arg0, f32 *, 4) = qy;
    M2C_FIELD(arg0, f32 *, 8) = qz;
    M2C_FIELD(arg0, f32 *, 0xC) = qw;
    M2C_FIELD(arg0, f32 *, 0x10) = px;
    M2C_FIELD(arg0, f32 *, 0x14) = py;
    M2C_FIELD(arg0, f32 *, 0x18) = pz;
}

void fn_800616FC(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x0) = M2C_FIELD(arg1, f32 *, 0x0);
    M2C_FIELD(arg0, f32 *, 0x4) = M2C_FIELD(arg1, f32 *, 0x4);
    M2C_FIELD(arg0, f32 *, 0x8) = M2C_FIELD(arg1, f32 *, 0x8);
    M2C_FIELD(arg0, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 0xC);
}

M2C_UNK fn_80061720(void *arg0) {
    extern const f32 lbl_805716E0;
    extern const f32 lbl_805716E4;
    M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x68) = lbl_805716E0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805716E4;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805716E0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

void *fn_80061750(void *arg0, void *arg1) {
    M2C_UNK fn_80061828();
    fn_80061828();
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg1, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg1, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg1, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg1, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg1, f32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg1, s32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}

M2C_UNK fn_800617C8(void *arg0, s32 arg1) {
    void fn_80061830(void *);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            fn_80061830(arg0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80061828(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    return fn_8037EDD0(arg0, arg1, 0x60);
}

void fn_80061830(void *arg0) {
    M2C_UNK fn_800617C8(void *, s32);
    void *next;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x80);
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x80);
        fn_800617C8(p, 1);
        p = next;
    }
    M2C_FIELD(arg0, void **, 0x80) = NULL;
}

void fn_8006188C(void *arg0) {
    void fn_80061830(void *);
    M2C_UNK fn_8035F1A0(s32);
    M2C_UNK fn_8035F1A4(M2C_UNK);
    extern u8 fn_80061904[];
    extern void *lbl_8056FDD0;
    extern void *lbl_8056FDD4;

    fn_80061830(arg0);
    lbl_8056FDD0 = NULL;
    lbl_8056FDD4 = arg0;
    fn_8035F1A0(1);
    fn_8035F1A4((M2C_UNK) fn_80061904);
}

void fn_800618D8(void) {
    M2C_UNK fn_8035F1A0(M2C_UNK);
    M2C_UNK fn_8035F1A4(M2C_UNK);
    fn_8035F1A4(0);
    fn_8035F1A0(0);
}

#pragma push
#pragma auto_inline off
s32 fn_80061904(void *arg0) {
    extern void *lbl_8056FDD0;
    extern void *lbl_8056FDD4;
    void *var_r3;

    if (lbl_8056FDD0 != NULL) {
        var_r3 = (void *) fn_8000D760(0x84);
        if (var_r3 != NULL) {
            var_r3 = (void *) fn_80061720(var_r3);
        }
        M2C_FIELD(lbl_8056FDD4, void **, 0x80) = var_r3;
        if (M2C_FIELD(lbl_8056FDD4, void **, 0x80) == NULL) {
            return 0;
        }
        lbl_8056FDD0 = lbl_8056FDD4;
        lbl_8056FDD4 = M2C_FIELD(lbl_8056FDD4, void **, 0x80);
        fn_80061828(lbl_8056FDD4, arg0);
        M2C_FIELD(lbl_8056FDD4, void **, 0x7C) = lbl_8056FDD0;
    } else {
        lbl_8056FDD0 = lbl_8056FDD4;
        fn_80061828(lbl_8056FDD4, arg0);
    }
    return 0;
}

void fn_800619A4(void *arg0) {
 void fn_80061C28(void *,void *,void *);
 f32 fn_8039DF18(f32);
 f32 fn_803A10FC(void *,void *);
 extern const f32 lbl_805716E4,lbl_805716E8;
 void *cur,*vec,*candidate,*previous,*next,*othervec;
 void *candidate2,*previous2,*next2;
 f32 epsilon;
 f32 one;
 f32 height,height2;
 one=lbl_805716E4;
 epsilon=lbl_805716E8;
 cur=arg0;
 while(cur && (candidate=M2C_FIELD(cur,void**,0x80))!=0) {
 height=M2C_FIELD(cur,f32*,0x70); previous=cur; vec=(u8*)cur+0x60;
 while(candidate) {
 othervec=(u8*)candidate+0x60;
 next=M2C_FIELD(candidate,void**,0x80);
 if(fn_8039DF18(height-M2C_FIELD(candidate,f32*,0x70))<epsilon && one-fn_803A10FC(vec,othervec)<epsilon) {
 fn_800617C8(candidate,1);
 M2C_FIELD(previous,void**,0x80)=next;
 if(next) M2C_FIELD(next,void**,0x7C)=previous;
 } else previous=candidate;
 candidate=next;
 }
 cur=M2C_FIELD(cur,void**,0x80);
 }
 epsilon=lbl_805716E8; cur=arg0;
 while(cur && (candidate2=M2C_FIELD(cur,void**,0x80))!=0) {
 height2=M2C_FIELD(cur,f32*,0x70); previous2=cur;
 while(candidate2) {
 next2=M2C_FIELD(candidate2,void**,0x80);
 if(fn_8039DF18(height2-M2C_FIELD(candidate2,f32*,0x70))<epsilon) {
 if(M2C_FIELD(cur,f32*,0x74)<M2C_FIELD(candidate2,f32*,0x74)) fn_80061C28(arg0,cur,candidate2);
 fn_800617C8(candidate2,1);
 M2C_FIELD(previous2,void**,0x80)=next2;
 if(next2) M2C_FIELD(next2,void**,0x7C)=previous2;
 } else previous2=candidate2;
 candidate2=next2;
 }
 cur=M2C_FIELD(cur,void**,0x80);
 }
}

void fn_80061B38(void *arg0) {
    void fn_80061C28(void *,void *,void *);
   f32 fn_8039DF18(f32);
   extern const f32 lbl_805716E8;
   f32 threshold;
   void *end,*cur,*next;
   end=arg0;
   while(M2C_FIELD(end,void**,0x80)) end=M2C_FIELD(end,void**,0x80);
   threshold=lbl_805716E8;
   while(arg0!=end) {
   cur=arg0;
   while(cur!=end) {
   next=M2C_FIELD(cur,void**,0x80);
   if(fn_8039DF18(M2C_FIELD(next,f32*,0x70)-M2C_FIELD(cur,f32*,0x70))<threshold) {
   if(M2C_FIELD(next,f32*,0x74)>M2C_FIELD(cur,f32*,0x74)) fn_80061C28(arg0,cur,next);
   } else if(M2C_FIELD(cur,f32*,0x70)<M2C_FIELD(next,f32*,0x70)) fn_80061C28(arg0,cur,next);
   cur=next;
   }
   end=M2C_FIELD(end,void**,0x7C);
   }
  }
  
void fn_80061C28(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    struct Quat { f32 x, y, z, w; };
    struct Quat q;
    u8 tmp[0x60];
    f32 t70;
    f32 t74;
    s32 t78;

    fn_8037EDD0(tmp, arg1, 0x60);
    fn_8037EDD0(arg1, arg2, 0x60);
    fn_8037EDD0(arg2, tmp, 0x60);
    q = *(struct Quat *)((u8 *)arg1 + 0x60);
    M2C_FIELD(arg1, f32 *, 0x60) = M2C_FIELD(arg2, f32 *, 0x60);
    M2C_FIELD(arg1, f32 *, 0x64) = M2C_FIELD(arg2, f32 *, 0x64);
    M2C_FIELD(arg1, f32 *, 0x68) = M2C_FIELD(arg2, f32 *, 0x68);
    M2C_FIELD(arg1, f32 *, 0x6C) = M2C_FIELD(arg2, f32 *, 0x6C);
    M2C_FIELD(arg2, f32 *, 0x60) = q.x;
    M2C_FIELD(arg2, f32 *, 0x64) = q.y;
    M2C_FIELD(arg2, f32 *, 0x68) = q.z;
    M2C_FIELD(arg2, f32 *, 0x6C) = q.w;
    t70 = M2C_FIELD(arg1, f32 *, 0x70);
    M2C_FIELD(arg1, f32 *, 0x70) = M2C_FIELD(arg2, f32 *, 0x70);
    M2C_FIELD(arg2, f32 *, 0x70) = t70;
    t74 = M2C_FIELD(arg1, f32 *, 0x74);
    M2C_FIELD(arg1, f32 *, 0x74) = M2C_FIELD(arg2, f32 *, 0x74);
    M2C_FIELD(arg2, f32 *, 0x74) = t74;
    t78 = M2C_FIELD(arg1, s32 *, 0x78);
    M2C_FIELD(arg1, s32 *, 0x78) = M2C_FIELD(arg2, s32 *, 0x78);
    M2C_FIELD(arg2, s32 *, 0x78) = t78;
}

#pragma pop
M2C_UNK fn_80061D18(s32 arg0, s32 arg1, s32 arg2) {
    struct Quat { f32 x, y, z, w; };
    struct Quat sp8;
    struct Quat sp18;

    M2C_FIELD(arg2, s32 *, 0x78) = arg1;
    sp8.x = -M2C_FIELD(arg2, f32 *, 0x60);
    sp8.y = -M2C_FIELD(arg2, f32 *, 0x64);
    sp8.z = -M2C_FIELD(arg2, f32 *, 0x68);
    sp8.w = M2C_FIELD(arg2, f32 *, 0x6C);
    sp18 = sp8;
    M2C_FIELD(arg2, f32 *, 0x60) = sp18.x;
    M2C_FIELD(arg2, f32 *, 0x64) = sp18.y;
    M2C_FIELD(arg2, f32 *, 0x68) = sp18.z;
    M2C_FIELD(arg2, f32 *, 0x6C) = sp18.w;
}

#pragma cplusplus on
extern "C" s32 fn_80061D94(PmfObj *arg0, PmfObj *arg1, s32 arg2, s32 arg3) {
    extern const PmfFn3 lbl_803B7BF8[][5];
    return (arg0->*lbl_803B7BF8[arg0->id][arg1->id])(arg1, arg2, arg3);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80061DD8(PmfObj *arg0, void *arg1) {
    extern const PmfFn lbl_803B7D24[];
    (arg0->*lbl_803B7D24[arg0->id])(arg1);
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80061E10(void *arg0, void *arg1, void *arg2, void *arg3) {
void fn_803A1100(s32,s32);
f32 fn_803A1194(void *);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *,void *,void *);
Vec4_8003EB0C sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 radii;
void *self=arg0;
fn_803A1240(&sp28,self,arg1);
sp58=sp28;
distance=fn_803A1194(&sp58);
if(distance>M2C_FIELD(self,f32 *,0x10)+M2C_FIELD(arg1,f32 *,0x10)) return 0;
if(arg3) {
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)&sp58);
fn_803A12B0(&sp18,(u8 *)arg3+0x60,M2C_FIELD(arg1,f32 *,0x10));
sp38=sp18;
fn_803A11D0(&sp8,arg1,&sp38);
sp48=sp8;
M2C_FIELD(arg3,f32 *,0)=sp48.x;
M2C_FIELD(arg3,f32 *,4)=sp48.y;
M2C_FIELD(arg3,f32 *,8)=sp48.z;
M2C_FIELD(arg3,f32 *,12)=sp48.w;
radii=M2C_FIELD(self,f32 *,0x10)+M2C_FIELD(arg1,f32 *,0x10);
M2C_FIELD(arg3,void **,0x78)=arg1;
M2C_FIELD(arg3,f32 *,0x70)=radii-distance;
}
return 1;
}

s32 fn_80061F68(void *arg0, void *arg1, void *arg2, void *arg3) {
void fn_803A1100(s32,s32);
f32 fn_803787CC();
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *,void *,void *);
Vec4_8003EB0C spA8,sp98,sp88,sp78,sp68,sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance,radii;
void *self=arg0;
sp98.x=M2C_FIELD(arg1,f32 *,0);sp98.y=M2C_FIELD(arg1,f32 *,4);sp98.z=M2C_FIELD(arg1,f32 *,8);sp98.w=M2C_FIELD(arg1,f32 *,12);
fn_803A1240(&sp38,(u8 *)arg1+0x10,arg1);
sp68=sp38;
spA8.x=sp68.x;spA8.y=sp68.y;spA8.z=sp68.z;spA8.w=sp68.w;
distance=fn_803787CC(&sp88,self,&sp98);
if(distance>M2C_FIELD(self,f32 *,0x10)+M2C_FIELD(arg1,f32 *,0x20)) return 0;
fn_803A1240(&sp28,self,&sp88);
sp78=sp28;
if(arg3) {
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)&sp78);
fn_803A12B0(&sp18,(u8 *)arg3+0x60,M2C_FIELD(arg1,f32 *,0x20));
sp48=sp18;
fn_803A11D0(&sp8,&sp88,&sp48);
sp58=sp8;
M2C_FIELD(arg3,f32 *,0)=sp58.x;M2C_FIELD(arg3,f32 *,4)=sp58.y;M2C_FIELD(arg3,f32 *,8)=sp58.z;M2C_FIELD(arg3,f32 *,12)=sp58.w;
radii=M2C_FIELD(self,f32 *,0x10)+M2C_FIELD(arg1,f32 *,0x20);
M2C_FIELD(arg3,void **,0x78)=arg1;
M2C_FIELD(arg3,f32 *,0x70)=radii-distance;
}
return 1;
}

#pragma global_optimizer off
s32 fn_80062138(void *arg0,void *arg1,s32 arg2,void *arg3) {
s32 fn_8035F214(s32,void *,void *,s32);
s32 fn_8035F198(void);
f32 fn_803A10FC(void *,void *);
extern const f32 lbl_805716F0;
f32 sphere[8];
Vec4_80048EF0 copy,tmp;
s32 handle=M2C_FIELD(arg1,s32*,0x30);
void *p;
void *next;
void *after;
s32 filter;
if(!handle) return 0;
sphere[0]=M2C_FIELD(arg0,f32*,0);
sphere[1]=M2C_FIELD(arg0,f32*,4);
sphere[2]=M2C_FIELD(arg0,f32*,8);
sphere[3]=M2C_FIELD(arg0,f32*,12);
sphere[4]=M2C_FIELD(arg0,f32*,16);
if(arg3) fn_8006188C(arg3);
if(!fn_8035F214(handle,arg1,sphere,arg2)) {
if(arg3) fn_800618D8();
return 0;
}
if(arg3) {
p=arg3;
filter=fn_8035F198();
while(p) {
next=M2C_FIELD(p,void**,0x80);
fn_803A1240(&tmp,arg0,p);
copy=tmp;
M2C_FIELD(p,f32*,0x74)=fn_803A10FC((u8*)p+0x10,&copy);
if(filter && !(M2C_FIELD(p,f32*,0x74)>lbl_805716F0)) {
if(!M2C_FIELD(p,void**,0x7C)) {
next=M2C_FIELD(p,void**,0x80);
if(next) {
after=M2C_FIELD(next,void**,0x80);
fn_80061750(p,next);
M2C_FIELD(p,void**,0x80)=after;
if(after) M2C_FIELD(after,void**,0x7C)=p;
fn_800617C8(next,1);
continue;
}
fn_800618D8();return 0;
}
M2C_FIELD(M2C_FIELD(p,void**,0x7C),void**,0x80)=M2C_FIELD(p,void**,0x80);
if(M2C_FIELD(p,void**,0x80)) M2C_FIELD(M2C_FIELD(p,void**,0x80),void**,0x7C)=M2C_FIELD(p,void**,0x7C);
fn_800617C8(p,1);
} else {
M2C_FIELD(p,f32*,0x60)=M2C_FIELD(p,f32*,0x10);
M2C_FIELD(p,f32*,0x64)=M2C_FIELD(p,f32*,0x14);
M2C_FIELD(p,f32*,0x68)=M2C_FIELD(p,f32*,0x18);
M2C_FIELD(p,f32*,0x6C)=M2C_FIELD(p,f32*,0x1C);
M2C_FIELD(p,f32*,0x70)=M2C_FIELD(arg0,f32*,0x10)-M2C_FIELD(p,f32*,0x24);
M2C_FIELD(p,void**,0x78)=arg1;
}
p=next;
}
fn_800619A4(arg3);fn_80061B38(arg3);fn_800618D8();
}
return 1;
}
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

s32 fn_8006234C(s32 arg0, s32 arg1) {
    s32 fn_80376CE4(s32, s32);
    return fn_80376CE4(arg1, arg0) != 0;
}

s32 fn_80062384(Vec4_80048EF0 *arg0, s32 arg1, s32 arg2, Vec4_80048EF0 *arg3) {
void fn_803A1100(s32,s32);
Vec4_80048EF0 sp28, sp18, sp8;
f32 dist = fn_803787CC(&sp28,arg0,arg1);
if (dist > M2C_FIELD(arg0,f32 *,0x10)) return 0;
if (arg3 != NULL) {
fn_803A1240(&sp8,arg0,&sp28);
sp18=sp8;
M2C_FIELD(arg3,f32 *,0x60)=sp18.x;
M2C_FIELD(arg3,f32 *,0x64)=sp18.y;
M2C_FIELD(arg3,f32 *,0x68)=sp18.z;
M2C_FIELD(arg3,f32 *,0x6C)=sp18.w;
fn_803A1100((s32)((u8*)arg3+0x60),(s32)((u8*)arg3+0x60));
M2C_FIELD(arg3,f32 *,0)=sp28.x;
M2C_FIELD(arg3,f32 *,4)=sp28.y;
M2C_FIELD(arg3,f32 *,8)=sp28.z;
M2C_FIELD(arg3,f32 *,12)=sp28.w;
M2C_FIELD(arg3,f32 *,0x70)=M2C_FIELD(arg0,f32 *,0x10)-dist;
M2C_FIELD(arg3,s32 *,0x78)=arg1;
}
return 1;
}

s32 fn_80062494(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 fn_80377D60(void *, void *, void *, s32);
    void fn_803A1100(s32, s32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    Vec4_8003EB0C segment0[2], segment1[2];
    Vec4_8003EB0C spB8, spA8, sp98, sp88, sp78, sp68, sp58, sp48, sp38, sp28, sp18, sp8;
    f32 distance;

    segment0[0].x = M2C_FIELD(arg0, f32 *, 0);
    segment0[0].y = M2C_FIELD(arg0, f32 *, 4);
    segment0[0].z = M2C_FIELD(arg0, f32 *, 8);
    segment0[0].w = M2C_FIELD(arg0, f32 *, 12);
    fn_803A1240(&sp48, (u8 *) arg0 + 0x10, arg0);
    sp88 = sp48;
    segment0[1] = sp88;

    segment1[0].x = M2C_FIELD(arg1, f32 *, 0);
    segment1[0].y = M2C_FIELD(arg1, f32 *, 4);
    segment1[0].z = M2C_FIELD(arg1, f32 *, 8);
    segment1[0].w = M2C_FIELD(arg1, f32 *, 12);
    fn_803A1240(&sp38, (u8 *) arg1 + 0x10, arg1);
    sp78 = sp38;
    segment1[1] = sp78;

    distance = fn_80377D60(&spB8, &spA8, segment0, (s32) segment1);
    if (distance > M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x20)) {
        return 0;
    }
    fn_803A1240(&sp28, &spB8, &spA8);
    sp98 = sp28;
    if (arg3 != NULL) {
        fn_803A1100((s32) ((u8 *) arg3 + 0x60), (s32) &sp98);
        fn_803A12B0(&sp18, (u8 *) arg3 + 0x60, M2C_FIELD(arg1, f32 *, 0x20));
        sp58 = sp18;
        fn_803A11D0(&sp8, &spA8, &sp58);
        sp68 = sp8;
        M2C_FIELD(arg3, f32 *, 0) = sp68.x;
        M2C_FIELD(arg3, f32 *, 4) = sp68.y;
        M2C_FIELD(arg3, f32 *, 8) = sp68.z;
        M2C_FIELD(arg3, f32 *, 12) = sp68.w;
        M2C_FIELD(arg3, s32 *, 0x78) = (s32) arg1;
        M2C_FIELD(arg3, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x20) - distance;
    }
    return 1;
}

s32 fn_80062990(s32 arg0, s32 arg1) {
    s32 fn_80376954(s32, s32);
    return fn_80376954(arg1, arg0) != 0;
}

#pragma global_optimizer off
s32 fn_800629C8(f32 *arg0, s32 arg1, void *arg2, void *arg3) {
f32 fn_80377D60(void *,void *,void *,s32);
void fn_803A1100(s32,s32);
Vec4_8003EB0C segment[2], sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 depth;
register f32 *self=arg0;
segment[0].x=M2C_FIELD(self,f32 *,0);
segment[0].y=M2C_FIELD(self,f32 *,4);
segment[0].z=M2C_FIELD(self,f32 *,8);
segment[0].w=M2C_FIELD(self,f32 *,12);
fn_803A1240(&sp18,(u8 *)self+16,self);
sp38=sp18;
segment[1].x=sp38.x; segment[1].y=sp38.y; segment[1].z=sp38.z; segment[1].w=sp38.w;
distance=fn_80377D60(&sp58,&sp48,segment,(s32)arg1);
if(distance>M2C_FIELD(self,f32 *,0x20)) return 0;
if(arg3) {
fn_803A1240(&sp8,&sp58,&sp48);
sp28=sp8;
M2C_FIELD(arg3,f32 *,0x60)=sp28.x;
M2C_FIELD(arg3,f32 *,0x64)=sp28.y;
M2C_FIELD(arg3,f32 *,0x68)=sp28.z;
M2C_FIELD(arg3,f32 *,0x6c)=sp28.w;
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)((u8 *)arg3+0x60));
M2C_FIELD(arg3,f32 *,0)=sp48.x;
M2C_FIELD(arg3,f32 *,4)=sp48.y;
M2C_FIELD(arg3,f32 *,8)=sp48.z;
M2C_FIELD(arg3,f32 *,12)=sp48.w;
depth=M2C_FIELD(self,f32 *,0x20)-distance;
M2C_FIELD(arg3,s32 *,0x78)=arg1;
M2C_FIELD(arg3,f32 *,0x70)=depth;
}
return 1;
}
#pragma global_optimizer reset
s32 fn_80062B4C(void) {
    return 0;
}

s32 fn_80062B54(void) {
    return 0;
}

#pragma global_optimizer off
s32 fn_80062B5C(void *arg0, void *arg1, s32 arg2, void *arg3) {
 M2C_UNK fn_803A11D0(void *,void *,void *);
 void fn_8006188C(void *);
 void fn_800618D8(void);
 void fn_800619A4(void *);
 void fn_80061B38(void *);
 s32 fn_8035F1AC(s32,void *,void *,s32);
 f32 fn_80377728(void *,void *);
 Vec4_80048EF0 segment[2], copy1,copy2,tmp1,tmp2;
 s32 handle=M2C_FIELD(arg0,s32 *,0x30);
 void *p;
 if(!handle) return 0;
 segment[0].x=M2C_FIELD(arg1,f32 *,0);
 segment[0].y=M2C_FIELD(arg1,f32 *,4);
 segment[0].z=M2C_FIELD(arg1,f32 *,8);
 segment[0].w=M2C_FIELD(arg1,f32 *,12);
 fn_803A11D0(&tmp1,arg1,(u8 *)arg1+16);
 copy1=tmp1;
 segment[1].x=copy1.x; segment[1].y=copy1.y; segment[1].z=copy1.z; segment[1].w=copy1.w;
 if(arg3) fn_8006188C(arg3);
 if(!fn_8035F1AC(handle,arg0,segment,arg2)) {
 if(arg3) fn_800618D8();
 return 0;
 }
 if(arg3) {
 for(p=arg3;p;p=M2C_FIELD(p,void **,0x80)) {
 tmp2.x=-M2C_FIELD(p,f32 *,0x10);
 tmp2.y=-M2C_FIELD(p,f32 *,0x14);
 tmp2.z=-M2C_FIELD(p,f32 *,0x18);
 tmp2.w=M2C_FIELD(p,f32 *,0x1C);
 copy2=tmp2;
 M2C_FIELD(p,f32 *,0x60)=copy2.x;
 M2C_FIELD(p,f32 *,0x64)=copy2.y;
 M2C_FIELD(p,f32 *,0x68)=copy2.z;
 M2C_FIELD(p,f32 *,0x6C)=copy2.w;
 M2C_FIELD(p,f32 *,0x70)=fn_80377728(&segment[0],&segment[1])-M2C_FIELD(p,f32 *,0x24);
 M2C_FIELD(p,void **,0x78)=arg1;
 }
 fn_800619A4(arg3); fn_80061B38(arg3); fn_800618D8();
 }
 return 1;
}
#pragma global_optimizer reset

s32 fn_80062D14(void) {
    return 0;
}

s32 fn_80062D1C(void) {
    return 0;
}

#pragma global_optimizer off
s32 fn_80062D24(void *arg0,void *arg1,void *arg2,void *arg3) {
 s32 fn_80062F30(void *,void *,void *,void *);
 f32 fn_803A1194(void *);
 void fn_803A1100(s32,s32);
 void *out;
 f32 hit[8]; Vec4_80048EF0 direction; Vec4_80048EF0 copy; Vec4_80048EF0 tmp;
 f32 distance;
 if(!fn_80062F30(arg0,arg1,&distance,hit)) return 0;
 out=arg3;
 if(out) {
 M2C_FIELD(out,f32 *,0)=hit[0];
 M2C_FIELD(out,f32 *,4)=hit[1];
 M2C_FIELD(out,f32 *,8)=hit[2];
 M2C_FIELD(out,f32 *,12)=hit[3];
 fn_803787CC(&direction,arg1,arg0);
 fn_803A1240(&tmp,&direction,arg1);
 copy=tmp;
 M2C_FIELD(out,f32 *,0x60)=copy.x;
 M2C_FIELD(out,f32 *,0x64)=copy.y;
 M2C_FIELD(out,f32 *,0x68)=copy.z;
 M2C_FIELD(out,f32 *,0x6C)=copy.w;
 M2C_FIELD(out,f32 *,0x70)=M2C_FIELD(arg1,f32 *,0x10)-fn_803A1194((u8 *)out+0x60);
 fn_803A1100((s32)out+0x60,(s32)out+0x60);
 M2C_FIELD(out,void **,0x78)=arg1;
 }
 return 1;
}
#pragma global_optimizer reset
s32 fn_80062E30(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3) {
    f32 fn_80377D60(void *, void *, void *, s32);
    f32 fn_803A1194(void *);
    void fn_803A1100(s32, s32);
    extern const f32 lbl_805716F4;
    Vec4_80048EF0 sp38;
    Vec4_80048EF0 sp28;
    Vec4_80048EF0 sp18;
    Vec4_80048EF0 sp8;

    if (fn_80377D60(&sp38, &sp28, arg0, arg1) > lbl_805716F4) {
        return 0;
    }
    if (arg3 != NULL) {
        fn_803A1240(&sp8, &sp38, arg0);
        sp18 = sp8;
        M2C_FIELD(arg3, f32 *, 0x60) = sp18.x;
        M2C_FIELD(arg3, f32 *, 0x64) = sp18.y;
        M2C_FIELD(arg3, f32 *, 0x68) = sp18.z;
        M2C_FIELD(arg3, f32 *, 0x6C) = sp18.w;
        M2C_FIELD(arg3, f32 *, 0) = sp38.x;
        M2C_FIELD(arg3, f32 *, 4) = sp38.y;
        M2C_FIELD(arg3, f32 *, 8) = sp38.z;
        M2C_FIELD(arg3, f32 *, 0xC) = sp38.w;
        M2C_FIELD(arg3, f32 *, 0x70) = fn_803A1194((f32 *) arg3 + 0x18);
        fn_803A1100((s32) ((u8 *) arg3 + 0x60), (s32) ((u8 *) arg3 + 0x60));
        M2C_FIELD(arg3, s32 *, 0x78) = arg1;
    }
    return 1;
}

f32 fn_80063374(void *arg0, void *arg1, void *arg2) {
    Vec4_80048EF0 in;
    Vec4_80048EF0 tmp;
    Vec4_80048EF0 out;
    f32 *src;

    src = (f32 *)arg1;
    in.x = src[0];
    in.y = src[1];
    in.z = src[2];
    in.w = src[3];
    fn_803A1240(&out, src + 4, src);
    tmp = out;
    return fn_803787CC(arg2, arg0, &in, tmp) - src[8];
}

#pragma push
#pragma dont_inline on
void *fn_8006343C(void *arg0, u32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void *fn_800604DC(void *);
    extern u8 lbl_803E70E0[];
    s32 off;
    u32 i;
    s32 obj;

    M2C_FIELD(arg0, u8 **, 8) = lbl_803E70E0;
    M2C_FIELD(arg0, u32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0); i++, off += 4) {
        obj = fn_8000D760(0xE4);
        if (obj != 0) {
            obj = (s32) fn_800604DC((void *) obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 4) + off) = obj;
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_800634D8(void *arg0,s32 arg1){
 extern u8 lbl_803E70E0[];
 u32 i;
 s32 zero;
 if(arg0){
 M2C_FIELD(arg0,void **,8)=lbl_803E70E0;
 if(M2C_FIELD(arg0,void **,4)){
 zero=0;
 for(i=0;i<M2C_FIELD(arg0,u32 *,0);i++){
 if(M2C_FIELD(arg0,DelObjE0 ***,4)[i]){
 delete M2C_FIELD(arg0,DelObjE0 ***,4)[i];
 M2C_FIELD(arg0,s32 **,4)[i]=zero;
 }
 }
 if(M2C_FIELD(arg0,s32 *,4)){
 fn_8000D82C(M2C_FIELD(arg0,s32 *,4));
 M2C_FIELD(arg0,s32 *,4)=0;
 }
 }
 if(arg1>0) ((void (*)(void *))fn_8000D810)(arg0);
 }
 return arg0;
}

#pragma cplusplus off
void fn_800635A4(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
M2C_UNK fn_8036ED10(s32,f32 *,f32 *);
M2C_UNK fn_80360E28(f32 *,f32 *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(void *);
M2C_UNK fn_8039E28C();
M2C_UNK fn_80362410(void *,s32,s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80571700;
ColorVertex v[4];
f32 w,h,sw,sh;
f32 sx,sy;
void *ctx;
fn_8036ED10(M2C_FIELD(lbl_805709A0,s32 *,0x28),&w,&h);
fn_80360E28(&sw,&sh);
sx=sw/w; sy=sh/h;
v[0].z=lbl_80571700; v[1].z=lbl_80571700; v[2].z=lbl_80571700; v[3].z=lbl_80571700;
v[0].color=arg0; v[1].color=arg0; v[2].color=arg0; v[3].color=arg0;
v[0].x=farg0*sx; v[0].y=farg1*sy;
v[1].x=farg0*sx; v[1].y=farg3*sy;
v[2].x=farg2*sx; v[2].y=farg1*sy;
v[3].x=farg2*sx; v[3].y=farg3*sy;
fn_8000FC28();
fn_8000FCF8();
fn_80363004((void *)lbl_805709A0);
ctx=(void *)lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C(M2C_FIELD(ctx,s32 *,0x120),-1,0x800);
fn_8039E28C((void *)fn_80362980((void *)lbl_805709A0));
fn_80362410(v,4,1);
fn_80363074((void *)lbl_805709A0);
fn_8000FC40();
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    void fn_80063A78(struct VTask *);
    extern char lbl_803B7D60[];
    extern u8 lbl_803E70F0[];

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D60);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E70F0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E4D4447;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    if (arg2 == 0) {
        fn_80063A78(arg0);
    }
    return arg0;
}

#pragma cplusplus on

void fn_80063770(void *arg0) {
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return;
    }
    fn_800643CC(arg0);
    if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x20000000)) {
        M2C_FIELD(arg0, volatile u32 *, 4) |= 0x20000000;
        return;
    }
    temp_r31 = M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 0x38), void **, 8);
    if (temp_r31 != NULL) {
        fn_80063A94(temp_r31, M2C_FIELD(temp_r31, s32 *, 0xF0));
        if (M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 0x38), s32 *, 0x48) != 0) {
            temp_r3 = M2C_FIELD(arg0, void * volatile *, 0x38);
            if (M2C_FIELD(temp_r3, s32 *, 0x28) != 0
                && !(M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), u32 *, 0x18) & 0x8000)) {
                ((VTask *) temp_r31)->v12();
            }
        }
    }
    temp_r4 = M2C_FIELD(arg0, void * volatile *, 0x38);
    temp_r3_2 = M2C_FIELD(temp_r4, void **, 4);
    if (temp_r3_2 != NULL) {
        temp_r5 = (void *) M2C_FIELD(arg0, volatile u32 *, 0x38);
        if (M2C_FIELD(temp_r5, s32 *, 0x38) == 0
            && M2C_FIELD(temp_r4, s32 *, 0x48) != 0
            && M2C_FIELD(temp_r5, s32 *, 0x28) != 0
            && !(M2C_FIELD(M2C_FIELD(temp_r5, void **, 0), u32 *, 0x18) & 0x8000)) {
            ((VTask *) temp_r3_2)->v12();
        }
    }
}

#pragma cplusplus off
void fn_80063884(void *arg0) {
 M2C_UNK fn_80360E3C();
 M2C_UNK fn_80360E18();
 M2C_UNK fn_80063F04(void *);
 s32 fn_80064378();
 void fn_800642FC(void *);
 void fn_80063FF4(void *, const char *);
 void fn_8039F0F0(f32,f32,const char *,...);
 extern char lbl_803B7D60[];
 void *o;
 if (M2C_FIELD(arg0, s32*, 0x34) == 0) {
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x18) = M2C_FIELD(o, s32*, 0x10);
  M2C_FIELD(o, s32*, 0x1C) = M2C_FIELD(o, s32*, 0x14);
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x20) = M2C_FIELD(o, s32*, 0x18);
  M2C_FIELD(o, s32*, 0x24) = M2C_FIELD(o, s32*, 0x1C);
  fn_80360E3C();
  fn_80360E18(M2C_FIELD(M2C_FIELD(arg0, void**, 0x38), s32*, 0xC));
 }
 if (fn_80064378(arg0) != 0) {
  fn_80063F04(arg0);
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x1C) += M2C_FIELD(o, s32*, 0xC);
  if (M2C_FIELD(arg0, s32*, 0xE4) != 0 && M2C_FIELD(M2C_FIELD(arg0, void**, 0x38), void**, 8) == arg0) {
   fn_800642FC(arg0);
   fn_80063FF4(arg0, lbl_803B7D60 + 1);
   o = M2C_FIELD(arg0, void**, 0x38);
   M2C_FIELD(o, s32*, 0x1C) += M2C_FIELD(o, s32*, 0xC);
   o = M2C_FIELD(arg0, void**, 0x38);
   fn_8039F0F0((f32)M2C_FIELD(o, s32*, 0x18), (f32)(M2C_FIELD(o, s32*, 0x1C) + M2C_FIELD(o, s32*, 0xC) * M2C_FIELD(arg0, s32*, 0xF0)), lbl_803B7D60 + 0xC);
   o = M2C_FIELD(arg0, void**, 0x38);
   M2C_FIELD(o, s32*, 0x18) += M2C_FIELD(o, s32*, 0xC) * 2;
  }
 }
#pragma cplusplus reset
}

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
void fn_800639E0(void *arg0) {
    void fn_800635A4(u32, f32, f32, f32, f32);
    M2C_UNK fn_80360EA0();
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x38);
        fn_800635A4(0xA0000000, (f32) M2C_FIELD(temp_r5, s32 *, 0x10), (f32) M2C_FIELD(temp_r5, s32 *, 0x14), (f32) M2C_FIELD(temp_r5, s32 *, 0x20), (f32) M2C_FIELD(temp_r5, s32 *, 0x24));
        fn_80360EA0();
    }
}

#pragma pop

#pragma cplusplus on
extern "C" void fn_80063A78(VTask *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), VTask **, 8) = arg0;
    arg0->v16();
}
#pragma cplusplus reset

void fn_80063A90(void) {

}

void fn_80063A94(void *arg0, s32 arg1) {
    void *var_r5;
    s32 var_r6;
    void *temp_r4;

    var_r5 = M2C_FIELD(arg0, void **, 0xE4);
    if (var_r5 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) = NULL;
        return;
    }
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        while (M2C_FIELD(var_r5, void **, 0xEC) != NULL) {
            M2C_FIELD(arg0, s32 *, 0xF0) += 1;
            var_r5 = M2C_FIELD(var_r5, void **, 0xEC);
        }
        M2C_FIELD(M2C_FIELD(var_r5, void **, 0x38), void **, 4) = var_r5;
        return;
    }
    for (var_r6 = 0; var_r5 != NULL; var_r6++) {
        if (arg1 == 0) {
            M2C_FIELD(arg0, s32 *, 0xF0) = var_r6;
            M2C_FIELD(M2C_FIELD(var_r5, void **, 0x38), void **, 4) = var_r5;
            break;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0xEC);
        arg1--;
    }
    if (var_r5 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        temp_r4 = M2C_FIELD(arg0, void **, 0xE4);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), void **, 4) = temp_r4;
    }
}

#pragma push
#pragma dont_inline on
void fn_80063B44(void *arg0) {
 void fn_80063A78(struct VTask *);
 void fn_80063A94(void *,s32);
 void *p=M2C_FIELD(arg0,void**,0x38);
 if(M2C_FIELD(p,void**,8)==arg0) {
 s32 flags;
 void *q=M2C_FIELD(p,void**,0x28);
 flags=M2C_FIELD(q,s32*,0x64);
 if(flags&1) { fn_80063A94(arg0,M2C_FIELD(arg0,s32*,0xF0)-1); return; }
 if(flags&2) { fn_80063A94(arg0,M2C_FIELD(arg0,s32*,0xF0)+1); return; }
 if((M2C_FIELD(q,s32*,0x54)&0x200020) && M2C_FIELD(arg0,s32*,0x34)) {
 void *parent=M2C_FIELD(arg0,void**,0xE0);
 fn_80063A94(parent,M2C_FIELD(parent,s32*,0xF0));
 fn_80063A78((struct VTask *)parent);
 }
 } else if((M2C_FIELD(M2C_FIELD(p,void**,0x28),s32*,0x54)&0x100010) && M2C_FIELD(arg0,s32*,0x34)) {
 fn_80063A94(arg0,0);
 fn_80063A78((struct VTask *)arg0);
 }
}
#pragma pop

s32 fn_80063C24(void) {
    return 0;
}

void fn_80063C2C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

u64 fn_80063C40(void *arg0) {
    return M2C_FIELD(arg0, u64 *, 0xBC);
}

void *fn_80063C50(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
void fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8037EEDC(void *, s32, u32);
    void *fn_8021C474(void *, const void *, u32);
    void fn_800643CC(void *);
    extern u8 lbl_803E71D0[];
    void *p;
    fn_800177E8(arg0);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E71D0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, u32 *, 0) = 0x424D4447;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    fn_8021C474((u8 *)arg0 + 0x3C, (void *)arg3, 0x3F);
    fn_8021C474((u8 *)arg0 + 0x7C, arg4, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, void **, 0xE4) = NULL;
    M2C_FIELD(arg0, void **, 0xE8) = NULL;
    M2C_FIELD(arg0, void **, 0xEC) = NULL;
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 1;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, void **, 0x38) = (void *)fn_8000D760(0x58);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0) = arg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xC) = 0xC;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x4) = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10) = 0x18;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14) = 0x18;
        p = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(p, s32 *, 0x18) = M2C_FIELD(p, s32 *, 0x10);
        M2C_FIELD(p, s32 *, 0x1C) = M2C_FIELD(p, s32 *, 0x14);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x48) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x4C) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x50) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x54) = 0;
        fn_8037EEDC((u8 *)M2C_FIELD(arg0, void **, 0x38) + 0x2C, 0, 0x14);
        fn_800643CC(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x3C) = 0;
    } else {
        if (M2C_FIELD(arg1, void **, 0xE4) == NULL) {
            M2C_FIELD(arg1, void **, 0xE4) = arg0;
        } else {
            p = M2C_FIELD(arg1, void **, 0xE4);
            while (M2C_FIELD(p, void **, 0xEC) != NULL) {
                p = M2C_FIELD(p, void **, 0xEC);
            }
            M2C_FIELD(p, void **, 0xEC) = arg0;
            M2C_FIELD(arg0, void **, 0xE8) = p;
        }
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x38);
        M2C_FIELD(arg0, void **, 0x38) = p;
        if (M2C_FIELD(p, void **, 0x4) == NULL) {
            M2C_FIELD(p, void **, 0x4) = arg0;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_80063E80(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_803E71D0[];
    s32 temp;

    if (arg0 != NULL) {
        temp = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E71D0;
        if (temp == 0) {
            fn_8000D810(M2C_FIELD(arg0, void **, 0x38));
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80063F04(void *arg0) {
    void fn_800640C4(void *, s32, s32, void *);

    fn_800640C4(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x1C), (u8 *) arg0 + 0x3C);
}

void fn_80063F18(void *arg0, void *fmt, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    void fn_800640C4(void *, s32, s32, void *);
    M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
    char buf[0x40];
    va_list_t list;
    void *obj;
    s32 v;

    buf[0x3F] = 0;
    __builtin_va_info(&list);
    vsnprintf(buf, 0x3F, (const char *)fmt, list);
    obj = M2C_FIELD(arg0, void **, 0x38);
    v = M2C_FIELD(obj, s32 *, 0x18);
    fn_800640C4(arg0, v + M2C_FIELD(obj, s32 *, 0xC) * M2C_FIELD(obj, s32 *, 0x44), M2C_FIELD(obj, s32 *, 0x1C), buf);
}

void fn_80063FF4(void *arg0, const char *arg1) {
void fn_8039F0F0(f32,f32,const char *,...);
u32 strlen(const char *);
extern const char lbl_803B7D70[];
void *data;
s32 width;
s32 x;
u32 max;
void *obj;
obj=M2C_FIELD(arg0,void **,0x38);
fn_8039F0F0((f32)M2C_FIELD(obj,s32 *,0x18),(f32)M2C_FIELD(obj,s32 *,0x1C),lbl_803B7D70,arg1);
data=M2C_FIELD(arg0,void **,0x38);
width=M2C_FIELD(data,s32 *,0xC);
x=M2C_FIELD(data,s32 *,0x18);
max=M2C_FIELD(data,u32 *,0x20);
if((u32)(x+width*strlen(arg1))>max) max=x+width*strlen(arg1);
M2C_FIELD(data,u32 *,0x20)=max;
obj=M2C_FIELD(arg0,void **,0x38);
M2C_FIELD(obj,s32 *,0x24)=M2C_FIELD(obj,s32 *,0x1C)+M2C_FIELD(obj,s32 *,0xC);
}

void fn_800640C4(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void fn_8039F0F0(f32, f32, const char *, ...);
    u32 strlen(const char *);
    extern const char lbl_803B7D70[];
    void *data;
    s32 width;
    u32 max;
    void *obj;
    fn_8039F0F0((f32)arg1, (f32)arg2, lbl_803B7D70, arg3);
    data = M2C_FIELD(arg0, void **, 0x38);
    width = M2C_FIELD(data, s32 *, 0xC);
    max = M2C_FIELD(data, u32 *, 0x20);
    if ((u32)(arg1 + width * strlen(arg3)) > max) {
        max = arg1 + width * strlen(arg3);
    }
    M2C_FIELD(data, u32 *, 0x20) = max;
    obj = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(obj, s32 *, 0x24) = arg2 + M2C_FIELD(obj, s32 *, 0xC);
}

void *fn_8006418C(void *arg0, s32 arg1) {
    void *temp_r3;
    void *var_r31;

    if (M2C_FIELD(arg0, s32 *, 0x34) == arg1) {
        return arg0;
    }
    var_r31 = M2C_FIELD(arg0, void **, 0xE4);
    while (var_r31 != NULL) {
        temp_r3 = fn_8006418C(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0xEC);
    }
    return NULL;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_800641FC(void *arg0) {
    VTask *child;
    VTask *next;
    void *p;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) == arg0) {
        p = M2C_FIELD(arg0, void **, 0xEC);
        if (p != NULL) {
            M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 4) = p;
        } else {
            p = M2C_FIELD(arg0, void **, 0xE8);
            if (p != NULL) {
                M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 4) = p;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) = NULL;
            }
        }
    }
    for (child = M2C_FIELD(arg0, VTask **, 0xE4); child != NULL; child = next) {
        next = M2C_FIELD(child, VTask **, 0xEC);
        child->v11();
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        p = M2C_FIELD(arg0, void **, 0xE0);
        if (M2C_FIELD(p, void **, 0xE4) == arg0) {
            M2C_FIELD(p, void **, 0xE4) = M2C_FIELD(arg0, void **, 0xEC);
        } else {
            p = M2C_FIELD(arg0, void **, 0xE8);
            if (p != NULL) {
                M2C_FIELD(p, void **, 0xEC) = M2C_FIELD(arg0, void **, 0xEC);
            }
            p = M2C_FIELD(arg0, void **, 0xEC);
            if (p != NULL) {
                M2C_FIELD(p, void **, 0xE8) = M2C_FIELD(arg0, void **, 0xE8);
            }
        }
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_800642FC(void *arg0) {
    u32 strlen(const char *);
    u32 max;
    void *p;

    max = 0;
    for (p = M2C_FIELD(arg0, void **, 0xE4); p != NULL; p = M2C_FIELD(p, void **, 0xEC)) {
        max = max > strlen((char *) p + 0x3C) ? max : strlen((char *) ((s32) p + 0x3C));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x44) = max + 2;
}

s32 fn_80064378(void *arg0) {
    void *temp;
    void *owner;

    temp = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(temp, s32 *, 0x48) == 0) {
        return 0;
    }
    owner = M2C_FIELD(temp, void **, 8);
    if (arg0 == owner) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0 && M2C_FIELD(arg0, void **, 0xE0) == owner) {
        return 1;
    }
    return 0;
}

#pragma pop

void fn_800643CC(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x34) = -1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x38) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) = 0;
    }
}

void fn_800643FC(void *arg0, s32 arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_r5, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x38) = arg1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x2C) = arg0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x30) = 0;
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xE0);
    }
}

void *fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    extern u8 lbl_803E7188[];

    fn_80063CA8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E7188;
    M2C_FIELD(arg0, s32 *, 0) = 0x494D4447;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg5;
    return arg0;
}

void fn_800644A8(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);
extern const f32 lbl_80571718,lbl_8057171C;
Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(M2C_FIELD(input,void**,0x28),u64*,0x50)&0x100010) {
fn_800643FC(arg0,1);return;
}
value.value=0;value.type=0;
flags=M2C_FIELD(M2C_FIELD(input,void**,0x28),u32*,0x64);
if(flags&8) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { a.type=2;*(f32*)&a.value=lbl_80571718*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=lbl_8057171C*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy1);
#pragma cplusplus reset
} else if(flags&4) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { d.type=2;*(f32*)&d.value=lbl_80571718*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=lbl_8057171C*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy2);
#pragma cplusplus reset
} else return;
fn_800643FC(arg0,2);
}

#pragma cplusplus on
extern "C" void fn_800646FC(void *arg0, void *arg1) {
Range646FC *obj = (Range646FC *)arg0;
s32 bound;
s32 value;
bound = fn_800B4718(&obj->lower);
if (fn_800B4718(arg1) < bound) {
if (M2C_FIELD(arg0,s32 *,0xDC)) value = fn_800B4718(&obj->upper);
else value = fn_800B4718(&obj->lower);
M2C_FIELD(arg0,s32 *,0xBC) = value;
M2C_FIELD(arg0,s32 *,0xC0) = 1;
return;
}
bound = fn_800B4718(&obj->upper);
if (fn_800B4718(arg1) > bound) {
if (M2C_FIELD(arg0,s32 *,0xDC)) value = fn_800B4718(&obj->lower);
else value = fn_800B4718(&obj->upper);
M2C_FIELD(arg0,s32 *,0xBC) = value;
M2C_FIELD(arg0,s32 *,0xC0) = 1;
return;
}
M2C_FIELD(arg0,s32 *,0xBC) = M2C_FIELD(arg1,s32 *,0);
M2C_FIELD(arg0,s32 *,0xC0) = M2C_FIELD(arg1,s32 *,4);
}
#pragma cplusplus reset
void *fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    extern u8 lbl_803E7140[];

    fn_80063CA8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E7140;
    M2C_FIELD(arg0, s32 *, 0) = 0x464D4447;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg5;
    return arg0;
}

void fn_80064838(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);
extern const f32 lbl_80571718,lbl_8057171C;
Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(M2C_FIELD(input,void**,0x28),u64*,0x50)&0x100010) {
fn_800643FC(arg0,1);return;
}
value.value=0;value.type=0;
flags=M2C_FIELD(M2C_FIELD(input,void**,0x28),u32*,0x64);
if(flags&8) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { a.type=2;*(f32*)&a.value=lbl_80571718*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=lbl_8057171C*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy1);
#pragma cplusplus reset
} else if(flags&4) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { d.type=2;*(f32*)&d.value=lbl_80571718*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=lbl_8057171C*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy2);
#pragma cplusplus reset
} else return;
fn_800643FC(arg0,2);
}

#pragma cplusplus on
extern "C" void fn_80064A44(void *arg0, void *arg1) {
Unk80064A44 *self = (Unk80064A44 *)arg0;
f32 bound = fn_800B4758(&self->lower);
f32 value;
if(fn_800B4758(arg1)<bound) {
if(self->unkDC) value=fn_800B4758(&self->upper);
else value=fn_800B4758(&self->lower);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
bound=fn_800B4758(&self->upper);
if(fn_800B4758(arg1)>bound) {
if(self->unkDC) value=fn_800B4758(&self->lower);
else value=fn_800B4758(&self->upper);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
self->current.value=((Unk80064A44Value*)arg1)->value;
self->current.type=((Unk80064A44Value*)arg1)->type;
}
}
}
#pragma cplusplus reset
void *fn_80064B28(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80064B80(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    extern char lbl_803B7D78[];
    extern u8 lbl_803E73C8[];

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D78);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E73C8;
    M2C_FIELD(arg0, s32 *, 0) = 0x53494447;
    return arg0;
}

void fn_80064C28(void *arg0) {
    void fn_800643FC(void *, s32);
    void *temp_r4 = M2C_FIELD(arg0, void **, 0x38);

    if (M2C_FIELD(temp_r4, s32 *, 0x38) == 0) {
        if ((M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), u64 *, 0x50) & 0x100010) != 0) {
            fn_800643FC(arg0, 1);
        }
    }
}

void fn_80064C5C(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    extern u8 lbl_803E7380[];
    Unk80064A44 *self = (Unk80064A44 *) arg0;
    Unk80064A44Value t5, t6, t7, t8, c1, c2;

    fn_80064450(arg0, arg1, arg2, arg3, arg4, arg9);
    t5.value = arg5;
    t5.type = 1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7380;
    M2C_FIELD(arg0, u32 *, 0) = 0x49494447;
    self->lower = t5;
    c1 = self->current;
    ((VTask *) arg0)->v14(&c1);
    t6.value = arg6;
    t6.type = 1;
    self->upper = t6;
    c2 = self->current;
    ((VTask *) arg0)->v14(&c2);
    t7.value = arg7;
    t7.type = 1;
    ((VTask *) arg0)->v14(&t7);
    t8.value = arg8;
    t8.type = 1;
    *(Unk80064A44Value *) &self->unkD4 = t8;
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_80064DAC(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    s32 fn_800B4718(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4718((u8 *) arg0 + 0xBC));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
extern "C" void *fn_80064E18(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w) {
Unk80064A44Value vx, vy, vz, vw, cur1, cur2;
Unk80064A44 *self = (Unk80064A44 *)arg0;
fn_800647E0(arg0,a,b,c,d,e);
*(f32 *)&vx.value=x; vx.type=2;
M2C_FIELD(arg0,void **,0x10)=lbl_803E7338;
M2C_FIELD(arg0,u32 *,0)=0x46494447;
self->lower=vx;
cur1=self->current;
((VTask *)arg0)->v14(&cur1);
*(f32 *)&vy.value=y; vy.type=2;
self->upper=vy;
cur2=self->current;
((VTask *)arg0)->v14(&cur2);
*(f32 *)&vz.value=z; vz.type=2;
((VTask *)arg0)->v14(&vz);
*(f32 *)&vw.value=w; vw.type=2;
*(Unk80064A44Value *)((u8 *)arg0+0xD4)=vw;
return arg0;
}
#pragma cplusplus reset
void fn_80064F38(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4758((u8 *) arg0 + 0xBC));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
extern "C" void *fn_80064FA0(void *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
 extern u8 lbl_803E72F0[];
 Unk80064A44 *self=(Unk80064A44*)arg0;
 Unk80064A44Value t0,t1,t2,t3,c1,c2;
 fn_800647E0(arg0,(s32)arg1,arg2,(s32)arg3,(char*)arg4,arg5);
 M2C_FIELD(&t0,f32*,0)=farg0; t0.type=2;
 M2C_FIELD(arg0,void**,0x10)=lbl_803E72F0;
 M2C_FIELD(arg0,u32*,0)=0x47464447;
 self->lower=t0;
 c1=self->current;
 ((VTask*)arg0)->v14(&c1);
 M2C_FIELD(&t1,f32*,0)=farg1; t1.type=2;
 self->upper=t1;
 c2=self->current;
 ((VTask*)arg0)->v14(&c2);
 M2C_FIELD(&t2,f32*,0)=farg2; t2.type=2;
 ((VTask*)arg0)->v14(&t2);
 M2C_FIELD(&t3,f32*,0)=farg3; t3.type=2;
 *(Unk80064A44Value*)&self->unkD4=t3;
 return arg0;
}

#pragma cplusplus off
#pragma global_optimizer off
void fn_800650C0(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    s32 fn_8038155C();
    M2C_UNK fn_8021C4E4(void *, void *, s32);
    u32 strlen(const char *);
    extern const f32 lbl_80571720;
    char buf[0x40];
    char *p;
    s32 i;
    s32 pos;
    void *temp_r4;

    if (fn_80064378() != 0) {
        if (fn_800B4758((u8 *)arg0 + 0xBC) >= fn_800B4758((u8 *)arg0 + 0xCC)) {
            pos = 10;
        } else if (fn_800B4758((u8 *)arg0 + 0xBC) <= fn_800B4758((u8 *)arg0 + 0xC4)) {
            pos = 0;
        } else {
            pos = fn_8038155C(lbl_80571720 * (fn_800B4758((u8 *)arg0 + 0xBC) - fn_800B4758((u8 *)arg0 + 0xC4)) /
                              (fn_800B4758((u8 *)arg0 + 0xCC) - fn_800B4758((u8 *)arg0 + 0xC4)));
        }
        buf[0] = '|';
        p = buf + 1;
        for (i = 0; i < pos; i++) {
            *p++ = '>';
        }
        for (; pos < 10; pos++) {
            *p++ = '-';
        }
        *p++ = '|';
        *p = 0;
        fn_8021C4E4(buf, (u8 *)arg0 + 0x7C, 0x3F - strlen(buf));
        fn_80063F04(arg0);
        fn_80063F18(arg0, buf, fn_800B4758((u8 *)arg0 + 0xBC));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

void *fn_80065304(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8006540C(void *);
    extern M2C_UNK lbl_803E72A8[18];
    extern char lbl_803B7D78[];

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    fn_8006540C(arg0);
    return arg0;
}

void *fn_80065364(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6) {
    M2C_UNK fn_8006540C(void *);
    s32 fn_80065930(void *, const Unk80065930 *, u32);
    extern M2C_UNK lbl_803E72A8[18];
    extern char lbl_803B7D78[];
    u32 i;

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg6);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    fn_8006540C(arg0);
    for (i = 0; i < arg5; i++) {
        fn_80065930(arg0, &arg4[i], 1);
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006540C(void *arg0) {
 Unk80064A44Value sp20,sp18,sp10,sp8;
 M2C_FIELD(arg0,u32*,0)=0x53534447;
 M2C_FIELD(arg0,s32*,0xF0)=0;
 M2C_FIELD(arg0,u8*,0xF4)=0;
 M2C_FIELD(arg0,s32*,0x13C)=0;
 M2C_FIELD(arg0,s32*,0xC4)=-1;
 M2C_FIELD(arg0,s32*,0xC8)=1;
 sp18.value=fn_800B4718((char*)arg0+0xBC);
 sp18.type=1;
 ((VTask*)arg0)->v14(&sp18);
 M2C_FIELD(arg0,s32*,0xCC)=-1;
 M2C_FIELD(arg0,s32*,0xD0)=1;
 sp10.value=fn_800B4718((char*)arg0+0xBC);
 sp10.type=1;
 ((VTask*)arg0)->v14(&sp10);
 sp8.value=-1; sp8.type=1;
 ((VTask*)arg0)->v14(&sp8);
 M2C_FIELD(arg0,s32*,0xD4)=1;
 M2C_FIELD(arg0,s32*,0xD8)=1;
 sp20.value=1; sp20.type=1;
}
#pragma cplusplus reset
#pragma global_optimizer reset

M2C_UNK fn_800654F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_8006574C(void *);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803E72A8[18];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
        fn_8006574C(arg0);
        if (arg0 != NULL) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8006556C(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    void *fn_8006583C(void *);
    void fn_80063F18(void *, void *, ...);
    extern char lbl_803B7D78[];
    void *temp_r31;
    void *temp_r4;

    if (fn_80064378() != 0) {
        temp_r31 = fn_8006583C(arg0);
        fn_80063F04(arg0);
        if (temp_r31 != NULL) {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) temp_r31 + 4);
        } else {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) lbl_803B7D78 + 4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void *fn_8021C474(void *,const void *,u32);
extern "C" s32 fn_8006560C(void *arg0, s32 index, char *name, void *value) {
Unk80064A44Value sp10,sp8;
void **link;
void *node;
void *old;
link=(void **)((u8 *)arg0+0xF0);
while(link && index>=0) {
if(index==0) {
old=*link;
node=(void *)fn_8000D760(0x4C);
if(node) {
M2C_FIELD(node,s32 *,0x44)=0;
M2C_FIELD(node,s32 *,0x48)=0;
}
*link=node;
if(!node) return 0;
M2C_FIELD(node,void **,0)=old;
fn_8021C474((u8 *)node+4,name,0x3F);
M2C_FIELD(node,s32 *,0x44)=M2C_FIELD(value,s32 *,0);
M2C_FIELD(node,s32 *,0x48)=M2C_FIELD(value,s32 *,4);
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0xC8)=1;
sp10.value=fn_800B4718((u8 *)arg0+0xBC);sp10.type=1;
((VTask *)arg0)->v14(&sp10);
M2C_FIELD(arg0,s32 *,0xCC)=fn_800B4718((u8 *)arg0+0xCC)+1;
M2C_FIELD(arg0,s32 *,0xD0)=1;
sp8.value=fn_800B4718((u8 *)arg0+0xBC);sp8.type=1;
((VTask *)arg0)->v14(&sp8);
M2C_FIELD(arg0,s32 *,0x13C)++;
return 1;
}
link=(void **)*link;
index--;
}
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006574C(void *arg0) {
Unk80064A44Value sp18,sp10,sp8;
void *next;
void *node=M2C_FIELD(arg0,void **,0xF0);
while(node) { next=*(void **)node;fn_8000D810(node);node=next; }
M2C_FIELD(arg0,s32 *,0xF0)=0;
M2C_FIELD(arg0,u8 *,0xF4)=0;
M2C_FIELD(arg0,s32 *,0x13C)=0;
M2C_FIELD(arg0,s32 *,0xC4)=-1;
M2C_FIELD(arg0,s32 *,0xC8)=1;
sp18.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp18.type=1;
((VTask *)arg0)->v14(&sp18);
M2C_FIELD(arg0,s32 *,0xCC)=-1;
M2C_FIELD(arg0,s32 *,0xD0)=1;
sp10.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp10.type=1;
((VTask *)arg0)->v14(&sp10);
sp8.value=-1;sp8.type=1;
((VTask *)arg0)->v14(&sp8);
}
#pragma global_optimizer reset
#pragma cplusplus reset

void *fn_8006583C(void *arg0) {
    s32 fn_800B4718(void *);
    void *node;
    s32 n;

    node = M2C_FIELD(arg0, void **, 0xF0);
    n = fn_800B4718((u8 *) arg0 + 0xBC);
    while (node != NULL && n-- > 0) {
        node = M2C_FIELD(node, void **, 0);
    }
    return node;
}

s64 fn_8006588C(void *arg0) {
    void *fn_8006583C(void *);
    return M2C_FIELD(fn_8006583C(arg0), s64 *, 0x44);
}

s32 fn_800658B8(const void *arg0, s32 arg1) {
    s32 fn_800B48AC(void *, s32);
    void *node;
    s32 i;
    s32 ret;

    node = M2C_FIELD(arg0, void **, 0xF0);
    i = 0;
    while (node != NULL && fn_800B48AC((u8 *) node + 0x44, arg1) != 0) {
        node = M2C_FIELD(node, void **, 0);
        i++;
    }
    ret = -1;
    if (node != NULL) {
        ret = i;
    }
    return ret;
}

s32 fn_80065930(void *arg0, const Unk80065930 *arg1, u32 arg2) {
    s32 fn_8006560C(void *, s32, char *, void *);
    Unk80065930Pair sp8;
    const Unk80065930 *p;
    u32 i;
    s32 ret;

    p = arg1;
    ret = 1;
    for (i = 0; i < arg2; i++) {
        sp8 = p->unk4;
        ret = fn_8006560C(arg0, M2C_FIELD(arg0, s32 *, 0x13C), (char *)p->unk0, &sp8);
        if (ret == 0) {
            break;
        }
        p++;
    }
    return ret;
}

#pragma cplusplus on
extern "C" void *fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *fn_80065304(void *, s32, s32, s32, s32);
    s32 fn_8006560C(void *, s32, char *, void *);
    extern M2C_UNK lbl_803E7260[18];
    extern char lbl_803B7D78[];
    s32 sp[10];
    s32 id;

    fn_80065304(arg0, arg1, arg2, arg3, arg5);
    M2C_FIELD(arg0, s32 *, 0) = 0x57534447;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7260;
    sp[2] = 0;
    sp[3] = 1;
    sp[8] = 0;
    id = M2C_FIELD(arg0, s32 *, 0x13C);
    sp[9] = 1;
    fn_8006560C(arg0, id, lbl_803B7D78 + 8, &sp[2]);
    sp[0] = 1;
    sp[1] = 1;
    sp[6] = 1;
    id = M2C_FIELD(arg0, s32 *, 0x13C);
    sp[7] = 1;
    fn_8006560C(arg0, id, lbl_803B7D78 + 0xC, &sp[0]);
    sp[5] = 1;
    sp[4] = arg4 != 0;
    ((VTask *) arg0)->v14(&sp[4]);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80065AAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8006560C(void *, s32, char *, void *);
    extern u8 lbl_803E7218[];
    extern char lbl_803B7D78[];
    s32 sp[18];
    s32 id;
    fn_80065304(arg0,arg1,arg2,arg3,arg5);
    M2C_FIELD(arg0,s32 *,0)=0x53334447;
    M2C_FIELD(arg0,void **,0x10)=lbl_803E7218;
    sp[8]=-1; sp[9]=1; sp[16]=-1;
    id=M2C_FIELD(arg0,s32 *,0x13C); sp[17]=1;
    fn_8006560C(arg0,id,lbl_803B7D78+15,&sp[8]);
    sp[6]=0; sp[7]=1; sp[14]=0;
    id=M2C_FIELD(arg0,s32 *,0x13C); sp[15]=1;
    fn_8006560C(arg0,id,lbl_803B7D78+8,&sp[6]);
    sp[4]=1; sp[5]=1; sp[12]=1;
    id=M2C_FIELD(arg0,s32 *,0x13C); sp[13]=1;
    fn_8006560C(arg0,id,lbl_803B7D78+12,&sp[4]);
    sp[0]=arg4; sp[1]=1; sp[10]=arg4; sp[11]=1;
    sp[2]=((VSelect65AAC *)arg0)->v15(&sp[0]);
    sp[3]=1;
    ((VSelect65AAC *)arg0)->v14(&sp[2]);
    return arg0;
#pragma cplusplus off
}
void *fn_80065BDC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C34(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C90(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065D48(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800654F8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065DA0(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800654F8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80065DF8(s32 arg0, s32 arg1, s32 arg2) {
 s32 fn_8037D184(s32,s32);
 s32 fn_8037D194(s32,s32);
 s32 fn_8037D1A4(s32,s32);
 s32 fn_8037D4B4(s32,s32);
 void fn_8037D40C(s32,void*,s32);
 u32 stats[8];
 s32 size,item;
 if(arg0) {
 if(arg1) fn_8000ECA8(lbl_803B7D90);
 else fn_8000ECA8(lbl_803B7D90+0xD);
 if(arg2) {
 for(item=fn_8037D4B4(arg0,0);item;item=fn_8037D1A4(item,0)) {
 size=fn_8037D184(item,0);
 fn_8000ECA8(lbl_803B7D90+0x26,fn_8037D194(item,0),item,size,
 M2C_FIELD(item,s8*,0),M2C_FIELD(item,s8*,1),M2C_FIELD(item,s8*,2),M2C_FIELD(item,s8*,3));
 }
 fn_8000ECA8(lbl_803B7D90+0x56);
 }
 fn_8037D40C(arg0,stats,0);
 fn_8000ECA8(lbl_803B7D90+0x63,stats[0],stats[0]);
 fn_8000ECA8(lbl_803B7D90+0x7C,stats[2],stats[2]);
 fn_8000ECA8(lbl_803B7D90+0x95,stats[5],stats[5]);
 fn_8000ECA8(lbl_803B7D90+0xAE,stats[3],stats[3]);
 fn_8000ECA8(lbl_803B7D90+0xC7,stats[6],stats[6]);
 fn_8000ECA8(lbl_803B7D90+0xE0,stats[4],stats[4]);
 fn_8000ECA8(lbl_803B7D90+0xD);
 }
}

void *fn_80065FB4(void *arg0) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
extern const u8 lbl_803B7E90[];
extern u8 lbl_803E7410[];
extern const f32 lbl_80571728, lbl_8057172C, lbl_80571730;
void *p;
s32 a1, a2, a3;
fn_800636FC(arg0, a1, a2, a3);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7410;
M2C_FIELD(arg0,u32 *,0)=0x43424447;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10000,lbl_803B7E90,lbl_803B7E90+2,0,lbl_80571728,lbl_8057172C,lbl_80571728,lbl_80571730);
M2C_FIELD(arg0,void **,0xF4)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9999,lbl_803B7E90+8,lbl_803B7E90+2,0,lbl_80571728,lbl_8057172C,lbl_80571728,lbl_80571730);
M2C_FIELD(arg0,void **,0xF8)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9998,lbl_803B7E90+10,lbl_803B7E90+2,0,lbl_80571728,lbl_8057172C,lbl_80571728,lbl_80571730);
M2C_FIELD(arg0,void **,0xFC)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9997,lbl_803B7E90+12,lbl_803B7E90+2,0,lbl_80571728,lbl_8057172C,lbl_80571728,lbl_80571730);
M2C_FIELD(arg0,void **,0x100)=p;
return arg0;
}

void fn_80066108(void *arg0) {
    M2C_UNK fn_8006614C(void *);

    fn_80063770(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 8) == arg0) {
        fn_8006614C(arg0);
    }
}

#pragma cplusplus on
extern "C" void fn_80372EEC(void *);
#pragma cplusplus on
extern "C" M2C_UNK fn_8006614C(void *arg0) {
#pragma dont_inline on
f32 values[4];
u64 a,b,c,d,e,f,g,h;
f32 z,y,x;
a=M2C_FIELD(arg0,VValue**,0xF4)->v13();values[0]=fn_800B4758(&a);
b=M2C_FIELD(arg0,VValue**,0xF8)->v13();values[1]=fn_800B4758(&b);
c=M2C_FIELD(arg0,VValue**,0xFC)->v13();values[2]=fn_800B4758(&c);
d=M2C_FIELD(arg0,VValue**,0x100)->v13();values[3]=fn_800B4758(&d);
fn_80372EEC(values);
h=M2C_FIELD(arg0,VValue**,0xFC)->v13();z=fn_800B4758(&h);
g=M2C_FIELD(arg0,VValue**,0xF8)->v13();y=fn_800B4758(&g);
f=M2C_FIELD(arg0,VValue**,0xF4)->v13();x=fn_800B4758(&f);
e=M2C_FIELD(arg0,VValue**,0x100)->v13();
fn_8000E950(fn_800B4758(&e),x,y,z);
}
#pragma cplusplus reset

#pragma cplusplus off
void *fn_800662E0(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off
void *fn_8006633C(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
extern u8 lbl_803E7460[],lbl_803B7F48[],lbl_803B8108[];
extern s32 lbl_805709A0;
extern const f32 lbl_80571738,lbl_8057173C,lbl_80571740;
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8035E898(s32,void *);
M2C_UNK fn_8035E8CC(s32,void *);
void *obj;
fn_800636FC(arg0,arg1,arg3,arg4);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7460;
M2C_FIELD(arg0,u32 *,0)=0x4d434447;
arg2=arg2?arg2:M2C_FIELD(lbl_805709A0,s32 *,0x24);
M2C_FIELD(arg0,s32 *,0x124)=arg2;
M2C_FIELD(arg0,f32 *,0x130)=lbl_80571738;
M2C_FIELD(arg0,s32 *,0x128)=0;
M2C_FIELD(arg0,f32 *,252)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,248)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,244)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,256)=lbl_80571740;
M2C_FIELD(arg0,f32 *,268)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,264)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,260)=lbl_8057173C;
M2C_FIELD(arg0,f32 *,272)=lbl_80571740;
M2C_FIELD(arg0,u32 *,300)=0;
M2C_FIELD(arg0,u32 *,316)=0;
M2C_FIELD(arg0,u32 *,312)=0;
M2C_FIELD(arg0,u32 *,324)=0;
M2C_FIELD(arg0,u32 *,320)=0;
M2C_FIELD(arg0,u32 *,332)=2097184;
M2C_FIELD(arg0,u32 *,328)=0;
M2C_FIELD(arg0,u32 *,340)=1048592;
M2C_FIELD(arg0,u32 *,336)=0;
M2C_FIELD(arg0,ConfigTable_8006633C *,0x158)=*(ConfigTable_8006633C *)(lbl_803B7F48+0x20);
M2C_FIELD(arg0,s32 *,0x2a8)=0;
M2C_FIELD(arg0,s32 *,0x2ac)=0;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10200,(s32)(lbl_803B8108+0));
M2C_FIELD(arg0,void **,276)=obj;
obj=fn_8001787C(320);
if(obj) obj=fn_800659C0(obj,(s32)arg0,-10199,(s32)(lbl_803B8108+15),0,1);
M2C_FIELD(arg0,void **,280)=obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10198,(s32)(lbl_803B8108+25));
M2C_FIELD(arg0,void **,284)=obj;
obj=fn_8001787C(240);
if(obj) obj=fn_80064BD8(obj,(s32)arg0,-10197,(s32)(lbl_803B8108+37));
M2C_FIELD(arg0,void **,288)=obj;
fn_8035E844(M2C_FIELD(arg0,s32 *,0x124),(f32 *)((u8 *)arg0+0xf4));
fn_8035E898(M2C_FIELD(arg0,s32 *,0x124),(u8 *)arg0+0x104);
fn_8035E8CC(M2C_FIELD(arg0,s32 *,0x124),(u8 *)arg0+0x12c);
return arg0;
}
#pragma global_optimizer reset
void *fn_8006652C(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80066C74(void *arg0, s32 arg1) {
M2C_UNK fn_8035E834(s32, f32 *);
M2C_UNK fn_8035E888(s32, void *);
M2C_UNK fn_8035E8BC(s32,s32);
const f32 *p;
p=lbl_803B80B8[arg1];
M2C_FIELD(arg0,f32 *,0xF4)=p[0];
M2C_FIELD(arg0,f32 *,0xF8)=p[1];
M2C_FIELD(arg0,f32 *,0xFC)=p[2];
M2C_FIELD(arg0,f32 *,0x100)=p[3];
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E834(M2C_FIELD(arg0,s32 *,0x124),(void *)p);
p=lbl_803B80D8[arg1];
M2C_FIELD(arg0,f32 *,0x104)=p[0];
M2C_FIELD(arg0,f32 *,0x108)=p[1];
M2C_FIELD(arg0,f32 *,0x10C)=p[2];
M2C_FIELD(arg0,f32 *,0x110)=p[3];
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E888(M2C_FIELD(arg0,s32 *,0x124),(void *)p);
M2C_FIELD(arg0,s32 *,0x12C)=0;
if(M2C_FIELD(arg0,s32 *,0x124)) fn_8035E8BC(M2C_FIELD(arg0,s32 *,0x124),0);
}

#pragma scheduling on
f32 fn_80066D3C(void *arg0, void *arg1, s32 arg2) {
extern const f32 lbl_8057173C;
u64 mask2;
s32 mode2;
u8 *first=(u8 *)arg0+arg2*0x18;
u64 mask=M2C_FIELD(first,u64 *,0x158);
u8 *second=(u8 *)arg0+(arg2+7)*0x18;
f32 value=lbl_8057173C;
if(mask==0 || (M2C_FIELD(first,s32 *,0x160)!=0 && (mask & M2C_FIELD(arg1,u64 *,0x48))!=0) || (M2C_FIELD(first,s32 *,0x160)==0 && (mask & M2C_FIELD(arg1,u64 *,0x48))==0)) {
if(M2C_FIELD(first,s32 *,0x168)) value=-fn_80015350(arg1,M2C_FIELD(first,s32 *,0x164));
else value=fn_80015350(arg1,M2C_FIELD(first,s32 *,0x164));
}
mask2=M2C_FIELD(second,u64 *,0x158);
if(mask2==0 || ((mode2=M2C_FIELD(second,s32 *,0x160))!=0 && (mask2 & M2C_FIELD(arg1,u64 *,0x48))!=0) || (mode2==0 && (mask2 & M2C_FIELD(arg1,u64 *,0x48))==0)) {
f32 next;
if(M2C_FIELD(second,s32 *,0x168)) next=-fn_80015350(arg1,M2C_FIELD(second,s32 *,0x164));
else next=fn_80015350(arg1,M2C_FIELD(second,s32 *,0x164));
value+=next;
}
return value;
}
#pragma scheduling reset
f32 fn_80066EA0(void *arg0, void *arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B210[24];
    extern f32 lbl_80571758;

    if (arg2 != 0 && (M2C_FIELD(arg1, u64 *, 0x48) & M2C_FIELD(arg0, u64 *, 0x150)) != 0) {
        return lbl_80571758 * (M2C_FIELD(arg0, f32 *, 0x130) * ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44)));
    }
    return M2C_FIELD(arg0, f32 *, 0x130) * ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
}

void fn_80066F48(void *arg0) {
    M2C_UNK fn_8035E834(s32, f32 *);
    M2C_UNK fn_8035E888(s32, void *);
    M2C_UNK fn_8035E8BC(s32, s32);
    M2C_UNK fn_8035E8EC(s32, const void *);
    extern const u8 lbl_803B80F8[];

    fn_8035E8EC(M2C_FIELD(arg0, s32 *, 0x124), lbl_803B80F8);
    fn_8035E834(M2C_FIELD(arg0, s32 *, 0x124), (f32 *) ((char *) arg0 + 0xF4));
    fn_8035E888(M2C_FIELD(arg0, s32 *, 0x124), (char *) arg0 + 0x104);
    fn_8035E8BC(M2C_FIELD(arg0, s32 *, 0x124), M2C_FIELD(arg0, s32 *, 0x12C));
}

void *fn_8006723C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *fn_8006729C(void *arg0, s32 arg1) {
 extern u8 lbl_803E74C0[], lbl_803DF4E0[];
 s32 off, i;
 if(arg0) {
 M2C_FIELD(arg0,void **,0x10)=lbl_803E74C0;
 if(M2C_FIELD(arg0,void **,0x144)) {
 for(i=0,off=0;i<9;i++,off+=8) {
 VTask *p=M2C_FIELD((u8*)M2C_FIELD(arg0,void **,0x144)+off,VTask **,4);
 if(p) p->v03();
 }
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x144));
 }
 void *p=(u8*)arg0+0x148;
 if(p) { if(p) { M2C_FIELD(p,void **,0x10)=lbl_803DF4E0; M2C_FIELD(p,u32 *,0)=0x44414544; } }
 if(arg0) fn_80063E80(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80362950(void *);
extern "C" M2C_UNK fn_80362968(void *);
extern "C" s32 fn_80362980(void *);
extern "C" M2C_UNK fn_80363004(void *);
extern "C" M2C_UNK fn_80363074(void *);
extern "C" M2C_UNK fn_80362BB0(void *);
extern "C" M2C_UNK fn_80369CA4(s32,f32*,f32*);
extern "C" M2C_UNK fn_80369C2C(s32,f32*);
extern "C" M2C_UNK fn_8036D658(void*,void*,s32);
extern "C" void fn_80069CFC(void*);
#pragma cplusplus on
extern "C" void fn_800678E4(void *arg0) {
#pragma dont_inline on
extern s32 lbl_805709A0;
extern const f32 lbl_8057176C;
f32 pos[4],scale[4];
u64 a,b;
f32 outer,inner;
s32 id,mode;
void *obj,*parent;
fn_80063884(arg0);
parent=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(parent,void**,8)==arg0 && M2C_FIELD(parent,s32*,0x4C)) {
a=M2C_FIELD(arg0,VValue**,0xF4)->v13();id=fn_800B4718(&a);
b=M2C_FIELD(arg0,VValue**,0xF8)->v13();mode=fn_800B4718(&b);
obj=fn_80067E34(arg0,id);
if(obj) {
switch(mode) {
case 2: case 3: fn_80069CFC((u8*)arg0+0x148);break;
case 4: case 5: case 6:
if(fn_80362950((void*)lbl_805709A0)){
fn_80369CA4((s32)obj,&outer,&inner);
fn_80369C2C((s32)obj,pos);
((M2C_UNK (*)(void*))fn_8039E28C)((void*)fn_80362980((void*)lbl_805709A0));
fn_80363004((void*)lbl_805709A0);
{ void *ctx=(void*)lbl_805709A0;fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=-1;
scale[0]=outer;scale[1]=outer;scale[2]=outer;scale[3]=lbl_8057176C;
fn_8036D658(pos,scale,0); }
{ void *ctx=(void*)lbl_805709A0;fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=0xFFFF0000;
scale[0]=inner;scale[1]=inner;scale[2]=inner;scale[3]=lbl_8057176C;
fn_8036D658(pos,scale,0); }
fn_80363074((void*)lbl_805709A0);
fn_80362968((void*)lbl_805709A0);
}
break;
}
}
}
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
void *fn_80067A98(void *arg0, s32 arg1) {
    struct Entry { s32 id; s32 value; };
    struct Entry *p = M2C_FIELD(arg0, struct Entry **, 0x144);

    if (arg1 == p[0].id) {
        return &p[0];
    }
    if (arg1 == p[1].id) {
        return &p[1];
    }
    if (arg1 == p[2].id) {
        return &p[2];
    }
    if (arg1 == p[3].id) {
        return &p[3];
    }
    if (arg1 == p[4].id) {
        return &p[4];
    }
    if (arg1 == p[5].id) {
        return &p[5];
    }
    if (arg1 == p[6].id) {
        return &p[6];
    }
    if (arg1 == p[7].id) {
        return &p[7];
    }
    if (arg1 == p[8].id) {
        return &p[8];
    }
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_80067B50(void *arg0, s32 arg1) {
    VTask *temp_r3;
    s32 zero;

    temp_r3 = (VTask *) fn_80067E34(arg0, arg1);
    if (temp_r3 != NULL) {
        temp_r3->v03();
        fn_80067E64(arg0, arg1, 0);
        zero = 0;
        M2C_FIELD(fn_80067A98(arg0, arg1), s32 *, 4) = zero;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80067BC4(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0 + 8;
    for (i = 2; i < 0x13; i++) {
        if (M2C_FIELD(p, VTask **, 0xF4) != NULL) {
            M2C_FIELD(p, VTask **, 0xF4)->v11();
            M2C_FIELD(p, s32 *, 0xF4) = zero;
        }
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void fn_8006814C(void *, f32);
extern "C" void fn_800681C0(void *, s32);
extern "C" void fn_80068304(void *, void *);
extern "C" void fn_80068448(void *, s32);
extern "C" void fn_80068548(void *, s32);
extern "C" void fn_80068678(void *, s32);
extern "C" s32 fn_80369D44(void *);
extern "C" M2C_UNK fn_80067C34(void *arg0, void *arg1) {
extern s32 lbl_805709A0;
s32 sp30[2], sp28[2], sp20[2], sp18[2], sp10[2], sp8[2];
VSelect65AAC *obj;
VSelect65AAC *obj2;
s32 type;
fn_80067BC4(arg0);
if (!arg1) {
 obj=M2C_FIELD(arg0,VSelect65AAC **,0xF8);
 sp30[0]=-1; sp18[0]=-1; sp18[1]=1; sp30[1]=1;
 sp20[0]=obj->v15(&sp18[0]); sp20[1]=1; obj->v14(&sp20[0]);
} else {
 type=fn_80369D44((void*)arg1);
 obj2=M2C_FIELD(arg0,VSelect65AAC **,0xF8);
 sp28[0]=type; sp8[0]=type; sp8[1]=1; sp28[1]=1;
 sp10[0]=obj2->v15(&sp8[0]); sp10[1]=1; obj2->v14(&sp10[0]);
 switch(type) {
case 0:
 fn_8006814C(arg0,M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),f32 *,0x3C));
 fn_800681C0(arg0,(s32)arg1);
 break;
case 1:fn_800681C0(arg0,(s32)arg1);break;
case 2:fn_800681C0(arg0,(s32)arg1);fn_80068548(arg0,(s32)arg1);break;
case 3:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,(void*)arg1);fn_80068548(arg0,(s32)arg1);break;
case 4: case 6:fn_800681C0(arg0,(s32)arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);break;
case 5:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,(void*)arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);}
}
}
#pragma cplusplus reset

#pragma cplusplus reset

void *fn_80067E34(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), void **, 0x180), void **, 4);
    }
    return M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), void **, 0x180) + (arg1 * 4), void **, 0xC);
}

void fn_80067E64(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    void *temp_r31;
    void *temp_r31_2;

    if (arg1 == -1) {
        temp_r31 = M2C_FIELD(arg0, void **, 0x140);
        fn_80362C34(temp_r31);
        fn_80369E98(M2C_FIELD(temp_r31, s32 *, 0x180), arg2);
        return;
    }
    temp_r31_2 = M2C_FIELD(arg0, void **, 0x140);
    fn_80362C34(temp_r31_2);
    fn_80369EA0(M2C_FIELD(temp_r31_2, s32 *, 0x180), arg1, arg2);
}

#pragma push
#pragma dont_inline on
void fn_8006814C(void *arg0, f32 arg1) {
    void *fn_8001787C(s32);
    void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
    extern s32 lbl_805709A0;
    extern const u8 lbl_803B8170[];
    extern const f32 lbl_8057176C;
    extern const f32 lbl_80571770;
    extern const f32 lbl_80571774;
    void *var_r3;
    void *temp;

    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        temp = M2C_FIELD(lbl_805709A0, void **, 0x120);
        var_r3 = fn_80064FA0(var_r3, arg0, -0x283A, lbl_803B8170 + 0x4A, lbl_803B8170 + 0x54, 0,
                             lbl_80571770, lbl_8057176C, M2C_FIELD(temp, f32 *, 0x3C), lbl_80571774);
    }
    M2C_FIELD(arg0, void **, 0xFC) = var_r3;
}

void fn_800681C0(void *arg0, s32 arg1) {
#pragma dont_inline on
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
void fn_80369B0C(void*,void*);
extern const u8 lbl_803B8170[];
extern const f32 lbl_80571770,lbl_80571774,lbl_80571778;
f32 v[4]; void *p;
fn_80369B0C((void*)arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10297,lbl_803B8170+89,lbl_803B8170+0x54,0,lbl_80571770,lbl_80571778,v[0],lbl_80571774);
M2C_FIELD(arg0,void **,256)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10296,lbl_803B8170+91,lbl_803B8170+0x54,0,lbl_80571770,lbl_80571778,v[1],lbl_80571774);
M2C_FIELD(arg0,void **,260)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10295,lbl_803B8170+93,lbl_803B8170+0x54,0,lbl_80571770,lbl_80571778,v[2],lbl_80571774);
M2C_FIELD(arg0,void **,264)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10294,lbl_803B8170+95,lbl_803B8170+0x54,0,lbl_80571770,lbl_80571778,v[3],lbl_80571774);
M2C_FIELD(arg0,void **,268)=p;
}

void fn_80068304(void *arg0, void *arg1) {
void fn_80369B24(void *,void *);
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
extern const u8 lbl_803B8170[];
extern const f32 lbl_80571770,lbl_8057176C,lbl_80571774;
f32 v[4]; void *p;
fn_80369B24(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10293,lbl_803B8170+97,lbl_803B8170+0x54,0,lbl_80571770,lbl_8057176C,v[0],lbl_80571774);
M2C_FIELD(arg0,void **,272)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10292,lbl_803B8170+102,lbl_803B8170+0x54,0,lbl_80571770,lbl_8057176C,v[1],lbl_80571774);
M2C_FIELD(arg0,void **,276)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10291,lbl_803B8170+107,lbl_803B8170+0x54,0,lbl_80571770,lbl_8057176C,v[2],lbl_80571774);
M2C_FIELD(arg0,void **,280)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10290,lbl_803B8170+112,lbl_803B8170+0x54,0,lbl_80571770,lbl_8057176C,v[3],lbl_80571774);
M2C_FIELD(arg0,void **,284)=p;
}

void fn_80068448(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369C2C(s32,f32 *);
extern const u8 lbl_803B8170[];
extern const f32 lbl_8057177C, lbl_80571778, lbl_80571780;
f32 v[3]; void *p;
fn_80369C2C(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10289,lbl_803B8170+117,lbl_803B8170+0x7A,0,lbl_8057177C,lbl_80571778,v[0],lbl_80571780);
M2C_FIELD(arg0,void **,288)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10288,lbl_803B8170+127,lbl_803B8170+0x7A,0,lbl_8057177C,lbl_80571778,v[1],lbl_80571780);
M2C_FIELD(arg0,void **,292)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10287,lbl_803B8170+132,lbl_803B8170+0x7A,0,lbl_8057177C,lbl_80571778,v[2],lbl_80571780);
M2C_FIELD(arg0,void **,296)=p;
}

void fn_80068548(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369B88(s32,f32 *);
extern const u8 lbl_803B8170[];
extern const f32 lbl_80571770,lbl_80571784,lbl_80571788,lbl_8057178C,lbl_80571774;
f32 v[3]; void *p;
fn_80369B88(arg1,v);
if(lbl_80571770==v[0] && lbl_80571770==v[1] && lbl_80571770==v[2]) v[2]=lbl_80571784;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282E,lbl_803B8170+0x89,lbl_803B8170+0x54,0,lbl_80571788,lbl_8057178C,v[0],lbl_80571774);
M2C_FIELD(arg0,void **,0x12C)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282D,lbl_803B8170+0x8E,lbl_803B8170+0x54,0,lbl_80571788,lbl_8057178C,v[1],lbl_80571774);
M2C_FIELD(arg0,void **,0x130)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282C,lbl_803B8170+0x93,lbl_803B8170+0x54,0,lbl_80571788,lbl_8057178C,v[2],lbl_80571774);
M2C_FIELD(arg0,void **,0x134)=p;
}

void fn_80068678(void *arg0, s32 arg1) {
    void *fn_8001787C(s32);
    void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
    M2C_UNK fn_80369CA4(s32, f32 *, f32 *);
    extern const u8 lbl_803B8170[];
    extern const f32 lbl_80571770;
    extern const f32 lbl_80571778;
    extern const f32 lbl_80571780;
    f32 spC;
    f32 sp8;
    void *var_r3;

    fn_80369CA4(arg1, &spC, &sp8);
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282B, lbl_803B8170 + 0x98, lbl_803B8170 + 0x7A, 0,
                             lbl_80571770, lbl_80571778, spC, lbl_80571780);
    }
    M2C_FIELD(arg0, void **, 0x138) = var_r3;
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282A, lbl_803B8170 + 0x9D, lbl_803B8170 + 0x7A, 0,
                             lbl_80571770, lbl_80571778, sp8, lbl_80571780);
    }
    M2C_FIELD(arg0, void **, 0x13C) = var_r3;
}

#pragma use_lmw_stmw on
void fn_80068738(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80067E34();
    M2C_UNK fn_80067C34(void *, void *);
    void *fn_803696A4(void *);
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *obj;

    obj = fn_80067E34();
    if (arg2 < 0) {
        fn_80067B50(arg0, arg1);
        obj = NULL;
    } else {
        if (obj == NULL) {
            obj = (void *) fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_803696A4(obj);
            }
            M2C_FIELD(fn_80067A98(arg0, arg1), void **, 4) = obj;
        }
        fn_80369D3C(obj, arg2);
    }
    fn_80067E64(arg0, arg1, (s32) obj);
    if (arg3 != 0) {
        fn_80067C34(arg0, obj);
    }
}
#pragma use_lmw_stmw reset

#pragma pop
void fn_800687F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369D3C(obj, arg2);
    }
}

void fn_80068830(f32 farg0) {
    M2C_UNK fn_80362BB0(void *);
    extern s32 lbl_805709A0;
    void *obj;

    obj = (void *) lbl_805709A0;
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, void **, 0x120), f32 *, 0x3C) = farg0;
}

void fn_80068874(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B04(obj, arg2);
    }
}

void fn_800688B0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369BD8(obj, arg2);
    }
}

void fn_800688EC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B34(obj, arg2);
    }
}

void fn_80068928(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    void *fn_80067E34();
    M2C_UNK fn_80369CFC(void *, f32);
    M2C_UNK fn_80369D1C(void *, f32);
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369CFC(obj, farg0);
        fn_80369D1C(obj, farg1);
    }
}

void *fn_80068F00(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80068F5C(void *arg0) {
    void *p;
    VValue *obj;
    u64 val;
    s32 flag;

    fn_80063770(arg0);
    p = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(p, void **, 8) != arg0) {
        obj = M2C_FIELD(arg0, VValue **, 0xF4);
        val = obj->v13();
        if (fn_800B4718(&val) != 0) {
            fn_8006965C(arg0);
        }
    } else {
        flag = 0;
        if (M2C_FIELD(p, s32 *, 0x38) != 0 && M2C_FIELD(p, void **, 0x30) == arg0) {
            flag = 1;
        }
        if (flag != 0 && M2C_FIELD(p, u32 *, 0x34) + 0x2904 == 0x13) {
            fn_8006905C(arg0);
        }
        fn_8006965C(arg0);
    }
}
#pragma cplusplus reset
void fn_80069018(void *arg0) {
    void *p;

    fn_80063884(arg0);
    p = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(p, void **, 8) == arg0) {
        if (M2C_FIELD(p, s32 *, 0x4C) != 0) {
            return;
        }
    }
}

void fn_8006965C(void *arg0) {
    void fn_800696C0();
    void fn_800696C4(void *);
    void fn_8006977C(void *);
    void fn_80069844(void *);
    void fn_8006990C(void *);
    void fn_80069A3C(void *);
    void fn_80069B04(void *);
    void fn_80069BCC(void *);

    fn_800696C0();
    fn_800696C4(arg0);
    fn_8006977C(arg0);
    fn_80069844(arg0);
    fn_8006990C(arg0);
    fn_80069A3C(arg0);
    fn_80069B04(arg0);
    fn_80069BCC(arg0);
}

void fn_800696C0(void) {

}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_800696C4(void *arg0) {
    void *target;
    VValue *obj;
    u32 count;
    u32 i;
    u64 val;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val = M2C_FIELD(arg0, VValue **, 0x104)->v13();
        fn_8036EBB0(target, (s32) (182.04445f * fn_800B4758(&val)));
    }
}

#pragma cplusplus on
extern "C" void fn_8036ECC4(void *,f32,f32);
extern "C" void fn_80069844(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x114)->v13();
value=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x110)->v13();
fn_8036ECC4(target,fn_800B4758(&val2),value);
}
}

#pragma cplusplus on
extern "C" void fn_8036ED44(void *,f32,f32,f32,f32);
#pragma cplusplus on
extern "C" void fn_8006990C(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val4,val3,val2,val1;
f32 c,b,a;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x124)->v13();
c=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x120)->v13();
b=fn_800B4758(&val2);
val3=M2C_FIELD(arg0,VValue **,0x11C)->v13();
a=fn_800B4758(&val3);
val4=M2C_FIELD(arg0,VValue **,0x118)->v13();
fn_8036ED44(target,fn_800B4758(&val4),a,b,c);
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036ECE4(void *, f32, f32);
extern "C" void fn_80069A3C(void *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 second;
    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val1 = M2C_FIELD(arg0, VValue **, 0x12C)->v13();
        second = fn_800B4758(&val1);
        val2 = M2C_FIELD(arg0, VValue **, 0x128)->v13();
        fn_8036ECE4(target, fn_800B4758(&val2), second);
    }
}

#pragma cplusplus on
extern "C" void fn_8036ED04(void *, f32, f32);
extern "C" void fn_80069B04(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x134)->v13();
value=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x130)->v13();
fn_8036ED04(target,fn_800B4758(&val2),value);
}
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void fn_8036ECA4(void *, f32, f32);
extern "C" void fn_8006977C(void *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 a;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val1 = M2C_FIELD(arg0, VValue **, 0x10C)->v13();
        a = fn_800B4758(&val1);
        val2 = M2C_FIELD(arg0, VValue **, 0x108)->v13();
        fn_8036ECA4(target, fn_800B4758(&val2), a);
    }
}

#pragma cplusplus on
extern "C" void fn_8036ED24(void *, f32);
extern "C" void fn_8036ED34(void *, f32);
extern "C" void fn_80069BCC(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val1;
u64 val2;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x138)->v13();
fn_8036ED24(target,fn_800B4758(&val1));
val2=M2C_FIELD(arg0,VValue **,0x13c)->v13();
fn_8036ED34(target,fn_800B4758(&val2));
}
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma pop

void fn_80069C8C(void *arg0) {
    extern u8 lbl_803E7560[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E7560;
    M2C_FIELD(arg0, s32 *, 0) = 0x53564447;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 20.0f;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0xFF0000FF;
}

void fn_80069CFC(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80069D28(void *, s32, s32);
    s32 temp5;
    s32 temp4;

    temp5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp5 != 0) {
    } else {
        temp5 = lbl_805709A0;
    }
    temp4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp4 != 0) {
    } else {
        temp4 = lbl_805709A0;
    }
    fn_80069D28(arg0, temp4, temp5);
}

void fn_8006A028(void *arg0, s32 arg1) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8006A040(void *, s32, s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp != 0) {
    } else {
        temp = lbl_805709A0;
    }
    fn_8006A040(arg0, arg1, temp);
}

#pragma push
#pragma opt_common_subs off
M2C_UNK fn_8006A040(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8035EB38(s32);
    u8 fn_8037F970(void *);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E414();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    extern const f32 lbl_805717D8, lbl_805717DC, lbl_805717E4, lbl_805717E8;
    u8 m58[0x30];
    u8 m28[0x30];
    u8 v18[0x10];
    f32 v[4];
    s32 obj;
    s32 ry;
    f32 t;
    obj = M2C_FIELD(arg2, s32 *, 0x24);
    if (obj != 0) {
    fn_8039E750(v18, fn_8035EB38(obj), (u8 *)arg0 + 0x14);
    switch (fn_8037F970((void *)arg1)) {
    case 1:
        if (M2C_FIELD(arg1, u32 *, 0x54) & 0x20) {
            t = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 0);
            v[0] = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 1);
            v[1] = t;
            v[2] = lbl_805717D8;
            v[3] = lbl_805717DC;
        } else {
            v[0] = lbl_805717D8;
            v[1] = lbl_805717D8;
            v[2] = lbl_805717D8;
            v[3] = lbl_805717DC;
        }
        break;
    case 2:
        t = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 4);
        v[0] = ((f32 (*)(s32, s32))fn_8037F7C4)(arg1, 5);
        v[1] = t;
        v[2] = lbl_805717D8;
        v[3] = lbl_805717DC;
        break;
    default:
        v[0] = lbl_805717D8;
        v[1] = lbl_805717D8;
        v[2] = lbl_805717D8;
        v[3] = lbl_805717DC;
        break;
    }
    if (lbl_805717D8 != v[0] || lbl_805717D8 != v[1]) {
        fn_8039E28C(m58);
        ry = fn_80381544(lbl_805717E8 * (lbl_805717E4 * v[0]));
        fn_8039EA48((s32)m58, (s32)m58, fn_80381544(lbl_805717E8 * (lbl_805717E4 * -v[1])), ry, 0);
        fn_8039E750(v18, m58, v18);
        fn_8039E414(m28, fn_8035EB38(obj));
        fn_8039E750((u8 *)arg0 + 0x14, m28, v18);
    }
    }
}
#pragma pop

#pragma dont_inline on
void fn_8006A228(void *arg0) {
    void fn_8008F1B4(void *, void *);
    void *ptr;

    ptr = fn_8001787C(0xC8);
    if (ptr != NULL) {
        fn_8008F1B4(ptr, arg0);
    }
}
void fn_8006A268(void *arg0) {
    M2C_UNK fn_8008D290(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_8008D290(obj, arg0);
    }
}

void fn_8006A2A8(s32 arg0) {
    M2C_UNK fn_8007E4F0(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8007E4F0(obj, arg0);
    }
}

void fn_8006A2E8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007F45C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3D8);
    if (temp_r3 != 0) {
        fn_8007F45C(temp_r3, arg0);
    }
}

void fn_8006A328(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80070DA4(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_80070DA4(obj, arg0);
    }
}

void fn_8006A368(s32 arg0) {
    M2C_UNK fn_8007BEA0(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8007BEA0(obj, arg0);
    }
}

void fn_8006A3A8(s32 arg0) {
    M2C_UNK fn_8006EF18(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8006EF18(obj, arg0);
    }
}

void fn_8006A3E8(void *arg0) {
    M2C_UNK fn_800747B8(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_800747B8(obj, arg0);
    }
}

void fn_8006A428(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80081320(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80081320(ptr, arg0);
    }
}

void fn_8006A468(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800822E8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x94);
    if (temp_r3 != 0) {
        fn_800822E8(temp_r3, arg0);
    }
}

void fn_8006A4A8(void *arg0) {
    M2C_UNK fn_80076490(void *, void *);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_80076490(obj, arg0);
    }
}

void fn_8006A4E8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007E81C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xCC);
    if (temp_r3 != 0) {
        fn_8007E81C(temp_r3, arg0);
    }
}

void fn_8006A528(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80078A28(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_80078A28(obj, arg0);
    }
}

void fn_8006A568(s32 arg0) {
    M2C_UNK fn_80080D2C(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_80080D2C(obj, arg0);
    }
}

void fn_8006A5A8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8007513C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xA0);
    if (temp_r3 != 0) {
        fn_8007513C(temp_r3, arg0);
    }
}

void fn_8006A5E8(void *arg0) {
    M2C_UNK fn_8008E224(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA4);
    if (ptr != NULL) {
        fn_8008E224(ptr, arg0);
    }
}

void fn_8006A628(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80091F3C(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80091F3C(ptr, arg0);
    }
}

void fn_8006A668(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80095E34(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80095E34(ptr, arg0);
    }
}

void fn_8006A6A8(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_8006B188(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_8006B188(ptr, arg0);
    }
}

void fn_8006A6E8(void *arg0) {
    void *fn_80081C60(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA8);
    if (ptr != NULL) {
        fn_80081C60(ptr, arg0);
    }
}

#pragma dont_inline off
void fn_8006A728(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(4, arg0);
}

void *fn_8006A734(void *arg0) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_800179FC(void *, void *, ...);
    extern u8 lbl_803E75E8[];
    extern u8 lbl_803E757C[];
    extern s32 lbl_8056FDE0;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E75E8;
    M2C_FIELD(arg0, s32 *, 0) = 0x524F434D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    if (lbl_8056FDE0 == 0) {
        lbl_8056FDE0 = (s32) arg0;
        M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    } else {
        fn_800179FC(arg0, lbl_803E757C);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        M2C_FIELD(arg0, s32 *, 0x18) |= 0x0EF08000;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8006A7D8(void *arg0, s32 arg1) {
    extern u8 lbl_803E75E8[];
    extern s32 lbl_8056FDE0;
    VTask *child;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E75E8;
        if ((void *) lbl_8056FDE0 == arg0) {
            lbl_8056FDE0 = 0;
        }
        child = M2C_FIELD(arg0, VTask **, 0x34);
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x34) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8006A878(void *arg0) {
    M2C_UNK fn_80095BD4(s32, const void *, s32);
    s32 fn_80095D08();
    extern const u8 lbl_803B83F4[];

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
        if (fn_80095D08() != 0) {
            fn_80095BD4(fn_80095D08(), lbl_803B83F4, 0x13);
        }
    }
}

void fn_8006A8CC(void *arg0) {
    M2C_UNK fn_80095C58(s32, const void *, s32);
    s32 fn_80095D08();
    extern const u8 lbl_803B83F4[];

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
        if (fn_80095D08() != 0) {
            fn_80095C58(fn_80095D08(), lbl_803B83F4, 0x13);
        }
    }
}

void fn_8006A920(void *arg0) {
    M2C_UNK fn_800956C0(s32, const void *, s32);
    s32 fn_80095CC8();
    s32 fn_80095D08();
    extern const u8 lbl_803B82F8[];

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x34) = fn_80095CC8();
        fn_800956C0(fn_80095D08(), lbl_803B82F8, 0x15);
        M2C_FIELD(arg0, s32 *, 0x38) += 1;
    case 1:
        M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x38) += 1;
        break;
    }
}

#pragma dont_inline on
void *fn_8006A9A4(s32 arg0) {
 void *fn_8001787C(s32);
 s32 fn_8000D760(s32);
 void *fn_8006A734();
 M2C_UNK fn_800177E8();
 s32 fn_800A6B60(void);
 s32 fn_800A4098(void *,void *);
 M2C_UNK fn_800179FC(void *, void *, ...);
 extern M2C_UNK lbl_803E75B0[14];
 extern u8 lbl_803E9F68[],lbl_803E7598[];
 void *obj,*manager,*result,*p;
 result=fn_8001787C(0x3C);
 if(result) result=fn_8006A734(result,arg0);
 obj=fn_8001787C(0x38);
 if(obj) {
 fn_800177E8(obj,result);
 M2C_FIELD(obj,void **,0x10)=lbl_803E75B0;
 M2C_FIELD(obj,u32 *,0)=0x5343534D;
 manager=(void*)fn_800A6B60();
 if(manager) {
 M2C_FIELD(manager,void (**)(s32),0x40)=fn_8006A728;
 p=(void*)fn_8000D760(4);
 if(p) M2C_FIELD(p,void **,0)=lbl_803E9F68;
 M2C_FIELD(obj,s32 *,0x34)=fn_800A4098(manager,p);
 } else {
 fn_800179FC(obj,lbl_803E7598);
 M2C_FIELD(obj,s32 *,0x34)=0;
 }
 }
 return result;
}
#pragma dont_inline reset

void *fn_8006AA9C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_8006AADC(void) {
    void fn_8006A878(void *);
    extern s32 lbl_8056FDE0;

    if (lbl_8056FDE0 != 0) {
        fn_8006A878((void *) lbl_8056FDE0);
    }
}

void fn_8006AAF0(void) {
    void fn_8006A8CC(void *);
    extern s32 lbl_8056FDE0;

    if (lbl_8056FDE0 != 0) {
        fn_8006A8CC((void *) lbl_8056FDE0);
    }
}

void *fn_8006AB04(void *arg0, s32 arg1) {
    M2C_UNK fn_800A40AC(s32, s32);
    s32 fn_800A6B60();
    extern M2C_UNK lbl_803E75B0[14];
    s32 temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E75B0;
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            temp_r3 = fn_800A6B60();
            if (temp_r3 != 0) {
                fn_800A40AC(temp_r3, M2C_FIELD(arg0, s32 *, 0x34));
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8006AB8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8006B308(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FDE8;

    if (lbl_8056FDE8 != 0) {
        fn_8006B308(lbl_8056FDE8, arg0, arg1, arg2, arg3);
    }
}

void *fn_8006ABC0(void *arg0, void *parent) {
    M2C_UNK fn_800177E8();
    extern M2C_UNK lbl_803E76D0[14];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E76D0;
    M2C_FIELD(arg0, s32 *, 0) = 0x474C444D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    return arg0;
}

void *fn_8006AC30(void *arg0, s32 arg1) {
    M2C_UNK fn_802157A0(s32, void *(*)(void *, s32));
    void *fn_8006ACBC(void *, s32);
    extern M2C_UNK lbl_803E76D0[14];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E76D0;
        if (temp_r0 != 0) {
            fn_802157A0(temp_r0, fn_8006ACBC);
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ACBC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_8006AD34(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_802157A0(s32, void *(*)(void *, s32));
    s32 fn_80215470(s32, void (*)(s32 *), void *(*)(void *, s32), s32, s32);
    void *fn_8006ACBC(void *, s32);
    void fn_8006ADF4(s32 *);
    s32 p;

    p = M2C_FIELD(arg0, s32 *, 0x34);
    if (p != 0) {
        fn_802157A0(p, fn_8006ACBC);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = fn_80215470(fn_8000D7B8((arg1 * 8) + 0x10), fn_8006ADF4, fn_8006ACBC, 8, arg1);
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x50) = arg5;
}
#pragma dont_inline off
#pragma use_lmw_stmw reset

void fn_8006ADF4(s32 *arg0) {
    *arg0 = 0;
}

#pragma use_lmw_stmw on
void fn_8006AE00(void *arg0, void **arg1, s32 arg2) {
    M2C_UNK fn_8037D0E8(void *, s32);
    u8 *base;
    s32 off;
    void *old;
    void *obj;

    base = M2C_FIELD(arg0, u8 **, 0x34);
    if (base != NULL) {
        off = M2C_FIELD(arg0, s32 *, 0x40) * 8;
        old = *(void **)(base + off);
        if (old != NULL) {
            if (--M2C_FIELD(old, s32 *, 8) == 0) {
                fn_8037D0E8(old, 0);
            }
        }
        obj = *arg1;
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 8)++;
        }
        *(void **)(base + off) = obj;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34) + M2C_FIELD(arg0, s32 *, 0x40) * 8, s32 *, 4) = arg2;
        if (++M2C_FIELD(arg0, s32 *, 0x40) >= M2C_FIELD(arg0, s32 *, 0x38)) {
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x40) == M2C_FIELD(arg0, s32 *, 0x3C)) {
            if (++M2C_FIELD(arg0, s32 *, 0x3C) >= M2C_FIELD(arg0, s32 *, 0x38)) {
                M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
void *fn_8006B188(void *arg0, void *arg1) {
void fn_80093C3C(void *,void *,s32);
s32 fn_800A6B60(void);
M2C_UNK fn_800179FC(void *, void *, ...);
M2C_UNK fn_8001788C(void *, void *, ...);
void *fn_8006ABC0(void *,void *);
void fn_8006AB8C(s32,s32,s32,s32);
void fn_8006AD34(void *,s32,s32,s32,s32,s32);
extern u8 lbl_803E7690[],lbl_803E7638[],lbl_803E7654[];
extern s32 lbl_8056FDE8;
s32 manager;
void *p;
fn_80093C3C(arg0,arg1,0x123);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7690;
M2C_FIELD(arg0,u32 *,0)=0x474c464d;
lbl_8056FDE8=(s32)arg0;
manager=fn_800A6B60();
if(!manager) fn_800179FC(arg0,lbl_803E7638);
else {M2C_FIELD(manager,void (**)(s32,s32,s32,s32),0x44)=fn_8006AB8C; fn_8001788C(arg0,lbl_803E7654);}
p=fn_8001787C(0x54);
if(p) p=fn_8006ABC0(p,arg0);
M2C_FIELD(arg0,void **,0x94)=p;
fn_8006AD34(p,8,0x140,0x3c,0xe,0x17);
return arg0;
}
#pragma dont_inline reset
void *fn_8006B250(void *arg0, s32 arg1) {
    M2C_UNK fn_8001788C(void *, void *, ...);
    M2C_UNK fn_800179FC(void *, void *, ...);
    M2C_UNK fn_80093D04(void *, s32);
    s32 fn_800A6B60();
    extern u8 lbl_803E7690[];
    extern u8 lbl_803E7638[];
    extern u8 lbl_803E7674[];
    extern s32 lbl_8056FDE8;
    s32 zero;
    s32 temp;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E7690;
        temp = fn_800A6B60();
        zero = 0;
        lbl_8056FDE8 = zero;
        if (temp == 0) {
            fn_800179FC(arg0, lbl_803E7638);
        } else {
            M2C_FIELD(fn_800A6B60(), s32 *, 0x44) = zero;
            fn_8001788C(arg0, lbl_803E7674);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8006B61C(void) {

}

void *fn_8006B620(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    extern u8 lbl_803E7A40[];
    extern char lbl_8056EDA0[4];

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_8056EDA0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E7A40;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C50444D;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    return arg0;
}

void fn_8006B678(void *arg0) {
s32 fn_80095D1C(s32);
void *fn_8007F9D4(s32,s32);
void *fn_8007FA0C(s32,void *,s32);
void fn_803ABC68(void *);
s32 id;
void *p;
id=fn_80095D1C(0x105);
if(!id) { fn_803ABC68(arg0); return; }
M2C_FIELD(arg0,s32 *,0xF8)=0;
M2C_FIELD(arg0,s32 *,0xF0)=-1;
p=fn_8007F9D4(id,-1);
while(p) {
if(M2C_FIELD(arg0,u32 *,0xF4)==M2C_FIELD(p,u32 *,0xA0)) M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0xF8);
M2C_FIELD(arg0,s32 *,0xF8)++;
p=fn_8007FA0C(id,p,-1);
}
if(M2C_FIELD(arg0,s32 *,0xF0)==-1) {
p=fn_8007F9D4(id,-1);
if(p) {
M2C_FIELD(arg0,s32 *,0xF0)=0;
M2C_FIELD(arg0,u32 *,0xF4)=M2C_FIELD(p,u32 *,0xA0);
}
}
if(M2C_FIELD(arg0,s32 *,0xF0)==-1) M2C_FIELD(arg0,u32 *,0xF4)=0;
fn_803ABC68(arg0);
}

void fn_8006B770(void *arg0) {
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 s32 fn_80095D1C(s32);
 s32 handle;
 s32 changed;
 s32 index;
 void *node;
 handle=fn_80095D1C(0x105);
 if(handle) {
 changed=0;
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),s32 *,0x64)&8) {
 if(++M2C_FIELD(arg0,s32 *,0xF0)>=M2C_FIELD(arg0,s32 *,0xF8)) M2C_FIELD(arg0,s32 *,0xF0)=0;
 changed=1; fn_800643FC(arg0,2);
 }
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),s32 *,0x64)&4) {
 if(--M2C_FIELD(arg0,s32 *,0xF0)<0) M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0xF8)-1;
 changed=1; fn_800643FC(arg0,2);
 }
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),u64 *,0x50)&0x100010) fn_800643FC(arg0,1);
 if(changed) {
 index=M2C_FIELD(arg0,s32 *,0xF0);
 node=fn_8007F9D4(handle,-1);
 while(node && index>0) { node=fn_8007FA0C(handle,node,-1); index--; }
 if(node) M2C_FIELD(arg0,s32 *,0xF4)=M2C_FIELD(node,s32 *,0xA0);
 else M2C_FIELD(arg0,s32 *,0xF4)=0;
 }
 }
}

#pragma push
#pragma dont_inline on
void fn_8006B8CC(void *arg0) {
 void fn_80063F18(void *,void *,...);
 s32 fn_80095D1C(s32);
 void *fn_8007F8AC(s32,s32);
 extern u8 lbl_803E773C[];
 extern u8 lbl_8056EDA4[6];
 extern u8 lbl_8056EDAC[4];
 s32 id;
 void *obj;
 void *p;
 id=fn_80095D1C(0x105);
 if(id && fn_80064378(arg0)) {
 fn_80063F04(arg0);
 obj=fn_8007F8AC(id,M2C_FIELD(arg0,s32*,0xF4));
 if(obj) {
 if(M2C_FIELD(obj,u32*,0x9C)==1) fn_80063F18(arg0,lbl_803E773C,M2C_FIELD(obj,s32*,0x94),M2C_FIELD(obj,s32*,0x98));
 else fn_80063F18(arg0,lbl_8056EDA4,M2C_FIELD(obj,s32*,0x94));
 } else fn_80063F18(arg0,lbl_8056EDAC);
 p=M2C_FIELD(arg0,void**,0x38);
 M2C_FIELD(p,s32*,0x1C)+=M2C_FIELD(p,s32*,0xC);
 }
}
#pragma pop

void *fn_8006B9A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80063CA8(void *, s32, s32, s32, char *);
    extern u8 lbl_803E79F8[];
    extern char lbl_8056EDA0[4];

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_8056EDA0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E79F8;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C50444D;
    M2C_FIELD(arg0, s32 *, 0xF0) = -2;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg4;
    M2C_FIELD(arg0, s32 *, 0xF8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    return arg0;
}

void fn_8006BA14(void *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F8AC(s32,s32);
 void *fn_80079A30(void*,s32);
 void *fn_80079A64(void*,void*,s32);
 void fn_803ABC68(void*);
 void *group; s32 handle; void *item; void *data;
 handle=fn_80095D1C(0x105);
 if(handle) {
 if(M2C_FIELD(arg0,u32*,0xF8)!=M2C_FIELD(arg0,u32*,0xF4)) {
 group=fn_8007F8AC(handle,M2C_FIELD(arg0,s32*,0xF8));
 if(group) {
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 M2C_FIELD(item,s32*,0xAC)=0;
 data=M2C_FIELD(item,void**,0xA8);
 M2C_FIELD(data,u32*,0x74)=(M2C_FIELD(data,u32*,0x74)&0xFFFFFF00)|0xFF;
 M2C_FIELD(data,u32*,0x78)=(M2C_FIELD(data,u32*,0x78)&0xFFFFFF00)|0xFF;
 M2C_FIELD(data,u32*,0x7C)=(M2C_FIELD(data,u32*,0x7C)&0xFFFFFF00)|0xFF;
 M2C_FIELD(data,u32*,0x80)=(M2C_FIELD(data,u32*,0x80)&0xFFFFFF00)|0xFF;
 }}
 M2C_FIELD(arg0,s32*,0xF0)=-2;
 M2C_FIELD(arg0,u32*,0xF8)=M2C_FIELD(arg0,u32*,0xF4);
 }
 group=fn_8007F8AC(handle,M2C_FIELD(arg0,s32*,0xF4));
 if(group) {
 M2C_FIELD(arg0,s32*,0x100)=0;
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 if(M2C_FIELD(item,s32*,0xA0)==2) ++M2C_FIELD(arg0,s32*,0x100);
 }
 fn_803ABC68(arg0);
 M2C_FIELD(arg0,s32*,0x100)=0;
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 if(M2C_FIELD(item,s32*,0xA0)==2) {
 if(M2C_FIELD(arg0,s32*,0xF0)==M2C_FIELD(arg0,s32*,0x100)) {
 M2C_FIELD(item,s32*,0xAC)=1;
 M2C_FIELD(arg0,s32*,0xFC)=M2C_FIELD(item,s32*,0xB4);
 } else M2C_FIELD(item,s32*,0xAC)=0;
 ++M2C_FIELD(arg0,s32*,0x100);
 }
 if(M2C_FIELD(item,s32*,0xA0)==1) {
 if(M2C_FIELD(arg0,s32*,0xF0)==-1) M2C_FIELD(item,s32*,0xAC)=1;
 else M2C_FIELD(item,s32*,0xAC)=0;
 }
 }
 }
 }
}

#pragma opt_strength_reduction off
void fn_8006BC0C(void *arg0) {
 void fn_800643FC(void *,s32);
 s32 temp_r0;
 s32 temp_r4;
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),s32 *,0x64)&8){
 temp_r4=M2C_FIELD(arg0,s32 *,0xf0)+1;
 M2C_FIELD(arg0,s32 *,0xf0)=temp_r4;
 if(temp_r4>=M2C_FIELD(arg0,s32 *,0x100)) M2C_FIELD(arg0,s32 *,0xf0)=-2;
 fn_800643FC(arg0,2);
 }
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),s32 *,0x64)&4){
 temp_r0=M2C_FIELD(arg0,s32 *,0xf0)-1;
 M2C_FIELD(arg0,s32 *,0xf0)=temp_r0;
 if(temp_r0 < -2) M2C_FIELD(arg0,s32 *,0xf0)=M2C_FIELD(arg0,s32 *,0x100)-1;
 fn_800643FC(arg0,2);
 }
 if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28),s32 *,0x54)&0x100010) fn_800643FC(arg0,1);
}

void fn_8006BCDC(void *arg0) {
void fn_80063F18(void *,void *,...);
s32 fn_80095D1C(s32);
void *fn_8007F8AC(s32,s32);
extern u8 lbl_8056EDB0[7], lbl_8056EDB8[5], lbl_8056EDC0[8], lbl_8056EDAC[4];
s32 id;
void *p;
if (fn_80064378(arg0)) {
id = fn_80095D1C(0x105);
if(id) {
fn_80063F04(arg0);
if(fn_8007F8AC(id,M2C_FIELD(arg0,s32 *,0xF4))) {
switch(M2C_FIELD(arg0,s32 *,0xF0)) {
case -2: fn_80063F18(arg0,lbl_8056EDB0); break;
case -1: fn_80063F18(arg0,lbl_8056EDB8); break;
default: fn_80063F18(arg0,lbl_8056EDC0,M2C_FIELD(arg0,s32 *,0xFC)); break;
}
} else fn_80063F18(arg0,lbl_8056EDAC);
p=M2C_FIELD(arg0,void **,0x38);
M2C_FIELD(p,s32 *,0x1C) += M2C_FIELD(p,s32 *,0xC);
}
}
}

#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" void *fn_8006BDC4(void *arg0,s32 arg1) {
DelObj0 *p;
if(arg0) {
p=M2C_FIELD(arg0,DelObj0 **,0x11C);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7960;
if(p) {delete p;M2C_FIELD(arg0,void **,0x11C)=0;}
p=M2C_FIELD(arg0,DelObj0 **,0x120);
if(p) {delete p;M2C_FIELD(arg0,void **,0x120)=0;}
if(arg0) fn_80063E80(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

void *fn_8006BE90(void *arg0, s32 arg1) {
    M2C_UNK fn_803AEFF4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803AEFF4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_80095D1C(s32);
extern "C" s32 fn_8006CA80(void *, s32);
extern "C" s32 fn_803AF2B4(s32, s32);
extern "C" f32 fn_803AED40(s32);
extern "C" s32 fn_803AF3A8(s32);
extern "C" void fn_8007FCE8(void *, void *);
void fn_8006C4A4(void *arg0, s32 arg1) {
    s32 fn_80095D1C(s32);
    s32 fn_8006CA80(void *, s32);
    s32 fn_803AF2B4(s32, s32);
    f32 fn_803AED40(s32);
    s32 fn_803AF3A8(s32);
    void fn_8007FCE8(void *, void *);
    extern u8 lbl_803B84A0[];
    typedef struct Bg84A0 { u32 unk0; f32 v[6]; u32 unk1C; } Bg84A0;
    typedef struct FVal { f32 value; s32 type; } FVal;
    typedef void (*SlotFn)(void *, void *);
    f32 vals[6];
    Bg84A0 s;
    FVal a, b, c, d, e, f;
    s32 node;
    s32 n;
    s32 i;
    f32 *p;
    void *obj;
    SlotFn fn;

    node = fn_80095D1C(0x105);
    if (node == 0) {
        return;
    }
    i = node;
    node = fn_803AF2B4(fn_8006CA80(arg0, arg1), 0);
    p = vals;
    n = 0;
    do {
        *p = fn_803AED40(node + 8);
        n += 1;
        node = fn_803AF3A8(node);
        p += 1;
    } while (n < 6);
    s = *(Bg84A0 *) lbl_803B84A0;
    s.v[0] = vals[0];
    s.v[1] = vals[1];
    s.v[2] = vals[2];
    s.v[3] = vals[3];
    s.v[4] = vals[4];
    s.v[5] = vals[5];
    fn_8007FCE8((void *) i, &s);
    obj = M2C_FIELD(arg0, void **, 0xFC);
    a.value = vals[0];
    a.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &a);
    obj = M2C_FIELD(arg0, void **, 0x104);
    b.value = vals[1];
    b.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &b);
    obj = M2C_FIELD(arg0, void **, 0x10C);
    c.value = vals[2];
    c.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &c);
    obj = M2C_FIELD(arg0, void **, 0x100);
    d.value = vals[3];
    d.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &d);
    obj = M2C_FIELD(arg0, void **, 0x108);
    e.value = vals[4];
    e.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &e);
    obj = M2C_FIELD(arg0, void **, 0x110);
    f.value = vals[5];
    f.type = 2;
    fn = (SlotFn) M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void **, 0x40);
    fn(obj, &f);
}
#pragma cplusplus reset

void fn_8006C970(void *arg0, s32 arg1, M2C_UNK arg_sp0) {
M2C_UNK fn_8006C694(void *, s32, f32 *);
s32 fn_803AECAC();
f32 fn_803AED40(s32);
s32 fn_803AF2B4(s32, M2C_UNK);
s32 fn_803AF2EC(s32, s32, M2C_UNK);
s32 fn_803AF3A8(s32);
s32 fn_803AF3B0(s32, s32);
M2C_UNK fn_803AF4B4(s32, s32);
extern s32 lbl_8056ED94, lbl_8056ED9C;
extern const f32 lbl_80571808;
f32 values[6];
f32 *dst;
s32 node, child, i, root;
root=M2C_FIELD(arg0,s32*,0x120);
if(root) {
node=fn_803AF2EC(root,lbl_8056ED94,0);
while(node) {
if(arg1==fn_803AECAC(fn_803AF4B4(node,lbl_8056ED9C))) break;
node=fn_803AF3B0(node,lbl_8056ED94);
}
if(node) {
child=fn_803AF2B4(node,0);
dst=values;
i=0;
do {
*dst=fn_803AED40(child+8);
child=fn_803AF3A8(child);
i++;
dst++;
} while(i<6);
fn_8006C694(arg0,arg1,values);
return;
}
}
values[0]=lbl_80571808;
values[1]=lbl_80571808;
values[2]=lbl_80571808;
values[3]=lbl_80571808;
values[4]=lbl_80571808;
values[5]=lbl_80571808;
fn_8006C694(arg0,arg1,values);
}

s32 fn_8006CA80(void *arg0,s32 arg1) {
void fn_803AEEB8(void *);
void *fn_803AF448(void *);
void *fn_803ACD98(void *,const char *,s32,s32);
void fn_803AF53C(void *,s32,void *);
M2C_UNK fn_8037D0E8(void *,s32);
s32 fn_803AF2EC(s32,s32,M2C_UNK);
s32 fn_803AF3B0(s32,s32);
M2C_UNK fn_803AF4B4(s32,s32);
s32 fn_803AECAC();
extern s32 lbl_8056ED94,lbl_8056ED9C;
unsigned long strlen(const char *);
PlainValue8006CA80 temp;
Node8006CA80 *child;
void *allocated;
void *str;
s8 *name;
s32 len,i;
Node8006CA80 *node;
if(!M2C_FIELD(arg0,void**,0x11C)) {
allocated=(void*)fn_8000D760(0x30);
if(allocated) { fn_803AEEB8(allocated); M2C_FIELD(allocated,void**,0)=lbl_803E7A88; }
M2C_FIELD(arg0,void**,0x11C)=allocated;
}
node=(void*)fn_803AF2EC(M2C_FIELD(arg0,s32*,0x11C),lbl_8056ED94,0);
while(node) {
if(arg1==fn_803AECAC(fn_803AF4B4((s32)node,lbl_8056ED9C))) break;
node=(void*)fn_803AF3B0((s32)node,lbl_8056ED94);
}
if(!node) {
node=fn_803AF448(M2C_FIELD(arg0,void**,0x11C));
name=(s8*)lbl_8056ED94;
node->kind=1;
node->type=2;
str=node->str;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((char*)name);
if(!name || len<=0) str=NULL;
else str=fn_803ACD98(&node->str,(char*)name,len,0);
node->str=str;
} else node->str=NULL;
temp.str=NULL;temp.value=arg1;temp.flags=0;
fn_803AF53C(node,lbl_8056ED9C,&temp);
if((u32)&temp!=0) {
str=temp.str;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
}
for(i=0;i<6;i++) {
child=fn_803AF448(node);
child->kind=0;
child->type=1;
child->value.real=lbl_80571808;
str=child->str;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
child->str=NULL;
}
}
return (s32)node;
}

void *fn_8006CC90(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8006EB50(void) {

}

#pragma global_optimizer off
void fn_8006EB54(void *arg0) {
void *fn_8007F9D4(s32, M2C_UNK);
void *fn_8007FA0C(s32, void *, M2C_UNK);
void fn_8039F0F0(f32,f32,const char *,...);
extern char lbl_803E7708[];
s32 y;
void *p;
s32 x;
DebugTableLayout8006 *base=(DebugTableLayout8006 *)lbl_803E7708;
s32 *a;
s32 *b;
if(M2C_FIELD(arg0,s32 *,4)&0x8000) {
y=200;
p=fn_8007F9D4(M2C_FIELD(arg0,s32 *,0x34),-1);
x=300;
a=base->a;
b=base->b;
while(p) {
fn_8039F0F0((f32)x,(f32)y,&base->rest[0x1E8],
M2C_FIELD(p,s32 *,0xA0), a[M2C_FIELD(p,s32 *,0x9C)],
M2C_FIELD(p,s32 *,0x94),M2C_FIELD(p,s32 *,0x98),
b[M2C_FIELD(p,s32 *,0xA4)],M2C_FIELD(p,s32 *,0xAC));
y+=12;
p=fn_8007FA0C(M2C_FIELD(arg0,s32 *,0x34),p,-1);
}
}
}
#pragma global_optimizer reset
void *fn_8006EC50(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ECA8(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ED04(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ED5C(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline on
M2C_UNK fn_80017884(void *arg0) {
    fn_80010E90((s32) arg0, 0);
}

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8001788C(void *arg0, void *fmt, ...) {
M2C_UNK vsnprintf(char*,M2C_UNK,const char*,void*);
u32 strlen(const char*);
char buffer[512];
va_list list;
u32 raw;
s32 len;
char *end;
s8 c1,c4;
u8 c2,c3;
buffer[511]=0;
buffer[0]='(';
raw=*(u32*)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
buffer[1]=c1;buffer[2]=c2;buffer[3]=c3;buffer[4]=c4;
buffer[5]=')';buffer[6]='/';buffer[7]=0;
len=strlen(buffer);
__builtin_va_info(&list);
vsnprintf(buffer+len,510-len,(const char*)fmt,list);
end=(char*)strlen(buffer);
buffer[(u32)end]='\n';
end+=(u32)buffer;
end[1]=0;
fn_8000EC04(1,(s32)buffer);
}

#pragma use_lmw_stmw off
#pragma global_optimizer off
M2C_UNK fn_800179FC(void *arg0,void *fmt,...) {
s32 fn_8021AD08(char *,u32,const char *,...);
M2C_UNK vsnprintf(char *,M2C_UNK,const char *,void *);
u32 strlen(const char *);
extern const char lbl_803B75B8[];
char buffer[512];
va_list list;
char *end;
s32 len;
u32 raw;
char *tail;
char *base;
s32 zero=0;
s8 c1,c4;
u8 c2,c3;
buffer[511]=zero;
fn_8021AD08(buffer,511,lbl_803B75B8,0);
buffer[511]=zero;
end=(char *)strlen(buffer);
base=buffer;
buffer[(u32)end]='(';
end+=(u32)base;
raw=*(u32 *)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
end[1]=c1; end[2]=c2; end[3]=c3; end[4]=c4;
end[5]=')'; end[6]='/'; end[7]=zero;
len=strlen(buffer);
__builtin_va_info(&list);
vsnprintf(buffer+len,511-len,(const char *)fmt,list);
tail=(char *)strlen(buffer);
buffer[(u32)tail]='\n';
tail+=(u32)base;
tail[1]=zero;
fn_8000EC04(0,(s32)buffer);
}
#pragma global_optimizer reset

#pragma pop
M2C_UNK fn_80017824(void *arg0, s32 arg1) {
    M2C_UNK fn_803ABA38(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_803ABA38(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma use_lmw_stmw on
void fn_80020D7C(void *arg0,s8 arg1) {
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
data=M2C_FIELD(arg0,void **,0x94);
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x84));
if(flag) {
first=fn_8001FE80(M2C_FIELD(arg0,void **,0xc0),ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x88)[0]));
data=M2C_FIELD(arg0,void **,0x94);
value=ABDA_SWAP32(M2C_FIELD(data,u32 ***,0x88)[0][1]);
}
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x8c));
if(flag)
second=fn_8001FE80(M2C_FIELD(arg0,void **,0xc0),ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x90)[arg1]));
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
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_800555E4(void *arg0) {
void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
void *fn_8037139C(void *,void *,s32);
s32 fn_803718D8(void *);
void fn_80354900(u64);
void fn_8005583C(void *);
void fn_8036AFA8(void *,u32,void *,u32);
M2C_UNK fn_8036AF20(s32,s32);
void *obj;
void *parent;
void *slot;
u32 raw;
obj=(void *)fn_8000D760(0x40);
if(obj) obj=fn_80370B34(obj,0,0,0xf2000000,0,0,0);
M2C_FIELD(arg0,void **,0x34)=obj;
if(obj) {
slot=(u8 *)arg0+0x34;
obj=(void *)fn_8000D760(0x48);
if(obj) obj=fn_8037139C(obj,slot,1);
M2C_FIELD(arg0,void **,0x30)=obj;
if(obj) {
while(!fn_803718D8(M2C_FIELD(arg0,void **,0x30)))
fn_80354900(((s64)((*(u32 *)0x800000f8/4)/125000)*5)/8);
parent=M2C_FIELD(arg0,void **,0x28);
if(M2C_FIELD(parent,s32 *,0x2c)==8) {
M2C_FIELD(parent,void **,0x34)=M2C_FIELD(arg0,void **,0x30);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x38)=0;
} else if(M2C_FIELD(parent,void **,0x20)) {
raw=*M2C_FIELD(arg0,u32 **,0x2c);
if((s32)ABDA_SWAP32(raw)>=0)
fn_8036AFA8(M2C_FIELD(parent,void **,0x20),ABDA_SWAP32(raw),M2C_FIELD(arg0,void **,0x30),0);
else fn_8036AF20(M2C_FIELD(parent,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x30));
}
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=8;
return;
}
}
fn_8005583C(arg0);
M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

