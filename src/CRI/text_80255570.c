/* Functions from 0x80255570 to 0x802560E0, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80255570: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80255570_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80255570 { S_criProcess8026E334_80255570_MEMBERS } S_criProcess8026E334_80255570;
/* S80255570: first parameter of fn_80255570 */
#define S80255570_MEMBERS \
    u8 p0[0x1200]; \
    s32 f1200; \
    s32 f1204; \
    s32 f1208; \
    s32 f120C; \
    s32 f1210; \
    s32 f1214; \
    s32 f1218; \
    s32 f121C; \
    s32 f1220; \
    s32 f1224; \
    s32 f1228; \
    s32 f122C;
typedef struct S80255570 { S80255570_MEMBERS } S80255570;
/* S802558C4: first parameter of fn_802558C4 */
#define S802558C4_MEMBERS \
    u8 p0[0xD00]; \
    s32 fD00; \
    u8 pD04[0x34]; \
    s32 fD38; \
    s32 fD3C; \
    s32 fD40; \
    s32 fD44; \
    u8 pD48[0x4]; \
    s32 fD4C; \
    s32 fD50;
typedef struct S802558C4 { S802558C4_MEMBERS } S802558C4;
/* S802559B8: first parameter of fn_802559B8 */
#define S802559B8_MEMBERS \
    u8 p0[0x9B4]; \
    s32 f9B4; \
    u8 p9B8[0x2B0]; \
    s32 fC68; \
    s32 fC6C; \
    u8 pC70[0x14]; \
    void *fC84;
typedef struct S802559B8 { S802559B8_MEMBERS } S802559B8;
/* S80255FE8: first parameter of fn_80256028, fn_80256080, fn_802560C0 */
#define S80255FE8_MEMBERS \
    u8 p0[0xAA0]; \
    s32 fAA0; \
    u8 pAA4[0x30]; \
    s32 fAD4; \
    u8 pAD8[0x4C]; \
    s32 fB24; \
    u8 pB28[0xE4]; \
    s16 fC0C; \
    s16 fC0E;
typedef struct S80255FE8 { S80255FE8_MEMBERS } S80255FE8;
/* Obj803D1318: vtable lbl_803D1318 (CRI/text_80255570.c) */
#define Obj803D1318_MEMBERS \
    u8 p0[0xC8C]; \
    s32 fC8C; \
    u8 pC90[0x5C]; \
    s32 fCEC; \
    u8 pCF0[0x1C]; \
    s32 fD0C; \
    s32 fD10; \
    s32 fD14; \
    s32 fD18; \
    s32 fD1C; \
    s32 fD20; \
    u8 pD24[0x28]; \
    s32 fD4C; \
    s32 fD50;
typedef struct Obj803D1318 { Obj803D1318_MEMBERS } Obj803D1318;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_802559F8_desc T_fn_802559F8_desc;
typedef struct T_fn_80255EA0_ctx T_fn_80255EA0_ctx;
typedef struct T_fn_80255EA0_p T_fn_80255EA0_p;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_802559F8_desc_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    void *f20; \
    s32 f24; \
    void *f28; \
    s32 f2C; \
    s32 f30;
struct T_fn_802559F8_desc { T_fn_802559F8_desc_MEMBERS };
#define T_fn_80255EA0_ctx_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    void *f20; \
    s32 f24; \
    u8 p28[0x8]; \
    s32 f30;
struct T_fn_80255EA0_ctx { T_fn_80255EA0_ctx_MEMBERS };
#define T_fn_80255EA0_p_MEMBERS \
    u8 p0[0xD0C]; \
    s32 fD0C;
struct T_fn_80255EA0_p { T_fn_80255EA0_p_MEMBERS };
/* .bss of this file (0x80471DA8-0x80471E28), the ROM's objects in its order */
typedef struct Ptr80255570 { u8 pad[8]; u8 *p; } Ptr80255570;
u8 lbl_80471DA8[0x40] = {0};
Ptr80255570 lbl_80471DE8 = {0};
Ptr80255570 lbl_80471DF4 = {0};
s32 lbl_80471E00[1] = {0};
s32 *lbl_80471E04[3] = {0};
  /* used by text_802559F8.c, whose pool_data .bss starts after it */

typedef struct CriZeroSub559F8 { s64 pre[17]; s64 arr[62]; } CriZeroSub559F8;
typedef struct CriZeroObj559F8 { s64 first[17]; CriZeroSub559F8 sub; } CriZeroObj559F8;

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

extern s32 lbl_80472790[];

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

