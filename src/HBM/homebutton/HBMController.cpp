/* homebutton::Controller (HBMController.cpp of the HOME Button Menu library), 0x80319690-0x8031A2A0, with its .rodata
 * and the per-channel statics (.bss).
 * Adapted from doldecomp/ogws src/homebuttonMiniLib/HBMController.cpp (CC0); this (2009) version keeps the old
 * connect callback unless it is its own, mutes the speaker while an extension is being initialized, plays the
 * speaker sounds through RemoteSpk only and turns the speaker off after long play times or a weak radio signal
 * (updateSound). */
#include "homebutton/HBMController.h"

namespace homebutton {

bool Controller::sBatteryFlag[WPAD_MAX_CONTROLLERS];
OSAlarm Controller::sAlarm[WPAD_MAX_CONTROLLERS];
OSAlarm Controller::sAlarmSoundOff[WPAD_MAX_CONTROLLERS];
Controller* Controller::sThis[WPAD_MAX_CONTROLLERS];

void Controller::wpadConnectCallback(s32 chan, s32 result) {
    switch (result) {
    case WPAD_ERR_OK: {
        if (!sThis[chan]->mCallbackFlag) {
            WPADSetExtensionCallback(chan, &wpadExtensionCallback);
            sThis[chan]->mCallbackFlag = true;
        }

        WPADControlSpeaker(chan, WPAD_SPEAKER_OFF, NULL);
        break;
    }

    case WPAD_ERR_NO_CONTROLLER: {
        WPADSetExtensionCallback(chan, sThis[chan]->mOldExtensionCallback);

        sThis[chan]->mCallbackFlag = false;
        sThis[chan]->mCheckSoundTimeFlag = false;
        sThis[chan]->mCheckSoundIntervalFlag = false;
        break;
    }
    }

    if (sThis[chan]->mOldConnectCallback != NULL && sThis[chan]->mOldConnectCallback != &wpadConnectCallback) {
        sThis[chan]->mOldConnectCallback(chan, result);
    }
}

void Controller::wpadExtensionCallback(s32 chan, s32 result) {
    switch (result) {
    case WPAD_DEV_INITIALIZING: {
        sThis[chan]->soundOff(1000);
        break;
    }
    }

    if (sThis[chan]->mOldExtensionCallback != NULL) {
        sThis[chan]->mOldExtensionCallback(chan, result);
    }
}

void Controller::soundOnCallback(OSAlarm* pAlarm, OSContext* /* pContext */) {
    int chan = reinterpret_cast<int>(OSGetAlarmUserData(pAlarm));
    sThis[chan]->soundOn();
}

Controller::Controller(int chan, RemoteSpk* pSpk) {
    mHBController.chan = chan;
    mHBController.rumble = false;
    mHBController.spVol = 1.0f;

    remotespk = pSpk;
    mOldConnectCallback = NULL;
    mOldExtensionCallback = NULL;
    mCallbackFlag = false;
    mSoundOffFlag = false;
    mRumbleFlag = true;

    if (chan < WPAD_MAX_CONTROLLERS) {
        sBatteryFlag[chan] = false;
        OSCreateAlarm(&sAlarm[chan]);
        OSCreateAlarm(&sAlarmSoundOff[chan]);
        sThis[chan] = this;
    }
}

Controller::~Controller() {
    OSCancelAlarm(&sAlarm[mHBController.chan]);
    OSCancelAlarm(&sAlarmSoundOff[mHBController.chan]);
}

void Controller::initCallback() {
    u32 type;

    WPADSetCallbackByKPAD(FALSE);
    mOldConnectCallback = WPADSetConnectCallback(mHBController.chan, &wpadConnectCallback);
    WPADSetCallbackByKPAD(TRUE);
    mOldExtensionCallback = WPADSetExtensionCallback(mHBController.chan, &wpadExtensionCallback);

    mRumbleFlag = true;

    switch (WPADProbe(mHBController.chan, &type)) {
    case WPAD_ERR_OK: {
        mCallbackFlag = true;
        break;
    }

    case WPAD_ERR_NO_CONTROLLER: {
        mCallbackFlag = false;
        break;
    }
    }
}

void Controller::clearCallback() {
    WPADControlSpeaker(mHBController.chan, WPAD_SPEAKER_ON, NULL);

    WPADSetCallbackByKPAD(FALSE);
    WPADSetConnectCallback(mHBController.chan, mOldConnectCallback);
    WPADSetCallbackByKPAD(TRUE);
    mOldConnectCallback = NULL;

    WPADSetExtensionCallback(mHBController.chan, mOldExtensionCallback);
    mOldExtensionCallback = NULL;
}

void Controller::setKpad(const HBMKPadData* pPadData, bool updatePos) {
    if (pPadData->kpad == NULL) {
        return;
    }

    if (updatePos) {
        if (pPadData->kpad->dev_type == WPAD_DEV_CLASSIC && pPadData->use_devtype == WPAD_DEV_CLASSIC) {
            mHBController.x = pPadData->pos.x;
            mHBController.y = pPadData->pos.y;
        } else {
            mHBController.x = pPadData->kpad->pos.x;
            mHBController.y = pPadData->kpad->pos.y;
        }
    }

    mHBController.trig = pPadData->kpad->trig;
    mHBController.hold = pPadData->kpad->hold;
    mHBController.release = pPadData->kpad->release;

    if (pPadData->kpad->dev_type == WPAD_DEV_CLASSIC && pPadData->use_devtype == WPAD_DEV_CLASSIC) {
        u32 h = pPadData->kpad->ex_status.cl.hold;
        u32 t = pPadData->kpad->ex_status.cl.trig;
        u32 r = pPadData->kpad->ex_status.cl.release;

        // clang-format off
        if (h & WPAD_BUTTON_CL_A)     mHBController.hold    |= WPAD_BUTTON_A;
        if (t & WPAD_BUTTON_CL_A)     mHBController.trig    |= WPAD_BUTTON_A;
        if (r & WPAD_BUTTON_CL_A)     mHBController.release |= WPAD_BUTTON_A;

        if (h & WPAD_BUTTON_CL_PLUS)  mHBController.hold    |= WPAD_BUTTON_PLUS;
        if (t & WPAD_BUTTON_CL_PLUS)  mHBController.trig    |= WPAD_BUTTON_PLUS;
        if (r & WPAD_BUTTON_CL_PLUS)  mHBController.release |= WPAD_BUTTON_PLUS;

        if (h & WPAD_BUTTON_CL_MINUS) mHBController.hold    |= WPAD_BUTTON_MINUS;
        if (t & WPAD_BUTTON_CL_MINUS) mHBController.trig    |= WPAD_BUTTON_MINUS;
        if (r & WPAD_BUTTON_CL_MINUS) mHBController.release |= WPAD_BUTTON_MINUS;

        if (h & WPAD_BUTTON_CL_HOME)  mHBController.hold    |= WPAD_BUTTON_HOME;
        if (t & WPAD_BUTTON_CL_HOME)  mHBController.trig    |= WPAD_BUTTON_HOME;
        if (r & WPAD_BUTTON_CL_HOME)  mHBController.release |= WPAD_BUTTON_HOME;
        // clang-format on
    }
}

void Controller::clrKpadButton() {
    mHBController.trig = 0;
    mHBController.hold = 0;
    mHBController.release = 0;
}

void Controller::setInValidPos() {
    mHBController.x = -10000.0f;
    mHBController.y = -15000.0f;
}

void Controller::connect() {
    getRemoteSpk()->Connect(getChan());
}

void Controller::disconnect() {}

void Controller::setSpeakerVol(f32 vol) {
    mHBController.spVol = vol;
}

void Controller::playSound(int id) {
    if (mSoundOffFlag) {
        return;
    }

    getRemoteSpk()->Play(getChan(), id, getSpeakerVol() * HBM_MAX_VOLUME);

    if (WPADIsSpeakerEnabled(getChan())) {
        if (!mCheckSoundTimeFlag) {
            mPlaySoundTime = OSGetTime();
        }

        mCheckSoundTimeFlag = true;
        mCheckSoundIntervalFlag = false;
    }
}

bool Controller::isPlayingSoundId(int id) const {
    if (!isPlayingSound()) {
        return false;
    }

    if (!getRemoteSpk()->isPlayingId(getChan(), id)) {
        return false;
    }

    return true;
}

void Controller::initSound() {
    mCheckSoundTimeFlag = false;
    mCheckSoundIntervalFlag = false;
}

void Controller::updateSound() {
    int chan = getChan();

    if (!isPlayingSound()) {
        if (mCheckSoundTimeFlag) {
            if (!mCheckSoundIntervalFlag) {
                mStopSoundTime = OSGetTime();
                mCheckSoundIntervalFlag = true;
            } else if (OSTicksToMilliseconds((u32)OSGetTime() - (u32)mStopSoundTime) >= 1000) {
                mCheckSoundTimeFlag = false;
                mCheckSoundIntervalFlag = false;
            }
        }
    } else if (mCheckSoundTimeFlag &&
               (mCheckSoundIntervalFlag = false,
                OSTicksToMilliseconds((u32)OSGetTime() - (u32)mPlaySoundTime) >= 480000)) {
        mCheckSoundTimeFlag = false;
        mCheckSoundIntervalFlag = false;
        soundOff(1000);
    } else if (!mSoundOffFlag && WPADGetRadioSensitivity(chan) <= 85) {
        soundOff(1000);
    }
}

bool Controller::isPlayReady() const {
    return getRemoteSpk()->isPlayReady(getChan());
}

HBController* Controller::getController() {
    return &mHBController;
}

void Controller::startMotor() {
    if (getChan() < WPAD_MAX_CONTROLLERS && mRumbleFlag && !isPlayingSound()) {
        setRumble();
        WPADControlMotor(getChan(), WPAD_MOTOR_RUMBLE);
    }
}

void Controller::stopMotor() {
    if (getChan() < WPAD_MAX_CONTROLLERS && isRumbling()) {
        clrRumble();
        WPADControlMotor(getChan(), WPAD_MOTOR_STOP);
    }
}

s32 Controller::getInfoAsync(WPADInfo* pInfo) {
    if (getChan() >= WPAD_MAX_CONTROLLERS) {
        return WPAD_ERR_COMMUNICATION_ERROR;
    }

    if (isPlayingSound() || isRumbling()) {
        return WPAD_ERR_COMMUNICATION_ERROR;
    }

    return WPADGetInfoAsync(getChan(), pInfo, &ControllerCallback);
}

void Controller::ControllerCallback(s32 chan, s32 result) {
    if (result == WPAD_ERR_OK && chan < WPAD_MAX_CONTROLLERS) {
        sBatteryFlag[chan] = true;
    }
}

bool Controller::getBatteryFlag() const {
    if (getChan() >= WPAD_MAX_CONTROLLERS) {
        return false;
    }

    return sBatteryFlag[getChan()];
}

void Controller::clrBatteryFlag() {
    if (getChan() >= WPAD_MAX_CONTROLLERS) {
        return;
    }

    sBatteryFlag[getChan()] = false;
}

} // namespace homebutton
