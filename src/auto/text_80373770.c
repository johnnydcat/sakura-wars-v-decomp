/* Functions from 0x80373770 to 0x803750B8, a part of text_80373770.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef s64 Counter80570A20;

M2C_UNK fn_80379EB8(void *, ...);

u32 fn_8037EF34(u32);

;
;
;

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

/* This file's .bss f where mwcc lays .bss out in declaration order (in C it
   st names each object). */

#include "stdarg.h"

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8036A57C(s32, s32);

struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

#pragma dont_inline on

void * fn_8036C9D0(void *arg0, void *arg1);

#pragma push

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

void fn_80371920(void *arg0);

void fn_8037195C(void *arg0);

s32 fn_80372410(s32 arg0, s32 arg1);

s32 fn_803724A4(void);

#pragma dont_inline off

void fn_803733D0(s32 arg0, s32 arg1);

static inline s32 fn_80373770_init(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80373918(void *, s32, s32, s32, s32);
    extern void *lbl_80570A28;
    void *var_r3;

    if (lbl_80570A28 != NULL) {
        fn_8036A57C(3, 0x16);
        return 0;
    }
    var_r3 = fn_8000D760(0x44);
    if (var_r3 != NULL) {
        var_r3 = fn_80373918(var_r3, arg0, arg1, arg2, arg3);
    }
    lbl_80570A28 = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x17);
    return 0;
}

s32 fn_80373770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80372410(s32, s32);
    s32 result;

    result = fn_80373770_init(arg0, arg1, arg2 + 4, arg3 - 4);
    if (result != 0) {
        result = fn_80372410(arg0, arg2);
    }
    return result;
}

#pragma cplusplus on
extern "C" s32 fn_80373838(void) {
    extern void *lbl_80570A28;
    s32 result;

    result = fn_803724A4();
    if (lbl_80570A28 != NULL) {
        delete (DelObj10 *)lbl_80570A28;
        lbl_80570A28 = NULL;
    } else {
        fn_8036A57C(3, 0x18);
        result = 0;
    }
    return result;
}
#pragma cplusplus reset

s32 fn_803738AC(void) {
    return 0;
}