const u8 lbl_803D1258[32] = {
    0xFF, 0xFF, 0x7F, 0xFF, 0x3F, 0xFF, 0x1F, 0xFF, 0x0F, 0xFF, 0x07, 0xFF, 0x03, 0xFF, 0x01, 0xFF,
    0x00, 0xFF, 0x00, 0x7F, 0x00, 0x3F, 0x00, 0x1F, 0x00, 0x0F, 0x00, 0x07, 0x00, 0x03, 0x00, 0x01,
};
const s8 lbl_803D1278[64] = {
    0x00, 0x01, 0x08, 0x10, 0x09, 0x02, 0x03, 0x0A, 0x11, 0x18, 0x20, 0x19, 0x12, 0x0B, 0x04, 0x05,
    0x0C, 0x13, 0x1A, 0x21, 0x28, 0x30, 0x29, 0x22, 0x1B, 0x14, 0x0D, 0x06, 0x07, 0x0E, 0x15, 0x1C,
    0x23, 0x2A, 0x31, 0x38, 0x39, 0x32, 0x2B, 0x24, 0x1D, 0x16, 0x0F, 0x17, 0x1E, 0x25, 0x2C, 0x33,
    0x3A, 0x3B, 0x34, 0x2D, 0x26, 0x1F, 0x27, 0x2E, 0x35, 0x3C, 0x3D, 0x36, 0x2F, 0x37, 0x3E, 0x3F,
};
const s8 lbl_803D12B8[64] = {
    0x08, 0x10, 0x13, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x10, 0x10, 0x16, 0x18, 0x1B, 0x1D, 0x22, 0x25,
    0x13, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x22, 0x26, 0x16, 0x16, 0x1A, 0x1B, 0x1D, 0x22, 0x25, 0x28,
    0x16, 0x1A, 0x1B, 0x1D, 0x20, 0x23, 0x28, 0x30, 0x1A, 0x1B, 0x1D, 0x20, 0x23, 0x28, 0x30, 0x3A,
    0x1A, 0x1B, 0x1D, 0x22, 0x26, 0x2E, 0x38, 0x45, 0x1B, 0x1D, 0x23, 0x26, 0x2E, 0x38, 0x45, 0x53,
};
const u8 lbl_803D12F8[32] = {
    0x05, 0x04, 0x03, 0x03, 0x02, 0x02, 0x02, 0x02, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};

void fn_80255570(s32 arg0) {
extern s32 lbl_804739E4;
extern s32 lbl_804739E8;
extern s32 lbl_804739EC;
extern s32 lbl_804739F0;
extern s32 lbl_804739F4;
extern s32 lbl_804739F8;
M2C_UNK memcpy(void*,const void*,u32);
void fn_802864A0(s32*,s32*,u32);
void fn_802609AC(s32,s32,s32,s32,s32,s32,s32,s32);
s32 off;
const s8 *t1;
const s8 *t2;
s8 tbl[64];
s8 *row;
struct { s32 n; } index;
for(index.n=0;index.n<64;index.n++) tbl[index.n]=index.n;
t1=lbl_803D1278;
t2=lbl_803D12B8;
off=0;
row=tbl;
for(index.n=0;index.n<8;index.n++) {
u8 *dst=(u8*)(arg0+off);
dst[0x1120]=tbl[t1[0]]; lbl_80471DA8[row[0]]=t2[0];
dst[0x1121]=tbl[t1[1]]; lbl_80471DA8[row[1]]=t2[1];
dst[0x1122]=tbl[t1[2]]; lbl_80471DA8[row[2]]=t2[2];
dst[0x1123]=tbl[t1[3]]; lbl_80471DA8[row[3]]=t2[3];
dst[0x1124]=tbl[t1[4]]; lbl_80471DA8[row[4]]=t2[4];
dst[0x1125]=tbl[t1[5]]; lbl_80471DA8[row[5]]=t2[5];
dst[0x1126]=tbl[t1[6]]; lbl_80471DA8[row[6]]=t2[6];
dst[0x1127]=tbl[t1[7]]; lbl_80471DA8[row[7]]=t2[7];
off+=8;
t1+=8;
t2+=8;
row+=8;
}
lbl_80471DE8.p=(u8*)arg0+0x1120;
lbl_80471DF4.p=lbl_80471DA8;
fn_802864A0((s32*)((u8*)arg0+0x1100),(s32*)lbl_803D1258,8);
memcpy((u8*)arg0+0x11E0,lbl_803D12F8,0x20);
((S80255570 *)arg0)->f1200=lbl_804739F8-0x10;
((S80255570 *)arg0)->f1204=0x15;
((S80255570 *)arg0)->f1208=lbl_804739F4-0x20;
((S80255570 *)arg0)->f120C=0x13;
((S80255570 *)arg0)->f1210=lbl_804739F0-0x20;
((S80255570 *)arg0)->f1214=0x12;
((S80255570 *)arg0)->f1218=lbl_804739EC-0x20;
((S80255570 *)arg0)->f121C=0x11;
((S80255570 *)arg0)->f1220=lbl_804739E8-0x20;
((S80255570 *)arg0)->f1224=0x10;
((S80255570 *)arg0)->f1228=lbl_804739E4-0x20;
((S80255570 *)arg0)->f122C=0x0F;
((void (*)(void))fn_802609AC)();
}

