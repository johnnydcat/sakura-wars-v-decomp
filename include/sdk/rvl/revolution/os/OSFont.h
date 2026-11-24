#include "revolution/types.h"

/* font sizes (zeldaret_tp revolution/os/OSFont.h, CC0) */
#define OS_FONT_SIZE_ANSI (288 + 131072)    /* 9 sheets */
#define OS_FONT_SIZE_SJIS (3840 + 1179648)  /* 1 sheet */
#define OS_FONT_ROM_SIZE_ANSI 0x03000
#define OS_FONT_ROM_SIZE_SJIS 0x4D000

typedef struct OSFontHeader {
    u16 fontType;
    u16 firstChar;
    u16 lastChar;
    u16 invalChar;
    u16 ascent;
    u16 descent;
    u16 width;
    u16 leading;
    u16 cellWidth;
    u16 cellHeight;
    u32 sheetSize;
    u16 sheetFormat;
    u16 sheetColumn;
    u16 sheetRow;
    u16 sheetWidth;
    u16 sheetHeight;
    u16 widthTable;
    u32 sheetImage;
    u32 sheetFullSize;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;
} OSFontHeader;

u32 OSLoadFont(OSFontHeader *, void *);
char *OSGetFontTexel(const char *, void *, s32, s32, s32 *);