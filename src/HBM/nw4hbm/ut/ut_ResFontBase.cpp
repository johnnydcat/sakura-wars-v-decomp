/* nw4hbm::ut::detail::ResFontBase (ut_ResFontBase.cpp of the HOME Button Menu library), 0x80331650-0x80331C98, with
 * its .data (Font's reader-function constant, the vtables of ResFontBase and Font).
 * Source: zeldaret/tp (CC0), libs/revolution/src/homebuttonLib/nw4hbm/ut/ut_ResFontBase.cpp, compiled with the HBM flags
 * (cflags_tp_hbm); the release build has no Panic calls (FindGlyphIndex returns the scan hit directly).
 * SAKENS: ResFontBase is declared here without virtual functions (same member layout, the vtable pointer as a member)
 * and the two vtables are written out at the end of the file. Compiled as the real polymorphic class, this file
 * would also emit weak copies of the ResFontBase/Font type_info between the two vtables; the game's linker drops them
 * (ut_ResFont.cpp keeps the first copies), so the game's .data has the vtables back to back, as written here. */
#include "homebuttonLib/nw4hbm/ut/fontResources.h"
#include "homebuttonLib/nw4hbm/ut/CharStrmReader.h"

#include "homebuttonLib/nw4hbm/db/assert.h"

#define GLYPH_INDEX_NOT_FOUND 0xFFFF /* ut/Font.h */

extern "C" {
extern void* __vt__Q36nw4hbm2ut4Font[];
extern void* __vt__Q46nw4hbm2ut6detail11ResFontBase[];
}

struct CMapScanEntry {
    /* 0x00 */ u16 ccode;
    /* 0x02 */ u16 index;
};  // size = 0x04

struct CMapInfoScan {
    /* 0x00 */ u16 num;
    CMapScanEntry entries[];  // flexible,  offset 0x02 (unit size 0x04)
};  // size = 0x02

namespace nw4hbm {
    namespace ut {
        /* ut/Font.h */
        typedef enum FontMapMethod {
            /* 0 */ FONT_MAPMETHOD_DIRECT = 0,
            /* 1 */ FONT_MAPMETHOD_TABLE,
            /* 2 */ FONT_MAPMETHOD_SCAN,
        } FontMapMethod;

        typedef enum FontEncoding {
            /* 0 */ FONT_ENCODING_UTF8 = 0,
            /* 1 */ FONT_ENCODING_UTF16,
            /* 2 */ FONT_ENCODING_SJIS,
            /* 3 */ FONT_ENCODING_CP1252,
            /* 4 */ NUM_OF_FONT_ENCODING
        } FontEncoding;

        namespace detail {
            /* class ResFontBase : public Font (ut/ResFont.h), without the virtual keyword */
            class ResFontBase {
            public:
                typedef enum Type {
                    /* 0 */ TYPE_NULL = 0,
                    /* 1 */ TYPE_ROM,
                    /* 2 */ TYPE_RESOURCE,
                } Type;

                ResFontBase();
                /* 0x08 */ ~ResFontBase();
                /* 0x0C */ int GetWidth() const;
                /* 0x10 */ int GetHeight() const;
                /* 0x14 */ int GetAscent() const;
                /* 0x18 */ int GetDescent() const;
                /* 0x1C */ int GetBaselinePos() const;
                /* 0x20 */ int GetCellHeight() const;
                /* 0x24 */ int GetCellWidth() const;
                /* 0x28 */ int GetMaxCharWidth() const;
                /* 0x2C */ Type GetType() const;
                /* 0x30 */ GXTexFmt GetTextureFormat() const;
                /* 0x34 */ int GetLineFeed() const;
                /* 0x38 */ CharWidths GetDefaultCharWidths() const;
                /* 0x3C */ void SetDefaultCharWidths(const CharWidths& widths);
                /* 0x40 */ bool SetAlternateChar(u16 c);
                /* 0x44 */ void SetLineFeed(int linefeed);
                /* 0x48 */ int GetCharWidth(u16 c) const;
                /* 0x4C */ CharWidths GetCharWidths(u16 c) const;
                /* 0x50 */ void GetGlyph(Glyph* glyph, u16 c) const;
                /* 0x54 */ FontEncoding GetEncoding() const;

