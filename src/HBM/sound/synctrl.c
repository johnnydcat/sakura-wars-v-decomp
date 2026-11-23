/* HOME Button Menu synthesizer MIDI controllers and note on/off (sound/synctrl.cpp of homebuttonLib),
 * 0x803399E0-0x80339E78, with its key scale table (.data). */
#include "common.h"
#include "hbm/sound.h"


f32 __HBMSYNn128[128] = {
    0.0f, 0.00781300012f, 0.015625f, 0.0234379992f, 0.03125f, 0.0390629992f,
    0.046875f, 0.0546879992f, 0.0625f, 0.0703129992f, 0.078125f, 0.0859379992f,
    0.09375f, 0.101562999f, 0.109375f, 0.117187999f, 0.125f, 0.132813007f,
    0.140625f, 0.148438007f, 0.15625f, 0.164063007f, 0.171875f, 0.179688007f,
    0.1875f, 0.195313007f, 0.203125f, 0.210938007f, 0.21875f, 0.226563007f,
    0.234375f, 0.242188007f, 0.25f, 0.257813007f, 0.265625f, 0.273438007f,
    0.28125f, 0.289063007f, 0.296875f, 0.304688007f, 0.3125f, 0.320313007f,
    0.328125f, 0.335938007f, 0.34375f, 0.351563007f, 0.359375f, 0.367188007f,
    0.375f, 0.382813007f, 0.390625f, 0.398438007f, 0.40625f, 0.414063007f,
    0.421875f, 0.429688007f, 0.4375f, 0.445313007f, 0.453125f, 0.460938007f,
    0.46875f, 0.476563007f, 0.484375f, 0.492188007f, 0.5f, 0.507812977f,
    0.515625f, 0.523437977f, 0.53125f, 0.539062977f, 0.546875f, 0.554687977f,
    0.5625f, 0.570312977f, 0.578125f, 0.585937977f, 0.59375f, 0.601562977f,
    0.609375f, 0.617187977f, 0.625f, 0.632812977f, 0.640625f, 0.648437977f,
    0.65625f, 0.664062977f, 0.671875f, 0.679687977f, 0.6875f, 0.695312977f,
    0.703125f, 0.710937977f, 0.71875f, 0.726562977f, 0.734375f, 0.742187977f,
    0.75f, 0.757812977f, 0.765625f, 0.773437977f, 0.78125f, 0.789062977f,
    0.796875f, 0.804687977f, 0.8125f, 0.820312977f, 0.828125f, 0.835937977f,
    0.84375f, 0.851562977f, 0.859375f, 0.867187977f, 0.875f, 0.882812977f,
    0.890625f, 0.898437977f, 0.90625f, 0.914062977f, 0.921875f, 0.929687977f,
    0.9375f, 0.945312977f, 0.953125f, 0.960937977f, 0.96875f, 0.976562977f,
    0.984375f, 0.992187977f
};


/* not used by the game (dead-stripped by its linker), but compiled here before the controller reset as in the
   original object */
void __HBMSYNSetController(HBMSYNSYNTH *synth, u8 midiChannel, u8 function, u8 value) {
    extern s32 __HBMSYNVolumeAttenuation[];
    switch (function) {
    case 7: /* volume */
        synth->volAttn[midiChannel] = __HBMSYNVolumeAttenuation[value];
        break;
    case 10: /* pan */
        synth->pan[midiChannel] = value;
        break;
    case 91: /* effects depth */
        synth->auxAAttn[midiChannel] = __HBMSYNVolumeAttenuation[value];
        break;
    }
}

