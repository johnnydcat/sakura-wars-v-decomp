/* global_destructor_chain.c (0x80215410-0x80215470, .sbss 0x80570060): the runtime's chain of static objects
   to destroy at exit. */
#include "common.h"

typedef struct DestructorChain {
    struct DestructorChain *next;
    void *destructor;
    void *object;
} DestructorChain;

DestructorChain *__global_destructor_chain;

void __register_global_object(void *object, void *destructor, DestructorChain *regmem) {
    regmem->next = __global_destructor_chain;
    regmem->destructor = destructor;
    regmem->object = object;
    __global_destructor_chain = regmem;
}

void __destroy_global_chain(void) {
    DestructorChain *gdc;

    while ((gdc = __global_destructor_chain) != NULL) {
        __global_destructor_chain = gdc->next;
        ((void (*)(void *, s32)) gdc->destructor)(gdc->object, -1);
    }
}
