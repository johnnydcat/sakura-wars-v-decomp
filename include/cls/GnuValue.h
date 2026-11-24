#ifndef CLS_GNUVALUE_H
#define CLS_GNUVALUE_H
/* GnuValue: the 8-byte tagged value of the Gnu library (GnuValue_GetInt / _GetFloat / _GetString / _Equals / _Add /
   _Sub in auto/text_800B3FA8.c switch on type: 1 = int, 2 = float, 3 = string pointer) */
typedef struct GnuValue {
    union { u32 value; f32 value_f; };
    s32 type;
} GnuValue;
#endif
