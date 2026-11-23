/* nw4hbm::lyt::Picture (lyt_picture.cpp of the HOME Button Menu library), 0x8032B2C0-0x8032B814, with its .rodata
 * literal, .data (vtable, run-time type information) and Picture::typeInfo (.bss).
 * Source: the nw4r::lyt::Picture of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp nw4hbm headers. */
#define SAKENS_FN 1
#include "homebuttonLib/nw4hbm/lyt/picture.h"
#include "homebuttonLib/nw4hbm/lyt/layout.h"
#include "homebuttonLib/nw4hbm/lyt/material.h"

#include <new>

namespace nw4hbm {
    namespace lyt {
        NW4HBM_UT_GET_DERIVED_RUNTIME_TYPEINFO(Picture, Pane);

        Picture::Picture(const res::Picture* pResPic, const ResBlockSet& resBlockSet) : Pane(pResPic) {
            u8 texCoordNum = 8;
            if (pResPic->texCoordNum <= 8) {
                texCoordNum = pResPic->texCoordNum;
            }

            Init(texCoordNum);

            for (int i = 0; i < VERTEXCOLOR_MAX; i++) {
                mVtxColors[i] = pResPic->vtxCols[i];
            }

            if (texCoordNum && !mTexCoordAry.IsEmpty()) {
                mTexCoordAry.Copy(&pResPic[1], texCoordNum);
            }

            void* pMem = Layout::AllocMemory(sizeof(Material));
            if (pMem) {
                const u32* matOffsTbl = detail::ConvertOffsToPtr<u32>(resBlockSet.pMaterialList,
                                                                      sizeof(res::MaterialList));
                const res::Material* pResMaterial = detail::ConvertOffsToPtr<res::Material>(
                    resBlockSet.pMaterialList, matOffsTbl[pResPic->materialIdx]);
                mpMaterial = new (pMem) Material(pResMaterial, resBlockSet);
            }
        }

        void Picture::Init(u8 texNum) {
            if (texNum) {
                ReserveTexCoord(texNum);
            }
        }

        void Picture::ReserveTexCoord(u8 num) {
            mTexCoordAry.Reserve(num);
        }

        Picture::~Picture() {
            if (mpMaterial && !mpMaterial->IsUserAllocated()) {
                mpMaterial->~Material();
                Layout::FreeMemory(mpMaterial);
                mpMaterial = NULL;
            }
            mTexCoordAry.Free();
        }

        void Picture::Append(TPLPalette* pTplRes) {
            GXTexObj texObj;
            detail::InitGXTexObjFromTPL(&texObj, pTplRes, 0);
            Append(texObj);
        }

        void Picture::Append(const GXTexObj& texObj) {
            if (mpMaterial->GetTextureNum() >= mpMaterial->GetTextureCap() ||
                mpMaterial->GetTextureNum() >= mpMaterial->GetTexCoordGenCap()) {
                return;
            }

            u8 texIdx = mpMaterial->GetTextureNum();
            mpMaterial->SetTextureNum(texIdx + 1);
            mpMaterial->SetTexture(texIdx, texObj);
            mpMaterial->SetTexCoordGenNum(mpMaterial->GetTextureNum());
            mpMaterial->SetTexCoordGen(texIdx, TexCoordGen());
            mTexCoordAry.SetSize(mpMaterial->GetTextureNum());

            if (mSize == Size(0.0f, 0.0f) && mpMaterial->GetTextureNum() == 1) {
                mSize = detail::GetTextureSize(mpMaterial, 0);
            }
        }

        ut::Color Picture::GetVtxColor(u32 idx) const {
            return mVtxColors[idx];
        }

        void Picture::SetVtxColor(u32 idx, ut::Color value) {
            mVtxColors[idx] = value;
        }

        u8 Picture::GetVtxColorElement(u32 idx) const {
            return detail::GetVtxColorElement(mVtxColors, idx);
        }

        void Picture::SetVtxColorElement(u32 idx, u8 value) {
            detail::SetVtxColorElement(mVtxColors, idx, value);
        }

        void Picture::DrawSelf(const DrawInfo& drawInfo) {
            if (!mpMaterial) {
                return;
            }

            LoadMtx(drawInfo);
            bool bUseVtxCol = mpMaterial->SetupGX(detail::IsModulateVertexColor(mVtxColors, mGlbAlpha), mGlbAlpha);
            detail::SetVertexFormat(bUseVtxCol, mTexCoordAry.GetSize());
            detail::DrawQuad(GetVtxPos(), mSize, mTexCoordAry.GetSize(), mTexCoordAry.GetArray(),
                             bUseVtxCol ? mVtxColors : NULL, mGlbAlpha);
        }
    }  // namespace lyt
}  // namespace nw4hbm
