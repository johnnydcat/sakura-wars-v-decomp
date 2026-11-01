#ifndef STDARG_H
#define STDARG_H

typedef struct {
    u8 gpr;
    u8 fpr;
    u16 reserved;
    void *overflow_arg_area;
    void *reg_save_area;
} __va_list;

typedef __va_list va_list[1];

#define va_start(ap, last) __va_start(ap, last)
#define va_arg(ap, type) __va_arg(ap, type)
#define va_end(ap) __va_end(ap)

#endif
