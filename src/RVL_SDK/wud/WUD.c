/* WUD.c (Wii SDK, 0x802CC9E0-0x802D2DF0): the Wii remote daemon. Its .data starts with the HID report descriptor; function order and data order are the ROM's. */
#include "common.h"
#include "revolution/wud.h"
#include "revolution/sc.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802D2130_arg1 T_fn_802D2130_arg1;
#define T_fn_802D2130_arg1_MEMBERS \
    u8 p0[0x100]; \
    u32 f100;
struct T_fn_802D2130_arg1 { T_fn_802D2130_arg1_MEMBERS };
/* WUD.c .data, 0x80419158-0x80419E30 (then __wudSecurityEventStackCallback's switch table) */
u8 lbl_80419158[0xD9] = {0x05,0x01,0x09,0x05,0xA1,0x01,0x85,0x10,0x15,0x00,0x26,0xFF,0x00,0x75,0x08,0x95,0x01,0x06,0x00,0xFF,0x09,0x01,0x91,0x00,0x85,0x11,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x12,0x95,0x02,0x09,0x01,0x91,0x00,0x85,0x13,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x14,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x15,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x16,0x95,0x15,0x09,0x01,0x91,0x00,0x85,0x17,0x95,0x06,0x09,0x01,0x91,0x00,0x85,0x18,0x95,0x15,0x09,0x01,0x91,0x00,0x85,0x19,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x1A,0x95,0x01,0x09,0x01,0x91,0x00,0x85,0x20,0x95,0x06,0x09,0x01,0x81,0x00,0x85,0x21,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x22,0x95,0x04,0x09,0x01,0x81,0x00,0x85,0x30,0x95,0x02,0x09,0x01,0x81,0x00,0x85,0x31,0x95,0x05,0x09,0x01,0x81,0x00,0x85,0x32,0x95,0x0A,0x09,0x01,0x81,0x00,0x85,0x33,0x95,0x11,0x09,0x01,0x81,0x00,0x85,0x34,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x35,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x36,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x37,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x3D,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x3E,0x95,0x15,0x09,0x01,0x81,0x00,0x85,0x3F,0x95,0x15,0x09,0x01,0x81,0x00,0xC0};
u8 lbl_80419234[0x9] = {0x05,0x00,0x9A,0x0E,0x00,0x01,0x00,0x00,0x00};
u8 lbl_80419240[0xBC] = {0x70,0x99,0x08,0x00,0xB4,0x00,0x00,0x00,0x88,0x43,0xD1,0x07,0x09,0x0C,0x08,0x43,0xA0,0x62,0x19,0x23,0xDB,0x01,0x33,0x80,0x7C,0xF7,0x88,0xF8,0x28,0x76,0x80,0xF7,0x17,0xFF,0x43,0x78,0xEB,0x70,0x19,0x23,0xDB,0x01,0x33,0x87,0x7C,0xF7,0xBC,0xFB,0x0B,0x60,0xA3,0x7B,0x01,0x49,0x0B,0x60,0x90,0xF7,0x96,0xFB,0xD8,0x1D,0x08,0x00,0x00,0xF0,0x04,0xF8,0x00,0x23,0x79,0xF7,0xE3,0xFA,0x00,0x00,0x00,0xB5,0x00,0x23,0x11,0x49,0x0B,0x60,0x1D,0x21,0xC9,0x03,0x0B,0x60,0x7D,0x20,0x80,0x01,0x01,0x38,0xFD,0xD1,0x0E,0x4B,0x0E,0x4A,0x13,0x60,0x47,0x20,0x00,0x21,0x96,0xF7,0x96,0xFF,0x46,0x20,0x00,0x21,0x96,0xF7,0x92,0xFF,0x0A,0x4A,0x13,0x68,0x0A,0x48,0x03,0x40,0x13,0x60,0x0A,0x4A,0x13,0x68,0x0A,0x48,0x03,0x40,0x13,0x60,0x09,0x4A,0x13,0x68,0x09,0x48,0x03,0x40,0x13,0x60,0x00,0xBD,0x24,0x80,0x0E,0x00,0x81,0x03,0x0F,0xFE,0x5C,0x00,0x0F,0x00,0x60,0xFC,0x0E,0x00,0xFE,0xFF,0x00,0x00,0xFC,0xFC,0x0E,0x00,0xFF,0x9F,0x00,0x00,0x30,0xFC,0x0E,0x00,0x7F,0xFF,0x00,0x00};
typedef struct WUDPatchCmd { u8 data[13]; } WUDPatchCmd;
typedef struct WUDPatchList { u8 num; WUDPatchCmd cmds[7]; } WUDPatchList;
WUDPatchList lbl_804192FC = {0x07, {{{0x20,0xBC,0x65,0x01,0x00,0x84,0x42,0x09,0xD2,0x84,0x42,0x09,0xD1}}, {{0x21,0x84,0x5A,0x00,0x00,0x83,0xF0,0x74,0xFF,0x09,0x0C,0x08,0x43}}, {{0x22,0x00,0x61,0x00,0x00,0x83,0xF0,0x40,0xFC,0x00,0x00,0x00,0x00}}, {{0x23,0xCC,0x9F,0x01,0x00,0x6F,0xF0,0xE4,0xFC,0x03,0x28,0x7D,0xD1}}, {{0x24,0x3C,0x62,0x01,0x00,0x28,0x20,0x00,0xE0,0x60,0x8D,0x23,0x68}}, {{0x25,0x04,0x12,0x01,0x00,0x20,0x1C,0x20,0x1C,0x24,0xE0,0xB0,0x21}}, {{0x26,0x74,0x2F,0x00,0x00,0x86,0xF0,0x18,0xFD,0x21,0x4F,0x3B,0x60}}}};
u8 lbl_80419358[0x1C] = {0x30,0x36,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
char lbl_80419374[0xE] = {0x41,0x70,0x70,0x5F,0x4D,0x45,0x4D,0x61,0x6C,0x6C,0x6F,0x63,0x0A,0x00};
char lbl_80419384[0xD] = {0x41,0x70,0x70,0x5F,0x4D,0x45,0x4D,0x66,0x72,0x65,0x65,0x0A,0x00};
char lbl_80419394[0x29] = {0x5F,0x5F,0x77,0x75,0x64,0x53,0x79,0x6E,0x63,0x46,0x6C,0x75,0x73,0x68,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x20,0x3A,0x20,0x25,0x64,0x2C,0x20,0x53,0x79,0x6E,0x63,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_804193C0[0x11] = {0x4E,0x69,0x6E,0x74,0x65,0x6E,0x64,0x6F,0x20,0x52,0x56,0x4C,0x2D,0x43,0x4E,0x54,0x00};
u8 lbl_804193D4[0x11] = {0x4E,0x69,0x6E,0x74,0x65,0x6E,0x64,0x6F,0x20,0x52,0x56,0x4C,0x2D,0x57,0x42,0x43,0x00};
u8 lbl_804193E8[0x26] = {0x46,0x6F,0x75,0x6E,0x64,0x20,0x74,0x68,0x65,0x20,0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x65,0x64,0x20,0x57,0x42,0x43,0x20,0x69,0x6E,0x20,0x64,0x61,0x74,0x61,0x62,0x61,0x73,0x65,0x0A,0x00};
u8 lbl_80419410[0x12] = {0x52,0x65,0x6D,0x6F,0x76,0x65,0x64,0x20,0x57,0x42,0x43,0x20,0x64,0x61,0x74,0x61,0x0A,0x00};
u8 lbl_80419424[0x17] = {0x6E,0x65,0x77,0x20,0x65,0x6E,0x74,0x72,0x79,0x20,0x69,0x6E,0x64,0x65,0x78,0x20,0x69,0x73,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041943C[0x1F] = {0x25,0x64,0x20,0x64,0x65,0x76,0x69,0x63,0x65,0x73,0x20,0x69,0x73,0x20,0x73,0x74,0x6F,0x72,0x65,0x64,0x20,0x69,0x6E,0x74,0x6F,0x20,0x53,0x43,0x2E,0x0A,0x00};
char lbl_80419460[0x10] = {0x4E,0x41,0x4E,0x44,0x4F,0x70,0x65,0x6E,0x2E,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
char lbl_80419470[0x10] = {0x4E,0x41,0x4E,0x44,0x53,0x65,0x65,0x6B,0x2E,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
char lbl_80419480[0x11] = {0x4E,0x41,0x4E,0x44,0x57,0x72,0x69,0x74,0x65,0x2E,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
char lbl_80419494[0x11] = {0x4E,0x41,0x4E,0x44,0x43,0x6C,0x6F,0x73,0x65,0x2E,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
char lbl_804194A8[0xE] = {0x50,0x61,0x69,0x72,0x69,0x6E,0x67,0x20,0x44,0x6F,0x6E,0x65,0x0A,0x00};
u8 lbl_804194B8[0x17] = {0x77,0x72,0x69,0x74,0x65,0x20,0x73,0x74,0x6F,0x72,0x65,0x64,0x20,0x6C,0x69,0x6E,0x6B,0x20,0x6B,0x65,0x79,0x0A,0x00};
u8 lbl_804194D0[0x26] = {0x61,0x64,0x64,0x72,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_804194F8[0x58] = {0x6B,0x65,0x79,0x20,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419550[0x2F] = {0x43,0x61,0x6E,0x63,0x65,0x6C,0x20,0x73,0x65,0x61,0x72,0x63,0x68,0x69,0x6E,0x67,0x20,0x62,0x65,0x63,0x61,0x75,0x73,0x65,0x20,0x34,0x20,0x63,0x6F,0x6E,0x6E,0x65,0x63,0x74,0x69,0x6F,0x6E,0x73,0x20,0x65,0x78,0x69,0x73,0x74,0x2E,0x0A,0x00};
u8 lbl_80419580[0x2B] = {0x2F,0x74,0x69,0x74,0x6C,0x65,0x2F,0x30,0x30,0x30,0x31,0x30,0x30,0x30,0x34,0x2F,0x35,0x32,0x34,0x36,0x34,0x65,0x34,0x61,0x2F,0x64,0x61,0x74,0x61,0x2F,0x52,0x50,0x48,0x65,0x61,0x6C,0x74,0x68,0x2E,0x64,0x61,0x74,0x00};
u8 lbl_804195AC[0x11] = {0x57,0x62,0x63,0x53,0x61,0x76,0x65,0x44,0x61,0x74,0x61,0x3A,0x20,0x25,0x73,0x0A,0x00};
u8 lbl_804195C0[0xF] = {0x57,0x42,0x43,0x20,0x74,0x6F,0x20,0x57,0x69,0x69,0x46,0x69,0x74,0x0A,0x00};
u8 lbl_804195D0[0x20] = {0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_804195F0[0x2A] = {0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x20,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_8041961C[0x13] = {0x20,0x25,0x30,0x32,0x78,0x25,0x30,0x32,0x78,0x25,0x30,0x32,0x78,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419630[0x19] = {0x57,0x41,0x52,0x4E,0x49,0x4E,0x47,0x3A,0x20,0x49,0x6C,0x6C,0x69,0x67,0x61,0x6C,0x20,0x73,0x74,0x61,0x74,0x75,0x73,0x0A,0x00};
char lbl_8041964C[0x2D] = {0x5F,0x5F,0x77,0x75,0x64,0x44,0x65,0x6C,0x65,0x74,0x65,0x46,0x6C,0x75,0x73,0x68,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x20,0x3A,0x20,0x25,0x64,0x2C,0x20,0x44,0x65,0x6C,0x65,0x74,0x65,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041967C[0x16] = {0x68,0x63,0x69,0x5F,0x76,0x65,0x72,0x73,0x69,0x6F,0x6E,0x20,0x20,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419694[0x16] = {0x68,0x63,0x69,0x5F,0x72,0x65,0x76,0x69,0x73,0x69,0x6F,0x6E,0x20,0x20,0x3A,0x20,0x25,0x30,0x34,0x78,0x0A,0x00};
u8 lbl_804196AC[0x16] = {0x6C,0x6D,0x70,0x5F,0x76,0x65,0x72,0x73,0x69,0x6F,0x6E,0x20,0x20,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_804196C4[0x16] = {0x6C,0x6D,0x70,0x5F,0x73,0x75,0x62,0x76,0x65,0x72,0x73,0x69,0x6F,0x6E,0x3A,0x20,0x25,0x30,0x34,0x78,0x0A,0x00};
u8 lbl_804196DC[0x16] = {0x6D,0x61,0x6E,0x75,0x66,0x61,0x63,0x74,0x75,0x72,0x65,0x72,0x20,0x20,0x3A,0x20,0x25,0x30,0x34,0x78,0x0A,0x00};
u8 lbl_804196F4[0x27] = {0x20,0x3D,0x3D,0x3E,0x20,0x32,0x30,0x34,0x35,0x20,0x66,0x69,0x72,0x6D,0x77,0x61,0x72,0x65,0x20,0x76,0x65,0x72,0x2E,0x30,0x30,0x32,0x2E,0x30,0x30,0x33,0x2E,0x30,0x31,0x34,0x2E,0x25,0x64,0x0A,0x00};
char lbl_8041971C[0x29] = {0x5F,0x5F,0x77,0x75,0x64,0x49,0x6E,0x69,0x74,0x46,0x6C,0x75,0x73,0x68,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x20,0x3A,0x20,0x25,0x64,0x2C,0x20,0x49,0x6E,0x69,0x74,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419748[0xB] = {0x6E,0x61,0x6D,0x65,0x20,0x3A,0x20,0x25,0x73,0x0A,0x00};
u8 lbl_80419754[0x14] = {0x4E,0x69,0x6E,0x74,0x65,0x6E,0x64,0x6F,0x20,0x52,0x56,0x4C,0x2D,0x43,0x4E,0x54,0x2D,0x30,0x31,0x00};
u8 lbl_80419768[0x51] = {0x45,0x72,0x72,0x6F,0x72,0x3A,0x20,0x74,0x68,0x65,0x20,0x77,0x6F,0x72,0x6B,0x61,0x72,0x65,0x61,0x20,0x66,0x6F,0x72,0x20,0x73,0x79,0x6E,0x63,0x68,0x72,0x6F,0x6E,0x69,0x7A,0x69,0x6E,0x67,0x20,0x57,0x42,0x43,0x20,0x70,0x61,0x69,0x72,0x69,0x6E,0x67,0x20,0x69,0x6E,0x66,0x6F,0x72,0x6D,0x61,0x74,0x69,0x6F,0x6E,0x20,0x69,0x73,0x20,0x6E,0x6F,0x74,0x20,0x61,0x6C,0x6C,0x6F,0x63,0x61,0x74,0x65,0x64,0x2E,0x0A,0x00};
u8 lbl_804197C0[0x10] = {0x4E,0x41,0x4E,0x44,0x49,0x6E,0x69,0x74,0x2E,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
u8 lbl_804197D0[0x10] = {0x43,0x52,0x43,0x20,0x20,0x3D,0x20,0x25,0x64,0x3A,0x25,0x30,0x38,0x78,0x0A,0x00};
u8 lbl_804197E0[0x10] = {0x43,0x52,0x43,0x27,0x20,0x3D,0x20,0x25,0x64,0x3A,0x25,0x30,0x38,0x78,0x0A,0x00};
u8 lbl_804197F0[0x1F] = {0x43,0x52,0x43,0x20,0x45,0x72,0x72,0x6F,0x72,0x20,0x6F,0x6E,0x20,0x57,0x69,0x69,0x46,0x69,0x74,0x20,0x53,0x61,0x76,0x65,0x44,0x61,0x74,0x61,0x2E,0x0A,0x00};
u8 lbl_80419810[0x23] = {0x57,0x69,0x69,0x46,0x69,0x74,0x20,0x64,0x6F,0x65,0x73,0x20,0x6E,0x6F,0x74,0x20,0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x20,0x57,0x42,0x43,0x20,0x79,0x65,0x74,0x2E,0x0A,0x00};
u8 lbl_80419834[0x2E] = {0x4C,0x69,0x6E,0x6B,0x4B,0x65,0x79,0x20,0x73,0x61,0x76,0x65,0x64,0x20,0x69,0x6E,0x20,0x57,0x69,0x69,0x46,0x69,0x74,0x20,0x53,0x61,0x76,0x65,0x44,0x61,0x74,0x61,0x20,0x69,0x73,0x20,0x69,0x6E,0x76,0x61,0x6C,0x69,0x64,0x2E,0x0A,0x00};
u8 lbl_80419864[0x11] = {0x57,0x42,0x43,0x20,0x66,0x72,0x6F,0x6D,0x20,0x57,0x69,0x69,0x46,0x69,0x74,0x0A,0x00};
char lbl_80419878[0x31] = {0x5F,0x5F,0x77,0x75,0x64,0x53,0x68,0x75,0x74,0x64,0x6F,0x77,0x6E,0x46,0x6C,0x75,0x73,0x68,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x20,0x3A,0x20,0x25,0x64,0x2C,0x20,0x53,0x68,0x75,0x74,0x64,0x6F,0x77,0x6E,0x3A,0x20,0x25,0x64,0x0A,0x00};
char lbl_804198B0[0x18] = {0x5F,0x5F,0x77,0x75,0x64,0x43,0x6C,0x65,0x61,0x72,0x43,0x6F,0x6E,0x74,0x72,0x6F,0x6C,0x42,0x6C,0x6F,0x63,0x6B,0x0A,0x00};
char lbl_804198C8[0x17] = {0x42,0x54,0x41,0x5F,0x49,0x6E,0x69,0x74,0x28,0x29,0x20,0x69,0x73,0x20,0x73,0x74,0x61,0x72,0x74,0x65,0x64,0x0A,0x00};
char lbl_804198E0[0x14] = {0x42,0x54,0x41,0x5F,0x49,0x6E,0x69,0x74,0x28,0x29,0x20,0x69,0x73,0x20,0x64,0x6F,0x6E,0x65,0x0A,0x00};
char lbl_804198F4[0xF] = {0x57,0x55,0x44,0x53,0x68,0x75,0x74,0x64,0x6F,0x77,0x6E,0x28,0x29,0x0A,0x00};
char lbl_80419904[0x1A] = {0x57,0x55,0x44,0x53,0x65,0x74,0x53,0x79,0x6E,0x63,0x44,0x65,0x76,0x69,0x63,0x65,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
u8 lbl_80419920[0x1B] = {0x57,0x55,0x44,0x53,0x65,0x74,0x43,0x6C,0x65,0x61,0x72,0x44,0x65,0x76,0x69,0x63,0x65,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
u8 lbl_80419940[0x18] = {0x57,0x55,0x44,0x53,0x74,0x61,0x72,0x74,0x53,0x79,0x6E,0x63,0x53,0x70,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x0A,0x00};
u8 lbl_80419958[0x17] = {0x57,0x55,0x44,0x53,0x74,0x61,0x72,0x74,0x43,0x6C,0x65,0x61,0x72,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x0A,0x00};
char lbl_80419970[0x18] = {0x57,0x55,0x44,0x53,0x65,0x74,0x44,0x69,0x73,0x61,0x62,0x6C,0x65,0x43,0x68,0x61,0x6E,0x6E,0x65,0x6C,0x28,0x29,0x0A,0x00};
char lbl_80419988[0x1B] = {0x42,0x54,0x4D,0x5F,0x53,0x65,0x74,0x41,0x66,0x68,0x43,0x68,0x61,0x6E,0x6E,0x65,0x6C,0x73,0x28,0x29,0x20,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_804199A4[0x19] = {0x57,0x55,0x44,0x53,0x65,0x74,0x48,0x69,0x64,0x52,0x65,0x63,0x76,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x0A,0x00};
u8 lbl_804199C0[0x19] = {0x57,0x55,0x44,0x53,0x65,0x74,0x48,0x69,0x64,0x43,0x6F,0x6E,0x6E,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x28,0x29,0x0A,0x00};
u8 lbl_804199DC[0x2B] = {0x49,0x6E,0x69,0x74,0x69,0x61,0x6C,0x69,0x7A,0x65,0x20,0x74,0x68,0x65,0x20,0x42,0x43,0x4D,0x32,0x30,0x34,0x35,0x20,0x66,0x69,0x72,0x6D,0x77,0x61,0x72,0x65,0x20,0x63,0x6F,0x6D,0x70,0x6C,0x65,0x74,0x65,0x2E,0x0A,0x00};
u8 lbl_80419A08[0xE] = {0x52,0x65,0x73,0x65,0x74,0x20,0x61,0x67,0x61,0x69,0x6E,0x21,0x0A,0x00};
u8 lbl_80419A18[0x15] = {0x49,0x6E,0x73,0x74,0x61,0x6C,0x6C,0x20,0x74,0x68,0x65,0x20,0x70,0x61,0x74,0x63,0x68,0x65,0x73,0x0A,0x00};
u8 lbl_80419A30[0x1F] = {0x44,0x6F,0x77,0x6E,0x6C,0x6F,0x61,0x64,0x20,0x74,0x68,0x65,0x20,0x70,0x61,0x74,0x63,0x68,0x20,0x63,0x6F,0x64,0x65,0x73,0x20,0x5B,0x25,0x64,0x5D,0x0A,0x00};
u8 lbl_80419A50[0x16] = {0x52,0x65,0x6D,0x6F,0x76,0x65,0x50,0x61,0x74,0x63,0x68,0x20,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
char lbl_80419A68[0x18] = {0x53,0x75,0x70,0x65,0x72,0x50,0x65,0x65,0x6B,0x50,0x6F,0x6B,0x65,0x20,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
char lbl_80419A80[0xD] = {0x52,0x65,0x6D,0x6F,0x76,0x65,0x50,0x61,0x74,0x63,0x68,0x0A,0x00};
u8 lbl_80419A90[0x1B] = {0x5F,0x5F,0x77,0x75,0x64,0x41,0x70,0x70,0x65,0x6E,0x64,0x52,0x75,0x6E,0x74,0x69,0x6D,0x65,0x50,0x61,0x74,0x63,0x68,0x28,0x29,0x0A,0x00};
u8 lbl_80419AAC[0xF] = {0x53,0x75,0x70,0x65,0x72,0x50,0x65,0x65,0x6B,0x50,0x6F,0x6B,0x65,0x0A,0x00};
char lbl_80419ABC[0x16] = {0x73,0x74,0x61,0x72,0x74,0x20,0x5F,0x5F,0x77,0x75,0x64,0x49,0x6E,0x69,0x74,0x53,0x75,0x62,0x28,0x29,0x0A,0x00};
u8 lbl_80419AD4[0x17] = {0x42,0x54,0x41,0x5F,0x44,0x6D,0x41,0x64,0x64,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419AF0[0x10] = {0x42,0x54,0x41,0x5F,0x48,0x68,0x41,0x64,0x64,0x44,0x65,0x76,0x28,0x29,0x0A,0x00};
u8 lbl_80419B00[0x15] = {0x57,0x55,0x44,0x69,0x52,0x65,0x6D,0x6F,0x76,0x65,0x44,0x65,0x76,0x69,0x63,0x65,0x20,0x3A,0x20,0x0A,0x00};
u8 lbl_80419B18[0x35] = {0x20,0x68,0x61,0x6E,0x64,0x6C,0x65,0x20,0x3A,0x20,0x25,0x64,0x2C,0x20,0x20,0x61,0x64,0x64,0x72,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419B50[0x23] = {0x72,0x65,0x6D,0x6F,0x76,0x65,0x20,0x64,0x65,0x76,0x69,0x63,0x65,0x20,0x69,0x6E,0x66,0x6F,0x20,0x66,0x72,0x6F,0x6D,0x20,0x64,0x61,0x74,0x61,0x62,0x61,0x73,0x65,0x2E,0x0A,0x00};
u8 lbl_80419B74[0x13] = {0x42,0x54,0x41,0x5F,0x48,0x68,0x52,0x65,0x6D,0x6F,0x76,0x65,0x44,0x65,0x76,0x28,0x29,0x0A,0x00};
u8 lbl_80419B88[0xE] = {0x20,0x68,0x61,0x6E,0x64,0x6C,0x65,0x20,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419B98[0x1A] = {0x42,0x54,0x41,0x5F,0x44,0x6D,0x52,0x65,0x6D,0x6F,0x76,0x65,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419BB4[0x1D] = {0x57,0x41,0x52,0x4E,0x49,0x4E,0x47,0x3A,0x20,0x55,0x53,0x42,0x5F,0x43,0x4C,0x4F,0x53,0x45,0x5F,0x46,0x41,0x49,0x4C,0x55,0x52,0x45,0x21,0x0A,0x00};
u8 lbl_80419BD4[0x1C] = {0x5F,0x5F,0x77,0x75,0x64,0x43,0x6C,0x65,0x61,0x6E,0x75,0x70,0x53,0x74,0x61,0x63,0x6B,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x3A,0x20,0x00};
u8 lbl_80419BF0[0x10] = {0x42,0x54,0x41,0x5F,0x45,0x4E,0x41,0x42,0x4C,0x45,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419C00[0x26] = {0x68,0x6F,0x73,0x74,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419C28[0x11] = {0x42,0x54,0x41,0x5F,0x44,0x49,0x53,0x41,0x42,0x4C,0x45,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419C3C[0x14] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x50,0x49,0x4E,0x5F,0x52,0x45,0x51,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419C50[0x16] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x41,0x55,0x54,0x48,0x5F,0x43,0x4D,0x50,0x4C,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419C68[0x28] = {0x20,0x20,0x61,0x64,0x64,0x72,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419C90[0x5A] = {0x20,0x20,0x6B,0x65,0x79,0x20,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419CEC[0xF] = {0x20,0x20,0x72,0x65,0x73,0x75,0x6C,0x74,0x20,0x3D,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419CFC[0x16] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x41,0x55,0x54,0x48,0x4F,0x52,0x49,0x5A,0x45,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419D14[0x14] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x55,0x50,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419D28[0x29] = {0x20,0x20,0x20,0x61,0x64,0x64,0x72,0x20,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419D54[0x26] = {0x25,0x73,0x20,0x2D,0x2D,0x3E,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_80419D7C[0xB] = {0x6E,0x6F,0x74,0x20,0x70,0x61,0x69,0x72,0x65,0x64,0x00};
u8 lbl_80419D88[0xE] = {0x34,0x20,0x6C,0x69,0x6E,0x6B,0x73,0x20,0x65,0x78,0x69,0x73,0x74,0x00};
u8 lbl_80419D98[0x16] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x44,0x4F,0x57,0x4E,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419DB0[0xC] = {0x72,0x65,0x73,0x75,0x6C,0x74,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419DBC[0x1B] = {0x74,0x68,0x69,0x73,0x20,0x64,0x65,0x76,0x69,0x63,0x65,0x20,0x69,0x6E,0x20,0x6E,0x6F,0x74,0x20,0x70,0x61,0x69,0x72,0x65,0x64,0x0A,0x00};
u8 lbl_80419DD8[0x23] = {0x57,0x41,0x52,0x4E,0x49,0x4E,0x47,0x3A,0x20,0x6C,0x69,0x6E,0x6B,0x20,0x6E,0x75,0x6D,0x20,0x63,0x6F,0x75,0x6E,0x74,0x20,0x69,0x73,0x20,0x72,0x65,0x73,0x65,0x74,0x2E,0x0A,0x00};
u8 lbl_80419DFC[0x19] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x53,0x49,0x47,0x5F,0x53,0x54,0x52,0x45,0x4E,0x47,0x54,0x48,0x5F,0x45,0x56,0x54,0x0A,0x00};
u8 lbl_80419E18[0x17] = {0x42,0x54,0x41,0x5F,0x44,0x4D,0x5F,0x42,0x55,0x53,0x59,0x5F,0x4C,0x45,0x56,0x45,0x4C,0x5F,0x45,0x56,0x54,0x0A,0x00};

/* .sbss, tentative definitions: mwcc emits them in reverse order (0x805703A8 first) */
u8 lbl_805703D7;
u8 lbl_805703D6;
s8 lbl_805703D5;
u8 lbl_805703D4;
s32 lbl_805703D0; /* size */
s32 lbl_805703CC; /* offset */
s32 lbl_805703C8; /* addr */
u8 lbl_805703C6; /* patch_num */
u8 lbl_805703C5; /* install_num */
s8 lbl_805703C4;
s32 lbl_805703C0;
u32 lbl_805703BC;
/* the Wii Fit save file WUD reads the balance board record from (0x4B000 bytes, 32-byte aligned buffer given by
   fn_802CF090); the record sits at 0x4AF18, after the checksummed body */
typedef struct WUDWbcSaveFile {
    /* 0x00000 */ u8 body[0x4AF18];
    /* 0x4AF18 */ WUDWbcNandRec rec;
    /* 0x4AFB8 */ u8 tail[0x48];
} WUDWbcSaveFile; /* size 0x4B000 */
WUDWbcSaveFile *lbl_805703B8;
u8 lbl_805703B5;
u8 lbl_805703B4;
s32 lbl_805703B0;
s32 lbl_805703AC;
s32 lbl_805703A8;

static inline u32 RestoreChecksumCF140(void *data,u32 bytes,u32 initial) {
    u16 *p=(u16*)data;
    u32 sum=initial>>16;
    u16 inv=initial;
    u32 i;
    for(i=0;i<bytes/2;i++){sum+=*p;inv=inv+~*p;p++;}
    return (sum<<16)|inv;
}
s32 NANDInit(void);
void NANDReadAsync(void *,void *,s32,void (*)(s32),void *);
void SCGetBtDeviceInfoArray(void *);

typedef struct BteDeviceConfig { u16 value; void *data; } BteDeviceConfig;


extern void (*_initWBC)(void);

extern u64 __OSStartTime;
extern s32 _linkedWBC;

#pragma push
#pragma force_active on
WUDCB lbl_804AA480={0};
typedef struct WUDDiscResp { u8 devAddr[6]; char devName[64]; u8 unk_0x46[0xBA]; u32 services; u8 unk_0x104[4]; } WUDDiscResp; /* size 0x108 */
static WUDDiscResp lbl_804AABD0={0};
static WUDDevInfo lbl_804AACD8={0};
static union { SCBtDeviceInfoArray s; u8 pad[0x468]; } lbl_804AAD38={0}; /* _scArray (padded to the next 32-byte object) */
static WUDWbcNandRec lbl_804AB1A0={0}; /* the balance board record of the Wii Fit save */
static s32 lbl_804AB240[16]={0};
static u8 lbl_804AB280[140]={0};
static u8 lbl_804AB30C[212]={0};
static u8 lbl_804AB3E0[4096]={0};
static union { SCBtCmpDevInfoArray s; u8 pad[0x208]; } lbl_804AC3E0={0}; /* _spArray */
static u16 lbl_804AC5E8[16]={0};
static u16 lbl_804AC608[16]={0};
#pragma pop

static inline s32 WudBusy802CFE00(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 level=OSDisableInterrupts();
if(!lbl_804AA480.syncState && !lbl_804AA480.deleteState && lbl_804AA480.stackState==4 && lbl_804AA480.initState==6) { OSRestoreInterrupts(level);return 0; }
OSRestoreInterrupts(level);return 1;
}

static inline WUDDevInfo *WudGetDev802COfs(u32 i, s32 ofs) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    WUDDevInfo *dev;
    level = OSDisableInterrupts();
    if (i <= 9) dev = (WUDDevInfo *)((u8 *)lbl_804AA480.stdDevs + ofs);
    else dev = &lbl_804AA480.smpDevs[i - 10];
    OSRestoreInterrupts(level);
    return dev;
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

void *App_MEMalloc(u32 arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUD_DEBUGPrint((s32) lbl_80419374);
    return lbl_804AA480.allocFunc(arg0);
}

s32 App_MEMfree(void *arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUD_DEBUGPrint((s32) lbl_80419384);
    return lbl_804AA480.freeFunc(arg0);
}

void __wudSyncFlushCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUD_DEBUGPrint((s32) lbl_80419394, arg0, lbl_804AA480.syncState);
    if (lbl_804AA480.syncState != 0) {
        if (arg0 == 0) {
            lbl_804AA480.syncState = 0x17;
        } else {
            lbl_804AA480.syncState = 0xFF;
        }
    }
}

#pragma push
#pragma global_optimizer off

s32 __wudSyncPrepareSearch(void) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK BTA_DmSetVisibility(s32,s32);
 void BTM_SetPowerMode(u8,s32,void*);
 u16 data[5];
 WUDCB *base=&lbl_804AA480;
 WUDDevInfo *dev;
 u8 state;
 u8 *loopbase;
 s32 offset;
 s32 i;
 s32 level;
 u8 *lb;
 level=OSDisableInterrupts();
 base->discoverable=0; base->connectable=0;
 OSRestoreInterrupts(level);
 BTA_DmSetVisibility(0,0);
 if ((s8)base->syncLoopNum==0) return 14;
 level=OSDisableInterrupts(); state=base->linkedNum; OSRestoreInterrupts(level);
 if(state==4) {
 level=OSDisableInterrupts(); state=base->connectedNum; OSRestoreInterrupts(level);
 if(state==4) return 14;
 }
 if(base->syncSkipChecks) {
 loopbase=(u8 *)&lbl_804AA480;
 for(i=0,offset=0;i<16;i++,offset+=sizeof(WUDDevInfo)) {
 level=OSDisableInterrupts();
 if((u32)i<=9) { lb=(u8*)((u32)loopbase+offset); dev=((WUDCB*)lb)->stdDevs; }
 else dev=&((WUDCB*)loopbase)->smpDevs[i-10];
 OSRestoreInterrupts(level);
 if(dev->status==9) {
 *(u8*)&data[4]=0; data[0]=0; data[1]=0; data[2]=1; data[3]=0;
 BTM_SetPowerMode(lbl_804AA480.pmID,(s32)(dev->devAddr),data);
 return 1;
 }
 }
 }
 if((s8)base->syncLoopNum>0) base->syncLoopNum--;
 base->waitStartSearchFrames=50;
 return 29;
}

s32 __wudSyncTryConnect(void) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 memcmp(void*,void*,s32);
void WUD_DEBUGPrint(s32,...);
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *);
void WUDiRemoveDevice(void*);
void BTA_HhOpen(void*,s32,s32);

s32 level;
WUDDevInfoList *node;
WUDDevInfo *found;
WUDDevInfo *dev;
s32 result=255;
if(memcmp(lbl_804AABD0.devName,lbl_804193C0,16)==0) {
lbl_804AACD8.status=2;
BTA_HhOpen(lbl_804AACD8.devAddr,0,18);
result=6;
}
if(_linkedWBC && memcmp(lbl_804AABD0.devName,lbl_804193D4,16)==0) {
found=0;
level=OSDisableInterrupts();
node=((WUDDevInfoList*)lbl_804AA480.stdListHead);
while(node) {
dev=node->devInfo;
if(memcmp(dev->devName,lbl_804193D4,16)==0) found=dev;
node=node->next;
}
OSRestoreInterrupts(level);
if(found) {
WUD_DEBUGPrint((s32)(lbl_804193E8));
if(found->status>1) return result;
if(memcmp(lbl_804AABD0.devAddr,found->devAddr,6)!=0) {
WUD_DEBUGPrint((s32)(lbl_80419410));
WUDiMoveBottomStdDevInfoPtr(found);
WUDiRemoveDevice(found->devAddr);
}
}
lbl_804AACD8.status=2;
BTA_HhOpen(lbl_804AACD8.devAddr,0,18);
result=6;
}
return result;
}

s32 __wudSyncVirginStandard(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 memcmp(void*,void*,s32);
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *);void WUDiRemoveDevice(void*);
void WUDiRegisterDevice(void*);void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *);void WUDiMoveTopOfUnusedStdDevice(WUDDevInfo *);
void WUD_DEBUGPrint(s32,...);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);

u32 checksum;
s32 firstLevel;
WUDDevInfo *dev;
u8 *str=lbl_80419158;
u8 *data;
WUDDevInfoList *node;
WUDCB *secondBase;
WUDDevInfo *found;
WUDCB *state=&lbl_804AA480;
s32 i,level;
WUDCB *countBase;
u32 count;
u16 *words;
u32 hi;
u16 lo,v;
if(_linkedWBC && memcmp(&lbl_804AACD8,str+0x268,16)==0){
found=0;
firstLevel=OSDisableInterrupts();
node=state->stdListHead;
while(node){if(memcmp((u8 *)node->devInfo,str+0x27c,16)==0)found=node->devInfo;node=node->next;}
OSRestoreInterrupts(firstLevel);
if(found){
countBase=&lbl_804AA480;
level=OSDisableInterrupts();count=countBase->devNums;OSRestoreInterrupts(level);
if(count==10){dev=state->stdListTail->prev->devInfo;WUDiMoveBottomStdDevInfoPtr(dev);WUDiRemoveDevice(dev->devAddr);}
}
}
secondBase=&lbl_804AA480;
level=OSDisableInterrupts();count=secondBase->devNums;OSRestoreInterrupts(level);
if(count==10)WUDiRemoveDevice(secondBase->stdListTail->devInfo->devAddr);
state=&lbl_804AA480;
level=OSDisableInterrupts();
if(!state->syncType){
dev=0;
for(i=0;i<10;i++){if(!state->stdDevs[i].status){WUD_DEBUGPrint((s32)(str+0x2cc),i);dev=&state->stdDevs[i];break;}}
}else dev=state->smpListTail->devInfo;
OSRestoreInterrupts(level);
if(!dev)return 255;
if(dev->status)return 255;
memcpy(dev,&lbl_804AACD8,0x60);
WUDiRegisterDevice(dev->devAddr);WUDiMoveTopStdDevInfoPtr(dev);
if(_linkedWBC && memcmp(dev->devName,str+0x27c,16)==0){
WUDiMoveTopOfUnusedStdDevice(dev);
memset(&lbl_804AAD38.s.devices[14],0,0x46);
memcpy(lbl_804AAD38.s.devices[14].addr,dev->devAddr,6);
memcpy(&lbl_804AAD38.s.devices[14].info,dev,0x40);
memcpy(lbl_804AAD38.s.devices[14].info.at_0x14,dev->linkKey,0x10);
if(dev->devAddr)memcpy(lbl_804AB1A0.devAddr,dev->devAddr,6);
if(dev->linkKey)memcpy(lbl_804AB1A0.linkKey,dev->linkKey,16);
if(dev)memcpy(lbl_804AB1A0.devName,dev,0x40);
hi=lbl_805703BC>>16;lo=lbl_805703BC;
words=(u16*)&lbl_804AB1A0;
for(i=0;i<64;i++){v=*words++;hi+=v;lo+=~v;}
checksum=(hi<<16)|lo;
memcpy(lbl_804AB1A0.checksum,&checksum,4);
}
lbl_804AB240[dev->devHandle]=(s32)(dev->devAddr);
return 7;
}

#pragma pop

s32 __wudSyncStoredDevInfoToNand(void) {
 s32 SCCheckStatus(void);
 s32 OSDisableInterrupts(void);
 s32 OSRestoreInterrupts(s32);
 s32 memcmp(void*,void*,s32);
 void WUD_DEBUGPrint(s32,...);
 s32 SCSetBtDeviceInfoArray(void*);
 s8 SCGetProductGameRegion(void);
 M2C_UNK memset(void*,s32,s32);
 M2C_UNK memcpy(void*,void*,s32);
 
 WUDCB *state;
 WUDDevInfoList *node;
 s32 offset, temp, result;
 u8 i;
 s32 r, notReady;
 notReady=(SCCheckStatus()-1)==0;
 if(notReady) return 0x16;
 memset(lbl_804AAD38.s.regist,0,sizeof(lbl_804AAD38.s.regist));
 r=OSDisableInterrupts();
 state=&lbl_804AA480;
 temp=state->devNums;
 OSRestoreInterrupts(r);
 lbl_804AAD38.s.numRegist=temp;
 i=0;
 node=state->stdListHead;
 for(;node!=0;) {
 offset=i*sizeof(SCBtDeviceInfo);
 memcpy(lbl_804AAD38.s.regist[0].addr+offset,node->devInfo->devAddr,6);
 memcpy((u8 *)&lbl_804AAD38.s.regist[0].info+offset,node->devInfo,0x40);

 node=node->next;
 i++;
 }
 WUD_DEBUGPrint((s32)lbl_8041943C,(u8)i);
 if(SCSetBtDeviceInfoArray(&lbl_804AAD38.s)==0) return 0x16;
 result=0x19;
 if(_linkedWBC!=0 && memcmp(&lbl_804AACD8,lbl_804193D4,0x10)==0 && SCGetProductGameRegion()==0) result=0x64;
 return result;
}

void __wudOpenWiiFitCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);
    if (lbl_804AA480.syncState) {
        u8 value = 0x19;
        if (arg0 == 0) value = 0x65;
        lbl_804AA480.syncState = value;
    }
    if (lbl_804AA480.deleteState) {
        u8 value = 5;
        if (arg0 == 0) value = 0x65;
        lbl_804AA480.deleteState = value;
    }
    lbl_805703C4 = 0;
    WUD_DEBUGPrint((s32)lbl_80419460, arg0);
}

void __wudSeekWiiFitCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);
    if (lbl_804AA480.syncState) {
        u8 value = 0x19;
        if (arg0 == 0x4AF18) value = 0x66;
        lbl_804AA480.syncState = value;
    }
    if (lbl_804AA480.deleteState) {
        u8 value = 5;
        if (arg0 == 0x4AF18) value = 0x66;
        lbl_804AA480.deleteState = value;
    }
    lbl_805703C4 = 0;
    WUD_DEBUGPrint((s32)lbl_80419470, arg0);
}

void __wudUpdateWiiFitCallback(s32 arg0) {
void WUD_DEBUGPrint(s32,...);
u8 value;
if((s32)lbl_804AA480.syncState!=0) {value=0x19;if(arg0==0x84)value=0x67;lbl_804AA480.syncState=value;}
if((s32)lbl_804AA480.deleteState!=0) {value=5;if(arg0==0x84)value=0x67;lbl_804AA480.deleteState=value;}
lbl_805703C4=0;
WUD_DEBUGPrint((s32)lbl_80419480,arg0);
}

void __wudCloseWiiFitCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);
    if (lbl_804AA480.syncState) lbl_804AA480.syncState = 0x19;
    if (lbl_804AA480.deleteState) lbl_804AA480.deleteState = 5;
    lbl_805703C4 = 0;
    WUD_DEBUGPrint((s32)lbl_80419494, arg0);
}

s32 __wudSyncDone(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void OSCancelAlarm(void *);
    M2C_UNK BTA_DmSetVisibility(s32, s32);
    void BTM_SetPowerMode(u8, s32, void *);
    void WUD_DEBUGPrint(s32, ...);
    
    WUDDevInfo *offset; /* a byte offset into stdDevs, stepped by one record */
    WUDCB *base=&lbl_804AA480;
    WUDSyncDeviceCallback cb;
    s16 data[5];
    s32 level;
    WUDDevInfo *dev;
    s32 i;

    if (base->syncSkipChecks) {
        for (i = 0, offset = 0; i < 16; i++, offset++) {
            dev = WudGetDev802COfs(i, (s32)offset);
            if (dev->status == 8) {
                *(u8 *)&data[4] = 2; data[0] = 8; data[1] = 8; data[2] = 1; data[3] = 0;
                BTM_SetPowerMode(lbl_804AA480.pmID, (s32)(dev->devAddr), data);
                return 14;
            }
        }
    }
    OSCancelAlarm(&base->alarm);
    if (lbl_805703B0 == 0) {
        level = OSDisableInterrupts();
        lbl_804AA480.discoverable = 0;
        lbl_804AA480.connectable = 1;
        OSRestoreInterrupts(level);
        BTA_DmSetVisibility(0, 1);
    }
    if (base->syncType == 0) cb = base->syncStdCB;
    else cb = base->syncSmpCB;
    if (cb) cb(1, base->syncedNum);
    WUD_DEBUGPrint((s32)lbl_804194A8);
    return 0;
}

#pragma push
#pragma global_optimizer off

void __wudSyncHandler(void) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 memcmp(void*,void*,s32);
void *WUDiGetDevInfo(void*);
void WUD_DEBUGPrint(s32,...);
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
void WUDiRegisterDevice(void*); void WUDiRemoveDevice(void*); void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *); void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *); void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *); 
M2C_UNK BTA_DmSetVisibility(s32,s32); void BTA_DmSearch(void*,s32,void*); void BTA_DmSearchCancel(void);
void __wudSearchEventStackCallback(s32,u8*); void __wudLinkKeyEventStackCallback(); void BTM_WriteStoredLinkKey(s32,void*,void*,void*);
void SCFlushAsync(s32);
void NANDOpenAsync(void*,void*,s32,void (*)(s32),void*);
void NANDSeekAsync(void*,s32,s32,void (*)(s32),void*);
void NANDWriteAsync(void*,void*,s32,void (*)(s32),void*);
void NANDCloseAsync(void*,void (*)(s32),void*);
extern s32 _linkedWBC;
    WUDWbcNandRec *save;
    WUDDevInfo *dev;
    WUDCB *cb;
    u8 temp_r30;
    s8 params[4];
    s32 level;
    s32 sp8;
    s16 temp_r0;
    s16 temp_r0_3;
    s16 var_r0_3;
    s32 temp_r27;
    s32 var_r0_11;
    s32 var_r0_7;
    s32 var_r0_9;
    s32 var_r3;
    s8 var_r0_2;
    s8 var_r0_5;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_10;
    u8 var_r0_12;
    u8 var_r0_13;
    u8 var_r0_14;
    u8 var_r0_4;
    u8 var_r0_6;
    u8 var_r0_8;
    s32 var_r26;
    u8 var_r26_2;
    u8 var_r29;
    u8 var_r5;
    WUDCB *state=&lbl_804AA480;
    WUDDevInfo *temp_r29_7;
    u8 *temp_r3;
    WUDDevInfo *var_r25;
    u8 temp_r25;
    u8 *temp_r25_6;

    switch ((s32) state->syncState) {
    case 0x1:
        state->syncState = __wudSyncPrepareSearch();
        return;
    case 0x1D:
        if ((s8) state->syncLoopNum == 0) {
            var_r0 = 0xE;
        } else {
            level = OSDisableInterrupts();
            var_r29 = state->linkedNum;
            OSRestoreInterrupts(level);
            if ((var_r29 == 4) && (level = OSDisableInterrupts(), var_r29 = state->connectedNum, OSRestoreInterrupts(level), ((var_r29 == 4) != 0))) {
                var_r0 = 0xE;
            } else {
                temp_r0 = state->waitStartSearchFrames - 1;
                state->waitStartSearchFrames = temp_r0;
                if (temp_r0 < 0) {
                    var_r0 = 2;
                } else {
                    var_r0 = 0x1D;
                }
            }
        }
        state->syncState = var_r0;
        return;
    case 0x2:
        params[0] = 1;
        params[2] = 1;
        params[3] = 0;
        if ((s32) state->syncSkipChecks != 0) {
            params[1] = 3;
        } else if ((s32) state->syncType == 0) {
            level = OSDisableInterrupts();
            var_r29 = state->linkedNum;
            OSRestoreInterrupts(level);
            if (var_r29 == 3) {
                var_r3 = 0xA;
            } else {
                var_r3 = 5;
            }
            params[1] = var_r3 - state->syncLoopNum;
        } else {
            level = OSDisableInterrupts();
            var_r29 = state->linkedNum;
            OSRestoreInterrupts(level);
            if (var_r29 == 3) {
                var_r0_2 = 8;
            } else {
                var_r0_2 = 3;
            }
            params[1] = var_r0_2;
        }
        lbl_805703D7 = 0;
        memset(&lbl_804AABD0, 0, sizeof(lbl_804AABD0));
        BTA_DmSearch(&params[0], 0, &__wudSearchEventStackCallback);
        state->syncState = 3U;
        return;
    case 0x4:
        var_r29 = 1;
        if ((s32) lbl_805703D7 != 0) {
            if (memcmp(lbl_804AABD0.devName, lbl_804193C0, 0x10) == 0) {
                var_r29 = 5;
            }
            if (((s32) _linkedWBC != 0) && (memcmp(lbl_804AABD0.devName, lbl_804193D4, 0x10) == 0)) {
                var_r29 = 5;
            }
            if ((s8) lbl_805703D6 < (s8) lbl_804AA480.syncRssi) {
                var_r29 = 1;
            }
        }
        if (((s32) lbl_804AA480.syncType == 0) && (var_r29 == 1)) {
            var_r29 = 0x18;
            level = OSDisableInterrupts();
            temp_r30 = lbl_804AA480.linkedNum;
            OSRestoreInterrupts(level);
            if (temp_r30 == 3) {
                var_r0_3 = 0xC8;
            } else {
                var_r0_3 = 0x64;
            }
                lbl_804AA480.waitIncomingFrames = var_r0_3;
            level = OSDisableInterrupts();
            lbl_804AA480.discoverable = 0;
            lbl_804AA480.connectable = 1;
            OSRestoreInterrupts(level);
            BTA_DmSetVisibility(0, 1);
        }
        state->syncState = var_r29;
        return;
    case 0x5:
        var_r29 = 0x11;
        temp_r3 = WUDiGetDevInfo(lbl_804AABD0.devAddr);
        if (temp_r3 != 0) {
            memcpy(&lbl_804AACD8, temp_r3, 0x60);
            var_r29 = 0x10;
        }
        state->syncState = var_r29;
        return;
    case 0x10:
        dev = &lbl_804AACD8;
        dev->status = 1;
        switch ((s32)dev->unk_0x5B) {
        case 0: case 2: case 4: case 5:
            if (lbl_804AA480.syncType == 0) {
                WUDiMoveBottomStdDevInfoPtr(dev);
                WUDiRemoveDevice(dev->devAddr);
                var_r0_4=0x11;
                break;
            }
            dev->unk_0x5B=4;
            goto state15;
        case 1: case 3:
            WUDiMoveBottomSmpDevInfoPtr(dev);
            WUDiRemoveDevice(lbl_804AA480.smpListTail->devInfo->devAddr);
            var_r0_4=0x11;
            break;
        default: state15: var_r0_4=0xF; break;
        }
        state->syncState = var_r0_4;
        return;
    case 0x11:
        dev = &lbl_804AACD8;
        dev->status = 1;
        if ((s32) state->syncType == 0) {
            var_r0_5 = 0;
        } else {
            var_r0_5 = 1;
        }
        dev->unk_0x5B = var_r0_5;
        memcpy(dev->devAddr, lbl_804AABD0.devAddr, 6);
        memcpy(dev->devName, lbl_804AABD0.devName, 0x40);
        memset(dev->linkKey, 0, 0x10);
        state->syncState = 0xFU;
        return;
    case 0xF:
        state->syncState = __wudSyncTryConnect();
        return;
    case 0x12:
        var_r0_6 = lbl_804AACD8.unk_0x5B;
        switch ((s32) var_r0_6) {
        case 1:
            var_r0_6 = 0x13;
            break;
        case 0:
            var_r0_6 = 0x14;
            break;
        case 5:
            var_r0_6 = 0x15;
            break;
        case 3:
            var_r0_6 = 0x17;
            break;
        case 4:
            var_r0_6 = 7;
            break;
        case 2:
            var_r0_6 = 7;
            break;
        }
        state->syncState = var_r0_6;
        return;
    case 0x13:
        level = OSDisableInterrupts();
        temp_r25 = state->devSmpNums;
        OSRestoreInterrupts(level);
        if (temp_r25 == 6) {
            WUDiRemoveDevice(state->smpListTail->devInfo->devAddr);
        }
        cb = &lbl_804AA480;
        temp_r27 = OSDisableInterrupts();
        if ((s32) cb->syncType == 0) {
            var_r25 = 0;
            for (var_r26=0;var_r26<10;var_r26++) {
                if (!cb->stdDevs[var_r26].status) {
                    WUD_DEBUGPrint((s32)(lbl_80419424),var_r26);
                    var_r25=&cb->stdDevs[var_r26];
                    break;
                }
            }
        } else {
            var_r25 = cb->smpListTail->devInfo;
        }
        OSRestoreInterrupts(temp_r27);
        if (var_r25 == 0) {
            var_r5 = 0xFF;
        } else if ((s32) var_r25->status != 0) {
            var_r5 = 0xFF;
        } else {
            memcpy(var_r25, &lbl_804AACD8, 0x60);
            WUDiRegisterDevice(var_r25->devAddr);
            WUDiMoveTopSmpDevInfoPtr(var_r25);
            var_r5 = 0x17;
            lbl_804AB240[var_r25->devHandle] = (s32)var_r25->devAddr;
        }
        state->syncState = var_r5;
        return;
    case 0x14:
        state->syncState = __wudSyncVirginStandard();
        return;
    case 0x15:
        WUDiMoveBottomSmpDevInfoPtr(&lbl_804AACD8);
        WUDiRemoveDevice(state->smpListTail->devInfo->devAddr);
        state->syncState = __wudSyncVirginStandard();
        return;
    case 0x7:
        if ((s32) state->linkKeyState != 0) {
            var_r0_7 = 1;
        } else {
            var_r0_7 = 0;
        }
        if (var_r0_7 != 0) {
            var_r0_8 = 7;
        } else if (((s32) _linkedWBC != 0) && (memcmp(&lbl_804AACD8, lbl_804193D4, 0x10) == 0)) {
            var_r0_8 = 0x16;
        } else {
            temp_r29_7 = WUDiGetDevInfo(lbl_804AACD8.devAddr);
            WUD_DEBUGPrint((s32)(lbl_804194B8));
            WUD_DEBUGPrint((s32)(lbl_804194D0), temp_r29_7->devAddr[0], temp_r29_7->devAddr[1], temp_r29_7->devAddr[2], temp_r29_7->devAddr[3], temp_r29_7->devAddr[4], temp_r29_7->devAddr[5]);
            WUD_DEBUGPrint((s32)(lbl_804194F8), temp_r29_7->linkKey[0], temp_r29_7->linkKey[1], temp_r29_7->linkKey[2], temp_r29_7->linkKey[3], temp_r29_7->linkKey[4], temp_r29_7->linkKey[5], temp_r29_7->linkKey[6], temp_r29_7->linkKey[7], temp_r29_7->linkKey[8], temp_r29_7->linkKey[9], temp_r29_7->linkKey[10], temp_r29_7->linkKey[11], temp_r29_7->linkKey[12], temp_r29_7->linkKey[13], temp_r29_7->linkKey[14], temp_r29_7->linkKey[15]);
            state->linkKeyState = 2U;
            BTM_WriteStoredLinkKey(1, temp_r29_7->devAddr, temp_r29_7->linkKey, &__wudLinkKeyEventStackCallback);
            var_r0_8 = 8;
        }
        state->syncState = var_r0_8;
        return;
    case 0x8:
        if ((s32) state->linkKeyState != 0) {
            var_r0_9 = 1;
        } else {
            var_r0_9 = 0;
        }
        if (var_r0_9 == 0) {
            var_r0_10 = 0x16;
        } else {
            var_r0_10 = 8;
        }
        state->syncState = var_r0_10;
        return;
    case 0x16:
        state->syncState = __wudSyncStoredDevInfoToNand();
        return;
    case 0x19:
        level = OSDisableInterrupts();
        state->syncState = 0xDU;
        OSRestoreInterrupts(level);
        SCFlushAsync((s32)__wudSyncFlushCallback);
        return;
    case 0xA:
        temp_r25 = 0xA;
        if ((s32) state->linkKeyState != 0) {
            var_r0_11 = 1;
        } else {
            var_r0_11 = 0;
        }
        if (var_r0_11 == 0) {
            temp_r25 = 0x14;
            WUDiRemoveDevice((u8 *)lbl_804AA480.pairAddr);
        }
        state->syncState = temp_r25;
        return;
    case 0x17:
        temp_r6 = state->syncedNum;
        state->syncedNum = (u8) (temp_r6 + 1);
        memset(&lbl_804AACD8, 0, 0x60);
        if ((s32) state->syncType == 0) {
            var_r0_12 = 0xE;
        } else {
            var_r0_12 = 1;
        }
        state->syncState = var_r0_12;
        return;
    case 0xFF:
        memset(&lbl_804AACD8, 0, 0x60);
        if ((s32) state->syncType == 0) {
            var_r0_13 = 0xE;
        } else {
            var_r0_13 = 1;
        }
        state->syncState = var_r0_13;
        return;
    case 0xE:
        state->syncState = __wudSyncDone();
        return;
    case 0x3:
        level = OSDisableInterrupts();
        temp_r25 = state->linkedNum;
        OSRestoreInterrupts(level);
        if ((temp_r25 == 4) && (level = OSDisableInterrupts(), temp_r25 = state->connectedNum, OSRestoreInterrupts(level), ((temp_r25 == 4) != 0))) {
            WUD_DEBUGPrint((s32)(lbl_80419550));
            BTA_DmSearchCancel();
            var_r0_14 = 0x1A;
        } else {
            var_r0_14 = 3;
        }
        state->syncState = var_r0_14;
        return;
    case 0x18:
        var_r26_2 = 0x18;
        level = OSDisableInterrupts();
        temp_r25 = state->linkedNum;
        OSRestoreInterrupts(level);
        if (temp_r25 == 4) {
            level = OSDisableInterrupts();
            temp_r25 = state->connectedNum;
            OSRestoreInterrupts(level);
            if (temp_r25 == 4) {
                var_r26_2 = 0xE;
            }
        }
        temp_r0_3 = lbl_804AA480.waitIncomingFrames - 1;
        lbl_804AA480.waitIncomingFrames = temp_r0_3;
        if (temp_r0_3 < 0) {
            var_r26_2 = 1;
        }
        state->syncState = var_r26_2;
        return;
    case 0x64:
        temp_r25_6 = lbl_80419580;
        if ((u8) lbl_805703C4 == 0) {
            WUD_DEBUGPrint((s32)(lbl_804195AC), temp_r25_6);
            lbl_805703C4 = 1;
            NANDOpenAsync(temp_r25_6, lbl_804AB280, 2, &__wudOpenWiiFitCallback, lbl_804AB30C);
        }
        return;
    case 0x65:
        if ((u8) lbl_805703C4 == 0) {
            lbl_805703C4 = 1;
            NANDSeekAsync(lbl_804AB280, 0x4AF18, 0, &__wudSeekWiiFitCallback, lbl_804AB30C);
        }
        break;
    case 0x66:
        if ((u8) lbl_805703C4 == 0) {
            WUD_DEBUGPrint((s32)(lbl_804195C0));
            save = &lbl_804AB1A0;
            WUD_DEBUGPrint((s32)(lbl_804195D0), lbl_804AB1A0.devAddr[0], save->devAddr[1], save->devAddr[2], save->devAddr[3], save->devAddr[4], save->devAddr[5]);
            sp8 = (s32) save->linkKey[7];
            WUD_DEBUGPrint((s32)(lbl_804195F0), save->linkKey[0], save->linkKey[1], save->linkKey[2], save->linkKey[3], save->linkKey[4], save->linkKey[5], save->linkKey[6], sp8);
            sp8 = (s32) save->linkKey[15];
            WUD_DEBUGPrint((s32)(lbl_804195F0), save->linkKey[8], save->linkKey[9], save->linkKey[10], save->linkKey[11], save->linkKey[12], save->linkKey[13], save->linkKey[14], sp8);
            WUD_DEBUGPrint((s32)" %s\n", save->devName);
            WUD_DEBUGPrint((s32)(lbl_8041961C), save->checksum[0], save->checksum[1], save->checksum[2], save->checksum[3]);
            lbl_805703C4 = 1;
            NANDWriteAsync(lbl_804AB280, save, 0x84, &__wudUpdateWiiFitCallback, lbl_804AB30C);
            return;
        }
        break;
    case 0x67:
        if ((u8) lbl_805703C4 == 0) {
            lbl_805703C4 = 1;
            NANDCloseAsync(lbl_804AB280, &__wudCloseWiiFitCallback, lbl_804AB30C);
            return;
        }
        break;
    default:
        WUD_DEBUGPrint((s32)(lbl_80419630));
        break;
    case 6: case 13: case 26: break;
    }
}
#pragma pop

void __wudSyncHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wudSyncHandler();

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wudSyncHandler, lbl_804AB3E0 + sizeof(lbl_804AB3E0));
}

void __wudDeleteFlushCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUD_DEBUGPrint((s32) lbl_8041964C, arg0, lbl_804AA480.deleteState);
    if (lbl_804AA480.deleteState != 0) {
        lbl_804AA480.deleteState = 8;
    }
}

s32 __wudDeleteDisconnectAll(void) {
    void btm_remove_acl(void *);
    
    s32 i;
    WUDDevInfo *p;
    WUDCB *base;

    base=&lbl_804AA480;
    p=&base->stdDevs[0];
    for (i = 0; i < 0xA; i++, p++) {
        if (p->status > 1U) {
            btm_remove_acl(p->devAddr);
        }
    }
    p=&base->smpDevs[0];
    for (i = 0; i < 6; i++, p++) {
        if (p->status > 1U) {
            btm_remove_acl(p->devAddr);
        }
    }
    return 3;
}

M2C_UNK memcpy(void*,void*,s32);
static inline void SetLinkConfig802CE200(u8 *addr, u8 *key, u8 *name) {
 u16 lo;u32 hi;u16 v;s32 i;u32 checksum;u16 *words;
 if(addr)memcpy(lbl_804AB1A0.devAddr,addr,6);
 memcpy(lbl_804AB1A0.linkKey,key,16);
   if(name)memcpy(lbl_804AB1A0.devName,name,0x40);
  words=(u16*)&lbl_804AB1A0;
  hi=lbl_805703BC>>16;lo=lbl_805703BC;
  for(i=0;i<64;i++){v=*words++;hi+=v;lo=(lo+~v)&0xFFFF;}
 checksum=(hi<<16)|lo;
 memcpy(lbl_804AB1A0.checksum,&checksum,4);
}
#pragma global_optimizer off

s32 __wudDeleteCleanupDatabase(void) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void WUDiRemoveDevice(void*);
 s8 SCGetProductGameRegion(void);
 u32 zero[4];
 u32 busy;
 s32 offset,i,level;
 WUDCB *base=&lbl_804AA480;
 level=OSDisableInterrupts();busy=base->linkedNum;OSRestoreInterrupts(level);
 if(busy)return 3;
 for(i=0;i<10;i++)if(base->stdDevs[i].status==1)WUDiRemoveDevice(base->stdDevs[i].devAddr);
 for(i=0;i<6;i++)if(base->smpDevs[i].status==1)WUDiRemoveDevice(base->smpDevs[i].devAddr);
 if(_linkedWBC){
 if(SCGetProductGameRegion()==0){
 zero[0]=0;zero[1]=0;zero[2]=0;zero[3]=0;
 SetLinkConfig802CE200(0,(u8*)zero,0);
 return 100;
 }
 return 5;
 }
 return 5;
}
#pragma global_optimizer on

typedef struct V_fn_802CE410_state {
    u8 p0[0x8];
    void (*f8)(s32);
} V_fn_802CE410_state;
void __wudDeleteHandler(void) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 SCCheckStatus(void);
 M2C_UNK BTA_DmSetVisibility(s32,s32);
 void WUD_DEBUGPrint(s32,...);
 void OSCancelAlarm(void *);
 void SCFlushAsync(s32);
 s32 SCSetBtDeviceInfoArray(void *); s32 SCSetBtCmpDevInfoArray(void *);
 M2C_UNK memset(void *,s32,s32);
 void NANDOpenAsync(void *,void *,s32,void (*)(s32),void *);
 void NANDSeekAsync(void *,s32,s32,void (*)(s32),void *);
 void NANDWriteAsync(void *,void *,s32,void (*)(s32),void *);
 void NANDCloseAsync(void *,void (*)(s32),void *);
 
 u8 *data;
 WUDCB *state=&lbl_804AA480;
 s32 result,level;
 u8 mode;
 void (*cb)(s32);
 state->syncState=0;
 switch(state->deleteState){
 case 1:BTA_DmSetVisibility(0,0);state->deleteState=2;break;
 case 2:state->deleteState=__wudDeleteDisconnectAll();break;
 case 3:state->deleteState=__wudDeleteCleanupDatabase();break;
 case 5:
 if((u32)SCCheckStatus()!=1){
 memset(&lbl_804AAD38.s,0,sizeof(SCBtDeviceInfoArray));memset(&lbl_804AC3E0.s,0,sizeof(SCBtCmpDevInfoArray));
 result=SCSetBtDeviceInfoArray(&lbl_804AAD38.s);
 if(result|SCSetBtCmpDevInfoArray(&lbl_804AC3E0.s)){state->deleteState=6;SCFlushAsync((s32)__wudDeleteFlushCallback);}
 else state->deleteState=8;
 }
 break;
 case 8:
 level=OSDisableInterrupts();mode=state->connectable;OSRestoreInterrupts(level);
 level=OSDisableInterrupts();state->discoverable=0;state->connectable=mode;OSRestoreInterrupts(level);
 BTA_DmSetVisibility(0,mode);OSCancelAlarm(&state->alarm);
 cb=state->clearDevCB;state->deleteState=0;
 if(cb)cb(1);
 state->deleteState=0;break;
 case 100:
 data=lbl_80419580;
 if(*(u8 *)&lbl_805703C4 == 0){
 WUD_DEBUGPrint((s32)(lbl_804195AC),data);lbl_805703C4=1;
 NANDOpenAsync(data,lbl_804AB280,2,__wudOpenWiiFitCallback,lbl_804AB30C);
 }break;
 case 101:
 if(*(u8 *)&lbl_805703C4 == 0){lbl_805703C4=1;NANDSeekAsync(lbl_804AB280,0x4af18,0,__wudSeekWiiFitCallback,lbl_804AB30C);}break;
 case 102:
 if(*(u8 *)&lbl_805703C4 == 0){
 WUD_DEBUGPrint((s32)(lbl_804195C0));data=lbl_804AB1A0.devAddr;
 WUD_DEBUGPrint((s32)(lbl_804195D0),data[0],data[1],data[2],data[3],data[4],data[5]);
 WUD_DEBUGPrint((s32)(lbl_804195F0),data[6],data[7],data[8],data[9],data[10],data[11],data[12],data[13]);
 WUD_DEBUGPrint((s32)(lbl_804195F0),data[14],data[15],data[16],data[17],data[18],data[19],data[20],data[21]);
 WUD_DEBUGPrint((s32)" %s\n",data+22);
 WUD_DEBUGPrint((s32)(lbl_8041961C),data[128],data[129],data[130],data[131]);
 lbl_805703C4=1;NANDWriteAsync(lbl_804AB280,data,0x84,__wudUpdateWiiFitCallback,lbl_804AB30C);
 }break;
 case 103:
 if(*(u8 *)&lbl_805703C4 == 0){lbl_805703C4=1;NANDCloseAsync(lbl_804AB280,__wudCloseWiiFitCallback,lbl_804AB30C);}break;
 case 7:return;
 }
}

void __wudDeleteHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wudDeleteHandler();

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wudDeleteHandler, lbl_804AB3E0 + sizeof(lbl_804AB3E0));
}

s32 __wudStackCheckDeviceInfo(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *WUDiGetDevInfo(void *);
    void __wudLinkKeyEventStackCallback(void);
    void BTM_DeleteStoredLinkKey(void *, void (*)(void));
    M2C_UNK memset(void *, s32, s32);
    s32 level;
    WUDDevInfo *p;
    void *q;
    WUDDevInfo *offset; /* a byte offset into stdDevs, stepped by one record */
    WUDCB *base=&lbl_804AA480;
    s32 i;

    if (base->linkKeyState == 0) {
        for (i = 0, offset = 0; i < 16; i++, offset++) {
            p = WudGetDev802COfs(i, (s32)offset);
            if (p->status) {
                if (p->unk_0x5C == 1) {
                    base->linkKeyState = 3;
                    BTM_DeleteStoredLinkKey(p->devAddr, __wudLinkKeyEventStackCallback);
                    p->unk_0x5C = 0;
                    return 2;
                }
                if (p->unk_0x5C != 3) {
                    q = WUDiGetDevInfo(p->devAddr);
                    if (q) {
                        level = OSDisableInterrupts();
                        memset(q, 0, 0x60);
                        OSRestoreInterrupts(level);
                    }
                }
            }
        }
        return 3;
    }
    return 2;
}

void __wudStackHandler(void) {
    void WUD_DEBUGPrint(s32, ...);
    void OSCancelAlarm(void *);
    void BTM_ReadStoredLinkKey(s32, void (*)(void));
    void BTM_ReadLocalVersion(void *);
    M2C_UNK __wudInitSub(void);
    void __wudAppendRuntimePatch(void);
          void __wudLinkKeyEventStackCallback();

    struct {
        u8 a;
        u16 b;
        u8 c;
        u16 d;
        u16 e;
    } info;
    WUDCB *base=&lbl_804AA480;
    u8 next;

    switch (base->stackState) {
    case 1:
        if (base->hhFlags == 1) {
            base->linkKeyState = 1;
            BTM_ReadStoredLinkKey(0, __wudLinkKeyEventStackCallback);
        }
        base->stackState = 2;
        break;
    case 2:
        base->stackState = __wudStackCheckDeviceInfo();
        break;
    case 3:
        if (base->linkKeyState == 0) {
            OSCancelAlarm(&base->alarm);
            BTM_ReadLocalVersion(&info);
            WUD_DEBUGPrint((s32)(lbl_8041967C), info.a);
            WUD_DEBUGPrint((s32)(lbl_80419694), info.b);
            WUD_DEBUGPrint((s32)(lbl_804196AC), info.c);
            WUD_DEBUGPrint((s32)(lbl_804196C4), info.e);
            WUD_DEBUGPrint((s32)(lbl_804196DC), info.d);
            WUD_DEBUGPrint((s32)(lbl_804196F4), info.b & 0xFFF);
            if ((info.b & 0xFFF) == 0xA7) {
                __wudAppendRuntimePatch();
            } else {
                __wudInitSub();
            }
            next = 4;
        } else {
            next = 2;
        }
        base->stackState = next;
        break;
    }
}

void __wudStackHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wudStackHandler();

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wudStackHandler, lbl_804AB3E0 + sizeof(lbl_804AB3E0));
}

void __wudInitFlushCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUD_DEBUGPrint((s32) lbl_8041971C, arg0, lbl_804AA480.initState);
    lbl_804AA480.initState = 5;
}

static inline WUDDevInfo *AllocDevSlotWithStrings_802CEA50(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void WUD_DEBUGPrint(s32, ...);

    s32 level;
    WUDDevInfo *dev;
    WUDCB *q; /* the control block shifted by n device slots: q->stdDevs[0] is stdDevs[n] */
    s32 n;
    WUDCB *base;
    level = OSDisableInterrupts();
    if (lbl_804AA480.syncType == 0) {
        base=&lbl_804AA480;
        q = base; dev = 0;
        for (n = 0; n < 10; q = (WUDCB *)((WUDDevInfo *)q + 1), n++) if (q->stdDevs[0].status == 0) { WUD_DEBUGPrint((s32)(lbl_80419424), n); dev = &base->stdDevs[n]; break; }
    } else { base=&lbl_804AA480; dev = base->smpListTail->devInfo; }
    OSRestoreInterrupts(level);
    return dev;
}

#pragma push
#pragma opt_propagation off

s32 __wudInitDevInfo(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK memcpy(void *, void *, s32);
    s32 memcmp(void *, void *, s32);
    void WUD_DEBUGPrint(s32, ...);
    void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *);
    void __wudInitFlushCallback();
    s32 SCGetBtCmpDevInfoArray(void *);
    s32 SCSetBtDeviceInfoArray(void *);
    s32 SCSetBtCmpDevInfoArray(void *);
    void SCFlushAsync(s32);
    
    extern s32 _linkedWBC;
    s32 n;
    u8 *k;
    s32 j;
    s32 level;
    WUDDevInfo *dev;
    u8 empty[6];
    WUDCB *q; /* the control block shifted by n device slots */
    u8 *key;
    u8 *addr;
    u8 *entries;
    s32 i;
    s32 count;
    s32 added;

    memset(&lbl_804AAD38.s, 0, sizeof(SCBtDeviceInfoArray));
    memset(&lbl_804AC3E0.s, 0, sizeof(SCBtCmpDevInfoArray));
    memset(empty, 0, 6);
    SCGetBtDeviceInfoArray(&lbl_804AAD38.s);
    SCGetBtCmpDevInfoArray(&lbl_804AC3E0.s);
    lbl_804AA480.syncType = 0;
    entries = lbl_804AAD38.s.devices[0].addr;
    addr = entries;
    count = lbl_804AAD38.s.numRegist;
    key = (u8 *)&lbl_804AAD38.s.devices[0].info;
    for (i = 0, added = 0; i < 10; i++, key += 0x46, addr += 0x46) {
        if (count == 0) break;
        if (memcmp(key, lbl_804193C0, 0x10) != 0) memset(addr, 0, 0x46);
        if (memcmp(addr, empty, 6) == 0) {
            if (i >= 9) continue;
            for (j = i + 1, k = (u8 *)&lbl_804AAD38.s.devices[j].info; j < 10; k += 0x46, j++) {
                if (memcmp(k, lbl_804193C0, 0x10) == 0) {
                    memcpy(addr, &lbl_804AAD38.s.devices[j], 0x46);
                    memset(&lbl_804AAD38.s.devices[j], 0, 0x46);
                    goto found;
                }
            }
            continue;
        }
    found:
        level = OSDisableInterrupts();
        if (lbl_804AA480.syncType == 0) {
            q = &lbl_804AA480; dev = 0;
            for (n = 0; n < 10; q = (WUDCB *)((WUDDevInfo *)q + 1), n++) if (q->stdDevs[0].status == 0) { WUD_DEBUGPrint((s32)(lbl_80419424), n); dev=&lbl_804AA480.stdDevs[n]; break; }
        } else dev=lbl_804AA480.smpListTail->devInfo;
        OSRestoreInterrupts(level);
        if (dev) {
            memcpy(dev->devAddr, addr, 6);
            memcpy(dev, key, 0x40);
            dev->status = 1;
            dev->unk_0x5B = 0;
            dev->unk_0x5C = 2;
            dev->subclass = 2;
            dev->hhAttrMask = 0x8074;
            dev->appID = 3;
            WUD_DEBUGPrint((s32)(lbl_804194D0), dev->devAddr[0], dev->devAddr[1], dev->devAddr[2], dev->devAddr[3], dev->devAddr[4], dev->devAddr[5]);
            WUD_DEBUGPrint((s32)(lbl_80419748), dev);
            added++;
            count--;
        }
    }
    if (_linkedWBC != 0 && memcmp(lbl_804AAD38.s.devices[14].info.devName, lbl_804193D4, 0x10) == 0) {
        dev = AllocDevSlotWithStrings_802CEA50();
        if (dev == NULL) {
            OSRestoreInterrupts(OSDisableInterrupts());
            added--;
            dev=&lbl_804AA480.stdDevs[9];
        }
        memcpy(dev->devAddr, lbl_804AAD38.s.devices[14].addr, 6);
        memcpy(dev, lbl_804AAD38.s.devices[14].info.devName, 0x13);
        memcpy(dev->linkKey, lbl_804AAD38.s.devices[14].info.at_0x14, 0x10);
        dev->status = 1;
        dev->unk_0x5B = 0;
        dev->subclass = 2;
        dev->hhAttrMask = 0x8074;
        dev->appID = 3;
        dev->unk_0x5C = 3;
        WUD_DEBUGPrint((s32)(lbl_804194D0), dev->devAddr[0], dev->devAddr[1], dev->devAddr[2], dev->devAddr[3], dev->devAddr[4], dev->devAddr[5]);
        WUD_DEBUGPrint((s32)(lbl_80419748), dev);
        memset(&lbl_804AAD38.s.devices[(u8)added], 0, 0x46);
        memcpy(lbl_804AAD38.s.devices[(u8)added].addr, lbl_804AAD38.s.devices[14].addr, 6);
        memcpy(lbl_804AAD38.s.devices[(u8)added].info.devName, lbl_804AAD38.s.devices[14].info.devName, 0x13);
        added++;
    }
    {
        WUDDevInfo *dev3;
        u8 *addr3;
        u8 *key3;
        u8 *link;
        s32 kk;
        s32 cnt;
        lbl_804AAD38.s.numRegist = added;
        cnt = lbl_804AC3E0.s.num;
        addr3 = lbl_804AC3E0.s.info[5].bd_addr;
        lbl_804AA480.syncType = 1;
        key3 = lbl_804AC3E0.s.info[5].bd_name;
        link = lbl_804AC3E0.s.info[5].link_key;
        for (kk = 5; kk >= 0; kk--, addr3 -= 0x56, key3 -= 0x56, link -= 0x56) {
            BOOL known;
            if (cnt == 0) break;
            if (memcmp(addr3, empty, 6) == 0) continue;
            {
                s32 m;
                u8 *a = entries;
                s32 total = lbl_804AAD38.s.numRegist;
                for (m = 0; m < total; a += 0x46, m++) {
                    if (memcmp(a, addr3, 6) == 0) { known = 1; goto chk; }
                }
                known = 0;
            }
        chk:
            if (known) continue;
            dev3 = AllocDevSlotWithStrings_802CEA50();
            if (dev3) {
                memcpy(dev3->devAddr, addr3, 6);
                memcpy(dev3, key3, 0x40);
                memcpy(dev3->linkKey, link, 0x10);
                dev3->status = 1;
                dev3->unk_0x5B = 1;
                dev3->unk_0x5C = 3;
                if (memcmp(dev3->devName, lbl_80419754, 0x13) == 0) {
                    dev3->subclass = 2;
                    dev3->hhAttrMask = 0x8074;
                    dev3->appID = 3;
                }
                WUD_DEBUGPrint((s32)(lbl_804194D0), dev3->devAddr[0], dev3->devAddr[1], dev3->devAddr[2], dev3->devAddr[3], dev3->devAddr[4], dev3->devAddr[5]);
                WUD_DEBUGPrint((s32)(lbl_80419748), dev3);
                WUDiMoveTopSmpDevInfoPtr(dev3);
                cnt--;
            }
        }
    }
    lbl_804AA480.syncType = 0;
    lbl_804AA480.initState = 4;
    memset(&lbl_804AC3E0.s, 0, sizeof(SCBtCmpDevInfoArray));
    SCSetBtDeviceInfoArray(&lbl_804AAD38.s);
    SCSetBtCmpDevInfoArray(&lbl_804AC3E0.s);
    SCFlushAsync((s32)__wudInitFlushCallback);
    return 5;
}
#pragma pop

M2C_UNK fn_802CF090(s32 arg0) {
    lbl_805703B8 = (WUDWbcSaveFile *)arg0;
    return arg0;
}

void __wudNandResultCallback(s32 arg0) {
    s32 state;
    s32 v;

    state = lbl_805703C0;
    lbl_805703C4 = 0;
    switch (state) {
    case 1:
        v = 0xFF;
        if (arg0 == 0) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    case 2:
        v = 5;
        if (arg0 == 0) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    case 3:
        v = 5;
        if ((u32) (arg0 - 0x40000) == 0xB000) {
            v = state + 1;
        }
        lbl_805703C0 = v;
        return;
    default:
        lbl_805703C0 = 6;
        return;
    }
}

void __wudNandFlushCallback(void) {
    lbl_805703C4 = 0;
    lbl_805703C0 += 1;
}

#pragma push
#pragma global_optimizer off

u8 __wudGetDevInfoFromWiiFit(void) {
    void NANDOpenAsync(void *,void *,s32,void (*)(s32),void *);
    void NANDSeekAsync(void *,s32,s32,void (*)(s32),void *);
    void NANDCloseAsync(void *,void (*)(s32),void *);
    void WUD_DEBUGPrint(s32,...);
    s32 memcmp(void*,void*,s32);
    M2C_UNK memcpy(void*,void*,s32);
    M2C_UNK memset(void*,s32,s32);
    void OSPanic(const char*,s32,const char*,...);
    s8 SCGetProductGameRegion(void);
    s32 OSGetAppGamename(void);
    s32 SCSetBtDeviceInfoArray(void *);
    void SCFlushAsync(s32);
    u32 empty[4]={0,0,0,0};
    u32 stored;
    u8 *path=lbl_80419580;
    char *game="RFNJ";
    s32 status=2;
    s32 result,state;
    u32 checksum;
    SCBtDeviceInfoArray *config; u8 *header;
    if(*(u8*)&lbl_805703C4)return 2;
    if(!lbl_805703B8 || ((u32)lbl_805703B8&31))OSPanic("WUD.c",0xA90,(char*)lbl_80419768);
    switch(lbl_805703C0) {
    case 0:
        result=NANDInit();
        if(result==0)state=1;
        else state=255;
        lbl_805703C0=state;
        WUD_DEBUGPrint((s32)(lbl_804197C0),result);
        break;
    case 1:
        if(SCGetProductGameRegion()==0) {
            WUD_DEBUGPrint((s32)(lbl_804195AC),path);
            lbl_805703C4=1;lbl_805703BC=0;
            NANDOpenAsync(path,lbl_804AB280,1,__wudNandResultCallback,lbl_804AB30C);
        }else lbl_805703C0=6;
        break;
    case 2:
        lbl_805703C4=1;
        NANDSeekAsync(lbl_804AB280,0,0,__wudNandResultCallback,lbl_804AB30C);
        break;
    case 3:
        lbl_805703C4=1;
        NANDReadAsync(lbl_804AB280,lbl_805703B8,sizeof(WUDWbcSaveFile),__wudNandResultCallback,lbl_804AB30C);
        break;
    case 4:
        memcpy(&lbl_804AB1A0,&lbl_805703B8->rec,128);
        memcpy(&stored,lbl_805703B8->rec.checksum,4);
        WUD_DEBUGPrint((s32)(lbl_804197D0),stored,stored);
        lbl_805703BC=RestoreChecksumCF140(lbl_805703B8->body,sizeof(lbl_805703B8->body),0);
        checksum=RestoreChecksumCF140(&lbl_805703B8->rec,128,lbl_805703BC);
        WUD_DEBUGPrint((s32)(lbl_804197E0),checksum,checksum);
        if(stored!=checksum){lbl_805703C0=5;WUD_DEBUGPrint((s32)(lbl_804197F0));break;}
        if(memcmp(lbl_804AB1A0.devAddr,empty,6)==0){lbl_805703C0=5;WUD_DEBUGPrint((s32)(lbl_80419810));break;}
        if(memcmp((void*)OSGetAppGamename(),game,4)!=0 &&
           memcmp(lbl_804AB1A0.linkKey,empty,16)==0){lbl_805703C0=5;WUD_DEBUGPrint((s32)(lbl_80419834));break;}
        memset(lbl_805703B8,0,sizeof(WUDWbcSaveFile));
        memset(&lbl_804AAD38.s,0,sizeof(SCBtDeviceInfoArray));
        SCGetBtDeviceInfoArray(&lbl_804AAD38.s);
        config=&lbl_804AAD38.s;
        memcpy(config->devices[14].addr,lbl_804AB1A0.devAddr,6);
        header=lbl_804AB1A0.devAddr;
        memcpy(&config->devices[14].info,lbl_804AB1A0.devName,0x40);
        memcpy(config->devices[14].info.at_0x14,lbl_804AB1A0.linkKey,16);
        WUD_DEBUGPrint((s32)(lbl_80419864));
        WUD_DEBUGPrint((s32)(lbl_804195D0),lbl_804AB1A0.devAddr[0],header[1],header[2],header[3],header[4],header[5]);
        WUD_DEBUGPrint((s32)(lbl_804195F0),header[6],header[7],header[8],header[9],header[10],header[11],header[12],header[13]);
        WUD_DEBUGPrint((s32)(lbl_804195F0),header[14],header[15],header[16],header[17],header[18],header[19],header[20],header[21]);
        WUD_DEBUGPrint((s32)" %s\n",header+22);
        SCSetBtDeviceInfoArray(config);
        lbl_805703C4=1;
        SCFlushAsync((s32)__wudNandFlushCallback);
        break;
    case 5:
        lbl_805703C4=1;
        NANDCloseAsync(lbl_804AB280,__wudNandResultCallback,lbl_804AB30C);
        break;
    default:status=3;break;
    }
    return status;
}
#pragma pop

void __wudInitHandler(void) {
 u64 __OSGetSystemTime(void);
 s32 SCCheckStatus(void);
 void __wudClearControlBlock(void);
 s8 SCGetProductGameRegion(void);
 s32 __wudInitDevInfo(void);
 void OSCancelAlarm(void *);
   void __wudSecurityEventStackCallback(u32, u8 *);
  void BTA_EnableBluetooth(void (*)(void));
  u8 __wudGetDevInfoFromWiiFit(void);
  u8 next;
  WUDCB *base=&lbl_804AA480;
  switch(base->initState) {
  case 1:
  next=1;
  if((s32)(500-((u32)__OSGetSystemTime()-(u32)__OSStartTime)/((*(u32 *)0x800000F8/4)/1000))<0 && (u32)SCCheckStatus()!=1U) {
  __wudClearControlBlock();
  next=3;
  if(_linkedWBC && SCGetProductGameRegion()==0) {
  lbl_805703C4=0;
  next=2;
  lbl_805703C0=0;
  }
  }
  base->initState=next;
  break;
  case 3:
  __wudInitDevInfo();
  break;
  case 5:
  OSCancelAlarm(&base->alarm);
  base->libStatus=1;
  BTA_EnableBluetooth((void (*)(void)) __wudSecurityEventStackCallback);
 base->initState=6;
 break;
 case 2:
 base->initState=__wudGetDevInfoFromWiiFit();
 }
}

void __wudInitHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wudInitHandler();

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wudInitHandler, lbl_804AB3E0 + sizeof(lbl_804AB3E0));
}

void __wudShutdownFlushCallback(s32 arg0) {
void WUD_DEBUGPrint(s32,...);

WUD_DEBUGPrint((s32)lbl_80419878,arg0,lbl_804AA480.shutdownState);lbl_804AA480.shutdownState=3;
}

void __wudShutdownHandler(void) {
s32 SCCheckStatus(void);void SCFlushAsync(s32);s32 SCSetBtDeviceInfoArray(void*);s32 SCSetBtCmpDevInfoArray(void*);void OSCancelAlarm(void*);void BTA_DisableBluetooth(void);
union {WUDCB *p;s32 address;} state;s32 result;state.address=(s32)&lbl_804AA480;
switch((s32)state.p->shutdownState){
case 1:result=lbl_805703AC;if((u32)SCCheckStatus()!=1){
result &= SCSetBtDeviceInfoArray(&lbl_804AAD38.s);result &= SCSetBtCmpDevInfoArray(&lbl_804AC3E0.s);
if(result){state.p->shutdownState=2;SCFlushAsync((s32)__wudShutdownFlushCallback);}else state.p->shutdownState=3;}break;
case 3:OSCancelAlarm(&state.p->alarm);BTA_DisableBluetooth();break;
}
}

void __wudShutdownHandler0(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void __wudShutdownHandler();

    OSSwitchFiberEx(arg0, arg1, 0, 0, __wudShutdownHandler, lbl_804AB3E0 + sizeof(lbl_804AB3E0));
}

static inline void ResetDevices802CF8E0(void) {
M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
WUDCB *state;
s32 level;
level=OSDisableInterrupts();
state=&lbl_804AA480;
memset((u8 *)&state->stdDevs[0],0,0x3C0);memset((u8 *)&state->smpDevs[0],0,0x240);
state->devNums=0;state->devSmpNums=0;state->connectedNum=0;state->linkedNum=0;state->syncedNum=0;
OSRestoreInterrupts(level);
}
void __wudClearControlBlock(void);
void __wudClearControlBlock(void) {
void WUD_DEBUGPrint(s32,...);

M2C_UNK memset(void*,s32,s32);
WUDCB *state=&lbl_804AA480;
s32 n;
WUDDevInfo *dev;
s32 i,j;
WUD_DEBUGPrint((s32)lbl_804198B0);
for(n=0;n<16;n++) {
lbl_804AB240[(u8)n]=0;
lbl_804AC5E8[(u8)n]=0;
lbl_804AC608[(u8)n]=0;
}
state->smpListTail=&state->smpList[5];
state->smpListHead=&state->smpList[0];
for(i=0;i<6;i++) {
state->smpList[i].devInfo=&state->smpDevs[5-i];
state->smpList[i].prev=i==0?0:&state->smpList[(u32)(i-1)];
state->smpList[i].next=i==5?0:&state->smpList[(u32)(i+1)];
}
state->stdListTail=&state->stdList[9];
state->stdListHead=&state->stdList[0];
for(j=0,dev=&state->stdDevs[0];j<10;dev++,j++) {
state->stdList[j].devInfo=dev;
state->stdList[j].prev=j==0?0:&state->stdList[(u32)(j-1)];
state->stdList[j].next=j==9?0:&state->stdList[(u32)(j+1)];
}
state->syncState=0;state->linkKeyState=0;state->deleteState=0;state->stackState=0;state->initState=0;state->shutdownState=0;
state->syncSkipChecks=0;state->syncType=0;state->syncLoopNum=1;state->connectable=0;state->discoverable=0;
state->libStatus=0;state->pmID=0;state->syncRssi=-65;
memset(state->hostAddr,0,6);memset(state->pairAddr,0,6);
state->bufferStatus0=0;state->bufferStatus1=10;
ResetDevices802CF8E0();
}

s32 WUDInit(void) {
void WUD_DEBUGPrint(s32,...);
s32 BTA_Init(void);
void bta_sys_set_trace_level(u8);
void L2CA_SetTraceLevel(u8);
void SDP_SetTraceLevel(u8);
void SCInit(void);
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void OSSetPeriodicAlarm(void *,s64,s64,void (*)(void));
WUDCB *base=&lbl_804AA480;
if(lbl_805703A8) return 0;
WUD_DEBUGPrint((s32)lbl_804198C8);
BTA_Init();
bta_sys_set_trace_level(lbl_805703B5);
L2CA_SetTraceLevel(lbl_805703B5);
SDP_SetTraceLevel(lbl_805703B5);
WUD_DEBUGPrint((s32)lbl_804198E0);
base->syncStdCB=0;
base->syncSmpCB=0;
base->clearDevCB=0;
base->hidConnCB=0;
base->hidRecvCB=0;
base->initState=1;
SCInit();
if(_linkedWBC && _initWBC) _initWBC();
OSCreateAlarm(&base->alarm);
OSSetPeriodicAlarm(&base->alarm,OSGetTime(),(s64)((*(u32 *)0x800000F8 / 4) / 1000 * 10),(void (*)(void))__wudInitHandler0);
lbl_805703A8=1;
lbl_805703D4=0;
return 1;
}

M2C_UNK WUDRegisterAllocator(WUDAllocFunc arg0, WUDFreeFunc arg1) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    
    M2C_UNK level;

    level = OSDisableInterrupts();
    lbl_804AA480.allocFunc = arg0;
    lbl_804AA480.freeFunc = arg1;
    return OSRestoreInterrupts(level);
}

M2C_UNK WUDGetAllocatedMemSize(void) {
    M2C_UNK __ntd_get_allocated_mem_size();
    return __ntd_get_allocated_mem_size();
}

void WUDShutdown(s32 arg0) {
void WUD_DEBUGPrint(s32,...); 
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
void OSCancelAlarm(void*); void OSCreateAlarm(void*);
s64 OSGetTime(void); void OSSetPeriodicAlarm(void*,s64,s64,void(*)(void));
M2C_UNK memset(void*,s32,s32); M2C_UNK memcpy(void*,void*,s32);
WUDCB *base=&lbl_804AA480;
s32 level,inner,busy;
u8 count;
u8 *address,*name;
WUDDevInfoList *node;
WUD_DEBUGPrint((s32)lbl_804198F4);
level=OSDisableInterrupts();
inner=OSDisableInterrupts();
if(!base->syncState && !base->deleteState && base->stackState==4 && base->initState==6) {OSRestoreInterrupts(inner);busy=0;}
else {OSRestoreInterrupts(inner);busy=1;}
if(busy) OSCancelAlarm(&base->alarm);
memset(lbl_804AAD38.s.regist,0,sizeof(lbl_804AAD38.s.regist));
node=lbl_804AA480.stdListHead;
address=lbl_804AAD38.s.regist[0].addr;name=(u8 *)&lbl_804AAD38.s.regist[0].info;
while(node) {
memcpy(address,node->devInfo->devAddr,6);
memcpy(name,node->devInfo->devName,0x40);
node=node->next; address+=0x46;name+=0x46;
}
inner=OSDisableInterrupts();count=lbl_804AA480.devNums;OSRestoreInterrupts(inner);
lbl_804AAD38.s.numRegist=count;
memset(lbl_804AC3E0.s.info,0,sizeof(lbl_804AC3E0.s.info));
if(arg0) {
u8 num;
u8 *addr,*nm,*key;
WUDDevInfoList *n;
n=lbl_804AA480.smpListHead;
addr=lbl_804AC3E0.s.info[0].bd_addr;nm=lbl_804AC3E0.s.info[0].bd_name;key=lbl_804AC3E0.s.info[0].link_key;
while(n) {
memcpy(addr,n->devInfo->devAddr,6);memcpy(nm,n->devInfo->devName,0x40);memcpy(key,n->devInfo->linkKey,0x10);
n=n->next;addr+=0x56;nm+=0x56;key+=0x56;
}
inner=OSDisableInterrupts();num=lbl_804AA480.devSmpNums;OSRestoreInterrupts(inner);
lbl_804AC3E0.s.num=num;
} else lbl_804AC3E0.s.num=0;
base->shutdownState=1;OSCreateAlarm(&base->alarm);
OSSetPeriodicAlarm(&base->alarm,OSGetTime(),(s64)((*(u32*)0x800000F8/4)/1000*10),(void(*)(void))__wudShutdownHandler0);
base->libStatus=4;OSRestoreInterrupts(level);
}

void __wudInstallPatchCallback(s32 arg0);

void __wudWritePatchCallback(s32 arg0);

void __wudAppendRuntimePatch(void);

M2C_UNK __wudInitSub(void);

void WUDiRegisterDevice(void *arg0);
void WUDiRemoveDevice(void *arg0);

void * WUDiGetDevInfo(void *arg0);

void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *dev);

void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *dev);

void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *dev);

