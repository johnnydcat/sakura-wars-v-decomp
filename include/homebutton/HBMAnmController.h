/* homebutton::GroupAnmController (HOME Button Menu library, HBMAnmController.h).
 * Adapted from doldecomp/ogws include/homebuttonMiniLib/HBMAnmController.h (CC0), with nw4hbm in place of nw4r. */
#ifndef HOMEBUTTON_HBM_ANM_CONTROLLER_H
#define HOMEBUTTON_HBM_ANM_CONTROLLER_H
#include "homebutton/HBMFrameController.h"

#include "homebuttonLib/nw4hbm/lyt/group.h"

namespace homebutton {

class GroupAnmController : public FrameController {
public:
    GroupAnmController();
    virtual ~GroupAnmController(); // at 0x8

    void do_calc();

public:
    nw4hbm::lyt::Group* mpGroup;             // at 0x20
    nw4hbm::lyt::AnimTransform* mpAnimGroup; // at 0x24
};

} // namespace homebutton

#endif
