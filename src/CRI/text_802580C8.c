/* Functions from 0x802580C8 to 0x802598CC, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80256B18.h"
#include "cls/S802581E4.h"
#include "cls/Obj803D1470.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VcriProcess8026E334_vt { u8 p0[0x3C]; void (*f3C)(void *, s32, s32, s32 *); } VcriProcess8026E334_vt;
typedef struct Vfn_80259860_0 { u8 p0[0x18]; void (*f18)(s32, s32, s32, s32 *); u8 p1C[0x4]; void (*f20)(s32, s32, s32 *); } Vfn_80259860_0;
typedef struct Vfn_8025975C_0 { u8 p0[0x18]; void (*f18)(void **,s32,s32,s32*); u8 p1C[0x4]; void (*f20)(void **,s32,s32*); } Vfn_8025975C_0;
typedef struct Vfn_80259608_0 { u8 p0[0x18]; void *f18; void *f1C; void *f20; } Vfn_80259608_0;
typedef struct Vfn_80259358_0 { u8 p0[0x18]; void *f18; u8 p1C[0x4]; void *f20; } Vfn_80259358_0;
typedef struct Vfn_80258D30_0 { u8 p0[0x18]; void (*f18)(void *, s32, s32, void *); void (*f1C)(void *, s32, void *); void (*f20)(void *, s32, void *); } Vfn_80258D30_0;
typedef struct Vfn_80258B68_0 { u8 p0[0x18]; void (*f18)(void*,s32,s32,void*); void (*f1C)(void*,s32,void*); void (*f20)(void*,s32,void*); } Vfn_80258B68_0;
typedef struct Vfn_80258594_arg0 { u8 p0[0x9AC]; s32 *f9AC; } Vfn_80258594_arg0;
typedef struct Vfn_80258420_0 { u8 p0[0xC]; void *fC; u8 p10[0x14]; void *f24; } Vfn_80258420_0;
typedef struct Vfn_8025821C_0 { u8 p0[0x18]; void (*f18)(void **,s32,s32,void *); void (*f1C)(void **,s32,void *); } Vfn_8025821C_0;
/* S_criProcess8026E334_802580C8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_802580C8_MEMBERS \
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
typedef struct S_criProcess8026E334_802580C8 { S_criProcess8026E334_802580C8_MEMBERS } S_criProcess8026E334_802580C8;
/* S802581F8: first parameter of fn_802581F8, fn_80258594, fn_80258B68, fn_80259508 (merged: same object) */
#define S802581F8_MEMBERS \
    u8 p0[0x9AC]; \
    s8 *f9AC; \
    u8 p9B0[0x1AC]; \
    u32 fB5C; \
    u32 fB60; \
    s32 fB64; \
    s32 fB68; \
    u32 fB6C; \
    u8 pB70[0x8]; \
    u32 fB78; \
    u32 fB7C; \
    u32 fB80; \
    u32 fB84; \
    u32 fB88; \
    s32 fB8C; \
    s32 fB90; \
    u8 pB94[0x10]; \
    s32 fBA4; \
    s32 fBA8; \
    u8 pBAC[0x9]; \
    u8 fBB5; \
    u8 fBB6; \
    u8 pBB7[0xD]; \
    s32 fBC4; \
    u8 pBC8[0x7C]; \
    u32 fC44; \
    u32 fC48; \
    u32 fC4C; \
    u32 fC50; \
    u32 fC54; \
    u32 fC58; \
    u8 pC5C[0x88]; \
    s32 fCE4; \
    u8 pCE8[0x18]; \
    s32 fD00; \
    s32 fD04; \
    s32 fD08; \
    u8 pD0C[0x20]; \
    u32 fD2C; \
    u8 pD30[0x8]; \
    s32 fD38; \
    u8 pD3C[0x1C]; \
    s32 fD58; \
    u8 pD5C[0x30]; \
    s32 fD8C; \
    s32 fD90; \
    s32 fD94; \
    u8 pD98[0x4]; \
    s32 fD9C; \
    s32 fDA0;