s32 fn_803738B4(void) {
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = M2C_FIELD(lbl_80570A28, s32 *, 0x14);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

void fn_80373900(void) {
    extern void *lbl_80570A28;
    if ((void *) lbl_80570A28 != NULL) {
        M2C_FIELD(lbl_80570A28, s32 *, 0x30) = 1;
    }
}

void * fn_80373918(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void *fn_80373918(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8000D760(s32);
    void *fn_80380FF4(void *, s32, s32, s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_80439380[];
    void *var_r3;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439380;
    M2C_FIELD(arg0, s32 *, 0) = 0x53585448;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    var_r3 = fn_8000D760(0x34);
    if (var_r3 != NULL) {
        var_r3 = fn_80380FF4(var_r3, arg3, arg4, 1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x34) = var_r3;
    if (var_r3 == NULL) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(4, 0x17);
        return arg0;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80373A10(void *arg0, s32 arg1) {
    extern void * lbl_80439380[];
    extern u8 lbl_803DF4E0[];
    DelObj10 *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439380;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0 || M2C_FIELD(arg0, s32 *, 0x24) != 0 || M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_8036A57C(3, 0x19);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_80373AEC(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r3 != 0) {
        fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        fn_8037CF7C(arg1, 0);
    }
}

void fn_80373B0C(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

void fn_80373B18(s32 arg0, s32 arg1) {
    void fn_8037D174(void *, s32);

    fn_8037D174((void *) arg1, 0);
}

s32 fn_80373B24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 i;
    s32 *p;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        fn_8036A57C(3, 0x30);
        return 0;
    }
    p = M2C_FIELD(arg0, s32 **, 0x44);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++, p++) {
        if (!(M2C_FIELD(*p, s32 *, 4) & 0x20000000)) {
            fn_80374E8C(*p, arg1);
        }
    }
    fn_8039FF94(M2C_FIELD(arg0, void **, 0x40), M2C_FIELD(arg0, s32 *, 0x3C));
    return 1;
}

s32 fn_80373BCC(u32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    u32 type = arg0 & 0xF00;
    *arg1 = 0;
    switch (type) {
    case 0x800:
        *arg4 = 4;
        *arg2 = 4;
        *arg3 = 0;
        *arg1 = 0;
        break;
    case 0x900:
        *arg4 = 8;
        *arg2 = 8;
        *arg3 = 0;
        *arg1 = 1;
        break;
    default:
        switch (arg0 & 0xFF) {
        case 7:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 2:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        case 3:
            return 0;
        case 0x10:
            *arg4 = 8;
            *arg1 = 1;
            break;
        case 0x11:
            *arg4 = 0x10;
            *arg1 = 2;
            break;
        case 0x12:
            return 0;
        case 0x13:
            *arg4 = 0x20;
            *arg1 = 3;
            break;
        default:
            return 0;
        }
        if (type == 0) {
            *arg2 = *arg4;
            *arg3 = 0;
        } else if (*arg1 != 0) {
            return 0;
        }
        break;
    }
    switch (arg0 & 0xF000) {
    case 0x2000:
        break;
    case 0:
        if (*arg1 != 0) *arg1 |= 0x80;
        break;
    case 0x3000:
        if (*arg1 != 0) *arg1 |= 0x40;
        break;
    default:
        if (*arg1 != 0) return 0;
        break;
    }
    return 1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off

void *fn_80373D78(void *arg0, void *arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *fn_8036C9D0(void *, void *);
  void fn_803981D4(void *);
    void fn_80398268(void *);
    void fn_8037195C(void *);
    void fn_8037404C(void *);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    extern void * lbl_80439390[];
    extern Counter80570A20 lbl_80570A20;
    extern s32 lbl_80570A24;
    u8 *src;
    s32 off;
    void *obj;
    void *p;
    void *q;
    s64 id;
    s32 i;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439390;
    M2C_FIELD(arg0, s32 *, 0) = 0x55585448;
    M2C_FIELD(arg0, void **, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD((void *)arg2, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD((void *)arg2, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = M2C_FIELD((void *)arg2, s16 *, 0xDC);
    M2C_FIELD(arg0, s16 *, 0xDE) = M2C_FIELD((void *)arg2, s16 *, 0xDE);
    M2C_FIELD(arg0, s16 *, 0xE0) = M2C_FIELD((void *)arg2, s16 *, 0xE0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 1;
    id = M2C_FIELD(&lbl_80570A20, s64 *, 0)++;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32)id;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32)(id >> 32);
    if (M2C_FIELD((void *)arg2, s32 *, 0x64) != 0) {
        obj = fn_8000D760(0x40);
        if ((s32)obj != 0) {
            obj = fn_8036C9D0(obj, M2C_FIELD((void *)arg2, void **, 0x64));
        }
        M2C_FIELD(arg0, void **, 0x64) = obj;
        if ((s32)obj == 0) {
            fn_8036A57C(3, 0x28);
            M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
            return arg0;
        }
    } else {
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    fn_803981D4((u8 *)arg0 + 0x68);
    fn_80398268((u8 *)arg0 + 0xC4);
    fn_8037195C(arg0);
    fn_8037404C(arg0);
    M2C_FIELD(arg0, void **, 0x24) = (u8 *)arg0 + 0x14;
    for (src=(u8*)arg2, i = 0, off = 0; i < 2; i++, src+=4, off += 4) {
        if (M2C_FIELD(src, s32 *, 0x48) != 0) {
            p = (void *)((u8 *)arg0 + off);
            q = (void *)((s32 (*)(s32, s32))fn_80373B18)(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(src, s32 *, 0x48));
            M2C_FIELD(p, s32 *, 0x48) = (s32)q;
            if ((s32)q == 0) {
                fn_8036A57C(3, 0x20);
                M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
                return arg0;
            }
        }
    }
    fn_8037EDD0((u8 *)arg0 + 0x68, (u8 *)arg2 + 0x68, 0x5C);
    fn_8037EDD0((u8 *)arg0 + 0xC4, (u8 *)arg2 + 0xC4, 0x18);
    if (fn_80398380((u8 *)arg0 + 0x68) != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x800;
    }
    if (fn_8039838C((u8 *)arg0 + 0xC4) != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x400;
    }
    if (M2C_FIELD((void *)arg2, s32 *, 4) & 0x2000) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x2000;
    } else {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s32 *, 0x38) += 1;
    M2C_FIELD(arg0, s32 *, 4) |= 0x1000;
    return arg0;
}
#pragma global_optimizer reset

void fn_80373FB8(ChainObj *arg0) {
    ChainObj *temp_r4;

    if (arg0->flags & 0x80) {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk1C = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        } else {
            arg0->owner->unk20 = arg0->prev;
        }
    } else {
        temp_r4 = arg0->prev;
        if (temp_r4 != NULL) {
            temp_r4->next = arg0->next;
        } else {
            arg0->owner->unk24 = arg0->next;
        }
        temp_r4 = arg0->next;
        if (temp_r4 != NULL) {
            temp_r4->prev = arg0->prev;
        }
    }
}

void fn_8037404C(void *arg0);

void fn_8037404C(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x3C);
        temp_r4 = M2C_FIELD(temp_r5, void **, 0x1C);
        M2C_FIELD(arg0, void **, 0x30) = temp_r4;
        if (temp_r4 == NULL) {
            M2C_FIELD(temp_r5, void **, 0x20) = arg0;
        } else {
            M2C_FIELD(temp_r4, void **, 0x34) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x1C) = arg0;
        return;
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x24);
    M2C_FIELD(arg0, void **, 0x30) = temp_r4_2;
    if (temp_r4_2 != NULL) {
        M2C_FIELD(temp_r4_2, void **, 0x34) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x24) = arg0;
}

s32 fn_803740B8(ChainObj *arg0) {
    return 0;
}
#pragma pop

s32 fn_803740C0(ChainObj *arg0) {
    if (!(arg0->flags & 0x80)) {
        return 1;
    }
    if ((arg0->unk40 & 0xFF000000) != 0xF2000000) {
        fn_803740B8(arg0);
    }
    fn_80373FB8(arg0);
    arg0->flags &= ~0x20000000;
    arg0->flags &= ~0x10F0;
    fn_8037404C(arg0);
    return 1;
}

s32 fn_8037413C(void *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) != 0xF4000000) {
        return 0;
    }
    fn_803740C0(arg0);
    p = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, s32 **, 0x48);
    if (p == NULL) {
error:
        fn_8036A57C(3, 0x32);
        return 0;
    }
    *p = arg1;
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xF0000) == 0x10000) {
        p = M2C_FIELD((u8 *) arg0 + (1 - M2C_FIELD(arg0, s32 *, 0x44)) * 4, s32 **, 0x48);
        if (p == NULL) {
            goto error;
        }
        *p = arg2;
    }
    return 1;
}

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on

