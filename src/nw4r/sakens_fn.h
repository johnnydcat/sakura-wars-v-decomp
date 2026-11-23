#ifndef SAKENS_NW4R_FN_H
#define SAKENS_NW4R_FN_H
/* The game's symbols name these nw4r functions fn_XXXXXXXX (their own files are not linked from C++ yet), so this
   file's calls reach them through inline forwarders to those names. Include it after the class headers and define SAKENS_FN before
   all includes (ut_LinkList.h then routes LinkListImpl's destructor to __dt__Q44nw4r2ut6detail12LinkListImplFv). */

extern "C" void fn_8000D810(void *);
inline void operator delete(void *p) { fn_8000D810(p); }

#ifdef NW4R_UT_LINK_LIST_H
extern "C" nw4r::ut::detail::LinkListImpl::Iterator Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(nw4r::ut::detail::LinkListImpl *, nw4r::ut::detail::LinkListImpl::Iterator);
extern "C" nw4r::ut::detail::LinkListImpl::Iterator Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(nw4r::ut::detail::LinkListImpl *, nw4r::ut::detail::LinkListImpl::Iterator, nw4r::ut::LinkListNode *);
extern "C" nw4r::ut::detail::LinkListImpl::Iterator Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(nw4r::ut::detail::LinkListImpl *, nw4r::ut::LinkListNode *);
namespace nw4r { namespace ut { namespace detail {
inline LinkListImpl::Iterator LinkListImpl::Erase(Iterator it) { return Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(this, it); }
inline LinkListImpl::Iterator LinkListImpl::Insert(Iterator it, LinkListNode *node) { return Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(this, it, node); }
inline LinkListImpl::Iterator LinkListImpl::Erase(LinkListNode *node) { return Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(this, node); }
}}}
#endif

#ifdef NW4R_SND_AX_MANAGER_H
extern "C" nw4r::snd::detail::AxManager &GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern "C" void Update__Q44nw4r3snd6detail9AxManagerFv(nw4r::snd::detail::AxManager *);
extern "C" void RegisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNodePFv_v(nw4r::snd::detail::AxManager *, nw4r::snd::detail::AxManager::CallbackListNode *, AXFrameCallback *);
extern "C" void UnregisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNode(nw4r::snd::detail::AxManager *, nw4r::snd::detail::AxManager::CallbackListNode *);
namespace nw4r { namespace snd { namespace detail {
inline AxManager &AxManager::GetInstance() { return GetInstance__Q44nw4r3snd6detail9AxManagerFv(); }
inline void AxManager::Update() { Update__Q44nw4r3snd6detail9AxManagerFv(this); }
inline void AxManager::RegisterCallback(CallbackListNode *node, AXFrameCallback *callback) { RegisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNodePFv_v(this, node, callback); }
inline void AxManager::UnregisterCallback(CallbackListNode *node) { UnregisterCallback__Q44nw4r3snd6detail9AxManagerFPQ54nw4r3snd6detail9AxManager16CallbackListNode(this, node); }
}}}
#endif

#ifdef NW4R_SND_VOICE_MANAGER_H
extern "C" nw4r::snd::detail::VoiceManager &GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern "C" void UpdateAllVoices__Q44nw4r3snd6detail12VoiceManagerFv(nw4r::snd::detail::VoiceManager *);
extern "C" void NotifyVoiceUpdate__Q44nw4r3snd6detail12VoiceManagerFv(nw4r::snd::detail::VoiceManager *);
namespace nw4r { namespace snd { namespace detail {
inline VoiceManager &VoiceManager::GetInstance() { return GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(); }
inline void VoiceManager::UpdateAllVoices() { UpdateAllVoices__Q44nw4r3snd6detail12VoiceManagerFv(this); }
inline void VoiceManager::NotifyVoiceUpdate() { NotifyVoiceUpdate__Q44nw4r3snd6detail12VoiceManagerFv(this); }
}}}
#endif

#ifdef NW4R_SND_CHANNEL_H
extern "C" nw4r::snd::detail::ChannelManager &GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(void);
extern "C" void UpdateAllChannel__Q44nw4r3snd6detail14ChannelManagerFv(nw4r::snd::detail::ChannelManager *);
namespace nw4r { namespace snd { namespace detail {
inline ChannelManager &ChannelManager::GetInstance() { return GetInstance__Q44nw4r3snd6detail14ChannelManagerFv(); }
inline void ChannelManager::UpdateAllChannel() { UpdateAllChannel__Q44nw4r3snd6detail14ChannelManagerFv(this); }
}}}
#endif

