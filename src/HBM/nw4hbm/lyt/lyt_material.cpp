/* nw4hbm::lyt::Material (lyt_material.cpp of the HOME Button Menu library), 0x80327060-0x8032A2D0.
 * Original source: zeldaret/tp (CC0), libs/revolution/src/homebuttonLib/nw4hbm/lyt/lyt_material.cpp, compiled with
 * its own flags and headers (include/sdk/tp; cflags_tp_hbm: -ipa file, -fp_contract off).
 * Link names: the game's symbols name these functions fn_XXXXXXXX, so the functions the game keeps are defined here as
 * extern "C" functions taking the object as their first parameter (same ABI and code as the member functions); the
 * functions the game's linker strips stay members. The vtable is stored by the constructor/destructor by hand
 * (__vt__Q36nw4hbm3lyt8Material), and __construct_array/__destroy_arr are called by their game names. Calls to functions of other
 * units use their real (mangled) names, resolved by aliases in config/SAKENS/ldscript.tpl. */
#define SAKENS_FN 1
#include "homebuttonLib/nw4hbm/lyt/common.h"
#include "homebuttonLib/nw4hbm/lyt/layout.h"

#include "homebuttonLib/nw4hbm/math/triangular.h"


#include <string>

/* SAKENS: the game's symbols name these functions of other units fn_XXXXXXXX: inline forwarders to those names */
extern "C" {
f32 SinFIdx__Q26nw4hbm4mathFf(f32 fidx); /* math::SinFIdx */
f32 CosFIdx__Q26nw4hbm4mathFf(f32 fidx); /* math::CosFIdx */
void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(GXTexObj* to, TPLPalette* pal, u32 id); /* lyt::detail::InitGXTexObjFromTPL */
nw4hbm::ut::Color MultipleAlpha__Q36nw4hbm3lyt6detailFQ36nw4hbm2ut5ColorUc(const nw4hbm::ut::Color col, u8 alpha); /* lyt::detail::MultipleAlpha */
nw4hbm::ut::detail::LinkListImpl::Iterator Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(nw4hbm::ut::detail::LinkListImpl* list, nw4hbm::ut::detail::LinkListImpl::Iterator it);
nw4hbm::ut::detail::LinkListImpl::Iterator Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(nw4hbm::ut::detail::LinkListImpl* list, nw4hbm::ut::detail::LinkListImpl::Iterator it, nw4hbm::ut::LinkListNode* pNode);
}
namespace nw4hbm {
namespace math {
inline f32 SinFIdx(f32 fidx) { return SinFIdx__Q26nw4hbm4mathFf(fidx); }
inline f32 CosFIdx(f32 fidx) { return CosFIdx__Q26nw4hbm4mathFf(fidx); }
}
namespace ut { namespace detail {
inline LinkListImpl::Iterator LinkListImpl::Erase(Iterator it) { return Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(this, it); }
inline LinkListImpl::Iterator LinkListImpl::Insert(Iterator it, LinkListNode* pNode) { return Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(this, it, pNode); }
} }
namespace lyt { namespace detail {
inline void InitGXTexObjFromTPL(GXTexObj* to, TPLPalette* pal, u32 id) { InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(to, pal, id); }
} }
}

namespace nw4hbm { namespace ut { class Color; } namespace lyt { class Material; struct TexSRT; struct TexCoordGen; struct AnimationLink; class AnimTransform; } }
extern "C" {
void __construct_array(void *pBlock, void *ctor, void *dtor, u32 size, u32 n); /* __construct_array */
void __destroy_arr(void *pBlock, void *dtor, u32 size, u32 n);            /* __destroy_arr */
void fn_8000D810(void *p);                                              /* operator delete */
void __dt__Q36nw4hbm2ut5ColorFv(nw4hbm::ut::Color *p);                                 /* ut::Color::~Color */
void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *p, short del);                                   /* ut::detail::LinkListImpl::~LinkListImpl */
nw4hbm::ut::Color *__ct__Q36nw4hbm2ut5ColorFv(nw4hbm::ut::Color *p);
void *__vt__Q36nw4hbm3lyt8Material[];                                                   /* Material's vtable */
}
namespace nw4hbm { namespace lyt { /* declared where they are defined: calls to them can be inlined */
extern "C" void ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb(Material *self, u8 texMapNum, u8 texSRTNum, u8 texCoordGenNum, u8 tevStageNum,
                            bool allocTevSwap, u8 indStageNum, u8 indSRTNum, bool allocChanCtrl, bool allocMatCol,
                            bool allocAlpComp, bool allocBlendMode);
extern "C" void SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(Material *self, u8 num);
extern "C" void SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(Material *self, u8 num);
} }

static const GXColorS10 DefaultBlackColor = {0, 0, 0, 0};
#pragma force_active on
static const GXColorS10 DefaultWhiteColor = {255, 255, 255, 255}; /* SAKENS: in the game's .rodata (unused) */
#pragma force_active reset

static inline void SetDefaultWhiteColor(GXColorS10* p) {
    p->r = 255;
    p->g = 255;
    p->b = 255;
    p->a = 255;
}

static inline bool IsDefaultWhiteColor(GXColorS10* p) {
    return p->r == 255 && p->g == 255 && p->b == 255 && p->a == 255;
}

namespace {
    using namespace nw4hbm;
    using namespace nw4hbm::lyt;

    bool operator==(const GXColorS10& a, const GXColorS10& b) {
        return a.r == b.r && a.g == b.g && a.b == b.b && a.a == b.a;
    }

    bool operator!=(const GXColorS10& a, const GXColorS10& b) {
        return !(a == b);
    }

    inline u32 GetTexMtx(u32 texMtxIdx) {
        return texMtxIdx * 3 + GX_TEXMTX0;
    }

    inline u32 GetTexMtxIdx(u32 texMtx) {
        return (texMtx - GX_TEXMTX0) / 3;
    }

    void CalcTextureMtx(math::MTX34* pMtx, const TexSRT& texSRT) {
        math::VEC2 center(0.5f, 0.5f);

        f32 cosR = math::CosDeg(texSRT.rotate);
        f32 sinR = math::SinDeg(texSRT.rotate);

        f32 a0 = cosR * texSRT.scale.x, a1 = -sinR * texSRT.scale.y;
        pMtx->mtx[0][0] = a0;
        pMtx->mtx[0][1] = a1;
        pMtx->mtx[0][2] = 0.0f;
        pMtx->mtx[0][3] = texSRT.translate.x + center.x + a0 * -center.x + a1 * -center.y;

        a0 = sinR * texSRT.scale.x;
        a1 = cosR * texSRT.scale.y;
        pMtx->mtx[1][0] = a0;
        pMtx->mtx[1][1] = a1;
        pMtx->mtx[1][2] = 0.0f;
        pMtx->mtx[1][3] = texSRT.translate.y + center.y + a0 * -center.x + a1 * -center.y;

        pMtx->mtx[2][0] = 0.0f;
        pMtx->mtx[2][1] = 0.0f;
        pMtx->mtx[2][2] = 1.0f;
        pMtx->mtx[2][3] = 0.0f;
    }

    void CalcIndTexMtx(Mtx23 mtx, const TexSRT& texSRT) {
        f32 cosR = math::CosDeg(texSRT.rotate);
        f32 sinR = math::SinDeg(texSRT.rotate);

        mtx[0][0] = cosR * texSRT.scale.x;
        mtx[0][1] = -sinR * texSRT.scale.y;
        mtx[0][2] = texSRT.translate.x;

        mtx[1][0] = sinR * texSRT.scale.x;
        mtx[1][1] = cosR * texSRT.scale.y;
        mtx[1][2] = texSRT.translate.y;
    }

