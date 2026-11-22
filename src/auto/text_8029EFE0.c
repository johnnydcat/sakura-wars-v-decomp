/* Functions from 0x8029EFE0 to 0x8029F370, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8029F2A0: first parameter of fn_8029F2A0 */
#define S8029F2A0_MEMBERS \
    u8 p0[0x4]; \
    struct S8029F2A0_f4 *f4;
typedef struct S8029F2A0 { S8029F2A0_MEMBERS } S8029F2A0;
/* pointee structs (pointer analysis, s58) */
typedef struct S8029F2A0_f4 S8029F2A0_f4;
typedef struct T_fn_8029F130_timers T_fn_8029F130_timers;
typedef struct T_fn_8029F2B0_header T_fn_8029F2B0_header;
typedef struct T_fn_8029F2B0_cursor T_fn_8029F2B0_cursor;
typedef struct T_fn_8029F2B0_entry T_fn_8029F2B0_entry;
#define S8029F2A0_f4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S8029F2A0_f4 { S8029F2A0_f4_MEMBERS };
#define T_fn_8029F130_timers_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_8029F130_timers { T_fn_8029F130_timers_MEMBERS };
#define T_fn_8029F2B0_header_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_8029F2B0_header { T_fn_8029F2B0_header_MEMBERS };
#define T_fn_8029F2B0_cursor_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u32 fC;
struct T_fn_8029F2B0_cursor { T_fn_8029F2B0_cursor_MEMBERS };
#define T_fn_8029F2B0_entry_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC;
struct T_fn_8029F2B0_entry { T_fn_8029F2B0_entry_MEMBERS };

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];



typedef struct AlarmOwner {
    u8 flags[6];
    u8 unk6;
    volatile u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    u8 pad3C[4];
    u8 alarm0[0x30];
    u8 alarm1[0x30];
    u8 padA0[8];
} AlarmOwner;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
} SeqHeader;

typedef struct {
    void *unk0;
    void *unk4;
} SeqReader;

static inline s32 IsValidSeqHeader(SeqHeader *header) {
    if (header->signature != 0x52534551) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x100;
}



AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);

void fn_8029E840(void *arg0);

void fn_8029E920(AlarmOwner *arg0, void *arg1);

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};
struct Timers lbl_8048BF30 = { 0 };
s8 lbl_80570198 = 0; /* .sbss: lbl_8048BF30's initialised flag */

void *fn_8029EFE0(void) {
    extern struct Timers lbl_8048BF30;
    extern s8 lbl_80570198;
    AlarmOwner *entry;

    if (lbl_80570198 == 0) {
        lbl_8048BF30.unk0 = 0;
        entry = lbl_8048BF30.entries;
        do {
            fn_8029E7C0(entry);
            entry++;
        } while (entry < lbl_8048BF30.entries + 4);
        M2C_FIELD(&lbl_8048BF30.entries[0], s32 *, 0x34) = 0;
        M2C_FIELD(&lbl_8048BF30.entries[1], s32 *, 0x34) = 1;
        M2C_FIELD(&lbl_8048BF30.entries[2], s32 *, 0x34) = 2;
        M2C_FIELD(&lbl_8048BF30.entries[3], s32 *, 0x34) = 3;
        lbl_80570198 = 1;
    }
    return &lbl_8048BF30;
}

s32 fn_8029F080(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0xA8) + 0x38;
}

void fn_8029F090(u8 *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    u64 OSGetTime();
    M2C_UNK OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_8029F130();

    if (*arg0 == 0) {
        OSCreateAlarm(arg0 + 8);
        OSSetPeriodicAlarm(arg0 + 8, OSGetTime(), (*(u32 *) 0x800000F8 / 4 / 125000 * 6666667) / 8000, fn_8029F130);
        *arg0 = 1;
    }
}

void fn_8029F130(void);

void fn_8029F130(void) {
    void fn_8029E920(AlarmOwner *, void *);
    s32 fn_8035C620(void);
    void fn_8035C650(s32, void *, s32);
    void fn_8035C720(s32);
    u8 buf[0x58];
    AlarmOwner *entry;
    u8 *timers;
    s32 i;

    timers = fn_8029EFE0();
    if (fn_8035C620() >= 0x28) {
        entry = (AlarmOwner *) (timers + 0x38);
        for (i = 0; i < 4; i++) {
            if (((T_fn_8029F130_timers *)timers)->f40 == 4) {
                fn_8035C650(i, buf, 0x28);
                fn_8029E920(entry, buf);
            }
            fn_8029E840(entry);
            timers += 0xA8;
            entry++;
        }
        fn_8035C720(0x28);
    }
}

void fn_8029F230(SeqReader *arg0, SeqHeader *arg1) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    if (IsValidSeqHeader(arg1)) {
        arg0->unk0 = arg1;
        arg0->unk4 = (void *) (arg1->unk10 + (u32) arg1);
    }
}

void *fn_8029F2A0(S8029F2A0 *arg0) {
    S8029F2A0_f4 *p;

    p = arg0->f4;
    return (void *) (p->f8 + (s32) p);
}

s32 fn_8029F2B0(void **arg0, const char *arg1, s32 *arg2) {
    s32 strncmp(const char *, void *, u32);
    u32 strlen(const char *);
    u8 *entry;
    u32 count;
    u8 *cursor;
    u8 *base;
    u32 len;
    u32 i;
    u8 *header;

    header = *arg0;
    base = (u8 *) (((T_fn_8029F2B0_header *)header)->f18 + (u32) header);
    if (base == NULL) {
        return 0;
    }
    len = strlen(arg1);
    count = ((T_fn_8029F2B0_cursor *)base)->f8;
    cursor = base;
    for (i = 0; i < count; i++) {
        entry = base + ((T_fn_8029F2B0_cursor *)cursor)->fC;
        if (len == ((T_fn_8029F2B0_entry *)entry)->fC && strncmp(arg1, entry + 0x10, len) == 0) {
            *arg2 = ((T_fn_8029F2B0_entry *)entry)->f8;
            return 1;
        }
        cursor += 4;
    }
    return 0;
}

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

