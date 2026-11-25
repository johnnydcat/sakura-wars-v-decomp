/* Functions from 0x801A0478 to 0x801A1A18, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/SlgUnit.hpp"

extern "C" {

typedef const void *Arg801A1444;

#include "ActorSpawnVt.h"
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
typedef struct Str803C2BB0 { char s0[0x26]; char s26[0x13]; char s39[0x22]; char s5B[0xD]; char s68[0x1D]; char s85[0x23]; char sA8[0x19]; char sC1[0x2D]; char sEE[0x22]; } Str803C2BB0; /* SlgSoundStrings: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_Actor_MarkStarted_801A0478: first parameter of Actor_MarkStarted; merged: S801A0B1C */
/* SlgSoundSlot: one 0x18-byte sound slot of SlgSound (ctor SlgSoundSlot_ctor, dtor SlgSoundSlot_dtor) */
typedef struct SlgSoundSlot { s32 f0; s32 f4; s32 f8; f32 fC; s32 f10; s32 f14; } SlgSoundSlot;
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
    union { void *f34; struct SlgMsgNode f34_node; /* the SlgMsgNode base (vtable at 0x34) */ }; \
    s32 f48; \
    s32 f4C; \
    S_Actor_MarkStarted_801A0478 *f50; \
    union { \
        struct { \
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
        }; \
        struct SlgSoundSlot f54_slots[8]; /* 0x54..0x114 */ \
    }; \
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
    union { void *f34; struct SlgMsgNode f34_node; /* the SlgMsgNode base (vtable at 0x34) */ }; \
    struct S_Actor_MarkStarted_801A0478 *f48[3]; /* the sounds */ \
    s32 f54;
typedef struct SlgSoundMan { Obj80406210_MEMBERS } SlgSoundMan;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    struct SlgSoundMan *f9C; /* the sound manager */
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

M2C_UNK IzMemCopy(s32, s32, s32);

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *,s32);

static inline void SoundRequest_Clear(void *p) { M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *); if (p) DetachSound__Q34nw4r3snd11SoundHandleFv(p); }
static inline s32 SoundRequest_Type(S_Actor_MarkStarted_801A0478 *p, s32 id, s32 kind) { s32 fn_801A1444(const S_Actor_MarkStarted_801A0478 *,s32); if(kind>=0) return kind; return fn_801A1444(p,id); }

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
#ifdef TARGET_PC
void SlgSound_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgSound_dtor_thunk(s32 arg0);
#endif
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
extern const Str803C2BB0 SlgSoundStrings;
s32 i;
GnkTask_ctor2(arg0,(s32)arg1);
SlgMsgNode_ctor((s32)&arg0->f34_node,(s32)arg2);
arg0->f10=SlgSound_vtbl;
arg0->f34=&SlgSound_vtbl[14];
__construct_array(arg0->f54_slots,SlgSoundSlot_ctor,SlgSoundSlot_dtor,0x18,8);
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
GnkPrintf(SlgSoundStrings.s0,arg0->f4C);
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
    S801A0678 *slot = (S801A0678 *)arg0;
    void *list;

    if (arg0 != NULL) {
        list = &slot->f4;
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
    extern const Str803C2BB0 SlgSoundStrings;

    GnkPrintf(SlgSoundStrings.s26, SlgSoundStrings.s0);
    SlgSound_Release(arg0);
    arg0->f18 = arg0->f18 | 0x80000000;
}

