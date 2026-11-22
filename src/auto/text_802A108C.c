/* Functions from 0x802A1090 to 0x802A10C8, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

/* a handle (pointer to its object); the object points back from +0x274 */
typedef struct Handle802A1090 {
    struct Obj802A1090 *obj;
} Handle802A1090;

typedef struct Obj802A1090 {
    u8 pad0[0x274];
    Handle802A1090 *handle;
} Obj802A1090;

void fn_802A1090(Handle802A1090 *arg0) {
    Obj802A1090 *temp_r4;

    temp_r4 = arg0->obj;
    if ((temp_r4 != NULL) && (temp_r4->handle == arg0)) {
        temp_r4->handle = NULL;
    }
    if (arg0->obj != NULL) {
        arg0->obj = NULL;
    }
}

