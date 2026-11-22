/* Functions from 0x801E4380 to 0x801ED068 (incl. its static initialiser fn_801ED024, was text_801ED024.c), a part of text_801E4214.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on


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


typedef struct Block6648 { s32 a,b,c,d; } Block6648;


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
void fn_801E2520(void *arg0);
#pragma opt_common_subs reset

void fn_801E2960(void *arg0);

#pragma dont_inline reset

void fn_801E2980(void *arg0, s32 arg1);

void fn_801E2990(void *arg0, s32 arg1);

void fn_801E2998(s32 arg0, s32 arg1);

void fn_801E29A8(void *arg0, s32 arg1, s32 arg2);

void fn_801E29F0(s32 arg0, s32 arg1);

s32 fn_801E2A00(void *arg0);

void fn_801E2A08(void *arg0, s32 arg1, s32 arg2);

void fn_801E2A58(void *arg0);

#pragma dont_inline on
void fn_801E2A64(void *arg0);
#pragma dont_inline reset

void fn_801E2B7C(void *arg0);

void fn_801E2CC8(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_801E2D8C(void *arg0, s32 arg1);
#define SET(a, b, c, d, e, f) \
#undef SET
#pragma pop
void fn_801E3710(void *arg0, M2C_UNK *arg1);

void fn_801E3944(void *arg0, M2C_UNK *arg1);

void fn_801E3BB4(void *arg0, s32 *arg1);

void fn_801E3CD0(void *arg0, M2C_UNK *arg1);

void fn_801E3F30(void *arg0, M2C_UNK *arg1);

M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1);

void * fn_801E40BC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_801E417C(void *arg0, s32 arg1);
#pragma cplusplus off

#pragma cplusplus off
void fn_801E4214(void *arg0);
#pragma cplusplus reset
void fn_801E4214(void *arg0);

#pragma cplusplus off
s32 fn_801E4294(void *arg0);
#pragma cplusplus reset
s32 fn_801E4294(void *arg0);

#pragma cplusplus off
s32 fn_801E42BC(s32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801E42BC(s32 *arg0, void *arg1);

#pragma cplusplus off
void fn_801E4364(s32 *arg0, void *arg1);
#pragma cplusplus reset
void fn_801E4364(s32 *arg0, void *arg1);

/* .sdata2 objects of this file's command table lbl_80408858 ({3, "load", PTMF}, {0, "", PTMF}; still in the
   auto .data): they sit between the 100.0f and 12.0f literals of the pool, so they are defined here. */
#pragma cplusplus off
#pragma push
#pragma force_active on
const char lbl_805741E8[5] = "load";
const u32 lbl_805741F0 = 0;
#pragma pop
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801E4380(void *arg0,s32 arg1);
#pragma cplusplus reset
/* command table: {id, name, pointer to member function (patched by the static initializer fn_801ED024)} */
typedef struct Cmd801E4380 { s32 id; const char *name; s32 ptmf[3]; } Cmd801E4380;
Cmd801E4380 lbl_80408858[2] = {
    { 3, lbl_805741E8, { 0, 0, 0 } },
    { 0, (const char *)&lbl_805741F0, { 0, 0, 0 } }
};  /* 0x80408858 size 0x28 */

extern void *lbl_80408900[16];

#pragma cplusplus off
void * fn_801E4380(void *arg0,s32 arg1);
#pragma cplusplus reset
void *fn_801E4380(void *arg0,s32 arg1) {
M2C_UNK fn_80093C3C(void *,s32,s32);
void fn_801EB34C(void *); void fn_801ECFA4(s32); void fn_801EAC8C(void *); void fn_8009518C(void *,void *);

s32 i;
fn_80093C3C(arg0,arg1,0x1014);
M2C_FIELD(arg0,void **,0x10)=lbl_80408900;
M2C_FIELD(arg0,s32 *,0x4F8)=0;
M2C_FIELD(arg0,s32 *,0x4FC)=0;
M2C_FIELD(arg0,s32 *,0)=0x4F434D41;
M2C_FIELD(arg0,s32 *,0xA0)=0;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=0;
M2C_FIELD(arg0,s32 *,0xAC)=0;
M2C_FIELD(arg0,s32 *,0xB0)=0;
M2C_FIELD(arg0,s32 *,0xB4)=0;
M2C_FIELD(arg0,s32 *,0x94)=0;
M2C_FIELD(arg0,s32 *,0x98)=0;
M2C_FIELD(arg0,s32 *,0x9C)=0;
M2C_FIELD(arg0,s32 *,0xD4)=0;
M2C_FIELD(arg0,s32 *,0xE4)=0;
M2C_FIELD(arg0,s32 *,0xE8)=0;
M2C_FIELD(arg0,s32 *,0xF4)=0;
M2C_FIELD(arg0,s32 *,0xB8)=0;
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0x500)=0;
M2C_FIELD(arg0,s32 *,0x504)=0;
M2C_FIELD(arg0,s32 *,0x560)=0;
M2C_FIELD(arg0,s32 *,0x538)=0;
M2C_FIELD(arg0,s32 *,0x514)=0;
M2C_FIELD(arg0,s32 *,0xBC)=0;
M2C_FIELD(arg0,s32 *,0xC0)=0;
M2C_FIELD(arg0,s32 *,0xC8)=0;
M2C_FIELD(arg0,s32 *,0xCC)=0;
M2C_FIELD(arg0,s32 *,0xD0)=0;
M2C_FIELD(arg0,s32 *,0x524)=0;
M2C_FIELD(arg0,s32 *,0x528)=0;
M2C_FIELD(arg0,s32 *,0x518)=-1; M2C_FIELD(arg0,s32 *,0x52C)=-1; M2C_FIELD(arg0,s32 *,0x534)=-1;
M2C_FIELD(arg0,s32 *,0x51C)=0; M2C_FIELD(arg0,s32 *,0x558)=0;
fn_801EB34C(arg0);
M2C_FIELD(arg0,s32 *,0xEC)=0; M2C_FIELD(arg0,s32 *,0xF0)=0; M2C_FIELD(arg0,s32 *,0xF8)=-1;
fn_801ECFA4((s32)arg0);
for(i=0;i<54;i++) { M2C_FIELD((u8 *)arg0+i*16,s32 *,0xFC)=0; M2C_FIELD((u8 *)arg0+i*16,s32 *,0x100)=0; }
M2C_FIELD(arg0,s32 *,0xD8)=0; M2C_FIELD(arg0,s32 *,0xDC)=0; M2C_FIELD(arg0,s32 *,0xE0)=0;
fn_801EAC8C(arg0); fn_8009518C(arg0,lbl_80408858); return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void * fn_801E45C4(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801E45C4(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801E45C4(void *arg0, s32 arg1) {

M2C_UNK fn_80010E90(void*,s32);
M2C_UNK fn_80017884(void*);
M2C_UNK fn_80093D04(void*,s32);
s32 fn_800A6B60(void);
s32 fn_800A3CB4(s32,s32);
M2C_UNK fn_800A3CDC(s32,s32);
void fn_801EBCCC(void*);
void fn_801EC004(void*);
s32 handle;
void *p;
void *sub;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_80408900;
M2C_FIELD(arg0,s32*,0x488)=0;
p=fn_801E61BC(arg0);
if(p) fn_801E0FB0(p);
handle=M2C_FIELD(arg0,s32*,0x464);
if(handle) { if(fn_800A3CB4(fn_800A6B60(),handle)) fn_800A3CDC(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x464)); }
fn_801EBCCC(arg0);
if(M2C_FIELD(arg0,s32*,0xF4)) {fn_80010E90(M2C_FIELD(arg0,void**,0xF4),0); M2C_FIELD(arg0,s32*,0xF4)=0;}
fn_801EC004(arg0);
p=M2C_FIELD(arg0,void**,184); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,184)=NULL;
}
p=M2C_FIELD(arg0,void**,240); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,240)=NULL;
}
p=M2C_FIELD(arg0,void**,236); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,236)=NULL;
}
p=M2C_FIELD(arg0,void**,212); if(p) {
#pragma cplusplus on
((VChild*)p)->v3();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,212)=NULL;
}
p=M2C_FIELD(arg0,void**,156); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,156)=NULL;
}
p=M2C_FIELD(arg0,void**,1376); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,1376)=NULL;
}
p=M2C_FIELD(arg0,void**,200); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,200)=NULL;
}
p=M2C_FIELD(arg0,void**,208); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,208)=NULL;
}
p=M2C_FIELD(arg0,void**,180); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,180)=NULL;
}
p=M2C_FIELD(arg0,void**,176); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,176)=NULL;
}
p=M2C_FIELD(arg0,void**,172); if(p) {
#pragma cplusplus on
((VChild*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,172)=NULL;
}
sub=(u8*)arg0+0x45C;
if(sub) {
if((s32)sub+0xA0) {p=M2C_FIELD(sub,void**,0xA0); if(p) {s32 count=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=count;if(count==0)fn_8037D0E8(p,0);}}
if((s32)sub+0x9C) {p=M2C_FIELD(sub,void**,0x9C); if(p) {s32 count=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=count;if(count==0)fn_8037D0E8(p,0);}}
}
fn_80093D04(arg0,0);
if(arg1>0)fn_80017884(arg0);
}
return arg0;
#pragma dont_inline reset
#pragma cplusplus on
}

extern const Block6648 lbl_803C6300;
extern const Block6648 lbl_803C6310;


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
extern "C" M2C_UNK fn_801F0420(s32, s32);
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

/* fn_801E4890: the callee-saved registers follow the variables' webs: the per-case loop counters / temporaries are
   block-local (declared in case order, so they are numbered below the function-level slot/rec/i/p), case 1 reads
   through `obj`, case 3 keeps the EEC38 result in `p` and case 29 its flag in `p` with the object in `obj`
   (clone webs of p colour before those of obj). */
#pragma opt_common_subs off
extern "C" void fn_801E4890(void *arg0) {
    
    
    void *ctx;
    void *p;
    void *obj;
    u8 *slot;
    u8 *rec;
    s32 n;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x500) >= 0xE) fn_801ECAA8(arg0);
    fn_801EACFC(arg0);
    switch (M2C_FIELD(arg0, u32 *, 0x500)) {
    default: M2C_FIELD(arg0,u32*,4)|=0x40000000;break;
    case 0:
        p = (void *)fn_8001787C(0x50);
        if (p) p = fn_801ED068(p, arg0);
        M2C_FIELD(arg0, void **, 0x560) = p;
        p = (void *)fn_8001787C(0x4C);
        if (p) p = fn_801F0194(p, arg0);
        M2C_FIELD(arg0, void **, 0xB4) = p;
        p = (void *)fn_8001787C(0xA0);
        if (p) p = fn_801E234C(p, (s32)arg0);
        M2C_FIELD(arg0, void **, 0xAC) = p;
        p = fn_8000D760(0x98);
        if (p) p = fn_803696A4(p);
        M2C_FIELD(arg0, void **, 0xEC) = p;
        p = fn_8000D760(0x98);
        if (p) p = fn_803696A4(p);
        M2C_FIELD(arg0, void **, 0xF0) = p;
        if (!M2C_FIELD(arg0, void **, 0x560) || !M2C_FIELD(arg0, void **, 0xB4) || !M2C_FIELD(arg0, void **, 0xAC) || !M2C_FIELD(arg0, void **, 0xEC) || !p) {
            fn_800179FC(arg0, "[AMV] AMConductor Error (_PHASE_INIT)");
            goto failure;
        }
        M2C_FIELD(arg0, s32 *, 0x55C) = 0;
        M2C_FIELD(arg0, s32 *, 0x500) = 1;
        break;
    case 1:
        if (fn_801E9438(arg0, 0x19)) {
            M2C_FIELD(arg0, s32 *, 0x500) = 3;
            break;
        }
        obj = M2C_FIELD(arg0, void **, 0xB0);
        if (!obj || !(M2C_FIELD(obj, u32 *, 4) & 0x20000000)) break;
        fn_801E0F4C(fn_801E61BC(arg0));
        fn_801E9400(arg0, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x500) = 3;
    case 3:
        if (!(M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),u32*,4)&0x20000000)) break;
        if(fn_801E9438(arg0,7)) {
            void *ctx;
            ctx=fn_801E61BC(arg0);
            if(!fn_801E0EAC(ctx)) break;
            fn_801E0EC4(ctx,fn_801EEED8(M2C_FIELD(arg0,s32*,0xB0)));
            p=(void*)fn_801EEC38(M2C_FIELD(arg0,s32*,0xB0));
            fn_801E0A14(ctx,fn_801EEBE0(M2C_FIELD(arg0,void**,0xB0)),(s32)p);
            M2C_FIELD(arg0,s32*,0x538)=fn_801EEE80(M2C_FIELD(arg0,void**,0xB0));
            if(fn_801EED40(M2C_FIELD(arg0,void**,0xB0))==0x7A90F)
                fn_8001788C(arg0,"[AMV] EVE Version Agree. [%d]",0x7A90F);
            else fn_800179FC(arg0,"[AMV] EVE Version Disagree. K[%d] D[%d]",0x7A90F,fn_801EED40(M2C_FIELD(arg0,void**,0xB0)));
        }
        fn_801F03B8(M2C_FIELD(arg0,void**,0xB4));
        fn_801EAEB8(arg0);
        fn_801EC150(arg0);
        M2C_FIELD(arg0,s32*,0x500)=4;

case 4:
 if(!fn_801F0300(M2C_FIELD(arg0,void**,0xB4))) break;
 fn_8001788C(arg0,"[AMV] Init File Read.");
 if(!fn_801ECC70(arg0)) break;
 for(slot=(u8*)arg0,rec=(u8*)arg0,i=0;i<3;i++,slot+=4,rec+=36) if(!M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)!=-1) fn_801F05E8(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(rec,s32*,0x48C),i);
 M2C_FIELD(arg0,s32*,0x500)=5;
case 5:
 if(!fn_801F0350(M2C_FIELD(arg0,void**,0xB4))) break;
 fn_801EB190(arg0); M2C_FIELD(arg0,s32*,0x500)=6;
case 6: { u8 *slot; s32 i;
 for(slot=(u8*)arg0,i=0;i<3;i++,slot+=4) if(M2C_FIELD(slot,void**,0xA0)&&!fn_801F4FE8(M2C_FIELD(slot,void**,0xA0),0)) return;
 fn_801F07CC(M2C_FIELD(arg0,void**,0xB4)); fn_801E6648(arg0,M2C_FIELD(arg0,s32*,0x468),1); fn_8001788C(arg0,"[AMV] Default Puppet Ready."); break;
}
case 7: { s32 i;
 fn_801ECFA4((s32)arg0); fn_801EC6F0(arg0);
 for(slot=(u8*)arg0,rec=(u8*)arg0,i=0;i<3;i++,slot+=4,rec+=36) if(M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)==-1) {p=M2C_FIELD(slot,void**,0xA0);if(p) {((VChild*)p)->destroy();M2C_FIELD(slot,void**,0xA0)=0;}}
 if(fn_801E9438(arg0,4)) {if(fn_801E9438(arg0,17)) fn_801E9400(arg0,17,0);break;}
 fn_801E9400(arg0,0,0);
 if(fn_801E9438(arg0,13)) {((void(*)(void*,s32))fn_801F0420)(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(arg0,s32*,0x468));}
 M2C_FIELD(arg0,s32*,0x500)=8;break; }
case 8:
 M2C_FIELD(arg0,s32*,0x500)=8;
 if(!fn_801F0328(M2C_FIELD(arg0,void**,0xB4))) break;
 if(M2C_FIELD(arg0,s32*,0x468)==6) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);fn_801EBB88(arg0);}
 fn_801EB0B4(arg0);
 if(M2C_FIELD(arg0,s32*,0x468)!=6) {p=(void*)fn_80095D1C(0x120);if(M2C_FIELD(arg0,s32*,0x518)>=0&&p) {s32 a=M2C_FIELD(arg0,s32*,0x518);fn_800943B0((s32)p,0x1201000,&a);}}
 M2C_FIELD(arg0,s32*,0x500)=9;
case 9: { s32 n;
 if(M2C_FIELD(arg0,s32*,0x468)==6) {
 if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,4)&0x20000000)) break;
 p=(void*)fn_80095D1C(0x120);if(M2C_FIELD(arg0,s32*,0x518)>=0&&p) {s32 b=M2C_FIELD(arg0,s32*,0x518);fn_800943B0((s32)p,0x1201000,&b);}
 fn_801FB8AC(M2C_FIELD(arg0,void**,0x94));M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,0x18)&=0xF10F7FFF;fn_801FB838(M2C_FIELD(arg0,void**,0x94),6,1);M2C_FIELD(arg0,s32*,0x500)=13;break;
 }
 if(M2C_FIELD(arg0,void**,0x9C)) {if(!fn_801F1B68(M2C_FIELD(arg0,void**,0x9C),0)) break;if(fn_801E9438(arg0,21)) break;fn_801ECFD0(arg0);}
 else if(!fn_801F1B68(M2C_FIELD(arg0,void**,0x98),0)) break;
 if(fn_801EBEFC(arg0)==1U) fn_8001788C(arg0,"[AMV] Create Glare Work.");else fn_800179FC(arg0,"[AMV] Create Glare Work Failed.");
 for(slot=(u8*)arg0,rec=(u8*)arg0,n=0;n<3;n++,slot+=4,rec+=36) if(!M2C_FIELD(slot,void**,0xA0)&&M2C_FIELD(rec,s32*,0x48C)!=-1) fn_801F05E8(M2C_FIELD(arg0,void**,0xB4),M2C_FIELD(rec,s32*,0x48C),n);
 if(!M2C_FIELD(arg0,void**,0x94)) {if(fn_801E9438(arg0,17)) fn_801E7A54((s32)arg0);else fn_801EB238(arg0);}
 M2C_FIELD(arg0,s32*,0x500)=11;break; }
case 10:
 if(fn_801E9438(arg0,21)) break;
 if(!M2C_FIELD(arg0,void**,0x94)) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);else fn_801E7A54((s32)arg0);}
 M2C_FIELD(arg0,s32*,0x500)=11;break;
case 11:
 if(!fn_801F0350(M2C_FIELD(arg0,void**,0xB4))) break;
 if(fn_801E9438(arg0,21)) break;
 if(M2C_FIELD(arg0,void**,0x94)) {
 if(M2C_FIELD(arg0,s32*,0x468)!=6&&!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)&&!fn_801E9438(arg0,19)) {
 if(!fn_801FB884(M2C_FIELD(arg0,void**,0x94))) break;
 }
 fn_801E9400(arg0,19,0);
 if(!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)) {fn_801EB238(arg0);}
 }
 fn_801EC084(arg0);
 fn_801EBB88(arg0);
 if(M2C_FIELD(arg0,void**,0x9C)) {M2C_FIELD(arg0,void**,0x98)=M2C_FIELD(arg0,void**,0x9C);M2C_FIELD(arg0,void**,0x9C)=0;}
 M2C_FIELD(arg0,s32*,0x51C)=0;
 if(fn_801E9438(arg0,7)&&M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1B4)==4) {
 M2C_FIELD(arg0,s32*,0x51C)=fn_801EF58C(M2C_FIELD(arg0,void**,0xB0),fn_801E0B18(fn_801E61BC(arg0)));
 if((M2C_FIELD(arg0,s32*,0x51C)&1)||fn_801E9438(arg0,26)) fn_801F1BCC(M2C_FIELD(arg0,s32*,0x98),0,0x3F2);else fn_801F1C08(M2C_FIELD(arg0,void**,0x98),0,0x3F2);
 if((M2C_FIELD(arg0,s32*,0x51C)&2)||fn_801E9438(arg0,27)) fn_801F1BCC(M2C_FIELD(arg0,s32*,0x98),0,0x3F3);else fn_801F1C08(M2C_FIELD(arg0,void**,0x98),0,0x3F3);
 }
 fn_801EB190(arg0);M2C_FIELD(arg0,s32*,0x500)=12;break;