M2C_UNK GnkMsReleaseSoundHandle(void *);
void SlgSound_StopAll(S_Actor_MarkStarted_801A0478 *);
void memset(void *, s32, u32);
extern const Str803C2BB0 SlgSoundStrings;
M2C_UNK SlgSound_Release(S_Actor_MarkStarted_801A0478 *arg0) {
    s32 i;
    u32 flags;
    GnkTaskV *obj;
    GnkPrintf(SlgSoundStrings.s39, arg0->f4C);
    obj = (GnkTaskV *)arg0->f50;
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f50 = 0;
    }
    SlgSound_StopAll(arg0);
    for (i = 0; i < 8; i++) {
        GnkMsReleaseSoundHandle(&arg0->f54_slots[i].f4);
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
    void SlgSound_StartSlot(S_Actor_MarkStarted_801A0478 *, u32);
    void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
    s32 GnkMsIsSoundFree(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    GnkTaskV *p;
    SlgSoundSlot *entry;
    s32 i;
    s32 valid;
    f32 f31;
    f32 delta;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f48) {
    case 1:
        p = (GnkTaskV *)arg0->f50;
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
        entry = arg0->f54_slots;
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
        entry = arg0->f54_slots;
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
                        SlgSound_StartSlot(arg0, i);
                    }
                }
                if (entry->f4 == 0) {
                    if (GnkMsIsSoundFree(&entry->f4) != 0) {
                        SlgSound_ClearSlot(arg0, i);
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
    SlgSoundSlot *entry;
    s32 i;
    s32 valid;
    if (arg1 == 0x55 && arg0->f4C == 0) {
        entry = arg0->f54_slots;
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
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
        u32 ready : 1;
        u32 pad2 : 28;
        u32 failed : 1;
        u32 pad1 : 1;
        u32 busy : 1;
#else
        u32 busy : 1;
        u32 pad1 : 1;
        u32 failed : 1;
        u32 pad2 : 28;
        u32 ready : 1;
#endif
        u8 pad8[0x40];
        s32 state;
        u8 pad4c[4];
        Obj80406E20V *child;
        u8 pad54[0xC0];
        s32 v114;
        s32 v118;
        s32 v11c;
    };
    extern const Str803C2BB0 SlgSoundStrings;
    struct Self *self = (Self *)arg0;
    Obj80406E20V *obj;

    SlgSound_Release(arg0);
    volatile S_Actor_MarkStarted_801A0478 *varg0 = arg0;
    if (!(varg0->f4 & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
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
        obj = (Obj80406E20V *)SysSoundGroupLoader_ctor((s32) obj, (s32) arg0, SlgSoundStrings.s5B, arg1);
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
 s32 fn_801A1444(const S_Actor_MarkStarted_801A0478 *,s32);
 s32 SlgSound_AddRequest(S_Actor_MarkStarted_801A0478 *,s32);
 void SlgSound_StartSlot(S_Actor_MarkStarted_801A0478 *, u32);
 void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
 s32 GnkMsStartSound(s32,s32,s32);
 M2C_UNK GnkMsStopSound(s32);
 M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32,s32,s32);
 M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
 
 extern s32 lbl_8056F520;
 s32 req[6];
 SlgSoundSlot *entry;
 s32 result;
 if(!SlgSound_IsAvailable(arg0)) return -1;
 if(arg3) SlgSound_Stop(arg0,arg1);
 if(farg0<0.0f) return -1;
 arg4=SoundRequest_Type(arg0,arg1,arg4);
 arg1+=GnkMsGetGroupBaseId(arg0->f118);
 req[1]=0; req[0]=1; req[2]=arg1; *(f32*)&req[3]=farg0; req[4]=arg2; req[5]=arg4;
 result=SlgSound_AddRequest(arg0,(s32)req);
 if(result==-1) { SoundRequest_Clear(&req[1]); return -1; }
 if(*(f32*)&req[3]<=0.00100000005f) SlgSound_StartSlot(arg0,result);
 else {
 if(!lbl_8056F520) { SoundRequest_Clear(&req[1]); return -1; }
 entry=&arg0->f54_slots[result];
 if(!GnkMsStartSound((s32)&entry->f4,entry->f8,entry->f14)) {
 GnkMsStopSound((s32)&entry->f4); SlgSound_ClearSlot(arg0,result);
 } else if(entry->f4) Pause__Q44nw4r3snd6detail10BasicSoundFbi(entry->f4,1,0);
 }
 SoundRequest_Clear(&req[1]);
 return result;
}

void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
    s32 i;

    if (SlgSound_IsAvailable(arg0) != 0) {
        arg1 += GnkMsGetGroupBaseId(arg0->f118);
        for (i = 0; i < 8; i++) {
            if (arg1 == arg0->f54_slots[i].f8) {
                GnkMsStopSound((s32)&arg0->f54_slots[i].f4);
                SlgSound_ClearSlot(arg0, i);
            }
        }
    }
}

void SlgSound_StopSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1) {
    M2C_UNK GnkMsStopSound(s32);
    s32 SlgSound_IsAvailable(S_Actor_MarkStarted_801A0478 *arg0);
    void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
    if ((arg1 <= 7U) && (SlgSound_IsAvailable(arg0) != 0)) {
        GnkMsStopSound((s32)&arg0->f54_slots[arg1].f4);
        SlgSound_ClearSlot(arg0, arg1);
    }
}

