#ifndef SAKENS_NW4R_FN_H
#define SAKENS_NW4R_FN_H
/* The game's symbols name these nw4r functions fn_XXXXXXXX (their own files are not linked from C++ yet), so this
   file's calls reach them through inline forwarders to those names. Include it after the class headers and define SAKENS_FN before
   all includes (ut_LinkList.h then routes LinkListImpl's destructor to fn_802B1800). */

extern "C" void fn_8000D810(void *);
inline void operator delete(void *p) { fn_8000D810(p); }

#ifdef NW4R_UT_LINK_LIST_H
extern "C" nw4r::ut::detail::LinkListImpl::Iterator fn_802B1890(nw4r::ut::detail::LinkListImpl *, nw4r::ut::detail::LinkListImpl::Iterator);
extern "C" nw4r::ut::detail::LinkListImpl::Iterator fn_802B1930(nw4r::ut::detail::LinkListImpl *, nw4r::ut::detail::LinkListImpl::Iterator, nw4r::ut::LinkListNode *);
extern "C" nw4r::ut::detail::LinkListImpl::Iterator fn_802B1960(nw4r::ut::detail::LinkListImpl *, nw4r::ut::LinkListNode *);
namespace nw4r { namespace ut { namespace detail {
inline LinkListImpl::Iterator LinkListImpl::Erase(Iterator it) { return fn_802B1890(this, it); }
inline LinkListImpl::Iterator LinkListImpl::Insert(Iterator it, LinkListNode *node) { return fn_802B1930(this, it, node); }
inline LinkListImpl::Iterator LinkListImpl::Erase(LinkListNode *node) { return fn_802B1960(this, node); }
}}}
#endif

#ifdef NW4R_SND_AX_MANAGER_H
extern "C" nw4r::snd::detail::AxManager &fn_802939F0(void);
extern "C" void fn_80293C80(nw4r::snd::detail::AxManager *);
extern "C" void fn_80294060(nw4r::snd::detail::AxManager *, nw4r::snd::detail::AxManager::CallbackListNode *, AXFrameCallback *);
extern "C" void fn_802940D0(nw4r::snd::detail::AxManager *, nw4r::snd::detail::AxManager::CallbackListNode *);
namespace nw4r { namespace snd { namespace detail {
inline AxManager &AxManager::GetInstance() { return fn_802939F0(); }
inline void AxManager::Update() { fn_80293C80(this); }
inline void AxManager::RegisterCallback(CallbackListNode *node, AXFrameCallback *callback) { fn_80294060(this, node, callback); }
inline void AxManager::UnregisterCallback(CallbackListNode *node) { fn_802940D0(this, node); }
}}}
#endif

#ifdef NW4R_SND_VOICE_MANAGER_H
extern "C" nw4r::snd::detail::VoiceManager &fn_802AF000(void);
extern "C" void fn_802AF410(nw4r::snd::detail::VoiceManager *);
extern "C" void fn_802AF4C0(nw4r::snd::detail::VoiceManager *);
namespace nw4r { namespace snd { namespace detail {
inline VoiceManager &VoiceManager::GetInstance() { return fn_802AF000(); }
inline void VoiceManager::UpdateAllVoices() { fn_802AF410(this); }
inline void VoiceManager::NotifyVoiceUpdate() { fn_802AF4C0(this); }
}}}
#endif

#ifdef NW4R_SND_CHANNEL_H
extern "C" nw4r::snd::detail::ChannelManager &fn_8029A410(void);
extern "C" void fn_8029A5A0(nw4r::snd::detail::ChannelManager *);
namespace nw4r { namespace snd { namespace detail {
inline ChannelManager &ChannelManager::GetInstance() { return fn_8029A410(); }
inline void ChannelManager::UpdateAllChannel() { fn_8029A5A0(this); }
}}}
#endif

#ifdef NW4R_SND_UTIL_H
extern "C" u16 fn_802AFB40(void);
namespace nw4r { namespace snd { namespace detail {
inline u16 Util::CalcRandom() { return fn_802AFB40(); }
}}}
#endif