case 12: { s32 n;
 for(slot=(u8*)arg0,n=0;n<3;n++,slot+=4) if(M2C_FIELD(slot,void**,0xA0)&&!fn_801F4FE8(M2C_FIELD(slot,void**,0xA0),0)) return;
 fn_801F07CC(M2C_FIELD(arg0,void**,0xB4));M2C_FIELD(arg0,s32*,0x500)=13;break; }
case 13:
 fn_801EB3C4(arg0);
 if(fn_801E9438(arg0,17)&&M2C_FIELD(arg0,s32*,0x464)) {
 if(M2C_FIELD(arg0,s32*,0x47C)==6) {fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);} else fn_801EC084(arg0);
 M2C_FIELD(arg0,s32*,0x500)=18;
 } else {fn_801EC150(arg0);M2C_FIELD(arg0,s32*,0x500)=15;}
 fn_801E9400(arg0,17,0);fn_801E9400(arg0,18,0);fn_801E9400(arg0,13,0);fn_801E9400(arg0,0,1);
 fn_8001788C(arg0,"[AMV] AMConductor Ready.");break;
case 14: { s32 i; 
 for(rec=(u8*)arg0,i=0;i<3;i++,rec+=4) if(M2C_FIELD(rec,void**,0xA0)&&fn_801F53F0(M2C_FIELD(rec,void**,0xA0))==4) break;
 if(M2C_FIELD(arg0,s32*,0x468)==6&&!fn_801FB884(M2C_FIELD(arg0,void**,0x94))) break;
 if(i<3) break;
 fn_801EC22C(arg0);break;
}
case 15: fn_801EC4A0(arg0);break;
case 16: goto end;
case 17: ((void(*)(void*))fn_801ECC68)(arg0);fn_801E9400(arg0,0,1);break;
case 18: { void *p;
 if(!M2C_FIELD(arg0,s32*,0x55C)||fn_8008E124()) {M2C_FIELD(arg0,s32*,0x55C)=0;fn_801EB7A4(arg0);}
 if(M2C_FIELD(arg0,s32*,0x47C)!=6) break;
 p=(void*)fn_80095D1C(0x1000);ctx=(void*)fn_80095D1C(0x1003);
 if((p&&fn_802065C0(p))||(ctx&&(M2C_FIELD(ctx,u32*,4)&0x1000))||fn_800DB500()) fn_801EC084(arg0);
 else fn_801EC150(arg0);
 break; }
case 19:
 fn_80094904(arg0,(void*)fn_80095D1C(0x1003),0x10031000);
 fn_801E1258(fn_801E61BC(arg0),1);M2C_FIELD(arg0,s32*,0x500)=20;break;
case 20:
 fn_80094348(fn_80095D1C(0x1003),2);M2C_FIELD(arg0,s32*,0x500)=21;
case 21:
 if(!(M2C_FIELD((void*)fn_80095D1C(0x1003),u32*,4)&0x1000)) break;
 fn_801EC084(arg0);M2C_FIELD(arg0,s32*,0x500)=22;break;
case 22:
 if(M2C_FIELD((void*)fn_80095D1C(0x1003),s32*,0x5C)==2) break;
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 23:
 fn_801E1258(fn_801E61BC(arg0),1);
 p=(void*)fn_8001787C(0x544);if(p) p=fn_800E22D4(p,arg0);M2C_FIELD(arg0,void**,0xC4)=p;
 {s32 c=1;fn_800943B0((s32)p,0x20001000,&c);}
 M2C_FIELD(arg0,s32*,0x500)=24;break;
case 24: { s32 n;
 n=fn_800C136C();p=(void*)fn_8001787C(0x84);if(p) p=fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF);
 fn_800BFF78(p,12.0f);fn_800C124C((void*)n,p);fn_800C1188((void*)n,1);fn_800C11A4((void*)n);M2C_FIELD(arg0,s32*,0x500)=25; }
case 25:
 if(fn_800C11D4((void*)fn_800C136C())) break;
 fn_801EC084(arg0);fn_80094348(M2C_FIELD(arg0,s32*,0xC4),0x20001001);M2C_FIELD(arg0,s32*,0x500)=26;
case 26:
 p=M2C_FIELD(arg0,void**,0xC4);if(M2C_FIELD(p,u32*,4)&0x80000000) break;
 if(p) {((VChild*)p)->destroy();M2C_FIELD(arg0,void**,0xC4)=0;}
 M2C_FIELD(arg0,s32*,0x500)=27;
case 27: { s32 n;
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);
 n=fn_800C136C();p=(void*)fn_8001787C(0x84);if(p) p=fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF);
 fn_800BFF78(p,12.0f);fn_800C124C((void*)n,p);fn_800C11A4((void*)n);fn_800C11BC((void*)n);M2C_FIELD(arg0,s32*,0x500)=28;break; }
case 28:
 if(fn_800C11D4((void*)fn_800C136C())) break;
 M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 29:
 if(!M2C_FIELD(arg0,void**,0xB8)) {obj=(void*)fn_8001787C(0xCC);if(obj) {p=(void*)(fn_800081A4()==0);obj=fn_800DA24C(obj,arg0,fn_800116AC(),1,(s32)p);}M2C_FIELD(arg0,void**,0xB8)=obj;}
 if(!M2C_FIELD(arg0,void**,0xB8)||!fn_800DB4EC(M2C_FIELD(arg0,void**,0xB8))) break;
 fn_801EC084(arg0);M2C_FIELD(arg0,s32*,0x500)=30;break;
case 30:
 p=M2C_FIELD(arg0,void**,0xB8);if(!(M2C_FIELD(p,u32*,4)&0x08000000)) break;
 ((VChild*)p)->destroy();M2C_FIELD(arg0,void**,0xB8)=0;
 fn_801EC150(arg0);M2C_FIELD(arg0,s32*,0x500)=M2C_FIELD(arg0,s32*,0x504);break;
case 31:
 fn_801ECAA8(arg0);fn_801EBCCC(arg0);fn_801ECFD0(arg0);M2C_FIELD(arg0,s32*,0x45C)=-1;
 fn_801E9400(arg0,1,0);fn_801E9400(arg0,8,1);fn_801E0FB0(fn_801E61BC(arg0));M2C_FIELD(arg0,s32*,0x500)=1;break;
    }
return;
failure:
 M2C_FIELD(arg0,s32*,0x500)=-1;M2C_FIELD(arg0,u32*,4)|=0x40000000;
end:;
}
#pragma opt_common_subs reset