void SlgSound_StopAll(S_Actor_MarkStarted_801A0478 *arg0) {
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
    s32 i;

    if (SlgSound_IsAvailable(arg0) != 0) {
        
        for (i = 0; i < 8; i++) {
            GnkMsStopSound((s32)&arg0->f54_slots[i].f4);
            SlgSound_ClearSlot(arg0, i);
            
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
    return GnkMsIsSoundFree(&arg0->f54_slots[temp_r3].f4) == 0;
}

void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsSetSoundVolumeNow(s32, f32);
    s32 i;

    if (SlgSound_IsAvailable((S_Actor_MarkStarted_801A0478 *)arg0) != 0) {
        S_Actor_MarkStarted_801A0478 *snd = (S_Actor_MarkStarted_801A0478 *)arg0;
        arg1 += GnkMsGetGroupBaseId(snd->f118);
        for (i = 0; i < 8; i++) {
            if (arg1 == snd->f54_slots[i].f8) {
                GnkMsSetSoundVolumeNow((s32)&snd->f54_slots[i].f4, farg0);
            }
        }
    }
}

void SlgSound_SetVolume(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

void SlgSound_SetVolume(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    s32 GnkMsGetGroupBaseId(s32);
    M2C_UNK GnkMsSetSoundVolume(s32, s32, f32);
    s32 i;

    if (SlgSound_IsAvailable((S_Actor_MarkStarted_801A0478 *)arg0) != 0) {
        S_Actor_MarkStarted_801A0478 *snd = (S_Actor_MarkStarted_801A0478 *)arg0;
        arg1 += GnkMsGetGroupBaseId(snd->f118);
        for (i = 0; i < 8; i++) {
            if (arg1 == snd->f54_slots[i].f8) {
                GnkMsSetSoundVolume((s32)&snd->f54_slots[i].f4, (s32) farg1, farg0);
            }
        }
    }
}

void SlgSound_StartSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1);

void SlgSound_StartSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1) {
    extern s32 lbl_8056F520;
    
    s32 GnkMsStartSound(s32, s32, s32);
    M2C_UNK GnkMsStopSound(s32);
    void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *, u32);
    M2C_UNK Pause__Q44nw4r3snd6detail10BasicSoundFbi(s32, s32, s32);
    s32 IsPause__Q44nw4r3snd6detail10BasicSoundCFv(s32);
    SlgSoundSlot *entry;
    s32 playing;
    s32 result;

    if (lbl_8056F520 != 0) {
        entry = &arg0->f54_slots[arg1];
        playing = 0;
        if (entry->f4 != 0 && IsPause__Q44nw4r3snd6detail10BasicSoundCFv(entry->f4) != 0) {
            playing = 1;
        }
        if (playing != 0) {
            if (entry->f4 != 0) {
                Pause__Q44nw4r3snd6detail10BasicSoundFbi(entry->f4, 0, 0);
            }
            result = 1;
        } else {
            result = GnkMsStartSound((s32)&entry->f4, entry->f8, entry->f14);
        }
        entry->fC = -1.0f;
        if (result == 0) {
            GnkMsStopSound((s32)&entry->f4);
            SlgSound_ClearSlot((S_Actor_MarkStarted_801A0478 *)arg0, arg1);
        }
    }
}

s32 SlgSound_AddRequest(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);

s32 SlgSound_AddRequest(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 SlgSound_FindFreeSlot(S_Actor_MarkStarted_801A0478 *arg0);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    s32 temp_r3;

    temp_r3 = SlgSound_FindFreeSlot(arg0);
    if (temp_r3 < 0) {
        return -1;
    }
    IzMemCopy((s32)&arg0->f54_slots[temp_r3], arg1, 0x18);
    return temp_r3;
}

void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1);

void SlgSound_ClearSlot(S_Actor_MarkStarted_801A0478 *arg0, u32 arg1) {
    
    SlgSoundSlot *temp_r3;

    if (arg1 <= 7) {
        temp_r3 = &arg0->f54_slots[arg1];
        temp_r3->f0 = 0;
        temp_r3->f8 = -1;
        temp_r3->fC = -1.0f;
        temp_r3->f10 = 0;
        temp_r3->f14 = 0;
    }
}

s32 SlgSound_FindFreeSlot(S_Actor_MarkStarted_801A0478 *arg0);