#ifdef NW4R_SND_INSTANCE_POOL_H
extern "C" u32 fn_8029CC20(nw4r::snd::detail::PoolImpl *, void *, u32, u32);
extern "C" void fn_8029CD70(nw4r::snd::detail::PoolImpl *, void *, u32);
extern "C" void *fn_8029CE60(nw4r::snd::detail::PoolImpl *);
extern "C" void fn_8029CEC0(nw4r::snd::detail::PoolImpl *, void *);
namespace nw4r { namespace snd { namespace detail {
inline u32 PoolImpl::CreateImpl(void *buffer, u32 size, u32 objSize) { return fn_8029CC20(this, buffer, size, objSize); }
inline void PoolImpl::DestroyImpl(void *buffer, u32 size) { fn_8029CD70(this, buffer, size); }
inline void *PoolImpl::AllocImpl() { return fn_8029CE60(this); }
inline void PoolImpl::FreeImpl(void *ptr) { fn_8029CEC0(this, ptr); }
}}}
#endif

#ifdef NW4R_SND_STRM_SOUND_HANDLE_H
extern "C" void fn_802ABE60(nw4r::snd::StrmSoundHandle *);
namespace nw4r { namespace snd {
inline void StrmSoundHandle::DetachSound() { fn_802ABE60(this); }
}}
#endif

#ifdef NW4R_SND_TASK_MANAGER_H
extern "C" nw4r::snd::detail::TaskManager &fn_802ABEE0(void);
extern "C" void fn_802AC070(nw4r::snd::detail::TaskManager *, nw4r::snd::detail::Task *, nw4r::snd::detail::TaskManager::TaskPriority);
extern "C" void fn_802AC3E0(nw4r::snd::detail::TaskManager *, nw4r::snd::detail::Task *);
namespace nw4r { namespace snd { namespace detail {
inline TaskManager &TaskManager::GetInstance() { return fn_802ABEE0(); }
inline void TaskManager::AppendTask(Task *task, TaskPriority priority) { fn_802AC070(this, task, priority); }
inline void TaskManager::CancelTask(Task *task) { fn_802AC3E0(this, task); }
}}}
#endif

#ifdef NW4R_SND_VOICE_H
extern "C" void fn_802AD280(nw4r::snd::detail::Voice *, nw4r::snd::detail::WaveInfo const &, u32);
namespace nw4r { namespace snd { namespace detail {
inline void Voice::Setup(WaveInfo const &waveParam, u32 startOffset) { fn_802AD280(this, waveParam, startOffset); }
}}}
#endif

#if defined(NW4R_SND_VOICE_MANAGER_H) && defined(NW4R_SND_VOICE_H)
extern "C" nw4r::snd::detail::Voice *fn_802AF1B0(nw4r::snd::detail::VoiceManager *, int, int, int, nw4r::snd::detail::Voice::Callback *, void *);
namespace nw4r { namespace snd { namespace detail {
inline Voice *VoiceManager::AllocVoice(int voiceChannelCount, int voiceOutCount, int priority, Voice::Callback *callback, void *callbackData)
	{ return fn_802AF1B0(this, voiceChannelCount, voiceOutCount, priority, callback, callbackData); }
}}}
#endif

#ifdef NW4R_SND_BASIC_PLAYER_H
extern "C" void fn_80298900(nw4r::snd::detail::BasicPlayer *);
extern "C" f32 fn_80298920(nw4r::snd::detail::BasicPlayer const *, nw4r::snd::AuxBus);
extern "C" f32 fn_80298960(nw4r::snd::detail::BasicPlayer const *, int);
namespace nw4r { namespace snd { namespace detail {
inline void BasicPlayer::InitParam() { fn_80298900(this); }
inline f32 BasicPlayer::GetFxSend(AuxBus bus) const { return fn_80298920(this, bus); }
inline f32 BasicPlayer::GetRemoteOutVolume(int remote) const { return fn_80298960(this, remote); }
}}}
#endif

