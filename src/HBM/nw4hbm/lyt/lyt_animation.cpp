/* nw4hbm::lyt::AnimTransform / AnimTransformBasic (lyt_animation.cpp of the HOME Button Menu library),
 * 0x80324050-0x80324C00. Original source: zeldaret/tp (CC0),
 * libs/revolution/src/homebuttonLib/nw4hbm/lyt/lyt_animation.cpp, with its flags and headers (cflags_tp_hbm).
 * As in lyt_material.cpp, the member functions the game keeps are written as extern "C" functions under their
 * mangled names, taking the object first; the vtable and run-time type information are written out in their .data
 * order. */
#define SAKENS_FN 1

#include "homebuttonLib/nw4hbm/lyt/common.h"
#include "homebuttonLib/nw4hbm/lyt/layout.h"

#include <new>

/* SAKENS: the game's symbols name these functions of other units fn_XXXXXXXX: inline forwarders to those names */
extern "C" {
void fn_8000D810(void *p); /* operator delete */
bool EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char *name1, const char *name2); /* lyt::detail::EqualsMaterialName */
void SetTextureNoWrap__Q36nw4hbm3lyt8MaterialFUcP10TPLPalette(nw4hbm::lyt::Material *self, u8 texMapIdx, TPLPalette *pTplRes); /* Material::SetTextureNoWrap */
void SetColorElement__Q36nw4hbm3lyt8MaterialFUls(nw4hbm::lyt::Material *self, u32 colorType, s16 value); /* Material::SetColorElement */
void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(nw4hbm::lyt::Material *self, nw4hbm::lyt::AnimationLink *animationLink); /* Material::AddAnimationLink */
void AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(nw4hbm::lyt::Pane *self, nw4hbm::lyt::AnimationLink *animationLink); /* Pane::AddAnimationLink */
extern void *__vt__Q36nw4hbm3lyt18AnimTransformBasic[]; /* AnimTransformBasic's vtable */
}
namespace nw4hbm { namespace lyt {
namespace detail {
inline bool EqualsMaterialName(const char *name1, const char *name2) { return EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(name1, name2); }
}
inline void Material::SetTextureNoWrap(u8 texMapIdx, TPLPalette *pTplRes) { SetTextureNoWrap__Q36nw4hbm3lyt8MaterialFUcP10TPLPalette(this, texMapIdx, pTplRes); }
inline void Material::SetColorElement(u32 colorType, s16 value) { SetColorElement__Q36nw4hbm3lyt8MaterialFUls(this, colorType, value); }
inline void Material::AddAnimationLink(AnimationLink *animationLink) { AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(this, animationLink); }
inline void Pane::AddAnimationLink(AnimationLink *animationLink) { AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(this, animationLink); }
} }

namespace {
    // pretend this is nw4hbm::lyt
    using namespace nw4hbm;
    using namespace nw4hbm::lyt;

    inline bool RIsSame(const f32 a, const f32 b, const f32 tolerance) {
        f32 c = a - b;

        return -tolerance < c && c < tolerance;
    }

    u16 GetStepCurveValue(f32 frame, const res::StepKey* keyArray, u32 keySize);
    f32 GetHermiteCurveValue(f32 frame, const res::HermiteKey* keyArray, u32 keySize);

    void AnimatePainSRT(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                        const u32* animTargetOffsets, f32 frame);
    void AnimateVisibility(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                           const u32* animTargetOffsets, f32 frame);
    void AnimateVertexColor(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                            const u32* animTargetOffsets, f32 frame);
    void AnimateMaterialColor(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                              const u32* animTargetOffsets, f32 frame);
    void AnimateTextureSRT(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                           const u32* animTargetOffsets, f32 frame);
    void AnimateTexturePattern(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                               const u32* animTargetOffsets, f32 frame, void** tpls);
    void AnimateIndTexSRT(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                          const u32* animTargetOffsets, f32 frame);
}  // namespace

namespace {