void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *dev);

void WUDiMoveTopOfUnusedStdDevice(WUDDevInfo *arg0);

void __wudSecurityEventStackCallback(u32 arg0, u8 *arg1);
void __wudSearchEventStackCallback(s32 arg0, u8 *arg1);

void __wudVendorSpecificEventStackCallback(s32 arg0,u8 *arg1);

void __wudDeviceStatusEventStackCallback(u32 arg0);

void __wudLinkKeyEventStackCallback(u8 *arg0);
void __wudPowerMangeEventStackCallback(u8 *arg0,s32 arg1,s32 arg2,u8 arg3);

void WUDiHidHostEventCallback(u32 event,u8 *data);

void WUD_DEBUGPrint(s32 arg0, ...);

void OSReport(const char *, ...);

s32 __ntd_get_allocated_mem_size(void);

s32 BTA_Init(void);

void BTA_CleanUp(void (*arg0)(s32));

/* ---- WUD.c */
/* WUDGetStatus .. WUDSetSyncSimpleCallback (0x802D0020-0x802D0180), after the Super Mario Galaxy decomp's WUD.c (SMGCommunity/Petari, CC0). */
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);

void BTM_SetPowerMode(u8, s32, void *);

typedef struct WudPmPwrMd { u16 max, min, attempt, timeout; u8 mode; } WudPmPwrMd;

