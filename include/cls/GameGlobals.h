#ifndef CLS_GAMEGLOBALS_H
#define CLS_GAMEGLOBALS_H
#include "cls/S8019F284.h"
#include "cls/GameState.h"
/* T_lbl_8056FFBC: the battle manager behind the global gSlgWork (also the type the units give gSlgRoot /
 * gSlgMain). From 0x64 it embeds the stage actor manager S8019F284 (f64_s); the members spelled after f64 are its
 * fields seen from the manager (f68 = f64_s.f4 the current actor, f228 = f64_s.f1C4 the unit table, f3B4 = f64_s.f350
 * its count, fBB0 / fBB4 = f64_s.fB4C / fB50, fD40 = f64_s.fCDC). The pointee structs T_lbl_8056FFBC_fXX are the
 * units' own views (each unit that reads through a pointer member defines the tag it needs). */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
struct T_lbl_8056FFBC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u32 f14;
    s32 f18;
    u8 f1C[0x20];
    s32 f3C;
    f32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    struct T_lbl_8056FFBC_f50 *f50; /* the stage data */
    struct T_lbl_8056FFBC_f54 *f54; /* the stage object */
    u8 p58[0x4];
    f32 f5C;
    struct T_lbl_8056FFBC_f60 *f60;
    union {
        S8019F284 f64_s; /* the stage actor manager */
        struct {
            u8 f64[0x4];
            struct T_lbl_8056FFBC_f68 *f68; /* the current actor */
            struct T_lbl_8056FFBC_f6C *f6C;
            u8 p70[0x4];
            f32 f74;
            f32 f78;
            f32 f7C;
            f32 f80;
            s32 f84;
            s32 f88;
            s32 f8C;
            s32 f90;
            u8 p94[0x194];
            u8 f228[0x18C]; /* the unit table */
            u32 f3B4; /* its count */
            u8 p3B8[0x7F8];
            u32 fBB0;
            struct T_lbl_8056FFBC_fBB4 *fBB4[99]; /* the actors (f64_s.fB50), fBB0 of them */
            void **fD40; /* the selected record */
            u8 pD44[0x4];
            u32 fD48;
            void *fD4C;
            u8 pD50[0x2220];
            u32 f2F70;
            s32 f2F74;
            u8 p2F78[0x8];
            s32 f2F80;
            s32 f2F84;
            u8 p2F88[0x24];
            f32 f2FAC;
            f32 f2FB0;
            f32 f2FB4;
            u8 p2FB8[0x4];
            struct T_lbl_8056FFBC_f2FBC *f2FBC;
            s32 f2FC0;
            s32 f2FC4;
            u8 p2FC8[0x80];
            f32 f3048;
            u8 p304C[0x4];
            f32 f3050;
            u8 p3054[0x30];
        };
    };
    f32 f3084;
    f32 f3088;
    u8 p308C[0x8];
    f32 f3094;
    f32 f3098;
    u8 p309C[0x8];
    f32 f30A4;
    f32 f30A8;
    f32 f30AC[4];
    u8 f30BC[0x4];
};
#endif
