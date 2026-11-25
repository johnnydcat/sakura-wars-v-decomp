/* Functions from 0x801A27D4 to 0x801A31F0, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801A27D4: first parameter of fn_80197728 */
#define S_fn_80197728_801A27D4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A27D4 { S_fn_80197728_801A27D4_MEMBERS } S_fn_80197728_801A27D4;
/* S801A2CF0: first parameter of SlgVoiceMan_Play, SlgVoiceMan_PlayFile */
#define S801A2CF0_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x30]; \
    union { struct SlgVoice *f34; struct SlgVoice *f34_a[2]; struct GnkTaskV *f34_v[2]; struct Obj80406370V *f34_o[2]; };
typedef struct S801A2CF0 { S801A2CF0_MEMBERS } S801A2CF0;
/* SlgVoiceMan: vtable SlgVoiceMan_vtbl (auto/text_801A27D4.c); ctor/dtor SlgVoiceMan_ctor; alloc size 0x3C; base GnkTask */
typedef struct SlgVoiceMan {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    union { struct { GnkTaskV *f34; s32 f38; }; GnkTaskV *f34_v[2]; };
} SlgVoiceMan;
/* SlgVoice: vtable SlgVoice_vtbl (auto/text_801A27D4.c); ctor/dtor SlgVoice_ctor; alloc size 0x14C; base GnkTask */
#define Obj80406370_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    s32 f40; \
    char f44[0x100]; /* file name */ \
    s32 f144; \
    s32 f148;
typedef struct SlgVoice { Obj80406370_MEMBERS } SlgVoice;
/* Str803C2D68: this unit's string pool */
typedef struct Str803C2D68 { char f0[0x14]; char f14[0x25]; char f39[0x27]; char f60[0x2A]; char f8A[0x22]; char fAC[0x23]; char fCF[0x2B]; u8 pFA[0x6]; } Str803C2D68;
/* Obj80406370V: C++ view of SlgVoice (the voice player) */
struct Obj80406370V : GnkTaskV { s32 f34; s32 f38; f32 f3C; s32 f40; char f44[0x100]; s32 f144; s32 f148; };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801A2FA0_p T_fn_801A2FA0_p;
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
#define T_fn_801A2FA0_p_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_801A2FA0_p { T_fn_801A2FA0_p_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

void SlgVoiceMan_Stop(S801A2CF0 *, s32);

extern void *gSlgMain;

void SlgVoiceMan_StopAll(SlgVoiceMan *);

void *GnkTask_New(s32);

M2C_UNK IzTask_Phase1Pre();



M2C_UNK GnkPrintf(const char *, ...);

s32 GnkMsIsVoicePlaying(s32);
M2C_UNK GnkMsPauseVoice(s32, s32);

static void fn_80197728(S_fn_80197728_801A27D4 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
#ifdef TARGET_PC
    SlgUnit_DeleteAbk((void *) arg0->f4C, 0x2A94);
#else
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
#endif
}

extern const char SlgSoundStrings[];

