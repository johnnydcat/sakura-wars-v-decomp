/* Functions from 0x80215820 to 0x80216074: the MSL/PowerPC EABI runtime, ptmf.c followed by runtime.c.
   Source text from the SMG decomp (SMGCommunity_Petari src/Runtime/ptmf.c, runtime.c; CC0) and, for __cvt_sll_flt,
   the SS decomp (zeldaret_ss src/PowerPC_EABI_Support/Runtime/Src/runtime.c; CC0). These are assembly functions in
   the original runtime as well (compiler helpers with non-ABI register conventions and multiple entry points).
   Adapted: this game's symbols name the data __ptmf_null/__constants lbl_803C9750/lbl_803C9760 and the helpers
   __mod2i/__shl2i/__cvt_sll_flt/__cvt_ull_flt/__cvt_dbl_ull fn_80215D48/fn_80215E54/fn_80215E78/fn_80215F2C/
   fn_80215FCC (the __mod2i name stays as an entry label: mwcc calls it by that name); __shr2u/__shr2i are not in
   this game's binary (dead-stripped). */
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
/* macros for GPR/FPR resting and saving */
#define SAVE_FPR(reg) _savefpr_ ## reg
#define RESTORE_FPR(reg) _restfpr_ ## reg
#define SAVE_GPR(reg) _savegpr_ ## reg
#define RESTORE_GPR(reg) _restgpr_ ## reg
#define ENTRY_SAVE_FPR(reg) entry SAVE_FPR(reg)
#define ENTRY_RESTORE_FPR(reg) entry RESTORE_FPR(reg)
#define ENTRY_SAVE_GPR(reg) entry SAVE_GPR(reg)
#define ENTRY_RESTORE_GPR(reg) entry RESTORE_GPR(reg)
#define SAVE_FPR2(reg) _savef ## reg
#define RESTORE_FPR2(reg) _restf ## reg
#define ENTRY_SAVE_FPR2(reg)
#define ENTRY_RESTORE_FPR2(reg)

#define save_restore_reg r11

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


/* __constants */
const unsigned long lbl_803C9760[] = {
		0x00000000, 0x00000000,		
		0x41F00000, 0x00000000,		
		0x41E00000, 0x00000000,		
};

asm unsigned long __cvt_fp2unsigned(register double d)
{
		nofralloc
	    stwu    r1,-16(r1)
		lis		r4, lbl_803C9760@ha
		addi    r4, r4, lbl_803C9760@l
		li		r3,0
		lfd		fp0,0(r4)
		lfd		fp3,8(r4)
		lfd		fp4,16(r4)
		fcmpu	cr0,fp1,fp0
		fcmpu	cr6,fp1,fp3
		blt		cr0, @exit
		addi	r3,r3,-1
		bge		cr6,@exit
		fcmpu	cr7,fp1,fp4
		fmr		fp2,fp1
		blt		cr7,@1
		fsub	fp2,fp1,fp4
@1		fctiwz	fp2,fp2
		stfd	fp2,8(r1)
		lwz		r3,12(r1)
		blt		cr7,@exit
		addis	r3,r3,-0x8000
@exit:
		addi    r1,r1,16
		blr
}