#ifdef NW4R_SND_STRM_FILE_H
extern "C" void fn_802A8310(nw4r::snd::detail::StrmFileReader *);
extern "C" bool fn_802A86F0(nw4r::snd::detail::StrmFileLoader *, void *, u32);
extern "C" int fn_802A88C0(nw4r::snd::detail::StrmFileLoader const *);
extern "C" bool fn_802A8910(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::detail::StrmFileReader::StrmInfo *);
extern "C" bool fn_802A8950(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::detail::StrmFileReader::StrmTrackInfo *, int);
extern "C" bool fn_802A8990(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::AdpcmParam *, nw4r::snd::detail::AdpcmLoopParam *, int);
extern "C" bool fn_802A8AE0(nw4r::snd::detail::StrmFileLoader *, u16 *, u16 *, int, int);
namespace nw4r { namespace snd { namespace detail {
inline StrmFileReader::StrmFileReader() { fn_802A8310(this); }
inline bool StrmFileLoader::LoadFileHeader(void *buffer, u32 size) { return fn_802A86F0(this, buffer, size); }
inline int StrmFileLoader::GetChannelCount() const { return fn_802A88C0(this); }
inline bool StrmFileLoader::ReadStrmInfo(StrmFileReader::StrmInfo *strmInfo) const { return fn_802A8910(this, strmInfo); }
inline bool StrmFileLoader::ReadStrmTrackInfo(StrmFileReader::StrmTrackInfo *trackInfo, int trackIndex) const
	{ return fn_802A8950(this, trackInfo, trackIndex); }
inline bool StrmFileLoader::ReadAdpcmInfo(AdpcmParam *adpcmParam, AdpcmLoopParam *adpcmLoopParam, int channelIndex) const
	{ return fn_802A8990(this, adpcmParam, adpcmLoopParam, channelIndex); }
inline bool StrmFileLoader::ReadAdpcBlockData(u16 *yn1, u16 *yn2, int blockIndex, int channelCount)
	{ return fn_802A8AE0(this, yn1, yn2, blockIndex, channelCount); }
}}}
#endif

#ifdef NW4R_UT_DVD_FILE_STREAM_H
/* DvdFileStream::typeInfo: the game's linked units call it lbl_805701F8 */
extern "C" nw4r::ut::detail::RuntimeTypeInfo lbl_805701F8;
namespace nw4r { namespace ut { namespace detail {
template <> inline const RuntimeTypeInfo *GetTypeInfoFromPtr_<DvdFileStream>(DvdFileStream *) { return &lbl_805701F8; }
}}}
#endif

#ifdef NW4R_SND_BASIC_SOUND_H
extern "C" int fn_80299EC0(nw4r::snd::detail::BasicSound::AmbientInfo const &, u32);
extern "C" void fn_80299F30(nw4r::snd::detail::BasicSound *, u32);
namespace nw4r { namespace snd { namespace detail {
inline int BasicSound::GetAmbientPriority(AmbientInfo const &ambientInfo, u32 soundId) { return fn_80299EC0(ambientInfo, soundId); }
inline void BasicSound::SetId(u32 id) { fn_80299F30(this, id); }
}}}
#endif

#ifdef NW4R_SND_DISPOSE_CALLBACK_MANAGER_H
extern "C" nw4r::snd::detail::DisposeCallbackManager &fn_8029B430(void);
extern "C" void fn_8029B520(nw4r::snd::detail::DisposeCallbackManager *, nw4r::snd::detail::DisposeCallback *);
extern "C" void fn_8029B550(nw4r::snd::detail::DisposeCallbackManager *, nw4r::snd::detail::DisposeCallback *);
namespace nw4r { namespace snd { namespace detail {
inline DisposeCallbackManager &DisposeCallbackManager::GetInstance() { return fn_8029B430(); }
inline void DisposeCallbackManager::RegisterDisposeCallback(DisposeCallback *callback) { fn_8029B520(this, callback); }
inline void DisposeCallbackManager::UnregisterDisposeCallback(DisposeCallback *callback) { fn_8029B550(this, callback); }
}}}
#endif