void SlgVoice_Kill(SlgVoice *arg0);
void SlgVoice_Phase2Pre(SlgVoice *arg0);
void SlgVoiceMan_Kill(SlgVoiceMan *arg0);
void SlgVoiceMan_Phase2Pre(SlgVoiceMan *arg0);
void *SlgVoice_dtor(void *arg0, s32 arg1);
void *SlgVoiceMan_dtor(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgVoiceMan_vtbl[14] = {
    0, 0, &SlgVoiceMan_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgVoiceMan_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgVoiceMan_Kill
};  /* 0x80406338 size 0x38 */
void *SlgVoice_vtbl[14] = {
    0, 0, &SlgVoice_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgVoice_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgVoice_Kill
};  /* 0x80406370 size 0x38 */

void *SlgVoice_ctor(SlgVoice *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SlgVoice_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0.0f;
    arg0->f40 = -1;
    arg0->f44[0] = 0;
    arg0->f144 = -1;
    return arg0;
}

void SlgVoice_Kill(SlgVoice *arg0) {
    void SlgVoice_Stop(SlgVoice *arg0);
    SlgVoice_Stop(arg0);
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void SlgVoice_Phase2Pre(SlgVoice *arg0) {
    extern const Str803C2D68 SlgVoiceStrings;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    s32 GnkMsPlayVoice(const void *, void *, s32, s32);
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    M2C_UNK GnkMsPauseVoice(s32, s32);
    s32 GnkMsIsVoicePlaying(s32);
    s32 GnkMsIsVoicePlayEnd(s32);
    void SlgVoice_Stop(SlgVoice *arg0);
    f32 dt;

    if ((arg0->f4 & 0x40000000) == 0) {
        switch (arg0->f34) {
        case 1:
            if (arg0->f144 == -1) {
                if (arg0->f38 == 0) {
                    arg0->f144 = GnkMsPlayVoiceById(arg0->f40, 1, 0);
                } else if (arg0->f38 == 1) {
                    arg0->f144 = GnkMsPlayVoice(SlgVoiceStrings.f0, arg0->f44, 1, 0);
                }
            }
            if (arg0->f3C > 0.0f) {
                dt = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                         ? 0.0f
                         : gSlgRoot->f50;
                arg0->f3C -= dt;
                break;
            }
            if (arg0->f144 == -1) {
                break;
            }
            arg0->f34++;
        case 2:
            if (GnkMsIsVoicePlaying(arg0->f144) == 0) {
                break;
            }
            GnkMsPauseVoice(arg0->f144, arg0->f148);
            arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x10000000;
            arg0->f34++;
        case 3:
            if (GnkMsIsVoicePlayEnd(arg0->f144) != 0) {
                SlgVoice_Stop(arg0);
            }
            break;
        }
    }
}

s32 SlgVoice_Play(SlgVoice *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern const Str803C2D68 SlgVoiceStrings;
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    void SlgVoice_Stop(SlgVoice *arg0);
    M2C_UNK GnkPrintf(const char *, ...);

    if (arg1 < 0) {
        arg0->f4 |= 0x40000000;
        return -1;
    }
    SlgVoice_Stop(arg0);
    arg0->f148 = arg2;
    arg0->f144 = GnkMsPlayVoiceById(arg1, 1, 0);
    arg0->f3C = farg0;
    arg0->f40 = arg1;
    arg0->f34 = 1;
    arg0->f38 = 0;
    GnkPrintf(SlgVoiceStrings.f14, arg1, farg0);
    arg0->f4 |= 0x80000000;
    return arg0->f144;
}

s32 SlgVoice_PlayFile(SlgVoice *arg0, const char *arg1, s32 arg2, f32 farg0) {
    extern const Str803C2D68 SlgVoiceStrings;
    u32 IzStrLen(const char *);
    void IzStrCpy(void *, const char *);
    s32 GnkMsPlayVoice(const void *, void *, s32, s32);
    void SlgVoice_Stop(SlgVoice *arg0);
    M2C_UNK GnkPrintf(const char *, ...);

    if (arg1 == NULL || IzStrLen(arg1) >= 0x100) {
        arg0->f4 |= 0x40000000;
        return -1;
    }
    SlgVoice_Stop(arg0);
    arg0->f148 = arg2;
    arg0->f144 = GnkMsPlayVoice(SlgVoiceStrings.f0, (void *) arg1, 1, 0);
    arg0->f3C = farg0;
    IzStrCpy(arg0->f44, arg1);
    arg0->f34 = 1;
    arg0->f38 = 1;
    GnkPrintf(SlgVoiceStrings.f39, (s32)arg0->f44, farg0);
    arg0->f4 |= 0x80000000;
    return arg0->f144;
}

void SlgVoice_Stop(SlgVoice *arg0);

void SlgVoice_Stop(SlgVoice *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    struct { u32 rest : 28; u32 bit3 : 1; u32 pad : 2; u32 hi : 1; } flags;
#else
    struct { u32 hi : 1; u32 pad : 2; u32 bit3 : 1; u32 rest : 28; } flags;
#endif

    temp = arg0->f144;
    if (temp != -1) {
        GnkMsStopVoice(temp);
    }
    arg0->f144 = -1;
#ifdef TARGET_PC
    arg0->f34 = 0;
    arg0->f4 &= ~0x90000000; /* PC: the big-endian bit-fields 'hi' (bit 31) and 'bit3' (bit 28) */
#else
    *(u32 *) &flags = arg0->f4;
    flags.bit3 = 0;
    flags.hi = 0;
    arg0->f34 = 0;
    arg0->f4 = *(u32 *) &flags;
#endif
}

#ifdef TARGET_PC
void *SlgVoiceMan_ctor(SlgVoiceMan *arg0, s32 arg1) { /* PC: r4 (owner) forwarded to GnkTask_ctor2 */
#else
void *SlgVoiceMan_ctor(SlgVoiceMan *arg0) {
#endif
    M2C_UNK GnkTask_ctor2(void *, s32);

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    ((M2C_UNK (*)(void *))GnkTask_ctor2)(arg0);
#endif
    arg0->f10 = SlgVoiceMan_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    return arg0;
}

void SlgVoiceMan_Kill(SlgVoiceMan *arg0) {
    void SlgVoiceMan_StopAll(SlgVoiceMan *);
    SlgVoiceMan_StopAll(arg0);
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

void SlgVoiceMan_Phase2Pre(SlgVoiceMan *arg0) {
    u32 i;
    GnkTaskV *p;
    s32 flags;

    if (!(arg0->f4 & 0x40000000)) {
        for (i = 0; i < 2; i++) {
            p = arg0->f34_v[i];
            if (p != NULL) {
                flags = p->f4;
                if ((!(flags & 0x80000000) && !(flags & 0x10000000)) || (flags & 0x40000000)) {
                    if (p != NULL) {
                        p->m800074F8();
                        arg0->f34_v[i] = 0;
                    }
                }
            }
        }
    }
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgVoiceMan_Play(S801A2CF0 *arg0,s32 arg1,s32 arg2,f32 farg0) {
void *GnkTask_New(s32);
M2C_UNK GnkErrorf(char *,...);
extern const Str803C2D68 SlgVoiceStrings;
u32 i;
SlgVoice *p;
void *created;
S801A2CF0 *scan;
if(arg1<0) return -1;
SlgVoiceMan_Stop(arg0,arg1);
scan=arg0;
for(i=0;i<2;scan=(S801A2CF0 *)(scan->f4),i++) {
if(!scan->f34) {
created=GnkTask_New(0x14C);
if(created) created=SlgVoice_ctor((SlgVoice *)created,(s32)arg0);
arg0->f34_a[i]=(SlgVoice *)created;
if(!created) return -1;
return SlgVoice_Play((SlgVoice *)created,arg1,arg2,farg0);
}
}
GnkErrorf((char *)SlgVoiceStrings.f60,arg1);
for(i=0;i<2;i++,arg0=(S801A2CF0 *)(arg0->f4)) {
p=arg0->f34;
if(p) {
switch(p->f38) {
case 0: GnkErrorf((char *)SlgVoiceStrings.f8A,i,p->f40); break;
case 1: GnkErrorf((char *)SlgVoiceStrings.fAC,i,p->f44); break;
}
}
}
return -1;
}
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgVoiceMan_PlayFile(S801A2CF0 *arg0, const char *arg1, s32 arg2, f32 farg0) {
    void SlgVoiceMan_StopFile(S801A2CF0 *, s32);
    void *GnkTask_New(s32);
    M2C_UNK GnkErrorf(char *, ...);
    extern const Str803C2D68 SlgVoiceStrings;
    u32 i;
    SlgVoice *p;
    void *created;
    S801A2CF0 *scan;

    if (arg1 == 0) {
        return -1;
    }
    SlgVoiceMan_StopFile(arg0, (s32) arg1);
    scan = arg0;
    for (i = 0; i < 2; scan = (S801A2CF0 *)(scan->f4), i++) {
        if (!scan->f34) {
            created = GnkTask_New(0x14C);
            if (created) created = SlgVoice_ctor((SlgVoice *)created, (s32) arg0);
            arg0->f34_a[i] = (SlgVoice *)created;
            if (!created) return -1;
            return SlgVoice_PlayFile((SlgVoice *)created, arg1, arg2, farg0);
        }
    }
    GnkErrorf((char *)SlgVoiceStrings.fCF, arg1);
    for (i = 0; i < 2; i++, arg0 = (S801A2CF0 *)(arg0->f4)) {
        p = arg0->f34;
        if (p) {
            switch (p->f38) {
            case 0: GnkErrorf((char *)SlgVoiceStrings.f8A, i, p->f40); break;
            case 1: GnkErrorf((char *)SlgVoiceStrings.fAC, i, p->f44); break;
            }
        }
    }
    return -1;
}
#pragma opt_strength_reduction reset

void SlgVoiceMan_Stop(S801A2CF0 *arg0, s32 arg1) {
    u32 i;
    Obj80406370V *p;

    for (i = 0; i < 2; i++) {
        p = arg0->f34_o[i];
        if (p != NULL && arg1 == p->f40) {
            if (p != NULL) {
                p->m800074F8();
                arg0->f34_v[i] = 0;
            }
        }
    }
}

void SlgVoiceMan_StopFile(S801A2CF0 *arg0, s32 arg1) {
    s32 IzStrCmp(void *, s32);
    u32 i;
    Obj80406370V *p;

    if (arg1 != 0) {
        for (i = 0; i < 2; i++) {
            p = arg0->f34_o[i];
            if (p != NULL && IzStrCmp(p->f44, arg1) == 0) {
                p = arg0->f34_o[i];
                if (p != NULL) {
                    p->m800074F8();
                    arg0->f34_v[i] = 0;
                }
            }
        }
    }
}

void SlgVoiceMan_StopAll(SlgVoiceMan *arg0) {
    GnkTaskV *zero;
    SlgVoiceMan *p;
    u32 i;

    zero = 0;
    p = arg0;
    for (i = 0; i < 2; i++) {
        if (p->f34 != NULL) {
            p->f34->m800074F8();
            p->f34 = zero;
        }
        p = (SlgVoiceMan *)&p->f4;
    }
}

void *SlgVoice_dtor(void *arg0, s32 arg1) {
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

void *SlgVoiceMan_dtor(void *arg0, s32 arg1) {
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

M2C_UNK GnkErrorf(char *, ...);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern const Str803C2D68 SlgVoiceStrings = {
    "DISK1/SOUND/ADXARMS",
    "[SLG][Voice] PlayId:%d, StartTime:%f",
    "[SLG][Voice] FileName:%s, StartTime:%f",
    "[SLG][VoiceMan] Play() error.(VoiceId=%d)",
    "[SLG][VoiceMan] Buf%d, VoiceId=%d",
    "[SLG][VoiceMan] Buf%d, FileName=%s",
    "[SLG][VoiceMan] Play() error.(FileName=%s)"
};

} /* extern "C" */
