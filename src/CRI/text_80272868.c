/* Functions from 0x80272868 to 0x80272DD4, a part of text_80272868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80272BE8_0 { u8 p0[0x24]; void (*f24)(void*,void*); } Vfn_80272BE8_0;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_80272868: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80272868_MEMBERS \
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
typedef struct S_criProcess8026E334_80272868 { S_criProcess8026E334_80272868_MEMBERS } S_criProcess8026E334_80272868;
/* S_inline_80272D28_80272868: first parameter of inline_80272D28 */
#define S_inline_80272D28_80272868_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S_inline_80272D28_80272868 { S_inline_80272D28_80272868_MEMBERS } S_inline_80272D28_80272868;
/* S80272BC8: first parameter of SFLIB_InitErrInf */
#define S80272BC8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S80272BC8 { S80272BC8_MEMBERS } S80272BC8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80414498 T_lbl_80414498;
typedef struct T_lbl_80477270 T_lbl_80477270;
typedef struct T_lbl_8041456C T_lbl_8041456C;
typedef struct T_lbl_80414DB4 T_lbl_80414DB4;
typedef struct T_lbl_80414DB4_fC T_lbl_80414DB4_fC;
typedef struct T_fn_80272890_temp_r3 T_fn_80272890_temp_r3;
typedef struct T_fn_802728E4_obj T_fn_802728E4_obj;
typedef struct T_fn_802728E4_obj_f0 T_fn_802728E4_obj_f0;
typedef struct T_fn_80272AA0_obj T_fn_80272AA0_obj;
typedef struct T_fn_80272AA0_obj_f0 T_fn_80272AA0_obj_f0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80414498_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x64]; \
    void *f74;
struct T_lbl_80414498 { T_lbl_80414498_MEMBERS };
#define T_lbl_80477270_MEMBERS \
    u8 p0[0x190]; \
    s32 f190; \
    s32 f194; \
    s32 f198; \
    u8 p19C[0x54]; \
    s32 f1F0; \
    s32 f1F4; \
    s32 f1F8; \
    s32 f1FC; \
    s32 f200; \
    s32 f204; \
    s32 f208; \
    s32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218;
struct T_lbl_80477270 { T_lbl_80477270_MEMBERS };
#define T_lbl_8041456C_MEMBERS \
    u8 p0[0x74]; \
    void *f74;
struct T_lbl_8041456C { T_lbl_8041456C_MEMBERS };
#define T_lbl_80414DB4_MEMBERS \
    u8 p0[0xC]; \
    struct T_lbl_80414DB4_fC *fC; \
    u8 p10[0x8]; \
    s32 *f18;
struct T_lbl_80414DB4 { T_lbl_80414DB4_MEMBERS };
#define T_lbl_80414DB4_fC_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x9B0]; \
    void (*fA08)(s32,s32); \
    s32 fA0C; \
    s32 fA10;
struct T_lbl_80414DB4_fC { T_lbl_80414DB4_fC_MEMBERS };
#define T_fn_80272890_temp_r3_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18;
struct T_fn_80272890_temp_r3 { T_fn_80272890_temp_r3_MEMBERS };
#define T_fn_802728E4_obj_MEMBERS \
    struct T_fn_802728E4_obj_f0 *f0;
struct T_fn_802728E4_obj { T_fn_802728E4_obj_MEMBERS };
#define T_fn_802728E4_obj_f0_MEMBERS \
    u8 unused;
struct T_fn_802728E4_obj_f0 { T_fn_802728E4_obj_f0_MEMBERS };
#define T_fn_80272AA0_obj_MEMBERS \
    struct T_fn_80272AA0_obj_f0 *f0;
struct T_fn_80272AA0_obj { T_fn_80272AA0_obj_MEMBERS };
#define T_fn_80272AA0_obj_f0_MEMBERS \
    u8 unused;
struct T_fn_80272AA0_obj_f0 { T_fn_80272AA0_obj_f0_MEMBERS };

