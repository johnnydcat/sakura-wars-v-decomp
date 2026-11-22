/* Functions from 0x801E40BC to 0x801E4214, a part of text_801E234C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
extern const f32 lbl_80573F24, lbl_80573F34, lbl_80573F54, lbl_80573F6C, lbl_8057411C, lbl_80574124, lbl_8057412C, lbl_805741A4, lbl_805741D8;


#pragma push
#pragma always_inline on
static inline void *RegionEntry6AF0(void *table, s32 index) { return (u8 *)table + index * 16; }
#pragma pop


typedef struct Table6AF0 {
    u8 pad[0x438];
    f32 c0[4][4];
    f32 c2[7][4];
    f32 c1[6][4];
    f32 c3[11][4];
    f32 c4[1][4];
    f32 c5[6][4];
} Table6AF0;

typedef union ScriptWordEA510 { u64 v; struct { s32 hi,lo; } i; } ScriptWordEA510;
typedef struct ScriptPairEA510 { s32 hi,lo; } ScriptPairEA510;
static inline void SetClockState14B0(void *self, s32 state, f32 elapsed) { M2C_FIELD(self,s32*,0xBC)=state; M2C_FIELD(self,f32*,0xF0)=elapsed; }

#pragma push
#pragma always_inline on
static inline void clearRecord801EC764(u8 *p) {
    M2C_FIELD(p, s32 *, 0x48C) = -1;
    M2C_FIELD(p, s32 *, 0x490) = 0;
    M2C_FIELD(p, s32 *, 0x494) = 0;
    M2C_FIELD(p, s32 *, 0x498) = 0;
    M2C_FIELD(p, s32 *, 0x49C) = 0;
}
#pragma pop

#pragma push
#pragma always_inline on
static inline void *StringData8588(void *ref) { extern void *lbl_8056FC10; return ref?(u8*)ref+12:lbl_8056FC10; }
static inline s32 StringEquals8588(void *ref, void *str) {
 s32 fn_8021C530(void *,void *);extern void *lbl_8056FC10;
 return fn_8021C530(ref?(u8*)ref+12:lbl_8056FC10,str)==0;
}
#pragma pop
extern f32 lbl_80573EF4, lbl_80573EF8, lbl_80573EFC;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;
extern const Block6648 lbl_803C6300, lbl_803C6310;

typedef struct String6010 { s32 length; s32 capacity; s32 refs; } String6010;

static inline void releaseString6010(void **self) {
 M2C_UNK fn_8037D0E8(void *, s32);
 if(self) { void *obj=*self; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

typedef struct {
 union { f32 f; s32 i; } value;
 void *obj;
 s32 unk8;
 s32 unkC;
 s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

#pragma push
#pragma always_inline on
static inline void releaseRef(void **slot) {
    void *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

#pragma pop
#pragma cplusplus on
struct VChild {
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

struct VDel {
    u8 pad[0x10];
    virtual ~VDel();
};

#pragma always_inline on
extern "C" { static inline void CallVChildV3(void *p) { ((VChild *) p)->v3(); } }
#pragma always_inline reset
extern "C" void fn_801E9400(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801EBB88(void *arg0);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" s32 fn_8000FD20();
extern "C" s32 fn_8001787C(s32);
extern "C" M2C_UNK fn_800BF600(s32, s32, s32, s32);
extern "C" M2C_UNK fn_800BF724(s32, s32, s32, f32, f32, f32);
extern "C" s32 fn_800C136C();
extern "C" s32 fn_800C11D4(void *);
extern "C" s32 fn_800C11BC(void *);
extern "C" s32 fn_800C11A4(void *);
extern "C" s32 fn_800C124C(void *, void *);
extern "C" M2C_UNK fn_800C1188(void *, s32);
extern "C" void fn_801F1C08(void *, s32, s32);
extern "C" M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
extern "C" void fn_801F5194(void *, void *);
extern "C" s32 fn_801E9438(void *, s32);
extern "C" s32 fn_801E7ABC(void *);
extern "C" s32 fn_801EDA78(void *);
extern "C" void fn_801E1258(void *, s32);
extern "C" void *fn_801E61BC(void *);
extern "C" void fn_801EC084(void *);
#pragma cplusplus off

typedef struct SlotRec {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
    u8 pad14[0x10];
} SlotRec;

typedef struct SlotOwner {
    u8 pad0[0xA0];
    void *unkA0[3];
    u8 padAC[0x3E0];
    SlotRec recs[3];
} SlotOwner;

void * fn_801E0474(void *arg0, s32 arg1);

void fn_801E2010(void *);

void * fn_801E0550(void *arg0, s32 arg1);

void fn_801E05BC(void *arg0);
#pragma cplusplus on
#pragma cplusplus off

#pragma push
#pragma always_inline on
static inline void StoreMaskedFlags(void *context,s32 flags,u32 mask) {
 M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=flags&mask;
}
#pragma global_optimizer off
#pragma opt_propagation off
void fn_801E0874(void *arg0);
#pragma opt_propagation reset
#pragma global_optimizer reset
void fn_801E0A14(void *arg0,s32 arg1,s32 arg2);

s32 fn_801E0B18(void *arg0);

void fn_801E0B20(void *arg0,s32 arg1);

#pragma push
#pragma global_optimizer off
void fn_801E0C38(void *arg0,s32 arg1);
#pragma pop
void fn_801E1F7C(void *, s32, s32, s32);

void fn_801E0DE8(void *arg0, s32 arg1);

s32 fn_801E0E94(void *arg0);

void fn_801E0E9C(void *arg0, s32 arg1);

s32 fn_801E0EA4(void *arg0);

s32 fn_801E0EAC(void *arg0);

s32 fn_801E0EB8(void *arg0);

void fn_801E0EC4(void *arg0, s32 arg1);

s32 fn_801E0EEC(void *arg0);

void fn_801E0EF8(void *arg0, s32 arg1);

s32 fn_801E0F40(void *arg0);

#pragma dont_inline on
void fn_801E0F4C(void *arg0);
#pragma dont_inline reset
void fn_801E0FB0(void *arg0);

#pragma dont_inline on
M2C_UNK fn_801E1018(void *arg0);
void fn_801E124C(void *arg0);

#pragma dont_inline on
void fn_801E1258(void *arg0, s32 arg1);
#pragma dont_inline reset

void fn_801E1318(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_801E1348(void *arg0);

#pragma dont_inline on
s32 fn_801E13CC(void *arg0);

s32 fn_801E1450(void *arg0);

#pragma dont_inline reset

#pragma dont_inline reset

void fn_801E1488(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
void fn_801E14B0(void *arg0);
#pragma pop

#pragma global_optimizer off
void fn_801E1954(void *arg0);
#pragma dont_inline on
#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_propagation off
void fn_801E1B4C(void *arg0);
#pragma pop

void fn_801E1F7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline off
#pragma global_optimizer on

#pragma cplusplus on
extern "C" M2C_UNK fn_8001788C(void *, void *, ...);
extern "C" void fn_801E2010(void *arg0);

#pragma cplusplus off

s32 fn_801E2100(void);

#pragma cplusplus off

s32 fn_801E2234(void *arg0);

void fn_801E2260(void *arg0, f32 farg0);

void fn_801E22B4(void *arg0, f32 farg0);

#pragma dont_inline on
void fn_801E2308(void *arg0, f32 farg0, f32 farg1);

extern void fn_800074F8();
void *fn_801E241C(void *arg0, s32 arg1);
void fn_801E2520(void *arg0);
void fn_801E2960(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_80408820[14];  /* 0x80408820: text_801E234C.c's */

