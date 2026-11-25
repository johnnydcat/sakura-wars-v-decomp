#ifndef ACTOR_801CD6E4_H
#define ACTOR_801CD6E4_H
/* C++ shape of the game class constructed by SlgHsl_ctor (vtable pointer at 0x10, 0x7AC bytes) and of the 8-byte
   zero-initialised pair its derived classes hold in member arrays. The derived constructors (SlgGameInfo_ctor,
   SlgUnitInfo_ctor) are real C++ constructors: the array members are constructed by the compiler's own loop (the inline
   Pair ctor, unrolled by 8, its first element peeled), which a C loop cannot reproduce. They are compiled under their
   mangled names; ldscript.tpl aliases fn_XXXXXXXX to them, objdiff maps them (symbol_mappings). */
#pragma cplusplus on
struct Base801CD6E4 {
    u8 pad00[0x10];
#ifdef TARGET_PC
    void *swv_vt_Base801CD6E4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Base801CD6E4, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
    u8 pad14[0x98 - 0x14];
    u8 f98[0xF0];  /* cleared by SlgUnitInfo_ctor */
    u8 f188[0xF0]; /* cleared by SlgUnitInfo_ctor */
    u8 pad278[0x7AC - 0x278];
#ifdef TARGET_PC
    /* ldscript.tpl: __ct__12Base801CD6E4Fv = SlgHsl_ctor (stores SlgHsl's vtable; the derived constructor stores its own) */
    Base801CD6E4() {
        void *swv_SlgHsl_ctor(void *) SWV_CSYM("SlgHsl_ctor");
        swv_SlgHsl_ctor(this);
    }
#else
    Base801CD6E4();
#endif
};
struct Pair801CD6E4 {
    s32 a;
    s32 b;
    Pair801CD6E4() : a(0), b(0) {}
};
#pragma cplusplus reset
#endif
