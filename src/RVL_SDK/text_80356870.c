/* Functions from 0x80356870 to 0x8035731C, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct V__OSInitPlayTime___OSExpireAlarm { u8 p0[0x8]; s64 f8; } V__OSInitPlayTime___OSExpireAlarm;
typedef struct V__OSGetPlayTime_0 { u8 p0[0x98]; u32 f98; u32 f9C; } V__OSGetPlayTime_0;
typedef struct Vfn_80356890_lbl_805707E8 { u8 p0[0x490]; void (*f490)(void); } Vfn_80356890_lbl_805707E8;
/* S___OSGetPlayTime: first parameter of __OSGetPlayTime */
#define S___OSGetPlayTime_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
typedef struct S___OSGetPlayTime { S___OSGetPlayTime_MEMBERS } S___OSGetPlayTime;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805707E8 T_lbl_805707E8;
typedef struct T_fn_80357050_params T_fn_80357050_params;
#define T_lbl_805707E8_MEMBERS \
    u8 p0[0x480]; \
    s32 f480; \
    s16 *f484; \
    s32 f488; \
    s16 f48C; \
    s16 f48E;
struct T_lbl_805707E8 { T_lbl_805707E8_MEMBERS };
#define T_fn_80357050_params_MEMBERS \
    u8 p0[0xA]; \
    u8 fA; \
    u8 fB; \
    u32 fC; \
    u8 p10[0x8]; \
    u64 f18;
struct T_fn_80357050_params { T_fn_80357050_params_MEMBERS };

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

static inline u64 PlayTimeWithGrace(u64 seconds, u64 grace) { return seconds + grace; }
static inline s32 PlayTimeQuery(void *ticket, s32 *type, s32 *remain) {
    s32 ESP_DiGetTicketView(s32, void *);
    M2C_UNK __OSGetPlayTime(void *, s32 *, s32 *);
    s32 ret = ESP_DiGetTicketView(0, ticket);
    if (ret != -1017) {
        switch (ret) { case 0: ret = __OSGetPlayTime(ticket, type, remain); break; }
    }
    return ret;
}

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

s32 NANDPrivateCreate(void *arg0, s32 arg1, s32 arg2);

s32 NANDWrite(s32 *arg0, s32 arg1, s32 arg2);

s32 NANDPrivateOpen(s32 arg0, void *arg1, s32 arg2);

s32 NANDClose(void *arg0);

u8 OSGetAppType(void);

void OSCreateAlarm(void *arg0);

void OSSetAlarm(void *alarm, u64 tick, void *handler);

void OSSetArenaHi(s32 arg0);

void OSSetArenaLo(s32 arg0);

void * OSAllocFromMEM1ArenaLo(u32 size, u32 align);

void DCInvalidateRange(void *arg0, u32 arg1);

M2C_UNK DCFlushRange(void *addr, s32 size);

void OSReport(const char *fmt, ...);

void OSPanic(const char *file, s32 line, const char *fmt, ...);
void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

void OSReturnToMenu(void);

void __OSReturnToMenuForError(void);

void __OSHotResetForError(void);

s32 OSCreateThread(void *arg0, void *arg1, void *arg2, void *arg3, u32 arg4, s32 arg5, s32 arg6);

s32 OSResumeThread(void *arg0);
s32 OSSuspendThread(s32 arg0);

s32 __OSSetVIForceDimming(s32 arg0,u32 arg1,u32 arg2);

M2C_UNK __OSWriteStateFlags(void *arg0);

s32 __OSReadStateFlags(void *arg0);

s32 __OSCreateNandbootInfo(void);

s32 __OSWriteNandbootInfo(s32 *arg0);
u8 __OSExpireAlarm[48] __attribute__((aligned(8)));
s64 __OSExpireTime;
void (*__OSExpireCallback)(void);
s32 __OSExpireSetExpiredFlag;
void *__OSExpireAIFade = NULL;
char lbl_80435558[17] = "/shared2/expired";

BOOL OSPlayTimeIsLimited(void) {
    return __OSExpireTime != 0;
}

