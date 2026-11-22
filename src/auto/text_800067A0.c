/* Functions from 0x800067A0 to 0x8000B590, found by decomp-toolkit. */
#include "common.h"
void fn_8000A33C(s32, s32);

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };
extern "C" void fn_8000AFF4(void *);
extern "C" void fn_80354900(s64);
extern "C" s32 fn_800BE548(s32,s32);
extern "C" s32 fn_80020690(s32,s32,s32);
extern "C" M2C_UNK fn_80010E90(void *,s32);
extern "C" M2C_UNK fn_8001169C(void *);
extern "C" M2C_UNK fn_8037D388(s32,void *,s32);
extern "C" u32 fn_8001ED38(s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

M2C_UNK fn_8001BA44();


typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D0E8(void *, s32);
extern "C" M2C_UNK fn_800A6B68(void *, s32, s32);
extern "C" M2C_UNK fn_800A6BDC(s32, s32, Variant *);
extern "C" void fn_80007DF4(s32);
extern "C" void fn_8000868C(s32, s32);
struct VarTmp08BB0 {
    Variant data;
    VarTmp08BB0() {}
    VarTmp08BB0(s32 v) { data.obj = 0; data.value.i = v; data.type = 0; }
    VarTmp08BB0(s32 kind, s32 id) { fn_800A6B68(&data, kind, id); }
    ~VarTmp08BB0() {
        if (&data.obj != 0 && data.obj != 0) {
            void *p = data.obj;
            if (--M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
        }
    }
    s32 Int() const {
        if (data.type == 0) return data.value.i;
        if (data.type == 1) return (s32)data.value.f;
        return 0;
    }
};
#pragma cplusplus reset

static inline void InitVariant087B0(Variant *v, s32 value) {
    v->value.i = value;
    v->obj = NULL;
    v->type = 0;
}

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
const s8 lbl_80570C40[8] = { 4, 6, 6, 4, 5, 4, 7, 3 };

static inline s32 InRange(s32 x, s32 lo, s32 hi) {
    return x >= lo && x <= hi;
}

void fn_800067A0(s32 arg0) {
    void *fn_800067E4(void *, s32);
    void *fn_8001787C(s32);
    extern void *lbl_8056FC20;
    void *var_r3;

    var_r3 = fn_8001787C(0x3C);
    if (var_r3 != NULL) {
        var_r3 = fn_800067E4(var_r3, arg0);
    }
    lbl_8056FC20 = var_r3;
}

void *fn_8000688C(void *, s32);
void fn_80006958(void *);
void fn_800074F8(void *);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();
void *lbl_803DC9E0[14] = {
    0, 0, fn_8000688C, fn_803ABC60,
    fn_803ABC64, fn_80006958, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};

void *fn_800067E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80006960(void *);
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
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DC9E0;
    fn_8001142C((u8 *)lbl_803DC9E0);
    fn_8001B9B8();
    fn_8001BA44();
    var_r3 = fn_8001BB14(0x1C);
    if (var_r3 != 0) {
        var_r3 = fn_800238DC();
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r3;
    fn_80006960(arg0);
    fn_80023B7C(M2C_FIELD(arg0, s32 *, 0x34));
    var_r3 = fn_8001BB14(0x18);
    if (var_r3 != 0) {
        var_r3 = fn_80021E54();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r3;
    fn_80022944();
    M2C_FIELD(arg0, s32 *, 0) = 0x54434341;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80022964();
extern "C" M2C_UNK fn_80023B9C();
extern "C" M2C_UNK fn_8001B9E0();
extern "C" void *fn_8000688C(void *arg0, s32 arg1) {

    if (arg0 != NULL) {
        DelObj4 *obj = M2C_FIELD(arg0, DelObj4 **, 0x38);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803DC9E0;
        delete obj;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        fn_80022964();
        delete M2C_FIELD(arg0, DelObj4 **, 0x34);
        M2C_FIELD(arg0, void **, 0x34) = NULL;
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
#pragma cplusplus reset
void fn_80006958(void *arg0) {
    M2C_UNK fn_80021F2C(s32);
    fn_80021F2C(M2C_FIELD(arg0, s32 *, 0x38));
}

void fn_80023A38(s32, void *, void *);
extern char fn_80024480[], fn_800244E0[], fn_80024CDC[], fn_80024D3C[], fn_80024F78[], fn_80024FD8[], fn_80026D7C[], fn_80026DDC[], fn_80028BB8[], fn_80028C18[], fn_80028D60[], fn_80028DC0[], fn_80028F20[], fn_80028F80[], fn_800290C0[], fn_80029120[], fn_8002922C[], fn_8002928C[], fn_80029BFC[], fn_80029C5C[], fn_8002A3B8[], fn_8002A418[], fn_8002A618[], fn_8002A678[], fn_8002A848[], fn_8002A8A8[], fn_8002AAAC[], fn_8002AB0C[], fn_8002AD18[], fn_8002AD78[], fn_8002B08C[], fn_8002B0EC[], fn_8002C404[], fn_8002C464[], fn_8002C65C[], fn_8002C6BC[], fn_8002C894[], fn_8002C8F4[], fn_8002CC1C[], fn_8002CC7C[], fn_8002D35C[], fn_8002D3BC[], fn_8002F178[], fn_8002F1D8[], fn_8002F910[], fn_8002F970[], fn_8002FCC0[], fn_8002FD20[], fn_80030508[], fn_80030568[], fn_80030A20[], fn_80030A80[], fn_800311F8[], fn_80031258[], fn_80031788[], fn_800317E8[], fn_80031C40[], fn_80031CA0[], fn_80031F6C[], fn_80031FCC[], fn_800324F8[], fn_80032558[], fn_80032A50[], fn_80032AB0[], fn_80032FF4[], fn_80033054[], fn_80033EB4[], fn_80033F14[], fn_80034104[], fn_80034164[], fn_800344D4[], fn_80034534[], fn_80034910[], fn_80034970[], fn_80034C6C[], fn_80034CCC[], fn_80036714[], fn_80036774[], fn_8003765C[], fn_800376BC[], fn_80038D3C[], fn_80038D9C[], fn_8003C8C8[], fn_8003C928[], fn_8003FBD4[], fn_8003FC34[], fn_80041760[], fn_800417C0[], fn_80041B34[], fn_80041B94[], fn_80041E70[], fn_80041ED0[], fn_80042BC0[], fn_80042C20[], fn_80043164[], fn_800431C4[], fn_80043474[], fn_800434D4[], fn_800436F8[], fn_80043758[], fn_800438BC[], fn_8004391C[], fn_80043CA8[], fn_80043D08[], fn_8004408C[], fn_800440EC[], fn_80044780[], fn_800447E0[], fn_800448F0[], fn_80044950[], fn_80045008[], fn_80045068[], fn_80045288[], fn_800452E8[], fn_800458B4[], fn_80045914[], fn_80045E68[], fn_80045EC8[], fn_800467A8[], fn_80046808[], fn_80046C64[], fn_80046CC4[], fn_80047414[], fn_80047474[], fn_800478CC[], fn_8004792C[], fn_80047B24[], fn_80047B84[], fn_80047DBC[], fn_80047E1C[], fn_80048510[], fn_80048570[], fn_80048BD0[], fn_80048C30[], fn_80048DDC[], fn_80048E3C[], fn_800493CC[], fn_8004942C[], fn_8004999C[], fn_800499FC[], fn_8004A34C[], fn_8004A3AC[], fn_8004A864[], fn_8004A8C4[], fn_8004B0E8[], fn_8004B148[], fn_8004B564[], fn_8004B5C4[], fn_8004B734[], fn_8004B794[], fn_8004BB08[], fn_8004BB68[], fn_8004BF1C[], fn_8004BF7C[], fn_8004C644[], fn_8004C6A4[], fn_8004CA50[], fn_8004CAB0[], fn_8004D1D0[], fn_8004D230[], fn_8004D4F4[], fn_8004D554[], fn_8004DB0C[], fn_8004DB6C[], fn_8004E110[], fn_8004E170[], fn_8004EA28[], fn_8004EA88[], fn_8004EF3C[], fn_8004EF9C[], fn_8004F5BC[], fn_8004F61C[], fn_8004FA38[], fn_8004FA98[], fn_8004FEA4[], fn_8004FF04[], fn_800501B4[], fn_80050214[], fn_800505C0[], fn_80050620[], fn_80050A58[], fn_80050AB8[], fn_80050FA4[], fn_80051004[], fn_80051138[], fn_80051198[], fn_800514C8[], fn_80051528[], fn_80054440[], fn_800544A0[], fn_8005557C[], fn_800555DC[], fn_80055994[], fn_800559F4[], fn_80055EA0[], fn_80055F00[], fn_8005682C[], fn_8005688C[], fn_80057234[], fn_80057294[], fn_8005769C[], fn_800576FC[], fn_80057E60[], fn_80057EC0[], fn_80058700[], fn_80058760[], fn_80059DE8[], fn_80059E48[], fn_80059F80[], fn_80059FE0[], fn_8005A2BC[], fn_8005A31C[], fn_8005A60C[], fn_8005A66C[], fn_8005AD68[], fn_8005ADC8[], fn_8005B6D0[], fn_8005B730[], fn_8005BA14[], fn_8005BA74[], fn_8005C068[], fn_8005C0C8[], fn_8005C660[], fn_8005C6C0[], fn_8005D258[], fn_8005D2B8[], fn_8005D7B4[], fn_8005D814[], fn_8005DFF0[], fn_8005E050[], fn_8005E580[], fn_8005E5E0[], fn_8005EA84[], fn_8005EAE4[], fn_8005F27C[], fn_8005F2DC[], fn_8005F850[], fn_8005F8B0[], fn_8005FC28[], fn_8005FC88[], fn_80060048[], fn_800600A8[], fn_800602F8[], fn_80060358[];
M2C_UNK fn_80006960(void *arg0) {
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005B6D0, fn_8005B730);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005A2BC, fn_8005A31C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80059F80, fn_80059FE0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005D258, fn_8005D2B8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005C068, fn_8005C0C8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005BA14, fn_8005BA74);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005DFF0, fn_8005E050);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005D7B4, fn_8005D814);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005AD68, fn_8005ADC8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005E580, fn_8005E5E0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005A60C, fn_8005A66C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005C660, fn_8005C6C0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80045008, fn_80045068);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80043CA8, fn_80043D08);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800438BC, fn_8004391C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800467A8, fn_80046808);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800458B4, fn_80045914);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80045288, fn_800452E8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80047414, fn_80047474);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80046C64, fn_80046CC4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800448F0, fn_80044950);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80045E68, fn_80045EC8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004408C, fn_800440EC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80044780, fn_800447E0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80048BD0, fn_80048C30);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80047B24, fn_80047B84);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800478CC, fn_8004792C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004A34C, fn_8004A3AC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800493CC, fn_8004942C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80048DDC, fn_80048E3C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004B0E8, fn_8004B148);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004A864, fn_8004A8C4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80048510, fn_80048570);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004999C, fn_800499FC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80047DBC, fn_80047E1C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80041760, fn_800417C0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80041B34, fn_80041B94);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80042BC0, fn_80042C20);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80041E70, fn_80041ED0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8003765C, fn_800376BC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80038D3C, fn_80038D9C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002D35C, fn_8002D3BC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8003C8C8, fn_8003C928);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8003FBD4, fn_8003FC34);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800514C8, fn_80051528);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80026D7C, fn_80026DDC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80036714, fn_80036774);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80024F78, fn_80024FD8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005EA84, fn_8005EAE4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002F910, fn_8002F970);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80031788, fn_800317E8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80030508, fn_80030568);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80030A20, fn_80030A80);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002F178, fn_8002F1D8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002FCC0, fn_8002FD20);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800311F8, fn_80031258);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005769C, fn_800576FC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80055EA0, fn_80055F00);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005557C, fn_800555DC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80057E60, fn_80057EC0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005682C, fn_8005688C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80055994, fn_800559F4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80057234, fn_80057294);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005F27C, fn_8005F2DC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005F850, fn_8005F8B0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8005FC28, fn_8005FC88);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80060048, fn_800600A8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002C894, fn_8002C8F4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002CC1C, fn_8002CC7C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002C404, fn_8002C464);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002C65C, fn_8002C6BC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002A848, fn_8002A8A8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80028BB8, fn_80028C18);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80028F20, fn_80028F80);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80028D60, fn_80028DC0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80034C6C, fn_80034CCC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80032FF4, fn_80033054);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004B564, fn_8004B5C4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80058700, fn_80058760);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800436F8, fn_80043758);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002A3B8, fn_8002A418);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800505C0, fn_80050620);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80050A58, fn_80050AB8);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80024480, fn_800244E0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800501B4, fn_80050214);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80024CDC, fn_80024D3C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80043474, fn_800434D4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002A618, fn_8002A678);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80031C40, fn_80031CA0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80054440, fn_800544A0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002922C, fn_8002928C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002B08C, fn_8002B0EC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80032A50, fn_80032AB0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80043164, fn_800431C4);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80031F6C, fn_80031FCC);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800324F8, fn_80032558);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80033EB4, fn_80033F14);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80059DE8, fn_80059E48);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80029BFC, fn_80029C5C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80034910, fn_80034970);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800602F8, fn_80060358);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004FEA4, fn_8004FF04);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80034104, fn_80034164);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800344D4, fn_80034534);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002AAAC, fn_8002AB0C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8002AD18, fn_8002AD78);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_800290C0, fn_80029120);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80050FA4, fn_80051004);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_80051138, fn_80051198);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004D1D0, fn_8004D230);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004BB08, fn_8004BB68);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004B734, fn_8004B794);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004F5BC, fn_8004F61C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004EA28, fn_8004EA88);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004DB0C, fn_8004DB6C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004D4F4, fn_8004D554);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004EF3C, fn_8004EF9C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004CA50, fn_8004CAB0);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004BF1C, fn_8004BF7C);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004FA38, fn_8004FA98);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004E110, fn_8004E170);
    fn_80023A38(M2C_FIELD(arg0, s32 *, 0x34), fn_8004C644, fn_8004C6A4);
}

