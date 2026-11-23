/* nw4hbm::lyt::Pane (lyt_pane.cpp of the HOME Button Menu library), 0x8032A2D0-0x8032B2C0, with its .rodata
 * literals, .data (vtable) and Pane::typeInfo (.bss); the run-time type information of Pane is emitted by
 * lyt_bounding.cpp (the first -RTTI file using it).
 * Source: the nw4r::lyt::Pane of doldecomp/ogws (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm
 * headers; this nw4hbm version draws the pane box in debug draw mode. */
#define SAKENS_FN 1
/* this game's symbols name these SDK functions fn_XXXXXXXX */
#include "homebuttonLib/nw4hbm/lyt/pane.h"
#include "homebuttonLib/nw4hbm/lyt/layout.h"
#include "homebuttonLib/nw4hbm/lyt/common.h"

#include <string>



namespace {
    using namespace nw4hbm;

    void ReverseYAxis(math::MTX34* pMtx) {
        pMtx->m[0][1] = -pMtx->m[0][1];
        pMtx->m[1][1] = -pMtx->m[1][1];
        pMtx->m[2][1] = -pMtx->m[2][1];
    }
}  // namespace

namespace nw4hbm {
    namespace lyt {
        NW4HBM_UT_GET_RUNTIME_TYPEINFO(Pane);

        void Pane::Init() {
            mpParent = NULL;
            mpMaterial = NULL;
            mbUserAllocated = false;
        }

        void Pane::SetName(const char* name) {
            strncpy(mName, name, sizeof(mName));
        }

        void Pane::SetUserData(const char* userData) {
            strncpy(mUserData, userData, sizeof(mUserData));
        }

        Pane::Pane(const res::Pane* pBlock) {
            Init();

            mBasePosition = pBlock->basePosition;
            SetName(pBlock->name);
            SetUserData(pBlock->userData);

            mTranslate = pBlock->translate;
            mRotate = pBlock->rotate;
            mScale = pBlock->scale;
            mSize = pBlock->size;

            mAlpha = pBlock->alpha;
            mGlbAlpha = mAlpha;
            mFlag = pBlock->flag;
        }

        Pane::~Pane() {
            for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter();) {
                PaneList::Iterator currIt = it++;
                mChildList.Erase(currIt);
                if (!currIt->IsUserAllocated()) {
                    currIt->~Pane();
                    Layout::FreeMemory(&*currIt);
                }
            }

            UnbindAnimationSelf(NULL);

            if (mpMaterial && !mpMaterial->IsUserAllocated()) {
                mpMaterial->~Material();
                Layout::FreeMemory(mpMaterial);
            }
        }

        void Pane::AppendChild(Pane* pChild) {
            mChildList.PushBack(pChild);
            pChild->mpParent = this;
        }

        const ut::Rect Pane::GetPaneRect(const DrawInfo& drawInfo) const {
            ut::Rect ret;
            math::VEC2 basePt = GetVtxPos();

            ret.left = basePt.x;
            ret.top = basePt.y;
            ret.right = ret.left + mSize.width;
            ret.bottom = ret.top + mSize.height;

            if (drawInfo.IsYAxisUp()) {
                ret.top = -ret.top;
                ret.bottom = -ret.bottom;
            }

            return ret;
        }

        ut::Color Pane::GetVtxColor(u32 idx) const {
            return ut::Color::WHITE;
        }

        void Pane::SetVtxColor(u32 idx, ut::Color value) {}

        u8 Pane::GetColorElement(u32 idx) const {
            switch (idx) {
            case ANIMTARGET_PANE_COLOR_ALPHA:
                return mAlpha;
            default:
                return GetVtxColorElement(idx);
            }
        }

        void Pane::SetColorElement(u32 idx, u8 value) {
            switch (idx) {
            case ANIMTARGET_PANE_COLOR_ALPHA:
                mAlpha = value;
                break;
            default:
                SetVtxColorElement(idx, value);
                break;
            }
        }

        u8 Pane::GetVtxColorElement(u32 idx) const {
            return 0xFF;
        }

        void Pane::SetVtxColorElement(u32 idx, u8 value) {}

        Pane* Pane::FindPaneByName(const char* findName, bool bRecursive) {
            if (detail::EqualsPaneName(mName, findName)) {
                return this;
            }

            if (bRecursive) {
                for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                    Pane* pPane = it->FindPaneByName(findName, true);
                    if (pPane) {
                        return pPane;
                    }
                }
            }