#ifdef NW4R_SND_EXTERNAL_SOUND_PLAYER_H
extern "C" bool fn_8029C1E0(nw4r::snd::detail::ExternalSoundPlayer *, nw4r::snd::detail::BasicSound *);
extern "C" bool fn_8029C3E0(nw4r::snd::detail::ExternalSoundPlayer *, int);
namespace nw4r { namespace snd { namespace detail {
inline bool ExternalSoundPlayer::AppendSound(BasicSound *sound) { return fn_8029C1E0(this, sound); }
inline bool ExternalSoundPlayer::detail_CanPlaySound(int startPriority) { return fn_8029C3E0(this, startPriority); }
}}}
#endif

#ifdef NW4R_SND_MML_PARSER_H
extern "C" u32 fn_8029E360(void const *, u32, u32 *);
namespace nw4r { namespace snd { namespace detail {
inline u32 MmlParser::ParseAllocTrack(void const *baseAddress, u32 seqOffset, u32 *allocTrack) { return fn_8029E360(baseAddress, seqOffset, allocTrack); }
}}}
#endif

#ifdef NW4R_SND_MML_SEQ_TRACK_ALLOCATOR_H
extern "C" u32 fn_8029E540(nw4r::snd::detail::MmlSeqTrackAllocator *, void *, u32);
namespace nw4r { namespace snd { namespace detail {
inline u32 MmlSeqTrackAllocator::Create(void *buffer, u32 size) { return fn_8029E540(this, buffer, size); }
}}}
#endif

#ifdef NW4R_SND_PLAYER_HEAP_H
extern "C" void *fn_8029E5A0(void *);	// PlayerHeap::PlayerHeap()
extern "C" bool fn_8029E6A0(nw4r::snd::detail::PlayerHeap *, void *, u32);
extern "C" u32 fn_8029E790(nw4r::snd::detail::PlayerHeap const *);
namespace nw4r { namespace snd { namespace detail {
inline bool PlayerHeap::Create(void *startAddress, u32 size) { return fn_8029E6A0(this, startAddress, size); }
inline u32 PlayerHeap::GetFreeSize() const { return fn_8029E790(this); }
}}}
#endif

#ifdef NW4R_SND_SEQ_FILE_H
extern "C" void fn_8029F230(nw4r::snd::detail::SeqFileReader *, void const *);
extern "C" void const *fn_8029F2A0(nw4r::snd::detail::SeqFileReader const *);
extern "C" bool fn_8029F2B0(nw4r::snd::detail::SeqFileReader const *, char const *, u32 *);
namespace nw4r { namespace snd { namespace detail {
inline SeqFileReader::SeqFileReader(void const *seqData) { fn_8029F230(this, seqData); }
inline void const *SeqFileReader::GetBaseAddress() const { return fn_8029F2A0(this); }
inline bool SeqFileReader::ReadOffsetByLabel(char const *labelName, u32 *offsetPtr) const { return fn_8029F2B0(this, labelName, offsetPtr); }
}}}
#endif