typedef struct S802581F8 { S802581F8_MEMBERS } S802581F8;
/* S802584D4: first parameter of fn_802584D4 */
#define S802584D4_MEMBERS \
    u8 p0[0xCFC]; \
    s32 fCFC;
typedef struct S802584D4 { S802584D4_MEMBERS } S802584D4;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_802581CC_p T_fn_802581CC_p;
typedef struct T_fn_802584D4_arg1 T_fn_802584D4_arg1;
typedef struct T_fn_80259358_self T_fn_80259358_self;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_802581CC_p_MEMBERS \
    u8 p0[0xD5C]; \
    s32 fD5C; \
    s32 fD60; \
    s32 fD64;
struct T_fn_802581CC_p { T_fn_802581CC_p_MEMBERS };
#define T_fn_802584D4_arg1_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802584D4_arg1 { T_fn_802584D4_arg1_MEMBERS };
#define T_fn_80259358_self_MEMBERS \
    u8 p0[0xD58]; \
    s32 fD58; \
    u8 pD5C[0x30]; \
    s32 fD8C; \
    s32 fD90; \
    s32 fD94;
struct T_fn_80259358_self { T_fn_80259358_self_MEMBERS };

#pragma push
#pragma force_active on
u8 lbl_80471E28[0x28];
u8 table802580C8B[0x50];
u8 table802580C8C[0x28];
u8 table802580C8D[0x28];
u8 table802580C8E[0x28];

#pragma pop

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x14]; } Unk802580C8Entry;

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct {
    u8 pad[0xD2C];
    BufRange range;
} CriBufferOwner;

s32 strncmp(void *str1, s8 *str2, s32 n);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJMEM_Create(s32 arg0, s32 arg1);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

#pragma use_lmw_stmw on

void fn_80256158(void *arg0, void **arg1);

void fn_80256540(void *arg0, void **arg1);

void fn_80256CB8(void *arg0, void **arg1);

s32 fn_802573D0(u8 *arg0);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_802580C8(void) {
    extern void fn_8025DFF0();
    extern void fn_8025E1F4();
    extern void fn_8025E2F8();
    extern void fn_8025E3FC();
    extern void fn_8025ED50();
    extern void fn_8025F704();
    extern u8 lbl_80471E28[];

    memset(&((Unk802580C8Entry*)lbl_80471E28)[0], 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8B), 0, 0x50);
    memset(((Unk802580C8Entry*)table802580C8C), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8D), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8E), 0, 0x28);

    ((Unk802580C8Entry*)lbl_80471E28)[0].unk4 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unk8 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unkC = fn_8025F704;
    ((Unk802580C8Entry*)table802580C8B)[0].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8C)->unk8 = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8C)->unkC = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8D)->unkC = fn_8025E2F8;
    ((Unk802580C8Entry*)table802580C8E)->unkC = fn_8025E3FC;
}

void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0 + (arg1 * 0xC);
    ((T_fn_802581CC_p *)p)->fD5C = arg2;
    ((T_fn_802581CC_p *)p)->fD60 = arg3;
    ((T_fn_802581CC_p *)p)->fD64 = arg4;
}

void fn_802581E4(S802581E4 *arg0, s32 arg1, s32 arg2) {
    arg0->fD8C = arg1;
    arg0->fD90 = arg2;
    arg0->fD94 = 0;
}

void fn_802581F8(S802581F8 *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = arg0->fD8C;
    }
    if (arg2 != NULL) {
        *arg2 = arg0->fD94;
    }
}

