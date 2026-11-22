/* locale.c: MSL's C locale (.rodata 0x803C9C58-0x803C9D60 time-format strings, .data 0x8040B7C0-0x8040B9B8
   _current_locale and its component tables, .sdata2 0x80574AA0-0x80574AB8 short strings); the file's functions are
   not in this game (dead-stripped). */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned long u32; typedef long s32; typedef float f32; typedef double f64;
#pragma force_active on   /* objects nothing references by name must survive the linker's dead-stripping */
#pragma explicit_zero_data on
extern void fn_80218348();
extern void fn_80218394();
extern unsigned char lbl_803C9858[];
extern unsigned char lbl_803C9A58[];
extern unsigned char lbl_803C9B58[];
extern unsigned char lbl_803C9DC0[];
extern unsigned char lbl_803C9FC0[];
extern unsigned char lbl_803CA1C0[];

const char lbl_803C9C58[15] = "%a %b %e %T %Y";  /* 0x803C9C58 */
const char lbl_803C9C68[12] = "%I:%M:%S %p";  /* 0x803C9C68 */
const char lbl_803C9C74[9] = "%m/%d/%y";  /* 0x803C9C74 */
const char lbl_803C9C80[85] = "Sun|Sunday|Mon|Monday|Tue|Tuesday|Wed|Wednesday|Thu|Thursday|Fri|Friday|Sat|Saturday";  /* 0x803C9C80 */
const char lbl_803C9CD8[134] = "Jan|January|Feb|February|Mar|March|Apr|April|May|May|Jun|June|Jul|July|Aug|August|Sep|September|Oct|October|Nov|November|Dec|December";  /* 0x803C9CD8 */

const char lbl_80574AA0[2] = ".";  /* 0x80574AA0 */
const char lbl_80574AA4[1] = "";  /* 0x80574AA4 */
const char lbl_80574AA8[6] = "AM|PM";  /* 0x80574AA8 */
const char lbl_80574AB0[3] = "%T";  /* 0x80574AB0 */

void *lbl_8040B7C0[14] = {
    (void *)lbl_80574AA0, (void *)lbl_80574AA4, (void *)lbl_80574AA4, (void *)lbl_80574AA4,
    (void *)lbl_80574AA4, (void *)lbl_80574AA4, (void *)lbl_80574AA4, (void *)lbl_80574AA4,
    (void *)lbl_80574AA4, (void *)0x7F7F7F7F, (void *)0x7F7F7F00, (void *)lbl_80574AA4,
    (void *)0x7F7F7F7F, (void *)0x7F7F7F00
};  /* 0x8040B7C0 size 0x38 */
void *lbl_8040B7F8[10] = {
    (void *)0x43000000, 0, &lbl_803C9858, &lbl_803C9B58,
    &lbl_803C9A58, &lbl_803C9DC0, &lbl_803CA1C0, &lbl_803C9FC0,
    &fn_80218348, &fn_80218394
};  /* 0x8040B7F8 size 0x28 */
u32 lbl_8040B820[48] = {
    0x00010002, 0x00030004, 0x00050006, 0x00070008, 0x0009000A, 0x000B000C, 0x000D000E, 0x000F0010,
    0x00210022, 0x00230024, 0x00250026, 0x00270028, 0x0029002A, 0x00110012, 0x00130014, 0x00150016,
    0x0017002B, 0x002D002F, 0x00310033, 0x00350037, 0x0039003B, 0x003D003F, 0x00410043, 0x00450047,
    0x0049004B, 0x004D004F, 0x00510053, 0x00550057, 0x0059005B, 0x005D0018, 0x0019001A, 0x001B001C,
    0x0000002C, 0x002E0030, 0x00320034, 0x00360038, 0x003A003C, 0x003E0040, 0x00420044, 0x00460048,
    0x004A004C, 0x004E0050, 0x00520054, 0x00560058, 0x005A005C, 0x005E001D, 0x001E001F, 0x00200000
};  /* 0x8040B820 size 0xC0 */
void *lbl_8040B8E0[7] = {
    (void *)0x43000000, 0, (void *)0x00000020, (void *)0x0000006E,
    0, &lbl_8040B820, 0
};  /* 0x8040B8E0 size 0x1C */
void *lbl_8040B8FC[13] = {
    (void *)0x43000000, 0, (void *)lbl_80574AA4, (void *)lbl_80574AA4,
    (void *)lbl_80574AA4, (void *)lbl_80574AA4, (void *)lbl_80574AA4, (void *)lbl_80574AA4,
    (void *)0x7F7F7F7F, (void *)0x7F7F7F00, (void *)lbl_80574AA4, (void *)0x7F7F7F7F,
    (void *)0x7F7F7F00
};  /* 0x8040B8FC size 0x34 */
void *lbl_8040B930[6] = {
    (void *)0x43000000, 0, (void *)lbl_80574AA0, (void *)lbl_80574AA4,
    (void *)lbl_80574AA4, 0
};  /* 0x8040B930 size 0x18 */
void *lbl_8040B948[10] = {
    (void *)0x43000000, 0, (void *)lbl_80574AA8, (void *)lbl_803C9C58,
    (void *)lbl_803C9C68, (void *)lbl_803C9C74, (void *)lbl_80574AB0, (void *)lbl_803C9C80,
    (void *)lbl_803C9CD8, (void *)lbl_80574AA4
};  /* 0x8040B948 size 0x28 */
void *_current_locale[18] = {
    0, (void *)0x43000000, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, &lbl_8040B8E0, &lbl_8040B7F8, &lbl_8040B8FC,
    &lbl_8040B930, &lbl_8040B948
};  /* 0x8040B970 size 0x48 */
