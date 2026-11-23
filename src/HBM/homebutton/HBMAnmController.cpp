/* homebutton::GroupAnmController (HBMAnmController.cpp of the HOME Button Menu library), 0x80317D60-0x80317E70.
 * Adapted from doldecomp/ogws src/homebuttonMiniLib/HBMAnmController.cpp (CC0). */
#include "homebutton/HBMAnmController.h"

namespace homebutton {

GroupAnmController::GroupAnmController() : mpGroup(), mpAnimGroup() {}

GroupAnmController::~GroupAnmController() {}

void GroupAnmController::do_calc() {
    bool enable;

    if (mState == eState_Playing) {
        calc();
        enable = true;

        mpAnimGroup->SetFrame(mCurFrame);
    } else {
        enable = false;
    }

    nw4hbm::lyt::PaneLinkList& rPaneList = mpGroup->GetPaneList();

    for (nw4hbm::lyt::PaneLinkList::Iterator it = rPaneList.GetBeginIter(); it != rPaneList.GetEndIter(); it++) {
        it->mTarget->SetAnimationEnable(mpAnimGroup, enable, false);
    }
}

} // namespace homebutton