            return NULL;
        }

        Material* Pane::FindMaterialByName(const char* findName, bool bRecursive) {
            if (mpMaterial && detail::EqualsMaterialName(mpMaterial->GetName(), findName)) {
                return mpMaterial;
            }

            if (bRecursive) {
                for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                    Material* pMaterial = it->FindMaterialByName(findName, true);
                    if (pMaterial) {
                        return pMaterial;
                    }
                }
            }

            return NULL;
        }

        void Pane::CalculateMtxChild(const DrawInfo& drawInfo) {
            for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                it->CalculateMtx(drawInfo);
            }
        }

        void Pane::CalculateMtx(const DrawInfo& drawInfo) {
            if (!IsVisible() && !drawInfo.IsInvisiblePaneCalculateMtx()) {
                return;
            }

            math::MTX34 mtx1, mtx2;
            math::MTX34 rotateMtx;

            {
                math::VEC2 scale = mScale;
                if (drawInfo.IsLocationAdjust() && IsLocationAdjust()) {
                    scale.x *= drawInfo.GetLocationAdjustScale().x;
                    scale.y *= drawInfo.GetLocationAdjustScale().y;
                }
                PSMTXScale(mtx2, scale.x, scale.y, 1.0f);
            }

            PSMTXRotRad(rotateMtx, 'x', DEG_TO_RAD(mRotate.x));
            PSMTXConcat(rotateMtx, mtx2, mtx1);

            PSMTXRotRad(rotateMtx, 'y', DEG_TO_RAD(mRotate.y));
            PSMTXConcat(rotateMtx, mtx1, mtx2);

            PSMTXRotRad(rotateMtx, 'z', DEG_TO_RAD(mRotate.z));
            PSMTXConcat(rotateMtx, mtx2, mtx1);

            PSMTXTransApply(mtx1, mMtx, mTranslate.x, mTranslate.y, mTranslate.z);

            if (mpParent) {
                math::MTX34Mult(&mGlbMtx, &mpParent->mGlbMtx, &mMtx);
            } else if (drawInfo.IsMultipleViewMtxOnDraw()) {
                mGlbMtx = mMtx;
            } else {
                math::MTX34Mult(&mGlbMtx, &drawInfo.GetViewMtx(), &mMtx);
            }

            if (drawInfo.IsInfluencedAlpha() && mpParent) {
                mGlbAlpha = mAlpha * drawInfo.GetGlobalAlpha();
            } else {
                mGlbAlpha = mAlpha;
            }

            f32 crGlobalAlpha = drawInfo.GetGlobalAlpha();
            bool bCrInfluenced = drawInfo.IsInfluencedAlpha();
            bool bModDrawInfo = IsInfluencedAlpha() && mAlpha != 255;

            if (bModDrawInfo) {
                DrawInfo& mtDrawInfo = const_cast<DrawInfo&>(drawInfo);
                mtDrawInfo.SetGlobalAlpha(crGlobalAlpha * mAlpha * (1.0f / 255.0f));
                mtDrawInfo.SetInfluencedAlpha(true);
            }

            CalculateMtxChild(drawInfo);

            if (bModDrawInfo) {
                DrawInfo& mtDrawInfo = const_cast<DrawInfo&>(drawInfo);
                mtDrawInfo.SetGlobalAlpha(crGlobalAlpha);
                mtDrawInfo.SetInfluencedAlpha(bCrInfluenced);
            }
        }

        void Pane::Draw(const DrawInfo& drawInfo) {
            if (!IsVisible()) {
                return;
            }

            DrawSelf(drawInfo);
            for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                it->Draw(drawInfo);
            }
        }

        void Pane::DrawSelf(const DrawInfo& drawInfo) {
            if (mpParent && drawInfo.IsDebugDrawMode()) {
                LoadMtx(drawInfo);
                detail::DrawLine(GetVtxPos(), mSize, ut::Color(0x00FF00FF));
            }
        }

        void Pane::Animate(u32 option) {
            AnimateSelf(option);

            if (IsVisible() || !(option & ANIMOPTION_SKIP_INVISIBLE)) {
                for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                    it->Animate(option);
                }
            }
        }

        void Pane::AnimateSelf(u32 option) {
            for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter(); it++) {
                if (it->IsEnable()) {
                    AnimTransform* animTrans = it->GetAnimTransform();
                    animTrans->Animate(it->GetIndex(), this);
                }
            }

            if (IsVisible() || !(option & ANIMOPTION_SKIP_INVISIBLE)) {
                if (mpMaterial) {
                    mpMaterial->Animate();
                }
            }
        }

        void Pane::BindAnimation(AnimTransform* animTrans, bool bRecursive) {
            animTrans->Bind(this, bRecursive);
        }

        void Pane::UnbindAnimation(AnimTransform* animTrans, bool bRecursive) {
            UnbindAnimationSelf(animTrans);

            if (bRecursive) {
                for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                    it->UnbindAnimation(animTrans, bRecursive);
                }
            }
        }

        void Pane::UnbindAllAnimation(bool bRecursive) {
            UnbindAnimation(NULL, bRecursive);
        }

        void Pane::UnbindAnimationSelf(AnimTransform* animTrans) {
            if (mpMaterial) {
                mpMaterial->UnbindAnimation(animTrans);
            }

            for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter();) {
                AnimationLinkList::Iterator currIt = it++;
                if (animTrans == NULL || currIt->GetAnimTransform() == animTrans) {
                    mAnimList.Erase(currIt);
                    currIt->Reset();
                }
            }
        }

        void Pane::AddAnimationLink(AnimationLink* animationLink) {
            mAnimList.PushBack(animationLink);
        }

        AnimationLink* Pane::FindAnimationLink(AnimTransform* animTrans) {
            AnimationLink* ret = detail::FindAnimationLink(&mAnimList, animTrans);
            if (ret) {
                return ret;
            }

            if (mpMaterial) {
                ret = mpMaterial->FindAnimationLink(animTrans);
                if (ret) {
                    return ret;
                }
            }

            return NULL;
        }

        void Pane::SetAnimationEnable(AnimTransform* animTrans, bool bEnable, bool bRecursive) {
            AnimationLink* animLink = detail::FindAnimationLink(&mAnimList, animTrans);
            if (animLink) {
                animLink->SetEnable(bEnable);
            }

            if (mpMaterial) {
                mpMaterial->SetAnimationEnable(animTrans, bEnable);
            }

            if (bRecursive) {
                for (PaneList::Iterator it = mChildList.GetBeginIter(); it != mChildList.GetEndIter(); it++) {
                    it->SetAnimationEnable(animTrans, bEnable, bRecursive);
                }
            }
        }

        void Pane::LoadMtx(const DrawInfo& drawInfo) {
            math::MTX34 mtx;
            MtxPtr mtxPtr = NULL;

            if (drawInfo.IsMultipleViewMtxOnDraw()) {
                math::MTX34Mult(&mtx, &drawInfo.GetViewMtx(), &mGlbMtx);
                if (drawInfo.IsYAxisUp()) {
                    ReverseYAxis(&mtx);
                }
                mtxPtr = mtx;
            } else if (drawInfo.IsYAxisUp()) {
                math::MTX34Copy(&mtx, &mGlbMtx);
                mtxPtr = mtx;
                ReverseYAxis(&mtx);
            } else {
                mtxPtr = mGlbMtx;
            }

            GXLoadPosMtxImm(mtxPtr, GX_PNMTX0);
            GXSetCurrentMtx(GX_PNMTX0);
        }

        math::VEC2 Pane::GetVtxPos() const {
            math::VEC2 basePt(0.0f, 0.0f);

            switch (mBasePosition % HORIZONTALPOSITION_MAX) {
            case HORIZONTALPOSITION_LEFT:
            default:
                basePt.x = 0.0f;
                break;
            case HORIZONTALPOSITION_CENTER:
                basePt.x = -mSize.width / 2;
                break;
            case HORIZONTALPOSITION_RIGHT:
                basePt.x = -mSize.width;
                break;
            }

            switch (mBasePosition / HORIZONTALPOSITION_MAX) {
            case VERTICALPOSITION_TOP:
            default:
                basePt.y = 0.0f;
                break;
            case VERTICALPOSITION_CENTER:
                basePt.y = -mSize.height / 2;
                break;
            case VERTICALPOSITION_BOTTOM:
                basePt.y = -mSize.height;
                break;
            }

            return basePt;
        }

        Material* Pane::GetMaterial() const {
            return mpMaterial;
        }

        /* SAKENS: the original file has one more function here that the game's linker stripped (unknown); its
           literal 1/255 ends the file's .rodata pool (0x803D8494). */
        f32 StrippedGlobalAlphaRatio(f32 alpha) {
            static const f32 inv255 = 1.0f / 255.0f;
            return inv255 * alpha;
        }
    }  // namespace lyt
}  // namespace nw4hbm
