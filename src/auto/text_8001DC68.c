/* Functions from 0x8001DC68 to 0x8001E134, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8001DC68: first parameter of fn_8001DC68 */
#define S8001DC68_MEMBERS \
    u32 f0; \
    u8 p4[0x88]; \
    struct Obj803E5148 *f8C; \
    u8 p90[0x1C]; \
    u32 fAC; \
    u8 *fB0;
typedef struct S8001DC68 { S8001DC68_MEMBERS } S8001DC68;
/* S8001DD18: first parameter of fn_8001DD18; merged: S8001DE18 */
#define S8001DD18_MEMBERS \
    u32 f0; \
    u8 p4[0x88]; \
    struct Obj803E5148 *f8C; \
    struct S8001DD18_f90 *f90; \
    u8 p94[0x4]; \
    struct Obj803E5160 **f98; \
    u8 p9C[0x10]; \
    u32 fAC; \
    void *fB0;
typedef struct S8001DD18 { S8001DD18_MEMBERS } S8001DD18;
/* S8001DF18: first parameter of fn_8001DF18 */
#define S8001DF18_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x2]; \
    u32 f10; \
    u8 p14[0x4]; \
    u32 f18;
typedef struct S8001DF18 { S8001DF18_MEMBERS } S8001DF18;
/* S8001E0A4: first parameter of fn_8001E0A4 */
#define S8001E0A4_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S8001E0A4 { S8001E0A4_MEMBERS } S8001E0A4;
#include "cls/Obj803E50C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5148_f14 Obj803E5148_f14;
typedef struct S8001DD18_f90 S8001DD18_f90;
typedef struct T_fn_8001DF18_chunk T_fn_8001DF18_chunk;
typedef struct T_fn_8001E0A4_p T_fn_8001E0A4_p;
#define Obj803E5148_f14_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803E5148_f14 { Obj803E5148_f14_MEMBERS };
#define S8001DD18_f90_MEMBERS \
    u32 f0;
struct S8001DD18_f90 { S8001DD18_f90_MEMBERS };
#define T_fn_8001DF18_chunk_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_8001DF18_chunk { T_fn_8001DF18_chunk_MEMBERS };
#define T_fn_8001E0A4_p_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8001E0A4_p { T_fn_8001E0A4_p_MEMBERS };

extern s32 lbl_8056FDA0;

s32 fn_8001F110(void *, u32);

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void fn_8001DC68(S8001DC68 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001F110(void *, u32);
    s32 off;
    u32 i;

    if (!(arg0->f0 & 0x40000000) && ((s32)arg0->fB0) != 0) {
        for (i = 0, off = 0; i < arg0->fAC; i++) {
            fn_8001F110(arg0->f8C, i);
            if (((Obj803E5148_f14 *)((void *)arg0->f8C->f14))->f4 == (u32) arg1) {
                M2C_FIELD(arg0->fB0 + off, u8 *, 0xA) |= 1;
                M2C_FIELD(arg0->fB0 + off, s32 *, 0) = arg1;
                M2C_FIELD(arg0->fB0 + off, s32 *, 4) = arg2;
            }
            off += 0xC;
        }
    }
}

void fn_8001DD18(S8001DD18 *arg0, u32 arg1, s8 arg2) {
    void fn_80020A60(void *, s8, s8);
    void *node;
    u32 offset;

    if (!(arg0->f0 & 0x40000000) && arg1 < arg0->fAC && arg0->fB0) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + offset, s8 *, 8) = arg2;
        if (arg0->f98) {
            fn_8001F110(arg0->f8C, arg1);
            if (arg0->fB0) {
                if (arg0->f90->f0 & 0x100) {
                    node = *arg0->f98;
                    while (((Obj803E5160 *)node)->fB4 != arg1) node = ((Obj803E5160 *)node)->fA4;
                } else {
                    node = arg0->f98[arg1];
                }
                while (node) {
                    u8 *entry = (u8 *) offset + ((u32)arg0->fB0);
                    fn_80020A60(node, (s8) entry[8], (s8) entry[9]);
                    node = ((Obj803E5160 *)node)->f9C;
                }
            }
        }
    }
}