void fn_800074F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void *fn_80007508(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void *obj;

    if (arg0 != NULL) {
        if ((void *) ((char *) (unsigned)arg0 + 4) != NULL) {
            obj = M2C_FIELD(arg0, void **, 4);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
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

void *fn_80007584(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, void **, 0);
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) {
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

#pragma dont_inline on
s32 fn_800077F8(s32 arg0) {
    s32 fn_80007758(s32);

    return fn_80007758(arg0) > 0;
}

s32 fn_80007824(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
void *obj;
s32 value,result,active,cond,cond2,count;
fn_800A6B68(&v,1,arg0*16+1);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);} }
active=0;cond=arg0==3;
if(cond) {
fn_800A6B68(&v2,1,11);active=1;
if(v2.type==0) value=v2.value.i;
else if(v2.type==1) value=(s32)v2.value.f;
else value=0;
cond=value==0;
}
if(active && &v2.obj!=NULL) {obj=v2.obj;if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
if(cond) result=result<9?result:9;
active=0;cond2=arg0==6;
if(cond2) {
fn_800A6B68(&v3,1,9);active=1;
if(v3.type==0) value=v3.value.i;
else if(v3.type==1) value=(s32)v3.value.f;
else value=0;
cond2=value==0;
}
if(active && &v3.obj!=NULL) {obj=v3.obj;if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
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

#pragma push
#pragma inline off
#pragma optimization_level 3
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
 void *obj;
 fn_800A6B68(&v,1,0x10);
 if(v.type==0) selected=v.value.i;
 else if(v.type==1) selected=(s32)v.value.f;
 else selected=0;
 if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }}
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
#pragma pop
s32 fn_80007D5C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 count;
    s32 value;

    fn_800A6B68(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    v2.obj = NULL;
    v2.value.i = value > arg0 ? value : arg0;
    v2.type = 0;
    fn_800A6BDC(1, 0x11, &v2);
    if (&v2.obj != NULL) {
        obj = v2.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    v4.obj = NULL;
    if (value > arg0) arg0 = value;
    v4.value.i = arg0;
    v4.type = 0;
    fn_800A6BDC(0, 0x14, &v4);
    if (&v4.obj != NULL) {
        obj = v4.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

s32 fn_80007FC0(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

#pragma dont_inline on
s32 fn_800083A4(void) {
M2C_UNK fn_800A6B68(void *,s32,s32); M2C_UNK fn_8037D0E8(void *,s32); void fn_80007BE4(s32 *,s32);

extern const ChoiceList083A4 lbl_803B3220;
ChoiceList083A4 list; Variant v; s32 result; void *obj; s32 count; s32 selected;
fn_800A6B68(&v,1,0x10);
if(v.type==0) result=v.value.i; else if(v.type==1) result=(s32)v.value.f; else result=0;
if(&v.obj!=NULL) { obj=v.obj; if(obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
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
#pragma dont_inline off
void fn_80008580(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    fn_800A6BDC(1, 5, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

#pragma dont_inline on
void fn_8000868C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = arg1;
    v.type = 0;
    fn_800A6BDC(1, arg0 * 0x10 + 0xF, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}
#pragma dont_inline off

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

#pragma dont_inline off
void fn_800087B0(void) {
s32 fn_80007D5C(void);
s32 fn_800085EC(s32);
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,Variant *);
M2C_UNK fn_8037D0E8(void *,s32);
Variant a,b,c,d,e,f,g,h,j;
s32 value, i;
s32 count;
void *obj;
if(fn_80007D5C() > 8) count=8; else count=fn_80007D5C();
a.obj=NULL; a.value.i=count; a.type=0;
fn_800A6BDC(0,144,&a);
if (&a.obj != NULL) { obj=a.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
b.value.i = fn_800085EC(2);
b.obj=NULL; b.type=0;
fn_800A6BDC(0,145,&b);
if (&b.obj != NULL) { obj=b.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
c.value.i = fn_800085EC(3);
c.obj=NULL; c.type=0;
fn_800A6BDC(0,146,&c);
if (&c.obj != NULL) { obj=c.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
d.value.i = fn_800085EC(4);
d.obj=NULL; d.type=0;
fn_800A6BDC(0,147,&d);
if (&d.obj != NULL) { obj=d.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
e.value.i = fn_800085EC(5);
e.obj=NULL; e.type=0;
fn_800A6BDC(0,148,&e);
if (&e.obj != NULL) { obj=e.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
f.value.i = fn_800085EC(6);
f.obj=NULL; f.type=0;
fn_800A6BDC(0,149,&f);
if (&f.obj != NULL) { obj=f.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }
for(i=0;i<=9;i++) {
fn_800A6B68(&g,1,i+0xA0);
if(g.type==0) value=g.value.i;
else if(g.type==1) value=(s32)g.value.f;
else value=0;
if (&g.obj != NULL) { obj=g.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }

h.obj=NULL; h.value.i=value; h.type=0;
fn_800A6BDC(0,i+0x96,&h);
if (&h.obj != NULL) { obj=h.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }

}
j.obj=NULL; j.value.i=1; j.type=0;
fn_800A6BDC(0,0,&j);
if (&j.obj != NULL) { obj=j.obj; if(obj && --M2C_FIELD(obj,s32 *,8)==0) fn_8037D0E8(obj,0); }

}
#pragma dont_inline reset
s32 fn_80008B0C(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return result;
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
extern "C" void fn_80008BB0(void) {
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
#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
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
#pragma use_lmw_stmw reset

#pragma push
#pragma function_align 4
#pragma loop_align 4
s32 fn_80009128(const IdPair *arg0, s32 arg1) {
    s32 i;

    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk0) {
            return arg0[i].unk4;
        }
    }
    return arg0[0].unk4;
}
#pragma opt_loop_align off
s32 fn_80009168(const IdPair *arg0, s32 arg1) {
    s32 i;
    for (i = 0; arg0[i].unk0 != -1; i++) {
        if (arg1 == arg0[i].unk4) return arg0[i].unk0;
    }
    return arg0[0].unk0;
}
#pragma opt_loop_align reset
void fn_800091A8(void) {
s32 fn_800093DC(void); s32 fn_80009614(void); s32 fn_800094F8(void);
M2C_UNK fn_800A6BDC(s32,s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern const f32 lbl_803B32C8[3],lbl_803B32D4[3][3];
Variant a,b,c; s32 y,x,t; void *obj; s32 count;
switch(fn_800093DC()){case 0:x=0;break;case 1:x=1;break;case 2:x=2;break;}
switch(fn_80009614()){case 0:y=0;break;case 1:y=1;break;case 2:y=2;break;}
a.value.f=lbl_803B32C8[x]; a.obj=0; a.type=1; fn_800A6BDC(3,8,&a);
if(&a.obj!=NULL){obj=a.obj; if(obj){count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(!count)fn_8037D0E8(obj,0);}}
t=fn_800094F8()!=0; b.obj=0; b.value.i=t; b.type=0; fn_800A6BDC(3,12,&b);
if(&b.obj!=NULL){obj=b.obj; if(obj){count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(!count)fn_8037D0E8(obj,0);}}
c.value.f=lbl_803B32D4[x][y]; c.obj=0; c.type=1; fn_800A6BDC(3,9,&c);
if(&c.obj!=NULL){obj=c.obj; if(obj){count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}

#pragma dont_inline on
void fn_80009360(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3238, arg0);
    v.obj = NULL;
    v.type = 0;
    fn_800A6BDC(0, 0xB1, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    fn_800091A8();
}
#pragma dont_inline on
s32 fn_800093DC(void) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3238, result);
}

#pragma dont_inline on
void fn_80009480(s32 arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_800091A8();
    Variant v;
    void *obj;
    s32 count;

    v.value.i = arg0 != 0;
    v.obj = NULL;
    v.type = 0;
    fn_800A6BDC(0, 0xB2, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3258, arg0);
    v.obj = NULL;
    v.type = 0;
    fn_800A6BDC(0, 9, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj = NULL;
    v.value.i = flag;
    v.type = 0;
    fn_800A6BDC(0, 0xB4, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 count;

    arg0 = arg0 != 0;
    v.obj = NULL;
    v.value.i = arg0;
    v.type = 0;
    fn_800A6BDC(0, 0xB5, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 flag;
    s32 count;

    flag = arg0 != 0;
    v.obj = NULL;
    v.value.i = flag;
    v.type = 0;
    fn_800A6BDC(0, 0xB6, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
    s32 count;

    v.value.i = fn_80009128(lbl_803B3278, arg0);
    v.obj = NULL;
    v.type = 0;
    fn_800A6BDC(0, 0xB7, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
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
    void *obj;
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
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    return fn_80009168(lbl_803B3278, result);
}

#pragma dont_inline reset

#pragma dont_inline reset

void fn_80009B38(void) {
    M2C_UNK fn_80009C68();
    M2C_UNK fn_80009CB8();

    fn_80009C68();
    fn_80009CB8();
}

s32 fn_80009B5C(u32 arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32); M2C_UNK fn_8037D0E8(void *,s32);
s32 v[5]; void *obj; s32 result; s32 count;
fn_800A6B68(v,0,0x24);
if(v[4]==0) result=v[0]; else if(v[4]==1) result=(s32)*(f32 *)v; else result=0;
if(&v[1]!=NULL){obj=(void *)v[1];if(obj!=NULL){count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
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

#pragma dont_inline on
#pragma global_optimizer off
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
#pragma global_optimizer reset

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

#pragma dont_inline reset

void fn_80009D30(void) {
    M2C_UNK fn_800A6BDC(s32, s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0x3039;
    v.type = 0;
    fn_800A6BDC(0, 0xB0, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80009D9C(s32 arg0) {
    void *fn_80009DE0(void *, s32);
    void *fn_8001787C(s32);
    extern void *lbl_8056FC28;
    void *var_r3;

    var_r3 = fn_8001787C(0x50);
    if (var_r3 != NULL) {
        var_r3 = fn_80009DE0(var_r3, arg0);
    }
    lbl_8056FC28 = var_r3;
}

void *fn_80009FA4(void *, s32);
void fn_8000A034(void *);
void fn_8000A1E8(void *);
void *lbl_803DCA40[14] = {
    0, 0, fn_80009FA4, fn_803ABC60,
    fn_803ABC64, fn_8000A034, fn_803ABC6C, fn_8000A1E8,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};
char lbl_803DCA78[0x148] =
    "def+/MOVIE\0"
    "def+\0"
    "/DISK1/SOUND/BGM\0"
    "[SYS]ADX WORK SIZE CALC:0x%08x\0"
    "[SYS][ERR]ADXBGM Work Size Error(0x%08x).\0"
    "[SYS]ADXBGM Work Size OK(0x%08x).\0"
    "[SYS][ERR]Voice Work Size Error(0x%08x).\0"
    "[SYS]Voice Work Size OK(0x%08x).\0"
    "def+SOUND/SE\0"
    "s0s_01.sdb\0"
    "Runtime Debug Enable\n\0"
    "Runtime Debug Disable\n\0"
    "vl0.afs\0"
    "VOICE/vl0.afs\0"
    "vl1.afs\0"
    "VOICE/vl1.afs";

void *fn_80009DE0(void *arg0,s32 arg1) {
M2C_UNK fn_800177E8();
s32 fn_80381540(void);
u32 fn_8000D5C4(void);
s32 fn_8000D598(void); s32 fn_8000D58C(void);
void fn_80011D28(s32,void *);void fn_80011DCC(s32,void *);
M2C_UNK fn_8000ECA8(void *,...);
s32 fn_8000F60C(s32);
void fn_8000A33C(s32,s32);
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void **,0x10)=lbl_803DCA40;
M2C_FIELD(arg0,s32 *,0x34)=0;
M2C_FIELD(arg0,s32 *,0x38)=3;
M2C_FIELD(arg0,s32 *,0x3C)=0;
M2C_FIELD(arg0,s32 *,0x40)=0;
M2C_FIELD(arg0,s32 *,0x44)=fn_80381540();
M2C_FIELD(arg0,s32 *,0x48)=0;
M2C_FIELD(arg0,s32 *,0)=0x43535953;
M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,u32 *,4)|0x80000000)&0xDFFFFFFF;
if(fn_8000D5C4()==1) fn_80011D28(fn_8000D598(),lbl_803DCA78);
else fn_80011D28(fn_8000D598(),lbl_803DCA78+0xB);
if(fn_8000D5C4()==1) fn_80011DCC(fn_8000D58C(),lbl_803DCA78+0x10);
else fn_80011DCC(fn_8000D58C(),lbl_803DCA78+0xB);
fn_8000ECA8(lbl_803DCA78+0x21,0x341E4);
if((u32)fn_8000F60C(12)<0x341E4) fn_8000ECA8(lbl_803DCA78+0x40,fn_8000F60C(12));
else fn_8000ECA8(lbl_803DCA78+0x6A,fn_8000F60C(12));
if((u32)fn_8000F60C(13)<0x341E4) fn_8000ECA8(lbl_803DCA78+0x8C,fn_8000F60C(13));
else fn_8000ECA8(lbl_803DCA78+0xB5,fn_8000F60C(13));
fn_8000A33C((s32)arg0,0);
return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80009FA4(void *arg0, s32 arg1) {
    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x48);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803DCA40;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void *fn_8000D224(void *, void *, char *, char *);
extern "C" u32 fn_8000EF38();
extern "C" M2C_UNK fn_8000F1B0(M2C_UNK);
extern "C" s32 fn_8000F1B8();
extern "C" u32 fn_80010730();
extern "C" M2C_UNK fn_800174CC();
extern "C" M2C_UNK fn_800174E4();
extern "C" void *fn_8001787C(s32);
extern "C" void *lbl_8043B948[];
extern "C" void fn_8000A034(void *arg0) {
    void *p;
    void *obj;
    u32 v;

    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        if (--M2C_FIELD(arg0, s32 *, 0x38) > 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            p = fn_8000D224(p, arg0, lbl_803DCA78 + 0xD6, lbl_803DCA78 + 0xE3);
        }
        M2C_FIELD(arg0, void **, 0x48) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        p = M2C_FIELD(arg0, void **, 0x48);
        if (M2C_FIELD(p, s32 *, 4) & 0x80000000) {
            break;
        }
        ((Obj *) p)->destroy();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
        M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (M2C_FIELD(arg0, s32 *, 0x38) > 0) {
            M2C_FIELD(arg0, s32 *, 0x38) -= 1;
        }
        if (M2C_FIELD(arg0, u32 *, 0x44) != fn_80010730()) {
            v = fn_80010730();
            M2C_FIELD(arg0, u32 *, 0x44) = v;
            fn_8000A33C((s32) arg0, (s32) v);
        }
        if (fn_8000EF38() != 1) {
            fn_800174E4();
            return;
        }
        fn_800174CC();
        obj = lbl_8043B948[1];
        if ((M2C_FIELD(obj, s32 *, 0x4C) & 0x400000) && (M2C_FIELD(obj, s32 *, 0x54) & 0x400)) {
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x78;
            if (fn_8000F1B8() != 0) {
                fn_8000F1B0(0);
            } else {
                fn_8000F1B0(1);
            }
        }
        if (M2C_FIELD(obj, s32 *, 0x54) & 0x80) {
            if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
                M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x3C) = 1;
            }
        }
    }
}

#pragma cplusplus reset
void fn_8000A1E8(void *arg0) {
s32 fn_8000F1B8();
s32 fn_80010EB0(); s32 fn_800117C8(); s32 fn_8001142C(); s32 fn_800116AC(); s32 fn_8036C3A0(); s32 fn_803738B4();
void fn_800ADB50(s32,s32,f32,f32,f32);
void fn_80360E18(s32); void fn_80360E3C(); void fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
if(M2C_FIELD(arg0,u32*,0x34)==3) {
if(M2C_FIELD(arg0,s32*,0x40)!=0 && M2C_FIELD(arg0,s32*,0x38)>0) {
fn_80360E3C(); fn_80360E18(12);
if(fn_8000F1B8()) fn_8039F0F0(50.0f,70.0f,lbl_803DCA78+0xEE);
else fn_8039F0F0(50.0f,70.0f,lbl_803DCA78+0x104);
fn_80360EA0();
if(M2C_FIELD(arg0,s32*,0x38)==1) M2C_FIELD(arg0,s32*,0x40)=0;
}
if(M2C_FIELD(arg0,s32*,0x3C)) {
fn_800ADB50(fn_80010EB0(),0x4D,620.0f,120.0f,80.0f);
fn_800ADB50(fn_800117C8(),0x54,635.0f,120.0f,80.0f);
fn_800ADB50(fn_8001142C(),0x41,620.0f,220.0f,80.0f);
fn_800ADB50(fn_800116AC(),0x42,635.0f,220.0f,80.0f);
fn_800ADB50(fn_8036C3A0(),0x4F,620.0f,320.0f,80.0f);
fn_800ADB50(fn_803738B4(),0x54,635.0f,320.0f,80.0f);
}
}
}

#pragma cplusplus reset

void fn_8000A33C(s32 arg0, s32 arg1) {
    s32 fn_8000A770(u32);
    u32 fn_8000D5CC();
    M2C_UNK fn_80011C08(void *, void *, s32 *);
    M2C_UNK fn_80011C54();
        s32 args[3];

    args[0] = 0;
    args[1] = 0xCE4;
    args[2] = 0;
    if (arg1 == 0) {
        if (fn_8000D5CC() == 2U) {
            fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x11B, args);
        } else {
            fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x123, args);
        }
        fn_8000A770(3);
        fn_80011C54();
        return;
    }
    if (fn_8000D5CC() == 2U) {
        fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x131, args);
    } else {
        fn_80011C08(lbl_803DCA78 + 0xB, lbl_803DCA78 + 0x139, args);
    }
    fn_8000A770(4);
    fn_80011C54();
}

void fn_8000A410(void *arg0) {
    M2C_UNK fn_8000CD34(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8000D6D8();
    M2C_UNK fn_8000F1B0(M2C_UNK);
    extern const u64 lbl_803B3368[];
    extern void *lbl_8043B948[];
    u64 input;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x08000000) == 0) {
        input = M2C_FIELD(lbl_8043B948[1], u64 *, 0x48) & 0xFF3FFF;
        if (M2C_FIELD(arg0, u64 *, 0x38) != input) {
            M2C_FIELD(arg0, u64 *, 0x38) = input;
            if (input == lbl_803B3368[M2C_FIELD(arg0, u32 *, 0x34)]) {
                if (++M2C_FIELD(arg0, u32 *, 0x34) >= 0x27) {
                    fn_8000D6D8();
                    fn_8000F1B0(1);
                    fn_8000CD34(0xD, 0, 0);
                    M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
                }
            } else {
                M2C_FIELD(arg0, u32 *, 0x34) = 0;
                if (input == 0x1000) {
                    M2C_FIELD(arg0, u32 *, 0x34) = 1;
                }
            }
        }
    }
}

void *fn_8000A578(void *, s32);
void *lbl_803DCBC0[14] = {
    0, 0, fn_8000A578, fn_803ABC60,
    fn_803ABC64, fn_8000A410, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_800074F8
};

void *fn_8000A500(s32 arg0) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x40);
    if (temp_r3 != NULL) {
        fn_800177E8(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = (u8 *)lbl_803DCBC0;
        M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r3, s32 *, 4) |= 0x20000000;
    }
    return temp_r3;
}

void *fn_8000A578(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

char lbl_803DCBF8[35] = "[SYS]SysReserved:READED MESSAGE : ";
char lbl_803DCC1C[35] = "[SYS]SysReserved:VIBRATION      : ";
char lbl_803DCC40[35] = "[SYS]SysReserved:PICTURE        : ";
char lbl_803DCC64[35] = "[SYS]SysReserved:VOICE TABLE 0  : ";
char lbl_803DCC88[35] = "[SYS]SysReserved:VOICE TABLE 1  : ";
char lbl_803DCCAC[35] = "[SYS]SysReserved:VIB STREAM     : ";
char lbl_803DCCD0[35] = "[SYS]SysReserved:GR BIND DATA   : ";
char lbl_803DCCF4[35] = "[SYS]SysReserved:SCRIPT TABLE   : ";
char lbl_803DCD18[35] = "[SYS]SysReserved:TEMPORARY      : ";
char *lbl_803DCD3C[9] = {
    lbl_803DCBF8, lbl_803DCC1C, lbl_803DCC40, lbl_803DCC64,
    lbl_803DCC88, lbl_803DCCAC, lbl_803DCCD0, lbl_803DCCF4,
    lbl_803DCD18
};
char lbl_803DCD60[0x40] =
    "%s0x%08x-0x%08x,0x%08x\0"
    "[Sys][Err]Memory Mapping ID Error.";

#pragma use_lmw_stmw on
void fn_8000A5D0(void) {
    s32 fn_8000A718(u32);
    s32 fn_8000A770(u32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_8000F660(s32);
    extern s32 lbl_8043A180[];
    s32 base;
    s32 off;
    unsigned i;

    base = fn_8000F660(6);
    off = 0;
    lbl_8043A180[0x11] = off;
    lbl_8043A180[1] = 0x5000;
    lbl_8043A180[3] = 0x2000;
    lbl_8043A180[5] = 0xCC00;
    lbl_8043A180[7] = 0x3200;
    lbl_8043A180[9] = 0x3400;
    lbl_8043A180[0xB] = 0x12300;
    lbl_8043A180[0xD] = 0x3000;
    lbl_8043A180[0xF] = 0x600;
    for (i = 0; i < 9; i++) {
        lbl_8043A180[i * 2] = off + base;
        off += lbl_8043A180[i * 2 + 1];
    }
    for (i = 0; i < 9; i++) {
        fn_8000ECA8(lbl_803DCD60, lbl_803DCD3C[i], fn_8000A770(i),
                    fn_8000A770(i) + fn_8000A718(i) - 1, fn_8000A718(i));
    }
}
#pragma use_lmw_stmw reset

s32 fn_8000A718(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];
    u32 idx;

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60 + 0x17);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return lbl_8043A180[idx];
}

s32 fn_8000A770(u32 arg0) {
    void fn_8000ED4C(const char *, ...);
    extern s32 lbl_8043A180[];

    if (arg0 >= 9U) {
        fn_8000ED4C(lbl_803DCD60 + 0x17);
        return 0;
    }
    return lbl_8043A180[arg0 * 2];
}

void *fn_8000A88C(void *, s32);
void fn_8000A8E4(void *);
void fn_8000AF10(void *);
void *lbl_803DCDA0[14] = {
    0, 0, fn_8000A88C, fn_803ABC60,
    fn_803ABC64, fn_8000A8E4, fn_803ABC6C, fn_8000AF10,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80,
    fn_803ABC88, fn_8000AFF4
};

#pragma use_lmw_stmw on
void *fn_8000A7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80010EB0();
    M2C_UNK fn_800177E8();
    union {
        u32 word;
        struct {
            u32 valid : 1;
            u32 rest : 31;
        } bits;
    } flags;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *)lbl_803DCDA0;
    M2C_FIELD(arg0, s32 *, 0) = 0x50494453;
    M2C_FIELD(arg0, s32 *, 0x34) = arg5;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0x32;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = fn_80010EB0();
    }
    flags.word = 0;
    flags.bits.valid = 1;
    M2C_FIELD(arg0, u32 *, 4) = flags.word;
    return arg0;
}
#pragma use_lmw_stmw reset

void *fn_8000A88C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

char lbl_803DCDD8[0x30] = "[Sys][Err]Diamante Player Critical Error.";

static inline u32 LoaderBusy_8000A8E4(void *loader) {
    return *(void **)loader ? M2C_FIELD(*(void **)loader, u32 *, 4) & 0x80000000 : 0;
}
#pragma cplusplus on
struct LoaderVt_8000A8E4 { u8 pad[0xC]; virtual void Delete(s32); };
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
void fn_8000A8E4(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_8037A0D0(void *, s32, s32, s32);
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    void *fn_8037A468(void *);
    void *fn_8001167C(void *, s32);
    void fn_8037A3FC(void *, void *, s32, s32);
    void *fn_8037D2CC(s32, u32, s32);
    void fn_8037EDD0(void *, void *, u32);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    void fn_8001FB40(void *, s32, s32);
    void *fn_80010E2C(u32, s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8000FC40();
    void fn_8001A7F8(void *, f32);
    void fn_8000ED4C(const char *, ...);
    void fn_8001FEC0(void *, void *, s32, s32);
    extern u8 lbl_8043B210[];
    typedef struct { u32 busy : 1; u32 error : 1; u32 ready : 1; u32 rest : 29; } Flags;
    void *p;
    u32 n;
    u32 a, b;
    Flags f;
    switch (M2C_FIELD(arg0, u32 *, 0x38)) {
    case 0:
        M2C_FIELD(arg0, Flags *, 4).busy = 1;
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p)) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    case 1:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C))) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (LoaderBusy_8000A8E4(p)) break;
        p = fn_8037A468(p);
        M2C_FIELD(arg0, void **, 0x50) = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 2;
    case 2:
        p = fn_8001167C(M2C_FIELD(arg0, void **, 0x50), 0);
        M2C_FIELD(arg0, void **, 0x54) = p;
        if (p == NULL) break;
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), p, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x38) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C))) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (LoaderBusy_8000A8E4(p)) break;
#pragma cplusplus on
        if (p) ((LoaderVt_8000A8E4 *)p)->Delete(1);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
        M2C_FIELD(arg0, s32 *, 0x38) = 4;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 4);
            b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u32 *, 8);
            n = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                 + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
            p = fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x60), n, 0);
            M2C_FIELD(arg0, void **, 0x58) = p;
            if (p == NULL) break;
            fn_8037EDD0(p, M2C_FIELD(arg0, void **, 0x54), n);
            p = (void *)fn_8001BB14(0x3C);
            if (p) p = fn_8001E1F0(p, M2C_FIELD(arg0, void **, 0x58));
            M2C_FIELD(arg0, void **, 0x64) = p;
            if (p == NULL) {
                f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
                break;
            }
            fn_8001FB40(M2C_FIELD(arg0, void **, 0x64), fn_800BE548(M2C_FIELD(arg0, s32 *, 0x54), 1), 0);
            M2C_FIELD(arg0, s32 *, 0x7C) = 1;
            break;
        }
        if (!fn_80020690(M2C_FIELD(arg0, s32 *, 0x64), fn_800BE548(M2C_FIELD(arg0, s32 *, 0x54), 1), 0)) break;
        {
            void *zero = NULL;
            u32 i;
            M2C_FIELD(arg0, void **, 0x7C) = zero;
            fn_8001169C(M2C_FIELD(arg0, void **, 0x54));
            M2C_FIELD(arg0, void **, 0x54) = zero;
            p = fn_80010E2C(fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64)) * 4, 0);
            M2C_FIELD(arg0, void **, 0x68) = p;
            if (p == NULL) {
                f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 6; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
                break;
            }
            for (i = 0, n = 0; i < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64)); i++, n += 4) {
                *(void **)(M2C_FIELD(arg0, u8 **, 0x68) + n) = zero;
            }
        }
        f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x38) = 5; f.busy = 0; f.ready = 1; M2C_FIELD(arg0, Flags *, 4) = f;
    case 5:
        fn_8000FC28();
        fn_8000FCF8();
        {
            u32 i;
            for (i = 0, n = 0; i < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64)); n += 4, i++) {
                p = *(void **)(M2C_FIELD(arg0, u8 **, 0x68) + n);
                if (p) fn_8001A7F8(p, (f32)*(u32 *)lbl_8043B210 * *(f32 *)(lbl_8043B210 + 0x44));
            }
        }
        fn_8000FC40();
        break;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
            fn_8000ED4C(lbl_803DCDD8);
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x48) = 1; f.busy = 0; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
        }
        break;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x6C)) {
    case 1:
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x44), 0);
        M2C_FIELD(arg0, void **, 0x4C) = p;
        if (fn_8037A394(p)) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x6C) = 2;
    case 2:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C))) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (LoaderBusy_8000A8E4(p)) break;
        p = fn_8037A468(p);
        M2C_FIELD(arg0, void **, 0x50) = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = fn_8001167C(p, 0);
        M2C_FIELD(arg0, void **, 0x5C) = p;
        if (p == NULL) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x4C), p, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x6C) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x4C))) {
            f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 4; f.error = 1; M2C_FIELD(arg0, Flags *, 4) = f;
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (LoaderBusy_8000A8E4(p)) break;
#pragma cplusplus on
        if (p) ((LoaderVt_8000A8E4 *)p)->Delete(1);
#pragma cplusplus reset
        {
            void *zero = NULL;
            M2C_FIELD(arg0, void **, 0x4C) = zero;
            fn_8001FEC0(M2C_FIELD(arg0, void **, 0x64), M2C_FIELD(arg0, void **, 0x5C), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74));
            if (M2C_FIELD(arg0, void **, 0x5C)) {
                fn_8001169C(M2C_FIELD(arg0, void **, 0x5C));
                M2C_FIELD(arg0, void **, 0x5C) = zero;
            }
        }
        f = M2C_FIELD(arg0, Flags *, 4); M2C_FIELD(arg0, s32 *, 0x6C) = 0; f.busy = 0; f.ready = 1; M2C_FIELD(arg0, Flags *, 4) = f;
        break;
    }
}
#pragma pop