s32 fn_80374204(void *arg0,void *arg1,void *arg2) {
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_803983B8(void *);
 s32 fn_803983C0(void *);
 s32 sizeB,sizeA;
 s32 height;
 u8 *data;
 if(!M2C_FIELD(arg0,u32*,0x40) || !M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u32*,0x44)*4,s32*,0x48)) {fn_8036A57C(3,0x2B);return 0;}
 if(arg1 && (M2C_FIELD(arg0,u32*,4)&0x8000)) {fn_8036A57C(3,0x1F);return 0;}
 if(arg2 && (M2C_FIELD(arg0,u32*,4)&0x4000)) {fn_8036A57C(3,0x1F);return 0;}
 if((M2C_FIELD(arg0,u32*,0x40)&0xF0000)!=0x10000) fn_803740C0((ChainObj*)arg0);
 sizeA=(M2C_FIELD(arg0,s16*,0xDC)*M2C_FIELD(arg0,s16*,0xE0))/8;
 sizeB=M2C_FIELD(arg0,s16*,0xDE)*fn_803983B8((u8*)arg0+0x68);
 height=fn_803983C0((u8*)arg0+0x68);
 sizeB=(u32)(height*sizeB)>>3;
 data=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,u32*,0x44)*4,u8**,0x48);
 if((M2C_FIELD(arg0,u32*,0x40)&0xFF000000)==0xF4000000) data=*(u8**)data;
 if(sizeA && arg2) fn_8037EDD0(data,arg2,sizeA);
 if(sizeB && arg1) fn_8037EDD0(data+sizeA,arg1,sizeB);
 return 1;
}
#pragma pop

