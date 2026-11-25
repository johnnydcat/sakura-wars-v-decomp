/* Functions from 0x800B8218 to 0x800B8F94, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/AmvWorld.h"
#include "cls/GnuParts.h"
#include "cls/HyBase.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_GnuSprite_AddParts_arg0: first parameter of GnuSprite_AddParts */
#define T_GnuSprite_AddParts_arg0_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct T_GnuSprite_AddParts_arg0 { T_GnuSprite_AddParts_arg0_MEMBERS } T_GnuSprite_AddParts_arg0;
/* T_GnuSpriteParts_GetActionCount_arg0: first parameter of GnuSpriteParts_GetActionCount */
#define T_GnuSpriteParts_GetActionCount_arg0_MEMBERS \
    u8 p0[0x110]; \
    struct T_GnuSpriteParts_ctor_p1 *f110;
typedef struct T_GnuSpriteParts_GetActionCount_arg0 { T_GnuSpriteParts_GetActionCount_arg0_MEMBERS } T_GnuSpriteParts_GetActionCount_arg0;
/* GnuSprite: vtable GnuSprite_vtbl (auto/text_800B8218.c); ctor/dtor GnuSprite_ctor, GnuSprite_ctor2, GnuSprite_dtor; alloc size 0x5C; base GnkTask */
#define GnuSprite_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct GnkTaskV *f34; \
    s32 f38; \
    s32 f3C; \
    struct GnkTaskV *f40; \
    s32 f44; \
    GnkTaskV *f48; \
    struct GnkTaskV *f4C; \
    struct T_GnuSprite_Release_p *f50; \
    s32 f54; \
    f32 f58;
typedef struct GnuSprite { GnuSprite_MEMBERS } GnuSprite;
/* T_GnuSprite_Phase4Pre_arg0: pointer type inferred from use (tinf): GnuSprite_Phase4Pre:arg0 */
#define T_GnuSprite_Phase4Pre_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x48]; \
    GnuSpriteParts *f50;
typedef struct T_GnuSprite_Phase4Pre_arg0 { T_GnuSprite_Phase4Pre_arg0_MEMBERS } T_GnuSprite_Phase4Pre_arg0;
/* T_GnuSpriteParts_Draw_mgr: pointer type inferred from use (tinf): GnuSpriteParts_Draw:mgr */
#define T_GnuSpriteParts_Draw_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct T_800B8218_3 *f120;
typedef struct T_GnuSpriteParts_Draw_mgr { T_GnuSpriteParts_Draw_mgr_MEMBERS } T_GnuSpriteParts_Draw_mgr;
/* T_GnuSpriteParts_GetNodeMatrix_p1: pointer type inferred from use (tinf): GnuSpriteParts_GetNodeMatrix:arg1 */
#define T_GnuSpriteParts_GetNodeMatrix_p1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    s32 f34;
typedef struct T_GnuSpriteParts_GetNodeMatrix_p1 { T_GnuSpriteParts_GetNodeMatrix_p1_MEMBERS } T_GnuSpriteParts_GetNodeMatrix_p1;
/* T_GnuSpriteParts_GetNodeMatrix_temp_r3: pointer type inferred from use (tinf): GnuSpriteParts_GetNodeMatrix:temp_r3 */
#define T_GnuSpriteParts_GetNodeMatrix_temp_r3_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
typedef struct T_GnuSpriteParts_GetNodeMatrix_temp_r3 { T_GnuSpriteParts_GetNodeMatrix_temp_r3_MEMBERS } T_GnuSpriteParts_GetNodeMatrix_temp_r3;
/* T_GnuSpriteParts_ctor_p1: pointer type inferred from use (tinf): GnuSpriteParts_ctor:arg1, GnuSpriteParts_SetAction:p, GnuSpriteParts_GetNode:temp_r0 */
#define T_GnuSpriteParts_ctor_p1_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct T_GnuSpriteParts_ctor_p1 { T_GnuSpriteParts_ctor_p1_MEMBERS } T_GnuSpriteParts_ctor_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuSprite_Release_p T_GnuSprite_Release_p;
typedef struct T_800B8218_3 T_800B8218_3;
#define T_GnuSprite_Release_p_MEMBERS \
    u8 p0[0x110]; \
    s32 f110; \
    u8 p114[0x1C]; \
    struct T_GnuSprite_Release_p *f130;
