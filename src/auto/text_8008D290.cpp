/* Functions from 0x8008D290 to 0x8008E224, found by decomp-toolkit. */
#include "common.h"
#include "local/offsetof.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EAB08.h"
#include "cls/S800A3B68.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* Obj803EA408: first parameter of fn_8008D7D4 */
#include "cls/Obj803EC0E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EA408_fB0 Obj803EA408_fB0;
typedef struct T_fn_8008D4A8_arg1 T_fn_8008D4A8_arg1;
typedef struct T_fn_8008D8F0_hdr T_fn_8008D8F0_hdr;
typedef struct T_fn_8008DF74_obj2 T_fn_8008DF74_obj2;
/* a reference-counted string: f8 the count, fC the text */
#define Obj803EA408_fB0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1];
struct Obj803EA408_fB0 { Obj803EA408_fB0_MEMBERS };
#define T_fn_8008D4A8_arg1_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_8008D4A8_arg1 { T_fn_8008D4A8_arg1_MEMBERS };
#define T_fn_8008D8F0_hdr_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8008D8F0_hdr { T_fn_8008D8F0_hdr_MEMBERS };
#define T_fn_8008DF74_obj2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8008DF74_obj2 { T_fn_8008DF74_obj2_MEMBERS };

typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* the header fn_8008D8F0 byte-swaps inside the loaded file (at the offset its file header gives) */
typedef struct HslHeader8D8F0 { u32 f0, f4, wordsOff, wordCount, entriesOff, entryCount, f18, f1C; } HslHeader8D8F0;
/* Obj803EB2E0 (auto/text_8009A680.c, the instance fn_8009AE4C returns): the member this unit stores */
typedef struct Obj803EB2E0 { u8 p0[0x1E4]; s32 f1E4; } Obj803EB2E0;
/* lbl_803EA230: the script command table of this class (id, name, handler set up by the static initializer) */
typedef struct CmdEntry803EA230 {
    u32 id;
    const void *name;
    PtmfConst handler;
} CmdEntry803EA230;
extern CmdEntry803EA230 lbl_803EA230[];
extern void *lbl_803EA408[];
extern void fn_800074F8();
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
extern u8 lbl_8056F328[];
extern u8 lbl_8056F330[];
extern u8 lbl_8056F338[];
extern u8 lbl_8056F340[];
extern u8 lbl_8056F348[];
extern u8 lbl_8056F34C[];
CmdEntry803EA230 lbl_803EA230[6] = {
    { 1, &lbl_8056F328, { 0, 0, 0 } },
    { 2, &lbl_8056F330, { 0, 0, 0 } },
    { 3, &lbl_8056F338, { 0, 0, 0 } },
    { 0x1151000, &lbl_8056F340, { 0, 0, 0 } },
    { 0x1151001, &lbl_8056F348, { 0, 0, 0 } },
    { 0, &lbl_8056F34C, { 0, 0, 0 } },
};
typedef struct Event8D58C { s32 unk0; s32 unk4; Obj803EA408_fB0 *str; s32 unkC; s32 unk10; } Event8D58C;

void *fn_8008D290(Obj803EA408 *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *, void *);
    void fn_8008D310(Obj803EA408 *);
    M2C_UNK fn_8009518C(void *, M2C_UNK *);

    fn_80093C3C(arg0, arg1, 0x115);
    arg0->f10 = ((M2C_UNK *)lbl_803EA408);
    fn_803AD26C((u8 *)&arg0->fA4, ((M2C_UNK *)lbl_803EA408));
    arg0->fB0 = 0;
    fn_8008D310(arg0);
    arg0->fA0 = 0;
    arg0->f0 = 0x5243534D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803EA230));
    return arg0;
}

