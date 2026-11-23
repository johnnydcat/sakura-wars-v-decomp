/* HOME Button Menu synthesizer pitch (sound/synpitch.cpp of homebuttonLib), 0x8033A3A0-0x8033A61C, with its pitch
 * tables (.data) and literals (.rodata). */
#include "common.h"
#include "hbm/sound.h"


static f32 __HBMSYNCentsTable[100] = {
    1.0f, 1.00057805f, 1.00115597f, 1.00173402f, 1.00231302f, 1.00289202f,
    1.00347197f, 1.00405204f, 1.004632f, 1.00521195f, 1.00579298f, 1.006374f,
    1.00695598f, 1.00753701f, 1.00811994f, 1.00870204f, 1.00928497f, 1.00986803f,
    1.01045096f, 1.01103497f, 1.01161897f, 1.01220405f, 1.01278901f, 1.01337397f,
    1.01395905f, 1.01454496f, 1.01513195f, 1.01571798f, 1.01630497f, 1.01689196f,
    1.01748002f, 1.01806796f, 1.01865602f, 1.01924396f, 1.01983297f, 1.02042305f,
    1.02101195f, 1.02160203f, 1.022192f, 1.02278304f, 1.02337396f, 1.023965f,
    1.02455699f, 1.02514899f, 1.02574098f, 1.02633405f, 1.02692699f, 1.02751994f,
    1.02811396f, 1.02870798f, 1.029302f, 1.02989697f, 1.03049195f, 1.03108704f,
    1.03168297f, 1.03227901f, 1.03287601f, 1.03347194f, 1.03407001f, 1.03466702f,
    1.03526497f, 1.03586304f, 1.03646195f, 1.03706002f, 1.03766f, 1.03825903f,
    1.03885901f, 1.03945899f, 1.04006004f, 1.04066098f, 1.04126203f, 1.04186404f,
    1.04246604f, 1.04306805f, 1.04367101f, 1.04427397f, 1.04487705f, 1.04548097f,
    1.046085f, 1.04668903f, 1.04729402f, 1.04789901f, 1.04850495f, 1.04911101f,
    1.04971695f, 1.05032301f, 1.05093002f, 1.05153704f, 1.052145f, 1.05275297f,
    1.05336106f, 1.05396998f, 1.05457902f, 1.05518794f, 1.05579805f, 1.05640805f,
    1.05701804f, 1.05762899f, 1.05824006f, 1.058851f,
};
static f32 __HBMSYNOctavesTableUp[12] = {
    1.0f, 2.0f, 4.0f, 8.0f, 16.0f, 32.0f,
    64.0f, 128.0f, 256.0f, 512.0f, 1024.0f, 2048.0f,
};
static f32 __HBMSYNSemitonesTableUp[12] = {
    1.0f, 1.05946302f, 1.12246203f, 1.18920696f, 1.25992095f, 1.33484006f,
    1.41421402f, 1.49830699f, 1.58740103f, 1.68179297f, 1.78179705f, 1.88774896f,
};
static f32 __HBMSYNSemitonesTableDown[128] = {
    1.0f, 0.943874002f, 0.890899003f, 0.84089601f, 0.793700993f, 0.749153972f,
    0.707107008f, 0.66742003f, 0.629961014f, 0.594604015f, 0.561231017f, 0.529731989f,
    0.5f, 0.471937001f, 0.445448995f, 0.420448005f, 0.39684999f, 0.374576986f,
    0.353552997f, 0.333710015f, 0.31498f, 0.297302008f, 0.280615985f, 0.264865994f,
    0.25f, 0.235969007f, 0.222725004f, 0.210224003f, 0.198424995f, 0.187288001f,
    0.176777005f, 0.166855007f, 0.15749f, 0.148651004f, 0.140307993f, 0.132432997f,
    0.125f, 0.117983997f, 0.111362003f, 0.105112001f, 0.0992129967f, 0.0936440006f,
    0.0883880034f, 0.0834269971f, 0.0787450001f, 0.0743250027f, 0.0701539963f, 0.0662159994f,
    0.0625f, 0.0589919984f, 0.0556810014f, 0.0525560006f, 0.0496059991f, 0.0468220003f,
    0.0441940017f, 0.0417140014f, 0.0393729992f, 0.0371630006f, 0.0350769982f, 0.0331079997f,
    0.03125f, 0.0294959992f, 0.0278409999f, 0.0262780003f, 0.0248029996f, 0.0234110001f,
    0.0220970009f, 0.0208570007f, 0.0196860004f, 0.0185809992f, 0.0175379999f, 0.0165539999f,
    0.015625f, 0.0147479996f, 0.0139199998f, 0.0131390002f, 0.0124019999f, 0.0117060002f,
    0.0110489996f, 0.0104280002f, 0.00984300021f, 0.00929099973f, 0.00876899995f, 0.00827699993f,
    0.00781300012f, 0.0073739998f, 0.00695999991f, 0.0065700002f, 0.00620099995f, 0.0058530001f,
    0.00552400015f, 0.00521400012f, 0.00492200023f, 0.00464500021f, 0.00438500009f, 0.00413900008f,
    0.00390599994f, 0.0036869999f, 0.00347999996f, 0.0032850001f, 0.00310000009f, 0.00292599993f,
    0.00276200008f, 0.00260700006f, 0.00246100011f, 0.00232299999f, 0.00219199993f, 0.00206899992f,
    0.00195299997f, 0.00184399995f, 0.00173999998f, 0.00164200005f, 0.00155000004f, 0.00146299996f,
    0.00138100004f, 0.00130400003f, 0.00123000005f, 0.00116099999f, 0.00109599996f, 0.00103499996f,
    0.000976999989f, 0.000921999977f, 0.000869999989f, 0.000821000023f, 0.000775000022f, 0.000731999986f,
    0.000691000023f, 0.000652000017f,
};

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
f32 __HBMSYNGetRelativePitch(HBMSYNVOICE *voice) {
    s32 cents;
    s32 semitones;
    s32 fraction;

    cents = voice->cents;
    cents /= 65536;
    if (cents > 0) {
        s32 octaves = cents / 1200;
        s32 semis = (cents % 1200) / 100;
        f32 fine, scale;
        cents %= 100;
        fine = __HBMSYNCentsTable[cents];
        scale = __HBMSYNOctavesTableUp[octaves] * __HBMSYNSemitonesTableUp[semis];
        return fine * scale;
    }
    if (cents < 0) {
        semitones = cents / 100;
        cents %= 100;
        if (cents != 0) {
            cents += 100;
            semitones--;
        }
        fraction = -(semitones * 4);
        return *(f32 *)((u8 *)__HBMSYNSemitonesTableDown + fraction) * __HBMSYNCentsTable[cents];
    }
    return 1.0f;
}
#pragma opt_propagation reset

