/* nw4hbm::lyt::Bounding (lyt_bounding.cpp of the HOME Button Menu library), 0x80324FA0-0x80325114, with its .data
 * (vtable, run-time type information of Bounding / Pane / PaneBase) and Bounding::typeInfo (.bss).
 * Source: the nw4r::lyt::Bounding of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm headers;
 * this nw4hbm version draws the bounding box in debug draw mode. */
#define SAKENS_FN 1
#include "homebuttonLib/nw4hbm/lyt/bounding.h"
#include "homebuttonLib/nw4hbm/lyt/common.h"

namespace nw4hbm {
    namespace lyt {
        NW4HBM_UT_GET_DERIVED_RUNTIME_TYPEINFO(Bounding, Pane);

        Bounding::Bounding(const res::Bounding* pBlock, const ResBlockSet&) : Pane(pBlock) {}

        Bounding::~Bounding() {}

        void Bounding::DrawSelf(const DrawInfo& drawInfo) {
            if (drawInfo.IsDebugDrawMode()) {
                LoadMtx(drawInfo);
                detail::DrawLine(GetVtxPos(), mSize, ut::Color(0x00FF00FF));
            }
        }
    }  // namespace lyt
}  // namespace nw4hbm
