#ifndef CLS_S80243920_H
#define CLS_S80243920_H
typedef struct S80243920_f0 S80243920_f0;
#define S80243920_f0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x10]; \
    void *f24;
struct S80243920_f0 { S80243920_f0_MEMBERS };
/* S80243920: first parameter of SJRBF_GetFlowCnt, SFBUF_GetFlowCnt */
#define S80243920_MEMBERS \
    struct S80243920_f0 *f0; \
    s32 f4;
typedef struct S80243920 { S80243920_MEMBERS } S80243920;
#endif
