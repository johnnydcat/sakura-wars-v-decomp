/* Functions from 0x8034D230 to 0x8034E810, split off text_8034D230.c around the SDK's original files; the declarations are that file's. */
/* data the game's other units name by address */
#define lbl_80570718 __OSNextPartitionType
#include "common.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_BootOffsetDED0_buffer T_BootOffsetDED0_buffer;
typedef struct T_fn_8034DED0_lowmem T_fn_8034DED0_lowmem;
typedef struct T_fn_8034D510_base T_fn_8034D510_base;
#define T_BootOffsetDED0_buffer_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_BootOffsetDED0_buffer { T_BootOffsetDED0_buffer_MEMBERS };
#define T_fn_8034DED0_lowmem_MEMBERS \
    s32 f0; \
    u8 p4[0x317C]; \
    s32 f3180; \
    u8 f3184;
struct T_fn_8034DED0_lowmem { T_fn_8034DED0_lowmem_MEMBERS };
/* the 0x2000-byte argument block: f8 = offset of the argc word, then the argv offsets; the strings fill it from the end */
#define T_fn_8034D510_base_MEMBERS \
    union { \
        struct { u8 p0[0x8]; s32 f8; }; \
        u8 bytes[0x2000]; \
    };
struct T_fn_8034D510_base { T_fn_8034D510_base_MEMBERS };

/* the exec parameter block (the SDK's OSExecParams, include/sdk/rvl/revolution/os/OSExecParams.h; that header is
   not on this unit's include path) */
typedef struct OSExecParams {
    BOOL valid;
    u32 restartCode;
    u32 bootDol;
    void *regionStart;
    void *regionEnd;
    BOOL argsUseDefault;
    void *argsAddr;
} OSExecParams;

extern M2C_UNK Control_804EF140[100];

static inline OSExecParams *SaveExecParamsDED0(OSExecParams *params) {
void *OSAllocFromMEM1ArenaLo(u32,u32);M2C_UNK memcpy(void*,void*,s32);
OSExecParams *copy=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(sizeof(OSExecParams),1);
memcpy(copy,params,sizeof(OSExecParams));
*(void**)0x800030F0=copy;
return copy;
}
static inline s32 BootOffsetDED0(void *command) {
extern s32 lbl_8057071C;
void *OSAllocFromMEM1ArenaLo(u32,u32);
void DVDReadAbsAsyncPrio(void*,void*,u32,s32,s32,s32);
s32 DVDGetCommandBlockStatus(void*);void __OSReturnToMenuForError(void);
T_BootOffsetDED0_buffer *buffer; s32 size,offset;
if(lbl_8057071C) return lbl_8057071C;
if(*(s32*)0x800030F4) {
buffer=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(64,32);
offset=*(s32*)0x800030F4>>2;
DVDReadAbsAsyncPrio(command,buffer,64,offset,0,0);
while(DVDGetCommandBlockStatus(command)!=0){if(DVDGetCommandBlockStatus(command)>2||DVDGetCommandBlockStatus(command)<0)__OSReturnToMenuForError();}
size=buffer->f38;
lbl_8057071C=(*(s32*)0x800030F4+size)>>2;
} else lbl_8057071C=0x910;
return lbl_8057071C;
}

extern s32 __OSInReboot;

s32 OSDisableInterrupts(void);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

M2C_UNK __OSUnmaskInterrupts(s32);

void IPCReInit(void);

s32 IPCCltReInit(void);

s32 ICFlashInvalidate(void);

void OSSetArenaHi(s32 arg0);

void OSSetArenaLo(s32 arg0);

void * OSAllocFromMEM1ArenaLo(u32 size, u32 align);

void DCInvalidateRange(void *arg0, u32 arg1);

void DCStoreRange(void *p, s32 size);

void ICInvalidateRange(void *p, u32 size);

void OSReport(const char *fmt, ...);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