    void SetColorComponentValue(ut::Color* pCol, u32 compIdx, s16 value) {
        const u8 u8Val = ut::Min<s16>(ut::Max<s16>(value, 0), 0xFF);

        switch (compIdx) {
        case 0: {
            pCol->r = u8Val;
            break;
        }
        case 1: {
            pCol->g = u8Val;
            break;
        }
        case 2: {
            pCol->b = u8Val;
            break;
        }
        case 3: {
            pCol->a = u8Val;
            break;
        }
        }
    }

    void SetIndTexMtx(GXIndTexMtxID id, const Mtx23 mtx) {
        f32 m00, m01, m02;
        f32 m10, m11, m12;

        f32 a00, a01, a02;
        f32 a10, a11, a12;

        s8 scaleExp = 0;

        m00 = mtx[0][0];
        m01 = mtx[0][1];
        m02 = mtx[0][2];
        m10 = mtx[1][0];
        m11 = mtx[1][1];
        m12 = mtx[1][2];

        a00 = math::FAbs(m00);
        a01 = math::FAbs(m01);
        a02 = math::FAbs(m02);
        a10 = math::FAbs(m10);
        a11 = math::FAbs(m11);
        a12 = math::FAbs(m12);

        if (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f || a11 >= 1.0f || a12 >= 1.0f)
        {
            do {
                if (scaleExp >= 46) {
                    break;
                }

                scaleExp++;

                m00 /= 2.0f;
                m01 /= 2.0f;
                m02 /= 2.0f;
                m10 /= 2.0f;
                m11 /= 2.0f;
                m12 /= 2.0f;

                a00 /= 2.0f;
                a01 /= 2.0f;
                a02 /= 2.0f;
                a10 /= 2.0f;
                a11 /= 2.0f;
                a12 /= 2.0f;

            } while (a00 >= 1.0f || a01 >= 1.0f || a02 >= 1.0f || a10 >= 1.0f || a11 >= 1.0f ||
                     a12 >= 1.0f);
        } else if (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f && a11 < 0.5f && a12 < 0.5f)
        {
            do {
                scaleExp--;

                m00 *= 2.0f;
                m01 *= 2.0f;
                m02 *= 2.0f;
                m10 *= 2.0f;
                m11 *= 2.0f;
                m12 *= 2.0f;

                a00 *= 2.0f;
                a01 *= 2.0f;
                a02 *= 2.0f;
                a10 *= 2.0f;
                a11 *= 2.0f;
                a12 *= 2.0f;
            } while (a00 < 0.5f && a01 < 0.5f && a02 < 0.5f && a10 < 0.5f && a11 < 0.5f &&
                     a12 < 0.5f && scaleExp > -17);
        }

        Mtx23 outMtx = {{m00, m01, m02}, {m10, m11, m12}};

        GXSetIndTexMtx(id, outMtx, scaleExp);
    }

    void InitTexSRT(TexSRT* texSRTs, u32 num) {
        for (u32 i = 0; i < num; i++) {
            texSRTs[i].translate = math::VEC2(0.0f, 0.0f);
            texSRTs[i].rotate = 0.0f;
            texSRTs[i].scale = math::VEC2(1.0f, 1.0f);
        }
    }

    u32 CalcOffsetTexSRTAry(const detail::BitGXNums& bitGXNums) {
        return (sizeof(res::TexMap) * 8) * bitGXNums.texMap;
    }

    u32 CalcOffsetTexCoordGenAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetTexSRTAry(bitGXNums) + sizeof(TexSRT) * bitGXNums.texSRT;
    }

    u32 CalcOffsetChanCtrlAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetTexCoordGenAry(bitGXNums) + sizeof(TexCoordGen) * bitGXNums.texCoordGen;
    }

    u32 CalcOffsetMatColAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetChanCtrlAry(bitGXNums) + sizeof(ChanCtrl) * bitGXNums.chanCtrl;
    }

    u32 CalcOffsetTevSwapAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetMatColAry(bitGXNums) + sizeof(ut::Color) * bitGXNums.matCol;
    }

    u32 CalcOffsetGetAlphaCompare(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetTevSwapAry(bitGXNums) + (sizeof(TevSwapMode) + 3) * bitGXNums.tevSwap;
    }

    u32 CalcOffsetBlendMode(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetGetAlphaCompare(bitGXNums) + sizeof(AlphaCompare) * bitGXNums.alpComp;
    }

    u32 CalcOffsetIndirectStageAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetBlendMode(bitGXNums) + sizeof(BlendMode) * bitGXNums.blendMode;
    }

    u32 CalcOffsetIndTexSRTAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetIndirectStageAry(bitGXNums) + sizeof(IndirectStage) * bitGXNums.indStage;
    }

    u32 CalcOffsetTevStageAry(const detail::BitGXNums& bitGXNums) {
        return CalcOffsetIndTexSRTAry(bitGXNums) + (sizeof(TevStage) + 4) * bitGXNums.indSRT;
    }

    void CopyGXTexObj(GXTexObj* pDst, const GXTexObj* pSrc) {
        *pDst = *pSrc;
        GXInitTexObjUserData(pDst, NULL);
    }
}  // namespace

namespace nw4hbm {
    namespace lyt {

