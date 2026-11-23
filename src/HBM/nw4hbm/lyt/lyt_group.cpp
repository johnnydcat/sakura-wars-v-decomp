/* nw4hbm::lyt::Group and GroupContainer (lyt_group.cpp of the HOME Button Menu library), 0x80326070-0x803263BC,
 * with its .data (vtable, run-time type information).
 * Source: the nw4r::lyt::Group of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm headers. */
#define SAKENS_FN 1
#include "homebuttonLib/nw4hbm/lyt/group.h"
#include "homebuttonLib/nw4hbm/lyt/layout.h"
#include "homebuttonLib/nw4hbm/lyt/common.h"

#include <string>
#include <new>

namespace nw4hbm {
    namespace lyt {
        Group::Group(const res::Group* pResGroup, Pane* pRootPane) {
            Init();
            memcpy(mName, pResGroup->name, sizeof(mName));

            const char* paneNameBase = detail::ConvertOffsToPtr<char>(pResGroup, sizeof(res::Group));
            for (int i = 0; i < pResGroup->paneNum; i++) {
                Pane* pFindPane = pRootPane->FindPaneByName(paneNameBase + i * 16 /* res name size */, true);
                if (pFindPane) {
                    AppendPane(pFindPane);
                }
            }
        }

        void Group::Init() {
            mbUserAllocated = false;
        }

        Group::~Group() {
            for (PaneLinkList::Iterator it = mPaneLinkList.GetBeginIter(); it != mPaneLinkList.GetEndIter();) {
                PaneLinkList::Iterator currIt = it++;
                mPaneLinkList.Erase(currIt);
                Layout::FreeMemory(&*currIt);
            }
        }

        void Group::AppendPane(Pane* pPane) {
            void* pMem = Layout::AllocMemory(sizeof(detail::PaneLink));
            if (pMem) {
                detail::PaneLink* pPaneLink = new (pMem) detail::PaneLink();
                pPaneLink->mTarget = pPane;
                mPaneLinkList.PushBack(pPaneLink);
            }
        }

        GroupContainer::~GroupContainer() {
            for (GroupList::Iterator it = mGroupList.GetBeginIter(); it != mGroupList.GetEndIter();) {
                GroupList::Iterator currIt = it++;
                mGroupList.Erase(currIt);
                if (!currIt->IsUserAllocated()) {
                    currIt->~Group();
                    Layout::FreeMemory(&*currIt);
                }
            }
        }

        void GroupContainer::AppendGroup(Group* pGroup) {
            mGroupList.PushBack(pGroup);
        }

        Group* GroupContainer::FindGroupByName(const char* findName) {
            for (GroupList::Iterator it = mGroupList.GetBeginIter(); it != mGroupList.GetEndIter(); it++) {
                if (detail::EqualsPaneName(it->GetName(), findName)) {
                    return &*it;
                }
            }
            return NULL;
        }
    }  // namespace lyt
}  // namespace nw4hbm