s32 PackArgs(void *arg0, s32 arg1, s32 *arg2) {
    char *strcpy(char *, const char *);
    u32 strlen(const char *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *s;
    u8 *top;
    s32 *dst;
    u32 j;
    s32 n;
    u32 offset;
    T_fn_8034D510_base *base;

    base = arg0;
    memset(base, 0, 0x2000);
    if (arg1 == 0) {
        base->f8 = 0;
    } else {
        top = base->bytes + sizeof(base->bytes);
        n = arg1;
        while (--arg1 >= 0) {
            s = (u8 *)arg2[arg1];
            top -= strlen((char *)s) + 1;
            strcpy((char *)top, (char *)s);
            arg2[arg1] = top - base->bytes;
        }
        offset = (u32)(top - base->bytes) & ~3;
        dst = (s32 *)&base->bytes[offset];
        dst -= n + 1;
        for (j = 0; j < n + 1; j++) {
            dst[j] = arg2[j];
        }
        dst[-1] = n;
        base->f8 = (u8 *)(dst - 1) - base->bytes;
    }
    return 1;
}

#pragma global_optimizer off
s32 Utf16ToArg(s8 *dst, s8 *src) {
s32 odd, i, value, mask; u8 shift;
if(src != 0) {
while(src[0] != 0 || src[1] != 0) {
for(i=0;i<4;i++) {
odd=i&1;
mask=odd ? 0x0F : 0xF0;
value=(*src & mask) >> (u8)(odd ? 0 : 4);
if(value>=0 && value<10) *dst=value+0x30;
else if(value>=10 && value<16) *dst=value+0x57;
else return 0;
dst++;
if(odd) src++;
}
}
*dst=0; return 1;
}
return 0;
}

#pragma global_optimizer on
s32 PackInstallerArgs(void *arg0,s32 arg1,s32 *arg2) {
 char *strcpy(char *,const char *);
 u32 strlen(const char *);
 u32 wcslen(void *);
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 u8 *s;
 s32 n;
 s32 *dst;
 u32 j;
 u32 offset;
 T_fn_8034D510_base *base;
 u8 *top;
 base=arg0;
 memset(base,0,0x2000);
 if(arg1==0) base->f8=0;
 else {
 top=base->bytes+sizeof(base->bytes);
 n=arg1;
 while(--arg1>=0) {
 if(arg1<2 || arg1%2) {
 s=(u8*)arg2[arg1];
 top-=strlen((char*)s)+1;
 strcpy((char*)top,(char*)s);
 arg2[arg1]=top-base->bytes;
 } else {
 s=(u8*)arg2[arg1];
 top-=wcslen(s)*4+1;
 Utf16ToArg((s8*)top,(s8*)s);
 arg2[arg1]=top-base->bytes;
 }
 }
 offset=(u32)(top-base->bytes)&~3;
 dst=(s32*)&base->bytes[offset];
 dst-=n+1;
 for(j=0;j<(u32)(n+1);j++) dst[j]=arg2[j];
 dst[-1]=n;
 base->f8=(u8*)(dst-1)-base->bytes;
 }
 return 1;
}

/* OSExec.c Run: asm in the SDK (Petari os/OSExec.c, CC0) */
asm void Run(register void (*entry)(void)) {
    fralloc
    bl      ICFlashInvalidate
    sync
    isync
    mtctr   entry
    bctr
    frfree
    blr
}

static volatile s32 Prepared;

static void Callback(void) {
    Prepared = 1;
}

void __OSGetExecParams(OSExecParams *params) {
    M2C_UNK memcpy(void *, void *, s32);

    if (*(u32 *)0x800030F0 >= 0x80000000) {
        memcpy(params, *(void **)0x800030F0, sizeof(OSExecParams));
    } else {
        params->valid = 0;
    }
}

void callback(s32 arg0) {
    extern volatile s32 DVDLowIntType;
    DVDLowIntType = arg0;
}

static u8 id[0x20] __attribute__((aligned(32)));

void __OSLaunchNextFirmware(void) {
void ESP_CloseLib(void); BOOL OSPlayTimeIsLimited(void); M2C_UNK __OSGetPlayTime(void *,s32 *,s32 *); void __OSReturnToMenuForError(void); void __OSHotResetForError(void); s32 __OSWriteExpiredFlag(void); void __OSInitMemoryProtection(void); void __OSInitIPCBuffer(void); void DVDLowFinalize(void); void DVDLowInit(void);
s32 ESP_InitLib(void); s32 ESP_DiGetTicketView(s32,void *); s32 ESP_DiGetTmd(void *,s32 *);
void DVDLowClosePartition(void (*)(s32)); void DVDLowUnencryptedRead(void *,u32,u32,void (*)(s32));
void DVDLowOpenPartitionWithTmdAndTicketView(u32,void *,s32,void *,s32,s32,void (*)(s32));
void DVDLowOpenPartition(u32,s32,s32,s32,void *,void (*)(s32));
s32 ESP_GetTicketViews(u64,void *,u32 *); s32 ESP_LaunchTitle(u64,void *);
void DVDLowReadDiskID(void *,void (*)(s32)); void DCStoreRange(void *,s32);
extern s32 lbl_80570718;
extern volatile s32 DVDLowIntType;
u32 count; s32 size,type,remain;
u32 *views; s32 rc; u32 *ticket,*table,*header,*part,*tmd;
u64 title; u32 arena,mem; u8 i; u32 *p;
count=1; rc=-1; size=0;
header=OSAllocFromMEM1ArenaLo(0x20,0x20);
table=OSAllocFromMEM1ArenaLo(0x800,0x20);
tmd=OSAllocFromMEM1ArenaLo(0x4A00,0x40);
ticket=OSAllocFromMEM1ArenaLo(0xE0,0x20);
if((u32)lbl_80570718==*(u32 *)0x80003194 && *(u32 *)0x80003198!=0) {
rc=ESP_InitLib();
if(rc==0) rc=ESP_DiGetTicketView(0,ticket);
if(rc==0) rc=ESP_DiGetTmd(0,&size);
if(rc==0) rc=ESP_DiGetTmd(tmd,&size);
ESP_CloseLib();
if(OSPlayTimeIsLimited()) {type=0;remain=-1;__OSGetPlayTime(ticket,&type,&remain);if(remain==0){__OSWriteExpiredFlag();__OSReturnToMenuForError();}}
}
if(rc==0){part=table;table[1]=*(u32 *)0x80003194;table[0]=*(u32 *)0x80003198;}
else {
DVDLowIntType=0;DVDLowClosePartition(callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x398); __OSReturnToMenuForError(); }

DVDLowIntType=0;DVDLowUnencryptedRead(header,0x20,0x10000,callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x3A2); __OSReturnToMenuForError(); }

DVDLowIntType=0;DVDLowUnencryptedRead(table,0x800,header[1],callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x3AE); __OSReturnToMenuForError(); }

