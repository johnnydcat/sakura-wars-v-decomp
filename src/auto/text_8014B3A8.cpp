/* Functions from 0x8014B3B8 to 0x8014C320, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#pragma readonly_strings on
#pragma pool_strings on

struct AttachObj8014 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_AttachObj8014; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_AttachObj8014, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_AttachObj8014, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_AttachObj8014, 0x10, void (*)(void *))((void *)this); }
    s32 getAttach(s32 a0) { return SWV_VFN(swv_vt_AttachObj8014, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
#endif
};
#ifdef TARGET_PC
/* PC: the definition is (sprite, s32 action, s32, s32 node, f32, f32); PPC passed ints in r3..r6 and floats in f1/f2
   independently, so the decomp's (void *, s32, f32, s32, s32, f32) order is re-sorted here (decls and calls alike) */
#define SlgArmsSprite_SetAction(o, a, f0, b, c, f1) SlgArmsSprite_SetAction(o, a, b, c, f0, f1)
#endif
M2C_UNK SlgArmsSprite_SetAction(void *, s32, f32, s32, s32, f32);
void SlgArmsSprite_AttachSpriteToBone(void *, void *, s32);
void SlgArmsSprite_AttachSprite(void *, void *);

/* SlgArmsBase: vtable SlgArmsBase_vtbl (auto/text_8014B3A8.c) */
#define Obj80401BF0_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *vt10; \
    u8 p14[0x20]; \
    void *vt34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    u8 *f58; \
    s32 f5C; \
    struct SlgArmsSprite **f60; \
    s32 f64; \
    u8 *f68; \
    s32 f6C; \
    u8 *f70; \
    s32 f74; \
    s32 unk78; \
    u8 p7C[0x10C]; \
    u32 f188; \
    f32 f18C; \
    s32 f190;
typedef struct SlgArmsBase { Obj80401BF0_MEMBERS } SlgArmsBase;
M2C_UNK GnkDeleteArray(void *);

#include "stdarg.h"
#include "cls/S8014B3B8.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/SlgArmsProtectsHelpMeBase.h"
#include "cls/SlgArmsSimpleWindow.h"
#include "cls/GnuCameraCtrl.h"
#include "cls/GnuParts.h"
#include "cls/GnuTextBuf.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/GnkTask.h"
#include "cls/SlgArmsMainGauge.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj804026CC_f1DC Obj804026CC_f1DC;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8014B938_entry T_fn_8014B938_entry;
typedef struct T_fn_8014BA5C_entry T_fn_8014BA5C_entry;
typedef struct T_fn_8014BFF0_arg0 T_fn_8014BFF0_arg0;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj804026CC_f1DC_MEMBERS \
    u8 p0[0x14]; \
    struct Obj804026CC_f1DC *f14;
struct Obj804026CC_f1DC { Obj804026CC_f1DC_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8014B938_entry_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    f32 f14; \
    f32 f18;
struct T_fn_8014B938_entry { T_fn_8014B938_entry_MEMBERS };
#define T_fn_8014BA5C_entry_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct T_fn_8014BA5C_entry { T_fn_8014BA5C_entry_MEMBERS };
#define T_fn_8014BFF0_arg0_MEMBERS \
    u8 p0[0x54]; \
    f32 f54;
struct T_fn_8014BFF0_arg0 { T_fn_8014BFF0_arg0_MEMBERS };

s32 SlgArmsTimer_Update(S8014B3B8 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 step;

    if (arg0->f0 == 0) {
        return 0;
    }
    if (arg0->fC > 0.0f) {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = gSlgRoot->f50;
        }
        arg0->fC -= step;
        return 0;
    }
    return 1;
}

void *SlgArmsBase_ctor(struct SlgArmsBase *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32, s32);
    M2C_UNK SlgMsgNode_ctor(void *, s32);
    M2C_UNK GnuParts_ctor(void *);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *SlgArmsBase_vtbl[];

    GnkTask_ctor2(arg0, arg1, arg2);
    SlgMsgNode_ctor(&arg0->vt34, arg2);
    arg0->vt10 = SlgArmsBase_vtbl;
    arg0->vt34 = ((s32 *)SlgArmsBase_vtbl) + 0xE;
    GnuParts_ctor(&arg0->unk78);
    arg0->f0 = 0x53424153;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0.0f;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f188 = 0;
    arg0->f18C = (-1.0f);
    arg0->f190 = 0;
    GnkPrintf("[SLG][SlgArmsBase] Initialized.");
    arg0->f188 |= 1;
    arg0->f4 |= 0x80000000;
    return arg0;
}