extern void *lbl_805709A0;
void fn_8000AF10(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8001A974(void *);
    M2C_UNK fn_8001AAF0(void *);
    u32 fn_8001ED38(s32);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80362968(void *);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363004(void *);
    M2C_UNK fn_80363074(void *);
    u64 val;
    u32 i;
    void *obj;

    if (M2C_FIELD(arg0, u32 *, 0x38) == 5) {
        fn_8000FC28();
        fn_8000FB90(M2C_FIELD(arg0, s32 *, 0x34));
        obj = lbl_805709A0;
        fn_80362950(obj);
        fn_80363004(obj);
        val = M2C_FIELD(arg0, u64 *, 0x74);
        fn_80362BB0(obj);
        M2C_FIELD(M2C_FIELD(obj, void **, 0x120), u16 *, 0x42) = val & 0xFFFF;
        for (i = 0; i < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64)); i++) {
            if (M2C_FIELD(arg0, void ***, 0x68)[i] != NULL) {
                fn_8001A974(M2C_FIELD(arg0, void ***, 0x68)[i]);
                fn_8001AAF0(M2C_FIELD(arg0, void ***, 0x68)[i]);
            }
        }
        fn_80363074(obj);
        fn_80362968(obj);
        fn_8000FC40();
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8000AFF4(void *arg0) {
s32 offset;
u32 i;
DelObjC *obj;
DelObj4 *entry;
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
if(M2C_FIELD(arg0,u32*,0x38)==4 && M2C_FIELD(arg0,s32*,0x7C)) {
while(!fn_80020690(M2C_FIELD(arg0,s32*,0x64),fn_800BE548(M2C_FIELD(arg0,s32*,0x54),1),0)) {
fn_80354900((s64)((*(u32 *)0x800000F8/4)/125000)*5/8);
}
}
obj=M2C_FIELD(arg0,DelObjC**,0x4C);
if(obj) { delete obj; M2C_FIELD(arg0,void**,0x4C)=0; }
if(M2C_FIELD(arg0,void**,0x68)) {
i=0; offset=0;
while(i<fn_8001ED38(M2C_FIELD(arg0,s32*,0x64))) {
entry=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),DelObj4**,offset);
if(entry) {
delete entry;
M2C_FIELD(M2C_FIELD(arg0,void**,0x68),void**,offset)=0;
}
offset+=4; i++;
}
fn_80010E90(M2C_FIELD(arg0,void**,0x68),0);
M2C_FIELD(arg0,void**,0x68)=0;
}
entry=M2C_FIELD(arg0,DelObj4**,0x64);
if(entry) { delete entry; M2C_FIELD(arg0,void**,0x64)=0; }
if(M2C_FIELD(arg0,void**,0x54)) {
fn_8001169C(M2C_FIELD(arg0,void**,0x54));
M2C_FIELD(arg0,void**,0x54)=0;
}
if(M2C_FIELD(arg0,void**,0x58)) {
fn_8037D388(M2C_FIELD(arg0,s32*,0x60),M2C_FIELD(arg0,void**,0x58),0);
M2C_FIELD(arg0,void**,0x58)=0;
}
if(M2C_FIELD(arg0,void**,0x5C)) {
fn_8001169C(M2C_FIELD(arg0,void**,0x5C));
M2C_FIELD(arg0,void**,0x5C)=0;
}
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_8000B1DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) == 5U) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x44) = arg2;
        M2C_FIELD(arg0, s32 *, 0x70) = arg3;
        M2C_FIELD(arg0, s32 *, 0x74) = arg4;
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) | 0x80000000) & 0xDFFFFFFF);
    }
}

