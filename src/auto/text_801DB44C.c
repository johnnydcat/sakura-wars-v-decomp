/* Functions from 0x801DB44C to 0x801DED7C, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_80408070[];
extern void *lbl_80408288[];
extern void *lbl_80408388[];
extern void *lbl_804083C8[];
extern void *lbl_804083D4[];
extern void *lbl_804083E0[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */

#pragma cplusplus off
void *fn_801DBB24(u8 *arg0, s32 arg1);
void fn_801DBD48(void *arg0);
void fn_801DC3C0(void *arg0);
void fn_801DC870(void *arg0);
void fn_801DC8B0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
#pragma push
#pragma readonly_strings on
void * const lbl_803C5368[0x108] = { (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)"n", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00020000, (void *)0x00000021, (void *)0xFFFFFFFF, (void *)"u", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000022, (void *)0xFFFFFFFF, (void *)"d", (void *)0x0000C000, (void *)0x00000000, (void *)0x0000B800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000023, (void *)0xFFFFFFFF, (void *)"l", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000024, (void *)0xFFFFFFFF, (void *)"r", (void *)0x00000000, (void *)0x00000000, (void *)0x0000F800, (void *)0x00001000, (void *)0x00000000, (void *)0x00000025, (void *)0x00000041, (void *)"9ru", (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00004000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000026, (void *)0x00000042, (void *)"9rr", (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00000000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000027, (void *)0x00000043, (void *)"9rd", (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x0000C000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000028, (void *)0x00000044, (void *)"9rl", (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00008000, (void *)0xFFFFC000, (void *)0x00010000, (void *)0x00000029, (void *)0x00000045, (void *)"9lu", (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002A, (void *)0x00000048, (void *)"9ll", (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002B, (void *)0x00000047, (void *)"9ld", (void *)0x0000C000, (void *)0x00004000, (void *)0x0000C000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002C, (void *)0x00000046, (void *)"9lr", (void *)0x00000000, (void *)0x00004000, (void *)0x00000000, (void *)0x00004000, (void *)0x00010000, (void *)0x0000002D, (void *)0x00000041, (void *)"hru", (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00004000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002E, (void *)0x00000042, (void *)"hrr", (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00000000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x0000002F, (void *)0x00000043, (void *)"hrd", (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x0000C000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000030, (void *)0x00000044, (void *)"hrl", (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00008000, (void *)0xFFFF8000, (void *)0x00010000, (void *)0x00000031, (void *)0x00000045, (void *)"hlu", (void *)0x00004000, (void *)0x00008000, (void *)0x00004000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000032, (void *)0x00000048, (void *)"hll", (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000033, (void *)0x00000047, (void *)"hld", (void *)0x0000C000, (void *)0x00008000, (void *)0x0000C000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000034, (void *)0x00000046, (void *)"hlr", (void *)0x00000000, (void *)0x00008000, (void *)0x00000000, (void *)0x00008000, (void *)0x00010000, (void *)0x00000035, (void *)0x00000041, (void *)"aru", (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00004000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000036, (void *)0x00000042, (void *)"arr", (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00000000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000037, (void *)0x00000043, (void *)"ard", (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x0000C000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000038, (void *)0x00000044, (void *)"arl", (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00008000, (void *)0xFFFF1000, (void *)0x00010000, (void *)0x00000039, (void *)0x00000045, (void *)"alu", (void *)0x00004000, (void *)0x0000F000, (void *)0x00004000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003A, (void *)0x00000048, (void *)"all", (void *)0x00008000, (void *)0x0000F000, (void *)0x00008000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003B, (void *)0x00000047, (void *)"ald", (void *)0x0000C000, (void *)0x0000F000, (void *)0x0000C000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003C, (void *)0x00000046, (void *)"alr", (void *)0x00000000, (void *)0x0000F000, (void *)0x00000000, (void *)0x0000F000, (void *)0x00010000, (void *)0x0000003D, (void *)0xFFFFFFFF, (void *)"t", (void *)0x00004000, (void *)0x00000000, (void *)0x00003800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003E, (void *)0xFFFFFFFF, (void *)"y", (void *)0x00008000, (void *)0x00000000, (void *)0x00007800, (void *)0x00001000, (void *)0x01000000, (void *)0x0000003F, (void *)0xFFFFFFFF, (void *)"R", (void *)0x00000000, (void *)0xFFFF0000, (void *)0x00000000, (void *)0xFFFF0000, (void *)0x04010000, (void *)0x00000040, (void *)0xFFFFFFFF, (void *)"L", (void *)0x00000000, (void *)0x00010000, (void *)0x00000000, (void *)0x00010000, (void *)0x04010000 };
#pragma pop
const u8 lbl_803C5788[0x58] = { 0x20, 0x00, 0x81, 0x40, 0x00, 0x00, 0x00, 0x53, 0x74, 0x69, 0x63, 0x6B, 0x4C, 0x69, 0x70, 0x73, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x54, 0x65, 0x78, 0x74, 0x00, 0x2E, 0x00, 0x7C, 0x00, 0x64, 0x65, 0x66, 0x2B, 0x41, 0x44, 0x56, 0x2F, 0x4C, 0x49, 0x50, 0x53, 0x00, 0x41, 0x44, 0x56, 0x5F, 0x53, 0x4C, 0x49, 0x50, 0x53, 0x2E, 0x42, 0x46, 0x58, 0x00, 0x46, 0x61, 0x69, 0x6C, 0x20, 0x4C, 0x6F, 0x61, 0x64, 0x20, 0x46, 0x69, 0x6C, 0x65, 0x00, 0x43, 0x68, 0x75, 0x6E, 0x6B, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x00, 0x00, 0x00 };
void *lbl_80408070[0x86] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0x00000050, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000041, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000041, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000008, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000011, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000019, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000021, (void *)0x00000009, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000021, (void *)0x0000000A, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000005, (void *)0x00000004, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma readonly_strings on
void *lbl_80408288[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100C1000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
static inline s32 TimerCompleteC8B0(void *p) { return M2C_FIELD(p,f32*,0x3c) >= M2C_FIELD(p,f32*,0x38); }
typedef struct EntryDBF30 { u32 id, flags; char *name; u8 data[20]; } EntryDBF30;
typedef struct ColorVertex { f32 x, y, z; u32 color; } ColorVertex;
#define ANGLE_SIGN (~0x7FFFFFFF)
#define ANGLE_SUB_OK2(t) (!(((t) & ANGLE_SIGN) == ANGLE_SIGN && ((t) & ANGLE_SIGN) != (((t) - 0x8000) & ANGLE_SIGN)))
#define ANGLE_ADD_OK2(t) (!((((t) - 0x8000) & ANGLE_SIGN) == 0 && (((t) + 0x7FFF) & ANGLE_SIGN) != 0))
#define ANGLE_WRAP2(v, expr) \
    v = (expr); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            s32 ok3 = 0, ok2 = 0, ok1 = 0; \
            s32 ok; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { ok = 1; if (!ANGLE_SUB_OK2((s32)(expr))) ok = 0; if (ok) ok2 = 1; } \
            if (ok2) { ok = 1; if (!ANGLE_ADD_OK2((s32)(expr))) ok = 0; if (ok) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
#define ANGLE_WRAP3(v, expr) \
    v = (expr); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            s32 ok3 = 0, ok2 = 0, ok1 = 0; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { s32 ok = 1; if (!ANGLE_SUB_OK2((s32)(expr))) ok = 0; if (ok) ok2 = 1; } \
            if (ok2) { s32 ok = 1; if (!ANGLE_ADD_OK2((s32)(expr))) ok = 0; if (ok) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
#define ANGLE_WRAP4(v, expr) \
    v = (expr); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            s32 ok1 = 0, ok2 = 0, ok3 = 0; \
            s32 ok; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { ok = 1; if (!ANGLE_SUB_OK2((s32)(expr))) ok = 0; if (ok) ok2 = 1; } \
            if (ok2) { ok = 1; if (!ANGLE_ADD_OK2((s32)(expr))) ok = 0; if (ok) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
f32 fn_8039DF18(f32);
#define ANGLE_SUB_OK(t) (!(((t) & 0x80000000) == 0x80000000 && ((t) & 0x80000000) != (((t) - 0x8000) & 0x80000000)))
#define ANGLE_ADD_OK(t) (!((((t) - 0x8000) & 0x80000000) == 0 && (((t) + 0x7FFF) & 0x80000000) != 0))
#define ANGLE_WRAP(v, expr) \
    v = (expr); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            s32 ok3 = 0, ok2 = 0, ok1 = 0; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { s32 ok = 1; if (!ANGLE_SUB_OK((u32)(expr))) ok = 0; if (ok) ok2 = 1; } \
            if (ok2) { s32 ok = 1; if (!ANGLE_ADD_OK((u32)(expr))) ok = 0; if (ok) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" M2C_UNK fn_80011F78(void *);
extern "C" M2C_UNK fn_800121FC(void *);
#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
void fn_801DB44C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7)
{
  void fn_80096D40(s32, s32, f32 *);
  void fn_80096DC8(s32, s32, s32 *, s32 *);
  M2C_UNK fn_80096C94(s32);
  
  
  s32 sp24;
  s32 sp20;
  s32 sp1C;
  s32 sp18;
  s32 sp14;
  s32 sp10;
  s32 spC;
  s32 sp8;
  s32 (*tbl)[8];
  s32 (*tbl2)[8];
  void *obj;
  s32 i;
  s32 zero;
  s32 start;
  s32 count;
  s32 *new_var;
  M2C_FIELD(arg0, s32 *, 0x0) = arg1;
  M2C_FIELD(arg0, s32 *, 0x4) = arg2;
  M2C_FIELD(arg0, s32 *, 0x8) = arg3;
  M2C_FIELD(arg0, s32 *, 0xC) = arg4;
  M2C_FIELD(arg0, s32 *, 0x10) = arg5;
  M2C_FIELD(arg0, s32 *, 0x14) = arg6;
  M2C_FIELD(arg0, void **, 0x68) = arg7;
  M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
  if (arg6 != 0)
  {
    zero = 0;
    tbl = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    new_var = tbl[arg6];
    count = new_var[4];
    start = tbl[arg6][3];
    M2C_FIELD(arg0, s32 *, 0x1C) = start + count;
    M2C_FIELD(arg0, s32 *, 0x18) = start;
    M2C_FIELD(arg0, s32 *, 0x54) = ((count > 0) ? (0x80000000) : (0)) | tbl[arg6][7];
    M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x5C) = zero;
    for (i = 0; i < 10; i++)
    {
      M2C_FIELD(arg0, s32 *, (0x2c + (i * 4))) = zero;
    }

    sp20 = 1;
    sp24 = tbl[M2C_FIELD(arg0, s32 *, 0x14)][0];
    fn_80096DC8(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x0)) * 4)), 2, &sp24, &sp20);
    if (tbl[M2C_FIELD(arg0, s32 *, 0x14)][1] >= 0)
    {
      sp18 = 1;
      sp1C = tbl[M2C_FIELD(arg0, s32 *, 0x14)][1];
      fn_80096DC8(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x4)) * 4)), 2, &sp1C, &sp18);
      obj = (void *) fn_80096C94(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x4)) * 4)));
      M2C_FIELD(obj, s32 *, 0x74) = ((M2C_FIELD(obj, s32 *, 0x74)) & 0xFFFFFF) | 0xFF000000;
      M2C_FIELD(obj, s32 *, 0x78) = ((M2C_FIELD(obj, s32 *, 0x78)) & 0xFFFFFF) | 0xFF000000;
      M2C_FIELD(obj, s32 *, 0x7C) = ((M2C_FIELD(obj, s32 *, 0x7C)) & 0xFFFFFF) | 0xFF000000;
      M2C_FIELD(obj, s32 *, 0x80) = ((M2C_FIELD(obj, s32 *, 0x80)) & 0xFFFFFF) | 0xFF000000;
    }
    else
    {
      sp14 = 4;
      fn_80096D40(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x4)) * 4)), 3, (f32 *) (&sp14));
    }
  }
  else
  {
    tbl2 = (s32 (*)[8]) ((const u8 *)lbl_803C5368);
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = tbl2[arg6][7];
    sp10 = 4;
    fn_80096D40(M2C_FIELD((M2C_FIELD(arg7, void **, 0x38)), s32 *, (arg1 * 4)), 3, (f32 *) (&sp10));
    spC = 4;
    fn_80096D40(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x4)) * 4)), 3, (f32 *) (&spC));
  }
  sp8 = 4;
  fn_80096D40(M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x68)), void **, 0x38)), s32 *, ((M2C_FIELD(arg0, s32 *, 0x8)) * 4)), 3, (f32 *) (&sp8));
}
#pragma pop
void fn_801DB6C4(void *arg0, s32 arg1) {
    s32 fn_80096CC0(s32, s32);
    void fn_80096D40(s32, s32, f32 *);
    void fn_80096DC8(s32, s32, s32 *, s32 *);
    s32 a;
    s32 b;
    f32 v1;
    f32 v2;

    if (arg1 != 0) {
        b = 5;
        a = 3;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 **, 0x38)[M2C_FIELD(arg0, s32 *, 8)], 2, &a, &b);
        v1 = 1.0f;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 **, 0x38)[M2C_FIELD(arg0, s32 *, 8)], 0x101, &v1);
    } else if (fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 **, 0x38)[M2C_FIELD(arg0, s32 *, 8)], 0x103) != 0) {
        v2 = -1.0f;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 **, 0x38)[M2C_FIELD(arg0, s32 *, 8)], 0x101, &v2);
    }
}