    u16 GetStepCurveValue(f32 frame, const res::StepKey* keyArray, u32 keySize) {
        if (keySize == 1 || frame <= keyArray[0].frame) {
            return keyArray[0].value;
        }

        if (frame >= keyArray[keySize - 1].frame) {
            return keyArray[keySize - 1].value;
        }

        int ikeyL = 0;
        int ikeyR = keySize - 1;

        while (ikeyL != ikeyR - 1 && ikeyL != ikeyR) {
            int ikeyCenter = (ikeyL + ikeyR) / 2;
            const res::StepKey& centerKey = keyArray[ikeyCenter];

            if (frame < centerKey.frame) {
                ikeyR = ikeyCenter;
            } else {
                ikeyL = ikeyCenter;
            }
        }

        if (RIsSame(frame, keyArray[ikeyR].frame, 0.001f)) {
            return keyArray[ikeyR].value;
        } else {
            return keyArray[ikeyL].value;
        }
    }

    f32 GetHermiteCurveValue(f32 frame, const res::HermiteKey* keyArray, u32 keySize) {
        if (keySize == 1 || frame <= keyArray[0].frame) {
            return keyArray[0].value;
        }

        if (frame >= keyArray[keySize - 1].frame) {
            return keyArray[keySize - 1].value;
        }

        int ikeyL = 0;
        int ikeyR = keySize - 1;

        while (ikeyL != ikeyR - 1 && ikeyL != ikeyR) {
            int ikeyCenter = (ikeyL + ikeyR) / 2;

            if (frame <= keyArray[ikeyCenter].frame) {
                ikeyR = ikeyCenter;
            } else {
                ikeyL = ikeyCenter;
            }
        }

        const res::HermiteKey& key0 = keyArray[ikeyL];
        const res::HermiteKey& key1 = keyArray[ikeyR];

        if (RIsSame(frame, key1.frame, 0.001f)) {
            if (ikeyR < keySize - 1 && keyArray[ikeyR + 1].frame == key1.frame) {
                return keyArray[ikeyR + 1].value;
            } else {
                return key1.value;
            }
        }

        f32 t1 = frame - key0.frame;
        f32 t2 = 1.0f / (key1.frame - key0.frame);
        f32 v0 = key0.value;
        f32 v1 = key1.value;
        f32 s0 = key0.slope;
        f32 s1 = key1.slope;

        f32 t1t1t2 = t1 * t1 * t2;
        f32 t1t1t2t2 = t1t1t2 * t2;
        f32 t1t1t1t2t2 = t1 * t1t1t2t2;
        f32 t1t1t1t2t2t2 = t1t1t1t2t2 * t2;

        // Does anyone know what this means? Because I don't

        // clang-format off
    return v0 * (( 2.0f * t1t1t1t2t2t2) - (3.0f * t1t1t2t2) + 1.0f)
         + v1 * ((-2.0f * t1t1t1t2t2t2) + (3.0f * t1t1t2t2)       )
         + s0 * ((        t1t1t1t2t2  ) - (2.0f * t1t1t2  ) + t1  )
         + s1 * ((        t1t1t1t2t2  ) - (       t1t1t2  )       );
        // clang-format on
    }