s32 fn_8025821C(s32 arg0p,void *arg1p) {
void *arg0=(void*)arg0p;
s32 fn_8025A390();
s32 fn_802584D4(S802584D4 *,void *);
s32 fn_80260998();
s32 fn_8025975C(S80256B18 *,s32,void **);
s32 fn_80258594(S802581F8 *,void **);
s32 fn_80258B68(S802581F8 *,void **);
s32 fn_80258D30(Obj803D1470 *,void **);
s32 fn_80259190(CriBufferOwner *,void **);
s32 fn_80259260(CriBufferOwner *,void **);
BufRange range,copy;
s32 ret,last,kind;
void **arg1=(void**)arg1p;
if(fn_8025A390(arg0)) return fn_80257BE8(NULL,0xFF03020C);
((S802581F8 *)arg0)->fD94=0;
((Vfn_8025821C_0 *)(*arg1))->f18(arg1,1,0x7FFFFFFF,&range);
((Vfn_8025821C_0 *)(*arg1))->f1C(arg1,1,&range);
copy=range;
if(fn_802584D4(arg0,&copy)==2) return fn_80260998(arg0,arg1);
last=0;
for(;;) {
ret=fn_8025975C(arg0,-1,arg1);
if(ret) return fn_80257BE8(arg0,ret);
((Vfn_8025821C_0 *)(*arg1))->f18(arg1,1,0x7FFFFFFF,&range);
((Vfn_8025821C_0 *)(*arg1))->f1C(arg1,1,&range);
if(range.size<4) kind=0; else kind=fn_802573D0((u8*)range.start);
if(!kind || (kind&3)) break;
if(kind&0x80) { ret=-2; break; }
switch(kind) {
case 0x40: last=0x40; fn_80258594(arg0,arg1); break;
case 8: last=8; fn_80258B68(arg0,arg1); break;
case 4: last=4; fn_80258D30(arg0,arg1); break;
case 0x10: ((s32(*)(void*,void**,s32))fn_80259190)(arg0,arg1,last); break;
case 0x20: ((s32(*)(void*,void**,s32))fn_80259260)(arg0,arg1,last); break;
}
}
return ret;
}

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025821C(s32, void *);
    s32 ret;
    void *obj;

    obj = (void *)SJMEM_Create(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = fn_8025821C(arg0, obj);
    *arg2 = arg1[1] - ((s32 (*)(void *, s32))((Vfn_80258420_0 *)(*(void **)obj))->f24)(obj, 1);
    ((void (*)(void *))((Vfn_80258420_0 *)(*(void **)obj))->fC)(obj);
    return ret;
}

s32 fn_802584D4(S802584D4 *arg0, void *arg1);

