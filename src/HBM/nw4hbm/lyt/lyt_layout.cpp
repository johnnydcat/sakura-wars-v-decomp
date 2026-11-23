/* nw4hbm::lyt::Layout (lyt_layout.cpp of the HOME Button Menu library), 0x803263C0-0x80327060, with its .rodata
 * literals, .data (vtable, run-time type information) and Layout::mspAllocator (.bss).
 * Source: the nw4r::lyt::Layout of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm headers;
 * this nw4hbm version keeps the layout's origin type and checks the animation file kinds itself. */
#define SAKENS_FN 1
#include "homebuttonLib/nw4hbm/lyt/layout.h"
#include "homebuttonLib/nw4hbm/lyt/bounding.h"
#include "homebuttonLib/nw4hbm/lyt/picture.h"
#include "homebuttonLib/nw4hbm/lyt/textBox.h"
#include "homebuttonLib/nw4hbm/lyt/window.h"
#include "homebuttonLib/nw4hbm/lyt/common.h"

#include <new>

extern "C" MEMAllocator* mspAllocator__Q36nw4hbm3lyt6Layout = NULL; /* nw4hbm::lyt::Layout::mspAllocator */

namespace {
    using namespace nw4hbm;
    using namespace nw4hbm::lyt;

    /* the layout library's object allocation (Layout::NewObj in later NW4R): the arguments are passed by value */
    template <typename T>
    T* NewObj() {
        void* pMem = Layout::AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T();
        } else {
            return NULL;
        }
    }

    template <typename T, typename P1>
    T* NewObj(P1 p1) {
        void* pMem = Layout::AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T(p1);
        } else {
            return NULL;
        }
    }

    template <typename T, typename P1, typename P2>
    T* NewObj(P1 p1, P2 p2) {
        void* pMem = Layout::AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T(p1, p2);
        } else {
            return NULL;
        }
    }

    void SetTagProcessorImpl(Pane* pPane, ut::WideTagProcessor* pTagProcessor) {
        TextBox* pTextBox = ut::DynamicCast<TextBox*>(pPane);
        if (pTextBox) {
            pTextBox->SetTagProcessor(pTagProcessor);
        }

        for (PaneList::Iterator it = pPane->GetChildList().GetBeginIter(); it != pPane->GetChildList().GetEndIter(); ++it) {
            SetTagProcessorImpl(&*it, pTagProcessor);
        }
    }
}  // namespace

namespace nw4hbm {
    namespace lyt {
        Layout::Layout() : mpRootPane(NULL), mpGroupContainer(NULL), mLayoutSize(0.0f, 0.0f), mOriginType(0) {}

        Layout::~Layout() {
            if (mpGroupContainer) {
                mpGroupContainer->~GroupContainer();
                FreeMemory(mpGroupContainer);
            }

            if (mpRootPane && !mpRootPane->IsUserAllocated()) {
                mpRootPane->~Pane();
                FreeMemory(mpRootPane);
            }

            for (AnimTransformList::Iterator it = mAnimTransList.GetBeginIter(); it != mAnimTransList.GetEndIter();) {
                AnimTransformList::Iterator currIt = it++;
                mAnimTransList.Erase(currIt);
                currIt->~AnimTransform();
                FreeMemory(&*currIt);
            }
        }

        bool Layout::Build(const void* lytResBuf, ResourceAccessor* pResAcsr) {
            const res::BinaryFileHeader* pFileHead = static_cast<const res::BinaryFileHeader*>(lytResBuf);

            if (!detail::TestFileHeader(*pFileHead, 'RLYT')) {
                return false;
            }

            ResBlockSet resBlockSet = {NULL, NULL, NULL, pResAcsr};
            Pane* pParentPane = NULL;
            Pane* pLastPane = NULL;
            bool bReadRootGroup = false;
            int groupNestLevel = 0;

            const void* dataPtr = static_cast<const u8*>(lytResBuf) + pFileHead->headerSize;
            for (int i = 0; i < pFileHead->dataBlocks; i++) {
                const res::DataBlockHeader* pDataBlockHead = static_cast<const res::DataBlockHeader*>(dataPtr);

                switch (detail::GetSignatureInt(pDataBlockHead->kind)) {
                case 'lyt1': {
                    const res::Layout* pResLyt = static_cast<const res::Layout*>(dataPtr);
                    mOriginType = pResLyt->originType != 0;
                    mLayoutSize = pResLyt->layoutSize;
                } break;
                case 'txl1':
                    resBlockSet.pTextureList = static_cast<const res::TextureList*>(dataPtr);
                    break;
                case 'fnl1':
                    resBlockSet.pFontList = static_cast<const res::FontList*>(dataPtr);
                    break;
                case 'mat1':
                    resBlockSet.pMaterialList = static_cast<const res::MaterialList*>(dataPtr);
                    break;
                case 'wnd1':
                case 'txt1':
                case 'pic1':
                case 'pan1':
                case 'bnd1': {
                    Pane* pPane = BuildPaneObj(detail::GetSignatureInt(pDataBlockHead->kind), dataPtr, resBlockSet);
                    if (pPane) {
                        if (!mpRootPane) {
                            mpRootPane = pPane;
                        }
                        if (pParentPane) {
                            pParentPane->AppendChild(pPane);
                        }
                        pLastPane = pPane;
                    }
                } break;
                case 'pas1':
                    pParentPane = pLastPane;
                    break;
                case 'pae1':
                    pLastPane = pParentPane;
                    pParentPane = pLastPane->GetParent();
                    break;
                case 'grp1':
                    if (!bReadRootGroup) {
                        bReadRootGroup = true;
                        mpGroupContainer = NewObj<GroupContainer>();
                    } else if (mpGroupContainer && groupNestLevel == 1) {
                        Group* pGroup = NewObj<Group>(static_cast<const res::Group*>(dataPtr), mpRootPane);
                        if (pGroup) {
                            mpGroupContainer->AppendGroup(pGroup);
                        }
                    }
                    break;
                case 'grs1':
                    groupNestLevel++;
                    break;
                case 'gre1':
                    groupNestLevel--;
                    break;
                }

                dataPtr = static_cast<const u8*>(dataPtr) + pDataBlockHead->size;
            }

            return true;
        }

