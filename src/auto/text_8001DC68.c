/* Functions from 0x8001DC68 to 0x8001E134, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

void fn_8001DC68(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8001F110(void *, u32);
    s32 off;
    u32 i;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), i);
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x14), u32 *, 4) == (u32) arg1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, u8 *, 0xA) |= 1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 0) = arg1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 4) = arg2;
            }
            off += 0xC;
        }
    }
}

void fn_8001DD18(void *arg0, u32 arg1, s8 arg2) {
    void fn_80020A60(void *, s8, s8);
    void *node;
    u32 offset;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && arg1 < M2C_FIELD(arg0, u32 *, 0xAC) && M2C_FIELD(arg0, void **, 0xB0)) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + offset, s8 *, 8) = arg2;
        if (M2C_FIELD(arg0, void **, 0x98)) {
            fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg1);
            if (M2C_FIELD(arg0, void **, 0xB0)) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 0x100) {
                    node = *M2C_FIELD(arg0, void ***, 0x98);
                    while (M2C_FIELD(node, u32 *, 0xB4) != arg1) node = M2C_FIELD(node, void **, 0xA4);
                } else {
                    node = M2C_FIELD(arg0, void ***, 0x98)[arg1];
                }
                while (node) {
                    u8 *entry = (u8 *) offset + M2C_FIELD(arg0, u32 *, 0xB0);
                    fn_80020A60(node, (s8) entry[8], (s8) entry[9]);
                    node = M2C_FIELD(node, void **, 0x9C);
                }
            }
        }
    }
}

void fn_80020A60(void *, s8, s8);

void fn_8001DE18(void *arg0, u32 arg1, s8 arg2) {
    void *node;
    u32 offset;
    if (!(M2C_FIELD(arg0,u32 *,0) & 0x40000000) && arg1 < M2C_FIELD(arg0,u32 *,0xAC) && M2C_FIELD(arg0,void **,0xB0)) {
        offset = arg1 * 12;
        M2C_FIELD(M2C_FIELD(arg0,u8 **,0xB0)+offset,s8 *,9) = arg2;
        if (M2C_FIELD(arg0,void **,0x98)) {
            fn_8001F110(M2C_FIELD(arg0,void **,0x8C),arg1);
            if (M2C_FIELD(arg0,void **,0xB0)) {
                if (M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0) & 0x100) {
                    node = *M2C_FIELD(arg0,void ***,0x98);
                    while (M2C_FIELD(node,u32 *,0xB4) != arg1) node = M2C_FIELD(node,void **,0xA4);
                } else node = M2C_FIELD(arg0,void ***,0x98)[arg1];
                while (node) {
                    u8 *entry = (u8 *)(offset + M2C_FIELD(arg0,u32 *,0xB0));
                    fn_80020A60(node,(s8)entry[8],(s8)entry[9]);
                    node = M2C_FIELD(node,void **,0x9C);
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
offset=M2C_FIELD(arg0,u32 *,0x18);
if(M2C_FIELD(arg0,u32 *,0)!=0x41424441) {
fn_80379EB8(lbl_803B7808+0x1F);
goto fail;
}
flags=M2C_FIELD(arg0,u16 *,0xC);
if(!(ABDA_SWAP16(flags)&0x100)) {
version=M2C_FIELD(arg0,u32 *,0x10);
if(ABDA_SWAP32(version)!=0x77820D59) {
fn_80379EB8(lbl_803B7808+0x39);
fn_80379EB8(lbl_803B7808+0x75,0x131F0C6,1);
report=M2C_FIELD(arg0,u32 *,0x10);
swapped=((report<<8)&0xFF0000);
swapped |= report<<24;
swapped=(swapped&~0xFF00)|((report>>8)&0xFF00);
swapped=(swapped&~0xFF)|(report>>24);
fn_80379EB8(lbl_803B7808+0x9A,swapped/100,swapped%100);
goto fail;
}
chunk=(u8 *)arg0+ABDA_SWAP32(offset);
if(M2C_FIELD(chunk,u32 *,0)!=0x504F4630) {
fn_80379EB8(lbl_803B7808+0xBF);
goto fail;
}
chunkOffset=M2C_FIELD(chunk,u32 *,8);
fn_803767E8(arg0,(u8 *)chunk+ABDA_SWAP32(chunkOffset));
M2C_FIELD(arg0,u16 *,0xC)=1;
}
return arg0;
fail:
return 0;
}

s32 fn_8001E0A4(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;
    u8 *p;

    if (arg0 != 0 && M2C_FIELD(arg0, u32 *, 0) == 0x41424441) {
        flags = M2C_FIELD(arg0, u16 *, 0xC);
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = M2C_FIELD(arg0, u32 *, 0x14);
            if (arg1 < ABDA_SWAP32(x)) {
                p = M2C_FIELD((u8 *) arg0 + (arg1 * 8), u8 **, 0x20);
                if (p != NULL) {
                    x = M2C_FIELD(p, u32 *, 8);
                    return (s32) (p + ABDA_SWAP32(x));
                }
            }
        }
    }
    return 0;
}

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

__declspec(section ".rodata") u8 lbl_803B7808[224] = 
    "[Abk][Err]ABDA chunk is NULL.\n\0"
    "[Abk][Err]ABDA is wrong.\n\0"
    "[Abk][Err]ABDA(Acrobata Native Data) Version is incorrect.\n\0"
    "[Abk][Err] -> Kurleen : Ver%8d R%d.\n\0"
    "[Abk][Err] -> ABDA    : Ver%8d R%d.\n\0"
    "[Abk][Err]Not found POF0.\n\0\0\0\0\0\0";