void fn_80020A60(void *, s8, s8);

void fn_8001DE18(S8001DD18 *arg0, u32 arg1, s8 arg2) {
    void *node;
    u32 offset;
    if (!(arg0->f0 & 0x40000000) && arg1 < arg0->fAC && arg0->fB0) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0,u8 **,0xB0)+offset,s8 *,9) = arg2;
        if (arg0->f98) {
            fn_8001F110(arg0->f8C,arg1);
            if (arg0->fB0) {
                if (arg0->f90->f0 & 0x100) {
                    node = *arg0->f98;
                    while (((Obj803E5160 *)node)->fB4 != arg1) node = ((Obj803E5160 *)node)->fA4;
                } else node = arg0->f98[arg1];
                while (node) {
                    u8 *entry = (u8 *)(offset + ((u32)arg0->fB0));
                    fn_80020A60(node,(s8)entry[8],(s8)entry[9]);
                    node = ((Obj803E5160 *)node)->f9C;
                }
            }
        }
    }
}

s32 fn_8001DF18(s32 arg0) {
void fn_80379EB8(u8 *,...);
void fn_803767E8(s32,void *);
extern u8 lbl_803B7808[];
u32 version,report,swapped,chunkOffset,offset;
u16 flags;
void *chunk;
if(!arg0) {
fn_80379EB8(lbl_803B7808);
goto fail;
}
offset=((S8001DF18 *)arg0)->f18;
if(((S8001DF18 *)arg0)->f0!=0x41424441) {
fn_80379EB8(lbl_803B7808+0x1F);
goto fail;
}
flags=((S8001DF18 *)arg0)->fC;
if(!(ABDA_SWAP16(flags)&0x100)) {
version=((S8001DF18 *)arg0)->f10;
if(ABDA_SWAP32(version)!=0x77820D59) {
fn_80379EB8(lbl_803B7808+0x39);
fn_80379EB8(lbl_803B7808+0x75,0x131F0C6,1);
report=((S8001DF18 *)arg0)->f10;
swapped=((report<<8)&0xFF0000);
swapped |= report<<24;
swapped=(swapped&~0xFF00)|((report>>8)&0xFF00);
swapped=(swapped&~0xFF)|(report>>24);
fn_80379EB8(lbl_803B7808+0x9A,swapped/100,swapped%100);
goto fail;
}
chunk=(u8 *)arg0+ABDA_SWAP32(offset);
if(((T_fn_8001DF18_chunk *)chunk)->f0!=0x504F4630) {
fn_80379EB8(lbl_803B7808+0xBF);
goto fail;
}
chunkOffset=((T_fn_8001DF18_chunk *)chunk)->f8;
fn_803767E8(arg0,(u8 *)chunk+ABDA_SWAP32(chunkOffset));
((S8001DF18 *)arg0)->fC=1;
}
return arg0;
fail:
return 0;
}

s32 fn_8001E0A4(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;
    u8 *p;

    if (arg0 != 0 && ((S8001E0A4 *)arg0)->f0 == 0x41424441) {
        flags = ((S8001E0A4 *)arg0)->fC;
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = ((S8001E0A4 *)arg0)->f14;
            if (arg1 < ABDA_SWAP32(x)) {
                p = M2C_FIELD((u8 *) arg0 + (arg1 * 8), u8 **, 0x20);
                if (p != NULL) {
                    x = ((T_fn_8001E0A4_p *)p)->f8;
                    return (s32) (p + ABDA_SWAP32(x));
                }
            }
        }
    }
    return 0;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

__declspec(section ".rodata") u8 lbl_803B7808[224] = 
    "[Abk][Err]ABDA chunk is NULL.\n\0"
    "[Abk][Err]ABDA is wrong.\n\0"
    "[Abk][Err]ABDA(Acrobata Native Data) Version is incorrect.\n\0"
    "[Abk][Err] -> Kurleen : Ver%8d R%d.\n\0"
    "[Abk][Err] -> ABDA    : Ver%8d R%d.\n\0"
    "[Abk][Err]Not found POF0.\n\0\0\0\0\0\0";
