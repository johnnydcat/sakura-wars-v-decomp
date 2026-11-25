/* Functions from 0x800E3D24 to 0x800E57D4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cls/SysTaskBase.h"
#include "cpp/GnkTask.hpp"
typedef struct StrPool_803BAA1C { char s0[9]; char s9[12]; char s15[14]; char s23[6]; char s29[15]; char s38[12]; } StrPool_803BAA1C;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* structs of this unit (struct conversion, hgen) */
/* Obj803F72C0_fC0: object behind LdCatalog_Phase2Pre:file (inferred from its accesses, s51) */
#define Obj803F72C0_fC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 *f48; \
    s32 f4C;
typedef struct Obj803F72C0_fC0 { Obj803F72C0_fC0_MEMBERS } Obj803F72C0_fC0;
/* T_LdCatalog_CmdExecute_arg0: object behind LdCatalog_CmdExecute:arg0 (inferred from its accesses, s51) */
#define T_LdCatalog_CmdExecute_arg0_MEMBERS \
    u8 p0[0x58]; \
    u32 f58; \
    u8 p5C[0x1C0]; \
    struct Obj803F72C0_f21C *f21C;
typedef struct T_LdCatalog_CmdExecute_arg0 { T_LdCatalog_CmdExecute_arg0_MEMBERS } T_LdCatalog_CmdExecute_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F72C0_f21C Obj803F72C0_f21C;
typedef struct T_LdCatalog_Phase2Pre_map T_LdCatalog_Phase2Pre_map;
typedef struct T_LdCatalog_Phase2Pre_atlas T_LdCatalog_Phase2Pre_atlas;
typedef struct T_LdCatalog_CmdExecute_value T_LdCatalog_CmdExecute_value;
#define Obj803F72C0_f21C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct Obj803F72C0_f21C { Obj803F72C0_f21C_MEMBERS };
#define T_LdCatalog_Phase2Pre_map_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_LdCatalog_Phase2Pre_map { T_LdCatalog_Phase2Pre_map_MEMBERS };
#define T_LdCatalog_Phase2Pre_atlas_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_LdCatalog_Phase2Pre_atlas { T_LdCatalog_Phase2Pre_atlas_MEMBERS };
#define T_LdCatalog_CmdExecute_value_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_LdCatalog_CmdExecute_value { T_LdCatalog_CmdExecute_value_MEMBERS };
extern const s32 lbl_803BA9F8[2][3]; /* the catalog id tables (f21C): normal, then arg9 != 0 */
extern const s32 lbl_803BAA10[];
extern const StrPool_803BAA1C lbl_803BAA1C;
extern void *LdCatalog_vtbl[];

static inline void MenuClearFlags63AC(LdCatalog *p,u32 mask) { p->f4&=~mask; }

void IzFree(void *, s32);

static inline u32 Swap32_B071C(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

extern s32 lbl_8044AE00[4];

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDeleteArray(s32);
void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

static inline void MotionCall03(VMotion *p, s32 a, s32 b) { p->v03(a,b); } 
static inline void MotionCall06(VMotion *p, s32 a) { p->v06(a); } 

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif


M2C_UNK GnkTagErrorf(s32, void *, ...);
M2C_UNK MrsUnit_dtor(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);
M2C_UNK GnkMainHeapFree(s32, s32);

void *GnuTextBuf_dtor(void *, s32);

M2C_UNK __destroy_arr(void *, void *, s32, s32);


extern Obj803ED438_Ptmf SysOption_State1_pmf;

s32 LdCatalog_IsItemLocked(LdCatalog *arg0, s32 arg1, s32 arg2);

typedef struct Obj803F72C0_f98 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VMotion *f120;
} Obj803F72C0_f98;
static inline void call_8001B480(LdCatalog *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj803F72C0_f98 *self = arg0->f98;
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 temp_r3 = (s32)self->f120;

    if (temp_r3 != 0) {
        AbkPlayer_SetCurrentMomlistId(temp_r3, arg1, arg2, arg3);
    }
}

M2C_UNK IzMemCopy(s32,s32,s32);

M2C_UNK IzString_Format(void *, ...);

