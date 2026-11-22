/* Functions from 0x80092DF0 to 0x80092E80, a part of text_8009253C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 lbl_803EAAD8[];
#pragma cplusplus on
struct EventMachine93E54 { u8 pad[0x70]; void (EventMachine93E54::*handler)(); };
#pragma cplusplus reset

typedef struct Event80093760 {
    s32 unk0, unk4;
    void *str;
    s32 unkC, unk10;
} Event80093760;

typedef struct Value80093760 {
    void *obj;
    union { s32 i; f32 f; } value;
    s32 type;
} Value80093760;
void fn_8037D0E8(void *, s32);
static inline void AssignEvent80093760(Event80093760 *node, Value80093760 *value) {
    void *obj;
    node->unk4 = 0;
    node->unk10 = value->type;
    node->unkC = value->value.i;
    obj = node->str;
    if (obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);
    obj = value->obj;
    if (obj) M2C_FIELD(obj,s32 *,8)++;
    node->str = obj;
}
static inline void ReleaseValue80093760(Value80093760 *value) {
    void *obj;
    if (value != NULL) {
        obj = value->obj;
        if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
    }
}

#pragma cplusplus on
struct VObj80092720 {
    u8 pad[0x10];
    virtual void destroy(s32);
};
#pragma cplusplus reset

typedef struct Flags93E54 { u32 b31 : 1; u32 pad0 : 1; u32 b29 : 1; u32 pad1 : 29; } Flags93E54;
typedef struct { s32 x, y; } Pair8009;
typedef struct { s16 v[4]; Pair8009 a; Pair8009 b; } Elem8009;
typedef struct { Elem8009 e; s32 idx; u8 pad[4]; } Init8009;
typedef struct { Elem8009 e; u8 pad[0x10]; } Slot8009;
typedef struct { u8 pad[0x70]; Slot8009 slots[1]; } Obj8009;

typedef struct { u8 pad[0x94]; Obj8009 *obj; s32 unk98; s32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; f32 unkAC; } Sub8009;

static inline void SetElem8009(Elem8009 *d, Init8009 *s) {
    s16 v0 = s->e.v[0];
    s16 v1 = s->e.v[1];
    s16 v2 = s->e.v[2];
    s16 v3 = s->e.v[3];
    s32 a0 = s->e.a.x;
    s32 a1 = s->e.a.y;
    s32 b0 = s->e.b.x;
    s32 b1 = s->e.b.y;

    d->v[0] = v0;
    d->v[1] = v1;
    d->v[2] = v2;
    d->v[3] = v3;
    d->a.x = a0;
    d->a.y = a1;
    d->b.x = b0;
    d->b.y = b1;
}

static inline void CopyElem8009(Elem8009 *d, s16 a, s16 b, s16 c, s16 e, s32 y, s32 x, s32 w, s32 z) {
d->v[0]=a; d->v[1]=b; d->v[2]=c; d->v[3]=e;
d->a.y=y; d->a.x=x; d->b.y=w; d->b.x=z;
}
static inline f32 Clamp80092(f32 v, f32 min, f32 max) {
    if (v > max) {
        v = max;
    }
    if (v < min) {
        v = min;
    }
    return v;
}


M2C_UNK fn_8009253C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_80093D04(u8 *, s32);
extern "C" void * fn_80092720(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_800927F4(s32 arg0);


#pragma push
#pragma opt_loop_invariants off
#pragma opt_propagation on
void fn_80092828(void *arg0);
#pragma pop

s32 fn_80092AF8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80092B34(u64 arg0);

s32 fn_80092B6C(u64 arg0);

s32 fn_80092BA4(u64 arg0);

s32 fn_80092BDC(u64 arg0);

f32 fn_80092C14(s32 arg0);

void fn_80092CA4(f32 *arg0, f32 *arg1, s32 arg2);

void fn_80092CDC(f32 *arg0, f32 *arg1, s32 arg2);

void fn_80092D24(f32 *arg0, f32 *arg1);

s32 fn_80092D54(void);

s32 fn_80092D70(s32 arg0);

void fn_80092D94(s32 arg0);

void fn_80092DB0(s32 arg0);

#pragma cplusplus off
void fn_80092DF0(void *arg0);
#pragma cplusplus reset
void fn_80092DF0(void *arg0) {
    extern void *lbl_803EAA64[];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803EAA64;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

#pragma cplusplus off
void * fn_80092E20(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80092E20(void *arg0, s32 arg1) {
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

#pragma function_align 4
void fn_80092E80(s32 arg0,s32 *arg1);

#pragma opt_unroll_loops off
#pragma push
#pragma opt_propagation off
void fn_800930F8(u8 *arg0, u32 *dst, const u32 *src, s32 n);
#pragma pop
#pragma scheduling reset
#pragma opt_unroll_loops reset

#pragma function_align reset
void fn_80093760(void *arg0,void *arg1);

void fn_80093B40(void *, void *);
void fn_80093988(s32 arg0, s32 arg1);

M2C_UNK fn_80093A40(s32 *arg0);

void * fn_80093ACC(void *arg0, s32 *arg1);
#pragma dont_inline off

void fn_80093B40(void *arg0, void *arg1);

#pragma dont_inline on
M2C_UNK fn_80093BC4(s32 *arg0, s32 arg1);

static inline void fn_80093C3C_clear(u32 *p, u32 *end) {
    while (p < end) {
        *p++ = 0;
    }
}

#pragma use_lmw_stmw reset
void * fn_80093C3C(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

void * fn_80093D04(u8 *arg0, s32 arg1);

void fn_80093DC0(void *arg0, s32 arg1);

#pragma opt_common_subs off
void fn_80093E54(void *self);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs on

#pragma dont_inline on
void fn_8009429C(void *arg0, s32 *arg1);

#pragma function_align 4
s32 fn_800942B4(s32 arg0, s32 *arg1);
#pragma function_align reset
s32 fn_80094348(s32 arg0, s32 arg1);

s32 fn_800943B0(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8009442C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

#pragma use_lmw_stmw on
s32 fn_800944BC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80094540(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800945D0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);

#pragma use_lmw_stmw on
s32 fn_8009466C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7);

#pragma use_lmw_stmw on
s32 fn_80094714(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_800947C8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

s32 fn_80094888(s32 arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw reset

s32 fn_80094904(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8009497C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);

s32 fn_80094A08(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80094A88(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5);

#pragma use_lmw_stmw on
s32 fn_80094B14(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80094BAC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7);

#pragma use_lmw_stmw on
s32 fn_80094C50(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9, s32 *arg10);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80094D18(void *arg0);

s32 fn_80094D50(s32 arg0, s32 *arg1);

#pragma use_lmw_stmw reset

s32 fn_80094DF4(s32 arg0, s32 arg1);

s32 fn_80094E5C(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_80094ED8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

#pragma use_lmw_stmw on
s32 fn_80094F68(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80094FEC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8009507C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);
#pragma use_lmw_stmw reset

void fn_80095118(void *arg0);

void fn_80095144(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline off

void fn_8009518C(void *arg0, s32 arg1);

s32 fn_800951E0(void *arg0, void *arg1);

s32 fn_80095228(void *arg0, void *arg1);

void * fn_800952A0(s32 arg0);

#pragma align_loops off
u32 * fn_800952F8(void *arg0, u32 *arg1, u32 arg2);
#pragma align_loops reset
void fn_80095324(void *arg0);

#pragma function_align 4
void fn_8009536C(void *arg0);
#pragma function_align reset

#pragma function_align 4
void fn_80095428(void *arg0, void *arg1);
#pragma function_align reset

#pragma function_align 4
void fn_80095484(u8 *arg0, u8 *arg1);
#pragma function_align reset

/* ---- functions from auto/text_80092E80.c (same original file: merged) ---- */
#pragma cplusplus off
#include "common.h"

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern const s32 lbl_803B8678[5];
extern const s32 lbl_803B868C[5];

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_loop_invariants off
#pragma opt_propagation on