    void AnimatePainSRT(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                        const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(197, pAnimTarget->target < ANIMTARGET_PANE_MAX);
            NW4HBM_ASSERT(198, pAnimTarget->curveType == ANIMCURVE_HERMITE);

            const res::HermiteKey* keys =
                detail::ConvertOffsToPtr<res::HermiteKey>(pAnimTarget, pAnimTarget->keysOffset);

            pPane->SetSRTElement(pAnimTarget->target,
                                 GetHermiteCurveValue(frame, keys, pAnimTarget->keyNum));
        }
    }

    void AnimateVisibility(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                           const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(217, pAnimTarget->target < ANIMTARGET_PANE_MAX);
            NW4HBM_ASSERT(218, pAnimTarget->curveType == ANIMCURVE_STEP);

            const res::StepKey* keys =
                detail::ConvertOffsToPtr<res::StepKey>(pAnimTarget, pAnimTarget->keysOffset);

            pPane->SetVisible(GetStepCurveValue(frame, keys, pAnimTarget->keyNum) != 0);
        }
    }

    void AnimateVertexColor(Pane* pPane, const res::AnimationInfo* pAnimInfo,
                            const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(237, pAnimTarget->target < ANIMTARGET_PANE_COLOR_MAX);
            NW4HBM_ASSERT(238, pAnimTarget->curveType == ANIMCURVE_HERMITE);

            const res::HermiteKey* keys =
                detail::ConvertOffsToPtr<res::HermiteKey>(pAnimTarget, pAnimTarget->keysOffset);

            f32 value = GetHermiteCurveValue(frame, keys, pAnimTarget->keyNum);
            value += 0.5f;

            u8 u8Val;
            OSf32tou8(&value, &u8Val);

            // What
            pPane->SetColorElement(pAnimTarget->target, *static_cast<u8*>(&u8Val));
        }
    }

    inline void AnimateMaterialColor(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                                     const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(262, pAnimTarget->target < ANIMTARGET_MATCOLOR_MAX);
            NW4HBM_ASSERT(263, pAnimTarget->curveType == ANIMCURVE_HERMITE);

            const res::HermiteKey* keys =
                detail::ConvertOffsToPtr<res::HermiteKey>(pAnimTarget, pAnimTarget->keysOffset);

            f32 value = GetHermiteCurveValue(frame, keys, pAnimTarget->keyNum);
            value += 0.5f;

            s16 s16Val;
            OSf32tos16(&value, &s16Val);
            s16Val = ut::Min<s16>(ut::Max<s16>(s16Val, -1024), 1023);

            pMaterial->SetColorElement(pAnimTarget->target, s16Val);
        }
    }

    void AnimateTextureSRT(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                           const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(287, pAnimTarget->id < TexMtxMax);

            if (pAnimTarget->id < pMaterial->GetTexSRTCap()) {
                NW4HBM_ASSERT(290, pAnimTarget->target < ANIMTARGET_TEXSRT_MAX);
                NW4HBM_ASSERT(291, pAnimTarget->curveType == ANIMCURVE_HERMITE);

                const res::HermiteKey* keys =
                    detail::ConvertOffsToPtr<res::HermiteKey>(pAnimTarget, pAnimTarget->keysOffset);
                pMaterial->SetTexSRTElement(pAnimTarget->id, pAnimTarget->target,
                                            GetHermiteCurveValue(frame, keys, pAnimTarget->keyNum));
            }
        }
    }

    void AnimateTexturePattern(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                               const u32* animTargetOffsets, f32 frame, void** tpls) {
        for (int j = 0; j < pAnimInfo->num; j++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[j]);

            NW4HBM_ASSERT(311, pAnimTarget->id < GX_MAX_TEXMAP);

            if (pAnimTarget->id < pMaterial->GetTextureNum()) {
                NW4HBM_ASSERT(314, pAnimTarget->curveType == ANIMCURVE_STEP);

                if (!pAnimTarget->target) {
                    const res::StepKey* keys = detail::ConvertOffsToPtr<res::StepKey>(
                        pAnimTarget, pAnimTarget->keysOffset);
                    u16 fileIdx = GetStepCurveValue(frame, keys, pAnimTarget->keyNum);
                    pMaterial->SetTextureNoWrap(pAnimTarget->id,
                                                static_cast<TPLPalette*>(tpls[fileIdx]));
                }
            }
        }
    }

    void AnimateIndTexSRT(Material* pMaterial, const res::AnimationInfo* pAnimInfo,
                          const u32* animTargetOffsets, f32 frame) {
        for (int i = 0; i < pAnimInfo->num; i++) {
            const res::AnimationTarget* pAnimTarget =
                detail::ConvertOffsToPtr<res::AnimationTarget>(pAnimInfo, animTargetOffsets[i]);

            NW4HBM_ASSERT(337, pAnimTarget->id < IndTexMtxMax);

            if (pAnimTarget->id < pMaterial->GetIndTexSRTCap()) {
                NW4HBM_ASSERT(340, pAnimTarget->target < ANIMTARGET_TEXSRT_MAX);
                NW4HBM_ASSERT(341, pAnimTarget->curveType == ANIMCURVE_HERMITE);

                const res::HermiteKey* keys =
                    detail::ConvertOffsToPtr<res::HermiteKey>(pAnimTarget, pAnimTarget->keysOffset);
                pMaterial->SetIndTexSRTElement(
                    pAnimTarget->id, pAnimTarget->target,
                    GetHermiteCurveValue(frame, keys, pAnimTarget->keyNum));
            }
        }
    }

}  // unnamed namespace