void fn_8026C190(void *, const void *, u32);

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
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

static inline s32 inline_80272D28(void *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (((S_inline_80272D28_80272868 *)arg0)->f54 == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}

void SJRBF_Init(void);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

M2C_UNK SJRBF_Finish(void);

M2C_UNK fn_80244D08(void);
M2C_UNK fn_80244D70(void);

void fn_80286564(void *, s32, u32);

/* unit-local structs (m2 fork A) */
#define N_criProcess8026E334_vt_MEMBERS \
    u8 p0[0x3C]; \
    void (*f3C)(void *, s32, s32, s32 *);
typedef struct N_criProcess8026E334_vt { N_criProcess8026E334_vt_MEMBERS } N_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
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
    vt = ((S_criProcess8026E334_80272868 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80272868 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((N_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80272868 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80272868 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80272868 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80272868 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80272868 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80272868 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80272868 *)arg0)->f9D0, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80272868 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80272868 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80272868 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80272868 *)arg0)->f9E8, hi);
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
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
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

void fn_8026FA8C(void);

void fn_8026FB2C(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

void fn_80270B50(void);

void fn_80270B68(void);

void fn_80271DE8(void);

void fn_80271DEC(void);

s32 fn_80272868(S8026E948 *arg0) {
    if ((s32) arg0->f88 != 0) {
        return arg0->f90 + (arg0->f8C * 0x64);
    }
    return 0;
}

#pragma optimization_level 1 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */

s32 fn_80272890(Obj803D1C28 *arg0) {
    void *temp_r3;

    temp_r3 = (u8 *)arg0 + 0xE4;
    if (arg0->f88 == 0) {
        return -1;
    }
    if (((T_fn_80272890_temp_r3 *)temp_r3)->f14 != 0) {
        return ((T_fn_80272890_temp_r3 *)temp_r3)->f18;
    }
    return -1;
}
#pragma optimization_level reset

void *fn_802728C4(void) {
    extern u8 lbl_80477270[];
    return lbl_80477270 + 0x21C;
}

s32 SFD_IsVersionCompatible(M2C_UNK arg0, s32 arg1) {
    return arg1 == 0x39B0;
}

s32 SFD_Init(s32 *arg0) {
    void fn_8027B0F4(void);
    void fn_8028678C(s32);
    s32 fn_802729C4(s32 *);
    extern s32 lbl_80477258[];
    extern void *lbl_80414498[];
    extern u8 lbl_803D1870[];
    typedef void (*Fn)(void *, void *);
    typedef struct { u8 p0[0x24]; Fn f24; } FnVtbl;
    s32 result;
    T_fn_802728E4_obj *obj;
    s32 *g = lbl_80477258;

    obj = (void *) g[5];
    if (obj != NULL) {
        ((T_lbl_80414498 *)lbl_80414498)->fC = arg0 + 1;
        ((FnVtbl *)obj->f0)->f24(obj, (u8 *)lbl_80414498 + 4);
    }
    g[0xCD] = 0x39B0;
    ((void **) g)[0xCE] = lbl_803D1870;
    fn_8028678C(1);
    SJRBF_Init();
    result = fn_802729C4(arg0);
    if (result == 0) {
        fn_8027B0F4();
        fn_80271DE8();
        fn_80270B50();
    }
    obj = (void *) g[5];
    if (obj != NULL) {
        ((T_lbl_80414498 *)lbl_80414498)->f74 = &result;
        ((FnVtbl *)obj->f0)->f24(obj, (u8 *)lbl_80414498 + 0x6C);
    }
    return result;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_802729C4(s32 *arg0);
s32 fn_802729C4(s32 *arg0)
{
  void fn_80286564(void *, s32, u32);
  void fn_8026C190();
  void fn_8027E8C8(void *, s32);
  void fn_8026FA8C();
  s32 fn_80280634(void *, s32);
  extern u8 lbl_80477270[804];
  extern u8 lbl_803D1CF8[404];
  int new_var;
  struct 
  {
    u32 value;
  } result;
  s32 a;
  s32 b;
  s32 err;
  fn_80286564(lbl_80477270, 0, 0xC7);
  fn_8026C190(lbl_80477270, lbl_803D1CF8, 0x190);
  result.value = (new_var = 0);
  b = arg0[1];
  a = arg0[0];
  new_var = 0x1B0;
  ((T_lbl_80477270 *)lbl_80477270)->f190 = a;
  ((T_lbl_80477270 *)lbl_80477270)->f194 = b;
  if (1)
  {
    ((T_lbl_80477270 *)lbl_80477270)->f198 = result.value;
    ((T_lbl_80477270 *)lbl_80477270)->f1F8 = 0x5A5A5A5A;
    fn_8027E8C8(lbl_80477270 + 0x19C, b);
    fn_8026FA8C(lbl_80477270 + new_var);
  }
  ((T_lbl_80477270 *)lbl_80477270)->f1F0 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f1F4 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f1FC = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f200 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f204 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f208 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f20C = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f210 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f214 = result.value;
  ((T_lbl_80477270 *)lbl_80477270)->f218 = result.value;
  err = fn_80280634(lbl_80477270 + 0x1B4, arg0[0]);
  if (err != 0)
  {
    result.value = err;
  }
  return result.value;
}
#pragma pop

s32 fn_80272AA0(void) {
    M2C_UNK SJRBF_Finish(void);
    s32 fn_8027C940(s32);
    void fn_8027E928(void *);
    s32 fn_8028072C(void **);
    void fn_80286844(void);
    extern void *lbl_8047726C[];
    extern void *lbl_8041456C[];
    extern u8 lbl_80477270[];
    typedef void (*Fn)(void *, void *);
    typedef struct { u8 p0[0x24]; Fn f24; } FnVtbl;
    s32 result;
    s32 *p;
    s32 err;
    s32 ret;
    s32 i;
    s32 tmp;
    T_fn_80272AA0_obj *obj;

    obj = lbl_8047726C[0];
    if (obj != NULL) {
        ((FnVtbl *)obj->f0)->f24(obj, (u8 *)lbl_8041456C + 4);
    }
    ret = 0;
    i = 0;
    p = (s32 *) (lbl_80477270 + 0x1FC);
    for (; i < 8; i++) {
        if (*p != 0) {
            ret = fn_8027C940(*p);
        }
        p++;
    }
    fn_8027E928(lbl_80477270 + 0x19C);
    fn_8026FB2C(lbl_80477270 + 0x1B0);
    err = fn_8028072C((void **) (lbl_80477270 + 0x1B4));
    fn_80270B68();
    fn_80271DEC();
    SJRBF_Finish();
    fn_80286844();
    if (err != 0) {
        result = err;
    } else {
        tmp = 0;
        if (ret != 0) {
            tmp = ret;
        }
        result = tmp;
    }
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        ((T_lbl_8041456C *)lbl_8041456C)->f74 = &result;
        ((FnVtbl *)obj->f0)->f24(obj, (u8 *)lbl_8041456C + 0x6C);
    }
    return result;
}

void SFLIB_InitErrInf(S80272BC8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
}

M2C_UNK fn_80272BE4(void *arg0, u32 arg1) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr();
}

