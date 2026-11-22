/* Functions from 0x8036E288 to 0x8036F634, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8036E4D0.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036E564: first parameter of fn_8036E564 */
#define S8036E564_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
typedef struct S8036E564 { S8036E564_MEMBERS } S8036E564;
/* S8036E7F8: first parameter of fn_8036E7F8 */
#define S8036E7F8_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
typedef struct S8036E7F8 { S8036E7F8_MEMBERS } S8036E7F8;
/* S8036E890: first parameter of fn_8036E890 */
#define S8036E890_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
typedef struct S8036E890 { S8036E890_MEMBERS } S8036E890;
/* S8036EBA0: first parameter of fn_8036EBA0 */
#define S8036EBA0_MEMBERS \
    u8 p0[0x68]; \
    f32 f68;
typedef struct S8036EBA0 { S8036EBA0_MEMBERS } S8036EBA0;
/* S8036EBA8: first parameter of fn_8036EBA8 */
#define S8036EBA8_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
typedef struct S8036EBA8 { S8036EBA8_MEMBERS } S8036EBA8;
/* S8036ED2C: first parameter of fn_8036ED2C, fn_8036ED3C */
#define S8036ED2C_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64;
typedef struct S8036ED2C { S8036ED2C_MEMBERS } S8036ED2C;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset
void fn_8039E5C8(f32 *);

void fn_8039289C(s32, s32, s32);

typedef struct {
    u8 pad[0xC];
    void *objs[4][2];
    s32 vals[4][2];
} Struct80369F88;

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

M2C_UNK fn_8036A57C(s32, s32);

M2C_UNK fn_8000D810(void *);

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

void fn_80369F88(Struct80369F88 *arg0);

M2C_UNK fn_8035F3D4(void *, s32);

s32 fn_8036E17C(void *arg0,s32 arg1);

void fn_8036E288(void) {
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
}

void fn_8036E29C(void) {
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
}

s32 fn_8036E2B0(void) {
    void *fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    M2C_UNK fn_8036E17C();
    extern s32 lbl_805709A0;
    extern s32 lbl_805709F8;
    extern s32 lbl_805709FC;
    extern s32 lbl_80570A00;
    void *obj;
    s32 ctx;
    s32 mgr;
    s32 *p;
    s32 m;

    mgr = lbl_805709A0;
    obj = fn_80362AA4(mgr, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    ctx = fn_80372F34(0x18);
    if (ctx == 0) {
        M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = NULL;
        M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = 0;
        return 0;
    }
    p = (s32 *)ctx;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), void **, 4) = (void *) fn_8036E17C;
    M2C_FIELD(M2C_FIELD(obj, void **, 8), s32 *, 0) = ctx;
    M2C_FIELD(mgr, s32 *, 0x124) = 1;
    m = mgr;
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(m, s32 *, 0x120);
    M2C_FIELD(m, s32 *, 0x184) = 1;
    fn_80369F88((Struct80369F88 *) M2C_FIELD(m, s32 *, 0x180));
    M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(m, s32 *, 0x180);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 0x10) = 0;
    M2C_FIELD(p, s32 *, 0x14) = 0;
    lbl_805709F8 = 1;
    lbl_805709FC = ctx;
    lbl_80570A00 = 0;
    return 1;
}