asm void __save_fpr(f64 *destination, const f64 *registers)
{
	nofralloc
	ENTRY_SAVE_FPR(14)
	ENTRY_SAVE_FPR2(14)
		stfd	fp14,-144(save_restore_reg)
	ENTRY_SAVE_FPR(15)
	ENTRY_SAVE_FPR2(15)
		stfd	fp15,-136(save_restore_reg)
	ENTRY_SAVE_FPR(16)
	ENTRY_SAVE_FPR2(16)
		stfd	fp16,-128(save_restore_reg)
	ENTRY_SAVE_FPR(17)
	ENTRY_SAVE_FPR2(17)
		stfd	fp17,-120(save_restore_reg)
	ENTRY_SAVE_FPR(18)
	ENTRY_SAVE_FPR2(18)
		stfd	fp18,-112(save_restore_reg)
	ENTRY_SAVE_FPR(19)
	ENTRY_SAVE_FPR2(19)
		stfd	fp19,-104(save_restore_reg)
	ENTRY_SAVE_FPR(20)
	ENTRY_SAVE_FPR2(20)
		stfd	fp20,-96(save_restore_reg)
	ENTRY_SAVE_FPR(21)
	ENTRY_SAVE_FPR2(21)
		stfd	fp21,-88(save_restore_reg)
	ENTRY_SAVE_FPR(22)
	ENTRY_SAVE_FPR2(22)
		stfd	fp22,-80(save_restore_reg)
	ENTRY_SAVE_FPR(23)
	ENTRY_SAVE_FPR2(23)
		stfd	fp23,-72(save_restore_reg)
	ENTRY_SAVE_FPR(24)
	ENTRY_SAVE_FPR2(24)
		stfd	fp24,-64(save_restore_reg)
	ENTRY_SAVE_FPR(25)
	ENTRY_SAVE_FPR2(25)
		stfd	fp25,-56(save_restore_reg)
	ENTRY_SAVE_FPR(26)
	ENTRY_SAVE_FPR2(26)
		stfd	fp26,-48(save_restore_reg)
	ENTRY_SAVE_FPR(27)
	ENTRY_SAVE_FPR2(27)
		stfd	fp27,-40(save_restore_reg)
	ENTRY_SAVE_FPR(28)
	ENTRY_SAVE_FPR2(28)
		stfd	fp28,-32(save_restore_reg)
	ENTRY_SAVE_FPR(29)
	ENTRY_SAVE_FPR2(29)
		stfd	fp29,-24(save_restore_reg)
	ENTRY_SAVE_FPR(30)
	ENTRY_SAVE_FPR2(30)
		stfd	fp30,-16(save_restore_reg)
	ENTRY_SAVE_FPR(31)
	ENTRY_SAVE_FPR2(31)
		stfd	fp31,-8(save_restore_reg)
		blr
}

asm void __restore_fpr(void)
{
	nofralloc
	ENTRY_RESTORE_FPR(14)
	ENTRY_RESTORE_FPR2(14)
		lfd		fp14,-144(save_restore_reg)
	ENTRY_RESTORE_FPR(15)
	ENTRY_RESTORE_FPR2(15)
		lfd		fp15,-136(save_restore_reg)
	ENTRY_RESTORE_FPR(16)
	ENTRY_RESTORE_FPR2(16)
		lfd		fp16,-128(save_restore_reg)
	ENTRY_RESTORE_FPR(17)
	ENTRY_RESTORE_FPR2(17)
		lfd		fp17,-120(save_restore_reg)
	ENTRY_RESTORE_FPR(18)
	ENTRY_RESTORE_FPR2(18)
		lfd		fp18,-112(save_restore_reg)
	ENTRY_RESTORE_FPR(19)
	ENTRY_RESTORE_FPR2(19)
		lfd		fp19,-104(save_restore_reg)
	ENTRY_RESTORE_FPR(20)
	ENTRY_RESTORE_FPR2(20)
		lfd		fp20,-96(save_restore_reg)
	ENTRY_RESTORE_FPR(21)
	ENTRY_RESTORE_FPR2(21)
		lfd		fp21,-88(save_restore_reg)
	ENTRY_RESTORE_FPR(22)
	ENTRY_RESTORE_FPR2(22)
		lfd		fp22,-80(save_restore_reg)
	ENTRY_RESTORE_FPR(23)
	ENTRY_RESTORE_FPR2(23)
		lfd		fp23,-72(save_restore_reg)
	ENTRY_RESTORE_FPR(24)
	ENTRY_RESTORE_FPR2(24)
		lfd		fp24,-64(save_restore_reg)
	ENTRY_RESTORE_FPR(25)
	ENTRY_RESTORE_FPR2(25)
		lfd		fp25,-56(save_restore_reg)
	ENTRY_RESTORE_FPR(26)
	ENTRY_RESTORE_FPR2(26)
		lfd		fp26,-48(save_restore_reg)
	ENTRY_RESTORE_FPR(27)
	ENTRY_RESTORE_FPR2(27)
		lfd		fp27,-40(save_restore_reg)
	ENTRY_RESTORE_FPR(28)
	ENTRY_RESTORE_FPR2(28)
		lfd		fp28,-32(save_restore_reg)
	ENTRY_RESTORE_FPR(29)
	ENTRY_RESTORE_FPR2(29)
		lfd		fp29,-24(save_restore_reg)
	ENTRY_RESTORE_FPR(30)
	ENTRY_RESTORE_FPR2(30)
		lfd		fp30,-16(save_restore_reg)
	ENTRY_RESTORE_FPR(31)
	ENTRY_RESTORE_FPR2(31)
		lfd		fp31,-8(save_restore_reg)
		blr
}

