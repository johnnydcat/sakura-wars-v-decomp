MEMORY
{
    text : origin = $ORIGIN
}

SECTIONS
{
    GROUP:
    {
        $SECTIONS
        .stack ALIGN(0x100):{}
    } > text

    _stack_end = $LAST_SECTION_SYMBOL + SIZEOF($LAST_SECTION_NAME);
    _stack_addr = (_stack_end + $STACKSIZE + 0x7) & ~0x7;
    _db_stack_addr = (_stack_addr + 0x2000);
    _db_stack_end = _stack_addr;
    __ArenaLo = (_db_stack_addr + 0x1f) & ~0x1f;
    __ArenaHi = $ARENAHI;

    /* SAKENS symbol aliases: a name the compiler emits (a C++ mangled name, a runtime helper) for a function this
       game's symbols.txt names fn_XXXXXXXX. Lets C/C++ sources keep their real names without renaming functions
       in symbols.txt (the decompdecomp database knows them by the fn_ names). */
    lbl_8056E020 = sakens_8039B1FC_b0;
    lbl_8056E420 = sakens_8039B1FC_b1;
    lbl_8056E4A0 = sakens_8039B1FC_b2;
    lbl_8056E500 = sakens_8039B1FC_b3;
    lbl_8056E558 = sakens_8039B1FC_b4;
    lbl_8056E5B8 = sakens_8039B1FC_b5;
    lbl_8056E678 = sakens_8039B1FC_b6;
    /* actor constructors defined as C++ constructors (include/Actor801A3E10.h); the reverse direction defines the
       game's fn_ name as an alias of the compiled constructor */
    __ct__13Actor801A3E10FlllPv = fn_801A3E10;
    __vt__13Actor801A3494 = lbl_804063A8;
    fn_801A3494 = __ct__13Actor801A3494FlllRC13Param801A3494;
    __ct__16AxFxList80293760Fv = fn_80293970;
    __dt__16AxFxList80293760Fv = fn_80293990;
    fn_80293760 = __ct__17AxManager80293760Fv;
    /* auto/text_801B3688.c: Owner801B49EC constructor (base ctor fn_801CD6E4, vtable lbl_80406AE0) */
    __ct__12Base801CD6E4Fv = fn_801CD6E4;
    __vt__13Owner801B49EC = lbl_80406AE0;
    fn_801B49EC = __ct__13Owner801B49ECFv;
    /* auto/text_80168DAC.c: Owner80168DAC constructor (base ctor fn_801CD6E4, vtable lbl_80403580) */
    __vt__13Owner80168DAC = lbl_80403580;
    fn_80168DAC = __ct__13Owner80168DACFv;
    /* VBase803B class family (include/VBase803B.h): the member functions are the game's fn_ functions, and the
       game's thunk names are the compiler-generated virtual-base / non-virtual thunks */
    __dt__11Obj803B0058Fv = fn_803B01F0;
    slot2__11Obj803B0058Fv = fn_803B0B20;
    slot5__11Obj803B0058Fv = fn_803B09DC;
    slot6__11Obj803B0058Fv = fn_803B034C;
    __dt__11Obj803B0DFCFv = fn_803B14DC;
    slot7__11Obj803B0DFCFUl = fn_803B1CC8;
    slot8__11Obj803B0DFCFUlUl = fn_803B18B8;
    slot9__11Obj803B0DFCFUl = fn_803B1B38;
    __dt__11Obj803B0BC0Fv = fn_803B0CB4;
    fn_803B0B70 = "@80@352@slot2__11Obj803B0058Fv";
    fn_803B0B84 = "@80@352@slot6__11Obj803B0058Fv";
    fn_803B0B98 = "@80@352@slot5__11Obj803B0058Fv";
    fn_803B0BAC = "@80@352@__dt__11Obj803B0058Fv";
    fn_803B0D68 = "@104@352@slot2__11Obj803B0058Fv";
    fn_803B0D7C = "@24@352@slot9__11Obj803B0DFCFUl";
    fn_803B0D90 = "@24@352@slot8__11Obj803B0DFCFUlUl";
    fn_803B0DA4 = "@24@352@slot7__11Obj803B0DFCFUl";
    fn_803B0DB8 = "@104@352@slot6__11Obj803B0058Fv";
    fn_803B0DCC = "@104@352@slot5__11Obj803B0058Fv";
    fn_803B0DE0 = "@104@352@__dt__11Obj803B0BC0Fv";
    fn_803B0DF4 = "@80@__dt__11Obj803B0BC0Fv";
    fn_803B1DDC = "@24@352@__dt__11Obj803B0DFCFv";
    /* nw4r::snd::detail::FrameHeap (src/nw4r/snd/snd_FrameHeap.cpp) */
    __dl__FPv = fn_8000D810;
    /* nw4r::snd::detail::Channel / ChannelManager (src/nw4r/snd/snd_Channel.cpp) */
    lbl_8048BEE8 = "@LOCAL@GetInstance__Q44nw4r3snd6detail14ChannelManagerFv@instance" - 0x10;
    /* nw4r::snd::detail::DisposeCallbackManager (src/nw4r/snd/snd_DisposeCallbackManager.cpp) */
    lbl_8048BF24 = "@LOCAL@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance";
    lbl_80570188 = "@GUARD@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance";
    lbl_8048BF18 = "@LOCAL@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance" - 0xC;
    /* text_8010C708: fn_8010E278 is a C++ constructor */
    __ct__12Task801474CCFPvll = fn_801474CC;
    __vt__12Task8010E278 = lbl_803FBAF0;
    fn_8010E278 = __ct__12Task8010E278FPvl;
    /* text_8012DE60: fn_8012DE60 is a C++ constructor */
    __vt__13Actor8012DE60 = lbl_803FEF88;
    fn_8012DE60 = __ct__13Actor8012DE60FlllPv;
    /* text_801AC8C0: fn_801AC8C0 is a C++ constructor */
    __vt__13Actor801AC8C0 = lbl_80406808;
    fn_801AC8C0 = __ct__13Actor801AC8C0FllUlPC13Param801AC8C0;
    /* text_801FB044: fn_801FB044 is a C++ constructor */
    __ct__12Base800177E8Fv = fn_800177E8;
    __vt__12Lwma801FB044 = lbl_80409D10;
    fn_801FB044 = __ct__12Lwma801FB044Fllll;
    /* nw4hbm::lyt::TextBox (src/HBM/nw4hbm/lyt/lyt_textBox.cpp): the calls/vtable entries into other units' functions (the
       game's names), weak functions another unit keeps, and the game's names of this file's functions/data */
}

FORCEACTIVE
{
    $FORCEACTIVE
}
