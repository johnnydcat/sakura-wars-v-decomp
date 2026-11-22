/* Functions from 0x80317D60 to 0x80317E70, a part of text_80317BB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804228D8.h"
#include "cls/Obj80422AD8.h"

extern void *lbl_804228D8[4];
extern void *lbl_80422920[26];
extern void *lbl_804229C8[25];
extern void *lbl_80422A68[16];
extern void *lbl_80422AD8[24];

extern s32 lbl_804E71A8;

#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual s32 s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};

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

void fn_80317C10(void *arg0);

void *fn_80317D60(Obj804228D8 *arg0) {
    arg0->f0 = (u8 *)lbl_804228D8;
    arg0->f20 = 0;
    arg0->f24 = 0;
    return arg0;
}

void *fn_80317D80(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80317DC0(Obj804228D8 *arg0) {
    struct It { void *p; } it, end;
    s32 flag;
    void *list;
    if (arg0->f14 == 1) {
        ((VSlots *) arg0)->s01();
        flag = 1;
        M2C_FIELD(arg0->f24, f32 *, 0x10) = arg0->fC;
    } else { flag = 0; }
    list = ((void *)arg0->f20);
    it.p = M2C_FIELD(list, void **, 0x10);
    end.p = (u8 *) list + 0x10;
    while (it.p != end.p) {
        M2C_FIELD(it.p, VSlots **, 8)->s20(arg0->f24, flag, 0);
        it.p = M2C_FIELD(it.p, void **, 0);
    }
}

/* .data: RTTI and virtual tables */
extern void *lbl_80422918[2];

extern void *lbl_804228D0[2]; /* FrameController's RTTI (text_80317BB0.c) */
void *lbl_804228D8[4] = {
    &lbl_80422918, 0, &fn_80317D80, &fn_80317C10
};  /* 0x804228D8 size 0x10 */
char lbl_804228E8[31] = "homebutton::GroupAnmController";  /* 0x804228E8 */
void *lbl_80422908[4] = {
    &lbl_804228D0, 0, 0, 0
};  /* 0x80422908 size 0x10 */
void *lbl_80422918[2] = {
    &lbl_804228E8, &lbl_80422908
};  /* 0x80422918 size 0x8 */
  /* 0x80422920 size 0x68 */
  /* 0x80422988 */
  /* 0x804229A8 size 0x18 */
  /* 0x804229C0 size 0x8 */
  /* 0x804229C8 size 0x64 */
  /* 0x80422A2C */
  /* 0x80422A4C size 0x14 */
  /* 0x80422A60 size 0x8 */
  /* 0x80422A68 size 0x40 */
  /* 0x80422AA8 */
  /* 0x80422AC4 size 0xC */
  /* 0x80422AD0 size 0x8 */
  /* 0x80422AD8 size 0x60 */
  /* 0x80422B38 */
  /* 0x80422B54 size 0xC */
  /* 0x80422B60 size 0x8 */
  /* 0x80422B68 */
  /* 0x80422B88 size 0x8 */