p=table;part=0;
for(i=0;i<header[0];p+=2,i++) {if(p[1]==(u32)lbl_80570718)part=p;}
if(!part){p=table+8;for(i=0;i<header[2];p+=2,i++){if(p[1]==(u32)lbl_80570718)part=p;}}
if(!part){OSReport("\nOSExec(): The specified game doesn't exist in the disc\n");__OSReturnToMenuForError();}
*(volatile u32 *)0x80003194=part[1];*(volatile u32 *)0x80003198=part[0];
DVDLowIntType=0;
if (*(u8 *)0x80003187==0x80) DVDLowOpenPartitionWithTmdAndTicketView(part[0],ticket,size,tmd,0,0,callback);
else DVDLowOpenPartition(part[0],0,0,0,tmd,callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x3EB); __OSReturnToMenuForError(); }

DVDLowIntType=0;DVDLowClosePartition(callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x3F5); __OSReturnToMenuForError(); }

}
title=*(u64 *)(&tmd[97]);
rc=ESP_InitLib();if(rc!=0){OSReport("\nOSExec(): Failed to exec %d in %d\n",rc,0x400);__OSHotResetForError();}
rc=ESP_GetTicketViews(title,0,&count);if(count!=1 || rc!=0){OSReport("\nOSExec(): Failed to exec %d in %d\n",rc,0x409);__OSHotResetForError();}
views=OSAllocFromMEM1ArenaLo((count*0xD8+31)&~31,32);
rc=ESP_GetTicketViews(title,views,&count);if(rc!=0){OSReport("\nOSExec(): Failed to exec %d in %d\n",rc,0x412);__OSHotResetForError();}
DVDLowFinalize();
mem=*(u32 *)0x8000311C;arena=*(u32 *)0x80003120;
DCStoreRange((void *)0x80003100,0x100);
rc=ESP_LaunchTitle(title,views);if(rc!=0){OSReport("\nOSExec(): Failed to exec %d in %d\n",rc,0x422);__OSHotResetForError();}
ESP_CloseLib();DCInvalidateRange((void *)0x80003100,0x100);
if(mem<*(u32 *)0x8000311C){
*(u32 *)0x80003120=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003120);
*(u32 *)0x80003128=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003128);
*(u32 *)0x80003130=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003130);
*(u32 *)0x80003134=mem-(*(u32 *)0x8000311C-*(u32 *)0x80003134);
*(u32 *)0x8000311C=mem;
}
if(arena<*(u32 *)0x80003120)__OSInitMemoryProtection();
__OSInitIPCBuffer();IPCReInit();IPCCltReInit();DVDLowInit();
DVDLowIntType=0;DVDLowReadDiskID(id,callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x44E); __OSReturnToMenuForError(); }

