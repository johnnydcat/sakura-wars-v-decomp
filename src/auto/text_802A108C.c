/* Functions from 0x802A108C to 0x802A7AD0, found by decomp-toolkit. */
#include "common.h"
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
M2C_UNK fn_8021C474();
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
extern "C" M2C_UNK fn_80298BF0(s32);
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
    fn_8021C474(buf, fs->root, len2 + 1);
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
    fn_8021C474(buf, fs->root, len2 + 1);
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
    fn_8021C474(buf, fs->root, len2 + 1);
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
extern "C" void fn_80299BB0(void *,s32);
extern "C" s32 fn_802A7B20();
extern "C" M2C_UNK fn_803519D0(s32);
extern "C" M2C_UNK fn_80351AB0(s32);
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

void pad_03_802A108C_text(void) {
}

void fn_802A1090(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, void **, 0x274) == arg0)) {
        M2C_FIELD(temp_r4, void **, 0x274) = NULL;
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void fn_802A10D0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = arg1;
}

void *fn_802A10E0(void *arg0) {
    extern u8 lbl_80415D28[];
    M2C_UNK fn_8029CF10(void *);
    void fn_802A1290(void *);

    M2C_FIELD(arg0, void **, 0) = lbl_80415D28;
    M2C_FIELD(arg0, u8 *, 5) = 0;
    fn_8029CF10((u8 *) arg0 + 0x58);
    M2C_FIELD(arg0, u8 *, 0x70) = 0;
    M2C_FIELD(arg0, u8 *, 0x71) = 0;
    M2C_FIELD(arg0, u16 *, 0x72) = 0;
    M2C_FIELD(arg0, u16 *, 0x74) = 0;
    M2C_FIELD(arg0, u8 *, 0x76) = 0;
    M2C_FIELD(arg0, u8 *, 0x77) = 0;
    M2C_FIELD(arg0, u16 *, 0x78) = 0;
    M2C_FIELD(arg0, u16 *, 0x7A) = 0;
    M2C_FIELD(arg0, u8 *, 0x7C) = 0;
    M2C_FIELD(arg0, u8 *, 0x7D) = 0;
    M2C_FIELD(arg0, u16 *, 0x7E) = 0;
    M2C_FIELD(arg0, u16 *, 0x80) = 0;
    M2C_FIELD(arg0, u8 *, 0x82) = 0;
    M2C_FIELD(arg0, u8 *, 0x83) = 0;
    M2C_FIELD(arg0, u16 *, 0x84) = 0;
    M2C_FIELD(arg0, u16 *, 0x86) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    fn_802A1290(arg0);
    return arg0;
}

void *fn_802A1180(void *arg0, s32 arg1) {
    void fn_802A18B0(void *);
    M2C_UNK fn_8029AE70(void *);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80415D28[];
    void *node;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80415D28;
        fn_803519D0(fn_802A7B20() + 0x354);
        fn_803519D0(fn_802A7B20() + 0x354);
        fn_802A18B0(arg0);
        for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
            if (M2C_FIELD(node, u8 *, 0x36) != 0) {
                fn_8029AE70(node);
            }
        }
        fn_80351AB0(fn_802A7B20() + 0x354);
        fn_803519D0(fn_802A7B20() + 0x354);
        for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
            fn_8029B410(node);
        }
        M2C_FIELD(arg0, void **, 0xC8) = NULL;
        fn_80351AB0(fn_802A7B20() + 0x354);
        M2C_FIELD(arg0, u8 *, 5) = 0;
        fn_80351AB0(fn_802A7B20() + 0x354);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_8029CF10(void *);
extern "C" const f32 lbl_80575100, lbl_80575104;
extern "C" void fn_802A1290(void *arg0) {
M2C_UNK fn_8029CF10(void *);
extern const f32 lbl_80575100, lbl_80575104;
s32 i;
    M2C_FIELD(arg0,f32 *,0x8) = (f32) lbl_80575100;
    M2C_FIELD(arg0,f32 *,0xC) = (f32) lbl_80575100;
    M2C_FIELD(arg0,f32 *,0x10) = (f32) lbl_80575104;
    M2C_FIELD(arg0,f32 *,0x14) = (f32) lbl_80575104;
    M2C_FIELD(arg0,f32 *,0x18) = (f32) lbl_80575100;
    M2C_FIELD(arg0,s32 *,0x1C) = 0;
    M2C_FIELD(arg0,s32 *,0x20) = 0;
    M2C_FIELD(arg0,u8 *,0x24) = 1;
    M2C_FIELD(arg0,u8 *,0x25) = 1;
    M2C_FIELD(arg0,u8 *,0x26) = 0;
    M2C_FIELD(arg0,u8 *,0x27) = 0;
    M2C_FIELD(arg0,u8 *,0x40) = 0;
    M2C_FIELD(arg0,s32 *,0x44) = 0;
    M2C_FIELD(arg0,u8 *,0x48) = 0;
    M2C_FIELD(arg0,u8 *,0x49) = 0;
    M2C_FIELD(arg0,u8 *,0x4A) = 0;
    M2C_FIELD(arg0,u8 *,0x4B) = 0;
    M2C_FIELD(arg0,u8 *,0x4C) = 0;
    M2C_FIELD(arg0,s32 *,0x50) = 0;
    M2C_FIELD(arg0,s32 *,0x54) = 0;
    fn_8029CF10((u8 *)arg0 + 0x58);
    M2C_FIELD(arg0,u8 *,0x68) = 0;
    M2C_FIELD(arg0,f32 *,0x6C) = (f32) lbl_80575104;
    M2C_FIELD(arg0,u8 *,0x70) = 0x7F;
    M2C_FIELD(arg0,u8 *,0x71) = 0x7F;
    M2C_FIELD(arg0,s16 *,0x72) = 0;
    M2C_FIELD(arg0,s16 *,0x74) = 0;
    M2C_FIELD(arg0,u8 *,0x76) = 0;
    M2C_FIELD(arg0,u8 *,0x77) = 0;
    M2C_FIELD(arg0,s16 *,0x78) = 0;
    M2C_FIELD(arg0,s16 *,0x7A) = 0;
    M2C_FIELD(arg0,u8 *,0x7C) = 0;
    M2C_FIELD(arg0,u8 *,0x7D) = 0;
    M2C_FIELD(arg0,s16 *,0x7E) = 0;
    M2C_FIELD(arg0,s16 *,0x80) = 0;
    M2C_FIELD(arg0,u8 *,0x88) = 0x7F;
    M2C_FIELD(arg0,u8 *,0x89) = 0x7F;
    M2C_FIELD(arg0,u8 *,0x82) = 0;
    M2C_FIELD(arg0,u8 *,0x83) = 0;
    M2C_FIELD(arg0,s16 *,0x84) = 0;
    M2C_FIELD(arg0,s16 *,0x86) = 0;
    M2C_FIELD(arg0,u8 *,0x8A) = 2;
    M2C_FIELD(arg0,u8 *,0x8B) = 0;
    M2C_FIELD(arg0,u8 *,0x8C) = 0;
    M2C_FIELD(arg0,u8 *,0x8D) = 0x40;
    M2C_FIELD(arg0,u8 *,0x8E) = 0x3C;
    M2C_FIELD(arg0,u8 *,0x8F) = 0;
    M2C_FIELD(arg0,u8 *,0x90) = 0xFF;
    M2C_FIELD(arg0,u8 *,0x91) = 0xFF;
    M2C_FIELD(arg0,u8 *,0x92) = 0xFF;
    M2C_FIELD(arg0,u8 *,0x93) = 0xFF;
    M2C_FIELD(arg0,s16 *,0x94) = 0xFF;
    M2C_FIELD(arg0,u8 *,0x96) = 0x7F;
    M2C_FIELD(arg0,u8 *,0x97) = 0;
    M2C_FIELD(arg0,u8 *,0x98) = 0;
    M2C_FIELD(arg0,u8 *,0x99) = 0;
    M2C_FIELD(arg0,f32 *,0x9C) = (f32) lbl_80575104;
    M2C_FIELD(arg0,u8 *,0x9A) = 0;
    M2C_FIELD(arg0,f32 *,0xA0) = (f32) lbl_80575104;
    for(i=0;i<16;i++) ((s16 *)((u8 *)arg0+0xA4))[i]=-1;
}
#pragma cplusplus reset
void fn_802A1420(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (arg1 + arg2);
}

void fn_802A1430(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    M2C_FIELD(arg0, s8 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 1;
}

void fn_802A1450(void *arg0) {
    void fn_802A18B0(void *);
    M2C_UNK fn_8029AE70(void *);
    void *node;

    fn_803519D0(fn_802A7B20() + 0x354);
    fn_803519D0(fn_802A7B20() + 0x354);
    fn_802A18B0(arg0);
    for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
        if (M2C_FIELD(node, u8 *, 0x36) != 0) {
            fn_8029AE70(node);
        }
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
    fn_803519D0(fn_802A7B20() + 0x354);
    for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
        fn_8029B410(node);
    }
    M2C_FIELD(arg0, void **, 0xC8) = NULL;
    fn_80351AB0(fn_802A7B20() + 0x354);
    M2C_FIELD(arg0, u8 *, 5) = 0;
    fn_80351AB0(fn_802A7B20() + 0x354);
}

void fn_802A1520(void *arg0) {
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    M2C_UNK fn_8029AEE0(void *);
    M2C_UNK fn_8029B090(void *, s32);
    void *node;

    fn_803519D0(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return;
    }
    node = M2C_FIELD(arg0, void **, 0xC8);
    while (node != NULL) {
        if (M2C_FIELD(node, s32 *, 0xB0) > 0) {
            M2C_FIELD(node, s32 *, 0xB0) = M2C_FIELD(node, s32 *, 0xB0) - 1;
        }
        if (M2C_FIELD(node, s32 *, 0xB0) == 0 && M2C_FIELD(node, s32 *, 0) != 4 && M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
            fn_8029AEE0(node);
        }
        if (M2C_FIELD(node, u8 *, 0x38) == 0) {
            fn_8029B090(node, 1);
        }
        node = M2C_FIELD(node, void **, 0xD4);
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
}

s32 fn_802A15F0(void *arg0, s32 arg1) {
    s16 temp;

    fn_803519D0(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 0;
    }
    temp = M2C_FIELD(arg0, s16 *, 0x74);
    if (temp < M2C_FIELD(arg0, s16 *, 0x72)) {
        M2C_FIELD(arg0, s16 *, 0x74) = temp + 1;
    }
    temp = M2C_FIELD(arg0, s16 *, 0x7A);
    if (temp < M2C_FIELD(arg0, s16 *, 0x78)) {
        M2C_FIELD(arg0, s16 *, 0x7A) = temp + 1;
    }
    temp = M2C_FIELD(arg0, s16 *, 0x80);
    if (temp < M2C_FIELD(arg0, s16 *, 0x7E)) {
        M2C_FIELD(arg0, s16 *, 0x80) = temp + 1;
    }
    temp = M2C_FIELD(arg0, s16 *, 0x86);
    if (temp < M2C_FIELD(arg0, s16 *, 0x84)) {
        M2C_FIELD(arg0, s16 *, 0x86) = temp + 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 1;
        }
        M2C_FIELD(arg0, u8 *, 0x4A) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x44) - 1;
        if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        while (M2C_FIELD(arg0, s32 *, 0x44) == 0 && M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            if (TaskObjSlot1(arg0, arg1) == 1) {
                fn_80351AB0(fn_802A7B20() + 0x354);
                return -1;
            }
        }
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
    return 1;
}