s32 fn_8036E3A4(void) {
    void fn_80392908(s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    extern s32 lbl_805709F8;
    s32 *p;

    p = (s32 *) lbl_805709FC;
    if (lbl_80570A00 != 0) {
        fn_80392908(lbl_80570A00);
        *p = 1;
    }
    lbl_805709F8 = 0;
    lbl_805709FC = 0;
    lbl_80570A00 = 0;
    return 1;
}

#pragma global_optimizer off

s32 fn_8036E3F8(s32 arg0, s32 arg1) {
    s32 fn_80372F34(s32);
    void fn_80392908(s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    s32 temp_r31;
    s32 temp_r3;
    s32 mgr;
    s32 mode;

    temp_r3 = fn_80372F34(0x5C);
    if (temp_r3 == 0) {
        return 0;
    }
    temp_r31 = lbl_80570A00;
    mgr = lbl_805709FC;
    if (temp_r31 != 0) {
        fn_80392908(temp_r31);
        M2C_FIELD(temp_r31, s32 *, 0x48) = temp_r3;
        M2C_FIELD(temp_r3, s32 *, 0x4C) = M2C_FIELD(temp_r31, s32 *, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0x50) = M2C_FIELD(temp_r31, s32 *, 0x50);
    } else {
        M2C_FIELD(mgr, s32 *, 4) = temp_r3;
        M2C_FIELD(temp_r3, s32 *, 0x4C) = M2C_FIELD(mgr, s32 *, 0x10);
        M2C_FIELD(temp_r3, s32 *, 0x50) = M2C_FIELD(mgr, s32 *, 0x14);
    }
    lbl_80570A00 = temp_r3;
    mode = 0;
    M2C_FIELD(temp_r3, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x58) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x48) = mode;
    fn_8039289C(temp_r3, arg0, (arg1 && (mode = 2), mode));
    return 1;
}
#pragma global_optimizer reset

void fn_8036E4CC(void) {
    M2C_UNK fn_8036E3F8();
    fn_8036E3F8();
}

s32 fn_8036E4D0(S8036E4D0 *arg0, s32 arg1) {
    M2C_UNK fn_8036E3F8();
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    u32 temp_r31;

    temp_r31 = arg0->f44[arg1];
    if (lbl_80570A00 == 0) {
        M2C_FIELD(lbl_805709FC, u32 *, 0x10) = temp_r31;
        M2C_FIELD(lbl_805709FC, s32 *, 0x14) = 0;
    } else if (temp_r31 != M2C_FIELD(lbl_80570A00, u32 *, 0x4C)) {
        if (fn_8036E3F8(M2C_FIELD(lbl_80570A00, s32 *, 0x54), M2C_FIELD(lbl_80570A00, s32 *, 0x58)) == 0) {
            return 0;
        }
        M2C_FIELD(lbl_80570A00, u32 *, 0x4C) = temp_r31;
        M2C_FIELD(lbl_80570A00, s32 *, 0x50) = 0;
    }
    return 1;
}

s32 fn_8036E564(S8036E564 *arg0) {
    M2C_UNK fn_8036E3F8();
    extern s32 lbl_80570A00;
    extern s32 lbl_805709FC;
    u32 temp_r31;

    temp_r31 = arg0->f3C;
    if (lbl_80570A00 == 0) {
        M2C_FIELD(lbl_805709FC, u32 *, 0x10) = temp_r31;
        M2C_FIELD(lbl_805709FC, s32 *, 0x14) = 0;
    } else if (temp_r31 != M2C_FIELD(lbl_80570A00, u32 *, 0x4C)) {
        if (fn_8036E3F8(M2C_FIELD(lbl_80570A00, s32 *, 0x54), M2C_FIELD(lbl_80570A00, s32 *, 0x58)) == 0) {
            return 0;
        }
        M2C_FIELD(lbl_80570A00, u32 *, 0x4C) = temp_r31;
        M2C_FIELD(lbl_80570A00, s32 *, 0x50) = 0;
    }
    return 1;
}

s32 fn_8036E5F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80392CB4(s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80392CB4(lbl_80570A00, arg0, arg1);
    return 1;
}

s32 fn_8036E624(s32 arg0) {
    M2C_UNK fn_80392710(s32, s32);
    M2C_UNK fn_80392844(s32, s32);
    extern s32 lbl_80570A00;

    if (lbl_80570A00 == 0) {
        fn_80392710(arg0, arg0);
    } else {
        fn_80392844(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E664(s32 arg0) {
    M2C_UNK fn_803926FC(s32, s32);
    M2C_UNK fn_80392830(s32, s32);
    extern s32 lbl_80570A00;
    extern s32 lbl_805709F8;

    if (lbl_805709F8 == 0) {
        return 0;
    }
    if (lbl_80570A00 == 0) {
        fn_803926FC(arg0, arg0);
    } else {
        fn_80392830(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E6B8(s32 arg0) {
    M2C_UNK fn_80392750(s32, s32);
    M2C_UNK fn_80392858(s32, s32);
    extern s32 lbl_80570A00;

    if (lbl_80570A00 == 0) {
        fn_80392750(arg0, arg0);
    } else {
        fn_80392858(lbl_80570A00, arg0);
    }
    return 1;
}

s32 fn_8036E6F8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039316C(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_8039316C(lbl_80570A00, arg0, arg1, arg2, arg0);
    return 1;
}

s32 fn_8036E734(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80393174(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80393174(lbl_80570A00, arg0, arg1, arg2, arg0);
    return 1;
}

s32 fn_8036E770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80393184(s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_80393184(lbl_80570A00, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 fn_8036E7B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8039318C(s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_80570A00;

    fn_8039318C(lbl_80570A00, arg0, arg1, arg2, arg3, arg1, arg0);
    return 1;
}

s32 fn_8036E7F8(S8036E7F8 *arg0, u32 arg1, f32 arg2) {
    extern s32 lbl_80570A00;
    M2C_UNK fn_8036E3F8();
    void fn_80370024(void *, void *, f32);
    void *p;

    p = (void *) lbl_80570A00;
    if (p == NULL || M2C_FIELD(p, s32 *, 0x54) != 3 || M2C_FIELD(p, u32 *, 0x58) != arg1 || M2C_FIELD(p, u32 *, 0x50) != arg0->f58) {
        fn_8036E3F8(3, arg1);
        p = (void *) lbl_80570A00;
        M2C_FIELD(p, u32 *, 0x50) = arg0->f58;
        M2C_FIELD(p, s32 *, 0x4C) = 0;
    }
    fn_80370024(arg0, p, arg2);
    return 1;
}

s32 fn_8036E890(S8036E890 *arg0, s32 arg1, u32 arg2, f32 arg3) {
    extern s32 lbl_80570A00;
    M2C_UNK fn_8036E3F8();
    void fn_803700CC(void *, void *, s32, f32);
    void *p;

    p = (void *) lbl_80570A00;
    if (p == NULL || M2C_FIELD(p, s32 *, 0x54) != 3 || M2C_FIELD(p, u32 *, 0x58) != arg2 || M2C_FIELD(p, u32 *, 0x50) != arg0->f58) {
        fn_8036E3F8(3, arg2);
        p = (void *) lbl_80570A00;
        M2C_FIELD(p, u32 *, 0x50) = arg0->f58;
        M2C_FIELD(p, s32 *, 0x4C) = 0;
    }
    fn_803700CC(arg0, p, arg1, arg3);
    return 1;
}

void fn_8036E93C(s32 arg0) {
    M2C_UNK fn_803935F0(s32, s32);
    extern s32 lbl_80570A00;
    fn_803935F0(lbl_80570A00, arg0);
}

void fn_8036E948(void) {
    M2C_UNK fn_80393610(s32);
    extern s32 lbl_80570A00;
    fn_80393610(lbl_80570A00);
}

void fn_8036E950(void) {
    M2C_UNK fn_803937F0();
    fn_803937F0();
}
void fn_8036E954(void) {
    M2C_UNK fn_803937F8();
    fn_803937F8();
}

void fn_8036E958(void) {
    M2C_UNK fn_80393630();
    fn_80393630();
}

void fn_8036E95C(void) {
    M2C_UNK fn_80393700();
    fn_80393700();
}

void fn_8036E960(void *arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    M2C_UNK fn_80393784(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);

    fn_80393784(arg0, a, b, c, d, e, f, g, h, i);
}

void *fn_8036E988(Obj804392A0 *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036F064(Obj804392A0 *, u8 *);
    extern void * lbl_804392A0[];

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_804392A0;
    fn_8036F064(arg0, (u8 *)lbl_804392A0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    arg0->f1C = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, volatile s32 *, 4) | 0x20000000);
    return arg0;
}

void *fn_8036E9F8(Obj804392A0 *arg0, s32 arg1) {
 M2C_UNK fn_8035F2E4(void *,s32);
 M2C_UNK fn_8036F064(Obj804392A0 *,u8 *);
 void fn_8036EBB0(Obj804392A0 *,s32);
 void fn_8036ECA4(void *,f32,f32);
 void fn_8036ECE4(void *,f32,f32);
 void fn_8036ED24(void *,f32);
 void fn_8036ED34(void *,f32);
 s32 fn_80395880(void *,s32);
 void fn_80395928(void *);
 f32 fn_80395978(void *);
 f32 fn_80395980(void *);
 void fn_80395988(f32 *,f32 *,void *);
 void fn_803959B8(f32 *,f32 *,void *);
 f32 fn_803959CC(void *);
 extern void * lbl_804392A0[];
 u8 buf[0x28];
 f32 x,y;
 fn_8035F2E4(arg0,arg1);
 arg0->f10=lbl_804392A0;
 fn_8036F064(arg0,(u8 *)lbl_804392A0);
 if(arg0->f4&0x40000000) return arg0;
 if(!fn_80395880(buf,arg0->f20)) {
 arg0->f4|=0x40000000;
 fn_8036A57C(3,0x50);
 return arg0;
 }
 fn_8036ED24(arg0,-fn_80395978(buf));
 fn_8036ED34(arg0,-fn_80395980(buf));
 fn_80395988(&x,&y,buf);
 fn_8036ECA4(arg0,x,y);
 fn_803959B8(&x,&y,buf);
 fn_8036ECE4(arg0,x,y);
 fn_8036EBB0(arg0,(s32)(10430.3779f*fn_803959CC(buf)));
 fn_80395928(buf);
 arg0->f1C=0;
 arg0->f4|=0x20000000;
 return arg0;
}

void *fn_8036EB2C(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036EB84(void) {

}

void fn_8036EB88(void) {

}

void fn_8036EB8C(Obj804392A0 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f68;
    *arg2 = M2C_FIELD(arg0, f32 *, 0x6C);
}

f32 fn_8036EBA0(S8036EBA0 *arg0) {
    return arg0->f68;
}

f32 fn_8036EBA8(S8036EBA8 *arg0) {
    return arg0->f6C;
}

void fn_8036EBB0(Obj804392A0 *arg0, s32 arg1);

void fn_8036EBB0(Obj804392A0 *arg0, s32 arg1) {
    f32 fn_8039E08C(s32);

    if (arg1 == 0) {
        arg0->f80 = 1;
        arg0->f5C = 0.0f;
        return;
    }
    arg0->f80 = 0;
    arg0->f5C = arg0->f68 / (2.0f * fn_8039E08C(arg1 / 2));
}

s32 fn_8036EC20(Obj804392A0 *arg0) {
    f32 fn_80293440(f32, f32);
    f32 temp_f2;
    f32 half;

    if ((s32) arg0->f80 == 1) {
        return 0;
    }
    temp_f2 = arg0->f68;
    half = 0.5f * (temp_f2 / arg0->f5C);
    return (s32) (10430.3779f * (0.0245436933f * fn_80293440(half, temp_f2))) * 2;
}

f32 fn_8036EC88(Obj804392A0 *arg0) {
    if ((s32) arg0->f80 == 0) {
        return arg0->f5C;
    }
    return 0.0f;
}

void fn_8036ECA4(void *arg0, f32 farg0, f32 farg1);

void fn_8036ECA4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x50) = farg1;
}

void fn_8036ECB0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x4C);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x50);
}

void fn_8036ECC4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x70) = farg0;
    M2C_FIELD(arg0, f32 *, 0x74) = farg1;
}

void fn_8036ECD0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x70);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x74);
}