M2C_UNK WUDGetStatus(void) {
    WUDCB *p = &lbl_804AA480;
    s32 enabled = OSDisableInterrupts();
    s8 libStatus = p->libStatus;
    OSRestoreInterrupts(enabled);
    return libStatus;
}

u8 WUDGetBufferStatus(void) {
    WUDCB *p=&lbl_804AA480;
    u8 status;
    s32 enabled = OSDisableInterrupts();
    status = p->bufferStatus1 - p->bufferStatus0;
    OSRestoreInterrupts(enabled);
    return status;
}

void WUDSetSniffMode(void *addr, s32 interval) {
    WUDCB *p=&lbl_804AA480;
    WudPmPwrMd block;
    if (interval > 0) {
        block.mode = 2;
    } else {
        block.mode = 0;
    }
    block.max = interval;
    block.min = interval;
    block.attempt = 1;
    block.timeout = 0;
    BTM_SetPowerMode(p->pmID, (s32)addr, &block);
}

WUDSyncDeviceCallback WUDSetSyncSimpleCallback(WUDSyncDeviceCallback pCallback) {
    WUDCB *p=&lbl_804AA480;
    s32 enabled;
    WUDSyncDeviceCallback pOldCallback;
    WUD_DEBUGPrint((s32)lbl_80419904);
    enabled = OSDisableInterrupts();
    pOldCallback = p->syncSmpCB;
    p->syncSmpCB = pCallback;
    OSRestoreInterrupts(enabled);
    return pOldCallback;
}

