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
    lbl_80471F20 = lbl_80471F18 + 0x8;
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
    /* nw4r::snd::detail::Channel / ChannelManager (src/nw4r/snd/snd_Channel.cpp) */
    fn_8029A410 = GetInstance__Q44nw4r3snd6detail14ChannelManagerFv;
    fn_8029A490 = __dt__Q44nw4r3snd6detail14ChannelManagerFv;
    fn_8029A4F0 = GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi;
    fn_8029A500 = Setup__Q44nw4r3snd6detail14ChannelManagerFPvUl;
    fn_8029A5A0 = UpdateAllChannel__Q44nw4r3snd6detail14ChannelManagerFv;
    fn_8029A600 = InitParam__Q44nw4r3snd6detail7ChannelFPFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl_vUl;
    fn_8029A710 = Update__Q44nw4r3snd6detail7ChannelFb;
    fn_8029ADF0 = Start__Q44nw4r3snd6detail7ChannelFRCQ44nw4r3snd6detail8WaveInfoiUl;
    fn_8029AE70 = Release__Q44nw4r3snd6detail7ChannelFv;
    fn_8029AEE0 = NoteOff__Q44nw4r3snd6detail7ChannelFv;
    fn_8029AF60 = Stop__Q44nw4r3snd6detail7ChannelFv;
    fn_8029B090 = UpdateSweep__Q44nw4r3snd6detail7ChannelFi;
    fn_8029B0B0 = SetSweepParam__Q44nw4r3snd6detail7ChannelFfib;
    fn_8029B0D0 = SetBiquadFilter__Q44nw4r3snd6detail7ChannelFif;
    fn_8029B0E0 = VoiceCallbackFunc__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv;
    fn_8029B220 = AllocChannel__Q44nw4r3snd6detail7ChannelFiiiPFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl_vUl;
    fn_8029B410 = FreeChannel__Q44nw4r3snd6detail7ChannelFPQ44nw4r3snd6detail7Channel;
    lbl_8048BEF8 = "@LOCAL@GetInstance__Q44nw4r3snd6detail14ChannelManagerFv@instance";
    lbl_80570180 = "@GUARD@GetInstance__Q44nw4r3snd6detail14ChannelManagerFv@instance";
    lbl_8048BEE8 = "@LOCAL@GetInstance__Q44nw4r3snd6detail14ChannelManagerFv@instance" - 0x10;
    AllocImpl__Q44nw4r3snd6detail8PoolImplFv = fn_8029CE60;
    AllocVoice__Q44nw4r3snd6detail12VoiceManagerFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv = fn_802AF1B0;
    CalcPitchRatio__Q44nw4r3snd6detail4UtilFi = fn_802AF6C0;
    CalcVolumeRatio__Q44nw4r3snd6detail4UtilFf = fn_802AF870;
    CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl = fn_8029CC20;
    FreeImpl__Q44nw4r3snd6detail8PoolImplFPv = fn_8029CEC0;
    GetInstance__Q44nw4r3snd6detail12VoiceManagerFv = fn_802AF000;
    GetValue__Q44nw4r3snd6detail12EnvGeneratorCFv = fn_8029BEC0;
    GetValue__Q44nw4r3snd6detail3LfoCFv = fn_8029D000;
    Init__Q44nw4r3snd6detail12EnvGeneratorFf = fn_8029BE60;
    Reset__Q44nw4r3snd6detail12EnvGeneratorFf = fn_8029BEA0;
    Reset__Q44nw4r3snd6detail3LfoFv = fn_8029CF40;
    Setup__Q44nw4r3snd6detail5VoiceFRCQ44nw4r3snd6detail8WaveInfoUl = fn_802AD280;
    Update__Q44nw4r3snd6detail12EnvGeneratorFi = fn_8029BEF0;
    Update__Q44nw4r3snd6detail3LfoFi = fn_8029CF60;
    __ct__Q44nw4r3snd6detail12EnvGeneratorFv = fn_8029BE10;
    /* nw4r::snd::detail::DisposeCallbackManager (src/nw4r/snd/snd_DisposeCallbackManager.cpp) */
    fn_8029B430 = GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv;
    fn_8029B4C0 = __dt__Q44nw4r3snd6detail22DisposeCallbackManagerFv;
    fn_8029B520 = RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback;
    fn_8029B550 = UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback;
    fn_8029B560 = Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv;
    fn_8029B690 = DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv;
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
    /* homebutton::HomeButton::create (src/HBM/text_8031C150.c, real constructors in its hbm21 namespace): the
       constructors and FrameController::init it calls, the vtables its inlined constructors store */
    __ct__Q25hbm2119ArcResourceAccessorFv = fn_80324E30;
    __ct__Q25hbm216LayoutFv = fn_80326560;
    __ct__Q25hbm2118GroupAnmControllerFv = fn_80317D60;
    __ct__Q25hbm219RemoteSpkFPv = fn_8031A540;
    __ct__Q25hbm2110ControllerFiPQ25hbm219RemoteSpk = fn_80319920;
    init__Q25hbm2115FrameControllerFifff = fn_80317BB0;
    __vt__Q25hbm217Manager = lbl_80422A68;
    __vt__Q25hbm2111PaneManager = lbl_804229C8;
    __vt__Q25hbm2122HomeButtonEventHandler = lbl_80423B88;
    /* nw4hbm::lyt::ResourceAccessor (src/auto/text_8032B814.cpp) */
    fn_8032B820 = __dt__Q36nw4hbm3lyt16ResourceAccessorFv;
    fn_8032B860 = __ct__Q36nw4hbm3lyt16ResourceAccessorFv;
    /* nw4hbm::lyt::TextBox (src/auto/text_8032B880.cpp): the calls/vtable entries into other units' functions (the
       game's names), weak functions another unit keeps, and the game's names of this file's functions/data */
    AnimateSelf__Q36nw4hbm3lyt4PaneFUl = fn_8032AD00;
    Animate__Q36nw4hbm3lyt4PaneFUl = fn_8032AC70;
    BindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb = fn_8032ADC0;
    CalculateMtx__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo = fn_8032A860;
    Draw__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo = fn_8032AB60;
    FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform = fn_8032AF70;
    FindMaterialByName__Q36nw4hbm3lyt4PaneFPCcb = fn_8032A7A0;
    FindPaneByName__Q36nw4hbm3lyt4PaneFPCcb = fn_8032A6F0;
    "GetCharSpace__Q36nw4hbm2ut17TextWriterBase<w>CFv" = fn_80335340;
    GetColorElement__Q36nw4hbm3lyt4PaneCFUl = fn_8032A670;
    GetFont__Q36nw4hbm2ut10CharWriterCFv = fn_8032FA00;
    "GetLineHeight__Q36nw4hbm2ut17TextWriterBase<w>CFv" = fn_80335280;
    GetMaterial__Q36nw4hbm3lyt4PaneCFv = fn_8032B2A0;
    GetScaleH__Q36nw4hbm2ut10CharWriterCFv = fn_80330680;
    "GetTagProcessor__Q36nw4hbm2ut17TextWriterBase<w>CFv" = fn_803353B0;
    GetVtxPos__Q36nw4hbm3lyt4PaneCFv = fn_8032B1C0;
    LoadMtx__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo = fn_8032B0B0;
    MultipleAlpha__Q36nw4hbm3lyt6detailFQ36nw4hbm2ut5ColorUc = fn_80325500;
    "Print__Q36nw4hbm2ut17TextWriterBase<w>FPCw" = fn_803367C0;
    "Print__Q36nw4hbm2ut17TextWriterBase<w>FPCwi" = fn_80336660;
    SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb = fn_8032AFF0;
    "SetCharSpace__Q36nw4hbm2ut17TextWriterBase<w>Ff" = fn_80335320;
    SetColorElement__Q36nw4hbm3lyt4PaneFUlUc = fn_8032A6A0;
    SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color = fn_80330360;
    SetFontSize__Q36nw4hbm2ut10CharWriterFff = fn_803306A0;
    SetFont__Q36nw4hbm2ut10CharWriterFRCQ36nw4hbm2ut4Font = fn_8032F9F0;
    SetGradationMode__Q36nw4hbm2ut10CharWriterFQ46nw4hbm2ut10CharWriter13GradationMode = fn_803303B0;
    "SetLineSpace__Q36nw4hbm2ut17TextWriterBase<w>Ff" = fn_80335310;
    SetResource__Q36nw4hbm2ut7ResFontFPv = fn_803313F0;
    "SetTagProcessor__Q36nw4hbm2ut17TextWriterBase<w>FPQ36nw4hbm2ut19TagProcessorBase<w>" = fn_80335390;
    SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color = fn_80330500;
    SetupGX__Q36nw4hbm2ut10CharWriterFv = fn_8032FA10;
    UnbindAllAnimation__Q36nw4hbm3lyt4PaneFb = fn_8032AE70;
    UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform = fn_8032AE90;
    UnbindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb = fn_8032ADE0;
    "__ct__Q36nw4hbm2ut17TextWriterBase<w>Fv" = fn_80335120;
    __ct__Q36nw4hbm2ut7ResFontFv = fn_80331350;
    __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane = fn_8032A2D0;
    __ct__Q36nw4hbm3lyt8MaterialFPCQ46nw4hbm3lyt3res8MaterialRCQ36nw4hbm3lyt11ResBlockSet = fn_803273A0;
    __destroy_arr = fn_80215728;
    "__dt__Q36nw4hbm2ut17TextWriterBase<w>Fv" = fn_80335180;
    __dt__Q36nw4hbm3lyt4PaneFv = fn_8032A3F0;
    wcslen = fn_80220720;
    typeInfo__Q36nw4hbm3lyt4Pane = lbl_804E73C0;
    __ct__Q36nw4hbm2ut5ColorFv = fn_80327390;
    __dt__Q36nw4hbm2ut5ColorFv = fn_803250B0;
    fn_8032B880 = __ct__Q36nw4hbm3lyt7TextBoxFPCQ46nw4hbm3lyt3res7TextBoxRCQ36nw4hbm3lyt11ResBlockSet;
    fn_8032CAF0 = __dt__Q36nw4hbm2ut4FontFv;
    lbl_804E73D0 = typeInfo__Q36nw4hbm3lyt7TextBox;
}

FORCEACTIVE
{
    $FORCEACTIVE
}
