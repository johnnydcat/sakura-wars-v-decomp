/* Functions from 0x8019E8AC to 0x8019F928, a part of text_8019E8AC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnkTask.h"
#include "cls/S8019F284.h"
#include "cls/S8019F2E8.h"
#include "cls/SlgArmsAreaView.h"
#include "cls/SlgWorkRef.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* SlgMovie: vtable SlgMovie_vtbl (auto/text_8019E8AC.c); ctor/dtor SlgMovie_ctor; alloc size 0x5C; base GnkTask */
#define Obj80406140_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58;
typedef struct SlgMovie { Obj80406140_MEMBERS } SlgMovie;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_8019EA28_obj T_fn_8019EA28_obj;
typedef struct T_fn_8019F1A4_elem T_fn_8019F1A4_elem;
typedef struct T_fn_8019F208_elem T_fn_8019F208_elem;
typedef struct T_fn_8019F3BC_elem T_fn_8019F3BC_elem;
typedef struct T_fn_8019F690_obj T_fn_8019F690_obj;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3F8]; \
    s32 f3F8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_8019F690_obj *f20;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_8019EA28_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8019EA28_obj { T_fn_8019EA28_obj_MEMBERS };
#define T_fn_8019F1A4_elem_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_8019F1A4_elem { T_fn_8019F1A4_elem_MEMBERS };
#define T_fn_8019F208_elem_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    s32 f98;
struct T_fn_8019F208_elem { T_fn_8019F208_elem_MEMBERS };
#define T_fn_8019F3BC_elem_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x54]; \
    s32 fAC;
struct T_fn_8019F3BC_elem { T_fn_8019F3BC_elem_MEMBERS };
#define T_fn_8019F690_obj_MEMBERS \
    s32 f0; \
    u8 p4[0x68]; \
    f32 f6C; \
    f32 f70[4]; /* position */ \
    f32 f80[4]; /* rotation */ \
    u8 p90[0x10]; \
    f32 fA0[3][4]; /* matrix */ \
    u8 pD0[0xAC];