asm void __save_gpr(void)
{
	nofralloc
	ENTRY_SAVE_GPR(14)
		stw		r14,-72(save_restore_reg)
	ENTRY_SAVE_GPR(15)
		stw		r15,-68(save_restore_reg)
	ENTRY_SAVE_GPR(16)
		stw		r16,-64(save_restore_reg)
	ENTRY_SAVE_GPR(17)
		stw		r17,-60(save_restore_reg)
	ENTRY_SAVE_GPR(18)
		stw		r18,-56(save_restore_reg)
	ENTRY_SAVE_GPR(19)
		stw		r19,-52(save_restore_reg)
	ENTRY_SAVE_GPR(20)
		stw		r20,-48(save_restore_reg)
	ENTRY_SAVE_GPR(21)
		stw		r21,-44(save_restore_reg)
	ENTRY_SAVE_GPR(22)
		stw		r22,-40(save_restore_reg)
	ENTRY_SAVE_GPR(23)
		stw		r23,-36(save_restore_reg)
	ENTRY_SAVE_GPR(24)
		stw		r24,-32(save_restore_reg)
	ENTRY_SAVE_GPR(25)
		stw		r25,-28(save_restore_reg)
	ENTRY_SAVE_GPR(26)
		stw		r26,-24(save_restore_reg)
	ENTRY_SAVE_GPR(27)
		stw		r27,-20(save_restore_reg)
	ENTRY_SAVE_GPR(28)
		stw		r28,-16(save_restore_reg)
	ENTRY_SAVE_GPR(29)
		stw		r29,-12(save_restore_reg)
	ENTRY_SAVE_GPR(30)
		stw		r30,-8(save_restore_reg)
	ENTRY_SAVE_GPR(31)
		stw		r31,-4(save_restore_reg)
		blr
}

asm void __restore_gpr(void)
{
	nofralloc
	ENTRY_RESTORE_GPR(14)
		lwz		r14,-72(save_restore_reg)
	ENTRY_RESTORE_GPR(15)
		lwz		r15,-68(save_restore_reg)
	ENTRY_RESTORE_GPR(16)
		lwz		r16,-64(save_restore_reg)
	ENTRY_RESTORE_GPR(17)
		lwz		r17,-60(save_restore_reg)
	ENTRY_RESTORE_GPR(18)
		lwz		r18,-56(save_restore_reg)
	ENTRY_RESTORE_GPR(19)
		lwz		r19,-52(save_restore_reg)
	ENTRY_RESTORE_GPR(20)
		lwz		r20,-48(save_restore_reg)
	ENTRY_RESTORE_GPR(21)
		lwz		r21,-44(save_restore_reg)
	ENTRY_RESTORE_GPR(22)
		lwz		r22,-40(save_restore_reg)
	ENTRY_RESTORE_GPR(23)
		lwz		r23,-36(save_restore_reg)
	ENTRY_RESTORE_GPR(24)
		lwz		r24,-32(save_restore_reg)
	ENTRY_RESTORE_GPR(25)
		lwz		r25,-28(save_restore_reg)
	ENTRY_RESTORE_GPR(26)
		lwz		r26,-24(save_restore_reg)
	ENTRY_RESTORE_GPR(27)
		lwz		r27,-20(save_restore_reg)
	ENTRY_RESTORE_GPR(28)
		lwz		r28,-16(save_restore_reg)
	ENTRY_RESTORE_GPR(29)
		lwz		r29,-12(save_restore_reg)
	ENTRY_RESTORE_GPR(30)
		lwz		r30,-8(save_restore_reg)
	ENTRY_RESTORE_GPR(31)
		lwz		r31,-4(save_restore_reg)
		blr
}