        /* ut::Color::Color(), emitted here for __construct_array (the default Material() is not in the game) */
        extern "C" ut::Color* __ct__Q36nw4hbm2ut5ColorFv(ut::Color* p) {
            *p = ut::Color::WHITE;
            return p;
        }

extern "C" Material* __ct__Q36nw4hbm3lyt8MaterialFPCQ46nw4hbm3lyt3res8MaterialRCQ36nw4hbm3lyt11ResBlockSet(Material* self, const res::Material* pRes, const ResBlockSet& resBlockSet) {
            *reinterpret_cast<void**>(self) = __vt__Q36nw4hbm3lyt8Material;
            { /* mAnimList(): ut::detail::LinkListImpl::Initialize_() */
                struct LinkListRaw { u32 size; void* next; void* prev; };
                LinkListRaw* list = reinterpret_cast<LinkListRaw*>(&self->mAnimList);
                list->size = 0;
                list->next = &list->next;
                list->prev = &list->next;
            }
            __construct_array(self->mTevKCols, (void*)__ct__Q36nw4hbm2ut5ColorFv, (void*)__dt__Q36nw4hbm2ut5ColorFv, sizeof(ut::Color), GX_MAX_KCOLOR);
            self->Init();
            self->SetName(pRes->name);

            for (int i = 0; i < (int)ARRAY_SIZE(self->mTevCols); i++) {
                self->mTevCols[i] = pRes->tevCols[i];
            }

            for (int i = 0; i < (int)ARRAY_SIZE(self->mTevKCols); i++) {
                self->mTevKCols[i] = pRes->tevKCols[i];
            }

            u32 resOffs = sizeof(res::Material);

            const res::TexMap* const pResTexMap =
                detail::ConvertOffsToPtr<res::TexMap>(pRes, resOffs);
            resOffs += pRes->resNum.GetTexMapNum() * sizeof(res::TexMap);

            const TexSRT* const resTexSRTs = detail::ConvertOffsToPtr<TexSRT>(pRes, resOffs);
            resOffs += pRes->resNum.GetTexSRTNum() * sizeof(TexSRT);

            const TexCoordGen* const resTexCoordGens =
                detail::ConvertOffsToPtr<TexCoordGen>(pRes, resOffs);
            resOffs += pRes->resNum.GetTexCoordGenNum() * sizeof(TexCoordGen);

            u8 texMapNum = ut::Min<u8>(pRes->resNum.GetTexMapNum(), GX_MAX_TEXMAP);
            u8 texSRTNum = ut::Min<u8>(pRes->resNum.GetTexSRTNum(), Material::MAX_TEX_SRT);
            u8 texCoordGenNum = ut::Min<u8>(pRes->resNum.GetTexCoordGenNum(), GX_MAX_TEXCOORD);

            bool allocChanCtrl = pRes->resNum.GetChanCtrlNum() != 0;
            bool allocMatCol = pRes->resNum.GetMatColNum() != 0;
            bool allocTevSwap = pRes->resNum.HasTevSwapTable();
            bool allocAlpComp = pRes->resNum.HasAlphaCompare();
            bool allocBlendMode = pRes->resNum.HasBlendMode();

            u8 indTexSRTNum = ut::Min<u8>(pRes->resNum.GetIndTexSRTNum(), Material::MAX_IND_SRT);
            u8 indStageNum = ut::Min<u8>(pRes->resNum.GetIndTexStageNum(), GX_MAX_INDTEXSTAGE);
            u8 tevStageNum = ut::Min<u8>(pRes->resNum.GetTevStageNum(), GX_MAX_TEVSTAGE);

            ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb(self, texMapNum, texSRTNum, texCoordGenNum, tevStageNum, allocTevSwap,
                         indStageNum, indTexSRTNum, allocChanCtrl, allocMatCol, allocAlpComp,
                         allocBlendMode);

            if (self->mpGXMem != NULL) {
                SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(self, texMapNum);
                if (texMapNum) {
                    NW4HBM_ASSERT_CHECK_NULL(469, resBlockSet.pTextureList);

                    const res::Texture* const textures = detail::ConvertOffsToPtr<res::Texture>(
                        resBlockSet.pTextureList, sizeof(*resBlockSet.pTextureList));

                    GXTexObj* const texMaps = self->GetTexMapAry();

                    for (u8 i = 0; i < self->mGXMemNum.texMap; i++) {
                        NW4HBM_ASSERT(475, pResTexMap[i].texIdx < resBlockSet.pTextureList->texNum);

                        const char* fileName = detail::ConvertOffsToPtr<char>(
                            textures, textures[pResTexMap[i].texIdx].nameStrOffset);

                        void* pTplRes = resBlockSet.pResAccessor->GetResource(RESOURCE_TYPE_TEXTURE,
                                                                              fileName, NULL);

                        self->SetTexture(i, static_cast<TPLPalette*>(pTplRes));
                        GXInitTexObjWrapMode(&texMaps[i],
                                             static_cast<GXTexWrapMode>(pResTexMap[i].wrapS),
                                             static_cast<GXTexWrapMode>(pResTexMap[i].wrapT));
                    }
                }

                TexSRT* texSRTs = self->GetTexSRTAry();
                NW4HBM_ASSERT(486, texSRTNum <= self->mGXMemNum.texSRT);

                for (int i = 0; i < texSRTNum; i++) {
                    texSRTs[i].translate = resTexSRTs[i].translate;
                    texSRTs[i].rotate = resTexSRTs[i].rotate;
                    texSRTs[i].scale = resTexSRTs[i].scale;
                }

                TexCoordGen* texCoordGens = self->GetTexCoordGenAry();
                SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(self, texCoordGenNum);
                for (int i = 0; i < self->mGXMemNum.texCoordGen; i++) {
                    texCoordGens[i] = resTexCoordGens[i];
                }

                if (allocChanCtrl) {
                    NW4HBM_ASSERT(504, self->IsChanCtrlCap());
                    const ChanCtrl* pResChanCtrl =
                        detail::ConvertOffsToPtr<ChanCtrl>(pRes, resOffs);
                    *self->GetChanCtrlAry() = *pResChanCtrl;
                    resOffs += sizeof(ChanCtrl);
                }

                if (allocMatCol) {
                    NW4HBM_ASSERT(512, self->IsMatColorCap());
                    const ut::Color* pResMatCol =
                        detail::ConvertOffsToPtr<ut::Color>(pRes, resOffs);
                    *self->GetMatColAry() = *pResMatCol;
                    resOffs += sizeof(ut::Color);
                }

                if (allocTevSwap) {
                    NW4HBM_ASSERT(520, self->IsTevSwapCap());
                    const TevSwapMode* pResTevSwap =
                        detail::ConvertOffsToPtr<TevSwapMode>(pRes, resOffs);
                    TevSwapMode* tevSwaps = self->GetTevSwapAry();
                    for (int i = 0; i < GX_MAX_TEVSWAP; i++) {
                        tevSwaps[i] = pResTevSwap[i];
                    }
                    resOffs += GX_MAX_TEVSWAP * sizeof(TevSwapMode);
                }

                if (indTexSRTNum) {
                    NW4HBM_ASSERT(532, indTexSRTNum <= self->mGXMemNum.indSRT);
                    TexSRT* indTexSRTs = self->GetIndTexSRTAry();
                    const TexSRT* pResIndMtx = detail::ConvertOffsToPtr<TexSRT>(pRes, resOffs);
                    for (int i = 0; i < indTexSRTNum; i++) {
                        indTexSRTs[i] = pResIndMtx[i];
                    }
                }
                resOffs += sizeof(TexSRT) * pRes->resNum.GetIndTexSRTNum();

                if (indStageNum) {
                    self->SetIndStageNum(indStageNum);

                    IndirectStage* indirectStages = self->GetIndirectStageAry();
                    const IndirectStage* pResIndStg =
                        detail::ConvertOffsToPtr<IndirectStage>(pRes, resOffs);
                    for (int i = 0; i < indStageNum; i++) {
                        indirectStages[i] = pResIndStg[i];
                    }
                }
                resOffs += sizeof(IndirectStage) * pRes->resNum.GetIndTexStageNum();

                if (tevStageNum) {
                    self->SetTevStageNum(tevStageNum);

                    TevStage* tevStages = self->GetTevStageAry();
                    const TevStage* pResTevStg = detail::ConvertOffsToPtr<TevStage>(pRes, resOffs);
                    for (int i = 0; i < tevStageNum; i++) {
                        tevStages[i] = pResTevStg[i];
                    }
                }
                resOffs += sizeof(TevStage) * pRes->resNum.GetTevStageNum();

                if (allocAlpComp) {
                    NW4HBM_ASSERT(568, self->IsAlphaCompareCap());
                    const AlphaCompare* pResAlphaCompare =
                        detail::ConvertOffsToPtr<AlphaCompare>(pRes, resOffs);
                    *self->GetAlphaComparePtr() = *pResAlphaCompare;
                    resOffs += sizeof(AlphaCompare);
                }

                if (allocBlendMode) {
                    NW4HBM_ASSERT(576, self->IsBlendModeCap());
                    const BlendMode* pResBlendMode =
                        detail::ConvertOffsToPtr<BlendMode>(pRes, resOffs);
                    *self->GetBlendModePtr() = *pResBlendMode;
                    resOffs += sizeof(BlendMode);
                }
            }
            return self;
        }

        void Material::Init() {
            mTevCols[TEVCOLOR_REG0] = DefaultBlackColor;
            SetDefaultWhiteColor(&mTevCols[TEVCOLOR_REG1]);
            SetDefaultWhiteColor(&mTevCols[TEVCOLOR_REG2]);

            InitBitGXNums(&mGXMemCap);
            InitBitGXNums(&mGXMemNum);

            mbUserAllocated = false;
            mpGXMem = NULL;
        }

extern "C" Material* __dt__Q36nw4hbm3lyt8MaterialFv(Material* self, short del) {
            if (self != NULL) {
                *reinterpret_cast<void**>(self) = __vt__Q36nw4hbm3lyt8Material;
                self->UnbindAllAnimation();

                if (self->mpGXMem != NULL) {
                    Layout::FreeMemory(self->mpGXMem);
                    self->mpGXMem = NULL;
                }

                __destroy_arr(self->mTevKCols, (void*)__dt__Q36nw4hbm2ut5ColorFv, sizeof(ut::Color), GX_MAX_KCOLOR);
                if (&self->mAnimList != NULL) {
                    __dt__Q46nw4hbm2ut6detail12LinkListImplFv(&self->mAnimList, 0);
                }
                if (del > 0) {
                    fn_8000D810(self);
                }
            }
            return self;
        }