void fn_802A1780(void *arg0, s32 arg1) {
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    void fn_802A18B0(void *);
    M2C_UNK fn_8029C140(void *, u8);
    M2C_UNK fn_8029AE70(void *);
    void *node;

    fn_803519D0(fn_802A7B20() + 0x354);
    fn_802A18B0(arg0);
    node = M2C_FIELD(arg0, void **, 0xC8);
    while (node != NULL) {
        if (M2C_FIELD(node, u8 *, 0x36) != 0) {
            if (arg1 >= 0) {
                fn_8029C140(node, arg1);
            }
            fn_8029AE70(node);
        }
        node = M2C_FIELD(node, void **, 0xD4);
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
}

void fn_802A1810(void *arg0, u8 arg1) {
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    M2C_UNK fn_802AD570(s32, u8);
    void *node;

    fn_803519D0(fn_802A7B20() + 0x354);
    node = M2C_FIELD(arg0, void **, 0xC8);
    while (node != NULL) {
        if (M2C_FIELD(node, u8 *, 0x36) != 0 && arg1 != (u32) (M2C_FIELD(node, u8 *, 0x35) != 0)) {
            M2C_FIELD(node, u8 *, 0x35) = arg1;
            fn_802AD570(M2C_FIELD(node, s32 *, 0xD0), arg1);
        }
        node = M2C_FIELD(node, void **, 0xD4);
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
}

static inline f32 Norm255_802A18B0(u8 v) { extern const f32 lbl_80575108; return (f32)v / lbl_80575108; }

void fn_802A18B0(void *arg0) {
f32 fn_80298920(void*,s32);f32 fn_80298960(void*,s32);M2C_UNK fn_8029B0D0(void*,s32,f32);
M2C_UNK fn_802AD8E0(void*,s32,void*);
extern const f32 lbl_80575100,lbl_80575104,lbl_80575108,lbl_8057510C,lbl_80575110,lbl_80575114,lbl_80575118;
f32 values[3];
s32 mode;void *self;u8 *cursor;u8 type;void *voice; s32 offset,j,i;void *params;
u8 level; s8 levelS;
f32 volume,pitch,rate,pan,span,aux,amount,send;
f32 gain2,gain1,c,b,a,value,clamped; f32 *out;
self=arg0;
fn_803519D0(fn_802A7B20()+0x354);
if(!M2C_FIELD(self,u8*,5)){fn_80351AB0(fn_802A7B20()+0x354);return;}
if(!M2C_FIELD(self,void**,0xc8)){fn_80351AB0(fn_802A7B20()+0x354);return;}
volume=lbl_80575100;
{
s16 elapsed;
s16 duration=M2C_FIELD(self,s16*,0x72);
elapsed=M2C_FIELD(self,s16*,0x74);
if(elapsed>=duration) level=(u8)M2C_FIELD(self,u8*,0x71);
else {u8 start=M2C_FIELD(self,u8*,0x70);level=start+elapsed*((u8)M2C_FIELD(self,u8*,0x71)-(u8)start)/duration;}
}
params=M2C_FIELD(self,void**,0xc4);
a=(f32)level/lbl_80575108;b=(f32)M2C_FIELD(self,u8*,0x88)/lbl_80575108;c=(f32)M2C_FIELD(params,u8*,0xe8)/lbl_80575108;
volume*=a*a;volume*=b*b;volume*=c*c;gain1=M2C_FIELD(self,f32*,8);gain2=M2C_FIELD(params,f32*,4);volume*=gain1;volume*=gain2;
{
s16 elapsed;
s16 duration=M2C_FIELD(self,s16*,0x84);
elapsed=M2C_FIELD(self,s16*,0x86);
if(elapsed>=duration) levelS=(s8)M2C_FIELD(self,u8*,0x83);
else {u8 start=M2C_FIELD(self,u8*,0x82);levelS=start+elapsed*((s8)M2C_FIELD(self,u8*,0x83)-(s8)start)/duration;}
}
pitch=(f32)M2C_FIELD(self,u8*,0x8a)*((f32)levelS*lbl_8057510C);
rate=lbl_80575100;rate*=M2C_FIELD(params,f32*,8);rate*=M2C_FIELD(self,f32*,0xc);
pan=lbl_80575104;
{
s16 elapsed;
s16 duration=M2C_FIELD(self,s16*,0x78);
elapsed=M2C_FIELD(self,s16*,0x7a);
if(elapsed>=duration) levelS=(s8)M2C_FIELD(self,u8*,0x77);
else {u8 start=M2C_FIELD(self,u8*,0x76);levelS=start+elapsed*((s8)M2C_FIELD(self,u8*,0x77)-(s8)start)/duration;}
}
value=(f32)levelS/lbl_80575110;
clamped=value>lbl_80575100?lbl_80575100:(value<lbl_80575114?lbl_80575114:value);
pan+=clamped;pan*=M2C_FIELD(self,f32*,0x18);pan*=M2C_FIELD(params,f32*,0xd0);pan+=M2C_FIELD(self,f32*,0x10);pan+=M2C_FIELD(params,f32*,0xc);
span=lbl_80575104;
{
s16 elapsed;
s16 duration=M2C_FIELD(self,s16*,0x7e);
elapsed=M2C_FIELD(self,s16*,0x80);
if(elapsed>=duration) levelS=(s8)M2C_FIELD(self,u8*,0x7d);
else {u8 start=M2C_FIELD(self,u8*,0x7c);levelS=start+elapsed*((s8)M2C_FIELD(self,u8*,0x7d)-(s8)start)/duration;}
}
value=(f32)levelS/lbl_80575110;
clamped=value>lbl_80575118?lbl_80575118:(value<lbl_80575104?lbl_80575104:value);
span+=clamped;span+=M2C_FIELD(self,f32*,0x14);span+=M2C_FIELD(params,f32*,0x10);
aux=lbl_80575104;aux+=M2C_FIELD(self,f32*,0x9c);aux+=M2C_FIELD(params,f32*,0x14);
mode=M2C_FIELD(self,u8*,0x9a);amount=M2C_FIELD(self,f32*,0xa0);
if(M2C_FIELD(params,u8*,0x1c)){amount=M2C_FIELD(params,f32*,0x18);mode=M2C_FIELD(params,u8*,0x1c);}
send=lbl_80575104;a=(f32)M2C_FIELD(self,u8*,0x96)/lbl_80575108;b=M2C_FIELD(params,f32*,0x28);send+=a-lbl_80575100;send+=b;
type=M2C_FIELD(params,u8*,0x1d);
out=values;i=0;
do{*out=lbl_80575104;*out+=(f32)M2C_FIELD(self,u8*,0x97+i)/lbl_80575108;*out+=fn_80298920(M2C_FIELD(self,void**,0xc4),i);i++;out++;}while(i<3);
for(voice=M2C_FIELD(self,void**,0xc8);voice;voice=M2C_FIELD(voice,void**,0xd4)){
M2C_FIELD(voice,f32*,0x40)=volume;M2C_FIELD(voice,f32*,0x80)=pitch;M2C_FIELD(voice,f32*,0x44)=rate;M2C_FIELD(voice,f32*,0x48)=pan;M2C_FIELD(voice,f32*,0x4c)=span;M2C_FIELD(voice,f32*,0x50)=aux;
fn_8029B0D0(voice,mode,amount);M2C_FIELD(voice,u8*,0x3c)=type;
M2C_FIELD(voice,u32*,0x58)=M2C_FIELD(M2C_FIELD(self,void**,0xc4),u32*,0x20);
M2C_FIELD(voice,f32*,0x5c)=M2C_FIELD(M2C_FIELD(self,void**,0xc4),f32*,0x24);
M2C_FIELD(voice,f32*,0x60)=send;
M2C_FIELD(voice,f32*,0x64)=values[0];M2C_FIELD(voice,f32*,0x68)=values[1];M2C_FIELD(voice,f32*,0x6c)=values[2];
cursor=voice;j=0;
do{f32 v=fn_80298960(M2C_FIELD(self,void**,0xc4),j);j++;M2C_FIELD(cursor,f32*,0x70)=v;cursor+=4;}while(j<4);
for(j=0,offset=0;j<M2C_FIELD(M2C_FIELD(self,void**,0xc4),s32*,0xe4);offset+=0x18,j++){
fn_802AD8E0(M2C_FIELD(voice,void**,0xd0),j,(u8*)M2C_FIELD(self,void**,0xc4)+offset+0x50);
}
M2C_FIELD(voice,f32*,0x1c)=M2C_FIELD(self,f32*,0x58);
M2C_FIELD(voice,f32*,0x20)=M2C_FIELD(self,f32*,0x5c);
M2C_FIELD(voice,u32*,0x24)=M2C_FIELD(self,u32*,0x60);
M2C_FIELD(voice,u8*,0x28)=M2C_FIELD(self,u8*,0x64);
M2C_FIELD(voice,u16*,0x29)=M2C_FIELD(self,u16*,0x65);
M2C_FIELD(voice,u8*,0x2b)=M2C_FIELD(self,u8*,0x67);
M2C_FIELD(voice,u8*,0x34)=M2C_FIELD(self,u8*,0x68);
}
fn_80351AB0(fn_802A7B20()+0x354);
}

void fn_802A1E30(void *arg0) {
    void *var_r31;

    fn_803519D0(fn_802A7B20() + 0x354);
    for (var_r31 = M2C_FIELD(arg0, void **, 0xC8); var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, void **, 0xD4)) {
        fn_8029B410(var_r31);
    }
    M2C_FIELD(arg0, void **, 0xC8) = NULL;
    fn_80351AB0(fn_802A7B20() + 0x354);
}

void fn_802A1EA0(void *arg0, s32 arg1, void *arg2) {
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    void *child;
    void *p;

    fn_803519D0(fn_802A7B20() + 0x354);
    if (arg1 == 0 || arg1 == 2) {
        fn_8029B410(arg0);
    }
    child = M2C_FIELD(arg2, void **, 0xC4);
    if (child != NULL) {
        VRemoveNotify(child, arg0);
    }
    if (M2C_FIELD(arg2, void **, 0xC8) == arg0) {
        M2C_FIELD(arg2, void **, 0xC8) = M2C_FIELD(arg0, void **, 0xD4);
        fn_80351AB0(fn_802A7B20() + 0x354);
    } else {
        for (p = M2C_FIELD(arg2, void **, 0xC8); M2C_FIELD(p, void **, 0xD4) != NULL; p = M2C_FIELD(p, void **, 0xD4)) {
            if (M2C_FIELD(p, void **, 0xD4) == arg0) {
                M2C_FIELD(p, void **, 0xD4) = M2C_FIELD(arg0, void **, 0xD4);
                fn_80351AB0(fn_802A7B20() + 0x354);
                return;
            }
        }
        fn_80351AB0(fn_802A7B20() + 0x354);
    }
}

void fn_802A1F90(void *arg0, s32 arg1) {
    void fn_802A18B0(void *);
    M2C_UNK fn_8029AE70(void *);
    M2C_UNK fn_8029AF60(void *);
    void *node;

    fn_803519D0(fn_802A7B20() + 0x354);
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0x48) = 0;
        break;
    case 3:
        fn_803519D0(fn_802A7B20() + 0x354);
        for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
            fn_8029B410(node);
            fn_8029AF60(node);
        }
        M2C_FIELD(arg0, void **, 0xC8) = NULL;
        fn_80351AB0(fn_802A7B20() + 0x354);
        M2C_FIELD(arg0, u8 *, 0x48) = 1;
        break;
    case 2:
        fn_803519D0(fn_802A7B20() + 0x354);
        fn_802A18B0(arg0);
        for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
            if (M2C_FIELD(node, u8 *, 0x36) != 0) {
                fn_8029AE70(node);
            }
        }
        fn_80351AB0(fn_802A7B20() + 0x354);
        fn_803519D0(fn_802A7B20() + 0x354);
        for (node = M2C_FIELD(arg0, void **, 0xC8); node != NULL; node = M2C_FIELD(node, void **, 0xD4)) {
            fn_8029B410(node);
        }
        M2C_FIELD(arg0, void **, 0xC8) = NULL;
        fn_80351AB0(fn_802A7B20() + 0x354);
        M2C_FIELD(arg0, u8 *, 0x48) = 1;
        break;
    case 1:
        M2C_FIELD(arg0, u8 *, 0x48) = 1;
        break;
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
}

s16 *fn_802A2100(struct { u8 pad[0xA4]; s16 unkA4[16]; } *arg0, s32 arg1) {
    if (arg1 < 0x10) {
        return &arg0->unkA4[arg1];
    }
    return NULL;
}