asm unsigned long long __div2u(unsigned long long a, unsigned long long b)
{
	   nofralloc
       cmpwi	cr0,r3,0		
       cntlzw	r0,r3			
       cntlzw	r9,r4			
       bne		cr0,lab1		
       addi		r0,r9,32		
 lab1: 
       cmpwi	cr0,r5,0		
       cntlzw	r9,r5			
       cntlzw	r10,r6			
       bne		cr0,lab2		
       addi		r9,r10,32		
 lab2: 
       cmpw		cr0,r0,r9		
       subfic	r10,r0,64		
       bgt		cr0,lab9		
       addi		r9,r9,1			
       subfic	r9,r9,64		
       add		r0,r0,r9		          		
       subf		r9,r9,r10		            		
       mtctr	r9				
       cmpwi	cr0,r9,32		
       addi		r7,r9,-32 
       blt		cr0,lab3		
       srw		r8,r3,r7		
       li		r7,0			
       b		lab4 
 lab3: 
       srw		r8,r4,r9		
       subfic	r7,r9,32 
       slw		r7,r3,r7		
       or		r8,r8,r7		
       srw		r7,r3,r9		
 lab4: 
       cmpwi	cr0,r0,32		
       addic	r9,r0,-32 
       blt		cr0,lab5		
       slw		r3,r4,r9		
       li		r4,0			
       b		lab6 
 lab5: 
       slw		r3,r3,r0		
       subfic	r9,r0,32 
       srw		r9,r4,r9		
       or		r3,r3,r9		
       slw		r4,r4,r0		
 lab6: 
       li		r10,-1			
       addic	r7,r7,0			
 lab7: 
       adde		r4,r4,r4		
       adde		r3,r3,r3		
       adde		r8,r8,r8		
       adde		r7,r7,r7		
       subfc	r0,r6,r8		
       subfe.	r9,r5,r7		
       blt		cr0,lab8		
       mr		r8,r0			
       mr		r7,r9			
       addic	r0,r10,1		
 lab8: 
       bdnz		lab7
       adde		r4,r4,r4		
       adde		r3,r3,r3		
       blr						
 lab9: 
       li		r4,0			
       li		r3,0			
       blr						
}

#pragma push
#pragma optimization_level 0
#pragma optimizewithasm off
asm s64 __div2i(s64 numerator, s64 denominator)
{
	   nofralloc
	   stwu     r1,-16(r1)
       rlwinm.  r9,r3,0,0,0
       beq      cr0,positive1
       subfic   r4,r4,0
       subfze   r3,r3
positive1:
       stw      r9,8(r1)
       rlwinm.  r10,r5,0,0,0
       beq      cr0,positive2
       subfic   r6,r6,0
       subfze   r5,r5
positive2:
       stw      r10,12(r1)
       cmpwi	cr0,r3,0		
       cntlzw	r0,r3			
       cntlzw	r9,r4			
       bne		cr0,lab1		
       addi		r0,r9,32		
 lab1: 
       cmpwi	cr0,r5,0		
       cntlzw	r9,r5			
       cntlzw	r10,r6			
       bne		cr0,lab2		
       addi		r9,r10,32		
 lab2: 
       cmpw		cr0,r0,r9		
       subfic	r10,r0,64		
       bgt		cr0,lab9		
       addi		r9,r9,1			
       subfic	r9,r9,64		
       add		r0,r0,r9		              		
       subf		r9,r9,r10		                		
       mtctr	r9				
       cmpwi	cr0,r9,32		
       addi		r7,r9,-32 
       blt		cr0,lab3		
       srw		r8,r3,r7		
       li		r7,0			
       b		lab4 
 lab3: 
       srw		r8,r4,r9		
       subfic	r7,r9,32 
       slw		r7,r3,r7		
       or		r8,r8,r7		
       srw		r7,r3,r9		
 lab4: 
       cmpwi	cr0,r0,32		
       addic	r9,r0,-32 
       blt		cr0,lab5		
       slw		r3,r4,r9		
       li		r4,0			
       b		lab6 
 lab5: 
       slw		r3,r3,r0		
       subfic	r9,r0,32 
       srw		r9,r4,r9		
       or		r3,r3,r9		
       slw		r4,r4,r0		
 lab6: 
       li		r10,-1			
       addic	r7,r7,0			
 lab7: 
       adde		r4,r4,r4
       adde		r3,r3,r3
       adde		r8,r8,r8
       adde		r7,r7,r7
       subfc	r0,r6,r8
       subfe.	r9,r5,r7 
       blt		cr0,lab8
       mr		r8,r0
       mr		r7,r9
       addic	r0,r10,1
 lab8: 
       bdnz		lab7
       adde		r4,r4,r4
       adde		r3,r3,r3
       lwz		r9,8(r1)
       lwz		r10,12(r1)
       xor.		r7,r9,r10
       beq		cr0,no_adjust
       cmpwi	cr0,r9,0		
       subfic   r4,r4,0
       subfze   r3,r3

 no_adjust:
       b    func_end 
 
 lab9: 
       li		r4,0
       li		r3,0
 func_end: 
	   addi     r1,r1,16
       blr
}
#pragma pop

