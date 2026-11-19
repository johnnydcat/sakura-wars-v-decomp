/* MSL_C secure_error.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x8022094C-0x80220964,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */

#define __msl_constraint_handler __msl_constraint_handler_80570080
#include <cstdio>

typedef void (*constraint_handler_t)(const char*, void*, int);

static constraint_handler_t __msl_constraint_handler = NULL;

/* this game's MSL defines ignore_handler_s before its caller (it is inlined and stripped) */
void ignore_handler_s(const char* msg, void* ptr, int error) {}

void __msl_runtime_constraint_violation_s(const char* msg, void* ptr, int error) {
    if (__msl_constraint_handler)
        (*__msl_constraint_handler)(msg, ptr, error);
    else
        ignore_handler_s(msg, ptr, error);
}
