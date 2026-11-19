/* Functions from 0x80215820 to 0x80216074, found by decomp-toolkit. */
#include "common.h"
/* entry points inside __save_fpr/__restore_fpr/__save_gpr/__restore_gpr */
void __mod2i(void);
void _savefpr_14(void);
void _savefpr_15(void);
void _savefpr_16(void);
void _savefpr_17(void);
void _savefpr_18(void);
void _savefpr_19(void);
void _savefpr_20(void);
void _savefpr_21(void);
void _savefpr_22(void);
void _savefpr_23(void);
void _savefpr_24(void);
void _savefpr_25(void);
void _savefpr_26(void);
void _savefpr_27(void);
void _savefpr_28(void);
void _savefpr_29(void);
void _savefpr_30(void);
void _savefpr_31(void);
void _restfpr_14(void);
void _restfpr_15(void);
void _restfpr_16(void);
void _restfpr_17(void);
void _restfpr_18(void);
void _restfpr_19(void);
void _restfpr_20(void);
void _restfpr_21(void);
void _restfpr_22(void);
void _restfpr_23(void);
void _restfpr_24(void);
void _restfpr_25(void);
void _restfpr_26(void);
void _restfpr_27(void);
void _restfpr_28(void);
void _restfpr_29(void);
void _restfpr_30(void);
void _restfpr_31(void);
void _savegpr_14(void);
void _savegpr_15(void);
void _savegpr_16(void);
void _savegpr_17(void);
void _savegpr_18(void);
void _savegpr_19(void);
void _savegpr_20(void);
void _savegpr_21(void);
void _savegpr_22(void);
void _savegpr_23(void);
void _savegpr_24(void);
void _savegpr_25(void);
void _savegpr_26(void);
void _savegpr_27(void);
void _savegpr_28(void);
void _savegpr_29(void);
void _savegpr_30(void);
void _savegpr_31(void);
void _restgpr_14(void);
void _restgpr_15(void);
void _restgpr_16(void);
void _restgpr_17(void);
void _restgpr_18(void);
void _restgpr_19(void);
void _restgpr_20(void);
void _restgpr_21(void);
void _restgpr_22(void);
void _restgpr_23(void);
void _restgpr_24(void);
void _restgpr_25(void);
void _restgpr_26(void);
void _restgpr_27(void);
void _restgpr_28(void);
void _restgpr_29(void);
void _restgpr_30(void);
void _restgpr_31(void);
asm void __ptmf_test(void) {
    nofralloc
    lwz r5, 0x0(r3)
    lwz r6, 0x4(r3)
    lwz r7, 0x8(r3)
    li r3, 0x1
    cmpwi r5, 0x0
    cmpwi cr6, r6, 0x0
    cmpwi cr7, r7, 0x0
    bnelr
    bnelr cr6
    bnelr cr7
    li r3, 0x0
    blr
}

extern u8 cr6[];
extern u8 cr7[];
asm void __ptmf_cmpr(void) {
    nofralloc
    lwz r5, 0x0(r3)
    lwz r6, 0x0(r4)
    lwz r7, 0x4(r3)
    lwz r8, 0x4(r4)
    lwz r9, 0x8(r3)
    lwz r10, 0x8(r4)
    li r3, 0x1
    cmpw r5, r6
    cmpw cr6, r7, r8
    cmpw cr7, r9, r10
    bnelr
    bnelr cr6
    bnelr cr7
    li r3, 0x0
    blr
}

asm void __ptmf_scall(void) {
    nofralloc
    lwz r0, 0x0(r12)
    lwz r11, 0x4(r12)
    lwz r12, 0x8(r12)
    add r3, r3, r0
    cmpwi r11, 0x0
    blt L_802158AC
    lwzx r12, r3, r12
    lwzx r12, r12, r11
L_802158AC:
    mtctr r12
    bctr
}

