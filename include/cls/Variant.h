#ifndef CLS_VARIANT_H
#define CLS_VARIANT_H
/* Variant: a 0x14-byte script value (the interpreter's stack entries, command arguments and results): an int or a float
 * in value, an object for the string / object kinds, and the kind in type */
typedef struct Variant {
    union {
        s32 i;
        f32 f;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
#endif