#pragma global_optimizer on
void *fn_802A2120(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_8029AE70(void*); M2C_UNK fn_8029AF60(void*);
void fn_8029C050(void*,u8); void fn_8029C090(void*,u8); void fn_8029C130(void*,u8); M2C_UNK fn_8029C140(void*,u8); void fn_8029C070(void*,s16);
void fn_8029B0B0(void*,s32,s32,f32);
void *fn_802A0830(void*,s32,VoiceParams2120*);
extern const f32 lbl_80575104;
VoiceParams2120 params;
void *owner; void *voice; void *node;
f32 value, magnitude, volume;
s32 active; u16 elapsed,duration; u8 level;
fn_803519D0(fn_802A7B20()+0x354);
owner=M2C_FIELD(arg0,void**,0xc4);voice=0;
arg2=arg2*M2C_FIELD(arg0,u8*,0x89)/127;
if(arg4){voice=M2C_FIELD(arg0,void**,0xc8);if(voice){M2C_FIELD(voice,s32*,0xa8)=(u8)arg1;volume=(f32)arg2/lbl_80575108;M2C_FIELD(voice,f32*,0x90)=volume*volume;}}
if(M2C_FIELD(arg0,u8*,0x27)){voice=M2C_FIELD(arg0,void**,0xc8);if(voice){if(M2C_FIELD(voice,s32*,0)==4){fn_8029AF60(voice);voice=0;}else{M2C_FIELD(voice,s32*,0xa8)=(u8)arg1;volume=(f32)arg2/lbl_80575108;M2C_FIELD(voice,f32*,0x90)=volume*volume;M2C_FIELD(voice,s32*,0xb0)=arg3;}}}
if(!voice){
params=lbl_803D5638;
params.data[0]=M2C_FIELD(arg0,s32*,0x54);params.data[1]=arg1;params.data[2]=arg2;params.data[3]=arg4?-1:arg3;
params.data[4]=(s8)M2C_FIELD(arg0,u8*,0x8b);
params.data[5]=M2C_FIELD(owner,u8*,0xe9)+M2C_FIELD(arg0,u8*,0x8d);
params.data[6]=M2C_FIELD(M2C_FIELD(arg0,void**,0xc4),s32*,0xe4);params.data[8]=(s32)arg0;
voice=fn_802A0830(M2C_FIELD(arg0,void**,0xc4),M2C_FIELD(arg0,s32*,0x50),&params);
if(!voice){fn_80351AB0(fn_802A7B20()+0x354);return 0;}
if(M2C_FIELD(voice,s32*,0xbc)>0){for(node=M2C_FIELD(arg0,void**,0xc8);node;node=M2C_FIELD(node,void**,0xd4))if(M2C_FIELD(node,s32*,0xbc)==M2C_FIELD(voice,s32*,0xbc))fn_8029AE70(node);}
fn_803519D0(fn_802A7B20()+0x354);M2C_FIELD(voice,void**,0xd4)=M2C_FIELD(arg0,void**,0xc8);M2C_FIELD(arg0,void**,0xc8)=voice;fn_80351AB0(fn_802A7B20()+0x354);
}
if(M2C_FIELD(arg0,u8*,0x90)<=127U)fn_8029C050(voice,M2C_FIELD(arg0,u8*,0x90));
if(M2C_FIELD(arg0,u8*,0x91)<=127U)fn_8029C090(voice,M2C_FIELD(arg0,u8*,0x91));
if(M2C_FIELD(arg0,u8*,0x92)<=127U)fn_8029C130(voice,M2C_FIELD(arg0,u8*,0x92));
if(M2C_FIELD(arg0,u8*,0x93)<=127U)fn_8029C140(voice,M2C_FIELD(arg0,u8*,0x93));
if(M2C_FIELD(arg0,s16*,0x94)<=127)fn_8029C070(voice,M2C_FIELD(arg0,s16*,0x94));
value=M2C_FIELD(arg0,f32*,0x6c);
if(M2C_FIELD(arg0,u8*,0x4b))value+=(f32)(M2C_FIELD(arg0,u8*,0x8e)-arg1);
if(M2C_FIELD(arg0,u8*,0x8f)==0)fn_8029B0B0(voice,arg3,0,value);
else{ s32 rate=M2C_FIELD(arg0,u8*,0x8f);rate*=rate;magnitude=value>=lbl_80575104?value:-value;fn_8029B0B0(voice,((s32)((f32)rate*magnitude)>>5)*5,1,value);}
M2C_FIELD(arg0,u8*,0x8e)=arg1;
active=M2C_FIELD(arg0,u8*,0x49)!=0;
duration=((VoiceFade2120*)voice)->duration;elapsed=((VoiceFade2120*)voice)->elapsed;
if(elapsed>=duration)level=((VoiceFade2120*)voice)->end;
else {u8 start=((VoiceFade2120*)voice)->start;level=start+elapsed*(((VoiceFade2120*)voice)->end-start)/duration;}
((VoiceFade2120*)voice)->start=level;M2C_FIELD(voice,s8*,0xa1)=active?0:255;
((VoiceFade2120*)voice)->duration=0;((VoiceFade2120*)voice)->elapsed=0;
M2C_FIELD(voice,u8*,0x39)=M2C_FIELD(M2C_FIELD(arg0,void**,0xc4),u8*,0xcf);
M2C_FIELD(voice,s32*,0xb4)=M2C_FIELD(M2C_FIELD(arg0,void**,0xc4),s32*,0x2c);
M2C_FIELD(voice,s32*,0xb8)=M2C_FIELD(M2C_FIELD(arg0,void**,0xc4),s32*,0x30);
fn_80351AB0(fn_802A7B20()+0x354);return voice;
}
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
 fn_8021C474(buf1,((VFileSys*)self)->root,len2+1);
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
 fn_8021C474(buf2,((VFileSys*)self)->root,len2+1);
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
    s32 len1;
    s32 len2;
    s32 b;
    s32 c;
    char *path;
    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) return 0;
    path = info.path;
    if (path != NULL) {
        c = info.c;
        b = info.b;
        if (*path == '/') goto open_path;
        goto relative;
    relative:
        len1 = strlen(path);
        len2 = strlen(arg0->root);
        if ((u32)(len1 + len2) >= 0x100) return 0;
        fn_8021C474(buf, arg0->root, len2 + 1);
        fn_8021C4E4(buf, path, len1 + 1);
        path = buf;
    open_path:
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
    char *path;
    s32 len1;
    s32 len2;

    if (fn_802A3350(arg0->unk4, arg1, &info) == 0) {
        return 0;
    }
    path = info.path;
    if (path != NULL) {
        c = info.e;
        b = info.d;
        if (isAbsolutePath(path)) {
        } else {
            len1 = strlen(path);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            fn_8021C474(buf, arg0->root, len2 + 1);
            fn_8021C4E4(buf, path, len1 + 1);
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
    fn_8021C474(arg0 + 8, arg1, temp_r3);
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

void *fn_802A3B70(void *arg0, s32 arg1) {
    M2C_UNK fn_80351990();
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    fn_80351990();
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

    fn_803519D0((s32) self);
    stream = (VStream3BF0 *) fn_802A2930(self->fileSys, arg1, (s32) self->buf, 0x200);
    if (stream == 0) {
        if (stream != 0) {
            stream->release();
        }
        fn_80351AB0((s32) self);
        return 0;
    }
    if (stream->state() == 0 || stream->valid() == 0) {
        if (stream != 0) {
            stream->release();
        }
        fn_80351AB0((s32) self);
        return 0;
    }
    result = req->slotC(stream->size());
    if (result == 0) {
        if (stream != 0) {
            stream->release();
        }
        fn_80351AB0((s32) self);
        return 0;
    }
    self->stream = stream;
    if (arg4 == 0) {
        if (stream->read(result, stream->size()) < 0) {
            self->stream = 0;
            if (stream != 0) {
                stream->release();
            }
            fn_80351AB0((s32) self);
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
                fn_80351AB0((s32) self);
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
        fn_80351AB0((s32) self);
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
            fn_80351AB0((s32) self);
            return 0;
        }
        if (stream2->state() == 0 || stream2->valid() == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            fn_80351AB0((s32) self);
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
            fn_80351AB0((s32) self);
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
                fn_80351AB0((s32) self);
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
                    fn_80351AB0((s32) self);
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
    fn_80351AB0((s32) self);
    return (s32) result;
}
#pragma cplusplus reset

void *fn_802A41D0(void *arg0) {
    extern s32 lbl_80415D58[], lbl_80415D98[], lbl_80415D88[], lbl_80415C48[], lbl_80415C28[];
    M2C_UNK fn_80351990(void *);
    s32 fn_8029B430(void);
    void fn_8029B520(s32, void *);
    M2C_FIELD(arg0, s32 *, 0x0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, void **, 0x8) = lbl_80415D58;
    M2C_FIELD(arg0, void **, 0xc) = lbl_80415D58 + 5;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1c) = 0;
    M2C_FIELD(arg0, void **, 0x20) = lbl_80415D98;
    M2C_FIELD(arg0, void **, 0x24) = arg0;
    M2C_FIELD(arg0, void **, 0x28) = lbl_80415D88;
    M2C_FIELD(arg0, void **, 0x2c) = arg0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3c) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, u32 *, 0x4c) = (u32)arg0 + 0x4C;
    M2C_FIELD(arg0, u32 *, 0x50) = (u32)arg0 + 0x4C;
    fn_80351990((u8 *)arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x6c) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, u32 *, 0x74) = (u32)arg0 + 0x74;
    M2C_FIELD(arg0, u32 *, 0x78) = (u32)arg0 + 0x74;
    fn_80351990((u8 *)arg0 + 0x7c);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, u32 *, 0x9c) = (u32)arg0 + 0x9c;
    M2C_FIELD(arg0, u32 *, 0xa0) = (u32)arg0 + 0x9c;
    fn_80351990((u8 *)arg0 + 0xa4);
    M2C_FIELD(arg0, void **, 0xBC) = lbl_80415C48;
    M2C_FIELD(arg0, u32 *, 0xC0) = (u32)arg0 + 0xE0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, void **, 0xE0) = lbl_80415C28;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    fn_8029B520(fn_8029B430(), arg0);
    return arg0;
}