s32 fn_8000B214(void *arg0, u32 arg1) {
    M2C_UNK fn_8000B2C0(void *, u32);
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;

    if (arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        fn_8000B2C0(arg0, arg1);
        temp_r3 = fn_8001BB14(0xD0);
        if (temp_r3 != 0) {
            temp_r3 = fn_8001A024(1.0f);
        }
        M2C_FIELD(arg0, s32 **, 0x68)[arg1] = temp_r3;
        fn_8001AC78(M2C_FIELD(arg0, s32 **, 0x68)[arg1], M2C_FIELD(arg0, s32 *, 0x64), arg1, 0, 0, 0);
        return M2C_FIELD(arg0, s32 **, 0x68)[arg1];
    }
    return 0;
}

#pragma cplusplus on
extern "C" u32 fn_8001ED38(s32);
#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" void fn_8000B2C0(void *arg0, s32 arg1) {
    DelObj4 *obj;
    s32 off;

    if (arg1 < 0) {
        u32 i;
        s32 zero;
        i = 0;
        off = 0;
        zero = 0;
        while (i < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
            delete *(DelObj4 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
            i++;
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = zero;
            off += 4;
        }
    } else if ((u32)arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        off = arg1 * 4;
        obj = *(DelObj4 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
        if (obj != NULL) {
            delete obj;
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_8000B3AC(void *arg0, u32 arg1) {
    s32 fn_8001A024(f32);
    M2C_UNK fn_8001AC78(s32, s32, u32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_8001BB14(M2C_UNK);
    u32 fn_8001ED38(s32);
    s32 temp_r3;
    s32 var_r31;

    if (arg1 < fn_8001ED38(M2C_FIELD(arg0, s32 *, 0x64))) {
        temp_r3 = fn_8001BB14(0xD0);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
            var_r31 = fn_8001A024(1.0f);
        }
        fn_8001AC78(var_r31, M2C_FIELD(arg0, s32 *, 0x64), arg1, 0, 0, 0);
        return var_r31;
    }
    return 0;
}

void fn_8000B440(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
}

void fn_8000F1D0(); void fn_800DB724(); void fn_800CD034(); void fn_80212768(); void fn_801A25E4();
extern u8 lbl_803B34A0[], lbl_803B34F0[], lbl_803B3560[], lbl_803B35C0[], lbl_803B3680[], lbl_803B36E0[],
    lbl_803B3740[], lbl_803B37A0[], lbl_803B3800[], lbl_803B3860[], lbl_803B3908[];
extern char lbl_8056EBC4[], lbl_8056EBCC[], lbl_8056EBD4[], lbl_8056EBDC[], lbl_8056EBE4[], lbl_8056EBEC[], lbl_8056EBF4[],
    lbl_8056EBFC[], lbl_8056EC04[], lbl_8056EC0C[], lbl_8056EC14[], lbl_8056EC1C[], lbl_8056EC24[], lbl_8056EC2C[];
extern char lbl_8056EC38[], lbl_8056EC40[], lbl_8056EC48[], lbl_8056EC50[];
extern s32 lbl_8043A1C8[];

typedef struct {
    s32 id;
    char *name;
    void *func;
    void *arg0;
    void *arg1;
    void *arg2;
    s32 flag;
} SeqEntry803DD228;

char lbl_803DCE08[12] = "First Read.";
char lbl_803DCE14[18] = "Script Permanence";
char lbl_803DCE28[25] = "Script Debug Flag Editor";
char lbl_803DCE44[17] = "Vibrator Control";
char lbl_803DCE58[33] = "Sakura5 ADV Parameter Initialize";
char lbl_803DCE7C[23] = "Movie & Sound Manager.";
char lbl_803DCE98[24] = "Sakura5 System Control.";
char lbl_803DCEB0[19] = "MemoryCard Manager";
char lbl_803DCEC4[17] = "SaveLoad Manager";
char lbl_803DCED8[17] = "System Monitors.";
char lbl_803DCEEC[19] = "Disk Cache Manager";
char lbl_803DCF00[14] = "Bport Control";
char lbl_803DCF10[15] = "Debug Command.";
char lbl_803DCF20[17] = "Acrobata Control";
char lbl_803DCF34[14] = "Parts Manager";
char lbl_803DCF44[13] = "Text Manager";
char lbl_803DCF54[17] = "Debug Log Viewer";
char lbl_803DCF68[14] = "Script System";
char lbl_803DCF78[13] = "Wipe Manager";
char lbl_803DCF88[10] = "MARS Core";
char lbl_803DCF94[25] = "Sakura5 ADV System Setup";
char lbl_803DCFB0[29] = "Sakura5 System Sound Manager";
char lbl_803DCFD0[14] = "Main Sequence";
char lbl_803DCFE0[11] = "Title Menu";
char lbl_803DCFEC[19] = "Eyecatch Interface";
char lbl_803DD000[16] = "Adv Camera Test";
char lbl_803DD010[15] = "Adv WLips Test";
char lbl_803DD020[18] = "Adv TokyoGameShow";
char lbl_803DD034[12] = "Adv # 1 - 1";
char lbl_803DD040[12] = "Adv # 1 - 2";
char lbl_803DD04C[12] = "Adv # 1 - 3";
char lbl_803DD058[12] = "Adv # 1 - 4";
char lbl_803DD064[12] = "Adv # 2 - 1";
char lbl_803DD070[12] = "Adv # 2 - 2";
char lbl_803DD07C[12] = "Adv # 2 - 3";
char lbl_803DD088[12] = "Adv # 2 - 4";
char lbl_803DD094[12] = "Adv # 2 - 5";
char lbl_803DD0A0[12] = "Adv # 2 - 6";
char lbl_803DD0AC[12] = "Adv # 3 - 1";
char lbl_803DD0B8[12] = "Adv # 3 - 2";
char lbl_803DD0C4[12] = "Adv # 3 - 3";
char lbl_803DD0D0[12] = "Adv # 3 - 4";
char lbl_803DD0DC[12] = "Adv # 3 - 5";
char lbl_803DD0E8[12] = "Adv # 3 - 6";
char lbl_803DD0F4[12] = "Adv # 4 - 1";
char lbl_803DD100[12] = "Adv # 4 - 2";
char lbl_803DD10C[12] = "Adv # 4 - 3";
char lbl_803DD118[12] = "Adv # 4 - 4";
char lbl_803DD124[12] = "Adv # 5 - 1";
char lbl_803DD130[12] = "Adv # 5 - 2";
char lbl_803DD13C[12] = "Adv # 5 - 3";
char lbl_803DD148[12] = "Adv # 5 - 4";
char lbl_803DD154[12] = "Adv # 5 - 5";
char lbl_803DD160[12] = "Adv # 6 - 1";
char lbl_803DD16C[12] = "Adv # 6 - 2";
char lbl_803DD178[12] = "Adv # 6 - 3";
char lbl_803DD184[12] = "Adv # 6 - 4";
char lbl_803DD190[12] = "Adv # 7 - 1";
char lbl_803DD19C[12] = "Adv # 7 - 2";
char lbl_803DD1A8[12] = "Adv # 7 - 3";
char lbl_803DD1B4[12] = "Adv # 7 - 4";
char lbl_803DD1C0[12] = "Adv # 7 - 5";
char lbl_803DD1CC[12] = "Adv # 7 - 6";
char lbl_803DD1D8[12] = "Adv # 7 - 7";
char lbl_803DD1E4[12] = "Adv # 8 - 1";
char lbl_803DD1F0[12] = "Adv # 8 - 2";
char lbl_803DD1FC[12] = "Adv # 8 - 3";
char lbl_803DD208[16] = "Adv Longest Day";
char lbl_803DD218[11] = "Adv Resume";
SeqEntry803DD228 lbl_803DD228[76] = {
    { 0, lbl_803DCFD0, fn_8000F1D0, lbl_803B3560, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1, lbl_803DCFE0, fn_800DB724, lbl_803B3560, lbl_803B34A0, lbl_803B34F0, 1 },
    { 100, lbl_803DCFEC, fn_800CD034, lbl_803B3560, lbl_803B34A0, lbl_803B34F0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1005, lbl_803DD000, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 0 },
    { 1006, lbl_803DD010, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 0 },
    { 1007, lbl_803DD020, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1010, lbl_803DD034, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1011, lbl_803DD040, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1012, lbl_803DD04C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1013, lbl_803DD058, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1020, lbl_803DD064, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1021, lbl_803DD070, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1022, lbl_803DD07C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1023, lbl_803DD088, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1024, lbl_803DD094, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1025, lbl_803DD0A0, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1030, lbl_803DD0AC, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1031, lbl_803DD0B8, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1032, lbl_803DD0C4, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1033, lbl_803DD0D0, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1034, lbl_803DD0DC, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1035, lbl_803DD0E8, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1040, lbl_803DD0F4, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1041, lbl_803DD100, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1042, lbl_803DD10C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1043, lbl_803DD118, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1050, lbl_803DD124, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1051, lbl_803DD130, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1052, lbl_803DD13C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1053, lbl_803DD148, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1054, lbl_803DD154, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1060, lbl_803DD160, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1061, lbl_803DD16C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1062, lbl_803DD178, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 1063, lbl_803DD184, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1070, lbl_803DD190, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1071, lbl_803DD19C, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1072, lbl_803DD1A8, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1073, lbl_803DD1B4, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1074, lbl_803DD1C0, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1075, lbl_803DD1CC, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1076, lbl_803DD1D8, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1080, lbl_803DD1E4, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1081, lbl_803DD1F0, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 1082, lbl_803DD1FC, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1100, lbl_803DD208, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1900, lbl_803DD218, fn_80212768, lbl_803B35C0, lbl_803B34A0, lbl_803B34F0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 2001, lbl_8056EBC4, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2002, lbl_8056EBCC, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2003, lbl_8056EBD4, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2004, lbl_8056EBDC, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2005, lbl_8056EBE4, fn_801A25E4, lbl_803B3680, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2006, lbl_8056EBEC, fn_801A25E4, lbl_803B36E0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2007, lbl_8056EBF4, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 1 },
    { 2008, lbl_8056EBFC, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2009, lbl_8056EC04, fn_801A25E4, lbl_803B3740, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2010, lbl_8056EC0C, fn_801A25E4, lbl_803B37A0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2011, lbl_8056EC14, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2012, lbl_8056EC1C, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2013, lbl_8056EC24, fn_801A25E4, lbl_803B3800, lbl_803B34A0, lbl_803B34F0, 2 },
    { 2014, lbl_8056EC2C, fn_801A25E4, 0, lbl_803B34A0, lbl_803B34F0, 2 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { -1, 0, 0, 0, 0, 0, 0 },
};
char lbl_803DDA78[12] = "SIO2MAN.IRX";
char lbl_803DDA84[11] = "PADMAN.IRX";
char lbl_803DDA90[10] = "LIBSD.IRX";
char lbl_803DDA9C[11] = "SDRDRV.IRX";
char lbl_803DDAA8[12] = "MODHSYN.IRX";
char lbl_803DDAB4[12] = "MODMIDI.IRX";
char lbl_803DDAC0[12] = "MODMSIN.IRX";
char lbl_803DDACC[12] = "MODSESQ.IRX";
char lbl_803DDAD8[12] = "MODSEIN.IRX";
char lbl_803DDAE4[11] = "SKDRV2.IRX";
char lbl_803DDAF0[9] = "sdinit=1";
char lbl_803DDAFC[10] = "MCMAN.IRX";
char lbl_803DDB08[11] = "MCSERV.IRX";
char lbl_803DDB14[13] = "CRI_ADXI.IRX";
char lbl_803DDB24[9] = "sdinit=0";
char lbl_803DDB30[38] = "                Sakura Wars 5 ( Wii )";
char lbl_803DDB58[34] = "              Feb 24 2010 version";
char lbl_803DDB7C[12] = "MODULES.IRX";
char lbl_803DDB88[14] = "FIRSTREAD.BIN";
void *lbl_803DDB98[8] = {
    lbl_803DDB30, lbl_803DDB58, lbl_803DD228, lbl_803B3860,
    lbl_803DDB7C, lbl_8043A1C8, lbl_803DDB88, lbl_803B3908
};
char lbl_803DDBB8[10] = "ADV_MOVE\n";
void *lbl_803DDBC4[5] = {
    lbl_8056EC38, lbl_8056EC40, lbl_8056EC48, lbl_803DDBB8,
    lbl_8056EC50
};
char lbl_803DDBD8[13] = "savefile.dat";

#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
void main(s32 arg0,s32 arg1){
M2C_UNK fn_80017BA8(void *); M2C_UNK fn_803A0088(); M2C_UNK fn_8000F800(); M2C_UNK fn_8000F8D8();
s32 fn_8000F660(s32);s32 fn_8000F60C(s32);
M2C_UNK fn_8000EF2C(void *,s32); M2C_UNK fn_800117D0(s32,s32);
s32 *p;
fn_80017BA8(lbl_803DDB98);fn_803A0088();fn_8000F800();fn_8000F8D8();fn_8000A5D0();p=lbl_8043A1C8;
*p++=fn_8000F660(5);*p++=fn_8000F60C(5);
*p++=fn_8000A770(3);*p++=fn_8000A718(3);
*p++=fn_8000A770(4);*p++=fn_8000A718(4);
*p++=fn_8000F660(7);*p++=fn_8000F60C(7);
*p++=fn_8000A770(1);*p++=fn_8000A718(1);
*p++=fn_8000A770(5);*p++=fn_8000A718(5);
*p++=fn_8000A770(6);*p++=fn_8000A718(6);
*p++=fn_8000A770(7);*p++=fn_8000A718(7);
*p++=0;*p++=0;fn_8000EF2C(lbl_803DDBC4,5);fn_800117D0(arg0,arg1);
}
#pragma dont_inline reset

extern void *lbl_8056EBC0;

void fn_8000B590(void) {
    void *v = lbl_8056EBC0;
    lbl_803DD228[59].arg0 = v;
    lbl_803DD228[60].arg0 = v;
    lbl_803DD228[61].arg0 = v;
    lbl_803DD228[62].arg0 = v;
    lbl_803DD228[65].arg0 = v;
    lbl_803DD228[66].arg0 = v;
    lbl_803DD228[69].arg0 = v;
    lbl_803DD228[70].arg0 = v;
    lbl_803DD228[72].arg0 = v;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3084)(void) = (void (*)(void))fn_8000B590;
#pragma force_active reset
