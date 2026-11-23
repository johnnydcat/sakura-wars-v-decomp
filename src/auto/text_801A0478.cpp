/* Functions from 0x801A0478 to 0x801A1A18, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/SlgUnit.hpp"

extern "C" {

typedef const void *Arg801A1444;

#include "ActorSpawnVt.h"
#include "cls/GnkTask.h"
typedef struct Str803C2BB0 { char s0[0x26]; char s26[0x13]; char s39[0x22]; char s5B[0xD]; char s68[0x1D]; char s85[0x23]; char sA8[0x19]; char sC1[0x2D]; char sEE[0x22]; } Str803C2BB0; /* lbl_803C2BB0: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801A18C8_1_0 { u8 p0[0x48]; void*f48; } Vfn_801A18C8_1_0;
typedef struct Vfn_801A1880_1_0 { u8 p0[0x48]; s32 f48; } Vfn_801A1880_1_0;
typedef struct Vfn_801A18C8_0 { u8 p0[0x9C]; void*f9C; } Vfn_801A18C8_0;
typedef struct Vfn_801A1264_0 { u8 p0[0x58]; s32 f58; s32 f5C; } Vfn_801A1264_0;
/* S_Actor_MarkStarted_801A0478: first parameter of Actor_MarkStarted; merged: S801A0B1C */
#define S_Actor_MarkStarted_801A0478_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    s32 f4C; \
    S_Actor_MarkStarted_801A0478 *f50; \
    s32 f54; \
    u8 f58[0x4]; \
    s32 f5C; \
    union { s32 f60; f32 f60_f; }; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    u8 p70[0x4]; \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    u8 p88[0x4]; \
    s32 f8C; \
    f32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    u32 fA4; \
    f32 fA8; \
    s32 fAC; \
    u32 fB0; \
    s32 fB4; \
    u8 pB8[0x4]; \
    union { f32 fBC; s32 fBC_s; }; \
    f32 fC0; \
    union { f32 fC4; s32 fC4_s; }; \
    union { f32 fC8; s32 fC8_s; }; \
    s32 fCC; \
    u8 pD0[0x4]; \
    s32 fD4; \
    f32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    u8 pE8[0x4]; \
    s32 fEC; \
    union { s32 fF0; f32 fF0_f; }; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    u8 p100[0x4]; \
    s32 f104; \
    f32 f108; \
    s32 f10C; \
    s32 f110; \
    u8 f114[0x4]; \
    s32 f118; \
    s32 f11C;
typedef struct S_Actor_MarkStarted_801A0478 { S_Actor_MarkStarted_801A0478_MEMBERS } S_Actor_MarkStarted_801A0478;
/* S801A0678: first parameter of SlgSoundSlot_ctor */
#define S801A0678_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801A0678 { S801A0678_MEMBERS } S801A0678;
/* SlgSoundMan: vtable SlgSoundMan_vtbl (auto/text_801A0478.c); ctor/dtor SlgSoundMan_ctor; alloc size 0x5C; base GnkTask */
#define Obj80406210_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x1C]; \
    s32 f54;
typedef struct SlgSoundMan { Obj80406210_MEMBERS } SlgSoundMan;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801A0810_entry T_fn_801A0810_entry;
typedef struct T_fn_801A0A58_entry T_fn_801A0A58_entry;
typedef struct T_fn_801A0DC8_var_r31 T_fn_801A0DC8_var_r31;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801A0810_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_801A0810_entry { T_fn_801A0810_entry_MEMBERS };
#define T_fn_801A0A58_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0xC];
struct T_fn_801A0A58_entry { T_fn_801A0A58_entry_MEMBERS };
typedef struct T_fn_801A10EC_entry {
    u8 p0[0x54];
    s32 f54;
    s32 f58;
    s32 f5C;
    f32 f60;
    s32 f64;
    s32 f68;
} T_fn_801A10EC_entry;
#define T_fn_801A0DC8_var_r31_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
struct T_fn_801A0DC8_var_r31 { T_fn_801A0DC8_var_r31_MEMBERS };

M2C_UNK IzMemCopy(s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *,s32);