void *fn_802A42F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_802A4330(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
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
#pragma scheduling reset
void fn_802A4370(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_802A4390(void *arg0, s32 arg1) {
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

void fn_802A43F0(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_802A4410(void *arg0, s32 arg1) {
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

void fn_802A4470(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_802A4490(void *arg0, s32 arg1) {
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

void *fn_802A44F0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_8029B430();
    M2C_UNK fn_8029B550();
    extern s32 lbl_80415D58[];
    u8 *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 8) = lbl_80415D58;
        M2C_FIELD(arg0, void **, 0xC) = lbl_80415D58 + 5;
        fn_8029B550(fn_8029B430(), arg0);
        p = (u8 *) arg0 + 0x94;
        if (p != NULL && p + 4 != NULL) {
            fn_802B1800(p + 4, 0);
        }
        p = (u8 *) arg0 + 0x6C;
        if (p != NULL && p + 4 != NULL) {
            fn_802B1800(p + 4, 0);
        }
        p = (u8 *) arg0 + 0x44;
        if (p != NULL && p + 4 != NULL) {
            fn_802B1800(p + 4, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802A45B0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5) {
 s32 fn_802A7A40(void);
 s32 fn_802A4860(void *,void *,s32,s32);
 void fn_802A8120(void *,s32,u32,s32);
 s32 a[7]; s32 b[7]; s32 ok; s32 count;
 if (!fn_802A7A40()) return 0;
 if (!fn_802A4860(arg0,arg1,arg2,arg3)) return 0;
 count=0;
 if (fn_802A2690(arg1,a)) count=a[4];
 if(arg5 < (u32)(count*0xA000)) ok=0;
 else {
 count=0;
 if(fn_802A2690(arg1,b)) count=b[4];
 fn_802A8120((u8*)arg0+0xC8,arg4,arg5,count);
 ok=1;
 }
 if(ok==0) return 0;
 M2C_FIELD(arg0,void **,0x30)=(u8*)arg0+0xBC;
 return 1;
}

s32 fn_802A46C0(void *arg0, void *arg1) {
    s32 info[6];
    s32 block[2];
    u32 count;
    u32 i;
    s32 size;
    s32 j;
    count = fn_802A2600(arg1);
    size = (count * 0x64 + 3) & ~3;
    for (i = 0; i < count; i++) {
        if (fn_802A2680(arg1, i, block)) {
            for (j = 0; j < block[0]; j++) {
                if (block[1]) { size = (size + 0x3F) & ~31; size += (block[1] + 3) & ~3; }
            }
        }
    }
    size += (fn_802A2610(arg1) * 8 + 7) & ~3;
    if (fn_802A2690(arg1, info)) {
        size += (info[0] * 0x4B4 + 3) & ~3;
 size += (info[2] * 0x10B4 + 3) & ~3;
 size += (info[5] * 0x234 + 3) & ~3;
 size += (info[1] * 0xD0 + 3) & ~3;
    }
    return size + ((fn_802A26D0(arg1) * 8 + 7) & ~3);
}

s32 fn_802A4810(void *arg0, void *arg1) {
    s32 buf[8];
    s32 var_r31;

    var_r31 = 0;
    if (fn_802A2690(arg1, buf) != 0) {
        var_r31 = buf[4];
    }
    return var_r31 * 0xA000;
}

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
M2C_UNK fn_803519D0(s32); M2C_UNK fn_80351AB0(s32);
void fn_8029CC20(void*,s32,s32,s32);
static inline s32 InitPool_802A4860(void *obj, s32 off, s32 *cursor, s32 end, s32 count, s32 elem) {
 s32 start, next, size;
 s32 lock;
 start=*cursor;
 size=count*elem;
 next=(size+start+3)&~3;
 if(next-end>0) return 0;
 lock=(s32)obj+off+0x10;
 fn_803519D0(lock);
 fn_8029CC20((u8*)obj+off,start,size,elem);
 fn_80351AB0(lock);
 *cursor=next;
 return 1;
}

#pragma dont_inline off
s32 fn_802A4860(void *arg0, void *arg1, s32 arg2, s32 arg3) {
 s32 fn_802A4C60(void*,void*,s32*,s32);
 void fn_8029E540(void*,s32,s32);
 s32 info[7]; s32 cursor=arg2;
 s32 end=arg2+arg3;
 s32 next, size, ok;
 if(!fn_802A4C60(arg0,arg1,&cursor,end))return 0;
 if(!InitTableA_802A4860(arg0,arg1,&cursor,end))return 0;
 if(!InitTableB_802A4860(arg0,arg1,&cursor,end))return 0;
if(fn_802A2690(arg1,info)){
 if(!InitPool_802A4860(arg0,0x44,&cursor,end,info[0],0x4B4))return 0;
 if(!InitPool_802A4860(arg0,0x6C,&cursor,end,info[2],0x10B4))return 0;
 if(!InitPool_802A4860(arg0,0x94,&cursor,end,info[5],0x234))return 0;
size=((s32*)info)[1]*0xD0;next=(size+cursor+3)&~3;
 if(next-end>0)ok=0;
 else{fn_8029E540((u8*)arg0+0xBC,cursor,size);ok=1;}
 if(!ok)return 0;
 }
 M2C_FIELD(arg0,void**,0x10)=arg1;
 M2C_FIELD(arg0,s32*,0xE4)=arg2;
 M2C_FIELD(arg0,s32*,0xE8)=arg3;
 return 1;
}
#pragma dont_inline on
void *fn_802A4B90(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void *fn_8029E5A0(void *);
    s32 fn_8029E6A0(void *, s32, s32);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    void *var_r31;

    var_r31 = (void *) *arg1;
    temp_r3 = (*arg1 + 0x23) & 0xFFFFFFFC;
    if ((temp_r3 - arg2) > 0) {
        return NULL;
    }
    *arg1 = temp_r3;
    if (var_r31 != NULL) {
        var_r31 = fn_8029E5A0(var_r31);
    }
    temp_r4 = (*arg1 + 0x1F) & 0xFFFFFFE0;
    *arg1 = temp_r4;
    temp_r3_2 = (arg3 + temp_r4 + 3) & 0xFFFFFFFC;
    if ((temp_r3_2 - arg2) > 0) {
        return NULL;
    }
    *arg1 = temp_r3_2;
    if (fn_8029E6A0(var_r31, temp_r4, arg3) != 0) {
        return var_r31;
    }
    return NULL;
}

s32 fn_802A4C60(void *arg0, void *arg1, s32 *arg2, s32 arg3) {
    void *fn_802A6DE0();
    void fn_802A74A0(struct TaskQueue *, s32);
    void fn_802A7530();
    void fn_802A7620();
    s32 sp8[2];
    s32 var_r30;
    u32 var_r29;
    s32 var_r28;
    s32 var_r27;
    u32 count;
    s32 temp_r4;
    void *temp_r3;

    count = fn_802A2600(arg1);
    temp_r4 = (count * 0x64 + (var_r30 = *arg2) + 3) & 0xFFFFFFFC;
    if ((temp_r4 - arg3) > 0) {
        return 0;
    }
    *arg2 = temp_r4;
    var_r29 = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = var_r30;
    M2C_FIELD(arg0, s32 *, 0x3C) = count;
    while (var_r29 < count) {
        var_r28 = var_r30;
        if (var_r30 != 0) {
            var_r28 = (s32) fn_802A6DE0((void *) var_r30);
        }
        if (fn_802A2680(arg1, var_r29, sp8) != 0) {
            fn_802A74A0((void *) var_r28, sp8[0]);
            if (sp8[1] != 0) {
                for (var_r27 = 0; var_r27 < sp8[0]; var_r27++) {
                    temp_r3 = fn_802A4B90(arg0, arg2, arg3, sp8[1]);
                    if (temp_r3 == NULL) {
                        return 0;
                    }
                    fn_802A7620(var_r28, temp_r3);
                }
                fn_802A7530((void *) var_r28, sp8[0]);
            }
        }
        var_r29++;
        var_r30 += 0x64;
    }
    return 1;
}

static inline void SortList_802A4D90(u8 *list, void *a, void *b) {
M2C_UNK fn_802B1890(s32,s32*);M2C_UNK fn_802B1930(s32,s32*,s32);
M2C_UNK fn_80215630(void*,void*,void*,s32,s32); M2C_UNK fn_80215728(void*,void*,s32,s32);
M2C_UNK fn_803519D0(s32);M2C_UNK fn_80351AB0(s32);
s32 buckets[128][3];s32 end,removed,position,first;
u8 *lock; s32 n; s32 *bucket;void *node; s32 priority;
if(M2C_FIELD(list,u32*,0)<2) return;
lock=list+12;
fn_803519D0((s32)lock);
fn_80215630(buckets,a,b,12,128);
while(M2C_FIELD(list,s32*,0)){
node=M2C_FIELD(list,void**,4);first=(s32)node;fn_802B1890((s32)list,&first);
priority=M2C_FIELD(node,u8*,-0x58)+M2C_FIELD(node,s32*,-0xA0);
priority=priority>127?127:(priority<0?0:priority);
bucket=buckets[priority];position=(s32)(bucket+1);fn_802B1930((s32)bucket,&position,(s32)node);
}
bucket=buckets[0];n=0;
do{if(bucket[0]){while(bucket[0]){
node=(void*)bucket[1];removed=(s32)node;fn_802B1890((s32)bucket,&removed);
end=(s32)list+4;fn_802B1930((s32)list,&end,(s32)node);
}}n++;bucket+=3;}while(n<128);
fn_80215728(buckets,b,12,128);fn_80351AB0((s32)lock);
}

#pragma push
#pragma opt_loop_invariants off
void fn_802A4D90(void *arg0) {
void fn_802A6EF0(void*); M2C_UNK fn_802B1890(s32,s32*);M2C_UNK fn_802B1930(s32,s32*,s32);
M2C_UNK fn_80215630(void*,void*,void*,s32,s32); M2C_UNK fn_80215728(void*,void*,s32,s32);
M2C_UNK fn_803519D0(s32);M2C_UNK fn_80351AB0(s32);
u8 *lock; s32 n; s32 *bucket;void *node; s32 priority;
{u32 i; s32 offset;
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x3C);offset+=100,i++)fn_802A6EF0((u8*)M2C_FIELD(arg0,void**,0x40)+offset);}
if(M2C_FIELD(arg0,u32*,72)>=2){
s32 buckets[128][3];s32 end,removed,position,first;
lock=(u8*)arg0+84;
fn_803519D0((s32)lock);
fn_80215630(buckets,fn_802A4370,fn_802A4390,12,128);
while(M2C_FIELD(arg0,s32*,72)){
node=M2C_FIELD(arg0,void**,76);first=(s32)node;fn_802B1890((s32)arg0+72,&first);
priority=M2C_FIELD(node,u8*,-0x58)+M2C_FIELD(node,s32*,-0xA0);
priority=priority>127?127:(priority<0?0:priority);
bucket=buckets[priority];position=(s32)(bucket+1);fn_802B1930((s32)bucket,&position,(s32)node);
}
bucket=buckets[0];n=0;
do{if(bucket[0]){while(bucket[0]){
node=(void*)bucket[1];removed=(s32)node;fn_802B1890((s32)bucket,&removed);
end=(s32)arg0+76;fn_802B1930((s32)arg0+72,&end,(s32)node);
}}n++;bucket+=3;}while(n<128);
fn_80215728(buckets,fn_802A4390,12,128);fn_80351AB0((s32)lock);
}
if(M2C_FIELD(arg0,u32*,112)>=2){
s32 buckets[128][3];s32 end,removed,position,first;
lock=(u8*)arg0+124;
fn_803519D0((s32)lock);
fn_80215630(buckets,fn_802A43F0,fn_802A4410,12,128);
while(M2C_FIELD(arg0,s32*,112)){
node=M2C_FIELD(arg0,void**,116);first=(s32)node;fn_802B1890((s32)arg0+112,&first);
priority=M2C_FIELD(node,u8*,-0x58)+M2C_FIELD(node,s32*,-0xA0);
priority=priority>127?127:(priority<0?0:priority);
bucket=buckets[priority];position=(s32)(bucket+1);fn_802B1930((s32)bucket,&position,(s32)node);
}
bucket=buckets[0];n=0;
do{if(bucket[0]){while(bucket[0]){
node=(void*)bucket[1];removed=(s32)node;fn_802B1890((s32)bucket,&removed);
end=(s32)arg0+116;fn_802B1930((s32)arg0+112,&end,(s32)node);
}}n++;bucket+=3;}while(n<128);
fn_80215728(buckets,fn_802A4410,12,128);fn_80351AB0((s32)lock);
}
if(M2C_FIELD(arg0,u32*,152)>=2){
s32 buckets[128][3];s32 end,removed,position,first;
lock=(u8*)arg0+164;
fn_803519D0((s32)lock);
fn_80215630(buckets,fn_802A4470,fn_802A4490,12,128);
while(M2C_FIELD(arg0,s32*,152)){
node=M2C_FIELD(arg0,void**,156);first=(s32)node;fn_802B1890((s32)arg0+152,&first);
priority=M2C_FIELD(node,u8*,-0x58)+M2C_FIELD(node,s32*,-0xA0);
priority=priority>127?127:(priority<0?0:priority);
bucket=buckets[priority];position=(s32)(bucket+1);fn_802B1930((s32)bucket,&position,(s32)node);
}
bucket=buckets[0];n=0;
do{if(bucket[0]){while(bucket[0]){
node=(void*)bucket[1];removed=(s32)node;fn_802B1890((s32)bucket,&removed);
end=(s32)arg0+156;fn_802B1930((s32)arg0+152,&end,(s32)node);
}}n++;bucket+=3;}while(n<128);
fn_80215728(buckets,fn_802A4490,12,128);fn_80351AB0((s32)lock);
}
}
#pragma pop

#pragma cplusplus on
#pragma scheduling on
extern "C" s32 fn_802A5150(s32 arg0, s32 arg1_) {
#pragma dont_inline on
    u32 sp20[8];
    u32 sp10[4];
    u32 sp8[2];
    VLookup *obj;
    u32 *table;
    s32 r;
    s32 base;
    u32 i;
    u32 idx;
    u32 arg1 = arg1_;

    obj = M2C_FIELD(arg0, VLookup **, 0x1C);
    if (obj != NULL) {
        r = obj->get();
        if (r != 0) return r;
    }
    obj = M2C_FIELD(arg0, VLookup **, 0x10);
    r = obj->get1(arg1);
    if (r != 0) return r;
    table = M2C_FIELD(arg0, u32 **, 0x18);
    if (table == NULL) r = 0;
    else if (arg1 >= table[0]) r = 0;
    else r = table[arg1 * 2 + 1];
    if (r != 0) return r;
    if (((s32 (*)(void *, u32, void *))fn_802A26E0)(M2C_FIELD(arg0, void **, 0x10), arg1, sp10) == 0) return 0;
    for (i = 0; i < sp10[3]; i++) {
        if (((s32 (*)(void *, u32, u32, void *))fn_802A26F0)(M2C_FIELD(arg0, void **, 0x10), arg1, i, sp8) != 0) {
            table = M2C_FIELD(arg0, u32 **, 0x14);
            idx = sp8[0];
            if (table == NULL) base = 0;
            else if (idx >= table[0]) base = 0;
            else base = table[idx * 2 + 1];
            if (base != 0 && ((s32 (*)(void *, u32, u32, void *))fn_802A26C0)(M2C_FIELD(arg0, void **, 0x10), idx, sp8[1], sp20) != 0) {
                return base + sp20[1];
            }
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_802A52E0(const void *arg0,s32 arg1) {
    u32 info[8];
    u32 file[4];
    u32 entry[2];
    s32 result,base;
    u32 i,index;
    u32 *table;
    VFileLookup *obj;
    obj=M2C_FIELD(arg0,VFileLookup **,0x1C);
    if(obj) {
        result=obj->lookup();
        if(result) return result;
    }
    obj=M2C_FIELD(arg0,VFileLookup **,0x10);
    result=obj->lookupId(arg1);
    if(result) return result;
    table=M2C_FIELD(arg0,u32 **,0x18);
    if(!table) result=0;
    else if((u32)arg1>=table[0]) result=0;
    else result=table[arg1*2+2];
    if(result) return result;
    if(!fn_802A26E0(M2C_FIELD(arg0,void **,0x10),arg1,file)) return 0;
    for(i=0;i<file[3];i++) {
        if(fn_802A26F0(M2C_FIELD(arg0,void **,0x10),arg1,i,entry)) {
            table=M2C_FIELD(arg0,u32 **,0x14);
            index=entry[0];
            if(!table) base=0;
            else if(index>=table[0]) base=0;
            else base=table[index*2+2];
            if(base && fn_802A26C0(M2C_FIELD(arg0,void **,0x10),index,entry[1],info)) return base+info[3];
        }
    }
    return 0;
}
#pragma cplusplus reset
void fn_802A5470(arg0, arg1, arg2, arg3, arg4)
s32 arg0;
s32 arg1;
s32 arg2;
s32 arg3;
s32 arg4;
{
    M2C_UNK fn_802A5490();

    fn_802A5490(arg0, arg1, arg2, 0, 0, arg3, arg4);
}

#pragma global_optimizer off
M2C_UNK fn_802A5490(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 fn_802A25B0(void *);
    void fn_802A6B00(void **);
    s32 fn_80299EC0(s32, s32);
    s32 fn_8029C3E0(void *, s32);
    void *fn_8029CE60(void *);
    void *fn_802A0890(void *, s32, s32);
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    void *fn_802AB7B0(void *, s32, s32);
    void *fn_802AFF20(void *, s32, s32);
    M2C_UNK fn_80298C10(s32, s32);
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_80299F30(void *, s32);
    M2C_UNK fn_80299DF0(void *, s32);
    s32 fn_8029C1E0(void *, void *);
    M2C_UNK fn_80299BD0(void *, s32);
    M2C_UNK fn_80299C10(void *, s32);
    void fn_802A6AB0(void **, void *);
    s32 fn_802A5ED0(void *, void *, void *, void *, s32, s32, s32, s32);
    s32 fn_802A6240(void *, s32, void *, void *, s32, s32);
    s32 fn_802A63F0(s32, s32, void *, void *, s32, s32);
    s32 fn_802A7690(s32, s32);
    s32 fn_802A2650(void *, s32, void *);
    s32 fn_802A7230(s32, void *);
    s32 fn_802A7540(void *, s32);
    s32 sp64;
    s32 sp60;
    u8 sp40[0x20];
    u8 sp2C[0x14];
    u8 sp20[0xC];
    u8 sp18[8];
    void *sp14;
    void *sp10;
    void *spC;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    s32 temp_r14;
    s32 temp_r16;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_10;
    s32 temp_r3_12;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r14;
    s32 var_r15;
    s32 var_r15_4;
    s32 var_r15_5;
    s32 var_r16;
    s32 var_r17;
    s32 var_r26;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void *temp_r3_6;
    void *temp_r3_9;
    void *temp_r3_11;
    void *temp_r17;
    void *temp_r17_2;
    void *temp_r17_3;
    void *var_r15_2;
    void *var_r16_2;
    void *var_r16_3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;
    void *var_r15_3;
    void *var_r23;
    void *var_r24;
    void *var_r25;

    if (M2C_FIELD(arg0, void **, 0x10) == NULL) {
        var_r3 = 0;
    } else {
        var_r3 = fn_802A25B0(M2C_FIELD(arg0, void **, 0x10));
    }
    if (var_r3 == 0) return 7;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) fn_802A6B00((void **) arg1);
    if (((s32 (*)(void *, s32, void *)) fn_802A2640)(M2C_FIELD(arg0, void **, 0x10), arg2, sp40) == 0) return 3;
    sp64 = 0;
    var_r29 = M2C_FIELD(sp40, s32 *, 0xC);
    var_r31 = 0;
    var_r14 = M2C_FIELD(sp40, s32 *, 4);
    var_r30 = 0;
    var_r17 = M2C_FIELD(sp40, s32 *, 8);
    sp60 = 0;
    if (arg6 != 0) {
        temp_r3_4 = M2C_FIELD(arg6, s32 *, 0);
        if (temp_r3_4 & 1) {
            var_r31 = M2C_FIELD(arg6, s32 *, 4);
            var_r30 = M2C_FIELD(arg6, s32 *, 8);
        }
        if (temp_r3_4 & 4) var_r29 = M2C_FIELD(arg6, s32 *, 0x10);
        if (temp_r3_4 & 2) var_r14 = M2C_FIELD(arg6, s32 *, 0xC);
        if (temp_r3_4 & 8) var_r17 = M2C_FIELD(arg6, s32 *, 0x14);
        if (temp_r3_4 & 0x10) {
            sp64 = M2C_FIELD(arg6, s32 *, 0x18);
            sp60 = M2C_FIELD(arg6, s32 *, 0x1C);
        }
    }
    var_r28 = var_r29;
    if ((u8) arg5 != 0) var_r28 = var_r29 - 1;
    var_r27 = 0;
    if (arg3 != 0) var_r27 = fn_80299EC0(arg3, arg2);
    temp_r16 = var_r28 + var_r27;
    if (temp_r16 > 0x7F) var_r15 = 0x7F;
    else var_r15 = temp_r16 & ~(temp_r16 >> 0x1F);
    var_r26 = 0;
    if (arg4 != 0) {
        if ((var_r17 < 0) || (var_r17 >= 4)) var_r26 = 0;
        else var_r26 = arg4 + (var_r17 * 0x10) + 8;
        if (var_r26 == 0) return 0xA;
        goto block_34;
    }
block_34:
    fn_803519D0(fn_802A7B20() + 0x354);
    temp_r14 = M2C_FIELD(arg0, s32 *, 0x40) + (var_r14 * 0x64);
    if (fn_802A7540((void *) temp_r14, var_r15) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 1;
    }
    if ((var_r26 != 0) && (fn_8029C3E0((void *) var_r26, var_r15) == 0)) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 1;
    }
    var_r25 = NULL;
    var_r24 = NULL;
    var_r23 = NULL;
    temp_r3_5 = ((s32 (*)(void *, s32)) fn_802A2630)(M2C_FIELD(arg0, void **, 0x10), arg2);
    switch (temp_r3_5) {
    case 1:
        if (temp_r16 > 0x7F) var_r16 = 0x7F;
        else var_r16 = temp_r16 & ~(temp_r16 >> 0x1F);
        temp_r17 = (u8 *) arg0 + 0x54;
        fn_803519D0((s32) temp_r17);
        var_r25 = NULL;
loop_61:
        if (var_r25 != NULL) {
            var_r3_2 = M2C_FIELD(arg0, void **, 0x4C);
loop_68:
            if (var_r3_2 != (void *) ((u8 *) arg0 + 0x4C)) {
                temp_r5 = M2C_FIELD((u8 *) var_r3_2, s8 *, -0x58) + M2C_FIELD((u8 *) var_r3_2, s32 *, -0xA0);
                if (temp_r5 > 0x7F) var_r4 = 0x7F;
                else var_r4 = temp_r5 & ~(temp_r5 >> 0x1F);
                if (var_r16 >= var_r4) {
                    var_r3_2 = M2C_FIELD(var_r3_2, void **, 0);
                    goto loop_68;
                }
            }
            sp14 = var_r3_2;
            fn_802B1930((s32) ((u8 *) arg0 + 0x48), (s32 *) &sp14, (s32) ((u8 *) var_r25 + 0xF0));
            fn_80351AB0((s32) temp_r17);
        } else {
            temp_r3_6 = fn_8029CE60((u8 *) arg0 + 0x44);
            temp_cr0_eq = temp_r3_6 == NULL;
            if (temp_cr0_eq == 0) {
                var_r25 = temp_r3_6;
                if (temp_cr0_eq == 0) var_r25 = fn_802A0890((u8 *) arg0 + 0x44, var_r28, var_r27);
                goto loop_61;
            }
            if (M2C_FIELD(arg0, s32 *, 0x48) == 0) var_r15_2 = NULL;
            else var_r15_2 = (void *) (M2C_FIELD(arg0, s32 *, 0x4C) - 0xF0);
            if (var_r15_2 == NULL) {
                fn_80351AB0((s32) temp_r17);
                var_r25 = NULL;
            } else {
                temp_r3_7 = M2C_FIELD(var_r15_2, u8 *, 0x98) + M2C_FIELD(var_r15_2, s32 *, 0x50);
                if (temp_r3_7 > 0x7F) var_r0 = 0x7F;
                else var_r0 = temp_r3_7 & ~(temp_r3_7 >> 0x1F);
                if (var_r16 < var_r0) {
                    fn_80351AB0((s32) temp_r17);
                    var_r25 = NULL;
                } else {
                    fn_80351AB0((s32) ((u8 *) arg0 + 0x54));
                    fn_80298C10((s32) var_r15_2, 0);
                    fn_803519D0((s32) ((u8 *) arg0 + 0x54));
                    goto loop_61;
                }
            }
        }
        if (var_r25 == NULL) var_r25 = NULL;
        else {
            fn_80299F30(var_r25, arg2);
            if (arg3 != 0) fn_80299DF0(var_r25, arg3);
        }
        if (var_r25 == NULL) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 9;
        }
        var_r15_3 = var_r25;
        goto block_148;
    case 2:
        if (temp_r16 > 0x7F) var_r15_4 = 0x7F;
        else var_r15_4 = temp_r16 & ~(temp_r16 >> 0x1F);
        temp_r17_2 = (u8 *) arg0 + 0x7C;
        fn_803519D0((s32) temp_r17_2);
        var_r24 = NULL;
loop_95:
        if (var_r24 != NULL) {
            var_r3_3 = M2C_FIELD(arg0, void **, 0x74);
loop_103:
            if (var_r3_3 != (void *) ((u8 *) arg0 + 0x74)) {
                temp_r5_2 = M2C_FIELD((u8 *) var_r3_3, s8 *, -0x58) + M2C_FIELD((u8 *) var_r3_3, s32 *, -0xA0);
                if (temp_r5_2 > 0x7F) var_r4_2 = 0x7F;
                else var_r4_2 = temp_r5_2 & ~(temp_r5_2 >> 0x1F);
                if (var_r15_4 >= var_r4_2) {
                    var_r3_3 = M2C_FIELD(var_r3_3, void **, 0);
                    goto loop_103;
                }
            }
            sp10 = var_r3_3;
            fn_802B1930((s32) ((u8 *) arg0 + 0x70), (s32 *) &sp10, (s32) ((u8 *) var_r24 + 0xF0));
            fn_80351AB0((s32) temp_r17_2);
        } else {
            temp_r3_9 = fn_8029CE60((u8 *) arg0 + 0x6C);
            temp_cr0_eq_2 = temp_r3_9 == NULL;
            if (temp_cr0_eq_2 == 0) {
                var_r24 = temp_r3_9;
                if (temp_cr0_eq_2 == 0) var_r24 = fn_802AB7B0((u8 *) arg0 + 0x6C, var_r28, var_r27);
                goto loop_95;
            }
            if (M2C_FIELD(arg0, s32 *, 0x70) == 0) var_r16_2 = NULL;
            else var_r16_2 = (void *) (M2C_FIELD(arg0, s32 *, 0x74) - 0xF0);
            if (var_r16_2 == NULL) {
                fn_80351AB0((s32) temp_r17_2);
                var_r24 = NULL;
            } else {
                temp_r3_10 = M2C_FIELD(var_r16_2, u8 *, 0x98) + M2C_FIELD(var_r16_2, s32 *, 0x50);
                if (temp_r3_10 > 0x7F) var_r0_2 = 0x7F;
                else var_r0_2 = temp_r3_10 & ~(temp_r3_10 >> 0x1F);
                if (var_r15_4 < var_r0_2) {
                    fn_80351AB0((s32) temp_r17_2);
                    var_r24 = NULL;
                } else {
                    fn_80351AB0((s32) ((u8 *) arg0 + 0x7C));
                    fn_80298C10((s32) var_r16_2, 0);
                    fn_803519D0((s32) ((u8 *) arg0 + 0x7C));
                    goto loop_95;
                }
            }
        }
        if (var_r24 == NULL) var_r24 = NULL;
        else {
            fn_80299F30(var_r24, arg2);
            if (arg3 != 0) fn_80299DF0(var_r24, arg3);
        }
        if (var_r24 == NULL) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 9;
        }
        var_r15_3 = var_r24;
        goto block_148;
    case 3:
        if (temp_r16 > 0x7F) var_r15_5 = 0x7F;
        else var_r15_5 = temp_r16 & ~(temp_r16 >> 0x1F);
        temp_r17_3 = (u8 *) arg0 + 0xA4;
        fn_803519D0((s32) temp_r17_3);
        var_r23 = NULL;
loop_130:
        if (var_r23 != NULL) {
            var_r3_4 = M2C_FIELD(arg0, void **, 0x9C);
loop_138:
            if (var_r3_4 != (void *) ((u8 *) arg0 + 0x9C)) {
                temp_r5_3 = M2C_FIELD((u8 *) var_r3_4, s8 *, -0x58) + M2C_FIELD((u8 *) var_r3_4, s32 *, -0xA0);
                if (temp_r5_3 > 0x7F) var_r4_3 = 0x7F;
                else var_r4_3 = temp_r5_3 & ~(temp_r5_3 >> 0x1F);
                if (var_r15_5 >= var_r4_3) {
                    var_r3_4 = M2C_FIELD(var_r3_4, void **, 0);
                    goto loop_138;
                }
            }
            spC = var_r3_4;
            fn_802B1930((s32) ((u8 *) arg0 + 0x98), (s32 *) &spC, (s32) ((u8 *) var_r23 + 0xF0));
            fn_80351AB0((s32) temp_r17_3);
        } else {
            temp_r3_11 = fn_8029CE60((u8 *) arg0 + 0x94);
            temp_cr0_eq_3 = temp_r3_11 == NULL;
            if (temp_cr0_eq_3 == 0) {
                var_r23 = temp_r3_11;
                if (temp_cr0_eq_3 == 0) var_r23 = fn_802AFF20((u8 *) arg0 + 0x94, var_r28, var_r27);
                goto loop_130;
            }
            if (M2C_FIELD(arg0, s32 *, 0x98) == 0) var_r16_3 = NULL;
            else var_r16_3 = (void *) (M2C_FIELD(arg0, s32 *, 0x9C) - 0xF0);
            if (var_r16_3 == NULL) {
                fn_80351AB0((s32) temp_r17_3);
                var_r23 = NULL;
            } else {
                temp_r3_12 = M2C_FIELD(var_r16_3, u8 *, 0x98) + M2C_FIELD(var_r16_3, s32 *, 0x50);
                if (temp_r3_12 > 0x7F) var_r0_3 = 0x7F;
                else var_r0_3 = temp_r3_12 & ~(temp_r3_12 >> 0x1F);
                if (var_r15_5 < var_r0_3) {
                    fn_80351AB0((s32) temp_r17_3);
                    var_r23 = NULL;
                } else {
                    fn_80351AB0((s32) ((u8 *) arg0 + 0xA4));
                    fn_80298C10((s32) var_r16_3, 0);
                    fn_803519D0((s32) ((u8 *) arg0 + 0xA4));
                    goto loop_130;
                }
            }
        }
        if (var_r23 == NULL) var_r23 = NULL;
        else {
            fn_80299F30(var_r23, arg2);
            if (arg3 != 0) fn_80299DF0(var_r23, arg3);
        }
        if (var_r23 == NULL) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 9;
        }
        var_r15_3 = var_r23;
        goto block_148;
    default:
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 3;
    }
block_148:
    if (fn_802A7230(temp_r14, var_r15_3) == 0) {
        #pragma cplusplus on
        ((Stream5ED0 *) var_r15_3)->s4();
        #pragma cplusplus reset
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 0xFF;
    }
    temp_r3_8 = ((s32 (*)(void *, s32)) fn_802A2630)(M2C_FIELD(arg0, void **, 0x10), arg2);
    switch (temp_r3_8) {
    case 1:
        fn_802A7690(temp_r14, (s32) var_r25);
        if (((s32 (*)(void *, s32, void *)) fn_802A2650)(M2C_FIELD(arg0, void **, 0x10), arg2, sp2C) == 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r25)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 3;
        }
        temp_r3 = fn_802A5ED0((void *) arg0, var_r25, sp40, sp2C, var_r31, var_r30, sp64, sp60);
        if (temp_r3 != 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r25)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return temp_r3;
        }
        goto block_167;
    case 2:
        if (((s32 (*)(void *, s32, void *)) fn_802A2660)(M2C_FIELD(arg0, void **, 0x10), arg2, sp18) == 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r24)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 3;
        }
        temp_r3_2 = fn_802A6240((void *) arg0, (s32) var_r24, sp40, sp18, var_r31, var_r30);
        if (temp_r3_2 != 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r24)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return temp_r3_2;
        }
        goto block_167;
    case 3:
        if (((s32 (*)(void *, s32, void *)) fn_802A2670)(M2C_FIELD(arg0, void **, 0x10), arg2, sp20) == 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r23)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 3;
        }
        temp_r3_3 = fn_802A63F0((s32) arg0, (s32) var_r23, sp40, sp20, var_r31, var_r30);
        if (temp_r3_3 != 0) {
            #pragma cplusplus on
            ((Stream5ED0 *) var_r23)->s4();
            #pragma cplusplus reset
            fn_80351AB0(fn_802A7B20() + 0x354);
            return temp_r3_3;
        }
        goto block_167;
    default:
        #pragma cplusplus on
        ((Stream5ED0 *) var_r15_3)->s4();
        #pragma cplusplus reset
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 3;
    }