s32 fn_802584D4(S802584D4 *arg0, void *arg1) {
    s32 fn_802573D0();
    s32 fn_80257470(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = arg0->fCFC;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = fn_80257470(((T_fn_802584D4_arg1 *)arg1)->f0, ((T_fn_802584D4_arg1 *)arg1)->f4, 0x40);
    if (temp_r3 == 0) {
        return arg0->fCFC;
    }
    temp_r3_2 = temp_r3 + 4;
    if (fn_80257470(temp_r3_2, ((T_fn_802584D4_arg1 *)arg1)->f4 - (temp_r3_2 - ((T_fn_802584D4_arg1 *)arg1)->f0), -1) == 0) {
        return arg0->fCFC;
    }
    temp_r3_3 = fn_802573D0();
    if (temp_r3_3 & 0x10) {
        arg0->fCFC = 2;
    } else if (temp_r3_3 != 0) {
        arg0->fCFC = 1;
    }
    return arg0->fCFC;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80258594(S802581F8 *arg0, void **arg1);

s32 fn_80258594(S802581F8 *arg0, void **arg1) {
    void SJ_SplitChunk(BufRange *, s32, BufRange *, BufRange *);
    void fn_802864A0(s32 *, s32 *, u32);
    void fn_80286564(void *, s32, u32);
    extern s32 *lbl_80471DE8[];
    extern s32 *lbl_80471DF4[];
    BufRange sp8;
    u32 next;
    s32 bits;
    u32 acc;
    u32 *p;
    u32 v;
    u32 b;
    u32 *aligned;
    u32 first;
    u32 addr;
    s32 i;
    arg0->fD58 = 1;
    arg0->fD00 = 0;
    arg0->fD38 = 0;
    ((Vfn_80258594_arg0 *)arg0)->f9AC = lbl_80471DE8[2];
    arg0->fB90++;
    arg0->fD9C = 0;
    arg0->fDA0 = 0;
    arg0->fBC4 = 0;
    ((Vfn_80258D30_0 *)(*arg1))->f18(arg1, 1, 0x7FFFFFFF, (u8 *) arg0 + 0xD2C);
    addr = arg0->fD2C;
    aligned = (u32 *) (addr & ~3);
    first = aligned[1];
    bits = (addr - (u32) aligned) * 8;
    if (bits != 0) {
        first <<= bits;
    }
    next = aligned[2];
    p = aligned + 3;
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = first | (next >> (0xC - bits));
            arg0->fB5C = acc >> 0x14;
            acc = next << bits;
        } else {
            arg0->fB5C = first >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fB5C = first >> 0x14;
        acc = first << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = acc | (next >> (0xC - bits));
            arg0->fB60 = acc >> 0x14;
            acc = next << bits;
        } else {
            arg0->fB60 = acc >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fB60 = acc >> 0x14;
        acc = acc << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            arg0->fC44 = acc >> 0x1C;
            acc = next << bits;
        } else {
            arg0->fC44 = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC44 = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            v = acc >> 0x1C;
            acc = next << bits;
        } else {
            v = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        v = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    arg0->fB6C = v;
    if (bits >= 0xE) {
        bits -= 0xE;
        if (bits != 0) {
            acc = acc | (next >> (0x12 - bits));
            arg0->fC48 = acc >> 0xE;
            acc = next << bits;
        } else {
            arg0->fC48 = acc >> 0xE;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC48 = acc >> 0xE;
        acc = acc << 0x12;
        bits += 0x12;
    }
    bits += 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        acc = next << bits;
        next = *p++;
    } else {
        acc = acc << 1;
    }
    if (bits >= 0x16) {
        bits -= 0x16;
        if (bits != 0) {
            acc = acc | (next >> (0xA - bits));
            arg0->fC4C = acc >> 0x16;
            acc = next << bits;
        } else {
            arg0->fC4C = acc >> 0x16;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC4C = acc >> 0x16;
        acc = acc << 0xA;
        bits += 0xA;
    }
    arg0->fC50 = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            *((u8 *) arg0 + arg0->f9AC[i] + 0x300) = b;
        }
    } else {
        fn_802864A0((s32 *) ((u8 *) arg0 + 0x300), lbl_80471DF4[2], 0x10);
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            *((u8 *) arg0 + arg0->f9AC[i] + 0x340) = b;
        }
    } else {
        fn_80286564((u8 *) arg0 + 0x340, 0x10101010, 0x10);
    }
    arg0->fB64 = (((s32)arg0->fB5C) + 0xF) >> 4;
    arg0->fB68 = (((s32)arg0->fB60) + 0xF) >> 4;
    arg0->fCE4 = arg0->fB68 * arg0->fB64 - 1;
    arg0->fBA4 = ((s32)arg0->fC48);
    arg0->fBA8 = ((s32)arg0->fC4C);
    arg0->fBB5 = ((s32)arg0->fC44);
    arg0->fBB6 = ((s32)arg0->fC50);
    SJ_SplitChunk((BufRange *) ((u8 *) arg0 + 0xD2C), (u32) p + ((bits + 7) >> 3) - 8 - arg0->fD2C, (BufRange *) ((u8 *) arg0 + 0xD2C), &sp8);
    ((Vfn_80258D30_0 *)(*arg1))->f20(arg1, 0, (u8 *) arg0 + 0xD2C);
    ((Vfn_80258D30_0 *)(*arg1))->f1C(arg1, 1, &sp8);
    return 0;
}

s32 fn_80258B68(S802581F8 *arg0, void **arg1);