                void SetResourceBuffer(void* pUserBuffer, FontInformation* pFontInfo);
                u16 GetGlyphIndex(u16 c) const;
                const CharWidths& GetCharWidthsFromIndex(u16 index) const;
                const CharWidths& GetCharWidthsFromIndex(const FontWidth* pWidth, u16 index) const;
                void GetGlyphFromIndex(Glyph* glyph, u16 index) const;
                u16 FindGlyphIndex(u16 c) const;
                u16 FindGlyphIndex(const FontCodeMap* pMap, u16 c) const;

            private:
                /* 0x00 */ void** mVtable;                      /* Font's vtable pointer */
                /* 0x04 */ CharStrmReader::ReadFunc mReaderFunc; /* Font */
                /* 0x10 */ void* mResource;
                /* 0x14 */ FontInformation* mFontInfo;
            };  // size = 0x18

            /* the virtual functions of ResFontBase in vtable order, for the one virtual call of this file */
            class ResFontBaseVirtuals {
            public:
                /* 0x08 */ virtual ~ResFontBaseVirtuals() = 0;
                /* 0x0C */ virtual int GetWidth() const = 0;
                /* 0x10 */ virtual int GetHeight() const = 0;
                /* 0x14 */ virtual int GetAscent() const = 0;
                /* 0x18 */ virtual int GetDescent() const = 0;
                /* 0x1C */ virtual int GetBaselinePos() const = 0;
                /* 0x20 */ virtual int GetCellHeight() const = 0;
                /* 0x24 */ virtual int GetCellWidth() const = 0;
                /* 0x28 */ virtual int GetMaxCharWidth() const = 0;
                /* 0x2C */ virtual ResFontBase::Type GetType() const = 0;
                /* 0x30 */ virtual GXTexFmt GetTextureFormat() const = 0;
                /* 0x34 */ virtual int GetLineFeed() const = 0;
                /* 0x38 */ virtual CharWidths GetDefaultCharWidths() const = 0;
                /* 0x3C */ virtual void SetDefaultCharWidths(const CharWidths& widths) = 0;
                /* 0x40 */ virtual bool SetAlternateChar(u16 c) = 0;
                /* 0x44 */ virtual void SetLineFeed(int linefeed) = 0;
                /* 0x48 */ virtual int GetCharWidth(u16 c) const = 0;
                /* 0x4C */ virtual CharWidths GetCharWidths(u16 c) const = 0;
            };

            ResFontBase::ResFontBase() {
                /* Font::Font() */
                mVtable = __vt__Q36nw4hbm2ut4Font;
                mReaderFunc = &CharStrmReader::ReadNextCharCP1252;

                mVtable = __vt__Q46nw4hbm2ut6detail11ResFontBase;
                mResource = NULL;
                mFontInfo = NULL;
            }

            ResFontBase::~ResFontBase() {}

            void ResFontBase::SetResourceBuffer(void* pUserBuffer, FontInformation* pFontInfo) {
                NW4HBM_ASSERT_VALID_PTR(79, pUserBuffer);
                NW4HBM_ASSERT_VALID_PTR(80, pFontInfo);
                NW4HBM_ASSERT(81, mResource == NULL);
                NW4HBM_ASSERT(82, mFontInfo == NULL);
                mResource = pUserBuffer;
                mFontInfo = pFontInfo;
            }

            int ResFontBase::GetWidth() const {
                NW4HBM_ASSERT_VALID_PTR(128, this);
                NW4HBM_ASSERT_VALID_PTR(129, mFontInfo);
                return mFontInfo->width;
            }

