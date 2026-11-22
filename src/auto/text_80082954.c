/* Functions from 0x80082954 to 0x80082C7C, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct ChildBase82A40 { u8 pad[0x10]; };
struct Child82A40 : ChildBase82A40 { virtual ~Child82A40(); };
#pragma cplusplus reset

#pragma dont_inline on
void *fn_80082954(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_800829C0(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern u32 lbl_803E91E8[0x10];
    extern const u32 lbl_803E9198[0x14];

    fn_80078680(arg0, arg1, 0x10C);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E91E8;
    fn_800829C0(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0x5944424D;
    fn_8009518C(arg0, (void *)lbl_803E9198);
    return arg0;
}

void fn_800829C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
}
#pragma dont_inline off

void *fn_800829D4(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082A40(void *);
    extern u32 lbl_803E91E8[0x10];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E91E8;
        fn_80082A40(arg0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_80082A40(void *arg0) {
Child82A40 *child=M2C_FIELD(arg0,Child82A40**,0xB8);
if(child) { delete child; M2C_FIELD(arg0,void**,0xB8)=NULL; }
}
#pragma cplusplus reset
#pragma pop

void fn_80082A98(void *arg0) {
    s32 var_r4;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 != NULL) {
        var_r4 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0xAC) != 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            M2C_FIELD(temp_r5, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r5, u8 *, 0x120) | 0x80);
        } else {
            M2C_FIELD(temp_r5, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r5, u8 *, 0x120) & 0x7F);
        }
        if (var_r4 != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
            M2C_FIELD(temp_r3, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x74) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x78) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x7C) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x80) & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(temp_r3_2, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x74) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x78) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x7C) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x80) & 0xFFFFFF00) | 0xFF);
    }
}

void fn_80082B80(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082BAC(void *arg0) {
    void fn_80082A40(void *);
    void fn_800829C0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80082A40(arg0);
    fn_800829C0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082BF4(void *arg0) {
    void fn_80082A40(void *);
    s32 fn_8000D760(M2C_UNK, void *);
    M2C_UNK fn_800AC524(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_800B6BC4(M2C_UNK, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 var_r3;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        fn_80082A40(arg0);
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, void **, 0xBC) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0x3C);
        var_r3 = fn_8000D760(0x128, temp_r4);
        if (var_r3 != 0) {
            var_r3 = fn_800AC524(var_r3, M2C_FIELD(M2C_FIELD(arg0, void ***, 0xBC), s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 0xB4));
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = var_r3;
        fn_800B6BC4(var_r3, M2C_FIELD(arg0, s32 *, 0xA8));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

/* ---- functions from auto/text_80082C7C.c (same original file: merged) ---- */
#pragma cplusplus off
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct { u32 a, b, c; } Ptmf_80082C7C;
typedef struct { u32 id; u32 name; Ptmf_80082C7C fn; } Ent_80082C7C;

extern char lbl_8056F220[];
extern char lbl_8056F228[];
extern char lbl_8056F230[];
extern char lbl_8056F238[];

extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_80082A98();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80082B80();
extern void fn_80082BAC();
extern void fn_80082BF4();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E9198[0x14] = { 0x1, (u32)&lbl_8056F220, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F228, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F230, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F238, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803E91E8[0x10] = { 0x0, 0x0, (u32)((void (*)())fn_800829D4), (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_80082A98, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80082C7C lbl_803E9228 = { 0x0, 0xFFFFFFFF, (u32)fn_80082B80 };
static Ptmf_80082C7C lbl_803E9234 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BAC };
static Ptmf_80082C7C lbl_803E9240 = { 0x0, 0xFFFFFFFF, (u32)fn_80082BF4 };

extern const Ptmf_80082C7C lbl_803C9750;

void fn_80082C7C(void) {
    ((Ent_80082C7C *)lbl_803E9198)[0].fn = lbl_803E9228;
    ((Ent_80082C7C *)lbl_803E9198)[1].fn = lbl_803E9234;
    ((Ent_80082C7C *)lbl_803E9198)[2].fn = lbl_803E9240;
    ((Ent_80082C7C *)lbl_803E9198)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30CC)(void) = fn_80082C7C;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
char lbl_8056F220[6] = "start";
char lbl_8056F228[5] = "stop";
char lbl_8056F230[5] = "load";
char lbl_8056F238[8] = "\0\0\0\0\0\0\0";
#pragma pop
