/* The HOME Button Menu library's C API (HBMCommon.cpp of the RVL SDK homebuttonLib), 0x8031B6F0-0x8031BAA0, with its
 * .data (the version string, __HBMVersion, spAllocator) and sAllocator (.bss).
 * Written after zeldaret/tp libs/revolution/src/homebuttonLib/HBMBase.cpp's HBM* functions (CC0); this (2009) version
 * lets the application pass its own allocator (HBMDataInfo::pAllocator) or no memory at all. */
/* SAKENS: the game's symbols name these SDK functions fn_XXXXXXXX */
#include <revolution/mem.h>
#include <revolution/os.h>

#include "homebuttonLib/nw4hbm/lyt/layout.h"
#include "homebutton/HBMBase.h"

/* where the menu's memory comes from */
enum {
    HBM_MEM_ALLOCATOR, /* the application's allocator (HBMDataInfo::pAllocator) */
    HBM_MEM_HEAP,      /* an expanded heap in HBMDataInfo::mem */
    HBM_MEM_LAYOUT,    /* the allocator nw4hbm::lyt::Layout already has */
};

static inline int getMemoryMode(const HBMDataInfo* pHBInfo) {
    if (pHBInfo->pAllocator != NULL) {
        return HBM_MEM_ALLOCATOR;
    }

    return pHBInfo->mem != NULL ? HBM_MEM_HEAP : HBM_MEM_LAYOUT;
}

static MEMAllocator sAllocator;

extern "C" {
const char* __HBMVersion = "<< RVL_SDK - HBM \trelease build: Mar  3 2009 14:00:03 (0x4201_142) >>";
MEMAllocator* spAllocator = &sAllocator;
}

void* HBMAllocMem(u32 size) {
    return MEMAllocFromAllocator(spAllocator, size);
}

void HBMFreeMem(void* mem) {
    MEMFreeToAllocator(spAllocator, mem);
}

extern "C" {

void HBMCreate(const HBMDataInfo* pHBInfo) {
    if (getMemoryMode(pHBInfo) == HBM_MEM_HEAP) {
        MEMInitAllocatorForExpHeap(&sAllocator, MEMCreateExpHeapEx(pHBInfo->mem, pHBInfo->memSize, 0), 32);
        spAllocator = &sAllocator;
    }

    switch (getMemoryMode(pHBInfo)) {
    case HBM_MEM_ALLOCATOR:
        nw4hbm::lyt::Layout::SetAllocator(pHBInfo->pAllocator);
        spAllocator = pHBInfo->pAllocator;
        break;

    case HBM_MEM_HEAP:
        nw4hbm::lyt::Layout::SetAllocator(spAllocator);
        break;

    case HBM_MEM_LAYOUT:
        spAllocator = nw4hbm::lyt::Layout::GetAllocator();
        break;
    }

    homebutton::HomeButton::createInstance(pHBInfo);
    homebutton::HomeButton::getInstance()->create();
}

void HBMDelete() {
    const HBMDataInfo* pHBInfo = homebutton::HomeButton::getInstance()->getHBMDataInfo();

    homebutton::HomeButton::deleteInstance();

    if (getMemoryMode(pHBInfo) == HBM_MEM_HEAP) {
        MEMDestroyExpHeap(static_cast<MEMHeapHandle>(spAllocator->pHeap));
    }
}

void HBMInit() {
    OSRegisterVersion(__HBMVersion);
    homebutton::HomeButton::getInstance()->init();
}

HBMSelectBtnNum HBMCalc(const HBMControllerData* pController) {
    homebutton::HomeButton::getInstance()->calc(pController);
    return homebutton::HomeButton::getInstance()->getSelectBtnNum();
}

void HBMDraw() {
    homebutton::HomeButton::getInstance()->draw();
}

HBMSelectBtnNum HBMGetSelectBtnNum() {
    return homebutton::HomeButton::getInstance()->getSelectBtnNum();
}

void HBMSetAdjustFlag(BOOL flag) {
    homebutton::HomeButton::getInstance()->setAdjustFlag(flag);
}

void HBMStartBlackOut() {
    homebutton::HomeButton::getInstance()->startBlackOut();
}

BOOL HBMIsReassignedControllers() {
    return homebutton::HomeButton::getInstance()->getReassignedFlag();
}

void HBMCreateSound(const void* soundData, void* memBuf, u32 memSize) {
    homebutton::HomeButton::getInstance()->createSound(soundData, memBuf, memSize);
}

void HBMDeleteSound() {
    homebutton::ShutdownAxSound();
}

void HBMUpdateSound() {
    homebutton::HomeButton::getInstance()->update_sound();
}

} // extern "C"
