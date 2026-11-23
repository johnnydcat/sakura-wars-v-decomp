/* Functions from 0x802B8A70 to 0x802B8C90, split off text_802B8A64.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* the SDK's texture palette file (TPL.h) */
typedef struct TPLHeader {
    u16 height;        /* 0x00 */
    u16 width;         /* 0x02 */
    u32 format;        /* 0x04 */
    char *data;        /* 0x08 */
    s32 wrapS;         /* 0x0C */
    s32 wrapT;         /* 0x10 */
    s32 minFilter;     /* 0x14 */
    s32 magFilter;     /* 0x18 */
    f32 LODBias;       /* 0x1C */
    u8 edgeLODEnable;  /* 0x20 */
    u8 minLOD;         /* 0x21 */
    u8 maxLOD;         /* 0x22 */
    u8 unpacked;       /* 0x23 */
} TPLHeader;

typedef struct TPLClutHeader {
    u16 numEntries;    /* 0x00 */
    u8 unpacked;       /* 0x02 */
    u8 pad8;           /* 0x03 */
    s32 format;        /* 0x04 */
    char *data;        /* 0x08 */
} TPLClutHeader;

typedef struct TPLDescriptor {
    TPLHeader *textureHeader;     /* 0x00 */
    TPLClutHeader *CLUTHeader;    /* 0x04 */
} TPLDescriptor;

typedef struct TPLPalette {
    u32 versionNumber;              /* 0x00 */
    u32 numDescriptors;             /* 0x04 */
    TPLDescriptor *descriptorArray; /* 0x08 */
} TPLPalette;

void TPLBind(TPLPalette *pal) {
void OSPanic(const char*,s32,const char*,...);
extern char lbl_8056F5E0[6];
u16 i;
if(pal->versionNumber!=0x20AF30) OSPanic(lbl_8056F5E0,0x19,"invalid version number for texture palette");
pal->descriptorArray=(TPLDescriptor *)((u32)pal->descriptorArray+(u32)pal);
for(i=0;i<pal->numDescriptors;i++) {
if(pal->descriptorArray[i].textureHeader) {
pal->descriptorArray[i].textureHeader=(TPLHeader *)((u32)pal->descriptorArray[i].textureHeader+(u32)pal);
if(!pal->descriptorArray[i].textureHeader->unpacked) {
pal->descriptorArray[i].textureHeader->data=(char *)((u32)pal->descriptorArray[i].textureHeader->data+(u32)pal);
pal->descriptorArray[i].textureHeader->unpacked=1;
}}
if(pal->descriptorArray[i].CLUTHeader) {
pal->descriptorArray[i].CLUTHeader=(TPLClutHeader *)((u32)pal->descriptorArray[i].CLUTHeader+(u32)pal);
if(!pal->descriptorArray[i].CLUTHeader->unpacked) {
pal->descriptorArray[i].CLUTHeader->data=(char *)((u32)pal->descriptorArray[i].CLUTHeader->data+(u32)pal);
pal->descriptorArray[i].CLUTHeader->unpacked=1;
}}
}
}

TPLDescriptor *TPLGet(TPLPalette *pal, u32 id) {
    id %= pal->numDescriptors;
    return &pal->descriptorArray[id];
}

void TPLGetGXTexObjFromPalette(TPLPalette *pal, void *to, u32 id) {
    M2C_UNK GXInitTexObj(void *, char *, u16, u16, u32, s32, s32, u8);
    M2C_UNK GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, u8, u8, s32);
    TPLDescriptor *tdp = TPLGet(pal, id);
    u8 mipMap;
    if (tdp->textureHeader->minLOD == tdp->textureHeader->maxLOD) mipMap = 0; else mipMap = 1;
    GXInitTexObj(to, tdp->textureHeader->data, tdp->textureHeader->width, tdp->textureHeader->height,
                 tdp->textureHeader->format, tdp->textureHeader->wrapS, tdp->textureHeader->wrapT, mipMap);
    GXInitTexObjLOD(to, tdp->textureHeader->minFilter, tdp->textureHeader->magFilter, tdp->textureHeader->minLOD,
                    tdp->textureHeader->maxLOD, tdp->textureHeader->LODBias, 0, tdp->textureHeader->edgeLODEnable, 0);
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

char lbl_8056F5E0[6] = "TPL.c";
