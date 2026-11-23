/* homebutton::RemoteSpk (HBMRemoteSpk.cpp of the HOME Button Menu library), 0x8031A2A0-0x8031ABC0, with its .data
 * (vtable, run-time type information) and RemoteSpk::spInstance (.bss).
 * Adapted from doldecomp/ogws src/homebuttonMiniLib/HBMRemoteSpk.cpp (CC0); in this (2009) version Start also
 * resets the channels, the speaker callbacks handle WPAD_ERR_TRANSFER, and a channel gives up after 60 frames it
 * could not send. */
#include "homebutton/HBMRemoteSpk.h"

/* the speaker's audio packet sizes (nw4r::snd::RemoteSpeaker in the OGWS source) */
#define SAMPLES_PER_AUDIO_PACKET 40
#define SAMPLES_PER_ENCODED_PACKET 20
/* the speaker update period (nw4r::snd::detail::RemoteSpeakerManager::SPEAKER_ALARM_PERIOD_NSEC) */
#define SPEAKER_ALARM_PERIOD_NSEC 6666667
#define WPAD_ERR_TRANSFER -3

namespace homebutton {

RemoteSpk* RemoteSpk::spInstance = NULL;

void RemoteSpk::GetPCMFromSeID(int id, s16*& rpPcm, int& rLength) {
    ARCFileInfo af;
    ARCFastOpen(&handle, id, &af);

    rpPcm = static_cast<s16*>(ARCGetStartAddrInMem(&af));
    rLength = ARCGetLength(&af);

    ARCClose(&af);
}

static bool MakeVolumeData(const s16* pSrc, s16* pDst, int vol, u32 size) {
    u32 enc_size = size <= SAMPLES_PER_AUDIO_PACKET ? size : SAMPLES_PER_AUDIO_PACKET;

    for (int i = 0; i < enc_size; i++) {
        *pDst++ = static_cast<s16>(*pSrc++ * vol / 10);
    }

    if (size > SAMPLES_PER_AUDIO_PACKET) {
        return false;
    }

    u32 zero_size = SAMPLES_PER_AUDIO_PACKET - size;

    for (int i = 0; i < zero_size; i++) {
        *pDst++ = 0;
    }

    return true;
}

void RemoteSpk::UpdateSpeaker(OSAlarm* /* pAlarm */, OSContext* /* pContext */) {
    s16 pcmBuffer[SAMPLES_PER_AUDIO_PACKET];
    u8 adpcmBuffer[SAMPLES_PER_ENCODED_PACKET];

    if (GetInstance() == NULL) {
        return;
    }

    ChanInfo* pInfo = GetInstance()->info;

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++, pInfo++) {
        if (pInfo->in_pcm != NULL && WPADIsSpeakerEnabled(i)) {
            BOOL intrStatus = OSDisableInterrupts();

            if (WPADCanSendStreamData(i)) {
                MakeVolumeData(pInfo->in_pcm, pcmBuffer, pInfo->vol, pInfo->length / sizeof(s16));

                WENCGetEncodeData(&pInfo->wencinfo, pInfo->first ? WENC_FLAG_FIRST : WENC_FLAG_CONT, pcmBuffer,
                                  SAMPLES_PER_AUDIO_PACKET, adpcmBuffer);

                WPADSendStreamData(i, adpcmBuffer, SAMPLES_PER_ENCODED_PACKET);

                pInfo->first = false;
                pInfo->cannotSendCnt = 0;
                pInfo->in_pcm += SAMPLES_PER_AUDIO_PACKET;
                pInfo->length -= SAMPLES_PER_AUDIO_PACKET * sizeof(s16);

                if (pInfo->length <= 0) {
                    pInfo->seId = -1;
                    pInfo->in_pcm = NULL;
                }
            } else {
                pInfo->cannotSendCnt++;

                if (pInfo->cannotSendCnt > 60) {
                    pInfo->in_pcm = NULL;
                }
            }

            OSRestoreInterrupts(intrStatus);
        }
    }
}

void RemoteSpk::ClearPcm() {
    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        info[i].in_pcm = NULL;
        info[i].seId = -1;
    }
}

RemoteSpk::RemoteSpk(void* pSpkSeBuf) {
    SetInstance(this);

    if (pSpkSeBuf != NULL) {
        available = ARCInitHandle(pSpkSeBuf, &handle);
    } else {
        available = false;
    }

    OSCreateAlarm(&speakerAlarm);

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        OSCreateAlarm(&info[i].alarm);
        info[i].in_pcm = NULL;
        info[i].seId = -1;
        info[i].first = true;
        info[i].playReady = true;
    }
}

RemoteSpk::~RemoteSpk() {
    SetInstance(NULL);
    available = false;

    OSCancelAlarm(&speakerAlarm);

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        OSCancelAlarm(&info[i].alarm);
    }
}

