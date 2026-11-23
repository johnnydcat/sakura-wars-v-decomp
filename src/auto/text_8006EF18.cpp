/* Functions from 0x8006EF18 to 0x8006F940, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
#include "cls/Obj803EC2F0.h"
#include "cls/S803AF53C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EC2F0_f48 Obj803EC2F0_f48;
typedef struct T_fn_8006F64C_arg1 T_fn_8006F64C_arg1;
typedef struct T_fn_8006F64C_base T_fn_8006F64C_base;
#define Obj803EC2F0_f48_MEMBERS \
    u32 f0; \
    u32 f4; \
    void *f8;
struct Obj803EC2F0_f48 { Obj803EC2F0_f48_MEMBERS };
#define T_fn_8006F64C_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_8006F64C_arg1 { T_fn_8006F64C_arg1_MEMBERS };
#define T_fn_8006F64C_base_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_8006F64C_base { T_fn_8006F64C_base_MEMBERS };
void fn_8006F010(void *arg0);
void fn_8006F03C(Obj803E7C28 *arg0);
void fn_8006F0B0(Obj803E7C28 *arg0);
void fn_8006F580(Obj803E7C28 *arg0);
void *fn_8006EF80(Obj803E7C28 *arg0, s32 arg1);
void fn_8006F450(Obj803E7C28 *arg0, void *arg1, s8 *arg2);
extern struct Data803E7AE8 lbl_803E7AE8;
extern void *lbl_803E7C28[];
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056EF08[];
extern u8 lbl_8056EF10[];
extern u8 lbl_8056EF18[];
extern u8 lbl_8056EF20[];
extern u8 lbl_8056EF28[];
/* fn_8006F894 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_803E7AE8)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E7AE8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct EvtHandler8006 { u32 id; void *name; union { PtmfConst c; Pmf pmf; } handler; } EvtHandler8006;
typedef struct Data803E7AE8 {
    EvtHandler8006 handlers[5];
    char s64[0x1C];
    char s80[0x1C];
    char s9C[0x2C];
    char sC8[0x24];
} Data803E7AE8;
Data803E7AE8 lbl_803E7AE8 = {
    { { 1, lbl_8056EF08 }, { 2, lbl_8056EF10 }, { 3, lbl_8056EF18 }, { 0x01171000, lbl_8056EF20 }, { 0, lbl_8056EF28 } },
    "Lipsync id'%d' read fail",
    "Lipsync chunk error data",
    "Lipsync size Too Large. buffer %d, need %d",
    "MARS:Lipsync id'%d' read succeed",
};
char lbl_803E7BD4[] = "binaryId";
char lbl_803E7BE0[] = "lipsync chunk illigal";
char lbl_803E7BF8[] = "lipsync id'%d'not found";
char lbl_803E7C10[] = "lipsync handle illigal";
void *lbl_803E7C28[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8006EF80, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006F450, (void *)fn_80093DC0 };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf180 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8006F010 } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf18C = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8006F03C } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf198 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8006F580 } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf1A4 = { { 0x00000000, 0xFFFFFFFF, (u32)fn_8006F0B0 } };
extern s32 lbl_8056EF2C;
void fn_8037D0E8(void *, s32);
struct Value6F450 {
 S803AF2B4_f8 *str; s32 value, type;
 ~Value6F450() { if (this != NULL) { S803AF2B4_f8 *p = str; if (p && --p->f8==0) fn_8037D0E8(p,0); } }
};

void *fn_8006EF18(Obj803E7C28 *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s16);
    void fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x117);
    arg0->f10 = ((u8 *)lbl_803E7C28);
    arg0->f0 = 0x50494C4D;
    fn_8009518C(arg0, lbl_803E7AE8.handlers);
    arg0->f94 = 0;
    arg0->f98 = 0;
    return arg0;
}

M2C_UNK fn_80093D04(void *, s32);
M2C_UNK fn_80017884(void *);
void *fn_8006EF80(Obj803E7C28 *arg0, s32 arg1) {
    
    Obj80406E20V *child;

    if (arg0 != NULL) {
        child = ((Obj80406E20V *)arg0->f98);
        arg0->f10 = ((u8 *)lbl_803E7C28);
        if (child != NULL) {
            child->m800074F8();
            arg0->f98 = 0;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8006F010(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8009429C(void *, s32 *);
void fn_8006F03C(Obj803E7C28 *arg0) {
    Obj80406E20V *obj;
    s32 sp8;
    obj = ((Obj80406E20V *)arg0->f98);
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f98 = 0;
    }
    arg0->f94 = 0;
    arg0->f4 &= ~0x8000;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
void fn_8006F0B0(Obj803E7C28 *arg0) {
 void *fn_8001787C(u32); void fn_8001788C(void*,void*,...); void fn_800179FC(void*,void*,...);
 void fn_8008EE00(void**,s32,...); void fn_8008F074(void**,s32);
 u32 fn_8008F504(s32); void *fn_8008F528(s32); void fn_8009429C(void*,s32*);
 void *fn_800AEEC0(void*,void*,void*,void*,s32,s32,s32);
 void fn_8037D0E8(void*,s32); void *fn_8037EDD0(void*,void*,u32);
  extern void *lbl_8056FC10;
 s32 sp28,sp24; void *sp20,*sp1C; s32 sp18; u32 sp14,sp10,spC,sp8;
 Data803E7AE8 *base=&lbl_803E7AE8; s32 flag1,flag2; Obj803EC2F0 *obj;
    void *str;
    Obj803EC2F0 *p;
    void *q;
    Obj803EC2F0 *copy;
    Obj803EC2F0_f48 *hdr; u32 raw,size,flags; s32 i; S803AF2B4_f8 *name;
 switch(arg0->f58) {
 case -1:
 fail:
 p=arg0->f98; arg0->f58=-1;
 if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 sp28=-1;fn_8009429C(arg0,&sp28);break;
 case 0:
 p=arg0->f98;if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 if((arg0->f4&0x8000) && arg0->f94==arg0->f38) {sp24=0;fn_8009429C(arg0,&sp24);break;}
 flag1=0;flag2=0;obj=(Obj803EC2F0 *)fn_8001787C(0x168);
 if(obj) {
 fn_8008EE00(&sp20,7,arg0->f38);flag1=1;
 if(sp20) str=(u8*)sp20+12; else str=lbl_8056FC10;
 fn_8008F074(&sp1C,7);flag2=1;
 obj=(Obj803EC2F0 *)fn_800AEEC0(obj,arg0,sp1C?(u8*)sp1C+12:lbl_8056FC10,str,0,0,0);
 }
 arg0->f98=obj;
 if(flag2) {name=(S803AF2B4_f8 *)sp1C;if(name && --name->f8==0)fn_8037D0E8(name,0);}
 if(flag1) {name=(S803AF2B4_f8 *)sp20;if(name && --name->f8==0)fn_8037D0E8(name,0);}
 arg0->f58++;
 case 1:
 p=arg0->f98;flags=p->f4;
 if(flags&0x80000000)break;
 if(!(flags&0x20000000)||(flags&0x40000000)) {fn_800179FC(arg0,base->s64,arg0->f38);goto fail;}
 hdr=(Obj803EC2F0_f48 *)((p->f48));
 if(!hdr || hdr->f0!=0x474C4950) {fn_800179FC(arg0,base->s80);goto fail;}
 q=hdr->f8;
 hdr=(Obj803EC2F0_f48 *)((u8*)hdr+(((u32)q>>24)|(((u32)q>>8)&0xFF00)|(((u32)q<<24)|(((u32)q<<8)&0xFF0000))));
 sp14=hdr->f0;hdr->f0=__lwbrx(&sp14,0);
 sp10=hdr->f4;raw=__lwbrx(&sp10,0);hdr->f4=raw;
 p=(Obj803EC2F0 *)((u8*)hdr+raw);
 for(i=0;i<((s32)hdr->f0);i++) {
 spC=((u32)p->f0);p->f0=__lwbrx(&spC,0);
 sp8=p->f4;p->f4=__lwbrx(&sp8,0);
 p=(Obj803EC2F0 *)&p->f8;
 }
 arg0->f58++;
 case 2:
 p=arg0->f98;size=((u32)p->f4C);
 if(size>fn_8008F504(1)) {fn_800179FC(arg0,base->s9C,fn_8008F504(1),((u32)arg0->f98->f4C));goto fail;}
 copy=arg0->f98;fn_8037EDD0(fn_8008F528(1),((void*)copy->f48),((u32)copy->f4C));
 p=arg0->f98;if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 arg0->f94=arg0->f38; arg0->f4|=0x8000;
 fn_8001788C(arg0,base->sC8,arg0->f38);
 sp18=0;fn_8009429C(arg0,&sp18);
 }
}

S803AF53C *fn_803AF448(void *);
void *fn_803ACD98(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void fn_803AF53C(void *, s32, void *);
void fn_8006F450(Obj803E7C28 *arg0, void *arg1, s8 *arg2) {
 S803AF53C *p;
 S803AF2B4_f8 *str;
 s32 len, v;
 p=fn_803AF448(arg1);
 p->f4=1; p->f10=2;
 str=p->f8;
 if(str && --str->f8==0) fn_8037D0E8(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=0;
 else str=(S803AF2B4_f8 *)fn_803ACD98(&p->f8,arg2,len,0);
 p->f8=str;
 } else p->f8=0;
 if(arg0->f4&0x8000) {
 Value6F450 val;
 val.value=arg0->f94;
 val.str=0; val.type=0;
 fn_803AF53C(p,lbl_8056EF2C,&val);
 }
}

void fn_8006F580(Obj803E7C28 *arg0) {
    typedef struct Pair {
        s32 a;
        s32 b;
    } Pair;
    typedef union Wide {
        u64 v;
        s32 w[2];
    } Wide;
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094E5C(void *, s32, s32 *);
    u64 fn_803ADAB8(Pair *, s32);
    s32 fn_803ADB7C(Pair *, s32);
    extern s32 lbl_8056EF2C;
    Pair sp20;
    Wide sp18;
    s32 sp10;
    s32 spC;
    s32 sp8;
    Pair *src;

    src = ((Pair *)arg0->f38);
    sp20.a = src->a;
    sp20.b = src->b;
    switch (arg0->f58) {
    case 0:
        if (fn_803ADB7C(&sp20, lbl_8056EF2C) == 0) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            break;
        }
        sp18.v = fn_803ADAB8(&sp20, lbl_8056EF2C);
        spC = sp18.w[1];
        fn_80094E5C(arg0, 0x01171000, &spC);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

s32 fn_8006F64C(Obj803E7C28 *arg0, T_fn_8006F64C_arg1 *arg1, s32 arg2, s32 arg3) {
    void fn_8000ED4C(void *, ...);
    s32 fn_8006F7E4(s32 *, s32);

    T_fn_8006F64C_base *base;
    s32 *table;
    s32 hi;
    s32 lo;
    s32 mid;
    s32 id;
    u32 raw;

    if (arg1 == NULL || arg1->f0 != 0x474C4950) {
        fn_8000ED4C(&lbl_803E7BE0);
        arg0->f0 = (s32)NULL;
        arg0->f4 = 0;
        return 0;
    }
    raw = arg1->f8;
    lo = 0;
    base = (T_fn_8006F64C_base *)((u8 *) arg1 + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    table = (s32 *) (((u8 *)base) + base->f4);
    hi = base->f0 - 1;
    mid = (hi + lo) / 2;
    while (lo <= hi && arg2 != (id = table[mid * 2])) {
        if (id > arg2) {
            hi = mid - 1;
        }
        if (id <= arg2) {
            lo = mid + 1;
        }
        mid = (hi + lo) / 2;
    }
    if (hi < lo) {
        fn_8000ED4C(&lbl_803E7BF8, arg2);
        arg0->f0 = (s32)NULL;
        arg0->f4 = 0;
        return 0;
    }
    arg0->f0 = (s32)(((u8 *)base) + table[mid * 2 + 1]);
    arg0->f4 = 0;
    if (arg3 > 0) {
        fn_8006F7E4((s32 *)arg0, arg3);
    }
    return 1;
}

s32 fn_8006F794(u8 **arg0) {
    void fn_8000ED4C(void *, ...);
    
    u8 *p;

    if ((arg0 == NULL) || ((p = *arg0) == NULL)) {
        fn_8000ED4C(&lbl_803E7C10);
        return 6;
    }
    return (*p >> 5) & 7;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_8006F7E4(s32 *arg0, s32 arg1) {
    void fn_8000ED4C(void *, ...);
    
    u8 *p;
    u8 v;
    s32 i;
    s32 type;
    s32 len;

    if ((s32)arg0 == 0 || arg0[0] == 0) {
        fn_8000ED4C(lbl_803E7C10);
        return 0;
    }
    for (i = 0; i < arg1; i++) {
        arg0[1]++;
        while (1) {
            p = (u8 *) arg0[0];
            v = *p;
            type = (v >> 5) & 7;
            len = v & 0x1F;
            if (type == 6) {
                arg0[1] = 0;
                return 0;
            }
            if (arg0[1] < len) {
                break;
            }
            arg0[1] -= len;
            arg0[0] = (s32) (p + 1);
        }
    }
    return 0;
}

/* ---- the file's static initialiser (was auto/text_8006F894.c) ---- */

void fn_8006F894(void) {
    extern const Pmf lbl_803C9750;

    lbl_803E7AE8.handlers[0].handler.pmf = lbl_803E7AE8_ptmf180.pmf;
    lbl_803E7AE8.handlers[1].handler.pmf = lbl_803E7AE8_ptmf18C.pmf;
    lbl_803E7AE8.handlers[2].handler.pmf = lbl_803E7AE8_ptmf198.pmf;
    lbl_803E7AE8.handlers[3].handler.pmf = lbl_803E7AE8_ptmf1A4.pmf;
    lbl_803E7AE8.handlers[4].handler.pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B308C)(void) = (void (*)(void))fn_8006F894;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056EF08[6] = "start";
u8 lbl_8056EF10[5] = "stop";
u8 lbl_8056EF18[8] = "loadhsl";
u8 lbl_8056EF20[5] = "load";
u8 lbl_8056EF28[4] = "\0\0\0";
s32 lbl_8056EF2C = (s32)&lbl_803E7BD4;

} /* extern "C" */