#pragma dont_inline reset
extern "C" s32 fn_8001787C(s32);
extern "C" void *fn_801EE264(void *, void *, s32);
extern "C" void fn_801E5770(void *arg0, s32 arg1, s32 arg2) {
    VChild *child;
    void *obj;

    child = M2C_FIELD(arg0, VChild **, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x460) = arg1;
    M2C_FIELD(arg0, s32 *, 0x45C) = arg2;
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    obj = (void *) fn_8001787C(0x68);
    if (obj != NULL) {
        obj = fn_801EE264(obj, arg0, M2C_FIELD(arg0, s32 *, 0x45C));
    }
    M2C_FIELD(arg0, void **, 0xB0) = obj;
    M2C_FIELD(arg0, u32 *, 0x18) &= 0xFF0FFFFF;
    fn_801E9400(arg0, 0xD, 1);
    fn_801E9400(arg0, 7, 1);
    fn_801E9400(arg0, 8, 0);
    M2C_FIELD(arg0, s32 *, 0x500) = 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801EC764(void*,s32);
#pragma use_lmw_stmw on
extern "C" void fn_801E5834(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
u32 type;
if(M2C_FIELD(arg0,s32*,0xB0)==0) {
M2C_FIELD(arg0,u32*,0x18)&=0xFF0FFFFF;
fn_801E9400(arg0,13,1);fn_801E9400(arg0,7,0);fn_801E9400(arg0,11,0);fn_801E9400(arg0,8,0);
type=arg1/100-1;M2C_FIELD(arg0,u32*,0x468)=type;
if(type>6) {M2C_FIELD(arg0,s32*,0x500)=-1;return;}
M2C_FIELD(arg0,s32*,0x478)=arg3;fn_801EC764(arg0,-1);
if(arg4!=-1) {
M2C_FIELD(arg0,s32*,0x48C)=arg4;
M2C_FIELD(arg0,s32*,0x490)=4;
M2C_FIELD(arg0,s32*,0x494)=arg1;
M2C_FIELD(arg0,s32*,0x498)=arg2;
M2C_FIELD(arg0,u32*,0x49C)|=0x82;
if(arg7) M2C_FIELD(arg0,u32*,0x49C)|=0x400;
}
if(arg5!=-1) {
M2C_FIELD(arg0,s32*,0x4b0)=arg5;
M2C_FIELD(arg0,s32*,0x4b4)=2;
M2C_FIELD(arg0,s32*,0x4b8)=arg1;
M2C_FIELD(arg0,s32*,0x4bc)=0;
M2C_FIELD(arg0,u32*,0x4E4)|=2;
}
if(arg6!=-1) {
M2C_FIELD(arg0,s32*,0x4d4)=arg6;
M2C_FIELD(arg0,s32*,0x4d8)=2;
M2C_FIELD(arg0,s32*,0x4dc)=arg1;
M2C_FIELD(arg0,s32*,0x4e0)=0;
M2C_FIELD(arg0,u32*,0x4E4)|=2;
}
fn_801E9400(arg0,4,1);fn_801E9400(arg0,25,1);M2C_FIELD(arg0,s32*,0x500)=3;
}}
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus off
void fn_801E59C8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E59C8(void *arg0);
#pragma cplusplus reset
void fn_801E59C8(void *arg0) {
    
    M2C_UNK fn_8001788C(void *, void *, ...);

    fn_801E9400(arg0, 4, 0);
    fn_8001788C(arg0, "[AMV] MvStart() Called.");
}

#pragma cplusplus off
void fn_801E5A14(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E5A14(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E5A14(void *arg0, s32 arg1) {
    fn_801E9400(arg0, 8, arg1);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x500) = 0x1F;
    }
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E5A64(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E5A64(void *arg0);
#pragma cplusplus reset
s32 fn_801E5A64(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 8);
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E5A6C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E5A6C(void *arg0);
#pragma cplusplus reset
s32 fn_801E5A6C(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0xB);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_801E5A74(SlotOwner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_801E7AD8(void *);
    s32 fn_801F10FC(s32);
    M2C_UNK fn_801F4F70(void *, s32, s32);
    M2C_UNK fn_801F4FFC(s32, s32, s32, s32);
    M2C_UNK fn_801F50E4(void *);
    s32 fn_801F50F0(void *);
    s32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg5 < 0) {
        for (i = 0; i < 3; i++) {
            if (arg1 == arg0->recs[i].unk0) {
                arg5 = i;
                if (arg7 < 0) {
                    arg7 = arg0->recs[i].unk10 & 0x80;
                }
                break;
            }
            if (i == 2) {
                arg5 = fn_801E7AD8(arg0);
                if (arg5 < 0) {
                    fn_800179FC(arg0, "[AMV] Can't Get PuppetID");
                    return 0;
                }
                if (arg7 < 0) {
                    arg7 = 0;
                }
            }
        }
    }
    if (arg2 == 2 || arg2 == 3) {
        for (i = 0; i < 3; i++) {
            if (arg4 == arg0->recs[i].unk0) {
                arg4 = i;
                if (arg1 == arg0->recs[i].unk0) {
                    fn_800179FC(arg0, "[AMV] Can't Set Companion MySelf");
                    return 0;
                }
                break;
            }
            if (i == 2) {
                fn_800179FC(arg0, "[AMV] Can't Find %s", fn_801F10FC(arg4));
                M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
                return 0;
            }
        }
    }
    if (arg2 == 4 || arg2 == 5) {
        fn_801E9400(arg0, 0xB, 0);
    }
    if (arg2 == 1) {
        if (arg7 == 0) {
            fn_800179FC(arg0, "[AMV] Host Puppet is Not Control Mode [0]");
            arg7 = 1;
        }
    } else if (arg7 != 0 && (arg2 == 6 || arg2 == 2 || arg2 == 3)) {
        fn_800179FC(arg0, "[AMV] Host Puppet is Not Control Mode [1]");
        arg7 = 0;
    }
    arg0->recs[arg5].unk0 = arg1;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 4) = arg2;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 8) = arg3;
    M2C_FIELD(&arg0->recs[arg5], s32 *, 0xC) = arg4;
    arg0->recs[arg5].unk10 = 0;
    if (arg7 != 0) {
        arg0->recs[arg5].unk10 |= 0x80;
    } else {
        arg0->recs[arg5].unk10 &= ~0x80;
    }
    arg0->recs[arg5].unk10 &= ~2;
    if (arg6 != 0) {
        arg0->recs[arg5].unk10 |= 0x400;
    } else {
        arg0->recs[arg5].unk10 &= ~0x400;
    }
    if (arg0->unkA0[arg5] == NULL) {
        return 1;
    }
    if (arg1 == fn_801F50F0(arg0->unkA0[arg5])) {
        fn_801F4FFC((s32)arg0->unkA0[arg5], arg2, arg4, 0);
        fn_801F50E4(arg0->unkA0[arg5]);
        fn_801F4F70(arg0->unkA0[arg5], 7, arg0->recs[arg5].unk10 & 0x80);
        fn_801F4F70(arg0->unkA0[arg5], 1, arg0->recs[arg5].unk10 & 2);
        fn_801F4F70(arg0->unkA0[arg5], 0xA, arg0->recs[arg5].unk10 & 0x400);
        return 1;
    }
    if (arg0->unkA0[arg5] != NULL) {
        ((VChild *)arg0->unkA0[arg5])->destroy();
        arg0->unkA0[arg5] = NULL;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5DB8(SlotOwner *arg0, s32 arg1) {
    arg0->recs[arg1].unk10 = 0;
    arg0->recs[arg1].unk0 = -1;
    if (arg0->unkA0[arg1] != NULL) {
        ((VChild *)arg0->unkA0[arg1])->destroy();
        arg0->unkA0[arg1] = NULL;
    }
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_801E5E24(void *arg0) {
    VChild *child;

    if (M2C_FIELD(arg0, s32 *, 0x500) > 0xD) {
        fn_801EBB88(arg0);
        child = M2C_FIELD(arg0, VChild **, 0xB0);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x500) = 1;
        fn_801E9400(arg0, 7, 0);
        fn_801E9400(arg0, 0, 0);
    }
}
#pragma cplusplus off

#pragma cplusplus off
void fn_801E5EA8(void *arg0, s8 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E5EA8(void *arg0, s8 *arg1);
#pragma cplusplus reset
void fn_801E5EA8(void *arg0, s8 *arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4F8];
        void *str;
    } *self = arg0;
    void *obj;
    void *res;
    s32 len;

    obj = self->str;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = fn_803ACD98(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

#pragma cplusplus off
void fn_801E5F5C(void *arg0, s8 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E5F5C(void *arg0, s8 *arg1);
#pragma cplusplus reset
void fn_801E5F5C(void *arg0, s8 *arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4FC];
        void *str;
    } *self = arg0;
    void *obj;
    void *res;
    s32 len;

    obj = self->str;
    if (obj != NULL) {
        if (--M2C_FIELD(obj, s32 *, 8) == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = fn_803ACD98(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 fn_801E6010(void *arg0, s8 *arg1) {
s32 fn_801E9438(void *, s32);
s32 fn_801EEF90(void *, void **);
M2C_UNK fn_8037D0E8(void *, s32);
void *fn_803ACD98(void *, s8 *, s32, s32);
s32 strlen(s8 *);
struct { void *ptr; } value;
void *copy;
String6010 *obj;
void *res;
s32 len, result, count;
value.ptr=NULL;
if(&value) { obj=(String6010*)value.ptr; if(obj) { count=obj->refs-1; obj->refs=count; if(count==0) fn_8037D0E8(obj,0); } }
if(arg1 && *arg1){
len=strlen(arg1);
if(!arg1 || len<=0) res=NULL;
else res=fn_803ACD98(&value.ptr,arg1,len,0);
value.ptr=res;
}else value.ptr=NULL;
if(fn_801E9438(arg0,7)){
obj=(String6010*)value.ptr;
if(obj) ++obj->refs;
copy=obj;
result=fn_801EEF90(M2C_FIELD(arg0,void**,0xB0),&copy);
obj=(String6010*)copy;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
return result;
}
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
return -1;
}
#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off
s32 fn_801E6178(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6178(void *arg0);
#pragma cplusplus reset
s32 fn_801E6178(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x494);
}

#pragma cplusplus off
void fn_801E6180(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E6180(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E6180(void *arg0, s32 arg1) {
    M2C_UNK fn_801F0420(s32, s32);
    fn_801F0420(M2C_FIELD(arg0, s32 *, 0xB4), arg1);
}

#pragma cplusplus off
void fn_801E6188(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E6188(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E6188(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x518) = arg1;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E6190(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6190(void *arg0);
#pragma cplusplus reset
s32 fn_801E6190(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0);
}
#pragma dont_inline off

#pragma cplusplus off
s32 fn_801E6198(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6198(void *arg0);
#pragma cplusplus reset
s32 fn_801E6198(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x12) == 0;
}

#pragma cplusplus off
s32 fn_801E61AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E61AC(void *arg0);
#pragma cplusplus reset
s32 fn_801E61AC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x47C);
}

#pragma cplusplus off
M2C_UNK fn_801E61B4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801E61B4(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801E61B4(void *arg0) {
    M2C_UNK fn_801E9438(void *, s32);
    return fn_801E9438(arg0, 0xE);
}

#pragma cplusplus off
void * fn_801E61BC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801E61BC(void *arg0);
#pragma cplusplus reset
void *fn_801E61BC(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    return (void *) fn_80095D1C(0x1013);
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801E61C4(void *arg0,void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E61C4(void *arg0,void *arg1);
#pragma cplusplus reset
void fn_801E61C4(void *arg0,void *arg1) {
s32 fn_801EBE6C(void*);
s32 fn_801E7A80(void*);
f32 fn_801EC7DC(void*);
s32 fn_801EC908(void*,f32*,s32);
s32 fn_801F4FE8(void*,s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 fn_801F530C(void*);
M2C_UNK fn_80362BB0(void*);
void fn_8035E06C(void*,s32,u32);
void fn_803632F4(void*,f32*,s32,s32,s32);
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
s32 fn_80362980(s32);
M2C_UNK fn_8039E338(s32,s32,s32*);
void fn_8039E9C0(s32,s32,s32);
void fn_8036B7C0(s32);
M2C_UNK fn_803A1010();
extern s32 lbl_805709A0;

f32 color[4],out[4],pos[4];
s32 count,transform;
f32 *v;
u8 *p;
s32 i,j,matrix,type;
f32 alpha;
if(!M2C_FIELD(arg0,s32*,0xd4))fn_801EBE6C(arg0);
if(M2C_FIELD(arg0,void**,0x98)) {
if(fn_801E7A80(arg0)==0) {
type=M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1b4);
if(type==0)goto color0;
if(type==1)goto color1;
if(type==4)goto color4;
if(type==5)goto color5;
goto colorDefault;
{
color0:color[3]=0.600000024f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color1:color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color4:color[3]=0.800000012f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;goto colorDone;
color5:color[3]=0.699999988f;color[0]=0.0500000007f;color[1]=0.0500000007f;color[2]=0.0700000003f;goto colorDone;
colorDefault:color[3]=0.699999988f;color[0]=0.140000001f;color[1]=0.140000001f;color[2]=0.140000001f;goto colorDone;
}
} else if(fn_801E7A80(arg0)==1) {
alpha=fn_801EC7DC(arg0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x1b4)==4) {
color[3]=0.829999983f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;
} else {color[3]=alpha;color[0]=0.0599999987f;color[1]=0.0799999982f;color[2]=0.100000001f;}
} else {color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.100000001f;color[2]=0.150000006f;} 
colorDone:
fn_80362BB0(arg1);M2C_FIELD(M2C_FIELD(arg1,void**,0x120),u16*,0x42)=0x82;
if(M2C_FIELD(arg0,s32*,0x468)>=4) {fn_80362BB0(arg1);fn_8035E06C(M2C_FIELD(arg1,void**,0x120),-1,0x2000000);}
fn_803632F4(arg1,color,M2C_FIELD(arg0,s32*,0xd4),0,1);
p=arg0;i=0;
do {
if(M2C_FIELD(p,void**,0xa0) && fn_801F4FE8(M2C_FIELD(p,void**,0xa0),1)) {
fn_801F52EC(M2C_FIELD(p,s32*,0xa0),(M2C_UNK*)pos);
count=fn_801EC908(arg0,out,(s32)pos);
fn_80362950(lbl_805709A0);
matrix=fn_80362980(lbl_805709A0);fn_8039E338(matrix,matrix,(s32*)pos);
transform=fn_801F530C(M2C_FIELD(p,void**,0xa0));
matrix=fn_80362980(lbl_805709A0);fn_8039E9C0(matrix,matrix,transform);
v=out;for(j=0;j<count;j++) {
fn_803A1010((s32)arg1+0x2c,(s32)v);
fn_8036B7C0(M2C_FIELD(M2C_FIELD(p,void**,0xa0),s32*,0x5c));
v+=4;
}
fn_80362968(lbl_805709A0);
}
i++;p+=4;
}while(i<3);
if(M2C_FIELD(arg0,s32*,0x468)>=4){fn_80362BB0(arg1);fn_8035E06C(M2C_FIELD(arg1,void**,0x120),0xfdffffff,0);}
}
}
#pragma pop
#pragma cplusplus off
void fn_801E64AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E64AC(void *arg0);
#pragma cplusplus reset
void fn_801E64AC(void *arg0) {
    
    
    
    s32 fn_8000FD20();
    s32 fn_8001787C(M2C_UNK);
    M2C_UNK fn_800BF478(s32, M2C_UNK);
    M2C_UNK fn_800BF484(s32);
    s32 fn_800BF600(s32, s32, s32, M2C_UNK);
    M2C_UNK fn_800BF724(s32, M2C_UNK, M2C_UNK, f32, f32, f32);
    s32 fn_800C136C();
    s32 temp_r31;
    s32 var_r30;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xC8) != 0 || (s32) M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        return;
    }
    var_r30 = fn_8001787C(0x94);
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = fn_800BF600(var_r30, fn_800C136C(), temp_r31, 0xFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r30;
    fn_800BF724(var_r30, 3, 1, 320.0f, 240.0f, 14.0f);
    fn_800BF478(M2C_FIELD(arg0, s32 *, 0xC8), 1);
    fn_800BF484(M2C_FIELD(arg0, s32 *, 0xC8));
    fn_801E9400(arg0, 9, 1);
}

#pragma cplusplus off
void fn_801E6580(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E6580(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E6580(void *arg0, s32 arg1) {
    s32 fn_8000FD20();
    s32 fn_8001787C(M2C_UNK);
    M2C_UNK fn_800BF478(s32, M2C_UNK);
    M2C_UNK fn_800BF484(s32);
    s32 fn_800C0510(s32, s32, s32, M2C_UNK);
    M2C_UNK fn_800C05D8(s32, s32, M2C_UNK, M2C_UNK);
    s32 fn_800C136C();
    s32 temp_r31;
    s32 var_r30;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xD0) != 0 || (s32) M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        return;
    }
    var_r30 = fn_8001787C(0x90);
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = fn_800C0510(var_r30, fn_800C136C(), temp_r31, 0xFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = var_r30;
    fn_800C05D8(var_r30, arg1, 0xF, 8);
    fn_800BF478(M2C_FIELD(arg0, s32 *, 0xD0), 1);
    fn_800BF484(M2C_FIELD(arg0, s32 *, 0xD0));
}

#pragma use_lmw_stmw off
#pragma cplusplus off
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_801E6648(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_801E67EC(void*,s32,s32);
s32 fn_801E6820(s32);
s32 fn_801E9438(void*,s32);
s32 fn_801F50DC(s32);
M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
#pragma dont_inline on
s32 obj;
if(arg2==0) {
if(arg1==M2C_FIELD(arg0,s32*,0x468)) return 1;
if(M2C_FIELD(arg0,s32*,0x47C)>0) {fn_801E67EC(arg0,arg1,0);return 0;}
}
fn_801E9400(arg0,13,1);
M2C_FIELD(arg0,s32*,0x500)=7;
M2C_FIELD(arg0,s32*,0x510)=M2C_FIELD(arg0,s32*,0x468);
M2C_FIELD(arg0,s32*,0x468)=arg1;
M2C_FIELD(arg0,s32*,0x50C)=-1;
fn_801E9400(arg0,0,0);
if(((fn_801E9438(arg0,20)!=0 || M2C_FIELD(arg0,s32*,0x520)==1) && M2C_FIELD(arg0,s32*,0x510)==5 && M2C_FIELD(arg0,s32*,0x468)==4) || (M2C_FIELD(arg0,s32*,0x510)==4 && M2C_FIELD(arg0,s32*,0x468)==5)) {
obj=fn_801E6820((s32)arg0);
if(obj) {
if(fn_801F50DC(obj)==1) fn_801F4FFC(obj,5,0,0);
if(M2C_FIELD(arg0,s32*,0x510)==5) {
Block6648 a=lbl_803C6300;
Block6648 b=lbl_803C6310;
fn_801E2A08(M2C_FIELD(arg0,void**,0xAC),(s32)&a,(s32)&b);
fn_801E9400(arg0,21,1);
}}}
return 1;
}
#pragma cplusplus off
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_801E67EC(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E9698(void *, s32);
    void *obj;

    obj = M2C_FIELD(arg0, void **, 0x98);
    if (obj == NULL || arg1 != M2C_FIELD(obj, s32 *, 0x1B4)) {
        M2C_FIELD(arg0, s32 *, 0x50C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x558) = arg2;
        M2C_FIELD(arg0, s32 *, 0x47C) = 3;
        fn_801E9698(arg0, 0);
    }
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E6820(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6820(s32 arg0);
#pragma cplusplus reset
s32 fn_801E6820(s32 arg0) {
    s32 fn_801F4FE8(void *, s32);
    s32 i;
    SlotOwner *self;

    self = (SlotOwner *) arg0;
    for (i = 0; i < 3; i++) {
        if ((self->unkA0[i] != 0) && (fn_801F4FE8(self->unkA0[i], 7) != 0)) {
            return (s32) self->unkA0[i];
        }
    }
    return 0;
}
#pragma dont_inline off

#pragma cplusplus off
void fn_801E68A0(s32 arg0, M2C_UNK *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E68A0(s32 arg0, M2C_UNK *arg1);
#pragma cplusplus reset
void fn_801E68A0(s32 arg0, M2C_UNK *arg1) {
    s32 fn_801E6820(s32);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    
    
    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        fn_801F52EC(temp, arg1);
        return;
    }
    M2C_FIELD(arg1, f32 *, 0) = 0.0f;
    M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 1.0f;
}

#pragma cplusplus off
s32 fn_801E68F8(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E68F8(void);
#pragma cplusplus reset
s32 fn_801E68F8(void) {
    s32 fn_801E6820();
    s32 fn_801F50F0();
    if (fn_801E6820() != 0) {
        return fn_801F50F0();
    }
    return -1;
}

#pragma cplusplus off
s32 fn_801E692C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E692C(void *arg0);
#pragma cplusplus reset
s32 fn_801E692C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

void *fn_801E6934(struct { u8 pad[0xFC]; u8 unkFC[0x36][0x10]; } *arg0, s32 arg1) {
    if (arg1 < 0x36) {
        return arg0->unkFC[arg1];
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_801E6954(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6954(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E6954(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA0);
}

s32 fn_801E6964(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1) {
    s32 fn_801F50F0(void *);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((arg0->unkA0[i] != 0) && (arg1 == fn_801F50F0(arg0->unkA0[i]))) {
            return (s32)arg0->unkA0[i];
        }
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801E69EC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E69EC(void *arg0);
#pragma cplusplus reset
s32 fn_801E69EC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xAC);
}

#pragma cplusplus off
s32 fn_801E69F4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E69F4(s32 arg0);
#pragma cplusplus reset
s32 fn_801E69F4(s32 arg0) {
    s32 fn_801E6820(s32);
    s32 fn_801F5314(s32);
    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        return fn_801F5314(temp);
    }
    return 0;
}

#pragma cplusplus off
void * fn_801E6A28(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801E6A28(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801E6A28(void *arg0, s32 arg1) {
    void *temp;

    if (arg1 != 0) {
        temp = M2C_FIELD(arg0, void **, 0x98);
        if (temp != NULL) {
            return temp;
        }
    }
    temp = M2C_FIELD(arg0, void **, 0x9C);
    if (temp != NULL) {
        return temp;
    }
    temp = M2C_FIELD(arg0, void **, 0x98);
    if (temp != NULL) {
        return temp;
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_801E6A6C(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6A6C(s32 arg0);
#pragma cplusplus reset
s32 fn_801E6A6C(s32 arg0) {
    return arg0 + 0x45C;
}

#pragma cplusplus off
s32 fn_801E6A74(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6A74(void *arg0);
#pragma cplusplus reset
s32 fn_801E6A74(void *arg0) {
    s32 fn_801EECE8(void *);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB0);
    if ((temp_r4 == NULL) || !(M2C_FIELD(temp_r4, s32 *, 4) & 0x20000000)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x468) = (s32) ((fn_801EECE8(temp_r4) / 100) - 1);
    return 1;
}

#pragma cplusplus off
s32 fn_801E6AE8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6AE8(void *arg0);
#pragma cplusplus reset
s32 fn_801E6AE8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x51C);
}

#pragma push
#pragma cplusplus on
extern const s32 lbl_803C5C98[6] = { 0x00000032, 0x0000003C, 0x0000001E, 0x0000012C, 0x00000000, 0x000000FA };
extern const u8 lbl_803C5CB0[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xD8, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x0C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803C5D10[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x58, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x8C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803C5D70[0x360] = { 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xEC, 0xCC, 0xCD, 0xBF, 0xB9, 0x99, 0x9A, 0xBE, 0xB3, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x51, 0xEB, 0x85, 0x3F, 0x54, 0x7A, 0xE1, 0x3F, 0x45, 0x1E, 0xB8, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x80, 0x00, 0x00, 0xBF, 0x4C, 0xCC, 0xCD, 0x3F, 0x5C, 0x28, 0xF6, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x80, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0x3E, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x4C, 0xCC, 0xCD, 0x3E, 0x19, 0x99, 0x9A, 0xBE, 0x19, 0x99, 0x9A, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0xBD, 0xCC, 0xCC, 0xCD, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x33, 0x33, 0x33, 0xBE, 0x99, 0x99, 0x9A, 0xBF, 0x33, 0x33, 0x33, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x4C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x40, 0x00, 0x00, 0xBF, 0x00, 0x00, 0x00, 0x3F, 0x73, 0x33, 0x33, 0x3F, 0x00, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x59, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x00, 0x00, 0x00, 0x3F, 0x1E, 0xB8, 0x52, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x26, 0x66, 0x66, 0x3F, 0x33, 0x33, 0x33, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0xCC, 0xCC, 0xCD, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x0C, 0xCC, 0xCD, 0xBF, 0xC0, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x0C, 0xCC, 0xCD, 0x3F, 0xC0, 0x00, 0x00, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xE6, 0x66, 0x66, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0x99, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x20, 0x00, 0x00, 0x3F, 0xC0, 0x00, 0x00, 0x3F, 0x33, 0x33, 0x33, 0x3E, 0xCC, 0xCC, 0xCD, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x13, 0x33, 0x33, 0xBF, 0x80, 0x00, 0x00, 0x3F, 0x66, 0x66, 0x66, 0x3F, 0x00, 0x00, 0x00, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00, 0x3F, 0x40, 0x00, 0x00, 0x3F, 0x19, 0x99, 0x9A, 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xBE, 0x19, 0x99, 0x9A, 0xBF, 0x59, 0x99, 0x9A, 0x3F, 0x26, 0x66, 0x66, 0x3E, 0xE6, 0x66, 0x66, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x0C, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0x3E, 0xB3, 0x33, 0x33, 0x3E, 0x19, 0x99, 0x9A, 0x3E, 0xCC, 0xCC, 0xCD, 0x3F, 0x80, 0x00, 0x00, 0xBF, 0xA0, 0x00, 0x00, 0xC0, 0x20, 0x00, 0x00, 0x3F, 0xC0, 0x00, 0x00 };
extern const u32 lbl_803C60D0[4][4] = { 0xC2960000, 0x42700000, 0xC2960000, 0x00000000, 0xC2960000, 0x42700000, 0x428C0000, 0x00000000, 0x42C80000, 0x420C0000, 0xC22C0000, 0x00000000, 0x43250000, 0x420C0000, 0xC2480000, 0x00000000 };
extern const u32 lbl_803C6110[7][4] = { 0xC29A0000, 0x420C0000, 0x42280000, 0x00000000, 0xC1700000, 0x420C0000, 0xC28C0000, 0x00000000, 0x41600000, 0x42200000, 0x42F00000, 0x00000000, 0x428C0000, 0x42200000, 0x41900000, 0x00000000, 0x41600000, 0x42200000, 0xC3240000, 0x00000000, 0x428C0000, 0x42200000, 0xC39B0000, 0x00000000, 0xC0A00000, 0x420C0000, 0xC39B0000, 0x00000000 };
extern const u32 lbl_803C6180[6][4] = { 0xC3700000, 0x41F00000, 0xC2480000, 0x00000000, 0xC2300000, 0x41C80000, 0x42CC0000, 0x00000000, 0xC1F00000, 0x41F00000, 0x42280000, 0x00000000, 0x42FA0000, 0x41F00000, 0x42480000, 0x00000000, 0x43070000, 0x42340000, 0xC20C0000, 0x00000000, 0xC1F00000, 0x41F00000, 0xC38C0000, 0x00000000 };
extern const u32 lbl_803C61E0[11][4] = { 0x42FA0000, 0x420C0000, 0xC2280000, 0x00000000, 0xC28C0000, 0x42200000, 0xC1400000, 0x00000000, 0x420C0000, 0x42200000, 0xC30C0000, 0x00000000, 0xC1A00000, 0x420C0000, 0xC2C80000, 0x00000000, 0xC3480000, 0x42200000, 0xC1700000, 0x00000000, 0xC31D0000, 0x41F00000, 0x41400000, 0x00000000, 0xC3370000, 0x42200000, 0x42F00000, 0x00000000, 0x433D0000, 0x41A00000, 0x42A40000, 0x00000000, 0x42340000, 0x41A00000, 0x42A40000, 0x00000000, 0xC1800000, 0x41A00000, 0x42A40000, 0x00000000, 0xC2DC0000, 0x41A00000, 0x42A40000, 0x00000000 };
extern const u32 lbl_803C6290[4] = { 0x00000000, 0x42F00000, 0xC1F00000, 0x00000000 };
extern const u32 lbl_803C62A0[6][4] = { 0x43070000, 0x42200000, 0xC1C80000, 0x00000000, 0x42280000, 0x41F00000, 0xC1C80000, 0x00000000, 0x42480000, 0x41F00000, 0xC1D80000, 0x00000000, 0x00000000, 0x41F00000, 0xC2200000, 0x00000000, 0xC2280000, 0x41F00000, 0xC1C80000, 0x00000000, 0xC2A00000, 0x42200000, 0x42700000, 0x00000000 };
#pragma pop

#pragma push
#pragma cplusplus off
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3);
#pragma cplusplus reset
s32 fn_801E6AF0(u8 *a0, const f32 *a1, f32 *a2, f32 *a3) {
    s32 fn_801E7ABC(void *);
    void fn_8039EBFC(void *, const void *, s32);
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    s32 r31;
    f32 f1;
    f32 x, y;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    r31 = 1;
    switch (fn_801E7ABC(a0)) {
    case 0:
        if (a1[0] < 0.0f && a1[2] < 10.0f) {
            fn_8039EBFC(a2, lbl_803C60D0[0], 0x10);
            f1 = a1[0];
            if (f1 < a2[0]) {
                a2[0] = f1;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.699999988f;
            if (a3 != NULL) {
                a3[0] = 55.0f;
            }
        } else if (a1[0] > -50.0f && a1[0] < 30.0f && a1[2] > 10.0f) {
            fn_8039EBFC(a2, lbl_803C60D0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 < 55.0f) {
                a2[2] = 55.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.600000024f;
            if (a3 != NULL) {
                a3[0] = 50.0f;
            }
        } else if (a1[0] > 20.0f && a1[0] < 130.0f && a1[2] > -30.0f) {
            fn_8039EBFC(a2, lbl_803C60D0[2], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 70.0f) {
                a2[0] = 70.0f;
            }
            if (a2[0] > 110.0f) {
                a2[0] = 110.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 23.0f;
            }
        } else if (a1[0] >= 130.0f) {
            fn_8039EBFC(a2, lbl_803C60D0[3], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 160.0f) {
                a2[0] = 160.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 29.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 1:
        if (a1[0] < -40.0f && a1[2] < 20.0f && a1[2] > -50.0f) {
            fn_8039EBFC(a2, lbl_803C6180[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 > 90.0f) {
                a2[0] = 90.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] > 70.0f) {
            fn_8039EBFC(a2, lbl_803C6180[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > 152.0f) {
                a2[2] = 152.0f;
            }
            if (a2[2] < 94.0f) {
                a2[2] = 94.0f;
            }
            x = 0.330000013f;
            y = a2[2];
            x = x * y - 80.0f;
            y = 0.300000012f * y - 8.0f;
            a2[0] = x;
            a2[1] = y;
            M2C_FIELD(a0, f32 *, 0x554) = 0.180000007f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] <= 70.0f && a1[2] > -10.0f) {
            fn_8039EBFC(a2, lbl_803C6180[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] > 7.0f) {
            fn_8039EBFC(a2, lbl_803C6180[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 10.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] <= 7.0f) {
            fn_8039EBFC(a2, lbl_803C6180[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 120.0f) {
                a2[0] = 120.0f;
            }
            if (a2[0] > 150.0f) {
                a2[0] = 150.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[2] < -180.0f) {
            fn_8039EBFC(a2, lbl_803C6180[5], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -210.0f) {
                a2[2] = -210.0f;
            }
            if (a2[2] < -385.0f) {
                a2[2] = -385.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 45.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 2:
        f1 = a1[0];
        if (f1 < -40.0f) {
            fn_8039EBFC(a2, lbl_803C6110[0], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (f1 > 17.0f && f1 < 47.0f && a1[2] < 0.0f && a1[2] > -120.0f) {
            fn_8039EBFC(a2, lbl_803C6110[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -45.0f) {
                a2[2] = -45.0f;
            }
            if (a2[2] < -80.0f) {
                a2[2] = -80.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 35.0f;
            }
        } else if (a1[2] > 80.0f) {
            fn_8039EBFC(a2, lbl_803C6110[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 30.0f && a1[2] >= -20.0f && a1[2] <= 80.0f) {
            fn_8039EBFC(a2, lbl_803C6110[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.0799999982f;
            if (a3 != NULL) {
                a3[0] = -3.0f;
            }
        } else if (a1[2] < -140.0f && a1[2] > -200.0f) {
            fn_8039EBFC(a2, lbl_803C6110[4], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 50.0f && a1[2] < -280.0f && a1[2] > -340.0f) {
            fn_8039EBFC(a2, lbl_803C6110[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -250.0f) {
            fn_8039EBFC(a2, lbl_803C6110[6], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -270.0f) {
                a2[2] = -270.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 20.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 3:
        if (a1[0] > 20.0f && a1[2] < 40.0f && a1[2] > -40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 80.0f) {
                a2[0] = 80.0f;
            }
            if (a2[0] > 193.0f) {
                a2[0] = 193.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[0] > -110.0f && a1[2] < 40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -35.0f) {
                a2[2] = -35.0f;
            }
            if (a2[2] < -100.0f) {
                a2[2] = -100.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.210000008f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 15.0f && a1[2] < -100.0f && a1[2] > -180.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.119999997f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[3], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -100.0f) {
                a2[2] = -100.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 15.0f;
            }
        } else if (a1[0] < -172.0f && a1[2] < 60.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < -225.0f) {
                a2[0] = -225.0f;
            }
            if (a2[0] > -192.0f) {
                a2[0] = -192.0f;
            }
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -172.0f && a1[0] <= -110.0f && a1[2] < 60.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.0500000007f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] < -145.0f && a1[2] > 90.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[6], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] >= 145.0f && a1[0] <= 235.0f && a1[2] > 40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[7], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= 15.0f && a1[0] <= 90.0f && a1[2] > 40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[8], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -60.0f && a1[0] < 15.0f && a1[2] > 40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[9], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -155.0f && a1[0] <= -65.0f && a1[2] > 40.0f) {
            fn_8039EBFC(a2, lbl_803C61E0[10], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 4:
        fn_8039EBFC(a2, lbl_803C6290, 0x10);
        break;
    case 5:
        f1 = a1[0];
        if (f1 > 100.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[0], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (f1 > 27.0f && f1 < 57.0f && a1[2] < 50.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[1], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > 65.0f && a1[2] < 10.0f && a1[2] > -45.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[2], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > -15.0f && a1[0] < 15.0f && a1[2] < 50.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[3], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 40.0f;
            }
        } else if (a1[0] > -57.0f && a1[0] < -27.0f && a1[2] < 30.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[4], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[2] >= 30.0f) {
            fn_8039EBFC(a2, lbl_803C62A0[5], 0x10);
            M2C_FIELD(a0, f32 *, 0x554) = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    default:
        a2[2] = 0.0f;
        a2[1] = 0.0f;
        a2[0] = 0.0f;
        a2[3] = 1.0f;
        break;
    }
    return r31;
}
#pragma pop

#pragma cplusplus off
s32 fn_801E7994(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7994(void *arg0);
#pragma cplusplus reset
s32 fn_801E7994(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x11) == 0;
}

#pragma cplusplus off
s32 fn_801E79A8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E79A8(void *arg0);
#pragma cplusplus reset
s32 fn_801E79A8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x500);
    if (0x13 <= temp_r0 && 0x16 >= temp_r0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801E79CC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E79CC(void *arg0);
#pragma cplusplus reset
s32 fn_801E79CC(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x500) - 0x1E) == 0;
}

#pragma cplusplus off
s32 fn_801E79E0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E79E0(void *arg0);
#pragma cplusplus reset
s32 fn_801E79E0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x500);
    if (0x17 <= temp_r0 && 0x1B >= temp_r0) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E7A04(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7A04(void *arg0);
#pragma cplusplus reset
s32 fn_801E7A04(void *arg0) {
    s32 fn_801E6198(void *);
    s32 fn_801E61AC(void *);

    if ((fn_801E6198(arg0) != 0) && (fn_801E61AC(arg0) == 6)) {
        return 1;
    }
    return 0;
}

#pragma cplusplus off
void fn_801E7A54(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E7A54(s32 arg0);
#pragma cplusplus reset
void fn_801E7A54(s32 arg0) {
    void fn_801F1BCC(s32, s32, s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp == 0) {
        return;
    }
    fn_801F1BCC(temp, 0, 0x64);
}

#pragma dont_inline off
#pragma cplusplus off
void fn_801E7A70(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E7A70(void *arg0);
#pragma cplusplus reset
void fn_801E7A70(void *arg0) {
    M2C_UNK fn_801F077C(s32);
    fn_801F077C(M2C_FIELD(arg0, s32 *, 0xB4));
}

#pragma cplusplus off
s32 fn_801E7A78(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7A78(void *arg0);
#pragma cplusplus reset
s32 fn_801E7A78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x514);
}

#pragma cplusplus off
s32 fn_801E7A80(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7A80(void *arg0);
#pragma cplusplus reset
s32 fn_801E7A80(void *arg0) {
    s32 fn_801EEB88(void *);
    void *temp = M2C_FIELD(arg0, void **, 0xB0);

    if (temp != NULL) {
        return fn_801EEB88(temp);
    }
    return M2C_FIELD(arg0, s32 *, 0x478);
}

#pragma cplusplus off
u32 fn_801E7A9C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u32 fn_801E7A9C(void *arg0);
#pragma cplusplus reset
u32 fn_801E7A9C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x514) / 10;
}

#pragma cplusplus off
s32 fn_801E7ABC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7ABC(void *arg0);
#pragma cplusplus reset
s32 fn_801E7ABC(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_r4 != NULL) {
        return M2C_FIELD(temp_r4, s32 *, 0x1B4);
    }
    return M2C_FIELD(arg0, s32 *, 0x468);
}

#pragma cplusplus off
s32 fn_801E7AD8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7AD8(void *arg0);
#pragma cplusplus reset
s32 fn_801E7AD8(void *arg0) {
    s32 i;
    u8 *slot = (u8 *) arg0;

    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(slot + i * 0x24, s32 *, 0x48C) == -1) {
            return i;
        }
    }
    return -1;
}

#pragma cplusplus off
s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801E7B1C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801E5A74();
    void fn_801E8040(s32, s32, s32);

    fn_801E5A74(arg0, arg1, 6, arg2, 0, -1, 0, -1);
    fn_801E8040(arg0, arg2, 0);
    return 1;
}

#pragma cplusplus off
s32 fn_801E7B80(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7B80(void *arg0);
#pragma cplusplus reset
s32 fn_801E7B80(void *arg0) {
    s32 fn_801F1B7C();
    void *temp = M2C_FIELD(arg0, void **, 0x98);

    if (temp != NULL) {
        return fn_801F1B7C(temp);
    }
    return -1;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801E7B98(void *arg0, s32 arg1, s32 arg2) {
 s32 fn_801E6820(s32);
 s32 fn_801F1B7C();
 s32 fn_801E7FD8(void *,s32);
 s32 fn_801E8A34(s32,s32);
 s32 fn_801F50DC(s32);
 s32 fn_801F50F0(void *);
 s32 fn_801F4FE8(void *,s32);
 M2C_UNK fn_801F4F70(void *,s32,s32);
 M2C_UNK fn_801F52EC(s32,M2C_UNK *);
 M2C_UNK fn_801F5130(s32,void *);
 f32 fn_80377728(void *,s32);
 M2C_UNK fn_803A1100(void *,void *);
 M2C_UNK fn_803A1240(void *,void *,void *);
 M2C_UNK fn_803A11D0(void *,void *,void *);
 M2C_UNK fn_803A12B0(void *,void *,f32);
  
 f32 other[4], pos[4], delta[4];
 f32 dist, limit;
 u8 *p;
 s32 code, selected, result, i;
 f32 *point;
 void *scene;
 arg1=arg1; point=(f32*)arg2; selected=-1;
 if(arg1==0) arg1=fn_801E6820((s32)arg0);
 if(point==NULL) {fn_801F52EC(arg1,(M2C_UNK *)pos);point=pos;}
 result=fn_801F1B7C(M2C_FIELD(arg0,void**,0x98),point);
 if(fn_801F50DC(arg1)==4 || fn_801F50DC(arg1)==5 || fn_801F50DC(arg1)==2) {
 scene=M2C_FIELD(arg0,void**,0x98);
 if(scene && M2C_FIELD(scene,s32*,0x1b4)==4 && point[0]>108.0f && point[2]<-170.0f)result=0;
 }
 p=arg0;i=0;code=9000;
 do {
 if(M2C_FIELD(p,s32*,0xa0)!=0 && fn_801F4FE8(M2C_FIELD(p,void**,0xa0),1)!=0 && (u32)arg1!=M2C_FIELD(p,u32*,0xa0)){
 fn_801F52EC(M2C_FIELD(p,s32*,0xa0),(M2C_UNK *)other);
 dist=fn_80377728(point,(s32)other);
 fn_803A1240(delta,other,point);
 if(fn_801F4FE8((void*)arg1,7)!=0 && fn_801F50DC(arg1)==1 && fn_801F50DC(M2C_FIELD(p,s32*,0xa0))==6){
 limit=fn_801E9438(arg0,16)!=0?35.0f:27.0f;
 if(dist<limit){selected=i;M2C_FIELD(arg0,s32*,0x514)=code;}
 }
 limit=fn_801F50F0((void*)arg1)==2?8.0f:4.0f;
 if(dist<limit){
 if(fn_801F4FE8((void*)arg1,7)!=0 && (fn_801E8A34((s32)arg0,i)==2 || fn_801E8A34((s32)arg0,i)==3)){
 fn_803A1100(delta,delta);
 fn_803A12B0(delta,delta,0.200000003f);
 fn_803A11D0(delta,delta,other);
 if(fn_801E7B98(arg0,M2C_FIELD(p,s32*,0xa0),(s32)delta)>=0){
 fn_801F5130(M2C_FIELD(p,s32*,0xa0),delta);
 if(fn_801F50DC(arg1)==1)fn_801F4F70((void*)arg1,9,1);
 }
 }
 result=-1;
 }
 if(fn_801F4FE8((void*)arg1,7)!=0){
 if(selected>-1)fn_801E9400(arg0,16,1);
 else fn_801E9400(arg0,16,0);
 }
 }
 i++;p+=4;code+=10;
 }while(i<3);
 if(result!=-1 && selected==-1 && fn_801F50DC(arg1)==1){
 M2C_FIELD(arg0,s32*,0x514)=result;
 if(fn_801E7FD8(arg0,result/10)==0)M2C_FIELD(arg0,s32*,0x514)=0;
 }
 if(fn_801E9438(arg0,12)==0 && result==-1)result=1;
 return result;
}
s32 fn_801E7EE8(struct { u8 pad[0xA0]; void *unkA0[3]; } *arg0, s32 arg1, void *arg2) {
    s32 fn_801F4FE8(void *, s32);
    s32 fn_801F50F0(void *);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 fn_80377728(void *, s32);
    
    
    s32 sp8[3];
    f32 limit;
    s32 i;

    if (arg2 == 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->unkA0[i] != 0 && fn_801F4FE8(arg0->unkA0[i], 1) != 0 && i != arg1) {
            fn_801F52EC((s32) arg0->unkA0[i], (M2C_UNK *) sp8);
            if (fn_801F50F0(arg0->unkA0[i]) == 2 || fn_801F50F0(arg0->unkA0[arg1]) == 2) {
                limit = 8.0f;
            } else {
                limit = 4.0f;
            }
            if (fn_80377728(arg2, (s32) sp8) < limit) {
                return 1;
            }
        }
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801E7FD8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E7FD8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E7FD8(void *arg0, s32 arg1) {
    s32 bit;
    s32 idx;

    idx = arg1 / 100 - 1;
    bit = arg1 % 100;
    if (bit >= 0x5A) {
        return 1;
    }
    return (M2C_FIELD((u8 *) arg0 + idx * 4, s32 *, 0x53C) & (1 << bit)) != 0;
}

#pragma cplusplus off
void fn_801E8040(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E8040(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E8040(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;

    idx = arg1 / 100 - 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0 + idx * 4, s32 *, 0x53C) |= 1 << (arg1 % 100);
    } else {
        M2C_FIELD(arg0 + idx * 4, s32 *, 0x53C) &= ~(1 << (arg1 % 100));
    }
}

#pragma cplusplus off
void fn_801E80CC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E80CC(void *arg0);
#pragma cplusplus reset
void fn_801E80CC(void *arg0) {
    M2C_UNK fn_801F4F70(void *, s32, s32);
    u8 *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(p, void **, 0xA0), 1, 1);
        }
        p += 4;
    }
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E8128(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E8128(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E8128(void *arg0, s32 arg1) {
 void fn_801ECFA4(s32);
 u32 fn_801E7A9C(void*);
 s32 fn_801EE7A8(s32,void**,s32,s32);
 s32 fn_800A6B60(void);
 s32 fn_800A3B68(s32,s32,s32,s32,s32);
 M2C_UNK fn_8001788C(void*,void*,...);
 s32 fn_801F1B68(void*,s32);
 void fn_801EF154(s32,void**);
 void fn_803AC2D4(void**,void**,s32);
 s32 fn_8021C530(void*,void*);
 void fn_801ECF10(void*,s32);
 
 extern void *lbl_8056FC10;
 void *sp10; void *spC; void *sp8;
 void *manager; void *str; s32 equal; s32 rem; s32 i;
 sp10=0;
 manager=fn_801E61BC(arg0);
 if(fn_801E9438(arg0,2)||fn_801E9438(arg0,3)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(fn_801E1450(manager)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(arg1==-1){
 arg1=fn_801E7A9C(arg0);rem=arg1%100;
 if(rem==0||rem==50){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 if(M2C_FIELD(arg0,void**,0x98)&&!fn_801F1B68(M2C_FIELD(arg0,void**,0x98),7)){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 }
 if(arg1>=900){
 M2C_FIELD(arg0,s32*,0x47C)=4;
 rem=arg1%100;M2C_FIELD(arg0,s32*,0x508)=rem;
 arg1=M2C_FIELD((u8*)arg0+rem*0x24,s32*,0x494);
 fn_801ECFA4((s32)arg0);
 }else M2C_FIELD(arg0,s32*,0x47C)=1;
 if(fn_801EE7A8(M2C_FIELD(arg0,s32*,0xB0),&sp10,arg1,fn_801E0B18(manager))<0){{void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 0;}
 {void *ref=sp10;if(ref)++M2C_FIELD(ref,s32*,8);spC=ref;}fn_801EF154(M2C_FIELD(arg0,s32*,0xB0),&spC);{void *ref=spC;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
 str=sp10?(u8*)sp10+12:lbl_8056FC10;
 M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),(s32)str,1,0);
 if(arg1==150)arg1=106;else if(arg1==250)arg1=206;else if(arg1==590)arg1=500;
 for(i=0;i<3;i++){
 void *p=(u8*)arg0+i*0x24;
 if(M2C_FIELD(p,s32*,0x48C)!=-1&&(u32)(M2C_FIELD(p,s32*,0x490)-1)<=4)M2C_FIELD(p,s32*,0x494)=arg1;
 }
 fn_803AC2D4(&sp8,&sp10,2);
 str="NW";
 equal=fn_8021C530(sp8?(u8*)sp8+12:lbl_8056FC10,str)==0;
 {void *ref=sp8;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
 if(equal){fn_801E9400(arg0,20,1);M2C_FIELD(arg0,s32*,0x534)=2;M2C_FIELD(arg0,s32*,0x500)=18;}
 else{fn_801E9400(arg0,20,0);if(M2C_FIELD(arg0,s32*,0x98))fn_801ECF10(arg0,arg1);M2C_FIELD(arg0,s32*,0x500)=14;}
 fn_8001788C(arg0,"[AMV] AMConductor : Run Module [%s]",sp10?(u8*)sp10+12:lbl_8056FC10);
 {void *ref=sp10;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return 1;
}

extern s32 fn_801F1B7C();
#pragma cplusplus on
#pragma dont_inline on
#pragma global_optimizer on
#pragma use_lmw_stmw off
#pragma opt_common_subs off
extern "C" void fn_801E8588(void *arg0,void *arg1){
M2C_UNK fn_8001788C(void*,void*,...);
M2C_UNK fn_803AC664(void*,void*,...);
void fn_801EF154(s32,void**);
s32 fn_8021C530(void*,void*);
s32 fn_800A6B60(void);
s32 fn_800A3B68(s32,s32,s32,s32,s32);

extern void *lbl_8056FC10;
s32 pos[4];
void *text;
void *copy;
void *ref;
s32 length=0;
s32 value;
void *name;
text=0;
fn_803AC664(&text,arg1);
if(fn_801E9438(arg0,2)){fn_8001788C(arg0,"[AMV] SetModuleName(%s) Failed.",arg1);{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return;}
ref=text;
length=ref?M2C_FIELD(ref,s32*,4):0;
if(!length){fn_8001788C(arg0,"[AMV] Auto Move End.");{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}return;}
if((name="RadioShow", ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||(name="CameraTheater", ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||(name="CameraFinish", ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))||((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4F8)?(u8*)M2C_FIELD(arg0,void**,0x4F8)+12:lbl_8056FC10)))>>5)){
if(((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4F8)?(u8*)M2C_FIELD(arg0,void**,0x4F8)+12:lbl_8056FC10)))>>5))fn_803AC664((void**)((u8*)arg0+0x4F8),"");
else{void *p=text;if(p)++M2C_FIELD(p,s32*,8);copy=p;fn_801EF154(M2C_FIELD(arg0,s32*,0xB0),&copy);{void *ref=copy;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}}
M2C_FIELD(arg0,s32*,0x47C)=6;M2C_FIELD(arg0,s32*,0x500)=18;
value=fn_801E7A9C(arg0);{s32 i;for(i=0;i<3;i++){void *p=(u8*)arg0+i*0x24;if(M2C_FIELD(p,s32*,0x48C)!=-1 && M2C_FIELD(p,s32*,0x490)!=6)M2C_FIELD(p,s32*,0x494)=value;}}
}else if((name="CameraTron", ((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),name))>>5))){
M2C_FIELD(arg0,s32*,0x47C)=7;
fn_801E68A0((s32)arg0,pos);
value=fn_801F1B7C(M2C_FIELD(arg0,s32*,0x98),pos)/10;
{s32 i;for(i=0;i<3;i++){void *p=(u8*)arg0+i*0x24;if(M2C_FIELD(p,s32*,0x48C)!=-1 && M2C_FIELD(p,s32*,0x490)!=6)M2C_FIELD(p,s32*,0x494)=value;}}
M2C_FIELD(arg0,s32*,0x500)=14;
}else{
if(((u32)__cntlzw((u32)fn_8021C530((ref?(u8*)ref+12:lbl_8056FC10),(M2C_FIELD(arg0,void**,0x4FC)?(u8*)M2C_FIELD(arg0,void**,0x4FC)+12:lbl_8056FC10)))>>5))fn_803AC664((void**)((u8*)arg0+0x4FC),"");
M2C_FIELD(arg0,s32*,0x47C)=1;M2C_FIELD(arg0,s32*,0x500)=14;
}
length=(s32)(text?(u8*)text+12:lbl_8056FC10);
M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),length,1,0);
fn_8001788C(arg0,"[AMV] Run Module [%s]",(text?(u8*)text+12:lbl_8056FC10));
{void *ref=text;if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801E8A24(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E8A24(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E8A24(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x24) + 0x48C;
}

#pragma cplusplus off
s32 fn_801E8A34(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E8A34(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E8A34(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x24)), s32 *, 0x490);
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus off
u32 fn_801E8A44(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
u32 fn_801E8A44(void *arg0);
#pragma cplusplus reset
u32 fn_801E8A44(void *arg0) {
M2C_UNK fn_800179FC(void *,void *,...);
M2C_UNK fn_801E8128(void *,s32);
void fn_801E8588(void *,void *);
s32 fn_801ECF74(void *,s32);
s32 fn_801EE7A8(s32,void **,s32,s32);
s32 fn_801EEAF0(s32,void **);
s32 fn_801F50F0(void *);
M2C_UNK fn_801F5328(void *,s32);
M2C_UNK fn_8037D0E8(void *,s32);

extern void *lbl_8056FC10;
    void *spC;
    void *sp8;
    void *obj;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    void *var_r29_2;
    s32 var_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r28;
    s32 var_r27;
    void *temp_r4;
    void *temp_r27;
    void *var_r4;

    var_r29 = 0;
    spC = NULL;
    temp_r27 = fn_801E61BC(arg0);
    temp_r3 = fn_801E7A9C(arg0);
    temp_r31 = temp_r3;
    if (M2C_FIELD(arg0, s32 *, 0x4) & 0x40000000) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    temp_r4 = M2C_FIELD(arg0, void **, 0x4F8);
    if ((s32)temp_r4 != 0) {
        var_r29 = M2C_FIELD(temp_r4,s32 *,4);
    }
    if (var_r29 != 0) {
        fn_801E8588(arg0, (s32)temp_r4 != 0 ? (u8 *)temp_r4+0xC : lbl_8056FC10);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_2 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_2;
            if (temp_r0_2 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return 6;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0xB0) == 0) || (temp_r28 = temp_r3 % 100, ((temp_r28 == 0) != 0))) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_3 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_3;
            if (temp_r0_3 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    if (temp_r3 >= 0x384) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_4 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_4;
            if (temp_r0_4 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return 2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) != 0x11) {
        var_r29 = M2C_FIELD(arg0, s32 *, 0x528);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_5 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_5;
            if (temp_r0_5 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return var_r29;
    }
    if (fn_801EE7A8(M2C_FIELD(arg0, s32 *, 0xB0), &spC, temp_r31, fn_801E0B18(temp_r27)) < 0) {
        if (temp_r28 != 0x32) {
            temp_r27 = fn_801E61BC(arg0);
            fn_800179FC(arg0, "[AMV] Eve Error AT %d : TM = %d. ", temp_r31, fn_801E0B18(temp_r27));
            M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) | 0x40000000);
        }
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_6 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_6;
            if (temp_r0_6 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
        return -1;
    }
    if (fn_801ECF74(arg0, temp_r31) != 0) {
        M2C_FIELD(arg0, s32 *, 0x528) = 6;
    } else {
        temp_r4=spC;
        if ((s32)temp_r4 != 0) {
            M2C_FIELD(temp_r4,s32 *,8) = (s32) (M2C_FIELD(temp_r4,s32 *,8) + 1);
        }
        sp8 = temp_r4;
        M2C_FIELD(arg0, s32 *, 0x528) = fn_801EEAF0(M2C_FIELD(arg0, s32 *, 0xB0), &sp8);
        obj=sp8;
        if ((s32)obj != 0) {
            temp_r0_7 = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = temp_r0_7;
            if (temp_r0_7 == 0) {
                fn_8037D0E8(obj,0);
            }
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x528) >= 5) {
        var_r29_2 = arg0;
        var_r27 = 0;
        do {
            if (((s32) M2C_FIELD(var_r29_2,void **,0xA0) != 0) && (fn_801F50F0(M2C_FIELD(var_r29_2,void **,0xA0)) >= 0) && (fn_801F50F0(M2C_FIELD(var_r29_2,void **,0xA0)) <= 2)) {
                fn_801F5328(M2C_FIELD(var_r29_2,void **,0xA0), 4);
            }
            var_r27 += 1;
            var_r29_2 = (u8 *)var_r29_2 + 4;
        } while (var_r27 < 3);
        fn_801E8128(arg0, temp_r31);
    }
    if ((temp_r28 >= 0x5A) && ((s32) M2C_FIELD(arg0, s32 *, 0x528) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x528) = 3;
    }
    var_r29 = M2C_FIELD(arg0, s32 *, 0x528);
    obj=spC;
        if ((s32)obj != 0) {
        temp_r0_8 = M2C_FIELD(obj,s32 *,8) - 1;
        M2C_FIELD(obj,s32 *,8) = temp_r0_8;
        if (temp_r0_8 == 0) {
            fn_8037D0E8(obj,0);
        }
    }
    return var_r29;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus off
s32 fn_801E8D98(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E8D98(void *arg0);
#pragma cplusplus reset
s32 fn_801E8D98(void *arg0) {
#pragma dont_inline on
s32 fn_801ECF74(void*,s32);
s32 fn_801EE7A8(s32,void**,s32,s32);
s32 fn_801EEAF0(s32,void**);
M2C_UNK fn_8037D0E8(void*,s32);
void *value=0;
void *copy;
void *manager;
s32 id,result;
String6010 *obj;
manager=fn_801E61BC(arg0);
id=fn_801E7A9C(arg0);
if(!M2C_FIELD(arg0,s32*,0xB0) || id%100==0) {
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}
if(fn_801EE7A8(M2C_FIELD(arg0,s32*,0xB0),&value,id,fn_801E0B18(manager))<0) {
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}
if(fn_801ECF74(arg0,id)) result=6;
else {
obj=(String6010*)value; if(obj) ++obj->refs;
copy=obj;
result=fn_801EEAF0(M2C_FIELD(arg0,s32*,0xB0),&copy);
obj=(String6010*)copy; if(obj && --obj->refs==0) fn_8037D0E8(obj,0);
}
if(result>=5) { obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 1; }
obj=(String6010*)value; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); return 0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801E8F64(void *arg0, f32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E8F64(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801E8F64(void *arg0, f32 *arg1) {
    typedef struct {
        u8 pad0[0xA0];
        s32 unkA0[3];
    } Self;
    void fn_801E68A0(s32, M2C_UNK *);
    s32 fn_801F50DC(s32);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 fn_80377728(void *, s32);
    M2C_UNK fn_803A1010();
    
    
    
    M2C_UNK pos[4];
    M2C_UNK other[4];
    f32 best;
    f32 dist;
    s32 i;

    best = 10000.0f;
    fn_801E68A0((s32) arg0, pos);
    arg1[2] = 0.0f;
    arg1[1] = 0.0f;
    arg1[0] = 0.0f;
    arg1[3] = 1.0f;
    for (i = 0; i < 3; i++) {
        if (((Self *) arg0)->unkA0[i] != 0 && fn_801F50DC(((Self *) arg0)->unkA0[i]) == 6) {
            fn_801F52EC(((Self *) arg0)->unkA0[i], other);
            dist = fn_80377728(pos, (s32) other);
            if (dist < best) {
                best = dist;
                fn_803A1010(arg1, other);
            }
        }
    }
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801E9030(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9030(void *arg0);
#pragma cplusplus reset
void fn_801E9030(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801E9438(void *,s32);
Variant v;
void *obj;
s32 result;
s32 count;
fn_800A6B68(&v,2,7);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
if(result!=0) { fn_8000CD34(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
M2C_FIELD(arg0,s32*,0x504)=M2C_FIELD(arg0,s32*,0x500);
M2C_FIELD(arg0,s32*,0x500)=0x13;
}
#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,s32);
extern "C" M2C_UNK fn_8000CD34(s32,s32,s32);
extern "C" void fn_801E916C(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000CD34(s32,s32,s32);
s32 fn_801E9438(void *,s32);
Variant v;
void *obj;
s32 result;
s32 count;
fn_800A6B68(&v,2,0x1C);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
if(result!=0) { fn_8000CD34(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
M2C_FIELD(arg0,s32*,0x504)=M2C_FIELD(arg0,s32*,0x500);
M2C_FIELD(arg0,s32*,0x500)=0x17;
}
#pragma cplusplus on
extern "C" void fn_801E92A8(void *arg0) {
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    M2C_UNK fn_8000CD34(s32,s32,s32);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32,s32);
    s32 fn_801E9438(void *,s32);
    Variant v;
    s32 result,count,handle;
    void *obj;
    fn_800A6B68(&v,2,6);
    if(v.type==0) result=v.value.i;
    else if(v.type==1) result=(s32)v.value.f;
    else result=0;
    if(&v.obj != 0) {
        obj=v.obj;
        if(obj != 0) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
    if(result != 0) {
        fn_8000CD34(3,0,0);
        return;
    }
    if(fn_801E7994(arg0)==0) return;
    if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
    if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
    handle=fn_80095D1C(0x100B);
    if(handle!=0) {
        fn_80094348(handle,0x100B1000);
        M2C_FIELD(arg0,s32 *,0x504)=M2C_FIELD(arg0,s32 *,0x500);
        M2C_FIELD(arg0,s32 *,0x500)=0x1D;
    }
}
#pragma cplusplus reset

#pragma pop
#pragma cplusplus off
void fn_801E9400(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9400(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E9400(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x488) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) | (1 << arg1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x488) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) & ~(1 << arg1));
}

#pragma cplusplus off
s32 fn_801E9438(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E9438(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801E9438(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x488) & (1 << arg1);
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E944C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E944C(void *arg0);
#pragma cplusplus reset
s32 fn_801E944C(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_801E8D98(void *);
    s32 fn_801E9438(void *, s32);
    void *mgr;
    void *p;
    s32 state;
    s32 result;

    mgr = (void *) fn_80095D1C(0x1003);
    state = M2C_FIELD(arg0, s32 *, 0x500);
    if (state == 0x11 || state == 0xF) {
        result = 1;
    } else {
        result = 0;
    }
    if (M2C_FIELD(mgr, s32 *, 0x5C) == 2 || fn_801E8D98(arg0) != 0 || fn_801E9438(arg0, 3) != 0
        || M2C_FIELD(arg0, s32 *, 0x47C) != 0
        || ((p = M2C_FIELD(arg0, void **, 0x4F8)) != NULL ? M2C_FIELD(p, s32 *, 4) : 0) != 0) {
        result = 0;
    }
    return result;
}

#pragma cplusplus off
s32 fn_801E9508(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E9508(void *arg0);
#pragma cplusplus reset
s32 fn_801E9508(void *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 fn_80377728(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    u8 *p;
    s32 i;

    fn_801E68A0((s32) arg0, sp8);
    limit = 35.0f;
    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0 && fn_801F50DC(M2C_FIELD(p, s32 *, 0xA0)) == 6 &&
            fn_80377728(sp8, fn_801F52FC(M2C_FIELD(p, s32 *, 0xA0))) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return M2C_FIELD((u8 *) arg0 + i * 0x24, s32 *, 0x494);
        }
        p += 4;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801E95D0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E95D0(void *arg0);
#pragma cplusplus reset
s32 fn_801E95D0(void *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 fn_80377728(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    u8 *p;
    s32 i;

    fn_801E68A0((s32) arg0, sp8);
    limit = 35.0f;
    p = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0 && fn_801F50DC(M2C_FIELD(p, s32 *, 0xA0)) == 6 &&
            fn_80377728(sp8, fn_801F52FC(M2C_FIELD(p, s32 *, 0xA0))) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return M2C_FIELD((u8 *) arg0 + i * 0x24, s32 *, 0x48C);
        }
        p += 4;
    }
    return -1;
}

#pragma dont_inline off
#pragma cplusplus off
void fn_801E9698(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9698(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E9698(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x520) = arg1;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801E96A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E96A0(void *arg0);
#pragma cplusplus reset
s32 fn_801E96A0(void *arg0) {
    s32 fn_801E2A00(void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0xAC);
    if (p != NULL) {
        return fn_801E2A00(p);
    }
    return -1;
}

#pragma cplusplus off
void fn_801E96B8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E96B8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E96B8(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E8588(void *, void *);
    M2C_UNK fn_801E6648(void *, s32, s32);
    M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
    void fn_801EB238(void *);
    extern void *lbl_8056FC10;
    s32 subtype;
    s32 i;
    s32 v;

    subtype = fn_801E7ABC(arg0);
    if (arg1 == 0x25D || (arg2 == 1 && subtype == 5)) {
        fn_801F1B84(M2C_FIELD(arg0, void **, 0x98), 1, 0, 0, 1);
    }
    switch (arg2) {
    case 0:
        fn_801E9400(arg0, 0xB, 1);
        if (fn_801E9438(arg0, 0xA) != 0) {
            fn_801E9400(arg0, 0xA, 0);
            return;
        }
        for (i = 0; i < 3; i++) {
            u8 *p = (u8 *) arg0 + i * 0x24;
            if (M2C_FIELD(p, s32 *, 0x48C) != -1) {
                M2C_FIELD(p, s32 *, 0x494) = arg1;
            }
        }
        if (fn_801E9438(arg0, 7) != 0) {
            v = M2C_FIELD(arg0, s32 *, 0x4FC);
            fn_801E8588(arg0, v != 0 ? (void *) (v + 0xC) : lbl_8056FC10);
        } else {
            M2C_FIELD(arg0, s32 *, 0x500) = 0xE;
        }
        return;
    case 1:
        fn_801E9698(arg0, 1);
        fn_801E6648(arg0, arg1 / 100 - 1, 0);
        if (subtype != 5 && (subtype != 4 || arg1 < 0x258)) {
            fn_801EB238(arg0);
        }
        return;
    default:
        return;
    }
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801E9850(void *arg0, f32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9850(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801E9850(void *arg0, f32 *arg1) {
    s32 fn_801E7A80();
    M2C_UNK fn_803A1010(s32, s32, s32);
    extern const u8 lbl_803C5CB0[];
    extern const u8 lbl_803C5D10[];
    
    
    void *p;

    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        if (fn_801E7A80() == 0) {
            p = M2C_FIELD(arg0, void **, 0x98);
            fn_803A1010((s32) arg1, (s32) (lbl_803C5CB0 + M2C_FIELD(p, s32 *, 0x1B4) * 0x10), (s32) p);
        } else {
            p = M2C_FIELD(arg0, void **, 0x98);
            fn_803A1010((s32) arg1, (s32) (lbl_803C5D10 + M2C_FIELD(p, s32 *, 0x1B4) * 0x10), (s32) p);
        }
    } else {
        arg1[0] = 0.0f;
        arg1[1] = 0.0f;
        arg1[2] = 0.0f;
        arg1[3] = 1.0f;
    }
}
#pragma dont_inline off

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_801E98FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_801F50F0(void *);
    
    s32 found;
    s32 i;
    void *p;

    found = -1;
    for (i = 0; i < 3; i++) {
        p = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0xA0);
        if (p != NULL && arg1 == fn_801F50F0(p)) {
            found = i;
        }
    }
    if (found < 0) {
        fn_800179FC(arg0, "[AMV] SetPuppetParam Error : Bad CharID");
        return 0;
    }
    M2C_FIELD((u8 *) arg0 + found * 0x24, s32 *, 0x490) = arg2;
    if (arg3 > -1) {
        M2C_FIELD((u8 *) arg0 + found * 0x24, s32 *, 0x498) = arg3;
    }
    return 1;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801E99AC(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E99AC(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_801E99AC(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369938(s32,void *,void *);
M2C_UNK fn_803699FC(s32,void *);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369EA0(s32,s32,s32);
extern const u8 lbl_803C5D70[];

f32 color[4], pos[4], params[4];
s32 type, handle, handle2, index;
s32 subtype;
f32 *p;
f32 w2,z2,y2,x2,c,b,a;
f32 w,z,y,x;
f32 scale;
f32 size;
type=fn_801E7A80(arg0)*6;
subtype=fn_801E7ABC(arg0);
index=subtype+type;
if(arg2){
size=M2C_FIELD(lbl_803C5D70,f32*,index*0x30);
fn_80362BB0(arg1);
M2C_FIELD(M2C_FIELD(arg1,void**,0x120),f32*,0x3C)=size;
}
index *= 0x30;
p=(f32 *)(lbl_803C5D70+index);
scale=1.0f;
x=scale*p[1];y=scale*p[2];z=scale*p[3];w=scale*p[4];
color[0]=x;color[1]=y;color[2]=z;color[3]=w;
fn_803699FC(M2C_FIELD(arg0,s32*,0xEC),color);
handle=M2C_FIELD(arg0,s32*,0xEC);
fn_80362C34(arg1);
fn_80369E98(M2C_FIELD(arg1,s32*,0x180),handle);
p=(f32 *)(index+(s32)lbl_803C5D70);
x2=p[5];y2=p[6];z2=p[7];w2=p[8];
M2C_FIELD(pos,s32*,0)=0;
a=p[9];
M2C_FIELD(pos,s32*,4)=0;
b=p[10];
M2C_FIELD(pos,s32*,8)=0;
c=p[11];
M2C_FIELD(pos,s32*,12)=0;
pos[0]=a;pos[1]=b;pos[2]=c;
params[0]=x2;params[1]=y2;params[2]=z2;params[3]=w2;
fn_80369938(M2C_FIELD(arg0,s32*,0xF0),pos,params);
handle2=M2C_FIELD(arg0,s32*,0xF0);
fn_80362C34(arg1);
fn_80369EA0(M2C_FIELD(arg1,s32*,0x180),0,handle2);
}
#pragma dont_inline reset
#pragma cplusplus off
void fn_801E9B14(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9B14(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801E9B14(void *arg0, s32 arg1) {
    void fn_801E9B78(void *);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_8001788C(void *, void *, ...);
    

    fn_801E9B78(arg0);
    M2C_FIELD(arg0, s32 *, 0xF8) = fn_80011C84(arg1, 0, 0);
    fn_8001788C(arg0, "[AMV] PlayCTronCatch");
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_801E9B78(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9B78(void *arg0);
#pragma cplusplus reset
void fn_801E9B78(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    }
}

#pragma cplusplus off
void fn_801E9BBC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9BBC(void *arg0);
#pragma cplusplus reset
void fn_801E9BBC(void *arg0) {
    M2C_UNK fn_80011CDC(s32);
    fn_80011CDC(M2C_FIELD(arg0, s32 *, 0xF8));
}

#pragma opt_common_subs off
#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2);
#pragma cplusplus reset
void fn_801E9BC4(void *arg0,void *arg1,s8 *arg2) {
void *fn_803AF448(void*);
void *fn_803ACD98(void*,s8*,s32,s32);
s32 strlen(s8*);
s32 fn_801E0B18(void*);s32 fn_801E0E94(void*);s32 fn_801E0EA4(void*);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 fn_801EEF38(s32);s32 fn_801EF138(s32,s32);

u8 *pos,*b;
s32 count,i;
void *root;
root=fn_803AF448(arg1);
M2C_FIELD(root,s32*,4)=1;M2C_FIELD(root,s32*,16)=2;
{void *ref=M2C_FIELD(root,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}
if(arg2 && *arg2) {s32 len=strlen(arg2);void *str;if(!arg2 || len<=0)str=0;else str=fn_803ACD98((u8*)root+8,arg2,len,0);M2C_FIELD(root,void**,8)=str;}
else M2C_FIELD(root,void**,8)=0;
arg1=(void*)fn_801E61BC(arg0);
if(arg1) {M2C_FIELD(arg0,s32*,0x46C)=fn_801E0B18(arg1);M2C_FIELD(arg0,s32*,0x470)=fn_801E0E94(arg1);M2C_FIELD(arg0,s32*,0x474)=fn_801E0EA4(arg1);}
else {M2C_FIELD(arg0,s32*,0x46C)=0;M2C_FIELD(arg0,s32*,0x470)=0;M2C_FIELD(arg0,s32*,0x474)=0;}
arg2=(s8*)arg0;b=(u8*)arg0;pos=(u8*)arg0+0x4A0;i=0;
do {s32 obj=M2C_FIELD(arg2,s32*,0xA0);if(obj)fn_801F52EC(obj,(s32*)pos);
else {M2C_FIELD(b,f32*,0x4A8)=0.0f;M2C_FIELD(b,f32*,0x4A4)=0.0f;M2C_FIELD(b,f32*,0x4A0)=0.0f;M2C_FIELD(b,f32*,0x4AC)=1.0f;}
i++;arg2+=4;pos+=0x24;b+=0x24;
}while(i<3);
{s32 value=1;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x460);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
if(M2C_FIELD(arg0,s32*,0xB0)) {{s32 value=M2C_FIELD(arg0,s32*,0x45C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}} else {{s32 value=-1;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
{s32 value=M2C_FIELD(arg0,s32*,0x468);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x46C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x470);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x474);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x478);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x47C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x480);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(arg0,s32*,0x488);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
b=(u8*)arg0;i=0;
do {
{s32 value=M2C_FIELD(b,s32*,0x48C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x490);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x494);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x498);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{s32 value=M2C_FIELD(b,s32*,0x49C);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A0);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A4);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{f32 value=M2C_FIELD(b,f32*,0x4A8);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=1;M2C_FIELD(node,f32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
i++;b+=0x24;
}while(i<3);
{s32 value=M2C_FIELD(arg0,s32*,0x464);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
{void *node=fn_803AF448(root);void *str;M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=2;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}str=M2C_FIELD(arg0,void**,0x4FC);if(str)M2C_FIELD(str,s32*,8)++;M2C_FIELD(node,void**,8)=str;}
{void *node=fn_803AF448(root);void *str;M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=2;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}str=M2C_FIELD(arg0,void**,0x4F8);if(str)M2C_FIELD(str,s32*,8)++;M2C_FIELD(node,void**,8)=str;}
if(M2C_FIELD(arg0,s32*,0xB0)) {
s32 j;
count=fn_801EEF38(M2C_FIELD(arg0,s32*,0xB0));
{s32 value=count;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}
for(j=0;j<count;j++){{s32 value=fn_801EF138(M2C_FIELD(arg0,s32*,0xB0),j);void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
} else {{s32 value=0;void *node=fn_803AF448(root);M2C_FIELD(node,s32*,4)=0;M2C_FIELD(node,s32*,16)=0;M2C_FIELD(node,s32*,12)=value;{void *ref=M2C_FIELD(node,void**,8);if(ref && --M2C_FIELD(ref,s32*,8)==0)fn_8037D0E8(ref,0);}M2C_FIELD(node,void**,8)=0;}}
}
#pragma pop
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801EA510(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EA510(void *arg0);
#pragma cplusplus reset
void fn_801EA510(void *arg0){
u64 fn_803AD5E0(void*,s32);u64 fn_803AD394(void*);u64 fn_803AD7F8(void*);
void fn_8009429C(void*,s32*);char *fn_80010E2C(s32,s32);M2C_UNK fn_8001788C(void*,void*,...);M2C_UNK fn_800179FC(void*,void*,...);void *fn_803ACD98(void*,s8*,s32,s32);s32 strlen(s8*);

ScriptPairEA510 src;ScriptWordEA510 x;
ScriptWordEA510 t0;
ScriptWordEA510 t1;
ScriptWordEA510 t2;
ScriptWordEA510 t3;
ScriptWordEA510 t4;
ScriptWordEA510 t5;
ScriptWordEA510 t6;
ScriptWordEA510 t7;
ScriptWordEA510 t8;
ScriptWordEA510 t9;
ScriptWordEA510 t10;
ScriptWordEA510 t11;
ScriptWordEA510 t12;
ScriptWordEA510 t13;
ScriptWordEA510 t14;
ScriptWordEA510 t15;
ScriptWordEA510 t16;
ScriptWordEA510 t17;
ScriptWordEA510 t18;
ScriptWordEA510 t19;
ScriptWordEA510 t20;
ScriptWordEA510 t21;
ScriptWordEA510 t22;
ScriptWordEA510 t23;
ScriptWordEA510 t24;
ScriptWordEA510 t25;
ScriptWordEA510 t26;
ScriptWordEA510 t27;
ScriptWordEA510 t28;
ScriptWordEA510 t29;
ScriptWordEA510 t30;
ScriptWordEA510 t31;
ScriptWordEA510 t32;
ScriptWordEA510 t33;
ScriptWordEA510 t34;
ScriptWordEA510 t35;
ScriptWordEA510 t36;
ScriptWordEA510 t37;
ScriptWordEA510 t38;
ScriptWordEA510 t39;
ScriptWordEA510 t40;
ScriptWordEA510 t41;
ScriptWordEA510 t42;
ScriptWordEA510 t43;
ScriptWordEA510 t44;
ScriptWordEA510 t45;
ScriptWordEA510 t46;
ScriptWordEA510 t47;
ScriptWordEA510 t48;
s32 zero0,zero1,zero2,zero3;
s32 j;s8 *str;u8 *p; s32 i;void *obj,*res;s32 len;
ScriptPairEA510 *input=M2C_FIELD(arg0,ScriptPairEA510**,0x38);
src.hi=input->hi;src.lo=input->lo;
t0.v=fn_803AD5E0(&src,0);x=t0;t1.v=fn_803AD394(&x);
if(t1.i.lo){t2.v=fn_803AD7F8(&x);x=t2;}else{zero0=0;fn_8009429C(arg0,&zero0);return;}
if(M2C_FIELD(arg0,s32*,0x58)==0)goto stage0;if(M2C_FIELD(arg0,s32*,0x58)==1)goto stage1;return;{
stage0:
t3.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1120)=t3.i.lo;
t4.v=fn_803AD7F8(&x);x=t4;
t5.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1116)=t5.i.lo;
t6.v=fn_803AD7F8(&x);x=t6;
t7.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1128)=t7.i.lo;
t8.v=fn_803AD7F8(&x);x=t8;
t9.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1132)=t9.i.lo;
t10.v=fn_803AD7F8(&x);x=t10;
t11.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1136)=t11.i.lo;
t12.v=fn_803AD7F8(&x);x=t12;
t13.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1140)=t13.i.lo;
t14.v=fn_803AD7F8(&x);x=t14;
t15.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1144)=t15.i.lo;
t16.v=fn_803AD7F8(&x);x=t16;
t17.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1148)=t17.i.lo;
t18.v=fn_803AD7F8(&x);x=t18;
t19.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1152)=t19.i.lo;
t20.v=fn_803AD7F8(&x);x=t20;
t21.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1160)=t21.i.lo;
t22.v=fn_803AD7F8(&x);x=t22;
p=arg0;i=0;do {
t23.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1164)=t23.i.lo;
t24.v=fn_803AD7F8(&x);x=t24;
t25.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1168)=t25.i.lo;
t26.v=fn_803AD7F8(&x);x=t26;
t27.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1172)=t27.i.lo;
t28.v=fn_803AD7F8(&x);x=t28;
t29.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1176)=t29.i.lo;
t30.v=fn_803AD7F8(&x);x=t30;
t31.v=fn_803AD394(&x);M2C_FIELD(p,s32*,1180)=t31.i.lo;
t32.v=fn_803AD7F8(&x);x=t32;
t33.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1184)=*(f32*)&t33.i.lo;
t34.v=fn_803AD7F8(&x);x=t34;
t35.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1188)=*(f32*)&t35.i.lo;
t36.v=fn_803AD7F8(&x);x=t36;
t37.v=fn_803AD394(&x);M2C_FIELD(p,f32*,1192)=*(f32*)&t37.i.lo;
t38.v=fn_803AD7F8(&x);x=t38;
i++;p+=0x24;}while(i<3);
t39.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1124)=t39.i.lo;
t40.v=fn_803AD7F8(&x);x=t40;
t41.v=fn_803AD394(&x);str=(s8*)t41.i.lo;obj=M2C_FIELD(arg0,void**,1276);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=fn_803ACD98((u8*)arg0+1276,str,len,0);M2C_FIELD(arg0,void**,1276)=res;}else M2C_FIELD(arg0,void**,1276)=0;
t42.v=fn_803AD7F8(&x);x=t42;
t43.v=fn_803AD394(&x);str=(s8*)t43.i.lo;obj=M2C_FIELD(arg0,void**,1272);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=fn_803ACD98((u8*)arg0+1272,str,len,0);M2C_FIELD(arg0,void**,1272)=res;}else M2C_FIELD(arg0,void**,1272)=0;
t44.v=fn_803AD7F8(&x);x=t44;
t45.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,1156)=t45.i.lo;
t46.v=fn_803AD7F8(&x);x=t46;
if(M2C_FIELD(arg0,s32*,0x484)>0){M2C_FIELD(arg0,char**,0xF4)=fn_80010E2C(M2C_FIELD(arg0,s32*,0x484),0);if(!M2C_FIELD(arg0,char**,0xF4))goto fail;
for(j=0;j<M2C_FIELD(arg0,s32*,0x484);j++){t47.v=fn_803AD394(&x);M2C_FIELD(arg0,char**,0xF4)[j]=t47.i.lo;t48.v=fn_803AD7F8(&x);x=t48;
}}
fn_801E9400(arg0,0x11,1);fn_801E9400(arg0,0x12,1);
if(M2C_FIELD(arg0,s32*,0x468)==6)fn_801E9400(arg0,0x13,1);
if(M2C_FIELD(arg0,s32*,0x45C)>=0)fn_801E5770(arg0,M2C_FIELD(arg0,s32*,0x460),M2C_FIELD(arg0,s32*,0x45C));
M2C_FIELD(arg0,s32*,0x55C)=1;M2C_FIELD(arg0,s32*,0x58)++;
stage1:
if(M2C_FIELD(arg0,s32*,0x45C)<0 && !fn_801E9438(arg0,4)){
fn_801E9400(arg0,0x11,0);fn_801E9400(arg0,0x12,0);fn_8001788C(arg0,"[AMV] Resume Success.");zero1=0;fn_8009429C(arg0,&zero1);}
if(!fn_801E9438(arg0,0x11)){fn_8001788C(arg0,"[AMV] Resume Success.");zero2=0;fn_8009429C(arg0,&zero2);}return;
}return;
fail:fn_800179FC(arg0,"[AMV] Resume Failed");M2C_FIELD(arg0,s32*,0x500)=-1;M2C_FIELD(arg0,u32*,4)|=0x40000000;zero3=0;fn_8009429C(arg0,&zero3);
}
#pragma pop

#pragma dont_inline on
#pragma cplusplus off
void fn_801EAC8C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EAC8C(void *arg0);
#pragma cplusplus reset
void fn_801EAC8C(void *arg0) {
    s32 fn_8000F1B8();
    s32 fn_800160C8();

    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) |= 0x1000;
    if (fn_800160C8() == 0xFA0 && fn_8000F1B8() == 0) {
        fn_801E9400(arg0, 0xE, 1);
    } else {
        fn_801E9400(arg0, 0xE, 0);
    }
}

#pragma cplusplus off
void fn_801EACFC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EACFC(void *arg0);
#pragma cplusplus reset
void fn_801EACFC(void *arg0) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    s32 fn_80095D1C(s32);
    s32 fn_800DB500(void);
    void fn_801E0EF8(void *, s32);
    s32 fn_801E13CC(void *);
    s32 fn_801F50DC(s32);
    
    void *mgr;
    void *obj;
    s32 state;
    s32 i;
    u8 *p;

    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        fn_800179FC(arg0, "[AMV] AMConductor Error (Can't Get CTron)");
        M2C_FIELD(arg0, s32 *, 0x500) = -1;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    obj = (void *) fn_80095D1C(0x1003);
    if (obj == NULL) {
        fn_800179FC(arg0, "[AMV] AMConductor Error (Can't Get ADV Log.)");
        M2C_FIELD(arg0, s32 *, 0x500) = -1;
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x500);
    if (state == 1 || (u32) (state - 0x10) <= 1) {
        fn_801E9400(arg0, 2, 0);
    } else {
        fn_801E9400(arg0, 2, 1);
    }
    if (M2C_FIELD(obj, s32 *, 0x5C) == 2 || fn_800DB500() != 0 || M2C_FIELD(arg0, s32 *, 0x47C) != 0) {
        fn_801E9400(arg0, 2, 1);
    }
    if (fn_801E13CC(mgr) != 0) {
        fn_801E9400(arg0, 3, 1);
    } else {
        fn_801E9400(arg0, 3, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x500) == 0x11 && M2C_FIELD(obj, s32 *, 0x5C) != 2) {
        fn_801E0EF8(mgr, 1);
    } else {
        fn_801E0EF8(mgr, 0);
    }
    i = 0;
    p = arg0;
    while (i < 3) {
        s32 o = M2C_FIELD(p, s32 *, 0xA0);
        if (o != 0 && fn_801F50DC(o) == 4) {
            fn_801E0EF8(mgr, 0);
        }
        i++;
        p += 4;
    }
}

#pragma cplusplus off
void fn_801EAEB8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EAEB8(void *arg0);
#pragma cplusplus reset
void fn_801EAEB8(void *arg0) {
#pragma dont_inline on
s32 fn_801EECE8(void*); s32 fn_801EEDB0(s32,s32);
M2C_UNK fn_801EF864(s32,s32); 

s32 value,other;void *p;
M2C_FIELD(arg0,s32*,0x50C)=-1;
M2C_FIELD(arg0,s32*,0x510)=4;
M2C_FIELD(arg0,s32*,0x514)=0;
M2C_FIELD(arg0,s32*,0x520)=3;
M2C_FIELD(arg0,s32*,0x52C)=-1;
M2C_FIELD(arg0,s32*,0x534)=-1;
if(fn_801E9438(arg0,17)!=0 && fn_801E9438(arg0,24)==0) {
p=fn_801E61BC(arg0);if(p) fn_801E0B20(p,M2C_FIELD(arg0,s32*,0x46C));
if(M2C_FIELD(arg0,s32*,0xB0)!=0 && M2C_FIELD(arg0,s32*,0xF4)!=0) {fn_801EF864(M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xF4));fn_80010E90(M2C_FIELD(arg0,void**,0xF4),0);M2C_FIELD(arg0,s32*,0xF4)=0;}
} else {M2C_FIELD(arg0,s32*,0x464)=0;M2C_FIELD(arg0,s32*,0x47C)=0;M2C_FIELD(arg0,s32*,0x480)=0;}
fn_801E9400(arg0,13,1);
if(fn_801E9438(arg0,7)!=0 && (fn_801E9438(arg0,17)==0 || fn_801E9438(arg0,24)!=0)) {
value=fn_801EECE8(M2C_FIELD(arg0,void**,0xB0));
M2C_FIELD(arg0,s32*,0x468)=value/100-1;
fn_801EC764(arg0,-1);
M2C_FIELD(arg0,s32*,0x494)=value;
M2C_FIELD(arg0,s32*,0x48C)=fn_801EEDB0(M2C_FIELD(arg0,s32*,0xB0),0);
M2C_FIELD(arg0,s32*,0x490)=1;
M2C_FIELD(arg0,u32*,0x49C)|=0x82;
M2C_FIELD(arg0,f32*,0x4A0)=M2C_FIELD(arg0,f32*,0x4A4)=M2C_FIELD(arg0,f32*,0x4A8)=0.0f;
M2C_FIELD(arg0,f32*,0x4AC)=1.0f;
other=fn_801EEDB0(M2C_FIELD(arg0,s32*,0xB0),1);
M2C_FIELD(arg0,s32*,0x4B0)=other;
if(other!=-1) {
M2C_FIELD(arg0,s32*,0x4B8)=value;
M2C_FIELD(arg0,s32*,0x4B4)=2;
M2C_FIELD(arg0,s32*,0x4BC)=0;
M2C_FIELD(arg0,u32*,0x4C0)|=2;
M2C_FIELD(arg0,f32*,0x4C4)=M2C_FIELD(arg0,f32*,0x4C8)=M2C_FIELD(arg0,f32*,0x4CC)=0.0f;
M2C_FIELD(arg0,f32*,0x4D0)=1.0f;
}
fn_801E9400(arg0,24,0);
}}

#pragma cplusplus on
extern "C" s32 fn_801E9438(void *, s32);
extern "C" void *fn_801F0698(void *);
extern "C" void *fn_801FB044(void *, void *, void *, s32, s32);
extern "C" void *fn_801F11C8(void *, void *, void *, s32);
extern "C" void fn_801EB0B4(void *arg0) {
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0x468) == 6) {
        if (M2C_FIELD(arg0, void **, 0x94) == NULL) {
            obj = (void *) fn_8001787C(0xC8);
            if (obj != NULL) {
                obj = fn_801FB044(obj, arg0, fn_801F0698(M2C_FIELD(arg0, void **, 0xB4)),
                                  M2C_FIELD(arg0, s32 *, 0x510), M2C_FIELD(arg0, s32 *, 0x538));
            }
            M2C_FIELD(arg0, void **, 0x94) = obj;
        }
    } else if (M2C_FIELD(arg0, void **, 0x9C) == NULL && fn_801E9438(arg0, 0xD) != 0) {
        obj = (void *) fn_8001787C(0x400);
        if (obj != NULL) {
            obj = fn_801F11C8(obj, arg0, fn_801F0698(M2C_FIELD(arg0, void **, 0xB4)),
                              M2C_FIELD(arg0, s32 *, 0x468));
        }
        M2C_FIELD(arg0, void **, 0x9C) = obj;
    }
}
#pragma cplusplus off

#pragma dont_inline off

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801EB190(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EB190(void *arg0);
#pragma cplusplus reset
void fn_801EB190(void *arg0) {
    s32 fn_8001787C(s32);
    s32 fn_801F06B8(s32, s32);
    s32 fn_801F3EF4(s32, void *, s32, void *, s32);
    s32 obj;
    u8 *child;
    u8 *entry;
    u8 *info;
    s32 i;

    info = (u8 *) arg0 + 0x48C;
    i = 0;
    child = arg0;
    entry = arg0;
    do {
        if (M2C_FIELD(child, s32 *, 0xA0) == 0 && M2C_FIELD(entry, s32 *, 0x48C) != -1) {
            obj = fn_8001787C(0x118);
            if (obj != 0) {
                obj = fn_801F3EF4(obj, arg0, fn_801F06B8(M2C_FIELD(arg0, s32 *, 0xB4), i), info, i);
            }
            M2C_FIELD(child, s32 *, 0xA0) = obj;
        }
        i++;
        child += 4;
        entry += 0x24;
        info += 0x24;
    } while (i < 3);
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801EB238(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EB238(void *arg0);
#pragma cplusplus reset
void fn_801EB238(void *arg0) {
    extern const s32 lbl_803C5C98[];
    s32 fn_801F50DC(s32);
    void fn_801E64AC(void *);
    s32 obj;
    s32 kind;
    obj = fn_801E6820((s32)arg0);
    if (obj != 0) kind = fn_801F50DC(obj);
    else kind = -1;
    if (fn_801E9438(arg0, 0xD) != 0 && obj != 0 &&
        ((M2C_FIELD(arg0,s32 *,0x510) == 6 && M2C_FIELD(arg0,s32 *,0x468) != 6) ||
         (M2C_FIELD(arg0,s32 *,0x510) == 4 && M2C_FIELD(arg0,s32 *,0x468) == 5 && kind != 4) ||
         (M2C_FIELD(arg0,s32 *,0x510) == 5 && M2C_FIELD(arg0,s32 *,0x468) == 4 && kind != 4))) {
        if (M2C_FIELD(arg0,s32 *,0x510) == 5 && M2C_FIELD(arg0,s32 *,0x468) == 4) {
            fn_801E6580(arg0, 0xB4);
        } else {
            fn_801E6580(arg0, lbl_803C5C98[M2C_FIELD(arg0,s32 *,0x468)]);
        }
        fn_801E9698(arg0, 0);
    } else {
        fn_801E64AC(arg0);
    }
}
#pragma pop

#pragma cplusplus off
void fn_801EB34C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EB34C(void *arg0);
#pragma cplusplus reset
void fn_801EB34C(void *arg0) {
    M2C_UNK fn_803AC664(void *, void *, ...);
    

    M2C_FIELD(arg0, s32 *, 0x460) = 0;
    M2C_FIELD(arg0, s32 *, 0x45C) = -1;
    M2C_FIELD(arg0, s32 *, 0x478) = 0;
    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
    fn_801EC764(arg0, -1);
    fn_803AC664((u8 *) arg0 + 0x4FC, "");
    fn_803AC664((u8 *) arg0 + 0x4F8, "");
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801EB3C4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EB3C4(void *arg0);
#pragma cplusplus reset
void fn_801EB3C4(void *arg0){
s32 fn_801EBE6C(void*);s32 fn_801F083C(s32);void *fn_801F0ED0(s32,s32);
s32 fn_801F0F1C(s32);s32 fn_801F0F54(s32);void *fn_801F0F8C(s32);
s32 fn_801F4FE8(void*,s32);M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
s32 fn_801F50DC(s32);M2C_UNK fn_801F5130(s32,void*);
void fn_801F5304(s32,s32);void fn_801F5408(s32,s32);void fn_801F54A4(s32,void*,s32);
s32 fn_801F7A94(s32);
u8 sp8[12];u8 *p,*q,*r;s32 i,n,id;
fn_801E2980(M2C_FIELD(arg0,void**,0xAC),M2C_FIELD(arg0,s32*,0x468));
if(fn_801E9438(arg0,17)){
fn_801E0DE8(fn_801E61BC(arg0),M2C_FIELD(arg0,s32*,0x470));
fn_801E0E9C(fn_801E61BC(arg0),M2C_FIELD(arg0,s32*,0x474));
}
M2C_FIELD(arg0,s32*,0x514)=0;
fn_801EBE6C(arg0);
if(M2C_FIELD(arg0,s32*,0x94)!=0)return;
switch(M2C_FIELD(arg0,s32*,0x520)){
case 0:{
s32 i,n;u8 *p,*q;
n=(M2C_FIELD(arg0,s32*,0x468)+1)*100;
fn_801E9400(arg0,10,1);
for(i=0,p=arg0,q=arg0;i<3;i++,p+=4,q+=36){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6&&(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7)||fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=4)){
if(M2C_FIELD(arg0,s32*,0x558)){
fn_801F5194(M2C_FIELD(p,void**,0xA0),M2C_FIELD(q,void**,0x494));
fn_801E9400(arg0,10,0);
}else if(M2C_FIELD(arg0,s32*,0x510)==5&&M2C_FIELD(arg0,s32*,0x468)==4){
fn_801F5130(M2C_FIELD(p,s32*,0xA0),fn_801F0ED0(51,fn_801F50DC(M2C_FIELD(p,s32*,0xA0))));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,507,0);
}else{
fn_801F5194(M2C_FIELD(p,void**,0xA0),fn_801F0F8C(M2C_FIELD(arg0,s32*,0x468)));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,n,0);
}}}break;}
case 1:{
s32 id,i;u8 *p;
id=fn_801F7A94(fn_801E69F4((s32)arg0));
for(i=0,p=arg0;i<3;i++,p+=4){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
if(M2C_FIELD(arg0,s32*,0x510)==5&&M2C_FIELD(arg0,s32*,0x468)==4)fn_801F5194(M2C_FIELD(p,void**,0xA0),(void*)42);
else fn_801F5194(M2C_FIELD(p,void**,0xA0),fn_801F0F8C(M2C_FIELD(arg0,s32*,0x468)));
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7))fn_801F4FFC(M2C_FIELD(p,s32*,0xA0),4,id,0);
}}break;}
case 3:{
s32 id,i;u8 *p,*q;
for(i=0,p=arg0,q=arg0;i<3;i++,p+=4,q+=36){
if(M2C_FIELD(p,s32*,0xA0)&&fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
id=fn_801F083C(M2C_FIELD(q,s32*,0x494));
fn_801F5194(M2C_FIELD(p,void**,0xA0),M2C_FIELD(q,void**,0x494));
fn_801F5304(M2C_FIELD(p,s32*,0xA0),fn_801F0F1C(id));
}}break;}
}
for(i=0,p=arg0,q=arg0,r=(u8*)arg0+0x4A0;i<3;i++,p+=4,q+=36,r+=36){
if(M2C_FIELD(p,s32*,0xA0)){
if(fn_801F50DC(M2C_FIELD(p,s32*,0xA0))==2)fn_801F5408(M2C_FIELD(p,s32*,0xA0),1);
else if(fn_801F50DC(M2C_FIELD(p,s32*,0xA0))==6){
id=fn_801F083C(M2C_FIELD(q,s32*,0x494));
fn_801F5130(M2C_FIELD(p,s32*,0xA0),fn_801F0ED0(id,1));
fn_801F5304(M2C_FIELD(p,s32*,0xA0),fn_801F0F54(id));
}
if(fn_801E9438(arg0,17)){
fn_801F5130(M2C_FIELD(p,s32*,0xA0),r);
if(fn_801F4FE8(M2C_FIELD(p,void**,0xA0),7)){
fn_801E29A8(M2C_FIELD(arg0,void**,0xAC),(s32)sp8,M2C_FIELD(arg0,s32*,0x468));
fn_801F54A4(M2C_FIELD(p,s32*,0xA0),sp8,0);
}}}}
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_801EB7A4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EB7A4(void *arg0);
#pragma cplusplus reset
void fn_801EB7A4(void *arg0) {
s32 fn_800A6B60(void);
s32 fn_800A3CB4(s32,s32);
s32 fn_80095D1C(s32);
s32 fn_801EEED8(s32);
s32 fn_801EEC38(s32);
s32 fn_801EEC90(s32);
s32 fn_800A3B68(s32,s32,s32,s32,s32);
M2C_UNK fn_8001788C(void*,void*,...);
M2C_UNK fn_800179FC(void*,void*,...);
M2C_UNK fn_800A6B68(void*,s32,s32);
void fn_8009442C(void*,s32,void*,void*);
void fn_801F1C40(void*);
void fn_801F53F8(void*,s32);
void fn_801ECA0C(void*);
M2C_UNK fn_801EC764(void*,s32);

Variant v;
s32 command;
f32 value;
void *p,*manager,*owner;
s32 threshold,id;
s32 i; struct {s32 value;} j,k;struct {u8 *p;} rec,child; u8 *q;
p=(void*)fn_800A3CB4(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x464));
manager=(void*)fn_80095D1C(0x1000);
owner=fn_801E61BC(arg0);
if(p) {M2C_FIELD(p,u32*,4)|=0x1000;return;}
for(;;) {
if(fn_801E9438(arg0,15)) {
if(M2C_FIELD(manager,u32*,4)&0x80000000) return;
break;
}
M2C_FIELD(arg0,s32*,0x480)=M2C_FIELD(arg0,s32*,0x47C);
M2C_FIELD(arg0,s32*,0x47C)=0;
M2C_FIELD(arg0,s32*,0x464)=0;
if(fn_801EEED8(M2C_FIELD(arg0,s32*,0xB0)) && !fn_801E9438(arg0,23)) {
threshold=fn_801EEC38(M2C_FIELD(arg0,s32*,0xB0));
if(fn_801E0B18(owner)>=threshold) {
id=fn_801EEC90(M2C_FIELD(arg0,s32*,0xB0));
if(id) {
M2C_FIELD(arg0,s32*,0x464)=fn_800A3B68(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x460),id,1,0);
M2C_FIELD(arg0,s32*,0x47C)=2;
fn_8001788C(arg0,"[AMV] AMConductor : Run Module [%s]",id);
} else {fn_800179FC(arg0,"[AMV] AMConductor : TimeUpModule Error");M2C_FIELD(arg0,s32*,0x500)=-1;}
return;
}
}
fn_800A6B68(&v,2,1);
{ f32 result;
if(v.type==0) result=(f32)v.value.i;
else if(v.type==1) result=v.value.f;
else result=0.0f;
value=result; }
command=0;
fn_8009442C(manager,0x10001001,&command,&value);
if(&v.obj != NULL) { void *ref=v.obj; if(ref != NULL) {s32 count=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=count;if(count==0) fn_8037D0E8(ref,0);}}
fn_801E9400(arg0,15,1);
}
if(M2C_FIELD(arg0,void**,0x98)) {
M2C_FIELD(arg0,s32*,0x528)=-1;
fn_801F1C40(M2C_FIELD(arg0,void**,0x98));
}
fn_801E9400(arg0,15,0);
{q=(u8*)arg0;for(i=0;i<3;i++,q+=4) if(M2C_FIELD(q,void**,0xA0)) fn_801F53F8(M2C_FIELD(q,void**,0xA0),0);}
switch(M2C_FIELD(arg0,s32*,0x480)) {
case 4: {
rec.p=arg0;child.p=arg0;
for(j.value=0;j.value<3;j.value++,rec.p+=0x24,child.p+=4) {
if(M2C_FIELD(rec.p,s32*,0x490)==6) {
fn_801EC764(arg0,j.value);
#pragma cplusplus on
if(M2C_FIELD(child.p,VChild**,0xA0)) {
M2C_FIELD(child.p,VChild**,0xA0)->destroy();
M2C_FIELD(child.p,void**,0xA0)=0;
}
#pragma cplusplus reset
}
}
break; }
case 6:
fn_801ECA0C(arg0);
fn_801E1348(owner);
M2C_FIELD(arg0,s32*,0x500)=17;
return;
default: {
rec.p=arg0;
for(k.value=0;k.value<3;k.value++,rec.p+=0x24) if(M2C_FIELD(rec.p,s32*,0x490)==6) fn_801EC764(arg0,k.value);
break; }
}
if(fn_801E0E94(owner)) fn_801E1018(owner);
if(M2C_FIELD(arg0,s32*,0x50C)==-1 || (M2C_FIELD(arg0,s32*,0x468)!=6 && M2C_FIELD(arg0,s32*,0x50C)==6)) fn_801E64AC(arg0);
if(M2C_FIELD(arg0,s32*,0x50C)==-1) {
if((u32)(M2C_FIELD(arg0,s32*,0x480)-3)<=1) fn_801E9698(arg0,4);
else fn_801E9698(arg0,3);
fn_801E9400(arg0,13,0);
M2C_FIELD(arg0,s32*,0x500)=7;
} else fn_801E6648(arg0,M2C_FIELD(arg0,s32*,0x50C),0);
}
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801F531C(void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EBB88(void *arg0) {
    u8 *p;
    u8 *q;
    s32 i;
    if (fn_801E9438(arg0, 0xD) != 0) {
        if (M2C_FIELD(arg0, VChild **, 0x98) != 0) {
            M2C_FIELD(arg0, VChild **, 0x98)->destroy();
            M2C_FIELD(arg0, VChild **, 0x98) = 0;
        }
        if (M2C_FIELD(arg0, VChild **, 0x94) != 0) {
            M2C_FIELD(arg0, VChild **, 0x94)->destroy();
            M2C_FIELD(arg0, VChild **, 0x94) = 0;
        }
    }
    p = (u8 *)arg0;
    q = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, s32 *, 0xA0) != 0) {
            if ((M2C_FIELD(q, s32 *, 0x49C) & 0x80) || fn_801E9438(arg0, 0xD) == 0) {
                fn_801F531C(M2C_FIELD(p, void **, 0xA0));
            } else if (M2C_FIELD(q, s32 *, 0x490) == 2) {
                fn_801F531C(M2C_FIELD(p, void **, 0xA0));
            } else if (fn_801E9438(arg0, 0x11) == 0 && fn_801E9438(arg0, 0x12) == 0) {
                M2C_FIELD(q, s32 *, 0x48C) = -1;
                if (M2C_FIELD(p, VChild **, 0xA0) != 0) {
                    M2C_FIELD(p, VChild **, 0xA0)->destroy();
                    M2C_FIELD(p, VChild **, 0xA0) = 0;
                }
            }
        }
        p += 4;
        q += 0x24;
    }
}

#pragma cplusplus on
extern "C" void fn_801EAC8C(void*);
extern "C" M2C_UNK fn_80010E90(void*,s32);
#pragma cplusplus on
extern "C" void fn_801EBCCC(void *arg0) {
s32 j;
u8 *iter;
s32 i;
u8 *base=(u8*)arg0;
VChild *p;
VDel *owned;
p=M2C_FIELD(base,VChild**,0xE4); if(p) {p->v3(); M2C_FIELD(base,void**,0xE4)=NULL;}
p=M2C_FIELD(base,VChild**,0xE8); if(p) {p->v3(); M2C_FIELD(base,void**,0xE8)=NULL;}
p=M2C_FIELD(base,VChild**,0x98); if(p) {p->destroy(); M2C_FIELD(base,void**,0x98)=NULL;}
p=M2C_FIELD(base,VChild**,0x94); if(p) {p->destroy(); M2C_FIELD(base,void**,0x94)=NULL;}
p=M2C_FIELD(base,VChild**,0xB0); if(p) {p->destroy(); M2C_FIELD(base,void**,0xB0)=NULL;}
fn_801EAC8C(base);
iter=base;
for(i=0;i<3;i++,iter+=4) {
p=M2C_FIELD(iter,VChild**,0xA0); if(p) {p->destroy(); M2C_FIELD(iter,void**,0xA0)=NULL;}
}
fn_801EC764(base,-1);
for(j=0;j<0x36;j++,base+=0x10) {
owned=M2C_FIELD(base,VDel**,0xFC);
if(owned) {delete owned; M2C_FIELD(base,void**,0xFC)=NULL;}
if(M2C_FIELD(base,void**,0x100)) {fn_80010E90(M2C_FIELD(base,void**,0x100),0); M2C_FIELD(base,void**,0x100)=NULL;}
}
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus off
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_801EBE6C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801EBE6C(void *arg0);
#pragma cplusplus reset
s32 fn_801EBE6C(void *arg0) {
    void *fn_8000D760(s32);
    s32 fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK fn_8037204C(s32 *, s32 *, s32);
    s32 spC;
    s32 sp8;
    void *obj;
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
        fn_8037204C(&spC, &sp8, 0x11);
        obj = fn_8000D760(0x40);
        var_r3 = (s32) obj;
        if (obj != NULL) {
            var_r3 = fn_80370B34(obj, spC, sp8, 0xF3000011, 0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD4) = var_r3;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801EBEFC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801EBEFC(void *arg0);
#pragma cplusplus reset
s32 fn_801EBEFC(void *arg0) {
void *fn_8000D760(s32);
s32 fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
void fn_801EC004(void *);
M2C_UNK fn_8001BA88(s32,s32,s32);
void *p;
s32 a,b,c;
fn_801EC004(arg0);
p=fn_8000D760(0x40);
a=(s32)p;
if(p) a=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,0);
M2C_FIELD(arg0,s32*,0xD8)=a;
if(a){
p=fn_8000D760(0x40);b=(s32)p;
if(p)b=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,0);
M2C_FIELD(arg0,s32*,0xDC)=b;
if(b){
p=fn_8000D760(0x40);c=(s32)p;
if(p)c=fn_80370B34(p,0x40,0x40,0xF3000002,0,0,1);
M2C_FIELD(arg0,s32*,0xE0)=c;
if(c){fn_8001BA88(M2C_FIELD(arg0,s32*,0xD8),M2C_FIELD(arg0,s32*,0xDC),c);return 1;}
}}
fn_801EC004(arg0);return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_801EC004(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0xD8) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0xD8)->v3();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0xD8) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

extern "C" M2C_UNK fn_801F4F70(void *, s32, s32);
extern "C" void fn_801EC084(void *arg0) {
    void *p;
    void *q;
    s32 i;

    p = M2C_FIELD(arg0, void **, 0xAC);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0x98);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(arg0, void **, 0x94);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(q, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(q, void **, 0xA0), 1, 0);
        }
        q = (u8 *) q + 4;
    }
}

extern "C" void fn_801EC150(void *arg0) {
    void *obj;
    u8 *p;
    s32 i;

    obj = M2C_FIELD(arg0, void **, 0xAC);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0xB0);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0x98);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    obj = M2C_FIELD(arg0, void **, 0x94);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x18) &= 0xF10F7FFF;
    }
    p = (u8 *) arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, void **, 0xA0) != NULL) {
            fn_801F4F70(M2C_FIELD(p, void **, 0xA0), 1, 1);
        }
        p += 4;
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801EC22C(void *arg0) {
    
    
    
    s32 i;
    u8 *base;
    void *p;
    void *q;

    switch (M2C_FIELD(arg0, s32 *, 0x524)) {
    case 0:
        p = (void *)fn_8001787C(0x94);
        if (p != NULL) {
            p = (void *)fn_800BF600((s32)p, fn_800C136C(), fn_8000FD20(), 0xFFFF);
        }
        M2C_FIELD(arg0, void **, 0xCC) = p;
        fn_800BF724((s32)p, 3, 0, 320.0f, 240.0f, 10.0f);
        fn_800C124C((void *)fn_800C136C(), M2C_FIELD(arg0, void **, 0xCC));
        fn_800C1188((void *)fn_800C136C(), 1);
        fn_801E9400(arg0, 0x1C, 1);
        if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
            fn_801F1C08(M2C_FIELD(arg0, void **, 0x98), 0, 0x64);
        }
        q = M2C_FIELD(arg0, void **, 0xD4);
        if (q != NULL) {
            ((VChild *)q)->v3();
            M2C_FIELD(arg0, void **, 0xD4) = NULL;
        }
        fn_801EC084(arg0);
        p = fn_801E61BC(arg0);
        if (p != NULL) {
            fn_801E1258(p, 2);
        }
        if (fn_801E9438(arg0, 0xE) != 0) {
            M2C_FIELD(arg0, s32 *, 0x524) = 3;
            return;
        }
        if (M2C_FIELD(arg0, void **, 0x560) != NULL && fn_801EDA78(M2C_FIELD(arg0, void **, 0x560)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x524) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x524) = 3;
        }
        if (M2C_FIELD(arg0, s32 *, 0x524) == 1) {
            fn_800C11A4((void *)fn_800C136C());
        }
        return;
    case 1:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            return;
        }
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x524) = 3;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x524) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        fn_801E9400(arg0, 0x1C, 0);
        if (M2C_FIELD(arg0, void **, 0x98) != NULL && fn_801E7ABC(arg0) == 5) {
            fn_801F1B84(M2C_FIELD(arg0, void **, 0x98), 1, 0, 0, 0);
        }
        if (fn_801E9438(arg0, 7) != 0) {
            M2C_FIELD(arg0, s32 *, 0x500) = 0x12;
            base = (u8 *)arg0;
            for (i = 0; i < 3; i++) {
                if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
                    fn_801F5194(M2C_FIELD(arg0, void **, 0xA0), M2C_FIELD(base, void **, 0x494));
                }
                arg0 = (void *)((u8 *)arg0 + 4);
                base += 0x24;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x500) = 0x1F;
        }
        return;
    }
}

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 fn_800BF544(void *);
extern "C" void fn_800BF4E8(void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_801ECA0C(void *);
#pragma dont_inline on
extern "C" void fn_801EC4A0(void *arg0) {
void *obj=M2C_FIELD(arg0,void **,0xC8);
if(!obj && !M2C_FIELD(arg0,void **,0xD0)) {
fn_801E1258(fn_801E61BC(arg0),0);
if(M2C_FIELD(arg0,s32 *,0x468)==6) M2C_FIELD(arg0,s32 *,0x500)=16;
else { fn_801E7A54((s32)arg0); M2C_FIELD(arg0,s32 *,0x500)=17; } return;
}
switch(M2C_FIELD(arg0,s32 *,0x524)) {
case 0: fn_801E7A54((s32)arg0); M2C_FIELD(arg0,s32 *,0x524)=1;
case 1:
obj=M2C_FIELD(arg0,void **,0xC8); if(obj && fn_800BF544(obj)) return;
obj=M2C_FIELD(arg0,void **,0xD0); if(obj && fn_800BF544(obj)) return;
fn_801ECA0C(arg0); M2C_FIELD(arg0,s32 *,0x524)=2;
case 2:
M2C_FIELD(arg0,void **,0xBC)=(void *)fn_80095D1C(0x105);
obj=(void *)fn_80095D1C(0x1000); M2C_FIELD(arg0,void **,0xC0)=obj;
if(M2C_FIELD(M2C_FIELD(arg0,void **,0xBC),u32 *,4)&0x80000000) return;
if(M2C_FIELD(obj,u32 *,4)&0x80000000) return;
obj=M2C_FIELD(arg0,void **,0xC8);
if(obj) fn_800BF4E8(obj);
else { obj=M2C_FIELD(arg0,void **,0xD0); if(obj) fn_800BF4E8(obj); }
M2C_FIELD(arg0,s32 *,0x524)=3; break;
case 3:
if(obj && fn_800BF544(obj)) return;
obj=M2C_FIELD(arg0,void **,0xD0); if(obj && fn_800BF544(obj)) return;
obj=(void *)fn_80095D1C(0x120);
if(M2C_FIELD(arg0,s32 *,0x518)>=0) {
if(obj && (M2C_FIELD(obj,u32 *,4)&0x80000000)) return;
M2C_FIELD(arg0,s32 *,0x518)=-1;
}
if(M2C_FIELD(arg0,void **,0xC8)) fn_801E9400(arg0,9,0);
obj=M2C_FIELD(arg0,void **,0xC8);
if(obj) {
((VChild *)obj)->destroy();
M2C_FIELD(arg0,void **,0xC8)=0;
}
obj=M2C_FIELD(arg0,void **,0xD0);
if(obj) {
((VChild *)obj)->destroy();
M2C_FIELD(arg0,void **,0xD0)=0;
}
M2C_FIELD(arg0,s32 *,0x524)=0;
fn_801E1258(fn_801E61BC(arg0),0);
if(M2C_FIELD(arg0,s32 *,0x468)==6) M2C_FIELD(arg0,s32 *,0x500)=16;
else M2C_FIELD(arg0,s32 *,0x500)=17;
break;
}
}

#pragma cplusplus off

#pragma dont_inline on
#pragma cplusplus off
void fn_801EC6F0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801EC6F0(void *arg0);
#pragma cplusplus reset
void fn_801EC6F0(void *arg0) {
    M2C_UNK fn_801EF350(s32, s32, s32);
    void *mgr;
    s32 id;

    if (fn_801E9438(arg0, 7) == 0) {
        return;
    }
    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        return;
    }
    id = M2C_FIELD(arg0, s32 *, 0x468);
    if (id == -1 || id == 6) {
        return;
    }
    fn_801EF350(M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, s32 *, 0x468), fn_801E0B18(mgr));
}
#pragma opt_common_subs off
#pragma cplusplus off
M2C_UNK fn_801EC764(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801EC764(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801EC764(void *arg0, s32 arg1) {
    s32 i;
    u8 *slot;

    if (arg1 < 0) {
        for (i = 0; i < 3; i++) {
            slot = (u8 *) arg0 + i * 0x24;
            M2C_FIELD(slot, s32 *, 0x48C) = -1;
            M2C_FIELD(slot, s32 *, 0x490) = 0;
            M2C_FIELD(slot, s32 *, 0x494) = 0;
            M2C_FIELD(slot, s32 *, 0x498) = 0;
            M2C_FIELD(slot, s32 *, 0x49C) = 0;
        }
        return (M2C_UNK) arg0;
    }
    slot = (u8 *) arg0 + arg1 * 0x24;
    M2C_FIELD(slot, s32 *, 0x48C) = -1;
    M2C_FIELD(slot, s32 *, 0x490) = 0;
    M2C_FIELD(slot, s32 *, 0x494) = 0;
    M2C_FIELD(slot, s32 *, 0x498) = 0;
    M2C_FIELD(slot, s32 *, 0x49C) = 0;
    return (M2C_UNK) slot;
}
#pragma opt_common_subs reset
#pragma cplusplus off
f32 fn_801EC7DC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_801EC7DC(void *arg0);
#pragma cplusplus reset
f32 fn_801EC7DC(void *arg0) {
s32 fn_801E6AF0();
s32 fn_801F50DC(s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK *);
f32 fn_80377728(void *,s32);



f32 pos[4], hit[4];
f32 high, low, scale, result;
f32 value;
void *p;
s32 i;
low=0.550000012f;
scale=0.0149999997f;
result=1.0f;
high=result;
i=0;
p=arg0;
do {
if(M2C_FIELD(p,s32*,0xA0)!=0 && fn_801F50DC(M2C_FIELD(p,s32*,0xA0))!=6){
fn_801F52EC(M2C_FIELD(p,s32*,0xA0),(M2C_UNK *)pos);
if(fn_801E6AF0(arg0,(s32)pos,hit,0)!=0){
hit[1]=pos[1];
value=scale*fn_80377728(hit,(s32)pos)+low-M2C_FIELD(arg0,f32*,0x554);
if(value>high) value=high;
else if(value<low) value=low;
if(value<result) result=value;
}}
i++;p=(u8 *)p+4;
}while(i<3);
return result;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_801EC908(void *arg0,f32 *arg1,s32 arg2) {
s32 fn_801E6AF0();
M2C_UNK fn_803A1010();
M2C_UNK fn_803A1100(void *,void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_803A12B0(void *,void *,f32);

f32 v[4],hit[4]; s32 count; s32 type;
type=fn_801E7A80(arg0);
if(type==0) { fn_801E9850(arg0,arg1); return 1; }
if(type==1) {
count=0; fn_803A1010((s32)v,arg2);
v[1]+=5.0f;
if(fn_801E6AF0(arg0,arg2,hit,0)!=0) {
fn_803A1240(arg1,v,hit); fn_803A1100(arg1,arg1); fn_803A12B0(arg1,arg1,50.0f);
count++; if(count>=1) return 1;
}
return count;
}
fn_801E9850(arg0,arg1); return 1;
}
#pragma dont_inline reset
#pragma cplusplus off
void fn_801ECA0C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECA0C(void *arg0);
#pragma cplusplus reset
void fn_801ECA0C(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    M2C_UNK fn_800944BC(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    f32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0xBC) = fn_80095D1C(0x105);
    spC = 1;
    sp10 = 2;
    sp14 = 1.0f;
    fn_800944BC(M2C_FIELD(arg0, s32 *, 0xBC), 0x01051002, &sp14, &sp10, &spC);
    fn_80094348(M2C_FIELD(arg0, s32 *, 0xBC), 0x01051005);
    M2C_FIELD(arg0, s32 *, 0xC0) = fn_80095D1C(0x1000);
    sp8 = 0;
    fn_800943B0(M2C_FIELD(arg0, s32 *, 0xC0), 0x10001001, &sp8);
}

#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_801ECAA8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECAA8(void *arg0);
#pragma cplusplus reset
void fn_801ECAA8(void *arg0) {
#pragma dont_inline on
M2C_UNK fn_80010CC0(s32);
s32 fn_80010D10(void);
s32 fn_80095D1C(s32);
s32 fn_800DB500(void);
s32 fn_802065C0(void*);

s32 state,mode,kind,timer;
void *a,*b;
mode=fn_80010D10();
timer=M2C_FIELD(arg0,s32*,0x534);
if(timer>0) {M2C_FIELD(arg0,s32*,0x534)=timer-1;return;}
state=M2C_FIELD(arg0,s32*,0x500);
if(state==16 || state==22 || state==27 || state==30 || state==31 || ((kind=M2C_FIELD(arg0,s32*,0x47C))>0 && kind!=6)) {
if(state==14 && fn_801E9438(arg0,28)==0) {
if(mode!=2) {fn_80010CC0(2);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(2)");}
} else if(mode!=1) {fn_80010CC0(1);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(kind==6 && (((a=(void*)fn_80095D1C(0x1000),b=(void*)fn_80095D1C(0x1003),a!=0) && fn_802065C0(a)!=0) || (b!=0 && (M2C_FIELD(b,u32*,4)&0x1000)) || fn_800DB500()!=0)) {
if(mode!=1) {fn_80010CC0(1);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(mode!=2) {fn_80010CC0(2);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(2)");}
}

#pragma dont_inline reset

#pragma cplusplus off
void fn_801ECC68(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECC68(void);
#pragma cplusplus reset
void fn_801ECC68(void) {
    M2C_UNK fn_80372D98(M2C_UNK);
    fn_80372D98(1);
}

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801ECC70(void *arg0) {
    void *fn_8000D760(s32);
    char *fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    void *fn_800B071C(void *, s32);
    char *fn_800B09F4(void *, s32);
    void *fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800BA7A4(s32);
    M2C_UNK fn_800BC29C(void *, s32, s32);
    M2C_UNK fn_800BC65C(void *, s32, s32);
    s32 fn_800BE474(s32, s32);
    void *fn_801F0678(void *);
    M2C_UNK fn_801F072C(void *);
    void *fn_8036FC04(void *, s32, void *);
    void *fn_80370FFC(void *, s32, s32);
    s32 fn_803718D8(void *);
    s32 fn_80381440(char *);
    
    s32 data;
    void *p;
    u8 *slot;
    s32 res;
    void *reader;
    s32 i;
    char *src;
    char *dst;
    VChild *c;
    s32 w, h;
    char ch;

    data = M2C_FIELD(fn_801F0678(M2C_FIELD(arg0, void **, 0xB4)), s32 *, 0x48);
    if (data == 0) goto fail;
    if (M2C_FIELD(arg0, void **, 0xE8) == NULL) {
        p = fn_8000D760(0x48);
        if (p != NULL) {
            p = fn_80370FFC(p, fn_800BE474(data, 2), 0);
        }
        M2C_FIELD(arg0, void **, 0xE8) = p;
    }
    if (M2C_FIELD(arg0, void **, 0xE8) == NULL) goto fail;
    if (fn_803718D8(M2C_FIELD(arg0, void **, 0xE8)) == 0) {
        return 0;
    }
    p = fn_8000D760(0x80);
    if (p != NULL) {
        p = fn_8036FC04(p, fn_800BE474(data, 1), M2C_FIELD(arg0, void **, 0xE8));
    }
    M2C_FIELD(arg0, void **, 0xE4) = p;
    if (p == NULL) goto fail;
    res = fn_800BE474(data, 0);
    reader = fn_8000D760(8);
    if (reader != NULL) {
        reader = fn_800B071C(reader, res);
    }
    if (reader == NULL) goto fail;
    slot = (u8 *)arg0;
    for (i = 0; i < 0x36; i++, slot += 0x10) {
        p = fn_8000D760(0xA0);
        if (p != NULL) {
            p = fn_800B9868(p, 1, 1);
        }
        M2C_FIELD(slot, void **, 0xFC) = p;
        if (p == NULL) goto fail;
        fn_800BA7A4((s32)p);
        fn_800BC29C(M2C_FIELD(slot, void **, 0xFC), res, i);
        fn_800BC65C(M2C_FIELD(slot, void **, 0xFC), res, i);
        w = M2C_FIELD(M2C_FIELD(slot, void **, 0xFC), s32 *, 0x1C);
        h = M2C_FIELD(M2C_FIELD(slot, void **, 0xFC), s32 *, 0x20);
        M2C_FIELD(slot, s32 *, 0x108) = h;
        M2C_FIELD(slot, s32 *, 0x104) = w / 2;
        src = fn_800B09F4(reader, i);
        dst = fn_80010E2C(fn_80381440(src) + 1, 0);
        M2C_FIELD(slot, char **, 0x100) = dst;
        if (dst == NULL) goto fail;
        while ((ch = *src) != 0) {
            if (ch != '\r' && ch != '\n') {
                *dst++ = ch;
            }
            src++;
        }
        *dst = 0;
    }
    if (reader != NULL) {
        fn_8000D810(reader);
    }
    fn_801F072C(M2C_FIELD(arg0, void **, 0xB4));
    return 1;
fail:
    c = M2C_FIELD(arg0, VChild **, 0xE8);
    if (c != NULL) {
        c->v3();
        M2C_FIELD(arg0, void **, 0xE8) = NULL;
    }
    c = M2C_FIELD(arg0, VChild **, 0xE4);
    if (c != NULL) {
        c->v3();
        M2C_FIELD(arg0, void **, 0xE4) = NULL;
    }
    if (reader != NULL) {
        fn_8000D810(reader);
    }
    fn_800179FC(arg0, "[AMV] Create Tag Failed");
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return 0;
}
#pragma pop

#pragma cplusplus off
void fn_801ECF10(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECF10(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801ECF10(void *arg0, s32 arg1) {
    s32 fn_801F0B34(s32, s32);
    M2C_UNK fn_802054BC(s32);
    s32 temp_r0;
    s32 idx;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x52C);
    if (temp_r0 < 0) {
        idx = fn_801F0B34(arg1, M2C_FIELD(arg0, s32 *, 0x45C));
    } else {
        idx = fn_801F0B34(arg1, temp_r0);
    }
    if (idx > -1) {
        fn_802054BC(M2C_FIELD((u8 *) arg0 + idx * 0x10, s32 *, 0x100));
    }
}

#pragma cplusplus off
s32 fn_801ECF74(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801ECF74(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801ECF74(void *arg0, s32 arg1) {
    return (arg1 % 100) == 50;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_801ECFA4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECFA4(s32 arg0);
#pragma cplusplus reset
void fn_801ECFA4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x53C) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x540) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x544) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x548) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x550) = 0xFFFFFF;
    fn_801E8040(arg0, 0x1F5, 0);
}
#pragma dont_inline off

#pragma cplusplus off
void fn_801ECFD0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801ECFD0(void *arg0);
#pragma cplusplus reset
void fn_801ECFD0(void *arg0) {
    M2C_UNK fn_800BA7A4(s32);
    u8 *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 0x36; i++) {
        if (M2C_FIELD(p, s32 *, 0xFC) != 0) {
            fn_800BA7A4(M2C_FIELD(p, s32 *, 0xFC));
        }
        p += 0x10;
    }
}

extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80408900[16] = {
    0, 0, &fn_801E45C4, &fn_80093E54,
    &fn_803ABC64, &fn_801E4890, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_801E9BC4, &fn_80093DC0
};  /* 0x80408900 size 0x40 */

const Block6648 lbl_803C6300 = {
    0x4313999A, 0x418E6666, 0x42333333, 0
};  /* 0x803C6300 size 0x10 */
const Block6648 lbl_803C6310 = {
    0x42EF6666, 0x4190CCCD, 0xC2060000, 0
};  /* 0x803C6310 size 0x10 */

/* static initialiser of the command table (was text_801ED024.c) */
#pragma cplusplus off
/* pointer to member function: {this delta, vtable offset (-1: not virtual), function} */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S3;

extern void fn_801EA510();
S3 lbl_80408940 = { 0, -1, (s32)&fn_801EA510 };  /* 0x80408940 size 0x10 */

void fn_801ED024(void) {
    extern S3 lbl_803C9750;

    M2C_FIELD(lbl_80408858, S3 *, 8) = lbl_80408940;
    M2C_FIELD(lbl_80408858, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3168)(void) = (void (*)(void))fn_801ED024;
#pragma force_active reset
#pragma cplusplus reset
