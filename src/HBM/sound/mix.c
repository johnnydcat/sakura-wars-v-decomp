/* HOME Button Menu mixer (sound/mix.cpp of homebuttonLib: the HBM copy of the SDK's MIX library, 16 channels),
 * 0x80337BD0-0x8033953C, with its volume/pan tables (.data) and its channel state (.bss). */
#include "common.h"
#include "hbm/sound.h"

s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32 level);
void *memset(void *dst, int c, u32 n);

static s8 sIndex2IdTable[16] = {0};         /* channel index -> AX voice index */
static s8 sId2IndexTable[96] = {0};         /* AX voice index -> channel index */
static s32 __HBMMIXSoundMode = 0;
static HBMMIXChannel *__HBMMIXChannel = NULL;
static HBMMIXChannel __s_HBMMIXChannel[16] = {0};
static BOOL __init = FALSE;

/* AX volume per dB * 10 (-90.4 dB .. +6.0 dB), pan attenuation (stereo) and the DPL2 front/rear pan attenuations */
static u16 __HBMMIXVolumeTable[965] = {
    0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1,
    0x1, 0x1, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2,
    0x2, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3,
    0x3, 0x3, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4,
    0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x5, 0x5, 0x5,
    0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5, 0x5,
    0x5, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6, 0x6,
    0x6, 0x6, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7, 0x7,
    0x7, 0x7, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
    0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0x9, 0xA, 0xA, 0xA,
    0xA, 0xA, 0xA, 0xA, 0xA, 0xA, 0xB, 0xB, 0xB, 0xB, 0xB, 0xB,
    0xB, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xC, 0xD, 0xD, 0xD, 0xD,
    0xD, 0xD, 0xD, 0xE, 0xE, 0xE, 0xE, 0xE, 0xE, 0xF, 0xF, 0xF,
    0xF, 0xF, 0x10, 0x10, 0x10, 0x10, 0x10, 0x11, 0x11, 0x11, 0x11, 0x11,
    0x12, 0x12, 0x12, 0x12, 0x12, 0x13, 0x13, 0x13, 0x13, 0x13, 0x14, 0x14,
    0x14, 0x14, 0x15, 0x15, 0x15, 0x15, 0x16, 0x16, 0x16, 0x16, 0x17, 0x17,
    0x17, 0x18, 0x18, 0x18, 0x18, 0x19, 0x19, 0x19, 0x1A, 0x1A, 0x1A, 0x1A,
    0x1B, 0x1B, 0x1B, 0x1C, 0x1C, 0x1C, 0x1D, 0x1D, 0x1D, 0x1E, 0x1E, 0x1E,
    0x1F, 0x1F, 0x20, 0x20, 0x20, 0x21, 0x21, 0x21, 0x22, 0x22, 0x23, 0x23,
    0x23, 0x24, 0x24, 0x25, 0x25, 0x26, 0x26, 0x26, 0x27, 0x27, 0x28, 0x28,
    0x29, 0x29, 0x2A, 0x2A, 0x2B, 0x2B, 0x2C, 0x2C, 0x2D, 0x2D, 0x2E, 0x2E,
    0x2F, 0x2F, 0x30, 0x31, 0x31, 0x32, 0x32, 0x33, 0x33, 0x34, 0x35, 0x35,
    0x36, 0x37, 0x37, 0x38, 0x38, 0x39, 0x3A, 0x3A, 0x3B, 0x3C, 0x3D, 0x3D,
    0x3E, 0x3F, 0x3F, 0x40, 0x41, 0x42, 0x42, 0x43, 0x44, 0x45, 0x46, 0x46,
    0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D,
    0x5E, 0x5F, 0x60, 0x61, 0x62, 0x64, 0x65, 0x66, 0x67, 0x68, 0x6A, 0x6B,
    0x6C, 0x6D, 0x6F, 0x70, 0x71, 0x72, 0x74, 0x75, 0x76, 0x78, 0x79, 0x7B,
    0x7C, 0x7E, 0x7F, 0x80, 0x82, 0x83, 0x85, 0x87, 0x88, 0x8A, 0x8B, 0x8D,
    0x8F, 0x90, 0x92, 0x94, 0x95, 0x97, 0x99, 0x9B, 0x9C, 0x9E, 0xA0, 0xA2,
    0xA4, 0xA6, 0xA8, 0xAA, 0xAB, 0xAD, 0xAF, 0xB2, 0xB4, 0xB6, 0xB8, 0xBA,
    0xBC, 0xBE, 0xC0, 0xC3, 0xC5, 0xC7, 0xCA, 0xCC, 0xCE, 0xD1, 0xD3, 0xD6,
    0xD8, 0xDB, 0xDD, 0xE0, 0xE2, 0xE5, 0xE7, 0xEA, 0xED, 0xF0, 0xF2, 0xF5,
    0xF8, 0xFB, 0xFE, 0x101, 0x104, 0x107, 0x10A, 0x10D, 0x110, 0x113, 0x116, 0x11A,
    0x11D, 0x120, 0x124, 0x127, 0x12A, 0x12E, 0x131, 0x135, 0x138, 0x13C, 0x140, 0x143,
    0x147, 0x14B, 0x14F, 0x153, 0x157, 0x15B, 0x15F, 0x163, 0x167, 0x16B, 0x16F, 0x173,
    0x178, 0x17C, 0x180, 0x185, 0x189, 0x18E, 0x193, 0x197, 0x19C, 0x1A1, 0x1A6, 0x1AB,
    0x1AF, 0x1B4, 0x1BA, 0x1BF, 0x1C4, 0x1C9, 0x1CE, 0x1D4, 0x1D9, 0x1DF, 0x1E4, 0x1EA,
    0x1EF, 0x1F5, 0x1FB, 0x201, 0x207, 0x20D, 0x213, 0x219, 0x21F, 0x226, 0x22C, 0x232,
    0x239, 0x240, 0x246, 0x24D, 0x254, 0x25B, 0x262, 0x269, 0x270, 0x277, 0x27E, 0x286,
    0x28D, 0x295, 0x29D, 0x2A4, 0x2AC, 0x2B4, 0x2BC, 0x2C4, 0x2CC, 0x2D5, 0x2DD, 0x2E6,
    0x2EE, 0x2F7, 0x300, 0x309, 0x312, 0x31B, 0x324, 0x32D, 0x337, 0x340, 0x34A, 0x354,
    0x35D, 0x367, 0x371, 0x37C, 0x386, 0x390, 0x39B, 0x3A6, 0x3B1, 0x3BB, 0x3C7, 0x3D2,
    0x3DD, 0x3E9, 0x3F4, 0x400, 0x40C, 0x418, 0x424, 0x430, 0x43D, 0x449, 0x456, 0x463,
    0x470, 0x47D, 0x48A, 0x498, 0x4A5, 0x4B3, 0x4C1, 0x4CF, 0x4DD, 0x4EC, 0x4FA, 0x509,
    0x518, 0x527, 0x536, 0x546, 0x555, 0x565, 0x575, 0x586, 0x596, 0x5A6, 0x5B7, 0x5C8,
    0x5D9, 0x5EB, 0x5FC, 0x60E, 0x620, 0x632, 0x644, 0x657, 0x66A, 0x67D, 0x690, 0x6A4,
    0x6B7, 0x6CB, 0x6DF, 0x6F4, 0x708, 0x71D, 0x732, 0x748, 0x75D, 0x773, 0x789, 0x79F,
    0x7B6, 0x7CD, 0x7E4, 0x7FB, 0x813, 0x82B, 0x843, 0x85C, 0x874, 0x88E, 0x8A7, 0x8C1,
    0x8DA, 0x8F5, 0x90F, 0x92A, 0x945, 0x961, 0x97D, 0x999, 0x9B5, 0x9D2, 0x9EF, 0xA0D,
    0xA2A, 0xA48, 0xA67, 0xA86, 0xAA5, 0xAC5, 0xAE5, 0xB05, 0xB25, 0xB47, 0xB68, 0xB8A,
    0xBAC, 0xBCF, 0xBF2, 0xC15, 0xC39, 0xC5D, 0xC82, 0xCA7, 0xCCC, 0xCF2, 0xD19, 0xD3F,
    0xD67, 0xD8E, 0xDB7, 0xDDF, 0xE08, 0xE32, 0xE5C, 0xE87, 0xEB2, 0xEDD, 0xF09, 0xF36,
    0xF63, 0xF91, 0xFBF, 0xFEE, 0x101D, 0x104D, 0x107D, 0x10AE, 0x10DF, 0x1111, 0x1144, 0x1177,
    0x11AB, 0x11DF, 0x1214, 0x124A, 0x1280, 0x12B7, 0x12EE, 0x1326, 0x135F, 0x1399, 0x13D3, 0x140D,
    0x1449, 0x1485, 0x14C2, 0x14FF, 0x153E, 0x157D, 0x15BC, 0x15FD, 0x163E, 0x1680, 0x16C3, 0x1706,
    0x174A, 0x178F, 0x17D5, 0x181C, 0x1863, 0x18AC, 0x18F5, 0x193F, 0x198A, 0x19D5, 0x1A22, 0x1A6F,
    0x1ABE, 0x1B0D, 0x1B5D, 0x1BAE, 0x1C00, 0x1C53, 0x1CA7, 0x1CFC, 0x1D52, 0x1DA9, 0x1E01, 0x1E5A,
    0x1EB4, 0x1F0F, 0x1F6B, 0x1FC8, 0x2026, 0x2086, 0x20E6, 0x2148, 0x21AA, 0x220E, 0x2273, 0x22D9,
    0x2341, 0x23A9, 0x2413, 0x247E, 0x24EA, 0x2557, 0x25C6, 0x2636, 0x26A7, 0x271A, 0x278E, 0x2803,
    0x287A, 0x28F2, 0x296B, 0x29E6, 0x2A62, 0x2AE0, 0x2B5F, 0x2BDF, 0x2C61, 0x2CE5, 0x2D6A, 0x2DF1,
    0x2E79, 0x2F03, 0x2F8E, 0x301B, 0x30AA, 0x313A, 0x31CC, 0x325F, 0x32F5, 0x338C, 0x3425, 0x34BF,
    0x355B, 0x35FA, 0x369A, 0x373C, 0x37DF, 0x3885, 0x392C, 0x39D6, 0x3A81, 0x3B2F, 0x3BDE, 0x3C90,
    0x3D43, 0x3DF9, 0x3EB1, 0x3F6A, 0x4026, 0x40E5, 0x41A5, 0x4268, 0x432C, 0x43F4, 0x44BD, 0x4589,
    0x4657, 0x4727, 0x47FA, 0x48D0, 0x49A8, 0x4A82, 0x4B5F, 0x4C3E, 0x4D20, 0x4E05, 0x4EEC, 0x4FD6,
    0x50C3, 0x51B2, 0x52A4, 0x5399, 0x5491, 0x558C, 0x5689, 0x578A, 0x588D, 0x5994, 0x5A9D, 0x5BAA,
    0x5CBA, 0x5DCD, 0x5EE3, 0x5FFC, 0x6119, 0x6238, 0x635C, 0x6482, 0x65AC, 0x66D9, 0x680A, 0x693F,
    0x6A77, 0x6BB2, 0x6CF2, 0x6E35, 0x6F7B, 0x70C6, 0x7214, 0x7366, 0x74BC, 0x7616, 0x7774, 0x78D6,
    0x7A3D, 0x7BA7, 0x7D16, 0x7E88, 0x7FFF, 0x817B, 0x82FB, 0x847F, 0x8608, 0x8795, 0x8927, 0x8ABE,
    0x8C59, 0x8DF9, 0x8F9E, 0x9148, 0x92F6, 0x94AA, 0x9663, 0x9820, 0x99E3, 0x9BAB, 0x9D79, 0x9F4C,
    0xA124, 0xA302, 0xA4E5, 0xA6CE, 0xA8BC, 0xAAB0, 0xACAA, 0xAEAA, 0xB0B0, 0xB2BC, 0xB4CE, 0xB6E5,
    0xB904, 0xBB28, 0xBD53, 0xBF84, 0xC1BC, 0xC3FA, 0xC63F, 0xC88B, 0xCADD, 0xCD37, 0xCF97, 0xD1FE,
    0xD46D, 0xD6E3, 0xD960, 0xDBE4, 0xDE70, 0xE103, 0xE39E, 0xE641, 0xE8EB, 0xEB9E, 0xEE58, 0xF11B,
    0xF3E6, 0xF6B9, 0xF994, 0xFC78, 0xFF64,
};
static s32 __HBMMIXPanTable[128] = {
    0, 0, -1, -1, -1, -2, -2, -2,
    -3, -3, -4, -4, -4, -5, -5, -5,
    -6, -6, -7, -7, -7, -8, -8, -9,
    -9, -10, -10, -10, -11, -11, -12, -12,
    -13, -13, -14, -14, -14, -15, -15, -16,
    -16, -17, -17, -18, -18, -19, -20, -20,
    -21, -21, -22, -22, -23, -23, -24, -25,
    -25, -26, -26, -27, -28, -28, -29, -30,
    -30, -31, -32, -33, -33, -34, -35, -36,
    -36, -37, -38, -39, -40, -40, -41, -42,
    -43, -44, -45, -46, -47, -48, -49, -50,
    -51, -52, -54, -55, -56, -57, -59, -60,
    -61, -63, -64, -66, -67, -69, -71, -72,
    -74, -76, -78, -80, -83, -85, -87, -90,
    -93, -96, -99, -102, -106, -110, -115, -120,
    -126, -133, -140, -150, -163, -180, -210, -904,
};
static s16 __HBMMIX_DPL2_front[128] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, -1, -1, -1, -1, -1, -2, -2, -2, -2, -3, -3,
    -3, -4, -4, -4, -5, -5, -6, -6, -6, -7, -7, -8,
    -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15,
    -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25,
    -26, -27, -28, -29, -30, -31, -32, -34, -35, -36, -37, -38,
    -40, -41, -42, -44, -45, -47, -48, -50, -52, -53, -55, -57,
    -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82,
    -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122,
    -126, -131, -136, -141, -146, -152, -159, -166, -173, -181, -190, -201,
    -212, -225, -241, -261, -286, -321, -381, -960,
};
static s16 __HBMMIX_DPL2_rear[128] = {
    -61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55,
    -54, -53, -53, -52, -52, -51, -50, -50, -49, -49, -48, -48,
    -47, -47, -46, -46, -45, -45, -44, -44, -43, -43, -42, -42,
    -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36,
    -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31,
    -31, -31, -30, -30, -29, -29, -29, -28, -28, -28, -27, -27,
    -27, -26, -26, -26, -25, -25, -25, -24, -24, -24, -23, -23,
    -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19,
    -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16,
    -16, -16, -15, -15, -15, -15, -14, -14, -14, -14, -13, -13,
    -13, -13, -13, -12, -12, -12, -12, -11,
};