#ifdef NW4R_SND_SEQ_SOUND_H
extern "C" void *fn_802A0890(void *, nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::SeqSound> *, int, int);
extern "C" nw4r::snd::detail::SeqPlayer::SetupResult fn_802A09D0(nw4r::snd::detail::SeqSound *, nw4r::snd::detail::SeqTrackAllocator *, u32, nw4r::snd::detail::NoteOnCallback *);
extern "C" void fn_802A0A50(nw4r::snd::detail::SeqSound *, void const *, s32, nw4r::snd::detail::SeqPlayer::OffsetType, int);
extern "C" void fn_802A0AC0(nw4r::snd::detail::SeqSound *, nw4r::ut::FileStream *, s32, nw4r::snd::detail::SeqPlayer::OffsetType, int);
extern "C" void fn_802A0D90(nw4r::snd::detail::SeqSound *, int);
extern "C" void fn_802A0DA0(nw4r::snd::detail::SeqSound *, bool);
extern "C" void fn_802A0DB0(nw4r::snd::detail::SeqSound *, nw4r::snd::detail::SeqPlayer::SeqUserprocCallback *, void *);
namespace nw4r { namespace snd { namespace detail {
inline SeqPlayer::SetupResult SeqSound::Setup(SeqTrackAllocator *trackAllocator, u32 allocTracks, NoteOnCallback *callback)
	{ return fn_802A09D0(this, trackAllocator, allocTracks, callback); }
inline void SeqSound::Prepare(void const *seqBase, s32 seqOffset, SeqPlayer::OffsetType startOffsetType, int startOffset)
	{ fn_802A0A50(this, seqBase, seqOffset, startOffsetType, startOffset); }
inline void SeqSound::Prepare(ut::FileStream *fileStream, s32 seqOffset, SeqPlayer::OffsetType startOffsetType, int startOffset)
	{ fn_802A0AC0(this, fileStream, seqOffset, startOffsetType, startOffset); }
inline void SeqSound::SetChannelPriority(int priority) { fn_802A0D90(this, priority); }
inline void SeqSound::SetReleasePriorityFix(bool fix) { fn_802A0DA0(this, fix); }
inline void SeqSound::SetSeqUserprocCallback(SeqPlayer::SeqUserprocCallback *callback, void *arg) { fn_802A0DB0(this, callback, arg); }
/* new (ptr) SeqSound(manager, priority, ambientPriority) */
inline SeqSound *SakensNewSound(void *ptr, SoundInstanceManager<SeqSound> *manager, int priority, int ambientPriority)
	{ SeqSound *sound = static_cast<SeqSound *>(ptr); if (ptr) sound = static_cast<SeqSound *>(fn_802A0890(ptr, manager, priority, ambientPriority)); return sound; }
}}}
#endif

#ifdef NW4R_SND_STRM_SOUND_H
extern "C" void *fn_802AB7B0(void *, nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::StrmSound> *, int, int);
namespace nw4r { namespace snd { namespace detail {
/* new (ptr) StrmSound(manager, priority, ambientPriority) */
inline StrmSound *SakensNewSound(void *ptr, SoundInstanceManager<StrmSound> *manager, int priority, int ambientPriority)
	{ StrmSound *sound = static_cast<StrmSound *>(ptr); if (ptr) sound = static_cast<StrmSound *>(fn_802AB7B0(ptr, manager, priority, ambientPriority)); return sound; }
}}}
#endif

#ifdef NW4R_SND_WAVE_SOUND_H
extern "C" void *fn_802AFF20(void *, nw4r::snd::detail::SoundInstanceManager<nw4r::snd::detail::WaveSound> *, int, int);
extern "C" bool fn_802AFFD0(nw4r::snd::detail::WaveSound *, void const *, s32, nw4r::snd::detail::WsdPlayer::StartOffsetType, s32, nw4r::snd::detail::WsdPlayer::WsdCallback const *, u32);
extern "C" void fn_802B0150(nw4r::snd::detail::WaveSound *, int);
extern "C" void fn_802B0160(nw4r::snd::detail::WaveSound *, bool);
namespace nw4r { namespace snd { namespace detail {
inline bool WaveSound::Prepare(void const *waveSoundBase, s32 waveSoundOffset, WsdPlayer::StartOffsetType startOffsetType, s32 offset,
                               WsdPlayer::WsdCallback const *callback, u32 callbackData)
	{ return fn_802AFFD0(this, waveSoundBase, waveSoundOffset, startOffsetType, offset, callback, callbackData); }
inline void WaveSound::SetChannelPriority(int priority) { fn_802B0150(this, priority); }
inline void WaveSound::SetReleasePriorityFix(bool flag) { fn_802B0160(this, flag); }
/* new (ptr) WaveSound(manager, priority, ambientPriority) */
inline WaveSound *SakensNewSound(void *ptr, SoundInstanceManager<WaveSound> *manager, int priority, int ambientPriority)
	{ WaveSound *sound = static_cast<WaveSound *>(ptr); if (ptr) sound = static_cast<WaveSound *>(fn_802AFF20(ptr, manager, priority, ambientPriority)); return sound; }
}}}
#endif

