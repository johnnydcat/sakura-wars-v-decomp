/* Functions from 0x80317BB0 to 0x80317D60, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80317BF0.h"
#include "cls/Obj804228D8.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S80317BB0: first parameter of fn_80317BB0 */
#define S80317BB0_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    s32 f18; \
    s8 f1C;
typedef struct S80317BB0 { S80317BB0_MEMBERS } S80317BB0;
const f32 lbl_803D8048[2] = {1.0f, 0.0f};

extern void *lbl_804228D8[4];
extern void *lbl_80422920[26];
extern void *lbl_804229C8[25];
extern void *lbl_80422A68[16];
extern void *lbl_80422AD8[24];

extern s32 lbl_804E71A8;

#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

extern "C" {

static inline void HBMConstructNode(void *node) {
((Obj80422920 *)node)->f0=(u8 *)lbl_80422AD8;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=lbl_804E71A8;
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((Obj80422AD8V*)node)->m80318420();
((Obj80422920 *)node)->f0=(u8 *)lbl_80422920;
((Obj80422920 *)node)->f2C=0;
}

static inline void HBMDecrementNodeCount(void) { lbl_804E71A8--; }
}

#pragma cplusplus reset

void fn_80317BB0(S80317BB0 *arg0, s32 arg1, void *arg2, f32 farg0, f32 farg1, f32 farg2) {
    f32 v;

    arg0->f18 = arg1;
    arg0->f4 = farg0;
    arg0->f8 = farg1;
    arg0->f10 = farg2;
    arg0->f14 = 0;
    arg0->f1C = 0;
    v = arg1 == 1 ? (f32) (f64) farg0 : (f32) (f64) farg1;
    arg0->fC = v;
}

void fn_80317BF0(S80317BF0 *arg0) {
    f32 var_f0;

    if ((s32) arg0->f18 == 1) {
        var_f0 = arg0->f4;
    } else {
        var_f0 = arg0->f8;
    }
    arg0->fC = var_f0;
}

void fn_80317C10(Obj804228D8 *arg0) {

 f32 limit, value;
 if (arg0->f14 != 1) return;
switch (arg0->f18) { case 0: {
limit = arg0->f4 - lbl_803D8048[0]; value = arg0->fC + arg0->f10; arg0->fC = value; if(value >= limit) { arg0->fC = limit; arg0->f14 = 0; }
}
break; case 1: {
value = arg0->fC - arg0->f10; arg0->fC = value; if(value <= arg0->f8) { arg0->fC = arg0->f8; arg0->f14 = 0; }
}
break; case 2: {
value = arg0->fC + arg0->f10; arg0->fC = value; if(value >= arg0->f4) arg0->fC = value - (arg0->f4 - arg0->f8);
}
break; case 3: {
if (arg0->f1C == 0) {
limit = arg0->f4 - lbl_803D8048[0]; value = arg0->fC + arg0->f10; arg0->fC = value; if(value >= limit) { arg0->fC = limit; arg0->f1C = 1; }
} else {
value = arg0->fC - arg0->f10; arg0->fC = value; if(value <= arg0->f8) { arg0->fC = arg0->f8; arg0->f1C = 0; }
}
}
}
}

/* .data: RTTI and virtual tables */

extern char lbl_804228B0[28];  /* 0x804228B0 */
extern void *lbl_804228D0[2];  /* 0x804228D0 size 0x8 */
extern void *lbl_804228D8[4];  /* 0x804228D8 size 0x10 */
extern void *lbl_80422920[26];  /* 0x80422920 size 0x68 */
extern void *lbl_804229C8[25];  /* 0x804229C8 size 0x64 */
extern void *lbl_80422A68[16];  /* 0x80422A68 size 0x40 */
extern void *lbl_80422AD8[24];  /* 0x80422AD8 size 0x60 */

/* the RTTI of homebutton::FrameController (.data): its name and type record (the class's vtable is not referenced,
   the linker dropped it; GroupAnmController's base list refers to this record) */
char lbl_804228B0[28] = "homebutton::FrameController";
void *lbl_804228D0[2] = {
    &lbl_804228B0, 0
};