/* ptmf.c: __ptmf_null */
const u32 lbl_803C9750[3] = {0, 0, 0};
/* runtime.c: __constants */
const f64 lbl_803C9760[3] = {0.0, 4294967296.0, 2147483648.0};
asm void __cvt_fp2unsigned(void) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r4, lbl_803C9760@ha
    addi r4, r4, lbl_803C9760@l
    li r3, 0x0
    lfd f0, 0x0(r4)
    lfd f3, 0x8(r4)
    lfd f4, 0x10(r4)
    fcmpu cr0, f1, f0
    fcmpu cr6, f1, f3
    blt L_80215908
    subi r3, r3, 0x1
    bge cr6, L_80215908
    fcmpu cr7, f1, f4
    fmr f2, f1
    blt cr7, L_802158F4
    fsub f2, f1, f4
L_802158F4:
    fctiwz f2, f2
    stfd f2, 0x8(r1)
    lwz r3, 0xc(r1)
    blt cr7, L_80215908
    addis r3, r3, 0x8000
L_80215908:
    addi r1, r1, 0x10
    blr
}

asm void __save_fpr(void) {
    nofralloc
    entry _savefpr_14
    stfd f14, -0x90(r11)
    entry _savefpr_15
    stfd f15, -0x88(r11)
    entry _savefpr_16
    stfd f16, -0x80(r11)
    entry _savefpr_17
    stfd f17, -0x78(r11)
    entry _savefpr_18
    stfd f18, -0x70(r11)
    entry _savefpr_19
    stfd f19, -0x68(r11)
    entry _savefpr_20
    stfd f20, -0x60(r11)
    entry _savefpr_21
    stfd f21, -0x58(r11)
    entry _savefpr_22
    stfd f22, -0x50(r11)
    entry _savefpr_23
    stfd f23, -0x48(r11)
    entry _savefpr_24
    stfd f24, -0x40(r11)
    entry _savefpr_25
    stfd f25, -0x38(r11)
    entry _savefpr_26
    stfd f26, -0x30(r11)
    entry _savefpr_27
    stfd f27, -0x28(r11)
    entry _savefpr_28
    stfd f28, -0x20(r11)
    entry _savefpr_29
    stfd f29, -0x18(r11)
    entry _savefpr_30
    stfd f30, -0x10(r11)
    entry _savefpr_31
    stfd f31, -0x8(r11)
    blr
}

asm void __restore_fpr(void) {
    nofralloc
    entry _restfpr_14
    lfd f14, -0x90(r11)
    entry _restfpr_15
    lfd f15, -0x88(r11)
    entry _restfpr_16
    lfd f16, -0x80(r11)
    entry _restfpr_17
    lfd f17, -0x78(r11)
    entry _restfpr_18
    lfd f18, -0x70(r11)
    entry _restfpr_19
    lfd f19, -0x68(r11)
    entry _restfpr_20
    lfd f20, -0x60(r11)
    entry _restfpr_21
    lfd f21, -0x58(r11)
    entry _restfpr_22
    lfd f22, -0x50(r11)
    entry _restfpr_23
    lfd f23, -0x48(r11)
    entry _restfpr_24
    lfd f24, -0x40(r11)
    entry _restfpr_25
    lfd f25, -0x38(r11)
    entry _restfpr_26
    lfd f26, -0x30(r11)
    entry _restfpr_27
    lfd f27, -0x28(r11)
    entry _restfpr_28
    lfd f28, -0x20(r11)
    entry _restfpr_29
    lfd f29, -0x18(r11)
    entry _restfpr_30
    lfd f30, -0x10(r11)
    entry _restfpr_31
    lfd f31, -0x8(r11)
    blr
}

