/* Functions from 0x8023FCAC to 0x8023FDC0, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8023FCAC: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80456270-0x8045AB88), in ROM order; the first two are used only by text_8023ED88.c, whose code
   shows they are not its own (defining them there changes its code) */

s32 lbl_80456480[2] = {0};
u8 lbl_80456488[0x4700] = {0};

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

typedef struct ReportHookBte {
    /* 0x00 */ void (*fn)(s32, void *);
    /* 0x04 */ s32 arg;
} ReportHookBte;
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ ReportHookBte report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;

static struct HookSlot s_slots[8][6];

static s32 s_running[8];
static s32 s_counts[8];

  ;

void LSC_EntryErrFunc(s32,s32);

void LSC_Init(void) {
void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern const s32 lbl_803CD5A8[];
s32 lock;
s32 version = *(volatile s32 *)lbl_803CD5A8; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
LSC_LockCrs(&lock);
if(lbl_80456480[0]==0) { memset(lbl_80456488,0,0x4700); LSC_EntryErrFunc(0,0); }
lbl_80456480[0]++;
LSC_UnlockCrs(&lock);
}

void LSC_Finish(void) {
    void LSC_LockCrs(void *);
    void LSC_UnlockCrs(void *);
    M2C_UNK LSC_Destroy(u8 *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 lock[4];
    u8 *p;
    s32 i;

    LSC_LockCrs(lock);
    if (--lbl_80456480[0] == 0) {
        p = lbl_80456488;
        for (i = 0; i < 0x20; i++) {
            if ((s32) *p == 1) {
                LSC_Destroy(p);
            }
            p += 0x238;
        }
        memset(lbl_80456488, 0, 0x4700);
        LSC_EntryErrFunc(0, 0);
    }
    LSC_UnlockCrs(lock);
}

void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);

M2C_UNK LSC_Destroy(u8 *arg0);

static u8 lbl_804552C4s[12];

/* .rodata of this file (0x803CD578-0x803CD608), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CD578[0x2E] = "\nLSC/WII Ver.2.30 Build:Oct 28 2009 21:11:24\n";
__declspec(section ".rodata") const s32 lbl_803CD5A8[2] = { (s32)lbl_803CD578, 0 };

