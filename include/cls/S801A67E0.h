#ifndef CLS_S801A67E0_H
#define CLS_S801A67E0_H
/* Obj80406E20_f244: the actor's bounding block (0x24 bytes, copied whole) */
typedef struct Obj80406E20_f244 {
    f32 f0[4];
    f32 f10[4];
    f32 f20; /* radius */
} Obj80406E20_f244;
/* S801A67E0_f238_snd: an 8-byte {sound id, volume} row of the parameter block's sound table */
typedef struct S801A67E0_f238_snd { s32 f0; f32 f4; } S801A67E0_f238_snd;
/* S801A67E0_capsule: a hit capsule (two end points and a radius; 0x24 bytes) */
typedef struct S801A67E0_capsule { f32 a[4]; f32 b[4]; f32 r; } S801A67E0_capsule;
/* S801A67E0_f238_hit: the hit volumes at S801A67E0_f238.f280 (fn_801C8F18 transforms f14.a / f14.b; 0x5C bytes) */
typedef struct S801A67E0_f238_hit { u8 p0[0x10]; f32 f10; S801A67E0_capsule f14; S801A67E0_capsule f38; } S801A67E0_f238_hit;
/* Obj804054A0_f6C: the attack table at S801A67E0_f238.f324 (SlgUnitStateAtkNormal.f6C points at it): f4 attacks, a
 * float and a count byte per attack, indexed by SlgUnitStateAtkNormal.f60 (auto/text_8018C9F0.cpp) */
typedef struct Obj804054A0_f6C {
    f32 f0;
    u32 f4;
    f32 f8[5];
    u8 f1C[8];
} Obj804054A0_f6C;
/* Obj80405540_f9C: the 0x38-byte block at S801A67E0_f238.f348 (SlgUnitStateAtkSpecial.f9C points at it; moved here
 * from auto/text_8018D934.cpp) */
typedef struct Obj80405540_f9C {
    u8 p0[0x20];
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
} Obj80405540_f9C;
/* S801A67E0_f238_se: a 12-byte sound record of S801A67E0_f238.f3B0 (f0 = sound id, < 0 none; auto/text_801341DC.cpp) */
typedef struct S801A67E0_f238_se { s32 f0; u8 p4[0x4]; s32 f8; } S801A67E0_f238_se;
/* S801A67E0_f238: the unit's parameter block (SlgUnit.f238 / SlgFreeCursorUnit.f238 / S801A67E0.f238): the actor
 * ctor SlgUnit_ctor copies f1C..f6E into the actor; the motion tables at 0x98/0x188 are copied into S8019F284.f4EC */