struct T_GnuSprite_Release_p { T_GnuSprite_Release_p_MEMBERS };
#define T_800B8218_3_MEMBERS \
    u8 p0[0x4C]; \
    u8 f4C;
struct T_800B8218_3 { T_800B8218_3_MEMBERS };
extern const f32 lbl_803B9510[];
/* lbl_803B9520: the error messages, one object */
typedef struct Errors800B8218 { char nullPointer[0xD]; char fileRead[0xF]; char chunk[0xC]; char melt[0xA]; char createTexture[0x14]; char actionNumber[0x22]; } Errors800B8218;
extern const Errors800B8218 lbl_803B9520;
extern void *GnuSpriteParts_vtbl[];
extern void *GnuSprite_vtbl[];

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

extern T_lbl_8043B210 gGnkSequenceParam;

M2C_UNK GnkDelete(void *);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void * GnuChunk_Find(u32 *arg0, u32 arg1);

void * GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuChunkDecoder_GetBuffer(void *arg0);

s32 GnuChunk_IsCompressed(void *arg0);

void *GnkNew(s32);

M2C_UNK GnuParts_dtor(void *, s32);
extern u8 DivCg_vtbl[];

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuParts_ctor(void *arg0);

void GnuParts_CalcMatrix(Transform7230 *arg0);

void GnuParts_ResetPrim(void);

s32 GnuParts_IsBatching(void);

void *GnuSprite_ctor(GnuSprite *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    void *GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    void GnuSprite_Clear(GnuSprite *);

    GnkTaskV *temp_r3;
    GnkTaskV *var_r4;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuSprite_vtbl;
    arg0->f0 = 0x5250534D;
    GnuSprite_Clear(arg0);
    temp_r3 = (GnkTaskV *)GnkTask_New(0x168);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = (GnkTaskV *)GnuFile_ctor(temp_r3, (long)arg0, arg2, arg3, arg4, (long)0, (long)0);
    }
    arg0->f34 = var_r4;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *GnuSprite_ctor2(GnuSprite *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK GnkTask_ctor2(void *, s32);
M2C_UNK GnkTagErrorf(s32, void *, ...);
void GnuSprite_Clear(GnuSprite *);

GnkTask_ctor2(arg0,arg1);
arg0->f10=GnuSprite_vtbl;
arg0->f0=0x5250534D;
GnuSprite_Clear(arg0);
arg0->f38=arg2;
arg0->f3C=arg3;
if(arg2==0 || arg3==0) {
GnkTagErrorf((s32)arg0,(void *)lbl_803B9520.nullPointer);
arg0->f4|=0x40000000;
return arg0;
}
arg0->f54=-1;
arg0->f58=-1.0f;
arg0->f4|=0x80000000;
return arg0;
}

void GnuSprite_SetAnim(GnuSprite *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK HySprite_SetAnim(s32, s32);
#else
    M2C_UNK HySprite_SetAnim(s32);
#endif
    M2C_UNK HySprite_SetFrame(s32, f32);

    if ((arg1 != arg0->f54) && (arg0->f48 != 0)) {
#ifdef TARGET_PC
        HySprite_SetAnim((s32)arg0->f48, arg1);
#else
        HySprite_SetAnim((s32)arg0->f48);
#endif
        HySprite_SetFrame((s32)arg0->f48, arg0->f58);
        arg0->f54 = arg1;
    }
}

void GnuSprite_SetFrame(GnuSprite *arg0, f32 farg0) {
    M2C_UNK HySprite_SetFrame(s32, f32);

    if ((farg0 != arg0->f58) && (arg0->f48 != 0)) {
        HySprite_SetFrame((s32)arg0->f48, farg0);
        arg0->f58 = farg0;
    }
}

