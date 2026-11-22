/* NW4R: from the Skyward Sword decomp (zeldaret/ss, CC0); here its functions from 0x802AB870 to 0x802ABE48
   are identical to the game's. */
#define SAKENS_FN 1
#include "nw4r/snd/snd_StrmSound.h"

/* Original source:
 * kiwi515/ogws
 * src/nw4r/snd/snd_StrmSound.cpp
 */

/*******************************************************************************
 * headers
 */

#include "common.h"

#include "nw4r/snd/snd_BasicSound.h"
#include "nw4r/snd/snd_SoundInstanceManager.h"
#include "nw4r/snd/snd_StrmPlayer.h"
#include "nw4r/snd/snd_StrmSoundHandle.h"
#include "nw4r/snd/snd_MoveValue.h"

#include "nw4r/ut/ut_Lock.h"
#include "nw4r/ut/ut_RuntimeTypeInfo.h"

#include "nw4r/NW4RAssert.hpp"
#include "nw4r/sakens_fn.h"

/*******************************************************************************
 * types
 */

// forward declarations
namespace nw4r { namespace snd { namespace detail { class StrmBufferPool; }}}

namespace nw4r { namespace ut { class FileStream; }}

/*******************************************************************************
 * variables
 */

/* StrmSound::typeInfo = RuntimeTypeInfo(&BasicSound::typeInfo): the file's static initialiser (fn_802ABE50, the
   former auto/text_802ABE50.c). BasicSound::typeInfo is the game's lbl_80570178 (defined by snd_BasicSound's C pieces). */
extern "C" nw4r::ut::detail::RuntimeTypeInfo const lbl_80570178;
namespace nw4r { namespace snd { namespace detail {
ut::detail::RuntimeTypeInfo const StrmSound::typeInfo(&lbl_80570178);
}}} // namespace nw4r::snd::detail

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd { namespace detail {

}}} // namespace nw4r::snd::detail

/* StrmSound::StrmSound(SoundInstanceManager<StrmSound> *manager, int priority, int ambientPriority) :
       BasicSound(priority, ambientPriority), mTempSpecialHandle(nullptr), mManager(manager) {}
   The game's symbols call it fn_802AB7B0 and SoundArchivePlayer calls it by that name, so it is written out here as
   that function (same code: base and member constructors, then the mTrackVolume[] MoveValue initialisation). */
extern "C" void __ct__Q44nw4r3snd6detail10BasicSoundFii(void *, int, int);
extern "C" void *__ct__Q44nw4r3snd6detail10StrmPlayerFv(void *);
extern "C" u8 __vt__Q44nw4r3snd6detail9StrmSound[];
namespace {
struct StrmSoundTrackVolume { f32 value; f32 target; int frame; int counter; };
struct StrmSoundLayout {
	void *vtable;
	u8 pad[0xE28 - 4];
	nw4r::snd::StrmSoundHandle *tempSpecialHandle;
	void *manager;
	StrmSoundTrackVolume trackVolume0;
	StrmSoundTrackVolume trackVolume[7];
};
}
extern "C" void *fn_802AB7B0(void *p, nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::StrmSound> *manager,
                             int priority, int ambientPriority)
{
	StrmSoundLayout *self = static_cast<StrmSoundLayout *>(p);

	__ct__Q44nw4r3snd6detail10BasicSoundFii(p, priority, ambientPriority);
	self->vtable = __vt__Q44nw4r3snd6detail9StrmSound;
	__ct__Q44nw4r3snd6detail10StrmPlayerFv(static_cast<u8 *>(p) + 0x110);
	self->tempSpecialHandle = nullptr;
	self->manager = manager;
	self->trackVolume0.value = 0.0f;
	self->trackVolume0.target = 0.0f;
	self->trackVolume0.frame = 0;
	self->trackVolume0.counter = 0;
	for (StrmSoundTrackVolume *v = self->trackVolume; v < self->trackVolume + 7; v++)
	{
		v->value = 0.0f;
		v->target = 0.0f;
		v->frame = 0;
		v->counter = 0;
	}
	return p;
}

namespace nw4r { namespace snd { namespace detail {

void StrmSound::InitParam()
{
	BasicSound::InitParam();

	for (int i = 0; i < ARRAY_LENGTH(mTrackVolume); i++)
	{
		mTrackVolume[i].InitValue(0.0f);
		mTrackVolume[i].SetTarget(1.0f, 1);
	}
}

StrmPlayer::SetupResult StrmSound::Setup(StrmBufferPool *bufferPool,
                                         int allocChannelCount,
                                         u16 allocTrackFlag)
{
	NW4RAssertPointerNonnull_Line(90, bufferPool);

	InitParam();

	return mStrmPlayer.Setup(bufferPool, allocChannelCount, allocTrackFlag,
	                         GetVoiceOutCount());
}

bool StrmSound::Prepare(StrmPlayer::StartOffsetType startOffsetType, s32 offset,
                        ut::FileStream *fileStream)
{
	bool result = mStrmPlayer.Prepare(fileStream, startOffsetType, offset);
	if (!result)
	{
		mStrmPlayer.Shutdown();
		return false;
	}

	return true;
}

void StrmSound::UpdateMoveValue()
{
	BasicSound::UpdateMoveValue();

	for (int trackNo = 0; trackNo < (int)ARRAY_LENGTH(mTrackVolume); trackNo++)
	{
		if (mStrmPlayer.GetPlayerTrack(trackNo))
			mTrackVolume[trackNo].Update();
	}
}

void StrmSound::UpdateParam()
{
	BasicSound::UpdateParam();

	for (int trackNo = 0; trackNo < (int)ARRAY_LENGTH(mTrackVolume); trackNo++)
	{
		if (mStrmPlayer.GetPlayerTrack(trackNo))
		{
			mStrmPlayer.SetTrackVolume(1 << trackNo,
			                           mTrackVolume[trackNo].GetValue());
		}
	}
}

void StrmSound::SetTrackVolume(u32 trackFlags, f32 volume, int fadeFrames)
{
	ut::AutoInterruptLock lock;
	for (int trackNo = 0; trackNo < (int)ARRAY_LENGTH(mTrackVolume) && trackFlags != 0; trackNo++, trackFlags >>= 1)
	{
		StrmPlayer::StrmTrack *track = mStrmPlayer.GetPlayerTrack(trackNo);
		if (track != NULL && ((trackFlags & 1) != 0))
		{
			if (volume < 0.0f)
				volume = 0.0f;

			mTrackVolume[trackNo].SetTarget(volume, fadeFrames);
		}
	}
}

void StrmSound::Shutdown()
{
	BasicSound::Shutdown();

	mManager->Free(this);
}

void StrmSound::OnUpdatePlayerPriority()
{
	mManager->UpdatePriority(this, CalcCurrentPlayerPriority());
}

bool StrmSound::IsAttachedTempSpecialHandle()
{
	return mTempSpecialHandle != nullptr;
}

void StrmSound::DetachTempSpecialHandle()
{
	mTempSpecialHandle->DetachSound();
}

}}} // namespace nw4r::snd::detail
