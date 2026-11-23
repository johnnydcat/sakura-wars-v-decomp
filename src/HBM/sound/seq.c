/* HOME Button Menu MIDI sequencer (sound/seq.cpp of homebuttonLib: the HBM copy of the SDK's SEQ library),
 * 0x8033AC50-0x8033B550, with its MIDI event length table (.data) and its sequence list (.bss). */
#include "common.h"
#include "hbm/sound.h"

s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32 level);

/* standard MIDI file header chunk ("MThd") */
typedef struct HBMSEQMidiHeader {
    /* 0x0 */ u32 type;
    /* 0x4 */ u32 length;
    /* 0x8 */ u16 format;
    /* 0xA */ u16 nTracks;
    /* 0xC */ s16 timeFormat;
    /* 0xE */ u8 data[1];
} HBMSEQMidiHeader;

/* number of data bytes of a channel message, by status byte - 0x80 */
u8 __HBMSEQMidiEventLength[0x80] = {
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, /* 0x80 note off */
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, /* 0x90 note on */
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, /* 0xA0 key pressure */
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, /* 0xB0 control change */
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, /* 0xC0 program change */
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, /* 0xD0 channel pressure */
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, /* 0xE0 pitch wheel */
    0, 0, 2, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, /* 0xF0 system */
};

static HBMSEQSEQUENCE *__HBMSEQSequenceList = NULL;
static BOOL __init = FALSE;   /* HBMSEQInit has run */

static inline void __HBMSEQPushSequenceList(HBMSEQSEQUENCE *sequence) {
    s32 level = OSDisableInterrupts();

    if (__HBMSEQSequenceList != NULL) {
        sequence->next = __HBMSEQSequenceList;
    } else {
        sequence->next = NULL;
    }
    __HBMSEQSequenceList = sequence;
    OSRestoreInterrupts(level);
}

static void __HBMSEQRunEvent__FP11HBMSYNSYNTHP12_HBMSEQTRACK(HBMSYNSYNTH *synth, HBMSEQTRACK *track) {
    u8 message[3];
    u8 b = *track->current;

    if (b >= 0x80) {
        track->status = b;
        track->current++;
    }

    switch (track->status) {
    case 0xF0:
    case 0xF7: {
        /* system exclusive: skip */
        s32 length;
        u8 b = *track->current;
        length = b & 0x7F;
        while (b & 0x80) {
            ++track->current;
            b = *track->current;
            length = (length << 7) + (b & 0x7F);
        }
        track->current += 1;
        track->current += length;
        break;
    }
    case 0xFF:
        /* meta event */
        b = *track->current;
        track->current++;
        switch (b) {
        case 0x2F: { /* end of track */
            HBMSEQSEQUENCE *sequence = track->sequence;
            sequence->tracksRunning--;
            track->state = 0;
            if (sequence->tracksRunning == 0) {
                sequence->end = 1;
            }
            break;
        }
        case 0x51: { /* set tempo */
            u32 microsecondsPerBeat;
            s32 high, middle;
            HBMSEQSEQUENCE *sequence;

            b = *track->current;
            while (b & 0x80) {
                track->current++;
                b = *track->current;
            }
            track->current++;
            high = *track->current << 8;
            track->current++;
            sequence = track->sequence;
            middle = high;
            middle += *track->current;
            middle <<= 8;
            track->current++;
            microsecondsPerBeat = middle + *track->current;
            track->current++;
            track->beatsPerSec = 1000000.0f / (f32)microsecondsPerBeat;
            track->ticksPerFrame =
                (u32)(65536.0f * (96.0f / ((32000.0f / track->beatsPerSec) / (f32)sequence->timeFormat)));
            break;
        }
        default: {
            s32 length;
            u8 b = *track->current;
            length = b & 0x7F;
            while (b & 0x80) {
                ++track->current;
                b = *track->current;
                length = (length << 7) + (b & 0x7F);
            }
            track->current += 1;
            track->current += length;
            break;
        }
        }
        break;
    default:
        /* channel message: hand it to the synthesizer */
        message[0] = track->status;
        switch ((u32)__HBMSEQMidiEventLength[track->status - 0x80]) {
        case 1:
            message[1] = *track->current;
            track->current++;
            break;
        case 2:
            message[1] = *track->current;
            track->current++;
            message[2] = *track->current;
            track->current++;
            break;
        }
        HBMSYNMidiInput(synth, message);
        break;
    }

    if (track->current >= track->end) {
        HBMSEQSEQUENCE *sequence = track->sequence;
        sequence->tracksRunning--;
        track->state = 0;
        if (sequence->tracksRunning == 0) {
            sequence->end = 1;
        }
    }
}

