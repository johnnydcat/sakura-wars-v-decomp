/* Functions from 0x8006F940 to 0x80070C78, found by decomp-toolkit. */
#include "common.h"
typedef struct { f32 x,y,z,u,v; u32 color; } Vertex70748;
typedef struct { Vertex70748 v[4]; } Quad70748;
extern const Quad70748 lbl_803B84F8;
extern s32 lbl_805709A0;
typedef struct { s32 hi,lo; } ScriptPair;
typedef union { u64 v; ScriptPair i; } ScriptWord;
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
static inline void PushIntArg6FBD4(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" void fn_8006FB64(void *arg0, void *arg1);
extern "C" void *fn_80070B48(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_800960FC(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

typedef struct VTable {
    u8 pad[0x34];
    void (*destroy)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

#pragma dont_inline on
void *fn_8006F940(void *arg0, void *arg1, s32 arg2) {
    void fn_80093C3C(void *, void *, s32);
    void fn_8009518C(void *, void *);
    M2C_UNK fn_8006FA7C(void *);
    void *fn_8000D7B8(s32);
    void fn_8006FB40(s32, void *);
    extern M2C_UNK lbl_803E7E70[40];
    extern M2C_UNK lbl_803E7C98[54];
    s32 i;

    fn_80093C3C(arg0, arg1, 0x109);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7E70;
    M2C_FIELD(arg0, s32 *, 0) = 0x5243464D;
    fn_8009518C(arg0, lbl_803E7C98);
    fn_8006FA7C(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) = arg2;
    M2C_FIELD(arg0, void **, 0x94) = fn_8000D7B8(arg2 * 0x14);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x98); i++) {
        fn_8006FB40((s32) arg0, M2C_FIELD(arg0, char **, 0x94) + i * 0x14);
    }
    return arg0;
}

void *fn_8006F9F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    void fn_8006FA9C(void *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803E7E70[40];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7E70;
        fn_8006FA9C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x94));
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8006FA7C(void *arg0) {
    void fn_8006FB40(s32, void *);

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    fn_8006FB40((s32) arg0, (char *) arg0 + 0x9C);
}

#pragma cplusplus on
extern "C" void fn_8006FA9C(void *arg0) {
    s32 ofs;
    s32 i;
    Obj *obj;

    if (M2C_FIELD(arg0, u8 **, 0x94) != NULL) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, s32 *, 0x98); ofs += 0x14, i++) {
            fn_8006FB64(arg0, M2C_FIELD(arg0, u8 **, 0x94) + ofs);
        }
    }
    fn_8006FB64(arg0, (u8 *)arg0 + 0x9C);
    obj = M2C_FIELD(arg0, Obj **, 0xB8);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline off

void fn_8006FB40(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s16 *, 8) = 0;
    M2C_FIELD(arg1, s16 *, 0xA) = 0;
    M2C_FIELD(arg1, s16 *, 0xC) = 0;
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    M2C_FIELD(arg1, s16 *, 0x10) = 0;
}

#pragma cplusplus on
void fn_8006FB64(void *arg0, void *arg1) {
    Obj *obj;

    obj = M2C_FIELD(arg1, Obj **, 0);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 0) = NULL;
    }
    obj = M2C_FIELD(arg1, Obj **, 4);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 4) = NULL;
    }
}