#pragma push
#pragma optimization_level 0
#pragma optimizewithasm off
asm unsigned long long __mod2u(unsigned long long dividend, unsigned long long divisor)
{
	   nofralloc
       cmpwi	cr0,r3,0
       cntlzw	r0,r3
       cntlzw	r9,r4
       bne		cr0,lab1
       addi		r0,r9,32 
 lab1: 
       cmpwi	cr0,r5,0
       cntlzw	r9,r5
       cntlzw	r10,r6
       bne		cr0,lab2
       addi		r9,r10,32
 lab2: 
       cmpw		cr0,r0,r9
       subfic	r10,r0,64
       bgt		cr0,lab9
       addi		r9,r9,1
       subfic	r9,r9,64
       add		r0,r0,r9
       subf		r9,r9,r10
       mtctr	r9
       cmpwi	cr0,r9,32 
       addi		r7,r9,-32 
       blt		cr0,lab3
       srw		r8,r3,r7
       li		r7,0
       b		lab4 
 lab3: 
       srw		r8,r4,r9
       subfic	r7,r9,32 
       slw		r7,r3,r7
       or		r8,r8,r7 
       srw		r7,r3,r9
 lab4: 
       cmpwi	cr0,r0,32
       addic	r9,r0,-32 
       blt		cr0,lab5
       slw		r3,r4,r9
       li		r4,0
       b		lab6 
 lab5: 
       slw		r3,r3,r0
       subfic	r9,r0,32 
       srw		r9,r4,r9
       or		r3,r3,r9
       slw		r4,r4,r0
 lab6: 
       li		r10,-1
       addic	r7,r7,0
 lab7: 
       adde		r4,r4,r4
       adde		r3,r3,r3
       adde		r8,r8,r8
       adde		r7,r7,r7
       subfc	r0,r6,r8
       subfe.	r9,r5,r7
       blt		cr0,lab8 
       mr		r8,r0
       mr		r7,r9
       addic	r0,r10,1
 lab8: 
       bdnz		lab7
       mr		r4,r8
       mr		r3,r7
       blr
 lab9: 
       blr
}
#pragma pop