static void __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(HBMSEQSEQUENCE *sequence, u8 *read, int tracks) {
    HBMSEQTRACK *track = sequence->track;
    u8 *p = read;
    s32 length;
    u32 type;
    s32 i = tracks;
    const HBMSEQChunk *chunk;

    while (i != 0) {
    next_chunk:
        chunk = (const HBMSEQChunk *)p;
        type = chunk->type;
        length = chunk->length;
        p += 8;
        if (type == 'MTrk') {
            track->sequence = sequence;
            track->start = p;
            track->end = p + length;
            track->current = p;
            track->defaultTicksPerFrame = (u32)(65536.0f * (96.0f / (16000.0f / (f32)sequence->timeFormat)));
            p += length;
            track->state = 0;
        } else {
            p += length;
            goto next_chunk;
        }
        i--;
        track++;
    }
}

static void __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(HBMSEQSEQUENCE *sequence, HBMSEQMidiHeader *midiStream) {
    u8 *read;
    u8 *chunk;
    u8 *tracks;
    u32 format;

    read = midiStream->data;
    format = midiStream->format;
    read = (u8 *)(midiStream->length + (u32)read);
    chunk = read;
    sequence->nTracks = midiStream->nTracks;
    tracks = chunk - 6;
    sequence->timeFormat = midiStream->timeFormat;
    switch (format) {
    case 0:
        sequence->nTracks = 1;
        __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(sequence, tracks, 1);
        break;
    case 1:
        __HBMSEQInitTracks__FP15_HBMSEQSEQUENCEPUci(sequence, tracks, sequence->nTracks);
        break;
    }
    sequence->tracksRunning = sequence->nTracks;
}

void HBMSEQInit(void) {
    if (__init == 0) {
        __HBMSEQSequenceList = NULL;
        __init = 1;
    }
}

void HBMSEQQuit(void) {
    __HBMSEQSequenceList = NULL;
    __init = 0;
}

void HBMSEQRunAudioFrame(void) {
    u32 ticks;
    HBMSEQTRACK *track;
    HBMSEQSEQUENCE *sequence;
    u32 i;
    u8 b;
    s32 value;
    u32 delay;

    sequence = __HBMSEQSequenceList;
    if (__init == 0) {
        return;
    }
    while (sequence) {
        if ((u32)(sequence->state - 1) <= 1) { /* RUN or RUNLOOPED */
            track = sequence->track;
            i = 0;
            while (i < sequence->nTracks) {
                if ((u32)(track->state - 1) <= 1) {
                    ticks = track->ticksPerFrame;
                    delay = track->delay;
                    if (delay > ticks) {
                        track->delay = delay - ticks;
                    } else {
                        while (ticks >= (delay = track->delay)) {
                            ticks -= delay;
                            __HBMSEQRunEvent__FP11HBMSYNSYNTHP12_HBMSEQTRACK(&sequence->synth, track);
                            if (!((s32)track->state)) {
                                break;
                            }
                            /* the next event's delta time (variable-length quantity) */
                            b = *track->current;
                            value = b & 0x7F;
                            while (b & 0x80) {
                                b = *++track->current;
                                value = (value << 7) + (b & 0x7F);
                            }
                            ++track->current;
                            track->delay = value << 16;
                        }
                        track->delay -= ticks;
                    }
                }
                track++;
                ++i;
            }
        }
        if (sequence->end) {
            if ((u32)sequence->state == HBMSEQ_STATE_RUNLOOPED) {
                HBMSEQSetState(sequence, HBMSEQ_STATE_STOP);
                HBMSEQSetState(sequence, HBMSEQ_STATE_RUNLOOPED);
            } else {
                HBMSEQSetState(sequence, HBMSEQ_STATE_STOP);
            }
        }
        sequence = sequence->next;
    }
}

