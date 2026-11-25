/* Functions from 0x80010514 to 0x80010CC0, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/S80010514.h"
#include "cls/Obj803B34A0.h"
#include "cls/S80362C34.h"
#include "cls/S80362BB0.h"
struct Pool_lbl_803B3F30 {
    u8 s0[47];
    u8 s2F[44];
    u8 s5B[2];
    u8 s5D[5];
    u8 s62[1];
    u8 s63[13];
    u8 s70[28];
    u8 s8C[11];
    u8 s97[37];
    u8 sBC[51];
    u8 sEF[33];
};
struct Pool_lbl_803B4040 {
    char s0[35];
    char s23[5];
    char s28[32];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80010204: first parameter of GnkEnvManager_Clear */
#define S80010204_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80010204 { S80010204_MEMBERS } S80010204;
/* S80010348: first parameter of GnkEnvManager_GetCurrent */
#define S80010348_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80010348 { S80010348_MEMBERS } S80010348;
/* S8001039C: first parameter of GnkEnvManager_Push */
#define S8001039C_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10; \
    s32 f14;
typedef struct S8001039C { S8001039C_MEMBERS } S8001039C;
/* S80010404: first parameter of GnkEnvManager_Pop */
#define S80010404_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10;
typedef struct S80010404 { S80010404_MEMBERS } S80010404;
/* S80010468: first parameter of GnkEnvManager_SetEnable */
#define S80010468_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80010468 { S80010468_MEMBERS } S80010468;
/* S80010500: first parameter of GnkEnvManager_GetLastIndex */
#define S80010500_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80010500 { S80010500_MEMBERS } S80010500;
/* S8001050C: first parameter of GnkEnvManager_IsLastOnly */
#define S8001050C_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S8001050C { S8001050C_MEMBERS } S8001050C;
/* Obj803DFC40: vtable GnkFirstRead_vtbl (auto/text_8000FAB4.c); ctor/dtor GnkFirstRead_ctor; alloc size 0x40; base GnkTask */
#define Obj803DFC40_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    struct DelObjC *f3C;
typedef struct Obj803DFC40 { Obj803DFC40_MEMBERS } Obj803DFC40;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800109EC_info T_fn_800109EC_info;
typedef struct T_fn_800109EC_inner T_fn_800109EC_inner;
typedef struct T_fn_800109EC_hdr T_fn_800109EC_hdr;
#define T_fn_800109EC_info_MEMBERS \
    u8 p0[0x14]; \
    void **f14; \
    s32 f18;
struct T_fn_800109EC_info { T_fn_800109EC_info_MEMBERS };
#define T_fn_800109EC_inner_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800109EC_inner { T_fn_800109EC_inner_MEMBERS };
#define T_fn_800109EC_hdr_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800109EC_hdr { T_fn_800109EC_hdr_MEMBERS };

M2C_UNK HyEnv_CommitAttr(void*);

s32 GnkNew(s32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

extern const u32 lbl_803B3E58[4];



#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

struct DelObjC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
     };

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

s32 fn_8000D5C4(void);

char * SysGetRootDir(s32 arg0, s32 arg1);

void * fn_8000D6C8(void);

s32 GnkDelete(void *arg0);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

s32 GnkEnvInit(void);
void GnkEnvRelease(void);
void GnkEnvRelease(void);

s32 GnkEnvSelect(s32 arg0);

s32 GnkEnvGet(s32 arg0);

s32 GnkEnvGetLast(void);

s32 GnkEnvGetCount(void);

s32 GnkEnvPush(void);

s32 GnkEnvPop(void);

void GnkEnvSetEnable(s32 arg0, s32 arg1);

s32 GnkEnvIsEnabled(s32 arg0);

void GnkEnvSetDrawArg(s32 arg0, s32 arg1);

s32 GnkEnvGetDrawArg(s32 arg0);

s32 GnkEnvGetCurrent(void);

void GnkEnvSelectLast(void);

void GnkEnvSelectFirst(void);
void GnkEnvSelectFirst(void);

s32 GnkEnvGetLastIndex(void);

s32 GnkEnvIsLastOnly(void);