/* ---- text_802D0180.c */
/* Functions from 0x802D0180 to 0x802D2DE4, a part of text_802D0180.c cut where an original source file begins (its data is first in its sections). */

s32 __wudStartSyncDevice(s8 a, s8 b, s8 c, s32 d) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void OSSetPeriodicAlarm(void *,s64,s64,void (*)(void));

 WUDCB *base=&lbl_804AA480;
 s32 result=0; u32 state; s32 level; s32 busy;
 level=OSDisableInterrupts(); state=base->libStatus; OSRestoreInterrupts(level);
 if ((u32)state==3) {
 level=OSDisableInterrupts();
 if (!base->syncState && !base->deleteState && base->stackState==4 && base->initState==6) { OSRestoreInterrupts(level); busy=0; }
 else { OSRestoreInterrupts(level); busy=1; }
 if (!busy) {
 level=OSDisableInterrupts();
 lbl_805703D5=c; base->syncState=1; base->syncLoopNum=b; base->syncType=a; base->syncSkipChecks=d!=0; base->syncedNum=0;
 base->waitStartSearchFrames=50; base->waitIncomingFrames=200;
 OSCreateAlarm(&base->alarm);
 OSSetPeriodicAlarm(&base->alarm,OSGetTime(),(s64)((*(u32*)0x800000F8/4)/1000*20),(void(*)(void))__wudSyncHandler0);
 OSRestoreInterrupts(level); result=1;
 }
 } return result;
}

