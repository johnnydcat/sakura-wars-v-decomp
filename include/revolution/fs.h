#ifndef REVOLUTION_FS_H
#define REVOLUTION_FS_H
/* Wii SDK FS library (ISFS: the NAND file system client over IOS /dev/fs). Types from SMGCommunity/Petari
   libs/RVL_SDK/include (revolution/fs.h, private/iosrestypes.h, private/iostypes.h; CC0). */
#include "common.h"

typedef s32 IOSError;
typedef s32 IOSFd;
typedef s32 IOSHeapId;
typedef u32 IOSUid;
typedef u16 IOSGid;

#define IOS_ERROR_OK 0
#define IOS_ERROR_FAIL_ALLOC -22

typedef struct IOSIoVector {
    /* 0x0 */ u8 *base;
    /* 0x4 */ u32 length;
} IOSIoVector;

typedef IOSError (*IOSIpcCb)(IOSError result, void *ctxt);

#define ISFS_ERROR_OK 0
#define ISFS_ERROR_INVALID -101
#define ISFS_ERROR_ACCESS -102
#define ISFS_ERROR_NOEXISTS -106
#define ISFS_ERROR_BUSY -118

typedef s32 ISFSError;
typedef void (*ISFSCallback)(ISFSError result, void *ctxt);

typedef struct ISFSStats {
    /* 0x00 */ u32 blockSize;
    /* 0x04 */ u32 freeBlocks;
    /* 0x08 */ u32 occupiedBlocks;
    /* 0x0C */ u32 badBlocks;
    /* 0x10 */ u32 reservedBlocks;
    /* 0x14 */ u32 freeInodes;
    /* 0x18 */ u32 occupiedInodes;
} ISFSStats; /* size 0x1C */

typedef struct ISFSFileStats {
    /* 0x0 */ u32 size;
    /* 0x4 */ u32 offset;
} ISFSFileStats;

/* argument block of the /dev/fs create/getattr ioctls */
typedef struct ISFSPathAttrArgs {
    /* 0x00 */ IOSUid ownerId;
    /* 0x04 */ IOSGid groupId;
    /* 0x06 */ u8 path[64];
    /* 0x46 */ u8 ownerAccess;
    /* 0x47 */ u8 groupAccess;
    /* 0x48 */ u8 othersAccess;
    /* 0x49 */ u8 attr;
} ISFSPathAttrArgs; /* size 0x4C */

typedef struct ISFSPathsArgs {
    /* 0x00 */ u8 path1[64];
    /* 0x40 */ u8 path2[64];
} ISFSPathsArgs;

#endif
