/* Functions from 0x8006EF18 to 0x8006F894, found by decomp-toolkit. */
#include "common.h"
typedef struct { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event6F450;
extern s32 lbl_8056EF2C;
#pragma cplusplus on
extern "C" void fn_8037D0E8(void *, s32);
struct Value6F450 {
 void *str; s32 value, type;
 ~Value6F450() { if (this != NULL) { void *p = str; if (p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); } }
};
#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on
struct ActorVt {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

void *fn_8006EF18(void *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s16);
    void fn_8009518C(void *, void *);
    extern u8 lbl_803E7AE8[236];
    extern u8 lbl_803E7C28[112];

    fn_80093C3C(arg0, arg1, 0x117);
    M2C_FIELD(arg0, void **, 0x10) = &lbl_803E7C28;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x50494C4D;
    fn_8009518C(arg0, &lbl_803E7AE8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_8006EF80(void *arg0, s32 arg1) {
    extern u8 lbl_803E7C28[112];
    ActorVt *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, ActorVt **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7C28;
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8006F010(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus on
extern "C" void fn_8009429C(void *, s32 *);
extern "C" void fn_8006F03C(void *arg0) {
    ActorVt *obj;
    s32 sp8;
    obj = M2C_FIELD(arg0, ActorVt **, 0x98);
    if (obj != NULL) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8006F0B0(void *arg0) {
 void *fn_8001787C(u32); void fn_8001788C(void*,void*,...); void fn_800179FC(void*,void*,...);
 void fn_8008EE00(void**,s32,...); void fn_8008F074(void**,s32);
 u32 fn_8008F504(s32); void *fn_8008F528(s32); void fn_8009429C(void*,s32*);
 void *fn_800AEEC0(void*,void*,void*,void*,s32,s32,s32);
 void fn_8037D0E8(void*,s32); void *fn_8037EDD0(void*,void*,u32);
 extern u8 lbl_803E7AE8[236]; extern void *lbl_8056FC10;
 s32 sp28,sp24; void *sp20,*sp1C; s32 sp18; u32 sp14,sp10,spC,sp8;
 u8 *base=lbl_803E7AE8; s32 flag1,flag2; void *obj,*str,*p,*q,*copy,*hdr; u32 raw,size,flags; s32 i;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case -1:
 fail:
 p=M2C_FIELD(arg0,void**,0x98); M2C_FIELD(arg0,s32*,0x58)=-1;
 if(p) { 
#pragma cplusplus on
 ((ActorVt*)p)->v11();
#pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x98)=0; }
 sp28=-1;fn_8009429C(arg0,&sp28);break;
 case 0:
 p=M2C_FIELD(arg0,void**,0x98);if(p) { 
#pragma cplusplus on
 ((ActorVt*)p)->v11();
#pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x98)=0; }
 if((M2C_FIELD(arg0,u32*,4)&0x8000) && M2C_FIELD(arg0,s32*,0x94)==M2C_FIELD(arg0,s32*,0x38)) {sp24=0;fn_8009429C(arg0,&sp24);break;}
 flag1=0;flag2=0;obj=fn_8001787C(0x168);
 if(obj) {
 fn_8008EE00(&sp20,7,M2C_FIELD(arg0,s32*,0x38));flag1=1;
 if(sp20) str=(u8*)sp20+12; else str=lbl_8056FC10;
 fn_8008F074(&sp1C,7);flag2=1;
 obj=fn_800AEEC0(obj,arg0,sp1C?(u8*)sp1C+12:lbl_8056FC10,str,0,0,0);
 }
 M2C_FIELD(arg0,void**,0x98)=obj;
 if(flag2) {p=sp1C;if(p && --M2C_FIELD(p,s32*,8)==0)fn_8037D0E8(p,0);}
 if(flag1) {p=sp20;if(p && --M2C_FIELD(p,s32*,8)==0)fn_8037D0E8(p,0);}
 M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 p=M2C_FIELD(arg0,void**,0x98);flags=M2C_FIELD(p,u32*,4);
 if(flags&0x80000000)break;
 if(!(flags&0x20000000)||(flags&0x40000000)) {fn_800179FC(arg0,base+0x64,M2C_FIELD(arg0,s32*,0x38));goto fail;}
 hdr=M2C_FIELD(p,void**,0x48);
 if(!hdr || M2C_FIELD(hdr,u32*,0)!=0x474C4950) {fn_800179FC(arg0,base+0x80);goto fail;}
 q=M2C_FIELD(hdr,void**,8);
 hdr=(u8*)hdr+(((u32)q>>24)|(((u32)q>>8)&0xFF00)|(((u32)q<<24)|(((u32)q<<8)&0xFF0000)));
 sp14=M2C_FIELD(hdr,u32*,0);M2C_FIELD(hdr,u32*,0)=__lwbrx(&sp14,0);
 sp10=M2C_FIELD(hdr,u32*,4);raw=__lwbrx(&sp10,0);M2C_FIELD(hdr,u32*,4)=raw;
 p=(u8*)hdr+raw;
 for(i=0;i<M2C_FIELD(hdr,s32*,0);i++) {
 spC=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&spC,0);
 sp8=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&sp8,0);
 p=(u8*)p+8;
 }
 M2C_FIELD(arg0,s32*,0x58)++;
 case 2:
 p=M2C_FIELD(arg0,void**,0x98);size=M2C_FIELD(p,u32*,0x4C);
 if(size>fn_8008F504(1)) {fn_800179FC(arg0,base+0x9C,fn_8008F504(1),M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0x4C));goto fail;}
 copy=M2C_FIELD(arg0,void**,0x98);fn_8037EDD0(fn_8008F528(1),M2C_FIELD(copy,void**,0x48),M2C_FIELD(copy,u32*,0x4C));
 p=M2C_FIELD(arg0,void**,0x98);if(p) { 
#pragma cplusplus on
 ((ActorVt*)p)->v11();
#pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x98)=0; }
 M2C_FIELD(arg0,s32*,0x94)=M2C_FIELD(arg0,s32*,0x38); M2C_FIELD(arg0,u32*,4)|=0x8000;
 fn_8001788C(arg0,base+0xC8,M2C_FIELD(arg0,s32*,0x38));
 sp18=0;fn_8009429C(arg0,&sp18);
 }
}

#pragma cplusplus on
extern "C" Event6F450 *fn_803AF448(void *);
extern "C" void *fn_803ACD98(void *, s8 *, s32, s32);
extern "C" s32 strlen(s8 *);
extern "C" void fn_803AF53C(void *, s32, void *);
extern "C" void fn_8006F450(void *arg0, void *arg1, s8 *arg2) {
 Event6F450 *p;
 void *str;
 s32 len, v;
 p=fn_803AF448(arg1);
 p->unk4=1; p->unk10=2;
 str=p->str;
 if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=NULL;
 else str=fn_803ACD98(&p->str,arg2,len,0);
 p->str=str;
 } else p->str=NULL;
 if(M2C_FIELD(arg0,u32 *,4)&0x8000) {
 Value6F450 val;
 val.value=M2C_FIELD(arg0,s32 *,0x94);
 val.str=NULL; val.type=0;
 fn_803AF53C(p,lbl_8056EF2C,&val);
 }
}
#pragma cplusplus reset

void fn_8006F580(void *arg0) {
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

    src = M2C_FIELD(arg0, Pair **, 0x38);
    sp20.a = src->a;
    sp20.b = src->b;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (fn_803ADB7C(&sp20, lbl_8056EF2C) == 0) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            break;
        }
        sp18.v = fn_803ADAB8(&sp20, lbl_8056EF2C);
        spC = sp18.w[1];
        fn_80094E5C(arg0, 0x01171000, &spC);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

s32 fn_8006F64C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void fn_8000ED4C(void *, ...);
    s32 fn_8006F7E4(s32 *, s32);
    extern u8 lbl_803E7BE0[22];
    extern u8 lbl_803E7BF8[24];
    u8 *base;
    s32 *table;
    s32 hi;
    s32 lo;
    s32 mid;
    s32 id;
    u32 raw;

    if (arg1 == NULL || M2C_FIELD(arg1, u32 *, 0) != 0x474C4950) {
        fn_8000ED4C(&lbl_803E7BE0);
        M2C_FIELD(arg0, void **, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return 0;
    }
    raw = M2C_FIELD(arg1, u32 *, 8);
    lo = 0;
    base = (u8 *) arg1 + (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    table = (s32 *) (base + M2C_FIELD(base, s32 *, 4));
    hi = M2C_FIELD(base, s32 *, 0) - 1;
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
        M2C_FIELD(arg0, void **, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return 0;
    }
    M2C_FIELD(arg0, void **, 0) = base + table[mid * 2 + 1];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (arg3 > 0) {
        fn_8006F7E4(arg0, arg3);
    }
    return 1;
}

s32 fn_8006F794(u8 **arg0) {
    void fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7C10[23];
    u8 *p;

    if ((arg0 == NULL) || ((p = *arg0) == NULL)) {
        fn_8000ED4C(&lbl_803E7C10);
        return 6;
    }
    return (*p >> 5) & 7;
}

#pragma global_optimizer off
s32 fn_8006F7E4(s32 *arg0, s32 arg1) {
    void fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7C10[23];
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
#pragma global_optimizer reset
