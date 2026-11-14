/* Wii SDK: 0x80350EF0 to 0x80350F08. From the Super Mario Galaxy decomp (SMGCommunity/Petari, CC0);
   identical code here (every function in it matches). */
#include "revolution/os/OSLink.h"

void __OSModuleInit(void) {
    /* SMG1 doesn't use REL so these are never used */
    *(int*)0x800030CC = 0; // last loaded REL
    *(int*)0x800030C8 = 0; // first loaded REL
    *(int*)0x800030D0 = 0; // REL name table
}