void fn_8008D310(Obj803EA408 *arg0) {
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fAC = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

void *fn_8008D334(Obj803EA408 *arg0, s32 arg1) {
    void fn_8008D3E8(Obj803EA408 *);
    M2C_UNK fn_80010E90(void *, s32);
    void fn_8037D0E8(void *, s32);
    void fn_80093D04(void *, s32);
    void fn_80017884(void *);
    
    s32 temp_r0;
    Obj803EA408_fB0 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803EA408);
        fn_8008D3E8(arg0);
        if (arg0->fA0 != NULL) {
            fn_80010E90(arg0->fA0, 0);
            arg0->fA0 = 0;
        }
        if ((&arg0->fB0 != NULL) && (arg0->fB0 != NULL)) {
            temp_r3 = arg0->fB0;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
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

s32 fn_800A6B60(void);
void fn_800A3CDC(s32, s32);
void fn_800A3B60(s32, s32);
void fn_8008D3E8(Obj803EA408 *arg0) {
    Obj80406E20V *child;
    s32 v;
    s32 h;

    child = ((Obj80406E20V *)arg0->f9C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f9C = 0;
    }
    child = (Obj80406E20V *)arg0->fAC;
    if (child != NULL) {
        child->m800074F8();
        arg0->fAC = 0;
    }
    v = fn_800A6B60();
    if (v != 0) {
        h = ((s32)arg0->f94);
        if (h != 0) {
            fn_800A3CDC(v, h);
            arg0->f94 = 0;
        }
        h = arg0->f98;
        if (h != 0) {
            fn_800A3B60(v, h);
            arg0->f98 = 0;
        }
    }
}

s32 fn_8008D4A8(Obj803EA408 *arg0, T_fn_8008D4A8_arg1 *arg1) {
    M2C_UNK fn_80010E90(void *, s32);
    void *fn_80010E2C(u32, s32);
    void fn_800179FC(void *, const char *, ...);
    void fn_8037EDD0(void *, void *, u32);
    
    void *buf;
    u32 size;
    u32 a;
    u32 b;

    buf = arg0->fA0;
    if (buf != NULL) {
        fn_80010E90(buf, 0);
        arg0->fA0 = NULL;
    }
    if (arg1 == NULL) {
        return 0;
    }
    b = arg1->f8;
    a = arg1->f4;
    size = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    buf = fn_80010E2C(size, 0);
    arg0->fA0 = buf;
    if (buf == NULL) {
        fn_800179FC(arg0, "Fail Init Script Define");
        return 0;
    }
    fn_8037EDD0(buf, arg1, size);
    return 1;
}

Event8D58C *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
void *fn_803ACD98(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void fn_8008D58C(Obj803EA408 *arg0, void *arg1, s8 *arg2) {
 Event8D58C *q;
 Event8D58C *p;
 Obj803EA408_fB0 *str;
 s32 len, v;
 p=fn_803AF448(arg1);
 p->unk4=1; p->unk10=2;
 str=p->str;
 if(str && --str->f8==0) fn_8037D0E8(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=0;
 else str=(Obj803EA408_fB0 *)fn_803ACD98(&p->str,arg2,len,0);
 p->str=str;
 } else p->str=0;
 v=((s32)arg0->f94);
 q=fn_803AF448(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --str->f8==0) fn_8037D0E8(str,0);
 q->str=0;
 v=arg0->f98;
 q=fn_803AF448(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --str->f8==0) fn_8037D0E8(str,0);
 q->str=0;
}

s32 fn_8008D6FC(Obj803EA408 *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_800A3CB4(s32, s32);
    s32 v;

    v = fn_800A6B60();
    if (v == 0) {
        return 0;
    }
    if ((arg0->f4 & 0x8000) == 0) {
        return 0;
    }
    return fn_800A3CB4(v, ((s32)arg0->f94)) != 0;
}
void fn_8008D760(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008D78C(Obj803EA408 *arg0) {
    void fn_8008D3E8(Obj803EA408 *);
    void fn_8008D310(Obj803EA408 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8008D3E8(arg0);
    fn_8008D310(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008D7D4(Obj803EA408 *arg0) {
typedef struct Pair { s32 a,b; } Pair;
typedef union Wide { u64 v; Pair p; } Wide;
M2C_UNK fn_803AD26C(void *, void *);
u64 fn_803AD5E0(Pair *, s32);
u64 fn_803AD7F8(Pair *);
u64 fn_803AD394(Pair *);
void fn_8009429C(void *, s32 *);
void fn_80094E5C(void *, s32, s32 *);
Pair base, value;
Wide a,b,c,d,e;
s32 out, zero;
Pair *src = *(Pair **)&arg0->f38;
base.a=src->a; base.b=src->b;
fn_803AD26C(&value,(M2C_UNK *)src);
switch(arg0->f58) {
case 0:
fn_8008D3E8(arg0); fn_8008D310(arg0);
a.v=fn_803AD5E0(&base,0); value=a.p;
b.v=fn_803AD7F8(&value); value=b.p;
c.v=fn_803AD394(&value); out=c.p.b;
fn_80094E5C(arg0,0x1151000,&out);
arg0->f58++; break;
case 1:
d.v=fn_803AD5E0(&base,0); value=d.p;
e.v=fn_803AD394(&value); arg0->f94_1=e.p.b;
zero=0; fn_8009429C(arg0,&zero); break;
}
}

static inline void *StrCreate(void *owner, s8 *s, s32 len) {
    if (s == NULL || len <= 0) {
        return NULL;
    }
    return fn_803ACD98(owner, s, len, 0);
}

extern void *lbl_8056FC10;
static inline void *StrCStr(Obj803EA408_fB0 *s) {
    return s ? (void *)s->fC : lbl_8056FC10;
}

/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA2C0[] = "Script not Initialized";
char lbl_803EA2D8[] = "ScriptFile";
char lbl_803EA2E4[] = "Script Binary Id not Found";
char lbl_803EA300[] = "Fail Load Script File";
char lbl_803EA318[] = "Script Size Too Large!\n     Buffer size %d, File size %d";
char lbl_803EA354[] = "Fail Melt";
char lbl_803EA360[] = "No Script System";
#pragma force_active reset

void fn_8008D8F0(Obj803EA408 *arg0) {
    Obj803EC0E0 *self;
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; Pair p; } Wide;
    void fn_8008D3E8(Obj803EA408 *);
    void fn_8008D310(Obj803EA408 *);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_803AD26C(void *, void *);
    void fn_803AD27C(Pair *, void *);
    void fn_803AD31C(Pair *, void *);
    u64 fn_803AD6E0(Pair *, const char *, s32);
    u64 fn_803ADAB8(Pair *, const char *);
    u64 fn_803AD888(Pair *, const char *);
    s32 fn_803AD36C(Pair *);
    void fn_8037D0E8(void *, s32);
    s32 strlen(s8 *);
    void *fn_8001787C(s32);
    void fn_8008F074(void **, s32);
    void *fn_800AEEC0(void *, void *, void *, void *, s32, s32, s32);
    s32 fn_800AC140(void *);
    s32 fn_8008F504(s32);
    s32 fn_800AC12C(void *);
    u8 *fn_8008F528(s32);
    void fn_8037EDD0(void *, void *, u32);
    void *fn_800ABAC8(void *, void *, void *, s32, s32);
    u32 *fn_800AC05C(void *);
    s32 fn_800A6B60(void);
    s32 fn_800A3B20(s32, void *, s32, void *);
    
    extern char lbl_8056F350[6];
    extern char lbl_8056F358[5];
    Pair s78, s70;
    Wide w1, w2, w3, w4, w5;
    s32 zero;
    Obj803EA408_fB0 *tmp;
    s32 handle;
    u32 h0, h1, h2, h3, h4, h5, h6, h7, e1, e2, e3, e0, q0;
    const char *msg = (const char *)lbl_803EA230;
    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        fn_8008D3E8(arg0);
        fn_8008D310(arg0);
        zero = 0;
        fn_8009429C(arg0, &zero);
        break;
    case 0:
        fn_8008D3E8(arg0);
        fn_8008D310(arg0);
        if (arg0->fA0 == NULL) {
            fn_800179FC(arg0, msg + 0x90);
            goto fail;
        }
        arg0->f58++;
    case 1: {
        s8 *name;
        Obj803EA408_fB0 *str;
        ((M2C_UNK (*)(void *))fn_803AD26C)(&s78);
        ((M2C_UNK (*)(void *))fn_803AD26C)(&s70);
        fn_803AD27C(&s78, arg0->fA0);
        fn_803AD31C(&s78, arg0->fA0);
        w1.v = fn_803AD6E0(&s78, msg + 0xA8, 0);
        s70 = w1.p;
        while (fn_803AD36C(&s70) != 0xC0) {
            w2.v = fn_803ADAB8(&s70, lbl_8056F350);
            if (arg0->f38 == w2.p.b) break;
            w3.v = fn_803AD888(&s70, msg + 0xA8);
            s70 = w3.p;
        }
        if (fn_803AD36C(&s70) == 0xC0) {
            fn_800179FC(arg0, msg + 0xB4);
            goto fail;
        }
        arg0->fA4 = s70.a;
        arg0->fA8 = s70.b;
        w4.v = fn_803ADAB8((Pair *)&arg0->fA4, lbl_8056F358);
        name = (s8 *)w4.p.b;
        str = arg0->fB0;
        if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
        if (name && *name) {
            arg0->fB0 = (Obj803EA408_fB0 *)StrCreate((void *)((u32)&arg0->fB0), name, strlen(name));
        } else arg0->fB0 = 0;
        arg0->f58++;
    }
    case 2: {
        BOOL made = 0;
        void *p;
        void *n2;
        p = fn_8001787C(0x168);
        if (p) {
            if (arg0->fB0) n2 = arg0->fB0->fC;
            else n2 = lbl_8056FC10;
            fn_8008F074((void **)(&tmp), 5);
            made = 1;
            p = fn_800AEEC0(p, arg0, StrCStr(tmp), n2, 1, 0, 0);
        }
        arg0->f9C = (Obj803EC0E0 *)p;
        if (made) {
            Obj803EA408_fB0 *t = tmp;
            if (t && --t->f8 == 0) fn_8037D0E8(t, 0);
        }
        arg0->f58++;
    }
    case 3: {
        u32 f = arg0->f9C->f4;
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            fn_800179FC(arg0, msg + 0xD0);
            goto fail;
        }
        arg0->f58++;
    }
    case 4: {
        void *obj = ((void *)(arg0->f9C)->f48);
        s32 n = fn_800AC140(obj);
        s32 cap = fn_8008F504(0);
        if (n > cap) {
            fn_800179FC(arg0, msg + 0xE8, n, cap);
            goto fail;
        }
        if (fn_800AC12C(obj) == 0) {
            fn_8037EDD0(fn_8008F528(0), obj, n);
            goto load;
        }
    }
    case 10: {
        void *p;
        arg0->f58 = 10;
        p = fn_8001787C(0x58);
        if (p) p = fn_800ABAC8(p, arg0, ((void *)(arg0->f9C)->f48), 0, 0);
        arg0->fAC = (Obj80406E20V *)p;
        arg0->f58++;
        break;
    }
    case 11: {
        self = (Obj803EC0E0 *)arg0->fAC;
        u32 f = self->f4;
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            fn_800179FC(arg0, msg + 0x124);
            goto fail;
        }
        arg0->f58++;
    }
    case 12: {
        u32 *src = fn_800AC05C(arg0->fAC);
        u32 b = src[2];
        u32 a = src[1];
        fn_8037EDD0(fn_8008F528(0), src,
            (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
          + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
    }
    case 20:
    load: {
        void *name;
        struct Obj80406E20V *child;
        s32 v;
        T_fn_8008D8F0_hdr *hdr;
        HslHeader8D8F0 *h;
        u32 *e;
        u32 off;
        s32 i;
        s32 res;
        child = (Obj80406E20V *)arg0->f9C;
        arg0->f58 = 20;
        if (child) {
            child->m800074F8();
            arg0->f9C = 0;
        }
        child = (Obj80406E20V *)arg0->fAC;
        if (child) {
            child->m800074F8();
            arg0->fAC = 0;
        }
        v = fn_800A6B60();
        if (v == 0) {
            fn_800179FC(arg0, msg + 0x130);
            goto fail;
        }
        hdr = (T_fn_8008D8F0_hdr *)(fn_8008F528(0));
        off = hdr->f8;
        off = ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000));
        h = (HslHeader8D8F0 *)((u8 *)hdr + off);
        h0 = h->f0; h->f0 = __lwbrx(&h0, 0);
        h1 = h->f4; h->f4 = __lwbrx(&h1, 0);
        h2 = h->wordsOff; h->wordsOff = __lwbrx(&h2, 0);
        h3 = h->wordCount; h->wordCount = __lwbrx(&h3, 0);
        h4 = h->entriesOff; h->entriesOff = __lwbrx(&h4, 0);
        h5 = h->entryCount; h->entryCount = __lwbrx(&h5, 0);
        h6 = h->f18; h->f18 = __lwbrx(&h6, 0);
        h7 = h->f1C; h->f1C = __lwbrx(&h7, 0);
        e = (u32 *)((u8 *)h + h->entriesOff);   /* entryCount records of 4 words */
        for (i = 0; i < (s32)h->entryCount; i++, e += 4) {
            e1 = e[1]; e[1] = __lwbrx(&e1, 0);
            e2 = e[2]; e[2] = __lwbrx(&e2, 0);
            e3 = e[3]; e[3] = __lwbrx(&e3, 0);
            e0 = e[0]; e[0] = __lwbrx(&e0, 0);
        }
        e = (u32 *)((u8 *)h + h->wordsOff);
        for (i = 0; i < (s32)h->wordCount; i++, e++) { q0 = *e; *e = __lwbrx(&q0, 0); }
        if (arg0->fB0) name = arg0->fB0->fC;
        else name = lbl_8056FC10;
        w5.v = fn_803ADAB8((Pair *)&arg0->fA4, lbl_8056F350);
        res = fn_800A3B20(v, fn_8008F528(0), w5.p.b, name);
        arg0->f98 = res;
        handle = res;
        fn_8009429C(arg0, &handle);
        break;
    }
    }
}
/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA3CC[] = "Script Not Exist";
char lbl_803EA3E0[] = "Script Not Loaded";
char lbl_803EA3F4[] = "Process not Found";
#pragma force_active reset
void *lbl_803EA408[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008D334, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8008D58C, (void *)fn_80093DC0 };

void fn_8008DF74(Obj803EA408 *arg0) {
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; s32 w[2]; } Wide;
    void fn_800179FC(void *, const char *, ...);
    void fn_8009429C(void *, s32 *);
    u64 fn_803ADAB8(Pair *, const char *);
    void *fn_800A3B68(void *, s32, s32, s32, s32);
    s32 fn_800A3CB4(s32, s32);
    struct Obj803EB2E0 *fn_8009AE4C(void);
    
    extern char lbl_8056F360[7];
    const char *msg = (const char *) lbl_803EA230;
    Wide sp18;
    s32 sp14, sp10, spC, sp8;
    S800A3B68 *obj;

    obj = (S800A3B68 *)fn_800A6B60();
    if (obj == NULL) {
        fn_800179FC(arg0, msg + 0x19C);
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        return;
    }
    if (arg0->f98 == 0) {
        fn_800179FC(arg0, msg + 0x1B0);
        sp10 = 0;
        fn_8009429C(arg0, &sp10);
        return;
    }
    switch (arg0->f58) {
    case 0:
        obj->f4 = obj->f4 & 0xFFFF7FFF;
        if (arg0->f94 == NULL) {
            sp18.v = fn_803ADAB8((Pair *) &arg0->fA4, lbl_8056F360);
            arg0->f94 = fn_800A3B68(obj, arg0->f98, sp18.w[1], 1, 0);
        }
        {
            T_fn_8008DF74_obj2 *obj2 = (T_fn_8008DF74_obj2 *)fn_800A3CB4((s32) obj, (s32) arg0->f94);
            if (obj2 == NULL) {
                fn_800179FC(arg0, msg + 0x1C4);
                spC = 0;
                fn_8009429C(arg0, &spC);
                break;
            }
            obj2->f4 = obj2->f4 | 0x1000;
            arg0->f4 = arg0->f4 | 0x8000;
            fn_8009AE4C()->f1E4 = (s32)arg0->f94;
            arg0->f58 = arg0->f58 + 1;
        }
        break;
    case 1:
        if (fn_800A3CB4((s32) obj, (s32) arg0->f94) != 0) {
            break;
        }
        arg0->f94 = NULL;
        arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

s32 fn_8008E124(void) {
    s32 fn_8008D6FC(Obj803EA408 *arg0);
    s32 fn_80095D1C(M2C_UNK);
    if (fn_80095D1C(0x115) == 0) {
        return 0;
    }
    return ((s32 (*)(void))fn_8008D6FC)();
}

/* ---- the file's static initialiser (was auto/text_8008E15C.c) ---- */
static PtmfConst lbl_803EA230_ptmf218 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D760 };
static PtmfConst lbl_803EA230_ptmf224 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D78C };
static PtmfConst lbl_803EA230_ptmf230 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D7D4 };
static PtmfConst lbl_803EA230_ptmf23C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D8F0 };
static PtmfConst lbl_803EA230_ptmf248 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008DF74 };
extern const Pmf lbl_803C9750;
void fn_8008E15C(void) {
    extern const Pmf lbl_803C9750;

    /* the first entry through offsetof: mwcc allocates the base register differently for a member access here */
    *(PtmfConst *)((u32)&lbl_803EA230[0] + offsetof(CmdEntry803EA230, handler)) = lbl_803EA230_ptmf218;
    lbl_803EA230[1].handler = lbl_803EA230_ptmf224;
    lbl_803EA230[2].handler = lbl_803EA230_ptmf230;
    lbl_803EA230[3].handler = lbl_803EA230_ptmf23C;
    lbl_803EA230[4].handler = lbl_803EA230_ptmf248;
    *(Pmf *)&lbl_803EA230[5].handler = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E0)(void) = (void (*)(void))fn_8008E15C;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F328[6] = "start";
u8 lbl_8056F330[5] = "stop";
u8 lbl_8056F338[8] = "loadhsl";
u8 lbl_8056F340[5] = "load";
u8 lbl_8056F348[4] = "run";
u8 lbl_8056F34C[4] = "\0\0\0";
char lbl_8056F350[6] = "scrId";
char lbl_8056F358[5] = "name";
char lbl_8056F360[7] = "module";

} /* extern "C" */