/* dB * 10 -> AX volume (1.15 fixed point) */
static inline u16 __HBMMIXGetVolume(s32 db) {
    if (db <= -904) return 0;
    if (db >= 60) return 0xFF64;
    db += 904;
    return __HBMMIXVolumeTable[db];
}


#pragma push
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
static void __HBMMIXSetPan__FP13HBMMIXChannel(HBMMIXChannel *channel) {
    s32 pan;
    s32 span;

    pan = channel->pan;
    span = 127 - pan;
    if ((u32)__HBMMIXSoundMode == HBMMIX_SOUND_MODE_SURROUND) {
        channel->l = __HBMMIX_DPL2_front[pan];
        channel->r = __HBMMIX_DPL2_front[span];
        channel->f = __HBMMIX_DPL2_front[0];
        channel->b = __HBMMIX_DPL2_front[127];
        channel->l1 = __HBMMIX_DPL2_rear[span];
        channel->r1 = __HBMMIX_DPL2_rear[pan];
    } else {
        channel->l = __HBMMIXPanTable[pan];
        channel->r = __HBMMIXPanTable[span];
        channel->f = __HBMMIXPanTable[0];
        channel->b = __HBMMIXPanTable[127];
        channel->l1 = 0;
        channel->r1 = 0;
    }
}
#pragma pop

