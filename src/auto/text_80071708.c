/* Functions from 0x80071708 to 0x800746D4, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern char lbl_803E7F58[10];
extern char lbl_803E7F68[24];
extern void *lbl_803E7F80[16];

typedef struct MlogIndex { s32 value; } MlogIndex;
typedef struct MlogSlot { u8 *value; } MlogSlot;

extern char *lbl_8056EFB0;
extern char *lbl_8056EFBC;
extern const char lbl_8056EFC0;



extern u8 lbl_8043B210[];

void fn_800A6B68(void *,s32,s32);
s32 fn_800914AC(void);
f32 fn_80091774(void);
void fn_800BB240(void *,char *);
void fn_800738BC(void *,void *);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_800746D4.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_800746D4;
typedef struct { u32 id; u32 name; Ptmf_800746D4 fn; } Ent_800746D4;
extern const u32 lbl_803E7FC0[0x23];
extern u32 lbl_803E804C[0x9];
extern u32 lbl_803E8070[0x13];
extern u32 lbl_803E80BC[0x1];
extern u32 lbl_803E80C0_part[0xF];
extern u32 lbl_803E80FC[0x1];
extern u32 lbl_803E8100_part[0x11];
extern u32 lbl_803E8144[0x1];
extern u32 lbl_803E8148_part[0xF];
extern u32 lbl_803E8184[0x13];
extern u32 lbl_803E81D0[0x40];
extern u32 lbl_803E82D0[0x6];
extern u32 lbl_803E82E8[0x4];
extern u32 lbl_803E82F8[0x10];

#pragma push
#pragma dont_inline off
static inline void ClearFlags74134(void *p,u32 mask) { M2C_FIELD(p,u32*,4)&=~mask; }
void fn_8009429C(void *,s32 *);
static inline void Finish74134(void *p) {
    s32 zero;
    M2C_FIELD(p,s32*,0x38C)=0;
    M2C_FIELD(p,u32*,4)&=~0x6000;
    M2C_FIELD(p,s32*,0x388)=0;
    zero=0;
    fn_8009429C(p,&zero);
}
static inline void *AppendCell74134(void *cell, void *v, const char *s, s32 len) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 fn_803ACF1C(void *, void *, const char *, s32);
    if (len <= 0) {
        return v;
    }
    if (v == NULL) {
        return (void *)fn_803ACD98(cell, s, len, 0);
    }
    return (void *)fn_803ACF1C(cell, v, s, len);
}
static inline void *CellAt74134(void *p, s32 col, s32 row) {
    u8 *data=M2C_FIELD(p,u8**,0x368);
    s32 width;
    void *result;
    if(!data || col>(width=M2C_FIELD(p,s32*,0x36C)+2) || row>M2C_FIELD(p,s32*,0x370))result=0;
    else result=data+(col+row*width)*12;
    return result;
}
static inline void *GetCell74134(void *p) {
    u8 *data=M2C_FIELD(p,u8**,0x368);
    s32 row=M2C_FIELD(p,s32*,0x360);
    s32 col=M2C_FIELD(p,s32*,0x35C);
    s32 width;
    void *result;
    if(!data || col>(width=M2C_FIELD(p,s32*,0x36C)+2) || row>M2C_FIELD(p,s32*,0x370))result=0;
    else result=data+(col+row*width)*12;
    return result;
}
#pragma pop

typedef struct Obj80071708 {
    u8 pad0[0x10];
    void *vtbl;
    u8 pad14[0x80];
    s32 unk94;
    u8 unk98[0xA0];
    u8 unk138[0x22C];
    s32 unk364;
} Obj80071708;

typedef struct Variant738BC {
    union { s32 i; f32 f; } value;
    void *obj;
    u32 unk8, unkC;
    s32 type;
} Variant738BC;

typedef struct Iter80073 {
    void *vtable;
    u8 unk4[8];
    u8 unkC[4];
    s32 unk10;
    u8 pad[4];
} Iter80073;

void fn_803AD000(Iter80073 *);
void fn_803AD01C(Iter80073 *, s32);
void fn_803AD05C(Iter80073 *, void *);
void fn_803AD110(Iter80073 *, s32);
s32 fn_8021C530(void *, void *);
extern u8 lbl_80439F78[];
#pragma push
#pragma dont_inline off
static inline void InitIter738BC(Iter80073 *it) { fn_803AD000(it); it->vtable=lbl_80439F78; }
static inline s32 StringEqual738BC(void *a,void *b) { return fn_8021C530(a,b)==0; }
extern char *lbl_8056FC10;
static inline char *StringText738BC(void *s) { return s ? (char*)s+0xC : lbl_8056FC10; }
static inline void ReleaseString738BC(void *p) {
    M2C_UNK fn_8037D0E8(void*,s32);
    if(p && --M2C_FIELD(p,s32*,8)==0)fn_8037D0E8(p,0);
}
#pragma pop

void * fn_80070DA4(void *arg0, M2C_UNK arg1);

void * fn_80070DF8(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80070E64(void *arg0);

#pragma dont_inline on
void fn_80070E88(void *arg0);
#pragma dont_inline off

void fn_80070ED4(void *arg0, s32 arg1, u32 arg2);

#pragma dont_inline off

void fn_80070F78(void *arg0, void *arg1);

#pragma use_lmw_stmw on
s32 fn_8007100C(void *arg0, void *arg1);
#pragma use_lmw_stmw reset

void fn_800711B0(s32 *arg0);

char * fn_800711BC(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_800711FC(void *arg0);
#pragma dont_inline off

u8 * fn_80071224(void *arg0, s32 arg1);

void fn_800712C0(void *arg0);

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80071328(void *arg0, u32 *arg1);
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_8007160C(void *arg0, u32 *arg1);
#pragma pop

#pragma cplusplus off
void * fn_80071708(Obj80071708 *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void *fn_80071708(Obj80071708 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800BBE38(void *);
    void fn_80071880(void *);
    M2C_UNK fn_800BC1CC(void *, void *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x112);
    arg0->vtbl = lbl_803E82F8;
    arg0->unk94 = 0;
    fn_800B9868(arg0->unk98, 1, 1);
    fn_800BBE38(arg0->unk138);
    arg0->unk364 = 0;
    fn_80071880(arg0);
    fn_800BC1CC(arg0->unk138, arg0->unk98);
    fn_8009518C(arg0, (void *)lbl_803E7FC0);
    *(s32 *) arg0 = 0x47534D4D;
    return arg0;
}

#pragma cplusplus off
void * fn_800717A4(u8 *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800717A4(u8 *arg0, s32 arg1) {
    void fn_80071974(void *);
    M2C_UNK fn_800BBE84(void *, s32);
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = (void *)lbl_803E82F8;
        fn_80071974(arg0);
        if ((arg0 + 0x364 != NULL) && (M2C_FIELD(arg0, void **, 0x364) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x364);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_800BBE84(arg0 + 0x138, -1);
        fn_800B9988(arg0 + 0x98, -1);
        if ((arg0 + 0x94 != NULL) && (M2C_FIELD(arg0, void **, 0x94) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x94);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_80071880(void *arg0);
#pragma cplusplus reset
void fn_80071880(void *arg0) {
    void fn_80071B18();
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern const char lbl_8056EFC0;
    const char *s = &lbl_8056EFC0;
    Obj80071708 *self = arg0;
    void *obj;
    s32 count;
    s32 len;
    s32 ret;
    s32 zero;

    obj = (void *) self->unk94;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(&self->unk94, s, len, 0);
        }
        self->unk94 = ret;
    } else {
        self->unk94 = 0;
    }
    zero = 0;
    M2C_FIELD(self, s32 *, 0x24C) = zero;
    M2C_FIELD(self, s32 *, 0x250) = zero;
    M2C_FIELD(self, s32 *, 0x354) = zero;
    M2C_FIELD(self, s32 *, 0x35C) = zero;
    M2C_FIELD(self, s32 *, 0x360) = zero;
    M2C_FIELD(self, s32 *, 0x368) = zero;
    M2C_FIELD(self, s32 *, 0x36C) = zero;
    M2C_FIELD(self, s32 *, 0x370) = zero;
    M2C_FIELD(self, s32 *, 0x37C) = zero;
    M2C_FIELD(self, s32 *, 0x384) = -1;
    M2C_FIELD(self, s32 *, 0x38C) = zero;
    M2C_FIELD(self, s32 *, 0x388) = zero;
    fn_80071B18(self);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80071974(void *arg0);
#pragma cplusplus reset
void fn_80071974(void *arg0) {
    void fn_80071C24(void *);
    void *fn_800719DC(void *, s32);
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80010E90(s32, s32);
    s32 temp;

    fn_80071C24(arg0);
    temp = M2C_FIELD(arg0, s32 *, 0x368);
    if (temp != 0) {
        fn_802157A0(temp, fn_800719DC);
        M2C_FIELD(arg0, s32 *, 0x368) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x37C);
    if (temp != 0) {
        fn_80010E90(temp, 0);
        M2C_FIELD(arg0, s32 *, 0x37C) = 0;
    }
}
#pragma dont_inline off

#pragma dont_inline off
#pragma cplusplus off
void * fn_800719DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800719DC(void *arg0, s32 arg1) {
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

#pragma cplusplus off
void fn_80071A54(void *arg0);
#pragma cplusplus reset
void fn_80071A54(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    
    s32 zero;
    u8 *list;
    s32 off;
    s32 i;
    void *ref;
    f32 fz;

    if (M2C_FIELD(arg0, void **, 0x368) != NULL) {
        fz = 0.0f;
        zero = 0;
        for (i = 0, off = 0; i < (M2C_FIELD(arg0, s32 *, 0x36C) + 2) * M2C_FIELD(arg0, s32 *, 0x370); i++) {
            list = M2C_FIELD(arg0, u8 **, 0x368);
            ref = *(void **) (list + off);
            if (ref != NULL) {
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
            *(s32 *) (list + off) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x368) + off, f32 *, 4) = fz;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x368) + off, s32 *, 8) = zero;
            off += 0xC;
        }
    }
}

#pragma cplusplus off
void fn_80071B18(void *arg0);
#pragma cplusplus reset
void fn_80071B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    M2C_FIELD(arg0, s32 *, 0x30C) = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = 0;
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
    M2C_FIELD(arg0, s32 *, 0x338) = 0;
    M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    M2C_FIELD(arg0, s32 *, 0x340) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x354) = 0;
}

#pragma cplusplus off
void fn_80071C24(void *arg0);
#pragma cplusplus reset
void fn_80071C24(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    u8 *p;
    void *ctx;
    s32 i;

    ctx = fn_800A6B60();
    if (ctx != NULL) {
        p = arg0;
        for (i = 0; i < 0x10; i++) {
            if (M2C_FIELD(p, s32 *, 0x254) != 0) {
                fn_800A3CDC(ctx, M2C_FIELD(p, s32 *, 0x254));
            }
            p += 0x10;
        }
        fn_80071B18(arg0);
    }
}

#pragma cplusplus off
void fn_80071CA8(void);
#pragma cplusplus reset
void fn_80071CA8(void) {

}

#pragma cplusplus off
void fn_80071CAC(s32 arg0);
#pragma cplusplus reset
void fn_80071CAC(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x138);
}

#pragma cplusplus off
s32 fn_80071CB4(void *arg0, char *arg1, void **arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_80071CB4(void *arg0, char *arg1, void **arg2, s32 arg3) {
    u32 strlen(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    void *fn_80073700(void *, s32);
    void *fn_80073750(void *, s32);
    void fn_80073830(void *);
    s32 fn_800737CC(void *, s32);
    void fn_800737B8(void *, f32, f32);
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_800735C0(void *, void *);
    M2C_UNK fn_803AD064(void *, void *);
    s32 fn_80090750(void *, s32);
    f32 fn_800909CC(void *);
    s32 fn_8009094C(void *);
    void fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    s32 fn_800A3CB4(void *, s32);
    void *fn_800A6164(void *);
    void fn_800A55E8(void *, u32, s32, void *);
    void fn_800735AC(void *);
    void fn_80007508();
    extern char *lbl_8056FC10;
    
    extern const char lbl_8056EFC4[6], lbl_8056EFCC[2], lbl_8056EFD0[2], lbl_8056EFD4[3];
    extern const char lbl_8056EFD8[4], lbl_8056EFDC[4], lbl_8056EFE0[2], lbl_8056EFE4[2], lbl_8056EFE8[3];
    u8 table[0x280];
    Iter80073 it;
    u8 list[0x14];
    u8 attr[0x14];
    u8 item[0x14];
    void *name;
    char *text;
    char *base;
    char *s0;
    char *s1;
    char *s2;
    u8 *p;
    s32 col;
    s32 row;
    s32 first;
    s32 done;
    s32 count;
    s32 handle;
    char *cstr;
    void *menu;
    Obj80071708 *self;
    s32 len, i;
    void *cell, *str;
    u8 *cellData;
    s32 cellWidth;
    char *msg, *pos;
    u8 *entry;
    f32 k2, k1, fz, fw, fh;

    self = (Obj80071708 *)arg0;
    base = (char *)lbl_803E7FC0;
    fn_80071A54(arg0);
    fn_80071C24(arg0);
    fn_80071B18(arg0);
    ReleaseString738BC((void *)self->unk94);
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98(&self->unk94, arg1, len, 0);
        self->unk94 = (s32)str;
    } else {
        self->unk94 = 0;
    }
    InitIter738BC(&it);
    fn_803AD05C(&it, &self->unk94);
    col = 0;
    row = 0;
    fn_80073700(list, (M2C_FIELD(arg0, s32 *, 0x36C) + 2) * M2C_FIELD(arg0, s32 *, 0x370));
    fz = 0.0f;
    text = (char *)it.unkC;
    k1 = 2.0f;
    first = 1;
    k2 = 1.0f;
    done = 0;
    while (!done) {
    s0 = (char *)&lbl_8056EFE0;
    s1 = (char *)&lbl_8056EFE4;
    s2 = (char *)&lbl_8056EFE8;
        switch (it.unk10) {
        case 2:
            cell = CellAt74134(arg0, col, row);
            M2C_FIELD(cell, f32 *, 4) = fz;
            cell = CellAt74134(arg0, col, row);
            M2C_FIELD(cell, u32 *, 8) |= 0x4000;
            done = 1;
            break;
        case 1:
            if (col > M2C_FIELD(arg0, s32 *, 0x36C) || (col == M2C_FIELD(arg0, s32 *, 0x36C) && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = M2C_FIELD(cell, void **, 0);
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                M2C_FIELD(cell, void **, 0) = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        case 0:
            if (*text == 0x3C) {
                fn_803AD000((Iter80073 *)attr);
                M2C_FIELD(attr, void **, 0) = lbl_80439F78;
                fn_803AD064(attr, &it);
                if (fn_80090750(&it, (s32)&lbl_8056EFC4) != 0) {
                    fw = k1 * fn_800909CC(&it);
                    if (fn_80090750(&it, (s32)&lbl_8056EFCC) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fh = k1 * fn_800909CC(&it) + k2;
                    if (fn_80090750(&it, (s32)&lbl_8056EFD0) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    if (arg3 != 0) {
                        fn_80073830(list);
                        fn_800737B8(list, fw, fh);
                        first = 0;
                    }
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD4) != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x354) >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    name = NULL;
                    fn_80215630(table, (void *)fn_800735AC, (void *)fn_80007508, 0x14, 0x20);
                    fn_803AD000((Iter80073 *)item);
                    M2C_FIELD(item, void **, 0) = lbl_80439F78;
                    fn_803AD064(item, &it);
                    while (M2C_FIELD(item, s8 *, 0xC) != 0x28) {
                        if (M2C_FIELD(item, s32 *, 0x10) == 2) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        fn_803AD110((Iter80073 *)item, 1);
                    }
                    str = *M2C_FIELD(item, void ***, 4);
                    pos = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + M2C_FIELD(item, s32 *, 8);
                    str = *M2C_FIELD(&it, void ***, 4);
                    cstr = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + M2C_FIELD(&it, s32 *, 8);
                    ReleaseString738BC(name);
                    if (cstr == NULL || (len = pos - cstr) <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(&name, cstr, len, 0);
                    name = str;
                    fn_803AD110((Iter80073 *)item, 1);
                    fn_803AD064(&it, item);
                    entry = table;
                    count = 0;
                    do {
                        if (*text == 0x29) {
                            fn_803AD110(&it, 1);
                            break;
                        }
                        if (*text == 0x2C) {
                            fn_803AD110(&it, 1);
                        } else if (count > 0) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        M2C_FIELD(entry, s32 *, 0) = fn_8009094C(&it);
                        M2C_FIELD(entry, void **, 0x10) = NULL;
                        ReleaseString738BC(M2C_FIELD(entry, void **, 4));
                        count++;
                        M2C_FIELD(entry, void **, 4) = NULL;
                        entry += 0x14;
                    } while (count < 0x20);
                    if (*text != 0x3E) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x2B4;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fn_803AD110(&it, 1);
                    pos = name != NULL ? (char *)name + 0xC : lbl_8056FC10;
                    handle = fn_800A3B68(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x24C), pos, 1, M2C_FIELD(arg0, s32 *, 0x250));
                    menu = (void *)fn_800A3CB4(fn_800A6B60(), handle);
                    if (menu == NULL) {
                        fn_800179FC(arg0, base + 0x2CC);
                        msg = base + 0x2E0;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    p = table;
                    i = 0;
                    while (i < count) {
                        fn_800A55E8(fn_800A6164(menu), 5, i, p);
                        p += 0x14;
                        i++;
                    }
                    M2C_FIELD(fn_800A6164(menu), s32 *, 0x660) = count;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x254) = handle;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x258) = col;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x25C) = row;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x260) = 1;
                    M2C_FIELD(arg0, s32 *, 0x354) = M2C_FIELD(arg0, s32 *, 0x354) + 1;
                    fn_803AD01C((Iter80073 *)item, 0);
                    fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                    ReleaseString738BC(name);
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD8) != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x354) >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, void **, 0x254) = NULL;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x258) = col;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x25C) = row;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x260) = 4;
                    M2C_FIELD(arg0, s32 *, 0x354) = M2C_FIELD(arg0, s32 *, 0x354) + 1;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFDC) != 0) {
                    cell = CellAt74134(arg0, col, row);
                    M2C_FIELD(cell, u32 *, 8) |= 0x1000;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                fn_803AD01C((Iter80073 *)attr, 0);
            }
            if (*text == 0x40) {
                cell = CellAt74134(arg0, col, row);
                if (s0 != NULL && *s0 != 0) {
                    len = strlen(s0);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s0 != NULL) {
                        str = AppendCell74134(cell, str, s0, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                fn_803AD110(&it, 1);
                if (*text == 0x40 || *text == 0x2F || *text == 0x6E || *text == 0x4E || *text == 0x78 || *text == 0x58) {
                    cellData=M2C_FIELD(arg0,u8**,0x368);
                    if(!cellData || col>(cellWidth=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                    else cell=cellData+(col+row*cellWidth)*12;
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = M2C_FIELD(cell, void **, 0);
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        M2C_FIELD(cell, void **, 0) = str;
                    }
                    fn_803AD110(&it, 1);
                    break;
                }
                while (it.unk10 == 0 && *text != 0x3A) {
                    cell = CellAt74134(arg0, col, row);
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = M2C_FIELD(cell, void **, 0);
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        M2C_FIELD(cell, void **, 0) = str;
                    }
                    fn_803AD110(&it, 1);
                }
                cell = CellAt74134(arg0, col, row);
                if (s1 != NULL && *s1 != 0) {
                    len = strlen(s1);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s1 != NULL) {
                        str = AppendCell74134(cell, str, s1, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                fn_803AD110(&it, 1);
                break;
            }
            if (fn_80090750(&it, (s32)&lbl_8056EFE8) != 0) {
                if (row + 1 >= M2C_FIELD(arg0, s32 *, 0x370)) {
                    msg = base + 0x23C;
                    ReleaseString738BC(*arg2);
                    if (msg != NULL && *msg != 0) {
                        len = strlen(msg);
                        if (msg == NULL || len <= 0) str = NULL;
                        else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                        *arg2 = str;
                    } else {
                        *arg2 = NULL;
                    }
                    fn_80073750(list, -1);
                    fn_803AD01C(&it, 0);
                    return 0;
                }
                cellData=M2C_FIELD(arg0,u8**,0x368);
                if(!cellData || col>(cellWidth=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                else cell=cellData+(col+row*cellWidth)*12;
                if (s2 != NULL && *s2 != 0) {
                    len = strlen(s2);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s2 != NULL) {
                        str = AppendCell74134(cell, str, s2, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x8000;
                col = 0;
                row++;
                break;
            }
            if (col > M2C_FIELD(arg0, s32 *, 0x36C) || (col == M2C_FIELD(arg0, s32 *, 0x36C) && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                msg = base + 0x2F4;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = M2C_FIELD(cell, void **, 0);
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                M2C_FIELD(cell, void **, 0) = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        }
    }
    fn_80073830(list);
    fn_80073750(list, -1);
    fn_803AD01C(&it, 0);
    return 1;
}

#pragma cplusplus off
void fn_800735AC(void *arg0);
#pragma cplusplus reset
void fn_800735AC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

#pragma cplusplus off
s32 fn_800735C0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_800735C0(void *arg0, void *arg1) {
    Iter80073 it;

    if (arg1 == NULL) {
        return 0;
    }
    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, (u8 *)arg0 + 0x364);
    while (it.unk10 != 2) {
        if (fn_8021C530(it.unkC, arg1) == 0) {
            fn_803AD01C(&it, 0);
            return 1;
        }
        fn_803AD110(&it, 1);
    }
    fn_803AD01C(&it, 0);
    return 0;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80073678(void *arg0);
#pragma cplusplus reset
s32 fn_80073678(void *arg0) {
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *, s32);
    u8 *entry;
    s32 count;
    s32 i;

    entry = (u8 *)arg0 + 0x254;
    count = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x358); i++) {
        if (M2C_FIELD(entry, u32 *, 0xC) == 2) {
            if (fn_800A3CB4(fn_800A6B60(), M2C_FIELD(entry, s32 *, 0)) != 0) {
                count++;
            } else {
                M2C_FIELD(entry, u32 *, 0xC) = 3;
                M2C_FIELD(entry, s32 *, 0) = 0;
            }
        }
        entry += 0x10;
    }
    return count;
}

#pragma cplusplus off
void * fn_80073700(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80073700(void *arg0, s32 arg1) {
    s32 fn_8000D7B8(s32);
    

    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = fn_8000D7B8(arg1 * 4);
    return arg0;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
void * fn_80073750(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80073750(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x10));
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_800737B8(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_800737B8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#pragma cplusplus off
s32 fn_800737CC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_800737CC(void *arg0, s32 arg1) {
    void fn_8000ED4C(void *, ...);

    if (M2C_FIELD(arg0, s32 *, 8) + 1 >= M2C_FIELD(arg0, s32 *, 0xC)) {
        fn_8000ED4C(lbl_803E82D0);
        return 0;
    }
    M2C_FIELD(arg0, s32 **, 0x10)[M2C_FIELD(arg0, s32 *, 8)] = arg1;
    M2C_FIELD(arg0, s32 *, 8) += 1;
    return 1;
}

#pragma cplusplus off
void fn_80073830(void *arg0);
#pragma cplusplus reset
void fn_80073830(void *arg0) {
    f32 step;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        step = (M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0)) / (f32) M2C_FIELD(arg0, s32 *, 8);
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 8); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x10)[i], f32 *, 4) = step * (f32) i + M2C_FIELD(arg0, f32 *, 0);
        }
    }
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma global_optimizer off
#pragma scheduling 750
#pragma cplusplus off
void fn_800738BC(void *arg0,void * __restrict arg1);
#pragma cplusplus reset
void fn_800738BC(void *arg0,void * __restrict arg1) {
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
u32 strlen(const char*);
f32 fn_8039E128(f32);
extern char *lbl_8056FC10;
Iter80073 it;
Variant738BC variant;
void *str;
s32 chosen,disabled,made,value;
char *first,*second,*name;
char **table;
s32 i,lenFirst,lenSecond,lenName;
void *obj,*created,*input,*empty,*text;
s32 current;
u32 equal;
str=0;
fn_803AD000(&it);
it.vtable=lbl_80439F78;
input=*(void**)arg1;
chosen=0;
empty=(void*)&lbl_8056EFC0;
if(input)text=(char*)input+0xC;else text=lbl_8056FC10;
equal=fn_8021C530(text,empty)==0;
if(equal){fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;}
first=lbl_8056EFB0;
ReleaseString738BC(str);
if(first && *(s8*)first) {
lenFirst=strlen(first);
if(!first || lenFirst<=0)created=0;
else created=(void*)fn_803ACD98(&str,first,lenFirst,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){M2C_FIELD(arg0,u32*,4)|=0x800;break;}
fn_803AD110(&it,1);
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){M2C_FIELD(arg0,u32*,4)&=~0x800;break;}
fn_803AD110(&it,1);
}
made=0;
disabled=(M2C_FIELD(arg0,u32*,4)>>11)&1;
if(disabled) {
fn_800A6B68(&variant,2,31);
made=1;
if(variant.type==0)value=variant.value.i;
else if(variant.type==1)value=(s32)variant.value.f;
else value=0;
disabled=value==0;
}
if(made && (s32)&variant.obj!=0) {
obj=variant.obj;
if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
}
if(disabled){
M2C_FIELD(arg0,s32*,0x38C)=0;
M2C_FIELD(arg0,s32*,0x388)=0;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
second=lbl_8056EFBC;
ReleaseString738BC(str);
if(second && *(s8*)second) {
lenSecond=strlen(second);
if(!second || lenSecond<=0)created=0;
else created=(void*)fn_803ACD98(&str,second,lenSecond,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){current=M2C_FIELD(arg0,s32*,0x388);chosen=current;goto selected;}
fn_803AD110(&it,1);
}
table=(void *)lbl_803E81D0;
for(i=0;(u32)i<6;i++,table++){
name=*table;
ReleaseString738BC(str);
if(name && *(s8*)name) {
lenName=strlen(name);
if(!name || lenName<=0)created=0;
else created=(void*)fn_803ACD98(&str,name,lenName,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2){
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){
current=M2C_FIELD(arg0,s32*,0x388);
if(i!=current)chosen=i;
goto selected;
}
fn_803AD110(&it,1);
}
}
chosen=(s32)fn_8039E128(5.0f);
current=M2C_FIELD(arg0,s32*,0x388);
if(chosen>=current)chosen++;
selected:
if(current!=chosen &&
(chosen!=0 || M2C_FIELD(arg0,s32*,0x38C)==current))
M2C_FIELD(arg0,s32*,0x388)=chosen;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
#pragma scheduling reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_80073DD0(void *arg0);
#pragma cplusplus reset
void fn_80073DD0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off
void fn_80073DFC(void *arg0);
#pragma cplusplus reset
void fn_80073DFC(void *arg0) {
    void fn_80071974();
    void fn_80071880(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80071974();
    fn_80071880(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
void fn_80073FFC(s32 *);
void *fn_800719DC(void *,s32);
#pragma cplusplus off
void fn_80073E44(void *arg0);
#pragma cplusplus reset
void fn_80073E44(void *arg0) {
 void fn_80071974(void *);
 void fn_80071880(void *);
 M2C_UNK fn_8037D0E8(void *,s32);
 u32 strlen(const char *);
 s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
 void *fn_80010E2C(s32,s32);
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_8000D7B8(s32);
 void **fn_80215470(s32,void *,void *,s32,s32);
 void fn_8009429C(void *,s32 *);
 s32 zero;
 s8 *name;
 void *data;
 s32 count,size,len,width,height;
 void *old;
 u32 a,b;
 fn_80071974(arg0);
 fn_80071880(arg0);
 width=M2C_FIELD(arg0,s32*,0x38);
 name=M2C_FIELD(arg0,s8**,0x40);
 M2C_FIELD(arg0,s32*,0x36C)=width*3;
 M2C_FIELD(arg0,s32*,0x370)=M2C_FIELD(arg0,s32*,0x3C);
 if(name) {
 old=M2C_FIELD(arg0,void**,0x364);
 if(old && --M2C_FIELD(old,s32*,8)==0) fn_8037D0E8(old,0);
 if(name && *name) {
 len=strlen((char*)name);
 if(!name || len<=0) old=0;
 else old=(void*)fn_803ACD98((u8*)arg0+0x364,(char*)name,len,0);
 M2C_FIELD(arg0,void**,0x364)=old;
 } else M2C_FIELD(arg0,void**,0x364)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x44)==0) M2C_FIELD(arg0,u32*,4)|=0x8000;
 else M2C_FIELD(arg0,u32*,4)&=~0x8000;
 data=M2C_FIELD(arg0,void**,0x48);
 b=M2C_FIELD(data,u32*,8);
 a=M2C_FIELD(data,u32*,4);
 size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+
 (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 M2C_FIELD(arg0,void**,0x37C)=fn_80010E2C(size,0);
 fn_8037EDD0(M2C_FIELD(arg0,void**,0x37C),data,size);
 height=M2C_FIELD(arg0,s32*,0x370);
 width=M2C_FIELD(arg0,s32*,0x36C);
 if(width*height>0) {
 count=(width+2)*height;
 M2C_FIELD(arg0,void**,0x368)=fn_80215470(fn_8000D7B8(count*12+16),fn_80073FFC,fn_800719DC,12,count);
 }
 zero=0;
 fn_8009429C(arg0,&zero);
}
#pragma global_optimizer reset

#pragma cplusplus off
void fn_80073FFC(s32 *arg0);
#pragma cplusplus reset
void fn_80073FFC(s32 *arg0) {
    *arg0 = 0;
}

#pragma cplusplus off
void fn_80074008(void *arg0);
#pragma cplusplus reset
void fn_80074008(void *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_80071CB4(void *, char *, void **, s32);
    void fn_8009429C(void *, s32 *);
    void fn_800BC29C(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    extern char *lbl_8056FC10;
    s32 count;
    void *obj;
    char *text;
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0x24C) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x250) = M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 5) {
        count = M2C_FIELD(arg0, s32 *, 0x48);
    } else {
        count = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x368) == 0) {
        fn_800179FC(arg0, (void *)lbl_803E82E8);
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    }
    obj = NULL;
    if (fn_80071CB4(arg0, M2C_FIELD(arg0, char **, 0x38), &obj, count) == 0) {
        if (obj != NULL) {
            text = (char *) obj + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_80071CB4(arg0, text, &obj, count);
    }
    fn_800BC29C((u8 *) arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x37C), M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x384) = M2C_FIELD(arg0, s32 *, 0xD8);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
    {
        void *ref = obj;
        if (ref != NULL) {
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

#pragma dont_inline off
#pragma fp_contract off
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_80074134(void *arg0);
#pragma cplusplus reset
void fn_80074134(void *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *,s32);
    M2C_UNK fn_8037D0E8(void *,s32);
    void fn_8009429C(void *,s32 *);
    extern char *lbl_8056FC10;
    s32 value[5];
    s32 zero;
    s32 done;
    u32 flags;
    void *entry;
    void *obj;
    s32 v;
    s32 active;
    s32 skip;
    void *cell;
    v=M2C_FIELD(arg0,s32*,0x58);
    if(v==0)goto state0;
    if(v==1)goto state1;
    if(v==2)goto state2;
    return;
    state0:
        M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x5000)|0x2000;
        M2C_FIELD(arg0,f32*,0x374)=0.0f;
        M2C_FIELD(arg0,f32*,0x378)=0.0f;
        M2C_FIELD(arg0,s32*,0x35C)=0;
        M2C_FIELD(arg0,s32*,0x360)=0;
        M2C_FIELD(arg0,s32*,0x358)=0;
        fn_800B9C4C((u8*)arg0+0x98);
        M2C_FIELD(arg0,s32*,0x58)++;
    state1:
        if(!(M2C_FIELD(arg0,u32*,4)&0x1000)){
            active=0;
            skip=fn_800914AC()!=0;
            if(skip) {
                fn_800A6B68(value,2,4);active=1;
                if(value[4]==0)v=value[0];
                else if(value[4]==1)v=(s32)*(f32*)value;
                else v=0;
                skip=(u32)__cntlzw(v)>>5;
            }
            if(active && &value[1]!=0){
                obj=(void*)value[1];
                if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
            }
            if(skip) {
                M2C_FIELD(arg0,u32*,4)|=0x1000;
                if(M2C_FIELD(arg0,f32*,0x374)>0.0f) {
                    s32 col;
                    s32 row;
                    u8 *data;
                    s32 width;
                    data=M2C_FIELD(arg0,u8**,0x368);
                    row=M2C_FIELD(arg0,s32*,0x360);
                    col=M2C_FIELD(arg0,s32*,0x35C);
                    if(!data || col>(width=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                    else cell=data+(col+row*width)*12;
                    M2C_FIELD(cell,f32*,4)=M2C_FIELD(arg0,f32*,0x374)+fn_80091774();
                }
            }
        }
        done=0;
        for(;;){
            flags=M2C_FIELD(GetCell74134(arg0),u32*,8);
            if(!(M2C_FIELD(arg0,u32*,4)&0x4000)) {
                if(M2C_FIELD(arg0,f32*,0x374)<M2C_FIELD(GetCell74134(arg0),f32*,4))break;
            }
            while(M2C_FIELD(arg0,s32*,0x358)<M2C_FIELD(arg0,s32*,0x354)) {
                entry=(u8*)arg0+M2C_FIELD(arg0,s32*,0x358)*16;
                if(M2C_FIELD(entry,s32*,0x258)!=M2C_FIELD(arg0,s32*,0x35C) ||
                   M2C_FIELD(entry,s32*,0x25C)!=M2C_FIELD(arg0,s32*,0x360))break;
                if(M2C_FIELD(entry,u32*,0x260)==1){
                    obj=(void*)fn_800A3CB4(fn_800A6B60(),M2C_FIELD(entry,s32*,0x254));
                    if(!obj){M2C_FIELD(entry,u32*,0x260)=3;M2C_FIELD(entry,s32*,0x254)=0;}
                    else {M2C_FIELD(obj,u32*,4)|=0x1000;M2C_FIELD(entry,u32*,0x260)=2;}
                    M2C_FIELD(arg0,s32*,0x358)++;
                } else if(M2C_FIELD(entry,u32*,0x260)==4){
                    if(fn_80073678(arg0)>0)return;
                    M2C_FIELD(arg0,s32*,0x358)++;
                }
            }
            if(flags&0x1000)M2C_FIELD(arg0,s32*,0xD8)=M2C_FIELD(arg0,s32*,0x384);
            obj=M2C_FIELD(GetCell74134(arg0),void**,0);
            fn_800BB240((u8*)arg0+0x98,obj?(char*)obj+12:lbl_8056FC10);
            fn_800738BC(arg0,GetCell74134(arg0));
            if(flags&0x8000){M2C_FIELD(arg0,s32*,0x35C)=0;M2C_FIELD(arg0,s32*,0x360)++;}
            else if(flags&0x4000){done=1;break;}
            else M2C_FIELD(arg0,s32*,0x35C)++;
            if((M2C_FIELD(GetCell74134(arg0),u32*,8)&0x2000)||(M2C_FIELD(arg0,u32*,4)&0x1000)){
                M2C_FIELD(arg0,f32*,0x378)+=fn_80091774();
                M2C_FIELD(GetCell74134(arg0),f32*,4)=M2C_FIELD(arg0,f32*,0x378);
            }
        }
        M2C_FIELD(arg0,f32*,0x374)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
        if(!done)return;
    state2:
        M2C_FIELD(arg0,s32*,0x58)=2;
        if(fn_80073678(arg0)>0)return;
        flags=M2C_FIELD(arg0,u32*,4);
        M2C_FIELD(arg0,u32*,4)=flags&~0x6000;
        M2C_FIELD(arg0,s32*,0x38C)=0;
        M2C_FIELD(arg0,s32*,0x388)=0;
        zero=0;
        fn_8009429C(arg0,&zero);
}
#pragma cplusplus off
void fn_80074690(void *arg0);
#pragma cplusplus reset
void fn_80074690(void *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800B9C4C((u8 *) arg0 + 0x98);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* .data 0x803E7F10-0x803E7FC0 */
#pragma push
#pragma cplusplus off
extern char lbl_803E7F58[10];
extern char lbl_803E7F68[24];
extern void *lbl_803E7F80[16];
#pragma pop