void __OSPlayTimeFadeLastAIDCallback(void) {

 M2C_UNK DCFlushRange(void *,s32); void DCInvalidateRange(void *,u32);
 s32 AIGetDMAStartAddr(void); s32 AIGetDMALength(void);
 M2C_UNK AIInitDMA(void *,s32);
 void (*callback)(void);
 s16 *source;
 u8 *buffer;
 s16 *cursor;
 s32 size,remaining;
 f32 decay;
 callback=((Vfn_80356890_lbl_805707E8 *)__OSExpireAIFade)->f490;
 if(callback) callback();
 if(((T_lbl_805707E8 *)__OSExpireAIFade)->f488==0) ((T_lbl_805707E8 *)__OSExpireAIFade)->f484=(s16 *)(AIGetDMAStartAddr()+0x80000000);
 if(((u32)((T_lbl_805707E8 *)__OSExpireAIFade)->f488)==1) {
 DCInvalidateRange(((T_lbl_805707E8 *)__OSExpireAIFade)->f484,4);
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f48C=*((T_lbl_805707E8 *)__OSExpireAIFade)->f484++;
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f48E=*((T_lbl_805707E8 *)__OSExpireAIFade)->f484;
 }
 if(((u32)((T_lbl_805707E8 *)__OSExpireAIFade)->f488)>=1) {
 buffer=(u8 *)__OSExpireAIFade+((T_lbl_805707E8 *)__OSExpireAIFade)->f480*0x240;
 cursor=(s16 *)buffer;
 size=AIGetDMALength();
 decay=0.995f;
 remaining=size;
 while(remaining!=0) {
 remaining-=4;
 cursor[0]=((T_lbl_805707E8 *)__OSExpireAIFade)->f48C;
 cursor[1]=((T_lbl_805707E8 *)__OSExpireAIFade)->f48E;
 cursor+=2;
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f48C=(f32)((T_lbl_805707E8 *)__OSExpireAIFade)->f48C*decay;
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f48E=(f32)((T_lbl_805707E8 *)__OSExpireAIFade)->f48E*decay;
 }
 DCFlushRange(buffer,size); AIInitDMA(buffer,size);
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f480++;
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f480&=1;
 }
 ((T_lbl_805707E8 *)__OSExpireAIFade)->f488++;
}

s32 __OSWriteExpiredFlag(void) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 ESP_InitLib(void);
s32 ESP_GetTitleId(void *);
unsigned char title[32] __attribute__((aligned(32)));
unsigned char file[0x8C];
s32 mode=0, perm=63;
s32 ret;
s32 opened=0;
ret=NANDPrivateCreate(lbl_80435558,perm,mode);
if(ret==0 || ret==-6) {
ret=NANDPrivateOpen((s32)lbl_80435558,file,2);
if(ret==0) {
opened=1;
ret=ESP_InitLib();
if(ret==0) {
memset(title,0,32);
ret=ESP_GetTitleId(title);
if(ret==0) {
ret=NANDWrite((s32 *)file,(s32)title,32);
if(ret>=0) { if(ret!=32) ret=-8; else ret=0; }
}
}
}
}
if(opened) NANDClose(file);
if(ret==0) return 1;
return 0;
}
s32 __OSWriteExpiredFlagIfSet(void) {
    if (__OSExpireSetExpiredFlag != 0) {
        return __OSWriteExpiredFlag();
    }
    return 0;
}

s32 __OSPlayTimeRebootThread(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK AIRegisterDMACallback(s32);
    void VIWaitForRetrace(void);
    s32 __OSSetVIForceDimming(s32, u32, u32);
    void VISetBlack(s32);
    void VIFlush(void);
    void __OSPlayTimeFadeLastAIDCallback(void);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
       u8 buf[0x494] __attribute__((aligned(32)));
    s32 intr;
    u32 i;
    u32 level;

    __OSExpireAIFade = buf;
    memset(buf, 0, 0x494);
    *(s32 *)((u8 *)__OSExpireAIFade + 0x490) = AIRegisterDMACallback((s32)__OSPlayTimeFadeLastAIDCallback);
    for (i = 0; i < 20; i++) {
        level = i / 5 + 1;
        if (level > 7) {
            level = 7;
        }
        VIWaitForRetrace();
        __OSSetVIForceDimming(1, level, level);
    }
    AIRegisterDMACallback(0);
    VISetBlack(1);
    VIFlush();
    intr = OSDisableInterrupts();
    if (__OSExpireSetExpiredFlag != 0) {
        __OSWriteExpiredFlag();
    }
    OSRestoreInterrupts(intr);
    OSReturnToMenu();
    return 0;
}

