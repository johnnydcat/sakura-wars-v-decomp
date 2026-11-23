/* homebutton::FrameController (HBMFrameController.cpp of the HOME Button Menu library), 0x80317BB0-0x80317D60.
 * Adapted from doldecomp/ogws src/homebuttonMiniLib/HBMFrameController.cpp (CC0); this version of init sets the
 * current frame itself instead of calling initFrame. */
#include "homebutton/HBMFrameController.h"

namespace homebutton {

void FrameController::init(int anmType, f32 maxFrame, f32 minFrame, f32 delta) {
    mAnmType = anmType;
    mMaxFrame = maxFrame;
    mMinFrame = minFrame;

    mFrameDelta = delta;
    mState = eState_Stopped;
    mAltFlag = false;

    mCurFrame = mAnmType == eAnmType_Backward ? mMaxFrame : mMinFrame;
}

void FrameController::initFrame() {
    mCurFrame = mAnmType == eAnmType_Backward ? mMaxFrame : mMinFrame;
}

void FrameController::calc() {
    if (mState != eState_Playing) {
        return;
    }

    switch (mAnmType) {
    case eAnmType_Forward: {
        if ((mCurFrame += mFrameDelta) >= getLastFrame()) {
            mCurFrame = getLastFrame();
            stop();
        }

        break;
    }

    case eAnmType_Backward: {
        if ((mCurFrame -= mFrameDelta) <= mMinFrame) {
            mCurFrame = mMinFrame;
            stop();
        }

        break;
    }

    case eAnmType_Wrap: {
        if ((mCurFrame += mFrameDelta) >= mMaxFrame) {
            mCurFrame -= mMaxFrame - mMinFrame;
        }

        break;
    }

    case eAnmType_Oscillate: {
        if (!mAltFlag) {
            if ((mCurFrame += mFrameDelta) >= getLastFrame()) {
                mCurFrame = getLastFrame();
                mAltFlag = true;
            }
        } else {
            if ((mCurFrame -= mFrameDelta) <= mMinFrame) {
                mCurFrame = mMinFrame;
                mAltFlag = false;
            }
        }

        break;
    }
    }
}

} // namespace homebutton

/* SAKENS: the run-time type information of FrameController, written out by hand so that it keeps the game's data
   symbol names (the compiler's own copy would come from -RTTI on; GroupAnmController's base list refers to it).
   The class's vtable, which the compiler emits here, is not referenced and the linker drops it. */
extern "C" {
char lbl_804228B0[28] = "homebutton::FrameController";
void *__RTTI__Q210homebutton15FrameController[2] = {lbl_804228B0, 0};
}
