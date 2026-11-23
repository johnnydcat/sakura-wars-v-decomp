/* Functions from 0x8029B7C0 to 0x8029C4B0, a part of text_80299FCC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8029B8A0.h"
#include "cls/Obj80416020.h"
#include "cls/Obj80415D38.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetPriority_8029B7C0: first parameter of GetPriority */
#define S_GetPriority_8029B7C0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
typedef struct S_GetPriority_8029B7C0 { S_GetPriority_8029B7C0_MEMBERS } S_GetPriority_8029B7C0;
/* S_initVoice_8029B7C0: first parameter of initVoice, Init__Q44nw4r3snd6detail12EnvGeneratorFf, SetAttack__Q44nw4r3snd6detail12EnvGeneratorFi, SetHold__Q44nw4r3snd6detail12EnvGeneratorFi, SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi (merged: same object) */
#define S_initVoice_8029B7C0_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 f14; \
    u8 p15[0x1]; \
    s16 f16;
typedef struct S_initVoice_8029B7C0 { S_initVoice_8029B7C0_MEMBERS } S_initVoice_8029B7C0;
/* S8029BB70: first parameter of LoadHeader__Q34nw4r3snd15DvdSoundArchiveFPvUl */
#define S8029BB70_MEMBERS \
    u8 p0[0x120]; \
    u32 f120; \
    u32 f124;
typedef struct S8029BB70 { S8029BB70_MEMBERS } S8029BB70;
/* S8029BEF0: first parameter of Update__Q44nw4r3snd6detail12EnvGeneratorFi */
#define S8029BEF0_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 f14; \
    u8 p15[0x1]; \
    u16 f16; \
    u16 f18;
typedef struct S8029BEF0 { S8029BEF0_MEMBERS } S8029BEF0;
/* S8029C130: first parameter of SetSustain__Q44nw4r3snd6detail12EnvGeneratorFi */
#define S8029C130_MEMBERS \
    u8 p0[0x14]; \
    s8 f14;
typedef struct S8029C130 { S8029C130_MEMBERS } S8029C130;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804159E8_f4 Obj804159E8_f4;
typedef struct T_fn_8029BEA0_arg0 T_fn_8029BEA0_arg0;
typedef struct T_fn_8029C1E0_arg1 T_fn_8029C1E0_arg1;
typedef struct T_fn_8029C3E0_best T_fn_8029C3E0_best;
#define Obj804159E8_f4_MEMBERS \
    u8 unused;
struct Obj804159E8_f4 { Obj804159E8_f4_MEMBERS };
#define T_fn_8029BEA0_arg0_MEMBERS \
    u32 f0; \
    f32 f4;
struct T_fn_8029BEA0_arg0 { T_fn_8029BEA0_arg0_MEMBERS };
#define T_fn_8029C1E0_arg1_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
struct T_fn_8029C1E0_arg1 { T_fn_8029C1E0_arg1_MEMBERS };
#define T_fn_8029C3E0_best_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x44]; \
    u8 f98;
struct T_fn_8029C3E0_best { T_fn_8029C3E0_best_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804159E8_f4_2 Obj804159E8_f4_2;
#define Obj804159E8_f4_2_MEMBERS \
    u8 unused;
struct Obj804159E8_f4_2 { Obj804159E8_f4_2_MEMBERS };
const volatile f32 VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator = -90.4f; /* nw4r::snd::detail::EnvGenerator::VOLUME_INIT */
M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32, s32); /* C linkage for the C++ code below too */
 /* C linkage: the game calls these symbols by these names */

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

#pragma cplusplus on

extern "C" {
void *__dt__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void *,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void *,void *,void *);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
}