s32 fn_80374378(void *arg0) {
    s32 fn_803983B8(void *);
    s32 fn_803983C0(void *);
    s32 temp_r30;
    s32 temp_r29;
    s32 lod;
    void *p;
    DisplayObj *obj;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0
        || M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, s32 *, 0x48) == 0) {
        fn_8036A57C(3, 0x2C);
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    obj = (DisplayObj *) arg0;
    temp_r29 = (M2C_FIELD(arg0, s16 *, 0xDC) * M2C_FIELD(arg0, s16 *, 0xE0)) / 8;
    temp_r30 = M2C_FIELD(arg0, s16 *, 0xDE) * fn_803983B8((u8 *) arg0 + 0x68);
    lod = fn_803983C0(obj->unk68);
    if (((u32) (lod * temp_r30) >> 3) == 0) {
        goto err;
    }
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xF0000) != 0x10000) {
        fn_803740C0((ChainObj *) arg0);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
    p = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x44) * 4, void **, 0x48);
    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF4000000) {
        p = *(void **) p;
    }
    return (s32) p + temp_r29;
err:
    fn_8036A57C(3, 0x29);
    return 0;
}

void fn_803744A8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

s32 fn_803744B8(void *arg0) {
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if (!(flags & 0x800)) {
        return 0;
    }
    if (flags & 0x400) {
        return 0;
    }
    return M2C_FIELD(arg0, u32 *, 0x78) <= 1;
}

#pragma cplusplus on
extern "C" s32 fn_803744FC(void *arg0, void *arg1) {
    Obj *child;
    void *var_r3;

    if (fn_803744B8(arg0) == 0) {
        fn_8036A57C(3, 0x26);
        return 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x64);
    if (child != NULL) {
        child->slot3();
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x27);
        return 0;
    }
    var_r3 = fn_8000D760(0x40);
    if (var_r3 != NULL) {
        var_r3 = fn_8036C9D0(var_r3, arg1);
    }
    M2C_FIELD(arg0, void **, 0x64) = var_r3;
    if (var_r3 == NULL) {
        fn_8036A57C(3, 0x28);
        return 0;
    }
    return 1;
}