s32 SFLIB_SetErr(s32 arg0raw,s32 arg1){
 extern void *lbl_80414DB4[];
 extern s32 lbl_80477258[];
 extern void *lbl_8047726C[];
 T_lbl_80414DB4_fC *arg0=(void*)arg0raw;
 void **obj;
 s32 value=arg1;
 s32 n;
 s32 error;
 if(arg1==0)return 0;
 obj=lbl_8047726C[0];
 if(obj){
 ((T_lbl_80414DB4 *)lbl_80414DB4)->fC=arg0;
 ((T_lbl_80414DB4 *)lbl_80414DB4)->f18=&value;
 ((Vfn_80272BE8_0 *)(*obj))->f24(obj,(u8 *)lbl_80414DB4 + 4);
 }
 if(arg0==0){
 error=value;
 if(lbl_80477258[2]==0)lbl_80477258[2]=error;
 if(error && lbl_80477258[0])((void (*)(s32,s32))lbl_80477258[0])(lbl_80477258[1],error);
 }else{
 error=value;
 if(arg0->fA10==0)arg0->fA10=error;
 if(error && arg0->fA08)arg0->fA08(arg0->fA0C,error);
 n=arg0->f54;
 if(n>0)arg0->f54=-n;
 }
 obj=lbl_8047726C[0];
 if(obj)((Vfn_80272BE8_0 *)(*obj))->f24(obj,(u8 *)lbl_80414DB4 + 0x6C);
 return value;
}

