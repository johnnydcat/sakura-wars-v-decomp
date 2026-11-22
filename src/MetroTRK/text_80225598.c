/* MetroTRK Os/dolphin/dolphin_trk_glue.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225598 to 0x80225934, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern char lbl_8040C1A8[];
#include "stdarg.h"

#pragma pool_strings on

typedef struct DBCommTable {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void (*unk4)(void);
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 (*unkC)(void);
    /* 0x10 */ s32 (*unk10)(void *, s32);
    /* 0x14 */ s32 (*unk14)(void *, s32);
    /* 0x18 */ void *unk18[4];
} DBCommTable;
extern DBCommTable gDBCommTable;
extern u8 TRK_Use_BBA;

s32 gdev_cc_initialize(void);

s32 gdev_cc_shutdown(void);

s32 gdev_cc_open(void);

s32 gdev_cc_close(void);

s32 gdev_cc_read(void *arg0, s32 arg1);

s32 gdev_cc_write(u8 *data, s32 size);

s32 gdev_cc_pre_continue(void);

s32 gdev_cc_post_stop(void);

s32 gdev_cc_peek(void);

s32 gdev_cc_initinterrupts(void);

M2C_UNK fn_80224EF0(void *dest, const void *source, M2C_UNK n);

void TRKInterruptHandler(void);
/* .bss 0x8044C550 */
DBCommTable gDBCommTable = {0};

asm void TRKLoadContext(void *context, s32 arg1) {
    nofralloc
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r5, 0x1a2(r3)
    rlwinm. r6, r5, 0, 30, 30
    beq L_802255C0
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_802255C4
L_802255C0:
    lmw r13, 0x34(r3)
L_802255C4:
    mr r31, r3
    mr r3, r4
    lwz r4, 0x80(r31)
    mtcrf 255, r4
    lwz r4, 0x84(r31)
    mtlr r4
    lwz r4, 0x88(r31)
    mtctr r4
    lwz r4, 0x8c(r31)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    mtsprg 1, r2
    lwz r4, 0xc(r31)
    mtsprg 2, r4
    lwz r4, 0x10(r31)
    mtsprg 3, r4
    lwz r2, 0x198(r31)
    lwz r4, 0x19c(r31)
    lwz r31, 0x7c(r31)
    b TRKInterruptHandler
}

void TRKEXICallBack(s16 arg0, void *ctx) {
    M2C_UNK OSEnableScheduler();
    void TRKLoadContext(void *, s32);
    OSEnableScheduler();
    TRKLoadContext(ctx, 0x500);
}

s32 InitMetroTRKCommTable(s32 arg0) {
    M2C_UNK OSReport(const char *, ...);
    OSReport("Devkit set to : %ld\n",arg0);
    OSReport("MetroTRK : Sizeof Reply - %ld bytes\n",0x40);
    TRK_Use_BBA=0;
    if(arg0==2) return 0;
    if(arg0==1) {
        OSReport("MetroTRK : Set to NDEV hardware\n");
        gDBCommTable.unk0=(void *)gdev_cc_initialize;
        gDBCommTable.unk18[0]=(void *)gdev_cc_open;
        gDBCommTable.unk18[1]=(void *)gdev_cc_close;
        gDBCommTable.unk10=gdev_cc_read;
        gDBCommTable.unk14=(s32 (*)(void *,s32))gdev_cc_write;
        gDBCommTable.unk8=(void *)gdev_cc_shutdown;
        gDBCommTable.unkC=gdev_cc_peek;
        gDBCommTable.unk18[2]=(void *)gdev_cc_pre_continue;
        gDBCommTable.unk18[3]=(void *)gdev_cc_post_stop;
        gDBCommTable.unk4=(void (*)(void))gdev_cc_initinterrupts;
        return 0;
    }
    OSReport("MetroTRK : Set to UNKNOWN hardware. (%ld)\n",arg0);
    OSReport("MetroTRK : Invalid hardware ID passed from OS\n");
    OSReport("MetroTRK : Defaulting to GDEV Hardware\n");
    return 1;
}

void TRKUARTInterruptHandler(void) {

}

s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2) {
    ((s32 (*)(s32 *, void *)) gDBCommTable.unk0)(arg2, TRKEXICallBack);
    ((s32 (*)(void)) gDBCommTable.unk18[0])();
    return 0;
}

void fn_802257E8(void) {
    if (TRK_Use_BBA == 0) {
        if (gDBCommTable.unk4 != NULL) {
            gDBCommTable.unk4();
        }
    }
}

s32 fn_80225814(void) {
    return gDBCommTable.unkC();
}

s32 fn_80225828(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = gDBCommTable.unk10(arg0, arg1);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r3;

    temp_r3 = gDBCommTable.unk14(arg0, arg1);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma auto_inline off
M2C_UNK ReserveEXI2Port(void) {
    return ((M2C_UNK (*)(void)) gDBCommTable.unk18[3])();
}

M2C_UNK UnreserveEXI2Port(void) {
    return ((M2C_UNK (*)(void)) gDBCommTable.unk18[2])();
}

M2C_UNK TRK_board_display(s32 arg0) {
    M2C_UNK OSReport(const char *, ...);
    extern char lbl_8040C1A8[];

    return OSReport("%s\n", arg0);
}

void InitializeProgramEndTrap(void) {
    void PPCHalt(void);
    M2C_UNK DCFlushRange(void *, M2C_UNK);
    M2C_UNK ICInvalidateRange(void *, M2C_UNK);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    static const u32 EndofProgramInstruction = 'END';
    u8 *p = (u8 *) PPCHalt;

    fn_80224EF0(p + 4, (u8 *) &EndofProgramInstruction, 4);
    ICInvalidateRange(p + 4, 4);
    DCFlushRange(p + 4, 4);
}

u8 TRK_Use_BBA = 0;