s32 SlgSound_FindFreeSlot(S_Actor_MarkStarted_801A0478 *arg0) {
    s32 i;
    s32 used;

    for (i = 0; i < 8; i++) {
        if (arg0->f54_slots[i].f8 == -1 && arg0->f54_slots[i].f4 == 0) {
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

s32 SlgSound_FindSlot(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
    s32 GnkMsGetGroupBaseId(s32);
    s32 i;

    arg1 += GnkMsGetGroupBaseId(arg0->f118);
    for (i = 0; i < 8; i++) {
        if (arg1 == arg0->f54_slots[i].f8) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1444(const S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);

s32 fn_801A1444(const S_Actor_MarkStarted_801A0478 *arg0, s32 arg1) {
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
    extern const Str803C2BB0 SlgSoundStrings;
    Tbl3 tbl;
    s32 *p;
    s32 off;
    u32 i;
    S_Actor_MarkStarted_801A0478 *mem;
    void *sub;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34_node, arg2);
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
    GnkPrintf(SlgSoundStrings.s68);
    return arg0;
fail:
    GnkErrorf((char *) SlgSoundStrings.s85);
    arg0->f4 |= 0x40000000;
    return arg0;
}
#pragma global_optimizer reset

void SlgSoundMan_Kill(SlgSoundMan *arg0) {
    extern const Str803C2BB0 SlgSoundStrings;
    Obj80406E20V **slot;
    s32 i;

    GnkPrintf(SlgSoundStrings.sA8);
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

s32 SlgSoundMan_LoadSound(SlgSoundMan *arg0, s32 arg1, s32 arg2) {
    s32 SlgSound_Load(S_Actor_MarkStarted_801A0478 *arg0, s32 arg1);
    s32 SlgSound_canTransfer(SlgSoundMan *arg0, s32 arg1);
    if (SlgSound_canTransfer(arg0, arg1) != 0) {
        return SlgSound_Load(arg0->f48[arg1], arg2);
    }
    return 0;
}

s32 SlgSound_canTransfer(SlgSoundMan *arg0, s32 arg1);

s32 SlgSound_canTransfer(SlgSoundMan *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgSound_IsAvailable(S_Actor_MarkStarted_801A0478 *arg0);
    extern const Str803C2BB0 SlgSoundStrings;

    switch (arg1) {
    case 0:
        goto fail;
    case 1:
        if (SlgSound_IsAvailable(arg0->f48[2]) != 0) {
            goto done;
        }
        goto fail;
    case 2:
        if (SlgSound_IsAvailable(arg0->f48[1]) != 0) {
            goto done;
        }
    fail:
        GnkPrintf(SlgSoundStrings.sC1, arg1);
        return 1;
    }
done:
    GnkErrorf((char *) SlgSoundStrings.sEE);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 SlgSePlay(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK SlgSound_Play(S_Actor_MarkStarted_801A0478 *, s32, s32, s32, s32, f32);
    extern T_lbl_8056FF88 *gSlgMain;

    if ((gSlgMain != NULL ? gSlgMain->f9C : NULL) == NULL) {
        return -1;
    }
    return SlgSound_Play((gSlgMain != NULL ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C : 0)->f48[0], arg0, arg1, arg2, arg3, farg0);
}

void SlgSeStop(s32 arg0) {
    void SlgSound_Stop(S_Actor_MarkStarted_801A0478 *, s32);
    extern T_lbl_8056FF88 *gSlgMain;

    if (GetUnk9C() != NULL) {
        SlgSound_Stop((gSlgMain != NULL ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C : 0)->f48[0], arg0);
    }
}

s32 SlgSeIsPlaying(s32 arg0) {
s32 SlgSound_IsPlaying(S_Actor_MarkStarted_801A0478 *, s32);
extern T_lbl_8056FF88 *gSlgMain;
if(GetUnk9C()==NULL) return 0;
return SlgSound_IsPlaying((gSlgMain != NULL ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f9C : 0)->f48[0],arg0);
}

s32 SlgSound_dtor(s32 arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void *SlgSoundSlot_dtor(void *, s32);

    if (arg0 != 0) {
        S_Actor_MarkStarted_801A0478 *snd = (S_Actor_MarkStarted_801A0478 *)arg0;
        __destroy_arr(snd->f54_slots, SlgSoundSlot_dtor, 0x18, 8);
        SlgMsgNode_dtor(&snd->f34_node, 0);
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
        SlgSoundMan *man = (SlgSoundMan *)arg0;
        SlgMsgNode_dtor(&man->f34_node, 0);
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void SlgSound_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgSound_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgSound_dtor(s32, s32);
#ifdef TARGET_PC
    ((s32 (*)(s32, s32))SlgSound_dtor)(arg0 - 0x34, arg1);
#else
    ((s32 (*)(s32))SlgSound_dtor)(arg0 - 0x34);
#endif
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
extern const Str803C2BB0 SlgSoundStrings = { "[SLG][Sound] Initialized(m_uType=%d).", "[SLG][Sound] Kill.", "[SLG][Sound] Release(m_uType=%d).", "def+SOUND/SE", "[SLG][SoundMan] Initialized.", "[SLG][SoundMan] Initialized Error.", "[SLG][SoundMan] Release.", "[SLG][Sound] _canTransfer() success(nSe=%d).", "[SLG][Sound] _canTransfer() fail." };

s32 lbl_8056F520 = 1;

} /* extern "C" */