static inline s32 GetPriority(void *obj) {
    s32 sum = ((S_GetPriority_8029B7C0 *)obj)->f98 + ((S_GetPriority_8029B7C0 *)obj)->f50;
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

struct FxObj {
    virtual void destroy(s32 flag);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

extern "C" inline void UpdatePriorityObj(void *obj) { ((FxObj*)obj)->slot2(); }

#pragma cplusplus off

s32 DVDConvertPathToEntrynum(s32);

void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);
void __ct__Q34nw4r2ut19DvdLockedFileStreamFl(void *, s32);
extern void *lbl_80415980[];

static inline void *MemStream_ctor(Obj80415980 *self, s32 handle, s32 base, s32 size) {
    __ct__Q34nw4r2ut19DvdLockedFileStreamFl(self, handle);
    self->f70 = base;
    self->f0 = (void *)lbl_80415980;
    self->f74 = size;
    Seek__Q34nw4r2ut13DvdFileStreamFlUl(self, base, 0);
    return self;
}

void *__ct__Q34nw4r3snd15DvdSoundArchiveFv(Obj804159E8 *arg0) {
    M2C_UNK __ct__Q34nw4r3snd12SoundArchiveFv(void *);
    M2C_UNK __ct__Q44nw4r3snd6detail22SoundArchiveFileReaderFv(void *);
    extern void *lbl_804159E8[];

    __ct__Q34nw4r3snd12SoundArchiveFv(arg0);
    arg0->f0 = (void *)lbl_804159E8;
    __ct__Q44nw4r3snd6detail22SoundArchiveFileReaderFv((u8 *) arg0 + 0x108);
    arg0->f188 = 0;
    return arg0;
}

void *__dt__Q34nw4r3snd15DvdSoundArchiveFv(Obj804159E8 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK __dt__Q34nw4r3snd12SoundArchiveFv(void *, s32);
    M2C_UNK Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);
    M2C_UNK DVDClose(void *);
    extern void *lbl_804159E8[];

    if (arg0 != NULL) {
        arg0->f0 = (void *)lbl_804159E8;
        if (arg0->f188 != 0) {
            DVDClose((u8 *) arg0 + 0x14C);
            arg0->f188 = 0;
        }
        Shutdown__Q34nw4r3snd12SoundArchiveFv(arg0);
        __dt__Q34nw4r3snd12SoundArchiveFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 Open__Q34nw4r3snd15DvdSoundArchiveFPCc(S8029B8A0 *arg0, const char *arg1) {
 s32 DVDConvertPathToEntrynum(s32);
 s32 DVDFastOpen(s32, void *);
 u32 DVDReadPrio(void *, void *, u32, u32, s32);
 void Init__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCv(void *, void *);
 void Setup__Q34nw4r3snd12SoundArchiveFPQ44nw4r3snd6detail22SoundArchiveFileReader(void *, void *);
 void SetExternalFileRoot__Q34nw4r3snd12SoundArchiveFPCc(void *, const char *);
 void *strncpy(void *, const void *, u32);
 u32 strlen(const char *);
 char path[256];
 u8 buffer[0x64];
 void *aligned;
 s32 entry, ok, i;
 entry=DVDConvertPathToEntrynum((s32)arg1);
 if(entry<0) return 0;
 if(!DVDFastOpen(entry,(u8 *)arg0+0x14C)) ok=0;
 else {
 arg0->f188=1;
 aligned=(void *)(((u32)buffer+31)&~31);
 if(DVDReadPrio((u8 *)arg0+0x14C,aligned,0x40,0,2)!=0x40) ok=0;
 else {
 Init__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCv((u8 *)arg0+0x108,aligned);
 Setup__Q34nw4r3snd12SoundArchiveFPQ44nw4r3snd6detail22SoundArchiveFileReader(arg0,(u8 *)arg0+0x108);
 ok=1;
 }
 }
 if(!ok) return 0;
 for(i=strlen(arg1)-1;i>=0;i--) {
 if(arg1[i]=='/' || arg1[i]=='\\') {
 if(i>=256) return 0;
 strncpy(path,arg1,i);
 path[i]=0;
 SetExternalFileRoot__Q34nw4r3snd12SoundArchiveFPCc(arg0,path);
 break;
 }
 }
 return 1;
}
#pragma global_optimizer reset

void *OpenStream__Q34nw4r3snd15DvdSoundArchiveCFPviUlUl(Obj804159E8 *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK __ct__Q34nw4r2ut19DvdLockedFileStreamFPC11DVDFileInfob(void *, void *, s32);
    void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);
    extern void *lbl_80415980[];

    if (arg0->f188 == 0) {
        return NULL;
    }
    if (arg2 < 0x78) {
        return NULL;
    }
    if (arg1 != NULL) {
        __ct__Q34nw4r2ut19DvdLockedFileStreamFPC11DVDFileInfob(arg1, (u8 *) arg0 + 0x14C, 0);
        ((Obj80416020 *)arg1)->f70 = arg3;
        ((Obj80416020 *)arg1)->f0 = (void *)lbl_80415980;
        ((Obj80416020 *)arg1)->f74 = arg4;
        Seek__Q34nw4r2ut13DvdFileStreamFlUl(arg1, arg3, 0);
    }
    return arg1;
}

void *OpenExtStream__Q34nw4r3snd15DvdSoundArchiveCFPviPCcUlUl(const void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 handle;
    void *obj;

    if (((Obj804159E8 *)arg0)->f188 == 0) {
        return NULL;
    }
    if (arg2 < 0x78) {
        return NULL;
    }
    handle = DVDConvertPathToEntrynum(arg3);
    if (handle < 0) {
        return NULL;
    }
    obj = arg1;
    if (obj != NULL) {
        MemStream_ctor(obj, handle, arg4, arg5);
    }
    return obj;
}

s32 detail_GetRequiredStreamBufferSize__Q34nw4r3snd15DvdSoundArchiveCFv(void) {
    return 0x78;
}

s32 LoadHeader__Q34nw4r3snd15DvdSoundArchiveFPvUl(S8029BB70 *arg0, void *arg1, u32 arg2) {
    u32 DVDReadPrio(void *, void *, u32, u32, s32);
    void SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(void *, void *, u32);
    u32 size;
    u32 offset;
    u32 result;

    size = arg0->f124;
    offset = arg0->f120;
    if (arg2 < size) {
        return 0;
    }
    result = DVDReadPrio((u8 *)arg0 + 0x14C, arg1, size, offset, 2);
    if (result != size) {
        return 0;
    }
    SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl((u8 *)arg0 + 0x108, arg1, size);
    return 1;
}

void Read__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFPvUl(void *arg0, void *arg1, u32 arg2) {
    void Read__Q34nw4r2ut19DvdLockedFileStreamFPvUl(void *, void *, u32);
    u32 offset;
    u32 end;

    offset = ((u32)((Obj80416020 *)arg0)->f18);
    end = ((u32)((Obj80416020 *)arg0)->f70) + ((u32)((Obj80416020 *)arg0)->f74);
    if (offset + arg2 > end) {
        arg2 = (end - offset + 0x1F) & ~0x1F;
    }
    Read__Q34nw4r2ut19DvdLockedFileStreamFPvUl(arg0, arg1, arg2);
}

void Seek__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFlUl(Obj80415980 *arg0, s32 arg1, u32 arg2) {
    void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *, s32, s32);

    switch (arg2) {
    case 0:
        arg1 += arg0->f70;
        break;
    case 1:
        arg1 += arg0->f18;
        break;
    case 2:
        arg1 = arg0->f70 + arg0->f74 - arg1;
        break;
    default:
        return;
    }
    if (arg1 < arg0->f70) {
        arg1 = arg0->f70;
    } else if (arg1 > arg0->f70 + arg0->f74) {
        arg1 = arg0->f70 + arg0->f74;
    }
    Seek__Q34nw4r2ut13DvdFileStreamFlUl(arg0, arg1, 0);
}

