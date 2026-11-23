/* HOME Button Menu synthesizer sample setup (sound/synsample.cpp of homebuttonLib), 0x8033A620-0x8033AA94: the
 * voice's AXPBADDR + AXPBADPCM, written as 32-bit words. */
#include "common.h"
#include "hbm/sound.h"

static void __HBMSYNSetupAdpcm__FP11HBMSYNVOICE(HBMSYNVOICE *voice) {
    WTREGION *region;
    AXVPB *axvpb;
    WTSAMPLE *sample;
    int addr;
    WTADPCM *adpcm;
    u32 start;
    u32 end;
    u32 base;
    u32 offset;
    u32 *pb;
    u32 *coef;

    region = voice->region;
    axvpb = voice->axvpb;
    if (region->loopStart + region->loopLength) {
        voice->type = HBMSYN_VOICE_TYPE_LOOPED;
        base = voice->synth->aramBaseNibble + voice->sample->offset;
        start = region->loopStart;
        end = (start + region->loopLength) - 1;
        adpcm = voice->adpcm;
        pb = (u32 *)&axvpb->pb.addr;
        coef = (u32 *)adpcm;
        pb[0] = 0x10000;                     /* loopFlag = looped, format = ADPCM */
        offset = start % 14;
        start /= 14;
        pb[1] = ((offset + base) + (start * 16)) + 2;
        offset = end % 14;
        end /= 14;
        addr = offset + base;
        addr = (end * 16) + addr;
        pb[2] = addr + 2;
        pb[3] = base + 2;
        pb[4] = coef[0];
        pb[5] = coef[1];
        pb[6] = coef[2];
        pb[7] = coef[3];
        pb[8] = coef[4];
        pb[9] = coef[5];
        pb[10] = coef[6];
        pb[11] = coef[7];
        pb[12] = coef[8];
        pb[13] = coef[9];
        axvpb->pb.adpcmLoop.loop_pred_scale = adpcm->loop_pred_scale;
        axvpb->pb.adpcmLoop.loop_yn1 = adpcm->loop_yn1;
        axvpb->pb.adpcmLoop.loop_yn2 = adpcm->loop_yn2;
        axvpb->sync = (axvpb->sync & 0xFFFF87FF) | AX_SYNC_USER_ADPCMLOOP | AX_SYNC_USER_ADPCM | AX_SYNC_USER_ADDR;
    } else {
        voice->type = HBMSYN_VOICE_TYPE_NOTLOOPED;
        sample = voice->sample;
        end = sample->length;
        end--;
        coef = (u32 *)voice->adpcm;
        base = voice->synth->aramBaseNibble + sample->offset;
        pb = (u32 *)&axvpb->pb.addr;
        pb[0] = 0;
        pb[1] = base;
        offset = end % 14;
        end /= 14;
        offset += base;
        addr = offset + (end * 16);
        pb[2] = addr + 2;
        pb[3] = base + 2;
        pb[4] = coef[0];
        pb[5] = coef[1];
        pb[6] = coef[2];
        pb[7] = coef[3];
        pb[8] = coef[4];
        pb[9] = coef[5];
        pb[10] = coef[6];
        pb[11] = coef[7];
        pb[12] = coef[8];
        pb[13] = coef[9];
        axvpb->sync = (axvpb->sync & 0xFFFF87FF) | AX_SYNC_USER_ADPCM | AX_SYNC_USER_ADDR;
    }
}

