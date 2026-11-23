/* Functions from 0x80292EE8 to 0x80293270, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80292EE8: first parameter of criProcess8026E334 */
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
/* .bss of this file (0x8048BA60-0x8048BAA0), in ROM order */
u8 lbl_8048BA60[0x40] = {0};

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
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

s32 OSDisableInterrupts();

M2C_UNK fn_80244D08(void);
M2C_UNK fn_80244D70(void);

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

char lbl_804157B8[15] = "%s:%d Warning:";

u8 lbl_8056F5B0 = 1;
char lbl_8056F5B4[2] = "\n";

u32 lbl_80570138 = 0;
void *lbl_8057013C = 0;
u8 lbl_80570140 = 0;
