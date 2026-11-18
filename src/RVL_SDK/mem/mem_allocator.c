/* Wii SDK: 0x803427B0 to 0x8034280C. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
/* names this game's symbols.txt has for these functions */
#define MEMAllocFromExpHeapEx fn_80342130
#define MEMFreeToExpHeap fn_803421E0
#include "revolution/mem/allocator.h"
#include "revolution/mem/expHeap.h"

void* AllocatorAllocForExpHeap_(MEMAllocator *pAllocator, u32 size) {
    return MEMAllocFromExpHeapEx(pAllocator->pHeap, size, pAllocator->heapParam1);
}

void AllocatorFreeForExpHeap_(MEMAllocator *pAllocator, void *pBlock) {
    MEMFreeToExpHeap(pAllocator->pHeap, pBlock);
}

void* MEMAllocFromAllocator(MEMAllocator *pAllocator, u32 size) {
    return (*pAllocator->pFunc->pfAlloc)(pAllocator, size);
}

void MEMFreeToAllocator(MEMAllocator *pAllocator, void *pBlock) {
    (*pAllocator->pFunc->pfFree)(pAllocator, pBlock);
}

// These SDK entry points are retained in the retail binary for the product.sel export symbol table.
#pragma push
#pragma force_active on
void MEMInitAllocatorForExpHeap(MEMAllocator *pAllocator, MEMHeapHandle handle, int align) {
    static const MEMAllocatorFunc sAllocatorFunc =
    {
        AllocatorAllocForExpHeap_,
        AllocatorFreeForExpHeap_,
    };

    pAllocator->pFunc = &sAllocatorFunc;
    pAllocator->pHeap = handle;
    pAllocator->heapParam1 = align;
    pAllocator->heapParam2 = 0;
}
#pragma pop