        void Material::InitBitGXNums(detail::BitGXNums* ptr) {
            ptr->texMap = 0;
            ptr->texSRT = 0;
            ptr->texCoordGen = 0;
            ptr->indSRT = 0;
            ptr->indStage = 0;
            ptr->tevSwap = false;
            ptr->tevStage = 0;
            ptr->chanCtrl = false;
            ptr->matCol = false;
            ptr->alpComp = false;
            ptr->blendMode = 0;
        }

extern "C" void ReserveGXMem__Q36nw4hbm3lyt8MaterialFUcUcUcUcbUcUcbbbb(Material* self, u8 texMapNum, u8 texSRTNum, u8 texCoordGenNum, u8 tevStageNum,
                                    bool allocTevSwap, u8 indStageNum, u8 indSRTNum,
                                    bool allocChanCtrl, bool allocMatCol, bool allocAlpComp,
                                    bool allocBlendMode) {
            NW4HBM_ASSERT(661, texMapNum <= GX_MAX_TEXMAP);
            NW4HBM_ASSERT(662, texSRTNum <= TexMtxMax);
            NW4HBM_ASSERT(663, texCoordGenNum <= GX_MAX_TEXCOORD);
            NW4HBM_ASSERT(664, tevStageNum <= GX_MAX_TEVSTAGE);
            NW4HBM_ASSERT(665, indStageNum <= GX_MAX_INDTEXSTAGE);
            NW4HBM_ASSERT(666, indSRTNum <= IndTexMtxMax);

            int tevSwapNum = allocTevSwap ? 1 : 0;
            int chanCtrlNum = allocChanCtrl ? 1 : 0;
            int matColNum = allocMatCol ? 1 : 0;
            int alpCompNum = allocAlpComp ? 1 : 0;
            int blendModeNum = allocBlendMode ? 1 : 0;

            if (self->mGXMemCap.texMap >= texMapNum && self->mGXMemCap.texSRT >= texSRTNum &&
                self->mGXMemCap.texCoordGen >= texCoordGenNum && self->mGXMemCap.tevStage >= tevStageNum &&
                self->mGXMemCap.tevSwap >= tevSwapNum && self->mGXMemCap.indStage >= indStageNum &&
                self->mGXMemCap.indSRT >= indSRTNum && self->mGXMemCap.chanCtrl >= chanCtrlNum &&
                self->mGXMemCap.matCol >= matColNum && self->mGXMemCap.alpComp >= alpCompNum &&
                self->mGXMemCap.blendMode >= blendModeNum)
            {
                return;
            }

            if (self->mpGXMem != NULL) {
                Layout::FreeMemory(self->mpGXMem);
                self->mpGXMem = NULL;
                self->InitBitGXNums(&self->mGXMemCap);
                self->InitBitGXNums(&self->mGXMemNum);
            }

            self->mpGXMem = Layout::AllocMemory(
                4 * (matColNum + chanCtrlNum + texCoordGenNum + tevSwapNum + alpCompNum +
                     blendModeNum + indStageNum) +
                ((int)sizeof(TexSRT) * texSRTNum) + ((int)sizeof(GXTexObj) * texMapNum) +
                ((int)sizeof(TexSRT) * indSRTNum) + ((int)sizeof(TevStage) * tevStageNum));

            if (self->mpGXMem == NULL) {
                return;
            }

            self->mGXMemCap.texMap = texMapNum;
            self->mGXMemCap.texSRT = texSRTNum;
            self->mGXMemCap.texCoordGen = texCoordGenNum;
            self->mGXMemCap.indSRT = indSRTNum;
            self->mGXMemCap.indStage = indStageNum;
            self->mGXMemCap.tevSwap = tevSwapNum;
            self->mGXMemCap.tevStage = tevStageNum;
            self->mGXMemCap.chanCtrl = chanCtrlNum;
            self->mGXMemCap.matCol = matColNum;
            self->mGXMemCap.alpComp = alpCompNum;
            self->mGXMemCap.blendMode = blendModeNum;

            self->mGXMemNum.texSRT = self->mGXMemCap.texSRT;
            InitTexSRT(self->GetTexSRTAry(), self->mGXMemNum.texSRT);

            self->mGXMemNum.indSRT = self->mGXMemCap.indSRT;
            InitTexSRT(self->GetIndTexSRTAry(), self->mGXMemNum.indSRT);

            self->mGXMemNum.chanCtrl = self->mGXMemCap.chanCtrl;
            if (self->mGXMemNum.chanCtrl) {
                *self->GetChanCtrlAry() = ChanCtrl();
            }

            self->mGXMemNum.matCol = self->mGXMemCap.matCol;
            if (self->mGXMemNum.matCol) {
                *self->GetMatColAry() = ut::Color::WHITE;
            }

            self->mGXMemNum.tevSwap = self->mGXMemCap.tevSwap;
            if (self->mGXMemNum.tevSwap) {
                TevSwapMode* tevSwaps = self->GetTevSwapAry();
                tevSwaps[GX_TEV_SWAP0].Set(GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_ALPHA);
                tevSwaps[GX_TEV_SWAP1].Set(GX_CH_RED, GX_CH_RED, GX_CH_RED, GX_CH_ALPHA);
                tevSwaps[GX_TEV_SWAP2].Set(GX_CH_GREEN, GX_CH_GREEN, GX_CH_GREEN, GX_CH_ALPHA);
                tevSwaps[GX_TEV_SWAP3].Set(GX_CH_BLUE, GX_CH_BLUE, GX_CH_BLUE, GX_CH_ALPHA);
            }

            self->mGXMemNum.alpComp = self->mGXMemCap.alpComp;
            if (self->mGXMemNum.alpComp) {
                *self->GetAlphaComparePtr() = AlphaCompare();
            }

            self->mGXMemNum.blendMode = self->mGXMemCap.blendMode;
            if (self->mGXMemNum.blendMode) {
                *self->GetBlendModePtr() = BlendMode();
            }
        }

        const GXTexObj* Material::GetTexMapAry() const {
            return detail::ConvertOffsToPtr<GXTexObj>(mpGXMem, 0);
        }

        GXTexObj* Material::GetTexMapAry() {
            return detail::ConvertOffsToPtr<GXTexObj>(mpGXMem, 0);
        }

        TexSRT* Material::GetTexSRTAry() {
            return detail::ConvertOffsToPtr<TexSRT>(mpGXMem, CalcOffsetTexSRTAry(mGXMemCap));
        }

        TexCoordGen* Material::GetTexCoordGenAry() {
            return detail::ConvertOffsToPtr<TexCoordGen>(mpGXMem,
                                                         CalcOffsetTexCoordGenAry(mGXMemCap));
        }

        const ChanCtrl* Material::GetChanCtrlAry() const {
            return detail::ConvertOffsToPtr<ChanCtrl>(mpGXMem, CalcOffsetChanCtrlAry(mGXMemCap));
        }

        ChanCtrl* Material::GetChanCtrlAry() {
            return detail::ConvertOffsToPtr<ChanCtrl>(mpGXMem, CalcOffsetChanCtrlAry(mGXMemCap));
        }

        const ut::Color* Material::GetMatColAry() const {
            return detail::ConvertOffsToPtr<ut::Color>(mpGXMem, CalcOffsetMatColAry(mGXMemCap));
        }