void * GnuChunk_Find(u32 *arg0, u32 arg1);

void * GnuChunk_FindNth(u32 *arg0, u32 arg1, s32 arg2, s32 arg3);

void OSSleepTicks(u64);
s32 HyTexture_IsReady(void *);

void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuEffectFile_ctor(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);

void * GnuEffectFile_CreateParts(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnuEnvChange_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GnuEnvChange_dtor(void *arg0, s32 arg1);

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK HyEnv_GetMatrix(void *);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

void GnuTextBuf_Clear(void *arg0);

M2C_UNK GnuTextBuf_Draw(void *arg0);

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

extern const char lbl_803B9A80[];

void * SysCaution_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *LdCatalog_ctor(LdCatalog *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    s32 GnkNewArray(s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    void LdCatalog_TextBufCtor(void *);
    void *GnkTask_New(s32);

    typedef struct { s32 a, b, c; } T3;
    s32 count;
    s32 size;
    s32 off2;
    s32 zero;
    s32 off;
    s32 i;
    Obj803F72C0_fC0 *p;

    LdViewerBase_ctor((void *)arg0, (long)arg1);
    arg0->f10 = LdCatalog_vtbl;
    __construct_array(arg0->fCC, LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 2);
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0.0f;
    if (arg9 != 0) {
        arg0->f4 |= 0x1000;
        arg0->f21C = (s32 *)lbl_803BA9F8[1];
    } else {
        arg0->f21C = (s32 *)lbl_803BA9F8[0];
    }
    if (arg5 > 0) {
        size = arg5 * 0x10;
        arg0->fA8 = arg5;
        p = (Obj803F72C0_fC0 *)GnkNewArray(size);
        arg0->fAC = p;
        IzMemCopy((s32) p, (s32) arg4, size);
    } else {
        arg0->fA8 = 1;
        p = (Obj803F72C0_fC0 *)GnkNewArray(0x10);
        arg0->fAC = p;
        arg0->fAC_p->f0 = -1;
        arg0->fAC_p->f4 = -1;
        arg0->fAC_p->f8 = 3;
    }
    if (arg11 > 0) {
        size = arg11 * 4;
        arg0->fB0 = arg11;
        p = (Obj803F72C0_fC0 *)GnkNewArray(size);
        arg0->fB4 = (s32)p;
        IzMemCopy((s32) p, arg10, size);
    } else {
        arg0->fB4 = 0;
        arg0->fB0 = 0;
    }
    count = (arg0->fA8 + 8) / 9;
    arg0->fB8 = count;
    arg0->fBC = (s32 *) GnkNewArray(count * 0x24);
    i = 0;
    off = 0;
    zero = 0;
    while (i < arg0->fB8) {
        ((T3 *)((u8 *)arg0->fBC + off))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off))->c = zero;
        off2 = off + 0xC;
        ((T3 *)((u8 *)arg0->fBC + off2))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->c = zero;
        off2 = off + 0x18;
        ((T3 *)((u8 *)arg0->fBC + off2))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->c = zero;
        i++;
        off += 0x24;
    }
    p = (Obj803F72C0_fC0 *)GnkTask_New(0x168);
    if ((s32) p != 0) {
        p = (Obj803F72C0_fC0 *)GnuFile_ctor(p, (s32) arg0, (s32) arg2, arg3, 0, 0, 0);
    }
    arg0->fC0 = p;
    arg0->fC4 = 0;
    arg0->fC8 = 0;
    arg0->f20C = *arg0->f21C;
    arg0->f210 = arg6;
    arg0->f214 = arg7;
    arg0->f218 = arg8;
    arg0->f220 = 0;
    return arg0;
}
#pragma global_optimizer reset
void LdCatalog_TextBufCtor(void *arg0);

void LdCatalog_TextBufCtor(void *arg0) {
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);

    GnuTextBuf_ctor(arg0, 1, 1);
}