s32 SlgArmsBase_dtor(struct SlgArmsBase *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK GnuParts_dtor(void *, s32);
    void SlgArmsBase_DeleteSpr(SlgArmsBase *);
    void SlgArmsBase_DeleteText(SlgArmsBase *);
    void SlgArmsBase_DeletePrimitiveGauge(SlgArmsBase *);
    void fn_8014C264(SlgArmsBase *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    extern void *SlgArmsBase_vtbl[];

    if (arg0 != NULL) {
        arg0->vt10 = SlgArmsBase_vtbl;
        arg0->vt34 = ((s32 *)SlgArmsBase_vtbl) + 0xE;
        SlgArmsBase_DeleteSpr(arg0);
        SlgArmsBase_DeleteText(arg0);
        SlgArmsBase_DeletePrimitiveGauge(arg0);
        fn_8014C264(arg0);
        GnkPrintf("[SLG][SlgArmsBase] Release.");
        GnuParts_dtor(&arg0->unk78, -1);
        SlgMsgNode_dtor(&arg0->vt34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32) arg0;
}

void SlgArmsBase_Phase2Post(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsSprite_Update(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 step;
    s32 i;
    u32 masked;

    if ((arg0->f4 & 0x40000000) || (arg0->f4 & 0x80000000)) {
        return;
    }
    if (arg0->f18C >= 0.0f) {
        masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
        arg0->f18C -= step;
        if (arg0->f18C <= 0.0f) {
            arg0->f18C = (-1.0f);
            arg0->f188 &= ~1;
        }
    }
    for (i = 0; i < arg0->f64; i++) {
        if (arg0->f60[i] != NULL) {
            SlgArmsSprite_Update(arg0->f60[i]);
        }
    }
}

void SlgArmsBase_Phase3Pre(SlgArmsBase *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelectLast();
    s32 SlgArmsSprite_IsOffScreen(void *);
    M2C_UNK SlgArmsSprite_Draw(void *);
    M2C_UNK SlgArmsPrimitiveGauge_Draw(void *);
    M2C_UNK SlgArmsText_Draw(void *);
    M2C_UNK GnuParts_DrawRootSorted(void *);
    s32 i;
    Obj804026CC_f1DC *p;
    SlgArmsText *q;

    if ((arg0->f4 & 0x40000000) || (arg0->f4 & 0x80000000)) {
        return;
    } else {
        GnkEnvPush();
        GnkEnvSelectLast();
        if (arg0->f188 & 1) {
            if (arg0->f188 & 2) {
                for (i = 0; i < arg0->f64; i++) {
                    if (arg0->f60[i] != NULL) {
                        if (SlgArmsSprite_IsOffScreen(arg0->f60[i]) != 0) {
                            arg0->f60[i]->fF0 &= ~0x8000;
                        } else {
                            for (p = (Obj804026CC_f1DC *)(((void *)arg0->f60[i]->f1DC)); p != NULL; p = p->f14) {
                                SlgArmsPrimitiveGauge_Draw(p);
                            }
                            for (q = (SlgArmsText *)arg0->f60[i]->f1D4; q != NULL; q = q->fA0) {
                                SlgArmsText_Draw(q);
                            }
                        }
                    }
                }
                GnuParts_DrawRootSorted(&arg0->unk78);
            } else {
                s32 j;

                for (j = 0; j < arg0->f64; j++) {
                    if (arg0->f60[j] != NULL) {
                        SlgArmsSprite_Draw(arg0->f60[j]);
                    }
                }
            }
        }
    }
    return;
}

s32 SlgArmsBase_Phase3Post(SlgArmsBase *arg0) {
    s32 GnkEnvPop(s32);
    u32 v;

    v = arg0->f4;
    if (v & 0x40000000) {
        return v;
    }
    if (v & 0x80000000) {
        return v;
    }
    return GnkEnvPop(v);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T8014B810_e {
    s32 f0;
} T8014B810_e;
s32 SlgArmsBase_CreateSpr(SlgArmsBase *arg0, s32 arg1, GnuCameraCtrl *arg2, s32 arg3) {
    s32 GnkNew(s32);
    s32 GnkNewArray(s32);
    s32 SlgArmsSprite_ctor(s32, s32, s32);
    void SlgArmsBase_DeleteSpr(SlgArmsBase *);
    void fn_80164EF0(void *);
    void GnuParts_SetParent(void *, void *);
    s32 SlgArmsBase_Error(SlgArmsInfoCoop *, s32, ...);
    s32 obj;
    s32 value;
    s32 off;
    s32 index;
    s32 i;
    s32 base;

    if (arg1 <= 0) {
        return SlgArmsBase_Error(((SlgArmsInfoCoop *)arg0), (s32) ("[Slg][SlgArmsBase] CreateSpr() nSprNum error."));
    }
    if (arg2 == 0) {
        return SlgArmsBase_Error(((SlgArmsInfoCoop *)arg0), (s32) ("[Slg][SlgArmsBase] pSprRes is NULL."));
    }
    SlgArmsBase_DeleteSpr(arg0);
    arg0->f64 = arg1;
    arg0->f60 = (SlgArmsSprite **)(GnkNewArray(arg1 * 4));
    index = arg3 * 4;
    for (i = 0, off = 0; i < arg0->f64; off += 4, i++) {
        obj = GnkNew(0x200);
        if (obj != 0) {
            base = arg2->f3C_s;
            if (base == 0 || (u32) arg3 >= (u32)arg2->f40_s) {
                value = 0;
            } else {
                value = ((T8014B810_e *)(index + base))->f0;
            }
            obj = SlgArmsSprite_ctor(obj, value, i);
        }
        ((T8014B810_e *)((u8 *) arg0->f60 + off))->f0 = obj;
        fn_80164EF0((void *) ((T8014B810_e *)((u8 *) arg0->f60 + off))->f0);
        if (arg0->f188 & 2) {
            GnuParts_SetParent((void *) ((T8014B810_e *)((u8 *) arg0->f60 + off))->f0, &arg0->unk78);
        }
    }
    arg0->f4 &= 0x7FFFFFFF;
    return 1;
}
#pragma global_optimizer reset

void SlgArmsBase_SetupSprLayout(SlgArmsSimpleWindow *arg0, T_fn_8014B938_entry *arg1) {

SlgArmsSprite *child;
AttachObj8014 *parent;
T_fn_8014B938_entry *entry = arg1;
u32 index;
while ((index=entry->f0) != 0xffffffff) {
child=arg0->f60_a[index];
if(child != NULL) {
s32 motion=entry->f4;
if(motion>=0) SlgArmsSprite_SetAction(child,motion,0.0f,0,-1,0.0f);
s32 pindex=entry->fC;
if(pindex!=-1) {
s32 mode=entry->f8;
if(mode!=0) {
parent=(AttachObj8014*)((void **)arg0->f60)[pindex];
switch(mode) {
case 1:
SlgArmsSprite_AttachSpriteToBone(parent,child,parent->getAttach(entry->f10));
child->f1E8=entry->f14;
child->f1EC=entry->f18;
break;
case 2:
SlgArmsSprite_AttachSprite(parent,child);
child->f1E8=entry->f14;
child->f1EC=entry->f18;
break;
}
}
}
}
entry++;
}
}

s32 SlgArmsBase_CreateTextFromGTPA(SlgArmsBase *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 GnkNew(s32); s32 GnkNewArray(s32);
void SlgArmsBase_DeleteText(SlgArmsBase *); s32 SlgArmsText_ctor(s32);
M2C_UNK SlgArmsText_Print(s32,s32);
s32 SlgArmsBase_Error(SlgArmsInfoCoop *,s32,...);
s32 off,start,obj,i,end; T_fn_8014BA5C_entry *entry;
SlgArmsBase_DeleteText(arg0);
switch(arg2) {
case 0:arg0->f190=0; start=1;end=9;break;
case 1:arg0->f190=0; start=1;end=0x203;break;
case 2:arg0->f190=10; start=11;end=0xDE;break;
case 3:arg0->f190=-1; start=0;end=1;break;
case 4:arg0->f190=-1; start=0;end=1;break;
case 5:arg0->f190=0xDE; start=0xDF;end=0x110;break;
default:return SlgArmsBase_Error(((SlgArmsInfoCoop *)arg0),(s32)("[SLG][SlgArmsBase] CreateTextFromGTPA() Type error."));
}
arg0->f5C=end-start;
if(end-start<=0)return 0;
arg0->f58 = (u8 *)(GnkNewArray((end-start)*4));
for(i=0,off=0;i<arg0->f5C;start++,i++,off+=4) {
obj=GnkNew(0xE0);if(obj)obj=SlgArmsText_ctor(obj);
*(s32*)(arg0->f58+off)=obj;
((M2C_UNK (*)(s32,s32,s32))SlgArmsText_Print)(*(s32*)(arg0->f58+off),arg1,start);
entry=(T_fn_8014BA5C_entry *)(*(void**)(arg0->f58+off));
entry->fA4|=2;
entry->fB0=arg3;
}
return 1;
}

s32 SlgArmsBase_CreateText(SlgArmsBase *arg0, s32 arg1, s32 arg2) {
    s32 GnkNew(s32);
    s32 GnkNewArray(s32);
    void SlgArmsBase_DeleteText(SlgArmsBase *);
    s32 SlgArmsText_ctor(s32);
    s32 off;
    s32 i;
    s32 obj;
    T_fn_8014BA5C_entry *entry;

    SlgArmsBase_DeleteText(arg0);
    arg0->f5C = arg1;
    if (arg1 <= 0) {
        return 0;
    }
    arg0->f58 = (u8 *)(GnkNewArray(arg1 * 4));
    for (i = 0, off = 0; i < arg0->f5C; i++, off += 4) {
        obj = GnkNew(0xE0);
        if (obj != 0) {
            obj = SlgArmsText_ctor(obj);
        }
        *(s32 *) (arg0->f58 + off) = obj;
        entry = (T_fn_8014BA5C_entry *)(*(void **) (arg0->f58 + off));
        entry->fA4 |= 2;
        entry->fB0 = arg2;
    }
    return 1;
}

void SlgArmsBase_CoordinateTexts(SlgArmsProtectsHelpMeBase *arg0) {
    M2C_UNK SlgArmsSprite_SetupCoordinateText(s32, s32);
    s32 i;
    s32 idx;
    Obj80402E70_part *obj;
    s32 scaled;

    for (i = 0; i < arg0->f5C; i++) {
        obj = arg0->f58[i];
        idx = obj->fC0;
        if (idx >= 0 && arg0->f64 > idx) {
            scaled = idx * 4;
            obj->fBC = *(s32 *) ((u8 *)arg0->f60 + scaled);
            SlgArmsSprite_SetupCoordinateText(*(s32 *) ((u8 *)arg0->f60 + scaled), (s32)arg0->f58[i]);
        }
    }
}

void fn_8014BD4C(SlgArmsProtectsHelpMeBase *arg0) {
    s32 i;
    Obj80402E70_part *p;

    for (i = 0; i < arg0->f5C; i++) {
        p = arg0->f58[i];
        p->fA4 = p->fA4 | 1;
    }
}

#ifdef TARGET_PC
void * SlgArmsBase_CreatePrimitiveGauge(SlgArmsSimpleWindow *arg0, s32 arg1) {
#else
void SlgArmsBase_CreatePrimitiveGauge(SlgArmsSimpleWindow *arg0, s32 arg1) {
#endif
    s32 GnkNew(s32);
    s32 GnkNewArray(s32);
    void SlgArmsBase_DeletePrimitiveGauge(SlgArmsBase *);
    s32 SlgArmsPrimitiveGauge_ctor(s32);
    s32 i;
    s32 obj;

    SlgArmsBase_DeletePrimitiveGauge(((SlgArmsBase *)arg0));
    arg0->f6C = arg1;
    arg0->f68 = (void *)(GnkNewArray(arg1 * 4));
    for (i = 0; i < arg0->f6C; i++) {
        obj = GnkNew(0x6C);
        if (obj != 0) {
            obj = SlgArmsPrimitiveGauge_ctor(obj);
        }
        ((s32 *)arg0->f68)[i] = obj;
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers read r3 = the new object or NULL */
#endif
}

void fn_8014BE10(SlgArmsSimpleWindow *arg0, s32 arg1) {
    s32 GnkNew(s32);
    s32 GnkNewArray(s32);
    void fn_8014C264(SlgArmsBase *);
    s32 Obj803EC4A8_ctor(s32, s32);
    s32 i;
    s32 obj;

    fn_8014C264(((SlgArmsBase *)arg0));
    arg0->f74 = arg1;
    arg0->f70 = (void *)(GnkNewArray(arg1 * 4));
    for (i = 0; i < arg0->f74; i++) {
        obj = GnkNew(0x24);
        if (obj != 0) {
            obj = Obj803EC4A8_ctor(obj, 1);
        }
        ((s32 *)arg0->f70)[i] = obj;
    }
}

void SlgArmsBase_ClearSprCoordinates(SlgArmsSimpleWindow *arg0) {
    M2C_UNK SlgArmsSprite_ClearChildSprites(void *);
    s32 zero;
    s32 i;
    SlgArmsSprite *obj;

    zero = 0;
    for (i = 0; i < arg0->f64; i++) {
        obj = arg0->f60_a[i];
        if (obj != NULL) {
            SlgArmsSprite_ClearChildSprites(obj);
            obj = arg0->f60_a[i];
            obj->f1D4 = (SlgArmsSprite *)(zero);
            obj->f1D8 = zero;
            obj = arg0->f60_a[i];
            obj->f1DC = (SlgArmsSprite *)(zero);
            obj->f1E0 = zero;
        }
    }
}

s32 SlgArmsBase_Error(SlgArmsInfoCoop *arg0, s32 arg1, ...) {
M2C_UNK vsprintf(M2C_UNK *,s32,void*);
M2C_UNK GnkErrorf(void*,...);
va_list ap;
char buf[0x200];
#ifdef TARGET_PC
__builtin_va_start(ap, arg1);
#else
__builtin_va_info(&ap);
#endif
vsprintf((M2C_UNK*)buf,arg1,ap);
GnkErrorf(buf);
arg0->f4|=0x40000000;
return 0;
}

s32 SlgArmsBase_CountDown(T_fn_8014BFF0_arg0 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 value;
    f32 step;

    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        step = 0.0f;
    } else {
        step = gSlgRoot->f50;
    }
    value = arg0->f54 - step;
    arg0->f54 = value;
    if (value <= 0.0f) {
        arg0->f54 = 0.0f;
        return 1;
    }
    return 0;
}

void SlgArmsBase_DeleteSpr(SlgArmsBase *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < arg0->f64; i++) {
        if (arg0->f60[i] != NULL) {
            SWV_VDELETE((GnkTaskV *)arg0->f60[i]);
            arg0->f60[i] = (SlgArmsSprite *)zero;
        }
    }
    if (arg0->f60 != NULL) {
        GnkDeleteArray(arg0->f60);
        arg0->f60 = 0;
    }
    arg0->f64 = 0;
}

void SlgArmsBase_DeleteText(SlgArmsBase *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f5C; off += 4, i++) {
        if (*(GnkTaskV **)(arg0->f58 + off) != NULL) {
            SWV_VDELETE(*(GnkTaskV **)(arg0->f58 + off));
            *(s32 *)(arg0->f58 + off) = zero;
        }
    }
    if (arg0->f58 != NULL) {
        GnkDeleteArray(arg0->f58);
        arg0->f58 = (u8 *)NULL;
    }
    arg0->f5C = 0;
}

void SlgArmsBase_DeletePrimitiveGauge(SlgArmsBase *arg0) {
    SlgArmsSimpleWindow *self = (SlgArmsSimpleWindow *)arg0;
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f6C; off += 4, i++) {
        if (*(GnkTaskV **)(arg0->f68 + off) != NULL) {
            SWV_VDELETE(*(GnkTaskV **)(arg0->f68 + off));
            *(s32 *)(arg0->f68 + off) = zero;
        }
    }
    if (arg0->f68 != NULL) {
        GnkDeleteArray(arg0->f68);
        self->f68 = NULL;
    }
    arg0->f6C = 0;
}

void fn_8014C264(SlgArmsBase *arg0) {
    SlgArmsSimpleWindow *self = (SlgArmsSimpleWindow *)arg0;
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f74; off += 4, i++) {
        if (*(GnkTaskV **)(arg0->f70 + off) != NULL) {
            SWV_VDELETE(*(GnkTaskV **)(arg0->f70 + off));
            *(s32 *)(arg0->f70 + off) = zero;
        }
    }
    if (arg0->f70 != NULL) {
        GnkDeleteArray(arg0->f70);
        self->f70 = NULL;
    }
    arg0->f74 = 0;
}

#ifdef TARGET_PC
void SlgArmsBase_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgArmsBase_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgArmsBase_dtor(struct SlgArmsBase *arg0, s32 arg1);
#ifdef TARGET_PC
    ((s32 (*)(s32, s32))SlgArmsBase_dtor)(arg0 - 0x34, arg1);
#else
    ((s32 (*)(s32))SlgArmsBase_dtor)(arg0 - 0x34);
#endif
}

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
void *SlgArmsBase_vtbl[20] = {
    0, 0, &SlgArmsBase_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsBase_Phase3Pre,
    &SlgArmsBase_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, 0, 0,
    &SlgArmsBase_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};

} /* extern "C" */