s32 fn_80258B68(S802581F8 *arg0, void **arg1) {
 
 BufRange out; u32 next; s32 bits; u32 word; u32 *p; u32 value; u32 *aligned; u32 first; u32 addr;
 arg0->fD58=2;
 arg0->fB8C++;
 arg0->fD9C=0; arg0->fDA0=0; arg0->fBC4=0;
 ((Vfn_80258B68_0 *)(*arg1))->f18(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
 addr=arg0->fD2C; aligned=(u32*)(addr&~3);
 first=aligned[1]; bits=(addr-(u32)aligned)*8;
 if(bits!=0) first<<=bits;
 next=aligned[2]; p=aligned+3;
 if(bits>=7) {
 bits-=7;
 if(bits!=0) { word=first|(next>>(25-bits)); value=word>>7; word=next<<bits; }
 else {value=first>>7; word=next;}
 next=*p++;
 } else {value=first>>7; word=first<<25; bits+=25;}
 arg0->fB88=value&63; value>>=6;
 arg0->fB84=value&63; value>>=7;
 arg0->fB80=value&63; value>>=6;
 arg0->fB7C=value&31; 
 arg0->fB78=value>>5;
 arg0->fC54=word>>31;
 if(bits==31) {word=next;bits=0;p++;} else {word<<=1;bits++;}
 arg0->fC58=word>>31;
 if(bits==31) {bits=0;p++;} else bits++;
 SJ_SplitChunk((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits+7)>>3)-8)-arg0->fD2C,(BufRange*)((u8*)arg0+0xD2C),&out);
 ((Vfn_80258B68_0 *)(*arg1))->f20(arg1,0,(u8*)arg0+0xD2C);
 ((Vfn_80258B68_0 *)(*arg1))->f1C(arg1,1,&out);
 return 0;
}

s32 fn_80258D30(Obj803D1470 *arg0, void **arg1);