void fn_8036ECE4(void *arg0, f32 farg0, f32 farg1);

void fn_8036ECE4(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x54) = farg0;
    M2C_FIELD(arg0, f32 *, 0x58) = farg1;
}

void fn_8036ECF0(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x54);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x58);
}

void fn_8036ED04(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x78) = farg0;
    M2C_FIELD(arg0, f32 *, 0x7C) = farg1;
}

void fn_8036ED10(void *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = M2C_FIELD(arg0, f32 *, 0x78);
    *arg2 = M2C_FIELD(arg0, f32 *, 0x7C);
}

void fn_8036ED24(void *arg0, f32 farg0);

void fn_8036ED24(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x60) = farg0;
}

f32 fn_8036ED2C(S8036ED2C *arg0) {
    return arg0->f60;
}

void fn_8036ED34(void *arg0, f32 farg0);

void fn_8036ED34(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x64) = farg0;
}

f32 fn_8036ED3C(S8036ED2C *arg0) {
    return arg0->f64;
}

void fn_8036ED44(Obj804392A0 *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x40) = farg1;
    M2C_FIELD(arg0, f32 *, 0x44) = farg2;
    M2C_FIELD(arg0, f32 *, 0x48) = farg3;
    arg0->f68 = (f32) (f64) farg2 - (f32) (f64) farg0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (f64) farg3 - (f32) (f64) farg1;
}