extern "C" {
M2C_UNK fn_8036A57C(s32, s32);
void fn_803981D4(void *);
void fn_80398268(void *);
void fn_8037195C(void *);
void fn_8037404C(void *);
void fn_8039B1D8(void *);
u32 fn_8039B1D0(void);
void fn_803983C8(void *, void *, s32);
}
#pragma cplusplus off
void * fn_803745D0(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

void *fn_803745D0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8036A57C(s32,s32);
void fn_803981D4(void*);void fn_80398268(void*);
void fn_8037195C(void*);void fn_8037404C(void*);

void fn_8039B1D8(void*);u32 fn_8039B1D0(void);
void fn_803983C8(void*,void*,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern void * lbl_80439390[];
extern Counter80570A20 lbl_80570A20;
void *p;
s32 size;
u32 a,b,magic,a2,b2;
u64 id;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void**,16)=lbl_80439390;
M2C_FIELD(arg0,s32*,0)=0x55585448;
M2C_FIELD(arg0,void**,0x3C)=arg1;
M2C_FIELD(arg0,s32*,56)=0;
M2C_FIELD(arg0,s32*,68)=0;
M2C_FIELD(arg0,s32*,72)=0;
M2C_FIELD(arg0,s32*,76)=0;
M2C_FIELD(arg0,s32*,88)=0;
M2C_FIELD(arg0,s32*,92)=0;
M2C_FIELD(arg0,s32*,100)=0;
M2C_FIELD(arg0,s32*,64)=0;
M2C_FIELD(arg0,s16*,220)=0;
M2C_FIELD(arg0,s16*,222)=0;
M2C_FIELD(arg0,s16*,224)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
fn_8037195C(arg0);fn_8037404C(arg0);
M2C_FIELD(arg0,void**,0x24)=(u8*)arg0+0x14;
magic=M2C_FIELD(arg2,u32*,0);
if(magic!=fn_8037EF34(0x48545346)) {
fn_8036A57C(3,0x1D);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
}
fn_8039B1D8((void*)arg2);
if(fn_8039B1D0()==0x47424958) {
b=M2C_FIELD(arg2,u32*,8);a=M2C_FIELD(arg2,u32*,4);
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+32;
p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
M2C_FIELD(arg0,void**,0x48)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
p=(u8*)p+16;M2C_FIELD(arg0,void**,0x48)=p;M2C_FIELD(arg0,s32*,0x58)=16;
fn_803983C8(p,(void*)arg2,size-16);
} else {
b2=M2C_FIELD(arg2,u32*,8);a2=M2C_FIELD(arg2,u32*,4);
size=(((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000)));
p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
M2C_FIELD(arg0,void**,0x48)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
fn_8037EDD0(p,(void*)arg2,size);
}
M2C_FIELD(arg0,s32*,0xE4)=0;
fn_803733D0((s32)arg0,M2C_FIELD(arg0,s32*,0x48));
id=M2C_FIELD(&lbl_80570A20,u64*,0)++;
M2C_FIELD(arg0,u32*,0x54)=(u32)id;M2C_FIELD(arg0,u32*,0x50)=id>>32;
if(arg3)M2C_FIELD(arg0,u32*,4)|=0x2000;
else M2C_FIELD(arg0,u32*,4)&=~0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x38)++;
M2C_FIELD(arg0,u32*,4)|=0x1000;
return arg0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void *fn_8037486C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
 void fn_803981D4(void*);void fn_80398268(void*);void fn_8037195C(void*);void fn_8037404C(void*);
 s32 fn_80373BCC(s32,s32*,s32*,s32*,s32*);
 void fn_80398434(void*);
 s32 fn_803985B8(void*,s32,s32,s32,s32);
 s32 fn_803984B8(void*,s32,s32,s32,s32,s32);
 s32 fn_80398380(void*);s32 fn_8039838C(void*);
 M2C_UNK fn_8037EDD0(void*,void*,s32);
 extern void * lbl_80439390[];
 extern const char lbl_803D9DF0[];
 extern Counter80570A20 lbl_80570A20;
 s32 d,c,b,a;
 s32 count,headerSize;
 u32 dataSize;
 s32 size;
 u32 type;
 s32 i,total;
 void *p;
 s64 id;
 s32 off;
 s32 offset;
 void *slot;
 M2C_FIELD(arg0,s32*,4)=0;
 M2C_FIELD(arg0,s32*,8)=0;
 M2C_FIELD(arg0,s32*,12)=0;
 M2C_FIELD(arg0,void**,0x10)=lbl_80439390;
 M2C_FIELD(arg0,u32*,0)=0x55585448;
 M2C_FIELD(arg0,void**,0x3C)=arg1;
 M2C_FIELD(arg0,s32*,56)=0;
 M2C_FIELD(arg0,s32*,68)=0;
 M2C_FIELD(arg0,s32*,72)=0;
 M2C_FIELD(arg0,s32*,76)=0;
 M2C_FIELD(arg0,s32*,88)=0;
 M2C_FIELD(arg0,s32*,92)=0;
 M2C_FIELD(arg0,s32*,100)=0;
 M2C_FIELD(arg0,s32*,64)=0;
 M2C_FIELD(arg0,u16*,220)=0;
 M2C_FIELD(arg0,u16*,222)=0;
 M2C_FIELD(arg0,u16*,224)=0;
 M2C_FIELD(arg0,s32*,0xE4)=1;
 fn_803981D4((u8*)arg0+0x68);fn_80398268((u8*)arg0+0xC4);
 fn_8037195C(arg0);fn_8037404C(arg0);
 type=(u32)arg4&0xFF000000;
 M2C_FIELD(arg0,void**,0x24)=(u8*)arg0+0x14;
 count=((arg4&0xF0000)==0x10000)+1;
 if(type==0xF2000000){
 arg5=0;arg6=0;dataSize=0;headerSize=0;
 fn_80398434((u8*)arg0+0x68);
 }else if(type==0xF3000000){
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8((u8 *)lbl_803D9DF0);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 id=lbl_80570A20++;
 M2C_FIELD(arg0,s32*,0x54)=(s32)id;M2C_FIELD(arg0,s32*,0x50)=(s32)(id>>32);
 M2C_FIELD(arg0,u16*,0xDC)=d;M2C_FIELD(arg0,u16*,0xDE)=c;M2C_FIELD(arg0,u16*,0xE0)=b;
 if(!fn_803985B8((u8*)arg0+0x68,a,arg2,arg3,0)){
 fn_80379EB8((u8 *)lbl_803D9DF0+0x14);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 if(M2C_FIELD(arg0,s32*,0x74)){
 p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),M2C_FIELD(arg0,s32*,0x74));
 M2C_FIELD(arg0,void**,0x48)=p;M2C_FIELD(arg0,void**,0x94)=p;
 }
 }else{
 if(!fn_80373BCC(arg4,&a,&c,&b,&d)){
 fn_80379EB8((u8 *)lbl_803D9DF0);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 headerSize=(d*b)/8;dataSize=(u32)(arg3*(arg2*c))>>3;
 total=headerSize+dataSize;size=20;if(type!=0xF4000000)size=total;
 for(i=0,off=0;i<count;off+=4,i++){
 slot=(u8*)arg0+off;
 p=((void*(*)(void*,s32))fn_80373AEC)(M2C_FIELD(arg0,void**,0x3C),size);
 M2C_FIELD(slot,void**,0x48)=p;
 if(!p){
 offset=i*4;
 while(i>0){
 --i;offset-=4;
 if(M2C_FIELD((u8*)arg0+offset,s32*,0x48)){
 fn_80373B0C(M2C_FIELD(arg0,s32*,0x3C),M2C_FIELD((u8*)arg0+offset,s32*,0x48)-M2C_FIELD((u8*)arg0+offset,s32*,0x58));
 M2C_FIELD((u8*)arg0+offset,s32*,0x48)=0;
 }
 }
 fn_80379EB8((u8 *)lbl_803D9DF0+0x32);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 if(type==0xF4000000)M2C_FIELD(p,s32*,0x10)=0;
 }
 id=lbl_80570A20++;
 M2C_FIELD(arg0,s32*,0x54)=(s32)id;M2C_FIELD(arg0,s32*,0x50)=(s32)(id>>32);
 M2C_FIELD(arg0,u16*,0xDC)=d;M2C_FIELD(arg0,u16*,0xDE)=c;M2C_FIELD(arg0,u16*,0xE0)=b;
 if(!fn_803984B8((u8*)arg0+0x68,a,arg2,arg3,0,arg5)){
 fn_80379EB8((u8 *)lbl_803D9DF0+0x47);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 }
 if(fn_80398380((u8*)arg0+0x68))M2C_FIELD(arg0,u32*,4)|=0x800;
 if(fn_8039838C((u8*)arg0+0xC4))M2C_FIELD(arg0,u32*,4)|=0x400;
 if(type!=0xF4000000){
 if(headerSize&&arg6)fn_8037EDD0(M2C_FIELD(arg0,void**,0x48),(void*)arg6,headerSize);
 if(dataSize&&arg5)fn_8037EDD0((u8*)M2C_FIELD(arg0,void**,0x48)+headerSize,(void*)arg5,dataSize);
 }
 M2C_FIELD(arg0,s32*,0x40)=arg4;
 if(arg7)M2C_FIELD(arg0,u32*,4)|=0x2000;else M2C_FIELD(arg0,u32*,4)&=~0x2000;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x38)++;
 M2C_FIELD(arg0,u32*,4)|=0x1000;
 return arg0;
}
#pragma pop

extern "C" void *fn_80374CF4(void *arg0, s32 arg1) {
    void fn_80398398(void *);
    void fn_803983A0(void *);
    extern void * lbl_80439390[];
    extern u8 lbl_803DF4E0[];
    Obj *child;
    s32 offset;
    s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439390;
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            if (M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x48) != 0) {
                fn_80373B0C(M2C_FIELD(arg0, s32 *, 0x3C),
                            M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x48)
                                - M2C_FIELD((void *)((u32)arg0 + offset), s32 *, 0x58));
            }
        }
        child = M2C_FIELD(arg0, Obj **, 0x64);
        if (child != NULL) {
            child->slot3();
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x800) {
            fn_80398398((u8 *)arg0 + 0x68);
        }
        if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
            fn_803983A0((u8 *)arg0 + 0xC4);
        }
        fn_80373FB8((ChainObj *)arg0);
        fn_80371920(arg0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s32 *, 0x38) -= 1;
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_80374E1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E8C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_8039FF94(void *, s32);
    s32 flags = M2C_FIELD(arg0, s32 *, 4);

    if ((flags & 0x8000) || (flags & 0x4000)) {
        fn_8036A57C(3, 0x1F);
        return 0;
    }
    fn_80374E8C(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x1000) {
        fn_8039FF94((u8 *)arg0 + 0x24, 1);
    }
    return 1;
}

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1);