void *LdCatalog_dtor(LdCatalog *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void LdCatalog_Release(LdCatalog *);

    if (arg0 != NULL) {
        arg0->f10 = LdCatalog_vtbl;
        LdCatalog_Release(arg0);
        __destroy_arr(arg0->fCC, GnuTextBuf_dtor, 0xA0, 2);
        if (arg0 != NULL) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdCatalog_Release(LdCatalog *arg0) {
    GnkTaskV *p;
    s32 i, j;
    if (arg0->f98) {
        SWV_VDELETE(((GnkTaskV *)arg0->f98));
        arg0->f98 = 0;
    }
    p = ((GnkTaskV *)arg0->f94);
    if (p) { p->m800074F8(); arg0->f94 = 0; }
    p = ((GnkTaskV *)arg0->fC0);
    if (p) { p->m800074F8(); arg0->fC0 = 0; }
    if (arg0->fBC) {
        for (i = 0; i < arg0->fB8; i++) {
            for (j = 0; j < 9; j++) {
                p = ((GnkTaskV *(*)[9])arg0->fBC)[i][j];
                if (p) {
                    p->m803ABC68();
                    ((GnkTaskV *(*)[9])arg0->fBC)[i][j] = 0;
                }
            }
        }
        if (arg0->fBC) {
            GnkDeleteArray(((s32)arg0->fBC));
            arg0->fBC = 0;
        }
        arg0->fB8 = 0;
    }
    if (arg0->fAC) {
        GnkDeleteArray(((s32)arg0->fAC));
        arg0->fAC = 0;
    }
    if (arg0->fB4) {
        GnkDeleteArray(arg0->fB4);
        arg0->fB4 = 0;
    }
    if (arg0->fC4) {
        GnkMainHeapFree(arg0->fC4, 0);
        arg0->fC4 = 0;
    }
    if (arg0->fC8) {
        GnkMainHeapFree(arg0->fC8, 0);
        arg0->fC8 = 0;
    }
    p = ((GnkTaskV *)arg0->f220);
    if (p) { p->m800074F8(); arg0->f220 = 0; }
}

void LdCatalog_Phase2Pre(LdCatalog *arg0)
{
  s32 GnkMainHeapAlloc(s32, s32);
  void *GnkNew(s32);
  s32 *new_var;
  void *HyTexture_ctor(void *, s32, s32);
  void LdCatalog_Release(LdCatalog *);

  u32 hi;
  s32 off;
  s32 row;
  u8 *chunks;
  s32 i;
  T_LdCatalog_Phase2Pre_atlas *atlas;
  s32 col;
  Obj803F72C0_fC0 *file;
  void *p;
  u32 flags;
  u32 raw;
  s32 id;
  s32 type;
  s32 slot;
  s32 size;
  if ((arg0->f4) & 0x8000)
  {
    return;
  }
  file = arg0->fC0;
  flags = file->f4;
  if (flags & 0x80000000)
  {
    return;
  }
  if ((flags & 0x40000000) || (!(flags & 0x20000000)))
  {
    GnkTagErrorf((s32) arg0, (void *) lbl_803BAA1C.s0);
    goto error;
  }
  new_var = &slot;
  {
    void *data;
    void *rs;
    T_LdCatalog_Phase2Pre_map *map;
    hi = 0x41420000;
    data = ((void *(*)(u32 *, u32, s32)) GnuChunk_Find)(file->f48, hi + 0x4441, file->f4C);
    file = arg0->fC0;
    rs = ((void *(*)(u32 *, u32, s32)) GnuChunk_Find)(file->f48, hi + 0x5253, file->f4C);
    file = arg0->fC0;
    map = (T_LdCatalog_Phase2Pre_map *)((void *(*)(u32 *, u32, s32)) GnuChunk_Find)(file->f48, 0x4c54484d, file->f4C);
    file = arg0->fC0;
    atlas = (T_LdCatalog_Phase2Pre_atlas *)((void *(*)(u32 *, u32, s32)) GnuChunk_Find)(file->f48, 0x47545041, file->f4C);
    if (((!data) || (!rs)) || (!map))
    {
      GnkTagErrorf((s32) arg0, (void *) (lbl_803BAA1C.s9));
      goto error;
    }
    p = GnkTask_New(0x164);
    if (p)
    {
      p = GnuEffectFile_ctor(p, (s32) arg0, (u32 *) data, (u32 *) rs);
    }
    arg0->f94 = p;
    chunks = ((u8 *) map) + Swap32_B071C(map->f8);
  }
  for (col = 0, i = 0, off = 0, row = 0; i < (arg0->fA8); off += 16, i++)
  {
    Obj803F72C0_fAC *entry = (Obj803F72C0_fAC *)((u8 *)arg0->fAC + off);
    id = -1;
    type = entry->f8;
    switch (type)
    {
      case 0:
      {
        s32 base = arg0->f210;
        if (base >= 0)
        {
          id = base + (entry->f0);
        }
        break;
      }

      case 1:
      {
        s32 base = arg0->f214;
        if (base >= 0)
        {
          id = base + (entry->f0);
        }
        break;
      }

      case 2:
      {
        s32 base = arg0->f218;
        if (base >= 0)
        {
          id = base;
        }
        break;
      }

    }

    if (id >= 0)
    {
      {
        void *tex;
        tex = GnuChunk_FindNth((u32 *) chunks, 0x48544558, id, 0);
        p = GnkNew(0x48);
        if (p)
        {
          p = HyTexture_ctor(p, (s32) tex, 0);
        }
      }
      slot = (col << 2) + row;
      *(void **)((u8 *)arg0->fBC + slot) = p;
      while (!HyTexture_IsReady(*((void **) ((*new_var) + (((u32)arg0->fBC))))))
      {
        OSSleepTicks((u64) (((*((u32 *) 0x800000f8)) / 4) / 1000000));
      }

    }
    col++;
    if (col >= 9)
    {
      row += 36;
      col -= 9;
    }
  }

  if (atlas)
  {
    size = Swap32_B071C(atlas->f4) + Swap32_B071C(atlas->f8);
    p = (void *) GnkMainHeapAlloc(size, 0);
    arg0->fC8 = (s32)p;
    if (p == 0U)
    {
      GnkTagErrorf((s32) arg0, (void *) (lbl_803BAA1C.s15));
      goto error;
    }
    IzMemCopy((s32) p, (s32) atlas, size);
  }
  file = arg0->fC0;
  if (file)
  {
    ((GnkTaskV *)file)->m800074F8();
    arg0->fC0 = 0;
  }
  arg0->f4 |= 0x8000;
  return;
  error:
  arg0->f4 |= 0x40000000;

  LdCatalog_Release(arg0);
  arg0->f18 |= 0x0ef08000;
}

void LdCatalog_Phase3Pre(LdCatalog *arg0) {
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK GnuTextBuf_Draw(void *);
    M2C_UNK HyEnv_GetMatrix(void *);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity();
#endif
    extern void *gHyCurrentEnv;
    u8 sp8[0x20];

    GnuEnvChange_ctor(sp8, 3, 0x64, 1, 1);
#ifdef TARGET_PC
    IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = the HyEnv_GetMatrix result */
#else
    HyEnv_GetMatrix(gHyCurrentEnv);
    IzMtx_Identity();
#endif
    if (arg0->f4 & 0x4000) {
        GnuTextBuf_Draw(&arg0->fCC[0]);
    }
    if (arg0->f4 & 0x2000) {
        GnuTextBuf_Draw(&arg0->fCC[1]);
    }
    GnuEnvChange_dtor(sp8, -1);
}

typedef struct V_LdCatalog_SetPageThumbnails_arg0__f94 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    s32 f34;
} V_LdCatalog_SetPageThumbnails_arg0__f94;
void LdCatalog_SetPageThumbnails(LdCatalog *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    M2C_UNK AbkData_SetResource(s32, s32, s32, s32, s32, s32);
    s32 LdCatalog_IsItemLocked(LdCatalog *arg0, s32 arg1, s32 arg2);

    s32 res;
    const s32 *table;
    s32 nine, four, column, rowoff;
    s32 i;
    s32 j;
    s32 row;
    s32 id;
    s32 entry;
    s32 index;
    VMotion *obj;
    V_LdCatalog_SetPageThumbnails_arg0__f94 *f94p = (V_LdCatalog_SetPageThumbnails_arg0__f94 *)arg0->f94;

    if (f94p->f4 & 0x20000000) {
        res = f94p->f34;
    } else {
        res = 0;
    }
    for (i = 0, table = lbl_803BAA10, nine = 0, four = 0; i < 3; i++, table++, nine += 9, four += 4) {
        row = arg1 + *table;
        if (row < 0) {
            row = arg0->fB8 - 1;
        }
        if (row >= arg0->fB8) {
            row = 0;
        }
        rowoff = row * 36;
        for (j = 0, column = 0; j < 9; j++, column += 4) {
            id = j + *(s32 *)((u32)four + (u32)arg0->f21C);
            index = j + nine;
            entry = *(s32 *)(((u8 *)arg0->fBC) + rowoff + column);
            if (entry != 0) {
                AbkData_SetResource(res, entry, SWV_FOURCC(0x48544558), index, 0, 0);
                obj = ((arg0->f98)->f120);
                if (obj != NULL) {
                    MotionCall03(obj, id, 1);
                }
                if (LdCatalog_IsItemLocked(arg0, row, j)) {
                    obj = ((arg0->f98)->f120);
                    if (obj != NULL) {
                        AbkPlayer_SetCurrentMomlistId((s32)obj, id, 0, 3);
                    }
                } else {
                    obj = ((arg0->f98)->f120);
                    if (obj != NULL) {
                        AbkPlayer_SetCurrentMomlistId((s32)obj, id, 0, 0);
                    }
                }
            } else {
                obj = ((arg0->f98)->f120);
                if (obj != NULL) {
                    MotionCall06(obj, id);
                }
            }
        }
    }
}

void LdCatalog_SetCaption(LdCatalog *arg0) {
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
    void GnuTextBuf_Clear(void *arg0);
    s32 count;
    s32 v;

    count = arg0->fC8;
    if (count != 0) {
        v = arg0->fAC_p[arg0->fA0 + arg0->f9C * 9].f4;
        if (v >= 0) {
            GnuTextGtpaPrint((s32)&arg0->fCC[0], count, v);
        } else {
            ((void (*)(s32, s32, s32))GnuTextBuf_Clear)((s32)&arg0->fCC[0], count, v);
        }
    }
}

void LdCatalog_SetPageText(LdCatalog *arg0) {
    M2C_UNK IzString_Format(void *, ...);
    M2C_UNK IzString_ToZenkaku(void *);
    void GnuTextBuf_Clear(void *arg0);
    M2C_UNK GnuTextBuf_Print(void *, void *);
    void IzFree(void *, s32);

    extern void *gIzEmptyString;
    MrsUnit_Str *str;
    void *text;
    MrsUnit_Str *obj;
    s32 count;

    if (arg0->fC8 != 0) {
        str = 0;
        IzString_Format(&str, lbl_803BAA1C.s23, arg0->f9C + 1, arg0->fB8);
        IzString_ToZenkaku(&str);
        GnuTextBuf_Clear(&arg0->fCC[1]);
        if (str != NULL) {
            text = &str->fC;
        } else {
            text = gIzEmptyString;
        }
        GnuTextBuf_Print(&arg0->fCC[1], text);
        obj = str;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void LdCatalog_SetPageMarker(LdCatalog *arg0) {
    VMotion *temp_r3;

    if (arg0->fB4 != 0) {
        temp_r3 = (arg0->f98)->f120;
        if (temp_r3 != NULL) {
            temp_r3->v03(0xE, 1);
        }
        call_8001B480(arg0, 0xE, 0, arg0->fB4_p[arg0->f9C]);
    }
}

void LdCatalog_SelectItem(LdCatalog *arg0, s32 arg1, s32 arg2) {
    call_8001B480(arg0, 1, 0, arg2 + 1);
    if (LdCatalog_IsItemLocked(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, arg0->f20C + arg2, 0, 1);
    }
}

void LdCatalog_DeselectItem(LdCatalog *arg0, s32 arg1, s32 arg2) {
    if (LdCatalog_IsItemLocked(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, arg0->f20C + arg2, 0, 2);
    }
}

s32 LdCatalog_IsItemLocked(LdCatalog *arg0, s32 arg1, s32 arg2) {
    if (arg0->f4 & 0x1000) {
        return (arg0->fAC_p[arg2 + (arg1 * 9)].f8 - 2) == 0;
    }
    return 0;
}

void LdCatalog_CmdSetup(LdCatalog *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    if (arg0->f4 & 0x8000) {
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
void LdCatalog_CmdExecute(LdCatalog *arg0) {
    volatile LdCatalog *varg0 = arg0;

void LdCatalog_SetPageMarker(LdCatalog *);void LdCatalog_SetCaption(LdCatalog *);void LdCatalog_SetPageText(LdCatalog *);
Obj803ECB10 *p;
s32 i, busy, old, result0, result1; T_LdCatalog_CmdExecute_value *value;
s32 idx;

void *GnkTask_New(s32);
#ifdef TARGET_PC
s32 MrsPad_IsHold(u64);s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsHold(u64);s32 MrsPad_IsTrigger(s32,s32);
#endif
M2C_UNK GnuWipeManager_StartOut(void*);s32 GnuWipeManager_IsBusy(void*);void GnuWipeManager_SetVisible(void*,s32);
M2C_UNK SysCaution_ReqCmdClose(s32);
void MrsUnit_SetResult(void*,s32*);
    T_LdCatalog_CmdExecute_arg0 *obj = (T_LdCatalog_CmdExecute_arg0 *)arg0;

if(!(varg0->f4&0x8000))return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch(obj->f58){
case 0:
arg0->f9C=arg0->f38/9;
arg0->fA0=arg0->f38%9;
arg0->f20C=*arg0->f21C;
p=(Obj803ECB10 *)(GnuEffectFile_CreateParts(arg0->f94,0,0));arg0->f98=(Obj803F72C0_f98 *)p;
if(!p)break;
p->fE4=3;
arg0->f98->fE8=0;
arg0->f98->fF0|=0x2000;
arg0->f98->fF0|=0x1000;
LdCatalog_SetPageThumbnails(arg0,arg0->f9C);
LdCatalog_SelectItem(arg0,arg0->f9C,arg0->fA0);
if(arg0->fC8){
GnuTextGtpaInitParam((s32)&arg0->fCC[0],arg0->fC8,0);
GnuTextGtpaInitParam((s32)&arg0->fCC[1],arg0->fC8,0);
arg0->fCC[1].f24=442.0f;
arg0->fCC[1].f28=432.0f;
arg0->fCC[1].f2C=60.0f;
arg0->fCC[1].f30=20.0f;
LdCatalog_SetPageMarker(arg0);LdCatalog_SetCaption(arg0);LdCatalog_SetPageText(arg0);
}
arg0->fA4=0.0f;arg0->f58++;break;

case 1:
arg0->fA4+=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
if(!(arg0->fA4<20.0f)){GnuWipeManager_StartOut((void*)GnuWipeManager_Get());arg0->f58++;}break;
case 2:
if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get()))break;
if(arg0->f34<2 || arg0->f3C<0)goto ready;
case 5:
arg0->f58=5;
for(i=0;i<4;i++){value=(T_LdCatalog_CmdExecute_value *)lbl_8044AE00[i];if(value && value->f3C==1 && value->f40==0){busy=1;goto checked;}}
busy=0;
checked: if(busy)break;
if(arg0->f220){((GnkTaskV *)arg0->f220)->m800074F8();arg0->f220=0;}
p=(Obj803ECB10 *)(GnkTask_New(0xC8));
if(p)p=(Obj803ECB10 *)(SysCaution_ctor(p,(s32)arg0,(s32)(lbl_803BAA1C.s29),(s32)(lbl_803BAA1C.s38),0));
arg0->f220=p;
SysCaution_ReqCmdPrint(p,0,arg0->f3C);arg0->f58++;break;
case 6:
if(!SysCaution_GetResult(arg0->f220))break;
SysCaution_ReqCmdClose((s32)arg0->f220);arg0->f58++;break;
case 7:
p=(Obj803ECB10 *)(arg0->f220);if(p->f4&0x80000000)break;
if(p){((GnkTaskV *)p)->m800074F8();arg0->f220=0;}
case 10:case 26:case 31:
ready: arg0->f58=10;arg0->f4|=0x6000;
if(arg0->fA8>9){
if(MrsPad_IsHold(0x80400)){SysRequestAdvSE(6,0,0);goto prevpage;}
if(MrsPad_IsHold(0x40800)){SysRequestAdvSE(6,0,0);goto nextpage;}
}
if(arg0->fA8>1){
if(MrsPad_IsHold(0x10000000)){SysRequestAdvSE(8,0,0);goto up;}
if(MrsPad_IsHold(0x20000000)){SysRequestAdvSE(8,0,0);goto down;}
if(MrsPad_IsHold(0x80000000)){SysRequestAdvSE(8,0,0);goto next;}
if(MrsPad_IsHold(0x40000000)){SysRequestAdvSE(8,0,0);goto prev;}
}
#ifdef TARGET_PC
if(MrsPad_IsTrigger(0x100010ULL)){ /* PC: (r3:r4) = one u64 mask */
#else
if(MrsPad_IsTrigger(0,0x100010)){
#endif
if(arg0->fAC_p[arg0->fA0+arg0->f9C*9].f8!=0)SysRequestAdvSE(3,0,0);
else{SysRequestAdvSE(1,0,0);goto accept;}
}
#ifdef TARGET_PC
if(MrsPad_IsTrigger(0x200020ULL)){SysRequestAdvSE(2,0,0);goto cancel;}break; /* PC: (r3:r4) = one u64 mask */
#else
if(MrsPad_IsTrigger(0,0x200020)){SysRequestAdvSE(2,0,0);goto cancel;}break;
#endif
case 15:prevpage:
arg0->f58=15;LdCatalog_DeselectItem(arg0,arg0->f9C,arg0->fA0);LdCatalog_SetPageThumbnails(arg0,arg0->f9C);
if(--arg0->f9C<0)arg0->f9C=arg0->fB8-1;
while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[arg0->fA0+arg0->f9C*9].f8!=3))--arg0->fA0;
if(arg0->f98->f120)arg0->f98->f120->v03(12,1);
if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,12,0,0);
goto slideprev;
case 20:nextpage:
arg0->f58=20;LdCatalog_DeselectItem(arg0,arg0->f9C,arg0->fA0);LdCatalog_SetPageThumbnails(arg0,arg0->f9C);
if(++arg0->f9C>=arg0->fB8)arg0->f9C=0;
while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[arg0->fA0+arg0->f9C*9].f8!=3))--arg0->fA0;
if(arg0->f98->f120)arg0->f98->f120->v03(11,1);
if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,11,0,0);
goto slidenext;
case 25:up:
arg0->f58=25;old=arg0->fA0;
do{arg0->fA0-=3;if(arg0->fA0<0)arg0->fA0+=9;}while(!((idx=arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[idx].f8!=3));
if(arg0->fA0!=old){LdCatalog_DeselectItem(arg0,arg0->f9C,old);goto move;}
arg0->f58++;break;
case 30:down:
arg0->f58=30;old=arg0->fA0;
do{arg0->fA0+=3;if(arg0->fA0>=9)arg0->fA0-=9;}while(!((idx=arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[idx].f8!=3));
if(arg0->fA0!=old){LdCatalog_DeselectItem(arg0,arg0->f9C,old);goto move;}
arg0->f58++;break;
case 35:next:
old=arg0->f9C;arg0->f58=35;LdCatalog_DeselectItem(arg0,old,arg0->fA0);
do{if(++arg0->fA0>=9){arg0->fA0-=9;arg0->f9C++;if(arg0->f9C>=arg0->fB8)arg0->f9C-=arg0->fB8;}}while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[arg0->fA0+arg0->f9C*9].f8!=3));
if(old!=arg0->f9C){LdCatalog_SetPageThumbnails(arg0,old);goto slidenext;}goto move;
case 40:prev:
old=arg0->f9C;arg0->f58=40;LdCatalog_DeselectItem(arg0,old,arg0->fA0);
do{if(--arg0->fA0<0){arg0->fA0+=9;if(--arg0->f9C<0)arg0->f9C+=arg0->fB8;}}while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && arg0->fAC_p[arg0->fA0+arg0->f9C*9].f8!=3));
if(old!=arg0->f9C){LdCatalog_SetPageThumbnails(arg0,old);goto slideprev;}goto move;
case 45:slidenext:
arg0->f58=45;arg0->f4&=~0x6000;
arg0->f20C=obj->f21C->f8;
if(arg0->fB4 && arg0->f98->f120)arg0->f98->f120->v06(14);
if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,0,0,2);
LdCatalog_SelectItem(arg0,arg0->f9C,arg0->fA0);arg0->fA4=20.0f;arg0->f58++;break;
case 46:
arg0->fA4-=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
if(arg0->fA4>0.0f)break;
LdCatalog_SetPageMarker(arg0);LdCatalog_SetCaption(arg0);LdCatalog_SetPageText(arg0);goto ready;
case 50:slideprev:
arg0->f58=50;arg0->f4&=~0x6000;
arg0->f20C=obj->f21C->f4;
if(arg0->fB4 && arg0->f98->f120)arg0->f98->f120->v06(14);
if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,0,0,1);
LdCatalog_SelectItem(arg0,arg0->f9C,arg0->fA0);arg0->fA4=20.0f;arg0->f58++;break;
case 51:
arg0->fA4-=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);
if(arg0->fA4>0.0f)break;
LdCatalog_SetPageMarker(arg0);LdCatalog_SetCaption(arg0);LdCatalog_SetPageText(arg0);goto ready;
case 55:move:
arg0->f58=55;arg0->f4&=~0x4000;LdCatalog_SelectItem(arg0,arg0->f9C,arg0->fA0);arg0->fA4=12.0f;arg0->f58++;break;
case 56:
arg0->fA4-=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);if(arg0->fA4>0.0f)break;LdCatalog_SetCaption(arg0);goto ready;
case 60:cancel:
arg0->f58=60;arg0->f4&=~0x6000;
if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,13,0,1);
arg0->fA4=20.0f;arg0->f58++;break;
case 61:
arg0->fA4-=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);if(arg0->fA4>0.0f)break;
GnuWipeManager_SetVisible((void*)GnuWipeManager_Get(),1);
if(arg0->f98){SWV_VDELETE((GnkTaskV*)arg0->f98);arg0->f98=0;}
result0=-1;MrsUnit_SetResult(arg0,&result0);break;
case 70:accept:
arg0->f58=70;if(arg0->f98->f120)AbkPlayer_SetCurrentMomlistId((s32)arg0->f98->f120,1,0,10);
arg0->fA4=40.0f;arg0->f58++;break;
case 71:
arg0->fA4-=((f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44);if(arg0->fA4>0.0f)break;
MenuClearFlags63AC(arg0,0x6000);GnuWipeManager_SetVisible((void*)GnuWipeManager_Get(),1);
if(arg0->f98){SWV_VDELETE((GnkTaskV*)arg0->f98);arg0->f98=0;}
result1=arg0->fA0+arg0->f9C*9;MrsUnit_SetResult(arg0,&result1);break;
}
}

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .data 803F72C0-803F7308 */
void IzTask_Kill();
void MrsUnit_SaveHsl();
void MrsUnit_PrintStatus();
void MrsUnit_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *LdCatalog_vtbl[18] = {
    0, 0, &LdCatalog_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &LdCatalog_Phase2Pre, &IzTask_Phase2Post, &LdCatalog_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsUnit_SaveHsl, &MrsUnit_PrintStatus,
    &LdCatalog_CmdSetup, &LdCatalog_CmdExecute
};

/* .rodata 803BA9F8-803BAA60 */
extern const s32 lbl_803BA9F8[2][3] = {
    { 2, 0x0E, 0x17 },
    { 2, 0x0F, 0x18 }
};
extern const s32 lbl_803BAA10[3] = {
    0, -1, 1
};
extern const StrPool_803BAA1C lbl_803BAA1C = { "FileRead", "Chunk Error", "HeapAllocFail", "%d/%d", "def+IF/CAUTION", "mccheck.gtp" };

} /* extern "C" */