DVDLowIntType=0;
if (*(u8 *)0x80003187==0x80) DVDLowOpenPartitionWithTmdAndTicketView(part[0],ticket,size,tmd,0,0,callback);
else DVDLowOpenPartition(part[0],0,0,0,tmd,callback);
while (DVDLowIntType == 0) {}
if ((u32)DVDLowIntType != 1) { OSReport("\nOSExec(): Failed to exec %d in %d\n",DVDLowIntType,0x465); __OSReturnToMenuForError(); }

}

#pragma global_optimizer off
__declspec(noinline) M2C_UNK __OSLaunchMenu(void) {
    s32 ESP_InitLib(void);
    s32 ESP_LaunchTitle(u64, void *);
    s32 ESP_GetTicketViews(u64, void *, u32 *);
    u32 count;
    s32 rc;
    void *views;

    count = 1;
    ((void (*)(s32)) OSSetArenaLo)(0x81280000);
    ((void (*)(s32)) OSSetArenaHi)(0x812F0000);
    rc = ESP_InitLib();
    if (rc != 0) {
        goto end;
    }
    rc = ESP_GetTicketViews(0x100000002ULL, NULL, &count);
    if (count != 1) {
        goto end;
    }
    switch(rc) { case 0: break; default: goto end; }
    views = ((void *(*)(u32, u32)) OSAllocFromMEM1ArenaLo)(((count * 0xD8) + 0x1F) & ~0x1F, 0x20);
    rc = ESP_GetTicketViews(0x100000002ULL, views, &count);
    if (rc != 0) {
        goto end;
    }
    rc = ESP_LaunchTitle(0x100000002ULL, views);
    if (rc != 0) {
        goto end;
    }
    while (1) {
    }
end:
    return;
}
#pragma global_optimizer reset

/* the apploader image header at the start of the apploader (SMGCommunity/Petari OSExec.c's ImgHeader; here the
   entry word is called as the apploader's entry function) */