            int ResFontBase::GetHeight() const {
                NW4HBM_ASSERT_VALID_PTR(145, this);
                NW4HBM_ASSERT_VALID_PTR(146, mFontInfo);
                return mFontInfo->height;
            }

            int ResFontBase::GetAscent() const {
                NW4HBM_ASSERT_VALID_PTR(162, this);
                NW4HBM_ASSERT_VALID_PTR(163, mFontInfo);
                return mFontInfo->ascent;
            }

            int ResFontBase::GetDescent() const {
                NW4HBM_ASSERT_VALID_PTR(179, this);
                NW4HBM_ASSERT_VALID_PTR(180, mFontInfo);
                return mFontInfo->height - mFontInfo->ascent;
            }

            int ResFontBase::GetBaselinePos() const {
                NW4HBM_ASSERT_VALID_PTR(196, this);
                NW4HBM_ASSERT_VALID_PTR(197, mFontInfo);
                return mFontInfo->pGlyph->baselinePos;
            }

            int ResFontBase::GetCellHeight() const {
                NW4HBM_ASSERT_VALID_PTR(213, this);
                NW4HBM_ASSERT_VALID_PTR(214, mFontInfo);
                return mFontInfo->pGlyph->cellHeight;
            }

            int ResFontBase::GetCellWidth() const {
                NW4HBM_ASSERT_VALID_PTR(230, this);
                NW4HBM_ASSERT_VALID_PTR(231, mFontInfo);
                return mFontInfo->pGlyph->cellWidth;
            }

            int ResFontBase::GetMaxCharWidth() const {
                NW4HBM_ASSERT_VALID_PTR(247, this);
                NW4HBM_ASSERT_VALID_PTR(248, mFontInfo);
                return mFontInfo->pGlyph->maxCharWidth;
            }

            ResFontBase::Type ResFontBase::GetType() const {
                return TYPE_RESOURCE;
            }

            GXTexFmt ResFontBase::GetTextureFormat() const {
                NW4HBM_ASSERT_VALID_PTR(279, this);
                NW4HBM_ASSERT_VALID_PTR(280, mFontInfo);
                return static_cast<GXTexFmt>(mFontInfo->pGlyph->sheetFormat);
            }

            int ResFontBase::GetLineFeed() const {
                NW4HBM_ASSERT_VALID_PTR(296, this);
                NW4HBM_ASSERT_VALID_PTR(297, mFontInfo);
                return mFontInfo->linefeed;
            }

            CharWidths ResFontBase::GetDefaultCharWidths() const {
                NW4HBM_ASSERT_VALID_PTR(313, this);
                NW4HBM_ASSERT_VALID_PTR(314, mFontInfo);
                return mFontInfo->defaultWidth;
            }

            void ResFontBase::SetDefaultCharWidths(const CharWidths& widths) {
                // clang-format off
                NW4HBM_ASSERT_VALID_PTR(330, this);
                NW4HBM_ASSERT_VALID_PTR(331, mFontInfo);
                NW4HBM_ASSERT_VALID_PTR(332, & widths);
                mFontInfo->defaultWidth = widths;
                // clang-format on
            }

            bool ResFontBase::SetAlternateChar(u16 c) {
                NW4HBM_ASSERT_VALID_PTR(350, this);
                NW4HBM_ASSERT_VALID_PTR(351, mFontInfo);
                u16 index = FindGlyphIndex(c);

                if (index != GLYPH_INDEX_NOT_FOUND) {
                    mFontInfo->alterCharIndex = index;
                    return true;
                } else {
                    return false;
                }
            }

            void ResFontBase::SetLineFeed(int linefeed) {
                NW4HBM_ASSERT_VALID_PTR(375, this);
                NW4HBM_ASSERT_VALID_PTR(376, mFontInfo);
                NW4R_ASSERT_MINMAXLT(377, linefeed, -128, 127);
                mFontInfo->linefeed = linefeed;
            }