        AnimTransform* Layout::CreateAnimTransform(const void* anmResBuf, ResourceAccessor* pResAcsr) {
            AnimTransformBasic* pAnimTrans;
            const res::BinaryFileHeader* pFileHead = static_cast<const res::BinaryFileHeader*>(anmResBuf);
            const res::DataBlockHeader* pDataBlockHead;
            AnimTransform* ret;
            int i;
            u32 kind;

            if (!detail::TestFileHeader(*pFileHead)) {
                return NULL;
            }

            ret = NULL;
            i = 0;
            pDataBlockHead = detail::ConvertOffsToPtr<res::DataBlockHeader>(pFileHead, pFileHead->headerSize);
            for (; i < pFileHead->dataBlocks; i++) {
                if (detail::GetSignatureInt(pDataBlockHead->kind) == 'pai1') {
                    kind = detail::GetSignatureInt(pFileHead->signature);
                    if (kind == 'RLAN' || kind == 'RLPA' || kind == 'RLVI' || kind == 'RLVC' || kind == 'RLMC' ||
                        kind == 'RLTS' || kind == 'RLTP') {
                        pAnimTrans = NewObj<AnimTransformBasic>();
                        if (pAnimTrans) {
                            pAnimTrans->SetResource(reinterpret_cast<const res::AnimationBlock*>(pDataBlockHead),
                                                    pResAcsr);
                            ret = pAnimTrans;
                        }
                    }

                    if (ret) {
                        mAnimTransList.PushBack(ret);
                    }
                }
                pDataBlockHead = detail::ConvertOffsToPtr<res::DataBlockHeader>(pDataBlockHead, pDataBlockHead->size);
            }

            return ret;
        }

        void Layout::BindAnimation(AnimTransform* animTrans) {
            if (mpRootPane) {
                mpRootPane->BindAnimation(animTrans, true);
            }
        }

        void Layout::UnbindAnimation(AnimTransform* animTrans) {
            if (mpRootPane) {
                mpRootPane->UnbindAnimation(animTrans, true);
            }
        }

        void Layout::UnbindAllAnimation() {
            UnbindAnimation(NULL);
        }

        void Layout::SetAnimationEnable(AnimTransform* animTrans, bool bEnable) {
            if (mpRootPane) {
                mpRootPane->SetAnimationEnable(animTrans, bEnable, true);
            }
        }

        void Layout::CalculateMtx(const DrawInfo& drawInfo) {
            if (mpRootPane) {
                mpRootPane->CalculateMtx(drawInfo);
            }
        }

        void Layout::Draw(const DrawInfo& drawInfo) {
            if (mpRootPane) {
                mpRootPane->Draw(drawInfo);
            }
        }

        void Layout::Animate(u32 option) {
            if (mpRootPane) {
                mpRootPane->Animate(option);
            }
        }

        const ut::Rect Layout::GetLayoutRect() const {
            if (mOriginType == 1) {
                return ut::Rect(-mLayoutSize.width / 2, mLayoutSize.height / 2, mLayoutSize.width / 2,
                                -mLayoutSize.height / 2);
            } else {
                return ut::Rect(0.0f, 0.0f, mLayoutSize.width, mLayoutSize.height);
            }
        }

        void Layout::SetTagProcessor(ut::WideTagProcessor* pTagProcessor) {
            SetTagProcessorImpl(mpRootPane, pTagProcessor);
        }

        Pane* Layout::BuildPaneObj(s32 kind, const void* dataPtr, const ResBlockSet& resBlockSet) {
            switch (kind) {
            case 'pan1': {
                const res::Pane* pResPane = static_cast<const res::Pane*>(dataPtr);
                return NewObj<Pane>(pResPane);
            }
            case 'pic1': {
                const res::Picture* pResPic = static_cast<const res::Picture*>(dataPtr);
                return NewObj<Picture>(pResPic, resBlockSet);
            }
            case 'txt1': {
                const res::TextBox* pBlock = static_cast<const res::TextBox*>(dataPtr);
                return NewObj<TextBox>(pBlock, resBlockSet);
            }
            case 'wnd1': {
                const res::Window* pBlock = static_cast<const res::Window*>(dataPtr);
                return NewObj<Window>(pBlock, resBlockSet);
            }
            case 'bnd1': {
                const res::Bounding* pResBounding = static_cast<const res::Bounding*>(dataPtr);
                return NewObj<Bounding>(pResBounding, resBlockSet);
            }
            default:
                return NULL;
            }
        }
    }  // namespace lyt
}  // namespace nw4hbm
