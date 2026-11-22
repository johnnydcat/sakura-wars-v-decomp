/* Functions from 0x800067A0 to 0x80009D9C, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80007508_arg0 T_fn_80007508_arg0;
typedef struct T_fn_80007584_arg0 T_fn_80007584_arg0;
#define T_fn_80007508_arg0_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80007508_arg0 { T_fn_80007508_arg0_MEMBERS };
#define T_fn_80007584_arg0_MEMBERS \
    void *f0;
struct T_fn_80007584_arg0 { T_fn_80007584_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80007508_arg0_2 T_fn_80007508_arg0_2;
typedef struct T_fn_80007584_arg0_2 T_fn_80007584_arg0_2;
#define T_fn_80007508_arg0_2_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80007508_arg0_2 { T_fn_80007508_arg0_2_MEMBERS };
#define T_fn_80007584_arg0_2_MEMBERS \
    void *f0;
struct T_fn_80007584_arg0_2 { T_fn_80007584_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80007508_arg0_3 T_fn_80007508_arg0_3;
typedef struct T_fn_80007584_arg0_3 T_fn_80007584_arg0_3;
#define T_fn_80007508_arg0_3_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80007508_arg0_3 { T_fn_80007508_arg0_3_MEMBERS };
#define T_fn_80007584_arg0_3_MEMBERS \
    void *f0;
struct T_fn_80007584_arg0_3 { T_fn_80007584_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80007508_arg0_4 T_fn_80007508_arg0_4;
typedef struct T_fn_80007584_arg0_4 T_fn_80007584_arg0_4;
#define T_fn_80007508_arg0_4_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80007508_arg0_4 { T_fn_80007508_arg0_4_MEMBERS };
#define T_fn_80007584_arg0_4_MEMBERS \
    void *f0;
struct T_fn_80007584_arg0_4 { T_fn_80007584_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80007508_arg0_5 T_fn_80007508_arg0_5;
typedef struct T_fn_80007584_arg0_5 T_fn_80007584_arg0_5;
#define T_fn_80007508_arg0_5_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_80007508_arg0_5 { T_fn_80007508_arg0_5_MEMBERS };
#define T_fn_80007584_arg0_5_MEMBERS \
    void *f0;
struct T_fn_80007584_arg0_5 { T_fn_80007584_arg0_5_MEMBERS };

/* the task class of vtable lbl_803DC9E0 (constructed in fn_800067E4); fields named by offset */
typedef struct Obj803DC9E0 {
    Obj803DFE00_MEMBERS
    s32 f34;
    s32 f38;
} Obj803DC9E0;

extern "C" {

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

M2C_UNK fn_8001BA44();

/* a reference-counted object a Variant can hold */
typedef struct RefObj {
    u8 pad0[8];
    s32 refs;
} RefObj;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    RefObj *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);
M2C_UNK fn_800A6B68(void *, s32, s32);
M2C_UNK fn_800A6BDC(s32, s32, Variant *);

struct VarTmp08BB0 {
    Variant data;
    VarTmp08BB0() {}
    VarTmp08BB0(s32 v) { data.obj = 0; data.value.i = v; data.type = 0; }
    VarTmp08BB0(s32 kind, s32 id) { fn_800A6B68(&data, kind, id); }
    ~VarTmp08BB0() {
        if (&data.obj != 0 && data.obj != 0) {
            RefObj *p = data.obj;
            if (--p->refs == 0) fn_8037D0E8(p, 0);
        }
    }
    s32 Int() const {
        if (data.type == 0) return data.value.i;
        if (data.type == 1) return (s32)data.value.f;
        return 0;
    }
};

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} IdEntry;

typedef struct {
    s32 unk0;
    s32 unk4;
} IdPair;

typedef struct { s32 entries[5]; } ChoiceList083A4;

extern const IdPair lbl_803B3238[];
extern const IdPair lbl_803B3258[];
extern const s8 lbl_80570C40[8] = { 4, 6, 6, 4, 5, 4, 7, 3 };

void fn_800067A0(s32 arg0) {
    void *fn_800067E4(Obj803DC9E0 *, s32);
    void *fn_8001787C(s32);
    extern void *lbl_8056FC20;
    void *var_r3;

    var_r3 = fn_8001787C(0x3C);
    if (var_r3 != NULL) {
        var_r3 = fn_800067E4((Obj803DC9E0 *)var_r3, arg0);
    }
    lbl_8056FC20 = var_r3;
}

void *fn_8000688C(Obj803DC9E0 *, s32);
void fn_80006958(Obj803DC9E0 *);
void fn_800074F8(Obj803DFE00 *);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();
void *lbl_803DC9E0[14] = {
    0, 0, fn_8000688C, fn_803ABC60,
    fn_803ABC64, fn_80006958, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};

void *fn_800067E4(Obj803DC9E0 *arg0, s32 arg1) {
    M2C_UNK fn_80006960(Obj803DC9E0 *);
    M2C_UNK fn_8001142C(u8 *);
    M2C_UNK fn_800177E8();
    M2C_UNK fn_8001B9B8();
    M2C_UNK fn_8001BA44();
    s32 fn_8001BB14(M2C_UNK);
    s32 fn_80021E54();
    M2C_UNK fn_80022944();
    s32 fn_800238DC();
    M2C_UNK fn_80023B7C(s32);
    s32 var_r3;

    fn_800177E8();
    arg0->f10 = lbl_803DC9E0;
    fn_8001142C((u8 *)lbl_803DC9E0);
    fn_8001B9B8();
    fn_8001BA44();
    var_r3 = fn_8001BB14(0x1C);
    if (var_r3 != 0) {
        var_r3 = fn_800238DC();
    }
    arg0->f34 = var_r3;
    fn_80006960(arg0);
    fn_80023B7C(arg0->f34);
    var_r3 = fn_8001BB14(0x18);
    if (var_r3 != 0) {
        var_r3 = fn_80021E54();
    }
    arg0->f38 = var_r3;
    fn_80022944();
    arg0->f0 = 0x54434341;
    arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    return arg0;
}