namespace nw4hbm {
    namespace lyt {

        /* AnimTransform::AnimTransform() and ~AnimTransform() are not in the game (inlined into AnimTransformBasic's,
           whose code below does their work); defining ~AnimTransform here would also emit AnimTransform's vtable. */

        extern "C" u16 GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(const AnimTransform* self) { /* AnimTransform::GetFrameSize */
            return self->mpRes->frameSize;
        }

        extern "C" AnimTransformBasic* __ct__Q36nw4hbm3lyt18AnimTransformBasicFv(AnimTransformBasic* self) { /* AnimTransformBasic::AnimTransformBasic */
            /* AnimTransform(): mLink(), mpRes(NULL), mFrame(0.0f) */
            reinterpret_cast<void**>(&self->mLink)[0] = NULL; /* ut::LinkListNode(): mNext, mPrev */
            reinterpret_cast<void**>(&self->mLink)[1] = NULL;
            self->mpRes = NULL;
            self->mFrame = 0.0f;
            *reinterpret_cast<void**>(self) = __vt__Q36nw4hbm3lyt18AnimTransformBasic;
            self->mpFileResAry = NULL;
            self->mAnimLinkAry = NULL;
            self->mAnimLinkNum = 0;
            return self;
        }

        extern "C" AnimTransformBasic* __dt__Q36nw4hbm3lyt18AnimTransformBasicFv(AnimTransformBasic* self, short del) { /* ~AnimTransformBasic */
            if (self != NULL) {
                *reinterpret_cast<void**>(self) = __vt__Q36nw4hbm3lyt18AnimTransformBasic;
                if (self->mAnimLinkAry) {
                    Layout::FreeMemory(self->mAnimLinkAry);
                }

                if (self->mpFileResAry) {
                    Layout::FreeMemory(self->mpFileResAry);
                }
                if (del > 0) {
                    fn_8000D810(self);
                }
            }
            return self;
        }

        extern "C" void SetResource__Q36nw4hbm3lyt18AnimTransformBasicFPCQ46nw4hbm3lyt3res14AnimationBlockPQ36nw4hbm3lyt16ResourceAccessor(AnimTransformBasic* self, const res::AnimationBlock* pRes, ResourceAccessor* pResAccessor) {
            NW4HBM_ASSERT(422, self->mpFileResAry == 0);
            NW4HBM_ASSERT(423, self->mAnimLinkAry == 0);

            self->mpRes = pRes;
            self->mpFileResAry = NULL;

            if (pRes->fileNum) {
                self->mpFileResAry =
                    static_cast<void**>(Layout::AllocMemory(sizeof(*self->mpFileResAry) * pRes->fileNum));

                if (self->mpFileResAry) {
                    const u32* fileNameOffsets =
                        detail::ConvertOffsToPtr<u32>(self->mpRes, sizeof(*self->mpRes));

                    for (int i = 0; i < self->mpRes->fileNum; i++) {
                        self->mpFileResAry[i] = pResAccessor->GetResource(
                            'timg', detail::GetStrTableStr(fileNameOffsets, i), 0);
                    }
                }
            }

            self->mAnimLinkAry = static_cast<AnimationLink*>(
                Layout::AllocMemory(sizeof(*self->mAnimLinkAry) * pRes->animContNum));

            if (self->mAnimLinkAry) {
                self->mAnimLinkNum = pRes->animContNum;
                std::memset(self->mAnimLinkAry, 0, sizeof(*self->mAnimLinkAry) * pRes->animContNum);

                for (u16 i = 0; i < pRes->animContNum; i++) {
                    new (&self->mAnimLinkAry[i]) AnimationLink();
                }
            }
        }

