/* Functions from 0x801F0194 to 0x801F0B34, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803C6EC8 {
    char s0[0xD];
    char sD[0x21];
    char s2E[0x13];
    char s41[0x2E];
    char s6F[0x35];
    char sA4[0x24];
};
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801F0300: first parameter of AmvFile_IsIniLoaded; merged: S801F0678, S801F072C */
typedef struct S801F0300 {
    u8 p0[0x38];
    struct GnkTaskV *f38;
} S801F0300;
/* S801F0328: first parameter of AmvFile_IsMapLoaded; merged: S801F0698, S801F077C */
typedef struct S801F0328 {
    u8 p0[0x3C];
    struct GnkTaskV *f3C;
} S801F0328;
/* AmvFile: vtable AmvFile_vtbl (auto/text_801F0194.c); ctor/dtor AmvFile_ctor, AmvFile_dtor; alloc size 0x4C */
typedef struct AmvFile {
    s32 f0;
    s32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    s32 f34;
    GnkTaskV *f38;
    GnkTaskV *f3C;
    union { struct { s32 f40; s32 f44; s32 f48; }; void *f40_1[3]; GnkTaskV *f40_v[3]; s32 f40_i[3]; };
} AmvFile;
/* pointee structs (pointer analysis, s58) */
typedef struct T_AmvFile_GetPuppetFile_temp_r3 T_AmvFile_GetPuppetFile_temp_r3;
#define T_AmvFile_GetPuppetFile_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_AmvFile_GetPuppetFile_temp_r3 { T_AmvFile_GetPuppetFile_temp_r3_MEMBERS };

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */

extern u8 lbl_803C6C70[];
extern u8 lbl_803C6C84[];
extern u8 lbl_803C6C98[];
extern u8 lbl_803C6CAC[];
extern u8 lbl_803C6CC0[];
extern u8 lbl_803C6CD4[];
extern u8 lbl_803C6CE8[];
extern u8 lbl_803C6CFC[];
extern u8 lbl_803C6D10[];
extern u8 lbl_803C6D24[];
extern u8 lbl_803C6D38[];
extern u8 lbl_803C6D4C[];
extern u8 lbl_803C6D60[];
extern u8 lbl_803C6D74[];
extern u8 lbl_803C6D88[];
extern u8 lbl_803C6D9C[];
extern u8 lbl_803C6DB0[];
extern u8 lbl_803C6DC4[];
extern u8 lbl_803C6DD8[];
extern u8 lbl_803C6DEC[];
static s32 AmvMapDayFiles[7] = {(s32)lbl_803C6C70,(s32)lbl_803C6C84,(s32)lbl_803C6C98,(s32)lbl_803C6CAC,(s32)lbl_803C6CC0,(s32)lbl_803C6CD4,(s32)lbl_803C6CE8};
static s32 AmvMapNightFiles[7] = {(s32)lbl_803C6CFC,(s32)lbl_803C6D10,(s32)lbl_803C6D24,(s32)lbl_803C6D38,(s32)lbl_803C6D4C,(s32)lbl_803C6D60,(s32)lbl_803C6D74};
static s32 AmvMapFogFiles[8] = {(s32)lbl_803C6D88,(s32)lbl_803C6D9C,(s32)lbl_803C6DB0,(s32)lbl_803C6DC4,(s32)lbl_803C6D4C,(s32)lbl_803C6DD8,(s32)lbl_803C6DEC,0};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

extern void *AmvPuppetFiles[10];
extern void *AmvFile_vtbl[14];

void *AmvFile_ctor(AmvFile *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1); /* PC: r3 = arg0, r4 = arg1 (parent) per asm */
#else
    M2C_UNK GnkTask_ctor2();

    GnkTask_ctor2();