static void __HBMSYNSetupPcm16__FP11HBMSYNVOICE(HBMSYNVOICE *voice) {
    s32 base, start, end;
    WTREGION *region;
    AXVPB *axvpb;
    WTSAMPLE *sample;
    s32 *pb;

    region = voice->region;
    axvpb = voice->axvpb;
    pb = (s32 *)&axvpb->pb.addr;
    if (region->loopStart + region->loopLength != 0) {
        voice->type = HBMSYN_VOICE_TYPE_LOOPED;
        base = voice->synth->aramBaseWord + voice->sample->offset;
        start = base + region->loopStart;
        end = start + region->loopLength - 1;
        pb[0] = 0x1000A;                     /* loopFlag = looped, format = PCM16 */
        pb[1] = start;
        pb[2] = end;
        pb[3] = base;
        pb[4] = 0;
        pb[5] = 0;
        pb[6] = 0;
        pb[7] = 0;
        pb[8] = 0;
        pb[9] = 0;
        pb[10] = 0;
        pb[11] = 0;
        pb[12] = 0x08000000;                 /* gain 0x800 */
        pb[13] = 0;
    } else {
        voice->type = HBMSYN_VOICE_TYPE_NOTLOOPED;
        sample = voice->sample;
        base = voice->synth->aramBaseWord + sample->offset;
        end = base + sample->length - 1;
        pb[0] = 10;
        pb[1] = base;
        pb[2] = end;
        pb[3] = base;
        pb[4] = 0;
        pb[5] = 0;
        pb[6] = 0;
        pb[7] = 0;
        pb[8] = 0;
        pb[9] = 0;
        pb[10] = 0;
        pb[11] = 0;
        pb[12] = 0x08000000;
        pb[13] = 0;
    }
    axvpb->sync = (axvpb->sync & 0xFFFF87FF) | AX_SYNC_USER_ADPCM | AX_SYNC_USER_ADDR;
}

static void __HBMSYNSetupPcm8__FP11HBMSYNVOICE(HBMSYNVOICE *voice) {
    WTREGION *region;
    AXVPB *axvpb;
    WTSAMPLE *sample;
    s32 base;
    s32 start;
    s32 end;
    s32 *pb;

    region = voice->region;
    axvpb = voice->axvpb;
    pb = (s32 *)&axvpb->pb.addr;
    if ((region->loopStart + region->loopLength) != 0) {
        voice->type = HBMSYN_VOICE_TYPE_LOOPED;
        base = voice->synth->aramBaseByte + voice->sample->offset;
        start = base + region->loopStart;
        end = start + region->loopLength - 1;
        pb[0] = 0x10019;                     /* loopFlag = looped, format = PCM8 */
        pb[1] = start;
        pb[2] = end;
        pb[3] = base;
        pb[4] = 0;
        pb[5] = 0;
        pb[6] = 0;
        pb[7] = 0;
        pb[8] = 0;
        pb[9] = 0;
        pb[10] = 0;
        pb[11] = 0;
        pb[12] = 0x01000000;                 /* gain 0x100 */
        pb[13] = 0;
    } else {
        voice->type = HBMSYN_VOICE_TYPE_NOTLOOPED;
        sample = voice->sample;
        base = voice->synth->aramBaseByte + sample->offset;
        end = base + sample->length - 1;
        pb[0] = 0x19;
        pb[1] = base;
        pb[2] = end;
        pb[3] = base;
        pb[4] = 0;
        pb[5] = 0;
        pb[6] = 0;
        pb[7] = 0;
        pb[8] = 0;
        pb[9] = 0;
        pb[10] = 0;
        pb[11] = 0;
        pb[12] = 0x01000000;
        pb[13] = 0;
    }
    axvpb->sync = (((s32)axvpb->sync) & 0xFFFF87FF) | AX_SYNC_USER_ADPCM | AX_SYNC_USER_ADDR;
}

void __HBMSYNSetupSample(HBMSYNVOICE *voice) {
    switch (voice->sample->format) {
    case HBMSYN_SAMPLE_FORMAT_ADPCM:
        __HBMSYNSetupAdpcm__FP11HBMSYNVOICE(voice);
        break;
    case HBMSYN_SAMPLE_FORMAT_PCM16:
        __HBMSYNSetupPcm16__FP11HBMSYNVOICE(voice);
        break;
    case HBMSYN_SAMPLE_FORMAT_PCM8:
        __HBMSYNSetupPcm8__FP11HBMSYNVOICE(voice);
        break;
    }
}
