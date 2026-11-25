/* Functions from 0x80070DA4 to 0x80071708, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsMesLog_LoadBinary_hdr T_MrsMesLog_LoadBinary_hdr;
#define T_MrsMesLog_LoadBinary_hdr_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_MrsMesLog_LoadBinary_hdr { T_MrsMesLog_LoadBinary_hdr_MEMBERS };
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern char lbl_803E7F58[10];
extern char lbl_803E7F68[24];
extern void *MrsMesLog_vtbl[16];

extern char *gIzEmptyString;

void *MrsMesLog_ctor(MrsMesLog *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void MrsMesLog_Clear(MrsMesLog *);

    MrsUnit_ctor(arg0, arg1, 0x114);
    arg0->f10 = MrsMesLog_vtbl;
    MrsMesLog_Clear(arg0);
    arg0->f0 = 0x474F4C4D;
    return arg0;
}

void *MrsMesLog_dtor(MrsMesLog *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsMesLog_Release();

    if (arg0 != NULL) {
        arg0->f10 = MrsMesLog_vtbl;
        MrsMesLog_Release(arg0, MrsMesLog_vtbl);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsMesLog_Clear(MrsMesLog *arg0) {
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
}

void MrsMesLog_Release(MrsMesLog *arg0) {
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK RefObjHandle_dtor();
    s32 temp_r0;

    temp_r0 = arg0->fA4;
    if (temp_r0 != 0) {
        __destroy_new_array(temp_r0, RefObjHandle_dtor);
        arg0->fA4 = 0;
    }
}

void MrsMesLog_Init(MrsMesLog *arg0, s32 arg1, u32 arg2) {
    M2C_UNK GnkTagPrintf(void *, char *, ...);
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    void MrsMesLog_Release(MrsMesLog *);
    s32 n;

    n = arg2 >> 4;
    arg0->f98 = n;
    if (arg1 == 0 || n <= 1) {
        MrsMesLog_Release(arg0);
        MrsMesLog_Clear(arg0);
        GnkTagErrorf(arg0, "MARS:Mes Log:Init Fail");
        return;
    }
    arg0->f94 = arg1;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    GnkTagPrintf(arg0, "MARS:MesLog Initialized", arg2);
    GnkTagPrintf(arg0, "MARS:MesLog Max = %d", arg0->f98);
}

void MrsMesLog_AddEntry(MrsMesLog *arg0, void *arg1) {
    M2C_UNK IzMemCopy(void *, void *, s32);

    if (arg0->f94_p != NULL) {
        IzMemCopy(&arg0->f94_p[arg0->fA0], arg1, 0x10);
        if (++arg0->fA0 == arg0->f98) {
            arg0->fA0 = 0;
        }
        if (arg0->fA0 == arg0->f9C) {
            if (++arg0->f9C == arg0->f98) {
                arg0->f9C = 0;
            }
        }
    }
}

s32 MrsMesLog_AddString(MrsMesLog *arg0, void *arg1) {
    s32 GnkNewArray(s32);
    void **__construct_new_array(s32, void *, void *, s32, s32);
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK RefObjHandle_dtor();
    void ScrObjRef_ctor(s32 *);
    M2C_UNK IzFree(void *, s32);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    s32 count;
    s32 n;
    void **p;
    void **arr;
    MrsUnit_Str *str;
    s32 offset;
    void **dst;
    s32 len;
    s32 i;

    count = arg0->fA8;
    if (count == arg0->fAC) {
        n = arg0->fAC + 10;
        arr = __construct_new_array(GnkNewArray(n * 4 + 0x10), ScrObjRef_ctor, RefObjHandle_dtor, 4, n);
        dst = arr;
        for (i = 0, offset = 0; i < arg0->fA8; offset += 4, dst++, i++) {
            str = *dst;
            p = ((void **)arg0->fA4);
            if (str != NULL && --str->f8 == 0) IzFree(str, 0);
            str = M2C_FIELD(p, void **, offset);
            if (str != NULL) str->f8++;
            *dst = str;
        }
        if (arg0->fA4 != 0) {
            __destroy_new_array(arg0->fA4, RefObjHandle_dtor);
            arg0->fA4 = 0;
        }
        arg0->fA4 = (s32)arr;
        arg0->fAC += 10;
    }
    p = &arg0->fA4_1[arg0->fA8];
    str = *p;
    if (str != NULL && --str->f8 == 0) IzFree(str, 0);
    if (arg1 != NULL && *(s8 *)arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)IzStringRep_Create(p, arg1, len, 0);
        *p = str;
    } else {
        *p = NULL;
    }
    arg0->fA8++;
    return count;
}

void ScrObjRef_ctor(s32 *arg0) {
    *arg0 = 0;
}

char *MrsMesLog_GetString(MrsMesLog *arg0, s32 arg1) {
    extern char *gIzEmptyString;
    MrsUnit_Str *entry;

    if (arg1 < 0 || arg1 >= arg0->fA8) {
        return 0;
    }
    entry = arg0->fA4_s[arg1];
    if (entry != NULL) {
        return entry->fC;
    }
    return gIzEmptyString;
}

s32 MrsMesLog_GetCount(MrsMesLog *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg0->f9C;
    temp_r5 = arg0->fA0;
    if (temp_r5 >= temp_r4) {
        return temp_r5 - temp_r4;
    }
    return temp_r5 + (arg0->f98 - temp_r4);
}

u8 *MrsMesLog_GetEntry(MrsMesLog *arg0, s32 arg1) {
    
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    s32 index;
    s32 size;

    if (arg0->f94 == 0) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= MrsMesLog_GetCount(arg0)) {
        GnkTagErrorf(arg0, lbl_803E7F58);
        return 0;
    }
    index = arg0->f9C + arg1;
    size = arg0->f98;
    if (index >= size) {
        index -= size;
    }
    return (u8 *)&arg0->f94_p[index];
}

void MrsMesLog_Reset(MrsMesLog *arg0) {
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK RefObjHandle_dtor();
    s32 zero = 0;

    arg0->fA0 = zero;
    arg0->f9C = zero;
    if (arg0->fA4 != 0) {
        __destroy_new_array(arg0->fA4, RefObjHandle_dtor);
        arg0->fA4 = zero;
    }
    arg0->fAC = 0;
    arg0->fA8 = 0;
}

/* MesLogChunk: the 'MLOG' save chunk MrsMesLog_SaveBinary writes / MrsMesLog_LoadBinary reads: byte-swapped total size and
   offset of the T_MrsMesLog_LoadBinary_hdr block (from the chunk start) */