void HBMSEQAddSequence(HBMSEQSEQUENCE *sequence, u8 *midiStream, void *wavetable, u32 aramBase, u32 zeroBase) {
    HBMSYNInitSynth(&sequence->synth, wavetable, aramBase, zeroBase);
    sequence->state = HBMSEQ_STATE_STOP;
    __HBMSEQReadHeader__FP15_HBMSEQSEQUENCEPUc(sequence, (HBMSEQMidiHeader *)midiStream);
    __HBMSEQPushSequenceList(sequence);
}

void HBMSEQRemoveSequence(HBMSEQSEQUENCE *sequence) {
    HBMSEQSEQUENCE *next;
    HBMSEQSEQUENCE *p;
    s32 level;

    level = OSDisableInterrupts();
    p = __HBMSEQSequenceList;
    __HBMSEQSequenceList = NULL;
    while (p != NULL) {
        next = p->next;
        if (p != sequence) {
            __HBMSEQPushSequenceList(p);
        }
        p = next;
    }
    OSRestoreInterrupts(level);
    HBMSYNQuitSynth(&sequence->synth);
}

void HBMSEQSetState(HBMSEQSEQUENCE *sequence, u32 state) {
    u8 message[3];
    s32 ch;
    s32 irq;
    s32 level;
    s32 value;
    HBMSEQTRACK *track;
    u16 count;
    u8 b;
    u8 *p;
    s32 i;

    if ((u32)(state - 1) > 1) {
        if (state != HBMSEQ_STATE_STOP && (u32)state != HBMSEQ_STATE_PAUSE) {
            goto done;
        } else {
            goto stop;
        }
    } else {
        /* RUN / RUNLOOPED: rewind every track if the sequence was stopped */
        if (sequence->state == HBMSEQ_STATE_STOP) {
            irq = OSDisableInterrupts();
            track = sequence->track;
            i = 0;
            while (i < (count = sequence->nTracks)) {
                p = track->start;
                track->current = p;
                track->ticksPerFrame = track->defaultTicksPerFrame;
                b = *p;
                value = b & 0x7F;
                while (b & 0x80) {
                    p = track->current + 1;
                    track->current = p;
                    b = *p;
                    value = (value << 7) + (b & 0x7F);
                }
                track->current++;
                track->delay = value << 16;
                track->state = 1;
                track++;
                i++;
            }
            sequence->tracksRunning = count;
            OSRestoreInterrupts(irq);
        }
        sequence->end = 0;
        goto done;
    }
stop:
    /* STOP / PAUSE: all notes off on every channel */
    ch = 0;
    do {
        level = OSDisableInterrupts();
        message[0] = ch | 0xB0;
        message[1] = 0x7B;
        message[2] = 0;
        HBMSYNMidiInput(&sequence->synth, message);
        OSRestoreInterrupts(level);
        ch++;
    } while (ch < 16);
done:
    sequence->state = state;
}

u32 HBMSEQGetState(HBMSEQSEQUENCE *sequence) {
    return sequence->state;
}

void HBMSEQSetVolume(HBMSEQSEQUENCE *sequence, s32 dB) {
    HBMSYNSetMasterVolume(&sequence->synth, dB);
}