#ifdef NW4R_SND_UTIL_H
extern "C" u16 CalcRandom__Q44nw4r3snd6detail4UtilFv(void);
namespace nw4r { namespace snd { namespace detail {
inline u16 Util::CalcRandom() { return CalcRandom__Q44nw4r3snd6detail4UtilFv(); }
}}}
#endif

#ifdef NW4R_SND_INSTANCE_POOL_H
extern "C" u32 CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(nw4r::snd::detail::PoolImpl *, void *, u32, u32);
extern "C" void DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(nw4r::snd::detail::PoolImpl *, void *, u32);
extern "C" void *AllocImpl__Q44nw4r3snd6detail8PoolImplFv(nw4r::snd::detail::PoolImpl *);
extern "C" void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(nw4r::snd::detail::PoolImpl *, void *);
namespace nw4r { namespace snd { namespace detail {
inline u32 PoolImpl::CreateImpl(void *buffer, u32 size, u32 objSize) { return CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(this, buffer, size, objSize); }
inline void PoolImpl::DestroyImpl(void *buffer, u32 size) { DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(this, buffer, size); }
inline void *PoolImpl::AllocImpl() { return AllocImpl__Q44nw4r3snd6detail8PoolImplFv(this); }
inline void PoolImpl::FreeImpl(void *ptr) { FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(this, ptr); }
}}}
#endif

#ifdef NW4R_SND_STRM_SOUND_HANDLE_H
extern "C" void DetachSound__Q34nw4r3snd15StrmSoundHandleFv(nw4r::snd::StrmSoundHandle *);
namespace nw4r { namespace snd {
inline void StrmSoundHandle::DetachSound() { DetachSound__Q34nw4r3snd15StrmSoundHandleFv(this); }
}}
#endif

#ifdef NW4R_SND_TASK_MANAGER_H
extern "C" nw4r::snd::detail::TaskManager &GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern "C" void AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(nw4r::snd::detail::TaskManager *, nw4r::snd::detail::Task *, nw4r::snd::detail::TaskManager::TaskPriority);
extern "C" void CancelTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4Task(nw4r::snd::detail::TaskManager *, nw4r::snd::detail::Task *);
namespace nw4r { namespace snd { namespace detail {
inline TaskManager &TaskManager::GetInstance() { return GetInstance__Q44nw4r3snd6detail11TaskManagerFv(); }
inline void TaskManager::AppendTask(Task *task, TaskPriority priority) { AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(this, task, priority); }
inline void TaskManager::CancelTask(Task *task) { CancelTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4Task(this, task); }
}}}
#endif

#ifdef NW4R_SND_VOICE_H
extern "C" void Setup__Q44nw4r3snd6detail5VoiceFRCQ44nw4r3snd6detail8WaveInfoUl(nw4r::snd::detail::Voice *, nw4r::snd::detail::WaveInfo const &, u32);
namespace nw4r { namespace snd { namespace detail {
inline void Voice::Setup(WaveInfo const &waveParam, u32 startOffset) { Setup__Q44nw4r3snd6detail5VoiceFRCQ44nw4r3snd6detail8WaveInfoUl(this, waveParam, startOffset); }
}}}
#endif

#if defined(NW4R_SND_VOICE_MANAGER_H) && defined(NW4R_SND_VOICE_H)
extern "C" nw4r::snd::detail::Voice *AllocVoice__Q44nw4r3snd6detail12VoiceManagerFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(nw4r::snd::detail::VoiceManager *, int, int, int, nw4r::snd::detail::Voice::Callback *, void *);
namespace nw4r { namespace snd { namespace detail {
inline Voice *VoiceManager::AllocVoice(int voiceChannelCount, int voiceOutCount, int priority, Voice::Callback *callback, void *callbackData)
	{ return AllocVoice__Q44nw4r3snd6detail12VoiceManagerFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(this, voiceChannelCount, voiceOutCount, priority, callback, callbackData); }
}}}
#endif

#ifdef NW4R_SND_BASIC_PLAYER_H
extern "C" void InitParam__Q44nw4r3snd6detail11BasicPlayerFv(nw4r::snd::detail::BasicPlayer *);
extern "C" f32 GetFxSend__Q44nw4r3snd6detail11BasicPlayerCFQ34nw4r3snd6AuxBus(nw4r::snd::detail::BasicPlayer const *, nw4r::snd::AuxBus);
extern "C" f32 GetRemoteOutVolume__Q44nw4r3snd6detail11BasicPlayerCFi(nw4r::snd::detail::BasicPlayer const *, int);
namespace nw4r { namespace snd { namespace detail {
inline void BasicPlayer::InitParam() { InitParam__Q44nw4r3snd6detail11BasicPlayerFv(this); }
inline f32 BasicPlayer::GetFxSend(AuxBus bus) const { return GetFxSend__Q44nw4r3snd6detail11BasicPlayerCFQ34nw4r3snd6AuxBus(this, bus); }
inline f32 BasicPlayer::GetRemoteOutVolume(int remote) const { return GetRemoteOutVolume__Q44nw4r3snd6detail11BasicPlayerCFi(this, remote); }
}}}
#endif

