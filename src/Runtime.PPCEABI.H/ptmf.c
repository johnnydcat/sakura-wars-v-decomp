/* ptmf.c (0x80215820-0x802158B4): the PowerPC EABI runtime's pointer-to-member-function helpers.
   Source text from the SMG decomp (SMGCommunity_Petari src/Runtime/ptmf.c; CC0); assembly functions in the original
   runtime as well. This game's symbols name __ptmf_null lbl_803C9750. */
#include "common.h"
typedef struct PTMF {
	long	this_delta;
	long	vtbl_offset;
	union {
		void	*func_addr;
		long	ventry_offset;
	}	func_data;
} PTMF;

/* __ptmf_null */
const PTMF lbl_803C9750 = { 0, 0, 0 };

asm long __ptmf_test(register PTMF *ptmf) {
    nofralloc
    lwz		r5,PTMF.this_delta(r3)
    lwz		r6,PTMF.vtbl_offset(r3)
    lwz		r7,PTMF.func_data(r3)
    li		r3,1
    cmpwi	cr0,r5,0
    cmpwi	cr6,r6,0
    cmpwi	cr7,r7,0
    bnelr	cr0
    bnelr	cr6
    bnelr	cr7
    li		r3,0
    blr
}

asm long __ptmf_cmpr(register PTMF *ptmf1, register PTMF *ptmf2) {
    nofralloc
    lwz		r5,PTMF.this_delta(r3)
    lwz		r6,PTMF.this_delta(r4)
    lwz		r7,PTMF.vtbl_offset(r3)
    lwz		r8,PTMF.vtbl_offset(r4)
    lwz		r9,PTMF.func_data(r3)
    lwz		r10,PTMF.func_data(r4)
    li		r3,1
    cmpw	cr0,r5,r6
    cmpw	cr6,r7,r8
    cmpw	cr7,r9,r10
    bnelr	cr0
    bnelr	cr6
    bnelr	cr7
    li		r3,0
    blr
}

asm void __ptmf_scall(...) {
    nofralloc
    lwz		r0,PTMF.this_delta(r12)
    lwz		r11,PTMF.vtbl_offset(r12)
    lwz		r12,PTMF.func_data(r12)
    add		r3,r3,r0
    cmpwi	cr0,r11,0
    blt		cr0,@1
    lwzx	r12,r3,r12
    lwzx	r12,r12,r11
	
@1  mtctr	r12
    bctr
}