block_167:
    if ((var_r26 != 0) && (fn_8029C1E0((void *) var_r26, var_r15_3) == 0)) {
        #pragma cplusplus on
        ((Stream5ED0 *) var_r15_3)->s4();
        #pragma cplusplus reset
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 0xFF;
    }
    if (arg4 != 0) fn_80299BD0(var_r15_3, arg4);
    if ((u8) arg5 != 0) fn_80299C10(var_r15_3, var_r29);
    fn_802A6AB0((void **) arg1, var_r15_3);
    fn_80351AB0(fn_802A7B20() + 0x354);
    return 0;
}
#pragma opt_lifetimes off
s32 fn_802A5ED0(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
M2C_UNK fn_80298C10(s32,s32);
M2C_UNK fn_80299C80(s32,s32,f32);
M2C_UNK fn_80299D30(s32,s32);
M2C_UNK fn_80299D70(s32,s32);
M2C_UNK fn_80299DB0(s32,s32);
s32 fn_8029E360(s32,s32,s32 *);
u32 fn_8029E790(s32);
void fn_8029F230(void *,s32);
s32 fn_8029F2A0(void *);
s32 fn_8029F2B0(void *,s32,s32 *);
s32 fn_802A09D0(void *,s32,s32,void *);
void fn_802A0A50(void *,s32,s32,s32,s32);
void fn_802A0AC0(void *,void *,s32,s32,s32);
void fn_802A0D90(void *,s32);
void fn_802A0DA0(void *,u8);
void fn_802A0DB0(void *,s32,s32);
s32 fn_802A5150(s32,s32);
extern f32 lbl_80575130;
    u8 sp20[8];
    u8 sp18[8];
    u8 sp10[8];
    s32 spC;
    s32 sp8;
    s32 var_r24;
    s32 temp_r24;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r23;
    s32 var_r3;
    u32 temp_r0;
    u32 temp_r25;
    u32 var_r3_2;
    s32 temp_r3_2;
    s32 var_r22;

    sp8 = M2C_FIELD(arg3, s32 *, 0x8);
    var_r23 = 0;
    spC = 0;
    var_r22 = 0;
    if (arg6 != 0) {
        var_r23 = arg6;
        spC = 0;
        fn_8029F230(&sp20, var_r23);
        if ((arg7 != 0) && (fn_8029F2B0(&sp20, arg7, &spC) == 0)) {
            return 0xB;
        }
        spC = fn_8029E360(fn_8029F2A0(sp20), spC, &sp8);
        goto block_5;
    }
block_5:
    if (var_r23 == 0) {
        temp_r3 = fn_802A5150((s32)arg0, M2C_FIELD(arg2, s32 *, 0x0));
        spC = M2C_FIELD(arg3, s32 *, 0x0);
        var_r23 = temp_r3;
        if (arg7 != 0) {
            fn_8029F230(&sp18, var_r23);
            if (fn_8029F2B0(&sp18, arg7, &spC) == 0) {
                return 0xB;
            }
        }
    }
    if (var_r23 == 0) {
        temp_r24 = M2C_FIELD(arg1, s32 *, 0x4);
        if (temp_r24 == 0) {
            return 4;
        }
        temp_r3_2 = fn_802A2700(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg2, s32 *, 0x0), (s32)arg1 + 0x290, 0x200);
        var_r22 = temp_r3_2;
        if (temp_r3_2 == 0) {
            return 6;
        }
        #pragma cplusplus on
        temp_r25 = ((Stream5ED0 *)temp_r3_2)->s14();
#pragma cplusplus reset
        if (fn_8029E790(temp_r24) < temp_r25) {
            #pragma cplusplus on
                ((Stream5ED0 *)var_r22)->s2();
#pragma cplusplus reset
            return 5;
        }
        goto block_16;
    }
