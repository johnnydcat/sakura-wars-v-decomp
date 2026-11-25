/* Functions from 0x800EE378 to 0x800EF33C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
#include "cls/GnuTextBuf.h"
typedef struct StrPool_803BC1A8 { char s0[6]; char s6[18]; char s18[20]; char s2C[12]; } StrPool_803BC1A8;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_LdSoundViewer_SetPageText_obj T_LdSoundViewer_SetPageText_obj;
#define T_LdSoundViewer_SetPageText_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1]; /* the text */
struct T_LdSoundViewer_SetPageText_obj { T_LdSoundViewer_SetPageText_obj_MEMBERS };

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

extern const s32 lbl_803BC088[][2];
extern const StrPool_803BC1A8 lbl_803BC1A8;

extern u8 lbl_803B9758[];

extern void *LdSoundViewer_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void IzFree(void *, s32);

static inline void UnkEE7F8_Destroy(LdSoundViewer *obj, GnuTextBuf *p) {
    void GnuTextParts_AddBuf(void *, void *);
    void GnuTextBuf_Clear(void *arg0);
    GnuTextParts_AddBuf(&obj->f5A8, p);
    GnuTextBuf_Clear(p);
}

s32 MrsGetUnit(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

struct VObj4_800EEAD8 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VObj4_800EEAD8; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x10, void (*)(void *))((void *)this); }
    void SetVisible(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x1C, void (*)(void *))((void *)this); }
    void Play(s32 a0) { return SWV_VFN(swv_vt_VObj4_800EEAD8, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void SetVisible(s32, s32);
    virtual void v04();
    virtual void v05();
    virtual void Play(s32);
#endif
};

s32 MrsPad_IsRepeat(u64);
static inline s32 PadTrigger(u64 mask) {
    return MrsPad_IsRepeat(mask);
}
s32 MrsPad_IsTrigger(s32, s32);
static inline s32 PadRepeat(u64 mask) {
    return ((s32 (*)(u64)) MrsPad_IsTrigger)(mask);
}

M2C_UNK GnkTagErrorf(s32, void *, ...);
M2C_UNK MrsUnit_dtor(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);
M2C_UNK GnkMainHeapFree(s32, s32);

void *GnuTextBuf_dtor(void *, s32);
void *GnuTextParts_dtor(void *, s32);
M2C_UNK __destroy_arr(void *, void *, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

M2C_UNK IzString_Format(void *, ...);

void * GnuChunk_Find(u32 *arg0, u32 arg1);

void * GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuChunkDecoder_GetBuffer(void *arg0);

s32 GnuChunkDecoder_GetSize(void *arg0);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void * GnuEffectFile_ctor(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);

void * GnuEffectFile_CreateParts(void *arg0, s32 arg1, s32 arg2);

void * GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

M2C_UNK GnuParts_DrawRoot(s32 arg0);

void GnuTextBuf_Clear(void *arg0);

M2C_UNK GnuTextBuf_Print(void *arg0, void *arg1);

M2C_UNK GnuTextParts_ctor(void *arg0);

void GnuTextParts_AddBuf(void *arg0, void *arg1);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);

s32 GnuWipeManager_Get(void);

void LdCatalog_TextBufCtor(void *arg0);

void MrsUnit_SetResult(void *,s32 *);

#ifdef TARGET_PC
void *LdSoundViewer_ctor(LdSoundViewer *arg0, M2C_UNK arg1) { /* PC: r4 passed through to the base ctor */
#else
void *LdSoundViewer_ctor(LdSoundViewer *arg0) {
#endif
    M2C_UNK GnuTextParts_ctor(void *);
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void LdCatalog_TextBufCtor(void *);

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, arg1); /* PC: r4 = arg1 untouched per asm */
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = ((u8 *)LdSoundViewer_vtbl);
    __construct_array(arg0->fA8, LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 8);
    GnuTextParts_ctor(&arg0->f5A8);
    arg0->f98 = 0;
    arg0->f94 = 0;
    arg0->f9C = 0;
    arg0->fA4 = 0;
    arg0->fA0 = 0;
    return arg0;
}

void *LdSoundViewer_dtor(LdSoundViewer *arg0, s32 arg1) {

GnkTaskV *p;
GnkTaskV *q;
if(arg0) {
p=((GnkTaskV *)arg0->f98);
arg0->f10=((u8 *)LdSoundViewer_vtbl);
if(p) {SWV_VDELETE(p); arg0->f98=0;}
q=((GnkTaskV *)arg0->f94);
if(q) {q->m800074F8(); arg0->f94=0;}
q=((GnkTaskV *)arg0->fA0);
if(q) {q->m800074F8(); arg0->fA0=0;}
q=((GnkTaskV *)arg0->f9C);
if(q) {q->m800074F8(); arg0->f9C=0;}
if(arg0->fA4) {GnkMainHeapFree(arg0->fA4,0); arg0->fA4=0;}
GnuTextParts_dtor(&arg0->f5A8,-1);
__destroy_arr(arg0->fA8,GnuTextBuf_dtor,0xa0,8);
if(arg0) MrsUnit_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void LdSoundViewer_Phase2Pre(void) {

}

void LdSoundViewer_Phase3Pre(LdSoundViewer *arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);

    if (!(arg0->f4 & 0x4000)) {
        return;
    }
    GnuParts_DrawRoot((s32)&arg0->f5A8);
}

void LdSoundViewer_SetTrackText(LdSoundViewer *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
    void GnuTextBuf_Clear(void *arg0);

    s32 idx;
    s32 obj;
    s32 v;

    idx = arg1 + arg0->f6BC * 6;
    if (idx >= 0 && (u32) idx < 0x24) {
        v = arg1 + 0x26;
        if (arg2 != 0) {
            v = arg1 + 0x2C;
        }
        obj = (s32)&arg0->fA8[arg1];
        GnuTextGtpaInitParam(obj, arg0->fA4, v);
        GnuTextGtpaPrint(obj, arg0->fA4, lbl_803BC088[idx][0]);
    } else {
        GnuTextBuf_Clear(&arg0->fA8[arg1]);
    }
}

void LdSoundViewer_UpdateTrackTexts(LdSoundViewer *arg0, s32 arg1) {
    void LdSoundViewer_SetTrackText(LdSoundViewer *, s32, s32);
    M2C_UNK var_r5;
    s32 i;

    i = 0;
    do {
        var_r5 = 0;
        if ((arg1 != 0) && (i == (s32) arg0->f6C0)) {
            var_r5 = 1;
        }
        LdSoundViewer_SetTrackText(arg0, i, var_r5);
        i += 1;
    } while (i < 6);
}

void LdSoundViewer_SetPageText(LdSoundViewer *arg0) {
    M2C_UNK IzString_Format(void *, ...);
    M2C_UNK IzString_ToZenkaku(void *);
    void GnuTextBuf_Clear(void *arg0);
    M2C_UNK GnuTextBuf_Print(void *, void *);
    void IzFree(void *, s32);

    extern void *gIzEmptyString;
    T_LdSoundViewer_SetPageText_obj *str;
    void *text;
    T_LdSoundViewer_SetPageText_obj *obj;
    s32 count;

    str = 0;
    IzString_Format(&str, lbl_803BC1A8.s0, arg0->f6BC + 1, arg0->f6D4);
    IzString_ToZenkaku(&str);
    GnuTextBuf_Clear(&arg0->fA8[7]);
    if (str != 0) {
        text = str->fC;
    } else {
        text = gIzEmptyString;
    }
    GnuTextBuf_Print(&arg0->fA8[7], text);
    obj = str;
    if (obj != 0) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void LdSoundViewer_MoveCursor(LdSoundViewer *arg0, s32 arg1) {
    LdSoundViewer *self = (LdSoundViewer *)arg0;
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    void LdSoundViewer_UpdateTrackTexts(LdSoundViewer *, s32);
    u32 temp_r31;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    temp_r31 = self->f6C0;
    do {
        temp_r5 = arg0->f6C0 + arg1;
        arg0->f6C0 = temp_r5;
        if (temp_r5 < 0) {
            arg0->f6C0 = temp_r5 + 6;
        }
        temp_r5 = arg0->f6C0;
        if (temp_r5 >= 6) {
            arg0->f6C0 = temp_r5 - 6;
        }
        temp_r0 = arg0->f6C0 + arg0->f6BC * 6;
    } while (temp_r0 < 0 || (u32) temp_r0 >= 0x24);
    SysRequestAdvSE(8, 0, 0);
    if (arg0->f98->f120 != 0) {
        AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, temp_r31 + 1, 0, 0);
    }
    temp_r4 = arg0->f6C0 + 1;
    if (arg0->f98->f120 != 0) {
        AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, temp_r4, 0, 1);
    }
    LdSoundViewer_UpdateTrackTexts(arg0, 1);
}

void LdSoundViewer_CmdSetup(LdSoundViewer *arg0) {

    void *GnkTask_New(s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 GnkMainHeapAlloc(s32, s32);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    void *GnuFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    void *GnuEffectFile_ctor(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);
    void *GnuChunkDecoder_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *p;
    u32 f;
    void *a;
    void *b;
    void *c;
    s32 i;
    s32 err;
    s32 ok;
    GnkTask *self;

    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        err = -1;
        MrsUnit_SetResult(arg0, &err);
        break;
    case 0:
        p = GnkTask_New(0x168);
        if (p != 0) {
            p = GnuFile_ctor(p, (s32)arg0, (s32)(lbl_803BC1A8.s6), (s32)(lbl_803BC1A8.s18), 0, 0, 0);
        }
        arg0->f9C = (GnuFile *)p;
        arg0->f58++;
    case 1:
        f = arg0->f9C->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        a = ((void *(*)(s32, u32, s32)) GnuChunk_Find)(arg0->f9C->f48, 0x41424441, arg0->f9C->f4C);
        b = ((void *(*)(s32, u32, s32)) GnuChunk_Find)(arg0->f9C->f48, 0x41425253, arg0->f9C->f4C);
        c = ((void *(*)(s32, u32, s32)) GnuChunk_Find)(arg0->f9C->f48, 0x47545041, arg0->f9C->f4C);
        if (a == 0 || b == 0 || c == 0) {
            GnkTagErrorf((s32)arg0, (void *)(lbl_803BC1A8.s2C));
            goto fail;
        }
        p = GnkTask_New(0x164);
        if (p != 0) {
            p = GnuEffectFile_ctor(p, (s32)arg0, (u32 *)a, (u32 *)b);
        }
        arg0->f94 = (GnkTask *)p;
        p = GnkTask_New(0x58);
        if (p != 0) {
            p = GnuChunkDecoder_ctor(p, (s32)arg0, (s32)c, 0, 0);
        }
        arg0->fA0 = (GnkTask *)p;
        arg0->f58++;
        break;
    case 2:
        f = arg0->f94->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        self = arg0->fA0;
        f = self->f4;
        if (f & 0x80000000) break;
        if ((f & 0x40000000) || !(f & 0x20000000)) goto fail;
        arg0->fA4 = GnkMainHeapAlloc(GnuChunkDecoder_GetSize(arg0->fA0), 0);
        IzMemCopy(arg0->fA4, GnuChunkDecoder_GetBuffer(arg0->fA0), GnuChunkDecoder_GetSize(arg0->fA0));
        if (arg0->f9C != 0) {
            ((GnkTaskV *)arg0->f9C)->m800074F8();
            arg0->f9C = 0;
        }
        if (arg0->fA0 != 0) {
            ((GnkTaskV *)arg0->fA0)->m800074F8();
            arg0->fA0 = 0;
        }
        for (i = 0; i < 8; i++) {
            UnkEE7F8_Destroy(arg0, &arg0->fA8[i]);
        }
        GnuTextGtpaInitParam((s32)&arg0->fA8[6], arg0->fA4, 0x32);
        GnuTextGtpaInitParam((s32)&arg0->fA8[7], arg0->fA4, 0x33);
        ok = 0;
        MrsUnit_SetResult(arg0, &ok);
        break;
    }
}

typedef struct V_LdSoundViewer_CmdExecute_q {
    u8 p0[0x4];
    u8 f4[0x6DC];
    s32 f6E0;
} V_LdSoundViewer_CmdExecute_q;
void LdSoundViewer_CmdExecute(LdSoundViewer *arg0) {
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    s32 MrsBgm_GetPlayingBGM(s32);
    void LdSoundViewer_UpdateTrackTexts(LdSoundViewer *, s32);
    void LdSoundViewer_SetTrackText(LdSoundViewer *, s32, s32);
    void LdSoundViewer_SetPageText(LdSoundViewer *);
    void LdSoundViewer_MoveCursor(LdSoundViewer *, s32);
    void MrsUnit_PostCommand1(s32, s32, s32 *);
    void MrsUnit_SetResult(void *, s32 *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    s32 j;
    V_LdSoundViewer_CmdExecute_q *q;
    VObj4_800EEAD8 *obj;
    u8 *p;
    s32 i;
    s32 k, idx;
    s32 sp10, spC, sp8;
    f32 old, t1, t2, dt;

    switch (arg0->f58) {
    case 0:
        arg0->f6D4 = 6;
        arg0->f6C0 = 0;
        arg0->f6BC = 0;
        k = MrsGetUnit(0x120);
        arg0->f6DC = k;
        k = MrsBgm_GetPlayingBGM(k);
        arg0->f6CC = k;
        arg0->f6D0 = k;
        arg0->f98 = (GnuEffectParts *)GnuEffectFile_CreateParts(arg0->f94, 0, 0);
        arg0->f98->fE4 = 3;
        arg0->f98->fE8 = 0x10;
        arg0->f98->fF0 |= 0x2000;
        arg0->f98->fF0 |= 0x1000;
        for (q = (V_LdSoundViewer_CmdExecute_q *)arg0, j = (s32)(u8 *)0; j < 6; q = (V_LdSoundViewer_CmdExecute_q *)q->f4, j++) {
            obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
            if (obj != 0) {
                obj->SetVisible(j + 1, 1);
            }
            q->f6E0 = 1;
        }
        arg0->f5A8.fE4 = 3;
        arg0->f5A8.fE8 = 0x100;
        arg0->f5A8.fF0 |= 0x3000;
        LdSoundViewer_UpdateTrackTexts(arg0, 0);
        LdSoundViewer_SetPageText(arg0);
        arg0->f4 |= 0x4000;
        arg0->f58++;
        break;
    case 1:
        GnuWipeManager_StartOut((void *) GnuWipeManager_Get());
        arg0->f58++;
        break;
    case 2:
        if (GnuWipeManager_IsBusy((void *) GnuWipeManager_Get()) != 0) break;
        k = arg0->f6C0 + 1;
        if (arg0->f98->f120 != 0) {
            AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, k, 0, 1);
        }
    case 9:
    case9:
        arg0->f58 = 9;
        LdSoundViewer_UpdateTrackTexts(arg0, 1);
        LdSoundViewer_SetPageText(arg0);
        arg0->f58++;
        break;
    case 10:
        arg0->f58 = 10;
        if (PadRepeat(0x40000000)) {
            if (--arg0->f6BC < 0) {
                arg0->f6BC += arg0->f6D4;
            }
            obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
            if (obj != 0) {
                obj->SetVisible(0xC, 1);
            }
            if (arg0->f98->f120 != 0) {
                AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, 0xC, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x80000000)) {
            {
                s32 n = arg0->f6D4;
                if (++arg0->f6BC >= n) {
                    arg0->f6BC -= n;
                }
            }
            obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
            if (obj != 0) {
                obj->SetVisible(0xB, 1);
            }
            if (arg0->f98->f120 != 0) {
                AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, 0xB, 0, 0);
            }
            goto case15;
        }
        if (PadRepeat(0x200020)) goto case50;
        if (PadRepeat(0x100010)) goto case30;
        if (PadTrigger(0x10000000)) LdSoundViewer_MoveCursor(arg0, -1);
        if (PadTrigger(0x20000000)) LdSoundViewer_MoveCursor(arg0, 1);
        break;
    case 15:
    case15:
        arg0->f58 = 15;
        SysRequestAdvSE(6, 0, 0);
        GnuTextBuf_Clear(&arg0->fA8[7]);
        {
        for (j = 0, q = (V_LdSoundViewer_CmdExecute_q *)arg0; j < 6; j++, q = (V_LdSoundViewer_CmdExecute_q *)&q->f4) {
            k = j + arg0->f6BC * 6;
            if (k < 0 || (u32) k >= 0x24) {
                q->f6E0 = 0;
                if (arg0->f98->f120 != 0) {
                    AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, j + 1, 0, 3);
                }
            } else if (q->f6E0 != 0) {
                if (arg0->f98->f120 != 0) {
                    AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, j + 1, 0, 2);
                }
            } else {
                if (arg0->f98->f120 != 0) {
                    AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, j + 1, 0, 4);
                }
                q->f6E0 = 1;
            }
        }
        }
        arg0->f6D8 = 0.0f;
        obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
        if (obj != 0) {
            obj->Play(0xE);
        }
        arg0->f58++;
        break;
    case 16:
        old = arg0->f6D8;
        dt = (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->f6D8 = old + dt;
        {
        s32 j;
        for (j = 0, q = (V_LdSoundViewer_CmdExecute_q *)arg0->fA8; j < 6; j++, q = (V_LdSoundViewer_CmdExecute_q *)((GnuTextBuf *)q + 1)) {
            t1 = 2.0f * (f32) j + 1.0f;
            t2 = 2.0f * (f32) j + 15.0f;
            if (old < t1 && arg0->f6D8 >= t1) {
                GnuTextBuf_Clear(q);
            }
            if (old < t2 && arg0->f6D8 >= t2) {
                LdSoundViewer_SetTrackText(arg0, j, 0);
            }
        }
        }
        if (arg0->f6D8 < 26.0f) break;
        {
        s32 c;
        while ((k = (c = arg0->f6C0) + arg0->f6BC * 6) < 0 || (u32) k >= 0x24) {
            if (--arg0->f6C0 < 0) {
                arg0->f6C0 += 6;
            }
        }
        k = c + 1;
        }
        if (arg0->f98->f120 != 0) {
            AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, k, 0, 1);
        }
        if ((arg0->f4 & 0x8000) && arg0->f6C4 == arg0->f6BC) {
            obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
            if (obj != 0) {
                obj->SetVisible(0xE, 1);
            }
            k = arg0->f6C8;
            if (arg0->f98->f120 != 0) {
                AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, 0xE, 0, k);
            }
        }
        goto case9;
    case 30:
    case30:
        arg0->f58 = 30;
        idx = arg0->f6C0 + arg0->f6BC * 6;
        if (idx < 0 || (u32) idx >= 0x24) {
            SysRequestAdvSE(3, 0, 0);
            goto case9;
        }
        if ((arg0->f4 & 0x8000) && arg0->f6C4 == arg0->f6BC &&
            arg0->f6C8 == arg0->f6C0) {
            goto case9;
        }
        arg0->f6C4 = arg0->f6BC;
        arg0->f6C8 = arg0->f6C0;
        arg0->f4 |= 0x8000;
        SysRequestAdvSE(1, 0, 0);
        obj = (VObj4_800EEAD8 *)(((void *)arg0->f98->f120));
        if (obj != 0) {
            obj->SetVisible(0xE, 1);
        }
        k = arg0->f6C8;
        if (arg0->f98->f120 != 0) {
            AbkPlayer_SetCurrentMomlistId(arg0->f98->f120, 0xE, 0, k);
        }
        sp10 = arg0->f6D0 = lbl_803BC088[arg0->f6C8 + arg0->f6C4 * 6][1];
        MrsUnit_PostCommand1(arg0->f6DC, 0x1201000, &sp10);
        GnuTextGtpaPrint((s32)&arg0->fA8[6], arg0->fA4, lbl_803BC088[idx][0]);
        arg0->f58++;
        break;
    case 31:
        { GnkTask *t = arg0->f6DC_p; if (t->f4 & 0x80000000) break; }
        goto case9;
    case 50:
    case50:
        arg0->f58 = 50;
        SysRequestAdvSE(2, 0, 0);
        if (arg0->f6CC >= 0 && arg0->f6D0 != arg0->f6CC) {
            spC = arg0->f6CC;
            MrsUnit_PostCommand1(arg0->f6DC, 0x1201000, &spC);
        }
        GnuWipeManager_SetVisible((void *) GnuWipeManager_Get(), 1);
        if (arg0->f98 != 0) {
            SWV_VDELETE(((GnkTaskV *)arg0->f98));
            arg0->f98 = 0;
        }
        for (j = 0, q = (V_LdSoundViewer_CmdExecute_q *)arg0->fA8; j < 8; j++, q = (V_LdSoundViewer_CmdExecute_q *)((GnuTextBuf *)q + 1)) {
            GnuTextBuf_Clear(q);
        }
        arg0->f4 &= ~0x4000;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdSoundViewer_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdSoundViewer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdSoundViewer_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdSoundViewer_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdSoundViewer_CmdSetup, (void *)LdSoundViewer_CmdExecute };

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .rodata 803BC088-803BC1E0 */
const s32 lbl_803BC088[36][2] = {
    1, 1, 2, 2, 3, 3, 4, 4,
    5, 5, 6, 6, 7, 7, 8, 8,
    9, 9, 10, 10, 11, 11, 12, 12,
    13, 13, 14, 14, 15, 15, 16, 16,
    17, 17, 18, 18, 19, 19, 20, 20,
    21, 21, 22, 22, 23, 23, 24, 24,
    25, 25, 26, 26, 27, 27, 28, 28,
    29, 29, 30, 30, 31, 31, 32, 32,
    33, 33, 34, 34, 35, 35, 36, 36
};
extern const StrPool_803BC1A8 lbl_803BC1A8 = { "%d/%d", "def+LONGDAY/SOUND", "LD_SOUND_VIEWER.BFX", "Chunk Error" };

} /* extern "C" */