void fn_8036ED78(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
}

s32 fn_8036ED9C(s32 arg0,s32 arg1,s32 arg2,f32 *outX,f32 *outY) {
 f32 p[3];
 f32 depth;
 f32 x;
 f32 y;
 s32 result;
 ((void (*)(f32 *,s32,s32))fn_8039E5C8)(p,arg1,arg2);
 depth=p[2];
 if(depth>-M2C_FIELD(arg0,f32*,0x60) || -((Obj804392A0 *)arg0)->f64>depth) {
 *outX=0.0f; *outY=0.0f; return 0;
 }
 if(0.0f!=depth) {
 x=M2C_FIELD(arg0,f32*,0x4C)+-(M2C_FIELD(arg0,f32*,0x54)*(p[0]*((Obj804392A0 *)arg0)->f5C/depth));
 y=M2C_FIELD(arg0,f32*,0x58)*(p[1]*((Obj804392A0 *)arg0)->f5C/depth)+M2C_FIELD(arg0,f32*,0x50);
 } else {
 x=M2C_FIELD(arg0,f32*,0x4C)+-(M2C_FIELD(arg0,f32*,0x54)*(p[0]*((Obj804392A0 *)arg0)->f5C));
 y=M2C_FIELD(arg0,f32*,0x58)*(p[1]*((Obj804392A0 *)arg0)->f5C)+M2C_FIELD(arg0,f32*,0x50);
 }
 result=0;
 if(M2C_FIELD(arg0,f32*,0x3C)<=x && x<=M2C_FIELD(arg0,f32*,0x44) && M2C_FIELD(arg0,f32*,0x40)<=y && y<=M2C_FIELD(arg0,f32*,0x48)) result=1;
 *outX=x; *outY=y;
 return result;
}