s32 GetBufferAlign__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 0x20;
}

s32 GetSizeAlign__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 0x20;
}

s32 GetOffsetAlign__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 4;
}

s32 CanCancel__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 1;
}

s32 CanWrite__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 0;
}

s32 CanRead__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 1;
}

s32 CanSeek__Q34nw4r2ut13DvdFileStreamCFv(void) {
    return 1;
}

u8 IsBusy__Q34nw4r2ut13DvdFileStreamCFv(Obj80416020 *arg0) {
    return arg0->f6C;
}

s32 CanAsync__Q34nw4r2ut19DvdLockedFileStreamCFv(void) {
    return 0;
}

s32 PeekAsync__Q34nw4r2ut19DvdLockedFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(void) {
    return 0;
}

s32 ReadAsync__Q34nw4r2ut19DvdLockedFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv(void) {
    return 0;
}

M2C_UNK *GetRuntimeTypeInfo__Q34nw4r2ut19DvdLockedFileStreamCFv(void) {
    extern M2C_UNK typeInfo__Q34nw4r2ut19DvdLockedFileStream;
    return &typeInfo__Q34nw4r2ut19DvdLockedFileStream;
}

s32 GetSize__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamCFv(Obj80415980 *arg0) {
    return arg0->f74;
}

s32 Tell__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamCFv(Obj80415980 *arg0) {
    return arg0->f18 - arg0->f70;
}

