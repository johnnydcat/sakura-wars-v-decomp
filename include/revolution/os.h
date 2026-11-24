#ifndef REVOLUTION_OS_H
#define REVOLUTION_OS_H
/* Wii SDK OS library: the CPU context the exception and interrupt handlers save. Layout from
   SMGCommunity/Petari libs/RVL_SDK/include/revolution/os/OSContext.h (CC0). */
#include "common.h"

typedef struct OSContext {
    /* 0x000 */ u32 gpr[32];
    /* 0x080 */ u32 cr;
    /* 0x084 */ u32 lr;
    /* 0x088 */ u32 ctr;
    /* 0x08C */ u32 xer;
    /* 0x090 */ f64 fpr[32];
    /* 0x190 */ u32 fpscr_pad;
    /* 0x194 */ u32 fpscr;
    /* 0x198 */ u32 srr0;
    /* 0x19C */ u32 srr1;
    /* 0x1A0 */ u16 mode;
    /* 0x1A2 */ u16 state;
    /* 0x1A4 */ u32 gqr[8];
    /* 0x1C4 */ u32 psf_pad;
    /* 0x1C8 */ f64 psf[32];
} OSContext; /* size 0x2C8 */

/* Threads, mutexes and alarms. Layouts from SMGCommunity/Petari libs/RVL_SDK/include/revolution/os/OSThread.h,
   OSMutex.h, OSAlarm.h (CC0) / zeldaret_ss rvl/OS/OSThread.h (CC0). */
typedef struct OSThreadQueue {
    /* 0x0 */ struct OSThread *head;
    /* 0x4 */ struct OSThread *tail;
} OSThreadQueue;

typedef struct OSMutexQueue {
    /* 0x0 */ struct OSMutex *head;
    /* 0x4 */ struct OSMutex *tail;
} OSMutexQueue;

typedef struct OSThread {
    /* 0x000 */ OSContext context;
    /* 0x2C8 */ u16 state;
    /* 0x2CA */ u16 flags;
    /* 0x2CC */ s32 suspend;
    /* 0x2D0 */ s32 priority;
    /* 0x2D4 */ s32 base;
    /* 0x2D8 */ u32 val;
    /* 0x2DC */ OSThreadQueue *queue;
    /* 0x2E0 */ struct OSThread *next;
    /* 0x2E4 */ struct OSThread *prev;
    /* 0x2E8 */ OSThreadQueue joinQueue;
    /* 0x2F0 */ struct OSMutex *mutex;
    /* 0x2F4 */ OSMutexQueue mutexQueue;
    /* 0x2FC */ struct OSThread *nextActive;
    /* 0x300 */ struct OSThread *prevActive;
    /* 0x304 */ void *stackBegin;
    /* 0x308 */ void *stackEnd;
    /* 0x30C */ s32 error;
    /* 0x310 */ void *specific[2];
} OSThread; /* size 0x318 */

typedef struct OSMutex {
    /* 0x00 */ OSThreadQueue queue;
    /* 0x08 */ OSThread *thread;
    /* 0x0C */ s32 count;
    /* 0x10 */ struct OSMutex *next;
    /* 0x14 */ struct OSMutex *prev;
} OSMutex; /* size 0x18 */

typedef void *OSMessage;

typedef struct OSMessageQueue {
    /* 0x00 */ OSThreadQueue sendQueue;
    /* 0x08 */ OSThreadQueue recvQueue;
    /* 0x10 */ OSMessage *buffer;
    /* 0x14 */ s32 capacity;
    /* 0x18 */ s32 front;
    /* 0x1C */ s32 size;
} OSMessageQueue; /* size 0x20 (zeldaret_ss rvl/OS/OSMessage.h, CC0) */

typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *alarm, OSContext *context);
struct OSAlarm {
    /* 0x00 */ OSAlarmHandler handler;
    /* 0x04 */ u32 tag;
    /* 0x08 */ s64 fire;
    /* 0x10 */ OSAlarm *prev;
    /* 0x14 */ OSAlarm *next;
    /* 0x18 */ s64 period;
    /* 0x20 */ s64 start;
    /* 0x28 */ void *userData;
}; /* size 0x30 */

#endif
