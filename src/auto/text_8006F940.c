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
M2C_UNK fn_8009429C(void *, s32 *);
M2C_UNK fn_800179FC(void *, char *, ...);
extern M2C_UNK lbl_803E7C98[54];
static inline u32 Swap32_8006FFBC(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }
static inline u32 LoadLE32_8006FFBC(u32 x) { return __lwbrx(&x, 0); }
static inline s16 LoadLE16_8006FFBC(s16 x) { return (s16)__lhbrx(&x, 0); }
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
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_8007747C(void *, void *, s32, s32, s32, s32);
extern "C" u32 *fn_80077FA8(void *);
extern "C" void *fn_800BC7FC(void *, void *, void *);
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
    PushIntArg6FBD4(p, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 8));
    PushIntArg6FBD4(p, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xA));
    PushIntArg6FBD4(p, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xC));
    PushIntArg6FBD4(p, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), u16 *, 0xE));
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

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8006FFBC(void *arg0) {
    char *base = (char *)lbl_803E7C98;
    s32 sp18;
    s32 sp14;
    u32 t32a;
    u32 t32b;
    s16 t16a;
    s16 t16b;
    u32 *hdr;
    u8 *sec;
    u8 *chunk;
    s32 hsize;
    s32 i;
    s16 x;
    s16 y;
    u32 flags;
    u32 off;
    Obj *o;
    void *p;
    u8 *e;
    u8 *ent;
    s16 *py;
    s16 *px;
    s32 count;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        sp18 = -1;
        fn_8009429C(arg0, &sp18);
        break;
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x34) < 5) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x48) < 0 || M2C_FIELD(arg0, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x98)) {
            fn_800179FC(arg0, base + 0x8C);
            goto fail;
        }
        M2C_FIELD(arg0, u8 **, 0xB4) = M2C_FIELD(arg0, u8 **, 0x94) + M2C_FIELD(arg0, s32 *, 0x48) * 0x14;
        fn_8006FB64(arg0, M2C_FIELD(arg0, u8 **, 0xB4));
        fn_8006FB40((s32)arg0, M2C_FIELD(arg0, u8 **, 0xB4));
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        o = M2C_FIELD(arg0, Obj **, 0xB8);
        if (o != 0 && M2C_FIELD(arg0, s32 *, 0x38) == M2C_FIELD(o, s32 *, 0x38) &&
            M2C_FIELD(arg0, s32 *, 0x3C) == M2C_FIELD(o, s32 *, 0x3C)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), Obj **, 4) = o;
            M2C_FIELD(arg0, Obj **, 0xB8) = 0;
        } else {
            p = fn_8001787C(0x58);
            if (p != 0) {
                p = fn_8007747C(p, arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), 2, 1);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), void **, 4) = p;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        e = M2C_FIELD(arg0, u8 **, 0xB4);
        flags = M2C_FIELD(M2C_FIELD(e, void **, 4), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            fn_800179FC(arg0, base + 0xA4);
            goto fail;
        }
        if (flags & 0x80) {
            M2C_FIELD(e, u16 *, 0x10) |= 0x1000;
        } else {
            M2C_FIELD(e, u16 *, 0x10) &= 0xEFFF;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 3:
        hdr = fn_80077FA8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), void **, 4));
        if (hdr[0] != 0x41464345) {
            fn_800179FC(arg0, base + 0xB4);
            goto fail;
        }
        off = hdr[2];
        off = (off >> 24) | ((off >> 8) & 0xFF00) | ((off << 24) | ((off << 8) & 0xFF0000));
        sec = (u8 *)hdr + off;
        t32a = M2C_FIELD(sec, u32 *, 0);
        count = __lwbrx(&t32a, 0);
        t32b = M2C_FIELD(sec, u32 *, 4);
        hsize = __lwbrx(&t32b, 0);
        px=&t16a; py=&t16b;
        ent = sec;
        chunk = sec + hsize;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(chunk, u32 *, 0) != 0x48544558) {
                fn_800179FC(arg0, base + 0xB4);
                goto fail;
            }
            t16a = M2C_FIELD(ent, s16 *, 0x10);
            x = (s16)__lhbrx(px, 0);
            t16b = M2C_FIELD(ent, s16 *, 0x12);
            y = (s16)__lhbrx(py, 0);
            if (y == M2C_FIELD(arg0, s32 *, 0x44) && x == M2C_FIELD(arg0, s32 *, 0x40)) {
                break;
            }
            {
                u32 b = M2C_FIELD(chunk, u32 *, 4);
                u32 a = M2C_FIELD(chunk, u32 *, 8);
                chunk = (u8 *)(((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) +
                        (((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))) + (u32)chunk));
            }
            ent += 4;
        }
        if (i == count) {
            chunk = (u8 *)hdr + off + hsize;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), u16 *, 0x10) |= 0x1000;
        }
        p = fn_8001787C(0x48);
        if (p != 0) {
            p = fn_800BC7FC(p, arg0, chunk);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), void **, 0) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 4:
        flags = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), void **, 0), u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            fn_800179FC(arg0, base + 0xC4);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 5:
        o = M2C_FIELD(arg0, Obj **, 0xB8);
        if (o != 0) {
            o->destroy();
            M2C_FIELD(arg0, Obj **, 0xB8) = 0;
        }
        e = M2C_FIELD(arg0, u8 **, 0xB4);
        M2C_FIELD(arg0, void **, 0xB8) = M2C_FIELD(e, void **, 4);
        M2C_FIELD(e, void **, 4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), s16 *, 8) = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), s16 *, 0xA) = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), s16 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), s16 *, 0xE) = M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB4), u16 *, 0x10) |= 0x8000;
        M2C_FIELD(arg0, void **, 0xB4) = 0;
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        break;
    }
}
#pragma pop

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