extern "C" void *fn_803AF448(void *);
extern "C" s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
extern "C" s32 strlen(s32);
extern "C" void fn_8037D0E8(void *, s32);
#pragma use_lmw_stmw on
extern "C" void fn_8006FBD4(void *arg0, void *arg1, s8 *arg2) {
    s32 v;
    u8 *q;
    u8 *p;
    void *str;
    s32 len;

    if (M2C_FIELD(arg0, void **, 0xB0) == NULL) return;
    p = (u8 *)fn_803AF448(arg1);
    M2C_FIELD(p, s32 *, 4) = 1; M2C_FIELD(p, s32 *, 0x10) = 2;
    str = M2C_FIELD(p, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98((s32 *)(p + 8), (s32)arg2, len, 0);
        M2C_FIELD(p, void **, 8) = str;
    } else M2C_FIELD(p, void **, 8) = NULL;
    v = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 8);
    q = (u8 *)fn_803AF448(p);
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
    v = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xA);
    q = (u8 *)fn_803AF448(p);
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
    v = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xC);
    q = (u8 *)fn_803AF448(p);
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
    v = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xE);
    q = (u8 *)fn_803AF448(p);
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_8006FDD8(s32 *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern u8 lbl_8056EF64;
    s32 s;
    u32 flag;
    s32 len;
    s32 ret;

    s = (s32)&lbl_8056EF64;
    flag = s != 0;
    if (flag != 0) {
        flag = *(s8 *)s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(arg0, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *arg0 = ret;
}

#pragma push
#pragma dont_inline on
s32 fn_8006FE78(void *arg0, void **arg1) {
    void fn_8037D0E8(void *, s32);
    s32 sp8;
    void *temp_r3;
    void *temp_r7;

    temp_r7 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_r7 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r7, u16 *, 0x10) & 0x1000) {
        fn_8006FDD8(&sp8, arg0, M2C_FIELD(temp_r7, u16 *, 8), M2C_FIELD(temp_r7, u16 *, 0xA), M2C_FIELD(temp_r7, u16 *, 0xC));
        temp_r3 = *arg1;
        if (temp_r3 != NULL) {
            if (--M2C_FIELD(temp_r3, s32 *, 8) == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        temp_r3 = (void *)sp8;
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 8)++;
        }
        *arg1 = temp_r3;
        temp_r3 = (void *)sp8;
        if (temp_r3 != NULL) {
            if (--M2C_FIELD(temp_r3, s32 *, 8) == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        return 1;
    }
    return 0;
}
#pragma pop

void fn_8006FF48(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8006FF74(void *arg0) {
    void fn_8006FA9C();
    M2C_UNK fn_8006FA7C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8006FA9C();
    fn_8006FA7C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800703E4(void *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    extern char lbl_803E7D70[];
    extern char lbl_803E7D88[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    char *entry;

    if (M2C_FIELD(arg0, s32 *, 0x34) < 1) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == -1) {
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) < 0 || M2C_FIELD(arg0, s32 *, 0x38) >= M2C_FIELD(arg0, s32 *, 0x98)) {
        fn_800179FC(arg0, lbl_803E7D70);
        sp10 = -1;
        fn_8009429C(arg0, &sp10);
        return;
    }
    entry = M2C_FIELD(arg0, char **, 0x94) + M2C_FIELD(arg0, s32 *, 0x38) * 0x14;
    if (!(M2C_FIELD(entry, u16 *, 0x10) & 0x8000)) {
        fn_800179FC(arg0, lbl_803E7D88);
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    }
    M2C_FIELD(arg0, void **, 0xB0) = entry;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8009429C(void *, s32 *);
extern "C" void fn_8037EDD0(void *, void *, u32);
#pragma dont_inline on
extern "C" void fn_800704E4(void *arg0) {
    struct Self {
        u8 pad0[0x94];
        u8 *list;
        s32 count;
        u8 inl[0x14];
        void *cur;
        u8 padB4[4];
        Obj *obj;
    };
    s32 ofs;
    s32 i;
    Self *self;
    Obj *obj;
    s32 sp8;

    self = (Self *) arg0;
    if (self->cur != NULL && self->cur != self->inl) {
        fn_8006FB64(self, self->inl);
        fn_8037EDD0(self->inl, self->cur, 0x14);
        fn_8006FB40((s32) self, self->cur);
        self->cur = self->inl;
    }
    for (i = 0, ofs = 0; i < self->count; ofs += 0x14, i++) {
        fn_8006FB64(self, self->list + ofs);
        fn_8006FB40((s32) self, self->list + ofs);
    }
    obj = self->obj;
    if (obj != NULL) {
        obj->destroy();
        self->obj = 0;
    }
    sp8 = 0;
    fn_8009429C(self, &sp8);
}

extern "C" u64 fn_803AD394(ScriptWord *);
extern "C" u64 fn_803AD5E0(ScriptPair *, s32);
extern "C" u64 fn_803AD7F8(ScriptWord *);
extern "C" void fn_80094FEC(void *, s32, s32 *, s32 *, s32 *, s32 *);
extern "C" void fn_80094DF4(void *, s32);
extern "C" void fn_800705D4(void *arg0) {
 ScriptPair src;
 ScriptWord x, t1,t2,t3,t4,t5,t6,t7,t8;
 s32 a,b,c,d,zero;
 ScriptPair *p;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 p=M2C_FIELD(arg0,ScriptPair**,0x38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0); x=t1;
 t2.v=fn_803AD394(&x);
 t3.v=fn_803AD7F8(&x); x=t3;
 t4.v=fn_803AD394(&x);
 t5.v=fn_803AD7F8(&x); x=t5;
 t6.v=fn_803AD394(&x);
 t7.v=fn_803AD7F8(&x); x=t7;
 t8.v=fn_803AD394(&x);
 d=t8.i.lo; c=t6.i.lo; b=t4.i.lo; a=t2.i.lo;
 fn_80094FEC(arg0,0x1131000,&a,&b,&c,&d);
 fn_80094DF4(arg0,0x1131001);
 fn_80094DF4(arg0,0x1131002);
 M2C_FIELD(arg0,s32*,0x58)++;
 break;
 case 1: zero=0; fn_8009429C(arg0,&zero); break;
 }
}

extern "C" void fn_80070748(void *arg0) {
 void fn_803629A8(s32,void *,s32);
 u32 fn_803983B8(void *);
 u32 fn_803983C0(void *);
 void fn_80362428(void *,s32,s32);
 Quad70748 quad;
 f32 height,width;
 u32 n,color;
 void *owner,*obj,*texture;
 void **holder;
 owner=M2C_FIELD(arg0,void **,0x110);
 if(owner != NULL) {
 holder=M2C_FIELD(owner,void ***,0xB0);
 if(holder==NULL || (obj=*holder)==NULL || !(M2C_FIELD(owner,u32 *,4)&0x20000000)) texture=NULL;
 else if(M2C_FIELD(obj,u32 *,4)&0x20000000) texture=M2C_FIELD(obj,void **,0x3C);
 else texture=NULL;
 if(texture) {
 fn_803629A8(lbl_805709A0,texture,0);
 if(M2C_FIELD(texture,s32 *,0x3C)>0) n=fn_803983B8((u8 *)*M2C_FIELD(texture,void ***,0x44)+0x68); else n=0;
 width=(f32)n;
 if(M2C_FIELD(texture,s32 *,0x3C)>0) n=fn_803983C0((u8 *)*M2C_FIELD(texture,void ***,0x44)+0x68); else n=0;
 height=(f32)n;
 quad=lbl_803B84F8;
 color=M2C_FIELD(arg0,u32 *,0x84);
 quad.v[0].color=color;
 quad.v[1].y=height;
 quad.v[1].color=color;
 quad.v[2].x=width;
 quad.v[2].color=color;
 quad.v[3].x=width;
 quad.v[3].y=height;
 quad.v[3].color=color;
 fn_80362428(&quad,4,1);
 }
 }
}

#pragma dont_inline off
#pragma cplusplus reset

void *fn_800708C8(void *arg0) {
    M2C_UNK fn_80096928(void *);
    M2C_UNK fn_800B694C(void *);
    extern M2C_UNK lbl_803E7E40[4];
    extern M2C_UNK lbl_803E7E50[8];
    extern M2C_UNK lbl_803E7D98[15];
    void *p;

    fn_80096928(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7E40;
    p = (u8 *)arg0 + 0x1C;
    fn_800B694C(p);
    M2C_FIELD(p, void **, 0x10) = lbl_803E7E50;
    M2C_FIELD(p, s32 *, 0x110) = 0;
    M2C_FIELD(p, s32 *, 0) = 0x4543464D;
    M2C_FIELD(arg0, s32 *, 0) = 0x5449464D;
    M2C_FIELD(arg0, void **, 0x18) = lbl_803E7D98;
    return arg0;
}

void *fn_80070950(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_800709A8(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8009695C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x1C != NULL) {
            fn_800B6A00((char *) arg0 + 0x1C, 0);
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80070A14(void *arg0, void **arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7DD4[20];
    void *p;
    void *q;

    p = arg1[2];
    q = M2C_FIELD(p, void **, 0x38);
    if (q == NULL) {
        fn_8000ED4C(lbl_803E7DD4);
        return 0;
    }
    M2C_FIELD(arg0, void **, 0x12C) = q;
    return 1;
}

s32 fn_80070A60(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7DE8[23];
    s32 type;

    type = M2C_FIELD(arg1, s32 *, 8);
    switch (type) {
    case 0:
    case 1:
    case 2:
        M2C_FIELD(arg0, u32 *, 0x10C) |= 0x8000;
        break;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x10C) &= 0xFFFF7FFF;
        break;
    default:
        fn_8000ED4C(lbl_803E7DE8);
        return 0;
    }
    return 1;
}

void *fn_80070AD0(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_80096048(void *, M2C_UNK, u8 *);
    void *fn_8001787C(s32);
    void *fn_8006F940(void *, void *, s32);
    extern u8 lbl_8056EF64;
    extern u8 lbl_803E7E00[64];
    void *p;

    fn_80096048(arg0, arg1, &lbl_8056EF64);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7E00;
    M2C_FIELD(arg0, s32 *, 0) = 0x4352464D;
    p = fn_8001787C(0xBC);
    if (p != NULL) {
        p = fn_8006F940(p, arg0, arg2);
    }
    M2C_FIELD(arg0, void **, 0x38) = p;
    return arg0;
}

#pragma cplusplus on
void *fn_80070B48(void *arg0, s32 arg1) {
    extern u8 lbl_803E7E00[64];
    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7E00;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
s32 fn_80070BD8(s32 arg0, s32 arg1) {
    return (arg1 - 0x101) == 0;
}

void fn_80070BE8(u32 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_80070C70(s32 arg0) {
    return arg0 + 0x1C;
}