#ifdef NW4R_SND_SOUND_ARCHIVE_H
#define SAKENS_SA nw4r::snd::SoundArchive
extern "C" bool fn_802A25B0(SAKENS_SA const *);
extern "C" u32 fn_802A2600(SAKENS_SA const *);
extern "C" u32 fn_802A2610(SAKENS_SA const *);
extern "C" SAKENS_SA::SoundType fn_802A2630(SAKENS_SA const *, u32);
extern "C" bool fn_802A2640(SAKENS_SA const *, u32, SAKENS_SA::SoundInfo *);
extern "C" bool fn_802A2650(SAKENS_SA const *, u32, SAKENS_SA::SeqSoundInfo *);
extern "C" bool fn_802A2660(SAKENS_SA const *, u32, SAKENS_SA::StrmSoundInfo *);
extern "C" bool fn_802A2670(SAKENS_SA const *, u32, SAKENS_SA::WaveSoundInfo *);
extern "C" bool fn_802A2680(SAKENS_SA const *, u32, SAKENS_SA::PlayerInfo *);
extern "C" bool fn_802A2690(SAKENS_SA const *, SAKENS_SA::SoundArchivePlayerInfo *);
extern "C" bool fn_802A26A0(SAKENS_SA const *, u32, SAKENS_SA::BankInfo *);
extern "C" bool fn_802A26C0(SAKENS_SA const *, u32, u32, SAKENS_SA::GroupItemInfo *);
extern "C" u32 fn_802A26D0(SAKENS_SA const *);
extern "C" bool fn_802A26E0(SAKENS_SA const *, u32, SAKENS_SA::FileInfo *);
extern "C" bool fn_802A26F0(SAKENS_SA const *, u32, u32, SAKENS_SA::FilePos *);
extern "C" nw4r::ut::FileStream *fn_802A2700(SAKENS_SA const *, u32, void *, int);
#undef SAKENS_SA
namespace nw4r { namespace snd {
inline bool SoundArchive::IsAvailable() const { return fn_802A25B0(this); }
inline u32 SoundArchive::GetPlayerCount() const { return fn_802A2600(this); }
inline u32 SoundArchive::GetGroupCount() const { return fn_802A2610(this); }
inline SoundArchive::SoundType SoundArchive::GetSoundType(u32 soundId) const { return fn_802A2630(this, soundId); }
inline bool SoundArchive::ReadSoundInfo(u32 soundId, SoundInfo *info) const { return fn_802A2640(this, soundId, info); }
inline bool SoundArchive::ReadSeqSoundInfo(u32 soundId, SeqSoundInfo *info) const { return fn_802A2650(this, soundId, info); }
inline bool SoundArchive::detail_ReadStrmSoundInfo(u32 soundId, StrmSoundInfo *info) const { return fn_802A2660(this, soundId, info); }
inline bool SoundArchive::detail_ReadWaveSoundInfo(u32 soundId, WaveSoundInfo *info) const { return fn_802A2670(this, soundId, info); }
inline bool SoundArchive::ReadPlayerInfo(u32 playerId, PlayerInfo *info) const { return fn_802A2680(this, playerId, info); }
inline bool SoundArchive::ReadSoundArchivePlayerInfo(SoundArchivePlayerInfo *info) const { return fn_802A2690(this, info); }
inline bool SoundArchive::ReadBankInfo(u32 bankId, BankInfo *info) const { return fn_802A26A0(this, bankId, info); }
inline bool SoundArchive::detail_ReadGroupItemInfo(u32 groupId, u32 index, GroupItemInfo *info) const { return fn_802A26C0(this, groupId, index, info); }
inline u32 SoundArchive::detail_GetFileCount() const { return fn_802A26D0(this); }
inline bool SoundArchive::detail_ReadFileInfo(u32 fileId, FileInfo *info) const { return fn_802A26E0(this, fileId, info); }
inline bool SoundArchive::detail_ReadFilePos(u32 fileId, u32 index, FilePos *info) const { return fn_802A26F0(this, fileId, index, info); }
inline ut::FileStream *SoundArchive::detail_OpenFileStream(u32 fileId, void *buffer, int size) const { return fn_802A2700(this, fileId, buffer, size); }
}}
#endif

