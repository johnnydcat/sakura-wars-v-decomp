/* HOME Button Menu synthesizer voices (sound/synvoice.cpp of homebuttonLib), 0x8033AAA0-0x8033AC50. */
#include "common.h"
#include "hbm/sound.h"

#pragma push
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

/* AX callback when the DSP drops a voice (AXAcquireVoice's callback; userContext = the synthesizer) */
void __HBMSYNClearVoiceReferences(AXVPB *axvpb) {
    AXVPB *p;
    HBMSYNSYNTH *synth;
    HBMSYNVOICE *voice;
    HBMSYNSYNTH *row;
    s32 index;

    p = axvpb;
    synth = (HBMSYNSYNTH *)p->userContext;
    index = HBMGetIndex(p->index);
    HBMFreeIndex(index);
    voice = &__HBMSYNVoice[index];
    HBMMIXReleaseChannel(p);
    /* &synth->voice[ch][key] with the row and column offsets added to the synth pointer first */
    row = (HBMSYNSYNTH *)((u8 *)synth + (voice->midiChannel << 9));
    row = (HBMSYNSYNTH *)((u8 *)row + (voice->keyNum << 2));
    if (row->voice[0][0] == voice) {
        row->voice[0][0] = NULL;
    }
    voice->synth = NULL;
    synth->notes = synth->notes - 1;
}

#pragma pop

void __HBMSYNSetVoiceToRelease(HBMSYNVOICE *voice) {
    voice->veState = HBMSYN_VOICE_STATE_RELEASE;
}

void __HBMSYNServiceVoice(s32 i) {
    HBMSYNSYNTH *synth;
    HBMSYNVOICE *voice;

    voice = &__HBMSYNVoice[i];
    synth = voice->synth;
    if (synth != NULL) {
        if (voice->type == HBMSYN_VOICE_TYPE_NOTLOOPED && voice->axvpb->pb.state == 0) {
            if (synth->voice[voice->midiChannel][voice->keyNum] == voice) {
                synth->voice[voice->midiChannel][voice->keyNum] = NULL;
            }
            voice->veState = HBMSYN_VOICE_STATE_DONE;
        }
        __HBMSYNRunVolumeEnvelope(voice);
        if (voice->veState == HBMSYN_VOICE_STATE_DONE) {
            voice->synth = NULL;
            HBMMIXReleaseChannel(voice->axvpb);
            HBMFreeIndexByKey(voice->axvpb->index);
            AXFreeVoice(voice->axvpb);
            synth->notes--;
            return;
        }
        __HBMSYNUpdateMix(voice);
        __HBMSYNUpdateSrc(voice);
    }
}