        extern "C" void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt4Paneb(AnimTransformBasic* self, Pane* pPane, bool bRecursive) {
            const u32* animContOffsets =
                detail::ConvertOffsToPtr<u32>(self->mpRes, self->mpRes->animContOffsetsOffset);

            for (u16 i = 0; i < self->mpRes->animContNum; i++) {
                const res::AnimationContent* pAnimCont =
                    detail::ConvertOffsToPtr<res::AnimationContent>(self->mpRes, animContOffsets[i]);

                if (pAnimCont->type == res::AnimationContent::ACType_Pane) {
                    Pane* pFindPane = pPane->FindPaneByName(pAnimCont->name, bRecursive);

                    if (pFindPane) {
                        self->mAnimLinkAry[i].SetAnimTransform(self, i);
                        pFindPane->AddAnimationLink(&self->mAnimLinkAry[i]);
                    }
                } else {
                    Material* pFindMat = pPane->FindMaterialByName(pAnimCont->name, bRecursive);

                    if (pFindMat) {
                        self->mAnimLinkAry[i].SetAnimTransform(self, i);
                        pFindMat->AddAnimationLink(&self->mAnimLinkAry[i]);
                    }
                }
            }
        }

        extern "C" void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt8Material(AnimTransformBasic* self, Material* pMaterial) {
            const u32* animContOffsets =
                detail::ConvertOffsToPtr<u32>(self->mpRes, self->mpRes->animContOffsetsOffset);

            for (u16 i = 0; i < self->mpRes->animContNum; i++) {
                const res::AnimationContent* pAnimCont =
                    detail::ConvertOffsToPtr<res::AnimationContent>(self->mpRes, animContOffsets[i]);

                if (pAnimCont->type != res::AnimationContent::ACType_Material) {
                    continue;
                }

                if (detail::EqualsMaterialName(pMaterial->GetName(), pAnimCont->name)) {
                    self->mAnimLinkAry[i].SetAnimTransform(self, i);
                    pMaterial->AddAnimationLink(&self->mAnimLinkAry[i]);
                }
            }
        }