block_16:
    var_r3 = fn_802A09D0(arg1, M2C_FIELD(arg0, s32 *, 0x30), sp8, (u8 *)arg0 + 0x20);
    while (var_r3 != 0) {
      if (var_r3 == 1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_r0 == 1U) {
            if (var_r22 != 0) {
                #pragma cplusplus on
                ((Stream5ED0 *)var_r22)->s2();
#pragma cplusplus reset
            }
            return 9;
        }
        if ((s32) temp_r0 == 0) {
            var_r3_2 = 0U;
        } else {
            var_r3_2 = M2C_FIELD(arg0, s32 *, 0x4C) - 0xF0;
        }
        if ((u32)arg1 == var_r3_2) {
            if (var_r22 != 0) {
                #pragma cplusplus on
                ((Stream5ED0 *)var_r22)->s2();
#pragma cplusplus reset
            }
            return 9;
        }
        fn_80298C10(var_r3_2, 0);
        var_r3 = fn_802A09D0(arg1, M2C_FIELD(arg0, s32 *, 0x30), sp8, (u8 *)arg0 + 0x20);
      } else return 0xFF;
    }
        temp_r4 = M2C_FIELD(arg2, s32 *, 0x10);
        fn_80299C80((s32)arg1, temp_r4, (f32) temp_r4 / lbl_80575130);
        fn_80299D30((s32)arg1, M2C_FIELD(arg2, s32 *, 0x14));
        fn_80299D70((s32)arg1, M2C_FIELD(arg2, s32 *, 0x18));
        fn_80299DB0((s32)arg1, M2C_FIELD(arg2, s32 *, 0x1C));
        fn_802A0D90(arg1, M2C_FIELD(arg3, s32 *, 0xC));
        fn_802A0DA0(arg1, M2C_FIELD(arg3, u8 *, 0x10));
        fn_802A0DB0(arg1, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
        if(arg4==0) goto mode0;
        if(arg4==1) goto mode1;
        if(arg4==2) goto mode2;
        goto modeDefault;
mode0: var_r24=1; goto modeDone;
mode1: var_r24=0; goto modeDone;
mode2: var_r24=0; arg5=0; goto modeDone;
modeDefault: var_r24=0; arg5=0;
modeDone:
        if (var_r23 != 0) {
            fn_8029F230(&sp10, var_r23);
            fn_802A0A50(arg1, fn_8029F2A0(&sp10), spC, var_r24, arg5);
        } else {
            fn_802A0AC0(arg1, (void *)var_r22, spC, var_r24, arg5);
        }
        return 0;
}
#pragma opt_lifetimes reset
s32 fn_802A6240(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5) {
M2C_UNK fn_80299C80(s32,s32,f32);
M2C_UNK fn_80299D30(s32,s32); M2C_UNK fn_80299D70(s32,s32); M2C_UNK fn_80299DB0(s32,s32);
M2C_UNK fn_80298C10(s32,s32);
s32 fn_802AB9B0(s32,void *,u16,u16);
s32 fn_802ABA30(s32,s32,s32,s32);

extern f32 lbl_80575130;
s32 mode,other=arg5; s32 result; s32 loaded; s32 current; s32 v;
result=fn_802AB9B0(arg1,(u8 *)arg0+0xC8,M2C_FIELD(arg3,u16 *,4),M2C_FIELD(arg3,u16 *,6));
while(result!=0) {
if(result==1) {
if(M2C_FIELD(arg0,u32 *,0x70)==1) return 9;
if(M2C_FIELD(arg0,u32 *,0x70)==0) current=0; else current=M2C_FIELD(arg0,s32 *,0x74)-0xF0;
if((u32)arg1==(u32)current) return 9;
fn_80298C10(current,0);
result=fn_802AB9B0(arg1,(u8 *)arg0+0xC8,M2C_FIELD(arg3,u16 *,4),M2C_FIELD(arg3,u16 *,6));
} else return 255;
}
if(arg4==0) goto mode0;
if(arg4==1) goto mode1;
if(arg4==2) goto mode2;
goto modeDefault;
mode0: mode=1; goto modeDone;
mode1: mode=0; other=0; goto modeDone;
mode2: mode=0; goto modeDone;
modeDefault: mode=0; other=0;
modeDone:
loaded=fn_802A2700(M2C_FIELD(arg0,s32 *,0x10),M2C_FIELD(arg2,s32 *,0),arg1+0xEB4,0x200);
if(!loaded)return 6;
if(!fn_802ABA30(arg1,mode,other,loaded))return 255;
v=M2C_FIELD(arg2,s32 *,0x10);fn_80299C80(arg1,v,(f32)v/lbl_80575130);
fn_80299D30(arg1,M2C_FIELD(arg2,s32 *,0x14));fn_80299D70(arg1,M2C_FIELD(arg2,s32 *,0x18));fn_80299DB0(arg1,M2C_FIELD(arg2,s32 *,0x1C));return 0;
}
#pragma global_optimizer reset
s32 fn_802A63F0(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_80299C80(s32, s32, f32);
    M2C_UNK fn_80299D30(s32, s32);
    M2C_UNK fn_80299D70(s32, s32);
    M2C_UNK fn_80299DB0(s32, s32);
    s32 fn_802A5150(s32, s32);
    s32 fn_802AFFD0(s32, s32, s32, M2C_UNK, s32, s32, s32);
    M2C_UNK fn_802B0150(s32, s32);
    M2C_UNK fn_802B0160(s32, u8);
    extern f32 lbl_80575130;
    M2C_UNK var_r6;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = arg5;
    temp_r3 = fn_802A5150(arg0, M2C_FIELD(arg2, s32 *, 0));
    if (temp_r3 == 0) {
        return 4;
    }
    switch (arg4) {
    case 0:
        var_r6 = 1;
        break;
    case 1:
        var_r6 = 0;
        var_r31 = 0;
        break;
    case 2:
        var_r6 = 0;
        break;
    default:
        var_r6 = 0;
        var_r31 = 0;
        break;
    }
    if (fn_802AFFD0(arg1, temp_r3, M2C_FIELD(arg3, s32 *, 0), var_r6, var_r31, arg0 + 0x28, M2C_FIELD(arg2, s32 *, 0)) == 0) {
        return 0xFF;
    }
    temp_r4 = M2C_FIELD(arg2, s32 *, 0x10);
    fn_80299C80(arg1, temp_r4, (f32) temp_r4 / lbl_80575130);
    fn_80299D30(arg1, M2C_FIELD(arg2, s32 *, 0x14));
    fn_80299D70(arg1, M2C_FIELD(arg2, s32 *, 0x18));
    fn_80299DB0(arg1, M2C_FIELD(arg2, s32 *, 0x1C));
    fn_802B0150(arg1, M2C_FIELD(arg3, s32 *, 4));
    fn_802B0160(arg1, M2C_FIELD(arg3, u8 *, 8));
    return 0;
}