static inline void SoundRequest_Clear(void *p) { M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *); if (p) DetachSound__Q34nw4r3snd11SoundHandleFv(p); }
static inline s32 SoundRequest_Type(S_Actor_MarkStarted_801A0478 *p, s32 id, s32 kind) { s32 SlgSound_GetDefaultKind(const S_Actor_MarkStarted_801A0478 *,s32); if(kind>=0) return kind; return SlgSound_GetDefaultKind(p,id); }

void *GnkTask_New(s32);

M2C_UNK IzTask_Phase1Pre();

static inline void Actor_MarkStarted(S_Actor_MarkStarted_801A0478 *p) {
    p->f4 |= 0x20000000;
}

static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; } 

static inline void *GetUnk9C(void) {
    extern T_lbl_8056FF88 *gSlgMain;

    return gSlgMain != NULL ? gSlgMain->f9C : NULL;
}

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK GnkMsLoadSoundHeap(s32);

M2C_UNK GnkDelete(void *);

static void fn_80197728(S_Actor_MarkStarted_801A0478 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}



M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

s32 *SlgSoundTable_Find(s32 arg0, s32 *arg1) {
    s32 *var_r5;
    s32 temp_r0;
    s32 var_r6;

    if ((arg1 == NULL) || (arg0 < 0)) {
        return (long *) NULL;
    }
    var_r5 = arg1;
    var_r6 = 0;
    for (;;) {
        temp_r0 = *var_r5;
        if (temp_r0 < 0) {
            break;
        }
        if (arg0 == temp_r0) {
            return arg1 + (var_r6 * 2);
        }
        var_r5 += 2;
        var_r6 += 1;
    }
    return (long *) NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void SlgMsgNode_OnMessage();
void SlgSound_Kill(S_Actor_MarkStarted_801A0478 *arg0);
void SlgSound_Phase2Pre(S_Actor_MarkStarted_801A0478 *arg0);
void SlgSound_Phase3Pre(void);
void SlgSound_Procedure(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);
void SlgSoundMan_Kill(SlgSoundMan *arg0);
s32 SlgSound_dtor(s32 arg0, s32 arg1);
M2C_UNK SlgSoundMan_dtor(s32 arg0, s32 arg1);
void SlgSound_dtor_thunk(s32 arg0);
void SlgSound_Procedure_thunk(s32 arg0, s32 arg1);
void SlgSoundMan_dtor_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgSoundMan_vtbl[20] = {
    0, 0, &SlgSoundMan_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgSoundMan_Kill, 0, 0,
    &SlgSoundMan_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};  /* 0x80406210 size 0x50 */
void *SlgSound_vtbl[20] = {
    0, 0, &SlgSound_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgSound_Phase2Pre, &IzTask_Phase2Post, &SlgSound_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgSound_Kill, 0, 0,
    &SlgSound_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgSound_Procedure_thunk, &SlgSound_Procedure
};  /* 0x80406260 size 0x50 */

void *SlgSound_ctor(S_Actor_MarkStarted_801A0478 *arg0,SlgSoundMan *arg1,void *arg2,u32 arg3,s32 arg4) {
M2C_UNK GnkTask_ctor2(void*,s32);
M2C_UNK SlgMsgNode_ctor(s32,s32);
void SlgSoundSlot_ctor(void*);
void *SlgSoundSlot_dtor(void*,s32);
void __construct_array(void*,void (*)(void*),void *(*)(void*,s32),s32,s32);
void memset(void*,s32,u32);

extern s32 lbl_8056F520;
extern const Str803C2BB0 lbl_803C2BB0;
s32 i;
GnkTask_ctor2(arg0,(s32)arg1);
SlgMsgNode_ctor((s32)arg0+0x34,(s32)arg2);
arg0->f10=SlgSound_vtbl;
arg0->f34=&SlgSound_vtbl[14];
__construct_array(&arg0->f54,SlgSoundSlot_ctor,SlgSoundSlot_dtor,0x18,8);
arg0->f0=0x44534753;
arg0->f48=0;
arg0->f50 = (S_Actor_MarkStarted_801A0478 *)0;
arg0->f4C=arg3;
lbl_8056F520=1;
arg0->f54=0;
arg0->f5C=-1;
arg0->f60_f=-1.0f;
arg0->f64=0;
arg0->f68=0;
arg0->f6C=0;
arg0->f74=-1;
arg0->f78=-1.0f;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f8C=-1;
arg0->f90=-1.0f;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA4=-1;
arg0->fA8=-1.0f;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->fBC_s=-1;
arg0->fC0=-1.0f;
arg0->fC4_s=0;
arg0->fC8_s=0;
arg0->fCC=0;
arg0->fD4=-1;
arg0->fD8=-1.0f;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fEC=-1;
arg0->fF0_f=-1.0f;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
arg0->f104=-1;
arg0->f108=-1.0f;
arg0->f10C=0;
arg0->f110=0;
if(arg4) arg0->f4|=1;
memset(arg0->f114,0,8);
arg0->f11C=-1;
arg0->f4&=~0x20000000;
GnkPrintf(lbl_803C2BB0.s0,arg0->f4C);
return arg0;
}
#pragma global_optimizer reset
void SlgSoundSlot_ctor(void *arg0);

void SlgSoundSlot_ctor(void *arg0) {
    S801A0678 *self = (S801A0678 *)arg0;
    self->f4 = 0;
}

void * SlgSoundSlot_dtor(void *arg0, s32 arg1);

void *SlgSoundSlot_dtor(void *arg0, s32 arg1) {
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK GnkDelete(void *);
    void *list;

    if (arg0 != NULL) {
        list = (u8 *) arg0 + 4;
        if (list != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv(list);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgSound_Kill(S_Actor_MarkStarted_801A0478 *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK SlgSound_Release(S_Actor_MarkStarted_801A0478 *);
    extern const Str803C2BB0 lbl_803C2BB0;

    GnkPrintf(lbl_803C2BB0.s26, lbl_803C2BB0.s0);
    SlgSound_Release(arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

M2C_UNK GnkMsReleaseSoundHandle(void *);
void SlgSound_StopAll(S_Actor_MarkStarted_801A0478 *);
void memset(void *, s32, u32);
extern const Str803C2BB0 lbl_803C2BB0;
M2C_UNK SlgSound_Release(S_Actor_MarkStarted_801A0478 *arg0) {
    u8 *p;
    s32 i;
    u32 flags;
    Obj803DFE00V *obj;
    GnkPrintf(lbl_803C2BB0.s39, arg0->f4C);
    obj = (Obj803DFE00V *)arg0->f50;
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f50 = 0;
    }
    SlgSound_StopAll(arg0);
    p = arg0->f58;
    for (i = 0; i < 8; i++) {
        GnkMsReleaseSoundHandle(p);
        p += 0x18;
    }
    if (arg0->f11C > 0) {
        GnkMsLoadSoundHeap(arg0->f11C - 1);
    }
    arg0->f11C = -1;
    memset((u8 *)&arg0->f114, 0, 8);
    flags = arg0->f4;
    arg0->f4 = flags & ~0x80000000;
    arg0->f48 = 0;
    arg0->f4 &= ~0x20000000;
    return flags;
}

void SlgSound_Phase2Pre(S_Actor_MarkStarted_801A0478 *arg0) {
    void SlgSound_StartSlot(s32, u32);
    void SlgSound_ClearSlot(s32, u32);
    s32 GnkMsIsSoundFree(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    Obj803DFE00V *p;
    T_fn_801A0810_entry *entry;
    s32 i;
    s32 valid;
    f32 f31;
    f32 delta;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f48) {
    case 1:
        p = (Obj803DFE00V *)arg0->f50;
        if (p == NULL) {
            arg0->f48 = 0;
            return;
        }
        if (p->f4 & 0x80000000) {
            return;
        }
        if (p != NULL) {
            p->m800074F8();
            arg0->f50 = 0;
        }
        entry = (T_fn_801A0810_entry *)&arg0->f54;
        for (i = 0; i < 8; i++) {
            entry->f0 = 0;
            entry->f8 = -1;
            entry->fC = -1.0f;
            entry->f10 = 0;
            entry->f14 = 0;
            entry++;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f48 = arg0->f48 + 1;
        /* fallthrough */
    case 2:
        f31 = 0.0f;
        entry = (T_fn_801A0810_entry *)&arg0->f54;
        for (i = 0; i < 8; i++) {
            if (entry->f8 == -1 && entry->f4 == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0) {
                if (entry->fC >= f31) {
                    delta = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                        ? f31 : gSlgRoot->f50;
                    entry->fC = entry->fC - delta;
                    if (entry->fC <= f31) {
                        SlgSound_StartSlot((s32) arg0, i);
                    }
                }
                if (entry->f4 == 0) {
                    if (GnkMsIsSoundFree(&entry->f4) != 0) {
                        SlgSound_ClearSlot((s32) arg0, i);
                    }
                }
            }
            entry++;
        }
        break;
    }
}

void SlgSound_Phase3Pre(void) {

}

extern const s32 lbl_803C2A90[0x20] = { 0x0, 0x3e8, 0x1, 0x3e8, 0x2, 0x3e8, 0x3, 0x3e8, 0x4, 0x3e8, 0x5, 0x3e8, 0x6, 0x3e8, 0x7, 0x3e8, 0x8, 0x3e8, 0x9, 0x3e8, 0xa, 0x3e8, 0xb, 0x3e8, 0x14, 0x2710, 0x15, 0x2710, 0x17, 0x2710, -1, 0x0 };
extern const s32 lbl_803C2B10[0x16] = { 0x3c, 0x186a0, 0x3d, 0x186a0, 0x3e, 0x186a0, 0x40, 0x186a0, 0x41, 0x186a0, 0x43, 0x186a0, 0x43, 0x186a0, 0x45, 0x186a0, 0x4a, 0x186a0, 0x4b, 0x186a0, -1, 0x0 };
extern const s32 lbl_803C2B68[0xE] = { 0x0, 0x2710, 0x1, 0x2710, 0x2, 0x2710, 0x3, 0x2710, 0x4, 0x2710, 0x5, 0x2710, -1, 0x0 };

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgSound_Procedure(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    extern const s32 lbl_803C2B10[];

    void SlgSound_SetVolume(s32, s32, f32, f32);
    T_fn_801A0A58_entry *entry;
    s32 i;
    s32 valid;
    if (arg1 == 0x55 && arg0->f4C == 0) {
        entry = (T_fn_801A0A58_entry *)&arg0->f54;
        for (i = 0; i < 8; i++) {
            if (entry->f8 == -1 && entry->f4 == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0 && SlgSoundTable_Find(entry->f8, (s32 *) lbl_803C2B10) != 0) {
                SlgSound_SetVolume((s32) arg0, entry->f8, 0.0f, 3.0f);
            }
            entry++;
        }
    }
}
#pragma pop

void *SysSoundGroupLoader_ctor(s32, s32, const char *, s32);
s32 GnkMsGetBankGroup(s32);
s32 GnkMsSaveSoundHeap();

s32 SlgSound_Load(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    struct Self {
        u8 pad0[4];
        u32 busy : 1;
        u32 pad1 : 1;
        u32 failed : 1;
        u32 pad2 : 28;
        u32 ready : 1;
        u8 pad8[0x40];
        s32 state;
        u8 pad4c[4];
        Obj80406E20V *child;
        u8 pad54[0xC0];
        s32 v114;
        s32 v118;
        s32 v11c;
    };
    extern const Str803C2BB0 lbl_803C2BB0;
    struct Self *self = (Self *)arg0;
    Obj80406E20V *obj;

    SlgSound_Release(arg0);
    if (!(((volatile S_Actor_MarkStarted_801A0478 *)arg0)->f4 & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        self->state = 0;
        Actor_MarkStarted(arg0);
        return 0;
    }
    if (self->child != 0) {
        self->child->m800074F8();
        self->child = 0;
    }
    self->v11c = GnkMsSaveSoundHeap();
    obj = (Obj80406E20V *)GnkTask_New(0x68);
    if (obj != 0) {
        obj = (Obj80406E20V *)SysSoundGroupLoader_ctor((s32) obj, (s32) arg0, lbl_803C2BB0.s5B, arg1);
    }
    self->child = obj;
    self->v114 = arg1;
    {
        s32 r = GnkMsGetBankGroup(arg1);
        u32 flags = arg0->f4;
        self->v118 = r;
        self->state = 1;
        arg0->f4 = flags | 0x80000000;
    }
    return 1;
}

s32 SlgSound_IsLoaded(S_Actor_MarkStarted_801A0478 *arg0) {
    return (s32)arg0->f4 & 0x20000000;
}

s32 SlgSound_IsAvailable(S_Actor_MarkStarted_801A0478 *arg0) {
    s32 SlgSound_IsLoaded(S_Actor_MarkStarted_801A0478 *);

    if (arg0->f4 & 1) {
        return SlgSound_IsLoaded(arg0);
    }
    return 0;
}

s32 SlgSound_Play(S_Actor_MarkStarted_801A0478 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0) {
 s32 GnkMsGetGroupBaseId(s32);
 s32 SlgSound_GetDefaultKind(const S_Actor_MarkStarted_801A0478 *,s32);
 s32 SlgSound_AddRequest(s32,s32);
 void SlgSound_StartSlot(s32,u32);
 void SlgSound_ClearSlot(s32,u32);
 s32 GnkMsStartSound(s32,s32,s32);
 M2C_UNK GnkMsStopSound(s32);
 M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32,s32,s32);
 M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
 
 extern s32 lbl_8056F520;
 s32 req[6];
 T_fn_801A10EC_entry *entry;
 s32 result;
 if(!SlgSound_IsAvailable(arg0)) return -1;
 if(arg3) SlgSound_Stop(arg0,arg1);
 if(farg0<0.0f) return -1;
 arg4=SoundRequest_Type(arg0,arg1,arg4);
 arg1+=GnkMsGetGroupBaseId(arg0->f118);
 req[1]=0; req[0]=1; req[2]=arg1; *(f32*)&req[3]=farg0; req[4]=arg2; req[5]=arg4;
 result=SlgSound_AddRequest((s32)arg0,(s32)req);
 if(result==-1) { SoundRequest_Clear(&req[1]); return -1; }
 if(*(f32*)&req[3]<=0.00100000005f) SlgSound_StartSlot((s32)arg0,result);
 else {
 if(!lbl_8056F520) { SoundRequest_Clear(&req[1]); return -1; }
 entry=(T_fn_801A10EC_entry *)((s32)arg0+result*0x18);
 if(!GnkMsStartSound((s32)&entry->f58,entry->f5C,entry->f68)) {
 GnkMsStopSound((s32)&entry->f58); SlgSound_ClearSlot((s32)arg0,result);
 } else if(entry->f58) Pause__Q44nw4r3snd6detail10BasicSoundFbi(entry->f58,1,0);
 }
 SoundRequest_Clear(&req[1]);
 return result;
}

void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(s32, u32);
    s32 var_r31;
    s32 var_r30;
    s32 i;

    if (SlgSound_IsAvailable(arg0) != 0) {
        arg1 += GnkMsGetGroupBaseId(arg0->f118);
        var_r31 = (s32)arg0;
        var_r30 = (s32)arg0 + 0x58;
        for (i = 0; i < 8; i++) {
            if (arg1 == ((T_fn_801A0DC8_var_r31 *)var_r31)->f5C) {
                GnkMsStopSound(var_r30);
                SlgSound_ClearSlot((s32)arg0, i);
            }
            var_r31 += 0x18;
            var_r30 += 0x18;
        }
    }
}

void SlgSound_StopSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1) {
    M2C_UNK GnkMsStopSound(s32);
    s32 SlgSound_IsAvailable(S_Actor_MarkStarted_801A0478 *arg0);
    void SlgSound_ClearSlot(s32, u32);
    if ((arg1 <= 7U) && (SlgSound_IsAvailable(arg0) != 0)) {
        GnkMsStopSound((s32)arg0 + (arg1 * 0x18) + 0x58);
        SlgSound_ClearSlot((s32)arg0, arg1);
    }
}

void SlgSound_StopAll(S_Actor_MarkStarted_801A0478 *arg0) {
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(s32, u32);
    s32 var_r31;
    s32 i;

    if (SlgSound_IsAvailable(arg0) != 0) {
        var_r31 = (s32)arg0 + 0x58;
        for (i = 0; i < 8; i++) {
            GnkMsStopSound(var_r31);
            SlgSound_ClearSlot((s32)arg0, i);
            var_r31 += 0x18;
        }
    }
}

s32 SlgSound_IsPlaying(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 GnkMsIsSoundFree(void *);
    s32 SlgSound_FindSlot(S_Actor_MarkStarted_801A0478 *, s32);
    s32 temp_r3;

    if (SlgSound_IsAvailable(arg0) == 0) {
        return 0;
    }
    temp_r3 = SlgSound_FindSlot(arg0, arg1);
    if (temp_r3 < 0) {
        return 0;
    }
    return GnkMsIsSoundFree((u8 *) arg0 + (temp_r3 * 0x18) + 0x58) == 0;
}

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsMuteSound(s32, f32);
    s32 var_r31;
    s32 i;

    if (SlgSound_IsAvailable((S_Actor_MarkStarted_801A0478 *)arg0) != 0) {
        arg1 += GnkMsGetGroupBaseId(((S_Actor_MarkStarted_801A0478 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (i = 0; i < 8; i++) {
            if (arg1 == ((S_Actor_MarkStarted_801A0478 *)arg0)->f5C) {
                GnkMsMuteSound(var_r31, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void SlgSound_SetVolume(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

void SlgSound_SetVolume(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsSetSoundVolume(s32, s32, f32);
    s32 var_r31;
    s32 i;

    if (SlgSound_IsAvailable((S_Actor_MarkStarted_801A0478 *)arg0) != 0) {
        arg1 += GnkMsGetGroupBaseId(((S_Actor_MarkStarted_801A0478 *)arg0)->f118);
        var_r31 = arg0 + 0x58;
        for (i = 0; i < 8; i++) {
            if (arg1 == ((S_Actor_MarkStarted_801A0478 *)arg0)->f5C) {
                GnkMsSetSoundVolume(var_r31, (s32) farg1, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void SlgSound_StartSlot(s32 arg0, u32 arg1);

void SlgSound_StartSlot(s32 arg0, u32 arg1) {
    extern s32 lbl_8056F520;
    
    s32 GnkMsStartSound(s32, s32, s32);
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(s32, u32);
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32, s32, s32);
    s32 IsPause__Q44nw4r3snd6detail10BasicSoundCFv(s32);
    T_fn_801A10EC_entry *entry;
    s32 playing;
    s32 result;

    if (lbl_8056F520 != 0) {
        entry = (T_fn_801A10EC_entry *)(arg0 + (arg1 * 0x18));
        playing = 0;
        if (entry->f58 != 0 && IsPause__Q44nw4r3snd6detail10BasicSoundCFv(entry->f58) != 0) {
            playing = 1;
        }
        if (playing != 0) {
            if (entry->f58 != 0) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(entry->f58, 0, 0);
            }
            result = 1;
        } else {
            result = GnkMsStartSound((s32)entry + 0x58, entry->f5C, entry->f68);
        }
        entry->f60 = -1.0f;
        if (result == 0) {
            GnkMsStopSound((s32)entry + 0x58);
            SlgSound_ClearSlot(arg0, arg1);
        }
    }
}

s32 SlgSound_AddRequest(s32 arg0, s32 arg1);

s32 SlgSound_AddRequest(s32 arg0, s32 arg1) {
    s32 SlgSound_FindFreeSlot(u8 *arg0);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    s32 temp_r3;

    temp_r3 = SlgSound_FindFreeSlot((unsigned char *)arg0);
    if (temp_r3 < 0) {
        return -1;
    }
    IzMemCopy(arg0 + (temp_r3 * 0x18) + 0x54, arg1, 0x18);
    return temp_r3;
}

void SlgSound_ClearSlot(s32 arg0, u32 arg1);

void SlgSound_ClearSlot(s32 arg0, u32 arg1) {
    
    T_fn_801A10EC_entry *temp_r3;

    if (arg1 <= 7) {
        temp_r3 = (T_fn_801A10EC_entry *)(arg0 + (arg1 * 0x18));
        temp_r3->f54 = 0;
        temp_r3->f5C = -1;
        temp_r3->f60 = -1.0f;
        temp_r3->f64 = 0;
        temp_r3->f68 = 0;
    }
}

s32 SlgSound_FindFreeSlot(u8 *arg0);

s32 SlgSound_FindFreeSlot(u8 *arg0) {
    s32 i;
    s32 used;

    for (i = 0; i < 8; i++) {
        if (((Vfn_801A1264_0 *)(arg0 + i * 0x18))->f5C == -1 && ((Vfn_801A1264_0 *)(arg0 + i * 0x18))->f58 == 0) {
            used = 0;
        } else {
            used = 1;
        }
        if (!used) {
            return i;
        }
    }
    return -1;
}

s32 SlgSound_FindSlot(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);

typedef struct Vfn_801A1360_slots { u8 p0[0x5C]; struct { s32 f0; u8 p4[0x14]; } f5C[8]; } Vfn_801A1360_slots;
s32 SlgSound_FindSlot(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    Vfn_801A1360_slots *self = (Vfn_801A1360_slots *)arg0;
    s32 GnkMsGetGroupBaseId(s32);
    s32 i;

    arg1 += GnkMsGetGroupBaseId(arg0->f118);
    for (i = 0; i < 8; i++) {
        if (arg1 == self->f5C[i].f0) {
            return i;
        }
    }
    return -1;
}

s32 SlgSound_GetDefaultKind(const S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);

s32 SlgSound_GetDefaultKind(const S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 GnkMsGetGroupBaseId(s32);
    s32 *table;
    s32 *found;

    table = (long *)NULL;
    if (arg0->f4C == 0) {
        table = (s32 *) lbl_803C2A90;
    } else if ((u32)arg0->f4C == 1) {
        table = (s32 *) lbl_803C2B68;
    }
    arg1 += GnkMsGetGroupBaseId(arg0->f118);
    found = SlgSoundTable_Find(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    table = (long *)NULL;
    if (arg0->f4C == 0) {
        table = (s32 *) lbl_803C2B10;
    }
    found = SlgSoundTable_Find(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    return 0;
}
typedef struct { s32 a[3]; } Tbl3;

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *SlgSoundMan_ctor(SlgSoundMan *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    s32 GnkMsSaveSoundHeap();
    void *GnkTask_New(s32);
    void *SlgSound_ctor(S_Actor_MarkStarted_801A0478 *, SlgSoundMan *, void *, u32, s32);
    M2C_UNK GnkErrorf(char *, ...);
    
    extern const Tbl3 lbl_803C2BA0;
    extern const Str803C2BB0 lbl_803C2BB0;
    Tbl3 tbl;
    s32 *p;
    s32 off;
    u32 i;
    S_Actor_MarkStarted_801A0478 *mem;
    void *sub;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) arg0 + 0x34, arg2);
    arg0->f10 = SlgSoundMan_vtbl;
    arg0->f34 = &SlgSoundMan_vtbl[14];
    arg0->f0 = 0x4D445353;
    arg0->f54 = -1;
    arg0->f54 = GnkMsSaveSoundHeap();
    tbl = lbl_803C2BA0;
    p = tbl.a;
    for (i = 0, off = 0; i < 3; i++, p++, off += 4) {
        mem = (S_Actor_MarkStarted_801A0478 *)(GnkTask_New(0x120));
        if (mem != 0) {
            sub = arg0;
            if (arg0 != 0) {
                sub = &arg0->f34;
            }
            mem = (S_Actor_MarkStarted_801A0478 *)(SlgSound_ctor(mem, arg0, sub, i, *p));
        }
        *(void **) ((u8 *) arg0 + off + 0x48) = mem;
        if (mem == 0) {
            goto fail;
        }
    }
    GnkPrintf(lbl_803C2BB0.s68);
    return arg0;
fail:
    GnkErrorf((char *) lbl_803C2BB0.s85);
    arg0->f4 |= 0x40000000;
    return arg0;
}
#pragma global_optimizer reset

void SlgSoundMan_Kill(SlgSoundMan *arg0) {
    extern const Str803C2BB0 lbl_803C2BB0;
    Obj80406E20V **slot;
    s32 i;

    GnkPrintf(lbl_803C2BB0.sA8);
    if (arg0->f54 != -1) {
        GnkMsLoadSoundHeap(arg0->f54);
    }
    slot = (Obj80406E20V **) arg0;
    for (i = 0; i < 3; i++) {
        if (slot[0x12] != NULL) {
            slot[0x12]->m800074F8();
            slot[0x12] = 0;
        }
        slot++;
    }
    arg0->f18 |= 0x80000000;
}

s32 SlgSoundMan_LoadSound(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1, s32 arg2) {
    s32 SlgSound_Load(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);
    s32 SlgSound_canTransfer(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);
    if (SlgSound_canTransfer(arg0, arg1) != 0) {
        return SlgSound_Load((S_Actor_MarkStarted_801A0478 *)((S_Actor_MarkStarted_801A0478 *)((S_Actor_MarkStarted_801A0478 *)(((Vfn_801A1880_1_0 *)(((s32)arg0 + (arg1 * 4))))->f48))), arg2);
    }
    return 0;
}

s32 SlgSound_canTransfer(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);

s32 SlgSound_canTransfer(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgSound_IsAvailable(S_Actor_MarkStarted_801A0478 *arg0);
    extern const Str803C2BB0 lbl_803C2BB0;

    switch (arg1) {
    case 0:
        goto fail;
    case 1:
        if (SlgSound_IsAvailable(arg0->f50) != 0) {
            goto done;
        }
        goto fail;
    case 2:
        if (SlgSound_IsAvailable((S_Actor_MarkStarted_801A0478 *)arg0->f4C) != 0) {
            goto done;
        }
    fail:
        GnkPrintf(lbl_803C2BB0.sC1, arg1);
        return 1;
    }
done:
    GnkErrorf((char *) lbl_803C2BB0.sEE);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 SlgSePlay(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK SlgSound_Play(S_Actor_MarkStarted_801A0478 *, s32, s32, s32, s32, f32);
    extern T_lbl_8056FF88 *gSlgMain;

    if ((gSlgMain != NULL ? gSlgMain->f9C : NULL) == NULL) {
        return -1;
    }
    return SlgSound_Play((S_Actor_MarkStarted_801A0478 *)(((Vfn_801A1880_1_0 *)(gSlgMain != NULL ? ((Vfn_801A18C8_0 *)(*(void * const *)&gSlgMain))->f9C : NULL))->f48), arg0, arg1, arg2, arg3, farg0);
}

void SlgSeStop(s32 arg0) {
    void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *, s32);
    extern T_lbl_8056FF88 *gSlgMain;

    if (GetUnk9C() != NULL) {
        SlgSound_Stop((S_Actor_MarkStarted_801A0478 *)(((Vfn_801A1880_1_0 *)(gSlgMain != NULL ? ((Vfn_801A18C8_0 *)(*(void * const *)&gSlgMain))->f9C : NULL))->f48), arg0);
    }
}

s32 SlgSeIsPlaying(s32 arg0) {
s32 SlgSound_IsPlaying(S_Actor_MarkStarted_801A0478 *, s32);
extern T_lbl_8056FF88 *gSlgMain;
if(GetUnk9C()==NULL) return 0;
return SlgSound_IsPlaying((S_Actor_MarkStarted_801A0478 *)(((Vfn_801A18C8_1_0 *)(gSlgMain != NULL ? ((Vfn_801A18C8_0 *)(*(void * const *)&gSlgMain))->f9C:NULL))->f48),arg0);
}

s32 SlgSound_dtor(s32 arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void *SlgSoundSlot_dtor(void *, s32);

    if (arg0 != 0) {
        __destroy_arr((char *) arg0 + 0x54, SlgSoundSlot_dtor, 0x18, 8);
        SlgMsgNode_dtor((char *) arg0 + 0x34, 0);
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK SlgSoundMan_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor((char *) arg0 + 0x34, 0);
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return arg0;
}

void SlgSound_dtor_thunk(s32 arg0) {
    M2C_UNK SlgSound_dtor(s32, s32);
    ((s32 (*)(s32))SlgSound_dtor)(arg0 - 0x34);
}

void SlgSound_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgSound_Procedure(S_Actor_MarkStarted_801A0478 *, s32);
    SlgSound_Procedure((S_Actor_MarkStarted_801A0478 *)(arg0 - 0x34), arg1);
}

void SlgSoundMan_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgSoundMan_dtor(s32, s32);
    SlgSoundMan_dtor(arg0 - 0x34, arg1);
}

M2C_UNK GnkErrorf(char *, ...);

extern const Tbl3 lbl_803C2BA0 = { { 1, 1, 1 } };
extern const Str803C2BB0 lbl_803C2BB0 = { "[SLG][Sound] Initialized(m_uType=%d).", "[SLG][Sound] Kill.", "[SLG][Sound] Release(m_uType=%d).", "def+SOUND/SE", "[SLG][SoundMan] Initialized.", "[SLG][SoundMan] Initialized Error.", "[SLG][SoundMan] Release.", "[SLG][Sound] _canTransfer() success(nSe=%d).", "[SLG][Sound] _canTransfer() fail." };

s32 lbl_8056F520 = 1;

} /* extern "C" */
