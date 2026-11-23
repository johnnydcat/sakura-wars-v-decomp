#ifndef REVOLUTION_NAND_H
#define REVOLUTION_NAND_H
/* Wii SDK NAND library: the file-info and command-block layouts (as in the SDK's revolution/nand.h) for the
   game-built NAND units that only include common.h */
#include "common.h"

#define NAND_MAX_PATH 64

typedef struct NANDFileInfo {
    s32 fileDescriptor;
    s32 origFd;
    char origPath[NAND_MAX_PATH];
    char tmpPath[NAND_MAX_PATH];
    u8 accType;
    u8 stage;
    u8 mark;
} NANDFileInfo;

/* a file's owner and permissions (NANDGetStatus) */
typedef struct NANDStatus {
    /* 0x0 */ u32 ownerId;
    /* 0x4 */ u16 groupId;
    /* 0x6 */ u8 attribute;
    /* 0x7 */ u8 permission;
} NANDStatus;

struct NANDCommandBlock;
typedef void (*NANDCallback)(s32 result, struct NANDCommandBlock *block);

typedef struct NANDCommandBlock {
    void* userData;
    NANDCallback callback;
    NANDFileInfo* fileInfo;
    u32* bytes;
    u32* inodes;
    NANDStatus* status;
    u32 ownerId;
    u16 groupId;
    u8 nextStage;
    u32 attr;
    u32 ownerAcc;
    u32 groupAcc;
    u32 othersAcc;
    u32 num;
    char absPath[NAND_MAX_PATH];
    u32* length;
    u32* pos;
    int state;
    void* copyBuf;
    u32 bufLength;
    u8* type;
    u32 uniqNo;
    u32 reqBlocks;
    u32 reqInodes;
    u32* answer;
    u32 homeBlocks;
    u32 homeInodes;
    u32 userBlocks;
    u32 userInodes;
    u32 workBlocks;
    u32 workInodes;
    const char** dir;
    BOOL simpleFlag;
} NANDCommandBlock;

#define NAND_BANNER_SIGNATURE 0x5749424E
#define NAND_BANNER_TEXTURE_SIZE (192 * 64 * 2)
#define NAND_BANNER_ICON_SIZE (48 * 48 * 2)
#define NAND_BANNER_COMMENT_SIZE 32

/* the save-data banner (banner.bin) NANDInitBanner fills in; layout as in Petari's revolution/nand.h (CC0) */
typedef struct NANDBanner {
    /* 0x0000 */ u32 signature;
    /* 0x0004 */ u32 flag;
    /* 0x0008 */ u16 iconSpeed;
    /* 0x000A */ u8 reserved[22];
    /* 0x0020 */ u16 comment[2][NAND_BANNER_COMMENT_SIZE];
    /* 0x0060 */ u8 bannerTexture[NAND_BANNER_TEXTURE_SIZE];
    /* 0x6060 */ u8 iconTexture[8][NAND_BANNER_ICON_SIZE];
} NANDBanner; /* size 0xF0A0 */

#endif
