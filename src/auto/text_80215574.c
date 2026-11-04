// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct PartialArray {
    u8 *base;
    u32 size;
    u32 count;
    void (*dtor)(void *, s32);
    u32 done;
} PartialArray;

void fn_8000D810(void *);

PartialArray *dtor_80215574(PartialArray *this, s32 arg1) {
    u8 *p;

    if (this != NULL) {
        if (this->done < this->count && this->dtor != NULL) {
            p = this->base + this->size * this->done;
            while (this->done != 0) {
                p -= this->size;
                this->dtor(p, -1);
                this->done--;
            }
        }
        if (arg1 > 0) {
            fn_8000D810(this);
        }
    }
    return this;
}
