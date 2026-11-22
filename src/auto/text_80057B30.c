/* Functions from 0x80057B30 to 0x800582EC, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6B78: vtable lbl_803E6B78 (auto/text_80057B30.c); ctor/dtor fn_80057B30; alloc size 0x48 */
#define Obj803E6B78_MEMBERS \
    u32 f0; \
    void *f4; \
    Obj803E5148 *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6B78_f28 *f28; \
    struct Obj803E6B78_f2C *f2C; \
    s32 f30; \
    struct Obj803E6B78_f28 *f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44;
typedef struct Obj803E6B78 { Obj803E6B78_MEMBERS } Obj803E6B78;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6B78_f2C Obj803E6B78_f2C;
typedef struct Obj803E6B78_f28 Obj803E6B78_f28;
typedef struct Obj803E6B78_f28_f30 Obj803E6B78_f28_f30;
#define Obj803E6B78_f2C_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18;
struct Obj803E6B78_f2C { Obj803E6B78_f2C_MEMBERS };
#define Obj803E6B78_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6B78_f28_f30 *f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
struct Obj803E6B78_f28 { Obj803E6B78_f28_MEMBERS };
#define Obj803E6B78_f28_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
struct Obj803E6B78_f28_f30 { Obj803E6B78_f28_f30_MEMBERS };

extern void *lbl_803E6B78[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

s32 fn_8039E1C8(s32 n);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_80057B30(Obj803E6B78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    s32 fn_8005828C(Obj803E6B78 *);
    M2C_UNK fn_800581C8(Obj803E6B78 *);
    s32 fn_8039E1C8(s32);
    u32 end, start;
    Obj803E6B78_f2C *p;
    u32 base, first, last;
    s32 count;
    u32 bits;
    f32 raw;
    s32 current;
    u32 end2, first2;
    void *p2, *p3;
    fn_80022978(arg0);
    arg0->f4=lbl_803E6B78;
    count=fn_8005828C(arg0);
    arg0->f30=count;
    if(count!=0) {
        p=arg0->f2C;
        end=p->fC;
        start=p->f4;
        if((s32)ABDA_SWAP32(start)<=(s32)ABDA_SWAP32(end)
        && (s32)ABDA_SWAP32(end)<count
        && ((s32)ABDA_SWAP32(start)!=(s32)ABDA_SWAP32(end)
        || (last=p->f10, first=p->f8, (s32)ABDA_SWAP32(first)<=(s32)ABDA_SWAP32(last)))) {
            if((s32)ABDA_SWAP32(p->f18)==1) {
                if((s32)ABDA_SWAP32(start)==(s32)ABDA_SWAP32(end)) {
                    arg0->f38=ABDA_SWAP32(start);
                } else {
                    base=p->f4;
                    arg0->f38=ABDA_SWAP32(base)+fn_8039E1C8(ABDA_SWAP32(end)-ABDA_SWAP32(base));
                }
                p2=arg0->f2C;
                current=arg0->f38;
                end2=((Obj803E6B78_f2C *)p2)->fC;
                if(current==(s32)ABDA_SWAP32(end2)) {
                    arg0->f40=fn_8039E1C8(ABDA_SWAP32(((Obj803E6B78_f2C *)p2)->f10));
                } else {
                    fn_800581C8(arg0);
                    arg0->f40=fn_8039E1C8(arg0->f3C);
                }
            } else {
                arg0->f38=ABDA_SWAP32(start);
                arg0->f40=ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->f8);
            }
            fn_800581C8(arg0);
            p3=arg0->f2C;
            first2=((Obj803E6B78_f2C *)p3)->f8;
            if((s32)ABDA_SWAP32(first2)<arg0->f3C) {
                raw=((Obj803E6B78_f2C *)p3)->f0;
                bits=__lwbrx(&raw,0);
                if(!(*(f32*)&bits<9.99999975e-05f)) return (M2C_UNK)arg0;
            }
        }
    }
    arg0->f0|=0x40000000;
    return (M2C_UNK)arg0;
}