            int ResFontBase::GetCharWidth(u16 c) const {
                /* a virtual call (this view has no virtual functions) */
                return reinterpret_cast<const ResFontBaseVirtuals*>(this)->GetCharWidths(c).charWidth;
            }

            CharWidths ResFontBase::GetCharWidths(u16 c) const {
                u16 index = GetGlyphIndex(c);

                return GetCharWidthsFromIndex(index);
            }

            void ResFontBase::GetGlyph(Glyph* glyph, u16 c) const {
                u16 index = GetGlyphIndex(c);

                GetGlyphFromIndex(glyph, index);
            }

            FontEncoding ResFontBase::GetEncoding() const {
                NW4HBM_ASSERT_VALID_PTR(456, this);
                NW4HBM_ASSERT_VALID_PTR(457, mFontInfo);
                return static_cast<FontEncoding>(mFontInfo->encoding);
            }

            u16 ResFontBase::GetGlyphIndex(u16 c) const {
                NW4HBM_ASSERT_VALID_PTR(482, this);
                NW4HBM_ASSERT_VALID_PTR(483, mFontInfo);
                u16 index = FindGlyphIndex(c);

                return index != GLYPH_INDEX_NOT_FOUND ? index : mFontInfo->alterCharIndex;
            }

            u16 ResFontBase::FindGlyphIndex(u16 c) const {
                NW4HBM_ASSERT_VALID_PTR(502, this);
                NW4HBM_ASSERT_VALID_PTR(503, mFontInfo);
                FontCodeMap* pMap;
                for (pMap = mFontInfo->pMap; pMap; pMap = pMap->pNext) {
                    if (pMap->ccodeBegin <= c && c <= pMap->ccodeEnd) {
                        return FindGlyphIndex(pMap, c);
                    }
                }

                return GLYPH_INDEX_NOT_FOUND;
            }

            u16 ResFontBase::FindGlyphIndex(const FontCodeMap* pMap, u16 c) const {
                NW4HBM_ASSERT_VALID_PTR(539, this);
                NW4HBM_ASSERT_VALID_PTR(540, pMap);
                u16 index = GLYPH_INDEX_NOT_FOUND;

                switch (pMap->mappingMethod) {
                case FONT_MAPMETHOD_DIRECT: {
                    u16 offset = *pMap->mapInfo;

                    index = c - pMap->ccodeBegin + offset;
                } break;

                case FONT_MAPMETHOD_TABLE: {
                    int table_index = c - pMap->ccodeBegin;

                    index = pMap->mapInfo[table_index];
                } break;

                case FONT_MAPMETHOD_SCAN: {
                    const CMapInfoScan* scanInfo =
                        reinterpret_cast<const CMapInfoScan*>(pMap->mapInfo);

                    const CMapScanEntry* first = scanInfo->entries;
                    const CMapScanEntry* last = scanInfo->entries + (scanInfo->num - 1);

                    while (first <= last) {
                        const CMapScanEntry* mid = first + (last - first) / 2;

                        if (mid->ccode < c) {
                            first = mid + 1;
                        } else if (c < mid->ccode) {
                            last = mid - 1;
                        } else {
                            return mid->index;
                        }
                    }
                } break;

                }

                return index;
            }

            const CharWidths& ResFontBase::GetCharWidthsFromIndex(u16 index) const {
                const FontWidth* pWidth;

                NW4HBM_ASSERT_VALID_PTR(615, this);
                NW4HBM_ASSERT_VALID_PTR(616, mFontInfo);
                for (pWidth = mFontInfo->pWidth; pWidth; pWidth = pWidth->pNext) {
                    if (pWidth->indexBegin <= index && index <= pWidth->indexEnd) {
                        return GetCharWidthsFromIndex(pWidth, index);
                    }
                }

                return mFontInfo->defaultWidth;
            }