#pragma pop

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset
void fn_80092E80(s32 arg0,s32 *arg1) {
void *fn_8037EDD0(void *,const void *,u32);
void *fn_8037EEDC(void *,s32,u32);
f64 pow(f32,f32);

u8 *dst=(u8*)arg0;
u8 *table;
s32 count;
s32 channel,i;
u8 *src=(u8*)arg1;
f32 exponent,gain,value;
fn_8037EDD0(dst+0x14,src,0x20);
switch(*(s32*)src) {
case 1:
for(channel=0;channel<3;channel++,src+=4,dst+=256) {
exponent=M2C_FIELD(src,f32*,4);
gain=M2C_FIELD(src,f32*,16);
for(i=0;i<256;i++) {
value=(f32)pow((f32)i/255.0f,exponent);
value=value*gain;
value=255.0f*value;
if(value>255.0f) value=255.0f;
if(value<0.0f) value=0.0f;
dst[i+0x34]=(u8)(s32)value;
}
} break;
case 2:
for(channel=0;channel<3;channel++,dst+=256) {
for(i=0;i<256;i++) dst[i+0x34]=255-i;
} break;
case 4:
table=dst+0x34;
for(count=0;count<3;count++,dst+=4,table+=256) {
fn_8037EEDC(table,(u8)(s32)M2C_FIELD(dst,f32*,0x18),256);
}
break;
}
}

