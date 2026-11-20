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
    __dt__Q44nw4r3snd6detail10BasicSoundFv = fn_80299F70;
    GetRuntimeTypeInfo__Q44nw4r3snd6detail10BasicSoundCFv = fn_80299FB0;
    Write__Q34nw4r2ut8IOStreamFPCvUl = fn_802B22F0;
    WriteAsync__Q34nw4r2ut8IOStreamFPCvUlPFlPQ34nw4r2ut8IOStreamPv_vPv = fn_802B2300;
    Seek__Q44nw4r2ut10FileStream12FilePositionFlUl = fn_802B2390;
    Skip__Q44nw4r2ut10FileStream12FilePositionFl = fn_802B2320;
    DVDCancel = fn_80308C10;
    DVDCancelAsync = fn_803088A0;
    GetBufferAlign__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BCB0;
    GetSizeAlign__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BCC0;
    GetOffsetAlign__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BCD0;
    CanCancel__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BCE0;
    CanWrite__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BCF0;
    CanRead__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BD00;
    CanSeek__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BD10;
    IsBusy__Q34nw4r2ut13DvdFileStreamCFv = fn_8029BD20;
    AllocChannel__Q44nw4r3snd6detail7ChannelFiiiPFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl_vUl = fn_8029B220;
    FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel = fn_8029B410;
    Release__Q44nw4r3snd6detail7ChannelFv = fn_8029AE70;
    Start__Q44nw4r3snd6detail7ChannelFRCQ44nw4r3snd6detail8WaveInfoiUl = fn_8029ADF0;
    SetBiquadFilter__Q44nw4r3snd6detail7ChannelFif = fn_8029B0D0;
    __ct__Q44nw4r3snd6detail11BasicPlayerFv = fn_80298840;
    InitParam__Q44nw4r3snd6detail11BasicPlayerFv = fn_80298900;
    GetFxSend__Q44nw4r3snd6detail11BasicPlayerCFQ34nw4r3snd6AuxBus = fn_80298920;
    GetRemoteOutVolume__Q44nw4r3snd6detail11BasicPlayerCFi = fn_80298960;
    Init__Q44nw4r3snd6detail8LfoParamFv = fn_8029CF10;
    SetAttack__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029C050;
    SetHold__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029C070;
    SetDecay__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029C090;
    SetSustain__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029C130;
    SetRelease__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029C140;
    __dt__Q44nw4r3snd6detail9WsdPlayerFv = fn_802AFF90;
    OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv = fn_8029D150;
    __cvt_dbl_ull = fn_80215FCC;
    /* actor constructors defined as C++ constructors (include/Actor801A3E10.h); the reverse direction defines the
       game's fn_ name as an alias of the compiled constructor */
    __ct__13Actor801A3E10FlllPv = fn_801A3E10;
    __vt__13Actor801A3494 = lbl_804063A8;
    fn_801A3494 = __ct__13Actor801A3494FlllRC13Param801A3494;
    __construct_array = fn_80215630;
    __ct__16AxFxList80293760Fv = fn_80293970;
    __dt__16AxFxList80293760Fv = fn_80293990;
    fn_80293760 = __ct__17AxManager80293760Fv;
    /* nw4r::snd::detail::FrameHeap (src/nw4r/snd/snd_FrameHeap.cpp) */
    fn_8029C4B0 = __ct__Q44nw4r3snd6detail9FrameHeapFv;
    fn_8029C4D0 = __dt__Q44nw4r3snd6detail9FrameHeapFv;
    fn_8029C5E0 = Create__Q44nw4r3snd6detail9FrameHeapFPvUl;
    fn_8029C780 = Destroy__Q44nw4r3snd6detail9FrameHeapFv;
    fn_8029C870 = Alloc__Q44nw4r3snd6detail9FrameHeapFUlPFPvUlPv_vPv;
    fn_8029C920 = SaveState__Q44nw4r3snd6detail9FrameHeapFv;
    fn_8029C9F0 = LoadState__Q44nw4r3snd6detail9FrameHeapFi;
    MEMCreateFrmHeapEx = fn_80342390;
    MEMDestroyFrmHeap = fn_80342420;
    MEMAllocFromFrmHeapEx = fn_80342450;
    MEMFreeToFrmHeap = fn_80342570;
    MEMRecordStateForFrmHeap = fn_80342610;
    MEMFreeByStateToFrmHeap = fn_803426F0;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode = fn_802B1930;
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode = fn_802B1960;
    __dl__FPv = fn_8000D810;
    __dt__Q44nw4r2ut6detail12LinkListImplFv = fn_802B1800;
    /* text_8010C708: fn_8010E278 is a C++ constructor */
    __ct__12Task801474CCFPvll = fn_801474CC;
    __vt__12Task8010E278 = lbl_803FBAF0;
    fn_8010E278 = __ct__12Task8010E278FPvl;
    /* text_8012DE60: fn_8012DE60 is a C++ constructor */
    __vt__13Actor8012DE60 = lbl_803FEF88;
    fn_8012DE60 = __ct__13Actor8012DE60FlllPv;
    /* nw4hbm::ut::TagProcessorBase (src/auto/text_80331CA0.cpp): the CharWriter calls, and the game's names of the
       constructors/destructors (called by auto/text_80337B20.c) */
    GetFontWidth__Q36nw4hbm2ut10CharWriterCFv = fn_80330770;
    GetFontHeight__Q36nw4hbm2ut10CharWriterCFv = fn_803307E0;
    IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv = fn_803308C0;
    GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv = fn_803308D0;
    SetCursor__Q36nw4hbm2ut10CharWriterFff = fn_80330A20;
    SetCursorX__Q36nw4hbm2ut10CharWriterFf = fn_80330A30;
    GetCursorX__Q36nw4hbm2ut10CharWriterCFv = fn_80330A70;
    GetCursorY__Q36nw4hbm2ut10CharWriterCFv = fn_80330A80;
    fn_80331CA0 = "__ct__Q36nw4hbm2ut19TagProcessorBase<c>Fv";
    fn_80331CB0 = "__dt__Q36nw4hbm2ut19TagProcessorBase<c>Fv";
    fn_80332200 = "__ct__Q36nw4hbm2ut19TagProcessorBase<w>Fv";
    fn_80332210 = "__dt__Q36nw4hbm2ut19TagProcessorBase<w>Fv";
}

FORCEACTIVE
{
    $FORCEACTIVE
}
