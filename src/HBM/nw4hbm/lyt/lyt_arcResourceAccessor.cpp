/* nw4hbm::lyt::ArcResourceAccessor (lyt_arcResourceAccessor.cpp of the HOME Button Menu library),
 * 0x80324C00-0x80324FA0, with its .data (path strings, vtable, run-time type information).
 * Source: the nw4r::lyt::ArcResourceAccessor of zeldaret/ss (CC0) in the nw4hbm namespace, with the vendored tp
 * nw4hbm headers; the class (not in the vendored headers) is declared here. */
#define SAKENS_FN 1
#define stricmp stricmp /* this game's symbols name the MSL string functions fn_XXXXXXXX */
#include "homebuttonLib/nw4hbm/lyt/resourceAccessor.h"
#include "homebuttonLib/nw4hbm/ut/LinkList.h"

#include <string>

extern "C" {
/* revolution/arc.h */
typedef struct ARCHandle {
    void* archiveStartAddr; // at 0x0
    void* FSTStart;         // at 0x4
    void* fileStart;        // at 0x8
    u32 entryNum;           // at 0xC
    char* FSTStringStart;   // at 0x10
    u32 FSTLength;          // at 0x14
    u32 currDir;            // at 0x18
} ARCHandle;
typedef struct ARCFileInfo {
    ARCHandle* handle; // at 0x0
    u32 startOffset;   // at 0x4
    u32 length;        // at 0x8
} ARCFileInfo;
typedef struct ARCDir {
    ARCHandle* handle; // at 0x0
    u32 entryNum;      // at 0x4
    u32 location;      // at 0x8
    u32 next;          // at 0xC
} ARCDir;
typedef struct ARCDirEntry {
    ARCHandle* handle; // at 0x0
    u32 entryNum;      // at 0x4
    BOOL isDir;        // at 0x8
    char* name;        // at 0xC
} ARCDirEntry;
BOOL ARCInitHandle(void* arcStart, ARCHandle* handle);
BOOL ARCFastOpen(ARCHandle* handle, s32 entrynum, ARCFileInfo* af);
s32 ARCConvertPathToEntrynum(ARCHandle* handle, const char* pathPtr);
void* ARCGetStartAddrInMem(ARCFileInfo* af);
u32 ARCGetLength(ARCFileInfo* af);
BOOL ARCClose(ARCFileInfo* af);
BOOL ARCChangeDir(ARCHandle* handle, const char* dirName);
BOOL ARCOpenDir(ARCHandle* handle, const char* dirName, ARCDir* dir);
BOOL ARCReadDir(ARCDir* dir, ARCDirEntry* dirent);
BOOL ARCCloseDir(ARCDir* dir);
int stricmp(const char* s1, const char* s2);
}

namespace nw4hbm {
    namespace lyt {
        class FontRefLink {
        public:
            ut::Font* GetFont() const { return mpFont; }
            const char* GetFontName() const { return mFontName; }

            /* 0x00 */ ut::LinkListNode mLink;
            /* 0x08 */ char mFontName[128];
            /* 0x88 */ ut::Font* mpFont;
        };

        typedef ut::LinkList<FontRefLink, 0> FontRefList;

        class ArcResourceAccessor : public ResourceAccessor {
        public:
            enum { ROOTPATH_MAX = 128 };

            ArcResourceAccessor();
            /* 0x08 */ virtual ~ArcResourceAccessor() {}
            /* 0x0C */ virtual void* GetResource(u32 resType, const char* name, u32* pSize);
            /* 0x10 */ virtual ut::Font* GetFont(const char* name);

            bool Attach(void* archiveStart, const char* resourceRootDirectory);

        private:
            /* 0x04 */ ARCHandle mArcHandle;
            /* 0x20 */ void* mArcBuf;
            /* 0x24 */ FontRefList mRefList;
            /* 0x30 */ char mResRootDir[ROOTPATH_MAX];
        };  // size = 0xB0
    }  // namespace lyt
}  // namespace nw4hbm

namespace {
    s32 FindNameResource(ARCHandle* pArcHandle, const char* resName) {
        s32 entryNum = -1;
        ARCDir dir;
        ARCDirEntry dirEntry;

        ARCOpenDir(pArcHandle, ".", &dir);
        while (ARCReadDir(&dir, &dirEntry)) {
            if (dirEntry.isDir) {
                ARCChangeDir(pArcHandle, dirEntry.name);
                entryNum = FindNameResource(pArcHandle, resName);
                ARCChangeDir(pArcHandle, "..");

                if (entryNum != -1) {
                    break;
                }
            } else {
                if (stricmp(resName, dirEntry.name) == 0) {
                    entryNum = dirEntry.entryNum;
                    break;
                }
            }
        }
        ARCCloseDir(&dir);
        return entryNum;
    }

    void* GetResourceSub(ARCHandle* pArcHandle, const char* resRootDir, u32 resType, const char* name,
                         u32* pSize) {
        s32 entryNum = -1;

        if (ARCConvertPathToEntrynum(pArcHandle, resRootDir) != -1 && ARCChangeDir(pArcHandle, resRootDir)) {
            if (resType == 0) {
                entryNum = FindNameResource(pArcHandle, name);
            } else {
                char resTypeStr[5];
                resTypeStr[0] = resType >> 24;
                resTypeStr[1] = resType >> 16;
                resTypeStr[2] = resType >> 8;
                resTypeStr[3] = resType;
                resTypeStr[4] = '\0';

                if (ARCConvertPathToEntrynum(pArcHandle, resTypeStr) != -1 &&
                    ARCChangeDir(pArcHandle, resTypeStr)) {
                    entryNum = ARCConvertPathToEntrynum(pArcHandle, name);
                    ARCChangeDir(pArcHandle, "..");
                }
            }
            ARCChangeDir(pArcHandle, "..");
        }

        if (entryNum != -1) {
            ARCFileInfo arcFileInfo;
            ARCFastOpen(pArcHandle, entryNum, &arcFileInfo);
            void* resPtr = ARCGetStartAddrInMem(&arcFileInfo);
            if (pSize != NULL) {
                *pSize = ARCGetLength(&arcFileInfo);
            }
            ARCClose(&arcFileInfo);
            return resPtr;
        }
        return NULL;
    }
}  // namespace

namespace nw4hbm {
    namespace lyt {
        ArcResourceAccessor::ArcResourceAccessor() : mArcBuf(NULL) {}

        bool ArcResourceAccessor::Attach(void* archiveStart, const char* resourceRootDirectory) {
            if (!ARCInitHandle(archiveStart, &mArcHandle)) {
                return false;
            }
            mArcBuf = archiveStart;
            strncpy(mResRootDir, resourceRootDirectory, ROOTPATH_MAX - 1);
            mResRootDir[ROOTPATH_MAX - 1] = '\0';
            return true;
        }

        void* ArcResourceAccessor::GetResource(u32 resType, const char* name, u32* pSize) {
            return GetResourceSub(&mArcHandle, mResRootDir, resType, name, pSize);
        }

        ut::Font* ArcResourceAccessor::GetFont(const char* name) {
            for (FontRefList::Iterator it = mRefList.GetBeginIter(); it != mRefList.GetEndIter(); it++) {
                if (strcmp(name, it->GetFontName()) == 0) {
                    return it->GetFont();
                }
            }
            return NULL;
        }
    }  // namespace lyt
}  // namespace nw4hbm