#endif
    arg0->f10 = AmvFile_vtbl;
    arg0->f0 = 0x4C464D41;
    arg0->f34 = arg1;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *AmvFile_dtor(AmvFile *arg0, s32 arg1) {
    GnkTaskV *obj;
    s32 offset;
    s32 i;
    if (arg0 != NULL) {
        obj = arg0->f38;
        arg0->f10 = AmvFile_vtbl;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f38 = 0;
        }
        obj = arg0->f3C;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f3C = 0;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            obj = *(GnkTaskV **)((u8 *)arg0->f40_v + offset);
            if (obj != NULL) {
                obj->m800074F8();
                *(GnkTaskV **)((u8 *)arg0->f40_v + offset) = 0;
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) GnkTask_Delete(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset

s32 AmvFile_IsIniLoaded(S801F0300 *arg0) {
    GnkTaskV *temp_r3;

    temp_r3 = arg0->f38;
    if ((temp_r3 == NULL) || (temp_r3->f4 & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 AmvFile_IsMapLoaded(S801F0328 *arg0) {
    GnkTaskV *temp_r3;

    temp_r3 = arg0->f3C;
    if ((temp_r3 != NULL) && (temp_r3->f4 & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 AmvFile_IsPuppetLoaded(void *arg0) {
    AmvFile *self = (AmvFile *)arg0;
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((self->f40_v[i] != NULL) && (self->f40_v[i]->f4 & 0x80000000)) {
            return 0;
        }
    }
    return 1;
}

void AmvFile_LoadIni(AmvFile *arg0) {
    s32 GnkTask_New(s32);
    s32 GnuFile_ctor(s32, void *, void *, s32, s32, s32, s32);
    extern struct Pool_lbl_803C6EC8 AmvFile_Strings;
    extern s32 AmvIniFileName;
    s32 var_r3;

    if (arg0->f38 == 0) {
        var_r3 = GnkTask_New(0x168);
        if (var_r3 != 0) {
            var_r3 = GnuFile_ctor(var_r3, arg0, AmvFile_Strings.s0, AmvIniFileName, 0, 0, 0);
        }
        arg0->f38 = (GnkTaskV *)var_r3;
    }
}

void AmvFile_LoadMap(AmvFile *arg0,s32 arg1){
 s32 GnkTask_New(s32);
 s32 GnuFile_ctor(s32,void*,void*,s32,s32,s32,s32);
 s32 AmvConductor_GetMapType(s32);
 M2C_UNK GnkTagErrorf(void*,void*,...);
 M2C_UNK GnkTagPrintf(void*,void*,...);
 extern struct Pool_lbl_803C6EC8 AmvFile_Strings;
 s32 kind;
 if(arg0->f3C){GnkTagErrorf(arg0,AmvFile_Strings.sD);return;}
 kind=AmvConductor_GetMapType(arg0->f34);
 switch(kind){
 case 0:{
 s32 p=GnkTask_New(0x168);
 if(p) p=GnuFile_ctor(p,arg0,AmvFile_Strings.s0,AmvMapDayFiles[arg1],0,0,0);
 arg0->f3C=(GnkTaskV *)p;break;}
case 1:{
 s32 p=GnkTask_New(0x168);
 if(p) p=GnuFile_ctor(p,arg0,AmvFile_Strings.s0,AmvMapNightFiles[arg1],0,0,0);
 arg0->f3C=(GnkTaskV *)p;break;}
case 2:{
 s32 p=GnkTask_New(0x168);
 if(p) p=GnuFile_ctor(p,arg0,AmvFile_Strings.s0,AmvMapFogFiles[arg1],0,0,0);
 arg0->f3C=(GnkTaskV *)p;break;}
 default:arg0->f3C=0;GnkTagErrorf(arg0,AmvFile_Strings.s2E);break;
 }
 if(arg0->f3C)GnkTagPrintf(arg0,AmvFile_Strings.s41,arg1,kind);
 else GnkTagErrorf(arg0,AmvFile_Strings.s6F,arg1,kind);
}

void AmvFile_LoadPuppet(AmvFile *arg0, s32 arg1, s32 arg2) {
    s32 GnkTask_New(s32);
    s32 GnuFile_ctor(s32, void *, void *, s32, s32, s32, s32);
    extern struct Pool_lbl_803C6EC8 AmvFile_Strings;
    
    s32 *slot;
    s32 var_r3;

    slot = &arg0->f40_i[arg2];
    if (*slot == 0) {
        var_r3 = GnkTask_New(0x168);
        if (var_r3 != 0) {
            var_r3 = GnuFile_ctor(var_r3, arg0, AmvFile_Strings.s0, (s32)AmvPuppetFiles[arg1], 0, 0, 0);
        }
        *slot = var_r3;
    }
}

void *AmvFile_GetIniFile(S801F0300 *arg0) {
    GnkTaskV *temp_r3;

    temp_r3 = arg0->f38;
    if ((temp_r3 == NULL) || !(temp_r3->f4 & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *AmvFile_GetMapFile(S801F0328 *arg0) {
    GnkTaskV *temp_r3;

    temp_r3 = arg0->f3C;
    if ((temp_r3 == NULL) || !(temp_r3->f4 & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *AmvFile_GetPuppetFile(AmvFile *arg0, s32 arg1) {
    M2C_UNK GnkTagErrorf(void *, void *, ...);
    extern struct Pool_lbl_803C6EC8 AmvFile_Strings;
    T_AmvFile_GetPuppetFile_temp_r3 *temp_r3;

    temp_r3 = (T_AmvFile_GetPuppetFile_temp_r3 *)arg0->f40_1[arg1];
    if (temp_r3 != NULL && (temp_r3->f4 & 0x20000000)) {
        return temp_r3;
    }
    GnkTagErrorf(arg0, AmvFile_Strings.sA4);
    arg0->f4 |= 0x40000000;
    return NULL;
}

void AmvFile_ReleaseIni(S801F0300 *arg0) {
    GnkTaskV *child;

    child = (arg0->f38);
    if (child != NULL) {
        child->m800074F8();
        arg0->f38 = 0;
    }
}

void AmvFile_ReleaseMap(S801F0328 *arg0) {
    GnkTaskV *child;

    child = (arg0->f3C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f3C = 0;
    }
}

typedef struct T_AmvFile_GetPuppetFile_a_2 { u8 p0[0x40]; union { GnkTaskV *f40[1]; s32 f40_1[1]; }; } T_AmvFile_GetPuppetFile_a_2;
void AmvFile_ReleasePuppets(T_AmvFile_GetPuppetFile_a_2 *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->f40[i] != NULL) {
            arg0->f40[i]->m800074F8();
            arg0->f40_1[i] = zero;
        }
    }
}

s32 AmvGetPlaceIndex(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x64:
        return 1;
    case 0x65:
        return 3;
    case 0x66:
        return 4;
    case 0x67:
        return 5;
    case 0x68:
        return 6;
    case 0x69:
        return 7;
    case 0x6A:
        return 2;
    case 0xBE:
        return 8;
    case 0xBF:
        return 9;
    case 0xC0:
        return 0xA;
    case 0xC8:
        return 0xC;
    case 0xC9:
        return 0xE;
    case 0xCA:
        return 0xF;
    case 0xCB:
        return 0x10;
    case 0xCC:
        return 0x11;
    case 0xCD:
        return 0x12;
    case 0xCE:
        return 0xD;
    case 0x122:
        return 0x13;
    case 0x123:
        return 0x14;
    case 0x124:
        return 0x15;
    case 0x12C:
        return 0x17;
    case 0x12D:
        return 0x18;
    case 0x12E:
        return 0x19;
    case 0x12F:
        return 0x1A;
    case 0x130:
        return 0x1B;
    case 0x190:
        return 0x1D;
    case 0x191:
        return 0x1E;
    case 0x192:
        return 0x1F;
    case 0x193:
        return 0x20;
    case 0x194:
        return 0x21;
    case 0x195:
        return 0x22;
    case 0x1F4:
        return 0x24;
    case 0x1F5:
        return 0x25;
    case 0x1F6:
        return 0x26;
    case 0x1F7:
        return 0x27;
    case 0x1F8:
        return 0x28;
    case 0x1F9:
        return 0x29;
    case 0x1FA:
        return 0x2B;
    case 0x258:
        return 0x2D;
    case 0x259:
        return 0x2E;
    case 0x25A:
        return 0x2F;
    case 0x25B:
        return 0x30;
    case 0x25C:
        return 0x31;
    case 0x25D:
        return 0x32;
    default:
        return -1;
    }
}

extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern unsigned char lbl_803C6E00[];
extern unsigned char lbl_803C6E14[];
extern unsigned char lbl_803C6E28[];
extern unsigned char lbl_803C6E3C[];
extern unsigned char lbl_803C6E50[];
extern unsigned char lbl_803C6E64[];
extern unsigned char lbl_803C6E78[];
extern unsigned char lbl_803C6E8C[];
extern unsigned char lbl_803C6EA0[];
extern unsigned char lbl_803C6EB4[];
void *AmvPuppetFiles[10] = {
    &lbl_803C6E00, &lbl_803C6E14, &lbl_803C6E28, &lbl_803C6E3C,
    &lbl_803C6E50, &lbl_803C6E64, &lbl_803C6E78, &lbl_803C6E8C,
    &lbl_803C6EA0, &lbl_803C6EB4
};  /* 0x80408A90 size 0x28 */
void *AmvFile_vtbl[14] = {
    0, 0, &AmvFile_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80408AB8 size 0x38 */

extern const char lbl_803C6C60[14] = "AM_INI001.AMF";  /* 0x803C6C60 */  /* no declaration in owner */
__declspec(section ".rodata") u8 lbl_803C6C70[18] = "AM_MAP001_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C84[18] = "AM_MAP002_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C98[18] = "AM_MAP003_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CAC[18] = "AM_MAP004_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CC0[18] = "AM_MAP005_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CD4[18] = "AM_MAP006_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CE8[17] = "AM_WORLD_DAY.AMF";
__declspec(section ".rodata") u8 lbl_803C6CFC[18] = "AM_MAP001_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D10[18] = "AM_MAP002_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D24[18] = "AM_MAP003_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D38[18] = "AM_MAP004_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D4C[18] = "AM_MAP005_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D60[18] = "AM_MAP006_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D74[19] = "AM_WORLD_NIGHT.AMF";
__declspec(section ".rodata") u8 lbl_803C6D88[18] = "AM_MAP001_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6D9C[18] = "AM_MAP002_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DB0[18] = "AM_MAP003_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DC4[18] = "AM_MAP004_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DD8[18] = "AM_MAP006_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DEC[17] = "AM_WORLD_FOG.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E00[17] = "AM_PUP001_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E14[17] = "AM_PUP001_04.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E28[17] = "AM_PUP001_99.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E3C[17] = "AM_PUP002_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E50[17] = "AM_PUP002_03.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E64[17] = "AM_PUP003_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E78[17] = "AM_PUP004_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E8C[17] = "AM_PUP005_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EA0[17] = "AM_PUP006_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EB4[17] = "AM_PUP007_01.AMF";
__declspec(section ".rodata") struct Pool_lbl_803C6EC8 AmvFile_Strings = {
    "def+ADV/MOVE",
    "[AMV] Load Map is Already Exist.",
    "[AMV] Bad MapType.",
    "[AMV] Load Map File. AreaID = %d MapType = %d",
    "[AMV] Load Map File Failed. AreaID = %d MapType = %d",
    "[AMV] AMFile Error (NO PUPPET FILE)"
};

s32 AmvIniFileName = (s32)&lbl_803C6C60;

} /* extern "C" */
