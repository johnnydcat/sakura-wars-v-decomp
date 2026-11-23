/* nw4hbm::ut::TagProcessorBase<char> and <wchar_t> (ut_TagProcessorBase.cpp of the HOME Button Menu library),
 * 0x80331CA0-0x80332760, with its vtables and RTTI (.data 0x80425508-0x80425590) and its int-to-float constant
 * (.rodata 0x803D8518).
 * Source: zeldaret/tp (CC0) headers (include/sdk/tp, nw4hbm/ut) and the code of ut_TagProcessorBase.cpp as in the
 * Skyward Sword / ogws decomps (CC0), compiled with the HBM flags (cflags_tp_hbm) plus -RTTI on (the game's vtables
 * point to typeinfo objects).
 */
#include "homebuttonLib/nw4hbm/ut/TextWriterBase.h"

namespace nw4hbm {
namespace ut {

template <typename T>
TagProcessorBase<T>::TagProcessorBase() {}

template <typename T>
TagProcessorBase<T>::~TagProcessorBase() {}

template <typename T>
Operation TagProcessorBase<T>::Process(u16 code, PrintContext<T>* context) {
    switch (code) {
    case '\n':
        ProcessLinefeed(context);
        return OPERATION_NEXT_LINE;
    case '\t':
        ProcessTab(context);
        return OPERATION_NO_CHAR_SPACE;
    default:
        return OPERATION_DEFAULT;
    }
}

template <typename T>
Operation TagProcessorBase<T>::CalcRect(Rect* pRect, u16 code, PrintContext<T>* context) {
    switch (code) {
    case '\n': {
        const TextWriterBase<T>& writer = *context->writer;
        pRect->right = writer.GetCursorX();
        pRect->top = writer.GetCursorY();
        ProcessLinefeed(context);
        pRect->left = writer.GetCursorX();
        pRect->bottom = writer.GetCursorY() + context->writer->GetFontHeight();
        pRect->Normalize();
    }
        return OPERATION_NEXT_LINE;
    case '\t': {
        const TextWriterBase<T>& writer = *context->writer;
        pRect->left = writer.GetCursorX();
        ProcessTab(context);
        pRect->right = writer.GetCursorX();
        pRect->top = writer.GetCursorY();
        pRect->bottom = pRect->top + writer.GetFontHeight();
        pRect->Normalize();
    }
        return OPERATION_NO_CHAR_SPACE;
    default:
        return OPERATION_DEFAULT;
    }
}

template <typename T>
void TagProcessorBase<T>::ProcessLinefeed(PrintContext<T>* context) {
    TextWriterBase<T>& writer = *context->writer;
    const f32 x = context->xOrigin;
    const f32 y = writer.GetCursorY() + writer.GetLineHeight();
    writer.SetCursor(x, y);
}

template <typename T>
void TagProcessorBase<T>::ProcessTab(PrintContext<T>* context) {
    TextWriterBase<T>& writer = *context->writer;
    const int tabWidth = writer.GetTabWidth();
    if (tabWidth > 0) {
        const f32 charWidth = writer.IsWidthFixed() ? writer.GetFixedWidth() : writer.GetFontWidth();
        const f32 dx = writer.GetCursorX() - context->xOrigin;
        const f32 tabPixel = tabWidth * charWidth;
        const int numTab = static_cast<int>(dx / tabPixel) + 1;
        const f32 x = context->xOrigin + tabPixel * numTab;
        writer.SetCursorX(x);
    }
}

template class TagProcessorBase<char>;
template class TagProcessorBase<wchar_t>;

}  // namespace ut
}  // namespace nw4hbm