#pragma dont_inline on
void fn_801DB7A0(void *arg0) {
 M2C_UNK fn_80096C94(s32);
 void fn_80096DC8(s32,s32,s32*,s32*);
 void fn_801DB6C4(void*,s32);
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r3;

    temp_r4 = (s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38);
    temp_r5 = 0x4000-M2C_FIELD(arg0,s32*,0x20);
    temp_r3 = (void*)fn_80096C94(*(s32*)(temp_r4 + (M2C_FIELD(arg0,s32*,0x8) * 4)));
    M2C_FIELD(temp_r3,s32*,0xD4) = (s32) temp_r5;
    M2C_FIELD(temp_r3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3,s32*,0xF0) | 0x80000000);
    if ((s32) M2C_FIELD(arg0,s32*,0x58) > 0) {
        fn_801DB6C4(arg0, 0);
    } else {
        fn_801DB6C4(arg0, 1);
    }
    temp_r0 = M2C_FIELD(arg0,s32*,0x5C);
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (M2C_FIELD(arg0,s32*,0x54) & 0x40000000) {
            M2C_FIELD(arg0,s32*,0x5C) = 1;
            sp30 = 1;
            sp34 = M2C_FIELD(arg0,s32*,0x10) + 4;
            fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &sp34, &sp30);
            M2C_FIELD(arg0,s32*,0x2C) = 0;
            M2C_FIELD(arg0,s32*,0x30) = 0;
            M2C_FIELD(arg0,s32*,0x34) = 0;
            M2C_FIELD(arg0,s32*,0x38) = 0;
            M2C_FIELD(arg0,s32*,0x3C) = 0;
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,s32*,0x44) = 0;
            M2C_FIELD(arg0,s32*,0x48) = 0;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            M2C_FIELD(arg0,s32*,0x50) = 0;
        }
        if (M2C_FIELD(arg0,s32*,0x54) & 0x10000000) {
            M2C_FIELD(arg0,s32*,0x5C) = 2;
            sp28 = 1;
            sp2C = M2C_FIELD(arg0,s32*,0x10) + 5;
            fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &sp2C, &sp28);
            M2C_FIELD(arg0,s32*,0x2C) = 0;
            M2C_FIELD(arg0,s32*,0x30) = 0;
            M2C_FIELD(arg0,s32*,0x34) = 0;
            M2C_FIELD(arg0,s32*,0x38) = 0;
            M2C_FIELD(arg0,s32*,0x3C) = 0;
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,s32*,0x44) = 0;
            M2C_FIELD(arg0,s32*,0x48) = 0;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            M2C_FIELD(arg0,s32*,0x50) = 0;
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0,s32*,0x54) & 0x40000000)) {
            M2C_FIELD(arg0,s32*,0x5C) = 0;
            sp20 = 1;
            sp24 = M2C_FIELD(arg0,s32*,0x10) + 1;
            fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &sp24, &sp20);
        }
        if (M2C_FIELD(arg0,s32*,0x54) & 0x10000000) {
            M2C_FIELD(arg0,s32*,0x5C) = 2;
            sp18 = 1;
            sp1C = M2C_FIELD(arg0,s32*,0x10) + 5;
            fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &sp1C, &sp18);
            M2C_FIELD(arg0,s32*,0x2C) = 0;
            M2C_FIELD(arg0,s32*,0x30) = 0;
            M2C_FIELD(arg0,s32*,0x34) = 0;
            M2C_FIELD(arg0,s32*,0x38) = 0;
            M2C_FIELD(arg0,s32*,0x3C) = 0;
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,s32*,0x44) = 0;
            M2C_FIELD(arg0,s32*,0x48) = 0;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            M2C_FIELD(arg0,s32*,0x50) = 0;
            return;
        }
        break;
    case 2:
        temp_r3_2 = M2C_FIELD(arg0,s32*,0x54);
        if (!(temp_r3_2 & 0x10000000)) {
            if (!(temp_r3_2 & 0x40000000)) {
                M2C_FIELD(arg0,s32*,0x5C) = 0;
                sp10 = 1;
                sp14 = M2C_FIELD(arg0,s32*,0x10) + 1;
                fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &sp14, &sp10);
                return;
            }
            M2C_FIELD(arg0,s32*,0x5C) = 1;
            sp8 = 1;
            spC = M2C_FIELD(arg0,s32*,0x10) + 4;
            fn_80096DC8(*(s32*)(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u8**,0x38) + (M2C_FIELD(arg0,s32*,0xC) * 4)), 2, &spC, &sp8);
            M2C_FIELD(arg0,s32*,0x2C) = 0;
            M2C_FIELD(arg0,s32*,0x30) = 0;
            M2C_FIELD(arg0,s32*,0x34) = 0;
            M2C_FIELD(arg0,s32*,0x38) = 0;
            M2C_FIELD(arg0,s32*,0x3C) = 0;
            M2C_FIELD(arg0,s32*,0x40) = 0;
            M2C_FIELD(arg0,s32*,0x44) = 0;
            M2C_FIELD(arg0,s32*,0x48) = 0;
            M2C_FIELD(arg0,s32*,0x4C) = 0;
            M2C_FIELD(arg0,s32*,0x50) = 0;
        }
        break;
    }
}
#pragma dont_inline reset
void *fn_801DBAC0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801DBBC8();
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x100C);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80408388);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    fn_801DBBC8(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80408288));
    return arg0;
}