s32 fn_80258D30(Obj803D1470 *arg0, void **arg1)
{
  void SJ_SplitChunk(BufRange *, s32, BufRange *, BufRange *);
  extern const u32 lbl_803D1470[6];
  BufRange sp8;
  u32 next;
  s32 bits;
  u32 acc;
  u32 *p;
  u32 v;
  u32 *aligned;
  u32 first;
  u32 addr;
  s32 mode;
  s32 t;
  s32 counter;
  s32 sel;
  s32 idx;
  s32 tableIndex;
  u32 tableValue;
  s32 rowOff;
  u32 cValue;
  s32 col;
  u32 bBase;
  arg0->fD58 = 3;
  (((Vfn_80258D30_0 *)((*arg1)))->f18)(arg1, 1, 0x7FFFFFFF, ((u8 *) arg0) + 0xD2C);
  addr = arg0->fD2C;
  aligned = (u32 *) (addr & (~3));
  first = aligned[1];
  bits = (addr - ((u32) aligned)) * 8;
  if (bits != 0)
  {
    first <<= bits;
  }
  next = aligned[2];
  p = aligned + 3;
  if (bits >= 0x16)
  {
    bits -= 0x16;
    if (bits != 0)
    {
      acc = first | (next >> (0xA - bits));
      arg0->fB70 = acc >> 0x16;
      acc = next << bits;
    }
    else
    {
      arg0->fB70 = first >> 0x16;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    arg0->fB70 = first >> 0x16;
    acc = first << 0xA;
    bits += 0xA;
  }
  if (bits >= 0x1D)
  {
    bits -= 0x1D;
    if (bits != 0)
    {
      acc |= next >> (3 - bits);
      mode = acc >> 0x1D;
      acc = next << bits;
    }
    else
    {
      mode = acc >> 0x1D;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    mode = acc >> 0x1D;
    acc = acc << 3;
    bits += 3;
  }
  arg0->fB74 = mode;
  if (bits >= 0x10)
  {
    bits -= 0x10;
    if (bits != 0)
    {
      acc |= next >> (0x10 - bits);
      arg0->fC5C = acc >> 0x10;
      acc = next << bits;
    }
    else
    {
      arg0->fC5C = acc >> 0x10;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    arg0->fC5C = acc >> 0x10;
    acc = acc << 0x10;
    bits += 0x10;
  }
  mode = ((s32)arg0->fB74);
  if (((u32) (mode - 1)) <= 1)
  {
    counter = arg0->fD9C;
    arg0->fDA0 = 0;
    counter++;
    arg0->fD9C = counter;
    arg0->fBC4 = counter << 0x10;
  }
  else
  {
    counter = (arg0->fDA0) + 1;
    arg0->fDA0 = counter;
    arg0->fBC4 = (((arg0->fD9C) - 1) << 0x10) | counter;
  }
  if (((u32) (mode - 2)) <= 1)
  {
    arg0->fC90 = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    arg0->fC94 = v;
    arg0->fC98 = 0x1B - v;
    arg0->fC9C = 1 << v;
  }
  if (mode == 3)
  {
    arg0->fCB4 = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    arg0->fCB8 = v;
    arg0->fCBC = 0x1B - v;
    arg0->fCC0 = 1 << v;
  }
  t = arg0->fB28;
  col = arg0->fB20;
  sel = ((u32) ((3 - t) | (t - 3))) >> 31;
  idx = mode * 4;
  tableValue = *((u32 *) ((u8 *) lbl_803D1470 + idx));
  arg0->fC60 = tableValue;
  rowOff = sel * 0x14;
  tableIndex = idx + rowOff;
  bBase = (u32) table802580C8B;
  arg0->fC64 = *((u32 *)(lbl_80471E28 + tableIndex));
  arg0->fC70 = *((u32 *) ((rowOff + (col * 0x28)) + (idx + bBase)));
  arg0->fC78 = *((u32 *) (table802580C8D + tableIndex));
  cValue = *((u32 *) (table802580C8C + tableIndex));
  arg0->fC7C = cValue;
  arg0->fC80 = *((u32 *) (table802580C8E + tableIndex));
  arg0->fC74 = cValue;
  for (;;)
  {
    if ((acc >> 0x1F) == 0)
    {
      bits += 1;
      if (bits >= 0x20)
      {
        bits -= 0x20;
        p += 1;
      }
      break;
    }
    bits += 9;
    if (bits >= 0x20)
    {
      bits -= 0x20;
      acc = next << bits;
      next = *(p++);
    }
    else
    {
      acc = acc << 9;
    }
    if ((arg0->fD30) <= ((s32) (((((u32) p) + ((bits + 7) >> 3)) - 8) - (arg0->fD2C))))
    {
      return -3;
    }
  }

  SJ_SplitChunk((BufRange *) (((u8 *) arg0) + 0xD2C), ((((u32) p) + ((bits + 7) >> 3)) - 8) - (arg0->fD2C), (BufRange *) (((u8 *) arg0) + 0xD2C), &sp8);
  (((Vfn_80258D30_0 *)((*arg1)))->f20)(arg1, 0, ((u8 *) arg0) + 0xD2C);
  (((Vfn_80258D30_0 *)((*arg1)))->f1C)(arg1, 1, &sp8);
  return 0;
}

#pragma global_optimizer reset
s32 fn_80259190(CriBufferOwner *arg0, void **arg1);

s32 fn_80259190(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange rest;
s32 ptr, aligned;
((void (*)(void *,s32,s32,void *))((Vfn_80259608_0 *)(*arg1))->f18)(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
SJ_SplitChunk((BufRange *)(&arg0->range),aligned+(((ptr-aligned)*8+7)>>3)+4-ptr,(BufRange *)(&arg0->range),&rest);
((void (*)(void *,s32,void *))((Vfn_80259608_0 *)(*arg1))->f20)(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))((Vfn_80259608_0 *)(*arg1))->f1C)(arg1,1,&rest);
fn_80259608((s32)arg1);
return 0;
}

s32 fn_80259260(CriBufferOwner *arg0, void **arg1);

s32 fn_80259260(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80259358();
BufRange rest;
s32 ptr, aligned, result;
((void (*)(void *,s32,s32,void *))((Vfn_80259608_0 *)(*arg1))->f18)(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
result=fn_80259358(arg0,ptr,arg0->range.size);
SJ_SplitChunk(&arg0->range,aligned+(((ptr-aligned)*8+7)>>3)+4-arg0->range.start,&arg0->range,&rest);
((void (*)(void *,s32,void *))((Vfn_80259608_0 *)(*arg1))->f20)(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))((Vfn_80259608_0 *)(*arg1))->f1C)(arg1,1,&rest);
fn_80259608((s32)arg1);
return result;
}

s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2);

