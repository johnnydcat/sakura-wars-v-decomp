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
    __ct__13Actor801A3E10FlllPv = SlgUnit_ctor;
    __vt__13Actor801A3494 = SlgMassUnit_vtbl;
    SlgMassUnit_ctor = __ct__13Actor801A3494FlllRC13Param801A3494;
    __ct__16AxFxList80293760Fv = fn_80293970;
    __dt__16AxFxList80293760Fv = fn_80293990;
    fn_80293760 = __ct__17AxManager80293760Fv;
    /* auto/text_801B3688.c: Owner801B49EC constructor (base ctor SlgHsl_ctor, vtable SlgUnitInfo_vtbl) */
    __ct__12Base801CD6E4Fv = SlgHsl_ctor;
    __vt__13Owner801B49EC = SlgUnitInfo_vtbl;
    SlgUnitInfo_ctor = __ct__13Owner801B49ECFv;
    /* auto/text_80168DAC.c: Owner80168DAC constructor (base ctor SlgHsl_ctor, vtable SlgGameInfo_vtbl) */
    __vt__13Owner80168DAC = SlgGameInfo_vtbl;
    SlgGameInfo_ctor = __ct__13Owner80168DACFv;
    /* VBase803B class family (include/VBase803B.h): the member functions are the game's fn_ functions, and the
       game's thunk names are the compiler-generated virtual-base / non-virtual thunks */
    __dt__11Obj803B0058Fv = MlSfdDraw_dtor;
    slot2__11Obj803B0058Fv = MlSfdDraw_ReleaseTexture;
    slot5__11Obj803B0058Fv = MlSfdDraw_CreateTexture;
    slot6__11Obj803B0058Fv = MlSfdDraw_GetTexture;
    __dt__11Obj803B0DFCFv = MlSfdWork_dtor;
    slot7__11Obj803B0DFCFUl = MlSfdWork_CanRelease;
    slot8__11Obj803B0DFCFUlUl = MlSfdWork_Alloc;
    slot9__11Obj803B0DFCFUl = MlSfdWork_Free;
    __dt__11Obj803B0BC0Fv = MlSfdPlayer_dtor;
    MlSfdDraw_ReleaseTextureThunk = "@80@352@slot2__11Obj803B0058Fv";
    MlSfdDraw_GetTextureThunk = "@80@352@slot6__11Obj803B0058Fv";
    MlSfdDraw_CreateTextureThunk = "@80@352@slot5__11Obj803B0058Fv";
    MlSfdDraw_dtorThunk = "@80@352@__dt__11Obj803B0058Fv";
    MlSfdPlayer_ReleaseTextureThunk = "@104@352@slot2__11Obj803B0058Fv";
    MlSfdPlayer_FreeThunk = "@24@352@slot9__11Obj803B0DFCFUl";
    MlSfdPlayer_AllocThunk = "@24@352@slot8__11Obj803B0DFCFUlUl";
    MlSfdPlayer_CanReleaseThunk = "@24@352@slot7__11Obj803B0DFCFUl";
    MlSfdPlayer_GetTextureThunk = "@104@352@slot6__11Obj803B0058Fv";
    MlSfdPlayer_CreateTextureThunk = "@104@352@slot5__11Obj803B0058Fv";
    MlSfdPlayer_dtorThunk = "@104@352@__dt__11Obj803B0BC0Fv";
    MlSfdPlayer_dtorThunk2 = "@80@__dt__11Obj803B0BC0Fv";
    MlSfdWork_dtorThunk = "@24@352@__dt__11Obj803B0DFCFv";
    /* nw4r::snd::detail::FrameHeap (src/nw4r/snd/snd_FrameHeap.cpp) */
    __dl__FPv = GnkDelete;
    /* nw4r::snd::detail::Channel / ChannelManager (src/nw4r/snd/snd_Channel.cpp) */
    lbl_8048BEE8 = "@LOCAL@GetInstance__Q44nw4r3snd6detail14ChannelManagerFv@instance" - 0x10;
    /* nw4r::snd::detail::DisposeCallbackManager (src/nw4r/snd/snd_DisposeCallbackManager.cpp) */
    lbl_8048BF24 = "@LOCAL@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance";
    lbl_80570188 = "@GUARD@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance";
    lbl_8048BF18 = "@LOCAL@GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv@instance" - 0xC;
    /* text_8010C708: SlgThinkTn2Zugazen_ctor is a C++ constructor */
    __ct__12Task801474CCFPvll = SlgThinkBase_ctor;
    __vt__12Task8010E278 = SlgThinkTn2Zugazen_vtbl;
    SlgThinkTn2Zugazen_ctor = __ct__12Task8010E278FPvl;
    /* text_8012DE60: SlgUnitMeteorite_ctor is a C++ constructor */
    __vt__13Actor8012DE60 = SlgUnitMeteorite_vtbl;
    SlgUnitMeteorite_ctor = __ct__13Actor8012DE60FlllPv;
    /* text_801AC8C0: SlgFreeCursorUnit_ctor is a C++ constructor */
    __vt__13Actor801AC8C0 = SlgFreeCursorUnit_vtbl;
    SlgFreeCursorUnit_ctor = __ct__13Actor801AC8C0FllUlPC13Param801AC8C0;
    /* text_801FB044: AmvWorld_ctor is a C++ constructor */
    __ct__12Base800177E8Fv = GnkTask_ctor2;
    __vt__12Lwma801FB044 = AmvWorld_vtbl;
    AmvWorld_ctor = __ct__12Lwma801FB044Fllll;
    /* nw4hbm::lyt::TextBox (src/HBM/nw4hbm/lyt/lyt_textBox.cpp): the calls/vtable entries into other units' functions (the
       game's names), weak functions another unit keeps, and the game's names of this file's functions/data */
}

FORCEACTIVE
{
    $FORCEACTIVE
}