void *fn_801DBB24(u8 *arg0, s32 arg1) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK fn_802A6B00(void *);
    void fn_8037D0E8(void *, s32);
    void fn_80093D04(void *, s32);
    void fn_80017884(void *);
    
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = ((M2C_UNK *)lbl_80408388);
        fn_801DBBF0(arg0);
        if (arg0 + 0x1B4 != NULL) {
            fn_802A6B00(arg0 + 0x1B4);
        }
        if ((arg0 + 0xA8 != NULL) && (M2C_FIELD(arg0, void **, 0xA8) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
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

void fn_801DBBC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801DBBF0(void *arg0) {
    Obj *a;
    Obj *b;
    Obj *c;
    Obj *d;
    Obj *e;

    a = M2C_FIELD(arg0, Obj **, 0x94);
    if (a != NULL) {
        a->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    b = M2C_FIELD(arg0, Obj **, 0x98);
    if (b != NULL) {
        b->destroy();
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    c = M2C_FIELD(arg0, Obj **, 0x9C);
    if (c != NULL) {
        c->destroy();
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    d = M2C_FIELD(arg0, Obj **, 0xA0);
    if (d != NULL) {
        d->destroy();
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    e = M2C_FIELD(arg0, Obj **, 0xA4);
    if (e != NULL) {
        e->destroy();
        M2C_FIELD(arg0, void **, 0xA4) = NULL;
    }
    fn_80011F78((u8 *) arg0 + 0x1B4);
    fn_800121FC((void *) ((s32) arg0 + 0x1B4));
}
#pragma cplusplus reset

void fn_801DBCE0(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}

#pragma fp_contract off
void fn_801DBD48(void *arg0) {
 void fn_801DBECC(void *);
    void fn_80096D40(s32,s32,f32 *);
    extern u8 lbl_8043B210[];
    
    
    
    s32 a,b;
    f32 old,next,v;
    if(M2C_FIELD(arg0,s32 *,4)&0x2000) {
        fn_801DBECC(arg0);
        next=M2C_FIELD(arg0,f32 *,0x1AC)+((f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44));
        if(M2C_FIELD(arg0,f32 *,0x1AC)<40.0f && next>=40.0f) {
            a=0;
            fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0x3C),3,(f32 *)&a);
        }
        if(M2C_FIELD(arg0,f32 *,0x1AC)<80.0f && next>=80.0f) {
            b=0;
            fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0x40),3,(f32 *)&b);
            next-=80.0f;
        }
        M2C_FIELD(arg0,f32 *,0x1AC)=next;
    }
    v=M2C_FIELD(arg0,f32 *,0x130);
    if(v>0.0f) M2C_FIELD(arg0,f32 *,0x130)=v-((f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44));
    v=M2C_FIELD(arg0,f32 *,0x19C);
    if(v>0.0f) M2C_FIELD(arg0,f32 *,0x19C)=v-((f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44));
}
#pragma fp_contract reset
void fn_801DBECC(void *arg0) {
    s32 fn_801DD798();
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    s32 sp8;
    s32 temp_r3;
    void *obj;

    temp_r3 = fn_801DD798(arg0);
    if (temp_r3 != M2C_FIELD(arg0, s32 *, 0x1B0)) {
        obj = (void *) fn_80095D1C(0x1002);
        sp8 = temp_r3;
        fn_800943B0(obj, 0x10021004, &sp8);
        M2C_FIELD(arg0, s32 *, 0x1B0) = temp_r3;
    }
}

#pragma global_optimizer off
s32 fn_801DBF30(void *arg0,u32 *arg1,u32 *arg2){
 void fn_8037D0E8(void*,s32);
 void *fn_803ACD98(void*,const char*,s32,s32);
 unsigned long strlen(const char*);
 s32 memcmp(const char*,const char*,s32);
 void fn_800179FC(void*,const char*,...);
 
 
 extern char *lbl_8056FC10;
 
 const u8 *entry,*selected;
 char *text,*name,*input;
 u32 j,i;
 s32 length;
 void *obj,*value,*old;
 if(M2C_FIELD(arg0,s32*,0xAC)==0){
 obj=M2C_FIELD(arg0,void**,0x9C);
 if(M2C_FIELD(obj,f32*,0x3C)/M2C_FIELD(obj,f32*,0x38)>0.5f){
 old=M2C_FIELD(arg0,void**,0xA8);text=M2C_FIELD(arg0,char**,0x3C);
 if(old&&--M2C_FIELD(old,s32*,8)==0)fn_8037D0E8(old,0);
 if(text&&(s8)*text){
 length=strlen(text);
 if(!text||length<=0)value=0;else value=fn_803ACD98((u8*)arg0+0xA8,text,length,0);
 M2C_FIELD(arg0,void**,0xA8)=value;
 }else M2C_FIELD(arg0,void**,0xA8)=0;
 value=M2C_FIELD(arg0,void**,0xA8);
 M2C_FIELD(arg0,char**,0xB0)=value?(char*)value+12:lbl_8056FC10;
 M2C_FIELD(arg0,s32*,0xAC)=1;
 }
 }
for(;;){
 input=M2C_FIELD(arg0,char**,0xB0);
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){M2C_FIELD(arg0,char**,0xB0)++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){M2C_FIELD(arg0,char**,0xB0)+=2;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+5,1)){value=M2C_FIELD(arg0,void**,0xA8);M2C_FIELD(arg0,char**,0xB0)=value?(char*)value+12:lbl_8056FC10;continue;}
 break;
 }
for(i=0,entry=((const u8 *)lbl_803C5368);i<33;i++,entry+=32){
 name=M2C_FIELD(entry,char**,8);
 if(!memcmp(name,input,strlen(name))){
 selected=((const u8 *)lbl_803C5368)+(i<<5);
 *arg1=i;
 length=strlen(M2C_FIELD(selected,char**,8));
 M2C_FIELD(arg0,char**,0xB0)+=length;break;
 }
 }
 if(i==33){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
for(;;){
 input=M2C_FIELD(arg0,char**,0xB0);
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){M2C_FIELD(arg0,char**,0xB0)++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){M2C_FIELD(arg0,char**,0xB0)+=2;continue;}
 
 break;
 }
if(memcmp(input,(char*)((u8 *)lbl_803C5788)+0x1C,1)){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
 M2C_FIELD(arg0,char**,0xB0)++;
for(;;){
 input=M2C_FIELD(arg0,char**,0xB0);
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){M2C_FIELD(arg0,char**,0xB0)++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){M2C_FIELD(arg0,char**,0xB0)+=2;continue;}
 
 break;
 }
for(j=0,entry=((const u8 *)lbl_803C5368);j<33;j++,entry+=32){
 name=M2C_FIELD(entry,char**,8);
 if(!memcmp(name,input,strlen(name))){
 selected=((const u8 *)lbl_803C5368)+(j<<5);
 *arg2=j;
 length=strlen(M2C_FIELD(selected,char**,8));
 M2C_FIELD(arg0,char**,0xB0)+=length;break;
 }
 }
 if(j==33){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;}
for(;;){
 input=M2C_FIELD(arg0,char**,0xB0);
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788),1)){M2C_FIELD(arg0,char**,0xB0)++;continue;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+2,2)){M2C_FIELD(arg0,char**,0xB0)+=2;continue;}
 
 break;
 }