s32 detail_GetWaveDataFileAddress__Q34nw4r3snd15DvdSoundArchiveCFUl(void) {
    return 0;
}

s32 detail_GetFileAddress__Q34nw4r3snd15DvdSoundArchiveCFUl(void) {
    return 0;
}

void *__dt__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFv(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q34nw4r2ut19DvdLockedFileStreamFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q34nw4r2ut19DvdLockedFileStreamFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

const s16 lbl_803D5310[128] = {
    -723, -722, -721, -651, -601, -562, -530, -503,
    -480, -460, -442, -425, -410, -396, -383, -371,
    -360, -349, -339, -330, -321, -313, -305, -297,
    -289, -282, -276, -269, -263, -257, -251, -245,
    -239, -234, -229, -224, -219, -214, -210, -205,
    -201, -196, -192, -188, -184, -180, -176, -173,
    -169, -165, -162, -158, -155, -152, -149, -145,
    -142, -139, -136, -133, -130, -127, -125, -122,
    -119, -116, -114, -111, -109, -106, -103, -101,
    -99, -96, -94, -91, -89, -87, -85, -82,
    -80, -78, -76, -74, -72, -70, -68, -66,
    -64, -62, -60, -58, -56, -54, -52, -50,
    -49, -47, -45, -43, -42, -40, -38, -36,
    -35, -33, -31, -30, -28, -27, -25, -23,
    -22, -20, -19, -17, -16, -14, -13, -11,
    -10, -8, -7, -6, -4, -3, -1, 0
};  /* 0x803D5310 size 0x100 */
const f32 lbl_803D5410[128] = {
    0.9992175f, 0.9984326f, 0.9976452f, 0.9968553f, 0.9960629f, 0.9952679f,
    0.9944704f, 0.9936704f, 0.9928677f, 0.9920625f, 0.9912546f, 0.9904441f,
    0.9896309f, 0.9888151f, 0.9879965f, 0.9871752f, 0.9863512f, 0.9855244f,
    0.9846949f, 0.9838625f, 0.9830273f, 0.9821893f, 0.9813483f, 0.9805045f,
    0.9796578f, 0.9788081f, 0.9779555f, 0.9770999f, 0.9762413f, 0.9753797f,
    0.974515f, 0.9736472f, 0.9727763f, 0.9719023f, 0.9710251f, 0.9701448f,
    0.9692612f, 0.9683744f, 0.9674844f, 0.966591f, 0.9656944f, 0.9647944f,
    0.963891f, 0.9629842f, 0.962074f, 0.9611604f, 0.9602433f, 0.9593226f,
    0.9583984f, 0.9574706f, 0.9565392f, 0.9556042f, 0.9546655f, 0.9537231f,
    0.9527769f, 0.951827f, 0.9508732f, 0.9499157f, 0.9489542f, 0.9479888f,
    0.9470195f, 0.9460462f, 0.9450689f, 0.9440875f, 0.943102f, 0.9421124f,
    0.9411186f, 0.9401206f, 0.9391184f, 0.9381118f, 0.9371009f, 0.9360856f,
    0.9350659f, 0.9340417f, 0.9330131f, 0.9319798f, 0.930942f, 0.9298995f,
    0.9288523f, 0.9278004f, 0.9267436f, 0.9256821f, 0.9246156f, 0.9235442f,
    0.9224678f, 0.9213864f, 0.9202998f, 0.9192081f, 0.9181112f, 0.9170091f,
    0.9159016f, 0.9147887f, 0.9136703f, 0.9125465f, 0.9114171f, 0.9102821f,
    0.9091414f, 0.9079949f, 0.9068427f, 0.9056845f, 0.9045204f, 0.9033502f,
    0.902174f, 0.9009916f, 0.8998029f, 0.898608f, 0.8974066f, 0.8961988f,
    0.8949844f, 0.8900599f, 0.8824622f, 0.8759247f, 0.8691861f, 0.8636406f,
    0.8535788f, 0.8430189f, 0.8286135f, 0.8149099f, 0.8002172f, 0.7780663f,
    0.755475f, 0.7242125f, 0.6828239f, 0.6329169f, 0.5592135f, 0.4551411f,
    0.329877f, 0.0f
};  /* 0x803D5410 size 0x200 */

static inline void initVoice(S_initVoice_8029B7C0 *arg0, f32 arg1) {

    arg0->f10 = lbl_803D5410[0x7F];
    arg0->f16 = 0;
    arg0->f8 = 65535.0f;
    arg0->f14 = 0x7F;
    arg0->fC = 65535.0f;
    arg0->f4 = 10.0f * arg1;
    arg0->f0 = 0;
}

void __ct__Q44nw4r3snd6detail12EnvGeneratorFv(void *arg0) {
    extern const volatile f32 VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */

    initVoice(arg0, VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator);
}

void Init__Q44nw4r3snd6detail12EnvGeneratorFf(S_initVoice_8029B7C0 *arg0, f32 arg1) {

    arg0->f10 = lbl_803D5410[0x7F];
    arg0->f16 = 0;
    arg0->f8 = 65535.0f;
    arg0->f14 = 0x7F;
    arg0->fC = 65535.0f;
    arg0->f4 = 10.0f * arg1;
    arg0->f0 = 0;
}

void Reset__Q44nw4r3snd6detail12EnvGeneratorFf(T_fn_8029BEA0_arg0 *arg0, f32 farg0) {
    
    arg0->f4 = 10.0f * farg0;
    arg0->f0 = 0;
}

f32 GetValue__Q44nw4r3snd6detail12EnvGeneratorCFv(Obj804159E8 *arg0) {

    if (((s32) ((s32)arg0->f0) != 0) || (0.0f != arg0->f10)) {
        return M2C_FIELD(arg0, f32 *, 4) / 10.0f;
    }
    return 0.0f;
}

void Update__Q44nw4r3snd6detail12EnvGeneratorFi(S8029BEF0 *arg0,s32 arg1){

f32 value,limit;
s32 i;
u16 time;
switch(arg0->f0){
case 0:
for(i=arg1;i>0;i--){
arg0->f4*=arg0->f10;
if(arg0->f4>-0.03125f){
arg0->f4=0.0f;
arg0->f0=1;
arg0->f18=arg0->f16;
return;
}}
break;
case 1:
time=arg0->f18;
if(arg1<time) arg0->f18=time-arg1;
else{
arg0->f18=0;
arg1-=time;
arg0->f0=2;
}
if(arg0->f0!=2) break;
case 2:
limit=(f32)lbl_803D5310[arg0->f14];
value=arg0->f4-arg0->f8*(f32)arg1;
arg0->f4=value;
if(value<limit){
arg0->f4=limit;
arg0->f0=3;
}
break;
case 4:
arg0->f4-=arg0->fC*(f32)arg1;
break;
}
}

void SetAttack__Q44nw4r3snd6detail12EnvGeneratorFi(S_initVoice_8029B7C0 *arg0, s32 arg1) {
    
    arg0->f10 = lbl_803D5410[arg1];
}

void SetHold__Q44nw4r3snd6detail12EnvGeneratorFi(S_initVoice_8029B7C0 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 + 1;
    arg0->f16 = (s16) ((s32) (temp_r0 * temp_r0) / 4);
}

void SetDecay__Q44nw4r3snd6detail12EnvGeneratorFi(void *arg0, s32 arg1)
{

  int new_var;
  
  f32 var_f0;
  if (arg1 == 0x7F)
  {
    var_f0 = 65535.0f;
  }
  else
    if (arg1 == 0x7E)
  {
    var_f0 = 24.0f;
 do { } while (0);
  }
  else
    if (arg1 < 0x32)
  {
    new_var = arg1 * 2;
    var_f0 = (((f32) (new_var + 1)) / 128.0f) / 5.0f;
  }
  else
  {
    var_f0 = (60.0f / ((f32) (0x7E - arg1))) / 5.0f;
  }
  *((f32 *) (((char *) arg0) + 8)) = var_f0;
}

void SetSustain__Q44nw4r3snd6detail12EnvGeneratorFi(S8029C130 *arg0, s8 arg1) {
    arg0->f14 = arg1;
}

void SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi(S_initVoice_8029B7C0 *arg0, s32 arg1) {

    s32 odd;
    f32 var_f0;

    if (arg1 == 0x7F) {
        var_f0 = 65535.0f;
    } else if (arg1 == 0x7E) {
        var_f0 = 24.0f;
    } else if (arg1 < 0x32) {
        odd = arg1 * 2;
        var_f0 = ((f32) (odd + 1) / 128.0f) / 5.0f;
    } else {
        var_f0 = (60.0f / (f32) (0x7E - arg1)) / 5.0f;
    }
    arg0->fC = var_f0;
}
void AttachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(void*,void*);
M2C_UNK Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(s32,s32*,void*);

s32 AppendSound__Q44nw4r3snd6detail19ExternalSoundPlayerFPQ44nw4r3snd6detail10BasicSound(Obj804159E8 *arg0, void *arg1)
{
  u8 *node;
  u8 *new_var;
  s32 pos;
  s32 sum;
  s32 best;
  s32 p;
  u8 *obj;
  s32 sum2;
  s32 priority;
  OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
  sum2 = (((T_fn_8029C1E0_arg1 *)arg1)->f98) + (((T_fn_8029C1E0_arg1 *)arg1)->f50);
  priority = (sum2 > 127) ? (127) : ((sum2 < 0) ? (0) : (sum2));
  if ((arg0->fC) == 0)
  {
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 0;
  }
  while ((((s32)arg0->f0)) >= (arg0->fC))
  {
    best = 0x80;
    obj = 0;
    new_var = (u8 *) arg0;
    for (node = ((u8 *)arg0->f4); node != (new_var + 4); node = *((u8 **) node))
    {
      u8 *candidate = node - 0x108;
      sum = M2C_FIELD(node, u8 *, -0x70);
      sum += M2C_FIELD(node, s32 *, -0xB8);
      p = (sum > 127) ? (127) : ((sum < 0) ? (0) : (sum));
      if (best > p)
      {
        obj = candidate;
        best = p;
      }
    }

    if (!obj)
    {
      OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
      return 0;
    }
    if (priority < GetPriority(obj))
    {
      OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
      return 0;
    }
    UpdatePriorityObj(obj);
  }

  pos = ((s32) arg0) + 4;
  Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode((s32) arg0, &pos, ((u8 *) arg1) + 0x108);
  AttachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(arg1, arg0);
  OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
  return 1;
}

void RemoveSound__Q44nw4r3snd6detail19ExternalSoundPlayerFPQ44nw4r3snd6detail10BasicSound(s32 arg0, s32 arg1) {
    M2C_UNK Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(s32, s32);
    M2C_UNK DetachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(s32, s32);

    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(arg0, arg1 + 0x108);
    DetachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(arg1, arg0);
}

s32 detail_CanPlaySound__Q44nw4r3snd6detail19ExternalSoundPlayerFi(Obj804159E8 *arg0, s32 arg1) {
    u8 *node;
    s32 sum;
    u8 *best;
    u8 *list;
    s32 bestPriority;
    s32 priority;
    s32 value;

    if (arg0->fC == 0) {
        return 0;
    }
    if (((s32)arg0->f0) >= arg0->fC) {
        bestPriority = 0x80;
        best = NULL;
        list = (u8 *) arg0;
        node = ((u8 *)arg0->f4);
        while (node != (list + 4)) {
            u8 *obj = node - 0x108;
            sum = M2C_FIELD(node, u8 *, -0x70);
            sum += M2C_FIELD(node, s32 *, -0xB8);
            priority = sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
            if (bestPriority > priority) {
                best = obj;
                bestPriority = priority;
            }
            node = *(u8 **) node;
        }
        if (best == NULL) {
            return 0;
        }
        value = ((T_fn_8029C3E0_best *)best)->f98 + ((T_fn_8029C3E0_best *)best)->f50;
        priority = value > 0x7F ? 0x7F : (value < 0 ? 0 : value);
        if (arg1 < priority) {
            return 0;
        }
    }
    return 1;
}

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

/* vtables of this file's classes */
void CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv();
void Write__Q34nw4r2ut8IOStreamFPCvUl();
void WriteAsync__Q34nw4r2ut8IOStreamFPCvUlPFlPQ34nw4r2ut8IOStreamPv_vPv();
void Close__Q34nw4r2ut19DvdLockedFileStreamFv();
void Peek__Q34nw4r2ut19DvdLockedFileStreamFPvUl();
void Cancel__Q34nw4r2ut19DvdLockedFileStreamFv();
void *lbl_80415980[26] = {
    0, 0, &GetRuntimeTypeInfo__Q34nw4r2ut19DvdLockedFileStreamCFv, &__dt__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFv,
    &Close__Q34nw4r2ut19DvdLockedFileStreamFv, &Read__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFPvUl, &ReadAsync__Q34nw4r2ut19DvdLockedFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv, &Write__Q34nw4r2ut8IOStreamFPCvUl,
    &WriteAsync__Q34nw4r2ut8IOStreamFPCvUlPFlPQ34nw4r2ut8IOStreamPv_vPv, &IsBusy__Q34nw4r2ut13DvdFileStreamCFv, &CanAsync__Q34nw4r2ut19DvdLockedFileStreamCFv, &CanRead__Q34nw4r2ut13DvdFileStreamCFv,
    &CanWrite__Q34nw4r2ut13DvdFileStreamCFv, &GetOffsetAlign__Q34nw4r2ut13DvdFileStreamCFv, &GetSizeAlign__Q34nw4r2ut13DvdFileStreamCFv, &GetBufferAlign__Q34nw4r2ut13DvdFileStreamCFv,
    &GetSize__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamCFv, &Seek__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamFlUl, &Cancel__Q34nw4r2ut19DvdLockedFileStreamFv, &CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv,
    &CanSeek__Q34nw4r2ut13DvdFileStreamCFv, &CanCancel__Q34nw4r2ut13DvdFileStreamCFv, &Tell__Q44nw4r3snd15DvdSoundArchive13DvdFileStreamCFv, &Peek__Q34nw4r2ut19DvdLockedFileStreamFPvUl,
    &PeekAsync__Q34nw4r2ut19DvdLockedFileStreamFPvUlPFlPQ34nw4r2ut8IOStreamPv_vPv, 0
};  /* 0x80415980 size 0x68 */
void *lbl_804159E8[8] = {
    0, 0, &__dt__Q34nw4r3snd15DvdSoundArchiveFv, &detail_GetFileAddress__Q34nw4r3snd15DvdSoundArchiveCFUl,
    &detail_GetWaveDataFileAddress__Q34nw4r3snd15DvdSoundArchiveCFUl, &detail_GetRequiredStreamBufferSize__Q34nw4r3snd15DvdSoundArchiveCFv, &OpenStream__Q34nw4r3snd15DvdSoundArchiveCFPviUlUl, &OpenExtStream__Q34nw4r3snd15DvdSoundArchiveCFPviPCcUlUl
};  /* 0x804159E8 size 0x20 */
