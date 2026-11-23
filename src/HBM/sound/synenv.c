/* HOME Button Menu synthesizer volume envelope (sound/synenv.cpp of homebuttonLib), 0x80339E80-0x8033A25C, with
 * its literals (.rodata). */
#include "common.h"
#include "hbm/sound.h"

f64 pow(f64 x, f64 y);

/* time (ms) of an envelope segment: 2^((timecents + scale * key/128) / 1200) * 1000 */
static inline s32 __HBMSYNGetEnvelopeTime(s32 timecents, s32 scale, u8 key) {
    f32 result;
    if (timecents == (s32)0x80000000) return 0;
    if (scale == (s32)0x80000000) {
        result = (f32)pow(2.0, (f32)timecents / 78643200.0f);
        return (s32)(1000.0f * result);
    }
    result = (f32)pow(2.0, ((f32)timecents + (f32)scale * __HBMSYNn128[key]) / 78642000.0f);
    return (s32)(1000.0f * result);
}


#pragma push
#pragma fp_contract off
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void __HBMSYNSetupVolumeEnvelope(HBMSYNVOICE *voice) {
    WTART *art = voice->art;
    s32 attack = art->eg1Attack;
    s32 time, step, decayTime, zero;
    WTART *sustainArt;
    WTART *decayArt;

    if (attack == (s32)0x80000000) {
        voice->veState = HBMSYN_VOICE_STATE_DECAY;
        voice->veAttn = 0;
        if (art->eg1Decay == (s32)0x80000000) {
            voice->veState = HBMSYN_VOICE_STATE_SUSTAIN;
            voice->veAttn = art->eg1Sustain;
        }
    } else {
        time = __HBMSYNGetEnvelopeTime(attack, art->eg1Vel2Attack, voice->keyVel) / 3;
        if (time) {
            zero = 0;
            step = 0x640000 / time;
            voice->veAttack = zero;
            voice->veAttn = 0xFC400000;
            voice->veState = zero;
            voice->veAttackDelta = step;
        } else {
            voice->veAttack = 0;
            voice->veAttackDelta = 0x640000;
            voice->veAttn = 0xFC400000;
            voice->veState = HBMSYN_VOICE_STATE_ATTACK;
        }
    }
    if (voice->veState < HBMSYN_VOICE_STATE_SUSTAIN) {
        decayArt = voice->art;
        decayTime = __HBMSYNGetEnvelopeTime(decayArt->eg1Decay, decayArt->eg1Key2Decay, voice->keyNum) / 3;
        if (decayTime) voice->veDecay = -0x3C00000 / decayTime;
        else voice->veDecay = -0x3C00000;
    }
    sustainArt = voice->art;
    voice->veSustain = sustainArt->eg1Sustain;
    voice->veRelease = sustainArt->eg1Release;
}
#pragma pop

void __HBMSYNRunVolumeEnvelope(HBMSYNVOICE *voice) {
    u32 state = voice->veState;
    s32 value, sustain;

    switch (state) {
    case HBMSYN_VOICE_STATE_ATTACK:
        value = voice->veAttack + voice->veAttackDelta;
        voice->veAttack = value;
        if (value >= 0x630000) voice->veAttn = 0;
        else voice->veAttn = __HBMSYNAttackAttnTable[value >> 16];
        if (voice->veAttn == 0) voice->veState = HBMSYN_VOICE_STATE_DECAY;
        return;
    case HBMSYN_VOICE_STATE_DECAY:
        sustain = voice->veSustain;
        value = voice->veAttn + voice->veDecay;
        voice->veAttn = value;
        if (value <= sustain) {
            voice->veAttn = sustain;
            voice->veState = HBMSYN_VOICE_STATE_SUSTAIN;
        }
        if (voice->veAttn <= (s32)0xFD300000) {
            voice->veState = HBMSYN_VOICE_STATE_DONE;
            voice->synth->voice[voice->midiChannel][voice->keyNum] = NULL;
        }
        return;
    case HBMSYN_VOICE_STATE_RELEASE:
        value = voice->veAttn;
        if (value <= (s32)0xFD300000) {
            voice->veState = HBMSYN_VOICE_STATE_DONE;
            return;
        }
        voice->veAttn = value + voice->veRelease;
        return;
    }
}