#pragma opt_unroll_loops off
#pragma push
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset
void fn_800930F8(u8 *arg0, u32 *dst, const u32 *src, s32 n) {
    void *fn_8037EDD0(void *, const void *, u32);
    s32 __cvt_fp2unsigned(f32);
    void fn_8000ED4C(const char *, ...);
    extern char lbl_803EAA48[];
    u32 kg, kr, kb, ka;

    switch (M2C_FIELD(arg0, s32 *, 0x14)) {
    default:
        fn_8000ED4C(lbl_803EAA48);
    case 0:
        fn_8037EDD0(dst, src, n * 4);
        break;
    case 3: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(M2C_FIELD(arg0, f32 *, 0x18));
        kg = (u32)(M2C_FIELD(arg0, f32 *, 0x1C));
        kb = (u32)(M2C_FIELD(arg0, f32 *, 0x20));
        for (i = 0; i < n; i++) {
            c = *src++;
            gray = (((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8);
            *dst++ = (((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16));
        }
        break;
    }
    case 5: {
        u32 c;
        s32 i;
        u32 gray;
        kr = (u32)(M2C_FIELD(arg0, f32 *, 0x18));
        kg = (u32)(M2C_FIELD(arg0, f32 *, 0x1C));
        kb = (u32)(M2C_FIELD(arg0, f32 *, 0x20));
        for (i = 0; i < n; i++) {
            c = *src++;
            gray = 0xFF - ((((c >> 24) * 0x4C + 0xFF) >> 8) + ((((c >> 16) & 0xFF) * 0x96 + 0xFF) >> 8) + ((((c >> 8) & 0xFF) * 0x1D + 0xFF) >> 8));
            *dst++ = (((u8)((gray * kb + 0xFF) >> 8) << 8) | (c & 0xFF)) |
                     (((u8)((gray * kr + 0xFF) >> 8) << 24) | ((u8)((gray * kg + 0xFF) >> 8) << 16));
        }
        break;
    }
    case 6: {
        u32 inv;
        s32 g;
        u32 gray;
        s32 i;
        u32 c;
        s32 r;
        s32 b;
        u32 t;
        u32 s;
        u32 tt, s1, rt, b2, bl, blue, gg, rr, bb;
        u32 xx, yy;
        kr = (u32)(M2C_FIELD(arg0, f32 *, 0x18));
        kg = (u32)(M2C_FIELD(arg0, f32 *, 0x1C));
        kb = (u32)(M2C_FIELD(arg0, f32 *, 0x20));
        ka = (u32)(M2C_FIELD(arg0, f32 *, 0x24));
        inv = 0xFF - ka;
        for (i = 0; i < n; i++) {
            c = *src;
            b = (c & 0xFF00) >> 8;
            g = (c >> 16) & 0xFF;
            r = c >> 24;
            gg = (u32)g * 0x96; rr = (u32)r * 0x4C; s1 = (gg + 0xFF) >> 8; bb = (u32)b * 0x1D;
            b2 = rr + 0xFF; rt = b2 >> 8; blue = bb + 0xFF; tt = rt + s1; bl = blue >> 8;
            gray = bl + tt;
            s = (u32)(M2C_FIELD(arg0, f32 *, 0x30));
            t = (gray * kb + 0xFF) >> 8;
            xx = (b * inv + 0xFF) >> 8;
            b = s + xx + ((t * ka + 0xFF) >> 8);
            if (b > 0xFF) b = 0xFF;
            if (b < 0) b = 0;
            s = (u32)(M2C_FIELD(arg0, f32 *, 0x28));
            t = (gray * kr + 0xFF) >> 8;
            xx = (r * inv + 0xFF) >> 8;
            r = s + xx + ((t * ka + 0xFF) >> 8);
            if (r > 0xFF) r = 0xFF;
            if (r < 0) r = 0;
            s = (u32)(M2C_FIELD(arg0, f32 *, 0x2C));
            t = (gray * kg + 0xFF) >> 8;
            xx = (g * inv + 0xFF) >> 8;
            g = s + xx + ((t * ka + 0xFF) >> 8);
            if (g > 0xFF) g = 0xFF;
            if (g < 0) g = 0;
            *dst++ = ((u8)c | ((u8)b << 8)) | (((u8)r << 24) | ((u8)g << 16));
            src++;
        }
        break;
    }
    case 1:
    case 2:
    case 4: {
        u32 c;
        s32 i;
        for (i = 0; i < n; i++) {
            c = *src++;
            *dst++ = ((arg0[0x234 + ((c >> 8) & 0xFF)] << 8) | (c & 0xFF)) |
                     ((arg0[0x34 + (c >> 24)] << 24) | (arg0[0x134 + ((c >> 16) & 0xFF)] << 16));
        }
        break;
    }
    }
}
#pragma pop
#pragma scheduling reset
#pragma opt_unroll_loops reset

#pragma function_align reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_80093760(void *arg0,void *arg1) {
Event80093760 *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,s8 *,s32,s32);
s32 strlen(const char *);
extern s8 lbl_8056F430[8];
Value80093760 a,b;
Event80093760 *root,*node;
void *obj;
s8 *str;
Value80093760 *value;
s32 len,i;
root=fn_803AF448(arg1);
root->unk4=1;root->unk10=2;
str=lbl_8056F430;
obj=M2C_FIELD(root,void **,8);
if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0);
if(str && *str) {
len=strlen((char *)str);
if(!str || len<=0) obj=NULL;
else obj=fn_803ACD98(&root->str,str,len,0);
M2C_FIELD(root,void **,8)=obj;
} else M2C_FIELD(root,void **,8)=NULL;
node=fn_803AF448(root);
a.value.i=M2C_FIELD(arg0,s32 *,0x14);a.obj=NULL;a.type=0;
AssignEvent80093760(node,&a);
ReleaseValue80093760(&a);
value=&b;
for(i=0;i<7;i++) {
node=fn_803AF448(root);
b.value.f=M2C_FIELD(arg0,f32 *,0x18);b.obj=NULL;b.type=1;
AssignEvent80093760(node,&b);
ReleaseValue80093760(value);
arg0=(u8 *)arg0+4;
}
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_80093988(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
        struct { s32 hi; f32 lo; } f;
    } Word;
    void fn_80092E80(s32, s32 *);
    u64 fn_803AD394(Word *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(Word *);
    s32 buf[8];
    Word x;
    Word t1;
    Word t2;
    Word t3;
    Word t4;
    f32 *p;
    s32 i;

    t1.v = fn_803AD5E0(arg1, 0);
    x = t1;
    t2.v = fn_803AD394(&x);
    buf[0] = t2.i.lo;
    p = (f32 *) buf;
    for (i = 0; i < 7; i++) {
        t3.v = fn_803AD7F8(&x);
        x = t3;
        t4.v = fn_803AD394(&x);
        *++p = t4.f.lo;
    }
    fn_80092E80(arg0, buf);
}