if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+0x1E,1)){M2C_FIELD(arg0,char**,0xB0)++;return 1;}
 if(!memcmp(input,(char*)((u8 *)lbl_803C5788)+5,1)){value=M2C_FIELD(arg0,void**,0xA8);M2C_FIELD(arg0,char**,0xB0)=value?(char*)value+12:lbl_8056FC10;return 1;}
 fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+7);return 0;
}
#pragma global_optimizer reset
void fn_801DC3C0(void *arg0) {
 void *fn_8001787C(s32);
 void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
 void *fn_80097004(void*,void*,s32);
 void *fn_800985C4(void*,void*,s32,s32,const char*);
 void *fn_80097D50(void*,void*,s32,s32,const char*);
 s32 fn_800A8C9C(s32,u32,s32);
 s32 fn_800A8D38(s32,u32,s32,s32);
 void fn_8009625C(void*,s32,void*,s32);
 void fn_800972B8(void*,s32,void*,s32,s32);
 void *fn_80098C14(void*,void*,void*,s32);
 void *fn_800B82D0(void*,void*,void*,void*);
 M2C_UNK fn_801DBBF0(void*);
 void fn_801DBBC8(void*);
 void *fn_801D6E34(void*,void*);
 void fn_801D6F6C(void*,void*,s32);
 void *fn_801D73BC(void*,void*);
 void fn_801D74F8(void*,s32);
 void fn_80096DC8(s32,s32,s32*,s32*);
 void fn_801DE210(s32,s32);
 s32 fn_80095D1C(s32);
 void fn_800179FC(void*,const char*,...);
 M2C_UNK fn_8009429C(void*,s32*);
 
 
 s32 fail;
 void (*cb)(s32,s32);
 void *argptr;
 s32 done;
 void *p;
 s32 spr,tex,data,res,gt,spr2,tex2;
 u32 flags;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case -1:
 reset:
  M2C_FIELD(arg0,s32*,0x58)=-1;
#pragma dont_inline on
  fn_801DBBF0(arg0);fn_801DBBC8(arg0);
#pragma dont_inline off
  fail=-1;fn_8009429C(arg0,&fail);
  break;
 case 0:
#pragma dont_inline on
  fn_801DBBF0(arg0);fn_801DBBC8(arg0);
#pragma dont_inline off
  p=fn_8001787C(0x168);
  if(p)p=fn_800AEEC0(p,arg0,(char*)((u8 *)lbl_803C5788)+0x20,(char*)((u8 *)lbl_803C5788)+0x2D,1,0,0);
  M2C_FIELD(arg0,void**,0x98)=p;
  M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
  flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,4);
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x3B);goto reset;}
  M2C_FIELD(arg0,s32*,0x58)++;
 case 2:
  p=fn_8001787C(0x164);
  if(p)p=fn_80097004(p,arg0,0x13);
  M2C_FIELD(arg0,void**,0x94)=p;
  spr=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48535052,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  tex=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48544558,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!spr||!tex){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_800985C4(p,arg0,spr,tex,(char*)((u8 *)lbl_803C5788)+0x56);
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),0,p,1);
  data=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x41424441,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  res=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x41425253,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!data||!res){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_80097D50(p,arg0,data,res,(char*)((u8 *)lbl_803C5788)+0x56);
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),1,p,1);
  gt=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x47545041,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!gt){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x40);
  if(p)p=fn_80098C14(p,arg0,(void*)gt,0);
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),2,p,1);
  spr2=fn_800A8D38(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48535052,1,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  tex2=fn_800A8D38(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48544558,1,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!spr2||!tex2){fn_800179FC(arg0,(char*)((u8 *)lbl_803C5788)+0x4A);goto reset;}
  p=fn_8001787C(0x5C);
  if(p)p=fn_800B82D0(p,arg0,(void*)spr2,(void*)tex2);
  M2C_FIELD(arg0,void**,0xA4)=p;
  M2C_FIELD(arg0,s32*,0x58)++;
 case 3:
  if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),u32*,4)&0x80000000)break;
  if(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),u32*,4)&0x80000000)break;
  p=fn_8001787C(0x4C);
  if(p)p=fn_801D6E34(p,arg0);
  M2C_FIELD(arg0,void**,0xA0)=p;
  fn_801D6F6C(M2C_FIELD(arg0,void**,0xA0),M2C_FIELD(arg0,void**,0xA4),fn_80095D1C(0x1000));
  p=M2C_FIELD(arg0,void**,0x98);
  if(p){
#pragma cplusplus on
   ((Obj*)p)->destroy();
#pragma cplusplus reset
   M2C_FIELD(arg0,void**,0x98)=0;
  }
  fn_800972B8(M2C_FIELD(arg0,void**,0x94),0x13,((u8 *)lbl_80408070),0x50,3);
  p=fn_8001787C(0x60);
  if(p)p=fn_801D73BC(p,arg0);
  M2C_FIELD(arg0,void**,0x9C)=p;
  fn_801D74F8(p,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),s32*,8));
  cb=fn_801DE210;
  argptr=arg0;
  fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),s32*,0xC),0x100,(s32*)&cb,(s32*)&argptr);
  done=0;fn_8009429C(arg0,&done);
  break;
 }
}

#pragma global_optimizer reset
void fn_801DC870(void *arg0) {
    M2C_UNK fn_801DBBF0(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801DBBF0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma fp_contract off
#pragma opt_common_subs off
void fn_801DC8B0(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_80096D40(s32, s32, f32 *);
    void fn_8037D0E8(void *, s32);
    unsigned long strlen(const char *);
    void *fn_803ACD98(void *, const char *, s32, s32);
    extern char *lbl_8056FC10;
    
    void fn_80096DC8(s32,s32,s32*,s32*);
    s32 fn_801DD798(void*);
    void fn_8000CD34(s32,void*,s32);
    
    void fn_800BDB64(s32);
    f32 fn_8039E128(f32);
    s32 fn_80096CC0(s32,s32);
    extern u8 lbl_8043B210[];
                    
    void fn_801DD7E4(void*,void*,u32,f32,f32);
    u8 fn_80092D70(s32);
    f32 fn_80092C14(s32);
    u32 fn_80092B34(u64);
    void fn_8037EDD0(void*,void*,s32);
                            

    u32 b1,b2,b4,b8;
        
    f32 x,y,old;



    u32 out1,out0;
    s32 v0,v1,t,a,b,c,d,e,f,g,h,j,k,l,m,n,o,q;
    s32 sp74,sp70,sp6c,sp68,sp64,sp60,sp5c,sp58,sp54,sp50,sp4c,sp48,sp44,sp40,sp3c,sp38,sp34,sp30,sp2c,sp28,sp24,sp20,sp1c,sp18,sp14,sp10,spc,sp8;
    s32 i;
    void *timer;
    u32 flags;
    void *p;
    char *s;
    s32 len;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        p = (void *)fn_80095D1C(0x1000);
        v0 = 1;
        fn_800943B0(p, 0x10001002, &v0);
        v1 = 0;
        fn_8009429C(arg0, &v1);
        break;
    case 0:
        for (i = 0; i < 0x13; i++) {
            t = 4;
            fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 **, 0x38)[i], 3, (f32 *)&t);
        }
        p = M2C_FIELD(arg0, void **, 0xA8);
        s = M2C_FIELD(arg0, char **, 0x38);
        if (p && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
        if (s && *s) {
            len = strlen(s);
            if (!s || len <= 0) p = 0;
            else p = fn_803ACD98((u8 *)arg0 + 0xA8, s, len, 0);
            M2C_FIELD(arg0, void **, 0xA8) = p;
        } else {
            M2C_FIELD(arg0, void **, 0xA8) = 0;
        }
        p = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(arg0, char **, 0xB0) = p ? (char *)p + 0xC : lbl_8056FC10;
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x44);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 4) |= 0x4000;
        M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(arg0, f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0x4C);
        M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0xCC) = M2C_FIELD(arg0, f32 *, 0x54);
        M2C_FIELD(arg0, f32 *, 0xB8) = M2C_FIELD(arg0, f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) | 0x1000) & ~0x8400;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        b=0; a=0;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[4],2,&a,&b);
        d=0; c=7;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],2,&c,&d);
        f=0; e=16;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[10],2,&e,&f);
        g=0;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[14],3,(f32*)&g);
        h=0;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[1],3,(f32*)&h);
        p=(void*)fn_80095D1C(0x1000); j=0;
        fn_800943B0(p,0x10001002,&j);
        M2C_FIELD(arg0,u32*,4)|=0x4000;
        len=fn_801DD798(arg0);
        p=M2C_FIELD(arg0,void**,0xA0);
        M2C_FIELD(arg0,s32*,0x1B0)=len;
        M2C_FIELD(p,s32*,0x48)=len;
        M2C_FIELD(p,f32*,0x44)=0.0f;
        M2C_FIELD(p,u32*,4)|=0x6000;
        fn_8000CD34(0x4e27,0,0);
        M2C_FIELD(arg0,f32*,0x1A8)=60.0f;
        M2C_FIELD(arg0,s32*,0x58)++;
        break;
    case 2:
        old=M2C_FIELD(arg0,f32*,0x1A8);
        M2C_FIELD(arg0,f32*,0x1A8)=old-(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
        if(old>30.0f && M2C_FIELD(arg0,f32*,0x1A8)<=30.0f) fn_800BDB64(1);
        if(M2C_FIELD(arg0,f32*,0x1A8)>0.0f && M2C_FIELD(arg0,f32*,0x1A8)<=20.0f) {
            y=fn_8039E128(4.0f)-2.0f;
            x=fn_8039E128(4.0f)-2.0f;
            fn_801DBCE0(arg0,x,y);
        }
        if(M2C_FIELD(arg0,f32*,0x1A8)>0.0f) break;
        fn_801DBCE0(arg0,0.0f,0.0f);
        M2C_FIELD(arg0,f32*,0x1A8)=0.0f;
        l=1;k=1; fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[4],2,&k,&l);
        M2C_FIELD(arg0,u32*,4)|=0x2000;
        p=M2C_FIELD(arg0,void**,0x9C);
        M2C_FIELD(arg0,f32*,0x1AC)=0.0f;
        M2C_FIELD(p,u32*,4)|=0xc000;
        M2C_FIELD(p,f32*,0x3c)=0.0f;
        M2C_FIELD(p,f32*,0x44)=0.0f;
        M2C_FIELD(p,s32*,0x40)=0;
        if(!(M2C_FIELD((void*)fn_80095D1C(0x1006),u32*,4)&0x1000)) fn_8000CD34(0x4e24,(u8*)arg0+0x1b4,0);
    case 10:
    restart:
        M2C_FIELD(arg0,s32*,0x58)=10;
        M2C_FIELD(arg0,f32*,0x1A8)=0.0f;
        n=0;m=10; fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],2,&m,&n);
        q=0;o=19; fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[10],2,&o,&q);
        M2C_FIELD(arg0,s32*,0x58)++;
        break;
    case 11:
        M2C_FIELD(arg0,f32*,0x1A8)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
        if(M2C_FIELD(arg0,f32*,0x1A8)<=5.0f) break;
        if(!fn_801DBF30(arg0,&out0,&out1)) goto finish;
        fn_801DB44C((u8*)arg0+0xd0,12,5,7,9,7,out0,M2C_FIELD(arg0,void**,0x94));
        fn_801DB44C((u8*)arg0+0x13c,13,6,8,10,16,out1,M2C_FIELD(arg0,void**,0x94));
        if(M2C_FIELD(arg0,u32*,0x124)&0x05000000) M2C_FIELD(arg0,u32*,4)|=0x200;
        if(M2C_FIELD(arg0,u32*,0x190)&0x05000000) M2C_FIELD(arg0,u32*,4)|=0x200;
        M2C_FIELD(arg0,u32*,4)|=0x100;
        M2C_FIELD(arg0,s32*,0x58)++;
    case 12:
        if(!fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],0x103)) break;
        M2C_FIELD(arg0,u32*,4)|=0x800;
        M2C_FIELD(arg0,s32*,0x58)++;