void __OSPlayTimeAlarmExpired(void) {
extern void (*__OSExpireCallback)(void);
s32 OSSuspendThread(s32); void __OSHotResetForError(void);
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, s32);
s32 OSResumeThread(void *);
s32 thread; u32 memSize; void *arenaHi; void *stack;
if (__OSExpireCallback != NULL) { __OSExpireCallback(); return; }
for(thread=*(s32*)0x800000DC;thread!=0;thread=*(s32*)(thread+0x2FC)) OSSuspendThread(thread);
memSize = 0x320 + 0x1000;
arenaHi = *(void **)0x80003128;
arenaHi = (void *)((u32)arenaHi - memSize);
thread = (s32)arenaHi;
arenaHi = (void *)((u32)arenaHi + 0x320);
stack = arenaHi;
if (!OSCreateThread((void *)thread,__OSPlayTimeRebootThread,NULL,(void *)((u32)stack + 0x1000),0x1000,0,0)) __OSHotResetForError();
OSResumeThread((void *)thread);
}

M2C_UNK __OSGetPlayTime(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK memcpy(void*,void*,s32);
    s32 ESP_GetConsumption(u32,u32,void*,s32*);
    s32 count __attribute__((aligned(32)));
    u32 usage[8][2] __attribute__((aligned(32)));
    u8 buffer[216] __attribute__((aligned(32)));
    s32 last;
    s32 result, i;
    count=0; last=0;
    if((u32)arg0 & 31) { memcpy(buffer,arg0,216); arg0=buffer; }
    result=ESP_GetConsumption(((S___OSGetPlayTime *)arg0)->f4,((S___OSGetPlayTime *)arg0)->f8,0,&count);
    if(result>0) goto checked;
    switch(result) {
    case 0:
        if(count) { result=ESP_GetConsumption(((S___OSGetPlayTime *)arg0)->f4,((S___OSGetPlayTime *)arg0)->f8,usage,&count); switch(result) {case 0: break;} }
        break;
    }
checked:
    if(result==0) {
        for(i=0;i<8;i++) {
            u32 type=((V__OSGetPlayTime_0 *)((u8*)arg0+i*8))->f98;
            if(type==1) {
                *arg1=1;
                if(!count) { *arg2=((V__OSGetPlayTime_0 *)((u8*)arg0+i*8))->f9C; return result; }
                if(usage[i][1]>=((V__OSGetPlayTime_0 *)((u8*)arg0+i*8))->f9C) *arg2=0;
                else *arg2=((V__OSGetPlayTime_0 *)((u8*)arg0+i*8))->f9C-usage[i][1];
                return result;
            }
            if(type) last=i+1;
        }
        if(last==0) { *arg1=0; *arg2=-1; return result; }
        last--;
        if(((V__OSGetPlayTime_0 *)((u8*)arg0+last*8))->f98==4) {
            *arg1=4; *arg2=((V__OSGetPlayTime_0 *)((u8*)arg0+last*8))->f9C;
            if(count) *arg2-=usage[last][1];
        } else *arg1=9;
    }
    return result;
}