void __HBMSYNSetupPitch(HBMSYNVOICE *voice) {
    s32 cents;
    WTREGION *region;

    voice->srcRatio = (f32)voice->sample->sampleRate / 32000.0f;
    region = voice->region;
    cents = (voice->keyNum - region->unityNote) * 100;
    voice->cents = cents;
    voice->cents = (cents + region->fineTune) << 16;
}

void __HBMSYNSetupSrc(HBMSYNVOICE *voice) {
    u32 ratio;
    AXVPB *axvpb;

    ratio = (u32)(65536.0f * (voice->srcRatio * __HBMSYNGetRelativePitch(voice)));
    voice->axvpb->pb.srcSelect = 1;
    axvpb = voice->axvpb;
    axvpb->pb.src.ratioHi = ratio >> 16;
    axvpb->pb.src.ratioLo = ratio;
    axvpb->pb.src.currentAddressFrac = 0;
    axvpb->pb.src.last_samples[0] = 0;
    axvpb->pb.src.last_samples[1] = 0;
    axvpb->pb.src.last_samples[2] = 0;
    axvpb->pb.src.last_samples[3] = 0;
    axvpb = voice->axvpb;
    axvpb->sync &= ~AX_SYNC_USER_SRCRATIO;
    axvpb = voice->axvpb;
    axvpb->sync |= AX_SYNC_USER_SRC | 1;
}

void __HBMSYNUpdateSrc(HBMSYNVOICE *voice) {
    AXVPB *axvpb;

    /* ratioHi and ratioLo in one store */
    *(u32 *)&voice->axvpb->pb.src.ratioHi = (u32)(65536.0f * (voice->srcRatio * __HBMSYNGetRelativePitch(voice)));
    axvpb = voice->axvpb;
    axvpb->sync |= AX_SYNC_USER_SRCRATIO;
}
