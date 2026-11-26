/* Functions from 0x800DF564 to 0x800DF8CC, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SysBlackout: vtable SysBlackout_vtbl (auto/text_800DF564.c); ctor/dtor SysBlackout_ctor, SysBlackout_dtor; alloc size 0x50; base GnkTask */
#define Obj803EDB08_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    struct T_SysBlackout_Phase2Pre_e * f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    struct GnkPadClient *f4C;
typedef struct SysBlackout { Obj803EDB08_MEMBERS } SysBlackout;
/* pointee structs (pointer analysis, s58) */
typedef struct GnkPadClient GnkPadClient;
#include "cls/IzPadClient.h"
extern const char lbl_803BA678[];

extern u8 lbl_803B9758[];

extern void *SysBlackout_vtbl[];

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

s32 GnkHbmDisable(s32);

void *SysBlackout_ctor(SysBlackout *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);

    GnkPadClient *temp_r3;
    GnkPadClient *var_r6;
    GnkPadClient *zero;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    struct { u32 rest : 31; u32 hi : 1; } flags;
#else
    struct { u32 hi : 1; u32 rest : 31; } flags;
#endif

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)SysBlackout_vtbl);
    arg0->f34 = 0;
    arg0->f38 = 0;
    temp_r3 = (GnkPadClient *)(GnkNew(0x218));
    var_r6 = temp_r3;
    if (temp_r3 != NULL) {
        var_r6 = (GnkPadClient *)(GnkPadClient_ctor(temp_r3, 0));
    }
    zero = 0;
    arg0->f3C = (T_SysBlackout_Phase2Pre_e *)var_r6;
    arg0->f40 = 1;
    arg0->f44 = arg2;
    arg0->f48 = arg3;
    arg0->f4C = zero;
    var_r6->f30 = 26.0f;
    var_r6->f34 = 12.0f;
    *(u32 *) &flags = (s32)zero;
    flags.hi = 1;
    arg0->f4 = *(u32 *) &flags;
    return arg0;
}

#pragma push
void *SysBlackout_dtor(SysBlackout *arg0, s32 arg1) {
    
    GnkTaskV *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (GnkTaskV *)arg0->f3C;
        arg0->f10 = ((M2C_UNK *)SysBlackout_vtbl);
        SWV_VDELETE(temp_r0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_SysBlackout_Phase2Pre_e {
    u8 p0[0x54];
    s32 f54;
} T_SysBlackout_Phase2Pre_e;
void SysBlackout_Phase2Pre(SysBlackout *arg0) {
 M2C_UNK GnkMsPlayMovie(s32,s32,s32); M2C_UNK GnkHbmDisable(M2C_UNK);
 void *GnkTask_New(s32); void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);
 s32 GnkMsIsMovieReady(void); M2C_UNK GnkMsPauseMovie(s32); s32 SysDiamantePlayer_CreatePlayer(s32,s32);
 M2C_UNK GnkMsSetMovieVolume(s32,f32); s32 GnkMsIsMoviePlayEnd(void); M2C_UNK SysDiamantePlayer_DeletePlayer(s32,s32); M2C_UNK GnkMsStopMovie(void);
 
 void *p; u32 inputFlags; u32 inputMask; u32 flags; u32 startFlags;
 switch(arg0->f34) {
 case 0:
 if(!(arg0->f4&0x10000000)) return;
 startFlags=*(volatile u32 *)&arg0->f4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f34=1;
 arg0->f4=(startFlags|0x80000000)&~0x30000000;
 arg0->f38=0;
 case 1:
 if(++arg0->f38<10) break;
 if(arg0->f40) GnkMsPlayMovie(arg0->f44,1,0);
 else GnkMsPlayMovie(arg0->f48,1,0);
 GnkHbmDisable(1);
 if(!((void *)arg0->f4C)) {
 p=GnkTask_New(0x80); if(p) p=SysDiamantePlayer_ctor(p,arg0,0,lbl_803BA678,lbl_803BA678+13,3);
 arg0->f4C= (GnkPadClient *)(s32)(p);
 }
 arg0->f34=2; arg0->f38=0;
 case 2:
 if(!(arg0->f4C->f4&0x20000000)) break;
 if(!GnkMsIsMovieReady()) break;
 flags=arg0->f4;
 arg0->f34=3;
 arg0->f4=flags|0x20000000;
 case 3:
 if(!(arg0->f4&0x10000000)) break;
 GnkMsPauseMovie(0);
 if(arg0->f40) arg0->f40=0; else arg0->f40=1;
 arg0->f34=4;
 case 4:
 inputFlags=SWV_U64_LO(arg0->f3C->f54);
 if(inputFlags&0x1000000) goto cancel;
 inputMask=0x41000;
 if(!(inputFlags&inputMask)) goto normal;
 cancel: {
 SysDiamantePlayer_CreatePlayer((s32)arg0->f4C,0); GnkMsSetMovieVolume(-960,1.5f);
 arg0->f38=12; arg0->f34=5;
 } break;
 normal: if(GnkMsIsMoviePlayEnd()) arg0->f34=6;
 break;
 case 5:
 if(--arg0->f38>0) break;
 SysDiamantePlayer_DeletePlayer((s32)arg0->f4C,0); arg0->f34=6;
 case 6:
 GnkMsStopMovie(); arg0->f34=7;
 case 7:
 flags=arg0->f4;
 arg0->f34=0;
 arg0->f4=(flags&~0x10000000)&~0x80000000;
 break;
 }
}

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
void *SysBlackout_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysBlackout_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysBlackout_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

/* .rodata 803BA678-803BA698 */
extern const char lbl_803BA678[32] = "def+IF/TITLE\0" "blackout.dia";

} /* extern "C" */
