/* MSL_C wchar_io.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x802207FC-0x80220874,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */

#include "wchar_io.h"

int __fwide(FILE* stream, int mode) {
    return fwide(stream, mode);
}

int fwide(FILE* stream, int mode) {
    int orientation;
    int result;

    if (stream == NULL || stream->file_mode.file_kind == __closed_file)
        return 0;

    orientation = stream->file_mode.file_orientation;
    switch (orientation) {
    case __unoriented:
        if (mode > 0)
            stream->file_mode.file_orientation = __wide_oriented;
        else if (mode < 0)
            stream->file_mode.file_orientation = __char_oriented;
        result = mode;
        break;
    case __wide_oriented:
        result = 1;
        break;
    case __char_oriented:
        result = -1;
        break;
    }

    return result;
}