void HBMMIXInit(void) {
    s32 i;
    HBMMIXChannel *channel;

    if (AXIsInit() && __init == 0) {
        for (i = 0; i < 16; i++) sIndex2IdTable[i] = -1;
        for (i = 0; i < 96; i++) sId2IndexTable[i] = -1;
        __HBMMIXChannel = __s_HBMMIXChannel;
        for (i = 0; i < 16; i++) {
            __HBMMIXChannel[i].axvpb = NULL;
            channel = &__HBMMIXChannel[i];
            channel->mode = HBMMIX_UPDATE_MIX | HBMMIX_UPDATE_INPUT;
            channel->input = 0;
            channel->auxA = -960;
            channel->fader = 0;
            channel->pan = 64;
            channel->vCS = 0;
            channel->vCR = 0;
            channel->vCL = 0;
            channel->vBS = 0;
            channel->vBR = 0;
            channel->vBL = 0;
            channel->vAS = 0;
            channel->vAR = 0;
            channel->vAL = 0;
            channel->vS = 0;
            channel->vR = 0;
            channel->vL = 0;
            channel->v = 0;
            __HBMMIXSetPan__FP13HBMMIXChannel(channel);
        }
        __HBMMIXSoundMode = HBMMIX_SOUND_MODE_STEREO;
        __init = 1;
    }
}