struct T_fn_8019F690_obj { T_fn_8019F690_obj_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *IzMalloc(s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

void IzMemSet(void *, s32, s32);

struct V4 {
    f32 x, y, z, w;
};

/* a quaternion, copied as four words */
struct Quat {
    union { s32 v[4]; struct V4 f; };
};

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

#include "cls/Variant.h"

s32 fn_801888A0(void);

M2C_UNK IzFree(void *, M2C_UNK);

void SlgMovie_Stop(SlgMovie *);

M2C_UNK GnkDelete(void *);

void SlgMovie_Kill(SlgMovie *arg0);
void SlgMovie_Phase2Pre(SlgMovie *arg0);
void SlgMovie_Phase4Pre(SlgMovie *arg0);
void *SlgMovie_dtor(void *arg0, s32 arg1);
void *SlgWorkRef_dtor(SlgWorkRef *arg0, s32 arg1);

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgMovie_vtbl[14] = {
    0, 0, &SlgMovie_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgMovie_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &SlgMovie_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMovie_Kill
};  /* 0x80406140 size 0x38 */
void *SlgWorkRef_vtbl[4] = {
    0, 0, &SlgWorkRef_dtor, 0
};  /* 0x80406178 size 0x10 */
  /* 0x80406188 size 0x38 */

#ifdef TARGET_PC
void *SlgMovie_ctor(SlgMovie *arg0, void *arg1) { /* PC: r4 (parent) forwarded to GnkTask_ctor2 */
#else
void *SlgMovie_ctor(SlgMovie *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = SlgMovie_vtbl;
    arg0->f34 = 0;
    arg0->f4C = 1.0f;
    arg0->f50 = 0.0f;
    arg0->f38 = -1;
    arg0->f54 = -1;
    arg0->f58 = -1;
    arg0->f40 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f44 = -1;
    return arg0;
}

void SlgMovie_Kill(SlgMovie *arg0) {
    M2C_UNK GnkMsStopMovie();
    if ((s32) arg0->f44 >= 0) {
        GnkMsStopMovie();
    }
    arg0->f18 = (s32) (((s32)arg0->f18) | 0x80000000);
}

void SlgMovie_Phase2Pre(SlgMovie *arg0) {
    M2C_UNK GnkEnvGetLast();
    M2C_UNK GnkMsPlayMovie(s32, s32, s32);
    M2C_UNK GnkMsPauseMovie(s32);
#ifdef TARGET_PC
    void GnkMsSetMovieEnv(s32);
#else
    M2C_UNK GnkMsSetMovieEnv();
#endif
    s32 GnkMsGetMovie();
    M2C_UNK MlSfdDraw_SetColor(s32, s32);
    M2C_UNK MlSfdDraw_SetAlpha(s32, s32);

    s32 flags;
    s32 p;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return;
    }
    switch (arg0->f34) {
    case 1:
        if (arg0->f3C > 0.0f) {
            break;
        }
        GnkMsPlayMovie(arg0->f44, flags & 1, 0);
#ifdef TARGET_PC
        GnkMsSetMovieEnv(GnkEnvGetLast()); /* PC: r3 = GnkEnvGetLast result per asm */
#else
        GnkEnvGetLast();
#endif
#ifdef TARGET_PC

#else
        GnkMsSetMovieEnv();
#endif
        p = GnkMsGetMovie();
        if (p != 0) {
            MlSfdDraw_SetAlpha(p, 0);
        }
        arg0->f34 += 1;
        break;
    case 3:
        if (flags & 1) {
            break;
        }
        GnkMsPauseMovie(0);
        arg0->f34 += 1;
    case 4:
        MlSfdDraw_SetColor(GnkMsGetMovie(), arg0->f38);
        break;
    }
}

void SlgMovie_Phase4Pre(SlgMovie *arg0) {
    s32 GnkMsIsMovieReady();
    M2C_UNK GnkMsStopMovie();
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    void SlgMovie_Stop(SlgMovie *);
#ifdef TARGET_PC
    u32 IzColor_Lerp(s32, u32, f32);
#else
    u32 IzColor_Lerp(f32, s32, u32);
#endif
    extern T_lbl_8056FFC8 *gSlgRoot;

    Variant v;
    T_fn_8019EA28_obj *obj;
    s32 result;
    s32 count;
    s32 flags;
    f32 dt;
    f32 val;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return;
    }
    switch (arg0->f34) {
    case 0:
    case 1:
        if (arg0->f3C > 0.0f) {
            dt = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
            arg0->f3C -= dt;
        }
        break;
    case 2:
        if (GnkMsIsMovieReady() != 0) {
            if (((s32)arg0->f4) & 2) {
                GnkMsStopMovie();
                arg0->f4 &= ~2;
                if (arg0->f44 >= 0) {
                    arg0->f34 = 1;
                } else {
                    arg0->f34 = 0;
                }
                break;
            }
            arg0->f34 = 3;
        }
    case 3:
        if (arg0->f40 > 0.0f) {
            dt = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
            arg0->f40 -= dt;
            if (arg0->f40 <= 0.0f) {
                arg0->f4 &= ~1;
            }
        }
        break;
    case 4:
        if (flags & 8) {
            ScrReadFlag(&v, 0, 0x10);
            if (v.type == 0) {
                result = v.value.i;
            } else if (v.type == 1) {
                result = (s32) v.value.f;
            } else {
                result = 0;
            }
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            if (result > 0 && fn_801888A0() != 0) {
                SlgMovie_Stop(arg0);
                break;
            }
        }
        dt = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
        arg0->f48 += dt;
        if (!(((s32)arg0->f4) & 4) && 0.0f != arg0->f50) {
            dt = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
            val = arg0->f50 * dt + arg0->f4C;
            arg0->f4C = val;
            if (val < 0.0f) {
                arg0->f4C = 0.0f;
                arg0->f50 = 0.0f;
            } else if (val > 1.0f) {
                arg0->f4C = 1.0f;
                arg0->f50 = 0.0f;
            }
#ifdef TARGET_PC
            arg0->f38 = IzColor_Lerp(arg0->f54, ((u32)arg0->f58), arg0->f4C);
#else
            arg0->f38 = IzColor_Lerp(arg0->f4C, arg0->f54, ((u32)arg0->f58));
#endif
        }
        break;
    }
}

void SlgMovie_LoadStart(SlgMovie *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern void SlgMovie_Stop(SlgMovie *);

    switch (arg0->f34) {
    case 0:
        if (arg1 < 0) {
            return;
        }
        break;
    case 2:
        if (arg1 >= 0 && arg0->f44 != arg1) {
            arg0->f4 |= 2;
            break;
        }
        /* fallthrough */
    case 3:
        if (arg1 < 0 || arg0->f44 == arg1) {
            arg0->f4 &= ~1;
            return;
        }
        /* fallthrough */
    case 4:
        SlgMovie_Stop(arg0);
        break;
    }
    arg0->f40 = farg0;
    arg0->f4C = 1.0f;
    arg0->f50 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f38 = -1;
    arg0->f54 = -1;
    arg0->f58 = -1;
    arg0->f44 = arg1;
    arg0->f4 &= ~4;
    if (0.0f != farg0) {
        arg0->f4 |= 1;
    } else {
        arg0->f4 &= ~1;
    }
    if (arg2 != 0) {
        arg0->f4 |= 8;
    } else {
        arg0->f4 &= ~8;
    }
    if (!(arg0->f4 & 2)) {
        arg0->f34 = 1;
    }
}

void SlgMovie_Stop(SlgMovie *arg0) {
    M2C_UNK GnkMsStopMovie();

    if (arg0->f34 == 2) {
        arg0->f4 |= 2;
    } else {
        GnkMsStopMovie();
        arg0->f34 = 0;
    }
    arg0->f44 = -1;
    arg0->f3C = 10.0f;
}

void SlgMovie_Pause(SlgMovie *arg0) {
    M2C_UNK GnkMsPauseMovie(s32);

    if (arg0->f34 == 4) {
        GnkMsPauseMovie(1);
    }
}

void SlgMovie_Resume(SlgMovie *arg0) {
    extern M2C_UNK GnkMsPauseMovie(M2C_UNK);

    if (arg0->f34 == 4) {
        GnkMsPauseMovie(0);
    }
}

void fn_8019EED4(SlgMovie *arg0, f32 farg0) {

    arg0->f54 = 0xFFFFFF;
    arg0->f58 = -1;
    if (farg0 <= 0.00100000005f) {
        arg0->f50 = 0.0f;
        arg0->f4C = 1.0f;
        arg0->f38 = -1;
        return;
    }
    arg0->f50 = 1.0f / farg0;
    arg0->f4C = 0.0f;
    arg0->f38 = 0xFFFFFF;
}

void SlgMovie_Fade(SlgMovie *arg0, s32 arg1, f32 farg0) {

    s32 temp_r0;

    temp_r0 = arg0->f38;
    arg0->f54 = temp_r0;
    arg0->f58 = arg1;
    if (farg0 <= 0.00100000005f) {
        arg0->f50 = 0.0f;
        arg0->f4C = 1.0f;
        arg0->f38 = arg1;
        return;
    }
    arg0->f50 = 1.0f / farg0;
    arg0->f4C = 0.0f;
    arg0->f38 = temp_r0;
}

void fn_8019EF7C(s32 arg0) {
    M2C_UNK GnkMsSystemPauseMovie();
    GnkMsSystemPauseMovie();
}

void fn_8019EF80(s32 arg0) {
    M2C_UNK GnkMsSystemResumeMovie();
    GnkMsSystemResumeMovie();
}

s32 SlgMovie_IsLoaded(SlgMovie *arg0) {
    s32 GnkMsIsMovieReady();
    s32 var_r31;

    var_r31 = 0;
    if ((GnkMsIsMovieReady() != 0) || ((s32) arg0->f34 == 3) || ((s32) arg0->f44 < 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

s32 SlgMovie_IsPlayEnd(SlgMovie *arg0) {
    s32 GnkMsIsMoviePlayEnd();
    s32 var_r31;

    var_r31 = 0;
    if ((GnkMsIsMoviePlayEnd() != 0) || ((s32) arg0->f34 == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *SlgMovie_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SlgWorkRef_ctor(SlgWorkRef *arg0) {

    extern s32 gSlgWorkRefCount;
    extern T_lbl_8056FFBC *gSlgWork;
    extern void *IzMalloc(s32, s32);
    extern void IzMemSet(void *, s32, s32);

    arg0->f0 = SlgWorkRef_vtbl;
    if (gSlgWorkRefCount == 0) {
        gSlgWork = IzMalloc(0x30EC, 0);
        IzMemSet(gSlgWork, 0, 0x30EC);
    }
    gSlgWorkRefCount += 1;
    return arg0;
}

void *SlgWorkRef_dtor(SlgWorkRef *arg0, s32 arg1) {

    extern s32 gSlgWorkRefCount;
    extern T_lbl_8056FFBC *gSlgWork;
    extern M2C_UNK IzFree(void *, M2C_UNK);
    extern M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f0 = SlgWorkRef_vtbl;
        gSlgWorkRefCount -= 1;
        if (gSlgWorkRefCount == 0 && gSlgWork != NULL) {
            IzFree(gSlgWork, 0);
            gSlgWork = NULL;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 fn_8019F184(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *temp_r3;

    temp_r3 = gSlgWork->f68;
    if (temp_r3 != NULL) {
        return temp_r3->f3F8;
    }
    return 0;
}

s32 SlgUnits_FindEntryById(S8019F284 *arg0, u32 arg1) {
    T_fn_8019F1A4_elem *elem;
    u32 i;

    if (arg0->f1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < arg0->f1C0; i++) {
        elem = arg0->f34[i];
        if (elem != NULL && arg1 == elem->f90) {
            return (s32)arg0->f34[i];
        }
    }
    return 0;
}

s32 SlgUnits_FindEntryByCharId(S8019F284 *arg0, s32 arg1, s32 arg2) {
    T_fn_8019F208_elem *elem;
    u32 i;

    if (arg0->f34 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->f1C0; i++) {
        elem = arg0->f34[i];
        if (elem != NULL && arg1 == elem->f94) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return (s32)arg0->f34[i];
            }
        }
    }
    return 0;
}

s32 SlgUnits_FindById(S8019F284 *arg0, s32 arg1) {
    T_fn_8019F1A4_elem *elem;
    u32 i;

    if (arg0->f1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = arg0->f1C4[i];
        if (elem != NULL && (u32) arg1 == elem->f90) {
            return (s32)arg0->f1C4[i];
        }
    }
    return 0;
}

void *SlgUnits_FindByCharId(S8019F284 *arg0, s32 arg1, s32 arg2) {
    T_fn_8019F208_elem *elem;
    u32 i;

    if (arg0->f1C4 == NULL || arg1 == 0) {
        return NULL;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = arg0->f1C4[i];
        if (elem != NULL && arg1 == elem->f94) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return arg0->f1C4[i];
            }
        }
    }
    return NULL;
}

s32 SlgUnits_CountByCharId(S8019F284 *arg0, s32 arg1) {
    T_fn_8019F208_elem *elem;
    u32 i;
    s32 count;

    count = 0;
    if (arg0->f1C4 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < arg0->f350; i++) {
        elem = arg0->f1C4[i];
        if (elem != NULL && arg1 == elem->f94) {
            count++;
        }
    }
    return count;
}

s32 SlgUnits_GetOrdered(S8019F284 *arg0, s32 arg1) {
    s32 SlgUnits_FindById(S8019F284 *, s32);
    u32 i;
    T_fn_8019F3BC_elem *elem;

    for (i = 0; i < arg0->f4E0; i++) {
        elem = (T_fn_8019F3BC_elem *)SlgUnits_FindById(arg0, arg0->f354[i]);
        if (elem != 0 && (elem->f54 & 0x80000) && !(elem->fAC & 0x800)) {
            if (arg1 != 0) {
                arg1--;
                continue;
            }
            return (s32)elem;
        }
    }
    return 0;
}

s32 SlgUnits_IndexOfOrdered(void *arg0, u32 arg1) {
    s32 SlgUnits_GetOrdered(S8019F284 *, s32);
    s32 SlgUnits_CountOrdered(S8019F284 *);
    u32 count;
    u32 i;
    T_fn_8019F1A4_elem *elem;

    count = SlgUnits_CountOrdered(arg0);
    for (i = 0; i < count; i++) {
        elem = (T_fn_8019F1A4_elem *)SlgUnits_GetOrdered(arg0, i);
        if (elem != 0 && arg1 == elem->f90) {
            return i;
        }
    }
    return -1;
}

s32 SlgUnits_CountOrdered(S8019F284 *arg0);

s32 SlgUnits_CountOrdered(S8019F284 *arg0) {
    s32 SlgUnits_FindById(S8019F284 *, s32);
    s32 count;
    u32 i;
    T_fn_8019F3BC_elem *elem;

    count = 0;
    for (i = 0; i < arg0->f4E0; i++) {
        elem = (T_fn_8019F3BC_elem *)SlgUnits_FindById(arg0, arg0->f354[i]);
        if (elem != 0 && (elem->f54 & 0x80000) && !(elem->fAC & 0x800)) {
            count++;
        }
    }
    return count;
}

void fn_8019F588(S8019F284 *arg0, s32 arg1) {
    s32 fn_801BECA8();
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    u32 i;

    for (i = 0; i < arg0->f350; i++) {
        if (arg0->f1C4[i] != 0 && fn_801BECA8(arg0->f1C4[i]) != 0) {
            T_fn_8019F208_elem *actor = arg0->f1C4[i];
            actor->f98 += arg1;
        }
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f10 += arg1;
    }
}

void *fn_8019F630(S8019F284 *arg0, s32 arg1) {
    M2C_UNK SlgUnits_FindById(S8019F284 *, s32);

    if (arg1 == 0) {
        return (void *) SlgUnits_FindById(arg0, arg0->f2F18);
    }
    return (void *) SlgUnits_FindById(arg0, arg0->f2F1C);
}

s32 fn_8019F648(S8019F284 *arg0, u32 arg1) {
    u32 i;
    T_fn_8019F1A4_elem *elem;

    for (i = 0; i < arg0->fB4C; i++) {
        elem = arg0->fB50[i];
        if (elem != NULL && arg1 == elem->f90) {
            return i;
        }
    }
    return -1;
}

void fn_8019F690(s32 arg0, void *arg1, s32 *arg2) {
#ifdef TARGET_PC
f32 IzPointSegmentDistance(void *,void *,void *); /* PC: returns f32 (x87 st0) */
#else
M2C_UNK IzPointSegmentDistance(void *,void *,void *);
#endif
M2C_UNK IzVec_Sub(struct Quat *,s32,s32);
M2C_UNK IzVec_Cross(f32 *,void *,void *);
M2C_UNK IzVec_Normalize(struct Quat *,struct Quat *);
M2C_UNK IzMtx_Inverse(void *,void *);
M2C_UNK IzMtx_MultVecRot(void *,void *,void *);
void IzMtx_CopyTranslate(void *,void *,void *);
void IzMtx_MultVec(void *,void *,void *);
void IzMtx_CopyRotZ(void *,void *,s32);
#ifdef TARGET_PC
f64 atan2(f64, f64);
#else
f64 asin(f32,f32);
#endif
s32 IzFtoI(f32);

f32 m[12];
struct V4 q;
struct V4 pos;
struct Quat copy;
struct V4 tmp;
struct Quat out;
struct Quat negcopy;
struct Quat result;
struct V4 neg1,neg2,offset;
T_lbl_8056FFBC_f50 *manager;
T_fn_8019F690_obj *obj;
s32 angle;
f32 y, x, height;
manager=gSlgWork->f50;
if(manager) obj=&manager->f20[arg0]; else obj=NULL;
if((s32)(obj->f0!=0)==1) {
IzPointSegmentDistance(&pos,arg1,obj->f70);
IzVec_Sub(&result,(s32)arg1,(s32)&pos);
copy=result;
IzVec_Cross((f32*)&tmp,obj->f80,&copy);
IzVec_Cross((f32*)&q,&tmp,obj->f80);
neg1.x=-q.x; neg1.y=-q.y; neg1.z=-q.z; neg1.w=q.w;
negcopy=*(struct Quat*)&neg1;
q.x=negcopy.f.x; q.y=negcopy.f.y; q.z=negcopy.f.z; q.w=negcopy.f.w;
IzVec_Normalize((struct Quat*)&q,(struct Quat*)&q);
neg2.x=-q.x; neg2.y=-q.y; neg2.z=-q.z; neg2.w=q.w;
out=*(struct Quat*)&neg2;
IzMtx_Inverse(m,obj->fA0);
IzMtx_MultVecRot(&out,m,&out);
y=out.f.y; x=out.f.x;
#ifdef TARGET_PC
angle=-IzFtoI(10430.3779f*(f32)atan2(x,y));
#else
angle=-IzFtoI(10430.3779f*(f32)asin(x,y));
#endif
*arg2=angle;
IzMtx_CopyRotZ(m,obj->fA0,angle);
height=obj->f6C;
((u32*)&offset)[1]=0;((u32*)&offset)[0]=0;((u32*)&offset)[2]=0;((u32*)&offset)[3]=0;
offset.y=height;
IzMtx_CopyTranslate(m,m,&offset);
IzMtx_Inverse(m,m);
IzMtx_MultVec(arg1,m,arg1);
}
}

s32 SlgGetBattleIndex(void *arg0) {
    extern const s32 SlgBattleIndexTable[26][2];
    extern T_lbl_8056FF68 *gSlgFlag;
    const s32 *p;
    s32 x;
    s32 y;
    s32 i;

    p = SlgBattleIndexTable[0];
    x = gSlgFlag->f0;
    y = gSlgFlag->fC;
    i = 0;
    while (i < 26) {
        if (x == p[0] && y == p[1]) {
            return i;
        }
        i++;
        p += 2;
    }
    return 26;
}

const char SlgSoundStrings[];

s32 fn_801BECA8(void *arg0);

extern s32 lbl_8056FF6C;

extern M2C_UNK ScrReadFlag(void *,s32,s32);

const s32 SlgBattleIndexTable[26][2] = { { 0, 0 }, { 0, 3 }, { 0, 1 }, { 1, 0 }, { 1, 1 }, { 2, 0 }, { 3, 0 }, { 3, 1 }, { 4, 0 }, { 4, 1 }, { 4, 2 }, { 5, 0 }, { 5, 1 }, { 5, 2 }, { 6, 0 }, { 6, 1 }, { 7, 0 }, { 8, 0 }, { 9, 0 }, { 10, 0 }, { 10, 1 }, { 11, 0 }, { 11, 1 }, { 11, 2 }, { 12, 0 }, { 13, 0 } };

s32 gSlgWorkRefCount = 0;
T_lbl_8056FFBC *gSlgWork = 0;
