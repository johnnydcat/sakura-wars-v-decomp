/* Functions from 0x800843A8 to 0x800850CC, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8008462C_temp_r3: object behind fn_8008462C:temp_r3 (inferred from its accesses, s51) */
#define T8008462C_temp_r3_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T8008462C_temp_r3 { T8008462C_temp_r3_MEMBERS } T8008462C_temp_r3;
/* T8008462C_temp_r3_2: object behind fn_8008462C:temp_r3_2 (inferred from its accesses, s51) */
#define T8008462C_temp_r3_2_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct T8008462C_temp_r3_2 { T8008462C_temp_r3_2_MEMBERS } T8008462C_temp_r3_2;
/* T8008462C_temp_r4_2: object behind fn_8008462C:temp_r4_2 (inferred from its accesses, s51) */
#define T8008462C_temp_r4_2_MEMBERS \
    u8 p0[0x11C]; \
    s32 f11C; \
    u8 f120;
typedef struct T8008462C_temp_r4_2 { T8008462C_temp_r4_2_MEMBERS } T8008462C_temp_r4_2;
/* T800847F0_record: object behind fn_800847F0:record (inferred from its accesses, s51) */
#define T800847F0_record_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x2]; \
    s16 fE;
typedef struct T800847F0_record { T800847F0_record_MEMBERS } T800847F0_record;
/* T80084CEC_p: object behind fn_800847F0:request, fn_80084CEC:p (inferred from its accesses, s51) */
#define T80084CEC_p_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0xC]; \
    s32 f2C; \
    u8 p30[0x10]; \
    u8 f40; \
    u8 p41[0xCF]; \
    s32 f110; \
    void *f114;
typedef struct T80084CEC_p { T80084CEC_p_MEMBERS } T80084CEC_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800847F0_scan T_fn_800847F0_scan;
typedef struct T_fn_800847F0_entry T_fn_800847F0_entry;
typedef struct T_fn_80084CEC_mgr T_fn_80084CEC_mgr;
typedef struct T_800843A8_3 T_800843A8_3;
typedef struct T_800843A8_4 T_800843A8_4;
#define T_fn_800847F0_scan_MEMBERS \
    s32 f0;
struct T_fn_800847F0_scan { T_fn_800847F0_scan_MEMBERS };
#define T_fn_800847F0_entry_MEMBERS \
    s16 f0; \
    u8 p2[0x2]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10;