s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2)
{
  s32 fn_802573D0(u8 *);
  s32 fn_80259508(void *, u8 *, s32);
  M2C_UNK memcpy();
  struct Ent
  {
    void *obj;
    void (*cb)(void *, s32);
    void *arg;
  };
  BufRange sp10;
  BufRange sp8;
  void *obj;
  s32 i;
  u8 *buf;
  u8 *self;
  struct 
  {
    s32 value;
  } n;
  struct 
  {
    s32 value;
  } ret;
  struct 
  {
    s32 value;
  } found;
  s32 size;
  self = (u8 *) arg0;
  buf = (u8 *) arg1;
  ret.value = 0;
  found.value = 0;
  ret.value = found.value;
  i = 4;
  n.value = ((T_fn_80259358_self *)self)->fD58;
  while (i < (arg2 - 3))
  {
    if (fn_802573D0(buf + i) != 0)
    {
      break;
    }
    i++;
  }

  if (i == (arg2 - 3))
  {
    ret.value = -1;
  }
  if (n.value == 1)
  {
    found.value = fn_80259508(self, buf, i);
  }
  obj = ((struct Ent *) (self + 0xD5C))[n.value].obj;
  if (obj != NULL)
  {
    ((void (*)(void *, s32, s32, BufRange *)) (((Vfn_80259358_0 *)((*((void **) obj))))->f18))(obj, 0, i, &sp10);
    memcpy(sp10.start, buf, sp10.size);
    ((void (*)(void *, s32, BufRange *)) (((Vfn_80259358_0 *)((*((void **) obj))))->f20))(obj, 1, &sp10);
    if (sp10.size < i)
    {
      ((void (*)(void *, s32, s32, BufRange *)) (((Vfn_80259358_0 *)((*((void **) obj))))->f18))(obj, 0, i - sp10.size, &sp8);
      memcpy(sp8.start, buf + sp10.size, sp8.size);
      ((void (*)(void *, s32, BufRange *)) (((Vfn_80259358_0 *)((*((void **) obj))))->f20))(obj, 1, &sp8);
    }
    if (((struct Ent *) (self + 0xD5C))[n.value].cb != NULL)
    {
      ((struct Ent *) (self + 0xD5C))[n.value].cb(((struct Ent *) (self + 0xD5C))[n.value].arg, n.value);
    }
  }
  if ((n.value == 3) && ((((T_fn_80259358_self *)self)->fD8C) != 0))
  {
    size = ((T_fn_80259358_self *)self)->fD90;
    if (i < size)
    {
      size = i;
    }
    ((T_fn_80259358_self *)self)->fD94 = size;
    memcpy(((T_fn_80259358_self *)self)->fD8C, buf, size);
  }
  if (found.value != 0)
  {
    ret.value = found.value;
  }
  return ret.value;
}

s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2);

