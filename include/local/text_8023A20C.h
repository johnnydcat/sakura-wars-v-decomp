#ifndef LOCAL_TEXT_8023A20C_H
#define LOCAL_TEXT_8023A20C_H
/* AHX (MPEG audio layer II) decoder records shared by CRI/text_8023A20C.c (decoder) and CRI/text_8023CD28.c
 * (subband dequantisation). */

/* MPEG audio frame header as read by fn_8023C5BC: the 12 fields after the sync word, in bitstream order
 * (ISO 11172-3 frame_params names) */
typedef struct S8023C6DC {
    /* 0x00 */ s32 version;            /* ID bit */
    /* 0x04 */ s32 lay;                /* layer (4 - the 2-bit field) */
    /* 0x08 */ s32 error_protection;   /* protection_bit == 0 */
    /* 0x0C */ s32 bitrate_index;
    /* 0x10 */ s32 sampling_frequency;
    /* 0x14 */ s32 padding;
    /* 0x18 */ s32 extension;          /* private bit */
    /* 0x1C */ s32 mode;               /* AHX accepts only 3 (single channel) */
    /* 0x20 */ s32 mode_ext;           /* must be 0 */
    /* 0x24 */ s32 copyright;
    /* 0x28 */ s32 original;
    /* 0x2C */ s32 emphasis;
} S8023C6DC;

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
    /* 0x04 */ s32 stereo;         /* channels */
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 sblimit;        /* subband limit */
    /* 0x14 */ s32 jsbound;        /* joint stereo bound */
    /* 0x18 */ AHX_QENT (*alloc)[16]; /* allocation table: [subband][index] */
    /* 0x1C */ s32 f1C;
    /* 0x20 */ s32 f20;
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ s32 f30;
    /* 0x34 */ s16 f34[4];
} S8023C6DC_p1;

#endif