M2C_UNK WUDStartFastSyncSimple(void) {
    s32 __wudStartSyncDevice(s8, s8, s8, s32);

    return __wudStartSyncDevice(1, -1, 0, 1);
}

s32 WUDCancelSyncDevice(void){ s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void BTA_DmSearchCancel(void);
 s32 level,result;
 WUDCB *base=&lbl_804AA480;
 result=0;
 lbl_805703B0=1;
 level=OSDisableInterrupts();
 if((s32)base->libStatus==3){
 if((s8)base->syncLoopNum!=0){
 if((u32)base->syncState==3)BTA_DmSearchCancel();
 base->syncLoopNum=0;
 }result=1;
 }
 OSRestoreInterrupts(level);return result;
}

s32 WUDStopSyncSimple(void){ s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void BTA_DmSearchCancel(void);
 s32 level,result;
 WUDCB *base=&lbl_804AA480;
 result=0;
 
 level=OSDisableInterrupts();
 if((s32)base->libStatus==3){
 if((s8)base->syncLoopNum!=0){
 if((u32)base->syncState==3)BTA_DmSearchCancel();
 base->syncLoopNum=0;
 }result=1;
 }
 OSRestoreInterrupts(level);return result;
}

s32 WUDSetDisableChannel(s32 arg0){
 void WUD_DEBUGPrint(s32,...);u8 BTM_SetAfhChannels(u8,u8);
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 s32 result=0;WUDCB *base=&lbl_804AA480; s32 level; s32 state; s32 low,high,center;u8 status;
 WUD_DEBUGPrint((s32)lbl_80419970);
 if((u8)arg0>13)return 0;
 level=OSDisableInterrupts();state=base->libStatus;OSRestoreInterrupts(level);
 if((u32)state==3){
 if((s8)arg0==0){low=255;high=255;}
 else{center=((s8)arg0+1)*5;low=center-14;high=center+14;if(low<0)low=0;if(high>78)high=78;}
 status=BTM_SetAfhChannels((u8)low,(u8)high);WUD_DEBUGPrint((s32)lbl_80419988,status);result=1;
 }return result;
}