s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2) {
 s32 strncmp(void *, s8 *, s32);
 s32 atoi(u8 *);
 extern s8 lbl_803D1488[16];
 u8 *p;
 s32 ret;
 s32 i;
 ret = 0;
 for (i = 0; i < arg2 - 4; i++) {
  p = &i[arg1 + 4];
  if (strncmp(p, lbl_803D1488, 7) == 0) {
   if (atoi(p + 0x10) == 0) ((S802581F8 *)arg0)->fD38 = 0;
   else ((S802581F8 *)arg0)->fD38 = 3;
  }
  if (strncmp(p, lbl_803D1488 + 8, 7) == 0) {
   ((S802581F8 *)arg0)->fD00 = atoi(p + 0x10);
   ((S802581F8 *)arg0)->fD04 = atoi(p + 0x18);
   ((S802581F8 *)arg0)->fD08 = atoi(p + 0x20);
  }
  if (fn_802573D0(p) != 0) break;
 }
 if (((S802581F8 *)arg0)->fD00 == 8) ret = -1;
 if (((S802581F8 *)arg0)->fD00 == 9) ret = -1;
 return ret;
}

s32 fn_80259608(s32 arg0);

s32 fn_80259608(s32 arg0) {
BufRange range,rest;
s32 found,result;
for(;;) {
((void (*)(s32,s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f18)(arg0,1,0x7FFFFFFF,&range);
if(range.size<4) {
((void (*)(s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f1C)(arg0,1,&range);
result=0;
break;
}
found=fn_80257470(range.start,range.size,-1);
if(!found) {
SJ_SplitChunk(&range,range.size-3,&range,&rest);
((void (*)(s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f20)(arg0,0,&range);
((void (*)(s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f1C)(arg0,1,&rest);
continue;
}
result=fn_802573D0((u8 *)found);
SJ_SplitChunk(&range,found-range.start,&range,&rest);
((void (*)(s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f20)(arg0,0,&range);
((void (*)(s32,s32,void *))((Vfn_80259608_0 *)(*(void **)arg0))->f1C)(arg0,1,&rest);
break;
}
return result;
}

s32 fn_8025975C(S80256B18 *arg0, s32 arg1, void **arg2);

s32 fn_8025975C(S80256B18 *arg0, s32 arg1, void **arg2) {
s32 fn_80259608(s32);
s32 pair[2];
s32 status;
s32 result;
s32 active=arg0->fB14;
if(arg0->fD24) {
arg0->fD24=0;
arg0->fD28++;
arg0->fBE8++;
if(!active) return -2;
arg0->fBEC++;
}
result=-3;
if(!active) result=-2;
do {
status=fn_80259608((s32)arg2);
if(!status) break;
if(status&arg1) {result=0;break;}
((Vfn_8025975C_0 *)(*arg2))->f18(arg2,1,4,pair);
((Vfn_8025975C_0 *)(*arg2))->f20(arg2,0,pair);
} while(pair[1]==4);
return result;
}

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];
    s32 flag = (u32)__cntlzw(arg1) >> 5;

    ((Vfn_80259860_0 *)(*(void **) arg0))->f18(arg0, arg1, arg2, sp8);
    ((Vfn_80259860_0 *)(*(void **) arg0))->f20(arg0, flag, sp8);
    return sp8[1];
}

void fn_802864A0(s32*,s32*,u32);
void fn_80286564(void *, s32, u32);

s32 fn_8025A390(void *arg0);

void fn_8025DFF0(void *arg0);

void fn_8025E1F4(void *arg0);

void fn_8025E2F8(void *arg0);
void fn_8025E3FC(void *arg0);

void fn_8025ED50(void *arg0, s32 arg1);

void fn_8025F704(void *arg0, s32 arg1);

s32 fn_80260998(void);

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
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_802580C8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_802580C8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((VcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_802580C8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_802580C8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_802580C8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_802580C8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_802580C8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_802580C8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_802580C8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    Obj803D1C28_f20AC *vt;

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
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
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

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const u32 lbl_803D1470[6] = { 0, (u32) fn_80256158, (u32) fn_80256540, (u32) fn_80256CB8, 0, 0 };
__declspec(section ".rodata") s8 lbl_803D1488[0x10] = { 0x49, 0x44, 0x43, 0x50, 0x52, 0x45, 0x43, 0x0, 0x53, 0x54, 0x43, 0x43, 0x4f, 0x44, 0x45, 0x0 };

