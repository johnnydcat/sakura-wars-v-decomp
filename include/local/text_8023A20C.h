#ifndef LOCAL_TEXT_8023A20C_H
#define LOCAL_TEXT_8023A20C_H
/* AHX (MPEG audio layer II) decoder records shared by CRI/text_8023A20C.c (decoder) and CRI/text_8023CD28.c
 * (subband dequantisation). */

/* frame header as read by fn_8023C5BC (12 fields) */
typedef struct S8023C6DC { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; } S8023C6DC;

/* quantisation class (one per subband and allocation index) */
typedef struct AHX_QENT {
    /* 0x00 */ s32 nlev;           /* levels (3, 5, 9: grouped) */
    /* 0x04 */ s32 bits;           /* bits per sample (per group when grouped) */
    /* 0x08 */ s32 group;          /* 3: three samples per code */
    /* 0x0C */ s32 xC;
    /* 0x10 */ f32 c;
    /* 0x14 */ f32 d;
} AHX_QENT;

/* stream info block of the decoder (0x3C bytes at decoder+0x388) */
typedef struct S8023C6DC_p1 {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;             /* channels */
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;            /* subband limit */
    /* 0x14 */ s32 f14;            /* joint stereo bound */
    /* 0x18 */ AHX_QENT (*f18)[16]; /* allocation table: [subband][index] */
    /* 0x1C */ s32 f1C;
    /* 0x20 */ s32 f20;
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ s32 f30;
    /* 0x34 */ s16 f34[4];
} S8023C6DC_p1;

#endif