void fn_802558C4(S802558C4 *arg0) {
    extern s32 lbl_80472790[];
    extern s32 lbl_80472818[];
    extern s32 lbl_804739DC[];
    extern s32 lbl_804739E0[];
    extern void *lbl_80473A40[4];
    s32 *table = lbl_80473A40[2];

    if (arg0->fD00 != 8) {
        if (arg0->fD38 == 0) {
            arg0->fD3C = table[0];
        } else {
            arg0->fD3C = table[1];
        }
        arg0->fD40 = table[2];
        arg0->fD44 = 0;
    }
    if (arg0->fD38 == 0) {
        arg0->fD4C = lbl_80472790[0];
        arg0->fD50 = lbl_80472818[0];
        return;
    }
    arg0->fD4C = lbl_804739DC[0];
    arg0->fD50 = lbl_804739E0[0];
}

void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);

    extern s32 lbl_803D1318[];

    lbl_80471E00[0] = arg0;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920((void *) (arg0 + 0x1160));
    lbl_80471E04[2] = lbl_803D1318;
}

void fn_802559B0(void);

void fn_802559B0(void) {
    M2C_UNK fn_80257BE8();
    fn_80257BE8(0);
}

void fn_802559B8(S802559B8 *arg0) {
    void fn_8026B930(void *, s32);

    arg0->fC84 = fn_8026B930;
    arg0->f9B4 = lbl_80471E00[0] + 0x1160;
    arg0->fC68 = lbl_80471E04[2][0];
    arg0->fC6C = lbl_80471E04[2][1];
}

void fn_80256028();

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_802864A0(s32*,s32*,u32);

void fn_8025A3C4(s32 *arg0);

M2C_UNK fn_8025F7F0(s32 *arg0);

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void fn_8026B7B4(void);
void fn_8026B920(void *arg0);

void fn_8026B930(void *arg0, s32 arg1);

void fn_8026C17C(s32 arg0, s32 arg1);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80255570 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80255570 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80255570 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80255570 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80255570 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80255570 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80255570 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80255570 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80255570 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* ---- moved from CRI/text_802559F8.c ---- */

typedef s32 (*CreateFn)(void *, void *);
typedef void (*BindFn)(s32, s32);
typedef struct Obj803D1318_80255570 {
    u8 p0[0xC84];
    BindFn fC84;
    u8 pC88[0xB4];
    CreateFn fD3C;
} Obj803D1318_80255570;
s32 fn_802559F8(Obj803D1318 *arg0) {
    s32 h0, h1, h2, h3, h4, h5;
    CriZeroSub559F8 *b;
    u8 *desc;
    s32 i;

    b = &((CriZeroObj559F8 *) arg0)->sub;
    /* dead store (overwritten by the first loop): keeps b in a register with a known
       offset, so the loads below are scheduled above the last zero stores */
    *(void **) arg0 = b;
    for (i = 0; i < 17; i++) {
        ((CriZeroObj559F8 *) arg0)->first[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        ((CriZeroObj559F8 *) arg0)->sub.pre[i] = 0;
    }
    for (i = 0; i < 18; i++) {
        b->arr[i] = 0;
    }
    for (i = 0; i < 16; i++) {
        b->arr[18 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[34 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[42 + i] = 0;
    }
    for (i = 0; i < 8; i++) {
        b->arr[50 + i] = 0;
    }
    for (i = 0; i < 4; i++) {
        b->arr[58 + i] = 0;
    }
    desc = (u8 *) arg0 + 0x9C4;
    ((T_fn_802559F8_desc *)desc)->f24 = arg0->fC8C;
    ((T_fn_802559F8_desc *)desc)->f20 = (u8 *) arg0 + 0x300;
    ((T_fn_802559F8_desc *)desc)->f30 = 0;
    ((T_fn_802559F8_desc *)desc)->f2C = arg0->fD4C;
    ((T_fn_802559F8_desc *)desc)->f28 = (u8 *) arg0 + 0xCF0;
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD0C;
    h0 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD10;
    h1 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD14;
    h2 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD18;
    h3 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((T_fn_802559F8_desc *)desc)->f2C = arg0->fD50;
    ((T_fn_802559F8_desc *)desc)->f28 = (u8 *) arg0 + 0xCF4;
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD1C;
    h4 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((T_fn_802559F8_desc *)desc)->f28 = (u8 *) arg0 + 0xCF8;
    ((T_fn_802559F8_desc *)desc)->f1C = arg0->fD20;
    h5 = ((Obj803D1318_80255570 *)arg0)->fD3C(arg0, desc);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD0C, h0);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD10, h1);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD14, h2);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD18, h3);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD1C, h4);
    ((Obj803D1318_80255570 *)arg0)->fC84(arg0->fD20, h5);
    return 0;
}

