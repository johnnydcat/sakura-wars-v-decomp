/* Functions from 0x80057B30 to 0x800582EC, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction253: vtable AbkAction253_vtbl (auto/text_80057B30.c); ctor/dtor AbkAction253_ctor; alloc size 0x48 */
#define Obj803E6B78_MEMBERS \
    u32 f0; \
    void *f4; \
    AbkData *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6B78_f28 *f28; \
    struct Obj803E6B78_f2C *f2C; \
    s32 f30; \
    struct Obj803E6B78_f28 *f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44;
typedef struct AbkAction253 { Obj803E6B78_MEMBERS } AbkAction253;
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

extern void *AbkAction253_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

s32 IzIRand(s32 n);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK AbkAction253_ctor(AbkAction253 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    s32 fn_8005828C(AbkAction253 *);
    M2C_UNK fn_800581C8(AbkAction253 *);
    s32 IzIRand(s32);
    u32 end, start;
    Obj803E6B78_f2C *p;
    u32 base, first, last;
    s32 count;
    u32 bits;
    f32 raw;
    s32 current;
    u32 end2, first2;
    Obj803E6B78_f2C *p2; Obj803E6B78_f2C *p3;
#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4=AbkAction253_vtbl;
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
                    arg0->f38=ABDA_SWAP32(base)+IzIRand(ABDA_SWAP32(end)-ABDA_SWAP32(base));
                }
                p2=arg0->f2C;
                current=arg0->f38;
                end2=p2->fC;
                if(current==(s32)ABDA_SWAP32(end2)) {
                    arg0->f40=IzIRand(ABDA_SWAP32(p2->f10));
                } else {
                    fn_800581C8(arg0);
                    arg0->f40=IzIRand(arg0->f3C);
                }
            } else {
                arg0->f38=ABDA_SWAP32(start);
                arg0->f40=ABDA_SWAP32((arg0->f2C)->f8);
            }
            fn_800581C8(arg0);
            p3=arg0->f2C;
            first2=p3->f8;
            if((s32)ABDA_SWAP32(first2)<arg0->f3C) {
                raw=p3->f0;
                bits=__lwbrx(&raw,0);
                if(!(*(f32*)&bits<9.99999975e-05f)) return (M2C_UNK)arg0;
            }
        }
    }
    arg0->f0|=0x40000000;
    return (M2C_UNK)arg0;
}

#pragma global_optimizer reset

void *AbkAction253_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction253_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction253_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction253_ctor(AbkAction253 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x48);
    if (ptr != NULL) {
        AbkAction253_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction253_GetType(void) {
    return 0xFD;
}

void AbkAction253_CalcEnter(AbkAction253 *arg0) {
    void fn_80058134();
    if (!(((s32)arg0->f0) & 0x40000000)) {
#ifdef TARGET_PC
        fn_80058134(arg0); /* PC: r3 still holds arg0 */
#else
        fn_80058134();
#endif
        arg0->f44 = (f32) (arg0->f44 - AbkAction_GetLocalTime(arg0));
    }
}

#ifdef TARGET_PC
void AbkAction253_CalcUpdate(AbkAction253 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction253_CalcUpdate(AbkAction253 *arg0, f32 dt) {
#endif
 void fn_80058134(AbkAction253 *);
 M2C_UNK fn_800581C8(AbkAction253 *);
 u32 bits; f32 raw;
 u32 flags=arg0->f0;
 if ((flags & 0x40000000) || (flags & 0x08000000)) return;
 for (;;) {
 f32 time=arg0->f44;
 if ((time>=dt)!=0) { arg0->f44=time-dt; return; }
 dt-=time;
 raw=(arg0->f2C)->f0;
 bits=__lwbrx(&raw,0);
 arg0->f44=*(f32*)&bits;
 if (arg0->f38>=(s32)ABDA_SWAP32((arg0->f2C)->fC) &&
 (arg0->f40>=(s32)ABDA_SWAP32((arg0->f2C)->f10) ||
 arg0->f40==arg0->f3C-1)) {
 if((s32)ABDA_SWAP32((arg0->f2C)->f14) == 0) { arg0->f0|=0x08000000; return; }
 arg0->f38=ABDA_SWAP32((arg0->f2C)->f4);
 arg0->f40=ABDA_SWAP32((arg0->f2C)->f8);
 } else {
 if (++arg0->f40>=arg0->f3C) {
 arg0->f40=0; ++arg0->f38;
 }}
 fn_800581C8(arg0); fn_80058134(arg0);
 }
end:;
}

void AbkAction253_CalcHold(AbkAction253 *arg0) {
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

void fn_80058134(AbkAction253 *arg0) {
M2C_UNK HyObject_SetF44(s32,s32);
M2C_UNK HyObject_SetF50(s32,s32);
Obj803E6B78_f28 *v;
s32 h;
arg0->f44=SwapF32p_8004747C(((f32 *)arg0->f2C));
v=arg0->f28;
if(v->f2C==8){
v->f34=((s32)arg0->f34);
(arg0->f28)->f38=arg0->f40;
}else if((h=v->f20)!=0){
HyObject_SetF44(h,((s32)arg0->f34));
HyObject_SetF50((arg0->f28)->f20,arg0->f40);
}
}
M2C_UNK fn_800581C8(AbkAction253 *arg0);

M2C_UNK fn_800581C8(AbkAction253 *arg0) {
    void *AbkData_GetResource(void *, s32);
    Obj803E6B78_f28 *data;
    u32 raw;

    data = arg0->f28;
    switch (data->f2C) {
    case 8:
        raw = *data->f30->f4[arg0->f38];
        arg0->f34 = AbkData_GetResource(arg0->f8, SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        break;
    case 0:
        raw = *data->f30->f1C[arg0->f38];
        arg0->f34 = AbkData_GetResource(arg0->f8, SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        break;
    }
    data = arg0->f34;
    arg0->f3C = data->f3C;
    return (M2C_UNK)data;
}

s32 fn_8005828C(AbkAction253 *arg0);

s32 fn_8005828C(AbkAction253 *arg0) {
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
        result = SWV_SWAP32(raw, (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        break;
    case 0:
        raw = obj->f30->f18;
        result = SWV_SWAP32(raw, (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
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

void *AbkAction253_vtbl[16] = {
    0, 0, &AbkAction253_dtor, &AbkAction253_CalcEnter,
    &AbkAction253_CalcUpdate, &AbkAction_CalcExit, &AbkAction253_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

