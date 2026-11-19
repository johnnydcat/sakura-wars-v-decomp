/* CodeWarrior runtime NMWException.cp: array construction/destruction helpers (this game's copy keeps only these;
 * std::terminate etc. were dead-stripped). Names are the game's fn_ names (callers are C). */
#include "common.h"

#pragma exceptions on

typedef void (*ConstructorDestructor)(void *, s32);

extern "C" void fn_8000D810(void *); /* operator delete */
extern "C" void fn_8000D82C(void *); /* operator delete[] */

#define ARRAY_HEADER_SIZE 16

class __partial_array_destructor {
public:
    u8 *base;
    u32 size;
    u32 count;
    ConstructorDestructor dtor;
    u32 done;

    static void operator delete(void *p) { fn_8000D810(p); }

    __partial_array_destructor(u8 *b, u32 s, u32 c, ConstructorDestructor d) {
        base = b;
        size = s;
        count = c;
        dtor = d;
        done = 0;
    }
    ~__partial_array_destructor() {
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

#pragma use_lmw_stmw on
extern "C" void *fn_80215470(u8 *base, ConstructorDestructor ctor, ConstructorDestructor dtor, u32 size, u32 count) {
    u8 *result = base;
    if (base) {
        *(u32 *)base = size;
        *((u32 *)base + 1) = count;
        result = base + ARRAY_HEADER_SIZE;
        if (ctor) {
            __partial_array_destructor pa(result, size, count, dtor);
            u8 *p;
            for (pa.done = 0, p = result; pa.done < count; pa.done++) {
                ctor(p, 1);
                p += size;
            }
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

extern "C" void fn_80215630(u8 *base, ConstructorDestructor ctor, ConstructorDestructor dtor, u32 size, u32 count) {
    __partial_array_destructor pa(base, size, count, dtor);
    u8 *p;
    for (pa.done = 0, p = base; pa.done < count; pa.done++) {
        ctor(p, 1);
        p += size;
    }
}

extern "C" void fn_80215728(u8 *block, ConstructorDestructor dtor, s32 size, s32 count) {
    u8 *p = block + size * count;
    s32 n = count;
    while (n != 0) {
        p -= size;
        dtor(p, -1);
        n--;
    }
}

#pragma use_lmw_stmw on
extern "C" void fn_802157A0(void *block, ConstructorDestructor dtor) {
    u32 i;
    u32 count;
    s32 stride;
    u8 *p;
    if (block != NULL) {
        if (dtor != NULL) {
            stride = *(s32 *)((u8 *)block - ARRAY_HEADER_SIZE);
            i = 0;
            count = *(u32 *)((u8 *)block - 0xC);
            p = (u8 *)block + stride * count;
            while (i < count) {
                p -= stride;
                dtor(p, -1);
                i++;
            }
        }
        fn_8000D82C((u8 *)block - ARRAY_HEADER_SIZE);
    }
}
#pragma use_lmw_stmw reset

#pragma exceptions reset

/* The game's symbols call __partial_array_destructor::~__partial_array_destructor() (emitted above, weak, after
 * fn_80215470) "dtor_80215574". This unreferenced C-named copy of the same code is dead-stripped by the linker; it
 * only lets objdiff pair the game's name with its code. */
extern "C" __partial_array_destructor *dtor_80215574(__partial_array_destructor *self, s32 flag) {
    if (self != NULL) {
        if (self->done < self->count && self->dtor != NULL) {
            u8 *p = self->base + self->size * self->done;
            while (self->done != 0) {
                p -= self->size;
                self->dtor(p, -1);
                self->done--;
            }
        }
        if (flag > 0) {
            fn_8000D810(self);
        }
    }
    return self;
}
