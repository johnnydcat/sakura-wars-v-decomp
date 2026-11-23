/* Functions from 0x800DF564 to 0x800DF8CC, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803EDB08: vtable lbl_803EDB08 (auto/text_800DF564.c); ctor/dtor fn_800DF564, fn_800DF618; alloc size 0x50; base Obj803DFE00 */
#define Obj803EDB08_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    struct Obj803EDB08_f4C *f4C;
typedef struct Obj803EDB08 { Obj803EDB08_MEMBERS } Obj803EDB08;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EDB08_f4C Obj803EDB08_f4C;
#define Obj803EDB08_f4C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803EDB08_f4C { Obj803EDB08_f4C_MEMBERS };
#include "cls/Obj80439668.h"
extern const char lbl_803BA678[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDB08[];

M2C_UNK fn_8037D388(s32, s32, s32);

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

s32 fn_8000B214(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

M2C_UNK fn_8000B2C0(s32, s32);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

s32 fn_8001941C(s32);

void *fn_800DF564(Obj803EDB08 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);

    Obj803DFCB0 *temp_r3;
    Obj803DFCB0 *var_r6;
    Obj803EDB08_f4C *zero;
    struct { u32 hi : 1; u32 rest : 31; } flags;

    fn_800177E8(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)lbl_803EDB08);
    arg0->f34 = 0;
    arg0->f38 = 0;
    temp_r3 = (Obj803DFCB0 *)(fn_8000D760(0x218));
    var_r6 = temp_r3;
    if (temp_r3 != NULL) {
        var_r6 = (Obj803DFCB0 *)(fn_8001480C(temp_r3, 0));
    }
    zero = 0;
    arg0->f3C = var_r6;
    arg0->f40 = 1;
    arg0->f44 = arg2;
    arg0->f48 = arg3;
    arg0->f4C = zero;
    var_r6->f30 = 26.0f;
    var_r6->f34 = 12.0f;
    *(u32 *) &flags = (s32)zero;
    flags.hi = 1;
    arg0->f4 = *(u32 *) &flags;
    return arg0;
}

#pragma push
void *fn_800DF618(Obj803EDB08 *arg0, s32 arg1) {
    
    Obj803DFE00V *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (Obj803DFE00V *)arg0->f3C;
        arg0->f10 = ((M2C_UNK *)lbl_803EDB08);
        delete temp_r0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T800DF6A4_e {
    u8 p0[0x54];
    s32 f54;
} T800DF6A4_e;
void fn_800DF6A4(Obj803EDB08 *arg0) {
 M2C_UNK fn_80011D50(s32,s32,s32); M2C_UNK fn_8001941C(M2C_UNK);
 void *fn_8001787C(s32); void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
 s32 fn_80011D9C(void); M2C_UNK fn_80011D88(s32); s32 fn_8000B214(s32,s32);
 M2C_UNK fn_80011DC0(s32,f32); s32 fn_80011DA4(void); M2C_UNK fn_8000B2C0(s32,s32); M2C_UNK fn_80011D80(void);
 
 void *p; u32 inputFlags; u32 inputMask; u32 flags; u32 startFlags;
 switch(arg0->f34) {
 case 0:
 if(!(arg0->f4&0x10000000)) return;
 startFlags=*(volatile u32 *)&arg0->f4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 arg0->f34=1;
 arg0->f4=(startFlags|0x80000000)&~0x30000000;
 arg0->f38=0;
 case 1:
 if(++arg0->f38<10) break;
 if(arg0->f40) fn_80011D50(arg0->f44,1,0);
 else fn_80011D50(arg0->f48,1,0);
 fn_8001941C(1);
 if(!((void *)arg0->f4C)) {
 p=fn_8001787C(0x80); if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA678,lbl_803BA678+13,3);
 arg0->f4C= (Obj803EDB08_f4C *)(s32)(p);
 }
 arg0->f34=2; arg0->f38=0;
 case 2:
 if(!(arg0->f4C->f4&0x20000000)) break;
 if(!fn_80011D9C()) break;
 flags=arg0->f4;
 arg0->f34=3;
 arg0->f4=flags|0x20000000;
 case 3:
 if(!(arg0->f4&0x10000000)) break;
 fn_80011D88(0);
 if(arg0->f40) arg0->f40=0; else arg0->f40=1;
 arg0->f34=4;
 case 4:
 inputFlags=((T800DF6A4_e *)arg0->f3C)->f54;
 if(inputFlags&0x1000000) goto cancel;
 inputMask=0x41000;
 if(!(inputFlags&inputMask)) goto normal;
 cancel: {
 fn_8000B214((s32)arg0->f4C,0); fn_80011DC0(-960,1.5f);
 arg0->f38=12; arg0->f34=5;
 } break;
 normal: if(fn_80011DA4()) arg0->f34=6;
 break;
 case 5:
 if(--arg0->f38>0) break;
 fn_8000B2C0((s32)arg0->f4C,0); arg0->f34=6;
 case 6:
 fn_80011D80(); arg0->f34=7;
 case 7:
 flags=arg0->f4;
 arg0->f34=0;
 arg0->f4=(flags&~0x10000000)&~0x80000000;
 break;
 }
}

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDB08[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800DF618, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800DF6A4, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

/* .rodata 803BA678-803BA698 */
extern const char lbl_803BA678[32] = "def+IF/TITLE\0" "blackout.dia";

} /* extern "C" */
