/* Functions from 0x8000B448 to 0x8000B5C4, a part of text_800067A0.c cut where an original source file begins (its data is first in its sections). */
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
extern const s8 lbl_80570C40[8];

static inline s32 InRange(s32 x, s32 lo, s32 hi) {
    return x >= lo && x <= hi;
}

void fn_800067A0(s32 arg0);

void *fn_8000688C(void *, s32);
void fn_80006958(void *);
void fn_800074F8(void *);
void fn_803ABC60(); void fn_803ABC64(); void fn_803ABC6C(); void fn_803ABC70(); void fn_803ABC74();
void fn_803ABC78(); void fn_803ABC7C(); void fn_803ABC80(); void fn_803ABC88();
extern void * lbl_803DC9E0[14];

void * fn_800067E4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80022964();
extern "C" M2C_UNK fn_80023B9C();
extern "C" M2C_UNK fn_8001B9E0();
extern "C" void * fn_8000688C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80006958(void *arg0);

void fn_80023A38(s32, void *, void *);
extern char fn_80024480[], fn_800244E0[], fn_80024CDC[], fn_80024D3C[], fn_80024F78[], fn_80024FD8[], fn_80026D7C[], fn_80026DDC[], fn_80028BB8[], fn_80028C18[], fn_80028D60[], fn_80028DC0[], fn_80028F20[], fn_80028F80[], fn_800290C0[], fn_80029120[], fn_8002922C[], fn_8002928C[], fn_80029BFC[], fn_80029C5C[], fn_8002A3B8[], fn_8002A418[], fn_8002A618[], fn_8002A678[], fn_8002A848[], fn_8002A8A8[], fn_8002AAAC[], fn_8002AB0C[], fn_8002AD18[], fn_8002AD78[], fn_8002B08C[], fn_8002B0EC[], fn_8002C404[], fn_8002C464[], fn_8002C65C[], fn_8002C6BC[], fn_8002C894[], fn_8002C8F4[], fn_8002CC1C[], fn_8002CC7C[], fn_8002D35C[], fn_8002D3BC[], fn_8002F178[], fn_8002F1D8[], fn_8002F910[], fn_8002F970[], fn_8002FCC0[], fn_8002FD20[], fn_80030508[], fn_80030568[], fn_80030A20[], fn_80030A80[], fn_800311F8[], fn_80031258[], fn_80031788[], fn_800317E8[], fn_80031C40[], fn_80031CA0[], fn_80031F6C[], fn_80031FCC[], fn_800324F8[], fn_80032558[], fn_80032A50[], fn_80032AB0[], fn_80032FF4[], fn_80033054[], fn_80033EB4[], fn_80033F14[], fn_80034104[], fn_80034164[], fn_800344D4[], fn_80034534[], fn_80034910[], fn_80034970[], fn_80034C6C[], fn_80034CCC[], fn_80036714[], fn_80036774[], fn_8003765C[], fn_800376BC[], fn_80038D3C[], fn_80038D9C[], fn_8003C8C8[], fn_8003C928[], fn_8003FBD4[], fn_8003FC34[], fn_80041760[], fn_800417C0[], fn_80041B34[], fn_80041B94[], fn_80041E70[], fn_80041ED0[], fn_80042BC0[], fn_80042C20[], fn_80043164[], fn_800431C4[], fn_80043474[], fn_800434D4[], fn_800436F8[], fn_80043758[], fn_800438BC[], fn_8004391C[], fn_80043CA8[], fn_80043D08[], fn_8004408C[], fn_800440EC[], fn_80044780[], fn_800447E0[], fn_800448F0[], fn_80044950[], fn_80045008[], fn_80045068[], fn_80045288[], fn_800452E8[], fn_800458B4[], fn_80045914[], fn_80045E68[], fn_80045EC8[], fn_800467A8[], fn_80046808[], fn_80046C64[], fn_80046CC4[], fn_80047414[], fn_80047474[], fn_800478CC[], fn_8004792C[], fn_80047B24[], fn_80047B84[], fn_80047DBC[], fn_80047E1C[], fn_80048510[], fn_80048570[], fn_80048BD0[], fn_80048C30[], fn_80048DDC[], fn_80048E3C[], fn_800493CC[], fn_8004942C[], fn_8004999C[], fn_800499FC[], fn_8004A34C[], fn_8004A3AC[], fn_8004A864[], fn_8004A8C4[], fn_8004B0E8[], fn_8004B148[], fn_8004B564[], fn_8004B5C4[], fn_8004B734[], fn_8004B794[], fn_8004BB08[], fn_8004BB68[], fn_8004BF1C[], fn_8004BF7C[], fn_8004C644[], fn_8004C6A4[], fn_8004CA50[], fn_8004CAB0[], fn_8004D1D0[], fn_8004D230[], fn_8004D4F4[], fn_8004D554[], fn_8004DB0C[], fn_8004DB6C[], fn_8004E110[], fn_8004E170[], fn_8004EA28[], fn_8004EA88[], fn_8004EF3C[], fn_8004EF9C[], fn_8004F5BC[], fn_8004F61C[], fn_8004FA38[], fn_8004FA98[], fn_8004FEA4[], fn_8004FF04[], fn_800501B4[], fn_80050214[], fn_800505C0[], fn_80050620[], fn_80050A58[], fn_80050AB8[], fn_80050FA4[], fn_80051004[], fn_80051138[], fn_80051198[], fn_800514C8[], fn_80051528[], fn_80054440[], fn_800544A0[], fn_8005557C[], fn_800555DC[], fn_80055994[], fn_800559F4[], fn_80055EA0[], fn_80055F00[], fn_8005682C[], fn_8005688C[], fn_80057234[], fn_80057294[], fn_8005769C[], fn_800576FC[], fn_80057E60[], fn_80057EC0[], fn_80058700[], fn_80058760[], fn_80059DE8[], fn_80059E48[], fn_80059F80[], fn_80059FE0[], fn_8005A2BC[], fn_8005A31C[], fn_8005A60C[], fn_8005A66C[], fn_8005AD68[], fn_8005ADC8[], fn_8005B6D0[], fn_8005B730[], fn_8005BA14[], fn_8005BA74[], fn_8005C068[], fn_8005C0C8[], fn_8005C660[], fn_8005C6C0[], fn_8005D258[], fn_8005D2B8[], fn_8005D7B4[], fn_8005D814[], fn_8005DFF0[], fn_8005E050[], fn_8005E580[], fn_8005E5E0[], fn_8005EA84[], fn_8005EAE4[], fn_8005F27C[], fn_8005F2DC[], fn_8005F850[], fn_8005F8B0[], fn_8005FC28[], fn_8005FC88[], fn_80060048[], fn_800600A8[], fn_800602F8[], fn_80060358[];
M2C_UNK fn_80006960(void *arg0);