#pragma cplusplus off
void * fn_801E234C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801E234C(void *arg0, s32 arg1);

void fn_801E2A64(void *);
void fn_801E2B7C(void *);
void fn_801E2CC8(void *);
void fn_801E2D8C(void *, s32);
s32 fn_801E6190(void *);
void fn_801E68A0(s32, M2C_UNK *);
s32 fn_801E6AE8(void *);
s32 fn_801E9508(void *);

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void * fn_801E241C(void *arg0, s32 arg1);

#pragma cplusplus off
#pragma opt_common_subs off
extern const Block6648 lbl_803C5C50;  /* 0x803C5C50: text_801E234C.c's */
extern const Block6648 lbl_803C5C60;  /* 0x803C5C60: text_801E234C.c's */

#pragma cplusplus off
void fn_801E2520(void *arg0);
#pragma cplusplus reset
void fn_801E2520(void *arg0);
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_801E2960(void *arg0);
#pragma cplusplus reset
void fn_801E2960(void *arg0);

#pragma dont_inline reset

#pragma cplusplus off
void fn_801E2980(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E2980(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801E2990(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E2990(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801E2998(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E2998(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801E29A8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E29A8(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801E29F0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E29F0(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801E2A00(void *arg0);
#pragma cplusplus reset
s32 fn_801E2A00(void *arg0);

#pragma cplusplus off
void fn_801E2A08(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E2A08(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801E2A58(void *arg0);
#pragma cplusplus reset
void fn_801E2A58(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_801E2A64(void *arg0);
#pragma cplusplus reset
void fn_801E2A64(void *arg0);
#pragma dont_inline reset

#pragma cplusplus off
void fn_801E2B7C(void *arg0);
#pragma cplusplus reset
void fn_801E2B7C(void *arg0);

#pragma cplusplus off
void fn_801E2CC8(void *arg0);
#pragma cplusplus reset
void fn_801E2CC8(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801E2D8C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E2D8C(void *arg0, s32 arg1);
#define SET(a, b, c, d, e, f) \
#undef SET
#pragma pop
#pragma cplusplus off
void fn_801E3710(void *arg0, M2C_UNK *arg1);
#pragma cplusplus reset
void fn_801E3710(void *arg0, M2C_UNK *arg1);

#pragma cplusplus off
void fn_801E3944(void *arg0, M2C_UNK *arg1);
#pragma cplusplus reset
void fn_801E3944(void *arg0, M2C_UNK *arg1);

#pragma cplusplus off
void fn_801E3BB4(void *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_801E3BB4(void *arg0, s32 *arg1);

#pragma cplusplus off
void fn_801E3CD0(void *arg0, M2C_UNK *arg1);
#pragma cplusplus reset
void fn_801E3CD0(void *arg0, M2C_UNK *arg1);

#pragma cplusplus off
void fn_801E3F30(void *arg0, M2C_UNK *arg1);
#pragma cplusplus reset
void fn_801E3F30(void *arg0, M2C_UNK *arg1);

#pragma cplusplus off
M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1);
#pragma cplusplus reset
M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1);

#pragma cplusplus off
void * fn_801E40BC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801E40BC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801E40BC(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void fn_80354900(u64);
    void fn_8035F18C(s32);
    void fn_8035F19C(f32);
    void *fn_8035F4FC(void *, s32);
    void *fn_8036A7EC(void *, void *);
    void *obj;

    obj = fn_8000D760(0x98);
    if (obj != NULL) {
        obj = fn_8035F4FC(obj, arg1);
    }
    M2C_FIELD(arg0, void **, 0) = obj;
    while (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x90) != 0) {
        fn_80354900(*(u32 *) 0x800000F8 / 4 / 1000000);
    }
    obj = fn_8000D760(0x150);
    if (obj != NULL) {
        obj = fn_8036A7EC(obj, M2C_FIELD(arg0, void **, 0));
    }
    M2C_FIELD(arg0, void **, 4) = obj;
    fn_8035F18C(1);
    fn_8035F19C(9.99999975e-06f);
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_801E417C(void *arg0, s32 arg1) {
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 4);
        if (child != NULL) {
            child->v3();
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        child = M2C_FIELD(arg0, VChild **, 0);
        if (child != NULL) {
            child->v3();
            M2C_FIELD(arg0, void **, 0) = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void fn_801E4214(void *arg0);

s32 fn_801E4294(void *arg0);

s32 fn_801E42BC(s32 *arg0, void *arg1);

void fn_801E4364(s32 *arg0, void *arg1);

void * fn_801E4380(void *arg0,s32 arg1);

#pragma dont_inline on
void * fn_801E45C4(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on

extern "C" void fn_801ECAA8(void *);
extern "C" void fn_801EACFC(void *);
extern "C" void *fn_801ED068(void *, void *);
extern "C" void *fn_801F0194(void *, void *);
extern "C" void *fn_801E234C(void *, s32);
extern "C" void *fn_803696A4(void *);
extern "C" void *fn_8000D760(s32);
extern "C" M2C_UNK fn_800179FC(void *, void *, ...);
extern "C" void fn_801E0F4C(void *);
extern "C" s32 fn_801EEED8(s32);
extern "C" s32 fn_801EEC38(s32);
extern "C" s32 fn_801EEBE0(void*);
extern "C" s32 fn_801EEE80(void*);
extern "C" u32 fn_801EED40(void*);
extern "C" void fn_801F03B8(void*);
extern "C" void fn_801EAEB8(void*);
extern "C" void fn_801EC150(void*);
extern "C" s32 fn_801EEED8(s32);
extern "C" s32 fn_801EEC38(s32);
extern "C" s32 fn_801EEBE0(void*);
extern "C" s32 fn_801EEE80(void*);
extern "C" u32 fn_801EED40(void*);
extern "C" void fn_801F03B8(void*);
extern "C" void fn_801EAEB8(void*);
extern "C" void fn_801EC150(void*);
extern "C" s32 fn_801F0300(void*);
extern "C" s32 fn_801ECC70(void*);
extern "C" void fn_801F05E8(void*,s32,s32);
extern "C" s32 fn_801F0350(void*);
extern "C" void fn_801EB190(void*);
extern "C" s32 fn_801F4FE8(void*,s32);
extern "C" void fn_801F07CC(void*);
extern "C" s32 fn_801E6648(void*,s32,s32);
extern "C" void fn_801ECFA4(s32);
extern "C" void fn_801EC6F0(void*);
extern "C" M2C_UNK fn_801F0420(s32);
extern "C" s32 fn_801F0328(void*);
extern "C" void fn_801EB238(void*);
extern "C" void fn_801EB0B4(void*);
extern "C" s32 fn_80095D1C(s32);
extern "C" M2C_UNK fn_800943B0(s32,s32,s32*);
extern "C" void fn_801FB8AC(void*);
extern "C" void fn_801FB838(void*,s32,s32);
extern "C" s32 fn_801F1B68(void*,s32);
extern "C" void fn_801ECFD0(void*);
extern "C" s32 fn_801EBEFC(void*);
extern "C" void fn_801E7A54(s32);
extern "C" s32 fn_801FB884(void*);
extern "C" s32 fn_801EF58C(void*,s32);
extern "C" void fn_801F1BCC(s32,s32,s32);
extern "C" void fn_801EB3C4(void*);

extern "C" s32 fn_801F53F0(void*);
extern "C" void fn_801EC22C(void*);
extern "C" void fn_801EC4A0(void*);
extern "C" void fn_801ECC68(void);
extern "C" s32 fn_8008E124(void);
extern "C" void fn_801EB7A4(void*);
extern "C" s32 fn_802065C0(void*);
extern "C" s32 fn_800DB500(void);
extern "C" void fn_80094904(void*,void*,s32);
extern "C" M2C_UNK fn_80094348(s32,s32);
extern "C" void *fn_800E22D4(void*,void*);
extern "C" void *fn_800BFEDC(void*,s32,s32,s32);
extern "C" void fn_800BFF78(void*,f32);
extern "C" s32 fn_800081A4(void);
extern "C" s32 fn_800116AC(void);
extern "C" void *fn_800DA24C(void*,void*,s32,s32,s32);
extern "C" s32 fn_800DB4EC(void*);
extern "C" void fn_801EBCCC(void*);

#pragma opt_common_subs off
extern "C" void fn_801E4890(void *arg0);
#pragma opt_common_subs reset

#pragma dont_inline reset
extern "C" s32 fn_8001787C(s32);
extern "C" void *fn_801EE264(void *, void *, s32);
extern "C" void fn_801E5770(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_801EC764(void*,s32);
#pragma use_lmw_stmw on
extern "C" void fn_801E5834(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);
#pragma use_lmw_stmw reset

#pragma cplusplus off

void fn_801E59C8(void *arg0);

void fn_801E5A14(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E5A64(void *arg0);

#pragma dont_inline on
s32 fn_801E5A6C(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_801E5A74(SlotOwner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5DB8(SlotOwner *arg0, s32 arg1);
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5E24(void *arg0);
#pragma cplusplus off

void fn_801E5EA8(void *arg0, s8 *arg1);

void fn_801E5F5C(void *arg0, s8 *arg1);

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_801E6010(void *arg0, s8 *arg1);
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_801E6178(void *arg0);

void fn_801E6180(void *arg0);

void fn_801E6188(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E6190(void *arg0);
#pragma dont_inline off

s32 fn_801E6198(void *arg0);

s32 fn_801E61AC(void *arg0);

M2C_UNK fn_801E61B4(void *arg0);

void * fn_801E61BC(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_801E61C4(void *arg0,void *arg1);
#pragma pop
void fn_801E64AC(void *arg0);

void fn_801E6580(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2);
#pragma dont_inline on
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
s32 fn_801E6820(s32 arg0);
#pragma dont_inline off

void fn_801E68A0(s32 arg0, M2C_UNK *arg1);

s32 fn_801E68F8(void);

s32 fn_801E692C(void *arg0);

void * fn_801E6934(struct { u8 pad[0xFC]; u8 unkFC[0x36][0x10]; } *arg0, s32 arg1);

s32 fn_801E6954(s32 arg0, s32 arg1);

s32 fn_801E6964(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1);

s32 fn_801E69EC(void *arg0);

s32 fn_801E69F4(s32 arg0);

void * fn_801E6A28(void *arg0, s32 arg1);

s32 fn_801E6A6C(s32 arg0);

s32 fn_801E6A74(void *arg0);

s32 fn_801E6AE8(void *arg0);

#pragma push
#pragma cplusplus on
extern const s32 lbl_803C5C98[6];
extern const u8 lbl_803C5CB0[0x60];
extern const u8 lbl_803C5D10[0x60];
extern const u8 lbl_803C5D70[0x360];
extern const u32 lbl_803C60D0[4][4];
extern const u32 lbl_803C6110[7][4];
extern const u32 lbl_803C6180[6][4];
extern const u32 lbl_803C61E0[11][4];
extern const u32 lbl_803C6290[4];
extern const u32 lbl_803C62A0[6][4];
#pragma pop

#pragma push
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3);
#pragma pop

s32 fn_801E7994(void *arg0);

s32 fn_801E79A8(void *arg0);

s32 fn_801E79CC(void *arg0);

s32 fn_801E79E0(void *arg0);

#pragma dont_inline on
s32 fn_801E7A04(void *arg0);

void fn_801E7A54(s32 arg0);

#pragma dont_inline off
void fn_801E7A70(void *arg0);

s32 fn_801E7A78(void *arg0);

s32 fn_801E7A80(void *arg0);

u32 fn_801E7A9C(void *arg0);

s32 fn_801E7ABC(void *arg0);

s32 fn_801E7AD8(void *arg0);

s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_801E7B80(void *arg0);

#pragma dont_inline on
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2);
s32 fn_801E7EE8(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1, void *arg2);

s32 fn_801E7FD8(void *arg0, s32 arg1);

void fn_801E8040(s32 arg0, s32 arg1, s32 arg2);

void fn_801E80CC(void *arg0);

#pragma dont_inline on
s32 fn_801E8128(void *arg0, s32 arg1);

extern s32 fn_801F1B7C();
#pragma cplusplus on
#pragma dont_inline on
#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma opt_common_subs off
extern "C" void fn_801E8588(void *arg0,void *arg1);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_801E8A24(s32 arg0, s32 arg1);

s32 fn_801E8A34(s32 arg0, s32 arg1);

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline on
u32 fn_801E8A44(void *arg0);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_801E8D98(void *arg0);
#pragma dont_inline on

#pragma push
#pragma dont_inline on
void fn_801E8F64(void *arg0, f32 *arg1);

#pragma dont_inline on
void fn_801E9030(void *arg0);
#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,s32);
extern "C" M2C_UNK fn_8000CD34(s32,s32,s32);
extern "C" void fn_801E916C(void *arg0);
#pragma cplusplus on
extern "C" void fn_801E92A8(void *arg0);
#pragma cplusplus reset

#pragma pop
void fn_801E9400(void *arg0, s32 arg1, s32 arg2);

s32 fn_801E9438(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E944C(void *arg0);

s32 fn_801E9508(void *arg0);

s32 fn_801E95D0(void *arg0);

#pragma dont_inline off
void fn_801E9698(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_801E96A0(void *arg0);

void fn_801E96B8(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void fn_801E9850(void *arg0, f32 *arg1);
#pragma dont_inline off

#pragma use_lmw_stmw on
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
void fn_801E99AC(void *arg0, void *arg1, s32 arg2);
#pragma dont_inline reset
void fn_801E9B14(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

void fn_801E9B78(void *arg0);

void fn_801E9BBC(void *arg0);

#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2);
#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off
void fn_801EA510(void *arg0);
#pragma pop

#pragma dont_inline on
void fn_801EAC8C(void *arg0);

void fn_801EACFC(void *arg0);

void fn_801EAEB8(void *arg0);
#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 fn_801E9438(void *, s32);
extern "C" void *fn_801F0698(void *);
extern "C" void *fn_801FB044(void *, void *, void *, s32, s32);
extern "C" void *fn_801F11C8(void *, void *, void *, s32);
extern "C" void fn_801EB0B4(void *arg0);
#pragma cplusplus off

#pragma dont_inline off

#pragma use_lmw_stmw on
void fn_801EB190(void *arg0);

#pragma push
#pragma dont_inline on
void fn_801EB238(void *arg0);
#pragma pop

void fn_801EB34C(void *arg0);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_801EB3C4(void *arg0);
#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
void fn_801EB7A4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801F531C(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EBB88(void *arg0);

#pragma cplusplus on
extern "C" void fn_801EAC8C(void*);
extern "C" M2C_UNK fn_80010E90(void*,s32);
#pragma cplusplus on
extern "C" void fn_801EBCCC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off
#pragma use_lmw_stmw reset

s32 fn_801EBE6C(void *arg0);

s32 fn_801EBEFC(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_801EC004(void *arg0);

extern "C" M2C_UNK fn_801F4F70(void *, s32, s32);
extern "C" void fn_801EC084(void *arg0);

extern "C" void fn_801EC150(void *arg0);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EC22C(void *arg0);

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 fn_800BF544(void *);
extern "C" void fn_800BF4E8(void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_801ECA0C(void *);
#pragma dont_inline on
extern "C" void fn_801EC4A0(void *arg0);

#pragma cplusplus off

#pragma dont_inline on
void fn_801EC6F0(void *arg0);
#pragma opt_common_subs off
M2C_UNK fn_801EC764(void *arg0, s32 arg1);
#pragma opt_common_subs reset
f32 fn_801EC7DC(void *arg0);

#pragma dont_inline on
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2);
#pragma dont_inline reset
void fn_801ECA0C(void *arg0);

#pragma use_lmw_stmw off
void fn_801ECAA8(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

void fn_801ECC68(void);

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801ECC70(void *arg0);
#pragma pop

void fn_801ECF10(void *arg0, s32 arg1);

s32 fn_801ECF74(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_801ECFA4(s32 arg0);
#pragma dont_inline off

void fn_801ECFD0(void *arg0);

/* ---- functions from auto/text_801E4214.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
#pragma global_optimizer on
#pragma global_optimizer on
#pragma dont_inline off
#pragma dont_inline off
#include "common.h"

#pragma push
#pragma always_inline on

#pragma pop

#pragma push
#pragma always_inline on

#pragma pop

#pragma push
#pragma always_inline on

#pragma pop

#pragma push
#pragma always_inline on

#pragma pop
#pragma cplusplus on

#pragma always_inline on

#pragma always_inline reset

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off

#pragma push
#pragma always_inline on

#pragma global_optimizer off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma global_optimizer off

#pragma dont_inline on
#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off
#pragma global_optimizer on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus off

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma global_optimizer off

#define SET(a, b, c, d, e, f) \
#undef SET
#pragma pop

#pragma cplusplus on
extern "C" void * fn_801E417C(void *arg0, s32 arg1);
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus reset
void fn_801E4214(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    s32 fn_80362980(s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E338(s32, s32, s32 *);
    extern s32 lbl_805709A0;
    
    s32 v[4];
    s32 temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80362950(lbl_805709A0);
    temp_r3 = fn_80362980(lbl_805709A0);
    v[1] = 0;
    v[0] = 0;
    v[2] = 0;
    v[3] = 0;
    *(f32 *) &v[1] = 1.0f;
    fn_8039E338(temp_r3, temp_r3, v);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 4));
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_801E4294(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 4) != 0)) {
        return 1;
    }
    return 0;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_801E42BC(s32 *arg0, void *arg1) {
    void *fn_8035F1AC(s32, s32, f32 *, s32 *);
    
    
    s32 out[4];
    f32 ray[8];
    void *hit;
    f32 height;
    f32 y;
    f32 x;
    f32 low;
    f32 z;

    height = 100.0f;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    y = M2C_FIELD(arg1, f32 *, 4);
    z = M2C_FIELD(arg1, f32 *, 8);
    x = M2C_FIELD(arg1, f32 *, 0);
    low = y - height;
    height = height + y;
    ray[0] = x;
    ray[1] = low;
    ray[2] = z;
    ray[3] = 1.0f;
    ray[4] = x;
    ray[5] = height;
    ray[6] = z;
    ray[7] = 1.0f;
    hit = fn_8035F1AC(*arg0, 0, ray, out);
    if (hit != NULL) {
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(hit, f32 *, 4);
        return M2C_FIELD(hit, s32 *, 0x28);
    }
    return -1;
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_801E4364(s32 *arg0, void *arg1) {
    M2C_UNK fn_8038DAB0(s32, void *, s32);

    if (*arg0 != 0) {
        fn_8038DAB0(*arg0 + 0x40, arg1, 4);
    }
}

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on



#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset


#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma pop

#pragma push
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline off

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus off

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