#pragma global_optimizer reset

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
    M2C_UNK fn_80057B30(Obj803E6B78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_80057B30(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_80057EC0(void) {
    return 0xFD;
}

void fn_80057EC8(Obj803E6B78 *arg0) {
    void fn_80058134();
    if (!(((s32)arg0->f0) & 0x40000000)) {
        fn_80058134();
        arg0->f44 = (f32) (arg0->f44 - fn_80022D94(arg0));
    }
}

void fn_80057F14(Obj803E6B78 *arg0, f32 dt) {
 void fn_80058134(Obj803E6B78 *);
 M2C_UNK fn_800581C8(Obj803E6B78 *);
 u32 bits; f32 raw;
 u32 flags=arg0->f0;
 if ((flags & 0x40000000) || (flags & 0x08000000)) return;
 for (;;) {
 f32 time=arg0->f44;
 if ((time>=dt)!=0) { arg0->f44=time-dt; return; }
 dt-=time;
 raw=((Obj803E6B78_f2C *)arg0->f2C)->f0;
 bits=__lwbrx(&raw,0);
 arg0->f44=*(f32*)&bits;
 if (arg0->f38>=(s32)ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->fC) &&
 (arg0->f40>=(s32)ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->f10) ||
 arg0->f40==arg0->f3C-1)) {
 if((s32)ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->f14) == 0) { arg0->f0|=0x08000000; return; }
 arg0->f38=ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->f4);
 arg0->f40=ABDA_SWAP32(((Obj803E6B78_f2C *)arg0->f2C)->f8);
 } else {
 if (++arg0->f40>=arg0->f3C) {
 arg0->f40=0; ++arg0->f38;
 }}
 fn_800581C8(arg0); fn_80058134(arg0);
 }
end:;
}

void fn_800580C4(Obj803E6B78 *arg0) {
    M2C_UNK fn_80022D84(void *);
    Obj803E6B78_f2C *p;
    u32 raw;

    if (fn_80022D84(arg0) == 0) {
        p = arg0->f2C;
        raw = p->f4;
        arg0->f38 = ABDA_SWAP32(raw);
        raw = p->f8;
        arg0->f40 = ABDA_SWAP32(raw);
    }
}

void fn_80058134(Obj803E6B78 *arg0) {
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_8036B8D0(s32,s32);
Obj803E6B78_f28 *v;
s32 h;
arg0->f44=SwapF32p_8004747C(((f32 *)arg0->f2C));
v=arg0->f28;
if(v->f2C==8){
v->f34=((s32)arg0->f34);
((Obj803E6B78_f28 *)arg0->f28)->f38=arg0->f40;
}else if((h=v->f20)!=0){
fn_8036AF20(h,((s32)arg0->f34));
fn_8036B8D0(((Obj803E6B78_f28 *)arg0->f28)->f20,arg0->f40);
}
}
M2C_UNK fn_800581C8(Obj803E6B78 *arg0);

M2C_UNK fn_800581C8(Obj803E6B78 *arg0) {
    void *fn_8001FE80(void *, s32);
    Obj803E6B78_f28 *data;
    u32 raw;

    data = arg0->f28;
    switch (data->f2C) {
    case 8:
        raw = *data->f30->f4[arg0->f38];
        arg0->f34 = fn_8001FE80(arg0->f8, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    case 0:
        raw = *data->f30->f1C[arg0->f38];
        arg0->f34 = fn_8001FE80(arg0->f8, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        break;
    }
    data = arg0->f34;
    arg0->f3C = data->f3C;
    return (M2C_UNK)data;
}

s32 fn_8005828C(Obj803E6B78 *arg0);

s32 fn_8005828C(Obj803E6B78 *arg0) {
    Obj803E6B78_f28 *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = arg0->f28;
    type = obj->f2C;
    switch (type) {
    case 8:
        raw = obj->f30->f0;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = obj->f30->f18;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6AF8-0x803E6BF8 */

void *lbl_803E6B78[16] = {
    0, 0, &fn_80057E08, &fn_80057EC8,
    &fn_80057F14, &fn_80022C44, &fn_800580C4, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