void fn_800074F8(void *arg0);

void * fn_80007508(void *arg0, s32 arg1);

void * fn_80007584(void *arg0, s32 arg1);

s32 fn_800075F8(void);

s32 fn_8000769C(s32 arg0);

s32 fn_80007758(s32 arg0);

#pragma dont_inline on
s32 fn_800077F8(s32 arg0);

s32 fn_80007824(s32 arg0);

s32 fn_800078C4(s32 arg0);

s32 fn_800078F0(s32 arg0);

s32 fn_8000798C(s32 arg0);

s32 fn_80007BA4(void);

#pragma push
#pragma inline off
#pragma optimization_level 3
void fn_80007BE4(s32 *arg0, s32 arg1);
#pragma pop
s32 fn_80007D5C(void);

void fn_80007DF4(s32 arg0);

s32 fn_80007FC0(void);

u32 fn_80008058(void);

s32 fn_80008090(void);

s32 fn_8000812C(void);

s32 fn_80008168(void);

s32 fn_800081A4(void);

s32 fn_800081D0(void);

s32 fn_80008274(void);

s32 fn_8000830C(void);

#pragma dont_inline on
s32 fn_800083A4(void);
s32 fn_800084E8(void);
#pragma dont_inline off
void fn_80008580(void);

s32 fn_800085EC(s32 arg0);

#pragma dont_inline on
void fn_8000868C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_800086F8(void);

void fn_80008738(void);

#pragma dont_inline off
void fn_800087B0(void);
#pragma dont_inline reset
s32 fn_80008B0C(void);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
extern "C" void fn_80008BB0(void);
#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8000905C(s32 arg0);
#pragma use_lmw_stmw reset

#pragma push
#pragma function_align 4
#pragma loop_align 4
s32 fn_80009128(const IdPair *arg0, s32 arg1);
#pragma opt_loop_align off
s32 fn_80009168(const IdPair *arg0, s32 arg1);
#pragma opt_loop_align reset
void fn_800091A8(void);

#pragma dont_inline on
void fn_80009360(s32 arg0);
#pragma dont_inline on
s32 fn_800093DC(void);

#pragma dont_inline on
void fn_80009480(s32 arg0);

s32 fn_800094F8(void);

void fn_80009598(s32 arg0);

s32 fn_80009614(void);

void fn_800096B8(s32 arg0);

s32 fn_80009740(void);

void fn_800097E0(s32 arg0);

s32 fn_80009854(void);

void fn_800098F4(s32 arg0);

s32 fn_8000997C(void);

void fn_80009A1C(s32 arg0);

s32 fn_80009A94(void);

#pragma dont_inline reset

#pragma dont_inline reset

void fn_80009B38(void);

