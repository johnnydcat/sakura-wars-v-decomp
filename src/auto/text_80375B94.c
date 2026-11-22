/* Functions from 0x80375B94 to 0x80376110, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* T80376020_temp_r3: object behind fn_80376020:temp_r3 (inferred from its accesses, s51) */
#define T80376020_temp_r3_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
typedef struct T80376020_temp_r3 { T80376020_temp_r3_MEMBERS } T80376020_temp_r3;
/* T80376098_var_r5: object behind fn_80375FD8:p, fn_80376020:var_r3, fn_80376098:var_r5, fn_80376098:var_r6 (inferred from its accesses, s51) */
#define T80376098_var_r5_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
typedef struct T80376098_var_r5 { T80376098_var_r5_MEMBERS } T80376098_var_r5;
/* S80375FD8: first parameter of fn_80375FD8 */
#define S80375FD8_MEMBERS \
    u8 p0[0x18]; \
    T80376098_var_r5 *f18;
typedef struct S80375FD8 { S80375FD8_MEMBERS } S80375FD8;
/* S80376098: first parameter of fn_80376098 */
#define S80376098_MEMBERS \
    u8 p0[0x18]; \
    T80376098_var_r5 *f18;
typedef struct S80376098 { S80376098_MEMBERS } S80376098;
/* Obj804393E8: vtable lbl_804393E8 (auto/text_80375B94.c); ctor/dtor fn_80375F08, fn_80375F40; alloc size 0x1C; base Obj803DF4E0 */
#define Obj804393E8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj804393E8 { Obj804393E8_MEMBERS } Obj804393E8;

M2C_UNK fn_80379EB8(void *, ...);

typedef struct Init75B94 { char *a,*b; s32 enabled; void *memory; s32 n,m,k,flags; } Init75B94;
#pragma force_active on
/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
#pragma cplusplus on
u8 lbl_80510450[0x100];
u8 lbl_80510550[0x100];
u8 lbl_80510650[32];
#pragma cplusplus reset
#pragma force_active reset
#define init75B94 (*(Init75B94 *)lbl_80510650)
extern const char lbl_803D9ED8[];
extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);

#pragma use_lmw_stmw on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80375B94(Init75B94 *arg0,s32 arg1) {
void *fn_8000D760(s32); void *fn_80375F08(Obj804393E8 *); M2C_UNK fn_8037EEDC(void *,s32,s32);
M2C_UNK fn_80379EB8(void *,...); M2C_UNK strcpy(void *,s32);
void fn_803814D0(void *,s32,s32,s32); void fn_8022CDB0(void); void fn_80375EE8(void *,s32); void fn_80249358(void (*)(void *,s32),s32); void fn_8022FEB0(s32);
void *fn_8037CF7C(s32,s32); void fn_8028C410(void *); void fn_80229AA0(s32); void fn_803760F8(void);
struct {s32 n,m,k; void *memory;} cfg;

char *a=0,*b=0;
void *obj;
s32 n,m,k;
if(!arg0) return 0;
if(lbl_80570A58) {fn_80379EB8((char *)lbl_803D9ED8); return 1;}
fn_8037EEDC(&init75B94,0,0x20); fn_8037EEDC(lbl_80510450,0,0x100); fn_8037EEDC(lbl_80510550,0,0x100);
lbl_80570A64=0; lbl_80570A68=0;
obj=fn_8000D760(0x1C); if(obj) obj=fn_80375F08(obj); lbl_80570A60=obj;
init75B94.a=arg0->a;
init75B94.b=arg0->b;
init75B94.enabled=arg0->enabled;
init75B94.memory=arg0->memory;
init75B94.n=arg0->n;
init75B94.m=arg0->m;
init75B94.k=arg0->k;
init75B94.flags=arg0->flags;
if(arg0->a) {strcpy((char *)lbl_80510450,(s32)arg0->a); a=(char *)lbl_80510450;}
if(arg0->b) {strcpy((char *)lbl_80510550,(s32)arg0->b); b=(char *)lbl_80510550;}
fn_803814D0(a,(s32)b,arg1,arg0->flags); fn_8022CDB0(); fn_80249358(fn_80375EE8,0); fn_8022FEB0(-1);
if(arg0->enabled) {
n=arg0->n; cfg.n=n; m=arg0->m; cfg.m=m; k=arg0->k; cfg.k=k;
if(arg0->memory) {cfg.memory=arg0->memory; lbl_80570A5C=1;}
else {lbl_80570A5C=0; cfg.memory=fn_8037CF7C(0x10D0+(n+1)*60+m*(k*48+76),0);
if(!cfg.memory) {fn_80379EB8((char *)lbl_803D9ED8+0x1A); return 0;}
((Init75B94 *)(&init75B94))->memory=cfg.memory;
}
fn_8028C410(&cfg); fn_80229AA0(0);
} else ((Init75B94 *)(&init75B94))->memory=0;
if(arg1) fn_803760F8();
lbl_80570A58=1; lbl_8056FAC0=arg1; return 1;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_8022CEE0(void);
extern "C" void fn_80249608(void);
extern "C" void fn_80229AB8(void);
extern "C" void fn_8028B574(void);

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;
extern "C" void fn_80375DD0(void) {
    if (lbl_80570A58 != 0) {
        fn_8022CEE0();
        if (lbl_8056FAC0 != 0) {
            fn_80249608();
        }
        if (M2C_FIELD(lbl_80510650, s32 *, 0xC) != 0) {
            fn_80229AB8();
            fn_8028B574();
            if (lbl_80570A5C == 0) {
                fn_8037D0E8(M2C_FIELD(lbl_80510650, s32 *, 0xC), 0);
            }
        }
        lbl_80570A58 = 0;
        delete (DelObj10 *)lbl_80570A60;
        lbl_80570A60 = 0;
    }
}
#pragma cplusplus reset

