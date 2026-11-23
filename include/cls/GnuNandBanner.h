#ifndef CLS_S800B3604_H
#define CLS_S800B3604_H
/* GnuNandBanner: first parameter of GnuNand_MakeBanner, NANDInitBanner */
#define GnuNandBanner_MEMBERS \
    s32 f0; \
    u32 f4; \
    u16 f8; \
    u8 pA[0x16]; \
    u16 f20[2][32]; \
    u8 fA0[0x6000]; /* the NAND banner: banner texture, then eight icon textures */ \
    u8 f60A0[8][0x1200];
typedef struct GnuNandBanner { GnuNandBanner_MEMBERS } GnuNandBanner;
#endif