case 13:
 timer=M2C_FIELD(arg0,void**,0x9c);
 if(TimerCompleteC8B0(timer))goto finish;
 flags=M2C_FIELD(arg0,u32*,4);
 if(flags&0x8000){M2C_FIELD(timer,f32*,0x44)=0.0f;M2C_FIELD(timer,f32*,0x3c)=M2C_FIELD(timer,f32*,0x38);goto finish;}
 if(flags&0x200){
  if((M2C_FIELD(arg0,u32*,0x124)&0x20000000)||(M2C_FIELD(arg0,u32*,0x190)&0x20000000)){
   sp70=0;sp74=26;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[11],2,&sp74,&sp70);
   x=M2C_FIELD(arg0,f32*,0xb4)+M2C_FIELD(arg0,f32*,0xc8);if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; M2C_FIELD(arg0,f32*,0xb4)=x;
   if(M2C_FIELD(arg0,u32*,0x124)&0x20000000)M2C_FIELD(arg0,f32*,0x130)=10.0f;
   if(M2C_FIELD(arg0,u32*,0x190)&0x20000000)M2C_FIELD(arg0,f32*,0x19c)=10.0f;
   fn_8000CD34(0x4e2b,0,0);
   if(1.0f==M2C_FIELD(arg0,f32*,0xb4))goto finish;
  }
 }else if((M2C_FIELD(arg0,u32*,0x124)&0x20020000)&&(M2C_FIELD(arg0,u32*,0x190)&0x20020000)){
  M2C_FIELD(arg0,f32*,0x130)=10.0f;M2C_FIELD(arg0,f32*,0x19c)=10.0f;M2C_FIELD(arg0,s32*,0x12c)=3;M2C_FIELD(arg0,s32*,0x198)=3;fn_8000CD34(0x4e2b,0,0);goto success;
 }
 switch(fn_80092D70(0)){
 case 0:case 1:
  y=fn_80092C14(0);x=fn_80092C14(1);fn_801DD7E4(arg0,(u8*)arg0+0xd0,0,x,y);
  b1=fn_80092B34(1);b2=fn_80092B34(2);b4=fn_80092B34(4);b8=fn_80092B34(8);
  if(b2==1){
   if(b4==1){x=-0.707106769f;y=x;}
   else if(b8==1){x=0.707106769f;y=-0.707106769f;}
   else{x=0.0f;y=-1.0f;}
  }else if(b1==1){
   if(b4==1){x=-0.707106769f;y=0.707106769f;}
   else if(b8==1){x=0.707106769f;y=x;}
   else{x=0.0f;y=1.0f;}
  }else if(b4==1){x=-1.0f;y=0.0f;}
  else if(b8==1){x=1.0f;y=0.0f;}
  else{x=0.0f;y=x;}
  fn_801DD7E4(arg0,(u8*)arg0+0x13c,0,x,y);break;
 case 2:
  y=fn_80092C14(2);x=fn_80092C14(3);fn_801DD7E4(arg0,(u8*)arg0+0xd0,1,x,y);
  y=fn_80092C14(4);x=fn_80092C14(5);fn_801DD7E4(arg0,(u8*)arg0+0x13c,1,x,y);break;
 }
 fn_801DB7A0((u8*)arg0+0xd0);fn_801DB7A0((u8*)arg0+0x13c);
 x=M2C_FIELD(arg0,f32*,0xb4)-M2C_FIELD(arg0,f32*,0xcc);if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; M2C_FIELD(arg0,f32*,0xb4)=x;
 if(0.0f==M2C_FIELD(arg0,f32*,0xb4))goto finish;
 break;
case 30:
success:
 M2C_FIELD(arg0,s32*,0x58)=30;M2C_FIELD(arg0,u32*,4)&=~0x800;
 sp68=0;sp6c=M2C_FIELD(arg0,s32*,0xc0)+13;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],2,&sp6c,&sp68);
 sp60=0;sp64=M2C_FIELD(arg0,s32*,0xc0)+22;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[10],2,&sp64,&sp60);
 sp58=0;sp5c=M2C_FIELD(arg0,s32*,0xc0)+26;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[11],2,&sp5c,&sp58);
 fn_801DB6C4((u8*)arg0+0xd0,0);fn_801DB6C4((u8*)arg0+0x13c,0);
 x=M2C_FIELD(arg0,f32*,0xb4)+M2C_FIELD(arg0,f32*,0xc4);if(x>1.0f)x=1.0f;if(x<0.0f)x=0.0f; M2C_FIELD(arg0,f32*,0xb4)=x;M2C_FIELD(arg0,s32*,0x58)++;
case 31:
 fn_801DB6C4((u8*)arg0+0xd0,0);fn_801DB6C4((u8*)arg0+0x13c,0);
 fn_8037EDD0((u8*)arg0+0xfc,(u8*)arg0+0x100,0x24);M2C_FIELD(arg0,s32*,0x120)=0;fn_8037EDD0((u8*)arg0+0x168,(u8*)arg0+0x16c,0x24);M2C_FIELD(arg0,s32*,0x18c)=0;
 if(!fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],0x103))break;
 sp50=0;sp54=8;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],2,&sp54,&sp50);
 sp48=0;sp4c=17;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[10],2,&sp4c,&sp48);
 p=M2C_FIELD(arg0,void**,0x9c);
 if(TimerCompleteC8B0(p))goto finish;
 if(1.0f==M2C_FIELD(arg0,f32*,0xb4))goto finish;
 if(!(M2C_FIELD(arg0,u32*,4)&0x8000))goto restart;
 M2C_FIELD(p,f32*,0x44)=0.0f;M2C_FIELD(p,f32*,0x3c)=M2C_FIELD(p,f32*,0x38);
case 40:
finish:
 M2C_FIELD(arg0,s32*,0x58)=40;fn_801DBECC(arg0);
 p=M2C_FIELD(arg0,void**,0x9c);M2C_FIELD(p,u32*,4)&=~0x8000;
 M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x2800)|0x400;
 fn_80011F78((u8*)arg0+0x1b4);
 len=0x4e31-fn_801DD798(arg0);if(len==0x4e30)len=20;
 fn_8000CD34(len,0,0);
 sp40=0;sp44=33-fn_801DD798(arg0);fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[11],2,&sp44,&sp40);
 sp3c=0;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[15],0x104,(f32*)&sp3c);
 sp38=0;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[16],0x104,(f32*)&sp38);
 sp34=0;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[17],3,(f32*)&sp34);
 sp2c=5;sp30=1;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[4],2,&sp30,&sp2c);
 if(fn_801DD798(arg0)==1){sp28=0;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[18],3,(f32*)&sp28);fn_800BDB64(5);}
 M2C_FIELD(arg0,f32*,0x1a8)=0.0f;M2C_FIELD(arg0,s32*,0x58)++;
case 41:
 fn_8037EDD0((u8*)arg0+0xfc,(u8*)arg0+0x100,0x24);M2C_FIELD(arg0,s32*,0x120)=0;fn_8037EDD0((u8*)arg0+0x168,(u8*)arg0+0x16c,0x24);M2C_FIELD(arg0,s32*,0x18c)=0;
 if(fn_801DD798(arg0)==1){
  y=fn_8039E128(8.0f)-4.0f;x=fn_8039E128(8.0f)-4.0f;fn_801DBCE0(arg0,x,y);
 }
 M2C_FIELD(arg0,f32*,0x1a8)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);

 if(M2C_FIELD(arg0,f32*,0x1a8)<40.0f)M2C_FIELD(arg0,f32*,0xbc)=fn_8039DF18(M2C_FIELD(arg0,f32*,0x1a8)-20.0f)/20.0f;
 else if(M2C_FIELD(arg0,f32*,0x1a8)<80.0f)M2C_FIELD(arg0,f32*,0xbc)=fn_8039DF18(M2C_FIELD(arg0,f32*,0x1a8)-60.0f)/20.0f;
 else if(M2C_FIELD(arg0,f32*,0x1a8)<100.0f)M2C_FIELD(arg0,f32*,0xbc)=fn_8039DF18(M2C_FIELD(arg0,f32*,0x1a8)-100.0f)/20.0f;
 else{M2C_FIELD(arg0,f32*,0xbc)=fn_8039DF18(M2C_FIELD(arg0,f32*,0x1a8)-100.0f)/40.0f;if(M2C_FIELD(arg0,f32*,0xbc)>1.0f)M2C_FIELD(arg0,f32*,0xbc)=1.0f;}
 if(!fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[11],0x103))break;
 fn_801DBCE0(arg0,0.0f,0.0f);
 sp20=0;sp24=2;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[4],2,&sp24,&sp20);
 sp18=0;sp1c=9;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[9],2,&sp1c,&sp18);
 sp10=0;sp14=18;fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[10],2,&sp14,&sp10);
 p=(void*)fn_80095D1C(0x1000);spc=1;fn_800943B0(p,0x10001002,&spc);
 fn_8000CD34(0x4e28,0,0);M2C_FIELD(arg0,s32*,0x58)++;break;
case 42:
 if(!fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),s32**,0x38)[4],0x103))break;
 M2C_FIELD(arg0,u32*,4)&=~0xd000;sp8=fn_801DD798(arg0);fn_8009429C(arg0,&sp8);break;

    }
}
void *lbl_80408388[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801DBB24, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801DBD48, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_804083C8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC3C0 };
void *lbl_804083D4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC870 };
void *lbl_804083E0[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DC8B0, (void *)0x00000000 };

#pragma opt_common_subs reset
#pragma fp_contract reset

