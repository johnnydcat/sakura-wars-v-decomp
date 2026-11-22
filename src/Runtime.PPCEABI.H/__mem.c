/* CodeWarrior runtime: memory copy and fill used before the C library is up (.init section). */

__declspec(section ".init") asm void* memcpy(void* dst, const void* src, unsigned long n) {
    nofralloc
    cmplwi cr1, r5, 0x0
    beqlr cr1
    cmplw cr1, r4, r3
    blt cr1, L_80004178
    beqlr cr1
    li r6, 0x80
    cmplw cr5, r5, r6
    blt cr5, L_800040C0
    clrlwi r9, r4, 29
    clrlwi r10, r3, 29
    subf r8, r10, r3
    dcbt r0, r4
    xor. r11, r10, r9
    bne L_8000415C
    andi. r10, r10, 0x7
    beq+ L_80004068
    li r6, 0x8
    subf r9, r9, r6
    addi r8, r3, 0x0
    mtctr r9
    subf r5, r9, r5
L_80004054:
    lbz r9, 0x0(r4)
    addi r4, r4, 0x1
    stb r9, 0x0(r8)
    addi r8, r8, 0x1
    bdnz L_80004054
L_80004068:
    srwi r6, r5, 5
    mtctr r6
L_80004070:
    lfd f1, 0x0(r4)
    lfd f2, 0x8(r4)
    lfd f3, 0x10(r4)
    lfd f4, 0x18(r4)
    addi r4, r4, 0x20
    stfd f1, 0x0(r8)
    stfd f2, 0x8(r8)
    stfd f3, 0x10(r8)
    stfd f4, 0x18(r8)
    addi r8, r8, 0x20
    bdnz L_80004070
    andi. r6, r5, 0x1f
    beqlr
    subi r4, r4, 0x1
    mtctr r6
    subi r8, r8, 0x1
L_800040B0:
    lbzu r9, 0x1(r4)
    stbu r9, 0x1(r8)
    bdnz L_800040B0
    blr
L_800040C0:
    li r6, 0x14
    cmplw cr5, r5, r6
    ble cr5, L_8000415C
    clrlwi r9, r4, 30
    clrlwi r10, r3, 30
    xor. r11, r10, r9
    bne L_8000415C
    li r6, 0x4
    subf r9, r9, r6
    addi r8, r3, 0x0
    subf r5, r9, r5
    mtctr r9
L_800040F0:
    lbz r9, 0x0(r4)
    addi r4, r4, 0x1
    stb r9, 0x0(r8)
    addi r8, r8, 0x1
    bdnz L_800040F0
    srwi r6, r5, 4
    mtctr r6
L_8000410C:
    lwz r9, 0x0(r4)
    lwz r10, 0x4(r4)
    lwz r11, 0x8(r4)
    lwz r12, 0xc(r4)
    addi r4, r4, 0x10
    stw r9, 0x0(r8)
    stw r10, 0x4(r8)
    stw r11, 0x8(r8)
    stw r12, 0xc(r8)
    addi r8, r8, 0x10
    bdnz L_8000410C
    andi. r6, r5, 0xf
    beqlr
    subi r4, r4, 0x1
    mtctr r6
    subi r8, r8, 0x1
L_8000414C:
    lbzu r9, 0x1(r4)
    stbu r9, 0x1(r8)
    bdnz L_8000414C
    blr
L_8000415C:
    subi r7, r4, 0x1
    subi r8, r3, 0x1
    mtctr r5
L_80004168:
    lbzu r9, 0x1(r7)
    stbu r9, 0x1(r8)
    bdnz L_80004168
    blr
L_80004178:
    add r4, r4, r5
    add r12, r3, r5
    li r6, 0x80
    cmplw cr5, r5, r6
    blt cr5, L_80004204
    clrlwi r9, r4, 29
    clrlwi r10, r12, 29
    xor. r11, r10, r9
    bne L_80004288
    andi. r10, r10, 0x7
    beq+ L_800041B4
    mtctr r10
L_800041A8:
    lbzu r9, -0x1(r4)
    stbu r9, -0x1(r12)
    bdnz L_800041A8
L_800041B4:
    subf r5, r10, r5
    srwi r6, r5, 5
    mtctr r6
L_800041C0:
    lfd f1, -0x8(r4)
    lfd f2, -0x10(r4)
    lfd f3, -0x18(r4)
    lfd f4, -0x20(r4)
    subi r4, r4, 0x20
    stfd f1, -0x8(r12)
    stfd f2, -0x10(r12)
    stfd f3, -0x18(r12)
    stfdu f4, -0x20(r12)
    bdnz L_800041C0
    andi. r6, r5, 0x1f
    beqlr
    mtctr r6
L_800041F4:
    lbzu r9, -0x1(r4)
    stbu r9, -0x1(r12)
    bdnz L_800041F4
    blr
L_80004204:
    li r6, 0x14
    cmplw cr5, r5, r6
    ble cr5, L_80004288
    clrlwi r9, r4, 30
    clrlwi r10, r12, 30
    xor. r11, r10, r9
    bne L_80004288
    andi. r10, r10, 0x7
    beq+ L_80004238
    mtctr r10
L_8000422C:
    lbzu r9, -0x1(r4)
    stbu r9, -0x1(r12)
    bdnz L_8000422C
L_80004238:
    subf r5, r10, r5
    srwi r6, r5, 4
    mtctr r6
L_80004244:
    lwz r9, -0x4(r4)
    lwz r10, -0x8(r4)
    lwz r11, -0xc(r4)
    lwz r8, -0x10(r4)
    subi r4, r4, 0x10
    stw r9, -0x4(r12)
    stw r10, -0x8(r12)
    stw r11, -0xc(r12)
    stwu r8, -0x10(r12)
    bdnz L_80004244
    andi. r6, r5, 0xf
    beqlr
    mtctr r6
L_80004278:
    lbzu r9, -0x1(r4)
    stbu r9, -0x1(r12)
    bdnz L_80004278
    blr
L_80004288:
    mtctr r5
L_8000428C:
    lbzu r9, -0x1(r4)
    stbu r9, -0x1(r12)
    bdnz L_8000428C
    blr
}