M2C_UNK fn_80374E8C(s32 arg0, s32 arg1) {
    s32 fn_80374378(void *);
    void fn_803744A8(void *);
    s32 fn_803744B8(void *);
    M2C_UNK fn_8039840C(void *, void *, void *);
    void *temp;

    if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF3000000) {
        if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
        } else {
            fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        }
    } else if (fn_803744B8((void *)arg0) != 0 &&
               (temp = M2C_FIELD(arg0, void **, 0x64)) != NULL) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68,
                    (u8 *)M2C_FIELD(temp, s32 *, 0x3C) + 0x3C);
    } else if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, (u8 *)arg0 + 0xC4);
    } else if ((M2C_FIELD(arg0, u32 *, 0x40) & 0xFF000000) == 0xF4000000) {
        M2C_FIELD(arg0, s32 *, 0x94) = fn_80374378((void *)arg0);
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
        fn_803744A8((void *)arg0);
    } else {
        fn_8039840C((u8 *)arg0 + 0x14, (u8 *)arg0 + 0x68, NULL);
    }
    return 1;
}

s32 fn_80374F9C(const s32 *arg0) {
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);

    if (arg0[0x40 / 4] == 0) {
        fn_8036A57C(2, 0x23);
    }
    return arg0[0x40 / 4];
}