void *GnuSprite_dtor(GnuSprite *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void GnuSprite_Release(GnuSprite *, void *);

    if (arg0 != NULL) {
        arg0->f10 = GnuSprite_vtbl;
        GnuSprite_Release(arg0, GnuSprite_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuSprite_Clear(GnuSprite *arg0);

void GnuSprite_Clear(GnuSprite *arg0) {
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
}

void GnuSprite_Release(GnuSprite *arg0, void *arg1) {
    GnkTaskV *child;
    T_GnuSprite_Release_p *p;

    child = arg0->f34;
    if (child != NULL) {
        child->m800074F8();
        arg0->f34 = 0;
    }
    if (arg0->f4C != NULL) {
        arg0->f4C->m800074F8();
        arg0->f4C = 0;
    }
    if ((GnkTaskV *)arg0->f48 != NULL) {
        arg0->f48->m803ABC68();
        arg0->f48 = 0;
    }
    p = (T_GnuSprite_Release_p *)arg0->f50;
    while (p != NULL) {
        p->f110 = 0;
        p = (T_GnuSprite_Release_p *)(((u8 *)p->f130));
    }
}

void *HySprite_ctor2(void *,s32,s32);
void *GnuTexture_ctor2(void *,s32,s32);
typedef struct V_fn_800B8598_q {
    u32 f0;
    u32 f4;
    u8 p8[0x34];
    s32 f3C;
} V_fn_800B8598_q;
void GnuSprite_Phase2Pre(GnuSprite *arg0) {

V_fn_800B8598_q *q; HySprite *p;
u32 flags;
if (!(arg0->f4&0x80000000) || (arg0->f4&0x40000000)) return;
switch(arg0->f44) {
default:
error:
arg0->f44=-1;
#ifdef TARGET_PC
((void (*)(void*, void *))GnuSprite_Release)(arg0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void(*)(void*))GnuSprite_Release)(arg0);
#endif
arg0->f4=(arg0->f4&0x7fffffff)|0x40000000;
return;
case 0:
if (!arg0->f34) goto stage2;
case 1:
p=(HySprite *)arg0->f34;
flags=p->f4;
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
GnkTagErrorf((s32)arg0,(char *)lbl_803B9520.fileRead);goto error;
}
arg0->f38= (s32)(((void*(*)(void*,u32,s32))GnuChunk_Find)(((void *)p->f48),0x48535052,p->f4C));
p=(HySprite *)arg0->f34;
arg0->f3C= (s32)(((void*(*)(void*,u32,s32))GnuChunk_Find)(((void *)p->f48),0x48544558,p->f4C));
++arg0->f44;
case 2:
stage2:
arg0->f44=2;
p=(HySprite *)arg0->f38;
if(!p||!(q=(V_fn_800B8598_q *)arg0->f3C)||((u32)p->f0)!=SWV_FOURCC(0x48535052)||q->f0!=SWV_FOURCC(0x48544558)){
GnkTagErrorf((s32)arg0,(char *)lbl_803B9520.chunk);goto error;
}
if(!GnuChunk_IsCompressed(p)) goto stage4;
p=(HySprite *)GnkTask_New(0x58);
if(p) p=(HySprite *)GnuChunkDecoder_ctor(p,(s32)arg0,arg0->f38,0,0);
arg0->f40=(GnkTaskV *)p;
++arg0->f44;
case 3:
p=(HySprite *)arg0->f40;
flags=p->f4;
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
GnkTagErrorf((s32)arg0,(char *)lbl_803B9520.melt);goto error;
}
arg0->f38=GnuChunkDecoder_GetBuffer(p);
++arg0->f44;
case 4:
stage4:
arg0->f44=4;
p=(HySprite *)GnkTask_New(0x48);
if(p) p=(HySprite *)GnuTexture_ctor2(p,(s32)arg0,arg0->f3C);
arg0->f4C=(GnkTaskV *)p;
++arg0->f44;
case 5:
p=(HySprite *)arg0->f4C;
flags=p->f4;
if(flags&0x80000000) return;
if((flags&0x40000000)||!(flags&0x20000000)){
GnkTagErrorf((s32)arg0,(char *)lbl_803B9520.createTexture);goto error;
}
p=(HySprite *)GnkNew(0x80);
if(p) {
q=(V_fn_800B8598_q *)arg0->f4C;
p=(HySprite *)HySprite_ctor2(p,arg0->f38,(q->f4&0x20000000)?q->f3C:0);
}
arg0->f48= (GnkTaskV *)(s32)(p);
++arg0->f44;
case 6:
if(arg0->f34) {
arg0->f34->m800074F8();
arg0->f34=0;
}
if(arg0->f40) {
SWV_VDELETE(arg0->f40);
arg0->f40=0;
}
arg0->f4=(arg0->f4&0x7fffffff)|0x20000000;
++arg0->f44;
case 7: break;
}
}