#ifdef NW4R_SND_SOUND_ARCHIVE_LOADER_H
extern "C" void fn_802A3B70(nw4r::snd::detail::SoundArchiveLoader *, nw4r::snd::SoundArchive const &);
extern "C" void fn_802A3BB0(nw4r::snd::detail::SoundArchiveLoader *, int);
extern "C" void *fn_802A3BF0(nw4r::snd::detail::SoundArchiveLoader *, u32, nw4r::snd::SoundMemoryAllocatable *, void **, u32);
namespace nw4r { namespace snd { namespace detail {
inline SoundArchiveLoader::SoundArchiveLoader(SoundArchive const &rArchive) { fn_802A3B70(this, rArchive); }
inline SoundArchiveLoader::~SoundArchiveLoader() { fn_802A3BB0(this, -1); }
inline void *SoundArchiveLoader::LoadGroup(u32 id, SoundMemoryAllocatable *pAllocatable, void **ppWaveBuffer, u32 blockSize)
	{ return fn_802A3BF0(this, id, pAllocatable, ppWaveBuffer, blockSize); }
}}}
#endif

#ifdef NW4R_SND_SOUND_HANDLE_H
extern "C" void fn_802A6AB0(nw4r::snd::SoundHandle *, nw4r::snd::detail::BasicSound *);
extern "C" void fn_802A6B00(nw4r::snd::SoundHandle *);
namespace nw4r { namespace snd {
inline void SoundHandle::detail_AttachSound(detail::BasicSound *sound) { fn_802A6AB0(this, sound); }
inline void SoundHandle::DetachSound() { fn_802A6B00(this); }
}}
#endif

#ifdef NW4R_SND_SOUND_PLAYER_H
extern "C" void *fn_802A6DE0(void *);	// SoundPlayer::SoundPlayer()
extern "C" void fn_802A6EF0(nw4r::snd::SoundPlayer *);
extern "C" bool fn_802A7230(nw4r::snd::SoundPlayer *, nw4r::snd::detail::BasicSound *);
extern "C" void fn_802A74A0(nw4r::snd::SoundPlayer *, int);
extern "C" void fn_802A7530(nw4r::snd::SoundPlayer *, int);
extern "C" bool fn_802A7540(nw4r::snd::SoundPlayer *, int);
extern "C" void fn_802A7620(nw4r::snd::SoundPlayer *, nw4r::snd::detail::PlayerHeap *);
extern "C" nw4r::snd::detail::PlayerHeap *fn_802A7690(nw4r::snd::SoundPlayer *, nw4r::snd::detail::BasicSound *);
namespace nw4r { namespace snd {
inline void SoundPlayer::Update() { fn_802A6EF0(this); }
inline bool SoundPlayer::detail_AppendSound(detail::BasicSound *sound) { return fn_802A7230(this, sound); }
inline void SoundPlayer::SetPlayableSoundCount(int count) { fn_802A74A0(this, count); }
inline void SoundPlayer::detail_SetPlayableSoundLimit(int limit) { fn_802A7530(this, limit); }
inline bool SoundPlayer::detail_CanPlaySound(int startPriority) { return fn_802A7540(this, startPriority); }
inline void SoundPlayer::detail_AppendPlayerHeap(detail::PlayerHeap *heap) { fn_802A7620(this, heap); }
inline detail::PlayerHeap *SoundPlayer::detail_AllocPlayerHeap(detail::BasicSound *sound) { return fn_802A7690(this, sound); }
}}
#endif