WUDHidRecvCallback WUDSetHidRecvCallback(WUDHidRecvCallback arg0) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
void WUD_DEBUGPrint(s32,...);

s32 level;WUDHidRecvCallback old;
WUD_DEBUGPrint((s32)lbl_804199A4);
level=OSDisableInterrupts();
old=lbl_804AA480.hidRecvCB;
lbl_804AA480.hidRecvCB=arg0;
OSRestoreInterrupts(level);
return old;
}

WUDHidConnCallback WUDSetHidConnCallback(WUDHidConnCallback arg0) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
void WUD_DEBUGPrint(s32,...);

s32 level;WUDHidConnCallback old;
WUD_DEBUGPrint((s32)lbl_804199C0);
level=OSDisableInterrupts();
old=lbl_804AA480.hidConnCB;
lbl_804AA480.hidConnCB=arg0;
OSRestoreInterrupts(level);
return old;
}

void WUDSetVisibility(s32 arg0,s32 arg1) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK BTA_DmSetVisibility(s32,s32);

s32 level=OSDisableInterrupts();
lbl_804AA480.discoverable=arg0;
lbl_804AA480.connectable=arg1;
OSRestoreInterrupts(level);
BTA_DmSetVisibility(arg0,arg1);
}

void __wudModuleRebootCallback(void) {
void WUD_DEBUGPrint(s32,...);
M2C_UNK __wudInitSub(void);
WUD_DEBUGPrint((s32)lbl_804199DC);
__wudInitSub();
}

#define WUD_PATCH_BUFFER_SIZE 255
#define WUD_MAX_PATCHES 19
#define WUD_MIN(a, b) ((a) < (b) ? (a) : (b))

void BTM_DeviceReset(void (*)(void));
void BTM_VendorSpecificCommand(u16, u8, void *, void (*)(void));

static inline void WUDiResetAgain(void) {
    WUD_DEBUGPrint((s32)lbl_80419A08);
    BTM_DeviceReset(__wudModuleRebootCallback);
}
static inline void WUDiInstallPatch(void) {
    u8 buf[WUD_PATCH_BUFFER_SIZE];
    u8 num;
    num = WUD_MIN(lbl_805703C6 - lbl_805703C5, WUD_MAX_PATCHES);
    buf[0] = num;
    memcpy(&buf[1], lbl_804192FC.cmds[lbl_805703C5].data, num * sizeof(WUDPatchCmd));
    lbl_805703C5 += num;
    WUD_DEBUGPrint((s32)lbl_80419A18);
    BTM_VendorSpecificCommand(0xFC4F, sizeof(num) + num * sizeof(WUDPatchCmd), buf, (void (*)(void))__wudInstallPatchCallback);
}
static inline void WUDiWritePatch(void) {
    u8 buf[WUD_PATCH_BUFFER_SIZE];
    u8 length;
    int i;
    length = WUD_MIN((u32)lbl_805703D0 - lbl_805703CC, WUD_PATCH_BUFFER_SIZE - sizeof(u32));
    for (i = 0; i < (s32)sizeof(u32); i++) {
        buf[i] = ((u32)lbl_805703C8 + lbl_805703CC) >> i * 8;
    }
    for (i = 0; i < (s32)length; i++) {
        buf[(s32)sizeof(u32) + i] = lbl_80419240[sizeof(u32) + sizeof(s32) + lbl_805703CC + i];
    }
    lbl_805703CC += length;
    WUD_DEBUGPrint((s32)lbl_80419A30, lbl_805703CC);
    BTM_VendorSpecificCommand(0xFC4C, (s32)sizeof(u32) + length, buf, (void (*)(void))__wudWritePatchCallback);
}

#pragma push
#pragma opt_propagation off
/* install_patch_cb */
void __wudInstallPatchCallback(s32 arg0) {
 void WUD_DEBUGPrint(s32,...);
 void BTM_DeviceReset(void (*)(void));
 void BTM_VendorSpecificCommand(u16,u8,void*,void (*)(void));
 M2C_UNK memcpy(void*,void*,s32);
 void __wudModuleRebootCallback(void);
 
 u8 msg[0x100];
 s32 n;
 u8 count;
 s32 bytes;
 s32 start=lbl_805703C5;
 s32 end=lbl_805703C6;
 if((((u32)end==(u32)start)&&(arg0!=0))||(arg0==0)) {
  WUD_DEBUGPrint((s32)(lbl_80419A08));
  BTM_DeviceReset(__wudModuleRebootCallback);
  return;
 }
 n=0x13;
 if(end-start<0x13) n=end-start;
 count=(u8)n;
 msg[0]=(u8)n;
 bytes=count*0xD;
 memcpy(msg+1,&lbl_804192FC.cmds[start],bytes);
 lbl_805703C5=(u8)(lbl_805703C5+count);
 WUD_DEBUGPrint((s32)(lbl_80419A18));
 BTM_VendorSpecificCommand(0xFC4F,(u8)(bytes+1),msg,(void (*)(void))__wudInstallPatchCallback);
}
#pragma pop

/* write_patch_cb */
void __wudWritePatchCallback(s32 p1) {
    if (p1 != 0) {
        if ((u32)lbl_805703D0 == (u32)lbl_805703CC) {
            lbl_805703C5 = 0;
            lbl_805703C6 = lbl_804192FC.num;
            WUDiInstallPatch();
        } else {
            WUDiWritePatch();
        }
    } else {
        WUDiResetAgain();
    }
}

/* remove_patch_cb */
void __wudRemovePatchCallback(s32 p1) {
    WUD_DEBUGPrint((s32)lbl_80419A50);
    if (p1 != 0) {
        lbl_805703CC = 0;
        WUDiWritePatch();
    } else {
        WUDiResetAgain();
    }
}

 void __wudSuperPeekPokeCallback(void) {
void WUD_DEBUGPrint(s32,...);void __wudRemovePatchCallback(s32);
void BTM_VendorSpecificCommand(u16,u8,void *,void (*)(void));
WUD_DEBUGPrint((s32)lbl_80419A68);WUD_DEBUGPrint((s32)lbl_80419A80);
BTM_VendorSpecificCommand(0xFC4F,1,&lbl_805703B4,(void (*)(void))__wudRemovePatchCallback);
}

/* WUDiAppendRuntimePatch, with WUDiRemovePatch inlined */
void __wudAppendRuntimePatch(void) {
    void WUD_DEBUGPrint(s32, ...);
    void __wudRemovePatchCallback(s32);
    void __wudSuperPeekPokeCallback(void);
    void BTM_VendorSpecificCommand(u16, u8, void *, void (*)(void));
    extern s32 __OSInIPL;
    s32 i;

    WUD_DEBUGPrint((s32)lbl_80419A90);
    lbl_805703D0 = 0;
    lbl_805703C8 = 0;
    for (i = 0; i < 4; i++) {
        lbl_805703C8 <<= 8;
        lbl_805703C8 += lbl_80419240[3 - i];
        lbl_805703D0 <<= 8;
        lbl_805703D0 += lbl_80419240[7 - i];
    }
    if (__OSInIPL != 0) {
        WUD_DEBUGPrint((s32)lbl_80419AAC);
        BTM_VendorSpecificCommand(0xFC0A, 9, lbl_80419234, __wudSuperPeekPokeCallback);
    } else {
        WUD_DEBUGPrint((s32)lbl_80419A80);
        BTM_VendorSpecificCommand(0xFC4F, 1, &lbl_805703B4, (void (*)(void))__wudRemovePatchCallback);
    }
}

M2C_UNK __wudInitSub(void) {
void WUD_DEBUGPrint(s32,...);
void BTA_DmSetDeviceName(void *);
void BTM_SetDeviceClass(void *);
void BTM_RegisterForVSEvents(void *);
void BTM_RegisterForDeviceStatusNotif(void *);
void BTM_PmRegister(s32,void *,void *);
void BTM_WritePageTimeout(u16);
void BTM_SetDefaultLinkPolicy(s32);
void BTM_SetDefaultLinkSuperTout(s32);
void __wudVendorSpecificEventStackCallback(s32,u8*);
void __wudDeviceStatusEventStackCallback(u32);
void __wudPowerMangeEventStackCallback(u8 *,s32,s32,u8);
void WUDiRegisterDevice(void *);
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK BTA_DmSetVisibility(s32,s32);
const char RVL_DEV_NAME[] = "Wii";
const u8 RVL_DEV_CLASS[3] = {0x00, 0x04, 0x48};
u8 *q,*p;
s32 i,level;
WUDCB *base=&lbl_804AA480;
WUD_DEBUGPrint((s32)lbl_80419ABC);
BTA_DmSetDeviceName((void *)RVL_DEV_NAME);
BTM_SetDeviceClass((void *)RVL_DEV_CLASS);
BTM_RegisterForVSEvents((void *)__wudVendorSpecificEventStackCallback);
BTM_RegisterForDeviceStatusNotif((void *)__wudDeviceStatusEventStackCallback);
BTM_PmRegister(3,&base->pmID,(void *)__wudPowerMangeEventStackCallback);
BTM_WritePageTimeout(0x8000);
BTM_SetDefaultLinkPolicy(5);
BTM_SetDefaultLinkSuperTout(0xC80);
{ WUDCB *p_wcb=&lbl_804AA480;
for(i=0;i<10;i++) if(p_wcb->stdDevs[i].status==1) WUDiRegisterDevice(p_wcb->stdDevs[i].devAddr);
for(i=0;i<6;i++) if(p_wcb->smpDevs[i].status==1) WUDiRegisterDevice(p_wcb->smpDevs[i].devAddr); }
level=OSDisableInterrupts();
base->libStatus=3;lbl_805703AC=1;
OSRestoreInterrupts(level);
level=OSDisableInterrupts();
lbl_804AA480.discoverable=0;lbl_804AA480.connectable=1;
OSRestoreInterrupts(level);
BTA_DmSetVisibility(0,1);
}

void WUDiRegisterDevice(void *arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void *WUDiGetDevInfo(void *); s32 memcmp(void *,void *,s32);
 void WUD_DEBUGPrint(s32,...); u8 BTA_DmAddDevice(void *,void *,s32,s32);
 void BTA_HhAddDev(void *,u16,u8,u8,BteDeviceConfig);
 
 BteDeviceConfig config;
 WUDCB *base=&lbl_804AA480; WUDDevInfo *p; s32 level; u8 status;
 level=OSDisableInterrupts();
 p=WUDiGetDevInfo(arg0);
 status=BTA_DmAddDevice(p->devAddr,p->linkKey,0,0);
 WUD_DEBUGPrint((s32)lbl_80419AD4,status);
 if(memcmp(p->devName,lbl_804193C0,16)==0 || (memcmp(p->devName,lbl_804193D4,16)==0 && _linkedWBC)) {
 config.value=sizeof(lbl_80419158); config.data=lbl_80419158;
 WUD_DEBUGPrint((s32)lbl_80419AF0);
 BTA_HhAddDev(p->devAddr,p->hhAttrMask,p->subclass,p->appID,config);
 }
 if(p->unk_0x5B==0 || p->unk_0x5B==4 || p->unk_0x5B==2 || p->unk_0x5B==5) base->devNums++;
 else base->devSmpNums++;
 OSRestoreInterrupts(level);
}
void WUDiRemoveDevice(void *arg0) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
void WUD_DEBUGPrint(s32,...); void *WUDiGetDevInfo(void *);
s32 memcmp(void*,void*,s32); s32 BTA_DmRemoveDevice(void*); void BTA_HhRemoveDev(u8); M2C_UNK memset(void*,s32,s32);

WUDCB *base=&lbl_804AA480;
WUDDevInfo *p; s32 level; u8 type; s32 status;
level=OSDisableInterrupts();
WUD_DEBUGPrint((s32)(lbl_80419B00));
p=WUDiGetDevInfo(arg0);
if(p) {
WUD_DEBUGPrint((s32)(lbl_80419B18),p->devHandle,p->devAddr[0],p->devAddr[1],p->devAddr[2],p->devAddr[3],p->devAddr[4],p->devAddr[5]);
WUD_DEBUGPrint((s32)(lbl_80419B50));
if(memcmp(p->devName,lbl_804193C0,16)==0 || (memcmp(p->devName,lbl_804193D4,16)==0 && _linkedWBC)) {
WUD_DEBUGPrint((s32)(lbl_80419B74));WUD_DEBUGPrint((s32)(lbl_80419B88),p->devHandle);BTA_HhRemoveDev(p->devHandle);
}
status=BTA_DmRemoveDevice(p->devAddr);
WUD_DEBUGPrint((s32)(lbl_80419B98),(u8)status);
type=p->unk_0x5B;
if(type==0 || type==2 || (u8)(type+0xfc)<=1U) base->devNums--; else base->devSmpNums--;
memset(p,0,0x60);
}
OSRestoreInterrupts(level);
}

void *WUDiGetDevInfo(void *arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); s32 memcmp(void *,void *,s32);
 WUDCB *base=&lbl_804AA480; u8 *result=NULL; s32 level; s32 i; u8 *p; u32 address;
 level=OSDisableInterrupts(); p=base->stdDevs[0].devAddr;
 for(i=0;i<10;i++,p+=sizeof(WUDDevInfo)) {
 if(memcmp(p,arg0,6)==0) {result=(u8 *)&base->stdDevs[i]; break;}
 }
 if(!result) {p=base->smpDevs[0].devAddr;
 for(i=0;i<6;i++,p+=sizeof(WUDDevInfo)) {
 if(memcmp(p,arg0,6)==0) {result=(u8 *)&base->smpDevs[i]; break;}
 }}

 OSRestoreInterrupts(level); return result;
}

void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *dev) {
    
    s32 memcmp(void *, void *, s32);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    WUDCB *lru = &lbl_804AA480;
    M2C_UNK level;
    s32 i;

    level = OSDisableInterrupts();
    for (i = 0; i < 6; i++) {
        if (memcmp(lru->smpList[i].devInfo->devAddr, dev->devAddr, 6) == 0) {
            if (memcmp(lru->smpListHead->devInfo->devAddr, lru->smpList[i].devInfo->devAddr, 6) != 0) {
                lru->smpList[i].prev->next = lru->smpList[i].next;
                if (memcmp(lru->smpListTail->devInfo->devAddr, lru->smpList[i].devInfo->devAddr, 6) == 0) {
                    lru->smpListTail = lru->smpList[i].prev;
                } else {
                    lru->smpList[i].next->prev = lru->smpList[i].prev;
                }
                lru->smpList[i].next = lru->smpListHead;
                lru->smpListHead->prev = &lru->smpList[i];
                lru->smpListHead = &lru->smpList[i];
                lru->smpList[i].prev = NULL;
            }
            break;
        }
    }
    OSRestoreInterrupts(level);
}

