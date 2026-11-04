// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
typedef void (*ConstructorDestructor)(void *, s32);

class PartialArray {
public:
    u8 *base;
    u32 size;
    u32 count;
    ConstructorDestructor dtor;
    u32 done;

    PartialArray(u8 *b, u32 s, u32 c, ConstructorDestructor d) {
        base = b;
        size = s;
        count = c;
        dtor = d;
        done = 0;
    }
    ~PartialArray() {
        if (done < count && dtor != NULL) {
            u8 *p = base + size * done;
            while (done != 0) {
                p -= size;
                dtor(p, -1);
                done--;
            }
        }
    }
};
#pragma cplusplus reset