        ut::Color* Material::GetMatColAry() {
            return detail::ConvertOffsToPtr<ut::Color>(mpGXMem, CalcOffsetMatColAry(mGXMemCap));
        }

        const TevSwapMode* Material::GetTevSwapAry() const {
            return detail::ConvertOffsToPtr<TevSwapMode>(mpGXMem, CalcOffsetTevSwapAry(mGXMemCap));
        }

        TevSwapMode* Material::GetTevSwapAry() {
            return detail::ConvertOffsToPtr<TevSwapMode>(mpGXMem, CalcOffsetTevSwapAry(mGXMemCap));
        }

        const AlphaCompare* Material::GetAlphaComparePtr() const {
            return detail::ConvertOffsToPtr<AlphaCompare>(mpGXMem,
                                                          CalcOffsetGetAlphaCompare(mGXMemCap));
        }

        AlphaCompare* Material::GetAlphaComparePtr() {
            return detail::ConvertOffsToPtr<AlphaCompare>(mpGXMem,
                                                          CalcOffsetGetAlphaCompare(mGXMemCap));
        }

        const BlendMode* Material::GetBlendModePtr() const {
            return detail::ConvertOffsToPtr<BlendMode>(mpGXMem, CalcOffsetBlendMode(mGXMemCap));
        }

        BlendMode* Material::GetBlendModePtr() {
            return detail::ConvertOffsToPtr<BlendMode>(mpGXMem, CalcOffsetBlendMode(mGXMemCap));
        }

        const IndirectStage* Material::GetIndirectStageAry() const {
            return detail::ConvertOffsToPtr<IndirectStage>(mpGXMem,
                                                           CalcOffsetIndirectStageAry(mGXMemCap));
        }

        IndirectStage* Material::GetIndirectStageAry() {
            return detail::ConvertOffsToPtr<IndirectStage>(mpGXMem,
                                                           CalcOffsetIndirectStageAry(mGXMemCap));
        }

        TexSRT* Material::GetIndTexSRTAry() {
            return detail::ConvertOffsToPtr<TexSRT>(mpGXMem, CalcOffsetIndTexSRTAry(mGXMemCap));
        }

        const TevStage* Material::GetTevStageAry() const {
            return detail::ConvertOffsToPtr<TevStage>(mpGXMem, CalcOffsetTevStageAry(mGXMemCap));
        }

        TevStage* Material::GetTevStageAry() {
            return detail::ConvertOffsToPtr<TevStage>(mpGXMem, CalcOffsetTevStageAry(mGXMemCap));
        }

        void Material::SetName(const char* name) {
            std::strncpy(mName, name, ARRAY_SIZE(mName));
        }

extern "C" void SetTextureNum__Q36nw4hbm3lyt8MaterialFUc(Material* self, u8 num) {
            NW4HBM_ASSERT(907, num <= self->mGXMemCap.texMap);

            if (num) {
                NW4HBM_ASSERT_CHECK_NULL(910, self->mpGXMem);
                GXTexObj* texMaps = self->GetTexMapAry();

                for (u32 i = self->mGXMemNum.texMap; i < num; i++) {
                    memset(&texMaps[i], 0, sizeof(*texMaps));
                }

                self->mGXMemNum.texMap = num;
            }
        }

extern "C" void SetTexCoordGenNum__Q36nw4hbm3lyt8MaterialFUc(Material* self, u8 num) {
            NW4HBM_ASSERT(924, num <= self->mGXMemCap.texCoordGen);

            if (num) {
                NW4HBM_ASSERT_CHECK_NULL(927, self->mpGXMem);
                TexCoordGen* const texCoordGens = self->GetTexCoordGenAry();

                for (u32 i = self->mGXMemNum.texCoordGen; i < num; i++) {
                    texCoordGens[i] = TexCoordGen();
                }

                self->mGXMemNum.texCoordGen = num;
            }
        }

        void Material::SetTevStageNum(u8 num) {
            NW4HBM_ASSERT(941, num <= mGXMemCap.tevStage);

            if (num) {
                NW4HBM_ASSERT_CHECK_NULL(944, mpGXMem);
                TevStage* tevStages = GetTevStageAry();

                for (u32 i = mGXMemNum.tevStage; i < num; i++) {
                    tevStages[i] = TevStage();
                }

                mGXMemNum.tevStage = num;
            }
        }

        void Material::SetIndStageNum(u8 num) {
            NW4HBM_ASSERT(958, num <= mGXMemCap.indStage);

            if (num) {
                NW4HBM_ASSERT_CHECK_NULL(961, mpGXMem);
                IndirectStage* const indStages = GetIndirectStageAry();

                for (u32 i = mGXMemNum.indStage; i < num; i++) {
                    indStages[i] = IndirectStage();
                }

                mGXMemNum.indStage = num;
            }
        }

        void Material::GetTexture(GXTexObj* pTexObj, u8 texMapIdx) const {
            NW4HBM_ASSERT_CHECK_NULL(988, pTexObj);
            NW4HBM_ASSERT(989, texMapIdx < mGXMemNum.texMap);
            CopyGXTexObj(pTexObj, &GetTexMapAry()[texMapIdx]);
        }

