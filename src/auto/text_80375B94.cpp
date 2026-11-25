/* Functions from 0x80375B94 to 0x80376110, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cpp/IzBase.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80376020_temp_r3: object behind IzAfsPartitionList_Add:temp_r3 (inferred from its accesses, s51) */
#define T80376020_temp_r3_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
typedef struct T80376020_temp_r3 { T80376020_temp_r3_MEMBERS } T80376020_temp_r3;
/* T80376098_var_r5: object behind IzAfsPartitionList_CheckAll:p, IzAfsPartitionList_Add:var_r3, IzAfsPartitionList_Remove:var_r5, IzAfsPartitionList_Remove:var_r6 (inferred from its accesses, s51) */
#define T80376098_var_r5_MEMBERS \
    void *f0; \
    void *f4; \
    struct T80376098_var_r5 *f8;
typedef struct T80376098_var_r5 { T80376098_var_r5_MEMBERS } T80376098_var_r5;
/* S80375FD8: first parameter of IzAfsPartitionList_CheckAll; merged: S80376098 */
#define S80375FD8_MEMBERS \
    u8 p0[0x18]; \
    T80376098_var_r5 *f18;
typedef struct S80375FD8 { S80375FD8_MEMBERS } S80375FD8;
/* IzAfsPartitionList: vtable IzAfsPartitionList_vtbl (auto/text_80375B94.c); ctor/dtor IzAfsPartitionList_ctor, IzAfsPartitionList_dtor; alloc size 0x1C; base IzBase */
#define Obj804393E8_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct IzAfsPartitionList { Obj804393E8_MEMBERS } IzAfsPartitionList;
/* pointee structs (pointer analysis, s58) */


M2C_UNK IzWarning(void *, ...);

typedef struct Init75B94 { char *a,*b; s32 enabled; void *memory; s32 n,m,k,flags; } Init75B94;
#pragma force_active on
/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
u8 lbl_80510450[0x100];
u8 lbl_80510550[0x100];
Init75B94 lbl_80510650; /* the parameters IzAdxInit was initialised with */
#pragma force_active reset
#define init75B94 lbl_80510650
/* this file's messages (.rodata 0x803D9ED8) */
typedef struct AdxMsgs_80375B94 {
    char already[0x1A];
    char noRofsWork[0x25];
    char hex[0xA];
    char error[0xF];
} AdxMsgs_80375B94;
extern const AdxMsgs_80375B94 lbl_803D9ED8;
extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

extern u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

#pragma use_lmw_stmw on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 IzAdxInit(Init75B94 *arg0,s32 arg1) {
void *GnkNew(s32); void *IzAfsPartitionList_ctor(IzAfsPartitionList *); M2C_UNK IzMemSet(void *,s32,s32);
M2C_UNK IzWarning(void *,...); M2C_UNK strcpy(void *,s32);
void fn_803814D0(void *,s32,s32,s32); void ADXT_Init(void); void IzAdxError(void *,s32); void ADXM_SetCbErr(void (*)(void *,s32),s32); void fn_8022FEB0(s32);
void *IzMalloc(s32,s32); void fn_8028C410(void *); void fn_80229AA0(s32); void fn_803760F8(void);
struct {s32 n,m,k; void *memory;} cfg;

char *a=0,*b=0;
IzAfsPartitionList *obj;
s32 n,m,k;
if(!arg0) return 0;
if(lbl_80570A58) {IzWarning((char *)lbl_803D9ED8.already); return 1;}
IzMemSet(&init75B94,0,0x20); IzMemSet(lbl_80510450,0,0x100); IzMemSet(lbl_80510550,0,0x100);
lbl_80570A64=0; gIzAdxOpenCount=0;
obj=(IzAfsPartitionList *)GnkNew(0x1C); if(obj) obj=(IzAfsPartitionList *)IzAfsPartitionList_ctor(obj); gIzAfsPartitionList=obj;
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
fn_803814D0(a,(s32)b,arg1,arg0->flags); ADXT_Init(); ADXM_SetCbErr(IzAdxError,0); fn_8022FEB0(-1);
if(arg0->enabled) {
n=arg0->n; cfg.n=n; m=arg0->m; cfg.m=m; k=arg0->k; cfg.k=k;
if(arg0->memory) {cfg.memory=arg0->memory; lbl_80570A5C=1;}
else {lbl_80570A5C=0; cfg.memory=IzMalloc(0x10D0+(n+1)*60+m*(k*48+76),0);
if(!cfg.memory) {IzWarning((char *)lbl_803D9ED8.noRofsWork); return 0;}
init75B94.memory=cfg.memory;
}
fn_8028C410(&cfg); fn_80229AA0(0);
} else init75B94.memory=0;
if(arg1) fn_803760F8();
lbl_80570A58=1; lbl_8056FAC0=arg1; return 1;
}
#pragma global_optimizer reset

void ADXT_Finish(void);
void fn_80249608(void);
void fn_80229AB8(void);
void fn_8028B574(void);