void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *dev) {
s32 memcmp(void *,void *,s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
WUDCB *base=&lbl_804AA480;
M2C_UNK level;

s32 i;
level=OSDisableInterrupts();

for(i=0;i<6;i++){
if(memcmp(base->smpList[i].devInfo->devAddr,dev->devAddr,6)==0){
if(memcmp(base->smpListTail->devInfo->devAddr,base->smpList[i].devInfo->devAddr,6)!=0){
base->smpList[i].next->prev=base->smpList[i].prev;
if(memcmp(base->smpListHead->devInfo->devAddr,base->smpList[i].devInfo->devAddr,6)==0) base->smpListHead=base->smpList[i].next;
else base->smpList[i].prev->next=base->smpList[i].next;
base->smpList[i].prev=base->smpListTail;
base->smpListTail->next=&base->smpList[i];
base->smpListTail=&base->smpList[i];
base->smpList[i].next=NULL;
}
break;
}
}
OSRestoreInterrupts(level);
}
#pragma global_optimizer off
void WUDiMoveTopOfDisconnectedSmpDevice(WUDDevInfo *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 memcmp(void *, void *, s32);
    WUDDevInfoList *node;
    WUDCB *lru;
    s32 i;
    M2C_UNK level;
    WUDDevInfoList *p;
    WUDDevInfo *dev;
    WUDDevInfoList *head;
    WUDDevInfoList **link;
    s32 eq;

    lru = &lbl_804AA480;
    level = OSDisableInterrupts();
    i = 0;
    for (; i < 6; i++) {
        node = &lru->smpList[i];
        if (memcmp(node->devInfo->devAddr, arg0->devAddr, 6) == 0) {
            head = lru->smpListHead;
            p = head;
            while (p) {
                dev=p->devInfo;
                if (memcmp(dev->devAddr, arg0->devAddr, 6) != 0 && dev->status <= 1) {
                    eq = memcmp(head->devInfo->devAddr, lru->smpList[i].devInfo->devAddr, 6);
                    if (eq == 0) {
                        if (p == head->next) break;
                        link = &lru->smpList[i].next;
                        lru->smpListHead = *link;
                    } else {
                        link = &lru->smpList[i].next;
                        lru->smpList[i].prev->next = *link;
                    }
                    (*link)->prev = lru->smpList[i].prev;
                    if (p != lru->smpListHead) {
                        lru->smpList[i].prev = p->prev;
                        *link = p;
                        p->prev->next = node;
                        p->prev = node;
                    } else {
                        lru->smpList[i].prev = p;
                        *link = p->next;
                        p->next->prev = node;
                        p->next = node;
                    }
                    break;
                }
                p = p->next;
            }
        }
    }
    OSRestoreInterrupts(level);
}

void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *dev) {
 s32 memcmp(void *,void *,s32);
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 WUDCB *row;
 s32 offset;
 u8 *scan;
 WUDDevInfoList *entry;
 WUDCB *base=&lbl_804AA480;
 M2C_UNK level;
 s32 i;
 level=OSDisableInterrupts();
 for(i=0,scan=(u8 *)base;i<10;i++,scan+=sizeof(WUDDevInfoList)) {
 if(memcmp(((WUDCB *)scan)->stdList[0].devInfo->devAddr,dev->devAddr,6)==0) {
 offset=i*sizeof(WUDDevInfoList); entry=(WUDDevInfoList *)((u8 *)base->stdList+offset);
 if(memcmp(base->stdListHead->devInfo->devAddr,entry->devInfo->devAddr,6)!=0) {
 row=(WUDCB *)((u8 *)base+offset);
 row->stdList[0].prev->next=row->stdList[0].next;
 if(memcmp(base->stdListTail->devInfo->devAddr,entry->devInfo->devAddr,6)==0) base->stdListTail=row->stdList[0].prev;
 else row->stdList[0].next->prev=row->stdList[0].prev;
 row->stdList[0].next=base->stdListHead;
 base->stdListHead->prev=entry;
 base->stdListHead=entry;
 row->stdList[0].prev=0;
 }
 break;
 }
 }
 OSRestoreInterrupts(level);
}

#pragma global_optimizer reset
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *dev) {
s32 memcmp(void *,void *,s32);
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
WUDCB *base=&lbl_804AA480;
M2C_UNK level;
s32 i;
level=OSDisableInterrupts();
for(i=0;i<10;i++){
if(memcmp(base->stdList[i].devInfo->devAddr,dev->devAddr,6)==0){
if(memcmp(base->stdListTail->devInfo->devAddr,base->stdList[i].devInfo->devAddr,6)!=0){
base->stdList[i].next->prev=base->stdList[i].prev;
if(memcmp(base->stdListHead->devInfo->devAddr,base->stdList[i].devInfo->devAddr,6)==0) base->stdListHead=base->stdList[i].next;
else base->stdList[i].prev->next=base->stdList[i].next;
base->stdList[i].prev=base->stdListTail;
base->stdListTail->next=&base->stdList[i];
base->stdListTail=&base->stdList[i];
base->stdList[i].next=NULL;
}
break;
}
}
OSRestoreInterrupts(level);
}

#pragma global_optimizer off
void WUDiMoveTopOfDisconnectedStdDevice(WUDDevInfo *arg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 memcmp(void *, void *, s32);
WUDDevInfoList *node;
WUDCB *lru;
s32 i;
M2C_UNK level;
WUDDevInfoList *p;
WUDDevInfo *dev;
WUDDevInfoList *head;
WUDDevInfoList **link;
s32 eq;
lru=&lbl_804AA480;
level=OSDisableInterrupts();
i=0;
for(;i<10;i++){
node=&lru->stdList[i];
if(memcmp(node->devInfo->devAddr,arg0->devAddr,6)==0){
head=lru->stdListHead;
p=head;
while(p){
dev=p->devInfo;
if(memcmp(dev->devAddr,arg0->devAddr,6)!=0 && (dev->status<=1 || (memcmp(dev->devName,lbl_804193C0,16)!=0 && _linkedWBC!=0))){
eq=memcmp(head->devInfo->devAddr,lru->stdList[i].devInfo->devAddr,6);
if(eq==0){
if(p==head->next) break;
link=&lru->stdList[i].next;
lru->stdListHead=*link;
}else{
link=&lru->stdList[i].next;
lru->stdList[i].prev->next=*link;
}
(*link)->prev=lru->stdList[i].prev;
if(p!=lru->stdListHead){
lru->stdList[i].prev=p->prev;
*link=p;
p->prev->next=node;
p->prev=node;
}else{
lru->stdList[i].prev=p;
*link=p->next;
p->next->prev=node;
p->next=node;
}
break;
}
p=p->next;
}
}
}
OSRestoreInterrupts(level);
}

#pragma global_optimizer on
void WUDiMoveTopOfUnusedStdDevice(WUDDevInfo *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 memcmp(void *,void *,s32);
    WUDDevInfoList *node;
    WUDCB *lru;
    s32 i;
    s32 level;
    WUDDevInfoList *p;
    WUDDevInfo *dev;
    u8 *address;
    WUDDevInfoList *head;
    lru=&lbl_804AA480;
    level=OSDisableInterrupts();
    for(i=0;i<10;i++) {
        address=lru->stdList[i].devInfo->devAddr;
        node=&lru->stdList[i];
        if(memcmp(address,arg0->devAddr,6)==0) {
            head=lru->stdListHead;
            p=head;
            while(p) {
                dev=p->devInfo;
                if(memcmp(dev->devAddr,arg0->devAddr,6)!=0 && (!dev->status || p==lru->stdListTail)) {
                    if(memcmp(head->devInfo->devAddr,address,6)==0) {
                        if(p==head->next) break;
                        lru->stdListHead=lru->stdList[i].next;
                    } else {
                        lru->stdList[i].prev->next=lru->stdList[i].next;
                    }
                    lru->stdList[i].next->prev=lru->stdList[i].prev;
                    if(p==lru->stdListTail && p->devInfo->status) {
                        lru->stdList[i].prev=p;
                        lru->stdList[i].next=0;
                        p->next=node;
                        lru->stdListTail=node;
                    } else if(p!=lru->stdListHead) {
                        lru->stdList[i].prev=p->prev;
                        lru->stdList[i].next=p;
                        p->prev->next=node;
                        p->prev=node;
                    } else {
                        lru->stdList[i].prev=p;
                        lru->stdList[i].next=p->next;
                        p->next->prev=node;
                        p->next=node;
                    }
                    break;
                }
                p=p->next;
            }
        }
    }
    OSRestoreInterrupts(level);
}

#pragma global_optimizer reset

s32 WUDIsBusy(void) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    
    s32 level;
    WUDCB *base=&lbl_804AA480;

    level = OSDisableInterrupts();
    if (base->syncState == 0 && base->deleteState == 0 && base->stackState == 4 && base->initState == 6) {
        OSRestoreInterrupts(level);
        return 0;
    }
    OSRestoreInterrupts(level);
    return 1;
}

void __wudCleanupStackCallback(s32 arg0) {
    void WUD_DEBUGPrint(s32, ...);

    WUDCB *base=&lbl_804AA480;

    if (arg0 == 0) {
        lbl_805703A8 = 0;
        base->libStatus = 0;
        return;
    }
    WUD_DEBUGPrint((s32) lbl_80419BB4);
}

/* WUDLinkKeyEvt: the BTA security event data of a link key notification (__wudSecurityEventStackCallback case 3):
   the device address first, the 16-byte link key at 0xFF, then whether a key was delivered */