        void Material::SetTexture(u8 texMapIdx, TPLPalette* pTplRes) {
            NW4HBM_ASSERT(1010, texMapIdx < mGXMemNum.texMap);
            GXTexObj* pDstTexObj = &GetTexMapAry()[texMapIdx];
            detail::InitGXTexObjFromTPL(pDstTexObj, pTplRes, 0);
        }

extern "C" void SetTextureNoWrap__Q36nw4hbm3lyt8MaterialFUcP10TPLPalette(Material* self, u8 texMapIdx, TPLPalette* pTplRes) {
            NW4HBM_ASSERT(1033, texMapIdx < self->mGXMemNum.texMap);
            GXTexObj* pDstTexObj = &self->GetTexMapAry()[texMapIdx];
            GXTexWrapMode wrapS = GXGetTexObjWrapS(pDstTexObj);
            GXTexWrapMode wrapT = GXGetTexObjWrapT(pDstTexObj);
            detail::InitGXTexObjFromTPL(pDstTexObj, pTplRes, 0);
            GXInitTexObjWrapMode(pDstTexObj, wrapS, wrapT);
        }

extern "C" void SetTexture__Q36nw4hbm3lyt8MaterialFUcRC9_GXTexObj(Material* self, u8 texMapIdx, const GXTexObj& texObj) {
            NW4HBM_ASSERT(1061, texMapIdx < self->mGXMemNum.texMap);
            GXTexObj* pDstTexObj = &self->GetTexMapAry()[texMapIdx];
            CopyGXTexObj(pDstTexObj, &texObj);
        }

extern "C" void SetColorElement__Q36nw4hbm3lyt8MaterialFUls(Material* self, u32 colorType, s16 value) {
            switch (colorType) {
            case ANIMTARGET_MATCOLOR_MATR:
            case ANIMTARGET_MATCOLOR_MATG:
            case ANIMTARGET_MATCOLOR_MATB:
            case ANIMTARGET_MATCOLOR_MATA: {
                if (self->mGXMemNum.matCol >= 1) {
                    ut::Color* matCols = self->GetMatColAry();
                    SetColorComponentValue(matCols, colorType & 3, value);
                }

                break;
            }
            case ANIMTARGET_MATCOLOR_TEV0R:
            case ANIMTARGET_MATCOLOR_TEV0G:
            case ANIMTARGET_MATCOLOR_TEV0B:
            case ANIMTARGET_MATCOLOR_TEV0A:
            case ANIMTARGET_MATCOLOR_TEV1R:
            case ANIMTARGET_MATCOLOR_TEV1G:
            case ANIMTARGET_MATCOLOR_TEV1B:
            case ANIMTARGET_MATCOLOR_TEV1A:
            case ANIMTARGET_MATCOLOR_TEV2R:
            case ANIMTARGET_MATCOLOR_TEV2G:
            case ANIMTARGET_MATCOLOR_TEV2B:
            case ANIMTARGET_MATCOLOR_TEV2A: {
                u32 regIdx = (colorType - 4) / 4;
                switch ((colorType - 4) % 4) {
                case 0: {
                    self->mTevCols[regIdx].r = value;
                    break;
                }
                case 1: {
                    self->mTevCols[regIdx].g = value;
                    break;
                }
                case 2: {
                    self->mTevCols[regIdx].b = value;
                    break;
                }
                case 3: {
                    self->mTevCols[regIdx].a = value;
                    break;
                }
                }
                break;
            }
            case ANIMTARGET_MATCOLOR_TEVK0R:
            case ANIMTARGET_MATCOLOR_TEVK0G:
            case ANIMTARGET_MATCOLOR_TEVK0B:
            case ANIMTARGET_MATCOLOR_TEVK0A:
            case ANIMTARGET_MATCOLOR_TEVK1R:
            case ANIMTARGET_MATCOLOR_TEVK1G:
            case ANIMTARGET_MATCOLOR_TEVK1B:
            case ANIMTARGET_MATCOLOR_TEVK1A:
            case ANIMTARGET_MATCOLOR_TEVK2R:
            case ANIMTARGET_MATCOLOR_TEVK2G:
            case ANIMTARGET_MATCOLOR_TEVK2B:
            case ANIMTARGET_MATCOLOR_TEVK2A:
            case ANIMTARGET_MATCOLOR_TEVK3R:
            case ANIMTARGET_MATCOLOR_TEVK3G:
            case ANIMTARGET_MATCOLOR_TEVK3B:
            case ANIMTARGET_MATCOLOR_TEVK3A: {
                u32 regIdx = (colorType - 16) / 4;
                SetColorComponentValue(&self->mTevKCols[regIdx], (colorType - 16) & 3, value);
                break;
            }
            }
        }

extern "C" bool SetupGX__Q36nw4hbm3lyt8MaterialFbUc(Material* self, bool bModVtxCol, u8 alpha) {
            static GXTevKColorSel kColSels[GX_MAX_TEXMAP] = {
                GX_TEV_KCSEL_K3_A, GX_TEV_KCSEL_K3_B, GX_TEV_KCSEL_K3_G, GX_TEV_KCSEL_K3_R,
                GX_TEV_KCSEL_K2_A, GX_TEV_KCSEL_K2_B, GX_TEV_KCSEL_K2_G, GX_TEV_KCSEL_K2_R,
            };

            static GXTevKAlphaSel kAlpSels[GX_MAX_TEXMAP] = {
                GX_TEV_KASEL_K3_A, GX_TEV_KASEL_K3_B, GX_TEV_KASEL_K3_G, GX_TEV_KASEL_K3_R,
                GX_TEV_KASEL_K2_A, GX_TEV_KASEL_K2_B, GX_TEV_KASEL_K2_G, GX_TEV_KASEL_K2_R,
            };

            bool bUseVtxCol = true;
            bool bUseMatCol = false;

            GXSetNumChans(1);

            if (self->IsChanCtrlCap()) {
                ChanCtrl* const chanCtrls = self->GetChanCtrlAry();

                GXSetChanCtrl(GX_COLOR0, false, GX_SRC_REG, chanCtrls->GetColorSrc(), GX_LIGHT_NULL,
                              GX_DF_NONE, GX_AF_NONE);
                GXSetChanCtrl(GX_ALPHA0, false, GX_SRC_REG, chanCtrls->GetAlphaSrc(), GX_LIGHT_NULL,
                              GX_DF_NONE, GX_AF_NONE);

                bUseVtxCol = chanCtrls->GetColorSrc() == GX_SRC_VTX ||
                             chanCtrls->GetAlphaSrc() == GX_SRC_VTX;
                bUseMatCol = chanCtrls->GetColorSrc() == GX_SRC_REG ||
                             chanCtrls->GetAlphaSrc() == GX_SRC_REG;
            } else {
                GXSetChanCtrl(GX_COLOR0A0, false, GX_SRC_REG, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE,
                              GX_AF_NONE);
            }

            bool bUseRasStage = false;

            if (bUseVtxCol) {
                bUseRasStage = bUseRasStage || bModVtxCol;
            }

            if (bUseMatCol) {
                ut::Color matCol(ut::Color::WHITE);

                if (self->IsMatColorCap()) {
                    matCol = *self->GetMatColAry();
                }

                matCol = MultipleAlpha__Q36nw4hbm3lyt6detailFQ36nw4hbm2ut5ColorUc(matCol, alpha) /* detail::MultipleAlpha */;
                GXSetChanMatColor(GX_COLOR0A0, matCol);

                bUseRasStage = bUseRasStage || matCol != ut::Color::WHITE;
            }

            bool bSetTexMtx = false;
            bool bUseTexMtx[Material::MAX_TEX_SRT];

            for (int i = 0; i < (int)ARRAY_SIZE(bUseTexMtx); i++) {
                bUseTexMtx[i] = false;
            }

            GXSetNumTexGens(self->mGXMemNum.texCoordGen);

            if (self->mGXMemNum.texCoordGen) {
                TexCoordGen* texCoordGens = self->GetTexCoordGenAry();

                for (int i = 0; i < self->mGXMemNum.texCoordGen; i++) {
                    NW4HBM_ASSERT(1288, texCoordGens[i].GetTexGenType() != GX_TG_MTX3x4);
                    u32 texMtx = texCoordGens[i].GetTexMtx();

                    if (texCoordGens[i].GetTexGenType() == GX_TG_MTX2x4) {
                        NW4HBM_ASSERT(1294, texMtx == GX_IDENTITY ||
                                                GetTexMtxIdx(texMtx) < self->mGXMemNum.texSRT);

                        if (texMtx != GX_IDENTITY) {
                            bUseTexMtx[GetTexMtxIdx(texMtx)] = true;
                            bSetTexMtx = true;
                        }
                    }

                    GXSetTexCoordGen(static_cast<GXTexCoordID>(i), texCoordGens[i].GetTexGenType(),
                                     texCoordGens[i].GetTexGenSrc(), texMtx);
                }
            }

            if (bSetTexMtx) {
                TexSRT* const texSRTs = self->GetTexSRTAry();
                for (u8 i = 0; i < self->mGXMemNum.texSRT; i++) {
                    if (bUseTexMtx[i]) {
                        math::MTX34 texMtx;
                        CalcTextureMtx(&texMtx, texSRTs[i]);
                        GXLoadTexMtxImm(texMtx, GetTexMtx(i), GX_MTX2x4);
                    }
                }
            }

            if (self->mGXMemNum.texMap) {
                u32 tlutName = GX_TLUT0;
                GXTexObj* texMaps = self->GetTexMapAry();

                for (int i = 0; i < self->mGXMemNum.texMap; i++) {
                    GXTexObj texMap = texMaps[i];
                    int texFmt = GXGetTexObjFmt(&texMap);

                    if (texFmt == GX_TF_C4 || texFmt == GX_TF_C8) {
                        TPLClutHeader* pClutHeader =
                            static_cast<TPLClutHeader*>(GXGetTexObjUserData(&texMap));

                        if (pClutHeader) {
                            GXTlutObj tlutObj;

                            GXInitTlutObj(&tlutObj, pClutHeader->data, pClutHeader->format,
                                          pClutHeader->numEntries);
                            GXLoadTlut(&tlutObj, tlutName);
                            GXInitTexObjTlut(&texMap, tlutName);

                            tlutName++;
                        }
                    }

                    GXLoadTexObj(&texMap, (GXTexMapID)i);
                }
            }

            GXSetTevColorS10(GX_TEVREG0, self->mTevCols[TEVCOLOR_REG0]);
            GXSetTevColorS10(GX_TEVREG1, self->mTevCols[TEVCOLOR_REG1]);
            GXSetTevColorS10(GX_TEVREG2, self->mTevCols[TEVCOLOR_REG2]);

            GXSetTevKColor(GX_KCOLOR0, self->mTevKCols[GX_KCOLOR0]);
            GXSetTevKColor(GX_KCOLOR1, self->mTevKCols[GX_KCOLOR1]);
            GXSetTevKColor(GX_KCOLOR2, self->mTevKCols[GX_KCOLOR2]);
            GXSetTevKColor(GX_KCOLOR3, self->mTevKCols[GX_KCOLOR3]);

            if (self->IsTevSwapCap()) {
                TevSwapMode* tevSwaps = self->GetTevSwapAry();
                for (int i = 0; i < GX_MAX_TEVSWAP; i++) {
                    GXSetTevSwapModeTable(static_cast<GXTevSwapSel>(i), tevSwaps[i].GetR(),
                                          tevSwaps[i].GetG(), tevSwaps[i].GetB(),
                                          tevSwaps[i].GetA());
                }
            } else {
                GXSetTevSwapModeTable(GX_TEV_SWAP0, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE,
                                      GX_CH_ALPHA);
                GXSetTevSwapModeTable(GX_TEV_SWAP1, GX_CH_RED, GX_CH_RED, GX_CH_RED, GX_CH_ALPHA);
                GXSetTevSwapModeTable(GX_TEV_SWAP2, GX_CH_GREEN, GX_CH_GREEN, GX_CH_GREEN,
                                      GX_CH_ALPHA);
                GXSetTevSwapModeTable(GX_TEV_SWAP3, GX_CH_BLUE, GX_CH_BLUE, GX_CH_BLUE,
                                      GX_CH_ALPHA);
            }

            bool bSetIndTexMtx = false;
            bool bUseIndTexMtx[Material::MAX_IND_SRT];

            for (int i = 0; i < (int)ARRAY_SIZE(bUseIndTexMtx); i++) {
                bUseIndTexMtx[i] = false;
            }

            if (self->mGXMemNum.tevStage) {
                GXSetNumTevStages(self->mGXMemNum.tevStage);

                TevStage* tevStages = self->GetTevStageAry();
                for (int i = 0; i < self->mGXMemNum.tevStage; i++) {
                    GXTevStageID tevStage = static_cast<GXTevStageID>(i);

                    GXSetTevOrder(tevStage, tevStages[i].GetTexCoordGen(), tevStages[i].GetTexMap(),
                                  tevStages[i].GetColorChan());

                    GXSetTevSwapMode(tevStage, tevStages[i].GetRasSwapSel(),
                                     tevStages[i].GetTexSwapSel());

                    GXSetTevColorIn(tevStage, tevStages[i].GetColorInA(),
                                    tevStages[i].GetColorInB(), tevStages[i].GetColorInC(),
                                    tevStages[i].GetColorInD());

                    GXSetTevColorOp(tevStage, tevStages[i].GetColorOp(),
                                    tevStages[i].GetColorBias(), tevStages[i].GetColorScale(),
                                    tevStages[i].IsColorClamp(), tevStages[i].GetColorOutReg());

                    GXSetTevKColorSel(tevStage, tevStages[i].GetKColorSel());

                    GXSetTevAlphaIn(tevStage, tevStages[i].GetAlphaInA(),
                                    tevStages[i].GetAlphaInB(), tevStages[i].GetAlphaInC(),
                                    tevStages[i].GetAlphaInD());

                    GXSetTevAlphaOp(tevStage, tevStages[i].GetAlphaOp(),
                                    tevStages[i].GetAlphaBias(), tevStages[i].GetAlphaScale(),
                                    tevStages[i].IsAlphaClamp(), tevStages[i].GetAlphaOutReg());

                    GXSetTevKAlphaSel(tevStage, tevStages[i].GetKAlphaSel());

                    GXIndTexMtxID indMtxSel = tevStages[i].GetIndMtxSel();
                    GXSetTevIndirect(tevStage, tevStages[i].GetIndStage(),
                                     tevStages[i].GetIndFormat(), tevStages[i].GetIndBiasSel(),
                                     indMtxSel, tevStages[i].GetIndWrapS(),
                                     tevStages[i].GetIndWrapT(), tevStages[i].IsIndAddPrev(),
                                     tevStages[i].IsIndUtcLod(), tevStages[i].GetIndAlphaSel());

                    if (GX_ITM_0 <= indMtxSel && indMtxSel <= GX_ITM_2) {
                        bUseIndTexMtx[indMtxSel - 1] = true;
                        bSetIndTexMtx = true;
                    }
                }

                bUseRasStage = true;
            } else {
                u8 tevStageID = GX_TEVSTAGE0;

                if (self->mGXMemNum.texMap == GX_TEXMAP0) {
                    GXTevStageID tevStage = static_cast<GXTevStageID>(tevStageID);

                    GXSetTevOrder(tevStage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                    GXSetTevColorIn(tevStage, GX_CC_ZERO, GX_CC_C1, GX_CC_RASC, GX_CC_ZERO);
                    GXSetTevAlphaIn(tevStage, GX_CA_ZERO, GX_CA_A1, GX_CA_RASA, GX_CA_ZERO);

                    tevStageID++;
                    bUseRasStage = true;
                } else {
                    if (self->mGXMemNum.texMap == GX_TEXMAP1) {
                        GXTevStageID tevStage = static_cast<GXTevStageID>(tevStageID);

                        GXSetTevOrder(tevStage, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR_NULL);
                        GXSetTevColorIn(tevStage, GX_CC_C0, GX_CC_C1, GX_CC_TEXC, GX_CC_ZERO);
                        GXSetTevAlphaIn(tevStage, GX_CA_A0, GX_CA_A1, GX_CA_TEXA, GX_CA_ZERO);

                        tevStageID++;
                    } else {
                        if (self->mGXMemNum.texMap == GX_TEXMAP2) {
                            GXTevStageID tevStage;

                            tevStage = static_cast<GXTevStageID>(tevStageID);
                            GXSetTevOrder(tevStage, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR_NULL);
                            GXSetTevColorIn(tevStage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO,
                                            GX_CC_TEXC);
                            GXSetTevAlphaIn(tevStage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO,
                                            GX_CA_TEXA);

                            tevStageID++;

                            tevStage = static_cast<GXTevStageID>(tevStageID);
                            GXSetTevOrder(tevStage, GX_TEXCOORD1, GX_TEXMAP1, GX_COLOR_NULL);
                            GXSetTevColorIn(tevStage, GX_CC_TEXC, GX_CC_CPREV, GX_CC_KONST,
                                            GX_CC_ZERO);
                            GXSetTevAlphaIn(tevStage, GX_CA_TEXA, GX_CA_APREV, GX_CA_KONST,
                                            GX_CA_ZERO);

                            GXSetTevKColorSel(tevStage, kColSels[GX_TEXMAP0]);
                            GXSetTevKAlphaSel(tevStage, kAlpSels[GX_TEXMAP0]);

                            tevStageID++;
                        } else {
                            for (int i = 0; i < self->mGXMemNum.texMap; i++) {
                                GXTevStageID tevStage = static_cast<GXTevStageID>(tevStageID);

                                GXSetTevOrder(tevStage, static_cast<GXTexCoordID>(i),
                                              static_cast<GXTexMapID>(i), GX_COLOR_NULL);

                                GXTevColorArg colDIn = i == GX_TEXMAP0 ? GX_CC_ZERO : GX_CC_CPREV;
                                GXTevAlphaArg alpDIn = i == GX_TEXMAP0 ? GX_CA_ZERO : GX_CA_APREV;

                                GXSetTevColorIn(tevStage, GX_CC_ZERO, GX_CC_TEXC, GX_CC_KONST,
                                                colDIn);
                                GXSetTevAlphaIn(tevStage, GX_CA_ZERO, GX_CA_TEXA, GX_CA_KONST,
                                                alpDIn);

                                GXSetTevKColorSel(tevStage, kColSels[i]);
                                GXSetTevKAlphaSel(tevStage, kAlpSels[i]);

                                tevStageID++;
                            }
                        }

                        if (self->mTevCols[TEVCOLOR_REG0] != DefaultBlackColor ||
                            !IsDefaultWhiteColor(&self->mTevCols[TEVCOLOR_REG1]))
                        {
                            GXTevStageID tevStage = static_cast<GXTevStageID>(tevStageID);

                            GXSetTevOrder(tevStage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL,
                                          GX_COLOR_NULL);
                            GXSetTevColorIn(tevStage, GX_CC_C0, GX_CC_C1, GX_CC_CPREV, GX_CC_ZERO);
                            GXSetTevAlphaIn(tevStage, GX_CA_A0, GX_CA_A1, GX_CA_APREV, GX_CA_ZERO);

                            tevStageID++;
                        }
                    }

                    if (bUseRasStage) {
                        GXTevStageID tevStage = static_cast<GXTevStageID>(tevStageID);

                        GXSetTevOrder(tevStage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                        GXSetTevColorIn(tevStage, GX_CC_ZERO, GX_CC_CPREV, GX_CC_RASC, GX_CC_ZERO);
                        GXSetTevAlphaIn(tevStage, GX_CA_ZERO, GX_CA_APREV, GX_CA_RASA, GX_CA_ZERO);

                        tevStageID++;
                    }
                }

                const u8 tevStageNum = tevStageID;
                for (u8 id = 0; id < tevStageNum; id++) {
                    GXTevStageID tevStage = static_cast<GXTevStageID>(id);

                    GXSetTevColorOp(tevStage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1, GX_TEVPREV);
                    GXSetTevAlphaOp(tevStage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1, GX_TEVPREV);

                    GXSetTevDirect(tevStage);
                    GXSetTevSwapMode(tevStage, GX_TEV_SWAP0, GX_TEV_SWAP0);
                }

                GXSetNumTevStages(tevStageNum);
            }

            if (bSetIndTexMtx) {
                TexSRT* indTexSRTs = self->GetIndTexSRTAry();

                for (int i = 0; i < self->mGXMemNum.indSRT; i++) {
                    if (bUseIndTexMtx[i]) {
                        Mtx23 mtx;
                        CalcIndTexMtx(mtx, indTexSRTs[i]);
                        SetIndTexMtx(static_cast<GXIndTexMtxID>(i + 1), mtx);
                    }
                }
            }

            GXSetNumIndStages(self->mGXMemNum.indStage);

            if (self->mGXMemNum.indStage) {
                IndirectStage* indirectStages = self->GetIndirectStageAry();

                for (int i = 0; i < self->mGXMemNum.indStage; i++) {
                    GXIndTexStageID indStage = static_cast<GXIndTexStageID>(i);

                    GXSetIndTexOrder(indStage, indirectStages[i].GetTexCoordGen(),
                                     indirectStages[i].GetTexMap());
                    GXSetIndTexCoordScale(indStage, indirectStages[i].GetScaleS(),
                                          indirectStages[i].GetScaleT());
                }
            }

            if (self->IsAlphaCompareCap()) {
                AlphaCompare* pAlpComp = self->GetAlphaComparePtr();

                GXSetAlphaCompare(pAlpComp->GetComp0(), pAlpComp->GetRef0(), pAlpComp->GetOp(),
                                  pAlpComp->GetComp1(), pAlpComp->GetRef1());
            } else {
                GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);
            }

            if (self->IsBlendModeCap()) {
                BlendMode* pBlendMode = self->GetBlendModePtr();
                GXSetBlendMode(pBlendMode->GetType(), pBlendMode->GetSrcFactor(),
                               pBlendMode->GetDstFactor(), pBlendMode->GetOp());
            } else {
                GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_SET);
            }

            return bUseRasStage && bUseVtxCol;
        }

extern "C" void BindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(Material* self, AnimTransform* animTrans) {
            animTrans->Bind(self);
        }

extern "C" void UnbindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(Material* self, AnimTransform* animTrans) {
            for (AnimationLinkList::Iterator it = self->mAnimList.GetBeginIter();
                 it != self->mAnimList.GetEndIter();)
            {
                AnimationLinkList::Iterator currIt = it++;

                if (animTrans == NULL || currIt->GetAnimTransform() == animTrans) {
                    self->mAnimList.Erase(currIt);
                    currIt->Reset();
                }
            }
        }

extern "C" void UnbindAllAnimation__Q36nw4hbm3lyt8MaterialFv(Material* self) {
            self->UnbindAnimation(NULL);
        }

extern "C" void Animate__Q36nw4hbm3lyt8MaterialFv(Material* self) {
            for (AnimationLinkList::Iterator it = self->mAnimList.GetBeginIter();
                 it != self->mAnimList.GetEndIter(); it++)
            {
                if (it->IsEnable()) {
                    AnimTransform* animTrans = it->GetAnimTransform();
                    animTrans->Animate(it->GetIndex(), self);
                }
            }
        }

extern "C" void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(Material* self, AnimationLink* animationLink) {
            self->mAnimList.PushBack(animationLink);
        }

extern "C" AnimationLink* FindAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform(Material* self, AnimTransform* animTrans) {
            return detail::FindAnimationLink(&self->mAnimList, animTrans);
        }

extern "C" void SetAnimationEnable__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransformb(Material* self, AnimTransform* animTrans, bool bEnable) {
            if (AnimationLink* animLink = self->FindAnimationLink(animTrans)) {
                animLink->SetEnable(bEnable);
            }
        }