s32 GnkEnvEntry_Init(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 GnkEnvManager_Init(s32 arg0, void *input, s32 arg2);
s32 GnkEnvManager_Init(s32 arg0, void *input, s32 arg2);

M2C_UNK GnkEnvManager_Release(void *arg0, s32 arg1);
M2C_UNK GnkEnvManager_Release(void *arg0, s32 arg1);

void GnkEnvManager_Clear(S80010204 *arg0);
void GnkEnvManager_Clear(S80010204 *arg0);

s32 GnkEnvManager_Select(void *arg0, s32 arg1);
s32 GnkEnvManager_Select(void *arg0, s32 arg1);

s32 GnkEnvManager_GetCurrent(S80010348 *arg0);
s32 GnkEnvManager_GetCurrent(S80010348 *arg0);

s32 GnkEnvManager_GetEnv(Obj803DFC40 *arg0, s32 arg1);
s32 GnkEnvManager_GetEnv(Obj803DFC40 *arg0, s32 arg1);

s32 GnkEnvManager_GetCount(Obj803DFC40 *arg0);
s32 GnkEnvManager_GetCount(Obj803DFC40 *arg0);

s32 GnkEnvManager_Push(S8001039C *arg0);
s32 GnkEnvManager_Push(S8001039C *arg0);

s32 GnkEnvManager_Pop(S80010404 *arg0);
s32 GnkEnvManager_Pop(S80010404 *arg0);

void GnkEnvManager_SetEnable(S80010468 *arg0, s32 arg1, s32 arg2);
void GnkEnvManager_SetEnable(S80010468 *arg0, s32 arg1, s32 arg2);

s32 GnkEnvManager_IsEnabled(S80010468 *arg0, s32 arg1);
s32 GnkEnvManager_IsEnabled(S80010468 *arg0, s32 arg1);

void GnkEnvManager_SetDrawArg(S80010468 *arg0, s32 arg1, s32 arg2);
void GnkEnvManager_SetDrawArg(S80010468 *arg0, s32 arg1, s32 arg2);

s32 GnkEnvManager_GetDrawArg(S80010468 *arg0, s32 arg1);
s32 GnkEnvManager_GetDrawArg(S80010468 *arg0, s32 arg1);

void GnkEnvManager_SelectLast(Obj803DFC40 *arg0);
void GnkEnvManager_SelectLast(Obj803DFC40 *arg0);

void GnkEnvManager_SelectFirst(Obj803DFC40 *arg0);
void GnkEnvManager_SelectFirst(Obj803DFC40 *arg0);

s32 GnkEnvManager_GetLastIndex(S80010500 *arg0);
s32 GnkEnvManager_GetLastIndex(S80010500 *arg0);

s32 GnkEnvManager_IsLastOnly(S8001050C *arg0);
s32 GnkEnvManager_IsLastOnly(S8001050C *arg0);

s32 GnkFileInit(const S80010514 *arg0);
s32 GnkFileInit(const S80010514 *arg0) {
 void IzWarning(u8 *, ...);
 M2C_UNK GnkPrintf(const void *, ...);
 s32 GnkMemMapGetSize(u32);
 s32 GnkMemMapGetAddr(u32);
 s32 GnkFileAssignDisk(const u8 *, s32, s32, s32, s32);
 s32 fn_8001067C(void);
 void fn_800106B4(void);
 void *fn_8000D6C8(void);
 void IzAdxInit(void *, s32);
 void MlSfdSystem_Create(s32, f32);
 void IzFileServer_Create(void);
#ifdef TARGET_PC
 void fn_8037C1B8(s32);
#else
 void fn_8037C1B8(void);
#endif
 extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
 extern s32 lbl_8056FC90;
 extern s32 lbl_8056FC94;
 extern s32 lbl_8056FC98;
 extern s32 lbl_8056FC9C;
 struct { const u8 *name; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; } info;
 u32 size;
 lbl_8056FC98 = 0;
 lbl_8056FC9C = 0;
 lbl_8056FC90 = arg0->f34;
 lbl_8056FC94 = arg0->f38;
 size = (arg0->f40 + 1) * 0x3C;
 size = size + arg0->f44 * (arg0->f48 * 0x30 + 0x4C) + 0x10D0;
 GnkPrintf(lbl_803B3F30.s0, size, GnkMemMapGetSize(3));
 if (size > GnkMemMapGetSize(3)) {
  IzWarning((u8 *)lbl_803B3F30.s2F);
 }
 info.name = lbl_803B3F30.s5B;
 info.a = arg0->f3C;
 info.b = arg0->f38 == 2;
 info.c = GnkMemMapGetAddr(3);
 info.d = arg0->f40;
 info.e = arg0->f44;
 info.f = arg0->f48;
 info.g = arg0->f30;
 IzAdxInit(&info, 1);
 MlSfdSystem_Create(2, 59.94f);
 fn_8001067C();
 IzFileServer_Create();
#ifdef TARGET_PC
 fn_8037C1B8((s32)fn_8000D6C8());
#else
 fn_8000D6C8();
 fn_8037C1B8();
#endif
 while (!GnkFileAssignDisk(lbl_803B3F30.s5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C)) {
  fn_800106B4();
 }
 return 1;
}
s32 fn_8001067C(void);
s32 fn_8001067C(void);
s32 fn_8001067C(void) {
    return 0;
}

void GnkFileRelease(void);
void GnkFileRelease(void) {
    M2C_UNK IzAdxFinish();
    M2C_UNK IzFileServer_Destroy();
    M2C_UNK MlSfdSystem_Destroy();
    MlSfdSystem_Destroy();
    IzFileServer_Destroy();
    IzAdxFinish();
}

void GnkFileUpdate(void);
void GnkFileUpdate(void) {
    M2C_UNK IzFileServer_Update();
    IzFileServer_Update();
}

void GnkAdxUpdate(void);
void GnkAdxUpdate(void) {
    M2C_UNK IzAdxUpdate();
    IzAdxUpdate();
}

void fn_800106B4(void);
void fn_800106B4(void);
void fn_800106B4(void) {
    M2C_UNK fn_8024D4C4();
    fn_8024D4C4();
}

void GnkFileChangeDisk(u32 arg0);
void GnkFileChangeDisk(u32 arg0) {
    s32 GnkFileAssignDisk(const u8 *, s32, s32, s32, s32);
    M2C_UNK GnkFileUnassignDisk(const u8 *);
    extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
    extern s32 lbl_8056FC90;
    extern s32 lbl_8056FC94;
    extern s32 lbl_8056FC98;
    extern s32 lbl_8056FC9C;

    if ((u32) lbl_8056FC9C != arg0) {
        GnkFileUnassignDisk(lbl_803B3F30.s5D);
        lbl_8056FC9C = arg0;
        while (GnkFileAssignDisk(lbl_803B3F30.s5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C) == 0) {
            fn_800106B4();
        }
    }
}

s32 GnkFileGetDiskNo(void);
s32 GnkFileGetDiskNo(void) {
    extern s32 lbl_8056FC9C;
    return lbl_8056FC9C;
}

s32 GnkFileAssignDisk(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GnkFileAssignDisk(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GnkFileAssignDisk(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 snprintf(char *, u32, const char *, ...);
s32 IzFileServer_Assign(const u8 *, s32, char *, s32);
extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
char buffer[256];
const char *name;
if(arg1==3) name=SysGetRootDir(arg3,arg4);
else name=(const char*)lbl_803B3F30.s62;
if((u32)fn_8000D5C4()==2) {
if(arg2==2) snprintf(buffer,255,(const char*)lbl_803B3F30.s63,arg4);
else snprintf(buffer,255,(const char*)lbl_803B3F30.s5B);
} else {
if(arg2==2) snprintf(buffer,255,(const char*)lbl_803B3F30.s70,name,arg3+1,arg4);
else snprintf(buffer,255,(const char*)lbl_803B3F30.s8C,name,arg3+1);
}
if(IzFileServer_Assign(arg0,arg1,buffer,arg2)) {
GnkPrintf(lbl_803B3F30.s97,arg0,buffer);
return 1;
}
GnkErrorf((void*)lbl_803B3F30.sBC,arg0,buffer);
return 0;
}

M2C_UNK GnkFileUnassignDisk(const u8 *arg0);
M2C_UNK GnkFileUnassignDisk(const u8 *arg0);
M2C_UNK GnkFileUnassignDisk(const u8 *arg0) {
    M2C_UNK GnkPrintf(const void *, ...);
#ifdef TARGET_PC
    M2C_UNK IzFileServer_Unassign(s32);
#else
    M2C_UNK IzFileServer_Unassign();
#endif
    extern const struct Pool_lbl_803B3F30 lbl_803B3F30;

#ifdef TARGET_PC
    IzFileServer_Unassign((s32)arg0);
#else
    IzFileServer_Unassign();
#endif
#ifdef TARGET_PC
    return (M2C_UNK)(GnkPrintf(lbl_803B3F30.sEF, arg0)); /* PC: the PPC returned its r3 */
#else
    GnkPrintf(lbl_803B3F30.sEF, arg0);
#endif
}

#ifdef TARGET_PC
void *GnkFirstRead_Create(s32 arg0);
#else
void GnkFirstRead_Create(s32 arg0);
#endif
#ifdef TARGET_PC
void * GnkFirstRead_Create(s32 arg0) {
#else
void GnkFirstRead_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    void *GnkFirstRead_ctor(Obj803DFC40 *, s32);
    extern void *lbl_8056FCA0;
    Obj803DFC40 *var_r3;

    var_r3 = (Obj803DFC40 *)(GnkTask_New(0x40));
    if (var_r3 != NULL) {
        var_r3 = (Obj803DFC40 *)(GnkFirstRead_ctor(var_r3, arg0));
    }
    lbl_8056FCA0 = var_r3;
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void * GnkFirstRead_ctor(Obj803DFC40 *arg0, s32 arg1);
void * GnkFirstRead_ctor(Obj803DFC40 *arg0, s32 arg1);
void *GnkFirstRead_ctor(Obj803DFC40 *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    extern void *GnkFirstRead_vtbl[];

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = GnkFirstRead_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f0 = 0x54533147;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x20000000;
    return arg0;
}

void * GnkFirstRead_dtor(void *arg0, s32 arg1);
void *GnkFirstRead_dtor(void *arg0, s32 arg1) {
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

void GnkFirstRead_Phase2Pre(Obj803DFC40 *arg0);
void GnkFirstRead_Phase2Pre(Obj803DFC40 *arg0) {
    s32 GnkGetSystemParam(void);
    s32 GnkNew(s32);
    s32 GnkMemMapGetAddr(u32);
    M2C_UNK GnkErrorf(void *, ...);
    void *IzFile_ctor(void *, char *, s32, s32);
    M2C_UNK IzFile_Read(void *, s32, s32, s32);
    void *GnuChunk_GetChild(s32, s32);
    M2C_UNK IzMemCopy(void *, void *, s32);
    extern struct Pool_lbl_803B4040 lbl_803B4040;
    extern s32 lbl_8056FCA4;
    T_fn_800109EC_info *info;
    DelObjC *obj;
    T_fn_800109EC_inner *inner;
    void **entry;
    void **e;
    s32 base;
    s32 i;
    T_fn_800109EC_hdr *hdr;
    u32 size;
    u32 off;
    s32 busy;

    info = (T_fn_800109EC_info *)GnkGetSystemParam();
    switch (arg0->f34) {
    case -1:
    error:
        arg0->f34 = -1;
        GnkErrorf(lbl_803B4040.s0);
        arg0->f4 = (arg0->f4 | 0x40000000) & ~0x80000000;
        break;
    case 0:
        if (lbl_8056FCA4 != 0) {
            goto state2;
        }
        if (!info) {
            goto error;
        }
        if (info->f18 == 0) {
            goto state1;
        }
        obj = (DelObjC *)GnkNew(0x10);
        if (obj) {
            obj = (DelObjC *)(IzFile_ctor(obj, lbl_803B4040.s23, info->f18, 0));
        }
        arg0->f3C = obj;
        IzFile_Read(arg0->f3C, GnkMemMapGetAddr(1), 0, 0);
        arg0->f34 = 0x65;
    case 0x65:
        inner = (T_fn_800109EC_inner *)(*((void **)arg0->f3C));
        busy = inner ? (inner->f4 & 0x80000000) : 0;
        if (busy) {
            break;
        }
        arg0->f34 = 1;
        SWV_VDELETE(arg0->f3C);
        arg0->f3C = (DelObjC *)NULL;
    case 1:
    state1:
        arg0->f34 = 1;
        entry = info->f14;
        if (!entry) {
            arg0->f4 |= 0x40000000;
        } else {
            base = GnkMemMapGetAddr(1);
            for (i = 0; entry[0]; entry += 2, i++) {
                hdr = (T_fn_800109EC_hdr *)(GnuChunk_GetChild(base, i));
                if (hdr) {
                    size = hdr->f4;
                    size = SWV_SWAP32(size, ((size << 8) & 0xFF0000) | (size << 24) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF));
                    if (size <= (u32) entry[1]) {
                        IzMemCopy(entry[0], hdr, size + ABDA_SWAP32(hdr->f8));
                    } else {
                        GnkErrorf(lbl_803B4040.s28);
                        *(s32 *) entry[0] = 0;
                    }
                } else {
                    *(s32 *) entry[0] = 0;
                }
            }
            arg0->f34++;
        }
    case 2:
    state2:
        arg0->f34 = 2;
        if (arg0->f4 & 0x40000000) {
            e = info->f14;
            if (e) {
                for (; e[0]; e += 2) {
                    *(s32 *) e[0] = 0;
                }
            }
        }
        lbl_8056FCA4 = 1;
        arg0->f4 = (arg0->f4 | 0x20000000) & ~0x80000000;
        arg0->f34++;
        arg0->f18 |= 0x0EF08000;
        break;
    case 10:
        if (arg0->f38 > 0) {
            arg0->f38--;
        } else {
            arg0->f34 = 0;
        }
        break;
    }
}

extern s32 gGnkMainHeap;

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

extern s32 gGnkRootTask;
extern s32 gGnkTaskSystem;
extern char lbl_803B72F0[];

s32 GnkGetSystemParam(void);

extern T_lbl_8043B210 gGnkSequenceParam;

extern u8 GnkSystemMonitor_vtbl[];
extern void *gGnkSystemMonitor;

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, s32 arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void HyScreen_SetViewportPos(void *,f32,f32);

void HyScreen_SetScale(void *, f32, f32);

void HyScreen_SetViewportSize(void *, f32, f32);

void HyScreen_SetCenter(void *, f32, f32);

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
/* .sbss of this file */
s32 lbl_8056FC90 = 0;
s32 lbl_8056FC94 = 0;
s32 lbl_8056FC98 = 0;
s32 lbl_8056FC9C = 0;
void *lbl_8056FCA0 = 0;
s32 lbl_8056FCA4 = 0;

void *GnkFirstRead_vtbl[14] = {
    0, 0, (void *)GnkFirstRead_dtor, (void *)IzTask_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)GnkFirstRead_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)IzTask_Kill
};

extern const u32 lbl_803B3E58[4];
extern const struct Pool_lbl_803B3F30 lbl_803B3F30 = {
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x52, 0x4F, 0x46, 0x53, 0x20, 0x77, 0x6F, 0x72, 0x6B, 0x20, 0x73, 0x69, 0x7A, 0x65, 0x3A, 0x20, 0x30, 0x78, 0x25, 0x30, 0x38, 0x58, 0x28, 0x4D, 0x41, 0x58, 0x3A, 0x30, 0x78, 0x25, 0x30, 0x38, 0x58, 0x29, 0x00},
    {0x5B, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x5D, 0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x52, 0x4F, 0x46, 0x53, 0x20, 0x77, 0x6F, 0x72, 0x6B, 0x20, 0x69, 0x73, 0x20, 0x6E, 0x6F, 0x74, 0x20, 0x65, 0x6E, 0x6F, 0x75, 0x67, 0x68, 0x2E, 0x00},
    {0x2F, 0x00},
    {0x64, 0x65, 0x66, 0x2B, 0x00},
    {0x00},
    {0x2F, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x25, 0x64, 0x2E, 0x63, 0x76, 0x6D, 0x00},
    {0x25, 0x73, 0x2F, 0x44, 0x49, 0x53, 0x4B, 0x25, 0x64, 0x5F, 0x49, 0x4D, 0x41, 0x47, 0x45, 0x2F, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x25, 0x64, 0x2E, 0x63, 0x76, 0x6D, 0x00},
    {0x25, 0x73, 0x2F, 0x44, 0x49, 0x53, 0x4B, 0x25, 0x64, 0x2F, 0x00},
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x2D, 0x3E, 0x5B, 0x25, 0x73, 0x5D, 0x00},
    {0x5B, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x5D, 0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x46, 0x61, 0x69, 0x6C, 0x65, 0x64, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x2D, 0x3E, 0x5B, 0x25, 0x73, 0x5D, 0x00},
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x55, 0x6E, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x00}
};
__declspec(section ".rodata") struct Pool_lbl_803B4040 lbl_803B4040 = {
    "[Gnk][Err]Illegal first read data.",
    "def+",
    "[Gnk][Err]first read data size."
};

} /* extern "C" */