void fn_80375E78(void) {
    M2C_UNK fn_80248F7C();
    void fn_80375FD8(S80375FD8 *);
    extern void *lbl_80570A60;
    fn_80375FD8(lbl_80570A60);
    fn_80248F7C();
}

s32 fn_80375EA0(void) {
    return M2C_FIELD(lbl_80510650, s32 *, 0x10);
}

void fn_80375EB0(void) {
    extern s32 lbl_80570A68;
    lbl_80570A68 += 1;
}

void fn_80375EC0(void) {
    extern s32 lbl_80570A68;
    s32 temp_r3;

    temp_r3 = lbl_80570A68;
    if (temp_r3 != 0) {
        lbl_80570A68 = temp_r3 - 1;
    }
}

s32 fn_80375ED8(void) {
    extern s32 lbl_80570A68;
    return lbl_80570A68;
}

s32 fn_80375EE0(void) {
    extern s32 lbl_80570A64;
    return lbl_80570A64;
}

void fn_80375EE8(void *arg0, s32 arg1) {
    M2C_UNK fn_80379EB8(void *, ...);
    extern const char lbl_803D9ED8[];

    if (arg1 != 0) {
        fn_80379EB8((char *)lbl_803D9ED8 + 0x49);
    }
}

void *fn_80375F08(Obj804393E8 *arg0) {
    extern void * lbl_804393E8[];
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_804393E8;
    arg0->f14 = (void *)1;
    arg0->f18 = 0;
    return arg0;
}

void *fn_80375F40(Obj804393E8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern void * lbl_804393E8[];
    extern u8 lbl_803DF4E0[];
    void *p;

    if (arg0 != NULL) {
        arg0->f10 = lbl_804393E8;
        while ((p = arg0->f18) != NULL) {
            arg0->f18 = M2C_FIELD(p, void **, 8);
            fn_8000D810(p);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80375FD8(S80375FD8 *arg0) {
    void fn_803763D4(void *);
    T80376098_var_r5 *p;

    for (p = arg0->f18; p != NULL; p = p->f8) {
        if (p->f0 != NULL) {
            fn_803763D4(p->f0);
        }
    }
}

s32 fn_80376020(Obj804393E8 *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r3;
    T80376020_temp_r3 *temp_r3;

    var_r3 = 0;
    if (arg1 != 0) {
        temp_r3 = fn_8000D760(0xC);
        temp_r3->f0 = arg1;
        temp_r3->f8 = (void *) arg0->f18;
        temp_r0 = ((s32)arg0->f14);
        temp_r3->f4 = temp_r0;
        temp_r0_2 = temp_r0 + 1;
        arg0->f18 = temp_r3;
        arg0->f14 = (void *)temp_r0_2;
        if (temp_r0_2 == 0) {
            arg0->f14 = (void *)1;
        }
        var_r3 = temp_r3->f4;
    }
    return var_r3;
}

void fn_80376098(S80376098 *arg0, void *arg1) {
    M2C_UNK fn_8000D810(void *);
    T80376098_var_r5 *var_r5;
    T80376098_var_r5 *var_r6;

    if (arg1 != NULL) {
        var_r6 = arg0->f18;
        var_r5 = NULL;
        while (var_r6 != NULL) {
            if (var_r6->f4 == arg1) {
                if (var_r5 != NULL) {
                    var_r5->f8 = var_r6->f8;
                } else {
                    arg0->f18 = NULL;
                }
                fn_8000D810(var_r6);
                return;
            }
            var_r5 = var_r6;
            var_r6 = var_r6->f8;
        }
    }
}

s32 fn_803760F0(void) {
    extern s32 lbl_80570A6C;
    return lbl_80570A6C;
}

void fn_803760F8(void) {
    extern s32 lbl_80570A70;
    extern s32 lbl_80570A74;
    extern s32 lbl_80570A78;
    extern s32 lbl_80570A7C;
    lbl_80570A74 = 0;
    lbl_80570A70 = 0;
    lbl_80570A7C = 0;
    lbl_80570A78 = 0;
}

void fn_803763D4(void *arg0);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

void *lbl_804393E8[4] = {
    0, 0, &fn_80375F40, 0
};

const char lbl_803D9ED8[0x58] = "[ADX] Already initialize.\0[ADX] Cannot allocate for ROFS work.\0%08x.%08x\0[ADX] %s";

#pragma force_active on
s32 lbl_80570A58 = 0;  /* 0x80570A58 */
s32 lbl_80570A5C = 0;  /* 0x80570A5C */
void *lbl_80570A60 = 0;  /* 0x80570A60 */
s32 lbl_80570A64 = 0;  /* 0x80570A64 */
s32 lbl_80570A68 = 0;  /* 0x80570A68 */
s32 lbl_80570A6C = 0;  /* 0x80570A6C */
s32 lbl_80570A70 = 0;  /* 0x80570A70 */
s32 lbl_80570A74 = 0;  /* 0x80570A74 */
s32 lbl_80570A78 = 0;  /* 0x80570A78 */
s32 lbl_80570A7C = 0;  /* 0x80570A7C */

s32 lbl_8056FAC0 = 1;  /* 0x8056FAC0 size 0x8 */
