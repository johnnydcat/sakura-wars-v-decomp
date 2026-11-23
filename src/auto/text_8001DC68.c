/* Functions from 0x8001DC68 to 0x8001E134, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8001DF18: first parameter of AbkSetupABDA */
#define S8001DF18_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x2]; \
    u32 f10; \
    u8 p14[0x4]; \
    u32 f18;
typedef struct S8001DF18 { S8001DF18_MEMBERS } S8001DF18;
/* S8001E0A4: first parameter of AbkGetABDASubChunk */
#define S8001E0A4_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S8001E0A4 { S8001E0A4_MEMBERS } S8001E0A4;
#include "cls/AbkBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001DF18_chunk T_fn_8001DF18_chunk;
typedef struct T_fn_8001E0A4_p T_fn_8001E0A4_p;
#define T_fn_8001DF18_chunk_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_8001DF18_chunk { T_fn_8001DF18_chunk_MEMBERS };
#define T_fn_8001E0A4_p_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8001E0A4_p { T_fn_8001E0A4_p_MEMBERS };

extern s32 gAbkWorkHeap;

s32 AbkData_SelectObject(void *, u32);

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))

void fn_8001DC68(AbkScene *arg0, s32 arg1, s32 arg2) {
    M2C_UNK AbkData_SelectObject(void *, u32);
    u32 i;

    if (!(arg0->f0 & 0x40000000) && arg0->fB0 != 0) {
        for (i = 0; i < arg0->fAC; i++) {
            AbkData_SelectObject(arg0->f8C, i);
            if (arg0->f8C->f14_p->f4 == (u32) arg1) {
                arg0->fB0[i].fA |= 1;
                arg0->fB0[i].f0 = arg1;
                arg0->fB0[i].f4 = arg2;
            }
        }
    }
}

void fn_8001DD18(AbkScene *arg0, u32 arg1, s8 arg2) {
    void AbkObject_CreateBody(void *, s8, s8);
    AbkObject *node;
    u32 offset;

    if (!(arg0->f0 & 0x40000000) && arg1 < arg0->fAC && arg0->fB0) {
        offset = arg1 * 12;
        {
        Obj803E5138_fB0 *vObj803E5138_fB0 = (Obj803E5138_fB0 *)((u8 *)arg0->fB0 + offset);
        vObj803E5138_fB0->f8 = arg2;
        }
        if (arg0->f98) {
            AbkData_SelectObject(arg0->f8C, arg1);
            if (arg0->fB0) {
                if (arg0->f90->f0 & 0x100) {
                    node = *arg0->f98;
                    while (node->fB4 != arg1) node = node->fA4;
                } else {
                    node = arg0->f98[arg1];
                }
                while (node) {
                    u8 *entry = (u8 *) offset + ((u32)arg0->fB0);
                    AbkObject_CreateBody(node, (s8) entry[8], (s8) entry[9]);
                    node = node->f9C;
                }
            }
        }
    }
}

void AbkObject_CreateBody(void *, s8, s8);

void fn_8001DE18(AbkScene *arg0, u32 arg1, s8 arg2) {
    AbkObject *node;
    u32 offset;
    if (!(arg0->f0 & 0x40000000) && arg1 < arg0->fAC && arg0->fB0) {
        offset = arg1 * 12;
        {
        Obj803E5138_fB0 *vObj803E5138_fB0 = (Obj803E5138_fB0 *)((u8 *)arg0->fB0+offset);
        vObj803E5138_fB0->f9 = arg2;
        }
        if (arg0->f98) {
            AbkData_SelectObject(arg0->f8C,arg1);
            if (arg0->fB0) {
                if (arg0->f90->f0 & 0x100) {
                    node = *arg0->f98;
                    while (node->fB4 != arg1) node = node->fA4;
                } else node = arg0->f98[arg1];
                while (node) {
                    u8 *entry = (u8 *)(offset + ((u32)arg0->fB0));
                    AbkObject_CreateBody(node,(s8)entry[8],(s8)entry[9]);
                    node = node->f9C;
                }
            }
        }
    }
}

s32 AbkSetupABDA(S8001DF18 *arg0) {
void IzWarning(u8 *,...);
void IzPof0Apply(s32,void *);
extern u8 lbl_803B7808[];
u32 version,report,swapped,chunkOffset,offset;
u16 flags;
T_fn_8001DF18_chunk *chunk;
if(!arg0) {
IzWarning(lbl_803B7808);
goto fail;
}
offset=arg0->f18;
if(arg0->f0!=0x41424441) {
IzWarning(lbl_803B7808+0x1F);
goto fail;
}
flags=arg0->fC;
if(!(ABDA_SWAP16(flags)&0x100)) {
version=arg0->f10;
if(ABDA_SWAP32(version)!=0x77820D59) {
IzWarning(lbl_803B7808+0x39);
IzWarning(lbl_803B7808+0x75,0x131F0C6,1);
report=arg0->f10;
swapped=((report<<8)&0xFF0000);
swapped |= report<<24;
swapped=(swapped&~0xFF00)|((report>>8)&0xFF00);
swapped=(swapped&~0xFF)|(report>>24);
IzWarning(lbl_803B7808+0x9A,swapped/100,swapped%100);
goto fail;
}
chunk=(T_fn_8001DF18_chunk *)((u8 *)arg0+ABDA_SWAP32(offset));
if(chunk->f0!=0x504F4630) {
IzWarning(lbl_803B7808+0xBF);
goto fail;
}
chunkOffset=chunk->f8;
IzPof0Apply(((s32)arg0),(u8 *)chunk+ABDA_SWAP32(chunkOffset));
arg0->fC=1;
}
return ((s32)arg0);
fail:
return 0;
}

typedef struct V_fn_8001E0A4_arg0_arg1_8 {
    u8 p0[0x20];
    u8 * f20;
} V_fn_8001E0A4_arg0_arg1_8;
s32 AbkGetABDASubChunk(S8001E0A4 *arg0, u32 arg1) {
    s32 flags;
    u32 x;
    T_fn_8001E0A4_p *p;

    if (arg0 != 0 && arg0->f0 == 0x41424441) {
        flags = arg0->fC;
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = arg0->f14;
            if (arg1 < ABDA_SWAP32(x)) {
                {
                V_fn_8001E0A4_arg0_arg1_8 *vV_fn_8001E0A4_arg0_arg1_8 = (V_fn_8001E0A4_arg0_arg1_8 *)((u8 *) arg0 + (arg1 * 8));
                p = (T_fn_8001E0A4_p *)(vV_fn_8001E0A4_arg0_arg1_8->f20);
                }
                if (p != NULL) {
                    x = p->f8;
                    return (s32) (((u8 *)p) + ABDA_SWAP32(x));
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
