// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern void *lbl_803EADD8[];
extern void *lbl_803EAE18[];
extern void *lbl_803EAE28[];
extern void *lbl_803EAE44[];
extern void *lbl_803EAE50[];

typedef struct { f32 x, y, z; } Vec800977EC;
typedef struct {
    u32 unk0, unk4;
    Vec800977EC v8;
    u8 pad14[8];
    Vec800977EC v1C;
    u8 pad28[8];
    Vec800977EC v30;
    u8 pad3C[0x30];
} Obj800977EC;
extern const Vec800977EC lbl_803C9750;

#pragma cplusplus off
extern void fn_800976E4();
extern void fn_8009773C();
extern void fn_800977A8();
extern void fn_800977B0();
extern void fn_800977C8();
extern void fn_800977E4();
extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern u8 lbl_803B8868[];
extern u8 lbl_80571AA8[];
#pragma cplusplus reset
void *lbl_803EADD8[0x10] = { (void *)0x00000001, (void *)&lbl_80571AA8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000100, (void *)&lbl_803B8868, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803EAE18[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8009773C, (void *)fn_800977E4 };
void *lbl_803EAE28[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800976E4, (void *)fn_800977C8, (void *)fn_800B74E0, (void *)fn_800B7520, (void *)fn_800B7230 };
void *lbl_803EAE44[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977A8 };
void *lbl_803EAE50[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977B0, (void *)0x00000000 };
void fn_800977EC(void) {
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v8 = (*(Vec800977EC *)((u8 *)lbl_803EAE44));
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v1C = (*(Vec800977EC *)((u8 *)lbl_803EAE50));
    ((Obj800977EC *)((u8 *)lbl_803EADD8))[0].v30 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30FC)(void) = (void (*)(void))fn_800977EC;
#pragma force_active reset

