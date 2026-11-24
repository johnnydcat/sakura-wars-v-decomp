#ifndef CLS_S8026EC24_H
#define CLS_S8026EC24_H
/* S8026EC24: first parameter of sfadxt_ChkTermFlg */
#define S8026EC24_MEMBERS \
    u8 p0[0x20AC]; \
    void * *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S8026EC24 { S8026EC24_MEMBERS } S8026EC24;
#endif
