/* homebutton::Controller (HOME Button Menu library, HBMController.h): one Wii remote as the menu sees it.
 * Adapted from doldecomp/ogws include/homebuttonMiniLib/HBMController.h (CC0); this (2009) version plays the
 * speaker sounds through RemoteSpk only (no nw4r::snd::SoundHandle) and watches the speaker's play time. */
#ifndef HOMEBUTTON_HBM_CONTROLLER_H
#define HOMEBUTTON_HBM_CONTROLLER_H
#include <revolution/os.h>

#include "homebutton/HBMTypes.h"
#include "homebutton/HBMRemoteSpk.h"

struct HBController {
    int chan;    // at 0x0
    f32 spVol;   // at 0x4
    f32 x;       // at 0x8
    f32 y;       // at 0xC
    u32 trig;    // at 0x10
    u32 hold;    // at 0x14
    u32 release; // at 0x18
    bool rumble; // at 0x1C
};

namespace homebutton {

class Controller {
public:
    Controller(int chan, RemoteSpk* pSpk);
    ~Controller();

    HBController* getController();

    int getChan() const { return mHBController.chan; }
    f32 getSpeakerVol() const { return mHBController.spVol; }
    void setSpeakerVol(f32 vol);

    bool isRumbling() { return mHBController.rumble; }
    void setRumble() { mHBController.rumble = true; }
    void clrRumble() { mHBController.rumble = false; }

    RemoteSpk* getRemoteSpk() const { return remotespk; }

    bool getBatteryFlag() const;

    void setEnableRumble(bool flag) { mRumbleFlag = flag; }

    s32 getInfoAsync(WPADInfo* pInfo);
    bool isPlayReady() const;
    bool isPlayingSound() const { return getRemoteSpk()->isPlaying(getChan()); }
    bool isPlayingSoundId(int id) const;

    void setKpad(const HBMKPadData* pPadData, bool updatePos);
    void setInValidPos();
    void clrBatteryFlag();
    void clrKpadButton();

    void connect();
    void disconnect();

    void initSound();
    void updateSound();
    void playSound(int id);

    void soundOn() {
        int chan = getChan();

        if (WPADIsSpeakerEnabled(chan)) {
            WPADControlSpeaker(chan, WPAD_SPEAKER_UNMUTE, NULL);
        }

        mSoundOffFlag = false;
    }

    void soundOff(int msec) {
        int chan = getChan();

        if (!WPADIsSpeakerEnabled(chan)) {
            return;
        }

        WPADControlSpeaker(chan, WPAD_SPEAKER_MUTE, NULL);

        OSSetAlarmUserData(&sAlarmSoundOff[chan], reinterpret_cast<void*>(chan));
        OSCancelAlarm(&sAlarmSoundOff[chan]);
        OSSetAlarm(&sAlarmSoundOff[chan], OSMillisecondsToTicks(msec), &soundOnCallback);

        mSoundOffFlag = true;
    }

    void startMotor();
    void stopMotor();

    void initCallback();
    void clearCallback();

private:
    static void wpadConnectCallback(s32 chan, s32 result);
    static void wpadExtensionCallback(s32 chan, s32 result);
    static void soundOnCallback(OSAlarm* pAlarm, OSContext* pContext);
    static void ControllerCallback(s32 chan, s32 result);

private:
    static bool sBatteryFlag[WPAD_MAX_CONTROLLERS];
    static OSAlarm sAlarm[WPAD_MAX_CONTROLLERS];
    static OSAlarm sAlarmSoundOff[WPAD_MAX_CONTROLLERS];
    static Controller* sThis[WPAD_MAX_CONTROLLERS];

    HBController mHBController;                  // at 0x0
    RemoteSpk* remotespk;                        // at 0x20
    WPADConnectCallback mOldConnectCallback;     // at 0x24
    WPADExtensionCallback mOldExtensionCallback; // at 0x28
    s64 mPlaySoundTime;                          // at 0x30
    s64 mStopSoundTime;                          // at 0x38
    bool mCallbackFlag;                          // at 0x40
    bool mSoundOffFlag;                          // at 0x41
    bool mCheckSoundTimeFlag;                    // at 0x42
    bool mCheckSoundIntervalFlag;                // at 0x43
    bool mRumbleFlag;                            // at 0x44
};

} // namespace homebutton

#endif
