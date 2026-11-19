/* Functions from 0x802AB770 to 0x802AB7A8: StrmPlayer's thunks (this - 0xB4) for the SoundThread::PlayerCallback part
   of its vtable (nw4r/snd/snd_StrmPlayer.cpp writes the vtable out with these names). fn_802AB7B0 (StrmSound's
   constructor) is in nw4r/snd/snd_StrmSound.cpp. */
#include "common.h"

void OnShutdownSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32);
void OnUpdateVoiceSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32);
void OnUpdateFrameSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(s32);
void __dt__Q44nw4r3snd6detail10StrmPlayerFv(s32);

void fn_802AB770(s32 arg0) {
    OnShutdownSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(arg0 - 0xB4);
}

void fn_802AB780(s32 arg0) {
    OnUpdateVoiceSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(arg0 - 0xB4);
}

void fn_802AB790(s32 arg0) {
    OnUpdateFrameSoundThread__Q44nw4r3snd6detail10StrmPlayerFv(arg0 - 0xB4);
}

void fn_802AB7A0(s32 arg0) {
    __dt__Q44nw4r3snd6detail10StrmPlayerFv(arg0 - 0xB4);
}
