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
    __dt__Q44nw4r3snd6detail10BasicSoundFv = fn_80299F70;
    GetRuntimeTypeInfo__Q44nw4r3snd6detail10BasicSoundCFv = fn_80299FB0;
}

FORCEACTIVE
{
    $FORCEACTIVE
}
