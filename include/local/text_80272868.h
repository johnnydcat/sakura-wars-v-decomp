#ifndef LOCAL_TEXT_80272868_H
#define LOCAL_TEXT_80272868_H
/* SFD trace records (the .data of text_80272868.c, used by the SFD modules text_80272868.c .. text_8027DE08.c).
 * A traced function has a record with its name and two argument lists, one passed to the trace hook
 * (SFD_TRACER_IF.Trace) on entry and one on return; each argument is a pointer to the value, a type code and
 * its name. Functions without a return list have the 0x6C-byte SFTRC_FN1. */

typedef struct SFTRC_ARG {
    /* 0x00 */ void *val;         /* points at the traced value (set before each Trace call) */
    /* 0x04 */ s32 type;
    /* 0x08 */ const char *name;
} SFTRC_ARG;

typedef struct SFTRC_REC {
    /* 0x00 */ s32 x0;
    /* 0x04 */ s32 narg;
    /* 0x08 */ SFTRC_ARG arg[8];
} SFTRC_REC; /* 0x68: what Trace() gets */

typedef struct SFTRC_FN {
    /* 0x00 */ const char *fname;
    /* 0x04 */ SFTRC_REC call;
    /* 0x6C */ SFTRC_REC ret;
} SFTRC_FN; /* 0xD4 */

typedef struct SFTRC_FN1 {
    /* 0x00 */ const char *fname;
    /* 0x04 */ SFTRC_REC call;
} SFTRC_FN1; /* 0x6C */

#endif
