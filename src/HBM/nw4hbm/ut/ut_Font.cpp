/* nw4hbm::ut::Font (ut_Font.cpp of the HOME Button Menu library), 0x80331020-0x803310C4, with its .data
 * (the character-stream reader table).
 * Source: zeldaret/tp (CC0), libs/revolution/src/homebuttonLib/nw4hbm/ut/ut_Font.cpp, compiled with the HBM flags
 * (cflags_tp_hbm) and the vendored tp nw4hbm headers. */
#include "homebuttonLib/nw4hbm/ut/Font.h"

#include "homebuttonLib/nw4hbm/db/assert.h"
#include "homebuttonLib/nw4hbm/ut/CharStrmReader.h"

namespace nw4hbm {
    namespace ut {

        void Font::InitReaderFunc(FontEncoding encoding) {
            NW4HBM_ASSERT_VALID_PTR(43, this);

            switch (encoding) {
            case FONT_ENCODING_UTF8:
                mReaderFunc = &CharStrmReader::ReadNextCharUTF8;
                break;

            case FONT_ENCODING_UTF16:
                mReaderFunc = &CharStrmReader::ReadNextCharUTF16;
                break;

            case FONT_ENCODING_SJIS:
                mReaderFunc = &CharStrmReader::ReadNextCharSJIS;
                break;

            default:
            case FONT_ENCODING_CP1252:
                mReaderFunc = &CharStrmReader::ReadNextCharCP1252;
                break;
            }
        }

    }  // namespace ut
}  // namespace nw4hbm
