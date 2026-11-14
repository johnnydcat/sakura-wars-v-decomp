/* Wii SDK: 0x80309E60 to 0x80309F50. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
#include "revolution/dvd.h"
#include "revolution/os.h"
#include <cstring>

BOOL DVDCompareDiskID(const DVDDiskID* id1, const DVDDiskID* id2) {
    if (id1->gameName[0] && id2->gameName[0] && 
        strncmp(&id1->gameName[0], &id2->gameName[0], 4)) {
        return FALSE;
    }

    if (!id1->company[0] || !id2->company[0] || 
        strncmp(&id1->company[0], &id2->company[0], 2)) {
        return FALSE;
    }

    if (id1->diskNumber != 0xFF && id2->diskNumber != 0xFF && 
        id1->diskNumber != id2->diskNumber) {
        return FALSE;
    }

    if (id1->gameVersion != 0xFF && id2->gameVersion != 0xFF && 
        id1->gameVersion != id2->gameVersion) {
        return FALSE;
    }

    return TRUE;
}