void fn_8036EEEC(s32 arg0, s32 arg1, s32 arg2, f32 *arg3) {
    M2C_UNK fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;

    fn_8036ED9C(arg0, arg1, arg2, &spC, &sp8);
    y = sp8;
    x = spC;
    arg3[0] = x;
    arg3[1] = y;
    arg3[2] = 0.0f;
    arg3[3] = 1.0f;
}

s32 fn_8036EF40(Obj804392A0 *arg0, f32 farg0) {
 f32 p[3]; f32 inv, xs, ys, z;
 fn_8039E5C8(p);
 z = p[2]-farg0;
 if(z > -M2C_FIELD(arg0,f32*,0x60) || p[2]+farg0 < -arg0->f64) return 0;
 inv=-1.0f/z;

 xs=inv*(M2C_FIELD(arg0,f32*,0x54)*arg0->f5C);
 ys=inv*-(M2C_FIELD(arg0,f32*,0x58)*arg0->f5C);
 if(ys*(p[1]-farg0)+M2C_FIELD(arg0,f32*,0x50) < M2C_FIELD(arg0,f32*,0x40)) return 0;
 if(ys*(p[1]+farg0)+M2C_FIELD(arg0,f32*,0x50) > M2C_FIELD(arg0,f32*,0x48)) return 0;

 if(xs*(p[0]+farg0)+M2C_FIELD(arg0,f32*,0x4C) < M2C_FIELD(arg0,f32*,0x3C)) return 0;
 return !(xs*(p[0]-farg0)+M2C_FIELD(arg0,f32*,0x4C) > M2C_FIELD(arg0,f32*,0x44));
}