#pragma push
#pragma optimization_level 0
#pragma optimizewithasm off
asm s64 fn_80215D48(s64 a, s64 b)
{
	   nofralloc
	   entry __mod2i
       
       cmpwi	cr7,r3,0
       bge	cr7,positive1
       subfic   r4,r4,0
       subfze   r3,r3
positive1:
       cmpwi	cr0,r5,0
       bge      cr0,positive2
       subfic   r6,r6,0
       subfze   r5,r5
positive2:  
       cmpwi	cr0,r3,0		
       cntlzw	r0,r3			
       cntlzw	r9,r4			
       bne	cr0,lab1			
       addi	r0,r9,32			
 lab1:
       cmpwi	cr0,r5,0		
       cntlzw	r9,r5			
       cntlzw	r10,r6			
       bne	cr0,lab2			
       addi	r9,r10,32			
 lab2:
       cmpw	cr0,r0,r9			
       subfic	r10,r0,64		
       bgt	cr0,lab9			
       addi	r9,r9,1				
       subfic	r9,r9,64		
       add	r0,r0,r9			                		
       subf	r9,r9,r10			            		
       mtctr	r9
       cmpwi	cr0,r9,32
       addi	r7,r9,-32
       blt	cr0,lab3
       srw	r8,r3,r7
       li	r7,0
       b	lab4
 lab3:
       srw	r8,r4,r9
       subfic	r7,r9,32
       slw	r7,r3,r7
       or	r8,r8,r7
       srw	r7,r3,r9
 lab4:
       cmpwi	cr0,r0,32
       addic	r9,r0,-32
       blt	cr0,lab5
       slw	r3,r4,r9
       li	r4,0
       b	lab6
 lab5:
       slw	r3,r3,r0
       subfic	r9,r0,32
       srw	r9,r4,r9
       or	r3,r3,r9
       slw	r4,r4,r0
 lab6:
       li	r10,-1
       addic	r7,r7,0
 lab7:
       adde	r4,r4,r4
       adde	r3,r3,r3
       adde	r8,r8,r8
       adde	r7,r7,r7
       subfc	r0,r6,r8
       subfe.	r9,r5,r7
       blt	cr0,lab8
       mr	r8,r0
       mr	r7,r9
       addic	r0,r10,1
 lab8:
       bdnz	lab7
       mr	r4,r8
       mr	r3,r7
 lab9:
       bge	cr7,no_adjust
       subfic   r4,r4,0
       subfze   r3,r3
 no_adjust:
       blr
}

asm s32 fn_80215E54(s32 arg0, u32 arg1, s32 arg2) /* __shl2i */
{
	nofralloc
	subfic	r8,r5,32
	subic	r9,r5,32
	slw		r3,r3,r5
	srw		r10,r4,r8
	or		r3,r3,r10
	slw		r10,r4,r9
	or		r3,r3,r10
	slw		r4,r4,r5
	blr
}

asm f32 fn_80215E78(s64 value) /* __cvt_sll_flt */
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
    stwu r1, -0x10(r1)
    rlwinm. r5, r3, 0, 0, 0
    beq lbl_803626D0
    subfic r4, r4, 0
    subfze r3, r3
lbl_803626D0:
    or. r7, r3, r4
    li r6, 0
    beq lbl_80362758
    cntlzw r7, r3
    cntlzw r8, r4
    rlwinm r9, r7, 0x1a, 0, 4
    srawi r9, r9, 0x1f
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    addic r9, r7, -32
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 0x15
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt lbl_80362740
    bgt lbl_80362734
    rlwinm. r7, r4, 0, 0x14, 0x14
    beq lbl_80362740
lbl_80362734:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
lbl_80362740:
    rotlwi r4, r4, 0x15
    rlwimi r4, r3, 0x15, 0, 0xa
    rlwinm r3, r3, 0x15, 0xc, 0x1f
    slwi r6, r6, 0x14
    or r3, r6, r3
    or r3, r5, r3
lbl_80362758:
    stw r3, 8(r1)
    stw r4, 0xc(r1)
    lfd f1, 8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
#endif // clang-format on
}

/* __cvt_ull_flt: the unsigned twin of __cvt_sll_flt (no decomp has it; same routine without the sign steps) */
asm f32 fn_80215F2C(u32 hi, u32 lo) {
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

asm u64 fn_80215FCC(f64 value) /* __cvt_dbl_ull */
{
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 8(r1)
    lwz r3, 8(r1)
    lwz r4, 0xC(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3FF
    bge loc_80518FB4

loc_80518FA8:
    li r3, 0
    li r4, 0
    b end

loc_80518FB4:
    clrrwi. r6, r3, 31
    bne loc_80518FA8
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    addi r5, r5, -0x433
    cmpwi r5, 0
    bge loc_80518FF8
    neg r5, r5
    subfic r8, r5, 0x20
    addic r9, r5, -0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b end

loc_80518FF8:
    cmpwi r5, 0xB
    ble+ loc_8051900C
    li r3, -1
    li r4, -1
    b end

loc_8051900C:
    subfic r8, r5, 0x20
    addic r9, r5, -0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5

end:
    addi r1, r1, 0x10
    blr
}
