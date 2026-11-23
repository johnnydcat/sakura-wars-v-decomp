#ifndef CLS_S8016A040_H
#define CLS_S8016A040_H
/* S8016A040: first parameter of fn_8016A040 */
#define S8016A040_MEMBERS \
    s32 f0; \
    u8 p4[0x6C]; \
    f32 f70[4]; /* point (IzPointSegmentDistance line: f70 origin, f80 direction) */ \
    f32 f80[4]; /* direction quaternion */ \
    u8 p90[0x70]; \
    s32 f100;
typedef struct S8016A040 { S8016A040_MEMBERS } S8016A040;
#endif