void GnuSprite_Phase4Pre(T_GnuSprite_Phase4Pre_arg0 *arg0) {
    void GnuSpriteParts_Animate(AmvWorld *);
    GnuSpriteParts *node;

    if (arg0->f4 & 0x20000000) {
        node = arg0->f50;
        while (node != NULL) {
            GnuSpriteParts_Animate((AmvWorld *)node);
            node = node->f130;
        }
    }
}

typedef struct V_fn_800B8900_temp_r5 {
    u8 p0[0x12C];
    void * f12C;
} V_fn_800B8900_temp_r5;
void GnuSprite_AddParts(T_GnuSprite_AddParts_arg0 *arg0, GnuSpriteParts *arg1) {
    V_fn_800B8900_temp_r5 *temp_r5;

    arg1->f12C = 0;
    arg1->f130 = (GnuSpriteParts *)(void *) arg0->f50;
    temp_r5 = (V_fn_800B8900_temp_r5 *)arg0->f50;
    if (temp_r5 != NULL) {
        temp_r5->f12C = arg1;
    }
    arg0->f50 = arg1;
}

void GnuSprite_RemoveParts(T_GnuSprite_AddParts_arg0 *arg0, GnuSpriteParts *arg1) {
    typedef struct Node {
        u8 pad[0x12C];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = (Node *)arg1;
    Node *next;

    if (arg0->f50 == node) {
        next = node->next;
        arg0->f50 = next;
        if (next != NULL) {
            next->prev = (Node *)NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->prev = (Node *)NULL;
    node->next = (Node *)NULL;
}

void *GnuSpriteParts_ctor(GnuSpriteParts *arg0, s32 arg1) {
    M2C_UNK GnuParts_ctor(void *);
    s32 GnuSpriteParts_SetAction(GnuSpriteParts *, s32);
    void GnuSprite_AddParts(T_GnuSprite_AddParts_arg0 *, GnuSpriteParts *);

    GnuParts_ctor(arg0);
    arg0->fF4 = 1;
    arg0->f10 = GnuSpriteParts_vtbl;
    arg0->f110 = (GnuSprite *)(arg1);
    arg0->f11C = 1.0f;
    arg0->f128 = 0;
    arg0->f12C = 0;
    arg0->f130 = 0;
    GnuSpriteParts_SetAction(arg0, 0);
    arg0->f118 = arg0->f120;
    GnuSprite_AddParts((T_GnuSprite_AddParts_arg0 *)arg0->f110, arg0);
    return arg0;
}

void *GnuSpriteParts_dtor(GnuSpriteParts *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnuParts_dtor(void *, s32);
    void GnuSprite_RemoveParts(T_GnuSprite_AddParts_arg0 *, GnuSpriteParts *);

    T_GnuSprite_AddParts_arg0 *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (T_GnuSprite_AddParts_arg0 *)arg0->f110;
        arg0->f10 = GnuSpriteParts_vtbl;
        if (temp_r0 != 0) {
            GnuSprite_RemoveParts(temp_r0, arg0);
        }
        if (arg0 != NULL) {
            GnuParts_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 GnuSpriteParts_SetAction(GnuSpriteParts *arg0, s32 arg1);

s32 GnuSpriteParts_SetAction(GnuSpriteParts *arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 HySprite_GetAnimCount(s32);
    f32 HySprite_GetAnimStart(s32);
    f32 HySprite_GetAnimEnd(s32);

    T_GnuSpriteParts_ctor_p1 *p;

    p = (T_GnuSpriteParts_ctor_p1 *)arg0->f110;
    if (p == NULL) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= HySprite_GetAnimCount(p->f48)) {
        GnkErrorf((char *)lbl_803B9520.actionNumber);
        return 0;
    }
    arg0->f114 = arg1;
    GnuSprite_SetAnim(arg0->f110, arg1);
    arg0->f120 = HySprite_GetAnimStart((s32)(arg0->f110)->f48);
    arg0->f124 = HySprite_GetAnimEnd((s32)(arg0->f110)->f48);
    return 1;
}

s32 GnuSpriteParts_GetActionCount(T_GnuSpriteParts_GetActionCount_arg0 *arg0) {
    s32 HySprite_GetAnimCount(s32);
    T_GnuSpriteParts_ctor_p1 *p;

    p = arg0->f110;
    if (p == NULL) {
        return 0;
    }
    return HySprite_GetAnimCount(p->f48);
}

void GnuSpriteParts_SetFrame(AmvWorld *arg0, f32 arg1) {
    f32 lo;
    f32 hi;
    f32 range;

    if (!(arg0->f128 & 0x4000)) {
        hi = arg0->f124;
        lo = arg0->f120;
        if (arg1 > hi) {
            arg1 = hi;
        }
        if (arg1 < lo) {
            arg1 = lo;
        }
        arg0->f118 = arg1;
        return;
    }
    hi = arg0->f124;
    range = hi - arg0->f120;
    if (range <= 0.0f) {
        arg0->f118 = hi;
        return;
    }
    while (arg1 < arg0->f120) {
        arg1 += range;
    }
    while (arg1 > arg0->f124) {
        arg1 -= range;
    }
    arg0->f118 = arg1;
}

s32 GnuSpriteParts_GetNode(GnuSpriteParts *arg0, s32 arg1) {
    s32 HySprite_GetNode(s32, s32);
    GnuSprite *temp_r0;

    temp_r0 = arg0->f110;
    if (temp_r0 == NULL) {
        return 0;
    }
    GnuSprite_SetAnim(temp_r0, arg0->f114);
    GnuSprite_SetFrame(arg0->f110, arg0->f118);
    return HySprite_GetNode((s32)(arg0->f110)->f48, arg1);
}

s32 GnuSpriteParts_GetNodeCount(GnuSpriteParts *arg0) {
    s32 HySprite_GetNodeCount(s32, s32);

    if (arg0->f110 != NULL) {
        return HySprite_GetNodeCount((s32)(arg0->f110)->f48, arg0->f114);
    }
    return 0;
}

s32 GnuSpriteParts_GetNodeIndex(GnuSpriteParts *arg0, s32 arg1) {
    s32 HySprite_FindNode(s32, s32, s32);

    if (arg0->f110 != NULL) {
        return HySprite_FindNode((s32)(arg0->f110)->f48, arg0->f114, arg1);
    }
    return 0;
}

void GnuSpriteParts_Animate(AmvWorld *arg0);

void GnuSpriteParts_Animate(AmvWorld *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    if (arg0->f128 & 0x8000) {
        GnuSpriteParts_SetFrame(arg0, arg0->f11C * ((f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44) + arg0->f118);
    }
}

typedef struct V_fn_800B8D14_arg0_f110 {
    u8 p0[0x48];
    struct HySprite *f48;
} V_fn_800B8D14_arg0_f110;
void GnuSpriteParts_Draw(GnuSpriteParts *arg0) {

    extern T_GnuSpriteParts_Draw_mgr *gHyCurrentEnv;
    void IzVec4_Copy(void *, const f32 *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    M2C_UNK HyAttr_SetFlags(void *, s32, s32);
    void HyPrim_AddSpriteEx(void *, void *, s32, f32);
    void HyPrim_AddSprite(void *, s32, f32);
    HySprite *obj;
    u32 color;
    T_GnuSpriteParts_Draw_mgr *mgr;
    f32 c[4];
    V_fn_800B8D14_arg0_f110 *self = (V_fn_800B8D14_arg0_f110 *)arg0->f110;

    if (arg0->f110 != NULL && ((u32)arg0->f74 >> 24) != 0) {
        obj = self->f48;
        GnuSprite_SetAnim(arg0->f110, arg0->f114);
        GnuSprite_SetFrame(arg0->f110, arg0->f118);
        color = arg0->f84;
        if (color != 0xFFFFFFFF) {
            c[3] = 0.00392156886f * (f32)(color >> 24);
            c[2] = 0.00392156886f * (f32)((color >> 16) & 0xFF);
            c[1] = 0.00392156886f * (f32)((color >> 8) & 0xFF);
            c[0] = 0.00392156886f * (f32)(color & 0xFF);
            obj->f74 = 1;
            IzVec4_Copy(&obj->f5C, c);
        }
        if (arg0->f128 & 0x2000) {
            mgr = gHyCurrentEnv;
            HyEnv_PushAttr(mgr);
            HyEnv_CommitAttr(mgr);
            HyAttr_SetFlags(mgr->f120, -1, 0x02000000);
            HyEnv_CommitAttr(mgr);
            mgr->f120->f4C = 4;
            if (((s32 (*)(void *))GnuParts_IsBatching)(arg0) != 0) {
                HyPrim_AddSpriteEx(obj, &arg0->f14, 0, 0.0f);
            } else {
                HyPrim_AddSprite(obj, 0, 0.0f);
            }
            HyEnv_PopAttr(mgr);
        } else if (((s32 (*)(void *))GnuParts_IsBatching)(arg0) != 0) {
            HyPrim_AddSpriteEx(obj, &arg0->f14, 1, 0.0f);
        } else {
            HyPrim_AddSprite(obj, 1, 0.0f);
        }
        ((void (*)(void *))GnuParts_ResetPrim)(arg0);
        if (color != 0xFFFFFFFF) {
            obj->f74 = 1;
            IzVec4_Copy(&obj->f5C, lbl_803B9510);
        }
    }
}

void GnuSpriteParts_GetNodeMatrix(GnuSpriteParts *arg0, T_GnuSpriteParts_GetNodeMatrix_p1 *arg1, s32 arg2) {
    void IzMtx_FromAffine2(void *, s32);
    T_GnuSpriteParts_GetNodeMatrix_temp_r3 *temp_r3;

    if (arg2 < 0 || arg2 >= GnuSpriteParts_GetNodeCount(arg0)) {
        arg1->f34 = 1;
        return;
    }
    temp_r3 = (T_GnuSpriteParts_GetNodeMatrix_temp_r3 *)GnuSpriteParts_GetNode(arg0, arg2);
    arg1->f34 = temp_r3->f94;
    arg1->f30 = temp_r3->f90;
    IzMtx_FromAffine2(arg1, ((s32)temp_r3));
}

extern u8 GnuMovie_vtbl[];

/* .data 803EC4D8-803EC530 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuSpriteParts_vtbl[8] = {
    0, 0, &GnuSpriteParts_dtor, &GnuSpriteParts_Draw,
    &GnuSpriteParts_GetNodeMatrix, &GnuSpriteParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};
void *GnuSprite_vtbl[14] = {
    0, 0, &GnuSprite_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuSprite_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &GnuSprite_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B9510-803B9588 */
extern const f32 lbl_803B9510[4] = {
    1.0f, 1.0f, 1.0f, 1.0f
};
extern const Errors800B8218 lbl_803B9520 = { "Null Pointer", "Fail File Read", "Chunk Error", "Fail Melt", "Fail Create Texture", "[ERR] SPRITE-Action Number" };

} /* extern "C" */
