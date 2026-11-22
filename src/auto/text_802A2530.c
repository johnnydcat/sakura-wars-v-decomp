/* Functions from 0x802A2530 to 0x802A41C4, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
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

extern void * lbl_80415D38[];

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
void fn_802A2530(void *arg0) {
    void fn_802A2620();
    fn_802A2620(M2C_FIELD(arg0, s32 *, 0x10));
}

void fn_802A2540(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_80415D38;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0x2F;
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

void *fn_802A2570(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

s32 fn_802A25B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) != 0;
}

void fn_802A25D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_802A25E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0x2F;
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

#pragma push
#pragma auto_inline off
u32 fn_802A2600(void *arg0) {
    s32 fn_802A3630();
    return fn_802A3630(M2C_FIELD(arg0, s32 *, 4));
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_802A2610(void *arg0) {
    s32 fn_802A3670(const void *);
    return fn_802A3670(M2C_FIELD(arg0, void **, 4));
}
#pragma pop

void fn_802A2620(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_802A3920(void *, s32, s32);
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    fn_802A3920(temp_r3, M2C_FIELD(temp_r3, s32 *, 0x34), arg1);
}

void fn_802A2630(void *arg0) {
    M2C_UNK fn_802A2CE0();
    fn_802A2CE0(M2C_FIELD(arg0, s32 *, 4));
}

void fn_802A2640(void *arg0) {
    s32 fn_802A2DD0();
    fn_802A2DD0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_802A2650(void *arg0, s32 arg1, void *arg2) {
    s32 fn_802A2F00();
    return fn_802A2F00(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
}

void fn_802A2660(void *arg0) {
    M2C_UNK fn_802A2FF0();
    fn_802A2FF0(M2C_FIELD(arg0, s32 *, 4));
}

void fn_802A2670(void *arg0) {
    M2C_UNK fn_802A3100();
    fn_802A3100(M2C_FIELD(arg0, s32 *, 4));
}

#pragma push
#pragma auto_inline off
s32 fn_802A2680(void *arg0, u32 index, void *out) {
    s32 fn_802A3290();
    return fn_802A3290(M2C_FIELD(arg0, s32 *, 4), index, out);
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_802A2690(void *arg0, void *arg1) {
    s32 fn_802A35A0();
    return fn_802A35A0(M2C_FIELD(arg0, s32 *, 4), arg1);
}
#pragma pop

s32 fn_802A26A0(void *arg0, s32 arg1, void *arg2) {
    s32 fn_802A31E0();
    return fn_802A31E0(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
}

s32 fn_802A26B0(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_802A3350();
    return fn_802A3350(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
}

s32 fn_802A26C0(void *arg0, u32 arg1, u32 arg2, void *out) {
    s32 fn_802A3460();
    return fn_802A3460(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, out);
}

#pragma push
#pragma auto_inline off
s32 fn_802A26D0(void *arg0) {
    M2C_UNK fn_802A36C0(const FileView *);
    return fn_802A36C0(M2C_FIELD(arg0, const FileView **, 4));
}
#pragma pop

s32 fn_802A26E0(void *arg0, u32 index, void *out) {
    M2C_UNK fn_802A3700();
    return fn_802A3700(M2C_FIELD(arg0, s32 *, 4), index, out);
}

s32 fn_802A26F0(void *arg0, u32 index, u32 entry, void *out) {
    s32 fn_802A3800();
    return fn_802A3800(M2C_FIELD(arg0, s32 *, 4), index, entry, out);
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" s32 fn_802A2700(s32 self,s32 arg1,s32 arg2,s32 arg3) {
 char buf1[256],buf2[256];
 Info802A2A50 info;
 u32 entry[6];
 s32 direct[4];
 u32 index[2];
 s32 len1;
 s32 b;
 char *full;
 char *path;
 s32 c;
 s32 len2;
 if(!fn_802A3700(((VFileSys*)self)->unk4,arg1,direct)) return 0;
 path=(char*)direct[2];
 if(path) {
 b=direct[0];
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(((VFileSys*)self)->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf1,((VFileSys*)self)->root,len2+1);
 fn_8021C4E4(buf1,path,len1+1);
 full=buf1;
 }
 return ((VFileSys*)self)->openPath(arg2,arg3,full,0,b);
 }
 if(!fn_802A3800(((VFileSys*)self)->unk4,arg1,0,index)) return 0;
 if(!fn_802A3350(((VFileSys*)self)->unk4,index[0],&info)) return 0;
 if(!fn_802A3460(((VFileSys*)self)->unk4,index[0],index[1],entry)) return 0;
 path=info.path; b=info.unk8+entry[1]; c=entry[2];
 if(path) {
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(((VFileSys*)self)->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf2,((VFileSys*)self)->root,len2+1);
 fn_8021C4E4(buf2,path,len1+1); full=buf2;
 }
 return ((VFileSys*)self)->openPath(arg2,arg3,full,b,c);
 }
 return ((VFileSys*)self)->openId(arg2,arg3,b,c);
}
extern "C" s32 fn_802A2930(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma global_optimizer reset
#pragma peephole reset
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.c;
        b = info.b;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            fn_8021C4E4(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.b, info.c);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
extern "C" s32 fn_802A2A50(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.e;
        b = info.d;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            fn_8021C4E4(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.d, info.e);
}
#pragma pop
#pragma cplusplus reset

void fn_802A2B70(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r4;

    temp_r3 = strlen(arg1);
    var_r4 = temp_r3;
    if ((s32) M2C_FIELD((arg1 + temp_r3), u8 *, -1) != 0x2F) {
        M2C_FIELD((arg0 + temp_r3), s8 *, 8) = 0x2F;
        var_r4 = temp_r3 + 1;
    }
    M2C_FIELD((arg0 + var_r4), s8 *, 8) = 0;
    strncpy(arg0 + 8, arg1, temp_r3);
}

void fn_802A2BF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}

void fn_802A2C20(RsarHeader *arg0, const RsarHeader *arg1) {
    BOOL valid;
    if (arg1->magic != 0x52534152) {
        valid = 0;
    } else if (arg1->version < 0x100) {
        valid = 0;
    } else {
        valid = arg1->version <= 0x104;
    }
    if (valid) {
        *arg0 = *arg1;
    }
}

void fn_802A2CD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg1 + 8);
}

s32 fn_802A2CE0(const FileView *arg0, u32 arg1) {
    const FileRefTable *table;
    const u8 *e;
    s32 kind;

    table = fn_802AFB70(*(const u8 *)arg0->header, M2C_FIELD(arg0->header, s32 *, 4), arg0->header);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 6) >= 0x101) {
        e = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
        if (e == NULL) {
            return 0;
        }
        kind = e[0x16];
    } else {
        kind = M2C_FIELD(&table->refs[arg1], u8 *, 1);
    }
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        return 0;
    }
}

s32 fn_802A2DD0(const FileView *arg0, u32 arg1, s32 *arg2) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
h=arg0->header;
table=fn_802AFB70(h->unk0,h->unk4,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else if(M2C_FIELD(arg0,u16*,6)>=0x101) e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
else { e=(const u8*)table; e=(const u8*)M2C_FIELD(e+arg1*8,s32*,8); e=e+(u32)arg0->header; }
if(e==NULL) return 0;
arg2[0]=M2C_FIELD(e,s32*,4);
arg2[1]=M2C_FIELD(e,s32*,8);
arg2[2]=e[0x2A];
arg2[3]=e[0x15];
arg2[4]=e[0x14];
arg2[5]=e[0x17];
if(M2C_FIELD(arg0,u16*,6)>=0x102) { arg2[6]=e[0x28]; arg2[7]=e[0x29]; }
else {arg2[6]=1;arg2[7]=0;}
return 1;
}

s32 fn_802A2F00(FileView *arg0, s32 arg1, void *arg2) {
    s32 fn_802A2CE0();
    s32 fn_802A3A70();
    FileRef ref;
    void *var_r3;

    if (fn_802A2CE0(arg0) != 1) {
        var_r3 = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &ref)) {
        var_r3 = NULL;
    } else {
        var_r3 = fn_802AFB70(ref.type, ref.offset, arg0->header);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(arg2, s32 *, 0) = M2C_FIELD(var_r3, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 4) = M2C_FIELD(var_r3, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0xC) = M2C_FIELD(var_r3, u8 *, 0xC);
    M2C_FIELD(arg2, s32 *, 8) = M2C_FIELD(var_r3, s32 *, 8);
    if (M2C_FIELD(arg0, u16 *, 6) >= 0x103) {
        M2C_FIELD(arg2, u8 *, 0x10) = M2C_FIELD(var_r3, u8 *, 0xD) != 0;
    } else {
        M2C_FIELD(arg2, u8 *, 0x10) = 0;
    }
    return 1;
}

s32 fn_802A2FF0(FileView *arg0, s32 arg1, void *arg2) {
    typedef struct {
        u8 kind;
        s32 id;
    } Key;
    s32 fn_802A2CE0();
    s32 fn_802A3A70(FileView *, s32, void *);
    Key key;
    void *entry;
    u16 v;

    if (fn_802A2CE0(arg0) != 2) {
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = fn_802AFB70(key.kind, key.id, arg0->header);
    }
    if (entry == NULL) {
        return 0;
    }
    M2C_FIELD(arg2, s32 *, 0) = M2C_FIELD(entry, s32 *, 0);
    M2C_FIELD(arg2, u16 *, 6) = M2C_FIELD(entry, u16 *, 6);
    if (M2C_FIELD(arg0, u16 *, 6) >= 0x104) {
        M2C_FIELD(arg2, u16 *, 4) = M2C_FIELD(entry, u16 *, 4);
    } else {
        M2C_FIELD(arg2, u16 *, 4) = 0;
        v = M2C_FIELD(entry, u16 *, 4);
        while (v != 0) {
            if (v & 1) {
                M2C_FIELD(arg2, u16 *, 4)++;
            } else if (v != 0) {
                return 0;
            }
            v = (v >> 1) & 0x7FFF;
        }
    }
    return 1;
}

s32 fn_802A3100(FileView *arg0, s32 arg1, void *arg2) {
    typedef struct {
        u8 kind;
        s32 id;
    } Key;
    M2C_UNK fn_802A2CE0();
    s32 fn_802A3A70(FileView *, s32, void *);
    Key key;
    void *entry;

    if (fn_802A2CE0(arg0) != 3) {
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = fn_802AFB70(key.kind, key.id, arg0->header);
    }
    if (entry == NULL) {
        return 0;
    }
    M2C_FIELD(arg2, s32 *, 0) = M2C_FIELD(entry, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 4) = M2C_FIELD(entry, u8 *, 8);
    if (M2C_FIELD(arg0, u16 *, 6) >= 0x103) {
        M2C_FIELD(arg2, u8 *, 8) = M2C_FIELD(entry, u8 *, 9) != 0;
    } else {
        M2C_FIELD(arg2, u8 *, 8) = 0;
    }
    return 1;
}

s32 fn_802A31E0(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileRefTable *table;
    const s32 *var_r3;

    table = fn_802AFB70(arg0->header->unk8, arg0->header->unkC, arg0->header);
    if (table == NULL) {
        var_r3 = NULL;
    } else if (arg1 >= table->count) {
        var_r3 = NULL;
    } else {
        var_r3 = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    *arg2 = var_r3[1];
    return 1;
}

s32 fn_802A3290(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    u32 *table;
    void *e;

    h = arg0->header;
    table = fn_802AFB70(h->unk10, h->unk14, h);
    if (table == NULL) {
        e = NULL;
    } else if (arg1 >= *table) {
        e = NULL;
    } else {
        e = fn_802AFB70(M2C_FIELD(table + arg1 * 2, u8 *, 4), M2C_FIELD(table + arg1 * 2, s32 *, 8), arg0->header);
    }
    if (e == NULL) {
        return 0;
    }
    arg2[0] = M2C_FIELD(e, u8 *, 4);
    arg2[1] = M2C_FIELD(e, s32 *, 8);
    return 1;
}

s32 fn_802A3350(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const u8 *e;
    const u32 *p;
    h=arg0->header;
    table=fn_802AFB70(h->unk20,h->unk24,h);
    if(table==NULL) e=NULL;
    else if(arg1>=table->count) e=NULL;
    else e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
    if(e==NULL) return 0;
    p=fn_802AFB70(e[0x20],M2C_FIELD(e,s32 *,0x24),arg0->header);
    if(p==NULL) return 0;
    arg2[1]=(s32)fn_802AFB70(e[8],M2C_FIELD(e,s32 *,12),arg0->header);
    arg2[2]=M2C_FIELD(e,s32 *,0x10);
    arg2[3]=M2C_FIELD(e,s32 *,0x14);
    arg2[4]=M2C_FIELD(e,s32 *,0x18);
    arg2[5]=M2C_FIELD(e,s32 *,0x1C);
    arg2[0]=*p;
    return 1;
}

s32 fn_802A3460(const FileView *arg0,u32 arg1,u32 arg2,u32 *arg3) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
const u32 *p;
h=arg0->header;
table=fn_802AFB70(h->unk20,h->unk24,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
if(e==NULL) return 0;
table=fn_802AFB70(e[0x20],M2C_FIELD(e,s32*,0x24),arg0->header);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=fn_802AFB70(table->refs[arg2].type,table->refs[arg2].offset,arg0->header);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1]; arg3[2]=p[2]; arg3[3]=p[3]; arg3[4]=p[4];
return 1;
}

s32 fn_802A35A0(const FileView *arg0, s32 *arg1) {
    const FileHeader *h;
    u16 *p;

    h = arg0->header;
    p = fn_802AFB70(h->unk28, h->unk2C, h);
    if (arg1 == NULL) {
        return 0;
    }
    arg1[0] = p[0];
    arg1[1] = p[1];
    arg1[2] = p[2];
    arg1[3] = p[3];
    arg1[4] = p[4];
    arg1[5] = p[5];
    arg1[6] = p[6];
    return 1;
}

s32 fn_802A3630(const FileView *arg0) {
    const FileHeader *h;
    s32 *p;

    h = arg0->header;
    p = fn_802AFB70(h->unk10, h->unk14, h);
    if (p == NULL) {
        return 0;
    }
    return *p;
}

s32 fn_802A3670(const void *arg0) {
    const FileHeader *h;
    s32 *p;

    h = ((const FileView *) arg0)->header;
    p = fn_802AFB70(h->unk20, h->unk24, h);
    if (p == NULL) {
        return 0;
    }
    return *p - 1;
}

s32 fn_802A36C0(const FileView *arg0) {
    const FileHeader *header;
    s32 *temp_r3;

    header = arg0->header;
    temp_r3 = fn_802AFB70(header->unk18, header->unk1C, header);
    if (temp_r3 == NULL) {
        return 0;
    }
    return *temp_r3;
}

s32 fn_802A3700(const FileView *arg0, u32 arg1, s32 *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const u8 *e;
    const u32 *p;

    h = arg0->header;
    table = fn_802AFB70(h->unk18, h->unk1C, h);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    e = fn_802AFB70(table->refs[arg1].type, table->refs[arg1].offset, arg0->header);
    if (e == NULL) {
        return 0;
    }
    p = fn_802AFB70(e[0x14], M2C_FIELD(e, s32 *, 0x18), arg0->header);
    if (p == NULL) {
        return 0;
    }
    arg2[0] = M2C_FIELD(e, s32 *, 0);
    arg2[1] = M2C_FIELD(e, s32 *, 4);
    arg2[2] = (s32) fn_802AFB70(e[0xC], M2C_FIELD(e, s32 *, 0x10), arg0->header);
    arg2[3] = *p;
    return 1;
}

s32 fn_802A3800(const FileView *arg0, u32 arg1, u32 arg2, u32 *arg3) {
const FileHeader *h;
const FileRefTable *table;
const u8 *e;
const u32 *p;
h=arg0->header;
table=fn_802AFB70(h->unk18,h->unk1C,h);
if(table==NULL) return 0;
if(arg1>=table->count) return 0;
e=fn_802AFB70(table->refs[arg1].type,table->refs[arg1].offset,arg0->header);
if(e==NULL) return 0;
table=fn_802AFB70(e[0x14],M2C_FIELD(e,s32*,0x18),arg0->header);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=fn_802AFB70(table->refs[arg2].type,table->refs[arg2].offset,arg0->header);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1];
return 1;
}

s32 fn_802A3920(void *arg0, s32 arg1, s32 arg2) {
    s32 strlen(s32);
    s32 fn_8021C530(s32, s32);
    void *node;
    s32 index;
    s32 key;
    s32 len;
    char *path;
    s32 *table;
    s32 mask;

    if (arg1 == 0) {
        return -1;
    }
    index = M2C_FIELD(arg1, s32 *, 0);
    if ((u32) index >= (u32) M2C_FIELD(arg1, s32 *, 4)) {
        return -1;
    }
    node = (void *) (arg1 + index * 0x14 + 8);
    len = strlen(arg2);
    while (!(M2C_FIELD(node, u16 *, 0) & 1)) {
        mask = M2C_FIELD(node, u16 *, 2) & 7;
        if ((M2C_FIELD(node, u16 *, 2) >> 3) < len && ((1 << (7 - mask)) & ((s8 *) arg2)[M2C_FIELD(node, u16 *, 2) >> 3])) {
            index = M2C_FIELD(node, s32 *, 8);
        } else {
            index = M2C_FIELD(node, s32 *, 4);
        }
        node = (void *) (arg1 + index * 0x14 + 8);
    }
    key = M2C_FIELD(node, s32 *, 0xC);
    if ((u32) (key + 0x10000) == 0xFFFF) {
        path = NULL;
    } else {
        table = M2C_FIELD(arg0, s32 **, 0x30);
        if (table == NULL) {
            path = NULL;
        } else {
            path = (char *) M2C_FIELD(arg0, s32 *, 0x2C);
            key = table[key + 1];
            if (key == 0) {
                path = NULL;
            } else {
                path = (char *) key + (s32) path;
            }
        }
    }
    if (fn_8021C530(arg2, (s32) path) == 0) {
        return M2C_FIELD(node, s32 *, 0x10);
    }
    return -1;
}

#pragma scheduling on
s32 fn_802A3A70(FileView * __restrict arg0, s32 arg1, void *arg2) {
    const FileHeader *h;
    const FileRefTable *table;
    const FileRef *entry;
    void *e;
    FileRef ref;

    table = fn_802AFB70(arg0->header->unk0, arg0->header->unk4, arg0->header);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 6) >= 0x101) {
        entry = &table->refs[arg1];
        e = fn_802AFB70(entry->type, entry->offset, arg0->header);
        if (e == NULL) {
            return 0;
        }
        ((FileRef *) arg2)->type = M2C_FIELD(e, u8 *, 0x18);
        ((FileRef *) arg2)->unk1 = M2C_FIELD(e, u8 *, 0x19);
        ((FileRef *) arg2)->unk2 = M2C_FIELD(e, u16 *, 0x1A);
        ((FileRef *) arg2)->offset = M2C_FIELD(e, s32 *, 0x1C);
        return 1;
    }
    entry = &table->refs[arg1];
    ref.type = entry->type;
    ref.unk1 = entry->unk1;
    ref.offset = entry->offset + 0x1C;
    ((FileRef *) arg2)->type = ref.type;
    ((FileRef *) arg2)->unk1 = ref.unk1;
    ((FileRef *) arg2)->unk2 = ref.unk2;
    ((FileRef *) arg2)->offset = ref.offset;
    return 1;
}
void *fn_802A3B70(void *arg0, s32 arg1) {
    M2C_UNK OSInitMutex();
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    OSInitMutex();
    return arg0;
}

void *fn_802A3BB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_802A3BF0(Loader3BF0 *self, u32 arg1, VRequest3BF0 *req, s32 *arg3, s32 arg4) {
#pragma dont_inline on
    struct { s32 unk0; void *path; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } info;
    VStream3BF0 *stream;
    VStream3BF0 *stream2;
    void *buf;
    void *result;
    void *buf2;
    u32 size;
    void *result2;
    u32 size2;
    s32 n;

    OSLockMutex((s32) self);
    stream = (VStream3BF0 *) fn_802A2930(self->fileSys, arg1, (s32) self->buf, 0x200);
    if (stream == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (stream->state() == 0 || stream->valid() == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    result = req->slotC(stream->size());
    if (result == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    self->stream = stream;
    if (arg4 == 0) {
        if (stream->read(result, stream->size()) < 0) {
            self->stream = 0;
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
    } else {
        buf = result;
        size = stream->size();
        while (size != 0) {
            n = stream->read(buf, (u32) arg4 > size ? size : (u32) arg4);
            if (n < 0) {
                self->stream = 0;
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
            if (size > (u32) n) {
                size -= (u32) n;
                buf = (u8 *) buf + n;
            } else {
                size = 0;
            }
        }
    }
    self->stream = 0;
    if (fn_802A26B0(self->fileSys, arg1, (s32 *) &info) == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (info.unk14 != 0) {
        stream2 = (VStream3BF0 *) fn_802A2A50(self->fileSys, arg1, (s32) self->buf, 0x200);
        if (stream2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        if (stream2->state() == 0 || stream2->valid() == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        result2 = req->slotC(stream2->size());
        if (result2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        self->stream = stream2;
        if (arg4 == 0) {
            if (stream2->read(result2, stream2->size()) < 0) {
                self->stream = 0;
                if (stream2 != 0) {
                    stream2->release();
                }
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
        } else {
            buf2 = result2;
            size2 = stream2->size();
            while (size2 != 0) {
                n = stream2->read(buf2, (u32) arg4 > size2 ? size2 : (u32) arg4);
                if (n < 0) {
                    self->stream = 0;
                    if (stream2 != 0) {
                        stream2->release();
                    }
                    if (stream != 0) {
                        stream->release();
                    }
                    OSUnlockMutex((s32) self);
                    return 0;
                }
                if (size2 > (u32) n) {
                    size2 -= (u32) n;
                    buf2 = (u8 *) buf2 + n;
                } else {
                    size2 = 0;
                }
            }
        }
        self->stream = 0;
        if (arg3 != 0) {
            *arg3 = (s32) result2;
        }
        if (stream2 != 0) {
            stream2->release();
        }
    } else {
        if (arg3 != 0) {
            *arg3 = 0;
        }
    }
    if (stream != 0) {
        stream->release();
    }
    OSUnlockMutex((s32) self);
    return (s32) result;
}
#pragma cplusplus reset

void * __ct__Q34nw4r3snd18SoundArchivePlayerFv(void *arg0);

void * __dt__Q44nw4r3snd18SoundArchivePlayer11WsdCallbackFv(void *arg0, s32 arg1);

void * __dt__Q44nw4r3snd6detail17SeqTrackAllocatorFv(void *arg0, s32 arg1);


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
void fn_802A6A80(void *arg0);
#pragma dont_inline off
void fn_802A6A90(s32 arg0);
void detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo();

void fn_802A6AA0(s32 arg0);
void *__dt__Q34nw4r3snd18SoundArchivePlayerFv();

void fn_802A6AB0(void **arg0, void *arg1);

void fn_802A6B00(void **arg0);

void * fn_802A6B50(void *arg0);

void * fn_802A6BA0(struct { void *unk0; u8 pad[0x18]; u8 unk1C; } *arg0, s32 arg1);

void fn_802A6C10(s32 arg0);

s32 fn_802A6C20(struct { u8 pad[4]; u8 unk4; u8 pad5[0x17]; u8 unk1C; } *arg0, s32 arg1);
void fn_802A6D70();

s32 fn_802A6C90(struct { u8 pad[4]; u8 unk4; u8 pad5[0x17]; u8 unk1C; } *arg0);

void fn_802A6CF0(s32 arg0, s32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A6D70(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8029B430();

void * fn_802A6DE0(struct { s32 unk0; void *unk4; void *unk8; s32 unkC; void *unk10; void *unk14; s32 unk18; void *unk1C; void *unk20; s32 unk24; s32 unk28; f32 unk2C; f32 unk30; s32 unk34; f32 unk38; s32 unk3C; f32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 unk5C; f32 unk60; } *arg0);

void fn_802A6E70(void *arg0);

void * fn_802A6E90(void *arg0, s32 arg1);

void fn_802A6EF0(void *arg0);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

f32 fn_802A6F70(s32 arg0, s32 arg1);

void fn_802A6F80(s32 arg0, void *arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

M2C_UNK fn_802A7080(void *self);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A7210(void);

#pragma cplusplus on
#pragma global_optimizer off
s32 fn_802A7230(s32 arg0, void *arg1);
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_802A7410(s32 arg0, s32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

#pragma cplusplus on
extern "C" void fn_802A74A0(TaskQueue *arg0, s32 arg1);
#pragma cplusplus reset

void fn_802A7530(void *arg0, s32 arg1);

s32 fn_802A7540(void *arg0, s32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A7620(s32 arg0, void *arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

s32 fn_802A7690(s32 arg0, s32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A7740(s32 arg0, void *arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

#pragma cplusplus on
extern "C" s32 fn_802A77E0(VOpen *arg0, s32 *arg1, s32 arg2, s32 arg3);
#pragma cplusplus off

void fn_802A7840(s32 arg0, s32 arg1);

void fn_802A7890(s32 *arg0, u8 *arg1, s32 arg2);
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

s32 fn_802A7A40(void);

void fn_802A7A50(void);
u32 OSGetTick();

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_80415D38[8] = {
    0, 0, &fn_802A2570, 0,
    0, 0, 0, 0
};
#pragma pop
