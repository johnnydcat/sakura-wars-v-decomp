#ifndef CLS_S80398588_H
#define CLS_S80398588_H
/* S80398588: first parameter of IzClutInfo_InitFromPs2, IzTexConv_ConvertClut */
#define S80398588_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    void *fC; \
    void *f10; \
    u8 f14; \
    u8 p15[0x1]; \
    u16 f16;
typedef struct S80398588 { S80398588_MEMBERS } S80398588;
#endif