#ifdef NW4R_SND_STRM_FILE_H
extern "C" void __ct__Q44nw4r3snd6detail14StrmFileReaderFv(nw4r::snd::detail::StrmFileReader *);
extern "C" bool LoadFileHeader__Q44nw4r3snd6detail14StrmFileLoaderFPvUl(nw4r::snd::detail::StrmFileLoader *, void *, u32);
extern "C" int GetChannelCount__Q44nw4r3snd6detail14StrmFileLoaderCFv(nw4r::snd::detail::StrmFileLoader const *);
extern "C" bool ReadStrmInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ54nw4r3snd6detail14StrmFileReader8StrmInfo(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::detail::StrmFileReader::StrmInfo *);
extern "C" bool ReadStrmTrackInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ54nw4r3snd6detail14StrmFileReader13StrmTrackInfoi(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::detail::StrmFileReader::StrmTrackInfo *, int);
extern "C" bool ReadAdpcmInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ34nw4r3snd10AdpcmParamPQ44nw4r3snd6detail14AdpcmLoopParami(nw4r::snd::detail::StrmFileLoader const *, nw4r::snd::AdpcmParam *, nw4r::snd::detail::AdpcmLoopParam *, int);
extern "C" bool ReadAdpcBlockData__Q44nw4r3snd6detail14StrmFileLoaderFPUsPUsii(nw4r::snd::detail::StrmFileLoader *, u16 *, u16 *, int, int);
namespace nw4r { namespace snd { namespace detail {
inline StrmFileReader::StrmFileReader() { __ct__Q44nw4r3snd6detail14StrmFileReaderFv(this); }
inline bool StrmFileLoader::LoadFileHeader(void *buffer, u32 size) { return LoadFileHeader__Q44nw4r3snd6detail14StrmFileLoaderFPvUl(this, buffer, size); }
inline int StrmFileLoader::GetChannelCount() const { return GetChannelCount__Q44nw4r3snd6detail14StrmFileLoaderCFv(this); }
inline bool StrmFileLoader::ReadStrmInfo(StrmFileReader::StrmInfo *strmInfo) const { return ReadStrmInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ54nw4r3snd6detail14StrmFileReader8StrmInfo(this, strmInfo); }
inline bool StrmFileLoader::ReadStrmTrackInfo(StrmFileReader::StrmTrackInfo *trackInfo, int trackIndex) const
	{ return ReadStrmTrackInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ54nw4r3snd6detail14StrmFileReader13StrmTrackInfoi(this, trackInfo, trackIndex); }
inline bool StrmFileLoader::ReadAdpcmInfo(AdpcmParam *adpcmParam, AdpcmLoopParam *adpcmLoopParam, int channelIndex) const
	{ return ReadAdpcmInfo__Q44nw4r3snd6detail14StrmFileLoaderCFPQ34nw4r3snd10AdpcmParamPQ44nw4r3snd6detail14AdpcmLoopParami(this, adpcmParam, adpcmLoopParam, channelIndex); }
inline bool StrmFileLoader::ReadAdpcBlockData(u16 *yn1, u16 *yn2, int blockIndex, int channelCount)
	{ return ReadAdpcBlockData__Q44nw4r3snd6detail14StrmFileLoaderFPUsPUsii(this, yn1, yn2, blockIndex, channelCount); }
}}}
#endif


#ifdef NW4R_SND_BASIC_SOUND_H
extern "C" int GetAmbientPriority__Q44nw4r3snd6detail10BasicSoundFRCQ54nw4r3snd6detail10BasicSound11AmbientInfoUl(nw4r::snd::detail::BasicSound::AmbientInfo const &, u32);
extern "C" void SetId__Q44nw4r3snd6detail10BasicSoundFUl(nw4r::snd::detail::BasicSound *, u32);
namespace nw4r { namespace snd { namespace detail {
inline int BasicSound::GetAmbientPriority(AmbientInfo const &ambientInfo, u32 soundId) { return GetAmbientPriority__Q44nw4r3snd6detail10BasicSoundFRCQ54nw4r3snd6detail10BasicSound11AmbientInfoUl(ambientInfo, soundId); }
inline void BasicSound::SetId(u32 id) { SetId__Q44nw4r3snd6detail10BasicSoundFUl(this, id); }
}}}
#endif