/* ---- the file's data and static initialiser (merged from auto/text_800746D4.c) ---- */
extern char lbl_8056EF78[];
extern char lbl_8056EF80[];
extern char lbl_8056EF88[];
extern char lbl_8056EF90[];
extern char lbl_8056EF94[];
extern char lbl_8056EF9C[];
extern char lbl_8056EFA4[];
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
__declspec(section ".data") const u32 lbl_803E7FC0[0x23] = { 0x1, (u32)&lbl_8056EF78, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056EF80, 0x0, 0x0, 0x0, 0x1121000, (u32)&lbl_8056EF88, 0x0, 0x0, 0x0, 0x1121001, (u32)&lbl_8056EF90, 0x0, 0x0, 0x0, 0x1121002, (u32)&lbl_8056EF94, 0x0, 0x0, 0x0, 0x1121003, (u32)&lbl_8056EF9C, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056EFA4, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E804C[0x9] = { 0x82F18140, 0x81428141, 0x81B881AC, 0x81498148, 0x81458164, 0x81638169, 0x816A8175, 0x81768177, 0x81780000 };
__declspec(section ".data") u32 lbl_803E8070[0x13] = { 0x829F82A0, 0x82A982AA, 0x82B382B4, 0x82BD82BE, 0x82C882CD, 0x82CE82CF, 0x82DC82E1, 0x82E282E7, 0x82EC82ED, 0x83408341, 0x834A834B, 0x83548355, 0x835E835F, 0x8369836E, 0x836F8370, 0x837D8383, 0x83848389, 0x838E838F, 0x83950000 };
__declspec(section ".data") u32 lbl_803E80BC[0x1] = { 0x82A182A2 };
__declspec(section ".data") u32 lbl_803E80C0_part[0xF] = { 0x82AB82AC, 0x82B582B6, 0x82BF82C0, 0x82C982D0, 0x82D182D2, 0x82DD82E8, 0x82EE8342, 0x8343834C, 0x834D8356, 0x83578360, 0x8361836A, 0x83718372, 0x8373837E, 0x838A8390, 0x0 };
__declspec(section ".data") u32 lbl_803E80FC[0x1] = { 0x82A382A4 };
__declspec(section ".data") u32 lbl_803E8100_part[0x11] = { 0x82AD82AE, 0x82B782B8, 0x82C182C2, 0x82C382CA, 0x82D382D4, 0x82D582DE, 0x82E382E4, 0x82E98344, 0x8345834E, 0x834F8358, 0x83598362, 0x83638364, 0x836B8374, 0x83758376, 0x83808385, 0x8386838B, 0x83940000 };
__declspec(section ".data") u32 lbl_803E8144[0x1] = { 0x82A582A6 };
__declspec(section ".data") u32 lbl_803E8148_part[0xF] = { 0x82AF82B0, 0x82B982BA, 0x82C482C5, 0x82CB82D6, 0x82D782D8, 0x82DF82EA, 0x82EF8346, 0x83478350, 0x8351835A, 0x835B8365, 0x8366836C, 0x83778378, 0x83798381, 0x838C8391, 0x83960000 };
__declspec(section ".data") u32 lbl_803E8184[0x13] = { 0x82A782A8, 0x82B182B2, 0x82BB82BC, 0x82C682C7, 0x82CC82D9, 0x82DA82DB, 0x82E082E5, 0x82E682EB, 0x82F08348, 0x83498352, 0x8353835C, 0x835D8367, 0x8368836D, 0x837A837B, 0x837C8382, 0x83878388, 0x838D8392, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E81D0[0x40] = { (u32)&lbl_803E804C, (u32)&lbl_803E8070, (u32)&lbl_803E80BC, (u32)&lbl_803E80FC, (u32)&lbl_803E8144, (u32)&lbl_803E8184, 0x6D657373, 0x61676520, 0x746F6F20, 0x6C6F6E67, 0x0, 0x83818362, 0x835A815B, 0x835782AA, 0x92B789DF, 0x82AC82DC, 0x82B78142, 0x0, 0x666F726D, 0x61742069, 0x6E76616C, 0x69640000, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x0, 0x746F6F20, 0x6D616E79, 0x20737562, 0x6D6F6475, 0x6C650000, 0x83548375, 0x83828357, 0x8385815B, 0x838B82AA, 0x91BD82B7, 0x82AC82DC, 0x82B78142, 0x0, 0x835E834F, 0x82CC8F91, 0x8EAE82AA, 0x957390B3, 0x82C582B7, 0x81420000, 0x6D6F6475, 0x6C65206E, 0x6F742066, 0x6F756E64, 0x0, 0x83828357, 0x8385815B, 0x838B8B4E, 0x93AE8EB8, 0x94730000, 0x957390B3, 0x82C895B6, 0x8E9A82AA, 0x93FC82C1, 0x82C482A2, 0x82DC82B7, 0x81420000 };
__declspec(section ".data") u32 lbl_803E82D0[0x6] = { 0x6D657373, 0x61676520, 0x62756666, 0x65722066, 0x756C6C00, 0x0 };
__declspec(section ".data") u32 lbl_803E82E8[0x4] = { 0x6E6F7420, 0x496E6974, 0x69616C69, 0x7A656400 };
__declspec(section ".data") u32 lbl_803E82F8[0x10] = { 0x0, 0x0, (u32)fn_800717A4, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80071CA8, (u32)fn_803ABC6C, (u32)fn_80071CAC, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_800746D4 lbl_803E8338 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DD0 };
static Ptmf_800746D4 lbl_803E8344 = { 0x0, 0xFFFFFFFF, (u32)fn_80073DFC };
static Ptmf_800746D4 lbl_803E8350 = { 0x0, 0xFFFFFFFF, (u32)fn_80073E44 };
static Ptmf_800746D4 lbl_803E835C = { 0x0, 0xFFFFFFFF, (u32)fn_80074008 };
static Ptmf_800746D4 lbl_803E8368 = { 0x0, 0xFFFFFFFF, (u32)fn_80074134 };
static Ptmf_800746D4 lbl_803E8374 = { 0x0, 0xFFFFFFFF, (u32)fn_80074690 };
extern const Ptmf_800746D4 lbl_803C9750;
#pragma use_lmw_stmw on
void fn_800746D4(void) {
    ((Ent_800746D4 *)lbl_803E7FC0)[0].fn = lbl_803E8338;
    ((Ent_800746D4 *)lbl_803E7FC0)[1].fn = lbl_803E8344;
    ((Ent_800746D4 *)lbl_803E7FC0)[2].fn = lbl_803E8350;
    ((Ent_800746D4 *)lbl_803E7FC0)[3].fn = lbl_803E835C;
    ((Ent_800746D4 *)lbl_803E7FC0)[4].fn = lbl_803E8368;
    ((Ent_800746D4 *)lbl_803E7FC0)[5].fn = lbl_803E8374;
    ((Ent_800746D4 *)lbl_803E7FC0)[6].fn = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = fn_800746D4;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
char lbl_8056EF78[6] = "start";
char lbl_8056EF80[5] = "stop";
char lbl_8056EF88[5] = "init";
char lbl_8056EF90[4] = "set";
char lbl_8056EF94[5] = "play";
char lbl_8056EF9C[6] = "clear";
char lbl_8056EFA4[4] = "\0\0\0";
char lbl_8056EFA8[8] = "\201i\201j()";  /* Shift-JIS */
char *lbl_8056EFB0 = (char *)&lbl_8056EFA8;
char lbl_8056EFB4[5] = "\201\133\201\140";  /* Shift-JIS */
char *lbl_8056EFBC = (char *)&lbl_8056EFB4;
__declspec(section ".sdata") const char lbl_8056EFC0 = 0;
__declspec(section ".sdata") const char lbl_8056EFC4[6] = "<SPD=";
__declspec(section ".sdata") const char lbl_8056EFCC[2] = "-";
__declspec(section ".sdata") const char lbl_8056EFD0[2] = ">";
__declspec(section ".sdata") const char lbl_8056EFD4[3] = "<!";
__declspec(section ".sdata") const char lbl_8056EFD8[4] = "<*>";
__declspec(section ".sdata") const char lbl_8056EFDC[4] = "<o>";
__declspec(section ".sdata") const char lbl_8056EFE0[2] = "@";
__declspec(section ".sdata") const char lbl_8056EFE4[2] = ":";
__declspec(section ".sdata") const char lbl_8056EFE8[3] = "//";
#pragma pop