void IzAdxFinish(void) {
    if (lbl_80570A58 != 0) {
        ADXT_Finish();
        if (lbl_8056FAC0 != 0) {
            fn_80249608();
        }
        if (lbl_80510650.memory != 0) {
            fn_80229AB8();
            fn_8028B574();
            if (lbl_80570A5C == 0) {
                IzFree((s32)lbl_80510650.memory, 0);
            }
        }
        lbl_80570A58 = 0;
        SWV_VDELETE((IzBaseV *)gIzAfsPartitionList);
        gIzAfsPartitionList = 0;
    }
}

void IzAdxUpdate(void) {
    M2C_UNK fn_80248F7C();
    void IzAfsPartitionList_CheckAll(S80375FD8 *);
    extern void *gIzAfsPartitionList;
    IzAfsPartitionList_CheckAll((S80375FD8 *)gIzAfsPartitionList);
    fn_80248F7C();
}

s32 IzAdx_GetMaxFiles(void) {
    return lbl_80510650.n;
}

void IzAdx_IncOpenCount(void) {
    extern s32 gIzAdxOpenCount;
    gIzAdxOpenCount += 1;
}

void IzAdx_DecOpenCount(void) {
    extern s32 gIzAdxOpenCount;
    s32 temp_r3;

    temp_r3 = gIzAdxOpenCount;
    if (temp_r3 != 0) {
        gIzAdxOpenCount = temp_r3 - 1;
    }
}

s32 IzAdx_GetOpenCount(void) {
    extern s32 gIzAdxOpenCount;
    return gIzAdxOpenCount;
}

s32 fn_80375EE0(void) {
    extern s32 lbl_80570A64;
    return lbl_80570A64;
}

void IzAdxError(void *arg0, s32 arg1) {
    M2C_UNK IzWarning(void *, ...);

    if (arg1 != 0) {
        IzWarning((char *)lbl_803D9ED8.error);
    }
}

void *IzAfsPartitionList_ctor(IzAfsPartitionList *arg0) {
    extern void * IzAfsPartitionList_vtbl[];
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = IzAfsPartitionList_vtbl;
    arg0->f14 = (void *)1;
    arg0->f18 = 0;
    return arg0;
}

void *IzAfsPartitionList_dtor(IzAfsPartitionList *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern void * IzAfsPartitionList_vtbl[];
    extern u8 IzBase_vtbl[];
    T80376020_temp_r3 *p;

    if (arg0 != NULL) {
        arg0->f10 = IzAfsPartitionList_vtbl;
        while ((p = (T80376020_temp_r3 *)arg0->f18) != NULL) {
            arg0->f18 = p->f8;
            GnkDelete(p);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void IzAfsPartitionList_CheckAll(S80375FD8 *arg0) {
    void IzAfsPartitionCheck(void *);
    T80376098_var_r5 *p;

    for (p = arg0->f18; p != NULL; p = p->f8) {
        if (p->f0 != NULL) {
            IzAfsPartitionCheck(p->f0);
        }
    }
}

s32 IzAfsPartitionList_Add(IzAfsPartitionList *arg0, s32 arg1) {
    void *GnkNew(M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r3;
    T80376020_temp_r3 *temp_r3;

    var_r3 = 0;
    if (arg1 != 0) {
        temp_r3 = (T80376020_temp_r3 *)GnkNew(0xC);
        temp_r3->f0 = arg1;
        temp_r3->f8 = arg0->f18;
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

void IzAfsPartitionList_Remove(S80375FD8 *arg0, void *arg1) {
    M2C_UNK GnkDelete(void *);
    T80376098_var_r5 *var_r5;
    T80376098_var_r5 *var_r6;

    if (arg1 != NULL) {
        var_r6 = arg0->f18;
        var_r5 = (T80376098_var_r5 *)NULL;
        while (var_r6 != NULL) {
            if (var_r6->f4 == arg1) {
                if (var_r5 != NULL) {
                    var_r5->f8 = var_r6->f8;
                } else {
                    arg0->f18 = (T80376098_var_r5 *)NULL;
                }
                GnkDelete(var_r6);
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

void IzAfsPartitionCheck(void *arg0);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void *IzAfsPartitionList_vtbl[4] = {
    0, 0, &IzAfsPartitionList_dtor, 0
};

extern const AdxMsgs_80375B94 lbl_803D9ED8 = {
    "[ADX] Already initialize.", "[ADX] Cannot allocate for ROFS work.", "%08x.%08x", "[ADX] %s"
};

#pragma force_active on
s32 lbl_80570A58 = 0;  /* 0x80570A58 */
s32 lbl_80570A5C = 0;  /* 0x80570A5C */
void *gIzAfsPartitionList = 0;  /* 0x80570A60 */
s32 lbl_80570A64 = 0;  /* 0x80570A64 */
s32 gIzAdxOpenCount = 0;  /* 0x80570A68 */
s32 lbl_80570A6C = 0;  /* 0x80570A6C */
s32 lbl_80570A70 = 0;  /* 0x80570A70 */
s32 lbl_80570A74 = 0;  /* 0x80570A74 */
s32 lbl_80570A78 = 0;  /* 0x80570A78 */
s32 lbl_80570A7C = 0;  /* 0x80570A7C */

s32 lbl_8056FAC0 = 1;  /* 0x8056FAC0 size 0x8 */

} /* extern "C" */
