/* Functions from 0x80076DB4 to 0x80078680, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row4_u16 { u16 a[4]; } Row4_u16;
typedef struct MrsGrLoader {
    s32 f0;
    union { u32 f4; volatile u32 f4_1; };
    u8 p8[0x8];
    void *f10;
    u8 p14[0x4];
    u32 f18;
    u8 p1C[0x18];
    s32 f34;
    union { s32 f38; f32 f38_1; };
    union { f32 f3C; s32 f3C_s; u32 f3C_u; };
    s32 f40;
    struct GnuFile *f44;
    s32 f48;
    void *f4C;
    void *f50;
    struct T_MrsGrLoader_dtor_temp_r3 *f54;
} MrsGrLoader;
/* T_MrsBlink_Lock_arg0: first parameter of MrsBlink_Lock; merged: S800772B8 */
#define T_MrsBlink_Lock_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct T_MrsBlink_Lock_arg0 { T_MrsBlink_Lock_arg0_MEMBERS } T_MrsBlink_Lock_arg0;
/* T_MrsBlink_IsLocked_arg0: first parameter of MrsBlink_IsLocked */
#define T_MrsBlink_IsLocked_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_MrsBlink_IsLocked_arg0 { T_MrsBlink_IsLocked_arg0_MEMBERS } T_MrsBlink_IsLocked_arg0;
/* MrsBlink: vtable MrsBlink_vtbl (auto/text_80076DB4.c); ctor/dtor MrsBlink_ctor; alloc size 0x44 */
/* MrsGrLoader: vtable MrsGrLoader_vtbl (auto/text_80076DB4.c); ctor/dtor MrsGrLoader_ctor, MrsGrLoader_dtor; alloc size 0x58 */
#include "cls/GnuFile.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_gMrsGrMgrtTable T_gMrsGrMgrtTable;
typedef struct T_MrsGrLoader_dtor_temp_r3 T_MrsGrLoader_dtor_temp_r3;
typedef struct T_MrsGrLoader_FindMgrtEntry_table T_MrsGrLoader_FindMgrtEntry_table;
#define T_gMrsGrMgrtTable_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_gMrsGrMgrtTable { T_gMrsGrMgrtTable_MEMBERS };
#define T_MrsGrLoader_dtor_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1]; /* the text */
struct T_MrsGrLoader_dtor_temp_r3 { T_MrsGrLoader_dtor_temp_r3_MEMBERS };
#define T_MrsGrLoader_FindMgrtEntry_table_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_MrsGrLoader_FindMgrtEntry_table { T_MrsGrLoader_FindMgrtEntry_table_MEMBERS };
void MrsBlink_Phase1Pre(MrsGrLoader *arg0);
void *MrsBlink_dtor(void *arg0, s32 arg1);

extern void *MrsBlink_vtbl[];
extern void *MrsGrLoader_vtbl[];
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *MrsBlink_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsBlink_dtor, (void *)MrsBlink_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

typedef struct ObjBits {
    u32 unk0;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 pad2 : 13;
    u32 flag13 : 1;
    u32 flag14 : 1;
    u32 flag15 : 1;
    u32 pad1 : 15;
    u32 flag31 : 1;
#else
    u32 flag31 : 1;
    u32 pad1 : 15;
    u32 flag15 : 1;
    u32 flag14 : 1;
    u32 flag13 : 1;
    u32 pad2 : 13;
#endif
} ObjBits;

M2C_UNK IzFree(void *, s32);

typedef struct RefCounted80076DB4 { u8 p0[0x8]; s32 f8; } RefCounted80076DB4;
#define REF_RELEASE(o) do { void *ref_ = (o); if (ref_ != NULL) { RefCounted80076DB4 *vRefCounted80076DB4 = (RefCounted80076DB4 *)ref_; s32 cnt_ = vRefCounted80076DB4->f8 - 1; vRefCounted80076DB4->f8 = cnt_; if (cnt_ == 0) IzFree(ref_, 0); } } while (0)
#define REF_SET(dst, src) do { void *new_; REF_RELEASE(dst); new_ = (src); RefCounted80076DB4 *vRefCounted80076DB42 = (RefCounted80076DB4 *)new_; if (new_ != NULL) vRefCounted80076DB42->f8++; (dst) = new_; } while (0)
#define REF_STR(o) ((o) != NULL ? (void *)((T_MrsGrLoader_dtor_temp_r3 *)(o))->fC : gIzEmptyString)
extern void *gIzEmptyString;