typedef struct S801A67E0_f238 {
    u8 p0[0x1C];
    s32 f1C;
    u32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    u32 f40;
    s32 f44;
    s32 f48;
    u32 f4C;
    s16 f50;
    s16 f52;
    s16 f54;
    s16 f56;
    s16 f58;
    s16 f5A;
    s16 f5C;
    s16 f5E;
    s16 f60;
    s16 f62;
    s16 f64;
    s16 f66;
    s16 f68;
    s16 f6A;
    s16 f6C;
    s16 f6E;
    u32 f70[6]; /* indexed by the actor's f3B8 */
    u8 p88[0x10];
    union {
        struct {
            s32 f98[15][4]; /* motion table A (struct Quat rows) */
            s32 f188[22][4]; /* motion table B */
        };
        struct { f32 f98_f; f32 f9C; f32 fA0; f32 fA4; }; /* the first row read as a position */
        struct { u8 p98_s[0x1E0]; s16 f278; s16 f27A; s16 f27C; }; /* sound ids of the other unit kinds */
        struct { u8 p98_t[0x244]; f32 f2DC; f32 f2E0; };
        struct { u8 p98_h[0x1E8]; S801A67E0_f238_hit f280; }; /* the hit volumes (f294 = f280.f14) */
        struct { u8 p98_c[0x1FC]; S801A67E0_capsule f294; S801A67E0_capsule f2B8; };
    };
    u8 p2E8[0x8];
    f32 f2F0;
    f32 f2F4;
    f32 f2F8;
    f32 f2FC;
    f32 f300;
    f32 f304;
    f32 f308;
    f32 f30C;
    f32 f310;
    f32 f314;
    f32 f318;
    f32 f31C;
    u8 p320[0x4];
    union {
        struct Obj804054A0_f6C f324; /* the attack table */
        struct { u8 p324[0x4]; u32 f328; f32 f32C[5]; u8 p340[0x8]; };
    };
    struct Obj80405540_f9C f348;
    f32 f380;
    f32 f384;
    f32 f388;
    u8 p38C[0x10];
    s32 f39C;
    s32 f3A0;
    f32 f3A4;
    union {
        u8 p3A8[0x144];
        struct { u8 p3A8_[0x8]; struct S801A67E0_f238_se f3B0[1]; /* the sound records (indexed past [0]) */ };
    };
    f32 f4EC;
    f32 f4F0;
    f32 f4F4;
    f32 f4F8;
    u8 p4FC[0x58];
    S801A67E0_f238_snd f554[7]; /* the turn voices, indexed by slot up to 11 (past the array, into f58C..: SlgMyTurnNc_Phase1Pre) */
    S801A67E0_f238_snd f58C; /* the sounds picked by fn_801B05AC */
    S801A67E0_f238_snd f594;
    u8 p59C[0x20];
    S801A67E0_f238_snd f5BC; /* sounds of the combat scene (SlgUnitStateAtkCoop_Phase1Pre) */
    S801A67E0_f238_snd f5C4;
    S801A67E0_f238_snd f5CC;
    S801A67E0_f238_snd f5D4[2]; /* the battle BGM: [0] while the HP ratio is >= the threshold, [1] below (SlgUnitStateDestroy_Phase1Pre) */
    s32 f5E4;
    f32 f5E8;
    s32 f5EC;
    f32 f5F0;
    u8 p5F4[0x18];
    union {
        S801A67E0_f238_snd f60C[47];
        struct {
            u8 p60C_c[0x128];
            f32 f734[4]; /* camera vectors (fn_801723EC): f734 / f744 when SlgCameraSys.f4 & 0x100, else f754 / f764 */
            f32 f744[4];
            f32 f754[4];
            f32 f764[4];
        };
    };
    s32 f784;
    s32 f788;
    f32 f78C;
    f32 f790;
    f32 f794;
    f32 f798;
    f32 f79C[4]; /* a point transformed with the actor (fn_801C8F18) */
    u8 f7AC[6][8]; /* six 8-byte counters (GnuValue_GetInt / GnuValue_GetFloat) */
    u8 p7DC[0x20];
    f32 f7FC;
    s32 f800;
} S801A67E0_f238;
/* S801A67E0: first parameter of GetGaugeLevel, SlgUnit_ReleaseAreaMoveRes, SlgUnit_DeleteAbkByOwner, SlgUnit_RestartAbk, fn_801B43D8, SlgUnit_OnMsg8 ... */
#define S801A67E0_MEMBERS \
    s32 f0; \
    u8 p4[0x30]; \
    void *f34; /* the second base's vptr (Sub34, as SlgUnit.f34) */ \
    u8 p38[0x4]; \
    void *f3C; \
    u8 p40[0x8]; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0x8]; \
    u32 f60; \
    u8 p64[0x8]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x2]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x2]; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    s16 f80; \
    s16 f82; \
    s16 f84; \
    s16 f86; \
    s16 f88; \
    s16 f8A; \
    struct S8019F284 *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    s32 fB0; \
    u32 fB4; \
    u8 pB8[0x4]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    f32 f138; \
    f32 f13C; \
    f32 f140; \
    f32 f144; \
    f32 f148; \
    s32 f14C; \
    u8 f150[0x58]; \
    void *f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x18]; \
    f32 f1E4; \
    s32 f1E8; \
    u8 p1EC[0x30]; \
    void *f21C; \
    u8 p220[0x4]; \
    void *f224; \
    void *f228; \
    u8 p22C[0x4]; \
    void *f230; \
    void *f234; \
    struct S801A67E0_f238 *f238; \
    u8 p23C[0x4]; \
    void *f240; \
    union { \
        struct Obj80406E20_f244 f244; /* bounding block, f264 = radius */ \
        struct { u8 p244[0x20]; f32 f264; }; \
    }; \
    u8 p268[0x10]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    u8 p284[0x4]; \
    f32 f288; \
    f32 f28C; \
    f32 f290; \
    u8 p294[0x4]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0xEC]; \
    s32 f398; \
    u8 p39C[0x8]; \
    f32 f3A4; \
    u8 p3A8[0xC]; \
    s32 f3B4; \
    s32 f3B8; \
    u8 p3BC[0x18]; \
    s32 f3D4; \
    u8 p3D8[0x8]; \
    void *f3E0; \
    u8 p3E4[0x14]; \
    s32 f3F8; \
    u8 p3FC[0x38]; \
    u8 f434[0x20]; \
    s32 f454; \
    u8 p458[0x4]; \
    s32 f45C; \
    struct SlgMyTurnNc *f460; \
    void *f464; \
    void *f468; \
    void *f46C; \
    u8 p470[0x34]; \
    s32 f4A4; \
    u32 f4A8; \
    u8 f4AC[0x10]; \
    void *f4BC;
typedef struct S801A67E0 { S801A67E0_MEMBERS } S801A67E0;
#endif