s32 fn_80009B5C(u32 arg0);

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80009C68(s32 arg0);
#pragma global_optimizer reset

M2C_UNK fn_80009CB8(s32 arg0);

#pragma dont_inline reset

void fn_80009D30(void);

void fn_80009D9C(s32 arg0);

void *fn_80009FA4(void *, s32);
void fn_8000A034(void *);
void fn_8000A1E8(void *);
extern void * lbl_803DCA40[14];
extern char lbl_803DCA78[0x148];

void * fn_80009DE0(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void * fn_80009FA4(void *arg0, s32 arg1);

extern "C" void *fn_8000D224(void *, void *, char *, char *);
extern "C" u32 fn_8000EF38();
extern "C" M2C_UNK fn_8000F1B0(M2C_UNK);
extern "C" s32 fn_8000F1B8();
extern "C" u32 fn_80010730();
extern "C" M2C_UNK fn_800174CC();
extern "C" M2C_UNK fn_800174E4();
extern "C" void *fn_8001787C(s32);
extern "C" void *lbl_8043B948[];
extern "C" void fn_8000A034(void *arg0);

#pragma cplusplus reset
void fn_8000A1E8(void *arg0);

#pragma cplusplus reset

void fn_8000A33C(s32 arg0, s32 arg1);

void fn_8000A410(void *arg0);

void *fn_8000A578(void *, s32);
extern void * lbl_803DCBC0[14];

void * fn_8000A500(s32 arg0);

void * fn_8000A578(void *arg0, s32 arg1);

extern char lbl_803DCBF8[35];
extern char lbl_803DCC1C[35];
extern char lbl_803DCC40[35];
extern char lbl_803DCC64[35];
extern char lbl_803DCC88[35];
extern char lbl_803DCCAC[35];
extern char lbl_803DCCD0[35];
extern char lbl_803DCCF4[35];
extern char lbl_803DCD18[35];
extern char * lbl_803DCD3C[9];
extern char lbl_803DCD60[0x40];

#pragma use_lmw_stmw on
void fn_8000A5D0(void);
#pragma use_lmw_stmw reset

s32 fn_8000A718(u32 arg0);

s32 fn_8000A770(u32 arg0);

void *fn_8000A88C(void *, s32);
void fn_8000A8E4(void *);
void fn_8000AF10(void *);
extern void * lbl_803DCDA0[14];

#pragma use_lmw_stmw on
void * fn_8000A7C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset

void * fn_8000A88C(void *arg0, s32 arg1);

extern char lbl_803DCDD8[0x30];

static inline u32 LoaderBusy_8000A8E4(void *loader) {
    return *(void **)loader ? M2C_FIELD(*(void **)loader, u32 *, 4) & 0x80000000 : 0;
}
#pragma cplusplus on
struct LoaderVt_8000A8E4 { u8 pad[0xC]; virtual void Delete(s32); };
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
void fn_8000A8E4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

extern void *lbl_805709A0;
void fn_8000AF10(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8000AFF4(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_8000B1DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8000B214(void *arg0, u32 arg1);

#pragma cplusplus on
extern "C" u32 fn_8001ED38(s32);
#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" void fn_8000B2C0(void *arg0, s32 arg1);
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_8000B3AC(void *arg0, u32 arg1);

void fn_8000B440(void *arg0, s32 arg1);

void fn_8000F1D0(); void fn_800DB724(); void fn_800CD034(); void fn_80212768(); void fn_801A25E4();
extern u8 lbl_803B3560[], lbl_803B35C0[], lbl_803B3680[], lbl_803B36E0[],
    lbl_803B3740[], lbl_803B37A0[], lbl_803B3800[], lbl_803B3908[];
extern void *lbl_803B3860[];
extern void *lbl_803B34F0[];
extern void *lbl_803B34A0[];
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

#pragma cplusplus off
void fn_8000B590(void);
#pragma cplusplus reset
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

#pragma push
#pragma cplusplus off
s32 lbl_8043A1C8[18] = {0};
#pragma pop

#pragma push
#pragma cplusplus off
extern u8 lbl_803B3620[];
#pragma explicit_zero_data on
void *lbl_8056EBC0 = (void *)&lbl_803B3620;
char lbl_8056EBC4[7] = "Slg 00";
char lbl_8056EBCC[7] = "Slg 01";
char lbl_8056EBD4[7] = "Slg 02";
char lbl_8056EBDC[7] = "Slg 03";
char lbl_8056EBE4[7] = "Slg 04";
char lbl_8056EBEC[7] = "Slg 05";
char lbl_8056EBF4[7] = "Slg 06";
char lbl_8056EBFC[7] = "Slg 07";
char lbl_8056EC04[7] = "Slg 08";
char lbl_8056EC0C[7] = "Slg 09";
char lbl_8056EC14[7] = "Slg 10";
char lbl_8056EC1C[7] = "Slg 11";
char lbl_8056EC24[7] = "Slg 12";
char lbl_8056EC2C[7] = "Slg 13";
u32 lbl_8056EC34 = 0;  /* 0x8056EC34 */  /* no declaration in owner */
char lbl_8056EC38[6] = "none\n";
char lbl_8056EC40[8] = "SYSTEM\n";
char lbl_8056EC48[5] = "ADV\n";
char lbl_8056EC50[5] = "SLG\n";
#pragma pop

#pragma push
#pragma cplusplus off
extern void fn_800108EC();
extern void fn_800A6AD8();
extern void fn_8009AE0C();
extern void fn_800BD418();
extern void fn_802021D8();
extern void fn_80011BC4();
extern void fn_800B35BC();
extern void fn_800D629C();
extern void fn_8001748C();
extern void fn_800A8704();
extern void fn_8000EEEC();
extern void fn_800B7540();
extern void fn_800BC6DC();
extern void fn_800AB4FC();
extern void fn_800A6B20();
extern void fn_800C132C();
extern void fn_8006A9A4();
extern void fn_80202218();
extern void fn_8000CD5C();
#pragma explicit_zero_data on
__declspec(section ".rodata") void *lbl_803B34A0[20] = { &lbl_803DCE08, &fn_800108EC, &lbl_803DCE14, &fn_800A6AD8, &lbl_803DCE28, &fn_8009AE0C, &lbl_803DCE44, &fn_800BD418, &lbl_803DCE58, &fn_802021D8, &lbl_803DCE7C, &fn_80011BC4, &lbl_803DCE98, &fn_80009D9C, &lbl_803DCEB0, &fn_800B35BC, &lbl_803DCEC4, &fn_800D629C, 0, 0 };
__declspec(section ".rodata") void *lbl_803B34F0[28] = { &lbl_803DCED8, &fn_8001748C, &lbl_803DCEEC, &fn_800A8704, &lbl_803DCF00, &fn_8000EEEC, &lbl_803DCF10, &fn_8000A500, &lbl_803DCF20, &fn_800067A0, &lbl_803DCF34, &fn_800B7540, &lbl_803DCF44, &fn_800BC6DC, &lbl_803DCF54, &fn_800AB4FC, &lbl_803DCF68, &fn_800A6B20, &lbl_803DCF78, &fn_800C132C, &lbl_803DCF88, &fn_8006A9A4, &lbl_803DCF94, &fn_80202218, &lbl_803DCFB0, &fn_8000CD5C, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3560[96] = { 0, 0, 0, 1, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 2, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 73, 112, 0, 0, 80, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B35C0[96] = { 0, 0, 0, 1, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 1, 128, 0, 0, 1, 128, 0, 0, 1, 128, 0, 0, 0, 208, 0, 0, 1, 128, 0, 0, 88, 0, 0, 0, 128, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3620[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 44, 0, 0, 2, 88, 0, 0, 111, 184, 0, 0, 128, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3680[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 89, 0, 0, 2, 88, 0, 0, 111, 184, 0, 0, 104, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B36E0[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 84, 0, 0, 2, 88, 0, 0, 109, 104, 0, 0, 120, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3740[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 94, 0, 0, 2, 88, 0, 0, 104, 176, 0, 0, 104, 176, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B37A0[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 194, 0, 0, 4, 176, 0, 0, 98, 32, 0, 0, 112, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3800[96] = { 0, 0, 0, 2, 2, 128, 1, 192, 63, 128, 0, 0, 63, 110, 238, 239, 63, 128, 0, 0, 63, 110, 238, 239, 0, 0, 0, 1, 0, 16, 0, 0, 0, 0, 64, 0, 0, 0, 64, 0, 0, 1, 153, 128, 0, 3, 32, 0, 0, 96, 224, 0, 0, 112, 0, 0, 0, 0, 2, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".rodata") void *lbl_803B3860[42] = { &lbl_803DDA78, 0, 0, &lbl_803DDA84, 0, 0, &lbl_803DDA90, 0, 0, &lbl_803DDA9C, 0, 0, &lbl_803DDAA8, 0, 0, &lbl_803DDAB4, 0, 0, &lbl_803DDAC0, 0, 0, &lbl_803DDACC, 0, 0, &lbl_803DDAD8, 0, 0, &lbl_803DDAE4, (void *)0x9, &lbl_803DDAF0, &lbl_803DDAFC, 0, 0, &lbl_803DDB08, 0, 0, &lbl_803DDB14, (void *)0x9, &lbl_803DDB24, &lbl_8056EC34, 0, 0 };
__declspec(section ".rodata") u8 lbl_803B3908[64] = { 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0 };
#pragma pop