extern u8 *gMrsGrMgrtTable;
static inline u32 Swap32_8007823C(u32 x) {
return SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
}

#include "cls/Variant.h"

void *MrsBlink_ctor(MrsGrLoader *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif
    void MrsBlink_SetMode(MrsGrLoader *, s32);
#ifdef TARGET_PC
    f32 MrsBlink_GetRandomInterval(void);
#else
    f32 MrsBlink_GetRandomInterval(void *);
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *)arg1);
#else
    GnkTask_ctor2();
#endif
    arg0->f3C = farg0;
    arg0->f10 = ((u8 *)MrsBlink_vtbl);
    arg0->f0 = 0x4B4C424D;
    if (farg0 > 0.0f) {
        arg0->f4_1 = (s32) ((s32)arg0->f4_1 | 0x8000);
    }
#ifdef TARGET_PC
    arg0->f38_1 = MrsBlink_GetRandomInterval();
#else
    arg0->f38_1 = MrsBlink_GetRandomInterval(arg0);
#endif
    arg0->f40 = arg2;
    MrsBlink_SetMode(arg0, arg3);
    return arg0;
}

void MrsBlink_Phase1Pre(MrsGrLoader *arg0) {
#ifdef TARGET_PC
f32 MrsBlink_GetDeltaTime(void); f32 MrsBlink_GetRandomInterval(void); f32 MrsBlink_GetBlinkTime(MrsGrLoader *); f32 MrsBlink_GetCloseTime(MrsGrLoader *);
#else
f32 MrsBlink_GetDeltaTime(void *); f32 MrsBlink_GetRandomInterval(); f32 MrsBlink_GetBlinkTime(MrsGrLoader *); f32 MrsBlink_GetCloseTime(MrsGrLoader *);
#endif

s32 flags, mode;
f32 value;
flags=(s32)arg0->f4_1;
if(!(flags&0x8000) && !(flags&0x4000)) {
mode=arg0->f34;
if(mode==3 || mode==0) {
#ifdef TARGET_PC
value=arg0->f38_1-MrsBlink_GetDeltaTime();
#else
value=arg0->f38_1-MrsBlink_GetDeltaTime(arg0);
#endif
arg0->f38_1=value;
if(value<0.0f) {
arg0->f3C=4.0f;
arg0->f4_1|=0x8000;
}
}
}
if(arg0->f4_1&0x8000) {
switch(arg0->f34) {
case 3: case 0:
#ifdef TARGET_PC
arg0->f3C+=MrsBlink_GetDeltaTime();
#else
arg0->f3C+=MrsBlink_GetDeltaTime(arg0);
#endif
if(arg0->f3C>=MrsBlink_GetBlinkTime(arg0)) {
arg0->f38_1=((f32 (*)(void *))MrsBlink_GetRandomInterval)(arg0);
arg0->f3C=0.0f;
arg0->f34=3;
arg0->f4_1&=~0x8000;
}
break;
case 1:
#ifdef TARGET_PC
arg0->f3C+=MrsBlink_GetDeltaTime();
#else
arg0->f3C+=MrsBlink_GetDeltaTime(arg0);
#endif
if(arg0->f3C>=MrsBlink_GetBlinkTime(arg0)) arg0->f3C=0.0f;
if(arg0->f3C>=MrsBlink_GetCloseTime(arg0)) {
arg0->f38_1=0.0f;
arg0->f3C=MrsBlink_GetCloseTime(arg0);
arg0->f34=4;
arg0->f4_1&=~0x8000;
}
break;
case 2:
#ifdef TARGET_PC
arg0->f3C+=MrsBlink_GetDeltaTime();
#else
arg0->f3C+=MrsBlink_GetDeltaTime(arg0);
#endif
if(arg0->f3C>=MrsBlink_GetBlinkTime(arg0)) {
arg0->f3C=0.0f;
arg0->f34=5;
arg0->f4_1&=~0x8000;
}
break;
default:
arg0->f4_1&=~0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}
}
flags=(s32)arg0->f4_1;
if((flags&0x4000) && !(flags&0x8000)) arg0->f4_1|=0x2000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}

