#ifndef CLS_VARIANT_H
#define CLS_VARIANT_H
/* Variant: a 0x14-byte script value (the interpreter's stack entries, command arguments and results): an int or a float
 * in value, an object for the string / object kinds, and the kind in type */
/* VariantObj: the reference-counted object a Variant can hold (strings, objects): released when f8 drops to 0 */
typedef struct VariantObj {
    u8 p0[0x8];
    s32 f8; /* reference count */
    char fC[4]; /* a string's characters (read from 0xC by the string users) */
} VariantObj;
typedef struct Variant {
    union {
        s32 i;
        f32 f;
    } value;
    union { void *obj; struct VariantObj *obj_r; };
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
#endif