typedef struct ImgHeader {
    /* 0x00 */ char date[16];
    /* 0x10 */ void (*entry)(void *init, void *main, void *finish);
    /* 0x14 */ u32 size;
    /* 0x18 */ u32 rebootSize;
    /* 0x1C */ u32 reserved2;
} ImgHeader;
void __OSBootDolSimple(s32 entry,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 argc,s32 *argv){
s32 OSDisableInterrupts(void);s32 OSEnableInterrupts(void);M2C_UNK __OSMaskInterrupts(s32);M2C_UNK __OSUnmaskInterrupts(s32);void OSReport(const char*,...);void ICInvalidateRange(void*,u32);void __OSRestoreCodeExecOnMEM1(u32);void DVDSetAutoInvalidation(s32);void DVDResume(void);void __DVDPrepareResetAsync(void(*)(void));
void DVDReadAbsAsyncPrio(void*,void*,u32,s32,s32,s32);s32 DVDGetCommandBlockStatus(void*);void __OSReturnToMenuForError(void);
s32 ESP_InitLib(void);s32 ESP_GetTitleId(void*);void ESP_CloseLib(void);
s32 snprintf(char*,u32,const char*,...);s32 strncmp(const char*,const char*,s32);
M2C_UNK memcpy(void*,void*,s32);
extern s32 lbl_80570718;
extern s32 lbl_8057071C;
extern s32 __DVDLayoutFormat;
u8 b1b0[48],b180[48],b150[48],b120[48],bf0[48],bc0[48],b90[48],b60[48];
u64 title[4] __attribute__((aligned(32)));
u32 fileOffset,size;void *dest;
void (*finish)(void);s32 (*mainfn)(void**,u32*,u32*);void (*init)(void*);
ImgHeader *header; OSExecParams *params,*copy; T_fn_8034DED0_lowmem *lowmem;u8 *buffer;s32 offset,newFormat;u32 loadOffset,loadSize; void *loadDest;
OSDisableInterrupts();
if(__OSInReboot)lbl_80570718=*(s32*)0x80003194;
__OSRestoreCodeExecOnMEM1(0xBA2CF);
params=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(sizeof(OSExecParams),1);
params->valid=1;params->restartCode=arg1;params->regionStart=(void*)arg2;params->regionEnd=(void*)arg3;params->argsUseDefault=arg4;
if(!arg4){params->argsAddr=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(0x2000,1);if((u32)lbl_80570718==2&&!__OSInReboot)PackInstallerArgs(params->argsAddr,argc,argv);else PackArgs(params->argsAddr,argc,argv);}
DVDInit();DVDSetAutoInvalidation(1);DVDResume();Prepared=0;__DVDPrepareResetAsync(Callback);
__OSMaskInterrupts(-16);__OSUnmaskInterrupts(16);OSEnableInterrupts();
while(Prepared!=1){}
__OSLaunchNextFirmware();
if((u32)arg1==0xA0000000&&!__OSInReboot){
if(ESP_InitLib()!=0)return;if(ESP_GetTitleId(title)!=0)return;if(((s32(*)(void))ESP_CloseLib)()!=0)return;
snprintf((char*)params->argsAddr+argv[1],17,"%016llx",title[0]); /* argv[1] = the argument's offset in the block (PackArgs) */
}
header=((void*(*)(s32,s32))OSAllocFromMEM1ArenaLo)(32,32);
offset=BootOffsetDED0(b120);
DVDReadAbsAsyncPrio(b150,header,32,offset,0,0);while(DVDGetCommandBlockStatus(b150)!=0){if(DVDGetCommandBlockStatus(b150)>2||DVDGetCommandBlockStatus(b150)<0)__OSReturnToMenuForError();}
offset=BootOffsetDED0(b180);
DVDReadAbsAsyncPrio(b1b0,(void*)0x81200000,(header->size+31)&~31,offset+8,0,0);while(DVDGetCommandBlockStatus(b1b0)!=0){if(DVDGetCommandBlockStatus(b1b0)>2||DVDGetCommandBlockStatus(b1b0)<0)__OSReturnToMenuForError();}
ICInvalidateRange((void*)0x81200000,(header->size+31)&~31);
if(strncmp((char*)header,"2004/02/01",10)>0)newFormat=1;else newFormat=0;
if(newFormat){
if((u32)entry==0xFFFFFFFF){
offset=BootOffsetDED0(bf0);
entry=((header->size+32)>>2)+offset;
}
params->bootDol=entry;
header->entry(&init,&mainfn,&finish);
copy=SaveExecParamsDED0(params);
init((void*)OSReport);((void(*)(void*))OSSetArenaLo)(copy);
while(mainfn(&dest,&size,&fileOffset)){
loadOffset=fileOffset>>__DVDLayoutFormat;loadSize=size;loadDest=dest;DVDReadAbsAsyncPrio(bc0,loadDest,loadSize,loadOffset,0,0);while(DVDGetCommandBlockStatus(bc0)!=0){if(DVDGetCommandBlockStatus(bc0)>2||DVDGetCommandBlockStatus(bc0)<0)__OSReturnToMenuForError();}
}
entry=((s32(*)(void))finish)();
lowmem=(T_fn_8034DED0_lowmem *)0x80000000; lowmem->f3180=lowmem->f0;lowmem->f3184=0x80;
copy=SaveExecParamsDED0(params);
*(volatile u32*)0xCC003024=7;OSDisableInterrupts();((void(*)(u32))Run)(entry);
}else{
*(s32*)0x812FDFF0=arg2;*(s32*)0x812FDFEC=arg3;*(u8*)0x800030E2=1;
offset=BootOffsetDED0(b90);
loadOffset=((header->size+32)>>2)+offset;loadSize=(header->rebootSize+31)&~31;DVDReadAbsAsyncPrio(b60,(void*)0x81330000,loadSize,loadOffset,0,0);while(DVDGetCommandBlockStatus(b60)!=0){if(DVDGetCommandBlockStatus(b60)>2||DVDGetCommandBlockStatus(b60)<0)__OSReturnToMenuForError();}
ICInvalidateRange((void*)0x81330000,(header->rebootSize+31)&~31);
OSDisableInterrupts();((s32(*)(void))ICFlashInvalidate)();((void(*)(u32))Run)(0x81330000);
}
}