s32 MrsBlink_GetFrame(MrsGrLoader *arg0) {
    extern s32 lbl_8056FDF0;
#ifdef TARGET_PC
    f32 MrsBlink_GetFrameTime(void);
#else
    f32 MrsBlink_GetFrameTime(void *);
#endif

    if (lbl_8056FDF0 != 0) {
        return 0;
    }
#ifdef TARGET_PC
    if (arg0->f3C < (f32) arg0->f40 * MrsBlink_GetFrameTime()) {
#else
    if (arg0->f3C < (f32) arg0->f40 * MrsBlink_GetFrameTime(arg0)) {
#endif
#ifdef TARGET_PC
        return (s32) (arg0->f3C / MrsBlink_GetFrameTime());
#else
        return (s32) (arg0->f3C / MrsBlink_GetFrameTime(arg0));
#endif
    }
#ifdef TARGET_PC
    return (arg0->f40 - 1) * 2 - (s32) (arg0->f3C / MrsBlink_GetFrameTime());
#else
    return (arg0->f40 - 1) * 2 - (s32) (arg0->f3C / MrsBlink_GetFrameTime(arg0));
#endif
}

void MrsBlink_SetMode(MrsGrLoader *arg0, s32 arg1) {
#ifdef TARGET_PC
 f32 MrsBlink_GetFrameTime(void); f32 MrsBlink_GetCloseTime(MrsGrLoader *); f32 MrsBlink_GetRandomInterval(void);
#else
 f32 MrsBlink_GetFrameTime(void *); f32 MrsBlink_GetCloseTime(); f32 MrsBlink_GetRandomInterval();
#endif
 
 s32 n; f32 step;
 arg0->f34=arg1;
 switch(arg1) {
 case 3:
#ifdef TARGET_PC
 if(arg0->f3C>=MrsBlink_GetFrameTime()) { arg0->f4_1|=0x8000; return; }
#else
 if(arg0->f3C>=MrsBlink_GetFrameTime(arg0)) { arg0->f4_1|=0x8000; return; }
#endif
 arg0->f38_1=((f32 (*)(void *))MrsBlink_GetRandomInterval)(arg0);
 arg0->f3C=0.0f;
 arg0->f4_1&=~0x8000;
 return;
 case 0:
#ifdef TARGET_PC
 if(arg0->f3C>=MrsBlink_GetFrameTime()) { arg0->f4_1|=0x8000; return; }
#else
 if(arg0->f3C>=MrsBlink_GetFrameTime(arg0)) { arg0->f4_1|=0x8000; return; }
#endif
 arg0->f38_1=0.0f;
 arg0->f3C=0.0f;
 arg0->f4_1|=0x8000;
 return;
 case 5:
 arg0->f3C=0.0f;
 arg0->f4_1&=~0x8000;
 return;
 case 4:
 arg0->f3C=((f32 (*)(void *))MrsBlink_GetCloseTime)(arg0);
 arg0->f4_1&=~0x8000;
 return;
 case 1:
 case 2:
 arg0->f4_1|=0x8000;
 return;
 default:
 n=arg1-5;
 if(n+2>arg0->f40) n=arg0->f40-2;
#ifdef TARGET_PC
 step=MrsBlink_GetFrameTime();
#else
 step=MrsBlink_GetFrameTime(arg0);
#endif
 arg0->f4_1&=~0x8000;
 arg0->f3C=(f32)n*step;
 return;
 }
}

void MrsBlink_Lock(T_MrsBlink_Lock_arg0 *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->f4 | 0x4000;
    arg0->f4 = temp_r4;
    if (!(temp_r4 & 0x8000)) {
        arg0->f4 = (s32) (temp_r4 | 0x2000);
    }
}

void MrsBlink_Unlock(T_MrsBlink_Lock_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF9FFF);
}