void HBMMIXQuit(void) {
    __HBMMIXChannel = NULL;
    __init = 0;
}

void HBMMIXSetSoundMode(u32 mode) {
    __HBMMIXSoundMode = mode;
}

void HBMMIXInitChannel(AXVPB *axvpb, s32 input, s32 auxA, s32 pan, s32 fader) {
    s32 level;
    HBMMIXChannel *c;
    u32 mixerCtrl;
    u16 *p;

    c = &__HBMMIXChannel[sId2IndexTable[axvpb->index]];
    c->axvpb = axvpb;
    c->mode = 0;
    c->input = input;
    c->auxA = auxA;
    c->pan = pan;
    c->fader = fader;
    __HBMMIXSetPan__FP13HBMMIXChannel(c);
    c->v = __HBMMIXGetVolume(input);
    mixerCtrl = 0;
    switch ((u32)__HBMMIXSoundMode) {
    case HBMMIX_SOUND_MODE_MONO:
        c->vL = __HBMMIXGetVolume(c->fader + c->f);
        c->vR = __HBMMIXGetVolume(c->fader + c->f);
        c->vS = __HBMMIXGetVolume(c->fader + c->b - 30);
        c->vAL = __HBMMIXGetVolume(c->f + (c->fader + c->auxA));
        c->vAR = __HBMMIXGetVolume(c->f + (c->fader + c->auxA));
        c->vAS = __HBMMIXGetVolume(c->fader + c->auxA + c->b - 30);
        c->vBL = 0;
        c->vBR = 0;
        c->vBS = 0;
        c->vCL = 0;
        c->vCR = 0;
        c->vCS = 0;
        break;
    case HBMMIX_SOUND_MODE_STEREO:
        c->vL = __HBMMIXGetVolume(c->f + (c->fader + c->l));
        c->vR = __HBMMIXGetVolume(c->f + (c->fader + c->r));
        c->vS = __HBMMIXGetVolume(c->fader + c->b - 30);
        c->vAL = __HBMMIXGetVolume(c->f + c->l + (c->fader + c->auxA));
        c->vAR = __HBMMIXGetVolume(c->f + c->r + (c->fader + c->auxA));
        c->vAS = __HBMMIXGetVolume(c->fader + c->auxA + c->b - 30);
        c->vBL = 0;
        c->vBR = 0;
        c->vBS = 0;
        c->vCL = 0;
        c->vCR = 0;
        c->vCS = 0;
        break;
    case HBMMIX_SOUND_MODE_SURROUND:
        c->vL = __HBMMIXGetVolume(c->f + (c->fader + c->l));
        c->vR = __HBMMIXGetVolume(c->f + (c->fader + c->r));
        c->vS = __HBMMIXGetVolume(c->b + (c->fader + c->l1));
        c->vCL = __HBMMIXGetVolume(c->b + (c->fader + c->r1));
        c->vAL = __HBMMIXGetVolume(c->f + c->l + (c->fader + c->auxA));
        c->vAR = __HBMMIXGetVolume(c->f + c->r + (c->fader + c->auxA));
        c->vAS = __HBMMIXGetVolume(c->b + c->l1 + (c->fader + c->auxA));
        c->vCR = __HBMMIXGetVolume(c->b + c->r1 + (c->fader + c->auxA));
        mixerCtrl |= 0x80000000;
        c->vBL = 0;
        c->vBR = 0;
        c->vBS = 0;
        c->vCS = 0;
        break;
    }
    level = OSDisableInterrupts();
    axvpb->pb.ve.currentVolume = c->v;
    axvpb->pb.ve.currentDelta = 0;
    p = (u16 *)&axvpb->pb.mix;
#define MIX(vol, bit) \
    if ((*p++ = c->vol) != 0) mixerCtrl |= bit; \
    *p++ = 0;
    MIX(vL, 0x1)
    MIX(vR, 0x2)
    MIX(vAL, 0x10000)
    MIX(vAR, 0x20000)
    MIX(vBL, 0x200000)
    MIX(vBR, 0x400000)
    MIX(vCL, 0x4000000)
    MIX(vCR, 0x8000000)
    MIX(vS, 0x8)
    MIX(vAS, 0x80000)
    MIX(vBS, 0x1000000)
    MIX(vCS, 0x20000000)
#undef MIX
    axvpb->pb.mixerCtrl = mixerCtrl;
    axvpb->sync |= 0x112;
    memset(axvpb->pb.rmtMix, 0, sizeof(axvpb->pb.rmtMix));
    axvpb->pb.rmtMixerCtrl = 0;
    axvpb->sync |= 0x3000000;
    OSRestoreInterrupts(level);
}