asm void __save_gpr(void) {
    nofralloc
    entry _savegpr_14
    stw r14, -0x48(r11)
    entry _savegpr_15
    stw r15, -0x44(r11)
    entry _savegpr_16
    stw r16, -0x40(r11)
    entry _savegpr_17
    stw r17, -0x3c(r11)
    entry _savegpr_18
    stw r18, -0x38(r11)
    entry _savegpr_19
    stw r19, -0x34(r11)
    entry _savegpr_20
    stw r20, -0x30(r11)
    entry _savegpr_21
    stw r21, -0x2c(r11)
    entry _savegpr_22
    stw r22, -0x28(r11)
    entry _savegpr_23
    stw r23, -0x24(r11)
    entry _savegpr_24
    stw r24, -0x20(r11)
    entry _savegpr_25
    stw r25, -0x1c(r11)
    entry _savegpr_26
    stw r26, -0x18(r11)
    entry _savegpr_27
    stw r27, -0x14(r11)
    entry _savegpr_28
    stw r28, -0x10(r11)
    entry _savegpr_29
    stw r29, -0xc(r11)
    entry _savegpr_30
    stw r30, -0x8(r11)
    entry _savegpr_31
    stw r31, -0x4(r11)
    blr
}

asm void __restore_gpr(void) {
    nofralloc
    entry _restgpr_14
    lwz r14, -0x48(r11)
    entry _restgpr_15
    lwz r15, -0x44(r11)
    entry _restgpr_16
    lwz r16, -0x40(r11)
    entry _restgpr_17
    lwz r17, -0x3c(r11)
    entry _restgpr_18
    lwz r18, -0x38(r11)
    entry _restgpr_19
    lwz r19, -0x34(r11)
    entry _restgpr_20
    lwz r20, -0x30(r11)
    entry _restgpr_21
    lwz r21, -0x2c(r11)
    entry _restgpr_22
    lwz r22, -0x28(r11)
    entry _restgpr_23
    lwz r23, -0x24(r11)
    entry _restgpr_24
    lwz r24, -0x20(r11)
    entry _restgpr_25
    lwz r25, -0x1c(r11)
    entry _restgpr_26
    lwz r26, -0x18(r11)
    entry _restgpr_27
    lwz r27, -0x14(r11)
    entry _restgpr_28
    lwz r28, -0x10(r11)
    entry _restgpr_29
    lwz r29, -0xc(r11)
    entry _restgpr_30
    lwz r30, -0x8(r11)
    entry _restgpr_31
    lwz r31, -0x4(r11)
    blr
}

asm void __div2u(void) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80215A54
    addi r0, r9, 0x20
L_80215A54:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80215A68
    addi r9, r10, 0x20
L_80215A68:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80215B20
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_80215AA0
    srw r8, r3, r7
    li r7, 0x0
    b L_80215AB4
L_80215AA0:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_80215AB4:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80215ACC
    slw r3, r4, r9
    li r4, 0x0
    b L_80215AE0
L_80215ACC:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_80215AE0:
    li r10, -0x1
    addic r7, r7, 0x0
L_80215AE8:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80215B10
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_80215B10:
    bdnz L_80215AE8
    adde r4, r4, r4
    adde r3, r3, r3
    blr
L_80215B20:
    li r4, 0x0
    li r3, 0x0
    blr
}

asm void __div2i(void) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r9, r3, 31
    beq L_80215B40
    subfic r4, r4, 0x0
    subfze r3, r3
L_80215B40:
    stw r9, 0x8(r1)
    clrrwi. r10, r5, 31
    beq L_80215B54
    subfic r6, r6, 0x0
    subfze r5, r5
L_80215B54:
    stw r10, 0xc(r1)
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80215B6C
    addi r0, r9, 0x20
L_80215B6C:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80215B80
    addi r9, r10, 0x20
L_80215B80:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80215C54
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_80215BB8
    srw r8, r3, r7
    li r7, 0x0
    b L_80215BCC
L_80215BB8:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_80215BCC:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80215BE4
    slw r3, r4, r9
    li r4, 0x0
    b L_80215BF8
L_80215BE4:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_80215BF8:
    li r10, -0x1
    addic r7, r7, 0x0
L_80215C00:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80215C28
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_80215C28:
    bdnz L_80215C00
    adde r4, r4, r4
    adde r3, r3, r3
    lwz r9, 0x8(r1)
    lwz r10, 0xc(r1)
    xor. r7, r9, r10
    beq L_80215C50
    cmpwi r9, 0x0
    subfic r4, r4, 0x0
    subfze r3, r3
L_80215C50:
    b L_80215C5C
