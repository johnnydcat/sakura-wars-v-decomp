/* Functions from 0x802A6A80 to 0x802A7AC4, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

u8 lbl_8048C228[0x10] = { 0 };
u8 lbl_8048C238[0x608] = { 0 };
u8 lbl_8048C840[0x10] = { 0 };
u8 lbl_8048C850[816] = { 0 };
u8 lbl_8048CB80[0x155E0] = { 0 };
typedef struct VoicePointer5ED0 { void *value; } VoicePointer5ED0;
typedef struct VoiceValue5ED0 { s32 value; } VoiceValue5ED0;
typedef struct VoiceParams2120 { s32 data[9]; } VoiceParams2120;
typedef struct VoiceFade2120 { u8 pad[0xa0]; u8 start, end; u16 duration, elapsed; } VoiceFade2120;
extern const VoiceParams2120 lbl_803D5638;
extern const f32 lbl_80575108;
#pragma push
#pragma dont_inline off
static inline void VoiceSetFade2120(void *voice, s32 active) {
u8 level; u16 duration=M2C_FIELD(voice,u16*,0xa2); u16 elapsed=M2C_FIELD(voice,u16*,0xa4);
if(elapsed>=duration)level=M2C_FIELD(voice,u8*,0xa1);
else {u8 start=M2C_FIELD(voice,u8*,0xa0);level=start+elapsed*(M2C_FIELD(voice,u8*,0xa1)-start)/duration;}
M2C_FIELD(voice,u8*,0xa0)=level;M2C_FIELD(voice,u8*,0xa1)=active?0:255;
M2C_FIELD(voice,u16*,0xa2)=0;M2C_FIELD(voice,u16*,0xa4)=0;
}
#pragma pop

#pragma cplusplus on
struct Stream5ED0 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual u32 s14();
};
#pragma cplusplus reset

#pragma cplusplus on
struct VFileLookup {
    virtual void slot0();
    virtual s32 lookup();
    virtual s32 lookupId(u32);
};
struct FileLookupOwner {
    u8 pad[0x10];
    VFileLookup *reader;
    u32 *archives;
    u32 *files;
    VFileLookup *overrideReader;
};
#pragma cplusplus reset
static inline s32 LookupCachedFile(u32 *table, u32 index) {
    if (!table) return 0;
    if (index >= table[0]) return 0;
    return table[index * 2 + 2];
}
extern u8 lbl_805701B0;
extern s32 lbl_805701B4;
extern s32 lbl_8056F5C8;
extern u8 lbl_8048C850[816];

static inline s32 GetPriority(void *obj) {
    s32 sum = M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50);
    return sum > 0x7F ? 0x7F : (sum < 0 ? 0 : sum);
}

typedef struct Info802A2A50 {
    s32 unk0;
    char *path;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Info802A2A50;

typedef struct Vtbl802A2A50 {
    void *s0;
    void *s1;
    void *s2;
    void *s3;
    s32 (*s4)(void *, s32, s32, void *, s32, s32);
    s32 (*s5)(void *, s32, s32, s32, s32);
} Vtbl802A2A50;

typedef struct Vtbl802A15F0 {
    void *s0;
    void *s1;
    void *s2;
    s32 (*s3)(void *, s32);
} Vtbl802A15F0;

M2C_UNK fn_802A3350();
M2C_UNK strncpy();
M2C_UNK fn_8021C4E4();
s32 strlen();
s32 fn_802A3700();
s32 fn_802A3800();
s32 fn_802A3460();

#pragma cplusplus on
struct VOpen {
    virtual void slot0();
    virtual s32 open(s32 *, s32, s32, s32);
};
extern "C" M2C_UNK StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(s32);
struct VLookup {
    virtual s32 get();
    virtual s32 get1(u32);
};
struct VFileSys {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual s32 openId(s32, s32, s32, s32);
    virtual s32 openPath(s32, s32, char *, s32, s32);
    s32 unk4;
    char root[256];
};
static inline BOOL isAbsolutePath(const char *path) {
    if (*path == '/') {
        return TRUE;
    }
    return FALSE;
}
static inline s32 VFileSys_openPathChecked(VFileSys *fs, s32 arg2, s32 arg3, char *buf, char *path, s32 b, s32 c) {
    s32 len1;
    s32 len2;

    if (*path == '/') {
        return fs->openPath(arg2, arg3, path, b, c);
    }
    len1 = strlen(path);
    len2 = strlen(fs->root);
    if ((u32) (len1 + len2) >= 0x100) {
        return 0;
    }
    strncpy(buf, fs->root, len2 + 1);
    fn_8021C4E4(buf, path, len1 + 1);
    return fs->openPath(arg2, arg3, buf, b, c);
}
static inline char *VFileSys_fullPath2(VFileSys *fs, char *buf, char *path) {
    s32 len1;
    s32 len2;

    if (*path == '/') {
        return path;
    }
    len1 = strlen(path);
    len2 = strlen(fs->root);
    if ((u32) (len1 + len2) >= 0x100) {
        return 0;
    }
    strncpy(buf, fs->root, len2 + 1);
    fn_8021C4E4(buf, path, len1 + 1);
    return buf;
}
static inline s32 VFileSys_resolvePath(VFileSys *fs, char *buf, char *path, char **out) {
    s32 len1;
    s32 len2;

    if (*path == '/') {
        *out = path;
        return 1;
    }
    len1 = strlen(path);
    len2 = strlen(fs->root);
    if ((u32) (len1 + len2) >= 0x100) {
        return 0;
    }
    strncpy(buf, fs->root, len2 + 1);
    fn_8021C4E4(buf, path, len1 + 1);
    *out = buf;
    return 1;
}
#pragma cplusplus off

#pragma cplusplus on
struct VRequest3BF0 {
    virtual void s0();
    virtual void *slotC(u32);
};
struct VStream3BF0 {
    virtual void s0();
    virtual void s1();
    virtual void release();
    virtual s32 read(void *, u32);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual s32 valid();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual u32 size();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual s32 state();
};
struct Loader3BF0 {
    u8 pad0[0x18];
    VFileSys *fileSys;
    char buf[0x200];
    VStream3BF0 *stream;
};
#pragma cplusplus reset

typedef struct FileHeader {
    u8 unk0;
    s32 unk4;
    u8 unk8;
    s32 unkC;
    u8 unk10;
    s32 unk14;
    u8 unk18;
    s32 unk1C;
    u8 unk20;
    s32 unk24;
    u8 unk28;
    s32 unk2C;
} FileHeader;

typedef struct FileView {
    u8 pad0[0x28];
    const FileHeader *header;
} FileView;

void *fn_802AFB70(u8, s32, const FileHeader *);

static inline BOOL isPendingClear(void) {
    void *fn_802939F0();

    return M2C_FIELD(fn_802939F0(), s32 *, 0x50) == 0;
}

typedef struct RangeEntry {
    u32 a;
    u32 b;
} RangeEntry;

typedef struct RangeTable {
    u32 count;
    RangeEntry entries[1];
} RangeTable;


typedef struct RangeOwner {
    u8 pad00[0x14];
    RangeTable *table14;
    RangeTable *table18;
} RangeOwner;

#pragma cplusplus on
struct TaskObj {
    virtual void slot0();
    virtual s32 slot1(s32);
    virtual void update();
};

static inline s32 TaskObjSlot1(void *obj, s32 arg) {
    return ((TaskObj *) obj)->slot1(arg);
}


struct TaskQueue {
    s32 count;
    u8 pad04[0xC];
    u8 *list;
    u8 pad14[0x10];
    s32 target;
    s32 limit;
};

extern "C" s32 fn_802A7230(s32, void *);
extern "C" M2C_UNK fn_802B1930(s32,s32*,s32);
extern "C" void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *,s32);
extern "C" s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
#pragma cplusplus reset

typedef struct RsarHeader {
    u32 magic;
    u16 bom;
    u16 version;
    u32 data[8];
} RsarHeader;

typedef struct FileRef {
    u8 type;
    u8 unk1;
    u16 unk2;
    s32 offset;
} FileRef;

typedef struct FileRefTable {
    u32 count;
    FileRef refs[1];
} FileRefTable;

extern u8 lbl_80415D38[];

void fn_8029B410(void *);

#pragma cplusplus on
struct VRemove {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void onRemove(void *);
};

static inline void VRemoveNotify(void *obj, void *arg) {
    ((VRemove *) obj)->onRemove(arg);
}
#pragma cplusplus reset


void fn_802A1090(void **arg0);

void SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(void *arg0, s8 arg1);

void * __ct__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);

void * __dt__Q44nw4r3snd6detail8SeqTrackFv(void *arg0, s32 arg1);

#pragma cplusplus on
static inline void BteClearS16x16(s16 *p) {
    s32 i;
    for (i = 0; i < 16; i++) p[i] = -1;
}

extern "C" s32 fn_8029CF10(void *);
extern "C" const f32 lbl_80575100, lbl_80575104;
#pragma opt_lifetimes off
extern "C" void InitParam__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);
#pragma opt_lifetimes reset
#pragma cplusplus reset
void SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(void *arg0, s32 arg1, s32 arg2);

void Open__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);

void Close__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);

void UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

s32 ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(void *arg0, s32 arg1);

void ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void *arg0, s32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(void *arg0, u8 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

static inline f32 Norm255_802A18B0(u8 v) { extern const f32 lbl_80575108; return (f32)v / lbl_80575108; }

void UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);

void FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void *arg0);

void ChannelCallbackFunc__Q44nw4r3snd6detail8SeqTrackFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl(void *arg0, s32 arg1, void *arg2);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(void *arg0, s32 arg1);

s16 * GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(struct { u8 pad[0xA4]; s16 unkA4[16]; } *arg0, s32 arg1);

#pragma global_optimizer on
void * NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma global_optimizer reset
void fn_802A2530(void *arg0);
void fn_802A2620();

void fn_802A2540(void *arg0);

void * fn_802A2570(void *arg0, s32 arg1);

s32 fn_802A25B0(void *arg0);

void fn_802A25D0(void *arg0, s32 arg1);

void fn_802A25E0(void *arg0);

#pragma push
#pragma auto_inline off
u32 fn_802A2600(void *arg0);
s32 fn_802A3630();
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_802A2610(void *arg0);
#pragma pop

void fn_802A2620();

void fn_802A2630(void *arg0);
M2C_UNK fn_802A2CE0();

void fn_802A2640(void *arg0);
s32 fn_802A2DD0();

s32 fn_802A2650(void *arg0, s32 arg1, void *arg2);
s32 fn_802A2F00();

void fn_802A2660(void *arg0);
M2C_UNK fn_802A2FF0();

void fn_802A2670(void *arg0);
M2C_UNK fn_802A3100();

#pragma push
#pragma auto_inline off
s32 fn_802A2680(void *arg0, u32 index, void *out);
s32 fn_802A3290();
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_802A2690(void *arg0, void *arg1);
s32 fn_802A35A0();
#pragma pop

s32 fn_802A26A0(void *arg0, s32 arg1, void *arg2);
s32 fn_802A31E0();

s32 fn_802A26B0(void *arg0, s32 arg1, s32 *arg2);
M2C_UNK fn_802A3350();

s32 fn_802A26C0(void *arg0, u32 arg1, u32 arg2, void *out);
s32 fn_802A3460();

#pragma push
#pragma auto_inline off
s32 fn_802A26D0(void *arg0);
#pragma pop

s32 fn_802A26E0(void *arg0, u32 index, void *out);
M2C_UNK fn_802A3700();

s32 fn_802A26F0(void *arg0, u32 index, u32 entry, void *out);
s32 fn_802A3800();

#pragma global_optimizer off
#pragma cplusplus on
extern "C" s32 fn_802A2700(s32 self,s32 arg1,s32 arg2,s32 arg3);
extern "C" s32 fn_802A2930(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma peephole reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
extern "C" s32 fn_802A2A50(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop
#pragma cplusplus reset

void fn_802A2B70(s32 arg0, s32 arg1);

void fn_802A2BF0(void *arg0);

void fn_802A2C20(RsarHeader *arg0, const RsarHeader *arg1);

void fn_802A2CD0(void *arg0, s32 arg1);

s32 fn_802A2CE0(const FileView *arg0, u32 arg1);

s32 fn_802A2DD0(const FileView *arg0, u32 arg1, s32 *arg2);

s32 fn_802A2F00(FileView *arg0, s32 arg1, void *arg2);
s32 fn_802A2CE0();
s32 fn_802A3A70();

s32 fn_802A2FF0(FileView *arg0, s32 arg1, void *arg2);
s32 fn_802A2CE0();

s32 fn_802A3100(FileView *arg0, s32 arg1, void *arg2);
M2C_UNK fn_802A2CE0();

s32 fn_802A31E0(const FileView *arg0, u32 arg1, s32 *arg2);

s32 fn_802A3290(const FileView *arg0, u32 arg1, s32 *arg2);

s32 fn_802A3350(const FileView *arg0, u32 arg1, s32 *arg2);

s32 fn_802A3460(const FileView *arg0,u32 arg1,u32 arg2,u32 *arg3);

s32 fn_802A35A0(const FileView *arg0, s32 *arg1);

s32 fn_802A3630(const FileView *arg0);

s32 fn_802A3670(const void *arg0);

s32 fn_802A36C0(const FileView *arg0);

s32 fn_802A3700(const FileView *arg0, u32 arg1, s32 *arg2);

s32 fn_802A3800(const FileView *arg0, u32 arg1, u32 arg2, u32 *arg3);

s32 fn_802A3920(void *arg0, s32 arg1, s32 arg2);

void * fn_802A3B70(void *arg0, s32 arg1);
M2C_UNK OSInitMutex();

void * fn_802A3BB0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_802A3BF0(Loader3BF0 *self, u32 arg1, VRequest3BF0 *req, s32 *arg3, s32 arg4);
#pragma dont_inline on
#pragma cplusplus reset

void * __ct__Q34nw4r3snd18SoundArchivePlayerFv(void *arg0);

void * __dt__Q44nw4r3snd18SoundArchivePlayer11WsdCallbackFv(void *arg0, s32 arg1);

void * __dt__Q44nw4r3snd6detail17SeqTrackAllocatorFv(void *arg0, s32 arg1);

#pragma scheduling on
s32 fn_802A3A70(FileView * __restrict arg0, s32 arg1, void *arg2);
#pragma scheduling reset
void fn_802A4370(void *arg0);

void * fn_802A4390(void *arg0, s32 arg1);

void fn_802A43F0(void *arg0);

void * fn_802A4410(void *arg0, s32 arg1);

void fn_802A4470(void *arg0);

void * fn_802A4490(void *arg0, s32 arg1);

void * __dt__Q34nw4r3snd18SoundArchivePlayerFv(void *arg0, s32 arg1);
s32 fn_8029B430();
M2C_UNK fn_8029B550();

s32 Setup__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUlPvUl(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5);

s32 GetRequiredMemSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *arg0, void *arg1);

s32 GetRequiredStrmBufferSize__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchive(void *arg0, void *arg1);

static inline s32 InitTableA_802A4860(void *obj, void *src, s32 *cursor, s32 end) {
 s32 start, next, size;
 s32 offset; u32 i;
 size=fn_802A2610(src)*8+4;
 start=*cursor;
 next=(size+start+3)&~3;
 if(next-end>0) return 0;
 M2C_FIELD(obj,s32*,0x14)=start;*cursor=next;
 *M2C_FIELD(obj,u32**,0x14)=fn_802A2610(src);
 for(i=0,offset=0;i<*M2C_FIELD(obj,u32**,0x14);i++,offset+=8){
 M2C_FIELD(M2C_FIELD(obj,u8**,0x14)+offset,u32*,4)=0;
 M2C_FIELD(M2C_FIELD(obj,u8**,0x14)+offset,u32*,8)=0;
 }
 return 1;
}
static inline s32 InitTableB_802A4860(void *obj, void *src, s32 *cursor, s32 end) {
 s32 start, next, size;
 s32 offset; u32 i;
 size=fn_802A26D0(src)*8+4;
 start=*cursor;
 next=(size+start+3)&~3;
 if(next-end>0) return 0;
 M2C_FIELD(obj,s32*,0x18)=start;*cursor=next;
 *M2C_FIELD(obj,u32**,0x18)=fn_802A26D0(src);
 for(i=0,offset=0;i<*M2C_FIELD(obj,u32**,0x18);i++,offset+=8){
 M2C_FIELD(M2C_FIELD(obj,u8**,0x18)+offset,u32*,4)=0;
 M2C_FIELD(M2C_FIELD(obj,u8**,0x18)+offset,u32*,8)=0;
 }
 return 1;
}
void fn_8029E540(void*,s32,s32);
static inline s32 InitHeap_802A4860(void *obj, s32 *cursor, s32 end, s32 count) {
 s32 start, next, size;
 start=*cursor;
 size=count*0xD0;
 next=(size+start+3)&~3;
 if(next-end>0) return 0;
 fn_8029E540((u8*)obj+0xBC,start,size);
 return 1;
}
M2C_UNK OSLockMutex(s32); M2C_UNK OSUnlockMutex(s32);
void fn_8029CC20(void*,s32,s32,s32);
static inline s32 InitPool_802A4860(void *obj, s32 off, s32 *cursor, s32 end, s32 count, s32 elem) {
                                         s32 start, next, size;
      s32 lock;
    start=*cursor;
   size=count*elem;
   next=(size+start+3)&~3;
     if(next-end>0) return 0;
     lock=(s32)((u8*)obj+off+0x10);
   OSLockMutex(lock);
   fn_8029CC20((u8*)obj+off,start,size,elem);
   OSUnlockMutex(lock);
   *cursor=next;
   return 1;
  }
  static inline s32 InitPoolB_802A4860(void *obj, s32 off, s32 *cursor, s32 end, s32 count, s32 elem) {
              s32 start, lock, size, next;
    start=*cursor;
   size=count*elem;
   next=(size+start+3)&~3;
     if(next-end>0) return 0;
     lock=(s32)((u8*)obj+off+0x10);
   OSLockMutex(lock);
   fn_8029CC20((u8*)obj+off,start,size,elem);
   OSUnlockMutex(lock);
   *cursor=next;
   return 1;
  }


#pragma dont_inline off
s32 SetupMram__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePvUl(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma dont_inline on
void * CreatePlayerHeap__Q34nw4r3snd18SoundArchivePlayerFPPvPvUl(void *arg0, s32 *arg1, s32 arg2, s32 arg3);

s32 SetupSoundPlayer__Q34nw4r3snd18SoundArchivePlayerFPCQ34nw4r3snd12SoundArchivePPvPv(void *arg0, void *arg1, s32 *arg2, s32 arg3);
void *fn_802A6DE0();
void fn_802A7530();
void fn_802A7620();

#pragma push
#pragma opt_loop_invariants off
void Update__Q34nw4r3snd18SoundArchivePlayerFv(void *arg0);
#pragma pop

#pragma cplusplus on
#pragma scheduling on
extern "C" s32 detail_GetFileAddress__Q34nw4r3snd18SoundArchivePlayerCFUl(const void *arg0, s32 arg1_);
#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 detail_GetFileWaveDataAddress__Q34nw4r3snd18SoundArchivePlayerCFUl(const void *arg0,s32 arg1);
#pragma cplusplus reset
void detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo();
M2C_UNK detail_SetupSoundImpl__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlPQ54nw4r3snd6detail10BasicSound11AmbientInfoPQ34nw4r3snd10SoundActorbPCQ44nw4r3snd14SoundStartable9StartInfo();

#pragma global_optimizer off
#pragma global_optimizer off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 ClampPriority5490(s32 value) { if (value > 0x7F) return 0x7F; return value & ~(value >> 31); }
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 FindVoice5490(s32 owner, s32 base, s32 transp, s32 priority, s32 resource, s32 group, s32 lockoff, s32 freeoff, s32 countoff, s32 headoff, void *(*allocate)(), void **out) {
    M2C_UNK OSLockMutex(s32); M2C_UNK OSUnlockMutex(s32);
    void *fn_8029CE60(void *);
    M2C_UNK Stop__Q44nw4r3snd6detail10BasicSoundFi(s32,s32); M2C_UNK fn_802B1930(s32,s32*,s32);
    M2C_UNK fn_80299F30(void*,s32); M2C_UNK SetAmbientInfo__Q44nw4r3snd6detail10BasicSoundFRCQ54nw4r3snd6detail10BasicSound11AmbientInfo(void*,s32);
    s32 c = ClampPriority5490(priority);
    s32 lock = owner + lockoff;
          s32 result, got, node;
      u8 *it;
      s32 limit;
    OSLockMutex(lock);
    result=0;
    while(result==0) {
        got=(s32)fn_8029CE60((u8*)owner+freeoff);
        if(got) {result=got;if(got)result=(s32)allocate((void*)got,(u8*)owner+freeoff,base,transp);continue;}
        if(M2C_FIELD(owner,s32*,countoff)==0)node=0;
        else node=M2C_FIELD(owner,s32*,headoff)-0xF0;
        if(!node){OSUnlockMutex(lock);result=0;goto done;}
        limit=ClampPriority5490(M2C_FIELD(node,u8*,0x98)+M2C_FIELD(node,s32*,0x50));
        if(c<limit){OSUnlockMutex(lock);result=0;goto done;}
        OSUnlockMutex(owner+lockoff);
        Stop__Q44nw4r3snd6detail10BasicSoundFi(node,0);
        OSLockMutex(owner+lockoff);
    }
    for(it=M2C_FIELD(owner,u8**,headoff);it!=(u8*)owner+headoff;it=M2C_FIELD(it,u8**,0)) {
        limit=ClampPriority5490(M2C_FIELD(it,u8*,-0x58)+M2C_FIELD(it,s32*,-0xA0));
        if(c<limit)break;
    }
    *out=it;
    fn_802B1930(owner+countoff,(s32*)out,result+0xF0);
    OSUnlockMutex(lock);
done:
    if(result==0)result=0;
    else {fn_80299F30((void*)result,resource);if(group)SetAmbientInfo__Q44nw4r3snd6detail10BasicSoundFRCQ54nw4r3snd6detail10BasicSound11AmbientInfo((void*)result,group);}
    return result;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
M2C_UNK detail_SetupSoundImpl__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlPQ54nw4r3snd6detail10BasicSound11AmbientInfoPQ34nw4r3snd10SoundActorbPCQ44nw4r3snd14SoundStartable9StartInfo();
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
#define CLAMP(d, v) if ((v) > 0x7F) d = 0x7F; else d = (v) & ~((v) >> 0x1F);
#define FIND(S, LOCK, FREE, CNT, HEAD, ALLOC, INS, SP) \
#define REL(S) ((Stream5ED0 *) (S))->s2();
#pragma cplusplus on
#pragma cplusplus reset
#undef FIND
#undef CLAMP
#undef REL
#pragma pop
#pragma global_optimizer reset
#pragma push
#pragma opt_lifetimes off
s32 PrepareSeqImpl__Q34nw4r3snd18SoundArchivePlayerFPQ44nw4r3snd6detail8SeqSoundPCQ44nw4r3snd12SoundArchive9SoundInfoPCQ44nw4r3snd12SoundArchive12SeqSoundInfoQ54nw4r3snd14SoundStartable9StartInfo15StartOffsetTypeiPCvPCc(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
s32 PrepareStrmImpl__Q34nw4r3snd18SoundArchivePlayerFPQ44nw4r3snd6detail9StrmSoundPCQ44nw4r3snd12SoundArchive9SoundInfoPCQ44nw4r3snd12SoundArchive13StrmSoundInfoQ54nw4r3snd14SoundStartable9StartInfo15StartOffsetTypei(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5);
#pragma global_optimizer reset
s32 PrepareWaveSoundImpl__Q34nw4r3snd18SoundArchivePlayerFPQ44nw4r3snd6detail9WaveSoundPCQ44nw4r3snd12SoundArchive9SoundInfoPCQ44nw4r3snd12SoundArchive13WaveSoundInfoQ54nw4r3snd14SoundStartable9StartInfo15StartOffsetTypei(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5);
s32 detail_GetFileAddress__Q34nw4r3snd18SoundArchivePlayerCFUl();

s32 LoadGroup__Q34nw4r3snd18SoundArchivePlayerFUlPQ34nw4r3snd22SoundMemoryAllocatableUl(void *arg0,u32 arg1,s32 arg2,s32 arg3);
s32 fn_802A3BF0();

s32 IsLoadedGroup__Q34nw4r3snd18SoundArchivePlayerCFUl(void *arg0, u32 arg1);

void InvalidateData__Q34nw4r3snd18SoundArchivePlayerFPCvPCv(RangeOwner *arg0, u32 arg1, u32 arg2);

void InvalidateWaveData__Q34nw4r3snd18SoundArchivePlayerFPCvPCv(RangeOwner *arg0, u32 arg1, u32 arg2);

s32 NoteOn__Q44nw4r3snd18SoundArchivePlayer17SeqNoteOnCallbackFPQ44nw4r3snd6detail9SeqPlayeriRCQ44nw4r3snd6detail10NoteOnInfo(void *arg0, void *arg1, s32 arg2, s32 arg3);
s32 detail_GetFileAddress__Q34nw4r3snd18SoundArchivePlayerCFUl();

s32 GetWaveSoundData__Q44nw4r3snd18SoundArchivePlayer11WsdCallbackCFPQ44nw4r3snd6detail13WaveSoundInfoPQ44nw4r3snd6detail17WaveSoundNoteInfoPQ44nw4r3snd6detail8WaveInfoPCviiUl(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

#pragma dont_inline off

#pragma dont_inline on
void fn_802A6A80(void *arg0) {
    fn_802A2530((s8 *) arg0 - 0xC);
}
#pragma dont_inline off
void fn_802A6A90(s32 arg0) {
    void detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo();
    detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo(arg0 - 0xC);
}

void fn_802A6AA0(s32 arg0) {
    void *__dt__Q34nw4r3snd18SoundArchivePlayerFv();
    __dt__Q34nw4r3snd18SoundArchivePlayerFv(arg0 - 0xC);
}

void fn_802A6AB0(void **arg0, void *arg1) {
    s32 fn_80299F00(void *);
    M2C_UNK fn_80299F20(void *);
    *arg0 = arg1;
    if (fn_80299F00(arg1) != 0) {
        fn_80299F20(*arg0);
    }
    M2C_FIELD(*arg0, void ***, 8) = arg0;
}

void fn_802A6B00(void **arg0) {
    void *temp;

    temp = *arg0;
    if (temp != NULL) {
        if (M2C_FIELD(temp, void **, 8) == arg0) {
            M2C_FIELD(temp, void **, 8) = NULL;
        }
        temp = *arg0;
        if (M2C_FIELD(temp, void **, 0xC) == arg0) {
            M2C_FIELD(temp, void **, 0xC) = NULL;
        }
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void *fn_802A6B50(void *arg0) {
    extern void * lbl_80415DA8[];
    M2C_UNK fn_8029C4B0(void *);
    M2C_UNK OSInitMutex(void *);

    M2C_FIELD(arg0, void **, 0) = lbl_80415DA8;
    fn_8029C4B0((u8 *) arg0 + 0x1C);
    OSInitMutex((u8 *) arg0 + 4);
    return arg0;
}

void *fn_802A6BA0(struct { void *unk0; u8 pad[0x18]; u8 unk1C; } *arg0, s32 arg1) {
    extern void * lbl_80415DA8[];
    M2C_UNK fn_8029C780(void *);
    M2C_UNK fn_8029C4D0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->unk0 = lbl_80415DA8;
        fn_8029C780(&arg0->unk1C);
        fn_8029C4D0(&arg0->unk1C, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802A6C10(s32 arg0) {
    M2C_UNK fn_8029C5E0(s32);
    fn_8029C5E0(arg0 + 0x1C);
}

s32 fn_802A6C20(struct { u8 pad[4]; u8 unk4; u8 pad5[0x17]; u8 unk1C; } *arg0, s32 arg1) {
    s32 fn_8029C870(void *, s32, void (*)(), s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    void fn_802A6D70();
    s32 lock;
    s32 ret;

    lock = (s32) &arg0->unk4;
    OSLockMutex(lock);
    ret = fn_8029C870(&arg0->unk1C, arg1, fn_802A6D70, 0);
    OSUnlockMutex(lock);
    return ret;
}

s32 fn_802A6C90(struct { u8 pad[4]; u8 unk4; u8 pad5[0x17]; u8 unk1C; } *arg0) {
    s32 fn_8029C920(void *);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 lock;
    s32 ret;

    lock = (s32) &arg0->unk4;
    OSLockMutex(lock);
    ret = fn_8029C920(&arg0->unk1C);
    OSUnlockMutex(lock);
    return ret;
}

void fn_802A6CF0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029C9F0(s32, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 temp_r31;

    temp_r31 = arg0 + 4;
    OSLockMutex(temp_r31);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_8029C9F0(arg0 + 0x1C, arg1);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(temp_r31);
}

void fn_802A6D70(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8029B430();
    M2C_UNK fn_8029B560(s32, s32, s32, s32);
    M2C_UNK fn_8029B690(s32, s32, s32, s32);

    fn_8029B560(fn_8029B430(), arg0, arg1, arg2);
    fn_8029B690(fn_8029B430(), arg0, arg1, arg2);
}

void *fn_802A6DE0(struct { s32 unk0; void *unk4; void *unk8; s32 unkC; void *unk10; void *unk14; s32 unk18; void *unk1C; void *unk20; s32 unk24; s32 unk28; f32 unk2C; f32 unk30; s32 unk34; f32 unk38; s32 unk3C; f32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 unk5C; f32 unk60; } *arg0) {
    
    
    void *p4;
    void *p10;
    void *p1C;

    p4 = &arg0->unk4;
    p10 = &arg0->unk10;
    p1C = &arg0->unk1C;
    arg0->unk0 = 0;
    arg0->unk4 = p4;
    arg0->unk8 = p4;
    arg0->unkC = 0;
    arg0->unk10 = p10;
    arg0->unk14 = p10;
    arg0->unk18 = 0;
    arg0->unk1C = p1C;
    arg0->unk20 = p1C;
    arg0->unk24 = 1;
    arg0->unk28 = 0x7FFFFFFF;
    arg0->unk2C = 1.0f;
    arg0->unk30 = 0.0f;
    arg0->unk34 = 1;
    arg0->unk38 = 1.0f;
    arg0->unk3C = 0;
    arg0->unk40 = 0.0f;
    arg0->unk54 = 0.0f;
    arg0->unk44 = 1.0f;
    arg0->unk48 = 1.0f;
    arg0->unk4C = 1.0f;
    arg0->unk50 = 1.0f;
    arg0->unk58 = 0.0f;
    arg0->unk5C = 0.0f;
    arg0->unk60 = 0.0f;
}

void fn_802A6E70(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_802A6E90(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B1800(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802A6EF0(void *arg0) {
    M2C_UNK Update__Q44nw4r3snd6detail10BasicSoundFv(void *);
    M2C_UNK fn_802A7080(void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    u8 *next;
    u8 *cur;
    u8 *end;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    end = (u8 *) arg0 + 4;
    next = *(u8 **) end;
    while (next != end) {
        cur = next;
        next = *(u8 **) next;
        Update__Q44nw4r3snd6detail10BasicSoundFv(cur - 0xF8);
    }
    fn_802A7080(arg0);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

f32 fn_802A6F70(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x44);
}

void fn_802A6F80(s32 arg0, void *arg1) {
    typedef struct {
        char *p;
    } Iter;
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Iter pos;
    s32 node;
    Iter it;
    s32 a;
    s32 b;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    node = (s32) arg1 + 0x100;
    fn_802B1960(arg0 + 0xC, node);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    for (it = M2C_FIELD(arg0, Iter *, 0x10); it.p != (char *) (arg0 + 0x10); it.p = *(char **) it.p) {
        a = GetPriority(it.p - 0x100);
        b = GetPriority(arg1);
        if (b < a) {
            break;
        }
    }
    pos = it;
    fn_802B1930(arg0 + 0xC, (s32 *) &pos, node);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

M2C_UNK fn_802A7080(void *self) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK __register_global_object(void *, void *, void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1890(s32, s32 *);
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    void fn_802A7210(void);
    extern u8 lbl_8048C238[];
    extern u8 lbl_8048C228[];
    extern s8 lbl_805701A8;
    u8 *arg0 = self;
    u8 *p14;
    u8 *p10;
    u8 *pC;
    u8 *p8;
    u8 *tbl;
    u8 *e;
    u8 *node;
    u8 *node2;
    s32 v;
    s32 i;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (M2C_FIELD(arg0, u32 *, 0xC) < 2) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    if (lbl_805701A8 == 0) {
        fn_80215630(lbl_8048C238, fn_802A6E70, fn_802A6E90, 0xC, 0x80);
        __register_global_object(0, fn_802A7210, lbl_8048C228);
        lbl_805701A8 = 1;
    }
    tbl = lbl_8048C238;
    while (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        node = M2C_FIELD(arg0, u8 **, 0x10);
        p14 = node;
        fn_802B1890((s32)(arg0 + 0xC), (s32 *)&p14);
        v = node[-0x68] + M2C_FIELD(node, s32 *, -0xB0);
        v = v > 0x7F ? 0x7F : (v < 0 ? 0 : v);
        p10 = tbl + v * 0xC + 4;
        fn_802B1930((s32)(tbl + v * 0xC), (s32 *)&p10, (s32)node);
    }
    for (i = 0, e = lbl_8048C238; i < 0x80; i++, e += 0xC) {
        if (M2C_FIELD(e, s32 *, 0) != 0) {
            while (M2C_FIELD(e, s32 *, 0) != 0) {
                node2 = M2C_FIELD(e, u8 **, 4);
                pC = node2;
                fn_802B1890((s32)e, (s32 *)&pC);
                p8 = arg0 + 0x10;
                fn_802B1930((s32)(arg0 + 0xC), (s32 *)&p8, (s32)node2);
            }
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

void fn_802A7210(void) {
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    extern u8 lbl_8048C238[];

    fn_80215728(lbl_8048C238, fn_802A6E90, 0xC, 0x80);
}

#pragma cplusplus on
#pragma global_optimizer off
s32 fn_802A7230(s32 arg0, void *arg1) {
M2C_UNK OSLockMutex(s32); M2C_UNK OSUnlockMutex(s32);
M2C_UNK fn_802B1930(s32,s32*,s32); void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *,s32);
s32 spC; s32 sp8; s32 priority; u8 *obj;  s32 a,b; s32 sum;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
priority=GetPriority(arg1);
if(M2C_FIELD(arg0,s32*,0x24)==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
while(M2C_FIELD(arg0,s32*,0)>=M2C_FIELD(arg0,s32*,0x24)) {
obj=(u8*)(M2C_FIELD(arg0,s32*,0x10)-0x100);
if(!obj) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
if(priority<GetPriority(obj)) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return 0;}
((TaskObj*)obj)->update();
}
spC=arg0+4; fn_802B1930(arg0,&spC,(s32)arg1+0xF8);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
for(obj=M2C_FIELD(arg0,u8**,0x10);obj!=(u8*)arg0+0x10;obj=M2C_FIELD(obj,u8**,0)) {
sum=M2C_FIELD(obj,u8*,-0x68)+M2C_FIELD(obj,s32*,-0xB0); a=sum>127?127:(sum<0?0:sum);
sum=M2C_FIELD(arg1,u8*,0x98)+M2C_FIELD(arg1,s32*,0x50); b=sum>127?127:(sum<0?0:sum);
if(b<a) break;
}
sp8=(s32)obj; fn_802B1930(arg0+0xC,&sp8,(s32)arg1+0x100);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1,arg0);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return 1;
}
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_802A7410(s32 arg0, s32 arg1) {
    M2C_UNK DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(s32, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_802B1960(arg0 + 0xC, arg1 + 0x100);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_802B1960(arg0, arg1 + 0xF8);
    DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(arg1, arg0);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus on
extern "C" void fn_802A74A0(TaskQueue *arg0, s32 arg1) {
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    arg0->target = arg1 > arg0->limit ? arg0->limit : (arg1 < 0 ? 0 : arg1);
    while (arg0->count > arg0->target) {
        ((TaskObj *) (arg0->list - 0x100))->update();
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}
#pragma cplusplus reset

void fn_802A7530(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

s32 fn_802A7540(void *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    u8 *node;
    s32 val;
    s32 limit;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) >= M2C_FIELD(arg0, s32 *, 0x24)) {
        node = M2C_FIELD(arg0, u8 **, 0x10) - 0x100;
        if (node == NULL) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
        val = M2C_FIELD(node, u8 *, 0x98) + M2C_FIELD(node, s32 *, 0x50);
        limit = val > 0x7F ? 0x7F : (val < 0 ? 0 : val);
        if (arg1 < limit) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            return 0;
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 1;
}

void fn_802A7620(s32 arg0, void *arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    M2C_FIELD(arg1, s32 *, 8) = arg0;
    sp8 = arg0 + 0x1C;
    fn_802B1930(arg0 + 0x18, &sp8, (s32) arg1 + 0x18);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 fn_802A7690(s32 arg0, s32 arg1) {
    M2C_UNK AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(s32, s32);
    M2C_UNK fn_8029E700(s32);
    M2C_UNK fn_8029E7A0(s32, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1890(s32, s32 *);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;
    s32 temp_r31;
    s32 temp_r5;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(s32 *) (arg0 + 0x18) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 0;
    }
    temp_r5 = *(s32 *) (arg0 + 0x1C);
    sp8 = temp_r5;
    temp_r31 = temp_r5 - 0x18;
    fn_802B1890(arg0 + 0x18, &sp8);
    fn_8029E7A0(temp_r31, arg1);
    AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    fn_8029E700(temp_r31);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return temp_r31;
}

void fn_802A7740(s32 arg0, void *arg1) {
    M2C_UNK DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(void *, s32);
    M2C_UNK fn_8029E7B0(s32, void *);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 sp8;
    s32 temp_r31;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    temp_r31 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r31 == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    fn_8029E7B0(temp_r31, arg1);
    DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(arg1, temp_r31);
    sp8 = arg0 + 0x1C;
    fn_802B1930(arg0 + 0x18, &sp8, temp_r31 + 0x18);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

#pragma cplusplus on
extern "C" s32 fn_802A77E0(VOpen *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 result;

    result = arg0->open(arg1, arg2, 0, arg3);
    if (result != 0) {
        return result;
    }
    if (*arg1 != 0) {
        StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(*arg1);
    }
    return 0;
}
#pragma cplusplus off

void fn_802A7840(s32 arg0, s32 arg1) {
    void fn_802A7890(s32 *, u8 *, s32);
    extern u8 lbl_8048CB80[];
    s32 sp8[4];

    sp8[0] = arg0;
    sp8[2] = arg1;
    sp8[1] = 0x4000;
    sp8[3] = 0x4000;
    fn_802A7890(sp8, lbl_8048CB80, 0x155E0);
}

void fn_802A7890(s32 *arg0, u8 *arg1, s32 arg2) {
    void *fn_802939F0();
    void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
    void *fn_802AF000();
    void *fn_8029A410();
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    u32 SCCheckStatus();
    u8 SCGetSoundMode();
    s32 fn_8035DB30();
    s32 GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi();
    s32 fn_802AF0F0();
    s32 fn_8029A4F0();
    s32 size;
    u8 *cursor, *base;
    u8 mode;
    if (!lbl_805701B0) {
        lbl_805701B0 = 1;
        OSRegisterVersion(lbl_8056F5C8);
        fn_802939F0();
        fn_80293AE0();
        SCInit();
        while (SCCheckStatus() == 1U) {}
        mode = SCGetSoundMode();
        switch (mode) {
        case 0: fn_80294130(fn_802939F0(), 3); break;
        case 1: fn_80294130(fn_802939F0(), 0); break;
        case 2: fn_80294130(fn_802939F0(), 2); break;
        default: fn_80294130(fn_802939F0(), 0); break;
        }
        fn_8029EFE0();
        fn_8029F090();
        cursor = arg1 + arg0[3];
        base = cursor;
        cursor += arg0[1];
        lbl_805701B4 = fn_8035DB30();
        {
            u8 *block = cursor;
            cursor += GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            size = GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), block, size);
        }
        {
            u8 *block = cursor;
            cursor += fn_802AF0F0(fn_802AF000(), lbl_805701B4);
            size = fn_802AF0F0(fn_802AF000(), lbl_805701B4);
            fn_802AF100(fn_802AF000(), block, size);
        }
        fn_8029A4F0(fn_8029A410(), lbl_805701B4);
        size = fn_8029A4F0(fn_8029A410(), lbl_805701B4);
        fn_8029A500(fn_8029A410(), cursor, size);
        fn_8029F370();
        fn_802AC640(lbl_8048C850, arg0[2], arg1, arg0[3]);
        Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), arg0[0], base, arg0[1]);
    }
}

s32 fn_802A7A40(void) {
    extern u8 lbl_805701B0;
    return lbl_805701B0;
}

void fn_802A7A50(void) {
    u32 OSGetTick();
    extern u8 lbl_805701B0;
    u32 start;

    if (lbl_805701B0 != 0) {
        start = OSGetTick();
        while (!isPendingClear()) {
            if ((OSGetTick() - start) / (*(u32 *) 0x800000F8 >> 2) != 0) {
                break;
            }
        }
    }
}

/* ---- was auto/text_802A7AD0.c ---- */

#pragma push
#pragma pool_data off
void fn_802A7AD0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_802AC5A0(void *);
    M2C_UNK fn_802AC5C0();
    extern u8 lbl_8048C840[16];
    extern u8 lbl_8048C850[816];
    fn_802AC5A0(lbl_8048C850);
    __register_global_object(lbl_8048C850, fn_802AC5C0, lbl_8048C840);
}
#pragma pop
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B0)(void) = fn_802A7AD0;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_80415DA8[4] = {
    0, 0, &fn_802A6BA0, &fn_802A6C20
};
char lbl_80415DB8[70] = "<< NW4R    - SND \tfinal   build: Jun  9 2009 03:24:56 (0x4302_145) >>";
#pragma pop
