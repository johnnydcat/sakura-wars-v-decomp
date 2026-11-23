#ifndef LOCAL_OFFSETOF_H
#define LOCAL_OFFSETOF_H
/* offsetof as the SDK's dvdfs.c spells it: for code that adds a member's offset to an integer address
   (mwcc schedules `(s32)p + offsetof(T, m)` differently from `(s32)&p->m`) */
#ifndef offsetof
#define offsetof(type, memb) ((u32)&((type *)0)->memb)
#endif
#endif