s32 MrsBlink_IsLocked(T_MrsBlink_IsLocked_arg0 *arg0) {
    return ((u32) arg0->f4 >> 0xDU) & 1;
}

f32 MrsBlink_GetFrameTime(void) {
    
    return 4.0f;
}

f32 MrsBlink_GetCloseTime(MrsGrLoader *arg0) {
    return (f32) (arg0->f40 - 1) * MrsBlink_GetFrameTime();
}

f32 MrsBlink_GetBlinkTime(MrsGrLoader *arg0) {
    
    return 2.0f * ((f32) (arg0->f40 - 1) * MrsBlink_GetFrameTime());
}

f32 MrsBlink_GetRandomInterval(void) {
    f32 IzFRand(f32);

    f32 var_f1;

    if (IzFRand(1.0f) <= 0.699999988f) {
        var_f1 = 4.0f + IzFRand(3.0f);
    } else {
        var_f1 = 1.0f + IzFRand(1.0f);
    }
    var_f1 *= 60.0f; return var_f1;
}

f32 MrsBlink_GetDeltaTime(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    return (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
}

void *MrsBlink_dtor(void *arg0, s32 arg1) {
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

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *MrsGrLoader_ctor(MrsGrLoader *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif
    ObjBits *obj = (ObjBits *)arg0;
    
#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *)arg1);
#else
    GnkTask_ctor2();
#endif
    arg0->f10 = ((u8 *)MrsGrLoader_vtbl);
    arg0->f4C = (void *)0;
    arg0->f50 = (void *)0;
    arg0->f54 = (T_MrsGrLoader_dtor_temp_r3 *)0;
    arg0->f0 = 0x4C52474D;
    arg0->f34 = 0;
    arg0->f38 = arg2;
    arg0->f3C_s = arg3;
    arg0->f40 = arg4;
    arg0->f44 = (GnuFile *)0;
    arg0->f48 = 0;
    if (arg5 != 0) {
        obj->flag15 = 1;
    } else {
        obj->flag15 = 0;
    }
    obj->flag31 = 1;
    return arg0;
}
#pragma opt_common_subs reset

void *MrsGrLoader_dtor(MrsGrLoader *arg0, s32 arg1) {
#ifdef TARGET_PC
    void MrsGrLoader_Release(MrsGrLoader *);
#else
    void MrsGrLoader_Release(void *);
#endif
    M2C_UNK IzFree(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    
    s32 temp_r0;
    T_MrsGrLoader_dtor_temp_r3 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)MrsGrLoader_vtbl);
        MrsGrLoader_Release(arg0);
        if ((&arg0->f54 != NULL) && (arg0->f54 != NULL)) {
            temp_r3 = arg0->f54;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        if ((&arg0->f50 != NULL) && (arg0->f50 != NULL)) {
            temp_r3 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f50;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        if ((&arg0->f4C != NULL) && (arg0->f4C != NULL)) {
            temp_r3 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnkBufferHeapFree(s32);
void MrsGrLoader_Release(MrsGrLoader *arg0) {
extern s32 gMrsGrLoaderReadCount[1];
GnkTaskV *child;
child = (GnkTaskV *)arg0->f44;
if (child != NULL) { child->m800074F8(); arg0->f44 = 0; }
if (arg0->f48 != 0 && (arg0->f4&0x4000)) {
GnkBufferHeapFree(arg0->f48); arg0->f48=0;
}
if (arg0->f4_1&0x2000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
gMrsGrLoaderReadCount[0]-=1; arg0->f4&=0xFFFFDFFF;
}
}

void MrsMakePath(void *, ...);
void MrsGetPathname(void *, s32);
void MrsGrSetEbgSeen(s32);
s32 MrsGrLoader_ReadFile(s32, s32);
void GnkTagErrorf(s32, void *, ...);
s32 MrsGrLoader_IsExist(s32);
void *GnkTask_New(s32);
void *GnuFile_ctor(void *, void *, void *, void *, u32, s32, s32);
void *MrsGrLoader_FindMgrtEntry(MrsGrLoader *, s32, u32, u32);
static inline void SetupChild776B4(MrsGrLoader *owner, u32 v, void **pt3, void **pt4) {
    s32 y, x;
    GnuFile *child;
    void *s1;
    void *s2;
    u32 f;
    x = (v & 0xFFFFF) << 11;
    y = (v >> 20) << 11;
    MrsMakePath(pt3, 4, v);
    REF_SET(owner->f4C, *pt3);
    REF_RELEASE(*pt3);
    MrsGetPathname(pt4, 4);
    REF_SET(owner->f50, *pt4);
    REF_RELEASE(*pt4);
    child = (GnuFile *)GnkTask_New(0x168);
    if (child != NULL) {
        s1 = owner->f4C;
        f = owner->f4 & 0x8000;
        s1 = REF_STR(s1);
        s2 = owner->f50;
        child = (GnuFile *)GnuFile_ctor(child, owner, REF_STR(s2), s1, f, x, y);
    }
    owner->f44 = child;
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void MrsGrLoader_Phase2Pre(MrsGrLoader *arg0) {
    extern s32 gMrsGrFileType;
    extern u8 gMrsGrLoaderHostDir[];
    
    extern s32 gMrsGrLoaderReadCount[1];
    T_MrsBlink_IsLocked_arg0 *obj;
    GnuFile *child;
    T_MrsGrLoader_dtor_temp_r3 *s1;
    T_MrsGrLoader_dtor_temp_r3 *s2;
    u32 f;
    u32 flags;
    s32 mode;

    switch (arg0->f34) {
    case -1:
    error:
        arg0->f34 = -1;
        MrsGrLoader_Release(arg0);
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        arg0->f18 |= 0x0EF08000;
        break;
    case 0: {
        void *t1;
        void *t2;
        s32 r;
        MrsMakePath(&t1, gMrsGrFileType, arg0->f40, arg0->f38, arg0->f3C_s);
        REF_SET(arg0->f4C, t1);
        REF_RELEASE(t1);
        MrsGetPathname(&t2, gMrsGrFileType);
        REF_SET(arg0->f50, t2);
        REF_RELEASE(t2);
        if (arg0->f40 == 0) {
            MrsGrSetEbgSeen(arg0->f38);
        }
        if ((s8)gMrsGrLoaderHostDir[0] != 0) {
            arg0->f4 |= 0x4000;
            s1 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
            r = MrsGrLoader_ReadFile((s32)arg0, (s32)REF_STR(s1));
            arg0->f48 = r;
            if (r != 0) {
                goto done;
            }
            GnkTagErrorf((s32)arg0, ((u8 *)"file read error"));
            goto error;
        }
    }
    case 10:
        arg0->f34 = 10;
        if (gMrsGrLoaderReadCount[0] >= 16) {
            break;
        }
        gMrsGrLoaderReadCount[0]++;
        arg0->f4 |= 0x2000;
        s1 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
        if (MrsGrLoader_IsExist((s32)REF_STR(s1)) == 1) {
            child = (GnuFile *)(GnkTask_New(0x168));
            if (child != NULL) {
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)(REF_STR(s1));
                s2 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f50;
                child = (GnuFile *)(GnuFile_ctor(child, arg0, REF_STR(s2), s1, f, 0, 0));
            }
            arg0->f44 = child;
            arg0->f34++;
            break;
        }
        goto state20;
    case 11:
        child = arg0->f44;
        flags = child->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            arg0->f48 = child->f48;
            goto done;
        }
        if (child != NULL) {
            SWV_VDELETE((GnkTaskV *)child);
            arg0->f44 = 0;
        }
    case 20:
    state20:
        arg0->f34 = 20;
        obj = (T_MrsBlink_IsLocked_arg0 *)(MrsGrLoader_FindMgrtEntry(arg0, arg0->f40, (u32)arg0->f38, arg0->f3C_u));
        if (obj == NULL) {
            goto state31;
        }
        {
        void *t3;
        void *t4;
        u32 raw = obj->f4;
        u32 v;
        v = ((raw << 8) & 0xFF0000) | (raw << 24);
        v = (v & 0xFFFF00FF) | ((raw >> 8) & 0xFF00);
        v = (v & 0xFFFFFF00) | (raw >> 24);
#ifdef TARGET_PC
        v = raw; /* PC: the data is little-endian, no swap */
#endif
        SetupChild776B4(arg0, v, &t3, &t4);
        }
        arg0->f34++;
        break;
    case 21:
        child = arg0->f44;
        flags = child->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (!(flags & 0x40000000) && (flags & 0x20000000)) {
            arg0->f48 = child->f48;
            goto done;
        }
        if (child != NULL) {
            SWV_VDELETE((GnkTaskV *)child);
            arg0->f44 = 0;
        }
    case 30:
    state31:
        arg0->f34 = 31;
    case 31:
        mode = arg0->f40;
        if ((u32)(mode - 1) > 1) {
            if (mode != 0) {
                goto error;
            }
            if (arg0->f38 < 3000) {
                void *t5;
                void *t6;
                MrsMakePath(&t5, 2, mode, 0);
                REF_SET(arg0->f4C, t5);
                REF_RELEASE(t5);
                MrsGetPathname(&t6, 2);
                REF_SET(arg0->f50, t6);
                REF_RELEASE(t6);
            } else {
                void *t7;
                void *t8;
                MrsMakePath(&t7, 3, mode, 0);
                REF_SET(arg0->f4C, t7);
                REF_RELEASE(t7);
                MrsGetPathname(&t8, 3);
                REF_SET(arg0->f50, t8);
                REF_RELEASE(t8);
            }
            child = (GnuFile *)(GnkTask_New(0x168));
            if (child != NULL) {
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)(REF_STR(s1));
                s2 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f50;
                child = (GnuFile *)(GnuFile_ctor(child, arg0, REF_STR(s2), s1, f, 0, 0));
            }
            arg0->f44 = child;
        } else {
            void *t9;
            void *t10;
            MrsMakePath(&t9, 2, mode);
            REF_SET(arg0->f4C, t9);
            REF_RELEASE(t9);
            MrsGetPathname(&t10, 2);
            REF_SET(arg0->f50, t10);
            REF_RELEASE(t10);
            child = (GnuFile *)(GnkTask_New(0x168));
            if (child != NULL) {
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f4C;
                f = arg0->f4 & 0x8000;
                s1 = (T_MrsGrLoader_dtor_temp_r3 *)(REF_STR(s1));
                s2 = (T_MrsGrLoader_dtor_temp_r3 *)arg0->f50;
                child = (GnuFile *)(GnuFile_ctor(child, arg0, REF_STR(s2), s1, f, 0, 0));
            }
            arg0->f44 = child;
        }
        arg0->f34++;
        break;
    case 32:
        child = arg0->f44;
        flags = child->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            goto error;
        }
        arg0->f48 = child->f48;
        arg0->f4 |= 0x80;
    done:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f18 |= 0x0EF08000;
        break;
    }
}
#pragma opt_common_subs reset

s32 MrsGrLoader_GetData(MrsGrLoader *arg0) {
    if ((s32)arg0->f4 & 0x20000000) {
        return arg0->f48;
    }
    return 0;
}

#ifdef TARGET_PC
/* MrsGrLoader_ReadFile addresses its three messages from the "file read error" literal: on the Wii the file's
   .data runs literal, jump table, lbl_803E8658 (+0x98), lbl_803E866C (+0xAC), lbl_803E8688 (+0xC8). PC: by name. */
extern char lbl_803E8658[], lbl_803E866C[], lbl_803E8688[];
#define MRSGR_MSG(base, off) ((off) == 0x98 ? (u8 *)lbl_803E8658 : (off) == 0xAC ? (u8 *)lbl_803E866C : (u8 *)lbl_803E8688)
#else
#define MRSGR_MSG(base, off) ((base) + (off))
#endif
s32 MrsGrLoader_ReadFile(s32 arg0, s32 arg1) {
s32 fn_8000EB9C(void *); s32 GnkDebugHstFileLoad(void *,s32);
s32 GnkBufferHeapAlloc(s32,s32); void GnkBufferHeapFree(s32);
void GnkTagErrorf(s32,void *,...); M2C_UNK IzString_Format(void **,char *,...);
M2C_UNK IzFree(void *,M2C_UNK);
extern u8 gMrsGrLoaderHostDir[]; extern char lbl_8056F048[6];  extern void *gIzEmptyString;
T_MrsGrLoader_dtor_temp_r3 *sp8; T_MrsGrLoader_dtor_temp_r3 *obj; s32 size; u8 *base=((u8 *)"file read error"); s32 result;
sp8=0;
IzString_Format((void **)&sp8,lbl_8056F048,gMrsGrLoaderHostDir,arg1);
size=fn_8000EB9C(sp8 ? (void *)sp8->fC : gIzEmptyString);
if(size<0) {GnkTagErrorf(arg0,MRSGR_MSG(base,0x98)); obj=sp8; if(obj != NULL) { if(--obj->f8==0) IzFree(obj,0); } return 0;}
result=GnkBufferHeapAlloc(size,0);
if(result==0) {GnkTagErrorf(arg0,MRSGR_MSG(base,0xAC)); obj=sp8; if(obj != NULL) { if(--obj->f8==0) IzFree(obj,0); } return 0;}
if(!GnkDebugHstFileLoad(sp8 ? (void *)sp8->fC : gIzEmptyString,result)) {
GnkTagErrorf(arg0,MRSGR_MSG(base,0xC8)); GnkBufferHeapFree(result); obj=sp8; if(obj != NULL) { if(--obj->f8==0) IzFree(obj,0); } return 0;}
obj=sp8; if(obj != NULL) { if(--obj->f8==0) IzFree(obj,0); } return result;
}

s32 MrsGrLoader_IsExist(s32 arg0) {
    u32 fn_8000D5CC();
    s32 ROFS_IsExistFile(void *);
    M2C_UNK IzFree(void *, s32);
    M2C_UNK IzString_Format(void **, char *, ...);
    extern char lbl_8056F050[7];
    extern void *gIzEmptyString;
    T_MrsGrLoader_dtor_temp_r3 *sp8;
    T_MrsGrLoader_dtor_temp_r3 *obj;
    s32 count;

    if (fn_8000D5CC() != 2) {
        return -1;
    }
    sp8 = 0;
    IzString_Format((void **)&sp8, lbl_8056F050, arg0);
    if (ROFS_IsExistFile(sp8 != NULL ? (void *)sp8->fC : gIzEmptyString) != 0) {
        obj = sp8;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        return 1;
    }
    obj = sp8;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    return 0;
}

void *MrsGrLoader_FindMgrtEntry(MrsGrLoader *arg0,s32 arg1,u32 arg2,u32 arg3) {
s32 MrsGrLoader_MakeMgrtKey(MrsGrLoader *,u16 *,s32,u32,u32);
u16 key;
u16 raw;
u32 value;
Row4_u16 *entries;
s32 high;
u32 searchKey;
s32 mid,low;
u32 count,offset;
T_MrsGrLoader_FindMgrtEntry_table *table;
T_gMrsGrMgrtTable *vT_lbl_8056FE00 = (T_gMrsGrMgrtTable *)gMrsGrMgrtTable;
if(gMrsGrMgrtTable==NULL || vT_lbl_8056FE00->f0!=SWV_FOURCC(0x4D475254)) return NULL;
if(!MrsGrLoader_MakeMgrtKey(arg0,&key,arg1,arg2,arg3)) return NULL;
low=0;
searchKey=key;
T_gMrsGrMgrtTable *vT_lbl_8056FE002 = (T_gMrsGrMgrtTable *)gMrsGrMgrtTable;
table=(T_MrsGrLoader_FindMgrtEntry_table *)(gMrsGrMgrtTable+Swap32_8007823C(vT_lbl_8056FE002->f8));
count=table->f0;
offset=table->f4;
entries=(Row4_u16 *)(((u8 *)table)+Swap32_8007823C(offset));
high=Swap32_8007823C(count)-1;
while(low<=high) {
mid=(low+high)/2;
raw=entries[mid].a[0];
value=SWV_SWAP16(raw, (raw>>8)|(raw<<8));
if(searchKey==(u16)value) return (u8 *)entries + mid * 8;
if((u16)value<searchKey) low=mid+1;
if((u16)value>=searchKey) high=mid-1;
}
return NULL;
}

s32 MrsGrLoader_MakeMgrtKey(MrsGrLoader *arg0, u16 *arg1, s32 arg2, u32 arg3, u32 arg4) {
    *arg1 = 0;
    switch (arg2) {
    case 0:
        if (arg3 - 1000 > 9000 - 1 || arg4 != 0) {
            return 0;
        }
        *arg1 = (arg2 << 14) | arg3;
        return 1;
    case 1:
    case 2:
        if (arg3 > 99 || arg4 > 99) {
            return 0;
        }
        *arg1 = (arg2 << 14) | (arg3 << 7) | arg4;
        return 1;
    default:
        return 0;
    }
}

void MrsGrClearEbgFlags(void) {
    M2C_UNK ScrWriteFlag(s32, s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsGrLoader_dtor_temp_r3 *obj;
    s32 count;
    s32 i;

    for (i = 0xC0; i <= 0xFF; i++) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        ScrWriteFlag(0, i, &v);
        if (&v.obj != NULL) {
            obj = (T_MrsGrLoader_dtor_temp_r3 *)v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void MrsGrSetEbgSeen(s32 arg0) {
 M2C_UNK ScrReadFlag(void *, s32, s32);
 M2C_UNK ScrWriteFlag(s32, s32, Variant *);
 M2C_UNK IzFree(void *, M2C_UNK);
 Variant v;
 Variant out;
 T_MrsGrLoader_dtor_temp_r3 *obj;
 s32 count;
 s32 value;
 s32 index;
 s32 bit;
 s32 x;
 x = arg0 - 3000;
 if ((u32)x <= 1999) {
 index = x / 32 + 0xC0;
 bit = x % 32;
 ScrReadFlag(&v, 0, index);
 if (v.type == 0) value = v.value.i;
 else if (v.type == 1) value = (s32)v.value.f;
 else value = 0;
 out.obj = NULL;
 out.value.i = (1 << bit) | value;
 out.type = 0;
 ScrWriteFlag(0,index,&out);
 if (&out.obj != NULL) { obj=(T_MrsGrLoader_dtor_temp_r3 *)out.obj; if(obj != NULL) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
 if (&v.obj != NULL) { obj=(T_MrsGrLoader_dtor_temp_r3 *)v.obj; if(obj != NULL) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
 }
}

s32 MrsGrIsEbgSeen(s32 arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_MrsGrLoader_dtor_temp_r3 *obj;
    s32 value;
    s32 result;
    s32 count;
    s32 bit;
    s32 x;

    x = arg0 - 3000;
    if ((u32) x > 1999) {
        return 0;
    }
    bit = x % 32;
    ScrReadFlag(&v, 0, x / 32 + 0xC0);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = ((1 << bit) & value) != 0;
    if (&v.obj != NULL) {
        obj = (T_MrsGrLoader_dtor_temp_r3 *)v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    return result;
}

M2C_UNK GnkTask_Delete(void *);

/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803E8658[] = "File Open Error.";
char lbl_803E866C[] = "Read Buf Alloc Error.";
char lbl_803E8688[] = "Fail Read File.";
#pragma force_active reset

void *MrsGrLoader_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsGrLoader_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsGrLoader_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

u8 *gMrsGrMgrtTable = 0;

u8 gMrsGrLoaderHostDir[264] = {0};

char lbl_8056F048[6] = "%s/%s";
char lbl_8056F050[7] = "DEF:%s";

} /* extern "C" */
