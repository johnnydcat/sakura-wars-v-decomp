/* NW4R: from the Skyward Sword decomp (zeldaret/ss, CC0), src/nw4r/snd/snd_DisposeCallbackManager.cpp; one change: the
   constructor is defined inline before GetInstance (the game inlines it there and has no out-of-line constructor). */
#include "nw4r/snd/snd_DisposeCallbackManager.h"
#include "common.h"

#include "nw4r/snd/snd_SoundThread.h"

#include "nw4r/ut/ut_Lock.h" // ut::AutoInterruptLock

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd { namespace detail {

// This SDK's version constructs the instance inline (the constructor is not emitted).
inline DisposeCallbackManager::DisposeCallbackManager() {}

DisposeCallbackManager &DisposeCallbackManager::GetInstance()
{
	ut::AutoInterruptLock lock; // What

	static DisposeCallbackManager instance;

	return instance;
}

void DisposeCallbackManager::RegisterDisposeCallback(DisposeCallback *callback)
{
	mCallbackList.PushBack(callback);
}

void DisposeCallbackManager::UnregisterDisposeCallback(
	DisposeCallback *callback)
{
	mCallbackList.Erase(callback);
}

void DisposeCallbackManager::Dispose(void *mem, u32 size, void *arg ATTR_UNUSED)
{
	void *start = mem;
	void *end = static_cast<byte_t *>(mem) + size;

	SoundThread::AutoLock lock;

	// NOTE: unnecessary call to GetInstance from instance-method
	NW4R_RANGE_FOR_NO_AUTO_INC(itr, GetInstance().mCallbackList)
	{
		decltype(itr) curItr = itr++;

		curItr->InvalidateData(start, end);
	}
}

void DisposeCallbackManager::DisposeWave(void *mem, u32 size,
                                         void *arg ATTR_UNUSED)
{
	void *start = mem;
	void *end = static_cast<byte_t *>(mem) + size;

	SoundThread::AutoLock lock;

	// same stuff here as the stuff over there
	NW4R_RANGE_FOR_NO_AUTO_INC(itr, GetInstance().mCallbackList)
	{
		decltype(itr) curItr = itr++;

		curItr->InvalidateWaveData(start, end);
	}
}

}}} // namespace nw4r::snd::detail
