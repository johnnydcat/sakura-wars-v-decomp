/* homebutton::HomeButton (HOME Button Menu library, HBMBase.h), as far as the C++ sources here use it: the member
 * functions HBMCommon.cpp's C API calls and the two members it reads. The class itself (HBMBase.cpp) is still C in
 * src/HBM/HBMBase.c, which has the full layout; names after zeldaret/tp libs/revolution/src/homebuttonLib/HBMBase.h
 * (CC0). */
#ifndef HOMEBUTTON_HBM_BASE_H
#define HOMEBUTTON_HBM_BASE_H
#include <revolution/types.h>

#include "homebutton/HBMTypes.h"

namespace homebutton {

/* HBMAxSound.cpp */
void InitAxSound(const void* soundData, void* mem, u32 memSize);
void ShutdownAxSound();

class HomeButton {
public:
    void create();
    void init();
    void calc(const HBMControllerData* pController);
    void draw();
    HBMSelectBtnNum getSelectBtnNum();
    void setAdjustFlag(int flag);
    void startBlackOut();
    void update_sound();

    void createSound(const void* soundData, void* mem, u32 memSize) { InitAxSound(soundData, mem, memSize); }
    void deleteSound() { ShutdownAxSound(); }

    const HBMDataInfo* getHBMDataInfo() { return mpHBInfo; }
    bool getReassignedFlag() const { return mReassignedFlag; }

    static void createInstance(const HBMDataInfo* pHBInfo);
    static HomeButton* getInstance();
    static void deleteInstance();

private:
    int mSequence;               // at 0x0
    const HBMDataInfo* mpHBInfo; // at 0x4
    u8 mUnk08[0x90 - 0x08];      // (see HBMBase.c)
    bool mReassignedFlag;        // at 0x90
};

} // namespace homebutton

#endif