void HBMMIXReleaseChannel(AXVPB *axvpb) {
    __HBMMIXChannel[sId2IndexTable[axvpb->index]].axvpb = NULL;
}

void HBMMIXSetInput(AXVPB *axvpb, s32 dB) {
    HBMMIXChannel *channel;

    channel = &__HBMMIXChannel[sId2IndexTable[axvpb->index]];
    channel->input = dB;
    channel->mode |= HBMMIX_UPDATE_INPUT;
}

void HBMMIXSetAuxA(AXVPB *axvpb, s32 dB) {
    HBMMIXChannel *channel;

    channel = &__HBMMIXChannel[sId2IndexTable[axvpb->index]];
    channel->auxA = dB;
    channel->mode |= HBMMIX_UPDATE_MIX;
}

void HBMMIXSetPan(AXVPB *axvpb, s32 pan) {
    HBMMIXChannel *channel;

    channel = &__HBMMIXChannel[sId2IndexTable[axvpb->index]];
    channel->pan = pan < 0 ? 0 : (pan > 0x7F ? 0x7F : pan);
    __HBMMIXSetPan__FP13HBMMIXChannel(channel);
    channel->mode |= HBMMIX_UPDATE_MIX;
}


void HBMMIXSetFader(AXVPB *axvpb, s32 dB) {
    HBMMIXChannel *channel;

    channel = &__HBMMIXChannel[sId2IndexTable[axvpb->index]];
    channel->fader = dB;
    channel->mode |= HBMMIX_UPDATE_MIX;
}