s32 SFD_SetErrFn(S8026E948 *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80477258[];
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        lbl_80477258[0] = arg1;
        lbl_80477258[1] = arg2;
    } else {
        if (inline_80272D28(arg0) != 0) {
            return SFLIB_SetErr(0, 0xFF000101);
        }
        arg0->fA08 = arg1;
        arg0->fA0C = arg2;
    }
    return 0;
}

s32 SFLIB_CheckHn(Obj803D1C28 *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (arg0->f54 == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0) {
    M2C_UNK fn_80244D08();

    return fn_80244D08(arg0);
}

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0) {
    M2C_UNK fn_80244D70();

    return fn_80244D70(arg0);
}

void fn_8027B0F4(void);

s32 fn_8027C940(s32 arg0);

void fn_8027E8C8(void *arg0, s32 arg1);

void fn_8027E928(void *arg0);

s32 fn_80280634(void *arg0, s32 arg1);

s32 fn_8028072C(void **arg0);

void fn_8028678C(s32 arg0);

void fn_80286844(void);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1870-0x803D1BD8), in ROM order; the names are the trace labels of the records in auto_data/data_80414498.c; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803D1870[0x58] = "\nCRI SFD/WII Ver.2.119 Build:Oct 28 2009 11:37:54\n\0Append: MW4302 WII30Jul2008Patch04\n\0";
const char lbl_803D18C8[9] = "SFD_Init";
const char lbl_803D18D4[10] = "vsync_mhz";
const char lbl_803D18E0[12] = "sfd_errcode";
const char lbl_803D18EC[11] = "SFD_Finish";
const char lbl_803D18F8[11] = "SFD_Create";
const char lbl_803D1904[14] = "cpara_members";
__declspec(section ".rodata") const char lbl_803D1914[6] = "sfdhn";
const char lbl_803D191C[12] = "SFD_Destroy";
const char lbl_803D1928[10] = "SFD_Start";
const char lbl_803D1934[9] = "SFD_Stop";
const char lbl_803D1940[0x10] = "SFD_RequestStop";
const char lbl_803D1950[15] = "SFD_TermSupply";
const char lbl_803D1960[11] = "SFD_GetFrm";
__declspec(section ".rodata") const char lbl_803D196C[7] = "frminf";
__declspec(section ".rodata") const char lbl_803D1974[5] = "time";
__declspec(section ".rodata") const char lbl_803D197C[6] = "ptype";
const char lbl_803D1984[11] = "SFD_RelFrm";
const char lbl_803D1990[12] = "SFD_ExecOne";
const char lbl_803D199C[13] = "SFLIB_SetErr";
const char lbl_803D19AC[0x11] = "SFMPS_ExecServer";
const char lbl_803D19C0[9] = "supplied";
const char lbl_803D19CC[9] = "consumed";
const char lbl_803D19D8[10] = "discarded";
const char lbl_803D19E4[0x11] = "SFMPV_ExecServer";
const char lbl_803D19F8[0x12] = "SFADXT_ExecServer";
const char lbl_803D1A0C[0x13] = "sfmpv_DecodePicAtr";
__declspec(section ".rodata") const char lbl_803D1A20[6] = "mpvhn";
__declspec(section ".rodata") const char lbl_803D1A28[8] = "flowcnt";
__declspec(section ".rodata") const char lbl_803D1A30[5] = "rsiz";
__declspec(section ".rodata") const char lbl_803D1A38[7] = "mpverr";
__declspec(section ".rodata") const char lbl_803D1A40[7] = "sfderr";
const char lbl_803D1A48[0x10] = "sfmpv_DecodeFrm";
const char lbl_803D1A58[9] = "goporder";
const char lbl_803D1A64[0x12] = "disp_order_in_gop";
__declspec(section ".rodata") const char lbl_803D1A78[7] = "errcnt";
__declspec(section ".rodata") const char lbl_803D1A80[7] = "rcvcnt";
const char lbl_803D1A88[11] = "num_slices";
const char lbl_803D1A94[0x17] = "sfmpv_DecodePicAtr_ret";
const char lbl_803D1AAC[13] = "dec_ttu.time";
const char lbl_803D1ABC[0x14] = "sfply_AdjustPrepEnd";
__declspec(section ".rodata") const char lbl_803D1AD0[6] = "vplay";
__declspec(section ".rodata") const char lbl_803D1AD8[6] = "aplay";
const char lbl_803D1AE0[10] = "sync_mode";
__declspec(section ".rodata") const char lbl_803D1AEC[5] = "etrg";
const char lbl_803D1AF4[11] = "sfd_isSkip";
__declspec(section ".rodata") const char lbl_803D1B00[7] = "reason";
const char lbl_803D1B08[15] = "sfd_waitSupply";
const char lbl_803D1B18[15] = "sfd_waitRelFrm";
const char lbl_803D1B28[0x10] = "sfmpv_ConcatSub";
const char lbl_803D1B38[11] = "concat_cnt";
const char lbl_803D1B44[9] = "add_time";
const char lbl_803D1B50[12] = "concat_time";
const char lbl_803D1B5C[0x12] = "concat_framecount";
const char lbl_803D1B70[0x11] = "sftim_UpdateTime";
__declspec(section ".rodata") const char lbl_803D1B84[6] = "vtime";
__declspec(section ".rodata") const char lbl_803D1B8C[7] = "vtunit";