#pragma push
#pragma global_optimizer off
void __OSInitPlayTime(void) {
 s32 ESP_InitLib(void);
 void ESP_CloseLib(void);
 s32 ESP_DiGetTicketView(s32,void *);
 M2C_UNK __OSGetPlayTime(void *,s32 *,s32 *);
 void OSPanic(const char *,s32,const char *,...);
 void OSReport(const char *,...);
 u8 ticket[0xD8] __attribute__((aligned(32)));
 s32 remain;
 s32 type;
 s32 ret;
 u64 duration;
 u64 rate;
 __OSExpireTime=0;
 __OSExpireCallback=NULL;
 __OSExpireSetExpiredFlag=1;
 ret=ESP_InitLib();
 switch(ret) { case 0: break; default: goto done; }
 ret=PlayTimeQuery(ticket,&type,&remain);
 switch(ret) { case 0: goto success; default: break; }
 switch(ret) { case -1017: goto done; default: goto done; }
success:
 {
 if(type==0) {} else if(type==1) {
 if(remain==0) OSPanic("OSPlayTime.c",0x2E1,"Expired");
 OSCreateAlarm(__OSExpireAlarm);
 duration=PlayTimeWithGrace((u32)remain,20);
 rate=*(u32 *)0x800000F8>>2;
 OSSetAlarm(__OSExpireAlarm,duration*rate,__OSPlayTimeAlarmExpired);
 __OSExpireTime=((V__OSInitPlayTime___OSExpireAlarm *)__OSExpireAlarm)->f8;
 OSReport("PlayTime: %d seconds left\n",remain);
 }
 }
done:
 ESP_CloseLib();
}

#pragma dont_inline on
void __OSRelaunchTitle(s32 arg0) {
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);M2C_UNK memcpy(void*,void*,s32);
 s32 ESP_InitLib(void);s32 ESP_GetTitleId(void*);
 s32 ESP_DiGetTicketView(s32,void*);BOOL OSPlayTimeIsLimited(void);
 s32 ESP_GetTicketViews(u64,void*,u32*);s32 ESP_LaunchTitle(u64,void*);
 M2C_UNK __OSGetPlayTime(void*,s32*,s32*);
 u8 flags[32];
 u64 title[4] __attribute__((aligned(32)));
 u32 count=1;
 s32 expired,remain,ret;
 void *ticket,*views,*buffer;
 u8 *params;
 OSSetArenaLo(0x81280000);OSSetArenaHi(0x812F0000);
 if(ESP_InitLib()!=0)__OSReturnToMenuForError();
 if(ESP_GetTitleId(title)!=0)__OSReturnToMenuForError();
 ticket=OSAllocFromMEM1ArenaLo(0xE0,32);
 if(ticket==NULL)__OSReturnToMenuForError();
 memset(ticket,0,0xE0);
 ret=ESP_DiGetTicketView(0,ticket);
 if(ret==-1017){
 if(ESP_GetTicketViews(title[0],NULL,&count)!=0)__OSReturnToMenuForError();
 views=OSAllocFromMEM1ArenaLo((count*0xD8+31)&~31,32);
 if(views==NULL)__OSReturnToMenuForError();
 if(ESP_GetTicketViews(title[0],views,&count)!=0)__OSReturnToMenuForError();
 memcpy(ticket,views,0xD8);
 }else if(ret!=0)__OSReturnToMenuForError();
 else if(OSPlayTimeIsLimited()){
 expired=0;remain=-1;
 __OSGetPlayTime(ticket,&expired,&remain);
 if(remain==0){__OSWriteExpiredFlag();__OSReturnToMenuForError();}
 }
 buffer=OSAllocFromMEM1ArenaLo(0x2000,64);params=(u8*)buffer+0xFE0;
 memset(buffer,0,0x2000);
 ((T_fn_80357050_params *)params)->f18=title[0];
 ((T_fn_80357050_params *)params)->fA=OSGetAppType();
 ((T_fn_80357050_params *)params)->fB=1;
 ((T_fn_80357050_params *)params)->fC=arg0|0x80000000;
 __OSCreateNandbootInfo();__OSWriteNandbootInfo((s32*)params);
 __OSReadStateFlags(flags);flags[5]=3;__OSWriteStateFlags(flags);
 if(ESP_LaunchTitle(title[0],ticket)!=0)__OSReturnToMenuForError();
 for(;;){}
}

#pragma pop

void __init_cpp(void);
asm void __init_user(void) {
    fralloc
    bl __init_cpp
    frfree
    blr
}
void __init_cpp(void) {
    extern void (*_ctors[])(void);
    void (**ctor)(void);

    for (ctor = _ctors; *ctor != NULL; ctor++) {
        (*ctor)();
    }
}

void exit(s32 status) {
    extern void (*_dtors[])(void);
    void PPCHalt(void);
    void (**dtor)(void);

    for (dtor = _dtors; *dtor != NULL; dtor++) {
        (*dtor)();
    }
    PPCHalt();
}