#ifdef NW4R_SND_SOUND_SYSTEM_H
extern "C" bool fn_802A7A40(void);
namespace nw4r { namespace snd {
inline bool SoundSystem::IsInitializedSoundSystem() { return fn_802A7A40(); }
}}
#endif

#ifdef NW4R_SND_WSD_FILE_H
extern "C" void fn_802B0320(nw4r::snd::detail::WsdFileReader *, void const *);
extern "C" bool fn_802B03B0(nw4r::snd::detail::WsdFileReader const *, nw4r::snd::detail::WaveSoundInfo *, int);
extern "C" bool fn_802B04D0(nw4r::snd::detail::WsdFileReader const *, nw4r::snd::detail::WaveSoundNoteInfo *, int, int);
extern "C" bool fn_802B05F0(nw4r::snd::detail::WsdFileReader const *, int, nw4r::snd::detail::WaveInfo *, void const *);
namespace nw4r { namespace snd { namespace detail {
inline WsdFileReader::WsdFileReader(void const *wsdData) { fn_802B0320(this, wsdData); }
inline bool WsdFileReader::ReadWaveSoundInfo(WaveSoundInfo *info, int index) const { return fn_802B03B0(this, info, index); }
inline bool WsdFileReader::ReadWaveSoundNoteInfo(WaveSoundNoteInfo *noteInfo, int index, int noteIndex) const
	{ return fn_802B04D0(this, noteInfo, index, noteIndex); }
inline bool WsdFileReader::ReadWaveInfo(int waveIndex, WaveInfo *waveData, void const *waveDataAddress) const
	{ return fn_802B05F0(this, waveIndex, waveData, waveDataAddress); }
}}}
#endif

#ifdef NW4R_SND_BANK_H
extern "C" void fn_80297E30(nw4r::snd::detail::Bank *, void const *);
extern "C" void fn_80297E70(nw4r::snd::detail::Bank *, int);
extern "C" nw4r::snd::detail::Channel *fn_80297EB0(nw4r::snd::detail::Bank const *, nw4r::snd::detail::NoteOnInfo const &);
namespace nw4r { namespace snd { namespace detail {
inline Bank::Bank(void const *bankData) { fn_80297E30(this, bankData); }
inline Bank::~Bank() { fn_80297E70(this, -1); }
inline Channel *Bank::NoteOn(NoteOnInfo const &noteOnInfo) const { return fn_80297EB0(this, noteOnInfo); }
}}}
#endif

#if defined(NW4R_SND_SOUND_INSTANCE_MANAGER_H) && defined(NW4R_SND_SEQ_SOUND_H) && defined(NW4R_SND_STRM_SOUND_H) && defined(NW4R_SND_WAVE_SOUND_H)
/* SoundInstanceManager<T>::SortPriorityList()'s local array of T::PriorityLinkList: its constructor and destructor
   (LinkList<T>, instantiated in auto/text_802A4370.c) and the array helpers __construct_array / __destroy_arr */
extern "C" void fn_80215630(void *, void *, void *, u32, u32);
extern "C" void fn_80215728(void *, void *, u32, u32);
extern "C" void fn_802A4370(); extern "C" void fn_802A4390();
extern "C" void fn_802A43F0(); extern "C" void fn_802A4410();
extern "C" void fn_802A4470(); extern "C" void fn_802A4490();
namespace nw4r { namespace snd { namespace detail {
template <> struct SakensPriorityListFns<SeqSound> { static void *Ctor() { return (void *)&fn_802A4370; } static void *Dtor() { return (void *)&fn_802A4390; } };
template <> struct SakensPriorityListFns<StrmSound> { static void *Ctor() { return (void *)&fn_802A43F0; } static void *Dtor() { return (void *)&fn_802A4410; } };
template <> struct SakensPriorityListFns<WaveSound> { static void *Ctor() { return (void *)&fn_802A4470; } static void *Dtor() { return (void *)&fn_802A4490; } };
}}}
#endif

#endif
