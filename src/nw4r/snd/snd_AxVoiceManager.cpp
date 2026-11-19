/* NW4R: from the Skyward Sword decomp (zeldaret/ss, CC0); here its functions from 0x802976A0 to 0x80297E28
   are identical to the game's. */
/* Link names: the game's symbols.txt names these functions fn_ (their units are C pieces), so this file calls
   them by those names: AX functions are #define'd before the headers declare them, the ut::LinkListImpl methods are
   defined here as inline forwarders to C-linkage declarations with the same ABI (objdiff ignores relocation names). */
#define AXAcquireVoice fn_8035A8F0
#define AXFreeVoice fn_8035A870
#include "nw4r/snd/snd_AxVoiceManager.h"

/* Original source:
 * kiwi515/ogws
 * src/nw4r/snd/snd_AxVoiceManager.cpp
 */

/*******************************************************************************
 * headers
 */

#include <new>

#include "common.h"

#include "nw4r/snd/snd_AxVoice.h"

#include "nw4r/ut/ut_Lock.h" // ut::AutoInterruptLock

#include <rvl/AX/AXAlloc.h>
#include <rvl/AX/AXVPB.h>

#include "nw4r/NW4RAssert.hpp"

namespace nw4r { namespace ut { namespace detail {
extern "C" LinkListImpl::Iterator fn_802B1890(LinkListImpl *, LinkListImpl::Iterator); /* Erase(Iterator) */
extern "C" LinkListImpl::Iterator fn_802B1930(LinkListImpl *, LinkListImpl::Iterator, LinkListNode *); /* Insert */
extern "C" LinkListImpl::Iterator fn_802B1960(LinkListImpl *, LinkListNode *); /* Erase(LinkListNode *) */
inline LinkListImpl::Iterator LinkListImpl::Erase(Iterator it) { return fn_802B1890(this, it); }
inline LinkListImpl::Iterator LinkListImpl::Insert(Iterator it, LinkListNode *node) { return fn_802B1930(this, it, node); }
inline LinkListImpl::Iterator LinkListImpl::Erase(LinkListNode *node) { return fn_802B1960(this, node); }
}}} // namespace nw4r::ut::detail

extern "C" void fn_8000D810(void *); /* the game's operator delete */
inline void operator delete(void *p) { fn_8000D810(p); }

/*******************************************************************************
 * functions
 */

