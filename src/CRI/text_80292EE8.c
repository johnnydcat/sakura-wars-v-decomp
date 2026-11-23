/* Functions from 0x80292EE8 to 0x80293270, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80292EE8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80292EE8_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct S_criProcess8026E334_vt *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80292EE8 { S_criProcess8026E334_80292EE8_MEMBERS } S_criProcess8026E334_80292EE8;
/* S80293048: first parameter of fn_80293048 */
#define S80293048_MEMBERS \
    u8 p0[0x6]; \
    u16 f6; \
    u8 p8[0x4]; \
    u16 fC; \
    u16 fE; \
    u16 f10; \
    u8 p12[0x2]; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x4]; \
    u16 f20; \
    u8 f22;
typedef struct S80293048 { S80293048_MEMBERS } S80293048;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
#include "cls/Obj803D1C28.h"
/* .bss of this file (0x8048BA60-0x8048BAA0), in ROM order */
u8 lbl_8048BA60[0x40] = {0};

s32 fn_8027E748(s32, s32);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 OSDisableInterrupts();

M2C_UNK fn_80244D08(void);
M2C_UNK fn_80244D70(void);

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80292EE8 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80292EE8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80292EE8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80292EE8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80292EE8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80292EE8 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80292EE8 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80292EE8 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80292EE8 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    S_criProcess8026E334_vt *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80292EE8 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80292EE8 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80292EE8 *)arg0)->f20AC;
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

M2C_UNK fn_80292EE8(void) {
    M2C_UNK fn_80244D08();

    return fn_80244D08();
}

M2C_UNK fn_80292EEC(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

s32 fn_80292EF0(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
    return 1;
}

M2C_UNK fn_80292F14(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

M2C_UNK fn_80292F18(void) {
s64 OSGetTime(void);
u32 start;
u32 now;
s32 elapsed;
start=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
do {
now=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
elapsed=now-start;
if(start>now) elapsed=now+(-1-start);
}while(elapsed<=100);
}

void fn_80292FDC(void) {

}

void fn_80292FE0(s32 arg0, s32 arg1, ...) {
    va_list ap;

    __builtin_va_info(&ap);
}

s32 fn_80293048(S80293048 *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    s32 count;
    u16 n;
    s32 ret;

    level = OSDisableInterrupts();
    count = arg0->fC - arg0->f10;
    if (count < 0) {
        count += arg0->f6;
    }
    n = count;
    if (arg0->fE != 0) {
        n++;
    }
    ret = arg0->f14 + n;
    OSRestoreInterrupts(level);
    return ret;
}

void fn_802930B4(s32 arg0, s32 arg1, s32 arg2, ...)
{
  void OSReport(const char *, ...);
  void OSVReport(s32, va_list);
  void OSCreateAlarm(void *);
  void OSCancelAlarm(void *);
  void OSSetAlarm(void *, u64, void (*)(void));
  void fn_80293250(void);
  extern void *lbl_8057013C;
  extern u32 lbl_80570138;
  extern u8 lbl_80570140;
  extern u8 lbl_8056F5B0;
  void **new_var;
  extern char lbl_804157B8[];
  extern char lbl_8056F5B4[2];
  va_list ap;
  u16 n;
  void *p;
  void *buffer;
  u32 delay;
  void *alarm;
  s32 d;
  __builtin_va_info(&ap);
  p = lbl_8057013C;
  if (p)
  {
    new_var = &p;
    fn_80292FE0((s32) (*new_var), (s32) lbl_804157B8, arg0, arg1);
    fn_80292FE0((s32) lbl_8057013C, (s32) lbl_8056F5B4);
    buffer = lbl_8057013C;
    n = ((S80293048 *)buffer)->f20;
    d = fn_80293048(buffer) - n;
    if (d < 0)
    {
      d = 0;
    }
    ((S80293048 *)buffer)->f18 = d;
    if (lbl_8056F5B0)
    {
      delay = lbl_80570138;
      if (lbl_8057013C)
      {
        if (!lbl_80570140)
        {
          OSCreateAlarm(lbl_8048BA60);
          lbl_80570140 = 1;
        }
        alarm = lbl_8048BA60;
        OSCancelAlarm(alarm);
        ((S80293048 *)lbl_8057013C)->f22 = 1;
        if (delay)
        {
          OSSetAlarm(alarm, (u64) delay, fn_80293250);
        }
      }
    }
  }
  else
  {
    OSReport(lbl_804157B8, arg0, arg1);
    OSVReport(arg2, ap);
    OSReport(lbl_8056F5B4);
  }
}

void fn_80293250(void);

void fn_80293250(void) {
    extern void *lbl_8057013C;
    if ((void *) lbl_8057013C != NULL) {
        ((S80293048 *)lbl_8057013C)->f22 = 0;
    }
}

void fn_8026EC24(s32 arg0, s32 arg1);

char lbl_804157B8[15] = "%s:%d Warning:";

u8 lbl_8056F5B0 = 1;
char lbl_8056F5B4[2] = "\n";

u32 lbl_80570138 = 0;
void *lbl_8057013C = 0;
u8 lbl_80570140 = 0;
