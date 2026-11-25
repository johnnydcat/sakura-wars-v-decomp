/* Functions from 0x80091F3C to 0x8009253C, a part of text_8008F6C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* MrsMovie: first parameter of MrsMovie_Init */
/* T_MrsMovie_Play_arg0: first parameter of MrsMovie_Play */
#define T_MrsMovie_Play_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94;
typedef struct T_MrsMovie_Play_arg0 { T_MrsMovie_Play_arg0_MEMBERS } T_MrsMovie_Play_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsMovie_Init_p T_MrsMovie_Init_p;
typedef struct T_MrsMovie_Init_p {
    u8 p0[0x4];
    u8 f4[0x34];
    s32 f38;
} T_MrsMovie_Init_p;
void MrsMovie_Init(MrsMovie *arg0);
void MrsMovie_Play(T_MrsMovie_Play_arg0 *arg0);
void *MrsMovie_dtor(MrsMovie *arg0, s32 arg1);
extern void *MrsMovie_CommandTable[];
extern void *MrsMovie_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F418[];
extern u8 lbl_8056F420[];
extern u8 lbl_8056F428[];
/* MrsMovie_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)MrsMovie_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EA948, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *MrsMovie_CommandTable[0x10] = { (void *)0x01211000, (void *)&lbl_8056F418, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01211001, (void *)&lbl_8056F420, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F428, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803EA988[] = "Fail Play Movie";
char lbl_803EA998[] = "Movie not Initialized";
void *MrsMovie_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsMovie_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
static PtmfConst lbl_803EA948_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsMovie_Play };
static PtmfConst lbl_803EA948_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsMovie_Init };

s32 MrsGetDebugSkip(void);

void *MrsMovie_ctor(MrsMovie *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void MrsMovie_Reset(MrsMovie *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x121);
    arg0->f10 = ((M2C_UNK *)MrsMovie_vtbl);
    MrsMovie_Reset(arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)MrsMovie_CommandTable));
    return arg0;
}

void *MrsMovie_dtor(MrsMovie *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsMovie_Stop();

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsMovie_vtbl);
        MrsMovie_Stop(arg0, ((M2C_UNK *)MrsMovie_vtbl));
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsMovie_Reset(MrsMovie *arg0);
void MrsMovie_Reset(MrsMovie *arg0) {
    
    s32 temp = arg0->f4;
    arg0->f94 = 0.0f;
    arg0->f4 = temp & 0xFFFF0000;
}

void MrsMovie_Stop(MrsMovie *arg0);
void MrsMovie_Stop(MrsMovie *arg0) {
    M2C_UNK GnkMsStopMovie();
    if (!(arg0->f4 & 0x4000)) {
        return;
    }
    GnkMsStopMovie();
}


void MrsMovie_Init(MrsMovie *arg0) {
s32 GnkMsPlayMovie(s32,s32,s32); s32 GnkMsAddMovie(s32); s32 GnkMsIsMovieReady(void);
M2C_UNK GnkTagErrorf(void*,char*,...);
void MrsUnit_SetResult(void*,s32*);

s32 a,b,c;
T_MrsMovie_Init_p *p;
s32 i;
switch(arg0->f58) {
case 0:
MrsMovie_Stop(arg0);
MrsMovie_Reset(arg0);
if(!GnkMsPlayMovie(arg0->f38,1,0)) {
GnkTagErrorf(arg0,lbl_803EA988); a=-1; MrsUnit_SetResult(arg0,&a); return;
}
p=(T_MrsMovie_Init_p *)(&arg0->f4);
for(i=1;i<arg0->f34;p=(T_MrsMovie_Init_p *)p->f4,i++) {
if(p->f38>=0 && !GnkMsAddMovie(p->f38)) {
GnkTagErrorf(arg0,lbl_803EA988); b=-1; MrsUnit_SetResult(arg0,&b); return;
}
}
arg0->f4|=0x4000;
arg0->f58++;
break;
case 1:
if(GnkMsIsMovieReady()) {
arg0->f4|=0x8000;
c=0; MrsUnit_SetResult(arg0,&c);
}
break;
}
}


void MrsMovie_Play(T_MrsMovie_Play_arg0 *arg0) {
M2C_UNK GnkTagErrorf(void *, char *, ...);
void MrsUnit_SetResult(void *, s32 *);
M2C_UNK GnkMsStopMovie(void);
void GnkMsPauseMovie(s32);
s32 GnkMsIsMoviePlayEnd(void);
s32 GnkMsGetMovie(void);
s32 MrsGetDebugSkip(void);
#ifdef TARGET_PC
s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsTrigger(s32,s32);
#endif
#ifdef TARGET_PC
s32 __cvt_fp2unsigned(f64);
#else
s32 __cvt_fp2unsigned(f32);
#endif
void MlSfdDraw_SetColor(s32,s32);

extern T_lbl_8043B210 gGnkSequenceParam;

    s32 spC;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r29;
    s32 temp_r30;
    s32 handle;
    u32 color;
    s32 alpha;

    temp_r6 = arg0->f58;
    switch (temp_r6) {                              /* irregular */
    case 0:
        if (((s32) arg0->f34 < 1) || (arg0->f38 <= 1.0f)) {
            arg0->f38 = (f32) 1.0f;
        }
        if (((s32) arg0->f34 < 2) || (arg0->f3C <= 1.0f)) {
            arg0->f3C = (f32) 1.0f;
        }
        if (!(arg0->f4 & 0x8000)) {
            GnkTagErrorf(arg0, lbl_803EA998);
            spC = -1;
            MrsUnit_SetResult(arg0, &spC);
            return;
        }
        GnkMsPauseMovie(0);
        arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
        arg0->f94 = (f32) 0.0f;
        arg0->f58 = (s32) (arg0->f58 + 1);
    case 1:
        temp_r30 = GnkMsGetMovie();
        var_r29 = 0;
        temp_f1 = arg0->f94 + ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
        arg0->f94 = temp_f1;
        if (temp_f1 >= arg0->f38) {
            var_r29 = 1;
            arg0->f94 = arg0->f38;
        }
        alpha = __cvt_fp2unsigned((255.0f * arg0->f94) / arg0->f38);
        color = 0xFFFFFF | (alpha << 24);
        MlSfdDraw_SetColor(temp_r30, color);
        if (var_r29 != 0) {
            arg0->f58 = (s32) (arg0->f58 + 1);
        }
        break;
    case 2:
        temp_f1_2 = arg0->f94 + ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
        arg0->f94 = temp_f1_2;
        if (!(temp_f1_2 < 30.0f)) {
            temp_r5 = arg0->f4;
            ++arg0->f58;
            arg0->f4 = temp_r5 | 0x2000;
            return;
        }
        break;
    case 3:
#ifdef TARGET_PC
        if ((GnkMsIsMoviePlayEnd() != 0) || ((MrsGetDebugSkip() != 0) && (MrsPad_IsTrigger(0x41000ULL) != 0)) || (arg0->f4 & 0x1000)) { /* PC: u64 mask, PPC passed hi:lo = 0:0x41000 in r3:r4 */
#else
        if ((GnkMsIsMoviePlayEnd() != 0) || ((MrsGetDebugSkip() != 0) && (MrsPad_IsTrigger(0, 0x41000) != 0)) || (arg0->f4 & 0x1000)) {
#endif
            arg0->f94 = (f32) 0.0f;
            arg0->f4 = (s32) (arg0->f4 | 0x400);
            arg0->f58 = (s32) (arg0->f58 + 1);
        case 4:
            if (arg0->f4 & 0x1000) {
                var_r29 = GnkMsGetMovie();
                temp_r30 = 0;
                temp_f1_3 = arg0->f94 + ((f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
                arg0->f94 = temp_f1_3;
                        if (temp_f1_3 >= arg0->f3C) {
                    temp_r30 = 1;
                    arg0->f94 = arg0->f3C;
                }
                alpha = 0xFF - __cvt_fp2unsigned((255.0f * arg0->f94) / arg0->f3C);
                color = 0xFFFFFF | (alpha << 24);
                MlSfdDraw_SetColor(var_r29, color);
                if (temp_r30 != 0) {
                    arg0->f58 = (s32) (arg0->f58 + 1);
                case 5:
                    GnkMsStopMovie();
                    if ((handle = GnkMsGetMovie()) != 0) {
                        MlSfdDraw_SetColor(handle, -1);
                    }
                    temp_r5 = arg0->f4 & 0xFFFF0000;
                    arg0->f4 = temp_r5;
                    sp8 = 0;
                    MrsUnit_SetResult(arg0, &sp8);
                }
            }
        }
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_800924D8.c) ---- */

void MrsMovie_SInit(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)(&MrsMovie_CommandTable[2]) = lbl_803EA948_ptmfA8;
    *(PtmfConst *)(&MrsMovie_CommandTable[7]) = lbl_803EA948_ptmfB4;
    *(PtmfConst *)(&MrsMovie_CommandTable[12]) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30EC)(void) = (void (*)(void))MrsMovie_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F418[5] = "Play";
u8 lbl_8056F420[5] = "Init";
u8 lbl_8056F428[8] = "\0\0\0\0\0\0\0";