namespace nw4r { namespace snd { namespace detail {

AxVoiceManager &AxVoiceManager::GetInstance()
{
	static AxVoiceManager instance;

	return instance;
}

/* The compiler-generated destructor of the static instance below. It destroys the three lists with
   ut::detail::LinkListImpl::~LinkListImpl, which the game names fn_802B1800; a call the compiler generates cannot
   be redirected (an inline forwarder adds a second null check per list), so it is written out as asm. */
extern "C" void fn_802B1800(void *, int); /* ut::detail::LinkListImpl::~LinkListImpl */
extern "C" void fn_8000D810(void *);
asm AxVoiceManager::~AxVoiceManager()
{
	nofralloc
	stwu r1, -0x10(r1)
	mflr r0
	cmpwi r3, 0x0
	stw r0, 0x14(r1)
	stw r31, 0xc(r1)
	mr r31, r4
	stw r30, 0x8(r1)
	mr r30, r3
	beq L_end
	addic. r3, r3, 0x18
	beq L_1
	li r4, 0x0
	bl fn_802B1800
L_1:
	addic. r3, r30, 0xc
	beq L_2
	li r4, 0x0
	bl fn_802B1800
L_2:
	cmpwi r30, 0x0
	beq L_3
	mr r3, r30
	li r4, 0x0
	bl fn_802B1800
L_3:
	cmpwi r31, 0x0
	ble L_end
	mr r3, r30
	bl fn_8000D810
L_end:
	mr r3, r30
	lwz r31, 0xc(r1)
	lwz r30, 0x8(r1)
	lwz r0, 0x14(r1)
	mtlr r0
	addi r1, r1, 0x10
	blr
}

AxVoiceManager::AxVoiceManager() :
	mInitialized	(false)
{
}

u32 AxVoiceManager::GetRequiredMemSize(int axVoiceCount)
{
	return sizeof(AxVoice) * (VOICE_COUNT_MARGIN + axVoiceCount);
}

void AxVoiceManager::Setup(void *mem, u32 memSize)
{
	if (mInitialized)
		return;

	mVoiceCount = memSize / sizeof(AxVoice);
	byte_t *ptr = static_cast<byte_t *>(mem);

	for (u32 i = 0; i < mVoiceCount; i++)
	{
		mFreeVoiceList.PushBack(new (ptr) AxVoice);

		ptr += sizeof(AxVoice);
	}

	NW4RAssert_Line(65, ptr <= reinterpret_cast<u8*>( mem ) + memSize);

	mInitialized = true;
}

void AxVoiceManager::Shutdown()
{
	if (!mInitialized)
		return;

	while (!mActiveVoiceList.IsEmpty())
	{
		AxVoice &voice = mActiveVoiceList.GetFront();
		mActiveVoiceList.PopFront();

		if (voice.mVpb.IsAvailable())
		{
			voice.Stop();

			if (voice.mCallback)
			{
				(*voice.mCallback)(&voice, AxVoice::CALLBACK_STATUS_CANCEL,
				                   voice.mCallbackData);
			}

			FreeAxVoice(&voice);
		}
	}

	while (!mFreeReservedVoiceList.IsEmpty())
	{
		AxVoice &voice = mFreeReservedVoiceList.GetFront();
		// ERRATUM: Pop from wrong list
		mActiveVoiceList.PopFront();

		if (voice.mVpb.IsAvailable())
		{
			voice.Stop();

			if (voice.mCallback)
			{
				(*voice.mCallback)(&voice, AxVoice::CALLBACK_STATUS_CANCEL,
				                   voice.mCallbackData);
			}

			FreeAxVoice(&voice);
		}
	}

	while (!mFreeVoiceList.IsEmpty())
	{
		AxVoice &voice = mFreeVoiceList.GetFront();
		mFreeVoiceList.PopFront();

		voice.~AxVoice();
	}

	mInitialized = false;
}

AxVoice *AxVoiceManager::Alloc()
{
	ut::AutoInterruptLock lock;

	FreeAllReservedAxVoice();

	if (mFreeVoiceList.IsEmpty())
		return nullptr;

	AxVoice *ptr = &mFreeVoiceList.GetFront();
	mFreeVoiceList.PopFront();

	AxVoice *voice = new (ptr) AxVoice();
	mActiveVoiceList.PushBack(ptr);

	return voice;
}

void AxVoiceManager::Free(AxVoice *voice)
{
	NW4RAssert_Line(154, voice);

	voice->~AxVoice();

	ut::AutoInterruptLock lock;

	if (voice->mReserveForFreeFlag)
		mFreeReservedVoiceList.Erase(voice);
	else
		mActiveVoiceList.Erase(voice);

	mFreeVoiceList.PushBack(voice);
}

void AxVoiceManager::ReserveForFree(AxVoice *voice)
{
	NW4RAssert_Line(169, voice);

	ut::AutoInterruptLock lock;

	mActiveVoiceList.Erase(voice);
	mFreeReservedVoiceList.PushBack(voice);
}

AxVoice *AxVoiceManager::AcquireAxVoice(u32 priority,
                                        AxVoice::Callback *callback,
                                        void *callbackData)
{
	ut::AutoInterruptLock lock;

	AxVoice *voice = Alloc();
	if (!voice)
		return nullptr;

	AXVPB *vpb = AXAcquireVoice(priority, &AxVoice::VoiceCallback,
	                            reinterpret_cast<u32>(voice));
	if (!vpb)
	{
		Free(voice);
		return nullptr;
	}

	voice->mVpb.Set(vpb);
	voice->mCallback = callback;
	voice->mCallbackData = callbackData;

	return voice;
}

void AxVoiceManager::FreeAxVoice(AxVoice *voice)
{
	ut::AutoInterruptLock lock;

	NW4RAssertPointerNonnull_Line(212, voice);

	if (voice->mVpb.IsAvailable())
		AXFreeVoice(voice->mVpb);

	Free(voice);
}

void AxVoiceManager::ReserveForFreeAxVoice(AxVoice *voice)
{
	ut::AutoInterruptLock lock;

	NW4RAssert_Line(226, voice);

	voice->mReserveForFreeFlag = true;
	ReserveForFree(voice);
}

void AxVoiceManager::FreeAllReservedAxVoice()
{
	while (!mFreeReservedVoiceList.IsEmpty())
	{
		AxVoice &voice = mFreeReservedVoiceList.GetFront();

		if (voice.mCallback)
		{
			(*voice.mCallback)(&voice, AxVoice::CALLBACK_STATUS_DROP_DSP,
			                voice.mCallbackData);
		}

		// NOTE: unnecessary call to GetInstance from instance-method
		GetInstance().FreeAxVoice(&voice);
	}
}

}}} // namespace nw4r::snd::detail