__declspec(section ".init") void __fill_mem(void* dst, int val, unsigned long n) {
    unsigned long v = (unsigned char)val;
    unsigned long i;

    ((unsigned char*)dst) = ((unsigned char*)dst) - 1;

    if (n >= 32) {
        i = (~(unsigned long)dst) & 3;

        if (i) {
            n -= i;
            do {
                *++(((unsigned char*)dst)) = v;
            } while (--i);
        }

        if (v) {
            v |= v << 24 | v << 16 | v << 8;
        }

        ((unsigned long*)dst) = ((unsigned long*)(((unsigned char*)dst) + 1)) - 1;

        i = n >> 5;

        if (i) {
            do {
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
                *++(((unsigned long*)dst)) = v;
            } while (--i);
        }

        i = (n & 31) >> 2;

        if (i) {
            do {
                *++(((unsigned long*)dst)) = v;
            } while (--i);
        }

        ((unsigned char*)dst) = ((unsigned char*)(((unsigned long*)dst) + 1)) - 1;

        n &= 3;
    }

    if (n) {
        do {
            *++(((unsigned char*)dst)) = v;
        } while (--n);
    }
}

__declspec(section ".init") void* memset(void* dst, int val, unsigned long n) {
    __fill_mem(dst, val, n);
    return dst;
}

/* .text part of __mem.c (0x8021532C): the string length helper the .init routines' callers share
   (weak in this game's symbols, like the SS decomp's __mem.c). */
__declspec(weak) unsigned long strlen(const char *str) {
    const unsigned char *p = (const unsigned char *)str - 1;
    unsigned long len = -1;

    do {
        len++;
    } while (*++p != 0);
    return len;
}
