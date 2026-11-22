/* Functions from 0x8010106C to 0x80101978, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FA230[];
extern void *lbl_803FA28C[];
extern void *lbl_803FA2B8[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
void * fn_801010C0(s32 arg0);
s32 fn_80101124(void *arg0, s32 arg1);
s32 fn_80101284(s32 arg0, s32 arg1);
s32 fn_801012B8(s32 arg0, void *arg1);
M2C_UNK fn_801013D0(void *arg0, s32 arg1);
void fn_80101478(void *arg0);
s32 fn_8010177C(s32 arg0, s32 arg1);
s32 fn_80101794(s32 arg0, s32 arg1);
s32 fn_801017AC(void *arg0, s32 arg1);
s32 fn_8010180C(void *arg0, s32 arg1);
void * fn_80101884(void *arg0, s32 arg1);
void fn_801018F0(s32 arg0, s32 arg1);
void fn_801018F8(s32 arg0);
void fn_80101900(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FA230[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80101884, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_80101900, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801017AC, (void *)fn_80101794, (void *)fn_8010177C, (void *)fn_801C7CC8 };
void *lbl_803FA28C[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801013D0, (void *)0x00000000, (void *)0x00000000, (void *)fn_801018F8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80101478, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FA2B8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010180C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801018F0, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80101124, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_801010C0, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_80101284, (void *)fn_801012B8, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

f32 fn_8039E128(f32);

extern void *lbl_8056FF40;

s32 fn_80188764(void);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

void *fn_8010106C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FA2B8);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FA2B8) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    return arg0;
}

void *fn_801010C0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FA230);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FA230) + 0x38;
    }
    return temp_r3;
}

s32 fn_80101124(void *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern s32 lbl_8056FFBC;
    s32 old;
    u32 n;
    void *temp_r5;
    s32 var_r4;
    void *var_r3;
    void *p;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4D0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0
        && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4D0)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4D0) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                n = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (n >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + n * 0xC;
                }
                if (var_r3 != NULL) {
                    if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (p != NULL) {
                fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    return 0;
}

s32 fn_80101284(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_801012B8(s32 arg0, void *arg1) {
    M2C_UNK fn_8037EDD0();
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E97C(s32, s32, s32);
    void *p;
    s32 h;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    p = M2C_FIELD(arg0, void **, 0x46C);
    if (p != NULL) {
        h = fn_8036B1F4(M2C_FIELD(p, s32 *, 0x1A8), 7, 0, 0);
        fn_8039E97C(h, h, M2C_FIELD(arg0, s32 *, 0x4CC));
    }
    return 4;
}

void *fn_8010131C(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    f32 fn_8039E128(f32);
    void *fn_800A6B60();
    
    extern u8 lbl_803BC8F8[];

    s32 zero;
    void *temp_r3;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    zero = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FA28C);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FA28C) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x43524742;
    M2C_FIELD(arg0, s32 *, 0x34) = zero;
    M2C_FIELD(arg0, s32 *, 0x3C) = zero;
    if (fn_8039E128(100.0f) < 50.0f) {
        M2C_FIELD(arg0, s32 *, 0x38) = zero;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    }
    temp_r3 = fn_800A6B60();
    M2C_FIELD(temp_r3, u32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(lbl_803BC8F8);
    return arg0;
}

M2C_UNK fn_801013D0(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern u8 lbl_803BC8F8[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FA28C);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FA28C) + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BC8F8 + 0x2B);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma opt_common_subs off

void fn_80101478(void *arg0) {
 u32 fn_801B2D10(void*,s32); M2C_UNK fn_801B27DC(void*,s32); M2C_UNK fn_801B28A4(s32);
 s32 fn_8036B1F4(s32,s32,s32,s32); M2C_UNK fn_8039E97C(s32,s32,s32); void fn_8039E9C0(void*,void*,s32);
 M2C_UNK fn_8019F2E8(s32, s32, s32);
 
 s32 n,pressed,h,value;
 void *owner,*table,*entry,*item,*obj,*mat,*last;
 u32 index;
 switch(M2C_FIELD(arg0,s32*,0x34)) {
 case 0:
 owner=M2C_FIELD(arg0,void**,0x2c);n=M2C_FIELD(arg0,s32*,0x38);
 if(!M2C_FIELD(owner,void**,0x21c))item=0;
 else {
 index=fn_801B2D10(owner,0x44);table=M2C_FIELD(owner,void**,0x21c);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
 if(entry) {
 if((u8)n>=M2C_FIELD(entry,u8*,8))item=0;
 else item=(u8*)M2C_FIELD(entry,void**,0)+(u8)n*0x28;
 }else item=0;
 }
 value=M2C_FIELD(item,s32*,4);
 owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x46c);
 if(!value)return;
 if(!(M2C_FIELD(owner,f32*,0x1c8)<2.0f))return;
 fn_801B27DC(owner,value);
 M2C_FIELD(arg0,s32*,0x3c)=0;
 M2C_FIELD(arg0,s32*,0x34)=1;
 #pragma cplusplus on
 ((ActorVt*)M2C_FIELD(arg0,void**,0x2c))->v44(0x19,1,-1);
 #pragma cplusplus reset
 case 1:
 M2C_FIELD(arg0,s32*,0x3c)++;
 if(M2C_FIELD(arg0,s32*,0x3c)<=99) {
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
 if(!pressed)break;
 }
 if(M2C_FIELD(arg0,s32*,0x38)==0) {
 owner=M2C_FIELD(arg0,void**,0x2c);n=0x4000;M2C_FIELD(owner,s32*,0x4cc)+=0x4000;
 }else {
 owner=M2C_FIELD(arg0,void**,0x2c);n=-0x4000;M2C_FIELD(owner,s32*,0x4cc)-=0x4000;
 }
 h=fn_8036B1F4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x46c),s32*,0x1a8),7,0,0);
 fn_8039E97C(h,h,n);
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3ef,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f1,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f2,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 last=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f5,0);
 if(last){mat=M2C_FIELD(last,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 if(last){M2C_FIELD(last,u32*,0xa4)|=0x02000000;M2C_FIELD(last,u32*,0xb0)|=0x40;}
 fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),s32*,0x46c));
 M2C_FIELD(arg0,s32*,0x34)=2;
 break;
 case 2: M2C_FIELD(arg0,u32*,4)|=0x08000000;break;
 }
}

s32 fn_8010177C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80101794(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_801017AC(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8010131C(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 fn_8010180C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void *fn_80101884(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801018F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010180C(void *, s32);
    fn_8010180C((void *)(arg0 - 0x34), arg1);
}

void fn_801018F8(s32 arg0) {
    M2C_UNK fn_801013D0();
    fn_801013D0(arg0 - 0x14);
}

void fn_80101900(s32 arg0, s32 arg1) {
    void *fn_80101884(void *, s32);
    fn_80101884((char *) arg0 - 0x34, arg1);
}

void fn_80101908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80101D5C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80101D5C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80101D5C(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

__declspec(section ".rodata") u8 lbl_803BC8F8[88] = { 91, 83, 76, 71, 93, 91, 84, 104, 105, 110, 107, 93, 32, 83, 116, 97, 114, 116, 32, 71, 97, 114, 97, 110, 32, 82, 101, 118, 111, 108, 118, 101, 32, 67, 117, 115, 116, 111, 109, 32, 49, 46, 0, 91, 83, 76, 71, 93, 91, 84, 104, 105, 110, 107, 93, 32, 69, 110, 100, 32, 71, 97, 114, 97, 110, 32, 82, 101, 118, 111, 108, 118, 32, 67, 117, 115, 116, 111, 109, 32, 49, 46, 0, 0, 0, 0, 0, 0 };