            const CharWidths& ResFontBase::GetCharWidthsFromIndex(const FontWidth* pWidth,
                                                                  u16 index) const {
                NW4HBM_ASSERT_VALID_PTR(651, pWidth);
                return pWidth->widthTable[index - pWidth->indexBegin];
            }

            void ResFontBase::GetGlyphFromIndex(Glyph* glyph, u16 index) const {
                NW4HBM_ASSERT_VALID_PTR(671, this);
                NW4HBM_ASSERT_VALID_PTR(672, mFontInfo);
                FontTextureGlyph& tg = *mFontInfo->pGlyph;

                u32 cellsInASheet = tg.sheetRow * tg.sheetLine;
                u32 sheetNo = index / cellsInASheet;
                u32 cellNo = index % cellsInASheet;
                u32 cellUnitX = cellNo % tg.sheetRow;
                u32 cellUnitY = cellNo / tg.sheetRow;
                u32 cellPixelX = cellUnitX * (tg.cellWidth + 1);
                u32 cellPixelY = cellUnitY * (tg.cellHeight + 1);
                u32 offsetBytes = sheetNo * tg.sheetSize;
                void* pSheet = tg.sheetImage + offsetBytes;

                glyph->pTexture = pSheet;
                glyph->widths = GetCharWidthsFromIndex(index);
                glyph->height = static_cast<u8>(tg.cellHeight);
                glyph->texFormat = static_cast<GXTexFmt>(tg.sheetFormat);
                glyph->texWidth = static_cast<u16>(tg.sheetWidth);
                glyph->texHeight = static_cast<u16>(tg.sheetHeight);
                glyph->cellX = cellPixelX + 1;
                glyph->cellY = cellPixelY + 1;
            }

        }  // namespace detail
    }  // namespace ut
}  // namespace nw4hbm

/* the vtables of ResFontBase and Font (Font's pure virtual slots are 0) */
extern "C" {
extern void* __RTTI__Q36nw4hbm2ut4Font[];
extern void* __RTTI__Q46nw4hbm2ut6detail11ResFontBase[];
void __dt__Q36nw4hbm2ut4FontFv();
void __dt__Q46nw4hbm2ut6detail11ResFontBaseFv();
void GetWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetAscent__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetDescent__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetBaselinePos__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetCellHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetCellWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetMaxCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetType__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetTextureFormat__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void GetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFv();
void SetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseFRCQ36nw4hbm2ut10CharWidths();
void SetAlternateChar__Q46nw4hbm2ut6detail11ResFontBaseFUs();
void SetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseFi();
void GetCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFUs();
void GetCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFUs();
void GetGlyph__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs();
void GetEncoding__Q46nw4hbm2ut6detail11ResFontBaseCFv();

void* __vt__Q46nw4hbm2ut6detail11ResFontBase[22] = {
    __RTTI__Q46nw4hbm2ut6detail11ResFontBase, 0,
    (void*)__dt__Q46nw4hbm2ut6detail11ResFontBaseFv,
    (void*)GetWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetAscent__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetDescent__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetBaselinePos__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetCellHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetCellWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetMaxCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetType__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetTextureFormat__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)GetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFv,
    (void*)SetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseFRCQ36nw4hbm2ut10CharWidths,
    (void*)SetAlternateChar__Q46nw4hbm2ut6detail11ResFontBaseFUs,
    (void*)SetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseFi,
    (void*)GetCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFUs,
    (void*)GetCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFUs,
    (void*)GetGlyph__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs,
    (void*)GetEncoding__Q46nw4hbm2ut6detail11ResFontBaseCFv,
};

void* __vt__Q36nw4hbm2ut4Font[22] = {
    __RTTI__Q36nw4hbm2ut4Font, 0, (void*)__dt__Q36nw4hbm2ut4FontFv,
};
}