        extern "C" void Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt4Pane(AnimTransformBasic* self, u32 idx, Pane* pPane) {
            u32 animContOffsets =
                detail::ConvertOffsToPtr<u32>(self->mpRes, self->mpRes->animContOffsetsOffset)[idx];

            const res::AnimationContent* pAnimCont =
                detail::ConvertOffsToPtr<res::AnimationContent>(self->mpRes, animContOffsets);

            const u32* animInfoOffsets =
                detail::ConvertOffsToPtr<u32>(pAnimCont, sizeof(*pAnimCont));

            for (int i = 0; i < pAnimCont->num; i++) {
                const res::AnimationInfo* pAnimInfo =
                    detail::ConvertOffsToPtr<res::AnimationInfo>(pAnimCont, animInfoOffsets[i]);

                const u32* animTargetOffsets =
                    detail::ConvertOffsToPtr<u32>(pAnimInfo, sizeof(*pAnimInfo));

                switch (pAnimInfo->kind) {
                case res::AnimationInfo::ANIM_INFO_PANE_PAIN_SRT:
                    AnimatePainSRT(pPane, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;

                case res::AnimationInfo::ANIM_INFO_PANE_VISIBILITY:
                    AnimateVisibility(pPane, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;

                case res::AnimationInfo::ANIM_INFO_PANE_VERTEX_COLOR:
                    AnimateVertexColor(pPane, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;
                }
            }
        }

        extern "C" void Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt8Material(AnimTransformBasic* self, u32 idx, Material* pMaterial) {
            u32 animContOffsets =
                detail::ConvertOffsToPtr<u32>(self->mpRes, self->mpRes->animContOffsetsOffset)[idx];

            const res::AnimationContent* pAnimCont =
                detail::ConvertOffsToPtr<res::AnimationContent>(self->mpRes, animContOffsets);

            const u32* animInfoOffsets =
                detail::ConvertOffsToPtr<u32>(pAnimCont, sizeof(*pAnimCont));

            for (int i = 0; i < pAnimCont->num; i++) {
                const res::AnimationInfo* pAnimInfo =
                    detail::ConvertOffsToPtr<res::AnimationInfo>(pAnimCont, animInfoOffsets[i]);

                const u32* animTargetOffsets =
                    detail::ConvertOffsToPtr<u32>(pAnimInfo, sizeof(*pAnimInfo));

                switch (pAnimInfo->kind) {
                case res::AnimationInfo::ANIM_INFO_MATERIAL_COLOR:
                    AnimateMaterialColor(pMaterial, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;

                case res::AnimationInfo::ANIM_INFO_MATERIAL_TEXTURE_SRT:
                    AnimateTextureSRT(pMaterial, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;

                case res::AnimationInfo::ANIM_INFO_MATERIAL_TEXTURE_PATTERN:
                    if (self->mpFileResAry) {
                        AnimateTexturePattern(pMaterial, pAnimInfo, animTargetOffsets, self->mFrame,
                                              self->mpFileResAry);
                    }

                    break;

                case res::AnimationInfo::ANIM_INFO_MATERIAL_IND_TEX_SRT:
                    AnimateIndTexSRT(pMaterial, pAnimInfo, animTargetOffsets, self->mFrame);
                    break;
                }
            }
        }

        AnimationLink* detail::FindAnimationLink(AnimationLinkList* pAnimList, AnimTransform* pAnimTrans) {
            NW4HBM_ASSERT_CHECK_NULL(559, pAnimList);
            NW4HBM_ASSERT_CHECK_NULL(560, pAnimTrans);
            for (AnimationLinkList::Iterator it = pAnimList->GetBeginIter();
                 it != pAnimList->GetEndIter(); it++)
            {
                if (pAnimTrans == it->GetAnimTransform()) {
                    return &(*it);
                }
            }

            return NULL;
        }

    }  // namespace lyt
}  // namespace nw4hbm

/* AnimTransformBasic's vtable and run-time type information, in their .data order */
extern "C" {
extern const char lbl_80423C70[];
extern void* lbl_80423C90[];
extern void* __RTTI__Q36nw4hbm3lyt18AnimTransformBasic[];
extern const char lbl_80423CA8[];
extern void* __RTTI__Q36nw4hbm3lyt13AnimTransform[];
void* __vt__Q36nw4hbm3lyt18AnimTransformBasic[] = {
    __RTTI__Q36nw4hbm3lyt18AnimTransformBasic, 0,
    (void*)__dt__Q36nw4hbm3lyt18AnimTransformBasicFv, (void*)SetResource__Q36nw4hbm3lyt18AnimTransformBasicFPCQ46nw4hbm3lyt3res14AnimationBlockPQ36nw4hbm3lyt16ResourceAccessor, (void*)Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt4Paneb, (void*)Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt8Material, (void*)Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt4Pane, (void*)Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt8Material,
};
__declspec(section ".data") const char lbl_80423C70[] = "nw4hbm::lyt::AnimTransformBasic";
void* lbl_80423C90[] = {__RTTI__Q36nw4hbm3lyt13AnimTransform, 0, 0, 0};
void* __RTTI__Q36nw4hbm3lyt18AnimTransformBasic[] = {(void*)lbl_80423C70, lbl_80423C90};
__declspec(section ".data") const char lbl_80423CA8[] = "nw4hbm::lyt::AnimTransform";
void* __RTTI__Q36nw4hbm3lyt13AnimTransform[] = {(void*)lbl_80423CA8, 0};
}