/* .data of this file (0x80414498-0x804155A0): the trace records of the SFD modules (text_80272868.c .. text_8027DE08.c
   use them; they point at this file's trace labels, and records start at 4 mod 8, so they are one file's data) */
void *lbl_80414498[53] = {
    (void *)lbl_803D18C8, 0, (void *)1, 0,
    (void *)4, (void *)lbl_803D18D4, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)1, 0, (void *)5, (void *)lbl_803D18E0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_8041456C[53] = {
    (void *)lbl_803D18EC, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)1, 0, (void *)5, (void *)lbl_803D18E0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414640[53] = {
    (void *)lbl_803D18F8, 0, (void *)1, 0,
    (void *)0x0000000A, (void *)lbl_803D1904, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)1, 0, (void *)0x0000000B, (void *)lbl_803D1914,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414714[53] = {
    (void *)lbl_803D191C, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_804147E8[53] = {
    (void *)lbl_803D1928, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
     0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_804148BC[53] = {
    (void *)lbl_803D1934, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414990[53] = {
    (void *)lbl_803D1940, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414A64[53] = {
    (void *)lbl_803D1950, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,

    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414B38[53] = {
    (void *)lbl_803D1960, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)3, 0, (void *)0x0000000B, (void *)lbl_803D196C,
    0, (void *)4, (void *)lbl_803D1974, 0,
    (void *)4, (void *)lbl_803D197C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414C0C[53] = {
    (void *)lbl_803D1984, 0, (void *)2, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)0x0000000B,
    (void *)lbl_803D196C, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414CE0[53] = {
    (void *)lbl_803D1990, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414DB4[53] = {
    (void *)lbl_803D199C, 0, (void *)2, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)5,
    (void *)lbl_803D18E0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414E88[53] = {
    (void *)lbl_803D19AC, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)3, 0, (void *)6, (void *)lbl_803D19C0,
    0, (void *)6, (void *)lbl_803D19CC, 0,
    (void *)6, (void *)lbl_803D19D8, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80414F5C[53] = {
    (void *)lbl_803D19E4, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)3, 0, (void *)6, (void *)lbl_803D19C0,
    0, (void *)6, (void *)lbl_803D19CC, 0,
    (void *)6, (void *)lbl_803D19D8, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80415030[53] = {
    (void *)lbl_803D19F8, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)3, 0, (void *)6, (void *)lbl_803D19C0,
    0, (void *)6, (void *)lbl_803D19CC, 0,
    (void *)6, (void *)lbl_803D19D8, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_80415104[53] = {
    (void *)lbl_803D1A0C, 0, (void *)2, 0,
    (void *)0x0000000B, (void *)lbl_803D1A20, 0, (void *)4,
    (void *)lbl_803D1A28, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)3, 0, (void *)4, (void *)lbl_803D1A30,
    0, (void *)4, (void *)lbl_803D1A38, 0,
    (void *)4, (void *)lbl_803D1A40, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_804151D8[53] = {
    (void *)lbl_803D1A48, 0, (void *)4, 0,
    (void *)0x0000000B, (void *)lbl_803D1A20, 0, (void *)4,
    (void *)lbl_803D197C, 0, (void *)4, (void *)lbl_803D1A58,
    0, (void *)4, (void *)lbl_803D1A64, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)4, 0, (void *)4, (void *)lbl_803D1A30,
    0, (void *)4, (void *)lbl_803D1A78, 0,
    (void *)4, (void *)lbl_803D1A80, 0, (void *)4,
    (void *)lbl_803D1A88, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};
void *lbl_804152AC[27] = {
    (void *)lbl_803D1A94, 0, (void *)4, 0,
    (void *)4, (void *)lbl_803D197C, 0, (void *)4,
    (void *)lbl_803D1A58, 0, (void *)4, (void *)lbl_803D1A64,
    0, (void *)4, (void *)lbl_803D1AAC, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_80415318[27] = {
    (void *)lbl_803D1ABC, 0, (void *)5, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)4,
    (void *)lbl_803D1AD0, 0, (void *)4, (void *)lbl_803D1AD8,
    0, (void *)4, (void *)lbl_803D1AE0, 0,
    (void *)4, (void *)lbl_803D1AEC, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_80415384[27] = {
    (void *)lbl_803D1AF4, 0, (void *)2, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)0x0000000A,
    (void *)lbl_803D1B00, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_804153F0[27] = {
    (void *)lbl_803D1B08, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_8041545C[27] = {
    (void *)lbl_803D1B18, 0, (void *)1, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_804154C8[27] = {
    (void *)lbl_803D1B28, 0, (void *)5, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)4,
    (void *)lbl_803D1B38, 0, (void *)4, (void *)lbl_803D1B44,
    0, (void *)4, (void *)lbl_803D1B50, 0,
    (void *)4, (void *)lbl_803D1B5C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};
void *lbl_80415534[27] = {
    (void *)lbl_803D1B70, 0, (void *)3, 0,
    (void *)0x0000000B, (void *)lbl_803D1914, 0, (void *)4,
    (void *)lbl_803D1B84, 0, (void *)4, (void *)lbl_803D1B8C,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0
};

s32 lbl_80477258[5] = {0};
__declspec(section ".data") void *lbl_8047726C[1] = {0};
u8 lbl_80477270[804] = {0};
__declspec(section ".data") void *lbl_80477594[1] = {0};