void __OSBootDol(s32 arg0,s32 arg1,s32 *arg2) {
 void OSGetSaveRegion(s32 *,s32 *);
 int sprintf(char *,const char *,...);
 void __OSBootDolSimple(s32,s32,s32,s32,s32,s32,s32 *);
 char buffer[32];
 s32 a,b;
 s32 count,i;
 s32 *p,*args;
 OSGetSaveRegion(&a,&b);
 sprintf(buffer,"%d",arg0);
 count=0;
 if(arg2) { p=arg2; while(*p) {p++;count++;} }
 args=OSAllocFromMEM1ArenaLo((count+2)*4,1);
 args[0]=(s32)buffer;
 for(i=1;i<count+1;i++) args[i]=arg2[i-1];
 __OSBootDolSimple(-1,arg1,a,b,0,count+1,args);
}

s32 OSEnableInterrupts(void);

M2C_UNK __OSMaskInterrupts(M2C_UNK global);

void __OSRestoreCodeExecOnMEM1(u32 arg0);

void __OSInitMemoryProtection(void);

void OSGetSaveRegion(s32 *arg0, s32 *arg1);

void __OSReturnToMenuForError(void);

void __OSHotResetForError(void);

void __OSInitIPCBuffer(void);

s32 __OSWriteExpiredFlag(void);

BOOL OSPlayTimeIsLimited(void);

M2C_UNK __OSGetPlayTime(void *arg0, s32 *arg1, s32 *arg2);

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

# 

#pragma force_active on
s32 __OSNextPartitionType = 0;  /* 0x80570718 */
s32 lbl_8057071C = 0;  /* 0x8057071C */
volatile s32 DVDLowIntType = 0;  /* 0x80570720 */
s32 __OSInReboot = 0;  /* 0x80570724 */
static volatile s32 Prepared = 0;  /* 0x80570728 */