typedef struct WUDLinkKeyEvt {
    /* 0x000 */ u8 bdAddr[6];
    /* 0x006 */ u8 unk_0x6[0xF9];
    /* 0x0FF */ u8 key[16];
    /* 0x10F */ u8 keyPresent;
} WUDLinkKeyEvt;
void __wudSecurityEventStackCallback(u32 arg0, u8 *arg1) {
    void WUD_DEBUGPrint(s32, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK memset(void *, s32, s32);
    void BTA_CleanUp(void (*)(s32));
    void BTA_HhEnable(s32, void *);
    void OSCreateAlarm(void *);
    s64 OSGetTime(void);
    void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
    void WUDiRemoveDevice(void *);
    void btm_remove_acl(void *);
    void BTA_DmPinReply(void *, s32, s32, void *);
    void *WUDiGetDevInfo(void *);
    s32 memcmp(void *, void *, s32);
    void OSReport(const char *, ...);
    void WUDiHidHostEventCallback(u32, u8 *);
    void __wudStackHandler0(s32, s32);

    union { WUDCB *cb; u8 *b; } p;
    u8 *data = arg1;
    WUDDevInfo *q;
    WUDDevInfo *dev;
    u8 *buf;
    u8 *reason, *format;
    s32 i;
    s32 level;
    struct {u32 value;} v;
    u32 status;
    u8 tmp[6];

    p.cb = &lbl_804AA480;
    WUD_DEBUGPrint((s32) lbl_80419BD4);
    switch (arg0) {
    case 0:
        memcpy(p.cb->hostAddr, data, 6);
        WUD_DEBUGPrint((s32) lbl_80419BF0);
        WUD_DEBUGPrint((s32) lbl_80419C00, p.cb->hostAddr[0], p.cb->hostAddr[1], p.cb->hostAddr[2], p.cb->hostAddr[3], p.cb->hostAddr[4], p.cb->hostAddr[5]);
        BTA_HhEnable(0x12, (void *) WUDiHidHostEventCallback);
        p.cb->stackState = 1;
        OSCreateAlarm(&p.cb->alarm);
        OSSetPeriodicAlarm(&p.cb->alarm, OSGetTime(), (u64) ((*(u32 *) 0x800000F8 / 4) / 1000 * 10), (void (*)(void)) __wudStackHandler0);
        p.cb->libStatus = 2;
        return;
    case 1:
        WUD_DEBUGPrint((s32) lbl_80419C28);
        BTA_CleanUp(__wudCleanupStackCallback);
        return;
    case 2: {
        struct {WUDDevInfo *p;} device;
        WUD_DEBUGPrint((s32) lbl_80419C3C);
        if (p.cb->syncType == 0) {
            p.b = p.cb->hostAddr;
        } else {
            p.b = data;
        }
        device.p = &lbl_804AACD8;
        if (device.p->unk_0x5B == 4) {
            WUDiRemoveDevice(device.p->devAddr);
            btm_remove_acl(device.p->devAddr);
        }
        lbl_804AACD8.unk_0x5A = 1;
        level = OSDisableInterrupts();
        for (i = 0; i < 6; i++) {
            tmp[i] = p.b[5 - i];
        }
        OSRestoreInterrupts(level);
        BTA_DmPinReply(data, 1, 6, tmp);
        return;
    }
    case 3: {
        WUDLinkKeyEvt *evt = (WUDLinkKeyEvt *)data;
        WUD_DEBUGPrint((s32) lbl_80419C50);
        WUD_DEBUGPrint((s32) lbl_80419C68, data[0], data[1], data[2], data[3], data[4], data[5]);
        WUD_DEBUGPrint((s32) lbl_80419C90,
            evt->key[0], evt->key[1], evt->key[2], evt->key[3], evt->key[4], evt->key[5], evt->key[6],
            evt->key[7], evt->key[8], evt->key[9], evt->key[10], evt->key[11], evt->key[12], evt->key[13],
            evt->key[14], evt->key[15]);
        WUD_DEBUGPrint((s32) lbl_80419CEC, evt->keyPresent);
        if (evt->keyPresent == 0) {
            return;
        }
        q=WUDiGetDevInfo(data);
        dev=&lbl_804AACD8;
        if (memcmp(dev->devAddr, data, 6) == 0) {
            dev->status = 0xc;
            if (q == NULL) q=dev;
        }
        memcpy(q->linkKey, evt->key, 0x10);
        return;
    }
    case 4:
        WUD_DEBUGPrint((s32) lbl_80419CFC);
        return;
    case 5:
        WUD_DEBUGPrint((s32) lbl_80419D14);
        WUD_DEBUGPrint((s32) lbl_80419D28, data[0], data[1], data[2], data[3], data[4], data[5]);
        q=WUDiGetDevInfo(data);
        if(q == NULL) {
            dev=&lbl_804AACD8;
            if(memcmp(data, dev->devAddr, 6) == 0) q = dev;
        }
        if(q == NULL) goto reject5;
        level = OSDisableInterrupts();
        v.value = lbl_804AA480.linkedNum;
        OSRestoreInterrupts(level);
        if(v.value == 4) {
reject5:
            btm_remove_acl(data);
            format=lbl_80419D54;
            reason=lbl_80419D88;
            if(q==NULL) reason=lbl_80419D7C;
            WUD_DEBUGPrint((s32)format,(s32)reason,data[0],data[1],data[2],data[3],data[4],data[5]);
            return;
        }
        status=3;
        if(q->status==2) status=0xc;
        q->status=status;
        p.cb->linkedNum++;
        return;
    case 6:
        WUD_DEBUGPrint((s32) lbl_80419D98);
        WUD_DEBUGPrint((s32) lbl_80419D28, data[0], data[1], data[2], data[3], data[4], data[5]);
        WUD_DEBUGPrint((s32) lbl_80419DB0, data[6]);
        q=WUDiGetDevInfo(data);
        if(q != NULL) {
            q->status=1;
            p.cb->linkedNum--;
            dev=&lbl_804AACD8;
            if(memcmp(dev->devAddr,data,6)==0) p.cb->syncState=0xff;
            if(data[6]==0x15) {
                for(i=0;(u32)i<4;i++) {
                    buf=lbl_804AAD38.s.devices[(u8)i+0xa].addr;
                    if(memcmp(buf,data,6)==0) {
                        memset(buf,0,0x46);
                        lbl_805703D4=1;
                    }
                }
            }
        } else {
            dev=&lbl_804AACD8;
            if(memcmp(dev->devAddr,data,6)==0) {
                p.cb->syncState=0xff;
                p.cb->linkedNum--;
            } else WUD_DEBUGPrint((s32)lbl_80419DBC);
        }
        if (p.cb->linkedNum >= 0xfa) {
            OSReport((const char *) lbl_80419DD8);
            p.cb->linkedNum = 0;
        }
        return;
    case 7:
        WUD_DEBUGPrint((s32) lbl_80419DFC);
        return;
    case 8:
        WUD_DEBUGPrint((s32) lbl_80419E18);
        return;
    }
#pragma global_optimizer reset
}
/* WUD.c .data after __wudSecurityEventStackCallback's switch table, 0x80419E54-0x8041A300 */
u8 lbl_80419E54[0x43] = {0x49,0x4E,0x51,0x55,0x49,0x52,0x59,0x20,0x52,0x45,0x53,0x55,0x4C,0x54,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x20,0x20,0x20,0x25,0x30,0x32,0x78,0x25,0x30,0x32,0x78,0x25,0x30,0x32,0x78,0x20,0x20,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_80419E98[0x13] = {0x49,0x4E,0x51,0x55,0x49,0x52,0x59,0x5F,0x43,0x4F,0x4D,0x50,0x4C,0x45,0x54,0x45,0x44,0x0A,0x00};
u8 lbl_80419EAC[0x3D] = {0x44,0x49,0x53,0x43,0x4F,0x56,0x45,0x52,0x20,0x52,0x45,0x53,0x55,0x4C,0x54,0x3A,0x20,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x20,0x20,0x20,0x25,0x73,0x20,0x28,0x25,0x30,0x34,0x78,0x29,0x0A,0x00};
u8 lbl_80419EEC[0x14] = {0x44,0x49,0x53,0x43,0x4F,0x56,0x45,0x52,0x20,0x43,0x4F,0x4D,0x50,0x4C,0x45,0x54,0x45,0x44,0x0A,0x00};
u8 lbl_80419F00[0x10] = {0x53,0x45,0x41,0x52,0x43,0x48,0x20,0x43,0x41,0x4E,0x43,0x45,0x4C,0x0A,0x0A,0x00};
u8 lbl_80419F10[0x30] = {0x57,0x61,0x72,0x6E,0x69,0x6E,0x67,0x3A,0x20,0x53,0x65,0x61,0x72,0x63,0x68,0x20,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x20,0x72,0x65,0x74,0x75,0x72,0x6E,0x73,0x20,0x69,0x6E,0x76,0x61,0x6C,0x69,0x64,0x20,0x65,0x76,0x65,0x6E,0x74,0x0A,0x00};
u8 lbl_80419F40[0x16] = {0x5F,0x5F,0x77,0x75,0x64,0x50,0x72,0x6F,0x63,0x53,0x79,0x6E,0x63,0x45,0x76,0x65,0x6E,0x74,0x28,0x29,0x0A,0x00};
u8 lbl_80419F58[0x18] = {0x5F,0x5F,0x77,0x75,0x64,0x50,0x72,0x6F,0x63,0x44,0x65,0x6C,0x65,0x74,0x65,0x45,0x76,0x65,0x6E,0x74,0x28,0x29,0x0A,0x00};
u8 lbl_80419F70[0x14] = {0x4D,0x4F,0x44,0x55,0x4C,0x45,0x20,0x46,0x41,0x54,0x41,0x4C,0x20,0x45,0x52,0x52,0x4F,0x52,0x0A,0x00};
u8 lbl_80419F84[0x25] = {0x5F,0x5F,0x77,0x75,0x64,0x44,0x65,0x76,0x69,0x63,0x65,0x53,0x74,0x61,0x74,0x75,0x73,0x45,0x76,0x65,0x6E,0x74,0x53,0x74,0x61,0x63,0x6B,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
u8 lbl_80419FAC[0x25] = {0x2D,0x2D,0x2D,0x2D,0x20,0x57,0x41,0x52,0x4E,0x49,0x4E,0x47,0x3A,0x20,0x55,0x53,0x42,0x20,0x46,0x41,0x54,0x41,0x4C,0x20,0x45,0x52,0x52,0x4F,0x52,0x21,0x20,0x2D,0x2D,0x2D,0x2D,0x0A,0x00};
u8 lbl_80419FD4[0x1D] = {0x42,0x54,0x4D,0x5F,0x43,0x42,0x5F,0x45,0x56,0x54,0x5F,0x52,0x45,0x54,0x55,0x52,0x4E,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x4B,0x45,0x59,0x53,0x0A,0x00};
u8 lbl_80419FF4[0x29] = {0x42,0x44,0x5F,0x41,0x44,0x44,0x52,0x3A,0x20,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_8041A020[0x5A] = {0x4C,0x49,0x4E,0x4B,0x4B,0x45,0x59,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_8041A07C[0x23] = {0x74,0x68,0x69,0x73,0x20,0x64,0x65,0x76,0x69,0x63,0x65,0x20,0x69,0x73,0x20,0x6E,0x6F,0x74,0x20,0x73,0x74,0x6F,0x72,0x65,0x64,0x20,0x69,0x6E,0x20,0x4E,0x41,0x4E,0x44,0x0A,0x00};
u8 lbl_8041A0A0[0x28] = {0x20,0x20,0x20,0x4C,0x41,0x53,0x54,0x3A,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x0A,0x00};
u8 lbl_8041A0C8[0x22] = {0x42,0x54,0x4D,0x5F,0x43,0x42,0x5F,0x45,0x56,0x54,0x5F,0x52,0x45,0x41,0x44,0x5F,0x53,0x54,0x4F,0x52,0x45,0x44,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x4B,0x45,0x59,0x53,0x0A,0x00};
u8 lbl_8041A0EC[0x2A] = {0x20,0x20,0x73,0x74,0x61,0x74,0x75,0x73,0x3A,0x20,0x25,0x64,0x20,0x20,0x6D,0x61,0x78,0x5F,0x6B,0x65,0x79,0x73,0x3A,0x20,0x25,0x64,0x20,0x20,0x6E,0x75,0x6D,0x5F,0x6B,0x65,0x79,0x73,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041A118[0x23] = {0x42,0x54,0x4D,0x5F,0x43,0x42,0x5F,0x45,0x56,0x54,0x5F,0x57,0x52,0x49,0x54,0x45,0x5F,0x53,0x54,0x4F,0x52,0x45,0x44,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x4B,0x45,0x59,0x53,0x0A,0x00};
u8 lbl_8041A13C[0x1C] = {0x20,0x20,0x73,0x74,0x61,0x74,0x75,0x73,0x3A,0x20,0x25,0x64,0x20,0x20,0x6E,0x75,0x6D,0x5F,0x6B,0x65,0x79,0x73,0x3A,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041A158[0x24] = {0x42,0x54,0x4D,0x5F,0x43,0x42,0x5F,0x45,0x56,0x54,0x5F,0x44,0x45,0x4C,0x45,0x54,0x45,0x5F,0x53,0x54,0x4F,0x52,0x45,0x44,0x5F,0x4C,0x49,0x4E,0x4B,0x5F,0x4B,0x45,0x59,0x53,0x0A,0x00};
u8 lbl_8041A17C[0x1E] = {0x57,0x41,0x52,0x4E,0x49,0x4E,0x47,0x3A,0x20,0x6E,0x6F,0x20,0x65,0x6E,0x74,0x72,0x79,0x20,0x69,0x73,0x20,0x64,0x65,0x6C,0x65,0x74,0x65,0x64,0x0A,0x00};
u8 lbl_8041A19C[0xF] = {0x55,0x6E,0x6B,0x6E,0x6F,0x77,0x6E,0x20,0x65,0x76,0x65,0x6E,0x74,0x0A,0x00};
u8 lbl_8041A1AC[0x23] = {0x5F,0x5F,0x77,0x75,0x64,0x50,0x6F,0x77,0x65,0x72,0x4D,0x61,0x6E,0x67,0x65,0x45,0x76,0x65,0x6E,0x74,0x53,0x74,0x61,0x63,0x6B,0x43,0x61,0x6C,0x6C,0x62,0x61,0x63,0x6B,0x0A,0x00};
u8 lbl_8041A1D0[0x11] = {0x68,0x63,0x69,0x5F,0x73,0x74,0x61,0x74,0x75,0x73,0x20,0x3D,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041A1E4[0x41] = {0x55,0x6E,0x6B,0x6E,0x6F,0x77,0x6E,0x20,0x64,0x65,0x76,0x69,0x63,0x65,0x20,0x69,0x73,0x20,0x63,0x6F,0x6E,0x6E,0x65,0x63,0x74,0x65,0x64,0x20,0x61,0x6E,0x64,0x20,0x63,0x68,0x61,0x6E,0x67,0x65,0x73,0x20,0x74,0x68,0x65,0x20,0x63,0x6F,0x6E,0x6E,0x65,0x63,0x74,0x69,0x6F,0x6E,0x20,0x74,0x79,0x70,0x65,0x21,0x21,0x21,0x21,0x0A,0x00};
u8 lbl_8041A228[0x35] = {0x20,0x61,0x64,0x64,0x72,0x20,0x3D,0x20,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x3A,0x25,0x30,0x32,0x78,0x2C,0x20,0x20,0x73,0x74,0x61,0x74,0x75,0x73,0x20,0x3D,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041A260[0x14] = {0x5F,0x57,0x55,0x44,0x45,0x6E,0x61,0x62,0x6C,0x65,0x54,0x65,0x73,0x74,0x4D,0x6F,0x64,0x65,0x0A,0x00};
u8 lbl_8041A274[0x17] = {0x5F,0x57,0x55,0x44,0x53,0x74,0x61,0x72,0x74,0x53,0x79,0x6E,0x63,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x0A,0x00};
u8 lbl_8041A28C[0x19] = {0x5F,0x57,0x55,0x44,0x44,0x65,0x6C,0x65,0x74,0x65,0x53,0x74,0x6F,0x72,0x65,0x44,0x65,0x76,0x69,0x63,0x65,0x28,0x29,0x0A,0x00};
u8 lbl_8041A2A8[0x11] = {0x64,0x65,0x76,0x20,0x6E,0x75,0x6D,0x62,0x65,0x72,0x20,0x3D,0x20,0x25,0x64,0x0A,0x00};
u8 lbl_8041A2BC[0xA] = {0x4E,0x6F,0x74,0x20,0x46,0x6F,0x75,0x6E,0x64,0x00};
u8 lbl_8041A2C8[0x1A] = {0x46,0x6F,0x75,0x6E,0x64,0x20,0x74,0x68,0x65,0x20,0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x65,0x64,0x20,0x57,0x42,0x43,0x0A,0x00};
u8 lbl_8041A2E4[0x9] = {0x52,0x65,0x6D,0x6F,0x76,0x65,0x64,0x0A,0x00};
u8 lbl_8041A2F0[0xF] = {0x4E,0x6F,0x74,0x20,0x46,0x6F,0x75,0x6E,0x64,0x20,0x57,0x42,0x43,0x0A,0x00};

void __wudSearchEventStackCallback(s32 arg0, u8 *arg1) {
    T_fn_802D2130_arg1 *arg1p = (T_fn_802D2130_arg1 *)arg1;
    void WUD_DEBUGPrint(s32, ...);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void BTM_WritePageTimeout(u16);
    void BTM_VendorSpecificCommand(u16, u8, void *, void (*)(void));
    M2C_UNK memcpy(void *, void *, s32);
    M2C_UNK memset(void *, s32, s32);
    u16 v;
    u8 x;
    s32 level;
    u32 t;

    switch (arg0) {
    case 0:
        WUD_DEBUGPrint((s32)(lbl_80419E54), arg1[0], arg1[1], arg1[2], arg1[3], arg1[4], arg1[5], arg1[6], arg1[7], arg1[8], (s8)arg1[9]);
        lbl_805703D6 = arg1[9];
        if (lbl_804AA480.syncSkipChecks == 1 || (lbl_804AA480.syncSkipChecks == 0 && (level = OSDisableInterrupts(), x = lbl_804AA480.linkedNum, OSRestoreInterrupts(level), x < 3))) {
            v = 0x1900;
        } else {
            v = 0x8000;
        }
        BTM_WritePageTimeout(v);
        return;
    case 1:
        WUD_DEBUGPrint((s32)(lbl_80419E98));
        return;
    case 2:
        memcpy(lbl_804AABD0.devAddr, arg1, 6);
        memcpy(lbl_804AABD0.devName, arg1 + 6, 0x40);
        t = arg1p->f100;
        lbl_804AABD0.services = t;
        lbl_805703D7 = lbl_805703D7 + 1;
        WUD_DEBUGPrint((s32)(lbl_80419EAC), lbl_804AABD0.devAddr[0], lbl_804AABD0.devAddr[1], lbl_804AABD0.devAddr[2], lbl_804AABD0.devAddr[3], lbl_804AABD0.devAddr[4], lbl_804AABD0.devAddr[5], (s32)(lbl_804AABD0.devName), t);
        return;
    case 3:
        WUD_DEBUGPrint((s32)(lbl_80419EEC));
        lbl_804AA480.syncState = 4;
        return;
    case 4:
        WUD_DEBUGPrint((s32)(lbl_80419F00));
        BTM_VendorSpecificCommand(0xFC4C, 0x1C, lbl_80419358, 0);
        lbl_805703D7 = 0;
        memset(&lbl_804AABD0, 0, sizeof(lbl_804AABD0));
        lbl_804AA480.syncState = 4;
        return;
    default:
        WUD_DEBUGPrint((s32)(lbl_80419F10));
        return;
    }
}

#pragma opt_lifetimes off
typedef struct V_fn_802D2340_base {
    void (*f0)(s32,s32);
    u8 p4[0x4];
    void (*f8)(s32);
} V_fn_802D2340_base;
void __wudVendorSpecificEventStackCallback(s32 arg0,u8 *arg1){
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void WUD_DEBUGPrint(s32,...);s32 __wudStartSyncDevice(s8,s8,s8,s32);
void OSCreateAlarm(void*);s64 OSGetTime(void);void OSSetPeriodicAlarm(void*,s64,s64,void(*)(void));
void OSPanic(const char*,s32,const char*,...);
void (*cb2)(s32,s32);
s32 state; WUDCB *p;
s32 level,result;void (*cb)(s32);
s32 inner;
WUDCB *base=&lbl_804AA480;
switch(arg1[0]){
case 8:{
WUD_DEBUGPrint((s32)(lbl_80419F40));
if(!WudBusy802CFE00()){
level=OSDisableInterrupts();cb2=base->syncStdCB;OSRestoreInterrupts(level);
if(cb2)cb2(0,0);else __wudStartSyncDevice(0,3,0,0);
}}break;
case 9:
WUD_DEBUGPrint((s32)(lbl_80419F58));
level=OSDisableInterrupts();cb=base->clearDevCB;
result=-(u32)(WudBusy802CFE00()!=0);OSRestoreInterrupts(level);
if(cb)cb(result);else {
p=&lbl_804AA480;
WUD_DEBUGPrint((s32)(lbl_80419958));
level=OSDisableInterrupts();state=(s8)(p->libStatus);OSRestoreInterrupts(level);
if((u32)state==3 && !WudBusy802CFE00()){
inner=OSDisableInterrupts();p->deleteState=1;OSCreateAlarm(&p->alarm);
OSSetPeriodicAlarm(&p->alarm,OSGetTime(),(u64)((*(u32*)0x800000F8/4)/1000*20),(void(*)(void))__wudDeleteHandler0);OSRestoreInterrupts(inner);
}}break;
case 10:base->serialPortStatus=arg1[1];break;
case 16:OSPanic("WUD.c",0x14DE,(char*)lbl_80419F70);break;
}
}

void __wudDeviceStatusEventStackCallback(u32 arg0) {
    void WUD_DEBUGPrint(s32, ...);
    void OSReport(const char *, ...);

    WUD_DEBUGPrint((s32) lbl_80419F84);
    if (arg0 == 2) {
        OSReport((const char *) lbl_80419FAC);
    }
}

typedef struct WUDLinkKeyEvtRead { u8 type; u8 status; u16 maxKeys; u16 numKeys; } WUDLinkKeyEvtRead; /* event 2: the read result */
typedef struct WUDLinkKeyEvtDelete { u8 type; u8 status; u16 numKeys; } WUDLinkKeyEvtDelete; /* event 4: the delete result */
typedef struct WUDLinkKeyRec { u8 addr[6]; u8 key[16]; } WUDLinkKeyRec; /* event 1: one stored link key */
typedef struct WUDLinkKeyEvtList { u8 type; u8 count; WUDLinkKeyRec recs[1]; } WUDLinkKeyEvtList; /* event 1: count records */
void __wudLinkKeyEventStackCallback(u8 *arg0) {
 void WUD_DEBUGPrint(s32,...);
 void *WUDiGetDevInfo(void*);
 M2C_UNK memcpy(void*,void*,s32);
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 void OSPanic(const char*,s32,const char*,...);
 s32 j; s32 type;
 WUDLinkKeyRec *p; WUDCB *base=&lbl_804AA480;
 s32 i; s32 level; WUDDevInfo *dev; WUDCB *q;
 switch(type=arg0[0]) {
 case 1:
  WUD_DEBUGPrint((s32)(lbl_80419FD4));
  p=((WUDLinkKeyEvtList *)arg0)->recs;
  for(i=0;i<arg0[1];i++) {
   dev=WUDiGetDevInfo(p->addr);
   WUD_DEBUGPrint((s32)(lbl_80419FF4),p->addr[0],p->addr[1],p->addr[2],p->addr[3],p->addr[4],p->addr[5]);
   WUD_DEBUGPrint((s32)(lbl_8041A020),p->key[0],p->key[1],p->key[2],p->key[3],p->key[4],p->key[5],p->key[6],p->key[7],p->key[8],p->key[9],p->key[10],p->key[11],p->key[12],p->key[13],p->key[14],p->key[15]);
   if(dev==0) {
    WUDDevInfo *allocated;
    WUD_DEBUGPrint((s32)(lbl_8041A07C));
    level=OSDisableInterrupts();
    if(lbl_804AA480.syncType==0) {
     q=base; allocated=0; /* q walks the device slots: the control block shifted by j slots */
     for(j=0;j<10;q = (WUDCB *)((WUDDevInfo *)q + 1),j++) if(q->stdDevs[0].status==0) {WUD_DEBUGPrint((s32)(lbl_80419424),j);allocated=&base->stdDevs[j];break;}
    } else allocated=base->smpListTail->devInfo;
    OSRestoreInterrupts(level);
    if(allocated==0) {
     q=base;
     for(i=0;i<6;q = (WUDCB *)((WUDDevInfo *)q + 1),i++) if(q->smpDevs[0].status==0) {allocated=&base->smpDevs[i];break;}
    }
    if(allocated) {
     allocated->unk_0x5C=1; allocated->status=1;
     memcpy(allocated->devAddr,p->addr,6); memcpy(allocated->linkKey,p->key,0x10);
    }
   } else {
    memcpy(dev->devAddr,p->addr,6); memcpy(dev->linkKey,p->key,0x10);
    if(dev->unk_0x5C==2) dev->unk_0x5C=3;
    memcpy(base->pairAddr,p->addr,6);
    WUD_DEBUGPrint((s32)(lbl_8041A0A0),base->pairAddr[0],base->pairAddr[1],base->pairAddr[2],base->pairAddr[3],base->pairAddr[4],base->pairAddr[5]);
   }
   p++;
  }
  break;
 case 2:
  WUD_DEBUGPrint((s32)(lbl_8041A0C8));
  { WUDLinkKeyEvtRead *e=(WUDLinkKeyEvtRead *)arg0; WUD_DEBUGPrint((s32)(lbl_8041A0EC),e->status,e->maxKeys,e->numKeys); }
  base->linkKeyState=0;
  break;
 case 3:
  WUD_DEBUGPrint((s32)(lbl_8041A118));
  WUD_DEBUGPrint((s32)(lbl_8041A13C),arg0[1],arg0[2]);
  base->linkKeyState=0;
  break;
 case 4:
  WUD_DEBUGPrint((s32)(lbl_8041A158));
  { WUDLinkKeyEvtDelete *e=(WUDLinkKeyEvtDelete *)arg0; WUD_DEBUGPrint((s32)(lbl_8041A13C),e->status,e->numKeys);
  if(e->numKeys==0) WUD_DEBUGPrint((s32)(lbl_8041A17C)); }
  base->linkKeyState=0;
  break;
 default:
  OSPanic("WUD.c",0x157A,(char*)lbl_8041A19C);
  break;
 }
}
void __wudPowerMangeEventStackCallback(u8 *arg0,s32 arg1,s32 arg2,u8 arg3) {
 void WUD_DEBUGPrint(s32,...);
 s32 memcmp(void*,void*,s32);
 
 WUDDevInfo *p;
 WUD_DEBUGPrint((s32)(lbl_8041A1AC));
 WUD_DEBUGPrint((s32)(lbl_8041A1D0),arg3);
 p=WUDiGetDevInfo(arg0);
 if(p!=NULL){
 } else if(memcmp(lbl_804AACD8.devAddr,arg0,6)==0){
 p=&lbl_804AACD8;
 } else {
 WUD_DEBUGPrint((s32)(lbl_8041A1E4));
 WUD_DEBUGPrint((s32)(lbl_8041A228),arg0[0],arg0[1],arg0[2],arg0[3],arg0[4],arg0[5],arg1);
 return;
 }
 switch(arg1) {
 case 0:p->status=8;break;
 case 2:p->status=9;break;
 }
 WUD_DEBUGPrint((s32)(lbl_8041A228),p->devAddr[0],p->devAddr[1],p->devAddr[2],p->devAddr[3],p->devAddr[4],p->devAddr[5],p->status);
}

s32 _WUDGetDevAddr(u32 arg0) {
    s32 OSDisableInterrupts(void);
    s32 OSRestoreInterrupts(s32);
    
    s32 var_r31;
    s32 level;

    level = OSDisableInterrupts();
    if (arg0 < 0x10U) {
        var_r31 = lbl_804AB240[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

u16 _WUDGetQueuedSize(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC5E8[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

u16 _WUDGetNotAckedSize(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC608[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

s32 _WUDGetLinkNumber(void) {
 M2C_UNK OSDisableInterrupts();
 M2C_UNK OSRestoreInterrupts();
 
 s32 level;
 u8 value;
 level=OSDisableInterrupts();
 value=lbl_804AA480.linkedNum;
 OSRestoreInterrupts(level);
 return value;
}

void *WUDiGetDiscoverDevice(void) {

    return &lbl_804AACD8;
}

void WUDSetDeviceHistory(s32 arg0,s32 arg1) {
M2C_UNK memset(void *,s32,s32);
M2C_UNK memcpy(void *,void *,s32);
if(arg1==0) memset(&lbl_804AAD38.s.devices[arg0+10],0,70);
else memcpy(lbl_804AAD38.s.devices[arg0+10].addr,(void*)arg1,6);
lbl_805703D4=1;
}

s32 WUDIsLatestDevice(s32 arg0,s32 arg1) {
s32 memcmp(void *,void *,s32);
if(arg1==0) return 0;
return memcmp(lbl_804AAD38.s.devices[arg0+10].addr,(void*)arg1,6)==0;
}

void WUDUpdateSCSetting(void) {
s32 SCSetBtDeviceInfoArray(void *);
void SCFlushAsync(s32);
if((s32)lbl_805703D4!=0 && SCSetBtDeviceInfoArray(&lbl_804AAD38.s)!=0) {
SCFlushAsync(0);lbl_805703D4=0;
}
}

void WUDiSetDevAddrForHandle(u8 arg0, s32 arg1) {

    lbl_804AB240[arg0] = arg1;
}

s32 WUDiGetDevAddrForHandle(u8 arg0) { return lbl_804AB240[arg0]; }

void WUDiSetQueueSizeForHandle(u8 arg0, u16 arg1) {

    lbl_804AC5E8[arg0] = arg1;
}

void WUDiSetNotAckNumForHandle(u8 arg0, u16 arg1) {

    lbl_804AC608[arg0] = arg1;
}