s32 fn_802A6530(void *arg0,u32 arg1,s32 arg2,s32 arg3) {
s32 fn_802A3BF0();
u8 loader[0x220]; s32 size;
void *inner; RangeTable *table; s32 result; u32 value;
inner=M2C_FIELD(arg0,void**,0x10);
if(inner==NULL) result=0; else result=fn_802A25B0(inner);
if(result==0) return 0;
if(arg1>=fn_802A2610(M2C_FIELD(arg0,void**,0x10))) return 0;
table=M2C_FIELD(arg0,RangeTable**,0x14);
if(table==NULL) value=0;
else if(arg1>=table->count) value=0;
else value=table->entries[arg1].a;
if(value) return 1;
if(!arg2) return 0;
fn_802A3B70(loader,M2C_FIELD(arg0,s32*,0x10));
result=fn_802A3BF0(loader,arg1,arg2,&size,arg3);
if(!result) {fn_802A3BB0(loader,-1);return 0;}
table=M2C_FIELD(arg0,RangeTable**,0x14);
if(table) table->entries[arg1].a=result;
table=M2C_FIELD(arg0,RangeTable**,0x14);
value=size;
if(table) table->entries[arg1].b=value;
fn_802A3BB0(loader,-1); return 1;
}

s32 fn_802A66A0(void *arg0, u32 arg1) {
    s32 var_r3;
    u32 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 **, 0x14);
    if (temp_r3 == NULL) {
        var_r3 = 0;
    } else if (arg1 >= *temp_r3) {
        var_r3 = 0;
    } else {
        var_r3 = temp_r3[(arg1 * 2) + 1];
    }
    return var_r3 != 0;
}

void fn_802A66F0(RangeOwner *arg0, u32 arg1, u32 arg2) {
    u32 i;

    if (arg0->table18 != NULL) {
        for (i = 0; i < arg0->table18->count; i++) {
            if (arg1 <= arg0->table18->entries[i].a && arg0->table18->entries[i].a <= arg2) {
                arg0->table18->entries[i].a = 0;
            }
        }
    }
    if (arg0->table14 != NULL) {
        for (i = 0; i < arg0->table14->count; i++) {
            if (arg1 <= arg0->table14->entries[i].a && arg0->table14->entries[i].a <= arg2) {
                arg0->table14->entries[i].a = 0;
            }
        }
    }
}

void fn_802A67A0(RangeOwner *arg0, u32 arg1, u32 arg2) {
    u32 i;

    if (arg0->table18 != NULL) {
        for (i = 0; i < arg0->table18->count; i++) {
            if (arg1 <= arg0->table18->entries[i].b && arg0->table18->entries[i].b <= arg2) {
                arg0->table18->entries[i].b = 0;
            }
        }
    }
    if (arg0->table14 != NULL) {
        for (i = 0; i < arg0->table14->count; i++) {
            if (arg1 <= arg0->table14->entries[i].b && arg0->table14->entries[i].b <= arg2) {
                arg0->table14->entries[i].b = 0;
            }
        }
    }
}

s32 fn_802A6850(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 fn_802A25B0(void *);
    s32 fn_802A2650(void *, s32, void *);
    s32 fn_802A26A0(void *, s32, void *);
    s32 fn_802A5150(s32, s32);
    void fn_80297E30(void *, s32);
    void fn_80297E70(void *, s32);
    s32 fn_80297EB0(void *, s32);
    s32 sp20[8];
    s32 sp10[4];
    s32 sp8[2];
    void *p;
    s32 result;
    s32 value;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10);
    if ((p == NULL ? 0 : fn_802A25B0(p)) == 0) return 0;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10);
    if (!fn_802A2650(p, M2C_FIELD(arg1, s32 *, 0xB0), sp20)) return 0;
    if (!fn_802A26A0(p, sp20[1], sp8)) return 0;
    value = fn_802A5150(M2C_FIELD(arg0, s32 *, 4), sp8[0]);
    if (!value) return 0;
    fn_80297E30(sp10, value);
    value = fn_802A52E0(M2C_FIELD(arg0, void **, 4), sp8[0]);
    if (!value) { fn_80297E70(sp10, -1); return 0; }
    sp10[3] = value;
    result = fn_80297EB0(sp10, arg3);
    fn_80297E70(sp10, -1);
    return result;
}

s32 fn_802A6980(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void fn_802B0320(void *, s32);
    s32 fn_802B03B0(void *, s32, s32);
    s32 fn_802B04D0(void *, s32 *, s32, s32);
    s32 fn_802B05F0(void *, s32, s32, s32);
    u8 sp8[0x18];
    s32 temp;
    void *inner;
    s32 result;

    inner = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10);
    if (inner == NULL) {
        result = 0;
    } else {
        result = fn_802A25B0(inner);
    }
    if (result == 0) {
        return 0;
    }
    temp = fn_802A52E0(M2C_FIELD(arg0, void **, 4), arg7);
    if (temp == 0) {
        return 0;
    }
    fn_802B0320(sp8, arg4);
    if (fn_802B03B0(sp8, arg1, arg5) == 0) {
        return 0;
    }
    if (fn_802B04D0(sp8, arg2, arg5, arg6) == 0) {
        return 0;
    }
    return fn_802B05F0(sp8, *arg2, arg3, temp);
}

#pragma dont_inline off

#pragma dont_inline on
void fn_802A6A80(void *arg0) {
    fn_802A2530((s8 *) arg0 - 0xC);
}
#pragma dont_inline off
void fn_802A6A90(s32 arg0) {
    void fn_802A5470();
    fn_802A5470(arg0 - 0xC);
}

