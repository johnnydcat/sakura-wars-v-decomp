/* Functions from 0x800843A8 to 0x80085004, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
void fn_8008477C(void *arg0);
void fn_800847A8(void *arg0);
void fn_800847F0(void *arg0);
void fn_80084B64(void *arg0);
void fn_80084C48(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_80084464(void *arg0, s32 arg1);
void fn_8008462C(void *arg0);
#pragma cplusplus reset
extern void *lbl_803E9448[];
extern void *lbl_803E94F0[];
#pragma cplusplus off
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
#pragma cplusplus reset
/* fn_80085004 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803E9448)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E9448, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803E9448[0x1E] = { (void *)0x00000001, (void *)&lbl_8056F288, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F290, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F298, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F2A0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1002, (void *)&lbl_8056F2A8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F2B0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803E94C0[] = "NC %d, Face %d not Found.";
char lbl_803E94E0[] = "illigal Command";
void *lbl_803E94F0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80084464, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_8008462C, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803E9448_ptmfE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008477C };
static PtmfConst lbl_803E9448_ptmfF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800847A8 };
static PtmfConst lbl_803E9448_ptmf100 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80084C48 };
static PtmfConst lbl_803E9448_ptmf10C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800847F0 };
static PtmfConst lbl_803E9448_ptmf118 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80084B64 };
#pragma cplusplus reset

#pragma cplusplus on
struct Unk800844D0_DC {
    u8 pad0[0x10];
    virtual void v00(s32);
};
struct Unk800844D0_E4 {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

#pragma dont_inline on
void *fn_800843A8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80084434(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80078680(arg0, arg1, 0x10D);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E94F0);
    fn_80084434(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 2;
    M2C_FIELD(arg0, s32 *, 0) = 0x4543464D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E9448));
    return arg0;
}

void fn_80084434(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
#pragma dont_inline off

void *fn_80084464(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800844D0(void *);
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E94F0);
        fn_800844D0(arg0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8007CF80(s32, s32, s32);
extern "C" s32 fn_8007E744(s32, s32);
extern "C" void fn_80095228(void *, void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_800844D0(void *arg0) {
    Unk800844D0_DC *a;
    Unk800844D0_E4 *b;
    void *c;
    s32 mgr;

    a = M2C_FIELD(arg0, Unk800844D0_DC **, 0xDC);
    if (a != NULL) {
        if (a != NULL) {
            a->v00(1);
        }
        M2C_FIELD(arg0, void **, 0xDC) = NULL;
    }
    b = M2C_FIELD(arg0, Unk800844D0_E4 **, 0xE4);
    if (b != NULL) {
        b->v11();
        M2C_FIELD(arg0, void **, 0xE4) = NULL;
    }
    c = M2C_FIELD(arg0, void **, 0xE8);
    if (c != NULL) {
        fn_80095228(arg0, c);
        M2C_FIELD(arg0, void **, 0xE8) = NULL;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x1000) {
        mgr = fn_80095D1C(0x10A);
        if (mgr != 0 && fn_8007E744(mgr, M2C_FIELD(arg0, s32 *, 0xE0)) != 0) {
            fn_8007CF80(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xB8));
        }
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF4FFF;
}
#pragma cplusplus reset

#pragma dont_inline on
void fn_800845B8(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r4;

    if ((arg1 == (s32) M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        if (arg2 < 0) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xD4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) >= temp_r4) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r4 - 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xC0) = arg2;
    }
}
#pragma dont_inline off

#pragma dont_inline on
void fn_80084604(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8007711C(s32, s32);

    if ((arg1 == M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
        fn_8007711C(M2C_FIELD(arg0, s32 *, 0xE4), arg2);
    }
}

void fn_8008462C(void *arg0) {
    s32 fn_80077060(s32);
    s16 temp_r4;
    s32 var_r3;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xD4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) >= temp_r4) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r4 - 1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x11C) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC0) * M2C_FIELD(arg0, s16 *, 0xD6)) + fn_80077060(M2C_FIELD(arg0, s32 *, 0xE4)));
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r4_2 != NULL) {
        var_r3 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0xAC) != 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            M2C_FIELD(temp_r4_2, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r4_2, u8 *, 0x120) | 0x80);
        } else {
            M2C_FIELD(temp_r4_2, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r4_2, u8 *, 0x120) & 0x7F);
        }
        if (var_r3 != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
            M2C_FIELD(temp_r3, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x74) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x78) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x7C) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x80) & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(temp_r3_2, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x74) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x78) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x7C) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x80) & 0xFFFFFF00) | 0xFF);
    }
}

#pragma dont_inline off

void fn_8008477C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800847A8(void *arg0) {
    void fn_800844D0(void *);
    void fn_80084434(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800844D0(arg0);
    fn_80084434(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma function_align 4
void fn_800847F0(void *arg0) {
 void *fn_8000D760(s32); void *fn_8001787C(s32);
 void fn_800179FC(void*,...);
 void *fn_80076DB4(void*,void*,s16,s32,f32);
 s32 fn_8007CF30(s32,s32,s32);
 void fn_800844D0(void*);
 void fn_8009429C(void*,s32*);
 M2C_UNK fn_8009442C(void*,s32,s32*,s32*);
 M2C_UNK fn_800951E0(void*,void*);
 void fn_80095228(void*,void*);
 void *fn_800AC524(void*,void*,s32);
 void fn_800B6BC4(void*,void*);
 
 
 s32 sp18,sp14,sp10,spC,sp8;
 s32 index=M2C_FIELD(arg0,s32*,0x40);
 void *owner,*record,*request,*obj;
 u8 *scan;
 s32 i,n;
 u8 *table,*entry;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 fn_800844D0(arg0);
 owner=M2C_FIELD(arg0,void**,0x38);
 M2C_FIELD(arg0,void**,0xe0)=owner;
 table=M2C_FIELD(arg0,u8**,0x48);
 M2C_FIELD(arg0,s32*,0xd8)=M2C_FIELD(arg0,s32*,0x3c);
 n=M2C_FIELD(arg0,s32*,0x44);
 record=M2C_FIELD((u8*)owner+index*4,void**,0xe8);
 M2C_FIELD(arg0,s32*,0xb4)=M2C_FIELD(record,s32*,4);
 M2C_FIELD(arg0,s32*,0xcc)=M2C_FIELD(record,s32*,8);
 M2C_FIELD(arg0,void**,0xd0)=(u8*)record+12;
 M2C_FIELD(arg0,s32*,0xb8)=M2C_FIELD(arg0,s32*,0xc8)=M2C_FIELD(record,s16*,14);
 M2C_FIELD(arg0,s32*,0xbc)=3;
 M2C_FIELD(arg0,s32*,0xc0)=M2C_FIELD(arg0,s32*,0xc4);
 M2C_FIELD(arg0,f32*,0xec)=0.0f;
 for(i=0,scan=table;i<n;scan+=20,i++) {
 if(M2C_FIELD(arg0,s32*,0xb4)==M2C_FIELD(scan,s32*,0)) {
 entry=table+i*20;
 M2C_FIELD(arg0,s32*,0xb8)=M2C_FIELD(arg0,s32*,0xc8)=M2C_FIELD(entry,s32*,4);
 M2C_FIELD(arg0,s32*,0xbc)=M2C_FIELD(entry,s32*,8);
 M2C_FIELD(arg0,s32*,0xc0)=M2C_FIELD(arg0,s32*,0xc4)=M2C_FIELD(entry,s32*,12);
 M2C_FIELD(arg0,f32*,0xec)=M2C_FIELD(entry,f32*,16);
 break;
 }
 }
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0xe0),u32*,4)&0x4000)
 M2C_FIELD(arg0,s32*,0xc8)=M2C_FIELD(M2C_FIELD(arg0,void**,0xd0),s16*,2);
 n=M2C_FIELD(arg0,s32*,0xcc);
 for(i=0;i<n;i++) {
 if(M2C_FIELD(arg0,s32*,0xc8)==M2C_FIELD(M2C_FIELD(arg0,u8**,0xd0)+i*16,s16*,2))break;
 }
 if(i==n) {
 fn_800179FC(arg0,lbl_803E94C0,M2C_FIELD(arg0,s32*,0xb4),M2C_FIELD(arg0,s32*,0xb8));
 i=0;
 M2C_FIELD(arg0,s32*,0xc8)=M2C_FIELD(M2C_FIELD(arg0,void**,0xd0),s16*,2);
 M2C_FIELD(arg0,u32*,4)|=0x2000;
 }
 entry=M2C_FIELD(arg0,u8**,0xd0)+i*16;
 if(M2C_FIELD(entry,s16*,0)==1) {
 M2C_FIELD(arg0,s16*,0xd4)=M2C_FIELD(entry,s16*,4);
 M2C_FIELD(arg0,s16*,0xd6)=M2C_FIELD(entry,s16*,6);
 }
 M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 sp14=M2C_FIELD(arg0,s32*,0xc8);
 sp18=M2C_FIELD(arg0,s32*,0xb4);
 request=(void*)fn_8009442C(M2C_FIELD(arg0,void**,0xe0),0x1071001,&sp18,&sp14);
 M2C_FIELD(arg0,void**,0xe8)=request;
 fn_800951E0(arg0,request);
 M2C_FIELD(arg0,s32*,0x58)++;
 break;
 case 2:
 request=M2C_FIELD(arg0,void**,0xe8);
 if(!(M2C_FIELD(request,u8*,0x40)&0x20))break;
 if(M2C_FIELD(request,s32*,0x2c)<0) {
 fn_800179FC(arg0,lbl_803E94C0,M2C_FIELD(arg0,s32*,0xb4),M2C_FIELD(arg0,s32*,0xb8));
 M2C_FIELD(arg0,u32*,4)|=0x2000;
 fn_80095228(arg0,M2C_FIELD(arg0,void**,0xe8));
 M2C_FIELD(arg0,void**,0xe8)=NULL;
 sp10=-1; fn_8009429C(arg0,&sp10); break;
 }
 M2C_FIELD(arg0,u32*,4)|=0x1000;
 fn_80095228(arg0,request);
 M2C_FIELD(arg0,void**,0xe8)=NULL;
 obj=fn_8000D760(0x128);
 if(obj) obj=fn_800AC524(obj,(void*)fn_8007CF30(M2C_FIELD(arg0,s32*,0xe0),M2C_FIELD(arg0,s32*,0xb4),M2C_FIELD(arg0,s32*,0xc8)),M2C_FIELD(arg0,s32*,0xd8));
 M2C_FIELD(arg0,void**,0xdc)=obj;
 fn_800B6BC4(obj,M2C_FIELD(arg0,void**,0xa8));
 M2C_FIELD(arg0,s32*,0x58)++;
 case 3:
 obj=fn_8001787C(0x44);
 if(obj) obj=fn_80076DB4(obj,arg0,M2C_FIELD(arg0,s16*,0xd6),M2C_FIELD(arg0,s32*,0xbc),M2C_FIELD(arg0,f32*,0xec));
 M2C_FIELD(arg0,void**,0xe4)=obj;
 M2C_FIELD(arg0,u32*,4)|=0x8000;
 if(M2C_FIELD(arg0,u32*,4)&0x2000) {spC=-1;fn_8009429C(arg0,&spC);}
 else {sp8=0;fn_8009429C(arg0,&sp8);}
 break;
 }
}
#pragma function_align reset
void fn_80084B64(void *arg0) {
    void fn_80077298(s32);
    void fn_800772B8(s32);
    s32 fn_800772C8(s32);
    void fn_8009429C(void *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 0x4) & 0x8000)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_80077298(M2C_FIELD(arg0, s32 *, 0xE4));
        } else {
            fn_800772B8(M2C_FIELD(arg0, s32 *, 0xE4));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            if (fn_800772C8(M2C_FIELD(arg0, s32 *, 0xE4)) != 0) {
                spC = 0;
                fn_8009429C(arg0, &spC);
            }
        } else {
            if (fn_800772C8(M2C_FIELD(arg0, s32 *, 0xE4)) == 0) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            }
        }
        break;
    }
}

void fn_80084C48(void *arg0) {
    void fn_80084CEC();
    void fn_80084F74();
    void fn_80084FBC();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    
    s32 spC;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 2) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
        fn_80084CEC();
        return;
    case 2:
        fn_80084F74();
        return;
    case 3:
        fn_80084FBC();
        return;
    default:
        fn_800179FC(arg0, lbl_803E94E0);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80084CEC(void *arg0) {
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
    void *p;
    void *e8;

    level = M2C_FIELD(arg0, s32 *, 0x34);
    id = M2C_FIELD(arg0, s32 *, 0x40);
    arg44 = M2C_FIELD(arg0, s32 *, 0x44);
    var31 = level >= 5 ? M2C_FIELD(arg0, s32 *, 0x48) : 0;
    var27 = level >= 7 ? M2C_FIELD(arg0, s32 *, 0x50) : 0;
    if (level < 8) {
        var30 = 0;
    } else {
        var30 = M2C_FIELD(arg0, s32 *, 0x54);
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
            sp20 = 0;
            fn_8009429C(arg0, &sp20);
            return;
        }
        if (id != M2C_FIELD(arg0, s32 *, 0xB4) && id != -1) {
            sp1C = 0;
            fn_8009429C(arg0, &sp1C);
            return;
        }
        mgr = M2C_FIELD(arg0, void **, 0xE0);
        if (M2C_FIELD(mgr, s32 *, 4) & 0x4000) {
            M2C_FIELD(arg0, s32 *, 0xB8) = arg44;
            M2C_FIELD(arg0, s32 *, 0xBC) = var31;
            fn_8007711C(M2C_FIELD(arg0, s32 *, 0xE4), var31);
            sp18 = 0;
            fn_8009429C(arg0, &sp18);
            return;
        }
        sp10 = arg44;
        sp14 = M2C_FIELD(arg0, s32 *, 0xB4);
        p = (void *) fn_8009442C(mgr, 0x01071001, &sp14, &sp10);
        M2C_FIELD(arg0, void **, 0xE8) = p;
        fn_800951E0(arg0, p);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        e8 = M2C_FIELD(arg0, void **, 0xE8);
        if (!(M2C_FIELD(e8, u8 *, 0x40) & 0x20)) {
            return;
        }
        if (var27 != 0) {
            p = fn_800A3CB4(fn_800A6B60(), var27);
            if (p != 0 && M2C_FIELD(p, s32 *, 0x1C) > 0) {
                return;
            }
        }
        e8 = M2C_FIELD(arg0, void **, 0xE8);
        if (M2C_FIELD(e8, s32 *, 0x2C) < 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 0x2000;
        } else {
            M2C_FIELD(arg0, s32 *, 4) &= 0xFFFFDFFF;
            res = fn_8007CF30(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xB4), arg44);
            p = M2C_FIELD(arg0, void **, 0xDC);
            M2C_FIELD(p, s32 *, 0x110) = res;
            if (M2C_FIELD(p, void **, 0x114) != 0) {
#pragma cplusplus on
                ((Unk800844D0_E4 *) M2C_FIELD(p, void **, 0x114))->v03();
#pragma cplusplus reset
                M2C_FIELD(p, void **, 0x114) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 4) & 0x1000) {
                fn_8007CF80(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xC8));
            }
            M2C_FIELD(arg0, s32 *, 0xC8) = arg44;
            M2C_FIELD(arg0, s32 *, 4) |= 0x1000;
        }
        fn_80095228(arg0, M2C_FIELD(arg0, void **, 0xE8));
        M2C_FIELD(arg0, void **, 0xE8) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = arg44;
        M2C_FIELD(arg0, s32 *, 0xBC) = var31;
        fn_8007711C(M2C_FIELD(arg0, s32 *, 0xE4), var31);
        M2C_FIELD(arg0, s32 *, 0xC0) = var30;
        M2C_FIELD(arg0, s32 *, 0xC4) = var30;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x2000) {
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80084F74(void *arg0) {
    void fn_800845B8(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800845B8(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084FBC(void *arg0) {
    void fn_80084604(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80084604(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80085004.c) ---- */

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Entry80085004 {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
} Entry80085004;

typedef struct Table80085004 {
    Entry80085004 entries[6];
    u8 pad[0x70];
} Table80085004;


#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_80085004(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x8) = lbl_803E9448_ptmfE8;
    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x1C) = lbl_803E9448_ptmfF4;
    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x30) = lbl_803E9448_ptmf100;
    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x44) = lbl_803E9448_ptmf10C;
    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x58) = lbl_803E9448_ptmf118;
    *(PtmfConst *)((u8 *)lbl_803E9448 + 0x6C) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D8)(void) = (void (*)(void))fn_80085004;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F288[6] = "start";
u8 lbl_8056F290[5] = "stop";
u8 lbl_8056F298[8] = "command";
u8 lbl_8056F2A0[5] = "load";
u8 lbl_8056F2A8[5] = "lock";
u8 lbl_8056F2B0[8] = "\0\0\0\0\0\0\0";
#pragma pop