void RemoteSpk::Start() {
    if (!available) {
        return;
    }

    OSCreateAlarm(&speakerAlarm);
    OSSetPeriodicAlarm(&speakerAlarm, OSGetTime(), OSNanosecondsToTicks(SPEAKER_ALARM_PERIOD_NSEC), &UpdateSpeaker);

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        OSCreateAlarm(&info[i].alarm);
        info[i].in_pcm = NULL;
        info[i].seId = -1;
        info[i].first = true;
        info[i].playReady = true;
    }
}

void RemoteSpk::Stop() {
    OSCancelAlarm(&speakerAlarm);

    for (int i = 0; i < WPAD_MAX_CONTROLLERS; i++) {
        OSCancelAlarm(&info[i].alarm);
    }
}

void RemoteSpk::DelaySpeakerOnCallback(OSAlarm* pAlarm, OSContext* /* pContext */) {
    s32 chan = reinterpret_cast<s32>(OSGetAlarmUserData(pAlarm));
    WPADControlSpeaker(chan, WPAD_SPEAKER_ON, &SpeakerOnCallback);
}

void RemoteSpk::SpeakerOnCallback(s32 chan, s32 result) {
    RemoteSpk* pRmtSpk = GetInstance();
    if (pRmtSpk == NULL) {
        return;
    }

    switch (result) {
    case WPAD_ERR_OK: {
        pRmtSpk->info[chan].first = true;
        WPADControlSpeaker(chan, WPAD_SPEAKER_PLAY, &SpeakerPlayCallback);
        break;
    }

    case WPAD_ERR_TRANSFER: {
        pRmtSpk->info[chan].playReady = false;
        break;
    }

    case WPAD_ERR_COMMUNICATION_ERROR: {
        OSSetAlarmUserData(&pRmtSpk->info[chan].alarm, reinterpret_cast<void*>(chan));

        OSCancelAlarm(&pRmtSpk->info[chan].alarm);
        OSSetAlarm(&pRmtSpk->info[chan].alarm, OSMillisecondsToTicks(50), &DelaySpeakerOnCallback);
        break;
    }
    }
}

void RemoteSpk::DelaySpeakerPlayCallback(OSAlarm* pAlarm, OSContext* /* pContext */) {
    s32 chan = reinterpret_cast<s32>(OSGetAlarmUserData(pAlarm));
    WPADControlSpeaker(chan, WPAD_SPEAKER_PLAY, &SpeakerPlayCallback);
}

void RemoteSpk::SpeakerPlayCallback(s32 chan, s32 result) {
    RemoteSpk* pRmtSpk = GetInstance();
    if (pRmtSpk == NULL) {
        return;
    }

    switch (result) {
    case WPAD_ERR_OK: {
        pRmtSpk->info[chan].playReady = true;
        break;
    }

    case WPAD_ERR_TRANSFER: {
        pRmtSpk->info[chan].playReady = false;
        break;
    }

    case WPAD_ERR_NO_CONTROLLER: {
        pRmtSpk->info[chan].playReady = false;
        break;
    }

    case WPAD_ERR_COMMUNICATION_ERROR: {
        OSSetAlarmUserData(&pRmtSpk->info[chan].alarm, reinterpret_cast<void*>(chan));

        OSCancelAlarm(&pRmtSpk->info[chan].alarm);
        OSSetAlarm(&pRmtSpk->info[chan].alarm, OSMillisecondsToTicks(50), &DelaySpeakerPlayCallback);
        break;
    }
    }
}

void RemoteSpk::Connect(s32 chan) {
    if (!available) {
        return;
    }

    WPADControlSpeaker(chan, WPAD_SPEAKER_ON, &SpeakerOnCallback);

    /* clear the encoder state word by word (the code the game has; std::memset would be a call) */
    u32* pWenc = reinterpret_cast<u32*>(&info[chan].wencinfo);
    for (int i = 0; i < (int)(sizeof(WENCInfo) / sizeof(u32)); i++) {
        pWenc[i] = 0;
    }
    info[chan].first = true;
    info[chan].playReady = false;
}

void RemoteSpk::Play(s32 chan, int seID, s8 vol) {
    if (!available) {
        return;
    }

    s16* pPcm;
    int length;
    GetPCMFromSeID(seID, pPcm, length);

    info[chan].cannotSendCnt = 0;
    info[chan].seId = seID;
    info[chan].length = length;
    info[chan].vol = vol;
    info[chan].in_pcm = pPcm;
}

bool RemoteSpk::isPlaying(s32 chan) const {
    return info[chan].in_pcm != NULL;
}

bool RemoteSpk::isPlayingId(s32 chan, int seId) const {
    if (isPlaying(chan) && info[chan].seId == seId) {
        return true;
    }

    return false;
}

bool RemoteSpk::isPlayReady(s32 chan) const {
    return info[chan].playReady != false;
}

} // namespace homebutton
