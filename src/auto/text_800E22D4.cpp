/* Functions from 0x800E22D4 to 0x800E2E9C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803BA988 { char s0[20]; char s14[28]; } StrPool_803BA988;
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
/* S800E26B0_slot: pointer type inferred from use (tinf): LdBromideViewer_CmdSetup:slot */
#define S800E26B0_slot_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x514]; \
    s32 f518;
typedef struct S800E26B0_slot { S800E26B0_slot_MEMBERS } S800E26B0_slot;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_LdBromideViewer_GetItemState_ref T_LdBromideViewer_GetItemState_ref;
#define T_LdBromideViewer_GetItemState_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_LdBromideViewer_GetItemState_ref { T_LdBromideViewer_GetItemState_ref_MEMBERS };

extern "C" {
extern const s32 lbl_803BA7B8[];
/* ItemDef800E22D4: one of the 72 item definitions (id, type, two flag tests: variable and bit) */
typedef struct ItemDef800E22D4 { s8 id; s8 type; s8 var1; s8 bit1; s8 var2; s8 bit2; } ItemDef800E22D4;
extern const ItemDef800E22D4 lbl_803BA7D8[];
extern const StrPool_803BA988 lbl_803BA988;
extern M2C_UNK LdBromideViewer_vtbl[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

void IzFree(void *, s32);

#include "cls/Variant.h"

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

M2C_UNK MrsUnit_dtor(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

s32 GnuWipe_SetVisible(void *arg0, s32 arg1);

extern u8 lbl_803B9758[];
M2C_UNK GnuWipe_Start(void *arg0);

void * GnuWipeFade_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3);

void GnuWipeFade_SetParam(void *arg0, f32 farg0);

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);
s32 GnuWipeManager_SetWipe(void *arg0, void *arg1);

s32 GnuWipeManager_Get(void);

#ifdef TARGET_PC
void *LdBromideViewer_ctor(LdBromideViewer *arg0, void *arg1) { /* PC: r4 forwarded to LdViewerBase_ctor */
#else
void *LdBromideViewer_ctor(LdBromideViewer *arg0) {
#endif
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, (M2C_UNK)arg1);
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = LdBromideViewer_vtbl;
    arg0->f538 = 0;
    arg0->f53C = 0;
    return arg0;
}

void *LdViewerBase_dtor(void *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *LdBromideViewer_dtor(LdBromideViewer *arg0, s32 arg1) {

    GnkTaskV *obj;

    if (arg0 != NULL) {
        obj = ((GnkTaskV *)arg0->f538);
        arg0->f10 = LdBromideViewer_vtbl;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f538 = 0;
        }
        obj = ((GnkTaskV *)arg0->f53C);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f53C = 0;
        }
        if (arg0 != NULL) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdBromideViewer_Phase2Pre(void) {

}

void LdBromideViewer_Phase3Pre(void) {

}

void LdBromideViewer_SetWipe(LdBromideViewer *unused0) {
    M2C_UNK GnkEnvGetLastIndex(void);
    M2C_UNK GnuWipeManager_SetWipe(void *, void *);
    M2C_UNK GnuWipe_Start(void *);
    void *GnkTask_New(s32);
    void *GnuWipeFade_ctor(void *, void *, s32, s32);

    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) GnuWipeManager_Get();
    var_r31 = GnkTask_New(0x84);
    if (var_r31 != NULL) {
        var_r31 = GnuWipeFade_ctor(var_r31, temp_r30, GnkEnvGetLastIndex(), 0xFFFF);
    }
    GnuWipeFade_SetParam(var_r31, 12.0f);
    GnuWipe_SetVisible(var_r31, 1);
    GnuWipe_Start(var_r31);
    GnuWipeManager_SetWipe(temp_r30, var_r31);
}

void LdBromideViewer_WipeOut(LdBromideViewer *unused0) {
    s32 GnuWipeManager_Get(void);
    s32 GnuWipeManager_StartOut(void *);

    GnuWipeManager_StartOut((void *) GnuWipeManager_Get());
}

#ifdef TARGET_PC
s32 LdBromideViewer_IsWipeBusy(void) { /* PC: r3 = GnuWipeManager_Get() passed on and IsBusy's r3 returned, per asm */
    return GnuWipeManager_IsBusy((void *)GnuWipeManager_Get());
}
#else
void LdBromideViewer_IsWipeBusy(void) {
    M2C_UNK GnuWipeManager_Get(void);
    M2C_UNK GnuWipeManager_IsBusy(void *arg0);

    GnuWipeManager_Get();
    ((s32 (*)(void))GnuWipeManager_IsBusy)();
}
#endif

s32 LdBromideViewer_GetItemState(LdBromideViewer *arg0, const ItemDef800E22D4 *arg1) {
void IzFree(void *, s32);
void ScrReadFlag(void *, s32, s32);
Variant a, b;
s32 value, first, second;
if (arg1->id<0 || arg1->type<0 || arg1->var1<0) return 3;
ScrReadFlag(&a,0,arg1->var1);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
first=(1<<arg1->bit1)&value;
if (&a.obj != NULL) { T_LdBromideViewer_GetItemState_ref *ref = (T_LdBromideViewer_GetItemState_ref *)a.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
if(arg1->var2>=0) {
ScrReadFlag(&b,1,arg1->var2);
if(b.type==0) value=b.value.i;
else if(b.type==1) value=(s32)b.value.f;
else value=0;
second=(1<<arg1->bit2)&value;
if (&b.obj != NULL) { T_LdBromideViewer_GetItemState_ref *ref = (T_LdBromideViewer_GetItemState_ref *)b.obj; if(ref && --ref->f8==0) IzFree(ref,0); }
if(second) return 1;
value=0; if(first) value=2; return value;
}
value=0; if(first) value=2; return value;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void LdBromideViewer_CmdSetup(LdBromideViewer *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_PostCommand0(void *, s32);
    M2C_UNK MrsUnit_PostCommandWait0(void *, s32, s32);
    void *GnkTask_New(s32);
    s32 LdBromideViewer_GetItemState(LdBromideViewer *, const ItemDef800E22D4 *);
    void *LdBromideMain_ctor(void *, s32, s32, s32);
    void *LdCatalog_ctor(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    void ScrReadFlag(void *, s32, s32);
    void IzFree(void *, s32);

    Variant v2, v3, v1;
    void *obj;
    T_LdBromideViewer_GetItemState_ref *ref;
    const ItemDef800E22D4 *q;
    const ItemDef800E22D4 *p;
    s32 *groupTypes;
    S800E26B0_slot *slot;
    s32 found;
    s32 itemIndex, groupIndex, searchIndex;
    s32 type;
    s32 value;
    s32 idx;
    s32 count;
    s32 a, done;
    s32 entryId, entryType;

    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        a = -1;
        MrsUnit_SetResult(arg0, &a);
        return;
    case 0:
        if (arg0->f34 < 1 || arg0->f38 == 0) {
            arg0->f4 &= 0xFFFF7FFF;
        } else {
            arg0->f4 |= 0x8000;
        }
        found = 0;
        if (!(arg0->f4 & 0x8000)) {
            searchIndex = 0x12;
            p = &lbl_803BA7D8[0x12];
            while (searchIndex < 0x36) {
                if ((u32)(LdBromideViewer_GetItemState(arg0, p) - 1) <= 1) {
                    found = 1;
                    break;
                }
                searchIndex++;
                p++;
            }
        }
        for (groupIndex = 0, slot=(S800E26B0_slot *)arg0, groupTypes=(s32 *)lbl_803BA7B8; groupIndex < 8; groupIndex++,groupTypes++,slot = (S800E26B0_slot *)(slot->f4)) {
            switch (*groupTypes) {
            case 0:
                slot->f518 = 1;
                break;
            case 1:
                slot->f518 = found;
                break;
            case 2:
                ScrReadFlag(&v2, 0, 0x20);
                if (v2.type == 0) value = v2.value.i;
                else if (v2.type == 1) value = (s32)v2.value.f;
                else value = 0;
                slot->f518 = value != 0;
                if (&v2.obj != NULL) {
                    ref = (T_LdBromideViewer_GetItemState_ref *)v2.obj;
                    if (ref != NULL && --ref->f8 == 0) {
                        IzFree(ref, 0);
                    }
                }
                break;
            case 3:
                ScrReadFlag(&v3, 0, 0x22);
                if (v3.type == 0) value = v3.value.i;
                else if (v3.type == 1) value = (s32)v3.value.f;
                else value = 0;
                slot->f518 = value != 0;
                if (&v3.obj != NULL) {
                    ref = (T_LdBromideViewer_GetItemState_ref *)v3.obj;
                    if (ref != NULL && --ref->f8 == 0) {
                        IzFree(ref, 0);
                    }
                }
                break;
            }
        }
        arg0->f514 = 0;
        p = lbl_803BA7D8;
        q = lbl_803BA7D8;
        for (itemIndex = 0; (u32)itemIndex < 0x48; itemIndex++) {
            if (arg0->f518[(itemIndex / 9)] != 0) {
                type = LdBromideViewer_GetItemState(arg0, p);
                idx = arg0->f514;
                entryType = q->type;
                entryId = q->id;
                arg0->f94[idx].fC = entryType;

                if (arg0->f4 & 0x8000) {
                    switch (type) {
                    case 1:
                        arg0->f94[arg0->f514].f8 = 0;
                        arg0->f94[arg0->f514].f0 = entryId;
                        arg0->f94[arg0->f514].f4 = entryId;
                        break;
                    case 2:
                        arg0->f94[arg0->f514].f8 = 2;
                        arg0->f94[arg0->f514].f0 = -1;
                        arg0->f94[arg0->f514].f4 = -1;
                        break;
                    case 0:
                        arg0->f94[arg0->f514].f8 = 2;
                        arg0->f94[arg0->f514].f0 = -1;
                        arg0->f94[arg0->f514].f4 = -1;
                        break;
                    case 3:
                        arg0->f94[arg0->f514].f8 = 3;
                        arg0->f94[arg0->f514].f0 = -1;
                        arg0->f94[arg0->f514].f4 = -1;  }
                } else {
                    switch(type) {
                    case 1:
                    case 2:
                    arg0->f94[arg0->f514].f8 = 0;
                    arg0->f94[arg0->f514].f0 = entryId;
                    arg0->f94[arg0->f514].f4 = entryId;

                        break;

                    case 0:
                        arg0->f94[arg0->f514].f8 = 2;
                        arg0->f94[arg0->f514].f0 = -1;
                        arg0->f94[arg0->f514].f4 = -1;
                        break;
                    case 3:
                        arg0->f94[arg0->f514].f8 = 3;
                        arg0->f94[arg0->f514].f0 = -1;
                        arg0->f94[arg0->f514].f4 = -1;
                        break;
                    }
                }
                arg0->f514++;
            }
            p++;
            q++;
        }
        obj = GnkTask_New(0x224);
        if (obj != NULL) {
            count = arg0->f514;
            obj = LdCatalog_ctor(obj, arg0, lbl_803BA988.s0, (s32)(lbl_803BA988.s14), arg0->f94, count, 0, -1, 0x3B, 0, 0, 0);
        }
        arg0->f53C = (LdViewerBase *)obj;
        obj = GnkTask_New(0xB8);
        if (obj != NULL) {
            obj = LdBromideMain_ctor(obj, (s32)arg0, (s32)arg0->f94, arg0->f514);
        }
        arg0->f538 = (LdViewerBase *)obj;
        MrsUnit_PostCommandWait0(arg0, (s32)arg0->f53C, 0x20001000);
        arg0->f58 = arg0->f58 + 1;
        return;
    case 1:
        MrsUnit_PostCommand0((void *)arg0->f538, 0x20001000);
        ScrReadFlag(&v1, 1, 0xA);
        if (v1.type == 0) value = v1.value.i;
        else if (v1.type == 1) value = (s32)v1.value.f;
        else value = 0;
        value = value == 0;
        if (&v1.obj != NULL) {
            ref = (T_LdBromideViewer_GetItemState_ref *)v1.obj;
            if (ref != NULL && --ref->f8 == 0) {
                IzFree(ref, 0);
            }
        }
        if (value) {
            arg0->f4 |= 0x4000;
        }
        done = 0;
        MrsUnit_SetResult(arg0, &done);
        return;
    }
}

void LdBromideViewer_CmdExecute(LdBromideViewer *arg0) {
void IzFree(void *, s32);
void MrsUnit_SetResult(void *, s32 *);
M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, f32 *);
M2C_UNK MrsUnit_PostCommandWait2(void *, s32, s32, s32 *, s32 *);
Variant v;
s32 mode;
s32 b;
s32 a;
s32 c;
switch (arg0->f58) {
case 0:
    arg0->f540 = 0;
case 10:
retry:
    arg0->f58 = 10;
    mode = -1;
    if ((arg0->f4 & 0x8000) && (arg0->f4 & 0x4000)) {
        ((volatile LdBromideViewer *)arg0)->f4 &= ~0x4000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        mode = 2;
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        ScrWriteFlag(1, 10, &v);
        if (&v.obj != NULL) { T_LdBromideViewer_GetItemState_ref *ref = (T_LdBromideViewer_GetItemState_ref *)v.obj; if (ref && --ref->f8 == 0) IzFree(ref, 0); }
    }
    a = mode;
    b = arg0->f540;
    MrsUnit_PostCommandWait2(arg0, (s32)arg0->f53C, 0x20001001, &b, &a);
    arg0->f58++;
    break;
case 11:
    arg0->f540 = arg0->f53C->f80;
    if (arg0->f540 < 0) goto fail;
    ((void (*)(void *))LdBromideViewer_SetWipe)(arg0);
    ((void (*)(void *))LdBromideViewer_WipeOut)(arg0);
    arg0->f58++;
case 12:
    if (((s32 (*)(void *))LdBromideViewer_IsWipeBusy)(arg0)) break;
    ((void (*)(void *))LdBromideViewer_SetWipe)(arg0);
case 20:
    arg0->f58 = 20;
    c = arg0->f540;
    MrsUnit_PostCommandWait1(arg0, ((s32)arg0->f538), 0x20001001, (f32 *)&c);
    arg0->f58++;
    break;
case 21:
    arg0->f540 = arg0->f538->f80;
    ((void (*)(void *))LdBromideViewer_SetWipe)(arg0);
    LdBromideViewer_WipeOut(arg0);
    arg0->f58++;
case 22:
    if (((s32 (*)(void *))LdBromideViewer_IsWipeBusy)(arg0)) break;
    LdBromideViewer_SetWipe(arg0);
    goto retry;
case 30:
fail:
    {
    s32 d;
    arg0->f58 = 30;
    GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
    d = 0;
    MrsUnit_SetResult(arg0, &d);
    }
    break;
}
}
void * LdBromideMain_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void * LdCatalog_ctor(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .data 803F7040-803F7088 */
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
M2C_UNK LdBromideViewer_vtbl[18] = {
    0, 0, (M2C_UNK)&LdBromideViewer_dtor, (M2C_UNK)&MrsUnit_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&LdBromideViewer_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&LdBromideViewer_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill, (M2C_UNK)&MrsUnit_SaveHsl, (M2C_UNK)&MrsUnit_PrintStatus,
    (M2C_UNK)&LdBromideViewer_CmdSetup, (M2C_UNK)&LdBromideViewer_CmdExecute
};

/* .rodata 803BA7B8-803BA9B8 */
extern const s32 lbl_803BA7B8[8] = {
    0, 0, 1, 1, 1, 1, 2, 3
};
extern const ItemDef800E22D4 lbl_803BA7D8[72] = {
    {0, 1, 51, 0, 19, 0},
    {1, 2, 51, 1, 19, 1},
    {2, 3, 51, 2, 19, 2},
    {3, 4, 51, 3, 19, 3},
    {4, 5, 51, 4, 19, 4},
    {5, 6, 51, 5, 19, 5},
    {6, 7, 51, 6, 19, 6},
    {7, 59, 51, 13, 19, 13},
    {-1, 0, -1, -1, -1, -1},
    {8, 8, 51, 7, 19, 7},
    {9, 9, 51, 8, 19, 8},
    {10, 10, 51, 9, 19, 9},
    {11, 11, 51, 10, 19, 10},
    {12, 12, 51, 11, 19, 11},
    {13, 13, 51, 12, 19, 12},
    {-1, 0, -1, -1, -1, -1},
    {-1, 0, -1, -1, -1, -1},
    {-1, 0, -1, -1, -1, -1},
    {14, 14, 52, 0, -1, -1},
    {15, 15, 52, 3, -1, -1},
    {16, 16, 52, 6, -1, -1},
    {17, 17, 52, 9, -1, -1},
    {18, 18, 52, 12, -1, -1},
    {19, 19, 52, 15, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {20, 20, 52, 1, -1, -1},
    {21, 21, 52, 4, -1, -1},
    {22, 22, 52, 7, -1, -1},
    {23, 23, 52, 10, -1, -1},
    {24, 24, 52, 13, -1, -1},
    {25, 25, 52, 16, -1, -1},
    {26, 26, 52, 18, -1, -1},
    {27, 27, 52, 19, -1, -1},
    {28, 28, 52, 20, -1, -1},
    {29, 29, 52, 2, -1, -1},
    {30, 30, 52, 5, -1, -1},
    {31, 31, 52, 8, -1, -1},
    {32, 32, 52, 11, -1, -1},
    {33, 33, 52, 14, -1, -1},
    {34, 34, 52, 17, -1, -1},
    {35, 35, 52, 28, -1, -1},
    {36, 36, 52, 29, -1, -1},
    {37, 37, 52, 21, -1, -1},
    {38, 38, 52, 23, -1, -1},
    {39, 39, 52, 24, -1, -1},
    {40, 40, 52, 25, -1, -1},
    {41, 41, 52, 26, -1, -1},
    {42, 42, 52, 27, -1, -1},
    {43, 43, 52, 22, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {44, 44, 51, 14, 19, 14},
    {45, 45, 51, 15, 19, 15},
    {46, 46, 51, 16, 19, 16},
    {47, 47, 51, 17, 19, 17},
    {48, 48, 51, 18, 19, 18},
    {49, 49, 51, 19, 19, 19},
    {51, 51, 51, 20, 19, 20},
    {50, 50, 51, 21, 19, 21},
    {52, 52, 51, 22, 19, 22},
    {53, 53, 51, 23, 19, 23},
    {54, 54, 51, 24, 19, 24},
    {55, 55, 51, 25, 19, 25},
    {56, 56, 51, 26, 19, 26},
    {57, 57, 51, 27, 19, 27},
    {58, 58, 51, 28, 19, 28},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1},
};
extern const StrPool_803BA988 lbl_803BA988 = { "def+LONGDAY/BROMIDE", "LD_BROMIDE_VIEWER.BF1\000\000\000\000\000\000" };

} /* extern "C" */