struct T_fn_800847F0_entry { T_fn_800847F0_entry_MEMBERS };
#define T_fn_80084CEC_mgr_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80084CEC_mgr { T_fn_80084CEC_mgr_MEMBERS };
#define T_800843A8_3_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800843A8_3 { T_800843A8_3_MEMBERS };
#define T_800843A8_4_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_800843A8_4 { T_800843A8_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800847F0_entry_2 T_fn_800847F0_entry_2;
#define T_fn_800847F0_entry_2_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6;
struct T_fn_800847F0_entry_2 { T_fn_800847F0_entry_2_MEMBERS };
void fn_8008477C(void *arg0);
void fn_800847A8(void *arg0);
void fn_800847F0(Obj803E94F0 *arg0);
void fn_80084B64(Obj803E94F0 *arg0);
void fn_80084C48(Obj803E94F0 *arg0);
void *fn_80084464(Obj803E94F0 *arg0, s32 arg1);
void fn_8008462C(Obj803E94F0 *arg0);
extern void *lbl_803E9448[];
extern void *lbl_803E94F0[];
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F288[];
extern u8 lbl_8056F290[];
extern u8 lbl_8056F298[];
extern u8 lbl_8056F2A0[];
extern u8 lbl_8056F2A8[];
extern u8 lbl_8056F2B0[];
/* fn_80085004 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E9448)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9448, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *lbl_803E9448[0x1E] = { (void *)0x00000001, (void *)&lbl_8056F288, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F290, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F298, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F2A0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1002, (void *)&lbl_8056F2A8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2B0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E94C0[] = "NC %d, Face %d not Found.";
char lbl_803E94E0[] = "illigal Command";
void *lbl_803E94F0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80084464, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_8008462C, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E9448_ptmfE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008477C };
static PtmfConst lbl_803E9448_ptmfF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800847A8 };
static PtmfConst lbl_803E9448_ptmf100 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80084C48 };
static PtmfConst lbl_803E9448_ptmf10C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800847F0 };
static PtmfConst lbl_803E9448_ptmf118 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80084B64 };

void *fn_800843A8(Obj803E94F0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80084434(Obj803E94F0 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80078680(arg0, arg1, 0x10D);
    arg0->f10 = ((M2C_UNK *)lbl_803E94F0);
    fn_80084434(arg0);
    arg0->fB4 = -1;
    arg0->fB8 = -1;
    arg0->fC8 = -1;
    arg0->fBC = 0;
    arg0->fC0 = 0;
    arg0->fC4 = 0;
    arg0->fA0 = 2;
    arg0->f0 = 0x4543464D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E9448));
    return arg0;
}

void fn_80084434(Obj803E94F0 *arg0) {
    arg0->fCC = -1;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD6 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->fE4 = 0;
    arg0->fE0 = 0;
    arg0->fE8 = 0;
}

void *fn_80084464(Obj803E94F0 *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800844D0(Obj803E94F0 *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E94F0);
        fn_800844D0(arg0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007CF80(s32, s32, s32);
s32 fn_8007E744(s32, s32);
void fn_80095228(void *, void *);
s32 fn_80095D1C(s32);
void fn_800844D0(Obj803E94F0 *arg0) {
    Obj803DFE00V *a;
    Obj803DFE00V *b;
    void *c;
    s32 mgr;

    a = ((Obj803DFE00V *)arg0->fDC);
    if (a != NULL) {
        delete a;
        arg0->fDC = NULL;
    }
    b = ((Obj803DFE00V *)arg0->fE4);
    if (b != NULL) {
        b->m800074F8();
        arg0->fE4 = (s32)NULL;
    }
    c = arg0->fE8;
    if (c != NULL) {
        fn_80095228(arg0, c);
        arg0->fE8 = NULL;
    }
    if (arg0->f4 & 0x1000) {
        mgr = fn_80095D1C(0x10A);
        if (mgr != 0 && fn_8007E744(mgr, arg0->fE0) != 0) {
            fn_8007CF80(arg0->fE0, arg0->fB4, arg0->fB8);
        }
    }
    arg0->f4 &= 0xFFFF4FFF;
}

void fn_800845B8(Obj803E94F0 *arg0, s32 arg1, s32 arg2) {
    s16 temp_r4;

    if ((arg1 == (s32) ((Obj803E94F0 *)arg0)->fB4) || (arg1 == -1)) {
        if (arg2 < 0) {
            ((Obj803E94F0 *)arg0)->fC0 = (s32) ((Obj803E94F0 *)arg0)->fC4;
            return;
        }
        temp_r4 = ((Obj803E94F0 *)arg0)->fD4;
        if ((s32) ((Obj803E94F0 *)arg0)->fC0 >= temp_r4) {
            ((Obj803E94F0 *)arg0)->fC0 = (s32) (temp_r4 - 1);
            return;
        }
        arg0->fC0 = arg2;
    }
}

void fn_80084604(Obj803E94F0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8007711C(s32, s32);

    if ((arg1 == ((Obj803E94F0 *)arg0)->fB4) || (arg1 == -1)) {
        ((Obj803E94F0 *)arg0)->fBC = arg2;
        fn_8007711C(arg0->fE4, arg2);
    }
}

void fn_8008462C(Obj803E94F0 *arg0) {
    s32 fn_80077060(s32);
    s16 temp_r4;
    s32 var_r3;
    T8008462C_temp_r3 *temp_r3;
    T8008462C_temp_r3_2 *temp_r3_2;
    T8008462C_temp_r4_2 *temp_r4_2;

    if (arg0->f4 & 0x8000) {
        temp_r4 = arg0->fD4;
        if ((s32) arg0->fC0 >= temp_r4) {
            arg0->fC0 = (s32) (temp_r4 - 1);
        }
        ((T8008462C_temp_r4_2 *)arg0->fDC)->f11C = (s32) ((arg0->fC0 * arg0->fD6) + fn_80077060(arg0->fE4));
    }
    temp_r4_2 = (T8008462C_temp_r4_2 *)arg0->fDC;
    if (temp_r4_2 != NULL) {
        var_r3 = 0;
        if (((s32) arg0->fAC != 0) || (arg0->f4 & 0x4000)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            temp_r4_2->f120 = (u8) (temp_r4_2->f120 | 0x80);
        } else {
            temp_r4_2->f120 = (u8) (temp_r4_2->f120 & 0x7F);
        }
        if (var_r3 != 0) {
            temp_r3 = (T8008462C_temp_r3 *)arg0->fA8;
            temp_r3->f74 = (s32) ((temp_r3->f74 & 0xFFFFFF00) | 0x40);
            temp_r3->f78 = (s32) ((temp_r3->f78 & 0xFFFFFF00) | 0x40);
            temp_r3->f7C = (s32) ((temp_r3->f7C & 0xFFFFFF00) | 0x40);
            temp_r3->f80 = (s32) ((temp_r3->f80 & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = (T8008462C_temp_r3_2 *)arg0->fA8;
        temp_r3_2->f74 = (s32) ((temp_r3_2->f74 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f78 = (s32) ((temp_r3_2->f78 & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f7C = (s32) ((temp_r3_2->f7C & 0xFFFFFF00) | 0xFF);
        temp_r3_2->f80 = (s32) ((temp_r3_2->f80 & 0xFFFFFF00) | 0xFF);
    }
}

void fn_8008477C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800847A8(void *arg0) {
    void fn_800844D0(Obj803E94F0 *);
    void fn_80084434(Obj803E94F0 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800844D0((Obj803E94F0 *)arg0);
    fn_80084434((Obj803E94F0 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800847F0(Obj803E94F0 *arg0) {
 void *fn_8000D760(s32); void *fn_8001787C(s32);
 void fn_800179FC(void*,...);
 void *fn_80076DB4(void*,void*,s16,s32,f32);
 s32 fn_8007CF30(s32,s32,s32);
 void fn_800844D0(Obj803E94F0 *);
 void fn_8009429C(void*,s32*);
 M2C_UNK fn_8009442C(void*,s32,s32*,s32*);
 M2C_UNK fn_800951E0(void*,void*);
 void fn_80095228(void*,void*);
 void *fn_800AC524(void*,void*,s32);
 void fn_800B6BC4(void*,void*);

 s32 sp18,sp14,sp10,spC,sp8;
 s32 index=arg0->f40;
 void *owner,*record,*request,*obj;
 u8 *scan;
 s32 i,n;
 u8 *table,*entry;
 switch(arg0->f58) {
 case 0:
 fn_800844D0(arg0);
 owner=((void *)arg0->f38);
 arg0->fE0=(s32)owner;
 table=((u8 *)arg0->f48);
 arg0->fD8=arg0->f3C;
 n=arg0->f44;
 record=M2C_FIELD((u8*)owner+index*4,void**,0xe8);
 arg0->fB4=((T800847F0_record *)record)->f4;
 arg0->fCC=((T800847F0_record *)record)->f8;
 arg0->fD0=(u8*)record+12;
 arg0->fB8=arg0->fC8=((T800847F0_record *)record)->fE;
 arg0->fBC=3;
 arg0->fC0=arg0->fC4;
 arg0->fEC=0.0f;
 for(i=0,scan=table;i<n;scan+=20,i++) {
 if(arg0->fB4==((T_fn_800847F0_scan *)scan)->f0) {
 entry=table+i*20;
 arg0->fB8=arg0->fC8=((T_fn_800847F0_entry *)entry)->f4;
 arg0->fBC=((T_fn_800847F0_entry *)entry)->f8;
 arg0->fC0=arg0->fC4=((T_fn_800847F0_entry *)entry)->fC;
 arg0->fEC=((T_fn_800847F0_entry *)entry)->f10;
 break;
 }
 }
 if(((T_800843A8_3 *)arg0->fE0)->f4&0x4000)
 arg0->fC8=((T_800843A8_4 *)arg0->fD0)->f2;
 n=arg0->fCC;
 for(i=0;i<n;i++) {
 if(arg0->fC8==M2C_FIELD(((u8 *)arg0->fD0)+i*16,s16*,2))break;
 }
 if(i==n) {
 fn_800179FC(arg0,lbl_803E94C0,arg0->fB4,arg0->fB8);
 i=0;
 arg0->fC8=((T_800843A8_4 *)arg0->fD0)->f2;
 arg0->f4|=0x2000;
 }
 entry=((u8 *)arg0->fD0)+i*16;
 if(((T_fn_800847F0_entry *)entry)->f0==1) {
 arg0->fD4=((T_fn_800847F0_entry_2 *)entry)->f4;
 arg0->fD6=((T_fn_800847F0_entry_2 *)entry)->f6;
 }
 arg0->f58++;
 case 1:
 sp14=arg0->fC8;
 sp18=arg0->fB4;
 request=(void*)fn_8009442C(((void *)arg0->fE0),0x1071001,&sp18,&sp14);
 arg0->fE8=request;
 fn_800951E0(arg0,request);
 arg0->f58++;
 break;
 case 2:
 request=arg0->fE8;
 if(!(((T80084CEC_p *)request)->f40&0x20))break;
 if(((T80084CEC_p *)request)->f2C<0) {
 fn_800179FC(arg0,lbl_803E94C0,arg0->fB4,arg0->fB8);
 arg0->f4|=0x2000;
 fn_80095228(arg0,arg0->fE8);
 arg0->fE8=NULL;
 sp10=-1; fn_8009429C(arg0,&sp10); break;
 }
 arg0->f4|=0x1000;
 fn_80095228(arg0,request);
 arg0->fE8=NULL;
 obj=fn_8000D760(0x128);
 if(obj) obj=fn_800AC524(obj,(void*)fn_8007CF30(arg0->fE0,arg0->fB4,arg0->fC8),arg0->fD8);
 arg0->fDC=obj;
 fn_800B6BC4(obj,arg0->fA8);
 arg0->f58++;
 case 3:
 obj=fn_8001787C(0x44);
 if(obj) obj=fn_80076DB4(obj,arg0,arg0->fD6,arg0->fBC,arg0->fEC);
 arg0->fE4=(s32)obj;
 arg0->f4|=0x8000;
 if(arg0->f4&0x2000) {spC=-1;fn_8009429C(arg0,&spC);}
 else {sp8=0;fn_8009429C(arg0,&sp8);}
 break;
 }
}
void fn_80084B64(Obj803E94F0 *arg0) {
    void fn_80077298(s32);
    void fn_800772B8(s32);
    s32 fn_800772C8(s32);
    void fn_8009429C(void *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        if (!(arg0->f4 & 0x8000)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            break;
        }
        if (arg0->f38 != 0) {
            fn_80077298(arg0->fE4);
        } else {
            fn_800772B8(arg0->fE4);
        }
        arg0->f58 = arg0->f58 + 1;
    case 1:
        if (arg0->f38 != 0) {
            if (fn_800772C8(arg0->fE4) != 0) {
                spC = 0;
                fn_8009429C(arg0, &spC);
            }
        } else {
            if (fn_800772C8(arg0->fE4) == 0) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            }
        }
        break;
    }
}

void fn_80084C48(Obj803E94F0 *arg0) {
    void fn_80084CEC(Obj803E94F0 *arg0);
    void fn_80084F74(Obj803E94F0 *arg0);
    void fn_80084FBC(Obj803E94F0 *arg0);
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    
    s32 spC;
    s32 sp8;

    if (arg0->f38 != 2) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (arg0->f3C) {
    case 0:
        fn_80084CEC(arg0);
        return;
    case 2:
        fn_80084F74(arg0);
        return;
    case 3:
        fn_80084FBC(arg0);
        return;
    default:
        fn_800179FC(arg0, lbl_803E94E0);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80084CEC(Obj803E94F0 *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_8007711C(s32, s32);
    M2C_UNK fn_8009442C(void *, s32, s32 *, s32 *);
    M2C_UNK fn_800951E0(void *, void *);
    s32 fn_8007CF30(s32, s32, s32);
    void fn_8007CF80(s32, s32, s32);
    void fn_80095228(void *, void *);
    s32 fn_800A6B60(void);
    void *fn_800A3CB4(s32, s32);
    s32 sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 level, id;
    s32 var31, var30, arg44, var27;
    s32 res;
    void *mgr;
    T80084CEC_p *p;
    void *e8;

    level = arg0->f34;
    id = arg0->f40;
    arg44 = arg0->f44;
    var31 = level >= 5 ? arg0->f48 : 0;
    var27 = level >= 7 ? arg0->f50 : 0;
    if (level < 8) {
        var30 = 0;
    } else {
        var30 = arg0->f54;
    }
    switch (arg0->f58) {
    case 0:
        if (!(arg0->f4 & 0x8000)) {
            sp20 = 0;
            fn_8009429C(arg0, &sp20);
            return;
        }
        if (id != arg0->fB4 && id != -1) {
            sp1C = 0;
            fn_8009429C(arg0, &sp1C);
            return;
        }
        mgr = ((void *)arg0->fE0);
        if (((T_fn_80084CEC_mgr *)mgr)->f4 & 0x4000) {
            arg0->fB8 = arg44;
            arg0->fBC = var31;
            fn_8007711C(arg0->fE4, var31);
            sp18 = 0;
            fn_8009429C(arg0, &sp18);
            return;
        }
        sp10 = arg44;
        sp14 = arg0->fB4;
        p = (T80084CEC_p *) fn_8009442C(mgr, 0x01071001, &sp14, &sp10);
        arg0->fE8 = p;
        fn_800951E0(arg0, p);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        e8 = arg0->fE8;
        if (!(((T80084CEC_p *)e8)->f40 & 0x20)) {
            return;
        }
        if (var27 != 0) {
            p = (T80084CEC_p *)fn_800A3CB4(fn_800A6B60(), var27);
            if (p != 0 && p->f1C > 0) {
                return;
            }
        }
        e8 = arg0->fE8;
        if (((T80084CEC_p *)e8)->f2C < 0) {
            arg0->f4 |= 0x2000;
        } else {
            arg0->f4 &= 0xFFFFDFFF;
            res = fn_8007CF30(arg0->fE0, arg0->fB4, arg44);
            p = (T80084CEC_p *)arg0->fDC;
            p->f110 = res;
            if (p->f114 != 0) {
                ((Obj803DFE00V *) p->f114)->m803ABC68();
                p->f114 = 0;
            }
            if (arg0->f4 & 0x1000) {
                fn_8007CF80(arg0->fE0, arg0->fB4, arg0->fC8);
            }
            arg0->fC8 = arg44;
            arg0->f4 |= 0x1000;
        }
        fn_80095228(arg0, arg0->fE8);
        arg0->fE8 = 0;
        arg0->fB8 = arg44;
        arg0->fBC = var31;
        fn_8007711C(arg0->fE4, var31);
        arg0->fC0 = var30;
        arg0->fC4 = var30;
        if (arg0->f4 & 0x2000) {
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_80084F74(Obj803E94F0 *arg0) {
    void fn_800845B8(Obj803E94F0 *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800845B8(arg0, arg0->f40, arg0->f44);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084FBC(Obj803E94F0 *arg0) {
    void fn_80084604(Obj803E94F0 *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80084604(arg0, arg0->f40, arg0->f44);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80085004.c) ---- */

void fn_80085004(void) {
    extern const Pmf lbl_803C9750;

    *(Pmf *)((u8 *)lbl_803E9448 + 0x8) = *(Pmf *)&lbl_803E9448_ptmfE8;
    *(Pmf *)((u8 *)lbl_803E9448 + 0x1C) = *(Pmf *)&lbl_803E9448_ptmfF4;
    *(Pmf *)((u8 *)lbl_803E9448 + 0x30) = *(Pmf *)&lbl_803E9448_ptmf100;
    *(Pmf *)((u8 *)lbl_803E9448 + 0x44) = *(Pmf *)&lbl_803E9448_ptmf10C;
    *(Pmf *)((u8 *)lbl_803E9448 + 0x58) = *(Pmf *)&lbl_803E9448_ptmf118;
    *(Pmf *)((u8 *)lbl_803E9448 + 0x6C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D8)(void) = (void (*)(void))fn_80085004;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F288[6] = "start";
u8 lbl_8056F290[5] = "stop";
u8 lbl_8056F298[8] = "command";
u8 lbl_8056F2A0[5] = "load";
u8 lbl_8056F2A8[5] = "lock";
u8 lbl_8056F2B0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