s32 fn_801DD798(void *arg0) {
    
    
    
    f32 value;

    value = M2C_FIELD(arg0, f32 *, 0xB4);
    if (value <= 0.0f) {
        return 1;
    }
    if (value < 0.5f) {
        return 2;
    }
    if (value < 1.0f) {
        return 3;
    }
    return 4;
}

#pragma push
#pragma opt_common_subs off
static inline s32 WrapAngleDD7E4(s32 a) {
    while (a > 0x8000) a -= 0x10000;
    while (a < -0x8000) a += 0x10000;
    return a;
}
#pragma opt_propagation off
#define SGN7E4 (~0x7FFFFFFF)
#define NW7E4(v, ok1,ok2,ok3,okA,okB, s24,s20,t,sg,u,ug, r24,r20,t2,u2,g2,w2,h2) \
    v = M2C_FIELD(o,s32*,0x20)-M2C_FIELD(o,s32*,0x24); \
    if (v > 0x8000) { \
        if ((v + 0x7FFF) / 0x10000 > 8) { \
            ok3 = 0; ok2 = 0; ok1 = 0; \
            if (v >= 0x8000) ok1 = 1; \
            if (ok1) { okA = 1; s24 = M2C_FIELD(o,s32*,0x24); s24 = (s32)(u32)s24; s20 = M2C_FIELD(o,s32*,0x20); s20 = (s32)(u32)s20; t = s20 - s24; t = (s32)(u32)t; sg = t & SGN7E4; sg = (s32)(u32)sg; if (sg == SGN7E4) { u = t - 0x8000; u = (s32)(u32)u; ug = u & SGN7E4; ug = (s32)(u32)ug; if (sg != ug) okA = 0; } if (okA) ok2 = 1; } \
            if (ok2) { okB = 1; r24 = M2C_FIELD(o,s32*,0x24); r24 = (s32)(u32)r24; r20 = M2C_FIELD(o,s32*,0x20); r20 = (s32)(u32)r20; t2 = r20 - r24; t2 = (s32)(u32)t2; u2 = t2 - 0x8000; u2 = (s32)(u32)u2; g2 = u2 & SGN7E4; g2 = (s32)(u32)g2; if (g2 == 0) { w2 = t2 + 0x7FFF; w2 = (s32)(u32)w2; h2 = w2 & SGN7E4; h2 = (s32)(u32)h2; if (h2 != 0) okB = 0; } if (okB) ok3 = 1; } \
            if (ok3) { while (v > 0x88000) v -= 0x80000; } \
        } \
        while (v > 0x8000) v -= 0x10000; \
    } \
    while (v < -0x8000) v += 0x10000;
void fn_801DD7E4(void *arg0, void *o, u32 arg2, f32 x, f32 y) {
    s32 ok1a, ok2a, ok3a, okAa, sga, ta, s24a, s20a, ua, uga, u2a, g2a, w2a, h2a, t2a, okBa, r20a, r24a;
    s32 ok1b, ok2b, ok3b, okAb, sgb, tb, s24b, s20b, ub, ugb, u2b, g2b, w2b, h2b, t2b, okBb, r20b, r24b;
    unsigned int new_var;
    
    u16 fn_8039E0C4(f32, f32);
    void fn_8037EDD0(void *, void *, s32);
    s32 d;
    s32 d2;
    u32 fB; s32 curB; s32 loB; s32 hiA; s32 hiB;
    s32 ok;
    u32 f;
    struct {s32 value;} cur;

    if (M2C_FIELD(o, u32 *, 0x54) & 0x20000) {
        M2C_FIELD(o, s32 *, 0x58) = 1;
        M2C_FIELD(o, s32 *, 0x5C) = 0;
        return;
    }
    if (M2C_FIELD(o, u32 *, 0x54) & 0x01000000) {
        u16 r;
        s32 lo, hi;
        if (fn_8039DF18(x) < 0.400000006f && fn_8039DF18(y) < 0.400000006f) {
            M2C_FIELD(o, s32 *, 0x58)++;
            M2C_FIELD(o, u32 *, 0x54) &= ~0x10000000;
            fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
            M2C_FIELD(o, s32 *, 0x50) = M2C_FIELD(o, s32 *, 0x4C);
            return;
        }
        M2C_FIELD(o, s32 *, 0x58) = 0;
        M2C_FIELD(o, s32 *, 0x24) = M2C_FIELD(o, s32 *, 0x20);
        r = fn_8039E0C4(y, x);
        M2C_FIELD(o, s32 *, 0x20) = r;
        if (!(M2C_FIELD(o, u32 *, 0x54) & 0x08000000)) {
            M2C_FIELD(o, u32 *, 0x54) |= 0x08000000;
            M2C_FIELD(o, s32 *, 0x24) = r;
        }
        NW7E4(d, ok1a, ok2a, ok3a, okAa, okBa, s24a, s20a, ta, sga, ua, uga, r24a, r20a, t2a, u2a, g2a, w2a, h2a)
        fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
        lo = (u16)(M2C_FIELD(o, s32 *, 0x18) - 0x2000);
        hiA = (u16)(M2C_FIELD(o, s32 *, 0x18) + 0x2000); hiA = (s32)(u32)hiA;
        cur.value = M2C_FIELD(o, s32 *, 0x20);
        M2C_FIELD(o, s32 *, 0x50) = d;
        if ((cur.value >= lo && cur.value <= lo + 0x4000) || (cur.value >= hiA - 0x4000 && cur.value <= hiA)) {
            if (!(M2C_FIELD(o, u32 *, 0x54) & 0x200000)) {
                M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x40A00000) & ~0x100000;
            }
            M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x80000) & ~0x10000000;
        } else {
            loB = (u16)(lo+0x8000); loB = (s32)(u32)loB;
            fB = M2C_FIELD(o, u32 *, 0x54); fB = (u32)(s32)fB;
            M2C_FIELD(o, u32 *, 0x54) = fB & ~0x80000;
            hiB = (u16)(hiA+0x8000);
            curB = M2C_FIELD(o, s32 *, 0x20); curB = (s32)(u32)curB;
            if ((curB >= loB && curB <= loB + 0x4000) || (curB >= hiB - 0x4000 && curB <= hiB)) {
                if (!(M2C_FIELD(o, u32 *, 0x54) & 0x100000)) {
                    M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x40500000) & ~0x200000;
                }
                M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x40000) & ~0x10000000;
            } else {
                M2C_FIELD(o, u32 *, 0x54) = ((M2C_FIELD(o, u32 *, 0x54) & ~0x40000) | 0x10000000) & 0xBF0FFFFF;
                return;
            }
        }
        f = M2C_FIELD(o, u32 *, 0x54);
        if ((f & 0x800000) && (f & 0x400000)) {
            M2C_FIELD(o, u32 *, 0x54) = (f | 0x20000000) & ~0xC00000;
        } else {
            M2C_FIELD(o, u32 *, 0x54) &= ~0x20000000;
        }
        return;
    }
    if (fn_8039DF18(x) < 0.400000006f && fn_8039DF18(y) < 0.400000006f) {
        s32 n = ++M2C_FIELD(o, s32 *, 0x58);
        if (arg2 == 1) {
            if (n > 0) {
                M2C_FIELD(o, u32 *, 0x54) &= 0x8FFFFFFF;
            }
        } else if (n >= 20) {
            if (!(M2C_FIELD(o, u32 *, 0x54) & 0x20000000)) {
                M2C_FIELD(o, u32 *, 0x54) &= 0x8FFFFFFF;
            }
        }
        return;
    }
    {
        u16 r;
        M2C_FIELD(o, s32 *, 0x58) = 0;
        M2C_FIELD(o, s32 *, 0x24) = M2C_FIELD(o, s32 *, 0x20);
        r = fn_8039E0C4(y, x);
        M2C_FIELD(o, s32 *, 0x20) = r;
        if (!(M2C_FIELD(o, u32 *, 0x54) & 0x08000000)) {
            M2C_FIELD(o, u32 *, 0x54) |= 0x08000000;
            M2C_FIELD(o, s32 *, 0x24) = r;
        }
    }
    f = M2C_FIELD(o, u32 *, 0x54);
    if (!(f & 0x40000000)) {
        if (f & 0x04000000) {
            M2C_FIELD(o, u32 *, 0x54) = f | 0x40000000;
            M2C_FIELD(o, s32 *, 0x28) = 0;
            M2C_FIELD(o, s32 *, 0x18) = M2C_FIELD(o, s32 *, 0x20);
        } else {
            s32 a18 = M2C_FIELD(o, s32 *, 0x18);
            u16 lo = a18 - 0x1000;
            u16 hi = a18 + 0x1000;
            s32 a18b;
            s32 curC;
            curC = M2C_FIELD(o, s32 *, 0x20);
            if (curC >= lo && curC <= lo + 0x2000) {
                M2C_FIELD(o, u32 *, 0x54) = (f | 0x40000000) & ~0x10000000;
                M2C_FIELD(o, s32 *, 0x28) = 0;
            }
            cur.value = M2C_FIELD(o, s32 *, 0x20);
            if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                new_var = M2C_FIELD(o, u32 *, 0x54) | 0x40000000;
                M2C_FIELD(o, s32 *, 0x28) = 0;
                M2C_FIELD(o, u32 *, 0x54) = new_var & ~0x10000000;
            }
            f = M2C_FIELD(o, u32 *, 0x54);
            if (f & 0x01000000) {
                a18b = M2C_FIELD(o, s32 *, 0x18);
                lo = a18b - 0x1000;
                hi = a18b + 0x1000;
                cur.value = M2C_FIELD(o, s32 *, 0x20);
                if (cur.value >= lo && cur.value <= lo + 0x2000) {
                    M2C_FIELD(o, u32 *, 0x54) = (f | 0x40000000) & ~0x10000000;
                    M2C_FIELD(o, s32 *, 0x28) = 0;
                }
                cur.value = M2C_FIELD(o, s32 *, 0x20);
                if (cur.value >= hi - 0x2000 && cur.value <= hi) {
                    M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x40000000) & ~0x10000000;
                    M2C_FIELD(o, s32 *, 0x28) = 0;
                }
            }
        }
    }
    ok = 1;
    NW7E4(d2, ok1b, ok2b, ok3b, okAb, okBb, s24b, s20b, tb, sgb, ub, ugb, r24b, r20b, t2b, u2b, g2b, w2b, h2b)
    fn_8037EDD0((u8 *)o + 0x2C, (u8 *)o + 0x30, 0x24);
    f = M2C_FIELD(o, u32 *, 0x54);
    M2C_FIELD(o, s32 *, 0x50) = d2;
    if (f & 0x40000000) {
        s32 prev;
        s32 e;
        u32 sign=f & 0x80000000;
        ok = 1;
        if ((sign && d2 < 0) || (!sign && d2 > 0)) {
            ok = 0;
        }
        if (d2 == 0 && (f & 0x10000000)) {
            ok = 0;
        }
        prev = M2C_FIELD(o, s32 *, 0x28);
        e = M2C_FIELD(o, s32 *, 0x20) - M2C_FIELD(o, s32 *, 0x18);
        while (prev - e > 0x8000) {
            e += 0x10000;
        }
        while (prev - e < -0x8000) {
            e -= 0x10000;
        }
        if (!(f & 0x04000000)) {
            s32 range;
            M2C_FIELD(o, s32 *, 0x28) = e;
            if (M2C_FIELD(o, u32 *, 0x54) & 0x80000000) {
                if (e < -0x1000) {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x40000000;
                } else if (e < 0) {
                    M2C_FIELD(o, s32 *, 0x28) = 0;
                }
                if (M2C_FIELD(o, s32 *, 0x28) >= M2C_FIELD(o, s32 *, 0x1C) - M2C_FIELD(o, s32 *, 0x18) + 0x4000) {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x40000000;
                }
                range = M2C_FIELD(o, s32 *, 0x1C) - M2C_FIELD(o, s32 *, 0x18);
                if (M2C_FIELD(o, s32 *, 0x28) >= range) {
                    M2C_FIELD(o, s32 *, 0x28) = range;
                }
            } else {
                if (e > 0x1000) {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x40000000;
                } else if (e > 0) {
                    M2C_FIELD(o, s32 *, 0x28) = 0;
                }
                if (M2C_FIELD(o, s32 *, 0x28) <= M2C_FIELD(o, s32 *, 0x1C) - M2C_FIELD(o, s32 *, 0x18) - 0x4000) {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x40000000;
                }
                range = M2C_FIELD(o, s32 *, 0x1C) - M2C_FIELD(o, s32 *, 0x18);
                if (M2C_FIELD(o, s32 *, 0x28) <= range) {
                    M2C_FIELD(o, s32 *, 0x28) = range;
                }
            }
            range = M2C_FIELD(o, s32 *, 0x1C) - M2C_FIELD(o, s32 *, 0x18);
            if (range >= 0) {
                if (M2C_FIELD(o, s32 *, 0x28) >= range && M2C_FIELD(o, s32 *, 0x28) <= range + 0x2000) {
                    M2C_FIELD(o, u32 *, 0x54) |= 0x20000000;
                } else {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x20000000;
                }
            } else {
                if (M2C_FIELD(o, s32 *, 0x28) <= range && M2C_FIELD(o, s32 *, 0x28) >= range - 0x2000) {
                    M2C_FIELD(o, u32 *, 0x54) |= 0x20000000;
                } else {
                    M2C_FIELD(o, u32 *, 0x54) &= ~0x20000000;
                }
            }
        } else {
            s32 a = (s32)fn_8039DF18((f32)prev) / 0x10000;
            if ((s32)fn_8039DF18((f32)e) / 0x10000 > a) {
                M2C_FIELD(o, u32 *, 0x54) |= 0x20000000;
            } else {
                M2C_FIELD(o, u32 *, 0x54) &= ~0x20000000;
            }
            M2C_FIELD(o, s32 *, 0x28) = e;
        }
    }
    f = M2C_FIELD(o, u32 *, 0x54);
    if (!(f & 0x40000000) || (!(f & 0x20000000) && ok == 0)) {
        M2C_FIELD(o, u32 *, 0x54) = (M2C_FIELD(o, u32 *, 0x54) | 0x10000000) & 0x9FFFFFFF;
    } else {
        M2C_FIELD(o, u32 *, 0x54) &= ~0x10000000;
    }
}

