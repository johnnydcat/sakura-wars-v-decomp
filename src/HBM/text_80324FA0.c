/* Functions from 0x80324FA0 to 0x80325114, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80423D50: vtable lbl_80423D50 (HBM/text_80324FA0.c); ctor/dtor fn_80324FA0 */
#define Obj80423D50_MEMBERS \
    u8 *f0;
typedef struct Obj80423D50 { Obj80423D50_MEMBERS } Obj80423D50;
extern void *lbl_80423D50[];
extern void *lbl_804E7388[2];

extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];
extern u8 lbl_804E73C8[];
extern u8 lbl_804E73D8[];
#pragma cplusplus on
#include "cpp/Obj80422AD8.hpp"

struct VNode80325 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
};

extern "C" {

static inline void HBMConstructNode(Obj80422920 *node) {
extern s32 lbl_804E71A8[];
node->f0=lbl_80422AD8;
node->f18=0;
node->f1C=0;
node->f20=lbl_804E71A8[0];
node->f24=0;
node->f28=0;
((Obj80422AD8V*)node)->m80318420();
node->f0=lbl_80422920;
node->f2C=0;
}

static inline void HBMDecrementNodeCount(void) { extern s32 lbl_804E71A8[]; lbl_804E71A8[0]--; }
}

#pragma cplusplus off

void *fn_80324FA0(Obj80423D50 *arg0) {
    M2C_UNK fn_8032A2D0();

    fn_8032A2D0();
    arg0->f0 = ((u8 *)lbl_80423D50);
    return arg0;
}

void *fn_80324FE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8032A3F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032A3F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80325CD0(u64 *, void *, s32 *);
extern "C" u64 fn_8032B1C0(VNode80325 *);
extern "C" void fn_80325040(VNode80325 *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if ((M2C_FIELD(arg1, u8 *, 0x50) >> 3) & 1) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        ret = fn_8032B1C0(arg0);
        fn_80325CD0(&ret, (u8 *) arg0 + 0x4C, &color);
    }
}
#pragma cplusplus reset

void *fn_803250B0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_803250F0(void) {
    return &lbl_804E7388;
}

extern void *lbl_80423DCC[];
extern void *lbl_80423DE0[];
extern void *lbl_80423DFC[];
extern void *__RTTI__Q36nw4hbm3lyt4Pane[];
extern void *__RTTI__Q46nw4hbm3lyt6detail8PaneBase[];
extern void fn_8032A650();
extern void fn_8032A660();
extern void fn_8032A670();
extern void fn_8032A6A0();
extern void fn_8032A6D0();
extern void fn_8032A6E0();
extern void fn_8032A6F0();
extern void fn_8032A7A0();
extern void fn_8032A860();
extern void fn_8032AB60();
extern void fn_8032AC70();
extern void fn_8032AD00();
extern void fn_8032ADC0();
extern void fn_8032ADE0();
extern void fn_8032AE70();
extern void fn_8032AE90();
extern void fn_8032AF70();
extern void fn_8032AFF0();
extern void fn_8032B0B0();
extern void fn_8032B2A0();
extern char lbl_80423DB4[];
extern char lbl_80423DE8[];
extern char lbl_80423E10[];
void *lbl_804E7388[2]; /* nw4hbm::lyt::Bounding::typeInfo */
void *lbl_80423D50[0x19] = { (void *)((u8 *)lbl_80423DE0), (void *)0x00000000, (void *)fn_80324FE0, (void *)fn_803250F0, (void *)fn_8032A860, (void *)fn_8032AB60, (void *)fn_80325040, (void *)fn_8032AC70, (void *)fn_8032AD00, (void *)fn_8032A650, (void *)fn_8032A660, (void *)fn_8032A670, (void *)fn_8032A6A0, (void *)fn_8032A6D0, (void *)fn_8032A6E0, (void *)fn_8032A6F0, (void *)fn_8032A7A0, (void *)fn_8032ADC0, (void *)fn_8032ADE0, (void *)fn_8032AE70, (void *)fn_8032AE90, (void *)fn_8032AF70, (void *)fn_8032AFF0, (void *)fn_8032B2A0, (void *)fn_8032B0B0 };
char lbl_80423DB4[] = "nw4hbm::lyt::Bounding";
void *lbl_80423DCC[0x5] = { (void *)((u8 *)__RTTI__Q46nw4hbm3lyt6detail8PaneBase), (void *)0x00000000, (void *)((u8 *)__RTTI__Q36nw4hbm3lyt4Pane), (void *)0x00000000, (void *)0x00000000 };
void *lbl_80423DE0[0x2] = { (void *)&lbl_80423DB4, (void *)((u8 *)lbl_80423DCC) };
char lbl_80423DE8[] = "nw4hbm::lyt::Pane";
void *lbl_80423DFC[0x3] = { (void *)((u8 *)__RTTI__Q46nw4hbm3lyt6detail8PaneBase), (void *)0x00000000, (void *)0x00000000 };
void *__RTTI__Q36nw4hbm3lyt4Pane[0x2] = { (void *)&lbl_80423DE8, (void *)((u8 *)lbl_80423DFC) };
char lbl_80423E10[] = "nw4hbm::lyt::detail::PaneBase";
void *__RTTI__Q46nw4hbm3lyt6detail8PaneBase[0x2] = { (void *)&lbl_80423E10, (void *)0x00000000 };

/* The file's static initialiser (NW4HBM_UT_RTTI_DEF_DERIVED(Bounding, Pane)): Bounding::typeInfo = { &Pane::typeInfo }. */
void fn_80325100(void) {
    extern void *lbl_804E73C0[2];

    lbl_804E7388[0] = lbl_804E73C0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31D0)(void) = (void (*)(void))fn_80325100;
