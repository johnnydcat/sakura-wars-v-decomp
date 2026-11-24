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
    virtual void v00();
    u8 pad14[0x98 - 0x14];
    u8 f98[0xF0];  /* cleared by SlgUnitInfo_ctor */
    u8 f188[0xF0]; /* cleared by SlgUnitInfo_ctor */
    u8 pad278[0x7AC - 0x278];
    Base801CD6E4();
};
struct Pair801CD6E4 {
    s32 a;
    s32 b;
    Pair801CD6E4() : a(0), b(0) {}
};
#pragma cplusplus reset
#endif