s32 fn_80374FE0(void *arg0) {
    s32 fn_803983A8(void *);
    s32 fn_803983B0(void *);

    return fn_803983B0((u8 *)arg0 + 0x68) + fn_803983A8((u8 *)arg0 + 0xC4);
}

void *fn_80375028(s32 *arg0) {
    s32 fn_8039828C(void *, void *, s32);
    s32 fn_80398380(void *);
    s32 fn_8039838C(void *);
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);
    u8 *obj = (u8 *)arg0[0];

    if (fn_8039828C(obj + 0x68, obj + 0xC4, arg0[1]) == 0) {
        fn_8036A57C(3, 0x1B);
        return NULL;
    }
    if (fn_80398380(obj + 0x68) != 0) {
        M2C_FIELD(obj, s32 *, 4) |= 0x800;
    }
    if (fn_8039838C(obj + 0xC4) != 0) {
        M2C_FIELD(obj, s32 *, 4) |= 0x400;
    }
    return obj;
}

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

void fn_8037D174(void *arg0, s32 arg1);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

void * fn_80380FF4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

void *lbl_80439380[4] = {
    0, 0, &fn_80373A10, 0
};
void *lbl_80439390[4] = {
    0, 0, &fn_80374CF4, 0
};

const char lbl_803D9DF0[0x68] = "Bad texture format.\0Buffer texture cannot create.\0Texture buffer full.\0Memory texture cannot create.";