typedef struct MesLogChunk {
    u32 tag;        /* 'MLOG' */
    u32 size;       /* byte-swapped */
    u32 dataOfs;    /* byte-swapped */
    u16 fC;
    u16 fE;
} MesLogChunk;

s32 MrsMesLog_SaveBinary(MrsMesLog *arg0, MesLogChunk *arg1) {
    extern char *gIzEmptyString;
    M2C_UNK IzMemCopy(void *, void *, s32);
    s32 i;
    MrsMesLog_f94 *ent;
    u32 v;
    s32 end;
    s32 n;
    s32 len;
    union { u8 *b; MrsUnit_Str *s; } src;
    {
    s32 j;
    s32 off;
    T_MrsMesLog_LoadBinary_hdr *hdr;

    arg1->tag = SWV_FOURCC(0x4D4C4F47);
    arg1->dataOfs = SWV_FOURCC(0x10000000);
    arg1->fE = 0;
    arg1->fC = 0;
    v = arg1->dataOfs;
    hdr = (T_MrsMesLog_LoadBinary_hdr *)((u8 *)arg1 + SWV_SWAP32(v, (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)))));
    hdr->f0 = MrsMesLog_GetCount(arg0);
    ent = (MrsMesLog_f94 *)(hdr + 1);
    off = sizeof(T_MrsMesLog_LoadBinary_hdr);
    hdr->f4 = arg0->fA8;
    hdr->f8 = off;
    for (i = 0; i < hdr->f0; i++) {
        IzMemCopy(&ent[i], MrsMesLog_GetEntry(arg0, i), sizeof(MrsMesLog_f94));
    }
    n = hdr->f0;
    off += n * sizeof(MrsMesLog_f94);
    hdr->fC = off;
    off += hdr->f4 * sizeof(s32);
    for (j = 0; j < hdr->f4; j++) {
        ((s32 *)&ent[n])[j] = off;
        len = arg0->fA4_s[j] != NULL ? arg0->fA4_s[j]->f4 : 0;
        src.b = ((u8 * *)arg0->fA4_1)[j];
        src.b = src.b != NULL ? (u8 *)src.s->fC : (u8 *)gIzEmptyString;
        IzMemCopy((u8 *)hdr + off, src.b, len + 1);
        off += (arg0->fA4_s[j] != NULL ? arg0->fA4_s[j]->f4 : 0) + 1;
    }
    end = (off + 15) & ~15;
    for (i = off; i < end; i++) {
        ((u8 *)hdr)[i] = 0;
    }
    v = end;
    arg1->size = SWV_SWAP32(v, ((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)));
    v = arg1->size;
    {
        u32 w = arg1->dataOfs;
        return SWV_SWAP32(v, (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)))) +
               SWV_SWAP32(w, (((w >> 24) & 0xFF) | ((w >> 8) & 0xFF00) | ((w << 24) | ((w << 8) & 0xFF0000))));
    }
    }
}

s32 MrsMesLog_LoadBinary(void *arg0, MesLogChunk *arg1) {
    
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    s32 MrsMesLog_AddString(MrsMesLog *, void *);
    u32 v;
    T_MrsMesLog_LoadBinary_hdr *hdr;
    s32 i;
    s32 *p;

    if (arg1 == NULL || arg1->tag != SWV_FOURCC(0x4D4C4F47)) {
        GnkTagErrorf(arg0, lbl_803E7F68);
        return 0;
    }
    v = arg1->dataOfs;
    hdr = (T_MrsMesLog_LoadBinary_hdr *)((u8 *)arg1 + SWV_SWAP32(v, (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)))));
    MrsMesLog_Reset(arg0);
    p = (s32 *)((u8 *)hdr + hdr->f8);
    for (i = 0; i < hdr->f0; i++) {
        MrsMesLog_AddEntry(arg0, p);
        p += sizeof(MrsMesLog_f94) / sizeof(s32);
    }
    p = (s32 *)((u8 *)hdr + hdr->fC);
    for (i = 0; i < hdr->f4; i++) {
        MrsMesLog_AddString(arg0, (u8 *)hdr + *p);
        p++;
    }
    return 1;
}

/* .data 0x803E7F10-0x803E7FC0 */
char lbl_803E7F58[10] = "Error Num";
char lbl_803E7F68[24] = "MessageLog Binary Error";
void *MrsMesLog_vtbl[16] = {
    0, 0, &MrsMesLog_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsUnit_SaveHsl, &MrsUnit_PrintStatus
};