M2C_UNK fn_8036F064(Obj804392A0 *arg0, u8 *arg1);

M2C_UNK fn_8036F064(Obj804392A0 *arg0, u8 *arg1) {
    void fn_8036EBB0(Obj804392A0 *, s32);
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    f32 height;
    f64 h;

    arg0->f0 = 0x52435348;
    arg0->f4 &= ~0x20000000;
    arg0->f68 = fn_80372FDC();
    height = fn_80372FEC();
    h = height;
    M2C_FIELD(arg0, f32 *, 0x6C) = height;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.5f * arg0->f68;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.5f * (f32)h;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    arg0->f64 = 60000.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;
    fn_8036EBB0(arg0, 0x2AAA);
    arg0->f80 = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = arg0->f68;
    M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x6C);
    arg0->f84 = 0.0f;
}

void fn_8036F130(void *arg0, f32 *arg1) {
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    f32 sp8[4];

    sp8[2] = 0.0f;
    sp8[3] = 0.0f;
    sp8[0] = fn_80372FDC() - 1.0f;
    sp8[1] = fn_80372FEC() - 1.0f;
    if (arg1[0] < sp8[2]) {
        arg1[0] = sp8[2];
    }
    if (arg1[1] < sp8[3]) {
        arg1[1] = sp8[3];
    }
    if (arg1[2] > sp8[0]) {
        arg1[2] = sp8[0];
    }
    if (arg1[3] > sp8[1]) {
        arg1[3] = sp8[1];
    }
}

void fn_8036F1D4(Obj804392A0 *arg0) {
    void fn_8036F130(void *, f32 *);
    M2C_UNK fn_8039C9B0();
    M2C_UNK fn_8039CC90(f32, f32, f32, f32);
    M2C_UNK fn_8039CCAC(f32);
    M2C_UNK fn_8039CCBC(f32);
    M2C_UNK fn_8039CD40(f32, f32, f32, f32, f32);
    M2C_UNK fn_8039CD70(f32, f32, f32, f32);
    M2C_UNK fn_8039CD8C(s32);
    M2C_UNK fn_8039CD9C(f32);
    f32 sp8[4];

    sp8[0] = M2C_FIELD(arg0, f32 *, 0x3C);
    sp8[1] = M2C_FIELD(arg0, f32 *, 0x40);
    sp8[2] = M2C_FIELD(arg0, f32 *, 0x44);
    sp8[3] = M2C_FIELD(arg0, f32 *, 0x48);
    fn_8036F130(arg0, sp8);
    fn_8039CD40(M2C_FIELD(arg0, f32 *, 0x4C), M2C_FIELD(arg0, f32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, f32 *, 0x58), arg0->f5C);
    fn_8039CCAC(-M2C_FIELD(arg0, f32 *, 0x60));
    fn_8039CCBC(-arg0->f64);
    fn_8039CD70(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C));
    fn_8039CC90(sp8[0], sp8[1], sp8[2], sp8[3]);
    fn_8039CD8C(arg0->f80);
    fn_8039CD9C(arg0->f84);
    fn_8039C9B0();
}