#pragma opt_propagation reset
#pragma pop

void fn_801DE120(void *arg0, s32 *arg1, s32 *arg2, f32 x) {
    s32 fn_803A0C8C(s32, s32, f32);
    f32 t;

    if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < 0.0f) {
        x = 0.0f;
    }
    if (x < 0.5f) {
        t = x / 0.5f;
        *arg1 = fn_803A0C8C(0xFFE8984B, 0xFFF6D8C1, t);
        *arg2 = fn_803A0C8C(0xFFB23817, 0xFFD7551D, t);
    } else {
        t = (x - 0.5f) / 0.5f;
        *arg1 = fn_803A0C8C(0xFFBFA4E1, 0xFFCEB9E8, t);
        *arg2 = fn_803A0C8C(0xFF2F137F, 0xFF431B9D, t);
    }
}

void fn_801DE210(s32 arg0, s32 arg1) {
    void fn_801DE220(void *, s32);
    fn_801DE220((void *)arg1, arg0);
}

#pragma global_optimizer off
#pragma opt_common_subs off
void fn_801DE220(void *arg0, s32 arg1) {
    void fn_801DEAE8(void *);
    void fn_801DE7F4(void *, s32, s32, s32, f32);
    M2C_UNK fn_800B7588(s32, s32, f32, f32, f32, f32, f32, f32);
    void fn_800B75A8(s32, s32, s32, s32, s32, s32, f32);
    s32 fn_803A0C8C(s32, s32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_80096C94(s32);
    
    extern u8 lbl_8043B210[];
                
                                                
    u8 buf[0x20];
    u8 alpha;
    u8 *p;
    s32 i;
    const u8 *ent;
    s32 sum;
 s32 j;
    s32 color;
 s32 drawColor;
    void *obj;
    f32 t;
    f32 dt;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x1000) {
        fn_801DEAE8(arg0);
    }
    for (i = 0, p = arg0; i < 2; i++, p += 0x6C) {
        if (i == 0) {
            fn_800B7588((s32)buf, 0x400, 243.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        } else {
            fn_800B7588((s32)buf, 0x400, 468.5f, 391.5f, 46.5f, 46.5f, 35.5f, 35.5f);
        }
        fn_800B75A8((s32)buf, 0, 0x10000, 0xFF09141B, 0xFF09141B, 1, -0.5f);
        if (!(M2C_FIELD(arg0, u32 *, 4) & 0x100) || (M2C_FIELD(p, u32 *, 0x124) & 0x20000)) continue;
        ent = ((const u8 *)lbl_803C5368) + (M2C_FIELD(p, s32 *, 0xE4) << 5);
        dt = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(p, f32 *, 0x134) = M2C_FIELD(p, f32 *, 0x134) + dt;
        if (M2C_FIELD(p, f32 *, 0x134) > 60.0f) {
            M2C_FIELD(p, f32 *, 0x134) = M2C_FIELD(p, f32 *, 0x134) - 60.0f;
        }
        if (M2C_FIELD(ent, u32 *, 0x1C) & 0x10000) {
            fn_801DE7F4(arg0, (s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x18), M2C_FIELD(p, f32 *, 0x134));
        } else if (M2C_FIELD(ent, u32 *, 0x1C) & 0x01000000) {
            t = M2C_FIELD(p, f32 *, 0x134);
            if (t > 30.0f) {
                t -= 30.0f;
            }
            t = fn_8039DF18(t / 15.0f - 1.0f);
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, t);
            fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x14) + M2C_FIELD(ent, s32 *, 0x18), drawColor, drawColor, 1, -0.300000012f);
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, 1.0f - t);
            fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14) + 0x8000, M2C_FIELD(ent, s32 *, 0x14) + 0x8000 + M2C_FIELD(ent, s32 *, 0x18), drawColor, drawColor, 1, -0.300000012f);
        } else {
            drawColor = fn_803A0C8C(0xFF8F4730, 0xFFFFA06C, fn_8039DF18(M2C_FIELD(p, f32 *, 0x134) / 30.0f - 1.0f));
            fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x14) + M2C_FIELD(ent, s32 *, 0x18), drawColor, drawColor, 1, -0.300000012f);
        }
        sum=0;
 for(j=0;j<10;j++) sum+=M2C_FIELD(p,s32*,0xFC+j*4);
        if (M2C_FIELD(p, s32 *, 0x12C) == 1) {
            if (M2C_FIELD(p, u32 *, 0x124) & 0x01000000) {
                if (M2C_FIELD(p, u32 *, 0x124) & 0x80000) {
                    fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x14) + M2C_FIELD(ent, s32 *, 0x18), 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
                if (M2C_FIELD(p, u32 *, 0x124) & 0x40000) {
                    fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14) + 0x8000, M2C_FIELD(ent, s32 *, 0x14) + 0x8000 + M2C_FIELD(ent, s32 *, 0x18), 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            } else if (!(M2C_FIELD(p, u32 *, 0x124) & 0x04000000)) {
                if (M2C_FIELD(p, f32 *, 0x130) > 0.0f) {
                    drawColor = fn_803A0C8C(0xFFEBF6DF, 0xFF09141B, (10.0f - M2C_FIELD(p, f32 *, 0x130)) / 10.0f);
                    fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x14) + M2C_FIELD(ent, s32 *, 0x18), drawColor, drawColor, 1, -0.200000003f);
                } else {
                    fn_800B75A8((s32)buf, M2C_FIELD(p, s32 *, 0xE8), M2C_FIELD(p, s32 *, 0xE8) + M2C_FIELD(p, s32 *, 0xF8), 0xFF9F7F3E, 0xFF9F7F3E, 1, -0.200000003f);
                }
            }
            if (!(M2C_FIELD(p, u32 *, 0x124) & 0x01000000)) {
                fn_800B75A8((s32)buf, M2C_FIELD(p, s32 *, 0xF0) - sum, M2C_FIELD(p, s32 *, 0xF0), 0xEBF6DF, 0xFFEBF6DF, 1, -0.100000001f);
            }
        }
        if (M2C_FIELD(p, s32 *, 0x12C) == 3) {
            if (M2C_FIELD(p, f32 *, 0x130) > 0.0f) {
                color = fn_803A0C8C(0xFFEBF6DF, 0xFF09141B, (10.0f - M2C_FIELD(p, f32 *, 0x130)) / 10.0f);
                alpha = (u8)(s32)(255.0f * ((10.0f - M2C_FIELD(p, f32 *, 0x130)) / 10.0f));
                obj = (void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 **, 0x38), s32 *, M2C_FIELD(p, s32 *, 0xD4) * 4));
                M2C_FIELD(obj, u32 *, 0x74) &= 0xFFFFFF;
 M2C_FIELD(obj, u32 *, 0x74) |= (alpha << 24);
                M2C_FIELD(obj, u32 *, 0x78) = (M2C_FIELD(obj, u32 *, 0x78) & 0xFFFFFF) | (alpha << 24);
                M2C_FIELD(obj, u32 *, 0x7C) = (M2C_FIELD(obj, u32 *, 0x7C) & 0xFFFFFF) | (alpha << 24);
                M2C_FIELD(obj, u32 *, 0x80) = (M2C_FIELD(obj, u32 *, 0x80) & 0xFFFFFF) | (alpha << 24);
            } else {
                color = 0xFF000000;
                obj = (void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 **, 0x38), s32 *, M2C_FIELD(p, s32 *, 0xD4) * 4));
                M2C_FIELD(obj, u32 *, 0x74) &= 0xFFFFFF;
                M2C_FIELD(obj, u32 *, 0x78) &= 0xFFFFFF;
                M2C_FIELD(obj, u32 *, 0x7C) &= 0xFFFFFF;
                M2C_FIELD(obj, u32 *, 0x80) &= 0xFFFFFF;
            }
            fn_800B75A8((s32)buf, M2C_FIELD(ent, s32 *, 0x14), M2C_FIELD(ent, s32 *, 0x14) + M2C_FIELD(ent, s32 *, 0x18), color, color, 1, -0.200000003f);
        }
        if (M2C_FIELD(p, s32 *, 0x12C) == 2 && M2C_FIELD(p, s32 *, 0x128) == 0) {
            fn_800B75A8((s32)buf, M2C_FIELD(p, s32 *, 0xF0) - sum, M2C_FIELD(p, s32 *, 0xF0), 0x487CF2, 0xFF6FBFFF, 1, -0.100000001f);
        }
    }
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma push
#pragma function_align 4
void fn_801DE7F4(void *arg0,s32 arg1,s32 arg2,s32 arg3,f32 phase) {
s32 fn_803A0C8C(s32,s32,f32);
void fn_800B75A8(s32,s32,s32,s32,s32,s32,f32);

s32 positions[32],colors[32];
s32 negative=0;
s32 n;

s32 alternate,t,i;
f32 pos,blend;
if((f32)arg3<0.0f){arg3=-arg3;negative=1;}
alternate=1;
t=(s32)((16384.0f*phase)/60.0f);
if(t>=0x3800){alternate=0;t-=0x3800;}
positions[0]=0;
pos=(f32)t;n=1;
while(pos<(f32)arg3) {
positions[n]=(s32)pos;
if(alternate){pos+=2048.0f;colors[n]=-0x5f94;}
else{colors[n]=0xff8f4730;pos+=14336.0f;}
alternate=!alternate;n++;
}
positions[n]=arg3;
t=(s32)((16384.0f*phase)/60.0f);
if(t<0x3800)blend=1.0f-(f32)t/14336.0f;
else blend=(f32)(t-0x3800)/2048.0f;
colors[0]=fn_803A0C8C(0xff8f4730,-0x5f94,blend);
t-=arg3;
while(t<0)t+=0x4000;
while(t>=0x4000)t-=0x4000;
if(t<0x3800)blend=1.0f-(f32)t/14336.0f;
else blend=(f32)(t-0x3800)/2048.0f;
colors[n]=fn_803A0C8C(0xff8f4730,-0x5f94,blend);
if(!negative){for(i=0;i<n;i++)fn_800B75A8(arg1,arg2+positions[i],arg2+positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
else{for(i=0;i<n;i++)fn_800B75A8(arg1,arg2-positions[i],arg2-positions[i+1],colors[i],colors[i+1],1,-0.300000012f);}
}
#pragma dont_inline on
void fn_801DEAE8(void *arg0) {
M2C_UNK fn_8036E2B0(void);
M2C_UNK fn_8036E3A4(void);
s32 fn_8036E4CC(s32,u32);
void fn_8036E734(void*,s32,s32);
s32 fn_803A0C8C(s32,s32,f32);
void fn_801DE120(void*,s32*,s32*,f32);

s32 c1, c2;
ColorVertex v[9];
f32 t;
s32 color;
f32 goal, rate, delta, cur;
rate = 0.300000012f;
goal = M2C_FIELD(arg0,f32*,0xb4);
cur = M2C_FIELD(arg0,f32*,0xb8);
delta=goal-cur;
t=rate*delta+cur;
M2C_FIELD(arg0,f32*,0xb8) = t;
if (t > 1.0f) t = 1.0f;
if (t < 0.0f) t = 0.0f;
fn_8036E2B0();
fn_8036E4CC(4,1);
v[0].x=v[2].x=v[4].x=322.0f;
v[1].x=v[3].x=v[6].x=357.5f;
v[5].x=v[7].x=v[8].x=393.0f;
v[0].y=v[7].y=436.0f - 78.0f * t;
v[1].y=v[3].y=v[6].y=(436.0f - 78.0f * t) - 8.0f;
v[2].y=v[4].y=v[5].y=v[8].y=436.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=v[6].z=v[7].z=v[8].z=0.0f;
fn_801DE120(arg0,&c1,&c2,t);
rate=M2C_FIELD(arg0,f32*,0xbc);
v[0].color=v[1].color=v[3].color=v[6].color=v[7].color=fn_803A0C8C(c1,0xFFDAF8FF,rate);
v[2].color=v[4].color=v[5].color=v[8].color=fn_803A0C8C(c2,0xFF65BCE5,M2C_FIELD(arg0,f32*,0xbc));
fn_8036E734(v,9,3);
v[0].x=v[1].x=322.0f;
v[2].x=v[3].x=357.5f;
v[4].x=v[5].x=393.0f;
v[2].y=350.0f;
v[0].y=v[4].y=358.0f;
v[1].y=v[5].y=436.0f - 78.0f * t;
v[3].y=(436.0f - 78.0f * t) - 8.0f;
v[0].z=v[1].z=v[2].z=v[3].z=v[4].z=v[5].z=0.0f;
v[1].color=v[3].color=v[5].color=v[0].color=v[2].color=v[4].color=0xFF00002A;
fn_8036E734(v,6,6);
v[0].y = v[1].y - 2.0f;
v[2].y = v[3].y - 2.0f;
v[4].y = v[5].y - 2.0f;
color = 0xFF5B5BCC;
if (M2C_FIELD(arg0,s32*,0x4) & 0x400) color = 0xFF1919E0;
v[0].color=v[1].color=v[2].color=v[3].color=v[4].color=v[5].color=color;
fn_8036E734(v,6,6);
fn_8036E3A4();
}
#pragma dont_inline reset


#pragma pop
/* ---- the file's static initialiser (was auto/text_801DED7C.c) ---- */

typedef struct Vec3 {
    u32 x, y, z;
} Vec3;
typedef struct Entry801DED7C {
    u32 unk0[2];
    Vec3 pos;
} Entry801DED7C;

extern const Vec3 lbl_803C9750;


static inline u32 swap32(u32 value) {
    return __lwbrx(&value, 0);
}

#pragma use_lmw_stmw on
void fn_801DED7C(void) {
    *(u32 *) (((u8 *)lbl_80408070) + 0x9C) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0xB8) = swap32('SLPR');
    *(u32 *) (((u8 *)lbl_80408070) + 0xD4) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0xF0) = swap32('SLPR');
    *(u32 *) (((u8 *)lbl_80408070) + 0x160) = swap32('SLPL');
    *(u32 *) (((u8 *)lbl_80408070) + 0x17C) = swap32('SLPR');
    ((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[0].pos = (*(Vec3 *)((u8 *)lbl_804083C8));
    ((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[1].pos = (*(Vec3 *)((u8 *)lbl_804083D4));
    ((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[2].pos = (*(Vec3 *)((u8 *)lbl_804083E0));
    ((Entry801DED7C *)((M2C_UNK *)lbl_80408288))[3].pos = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B315C)(void) = fn_801DED7C;
#pragma force_active reset