/* AX frame callback: push the changed channel settings to their voices */
void HBMMIXUpdateSettings(void) {
    s32 i;
    s32 mixChanged, volumeChanged;
    HBMMIXChannel *c;
    AXVPB *axvpb;
    u32 mixerCtrl;

    if (__init) {
        for (i = 0; i < 16; i++) {
            volumeChanged = 0;
            c = &__HBMMIXChannel[i];
            axvpb = c->axvpb;
            mixChanged = 0;
            if (axvpb) {
                mixerCtrl = 0;
                if (c->mode & HBMMIX_UPDATE_INPUTRAMP) {
                    c->v = c->v1;
                    volumeChanged = 1;
                    c->mode &= ~HBMMIX_UPDATE_INPUTRAMP;
                }
                if (c->mode & HBMMIX_UPDATE_INPUT) {
                    c->v1 = __HBMMIXGetVolume(c->input);
                    volumeChanged = 1;
                    c->mode = (c->mode & ~HBMMIX_UPDATE_INPUT) | HBMMIX_UPDATE_INPUTRAMP;
                }
                if (c->mode & HBMMIX_UPDATE_MIXRAMP) {
                    mixChanged = 1;
                    c->vL = c->vL1;
                    c->vR = c->vR1;
                    c->vS = c->vS1;
                    c->vAL = c->vAL1;
                    c->vAR = c->vAR1;
                    c->vAS = c->vAS1;
                    c->vBL = c->vBL1;
                    c->vBR = c->vBR1;
                    c->vBS = c->vBS1;
                    c->vCL = c->vCL1;
                    c->vCR = c->vCR1;
                    c->vCS = c->vCS1;
                    c->mode &= ~HBMMIX_UPDATE_MIXRAMP;
                }
                if (c->mode & HBMMIX_UPDATE_MIX) {
                    switch ((u32)__HBMMIXSoundMode) {
                    case HBMMIX_SOUND_MODE_MONO:
                        c->vL1 = __HBMMIXGetVolume(c->fader + c->f);
                        c->vR1 = __HBMMIXGetVolume(c->fader + c->f);
                        c->vS1 = __HBMMIXGetVolume(c->fader + c->b - 30);
                        c->vAL1 = __HBMMIXGetVolume(c->f + (c->fader + c->auxA));
                        c->vAR1 = __HBMMIXGetVolume(c->f + (c->fader + c->auxA));
                        c->vAS1 = __HBMMIXGetVolume(c->fader + c->auxA + c->b - 30);
                        c->vBL1 = 0;
                        c->vBR1 = 0;
                        c->vBS1 = 0;
                        c->vCL1 = 0;
                        c->vCR1 = 0;
                        c->vCS1 = 0;
                        break;
                    case HBMMIX_SOUND_MODE_STEREO:
                        c->vL1 = __HBMMIXGetVolume(c->f + (c->fader + c->l));
                        c->vR1 = __HBMMIXGetVolume(c->f + (c->fader + c->r));
                        c->vS1 = __HBMMIXGetVolume(c->fader + c->b - 30);
                        c->vAL1 = __HBMMIXGetVolume(c->f + c->l + (c->fader + c->auxA));
                        c->vAR1 = __HBMMIXGetVolume(c->f + c->r + (c->fader + c->auxA));
                        c->vAS1 = __HBMMIXGetVolume(c->fader + c->auxA + c->b - 30);
                        c->vBL1 = 0;
                        c->vBR1 = 0;
                        c->vBS1 = 0;
                        c->vCL1 = 0;
                        c->vCR1 = 0;
                        c->vCS1 = 0;
                        break;
                    case HBMMIX_SOUND_MODE_SURROUND:
                        c->vL1 = __HBMMIXGetVolume(c->f + (c->fader + c->l));
                        c->vR1 = __HBMMIXGetVolume(c->f + (c->fader + c->r));
                        c->vS1 = __HBMMIXGetVolume(c->b + (c->fader + c->l1));
                        c->vCL1 = __HBMMIXGetVolume(c->b + (c->fader + c->r1));
                        c->vAL1 = __HBMMIXGetVolume(c->f + c->l + (c->fader + c->auxA));
                        c->vAR1 = __HBMMIXGetVolume(c->f + c->r + (c->fader + c->auxA));
                        c->vAS1 = __HBMMIXGetVolume(c->b + c->l1 + (c->fader + c->auxA));
                        c->vCR1 = __HBMMIXGetVolume(c->b + c->r1 + (c->fader + c->auxA));
                        mixerCtrl |= 0x80000000;
                        c->vBL1 = 0;
                        c->vBR1 = 0;
                        c->vBS1 = 0;
                        c->vCS1 = 0;
                        break;
                    }
                    mixChanged = 1;
                    c->mode = (c->mode & ~HBMMIX_UPDATE_MIX) | HBMMIX_UPDATE_MIXRAMP;
                }
                if (volumeChanged) {
                    axvpb->pb.ve.currentVolume = c->v;
                    axvpb->pb.ve.currentDelta = (c->v1 - c->v) / 96;
                    axvpb->sync |= AX_SYNC_USER_VE;
                }
                if (mixChanged) {
                    /* the mix ramps: AXPBMIX volume + delta pairs, and the mixerCtrl bits of the non-zero ones */
#define MIX(vol, vol1, dst, ddst, bit, dbit) \
    { u16 value = c->vol; axvpb->pb.mix.dst = value; if (value) mixerCtrl |= bit; } \
    { u16 delta = (c->vol1 - c->vol) / 96; axvpb->pb.mix.ddst = delta; if (delta) mixerCtrl |= dbit; }
                    MIX(vL, vL1, vL, vDeltaL, 0x1, 0x4)
                    MIX(vR, vR1, vR, vDeltaR, 0x2, 0x4)
                    MIX(vAL, vAL1, vAuxAL, vDeltaAuxAL, 0x10000, 0x40000)
                    MIX(vAR, vAR1, vAuxAR, vDeltaAuxAR, 0x20000, 0x40000)
                    MIX(vBL, vBL1, vAuxBL, vDeltaAuxBL, 0x200000, 0x800000)
                    MIX(vBR, vBR1, vAuxBR, vDeltaAuxBR, 0x400000, 0x800000)
                    MIX(vCL, vCL1, vAuxCL, vDeltaAuxCL, 0x4000000, 0x10000000)
                    MIX(vCR, vCR1, vAuxCR, vDeltaAuxCR, 0x8000000, 0x10000000)
                    MIX(vS, vS1, vS, vDeltaS, 0x8, 0x10)
                    MIX(vAS, vAS1, vAuxAS, vDeltaAuxAS, 0x80000, 0x100000)
                    MIX(vBS, vBS1, vAuxBS, vDeltaAuxBS, 0x1000000, 0x2000000)
                    MIX(vCS, vCS1, vAuxCS, vDeltaAuxCS, 0x20000000, 0x40000000)
#undef MIX
                    axvpb->pb.mixerCtrl = mixerCtrl;
                    axvpb->sync |= AX_SYNC_USER_MIX | 2;
                }
            }
        }
    }
}

/* HBM: the 16 mixer channels / synthesizer voices are indexed by a small table instead of the AX voice index */
s32 HBMAllocIndex(s32 id) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (sIndex2IdTable[i] < 0) {
            sIndex2IdTable[i] = id;
            sId2IndexTable[id] = i;
            return i;
        }
    }
    return -1;
}

s32 HBMGetIndex(s32 id) {
    return sId2IndexTable[id];
}

void HBMFreeIndex(s32 index) {
    s32 id;

    id = sIndex2IdTable[index];
    sIndex2IdTable[index] = -1;
    sId2IndexTable[id] = -1;
}

void HBMFreeIndexByKey(s32 id) {
    s32 index = sId2IndexTable[id];
    if (index >= 0) {
        sId2IndexTable[id] = -1;
        sIndex2IdTable[index] = -1;
    }
}