#ifdef NW4R_SND_DISPOSE_CALLBACK_MANAGER_H
extern "C" nw4r::snd::detail::DisposeCallbackManager &GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern "C" void RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(nw4r::snd::detail::DisposeCallbackManager *, nw4r::snd::detail::DisposeCallback *);
extern "C" void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(nw4r::snd::detail::DisposeCallbackManager *, nw4r::snd::detail::DisposeCallback *);
namespace nw4r { namespace snd { namespace detail {
inline DisposeCallbackManager &DisposeCallbackManager::GetInstance() { return GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(); }
inline void DisposeCallbackManager::RegisterDisposeCallback(DisposeCallback *callback) { RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(this, callback); }
inline void DisposeCallbackManager::UnregisterDisposeCallback(DisposeCallback *callback) { UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(this, callback); }
}}}
#endif

#ifdef NW4R_SND_EXTERNAL_SOUND_PLAYER_H
extern "C" bool AppendSound__Q44nw4r3snd6detail19ExternalSoundPlayerFPQ44nw4r3snd6detail10BasicSound(nw4r::snd::detail::ExternalSoundPlayer *, nw4r::snd::detail::BasicSound *);
extern "C" bool detail_CanPlaySound__Q44nw4r3snd6detail19ExternalSoundPlayerFi(nw4r::snd::detail::ExternalSoundPlayer *, int);
namespace nw4r { namespace snd { namespace detail {
inline bool ExternalSoundPlayer::AppendSound(BasicSound *sound) { return AppendSound__Q44nw4r3snd6detail19ExternalSoundPlayerFPQ44nw4r3snd6detail10BasicSound(this, sound); }
inline bool ExternalSoundPlayer::detail_CanPlaySound(int startPriority) { return detail_CanPlaySound__Q44nw4r3snd6detail19ExternalSoundPlayerFi(this, startPriority); }
}}}
#endif

#ifdef NW4R_SND_MML_PARSER_H
extern "C" u32 ParseAllocTrack__Q44nw4r3snd6detail9MmlParserFPCvUlPUl(void const *, u32, u32 *);
namespace nw4r { namespace snd { namespace detail {
inline u32 MmlParser::ParseAllocTrack(void const *baseAddress, u32 seqOffset, u32 *allocTrack) { return ParseAllocTrack__Q44nw4r3snd6detail9MmlParserFPCvUlPUl(baseAddress, seqOffset, allocTrack); }
}}}
#endif

#ifdef NW4R_SND_MML_SEQ_TRACK_ALLOCATOR_H
extern "C" u32 Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(nw4r::snd::detail::MmlSeqTrackAllocator *, void *, u32);
namespace nw4r { namespace snd { namespace detail {
inline u32 MmlSeqTrackAllocator::Create(void *buffer, u32 size) { return Create__Q44nw4r3snd6detail20MmlSeqTrackAllocatorFPvUl(this, buffer, size); }
}}}
#endif

#ifdef NW4R_SND_PLAYER_HEAP_H
extern "C" void *__ct__Q44nw4r3snd6detail10PlayerHeapFv(void *);	// PlayerHeap::PlayerHeap()
extern "C" bool Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(nw4r::snd::detail::PlayerHeap *, void *, u32);
extern "C" u32 GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(nw4r::snd::detail::PlayerHeap const *);
namespace nw4r { namespace snd { namespace detail {
inline bool PlayerHeap::Create(void *startAddress, u32 size) { return Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(this, startAddress, size); }
inline u32 PlayerHeap::GetFreeSize() const { return GetFreeSize__Q44nw4r3snd6detail10PlayerHeapCFv(this); }
}}}
#endif

#ifdef NW4R_SND_SEQ_FILE_H
extern "C" void __ct__Q44nw4r3snd6detail13SeqFileReaderFPCv(nw4r::snd::detail::SeqFileReader *, void const *);
extern "C" void const *GetBaseAddress__Q44nw4r3snd6detail13SeqFileReaderCFv(nw4r::snd::detail::SeqFileReader const *);
extern "C" bool ReadOffsetByLabel__Q44nw4r3snd6detail13SeqFileReaderCFPCcPUl(nw4r::snd::detail::SeqFileReader const *, char const *, u32 *);
namespace nw4r { namespace snd { namespace detail {
inline SeqFileReader::SeqFileReader(void const *seqData) { __ct__Q44nw4r3snd6detail13SeqFileReaderFPCv(this, seqData); }
inline void const *SeqFileReader::GetBaseAddress() const { return GetBaseAddress__Q44nw4r3snd6detail13SeqFileReaderCFv(this); }
inline bool SeqFileReader::ReadOffsetByLabel(char const *labelName, u32 *offsetPtr) const { return ReadOffsetByLabel__Q44nw4r3snd6detail13SeqFileReaderCFPCcPUl(this, labelName, offsetPtr); }
}}}
#endif