void fn_802A6AA0(s32 arg0) {
    void *fn_802A44F0();
    fn_802A44F0(arg0 - 0xC);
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
    extern u8 lbl_80415DA8[];
    M2C_UNK fn_8029C4B0(void *);
    M2C_UNK fn_80351990(void *);

    M2C_FIELD(arg0, void **, 0) = lbl_80415DA8;
    fn_8029C4B0((u8 *) arg0 + 0x1C);
    fn_80351990((u8 *) arg0 + 4);
    return arg0;
}

void *fn_802A6BA0(struct { void *unk0; u8 pad[0x18]; u8 unk1C; } *arg0, s32 arg1) {
    extern u8 lbl_80415DA8[];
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
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    void fn_802A6D70();
    s32 lock;
    s32 ret;

    lock = (s32) &arg0->unk4;
    fn_803519D0(lock);
    ret = fn_8029C870(&arg0->unk1C, arg1, fn_802A6D70, 0);
    fn_80351AB0(lock);
    return ret;
}

s32 fn_802A6C90(struct { u8 pad[4]; u8 unk4; u8 pad5[0x17]; u8 unk1C; } *arg0) {
    s32 fn_8029C920(void *);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 lock;
    s32 ret;

    lock = (s32) &arg0->unk4;
    fn_803519D0(lock);
    ret = fn_8029C920(&arg0->unk1C);
    fn_80351AB0(lock);
    return ret;
}

void fn_802A6CF0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8029C9F0(s32, s32);
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 temp_r31;

    temp_r31 = arg0 + 4;
    fn_803519D0(temp_r31);
    fn_803519D0(fn_802A7B20() + 0x354);
    fn_8029C9F0(arg0 + 0x1C, arg1);
    fn_80351AB0(fn_802A7B20() + 0x354);
    fn_80351AB0(temp_r31);
}

void fn_802A6D70(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8029B430();
    M2C_UNK fn_8029B560(s32, s32, s32, s32);
    M2C_UNK fn_8029B690(s32, s32, s32, s32);

    fn_8029B560(fn_8029B430(), arg0, arg1, arg2);
    fn_8029B690(fn_8029B430(), arg0, arg1, arg2);
}

void *fn_802A6DE0(struct { s32 unk0; void *unk4; void *unk8; s32 unkC; void *unk10; void *unk14; s32 unk18; void *unk1C; void *unk20; s32 unk24; s32 unk28; f32 unk2C; f32 unk30; s32 unk34; f32 unk38; s32 unk3C; f32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 unk5C; f32 unk60; } *arg0) {
    extern const f32 lbl_80575140;
    extern const f32 lbl_80575144;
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
    arg0->unk2C = lbl_80575140;
    arg0->unk30 = lbl_80575144;
    arg0->unk34 = 1;
    arg0->unk38 = lbl_80575140;
    arg0->unk3C = 0;
    arg0->unk40 = lbl_80575144;
    arg0->unk54 = lbl_80575144;
    arg0->unk44 = lbl_80575140;
    arg0->unk48 = lbl_80575140;
    arg0->unk4C = lbl_80575140;
    arg0->unk50 = lbl_80575140;
    arg0->unk58 = lbl_80575144;
    arg0->unk5C = lbl_80575144;
    arg0->unk60 = lbl_80575144;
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
    M2C_UNK fn_80299080(void *);
    M2C_UNK fn_802A7080(void *);
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    u8 *next;
    u8 *cur;
    u8 *end;

    fn_803519D0(fn_802A7B20() + 0x354);
    end = (u8 *) arg0 + 4;
    next = *(u8 **) end;
    while (next != end) {
        cur = next;
        next = *(u8 **) next;
        fn_80299080(cur - 0xF8);
    }
    fn_802A7080(arg0);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

f32 fn_802A6F70(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x44);
}

void fn_802A6F80(s32 arg0, void *arg1) {
    typedef struct {
        char *p;
    } Iter;
    s32 fn_802A7B20();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    Iter pos;
    s32 node;
    Iter it;
    s32 a;
    s32 b;

    fn_803519D0(fn_802A7B20() + 0x354);
    node = (s32) arg1 + 0x100;
    fn_802B1960(arg0 + 0xC, node);
    fn_80351AB0(fn_802A7B20() + 0x354);
    fn_803519D0(fn_802A7B20() + 0x354);
    for (it = M2C_FIELD(arg0, Iter *, 0x10); it.p != (char *) (arg0 + 0x10); it.p = *(char **) it.p) {
        a = GetPriority(it.p - 0x100);
        b = GetPriority(arg1);
        if (b < a) {
            break;
        }
    }
    pos = it;
    fn_802B1930(arg0 + 0xC, (s32 *) &pos, node);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

M2C_UNK fn_802A7080(void *self) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK __register_global_object(void *, void *, void *);
    s32 fn_802A7B20();
    M2C_UNK fn_802B1890(s32, s32 *);
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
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

    fn_803519D0(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u32 *, 0xC) < 2) {
        fn_80351AB0(fn_802A7B20() + 0x354);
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
    fn_80351AB0(fn_802A7B20() + 0x354);
}

void fn_802A7210(void) {
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    extern u8 lbl_8048C238[];

    fn_80215728(lbl_8048C238, fn_802A6E90, 0xC, 0x80);
}

#pragma cplusplus on
#pragma global_optimizer off
s32 fn_802A7230(s32 arg0, void *arg1) {
M2C_UNK fn_803519D0(s32); M2C_UNK fn_80351AB0(s32);
M2C_UNK fn_802B1930(s32,s32*,s32); void fn_80299BB0(void *,s32);
s32 spC; s32 sp8; s32 priority; u8 *obj;  s32 a,b; s32 sum;
fn_803519D0(fn_802A7B20()+0x354);
priority=GetPriority(arg1);
if(M2C_FIELD(arg0,s32*,0x24)==0) {fn_80351AB0(fn_802A7B20()+0x354);return 0;}
while(M2C_FIELD(arg0,s32*,0)>=M2C_FIELD(arg0,s32*,0x24)) {
obj=(u8*)(M2C_FIELD(arg0,s32*,0x10)-0x100);
if(!obj) {fn_80351AB0(fn_802A7B20()+0x354);return 0;}
if(priority<GetPriority(obj)) {fn_80351AB0(fn_802A7B20()+0x354);return 0;}
((TaskObj*)obj)->update();
}
spC=arg0+4; fn_802B1930(arg0,&spC,(s32)arg1+0xF8);
fn_803519D0(fn_802A7B20()+0x354);
for(obj=M2C_FIELD(arg0,u8**,0x10);obj!=(u8*)arg0+0x10;obj=M2C_FIELD(obj,u8**,0)) {
sum=M2C_FIELD(obj,u8*,-0x68)+M2C_FIELD(obj,s32*,-0xB0); a=sum>127?127:(sum<0?0:sum);
sum=M2C_FIELD(arg1,u8*,0x98)+M2C_FIELD(arg1,s32*,0x50); b=sum>127?127:(sum<0?0:sum);
if(b<a) break;
}
sp8=(s32)obj; fn_802B1930(arg0+0xC,&sp8,(s32)arg1+0x100);
fn_80351AB0(fn_802A7B20()+0x354);
fn_80299BB0(arg1,arg0);
fn_80351AB0(fn_802A7B20()+0x354);
return 1;
}
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_802A7410(s32 arg0, s32 arg1) {
    M2C_UNK fn_80299BC0(s32, s32);
    s32 fn_802A7B20();
    M2C_UNK fn_802B1960(s32, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);

    fn_803519D0(fn_802A7B20() + 0x354);
    fn_802B1960(arg0 + 0xC, arg1 + 0x100);
    fn_80351AB0(fn_802A7B20() + 0x354);
    fn_803519D0(fn_802A7B20() + 0x354);
    fn_802B1960(arg0, arg1 + 0xF8);
    fn_80299BC0(arg1, arg0);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

#pragma cplusplus on
extern "C" void fn_802A74A0(TaskQueue *arg0, s32 arg1) {
    fn_803519D0(fn_802A7B20() + 0x354);
    arg0->target = arg1 > arg0->limit ? arg0->limit : (arg1 < 0 ? 0 : arg1);
    while (arg0->count > arg0->target) {
        ((TaskObj *) (arg0->list - 0x100))->update();
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
}
#pragma cplusplus reset

void fn_802A7530(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

s32 fn_802A7540(void *arg0, s32 arg1) {
    s32 fn_802A7B20();
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    u8 *node;
    s32 val;
    s32 limit;

    fn_803519D0(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) >= M2C_FIELD(arg0, s32 *, 0x24)) {
        node = M2C_FIELD(arg0, u8 **, 0x10) - 0x100;
        if (node == NULL) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 0;
        }
        val = M2C_FIELD(node, u8 *, 0x98) + M2C_FIELD(node, s32 *, 0x50);
        limit = val > 0x7F ? 0x7F : (val < 0 ? 0 : val);
        if (arg1 < limit) {
            fn_80351AB0(fn_802A7B20() + 0x354);
            return 0;
        }
    }
    fn_80351AB0(fn_802A7B20() + 0x354);
    return 1;
}

void fn_802A7620(s32 arg0, void *arg1) {
    s32 fn_802A7B20();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 sp8;

    fn_803519D0(fn_802A7B20() + 0x354);
    M2C_FIELD(arg1, s32 *, 8) = arg0;
    sp8 = arg0 + 0x1C;
    fn_802B1930(arg0 + 0x18, &sp8, (s32) arg1 + 0x18);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

s32 fn_802A7690(s32 arg0, s32 arg1) {
    M2C_UNK fn_80299B90(s32, s32);
    M2C_UNK fn_8029E700(s32);
    M2C_UNK fn_8029E7A0(s32, s32);
    s32 fn_802A7B20();
    M2C_UNK fn_802B1890(s32, s32 *);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 sp8;
    s32 temp_r31;
    s32 temp_r5;

    fn_803519D0(fn_802A7B20() + 0x354);
    if (*(s32 *) (arg0 + 0x18) == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return 0;
    }
    temp_r5 = *(s32 *) (arg0 + 0x1C);
    sp8 = temp_r5;
    temp_r31 = temp_r5 - 0x18;
    fn_802B1890(arg0 + 0x18, &sp8);
    fn_8029E7A0(temp_r31, arg1);
    fn_80299B90(arg1, temp_r31);
    fn_8029E700(temp_r31);
    fn_80351AB0(fn_802A7B20() + 0x354);
    return temp_r31;
}

void fn_802A7740(s32 arg0, void *arg1) {
    M2C_UNK fn_80299BA0(void *, s32);
    M2C_UNK fn_8029E7B0(s32, void *);
    s32 fn_802A7B20();
    M2C_UNK fn_802B1930(s32, s32 *, s32);
    M2C_UNK fn_803519D0(s32);
    M2C_UNK fn_80351AB0(s32);
    s32 sp8;
    s32 temp_r31;

    fn_803519D0(fn_802A7B20() + 0x354);
    temp_r31 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r31 == 0) {
        fn_80351AB0(fn_802A7B20() + 0x354);
        return;
    }
    fn_8029E7B0(temp_r31, arg1);
    fn_80299BA0(arg1, temp_r31);
    sp8 = arg0 + 0x1C;
    fn_802B1930(arg0 + 0x18, &sp8, temp_r31 + 0x18);
    fn_80351AB0(fn_802A7B20() + 0x354);
}

#pragma cplusplus on
extern "C" s32 fn_802A77E0(VOpen *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 result;

    result = arg0->open(arg1, arg2, 0, arg3);
    if (result != 0) {
        return result;
    }
    if (*arg1 != 0) {
        fn_80298BF0(*arg1);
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
    void *fn_802976A0();
    void *fn_802AF000();
    void *fn_8029A410();
    s32 fn_802A7B20();
    u32 SCCheckStatus();
    u8 fn_80358E70();
    s32 fn_8035DB30();
    s32 fn_802977C0();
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
        mode = fn_80358E70();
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
            cursor += fn_802977C0(fn_802976A0(), lbl_805701B4);
            size = fn_802977C0(fn_802976A0(), lbl_805701B4);
            fn_802977D0(fn_802976A0(), block, size);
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
        fn_802A7C50(fn_802A7B20(), arg0[0], base, arg0[1]);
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