L_80215C54:
    li r4, 0x0
    li r3, 0x0
L_80215C5C:
    addi r1, r1, 0x10
    blr
}

asm void __mod2u(void) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80215C78
    addi r0, r9, 0x20
L_80215C78:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80215C8C
    addi r9, r10, 0x20
L_80215C8C:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80215D44
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_80215CC4
    srw r8, r3, r7
    li r7, 0x0
    b L_80215CD8
L_80215CC4:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_80215CD8:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80215CF0
    slw r3, r4, r9
    li r4, 0x0
    b L_80215D04
L_80215CF0:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_80215D04:
    li r10, -0x1
    addic r7, r7, 0x0
L_80215D0C:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80215D34
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_80215D34:
    bdnz L_80215D0C
    mr r4, r8
    mr r3, r7
    blr
L_80215D44:
    blr
}

asm void fn_80215D48(void) {
    nofralloc
    /* __mod2i: the name mwcc calls for s64 %; this game's symbols call the function fn_80215D48 */
    entry __mod2i
    cmpwi cr7, r3, 0x0
    bge cr7, L_80215D58
    subfic r4, r4, 0x0
    subfze r3, r3
L_80215D58:
    cmpwi r5, 0x0
    bge L_80215D68
    subfic r6, r6, 0x0
    subfze r5, r5
L_80215D68:
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80215D7C
    addi r0, r9, 0x20
L_80215D7C:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80215D90
    addi r9, r10, 0x20
L_80215D90:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80215E44
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_80215DC8
    srw r8, r3, r7
    li r7, 0x0
    b L_80215DDC
L_80215DC8:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
L_80215DDC:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80215DF4
    slw r3, r4, r9
    li r4, 0x0
    b L_80215E08
L_80215DF4:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
L_80215E08:
    li r10, -0x1
    addic r7, r7, 0x0
L_80215E10:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80215E38
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
L_80215E38:
    bdnz L_80215E10
    mr r4, r8
    mr r3, r7
L_80215E44:
    bge cr7, L_80215E50
    subfic r4, r4, 0x0
    subfze r3, r3
L_80215E50:
    blr
}

asm void fn_80215E54(void) {
    nofralloc
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
    blr
}

asm void fn_80215E78(void) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r5, r3, 31
    beq L_80215E8C
    subfic r4, r4, 0x0
    subfze r3, r3
L_80215E8C:
    or. r7, r3, r4
    li r6, 0x0
    beq L_80215F14
    cntlzw r7, r3
    cntlzw r8, r4
    extlwi r9, r7, 5, 26
    srawi r9, r9, 31
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    subic r9, r7, 0x20
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 21
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt L_80215EFC
    bgt L_80215EF0
    rlwinm. r7, r4, 0, 20, 20
    beq L_80215EFC
L_80215EF0:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
L_80215EFC:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
    or r3, r5, r3
L_80215F14:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void fn_80215F2C(void) {
    nofralloc
    stwu r1, -0x10(r1)
    or. r7, r3, r4
    li r6, 0x0
    beq L_80215FB4
    cntlzw r7, r3
    cntlzw r8, r4
    extlwi r9, r7, 5, 26
    srawi r9, r9, 31
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    subic r9, r7, 0x20
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 21
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt L_80215FA0
    bgt L_80215F94
    rlwinm. r7, r4, 0, 20, 20
    beq L_80215FA0
L_80215F94:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
L_80215FA0:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
L_80215FB4:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void fn_80215FCC(void) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3ff
    bge L_80215FF4
L_80215FE8:
    li r3, 0x0
    li r4, 0x0
    b L_8021606C
L_80215FF4:
    clrrwi. r6, r3, 31
    bne L_80215FE8
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    subi r5, r5, 0x433
    cmpwi r5, 0x0
    bge L_80216038
    neg r5, r5
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b L_8021606C
L_80216038:
    cmpwi r5, 0xb
    ble+ L_8021604C
    li r3, -0x1
    li r4, -0x1
    b L_8021606C
L_8021604C:
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
L_8021606C:
    addi r1, r1, 0x10
    blr
}

