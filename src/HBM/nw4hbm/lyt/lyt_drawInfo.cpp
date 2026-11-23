/* nw4hbm::lyt::DrawInfo (lyt_drawInfo.cpp of the HOME Button Menu library), 0x80325FB0-0x80326070, with its .data
 * (vtable, run-time type information) and its .rodata literals.
 * Source: the nw4r::lyt::DrawInfo of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm headers. */
#define SAKENS_FN 1
#define PSMTXIdentity PSMTXIdentity /* this game's symbols name it PSMTXIdentity */
#include "homebuttonLib/nw4hbm/lyt/drawInfo.h"

#include <string>

namespace nw4hbm {
    namespace lyt {
        DrawInfo::DrawInfo() : mViewRect(), mLocationAdjustScale(1.0f, 1.0f), mGlobalAlpha(1.0f) {
            memset(&mFlag, 0, sizeof(mFlag));
            PSMTXIdentity(mViewMtx);
        }

        DrawInfo::~DrawInfo() {}
    }  // namespace lyt
}  // namespace nw4hbm