/* the controller reset of every MIDI channel (program 0, volume 100, pan 64, no effect send), unrolled by 8 */
void __HBMSYNResetAllControllers(HBMSYNSYNTH *synth) {
    extern s32 __HBMSYNVolumeAttenuation[];
    s32 i;

    for (i = 0; i < 16; i += 8) {
        synth->inst[(u8)i] = synth->melodicInst;
        synth->volAttn[(u8)i] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i] = 0x40;
        synth->auxAAttn[(u8)i] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 1] = synth->melodicInst;
        synth->volAttn[(u8)i + 1] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 1] = 0x40;
        synth->auxAAttn[(u8)i + 1] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 2] = synth->melodicInst;
        synth->volAttn[(u8)i + 2] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 2] = 0x40;
        synth->auxAAttn[(u8)i + 2] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 3] = synth->melodicInst;
        synth->volAttn[(u8)i + 3] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 3] = 0x40;
        synth->auxAAttn[(u8)i + 3] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 4] = synth->melodicInst;
        synth->volAttn[(u8)i + 4] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 4] = 0x40;
        synth->auxAAttn[(u8)i + 4] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 5] = synth->melodicInst;
        synth->volAttn[(u8)i + 5] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 5] = 0x40;
        synth->auxAAttn[(u8)i + 5] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 6] = synth->melodicInst;
        synth->volAttn[(u8)i + 6] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 6] = 0x40;
        synth->auxAAttn[(u8)i + 6] = __HBMSYNVolumeAttenuation[0];
        synth->inst[(u8)i + 7] = synth->melodicInst;
        synth->volAttn[(u8)i + 7] = __HBMSYNVolumeAttenuation[100];
        synth->pan[(u8)i + 7] = 0x40;
        synth->auxAAttn[(u8)i + 7] = __HBMSYNVolumeAttenuation[0];
    }
}

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
static void __HBMSYNNoteOn__FP11HBMSYNSYNTHUcUcUc(HBMSYNSYNTH *synth, u8 midiChannel, u8 keyNum, u8 keyVel) {
    s32 keyOffset;
    u8 *row;                               /* &synth->voice[midiChannel][0] */
    AXVPB *axvpb;
    s32 index;
    HBMSYNVOICE *voice;
    WTREGION *region;
    WTSAMPLE *sample;
    u8 *q;
    s32 found;
    u16 regionIndex;

    if (keyVel != 0) {
        keyOffset = keyNum << 2;
        row = (u8 *)((u32)synth + (midiChannel << 9) + 0x408);
        if (*(HBMSYNVOICE **)(row + keyOffset) != NULL) {
            __HBMSYNSetVoiceToRelease(*(HBMSYNVOICE **)(row + keyOffset));
            *(HBMSYNVOICE **)(row + keyOffset) = NULL;
        }
        axvpb = AXAcquireVoice(0x1F, __HBMSYNClearVoiceReferences, (u32)synth);
        if (axvpb == NULL) return;
        index = HBMAllocIndex(axvpb->index);
        if (index >= 0) {
            voice = &__HBMSYNVoice[index];
            voice->axvpb = axvpb;
            voice->synth = synth;
            voice->midiChannel = midiChannel;
            voice->keyNum = keyNum;
            voice->keyVel = keyVel;
            regionIndex = synth->inst[midiChannel]->keyRegion[keyNum];
            if (regionIndex == 0xFFFF) {
                found = 0;
            } else {
                region = &synth->region[regionIndex];
                voice->region = region;
                voice->art = &synth->art[region->articulationIndex];
                sample = &synth->sample[region->sampleIndex];
                voice->sample = sample;
                voice->adpcm = &synth->adpcm[sample->adpcmIndex];
                found = 1;
            }
            if (found != 0) {
                *(HBMSYNVOICE **)(row + keyOffset) = voice;
                synth->notes++;
                __HBMSYNSetupPitch(voice);
                __HBMSYNSetupVolume(voice);
                __HBMSYNSetupPan(voice);
                __HBMSYNSetupVolumeEnvelope(voice);
                HBMMIXInitChannel(axvpb, __HBMSYNGetVoiceInput(voice), synth->auxAAttn[midiChannel] >> 16,
                                  synth->pan[midiChannel], __HBMSYNGetVoiceFader(voice));
                __HBMSYNSetupSample(voice);
                __HBMSYNSetupSrc(voice);
                axvpb->pb.state = 1;               /* run */
                axvpb->sync |= 4;
                return;
            }
            voice->synth = NULL;
            HBMMIXReleaseChannel(axvpb);
            HBMFreeIndex(index);
            AXFreeVoice(axvpb);
            return;
        }
        AXFreeVoice(axvpb);
    } else {
        /* note on with velocity 0: note off */
        row = (u8 *)synth + (midiChannel << 9);
        q = row + (keyNum << 2);
        if (((HBMSYNSYNTH *)q)->voice[0][0] != NULL) {
            __HBMSYNSetVoiceToRelease(((HBMSYNSYNTH *)q)->voice[0][0]);
            ((HBMSYNSYNTH *)q)->voice[0][0] = NULL;
        }
    }
}
#pragma pop

static void __HBMSYNMidiIn__FP11HBMSYNSYNTHPUc(HBMSYNSYNTH *synth, u8 *input) {
    extern s32 __HBMSYNVolumeAttenuation[];
    s32 command = input[0] >> 4;
    s32 midiChannel = input[0] & 15;
    u8 key = input[1];
    u8 value;
    void *p;

    switch ((u8)command) {
    case 8: /* note off */
        p = (u8 *)synth + ((u8)midiChannel << 9);
        p = (u8 *)p + ((u8)key * 4);
        if (((HBMSYNSYNTH *)p)->voice[0][0]) {
            __HBMSYNSetVoiceToRelease(((HBMSYNSYNTH *)p)->voice[0][0]);
            ((HBMSYNSYNTH *)p)->voice[0][0] = NULL;
        }
        break;
    case 9: /* note on */
        __HBMSYNNoteOn__FP11HBMSYNSYNTHUcUcUc(synth, midiChannel, key, input[2]);
        break;
    case 11: /* control change */
        value = input[2];
        switch (key) {
        case 7: /* volume */
            synth->volAttn[(u8)midiChannel] = __HBMSYNVolumeAttenuation[(u8)value];
            break;
        case 10: /* pan */
            synth->pan[midiChannel] = value;
            break;
        case 91: /* effects depth */
            synth->auxAAttn[(u8)midiChannel] = __HBMSYNVolumeAttenuation[(u8)value];
            break;
        }
        break;
    case 12: /* program change */
        synth->inst[(u8)midiChannel] = (WTINST *)((u8 *)synth->melodicInst + ((u8)key << 8));
        break;
    }
}

void __HBMSYNRunInputBufferEvents(HBMSYNSYNTH *synth) {
    u8 *input;

    input = synth->input[0];
    while (synth->inputCounter != 0) {
        __HBMSYNMidiIn__FP11HBMSYNSYNTHPUc(synth, input);
        input += 3;
        synth->inputCounter -= 1;
    }
    synth->inputPosition = synth->input[0];
}