typedef struct T80255EA0_arg0 {
    u8 p0[0xC84];
    void (*fC84)(s32, s32);
    u8 pC88[0xB8];
    s32 (*fD40)(void *, void *);
} T80255EA0_arg0;
s32 fn_80255EA0(void *arg0) {
    u8 *p;
    s32 *r;
    s32 mask2;
    u8 *ctx;
    s32 mask;
    s32 i;
    s32 res[6];

    ctx = (u8 *)arg0 + 0x9C4;
    r = res;
    p = arg0;
    i = 0;
    ((T_fn_80255EA0_ctx *)ctx)->f24 = ((Obj803D1318 *)arg0)->fC8C;
    ((T_fn_80255EA0_ctx *)ctx)->f20 = (u8 *)arg0 + 0x340;
    ((T_fn_80255EA0_ctx *)ctx)->f30 = 1;
    for (mask = ((Obj803D1318 *)arg0)->fCEC << 2; i < 6; i++) {
        if (mask < 0) {
            ((T_fn_80255EA0_ctx *)ctx)->f1C = ((T_fn_80255EA0_p *)p)->fD0C;
            *r = ((T80255EA0_arg0 *)arg0)->fD40(arg0, ctx);
        }
        mask <<= 1;
        p += 4;
        r++;
    }
    if ((mask2 = ((Obj803D1318 *)arg0)->fCEC << 2) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD0C, res[0]);
    if ((mask2 <<= 1) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD10, res[1]);
    if ((mask2 <<= 1) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD14, res[2]);
    if ((mask2 <<= 1) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD18, res[3]);
    if ((mask2 <<= 1) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD1C, res[4]);
    if ((mask2 <<= 1) < 0) ((T80255EA0_arg0 *)arg0)->fC84(((Obj803D1318 *)arg0)->fD20, res[5]);
    return 0;
}

void fn_80255FE8(s32 arg0) {
    void fn_80256028();
    void fn_8025A3C4();
    M2C_UNK fn_8025F7F0();
    fn_8025A3C4(arg0 + 0xA4C);
    fn_8025F7F0(arg0 + 0xA4C);
    fn_80256028(arg0);
}

void fn_80256028(S80255FE8 *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 buffer;

    mode = 4;
    base = (s32 *)((u8 *)arg0 + 0xAD4);
    p = base + 1;
    buffer = (s32)((u8 *)arg0 + 0x380);
    if (arg0->fB24 == 0) {
        mode = -1;
    }
    *base = mode;
    p[0] = buffer;
    p[2] = buffer;
    p[4] = buffer;
    p[6] = buffer;
    p[8] = buffer;
    p[10] = buffer;
    p[1] = 8;
    p[3] = 8;
    p[5] = 8;
    p[7] = 8;
    p[9] = 8;
    p[11] = 8;
}

void fn_80256080(S80255FE8 *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 height;
    s32 width;

    mode = 4;
    base = (s32 *)((u8 *)arg0 + 0xAA0);
    p = base + 1;
    if (arg0->fB24 == 0) {
        mode = -1;
    }
    height = arg0->fC0E;
    width = arg0->fC0C;
    *base = mode;
    p[1] = width;
    p[3] = width;
    p[5] = height;
    p[7] = height;
    p[9] = height;
    p[11] = height;
}

void fn_802560C0(S80255FE8 *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) arg0->fB24 == 0) {
        var_r4 = -1;
    }
    arg0->fAD4 = var_r4;
    arg0->fAA0 = var_r4;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802559F8.c ---- */
__declspec(section ".rodata") s32 lbl_803D1318[2] = { (s32) fn_802559F8, (s32) fn_80255EA0 };