s32 fn_8036F290(void *arg0, void *arg1, s32 arg2) {
    void fn_8036EB8C(Obj804392A0 *, f32 *, f32 *);
    void fn_8036EBB0(Obj804392A0 *, s32);
    s32 fn_8036EC20(Obj804392A0 *);
    void fn_8036ECA4(void *, f32, f32);
    void fn_8036ECB0(void *, f32 *, f32 *);
    void fn_8036ECE4(void *, f32, f32);
    void fn_8036ECF0(void *, f32 *, f32 *);
    void fn_8036ED24(void *, f32);
    f32 fn_8036ED2C(S8036ED2C *);
    void fn_8036ED34(void *, f32);
    f32 fn_8036ED3C(S8036ED2C *);
    void fn_80395830(void *, s32);
    void fn_80395928(void *);
    void fn_8039592C(void *, f32);
    void fn_80395934(void *, f32);
    void fn_8039593C(void *, f32, f32);
    void fn_80395964(void *, f32, f32);
    void fn_80395970(void *, f32);
    f32 fn_80395978(void *);
    f32 fn_80395980(void *);
    void fn_80395988(f32 *, f32 *, void *);
    void fn_803959B8(f32 *, f32 *, void *);
    f32 fn_803959CC(void *);
    void fn_80395B10(void *, void *, f32);
    u8 mtx[0x28];
    f32 ox;
    f32 oy;
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;
    f32 sx;
    f32 sy;
    s32 ret;

    ret = 0;
    if (M2C_FIELD(arg1, u32 *, 4) & 0x20000000) {
        fn_8036EB8C(arg0, &ox, &oy);
        ox *= 0.5f;
        oy *= 0.5f;
        fn_80395830(mtx, 0);
        fn_8039592C(mtx, -fn_8036ED2C(arg0));
        fn_80395934(mtx, -fn_8036ED3C(arg0));
        fn_8036ECB0(arg0, &x, &y);
        fn_8039593C(mtx, x - ox, y - oy);
        fn_8036ECF0(arg0, &x, &y);
        fn_80395964(mtx, x, y);
        fn_80395970(mtx, 9.58738019e-05f * (f32)fn_8036EC20(arg0));
        fn_80395B10(mtx, (u8 *)arg1 + 0x3C, M2C_FIELD(arg1, f32 *, 0x44));
        if (arg2 & 1) {
            fn_8036EBB0(arg0, 10430.3779f * fn_803959CC(mtx));
        }
        if (arg2 & 2) {
            fn_80395988(&tx, &ty, mtx);
            fn_8036ECA4(arg0, tx + ox, ty + oy);
        }
        if (arg2 & 4) {
            fn_803959B8(&sx, &sy, mtx);
            fn_8036ECE4(arg0, sx, sy);
        }
        if (arg2 & 8) {
            fn_8036ED24(arg0, -fn_80395978(mtx));
        }
        if (arg2 & 0x10) {
            fn_8036ED34(arg0, -fn_80395980(mtx));
        }
        fn_80395928(mtx);
        ret = 1;
    }
    return ret;
}

void fn_8036F4A4(Obj804392C0 *arg0, u8 *arg1) { void fn_803959D4(s32); extern const f32 lbl_80575758; arg0->f0=0x4D435348; fn_803959D4((s32)arg0+0x3C); M2C_FIELD(arg0,s32*,4)&=~0x20000000; M2C_FIELD(arg0,f32*,0x44)=lbl_80575758; }

void *fn_8036F4F4(Obj804392C0 *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036F4A4(Obj804392C0 *, u8 *);
    s32 fn_803959E0(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_804392C0[];

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = lbl_804392C0;
    fn_8036F4A4(arg0, (u8 *)lbl_804392C0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803959E0((u8 *) arg0 + 0x3C, arg0->f20) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x51);
        return arg0;
    }
    arg0->f1C = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036F594(Obj804392C0 *arg0, s32 arg1) {
    M2C_UNK fn_80395B04(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void * lbl_804392C0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_804392C0;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80395B04((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036F610(void) {

}

void fn_8036F614(void) {

}

f32 fn_8036F618(void *arg0) {
    extern const f32 lbl_80575758;
    f32 temp_f1;

    temp_f1 = lbl_80575758;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 4);
    }
    return temp_f1;
}

void fn_80370024(void *arg0, void *arg1, f32 farg0);

void fn_803700CC(void *arg0, void *arg1, s32 arg2, f32 farg0);

void * lbl_80439320[];

s32 fn_80372F34(s32 arg0);

f32 fn_80372FDC(void);

f32 fn_80372FEC(void);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const f32 lbl_80575758 = 0.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();
void *lbl_804392A0[8] = {
    0, 0, &fn_8036EB2C, &fn_8036EB84,
    &fn_8036EB88, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};
void *lbl_804392C0[8] = {
    0, 0, &fn_8036F594, &fn_8036F610,
    &fn_8036F614, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};

extern void *lbl_80439320[4];

#pragma force_active on
s32 lbl_805709F8 = 0;  /* 0x805709F8 */
s32 lbl_805709FC = 0;  /* 0x805709FC */
s32 lbl_80570A00 = 0;  /* 0x80570A00 */