        extern "C" Size GetTextureSize__Q36nw4hbm3lyt6detailFPQ36nw4hbm3lyt8MaterialUc(Material* pMaterial, u8 texMapIdx) { /* detail::GetTextureSize */
            if (texMapIdx >= pMaterial->GetTextureNum()) {
                return Size(0.0f, 0.0f);
            }

            GXTexObj texObj;
            pMaterial->GetTexture(&texObj, texMapIdx);

            return Size(GXGetTexObjWidth(&texObj), GXGetTexObjHeight(&texObj));
        }
    }  // namespace lyt
}  // namespace nw4hbm

/* Material's vtable and run-time type information (the compiler emits them with the destructor, here an extern "C"
   function: written out in their .data order) */
extern "C" {
extern const char lbl_80423F48[];
extern void* __RTTI__Q36nw4hbm3lyt8Material[];
void* __vt__Q36nw4hbm3lyt8Material[] = {
    __RTTI__Q36nw4hbm3lyt8Material,          0,
    (void*)__dt__Q36nw4hbm3lyt8MaterialFv,    (void*)SetupGX__Q36nw4hbm3lyt8MaterialFbUc, (void*)BindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform, (void*)UnbindAnimation__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform,
    (void*)UnbindAllAnimation__Q36nw4hbm3lyt8MaterialFv,    (void*)Animate__Q36nw4hbm3lyt8MaterialFv, (void*)FindAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransform, (void*)SetAnimationEnable__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimTransformb,
};
__declspec(section ".data") const char lbl_80423F48[] = "nw4hbm::lyt::Material";
void* __RTTI__Q36nw4hbm3lyt8Material[] = {(void*)lbl_80423F48, 0};
}