#ifdef NW4R_SND_SEQ_SOUND_H
extern "C" nw4r::snd::detail::SeqPlayer::SetupResult Setup__Q44nw4r3snd6detail8SeqSoundFPQ44nw4r3snd6detail17SeqTrackAllocatorUlPQ44nw4r3snd6detail14NoteOnCallback(nw4r::snd::detail::SeqSound *, nw4r::snd::detail::SeqTrackAllocator *, u32, nw4r::snd::detail::NoteOnCallback *);
extern "C" void Prepare__Q44nw4r3snd6detail8SeqSoundFPCvlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(nw4r::snd::detail::SeqSound *, void const *, s32, nw4r::snd::detail::SeqPlayer::OffsetType, int);
extern "C" void Prepare__Q44nw4r3snd6detail8SeqSoundFPQ34nw4r2ut10FileStreamlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(nw4r::snd::detail::SeqSound *, nw4r::ut::FileStream *, s32, nw4r::snd::detail::SeqPlayer::OffsetType, int);
extern "C" void SetChannelPriority__Q44nw4r3snd6detail8SeqSoundFi(nw4r::snd::detail::SeqSound *, int);
extern "C" void SetReleasePriorityFix__Q44nw4r3snd6detail8SeqSoundFb(nw4r::snd::detail::SeqSound *, bool);
extern "C" void SetSeqUserprocCallback__Q44nw4r3snd6detail8SeqSoundFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(nw4r::snd::detail::SeqSound *, nw4r::snd::detail::SeqPlayer::SeqUserprocCallback *, void *);
namespace nw4r { namespace snd { namespace detail {
inline SeqPlayer::SetupResult SeqSound::Setup(SeqTrackAllocator *trackAllocator, u32 allocTracks, NoteOnCallback *callback)
	{ return Setup__Q44nw4r3snd6detail8SeqSoundFPQ44nw4r3snd6detail17SeqTrackAllocatorUlPQ44nw4r3snd6detail14NoteOnCallback(this, trackAllocator, allocTracks, callback); }
inline void SeqSound::Prepare(void const *seqBase, s32 seqOffset, SeqPlayer::OffsetType startOffsetType, int startOffset)
	{ Prepare__Q44nw4r3snd6detail8SeqSoundFPCvlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(this, seqBase, seqOffset, startOffsetType, startOffset); }
inline void SeqSound::Prepare(ut::FileStream *fileStream, s32 seqOffset, SeqPlayer::OffsetType startOffsetType, int startOffset)
	{ Prepare__Q44nw4r3snd6detail8SeqSoundFPQ34nw4r2ut10FileStreamlQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(this, fileStream, seqOffset, startOffsetType, startOffset); }
inline void SeqSound::SetChannelPriority(int priority) { SetChannelPriority__Q44nw4r3snd6detail8SeqSoundFi(this, priority); }
inline void SeqSound::SetReleasePriorityFix(bool fix) { SetReleasePriorityFix__Q44nw4r3snd6detail8SeqSoundFb(this, fix); }
inline void SeqSound::SetSeqUserprocCallback(SeqPlayer::SeqUserprocCallback *callback, void *arg) { SetSeqUserprocCallback__Q44nw4r3snd6detail8SeqSoundFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(this, callback, arg); }
/* new (ptr) SeqSound(manager, priority, ambientPriority) */
inline SeqSound *SakensNewSound(void *ptr, SoundInstanceManager<SeqSound> *manager, int priority, int ambientPriority)
	{ return new (ptr) SeqSound(manager, priority, ambientPriority); }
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
extern "C" bool Prepare__Q44nw4r3snd6detail9WaveSoundFPCvlQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypelPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(nw4r::snd::detail::WaveSound *, void const *, s32, nw4r::snd::detail::WsdPlayer::StartOffsetType, s32, nw4r::snd::detail::WsdPlayer::WsdCallback const *, u32);
extern "C" void SetChannelPriority__Q44nw4r3snd6detail9WaveSoundFi(nw4r::snd::detail::WaveSound *, int);
extern "C" void SetReleasePriorityFix__Q44nw4r3snd6detail9WaveSoundFb(nw4r::snd::detail::WaveSound *, bool);
namespace nw4r { namespace snd { namespace detail {
inline bool WaveSound::Prepare(void const *waveSoundBase, s32 waveSoundOffset, WsdPlayer::StartOffsetType startOffsetType, s32 offset,
                               WsdPlayer::WsdCallback const *callback, u32 callbackData)
	{ return Prepare__Q44nw4r3snd6detail9WaveSoundFPCvlQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypelPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(this, waveSoundBase, waveSoundOffset, startOffsetType, offset, callback, callbackData); }
inline void WaveSound::SetChannelPriority(int priority) { SetChannelPriority__Q44nw4r3snd6detail9WaveSoundFi(this, priority); }
inline void WaveSound::SetReleasePriorityFix(bool flag) { SetReleasePriorityFix__Q44nw4r3snd6detail9WaveSoundFb(this, flag); }
/* new (ptr) WaveSound(manager, priority, ambientPriority) */
inline WaveSound *SakensNewSound(void *ptr, SoundInstanceManager<WaveSound> *manager, int priority, int ambientPriority)
	{ return new (ptr) WaveSound(manager, priority, ambientPriority); }
}}}
#endif

#ifdef NW4R_SND_SOUND_ARCHIVE_H
#define SAKENS_SA nw4r::snd::SoundArchive
extern "C" bool IsAvailable__Q34nw4r3snd12SoundArchiveCFv(SAKENS_SA const *);
extern "C" u32 GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(SAKENS_SA const *);
extern "C" u32 GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(SAKENS_SA const *);
extern "C" SAKENS_SA::SoundType GetSoundType__Q34nw4r3snd12SoundArchiveCFUl(SAKENS_SA const *, u32);
extern "C" bool ReadSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(SAKENS_SA const *, u32, SAKENS_SA::SoundInfo *);
extern "C" bool ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(SAKENS_SA const *, u32, SAKENS_SA::SeqSoundInfo *);
extern "C" bool detail_ReadStrmSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(SAKENS_SA const *, u32, SAKENS_SA::StrmSoundInfo *);
extern "C" bool detail_ReadWaveSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(SAKENS_SA const *, u32, SAKENS_SA::WaveSoundInfo *);
extern "C" bool ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(SAKENS_SA const *, u32, SAKENS_SA::PlayerInfo *);
extern "C" bool ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(SAKENS_SA const *, SAKENS_SA::SoundArchivePlayerInfo *);
extern "C" bool ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo(SAKENS_SA const *, u32, SAKENS_SA::BankInfo *);
extern "C" bool detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(SAKENS_SA const *, u32, u32, SAKENS_SA::GroupItemInfo *);
extern "C" u32 detail_GetFileCount__Q34nw4r3snd12SoundArchiveCFv(SAKENS_SA const *);
extern "C" bool detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(SAKENS_SA const *, u32, SAKENS_SA::FileInfo *);
extern "C" bool detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(SAKENS_SA const *, u32, u32, SAKENS_SA::FilePos *);
extern "C" nw4r::ut::FileStream *detail_OpenFileStream__Q34nw4r3snd12SoundArchiveCFUlPvi(SAKENS_SA const *, u32, void *, int);
#undef SAKENS_SA
namespace nw4r { namespace snd {
inline bool SoundArchive::IsAvailable() const { return IsAvailable__Q34nw4r3snd12SoundArchiveCFv(this); }
inline u32 SoundArchive::GetPlayerCount() const { return GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(this); }
inline u32 SoundArchive::GetGroupCount() const { return GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(this); }
inline SoundArchive::SoundType SoundArchive::GetSoundType(u32 soundId) const { return GetSoundType__Q34nw4r3snd12SoundArchiveCFUl(this, soundId); }
inline bool SoundArchive::ReadSoundInfo(u32 soundId, SoundInfo *info) const { return ReadSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(this, soundId, info); }
inline bool SoundArchive::ReadSeqSoundInfo(u32 soundId, SeqSoundInfo *info) const { return ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(this, soundId, info); }
inline bool SoundArchive::detail_ReadStrmSoundInfo(u32 soundId, StrmSoundInfo *info) const { return detail_ReadStrmSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(this, soundId, info); }
inline bool SoundArchive::detail_ReadWaveSoundInfo(u32 soundId, WaveSoundInfo *info) const { return detail_ReadWaveSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(this, soundId, info); }
inline bool SoundArchive::ReadPlayerInfo(u32 playerId, PlayerInfo *info) const { return ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(this, playerId, info); }
inline bool SoundArchive::ReadSoundArchivePlayerInfo(SoundArchivePlayerInfo *info) const { return ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(this, info); }
inline bool SoundArchive::ReadBankInfo(u32 bankId, BankInfo *info) const { return ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo(this, bankId, info); }
inline bool SoundArchive::detail_ReadGroupItemInfo(u32 groupId, u32 index, GroupItemInfo *info) const { return detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(this, groupId, index, info); }
inline u32 SoundArchive::detail_GetFileCount() const { return detail_GetFileCount__Q34nw4r3snd12SoundArchiveCFv(this); }
inline bool SoundArchive::detail_ReadFileInfo(u32 fileId, FileInfo *info) const { return detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(this, fileId, info); }
inline bool SoundArchive::detail_ReadFilePos(u32 fileId, u32 index, FilePos *info) const { return detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(this, fileId, index, info); }
inline ut::FileStream *SoundArchive::detail_OpenFileStream(u32 fileId, void *buffer, int size) const { return detail_OpenFileStream__Q34nw4r3snd12SoundArchiveCFUlPvi(this, fileId, buffer, size); }
}}
#endif

#ifdef NW4R_SND_SOUND_ARCHIVE_LOADER_H
extern "C" void __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(nw4r::snd::detail::SoundArchiveLoader *, nw4r::snd::SoundArchive const &);
extern "C" void __dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(nw4r::snd::detail::SoundArchiveLoader *, int);
extern "C" void *LoadGroup__Q44nw4r3snd6detail18SoundArchiveLoaderFUlPQ34nw4r3snd22SoundMemoryAllocatablePPvUl(nw4r::snd::detail::SoundArchiveLoader *, u32, nw4r::snd::SoundMemoryAllocatable *, void **, u32);
namespace nw4r { namespace snd { namespace detail {
inline SoundArchiveLoader::SoundArchiveLoader(SoundArchive const &rArchive) { __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(this, rArchive); }
inline SoundArchiveLoader::~SoundArchiveLoader() { __dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(this, -1); }
inline void *SoundArchiveLoader::LoadGroup(u32 id, SoundMemoryAllocatable *pAllocatable, void **ppWaveBuffer, u32 blockSize)
	{ return LoadGroup__Q44nw4r3snd6detail18SoundArchiveLoaderFUlPQ34nw4r3snd22SoundMemoryAllocatablePPvUl(this, id, pAllocatable, ppWaveBuffer, blockSize); }
}}}
#endif

#ifdef NW4R_SND_SOUND_HANDLE_H
extern "C" void detail_AttachSound__Q34nw4r3snd11SoundHandleFPQ44nw4r3snd6detail10BasicSound(nw4r::snd::SoundHandle *, nw4r::snd::detail::BasicSound *);
extern "C" void DetachSound__Q34nw4r3snd11SoundHandleFv(nw4r::snd::SoundHandle *);
namespace nw4r { namespace snd {
inline void SoundHandle::detail_AttachSound(detail::BasicSound *sound) { detail_AttachSound__Q34nw4r3snd11SoundHandleFPQ44nw4r3snd6detail10BasicSound(this, sound); }
inline void SoundHandle::DetachSound() { DetachSound__Q34nw4r3snd11SoundHandleFv(this); }
}}
#endif

#ifdef NW4R_SND_SOUND_PLAYER_H
extern "C" void *__ct__Q34nw4r3snd11SoundPlayerFv(void *);	// SoundPlayer::SoundPlayer()
extern "C" void Update__Q34nw4r3snd11SoundPlayerFv(nw4r::snd::SoundPlayer *);
extern "C" bool detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(nw4r::snd::SoundPlayer *, nw4r::snd::detail::BasicSound *);
extern "C" void SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(nw4r::snd::SoundPlayer *, int);
extern "C" void detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(nw4r::snd::SoundPlayer *, int);
extern "C" bool detail_CanPlaySound__Q34nw4r3snd11SoundPlayerFi(nw4r::snd::SoundPlayer *, int);
extern "C" void detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(nw4r::snd::SoundPlayer *, nw4r::snd::detail::PlayerHeap *);
extern "C" nw4r::snd::detail::PlayerHeap *detail_AllocPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(nw4r::snd::SoundPlayer *, nw4r::snd::detail::BasicSound *);
namespace nw4r { namespace snd {
inline void SoundPlayer::Update() { Update__Q34nw4r3snd11SoundPlayerFv(this); }
inline bool SoundPlayer::detail_AppendSound(detail::BasicSound *sound) { return detail_AppendSound__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(this, sound); }
inline void SoundPlayer::SetPlayableSoundCount(int count) { SetPlayableSoundCount__Q34nw4r3snd11SoundPlayerFi(this, count); }
inline void SoundPlayer::detail_SetPlayableSoundLimit(int limit) { detail_SetPlayableSoundLimit__Q34nw4r3snd11SoundPlayerFi(this, limit); }
inline bool SoundPlayer::detail_CanPlaySound(int startPriority) { return detail_CanPlaySound__Q34nw4r3snd11SoundPlayerFi(this, startPriority); }
inline void SoundPlayer::detail_AppendPlayerHeap(detail::PlayerHeap *heap) { detail_AppendPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10PlayerHeap(this, heap); }
inline detail::PlayerHeap *SoundPlayer::detail_AllocPlayerHeap(detail::BasicSound *sound) { return detail_AllocPlayerHeap__Q34nw4r3snd11SoundPlayerFPQ44nw4r3snd6detail10BasicSound(this, sound); }
}}
#endif

#ifdef NW4R_SND_SOUND_SYSTEM_H
extern "C" bool IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv(void);
namespace nw4r { namespace snd {
inline bool SoundSystem::IsInitializedSoundSystem() { return IsInitializedSoundSystem__Q34nw4r3snd11SoundSystemFv(); }
}}
#endif

#ifdef NW4R_SND_WSD_FILE_H
extern "C" void __ct__Q44nw4r3snd6detail13WsdFileReaderFPCv(nw4r::snd::detail::WsdFileReader *, void const *);
extern "C" bool ReadWaveSoundInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail13WaveSoundInfoi(nw4r::snd::detail::WsdFileReader const *, nw4r::snd::detail::WaveSoundInfo *, int);
extern "C" bool ReadWaveSoundNoteInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail17WaveSoundNoteInfoii(nw4r::snd::detail::WsdFileReader const *, nw4r::snd::detail::WaveSoundNoteInfo *, int, int);
extern "C" bool ReadWaveInfo__Q44nw4r3snd6detail13WsdFileReaderCFiPQ44nw4r3snd6detail8WaveInfoPCv(nw4r::snd::detail::WsdFileReader const *, int, nw4r::snd::detail::WaveInfo *, void const *);
namespace nw4r { namespace snd { namespace detail {
inline WsdFileReader::WsdFileReader(void const *wsdData) { __ct__Q44nw4r3snd6detail13WsdFileReaderFPCv(this, wsdData); }
inline bool WsdFileReader::ReadWaveSoundInfo(WaveSoundInfo *info, int index) const { return ReadWaveSoundInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail13WaveSoundInfoi(this, info, index); }
inline bool WsdFileReader::ReadWaveSoundNoteInfo(WaveSoundNoteInfo *noteInfo, int index, int noteIndex) const
	{ return ReadWaveSoundNoteInfo__Q44nw4r3snd6detail13WsdFileReaderCFPQ44nw4r3snd6detail17WaveSoundNoteInfoii(this, noteInfo, index, noteIndex); }
inline bool WsdFileReader::ReadWaveInfo(int waveIndex, WaveInfo *waveData, void const *waveDataAddress) const
	{ return ReadWaveInfo__Q44nw4r3snd6detail13WsdFileReaderCFiPQ44nw4r3snd6detail8WaveInfoPCv(this, waveIndex, waveData, waveDataAddress); }
}}}
#endif

#ifdef NW4R_SND_BANK_H
extern "C" void __ct__Q44nw4r3snd6detail4BankFPCv(nw4r::snd::detail::Bank *, void const *);
extern "C" void __dt__Q44nw4r3snd6detail4BankFv(nw4r::snd::detail::Bank *, int);
extern "C" nw4r::snd::detail::Channel *NoteOn__Q44nw4r3snd6detail4BankCFRCQ44nw4r3snd6detail10NoteOnInfo(nw4r::snd::detail::Bank const *, nw4r::snd::detail::NoteOnInfo const &);
namespace nw4r { namespace snd { namespace detail {
inline Bank::Bank(void const *bankData) { __ct__Q44nw4r3snd6detail4BankFPCv(this, bankData); }
inline Bank::~Bank() { __dt__Q44nw4r3snd6detail4BankFv(this, -1); }
inline Channel *Bank::NoteOn(NoteOnInfo const &noteOnInfo) const { return NoteOn__Q44nw4r3snd6detail4BankCFRCQ44nw4r3snd6detail10NoteOnInfo(this, noteOnInfo); }
}}}
#endif

#if defined(NW4R_SND_SOUND_INSTANCE_MANAGER_H) && defined(NW4R_SND_SEQ_SOUND_H) && defined(NW4R_SND_STRM_SOUND_H) && defined(NW4R_SND_WAVE_SOUND_H)
/* SoundInstanceManager<T>::SortPriorityList()'s local array of T::PriorityLinkList: its constructor and destructor
   (LinkList<T>, instantiated in auto/text_802A4370.c) and the array helpers __construct_array / __destroy_arr */
extern "C" void __construct_array(void *, void *, void *, u32, u32);
extern "C" void __destroy_arr(void *, void *, u32, u32);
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