#pragma cplusplus off

#pragma cplusplus reset
M2C_UNK fn_80093A40(s32 *arg0) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = (void *) arg0;
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    msg->count = 0;
    msg->id = 0xFFFF;
    msg->count = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 *, 0x40) = 0;
}

#pragma cplusplus off

#pragma cplusplus reset
void *fn_80093ACC(void *arg0, s32 *arg1) {
    struct {
        s32 id;
        s32 count;
        s32 args[8];
    } *msg = arg0;
    s32 *p;

    msg->args[0] = 0;
    for (p = msg->args + 1; p < msg->args + 8; p++) {
        *p = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    fn_80093B40(arg0, arg1);
    return arg0;
}
#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset
void fn_80093B40(void *arg0, void *arg1) {
    if (arg0 != arg1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s8 *, 0x40) = 0;
    }
}

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset
M2C_UNK fn_80093BC4(s32 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_80095428(void *, void *);
    void fn_80095484(u8 *, u8 *);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, void **, 0x30) != NULL) {
            fn_80095428(M2C_FIELD(arg0, void **, 0x30), arg0);
        }
        if (M2C_FIELD(arg0, u8 **, 0x34) != NULL) {
            fn_80095484(M2C_FIELD(arg0, u8 **, 0x34), (u8 *) arg0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus reset
void *fn_80093C3C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_803AD26C(void *);
    void fn_80095324(void *);
    void fn_8009518C(void *, s32);
    extern void *lbl_803EAB08[];
    extern void *lbl_803EAA70[];
    struct {
        u8 pad[0x3C];
        u32 f[7];
    } *s = arg0;
    u32 *p;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EAB08;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    for (p = s->f; p < s->f + 7; p++) {
        *p = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    fn_803AD26C((u8 *)arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0) = 0x544E554D;
    fn_80095324(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, u16 *, 0x84) = arg2;
    fn_8009518C(arg0, (s32)lbl_803EAA70);
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus off

#pragma cplusplus reset
void *fn_80093D04(u8 *arg0, s32 arg1) {
    void fn_8009536C(void *);
    M2C_UNK fn_8000D810(void *);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern void *lbl_803EAB08[];
    s32 temp_r0;
    void *temp_r3;
    void *next;
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803EAB08;
        fn_8009536C(arg0);
        p = M2C_FIELD(arg0, void **, 0x6C);
        while (p != NULL) {
            next = M2C_FIELD(p, void **, 4);
            fn_8000D810(p);
            p = next;
        }
        if ((arg0 + 0x7C != NULL) && (M2C_FIELD(arg0, void **, 0x7C) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x7C);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_80093DC0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    s32 fn_80094D18(void *);
    extern const char lbl_803EAAC0[24];
    extern const char lbl_8056F454[5];
    extern const char lbl_8056F45C[5];
    extern char *lbl_8056FC10;
    char *name;
    char *entry;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80000000) {
        entry = M2C_FIELD(arg0, char **, 0x7C);
        if (entry != NULL) {
            name = entry + 0xC;
        } else {
            name = lbl_8056FC10;
        }
        fn_8000ECA8(lbl_803EAAC0, arg1, name, M2C_FIELD(arg0, s32 *, 0x58), fn_80094D18(arg0) != 0 ? lbl_8056F454 : lbl_8056F45C);
    }
}

#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset
void fn_80093E54(void *self) {
s32 fn_80094D18(void*);
void *fn_800952A0(s32);
u32 *fn_800952F8(void*,u32*,u32);
void fn_80095484(u8*,u8*);
void fn_8000ED4C(const char*,...);
void *fn_803ACD98(void*,s8*,s32,s32);
s32 strlen(const char*);
struct { s8 *p; } str;
u8 *node;
u8 *walk;
u8 *arg0=(u8*)self;
void *entry;
u32 stateFlags;
s32 handlerWord;
u32 type;
s32 len;
void *obj;
u8 flags;
if(fn_80094D18(arg0))return;
if(M2C_FIELD(arg0,s32*,0x5c)==0)goto idle;
if(M2C_FIELD(arg0,s32*,0x5c)==1)goto next;
if(M2C_FIELD(arg0,s32*,0x5c)==2)goto run;
return;
idle:
for(;;){
stateFlags=M2C_FIELD(arg0,u32*,4)&0xdfffffff;
node=M2C_FIELD(arg0,u8**,0x60);
M2C_FIELD(arg0,s32*,0x5c)=0;
stateFlags&=0x7fffffff;
M2C_FIELD(arg0,u32*,4)=stateFlags;
if(!node)return;
if(M2C_FIELD(node,u32*,0)!=2)break;
fn_80095484(arg0,node);
if(M2C_FIELD(node,s32*,0x34)==0 && !(M2C_FIELD(node,u8*,0x40)&0x80) && !(M2C_FIELD(node,u8*,0x40)&0x10))fn_80093BC4((s32*)node,1);
}
if(M2C_FIELD(node,u32*,0)!=1){
node=(u8*)fn_800952A0((s32)self);
M2C_FIELD(node,u8**,0x3c)=M2C_FIELD(arg0,u8**,0x60);
M2C_FIELD(arg0,u8**,0x60)=node;
}
goto lookup;
next:
for(;;){
stateFlags=M2C_FIELD(arg0,u32*,4)|0x20000000;
node=M2C_FIELD(arg0,u8**,0x60);
M2C_FIELD(arg0,s32*,0x5c)=1;
stateFlags&=0x7fffffff;
M2C_FIELD(arg0,u32*,4)=stateFlags;
if(!node)return;
if(M2C_FIELD(node,u32*,0)!=1)break;
fn_80095484(arg0,node);
if(M2C_FIELD(node,s32*,0x34)==0 && !(M2C_FIELD(node,u8*,0x40)&0x80) && !(M2C_FIELD(node,u8*,0x40)&0x10))fn_80093BC4((s32*)node,1);
}
lookup:
walk=M2C_FIELD(arg0,u8**,0x6c);
entry=0;
while(walk && !entry){
entry=fn_800952F8(arg0,M2C_FIELD(walk,u32**,0),M2C_FIELD(M2C_FIELD(arg0,void**,0x60),u32*,0));
walk=M2C_FIELD(walk,u8**,4);
}
if(!entry){
fn_8000ED4C((char*)lbl_803EAAD8);
walk=M2C_FIELD(arg0,u8**,0x60);
fn_80095484(arg0,walk);
if(M2C_FIELD(walk,s32*,0x34)==0 && !(M2C_FIELD(walk,u8*,0x40)&0x80) && !(M2C_FIELD(walk,u8*,0x40)&0x10))fn_80093BC4((s32*)walk,1);
goto next;
}
handlerWord=M2C_FIELD(entry,s32*,8);
M2C_FIELD(arg0,s32*,0x74)=M2C_FIELD(entry,s32*,0xc);
obj=M2C_FIELD(arg0,void**,0x7c);
M2C_FIELD(arg0,s32*,0x70)=handlerWord;
M2C_FIELD(arg0,u32*,0x78)=M2C_FIELD(entry,u32*,0x10);
str.p=M2C_FIELD(entry,s8**,4);
if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(str.p && *str.p){
len=strlen((char*)str.p);
if(!str.p || len<=0)obj=0;
else obj=fn_803ACD98(arg0+0x7c,str.p,len,0);
M2C_FIELD(arg0,void**,0x7c)=obj;
}else M2C_FIELD(arg0,void**,0x7c)=0;
node=M2C_FIELD(arg0,u8**,0x60);
M2C_FIELD(arg0,u32*,52)=M2C_FIELD(node,u32*,4);
M2C_FIELD(arg0,u32*,56)=M2C_FIELD(node,u32*,8);
M2C_FIELD(arg0,u32*,60)=M2C_FIELD(node,u32*,12);
M2C_FIELD(arg0,u32*,64)=M2C_FIELD(node,u32*,16);
M2C_FIELD(arg0,u32*,68)=M2C_FIELD(node,u32*,20);
M2C_FIELD(arg0,u32*,72)=M2C_FIELD(node,u32*,24);
M2C_FIELD(arg0,u32*,76)=M2C_FIELD(node,u32*,28);
M2C_FIELD(arg0,u32*,80)=M2C_FIELD(node,u32*,32);
M2C_FIELD(arg0,u32*,84)=M2C_FIELD(node,u32*,36);
M2C_FIELD(arg0,u32*,88)=M2C_FIELD(node,u32*,40);
M2C_FIELD(node,u8*,0x40)|=0x10;
run:
M2C_FIELD(arg0,s32*,0x5c)=2;
M2C_FIELD(arg0,u32*,4)|=0xa0000000;
M2C_FIELD(arg0,u8**,0x64)=M2C_FIELD(arg0,u8**,0x60);
#pragma cplusplus on
(((EventMachine93E54*)arg0)->*((EventMachine93E54*)arg0)->handler)();
#pragma cplusplus reset
flags=M2C_FIELD(arg0,u8*,0x90);
if(flags&0x40){
flags&=0xbf;
M2C_FIELD(arg0,u8*,0x90)=flags;
if(!(flags&0x80)){
M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,4)=M2C_FIELD(arg0,u32*,52);
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,56);
M2C_FIELD(node,u32*,8)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,60);
M2C_FIELD(node,u32*,12)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,64);
M2C_FIELD(node,u32*,16)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,68);
M2C_FIELD(node,u32*,20)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,72);
M2C_FIELD(node,u32*,24)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,76);
M2C_FIELD(node,u32*,28)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,80);
M2C_FIELD(node,u32*,32)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,84);
M2C_FIELD(node,u32*,36)=stateFlags;
node=M2C_FIELD(arg0,u8**,0x64);
stateFlags=M2C_FIELD(arg0,u32*,88);
M2C_FIELD(node,u32*,40)=stateFlags;
M2C_FIELD(arg0,void**,0x64)=0;
goto next;
}
}
if(flags&0x80){
node=M2C_FIELD(arg0,u8**,0x64);
type=M2C_FIELD(node,u32*,0);
M2C_FIELD(arg0,u8*,0x90)&=0x7f;
M2C_FIELD(node,u8*,0x40)|=0x20;
M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u8*,0x40)&=0xef;
M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,0x2c)=M2C_FIELD(arg0,u32*,0x80);
fn_80095484(arg0,M2C_FIELD(arg0,u8**,0x64));
node=M2C_FIELD(arg0,u8**,0x64);
if(M2C_FIELD(node,s32*,0x34)==0 && !(M2C_FIELD(node,u8*,0x40)&0x80) && !(M2C_FIELD(node,u8*,0x40)&0x10))fn_80093BC4((s32*)node,1);
M2C_FIELD(arg0,void**,0x64)=0;
if(type!=2)goto next;
goto idle;
}
M2C_FIELD(arg0,void**,0x64)=0;
}
#pragma opt_common_subs on

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset
void fn_8009429C(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, u8 *, 0x90) = (u8) (M2C_FIELD(arg0, u8 *, 0x90) | 0x80);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) *arg1;
}

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800942B4(s32 arg0, s32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80093ACC(void *, s32 *);
    void *item;
    void *next;
    void *node;

    item = fn_8000D760(0x44);
    if (item != NULL) {
        item = fn_80093ACC(item, arg1);
    }
    if (item == NULL) {
        return 0;
    }
    node = M2C_FIELD(arg0, void **, 0x60);
    if (node == NULL) {
        M2C_FIELD(arg0, void **, 0x60) = item;
    } else {
        for (; (next = M2C_FIELD(node, void **, 0x3C)) != NULL; node = next) {
        }
        M2C_FIELD(node, void **, 0x3C) = item;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return (s32) item;
}
#pragma function_align reset
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094348(s32 arg0, s32 arg1) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x14];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800943B0(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_8009442C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800944BC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094540(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800945D0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_8009466C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 6;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094714(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 7;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800947C8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_800942B4(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 8;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    buf[7] = *arg7;
    buf[8] = *arg8;
    buf[9] = *arg9;
    result = fn_800942B4(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094888(s32 arg0, s32 arg1, s32 *arg2) {
    s32 fn_800942B4(s32, s32 *);
    void fn_8000ED4C(const char *, ...);
    void fn_80095144(void *, void *, s32);
    extern const char lbl_803EAAF4[];
    s32 temp_r3;

    if (arg1 == 0 || arg2 == NULL) {
        fn_8000ED4C(lbl_803EAAF4);
        return 0;
    }
    temp_r3 = fn_800942B4(arg1, arg2);
    fn_80095144((void *) arg0, (void *) temp_r3, 1);
    return temp_r3;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094904(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 0;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_8009497C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 1;
    buf[2] = *arg3;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094A08(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 2;
    buf[2] = *arg3;
    buf[3] = *arg4;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094A88(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 3;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094B14(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 4;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094BAC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 5;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094C50(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9, s32 *arg10) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094888(s32, s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg2;
    buf[1] = 8;
    buf[2] = *arg3;
    buf[3] = *arg4;
    buf[4] = *arg5;
    buf[5] = *arg6;
    buf[6] = *arg7;
    buf[7] = *arg8;
    buf[8] = *arg9;
    buf[9] = *arg10;
    result = fn_80094888(arg0, arg1, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094D18(void *arg0) {
    u8 flags;
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x68); p != NULL; p = M2C_FIELD(p, void **, 0x38)) {
        flags = M2C_FIELD(p, u8 *, 0x40);
        if ((flags & 0x40) && !(flags & 0x20)) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094D50(s32 arg0, s32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80093ACC(void *, s32 *);
    void *var_r3;
    void *end;
    void *cur;

    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = fn_80093ACC(var_r3, arg1);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    end = M2C_FIELD(arg0, void **, 0x64);
    cur = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, u8 *, 0x90) |= 0x40;
    if (cur == end) {
        M2C_FIELD(var_r3, void **, 0x3C) = cur;
        M2C_FIELD(arg0, void **, 0x60) = var_r3;
    } else {
        while (M2C_FIELD(cur, void **, 0x3C) != end) {
            cur = M2C_FIELD(cur, void **, 0x3C);
        }
        M2C_FIELD(cur, void **, 0x3C) = var_r3;
        M2C_FIELD(var_r3, void **, 0x3C) = M2C_FIELD(arg0, void **, 0x64);
    }
    return (s32) var_r3;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094DF4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x14];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 0;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094E5C(s32 arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 1;
    buf[2] = *arg2;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094ED8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 2;
    buf[2] = *arg2;
    buf[3] = *arg3;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094F68(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 3;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80094FEC(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 4;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
s32 fn_8009507C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    M2C_UNK fn_80093A40(s32 *);
    M2C_UNK fn_80093BC4(s32 *, s32);
    s32 fn_80094D50(s32, s32 *);
    s32 buf[0x12];
    s32 result;

    fn_80093A40(buf);
    buf[0] = arg1;
    buf[1] = 5;
    buf[2] = *arg2;
    buf[3] = *arg3;
    buf[4] = *arg4;
    buf[5] = *arg5;
    buf[6] = *arg6;
    result = fn_80094D50(arg0, buf);
    fn_80093BC4(buf, -1);
    return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset
void fn_80095118(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus off

#pragma cplusplus reset
void fn_80095144(void *arg0, void *arg1, s32 arg2) {
    void *next;
    void *node;

    node = M2C_FIELD(arg0, void **, 0x68);
    if (node == NULL) {
        M2C_FIELD(arg0, void **, 0x68) = arg1;
    } else {
        for (; (next = M2C_FIELD(node, void **, 0x38)) != NULL; node = next) {
        }
        M2C_FIELD(node, void **, 0x38) = arg1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg1, u8 *, 0x40) |= 0x40;
    }
    M2C_FIELD(arg1, void **, 0x30) = arg0;
}

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset
void fn_8009518C(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *temp_r3;

    temp_r3 = fn_8000D760(8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = arg1;
        M2C_FIELD(temp_r3, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(arg0, void **, 0x6C) = temp_r3;
    }
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_800951E0(void *arg0, void *arg1) {
    void *owner = M2C_FIELD(arg1, void **, 0x30);

    if (owner != NULL && owner != arg0) {
        return 0;
    }
    if (owner == NULL) {
        M2C_FIELD(arg1, void **, 0x38) = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(arg0, void **, 0x68) = arg1;
        M2C_FIELD(arg1, void **, 0x30) = arg0;
    }
    M2C_FIELD(arg1, u8 *, 0x40) |= 0x80;
    return 1;
}

#pragma cplusplus off

#pragma cplusplus reset
s32 fn_80095228(void *arg0, void *arg1) {
    void fn_80095428(void *, void *);
    M2C_UNK fn_80093BC4(M2C_UNK *, s32);
    u8 flags;

    if (M2C_FIELD(arg1, void **, 0x30) != arg0) {
        return 0;
    }
    fn_80095428(arg0, arg1);
    flags = M2C_FIELD(arg1, u8 *, 0x40) & 0x7F;
    M2C_FIELD(arg1, u8 *, 0x40) = flags;
    if (M2C_FIELD(arg1, s32 *, 0x34) == 0 && !(flags & 0x80) && !(flags & 0x10)) {
        fn_80093BC4(arg1, 1);
    }
    return 1;
}

#pragma cplusplus off

#pragma cplusplus reset
void *fn_800952A0(s32 arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_80093A40(s32 *);
    void *var_r3;

    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_80093A40(var_r3);
    }
    if (var_r3 == NULL) {
        return NULL;
    }
    M2C_FIELD(var_r3, s32 *, 0) = 1;
    M2C_FIELD(var_r3, s32 *, 0x34) = arg0;
    return var_r3;
}

#pragma align_loops off
#pragma cplusplus off

#pragma cplusplus reset
u32 *fn_800952F8(void *arg0, u32 *arg1, u32 arg2) {
    while (*arg1 != 0) {
        if (*arg1 == arg2) {
            return arg1;
        }
        arg1 += 5;
    }
    return NULL;
}
#pragma align_loops reset
#pragma cplusplus off

#pragma cplusplus reset
typedef struct Pair80095324 { s32 x, y; } Pair80095324;
typedef struct Vec80095324 { Pair80095324 p; s32 z; } Vec80095324;
extern Vec80095324 lbl_803C9750;
void fn_80095324(void *arg0) {

    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, Pair80095324 *, 0x70) = lbl_803C9750.p;
    M2C_FIELD(arg0, s32 *, 0x78) = lbl_803C9750.z;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset
void fn_8009536C(void *arg0) {
M2C_UNK fn_80093BC4(s32 *, s32);
void *p;
while ((p=M2C_FIELD(arg0,void**,0x60)) != NULL) {
M2C_FIELD(arg0,void**,0x60)=M2C_FIELD(p,void**,0x3C);
M2C_FIELD(p,s32*,0x34)=0;
M2C_FIELD(p,s32*,0x3C)=0;
M2C_FIELD(p,u8*,0x40)&=0xEF;
if(M2C_FIELD(p,s32*,0x34)==0 && !(M2C_FIELD(p,u8*,0x40)&0x80) && !(M2C_FIELD(p,u8*,0x40)&0x10)) fn_80093BC4(p,1);
}
while((p=M2C_FIELD(arg0,void**,0x68)) != NULL) {
M2C_FIELD(arg0,void**,0x68)=M2C_FIELD(p,void**,0x38);
M2C_FIELD(p,s32*,0x30)=0;
M2C_FIELD(p,s32*,0x38)=0;
M2C_FIELD(p,u8*,0x40)&=0x3F;
}
M2C_FIELD(arg0,s32*,0x64)=0;
}
#pragma function_align reset

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset
void fn_80095428(void *arg0, void *arg1) {
    void *node;
    void *prev;

    node = M2C_FIELD(arg0, void **, 0x68);
    prev = NULL;
    while (node != NULL) {
        if (node == arg1) {
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x68) = M2C_FIELD(node, void **, 0x38);
            } else {
                M2C_FIELD(prev, void **, 0x38) = M2C_FIELD(node, void **, 0x38);
            }
            break;
        }
        prev = node;
        node = M2C_FIELD(node, void **, 0x38);
    }
    if (node != NULL) {
        M2C_FIELD(arg1, void **, 0x30) = NULL;
        M2C_FIELD(arg1, void **, 0x38) = NULL;
    }
}
#pragma function_align reset

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset
void fn_80095484(u8 *arg0, u8 *arg1) {
    u8 *cur = *(u8 **)(arg0 + 0x60);
    u8 *prev = NULL;
    while (cur != NULL) {
        if (cur == arg1) {
            if (prev == NULL) {
                *(u8 **)(arg0 + 0x60) = *(u8 **)(cur + 0x3C);
            } else {
                *(u8 **)(prev + 0x3C) = *(u8 **)(cur + 0x3C);
            }
            break;
        }
        prev = cur;
        cur = *(u8 **)(cur + 0x3C);
    }
    if (cur != NULL) {
        *(u32 *)(arg1 + 0x34) = 0;
        *(u32 *)(arg1 + 0x3C) = 0;
    }
}
#pragma function_align reset

/* ---- functions from auto/text_800954E0.c (same original file: merged) ---- */
#pragma cplusplus off
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { s32 x, y, z; } Triple800954E0;

extern void *lbl_803EAA70[];

void fn_800954E0(void) {
 M2C_FIELD(lbl_803EAA70, Triple800954E0 *, 0x44) = *(const Triple800954E0 *)&lbl_803C9750;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F0)(void) = fn_800954E0;
#pragma force_active reset

/* .data 803EAA48-803EAB48 */
#pragma push
#pragma cplusplus off
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
void fn_8006B61C();
extern u8 lbl_8056F438[], lbl_8056F440[], lbl_8056F448[], lbl_8056F450[];
char lbl_803EAA48[] = "Palette Effector Invalid";
void *lbl_803EAA64[3] = {
    0, 0, (void *)fn_80092E20
};
void *lbl_803EAA70[20] = {
    (void *)0x00000001, &lbl_8056F438, 0, (void *)0xFFFFFFFF,
    (void *)fn_80095118, (void *)0x00000002, &lbl_8056F440, 0,
    (void *)0xFFFFFFFF, (void *)fn_80095118, (void *)0x00000003, &lbl_8056F448,
    0, (void *)0xFFFFFFFF, (void *)fn_80095118, 0,
    &lbl_8056F450, 0, 0, 0
};
__declspec(section ".data") const char lbl_803EAAC0[24] = " [UNIT]%s:%s:mode=%d:%s";
u8 lbl_803EAAD8[] = "[Unit]:Command Not Found.";
__attribute__((aligned(4))) __declspec(section ".data") const char lbl_803EAAF4[] = "Null Pointer";
__attribute__((aligned(8))) void *lbl_803EAB08[16] = {
    0, 0, (void *)fn_80093D04, (void *)fn_80093E54,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70,
    (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0
};
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s8 lbl_8056F430[8] = "Palette";
u8 lbl_8056F438[6] = "start";
u8 lbl_8056F440[5] = "stop";
u8 lbl_8056F448[5] = "load";
u8 lbl_8056F450[4] = "\0\0\0";
__declspec(section ".sdata") const char lbl_8056F454[5] = "Wait";
__declspec(section ".sdata") const char lbl_8056F45C[5] = "Exec";
#pragma pop