M2C_UNK fn_80022964();
M2C_UNK fn_80023B9C();
M2C_UNK fn_8001B9E0();
void *fn_8000688C(Obj803DC9E0 *arg0, s32 arg1) {

    if (arg0 != NULL) {
        DelObj4 *obj = (DelObj4 *)arg0->f38;
        arg0->f10 = lbl_803DC9E0;
        delete obj;
        arg0->f38 = 0;
        fn_80022964();
        delete (DelObj4 *)arg0->f34;
        arg0->f34 = 0;
        fn_80023B9C();
        fn_8001BA44();
        fn_8001B9E0();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
void fn_80006958(Obj803DC9E0 *arg0) {
    M2C_UNK fn_80021F2C(s32);
    fn_80021F2C(arg0->f38);
}

void fn_80023A38(s32, void *, void *);
extern char fn_80024480[], fn_800244E0[], fn_80024CDC[], fn_80024D3C[], fn_80024F78[], fn_80024FD8[], fn_80026D7C[], fn_80026DDC[], fn_80028BB8[], fn_80028C18[], fn_80028D60[], fn_80028DC0[], fn_80028F20[], fn_80028F80[], fn_800290C0[], fn_80029120[], fn_8002922C[], fn_8002928C[], fn_80029BFC[], fn_80029C5C[], fn_8002A3B8[], fn_8002A418[], fn_8002A618[], fn_8002A678[], fn_8002A848[], fn_8002A8A8[], fn_8002AAAC[], fn_8002AB0C[], fn_8002AD18[], fn_8002AD78[], fn_8002B08C[], fn_8002B0EC[], fn_8002C404[], fn_8002C464[], fn_8002C65C[], fn_8002C6BC[], fn_8002C894[], fn_8002C8F4[], fn_8002CC1C[], fn_8002CC7C[], fn_8002D35C[], fn_8002D3BC[], fn_8002F178[], fn_8002F1D8[], fn_8002F910[], fn_8002F970[], fn_8002FCC0[], fn_8002FD20[], fn_80030508[], fn_80030568[], fn_80030A20[], fn_80030A80[], fn_800311F8[], fn_80031258[], fn_80031788[], fn_800317E8[], fn_80031C40[], fn_80031CA0[], fn_80031F6C[], fn_80031FCC[], fn_800324F8[], fn_80032558[], fn_80032A50[], fn_80032AB0[], fn_80032FF4[], fn_80033054[], fn_80033EB4[], fn_80033F14[], fn_80034104[], fn_80034164[], fn_800344D4[], fn_80034534[], fn_80034910[], fn_80034970[], fn_80034C6C[], fn_80034CCC[], fn_80036714[], fn_80036774[], fn_8003765C[], fn_800376BC[], fn_80038D3C[], fn_80038D9C[], fn_8003C8C8[], fn_8003C928[], fn_8003FBD4[], fn_8003FC34[], fn_80041760[], fn_800417C0[], fn_80041B34[], fn_80041B94[], fn_80041E70[], fn_80041ED0[], fn_80042BC0[], fn_80042C20[], fn_80043164[], fn_800431C4[], fn_80043474[], fn_800434D4[], fn_800436F8[], fn_80043758[], fn_800438BC[], fn_8004391C[], fn_80043CA8[], fn_80043D08[], fn_8004408C[], fn_800440EC[], fn_80044780[], fn_800447E0[], fn_800448F0[], fn_80044950[], fn_80045008[], fn_80045068[], fn_80045288[], fn_800452E8[], fn_800458B4[], fn_80045914[], fn_80045E68[], fn_80045EC8[], fn_800467A8[], fn_80046808[], fn_80046C64[], fn_80046CC4[], fn_80047414[], fn_80047474[], fn_800478CC[], fn_8004792C[], fn_80047B24[], fn_80047B84[], fn_80047DBC[], fn_80047E1C[], fn_80048510[], fn_80048570[], fn_80048BD0[], fn_80048C30[], fn_80048DDC[], fn_80048E3C[], fn_800493CC[], fn_8004942C[], fn_8004999C[], fn_800499FC[], fn_8004A34C[], fn_8004A3AC[], fn_8004A864[], fn_8004A8C4[], fn_8004B0E8[], fn_8004B148[], fn_8004B564[], fn_8004B5C4[], fn_8004B734[], fn_8004B794[], fn_8004BB08[], fn_8004BB68[], fn_8004BF1C[], fn_8004BF7C[], fn_8004C644[], fn_8004C6A4[], fn_8004CA50[], fn_8004CAB0[], fn_8004D1D0[], fn_8004D230[], fn_8004D4F4[], fn_8004D554[], fn_8004DB0C[], fn_8004DB6C[], fn_8004E110[], fn_8004E170[], fn_8004EA28[], fn_8004EA88[], fn_8004EF3C[], fn_8004EF9C[], fn_8004F5BC[], fn_8004F61C[], fn_8004FA38[], fn_8004FA98[], fn_8004FEA4[], fn_8004FF04[], fn_800501B4[], fn_80050214[], fn_800505C0[], fn_80050620[], fn_80050A58[], fn_80050AB8[], fn_80050FA4[], fn_80051004[], fn_80051138[], fn_80051198[], fn_800514C8[], fn_80051528[], fn_80054440[], fn_800544A0[], fn_8005557C[], fn_800555DC[], fn_80055994[], fn_800559F4[], fn_80055EA0[], fn_80055F00[], fn_8005682C[], fn_8005688C[], fn_80057234[], fn_80057294[], fn_8005769C[], fn_800576FC[], fn_80057E60[], fn_80057EC0[], fn_80058700[], fn_80058760[], fn_80059DE8[], fn_80059E48[], fn_80059F80[], fn_80059FE0[], fn_8005A2BC[], fn_8005A31C[], fn_8005A60C[], fn_8005A66C[], fn_8005AD68[], fn_8005ADC8[], fn_8005B6D0[], fn_8005B730[], fn_8005BA14[], fn_8005BA74[], fn_8005C068[], fn_8005C0C8[], fn_8005C660[], fn_8005C6C0[], fn_8005D258[], fn_8005D2B8[], fn_8005D7B4[], fn_8005D814[], fn_8005DFF0[], fn_8005E050[], fn_8005E580[], fn_8005E5E0[], fn_8005EA84[], fn_8005EAE4[], fn_8005F27C[], fn_8005F2DC[], fn_8005F850[], fn_8005F8B0[], fn_8005FC28[], fn_8005FC88[], fn_80060048[], fn_800600A8[], fn_800602F8[], fn_80060358[];
M2C_UNK fn_80006960(Obj803DC9E0 *arg0) {
    fn_80023A38(arg0->f34, fn_8005B6D0, fn_8005B730);
    fn_80023A38(arg0->f34, fn_8005A2BC, fn_8005A31C);
    fn_80023A38(arg0->f34, fn_80059F80, fn_80059FE0);
    fn_80023A38(arg0->f34, fn_8005D258, fn_8005D2B8);
    fn_80023A38(arg0->f34, fn_8005C068, fn_8005C0C8);
    fn_80023A38(arg0->f34, fn_8005BA14, fn_8005BA74);
    fn_80023A38(arg0->f34, fn_8005DFF0, fn_8005E050);
    fn_80023A38(arg0->f34, fn_8005D7B4, fn_8005D814);
    fn_80023A38(arg0->f34, fn_8005AD68, fn_8005ADC8);
    fn_80023A38(arg0->f34, fn_8005E580, fn_8005E5E0);
    fn_80023A38(arg0->f34, fn_8005A60C, fn_8005A66C);
    fn_80023A38(arg0->f34, fn_8005C660, fn_8005C6C0);
    fn_80023A38(arg0->f34, fn_80045008, fn_80045068);
    fn_80023A38(arg0->f34, fn_80043CA8, fn_80043D08);
    fn_80023A38(arg0->f34, fn_800438BC, fn_8004391C);
    fn_80023A38(arg0->f34, fn_800467A8, fn_80046808);
    fn_80023A38(arg0->f34, fn_800458B4, fn_80045914);
    fn_80023A38(arg0->f34, fn_80045288, fn_800452E8);
    fn_80023A38(arg0->f34, fn_80047414, fn_80047474);
    fn_80023A38(arg0->f34, fn_80046C64, fn_80046CC4);
    fn_80023A38(arg0->f34, fn_800448F0, fn_80044950);
    fn_80023A38(arg0->f34, fn_80045E68, fn_80045EC8);
    fn_80023A38(arg0->f34, fn_8004408C, fn_800440EC);
    fn_80023A38(arg0->f34, fn_80044780, fn_800447E0);
    fn_80023A38(arg0->f34, fn_80048BD0, fn_80048C30);
    fn_80023A38(arg0->f34, fn_80047B24, fn_80047B84);
    fn_80023A38(arg0->f34, fn_800478CC, fn_8004792C);
    fn_80023A38(arg0->f34, fn_8004A34C, fn_8004A3AC);
    fn_80023A38(arg0->f34, fn_800493CC, fn_8004942C);
    fn_80023A38(arg0->f34, fn_80048DDC, fn_80048E3C);
    fn_80023A38(arg0->f34, fn_8004B0E8, fn_8004B148);
    fn_80023A38(arg0->f34, fn_8004A864, fn_8004A8C4);
    fn_80023A38(arg0->f34, fn_80048510, fn_80048570);
    fn_80023A38(arg0->f34, fn_8004999C, fn_800499FC);
    fn_80023A38(arg0->f34, fn_80047DBC, fn_80047E1C);
    fn_80023A38(arg0->f34, fn_80041760, fn_800417C0);
    fn_80023A38(arg0->f34, fn_80041B34, fn_80041B94);
    fn_80023A38(arg0->f34, fn_80042BC0, fn_80042C20);
    fn_80023A38(arg0->f34, fn_80041E70, fn_80041ED0);
    fn_80023A38(arg0->f34, fn_8003765C, fn_800376BC);
    fn_80023A38(arg0->f34, fn_80038D3C, fn_80038D9C);
    fn_80023A38(arg0->f34, fn_8002D35C, fn_8002D3BC);
    fn_80023A38(arg0->f34, fn_8003C8C8, fn_8003C928);
    fn_80023A38(arg0->f34, fn_8003FBD4, fn_8003FC34);
    fn_80023A38(arg0->f34, fn_800514C8, fn_80051528);
    fn_80023A38(arg0->f34, fn_80026D7C, fn_80026DDC);
    fn_80023A38(arg0->f34, fn_80036714, fn_80036774);
    fn_80023A38(arg0->f34, fn_80024F78, fn_80024FD8);
    fn_80023A38(arg0->f34, fn_8005EA84, fn_8005EAE4);
    fn_80023A38(arg0->f34, fn_8002F910, fn_8002F970);
    fn_80023A38(arg0->f34, fn_80031788, fn_800317E8);
    fn_80023A38(arg0->f34, fn_80030508, fn_80030568);
    fn_80023A38(arg0->f34, fn_80030A20, fn_80030A80);
    fn_80023A38(arg0->f34, fn_8002F178, fn_8002F1D8);
    fn_80023A38(arg0->f34, fn_8002FCC0, fn_8002FD20);
    fn_80023A38(arg0->f34, fn_800311F8, fn_80031258);
    fn_80023A38(arg0->f34, fn_8005769C, fn_800576FC);
    fn_80023A38(arg0->f34, fn_80055EA0, fn_80055F00);
    fn_80023A38(arg0->f34, fn_8005557C, fn_800555DC);
    fn_80023A38(arg0->f34, fn_80057E60, fn_80057EC0);
    fn_80023A38(arg0->f34, fn_8005682C, fn_8005688C);
    fn_80023A38(arg0->f34, fn_80055994, fn_800559F4);
    fn_80023A38(arg0->f34, fn_80057234, fn_80057294);
    fn_80023A38(arg0->f34, fn_8005F27C, fn_8005F2DC);
    fn_80023A38(arg0->f34, fn_8005F850, fn_8005F8B0);
    fn_80023A38(arg0->f34, fn_8005FC28, fn_8005FC88);
    fn_80023A38(arg0->f34, fn_80060048, fn_800600A8);
    fn_80023A38(arg0->f34, fn_8002C894, fn_8002C8F4);
    fn_80023A38(arg0->f34, fn_8002CC1C, fn_8002CC7C);
    fn_80023A38(arg0->f34, fn_8002C404, fn_8002C464);
    fn_80023A38(arg0->f34, fn_8002C65C, fn_8002C6BC);
    fn_80023A38(arg0->f34, fn_8002A848, fn_8002A8A8);
    fn_80023A38(arg0->f34, fn_80028BB8, fn_80028C18);
    fn_80023A38(arg0->f34, fn_80028F20, fn_80028F80);
    fn_80023A38(arg0->f34, fn_80028D60, fn_80028DC0);
    fn_80023A38(arg0->f34, fn_80034C6C, fn_80034CCC);
    fn_80023A38(arg0->f34, fn_80032FF4, fn_80033054);
    fn_80023A38(arg0->f34, fn_8004B564, fn_8004B5C4);
    fn_80023A38(arg0->f34, fn_80058700, fn_80058760);
    fn_80023A38(arg0->f34, fn_800436F8, fn_80043758);
    fn_80023A38(arg0->f34, fn_8002A3B8, fn_8002A418);
    fn_80023A38(arg0->f34, fn_800505C0, fn_80050620);
    fn_80023A38(arg0->f34, fn_80050A58, fn_80050AB8);
    fn_80023A38(arg0->f34, fn_80024480, fn_800244E0);
    fn_80023A38(arg0->f34, fn_800501B4, fn_80050214);
    fn_80023A38(arg0->f34, fn_80024CDC, fn_80024D3C);
    fn_80023A38(arg0->f34, fn_80043474, fn_800434D4);
    fn_80023A38(arg0->f34, fn_8002A618, fn_8002A678);
    fn_80023A38(arg0->f34, fn_80031C40, fn_80031CA0);
    fn_80023A38(arg0->f34, fn_80054440, fn_800544A0);
    fn_80023A38(arg0->f34, fn_8002922C, fn_8002928C);
    fn_80023A38(arg0->f34, fn_8002B08C, fn_8002B0EC);
    fn_80023A38(arg0->f34, fn_80032A50, fn_80032AB0);
    fn_80023A38(arg0->f34, fn_80043164, fn_800431C4);
    fn_80023A38(arg0->f34, fn_80031F6C, fn_80031FCC);
    fn_80023A38(arg0->f34, fn_800324F8, fn_80032558);
    fn_80023A38(arg0->f34, fn_80033EB4, fn_80033F14);
    fn_80023A38(arg0->f34, fn_80059DE8, fn_80059E48);
    fn_80023A38(arg0->f34, fn_80029BFC, fn_80029C5C);
    fn_80023A38(arg0->f34, fn_80034910, fn_80034970);
    fn_80023A38(arg0->f34, fn_800602F8, fn_80060358);
    fn_80023A38(arg0->f34, fn_8004FEA4, fn_8004FF04);
    fn_80023A38(arg0->f34, fn_80034104, fn_80034164);
    fn_80023A38(arg0->f34, fn_800344D4, fn_80034534);
    fn_80023A38(arg0->f34, fn_8002AAAC, fn_8002AB0C);
    fn_80023A38(arg0->f34, fn_8002AD18, fn_8002AD78);
    fn_80023A38(arg0->f34, fn_800290C0, fn_80029120);
    fn_80023A38(arg0->f34, fn_80050FA4, fn_80051004);
    fn_80023A38(arg0->f34, fn_80051138, fn_80051198);
    fn_80023A38(arg0->f34, fn_8004D1D0, fn_8004D230);
    fn_80023A38(arg0->f34, fn_8004BB08, fn_8004BB68);
    fn_80023A38(arg0->f34, fn_8004B734, fn_8004B794);
    fn_80023A38(arg0->f34, fn_8004F5BC, fn_8004F61C);
    fn_80023A38(arg0->f34, fn_8004EA28, fn_8004EA88);
    fn_80023A38(arg0->f34, fn_8004DB0C, fn_8004DB6C);
    fn_80023A38(arg0->f34, fn_8004D4F4, fn_8004D554);
    fn_80023A38(arg0->f34, fn_8004EF3C, fn_8004EF9C);
    fn_80023A38(arg0->f34, fn_8004CA50, fn_8004CAB0);
    fn_80023A38(arg0->f34, fn_8004BF1C, fn_8004BF7C);
    fn_80023A38(arg0->f34, fn_8004FA38, fn_8004FA98);
    fn_80023A38(arg0->f34, fn_8004E110, fn_8004E170);
    fn_80023A38(arg0->f34, fn_8004C644, fn_8004C6A4);
}

void fn_800074F8(Obj803DFE00 *arg0) {
    arg0->f18 = arg0->f18 | 0x80000000;
}

typedef struct T_fn_80007508_arg0_6 {
    u8 pad0[0x4];
    RefObj * f4;
} T_fn_80007508_arg0_6;
void *fn_80007508(T_fn_80007508_arg0_6 *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8000D810(void *);
    RefObj *obj;

    if (arg0 != NULL) {
        if ((void *) ((char *) (unsigned)arg0 + 4) != NULL) {
            obj = arg0->f4;
            if (obj != NULL) {
                if (--obj->refs == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (0 < arg1) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_80007584_arg0_6 {
    RefObj * f0;
} T_fn_80007584_arg0_6;
void *fn_80007584(T_fn_80007584_arg0_6 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    RefObj *obj;

    if (arg0 != NULL) {
        obj = arg0->f0;
        if (obj != NULL) {
            if (--obj->refs == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800075F8(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0x10);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000769C(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0x11);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return (result & (1 << (arg0 - 2))) != 0;
}

s32 fn_80007758(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_800077F8(s32 arg0) {
    s32 fn_80007758(s32);

    return fn_80007758(arg0) > 0;
}

s32 fn_80007824(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 4);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_800078C4(s32 arg0) {
    s32 fn_80007824(s32);

    return fn_80007824(arg0) > 0;
}

s32 fn_800078F0(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, arg0 * 16);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000798C(s32 arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant v,v2,v3;
RefObj *obj;
s32 value,result,active,cond,cond2,count;
fn_800A6B68(&v,1,arg0*16+1);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=obj->refs-1;obj->refs=count;if(count==0) fn_8037D0E8(obj,0);} }
active=0;cond=arg0==3;
if(cond) {
fn_800A6B68(&v2,1,11);active=1;
if(v2.type==0) value=v2.value.i;
else if(v2.type==1) value=(s32)v2.value.f;
else value=0;
cond=value==0;
}
if(active && &v2.obj!=NULL) {obj=v2.obj;if(obj) {count=obj->refs-1;obj->refs=count;if(count==0) fn_8037D0E8(obj,0);}}
if(cond) result=result<9?result:9;
active=0;cond2=arg0==6;
if(cond2) {
fn_800A6B68(&v3,1,9);active=1;
if(v3.type==0) value=v3.value.i;
else if(v3.type==1) value=(s32)v3.value.f;
else value=0;
cond2=value==0;
}
if(active && &v3.obj!=NULL) {obj=v3.obj;if(obj) {count=obj->refs-1;obj->refs=count;if(count==0) fn_8037D0E8(obj,0);}}
if(cond2) result=result<9?result:9;
return result;
}

s32 fn_80007BA4(void) {
    s32 fn_8000798C();
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8000798C();
    if (temp_r3 <= -1) {
        return 0;
    }
    var_r3 = 2;
    if (temp_r3 <= 9) {
        var_r3 = 1;
    }
    return var_r3;
}

void fn_80007BE4(s32 *arg0, s32 arg1) {
 M2C_UNK fn_800A6B68(void *, s32, s32);
 M2C_UNK fn_8037D0E8(void *, s32);
 s32 fn_800077F8(s32);
 s32 fn_800078F0(s32);
 Variant v;
 s32 selected;
 s32 *p;
 s32 changed;
 s32 i;
 s32 a,b,c,d;
 s32 *base=arg0;
 RefObj *obj;
 fn_800A6B68(&v,1,0x10);
 if(v.type==0) selected=v.value.i;
 else if(v.type==1) selected=(s32)v.value.f;
 else selected=0;
 if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--obj->refs==0) fn_8037D0E8(obj,0); }}
 changed=1;
 while(changed) {
 p=base; changed=0;
 for(i=0;i<arg1-1;p++,i++){
 a=fn_800077F8(p[0])?fn_800078F0(p[0]):-1000000;
 b=fn_800077F8(p[1])?fn_800078F0(p[1]):-1000000;
 if(selected==p[0]) a=1000000;
 if(selected==p[1]) b=1000000;
 c=a*10; d=b*10;
 a=c+(9-p[0]); b=d+(9-p[1]);
 if(b>a) {
 u32 tmp=((u32 *)p)[0]; changed=1; ((u32 *)p)[0]=((u32 *)p)[1]; ((u32 *)p)[1]=tmp;
 }
 }
 }
}
s32 fn_80007D5C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 0x11);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

void fn_80007DF4(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    Variant v2;
    Variant v3;
    Variant v4;
    RefObj *obj;
    s32 count;
    s32 value;

    fn_800A6B68(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    v2.obj = 0;
    v2.value.i = value > arg0 ? value : arg0;
    v2.type = 0;
    fn_800A6BDC(1, 0x11, &v2);
    if (&v2.obj != NULL) {
        obj = v2.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    fn_800A6B68(&v3, 0, 0x14);
    if (v3.type == 0) value = v3.value.i;
    else if (v3.type == 1) value = (s32) v3.value.f;
    else value = 0;
    if (&v3.obj != NULL) {
        obj = v3.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    v4.obj = 0;
    if (value > arg0) arg0 = value;
    v4.value.i = arg0;
    v4.type = 0;
    fn_800A6BDC(0, 0x14, &v4);
    if (&v4.obj != NULL) {
        obj = v4.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

s32 fn_80007FC0(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 3);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

u32 fn_80008058(void) {
    return fn_80007FC0() / 100;
}

s32 fn_80008090(void) {
    s32 fn_80007FC0();
    int a = fn_80007FC0() / 100;
    s32 b = fn_80007FC0() % 100;

    if (1 > a || a > 8) {
        return 0;
    }
    return lbl_80570C40[a - 1] == b;
}

s32 fn_8000812C(void) {
    s32 fn_800160C8();
    s32 x = fn_800160C8();

    return 1000 <= x && x <= 1999;
}

s32 fn_80008168(void) {
    s32 fn_800160C8();
    s32 x = fn_800160C8();

    return 2000 <= x && x <= 2999;
}

s32 fn_800081A4(void) {
    s32 fn_800160C8();
    return (fn_800160C8() - 0x44C) == 0;
}

s32 fn_800081D0(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 6);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_80008274(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 0);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_8000830C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, 2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

s32 fn_800083A4(void) {
M2C_UNK fn_800A6B68(void *,s32,s32); M2C_UNK fn_8037D0E8(void *,s32); void fn_80007BE4(s32 *,s32);

extern const ChoiceList083A4 lbl_803B3220;
ChoiceList083A4 list; Variant v; s32 result; RefObj *obj; s32 count; s32 selected;
fn_800A6B68(&v,1,0x10);
if(v.type==0) result=v.value.i; else if(v.type==1) result=(s32)v.value.f; else result=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) { count=obj->refs-1; obj->refs=count; if(count==0) fn_8037D0E8(obj,0); } }
list=lbl_803B3220;
fn_80007BE4(list.entries,5);
selected=list.entries[0];
if(result==7) return 13;
if(fn_800077F8(selected)) {
if(fn_800081D0()==0 && selected==2 && fn_80007758(2)==2) return 2;
result=(selected-2)*2+3;
if(fn_800081D0()) result++;
return result;
}
return 1;
}
s32 fn_800084E8(void) {
    s32 fn_80007FC0();
    s32 fn_80008168(void);
    s32 a = fn_80007FC0() / 100;
    s32 b = fn_80007FC0() % 100;

    if (fn_80008168() != 0) {
        return 3;
    }
    if (a == 1 && b == 1) {
        return 1;
    }
    return 2;
}
void fn_80008580(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj = 0;
    v.value.i = 1;
    v.type = 0;
    fn_800A6BDC(1, 5, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

s32 fn_800085EC(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 0xF);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

void fn_8000868C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj = 0;
    v.value.i = arg1;
    v.type = 0;
    fn_800A6BDC(1, arg0 * 0x10 + 0xF, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_800086F8(void) {
    void fn_8000868C(s32, s32);
    s32 var_r31;

    var_r31 = 2;
    do {
        fn_8000868C(var_r31, -1);
        var_r31 += 1;
    } while (var_r31 <= 6);
}

void fn_80008738(void) {
    s32 fn_800078F0(s32);
    s32 fn_800085EC(s32);
    void fn_8000868C(s32, s32);
    s32 temp;
    s32 i;

    for (i = 2; i <= 6; i++) {
        temp = fn_800085EC(i);
        fn_8000868C(i, fn_800078F0(i) > temp ? fn_800078F0(i) : fn_800085EC(i));
    }
}

void fn_800087B0(void) {
s32 fn_80007D5C(void);
s32 fn_800085EC(s32);
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,Variant *);
M2C_UNK fn_8037D0E8(void *,s32);
Variant a,b,c,d,e,f,g,h,j;
s32 value, i;
s32 count;
RefObj *obj;
if(fn_80007D5C() > 8) count=8; else count=fn_80007D5C();
a.obj=0; a.value.i=count; a.type=0;
fn_800A6BDC(0,144,&a);
if (&a.obj != NULL) { obj=a.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
b.value.i = fn_800085EC(2);
b.obj=0; b.type=0;
fn_800A6BDC(0,145,&b);
if (&b.obj != NULL) { obj=b.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
c.value.i = fn_800085EC(3);
c.obj=0; c.type=0;
fn_800A6BDC(0,146,&c);
if (&c.obj != NULL) { obj=c.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
d.value.i = fn_800085EC(4);
d.obj=0; d.type=0;
fn_800A6BDC(0,147,&d);
if (&d.obj != NULL) { obj=d.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
e.value.i = fn_800085EC(5);
e.obj=0; e.type=0;
fn_800A6BDC(0,148,&e);
if (&e.obj != NULL) { obj=e.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
f.value.i = fn_800085EC(6);
f.obj=0; f.type=0;
fn_800A6BDC(0,149,&f);
if (&f.obj != NULL) { obj=f.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }
for(i=0;i<=9;i++) {
fn_800A6B68(&g,1,i+0xA0);
if(g.type==0) value=g.value.i;
else if(g.type==1) value=(s32)g.value.f;
else value=0;
if (&g.obj != NULL) { obj=g.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }

h.obj=0; h.value.i=value; h.type=0;
fn_800A6BDC(0,i+0x96,&h);
if (&h.obj != NULL) { obj=h.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }

}
j.obj=0; j.value.i=1; j.type=0;
fn_800A6BDC(0,0,&j);
if (&j.obj != NULL) { obj=j.obj; if(obj && --obj->refs==0) fn_8037D0E8(obj,0); }

}
s32 fn_80008B0C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 value;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    result = value != 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

void fn_80008BB0(void) {
s32 i;
fn_80007DF4(VarTmp08BB0(0,0x90).Int() > 8 ? 8 : VarTmp08BB0(0,0x90).Int());
fn_8000868C(2,VarTmp08BB0(0,0x91).Int());
fn_8000868C(3,VarTmp08BB0(0,0x92).Int());
fn_8000868C(4,VarTmp08BB0(0,0x93).Int());
fn_8000868C(5,VarTmp08BB0(0,0x94).Int());
fn_8000868C(6,VarTmp08BB0(0,0x95).Int());
for(i=0;i<=9;i++) {
s32 value = VarTmp08BB0(0,i+0x96).Int();
fn_800A6BDC(1,i+0xA0,&VarTmp08BB0(value).data);
}
fn_800A6BDC(1,0x1F,&VarTmp08BB0(1).data);
}

void fn_8000905C(s32 arg0) {
    void fn_80009360(s32);
    s32 fn_800093DC(void);
    void fn_80009480(s32);
    s32 fn_800094F8(void);
    void fn_80009598(s32);
    s32 fn_80009614(void);
    void fn_800096B8(s32);
    s32 fn_80009740(void);
    void fn_800097E0(s32);
    s32 fn_80009854(void);
    void fn_800098F4(s32);
    s32 fn_8000997C(void);
    void fn_80009A1C(s32);
    s32 fn_80009A94(void);
    M2C_UNK fn_802939F0();
    s32 fn_80294240();
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 var_r28;
    s32 var_r27;
    s32 var_r26;
    s32 var_r25;

    if (arg0 != 0) {
        var_r31 = 0;
        var_r30 = 0;
        var_r29 = 1;
        fn_802939F0();
        var_r28 = fn_80294240() == 3;
        var_r27 = 0;
        var_r26 = 1;
        var_r25 = 0;
    } else {
        var_r31 = fn_800093DC();
        var_r30 = fn_800094F8();
        var_r29 = fn_80009614();
        var_r28 = fn_80009740();
        var_r27 = fn_80009854();
        var_r26 = fn_8000997C();
        var_r25 = fn_80009A94();
    }
    fn_80009360(var_r31);
    fn_80009480(var_r30);
    fn_80009598(var_r29);
    fn_800096B8(var_r28);
    fn_800097E0(var_r27);
    fn_800098F4(var_r26);
    fn_80009A1C(var_r25);
}

s32 fn_80009128(const IdPair *arg0, s32 arg1) {
    s32 i;

    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk0) {
            return arg0[i].unk4;
        }
    }
    return arg0[0].unk4;
}
s32 fn_80009168(const IdPair *arg0, s32 arg1) {
    s32 i;
    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk4) return arg0[i].unk0;
    }
    return arg0[0].unk0;
}
void fn_800091A8(void) {
s32 fn_800093DC(void); s32 fn_80009614(void); s32 fn_800094F8(void);
M2C_UNK fn_800A6BDC(s32,s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern const f32 lbl_803B32C8[3],lbl_803B32D4[3][3];
Variant a,b,c; s32 y,x,t; RefObj *obj; s32 count;
switch(fn_800093DC()){case 0:x=0;break;case 1:x=1;break;case 2:x=2;break;}
switch(fn_80009614()){case 0:y=0;break;case 1:y=1;break;case 2:y=2;break;}
a.value.f=lbl_803B32C8[x]; a.obj=0; a.type=1; fn_800A6BDC(3,8,&a);
if(&a.obj!=NULL){obj=a.obj; if(obj){count=obj->refs-1;obj->refs=count;if(!count)fn_8037D0E8(obj,0);}}
t=fn_800094F8()!=0; b.obj=0; b.value.i=t; b.type=0; fn_800A6BDC(3,12,&b);
if(&b.obj!=NULL){obj=b.obj; if(obj){count=obj->refs-1;obj->refs=count;if(!count)fn_8037D0E8(obj,0);}}
c.value.f=lbl_803B32D4[x][y]; c.obj=0; c.type=1; fn_800A6BDC(3,9,&c);
if(&c.obj!=NULL){obj=c.obj; if(obj){count=obj->refs-1;obj->refs=count;if(!count)fn_8037D0E8(obj,0);}}
}

void fn_80009360(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3238, arg0);
    v.obj = 0;
    v.type = 0;
    fn_800A6BDC(0, 0xB1, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_800091A8();
}
s32 fn_800093DC(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB1);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3238, result);
}

void fn_80009480(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = arg0 != 0;
    v.obj = 0;
    v.type = 0;
    fn_800A6BDC(0, 0xB2, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_800091A8();
}

s32 fn_800094F8(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB2);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_80009598(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3258, arg0);
    v.obj = 0;
    v.type = 0;
    fn_800A6BDC(0, 9, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_800091A8();
}

s32 fn_80009614(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 9);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3258, result);
}

void fn_800096B8(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80011C3C(s32);
    Variant v;
    RefObj *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj = 0;
    v.value.i = flag;
    v.type = 0;
    fn_800A6BDC(0, 0xB4, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_80011C3C(flag == 0);
}

s32 fn_80009740(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB4);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_800097E0(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    arg0 = arg0 != 0;
    v.obj = 0;
    v.value.i = arg0;
    v.type = 0;
    fn_800A6BDC(0, 0xB5, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

s32 fn_80009854(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_800098F4(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_800BDB84(s32);
    Variant v;
    RefObj *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj = 0;
    v.value.i = flag;
    v.type = 0;
    fn_800A6BDC(0, 0xB6, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_800BDB84(flag == 0);
}

s32 fn_8000997C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB6);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result != 0;
}

void fn_80009A1C(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const IdPair lbl_803B3278[];
    Variant v;
    RefObj *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3278, arg0);
    v.obj = 0;
    v.type = 0;
    fn_800A6BDC(0, 0xB7, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

s32 fn_80009A94(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const IdPair lbl_803B3278[];
    Variant v;
    RefObj *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 0, 0xB7);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3278, result);
}

s32 fn_80009B38(s32 arg0) {
    s32 fn_80009C68(s32);
    M2C_UNK fn_80009CB8(s32);

    return fn_80009CB8(fn_80009C68(arg0));
}

s32 fn_80009B5C(u32 arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32); M2C_UNK fn_8037D0E8(void *,s32);
s32 v[5]; RefObj *obj; s32 result; s32 count;
fn_800A6B68(v,0,0x24);
if(v[4]==0) result=v[0]; else if(v[4]==1) result=(s32)*(f32 *)v; else result=0;
if(&v[1]!=NULL){obj=(RefObj *)v[1];if(obj!=NULL){count=obj->refs-1;obj->refs=count;if(count==0)fn_8037D0E8(obj,0);}}
switch(arg0){
case 0:return 1;
case 1:return 1;
case 2:return 1;
case 3:return (result>>0)&1;
case 4:return (result>>1)&1;
case 5:return (result>>2)&1;
case 6:return (result>>3)&1;
case 7:return (result>>4)&1;
case 8:return (result>>5)&1;
default:return 0;
}
}

s32 fn_80009C68(s32 arg0) {
    extern const IdEntry lbl_803B32F8[];
    const IdEntry *p = lbl_803B32F8;
    s32 i;

    for (i = 0; i < 9; p++, i++) {
        if (arg0 == p->a) {
            return lbl_803B32F8[i].b;
        }
    }
    return fn_80009C68(0);
}

M2C_UNK fn_80009CB8(s32 arg0) {
    extern const IdEntry lbl_803B32F8[];
    s32 fn_80009C68(s32);
    M2C_UNK fn_80009A94();
    s32 i;

    if (arg0 == 0) {
        arg0 = fn_80009C68(fn_80009A94());
    }
    for (i = 0; i < 9; i++) {
        if (arg0 == lbl_803B32F8[i].b) {
            return lbl_803B32F8[i].c;
        }
    }
    return fn_80009CB8(1);
}

void fn_80009D30(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    RefObj *obj;
    s32 count;

    v.obj = 0;
    v.value.i = 0x3039;
    v.type = 0;
    fn_800A6BDC(0, 0xB0, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->refs - 1;
            obj->refs = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

extern const ChoiceList083A4 lbl_803B3220 = { { 2, 3, 4, 5, 6 } };
extern const IdPair lbl_803B3238[4] = { { 0, 0 }, { 1, 1 }, { 2, 2 }, { -1, 0 } };
extern const IdPair lbl_803B3258[4] = { { 0, 0 }, { 1, 1 }, { 2, 2 }, { -1, 0 } };
extern const IdPair lbl_803B3278[10] = { { 0, 0 }, { 1, 1 }, { 3, 2 }, { 4, 3 }, { 5, 4 }, { 6, 5 }, { 7, 6 }, { 8, 7 }, { 2, 8 }, { -1, 0 } };
extern const f32 lbl_803B32C8[3] = { 4.0f, 2.0f, 0.0f };
extern const f32 lbl_803B32D4[3][3] = { { 80.0f, 60.0f, 40.0f }, { 80.0f, 60.0f, 40.0f }, { 120.0f, 100.0f, 80.0f } };
extern const IdEntry lbl_803B32F8[9] = { { 0, 1, 1 }, { 1, 2, 2 }, { 2, 3, 3 }, { 3, 4, 4 }, { 4, 5, 5 }, { 5, 6, 6 }, { 6, 7, 7 }, { 7, 8, 8 }, { 8, 9, 9 } };

/* .sbss */
void *lbl_8056FC20 = NULL; /* the object fn_800067A0 creates */

} /* extern "C" */