extern "C" void fn_80070748(void *arg0)
{
  u32 new_var2;
  void fn_803629A8(s32, void *, s32);
  int new_var;
  u32 fn_803983B8(void *);
  u32 fn_803983C0(void *);
  void fn_80362428(void *, s32, s32);
  Quad70748 quad;
  f32 width;
  f32 height;
  u32 n;
  u32 color;
  void *owner;
  void *obj;
  void *texture;
  void **holder;
  owner = M2C_FIELD(arg0, void **, 0x110);
  if (owner != NULL)
  {
    holder = M2C_FIELD(owner, void ***, 0xB0);
    if (((holder == NULL) || ((obj = *holder) == NULL)) || (!((M2C_FIELD(owner, u32 *, 4)) & 0x20000000)))
    {
      texture = NULL;
    }
    else
      if ((M2C_FIELD(obj, u32 *, 4)) & 0x20000000)
    {
      texture = M2C_FIELD(obj, void **, 0x3C);
    }
    else
    {
      texture = NULL;
    }
    if (texture)
    {
      fn_803629A8(lbl_805709A0, texture, 0);
      if ((M2C_FIELD(texture, s32 *, 0x3C)) > 0)
      {
        n = fn_803983B8(((u8 *) (*(M2C_FIELD(texture, void ***, 0x44)))) + 0x68);
      }
      else
      {
        n = 0;
      }
      width = (f32) n;
      if ((M2C_FIELD(texture, s32 *, 0x3C)) > 0)
      {
        new_var2 = fn_803983C0(((u8 *) (*(M2C_FIELD(texture, void ***, 0x44)))) + 0x68);
        n = new_var2;
      }
      else
      {
        n = 0;
      }
      height = (f32) n;
      new_var = 1;
      quad = lbl_803B84F8;
      color = M2C_FIELD(arg0, u32 *, 0x84);
      quad.v[0].color = color;
      quad.v[new_var].y = height;
      quad.v[new_var].color = color;
      quad.v[2].x = width;
      quad.v[2].color = color;
      quad.v[3].x = width;
      quad.v[3].y = height;
      quad.v[3].color = color;
      fn_80362428(&quad, 4, new_var);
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

#pragma scheduling 7400
s32 fn_80070A14(void *arg0, const void *arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7DD4[20];
    void *p;
    void *q;

    p = M2C_FIELD(arg1, void **, 8);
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
