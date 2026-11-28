/* Functions from 0x800E57D4 to 0x800E5DE8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */

typedef struct Str803BB628 {
    /* 0x000 */ char s0[0x18]; /* "Viewer ID out of range." */
    /* 0x018 */ char s18[0x19]; /* "\n=== EBG Viewer : %s ===" */
    /* 0x031 */ char s31[0x11]; /* " === Page %d ===" */
    /* 0x042 */ char s42[0x7]; /* "   %4d" */
    /* 0x049 */ char s49[0x8]; /* "   ----" */
    /* 0x051 */ char s51[0x3]; /* "%s" */
    /* 0x054 */ char s54[0x19]; /* "=======================\n" */
    /* 0x06D */ u8 pad6D[0x3];
} Str803BB628;
extern "C" {
extern const char lbl_80572228[6] = "DUMMY";
extern const char lbl_80572238[];
extern const char lbl_80572240[];
extern const char lbl_80572248[];
extern const char lbl_80572250[];
extern const char lbl_80572258[];
extern const char lbl_80572260[];
extern const char lbl_80572268[];
extern const u32 lbl_803BAA60[];
extern const u32 lbl_803BAD1C[];
extern const u32 lbl_803BAEC0[];
extern const u32 lbl_803BB020[];
extern const u32 lbl_803BB164[];
extern const u32 lbl_803BB2A8[];
extern const u32 lbl_803BB3F8[];
extern const char lbl_803BB52C[];
extern const char lbl_803BB540[];
extern const char lbl_803BB554[];
extern const char lbl_803BB568[];
extern const char lbl_803BB578[];
extern const char lbl_803BB58C[];
extern const char lbl_803BB5A0[];
extern const void *const lbl_803BB5B8[];
extern const char lbl_803BB618[];
extern const Str803BB628 lbl_803BB628;
extern M2C_UNK LdEbg_vtbl[];

void IzFree(void *, s32);

void GnkPrintf(const void *, ...);

typedef struct ItemTable803BB5B8 { s32 unk0; u8 *tbl; s32 count; } ItemTable803BB5B8;

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkTagErrorf(s32, void *, ...);
M2C_UNK MrsUnit_dtor(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

s32 GnuWipe_SetVisible(void *arg0, s32 arg1);

extern u8 lbl_803B9758[];
M2C_UNK GnuWipe_Start(void *arg0);

void * GnuWipeFade_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3);

void GnuWipeFade_SetParam(void *arg0, f32 farg0);

s32 GnuWipeManager_SetWipe(void *arg0, void *arg1);

s32 GnuWipeManager_Get(void);

void * LdCatalog_ctor(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

#ifdef TARGET_PC
void *LdEbg_ctor(Obj803F7328 *arg0, s32 arg1) {
#else
void *LdEbg_ctor(Obj803F7328 *arg0) {
#endif
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, arg1); /* r4 passed through per asm */
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = LdEbg_vtbl;
    arg0->f598 = 0;
    arg0->f59C = 0;
    arg0->f94 = 0;
    arg0->f5A0 = 0;
    return arg0;
}

void *LdEbg_dtor(Obj803F7328 *arg0, s32 arg1) {

    GnkTaskV *obj;

    if (arg0 != NULL) {
        obj = ((GnkTaskV *)arg0->f598);
        arg0->f10 = LdEbg_vtbl;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f598 = 0;
        }
        obj = ((GnkTaskV *)arg0->f59C);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f59C = 0;
        }
        if (arg0 != NULL) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdEbg_Phase2Pre(void) {

}

void LdEbg_Phase3Pre(void) {

}

void LdEbg_SetWipe(Obj803F7328 *arg0) {
    M2C_UNK GnkEnvGetLastIndex(void);
    M2C_UNK GnuWipeManager_SetWipe(void *, void *);
    M2C_UNK GnuWipe_Start(void *);
    void *GnkTask_New(s32);
    void *GnuWipeFade_ctor(void *, void *, s32, s32);

    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) GnuWipeManager_Get();
    var_r31 = GnkTask_New(0x84);
    if (var_r31 != NULL) {
        var_r31 = GnuWipeFade_ctor(var_r31, temp_r30, GnkEnvGetLastIndex(), 0xFFFF);
    }
    GnuWipeFade_SetParam(var_r31, 12.0f);
    GnuWipe_SetVisible(var_r31, 1);
    GnuWipe_Start(var_r31);
    GnuWipeManager_SetWipe(temp_r30, var_r31);
}

void LdEbg_CmdSetup(Obj803F7328 *arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    void *GnkTask_New(s32);
    s32 MrsGrIsEbgSeen(s32);
    void *LdCatalog_ctor(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    M2C_UNK MrsUnit_PostCommandWait0(void *, void *, s32);
    void *LdEbgViewer_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK MrsUnit_PostCommand0(void *, s32);

    extern const char *lbl_8056F4C8;
    const ItemTable803BB5B8 *e;
    s32 i;
    s32 a;
    s32 b;
    void *p;

    switch (arg0->f58) {
    case -1:
        arg0->f58 = -1;
        a = -1;
        MrsUnit_SetResult(arg0, &a);
        break;
    case 0:
        arg0->f5A0 = arg0->f38;
        if ((u32)(arg0->f5A0 - 1) > 6) {
            GnkTagErrorf((s32)arg0, (void *)lbl_803BB628.s0);
        }
        e = &((const ItemTable803BB5B8 *)lbl_803BB5B8)[arg0->f5A0];
        arg0->f94 = e->count;
        {
            for (i = 0; i < arg0->f94; i++) {
                if (MrsGrIsEbgSeen(((struct Item *)e->tbl)[i].id) != 0) {
                    arg0->f98[i].f8 = 0;
                    arg0->f98[i].idx = i;
                    arg0->f98[i].f4 = ((struct Item *)e->tbl)[i].val;
                } else {
                    arg0->f98[i].f8 = 2;
                    arg0->f98[i].idx = -1;
                    arg0->f98[i].f4 = -1;
                }
            }
        }
        p = GnkTask_New(0x224);
        if (p != NULL) {
            p = LdCatalog_ctor(p, arg0, lbl_8056F4C8, e->unk0, arg0->f98, arg0->f94, 0, -1,
                            arg0->f94, 0, 0, 0);
        }
        arg0->f59C = (LdViewerBase *)p;
        p = GnkTask_New(0xC0);
        if (p != NULL) {
            p = LdEbgViewer_ctor(p, (s32)arg0, (s32)arg0->f98, arg0->f94, (s32)e->tbl);
        }
        arg0->f598 = (LdViewerBase *)p;
        MrsUnit_PostCommandWait0(arg0, arg0->f59C, 0x20001000);
        arg0->f58++;
        break;
    case 1:
        MrsUnit_PostCommand0(arg0->f598, 0x20001000);
        b = 0;
        MrsUnit_SetResult(arg0, &b);
        break;
    }
}

void LdEbg_CmdExecute(Obj803F7328 *arg0) {
void MrsUnit_SetResult(void *,s32 *);
M2C_UNK MrsUnit_PostCommandWait1(void *,void *,s32,f32 *);
void LdEbg_SetWipe(Obj803F7328 *);
s32 a,b,c;
switch(arg0->f58) {
case 0: arg0->f5A4=0;
case 10:
again:
arg0->f58=10;
a=arg0->f5A4;
MrsUnit_PostCommandWait1(arg0,arg0->f59C,0x20001001,(f32 *)&a);
arg0->f58++;
break;
case 11:
arg0->f5A4=arg0->f59C->f80;
if(arg0->f5A4<0) goto done;
LdEbg_SetWipe(arg0);
case 20:
arg0->f58=20;
b=arg0->f5A4;
MrsUnit_PostCommandWait1(arg0,arg0->f598,0x20001001,(f32 *)&b);
arg0->f58++;
break;
case 21:
arg0->f5A4=arg0->f598->f80;
LdEbg_SetWipe(arg0);
goto again;
case 30:
done:
arg0->f58=30;
c=0;
MrsUnit_SetResult(arg0,&c);
break;
}
}

void LdEbgPrintDebug(s32 arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    struct Str { u8 pad[8]; s32 ref; char text[1]; };
    void GnkPrintf(const void *, ...);
    s32 MrsGrIsEbgSeen(s32);
    void IzFree(void *, s32);
    M2C_UNK IzString_AppendFormat(void *, ...);

    extern char *const lbl_803F7308[];
    extern void *gIzEmptyString;
    const ItemTable803BB5B8 *e;
    struct Str *str;
    s32 rows, i, j, k;

    e = &((const ItemTable803BB5B8 *)lbl_803BB5B8)[arg0];
    rows = (e->count + 8) / 9;
    GnkPrintf(lbl_803BB628.s18, lbl_803F7308[arg0]);
    for (i = 0; i < rows; i++) {
        GnkPrintf(lbl_803BB628.s31, i + 1);
        for (j = 0; j < 3; j++) {
            str = (Str *)NULL;
            for (k = 0; k < 3; k++) {
                if (MrsGrIsEbgSeen(((struct Item *)e->tbl)[i * 9 + j * 3 + k].id) != 0) {
                    IzString_AppendFormat(&str, lbl_803BB628.s42, ((struct Item *)e->tbl)[i * 9 + j * 3 + k].id);
                } else {
                    IzString_AppendFormat(&str, lbl_803BB628.s49);
                }
            }
            GnkPrintf(lbl_803BB628.s51, str ? (void *)str->text : gIzEmptyString);
            {
                struct Str *p = str;
                if (p && --p->ref == 0) {
                    IzFree(p, 0);
                }
            }
        }
    }
    GnkPrintf(lbl_803BB628.s54);
}
void * LdEbgViewer_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .data 803F7328-803F7370 */
void IzTask_Kill();
void MrsUnit_SaveHsl();
void MrsUnit_PrintStatus();
void MrsUnit_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
/* .data 803F7308-803F7328 (moved from auto_data/data_803F7308.c) */
extern const char lbl_80572234[];
extern const char lbl_80572238[];
extern const char lbl_80572240[];
extern const char lbl_80572248[];
extern const char lbl_80572250[];
extern const char lbl_80572258[];
extern const char lbl_80572260[];
extern const char lbl_80572268[];
extern __declspec(section ".data") char *const lbl_803F7308[8] = {
    (char *)lbl_80572234, (char *)lbl_80572238, (char *)lbl_80572240, (char *)lbl_80572248,
    (char *)lbl_80572250, (char *)lbl_80572258, (char *)lbl_80572260, (char *)lbl_80572268
};
M2C_UNK LdEbg_vtbl[18] = {
    0, 0, (M2C_UNK)&LdEbg_dtor, (M2C_UNK)&MrsUnit_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&LdEbg_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&LdEbg_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill, (M2C_UNK)&MrsUnit_SaveHsl, (M2C_UNK)&MrsUnit_PrintStatus,
    (M2C_UNK)&LdEbg_CmdSetup, (M2C_UNK)&LdEbg_CmdExecute
};

/* .rodata 803BAA60-803BB698 */

/* The seven event-picture lists: 14-byte items of seven big-endian s16 {seen id, plane id, thumbnail / title
   index, x, y, variant, alternative variant}, kept as words. PC: the two halves of each word change places, so
   that the s16 view of the words is the same list on a little-endian host (unswapped, every second item read
   as id 0: locked in the gallery, and the others got their plane and title index exchanged). */
#ifdef TARGET_PC
#define EW(x) ((((u32)(x)) << 16) | (((u32)(x)) >> 16))
#else
#define EW(x) (x)
#endif
extern const u32 lbl_803BAA60[175] = {
    EW(0x0BB90BB9), EW(0), EW(0), EW(0x00000BBA), EW(0x0BBA0001), EW(0), EW(0), EW(0x0BBB0BBB),
    EW(0x00020000), EW(0), EW(0x00000BCC), EW(0x0BCC0003), EW(0), EW(0), EW(0x0BCE0BCE), EW(0x00040000),
    EW(0), EW(0x00000BEB), EW(0x0BEB0005), EW(0), EW(0), EW(0x0BEE0BEE), EW(0x00060000), EW(0),
    EW(0x00000BF3), EW(0x0BF30007), EW(0), EW(0), EW(0x0D010D01), EW(0x00080000), EW(0), EW(0x00000C01),
    EW(0x0C010009), EW(0), EW(0), EW(0x0C090C09), EW(0x000A0000), EW(0), EW(0x00000C0A), EW(0x0C0A000B),
    EW(0), EW(0), EW(0x0FC80C0B), EW(0x000C0000), EW(0), EW(0x00000C0C), EW(0x0C0C000D), EW(0),
    EW(0), EW(0x0FCE0C27), EW(0x000E0000), EW(0), EW(0x00000FD0), EW(0x0C28000F), EW(0), EW(0),
    EW(0x0C290C29), EW(0x00100000), EW(0), EW(0x00000C45), EW(0x0C450011), EW(0), EW(0), EW(0x0C440C44),
    EW(0x00120000), EW(0), EW(0x00000C4D), EW(0x0C4D0013), EW(0), EW(0), EW(0x0C650C65), EW(0x00140000),
    EW(0), EW(0x00000C68), EW(0x0C680015), EW(0), EW(0), EW(0x0C6B0C6B), EW(0x00160000), EW(0),
    EW(0x00000C75), EW(0x0C750017), EW(0), EW(0), EW(0x101F1C16), EW(0x00180000), EW(0), EW(0x0000101F),
    EW(0x1C180019), EW(0), EW(0), EW(0x0C7E1C1C), EW(0x001A0000), EW(0), EW(0x00000C7E), EW(0x1C1D001B),
    EW(0), EW(0), EW(0x0C7E1C1E), EW(0x001C0000), EW(1), EW(0x00020C86), EW(0x0C86001D), EW(0),
    EW(0), EW(0x0C870C87), EW(0x001E0000), EW(0), EW(0x00000CCF), EW(0x0CCF001F), EW(0), EW(0),
    EW(0x0CD00CD0), EW(0x00200000), EW(0), EW(0x00000CD1), EW(0x0CD10021), EW(0), EW(0), EW(0x0CD20CD2),
    EW(0x00220000), EW(0), EW(0x00000CD3), EW(0x0CD30023), EW(0), EW(0), EW(0x0CD40CD4), EW(0x00240000),
    EW(0), EW(0x00000CD5), EW(0x0CD50025), EW(0), EW(0), EW(0x0CE30CE3), EW(0x00260000), EW(0),
    EW(0x00000CE4), EW(0x0CE40027), EW(0), EW(0), EW(0x0D000D00), EW(0x00280000), EW(0), EW(0x00000CEA),
    EW(0x0CEA0029), EW(0), EW(0), EW(0x0C020C02), EW(0x002A0000), EW(0), EW(0x00000CEC), EW(0x0CEC002B),
    EW(0), EW(0), EW(0x0CC80CC8), EW(0x002C0000), EW(0), EW(0x00000CC4), EW(0x0CC4002D), EW(0),
    EW(0), EW(0x0CC50CC5), EW(0x002E0000), EW(0), EW(0x00000CC7), EW(0x0CC7002F), EW(0), EW(0),
    EW(0x0CAE0CAE), EW(0x00300000), EW(0), EW(0x00000CAF), EW(0x0CAF0031), EW(0), EW(0)
};
extern const u32 lbl_803BAD1C[105] = {
    EW(0x0BBD0BBD), EW(0), EW(0), EW(0x00000BBF), EW(0x0BBF0001), EW(0), EW(0), EW(0x0BC40BC4),
    EW(0x00020000), EW(0), EW(0x00000C17), EW(0x0C170003), EW(0), EW(0), EW(0x0C1A0C1A), EW(0x00040000),
    EW(0), EW(0x00000C1C), EW(0x0C1C0005), EW(0), EW(0), EW(0x0C1D0C1D), EW(0x00060000), EW(0),
    EW(0x00000CEF), EW(0x0CEF0007), EW(0), EW(0), EW(0x0C200C20), EW(0x00080000), EW(0), EW(0x00000C21),
    EW(0x0C210009), EW(0), EW(0x00020000), EW(0x0C220C22), EW(0x000A0000), EW(0), EW(0x00000C24), EW(0x0C24000B),
    EW(0), EW(0), EW(0x0C251BC5), EW(0x000C0000), EW(0), EW(0x00000C26), EW(0x0C26000D), EW(0),
    EW(0), EW(0x0C2C0C2C), EW(0x000E0000), EW(0), EW(0x00000FD3), EW(0x0C2D000F), EW(0), EW(0),
    EW(0x0C2E0C2E), EW(0x00100000), EW(0x010E0000), EW(0x00000C58), EW(0x0C580011), EW(0), EW(0), EW(0x0CF50CF5),
    EW(0x00120000), EW(0), EW(0x00000C5F), EW(0x0C5F0013), EW(0), EW(0), EW(0x0C800C80), EW(0x00140000),
    EW(0), EW(0x00000C89), EW(0x1C290015), EW(0), EW(0), EW(0x0C8A0C8A), EW(0x00160000), EW(1),
    EW(0x00000BC0), EW(0x0BC00017), EW(0), EW(0), EW(0x0CDF0CDF), EW(0x00180000), EW(0), EW(0x00000CE1),
    EW(0x0CE10019), EW(0), EW(0), EW(0x0CB20CB2), EW(0x001A0000), EW(0), EW(0x00000CE9), EW(0x0CE9001B),
    EW(0), EW(0), EW(0x0CB10CB1), EW(0x001C0000), EW(0), EW(0x00000CB0), EW(0x0CB0001D), EW(0),
    EW(0)
};
extern const u32 lbl_803BAEC0[88] = {
    EW(0x0BBE0BBE), EW(0), EW(0), EW(0x00000BCF), EW(0x0BCF0001), EW(0), EW(0), EW(0x0BD30BD3),
    EW(0x00020000), EW(0), EW(0x00000BD4), EW(0x0BD40003), EW(0), EW(0), EW(0x0BD81B78), EW(0x00040000),
    EW(0), EW(0x00000BD9), EW(0x0BD90005), EW(0), EW(0), EW(0x0BDA0BDA), EW(0x00060000), EW(0),
    EW(0x00000BE0), EW(0x0BE00007), EW(0), EW(0), EW(0x0BE10BE1), EW(0x00080000), EW(0), EW(0x00000BDE),
    EW(0x0BDE0009), EW(0), EW(0), EW(0x0BDF0BDF), EW(0x000A0000), EW(0), EW(0x00000C2F), EW(0x0C2F000B),
    EW(0), EW(0), EW(0x0C300C30), EW(0x000C0000), EW(0), EW(0x00000C31), EW(0x0C31000D), EW(0),
    EW(0), EW(0x0C590C59), EW(0x000E0000), EW(0), EW(0x00000CF6), EW(0x0CF6000F), EW(0), EW(0),
    EW(0x0C600C60), EW(0x00100000), EW(0), EW(0x00000C81), EW(0x0C810011), EW(0), EW(0), EW(0x0C8B1C2B),
    EW(0x00120000), EW(0), EW(0x00000C8C), EW(0x0C8C0013), EW(0), EW(0x00010000), EW(0x0CDE0CDE), EW(0x00140000),
    EW(0), EW(0x00000CB5), EW(0x0CB50015), EW(0), EW(0), EW(0x0CEB0CEB), EW(0x00160000), EW(0),
    EW(0x00000CB6), EW(0x0CB60017), EW(0), EW(0), EW(0x0CB40CB4), EW(0x00180000), EW(0), EW(0)
};
extern const u32 lbl_803BB020[81] = {
    EW(0x0BE20BE2), EW(0), EW(0), EW(0x00000BE3), EW(0x0BE30001), EW(0), EW(0), EW(0x0BE50BE5),
    EW(0x00020000), EW(0), EW(0x00000BE6), EW(0x0BE60003), EW(0), EW(0), EW(0x0BE70BE7), EW(0x00040000),
    EW(0), EW(0x00000BE8), EW(0x0BE80005), EW(0), EW(0), EW(0x0BE90BE9), EW(0x00060000), EW(0),
    EW(0x00000BEC), EW(0x0BEC0007), EW(0), EW(0x00010000), EW(0x0BED0BED), EW(0x00080000), EW(0), EW(0x00000BF2),
    EW(0x0BF20009), EW(0), EW(0), EW(0x0C320C32), EW(0x000A0000), EW(0), EW(0x00000C33), EW(0x0C33000B),
    EW(0), EW(0), EW(0x0C340C34), EW(0x000C0000), EW(0), EW(0x00000C5A), EW(0x0C5A000D), EW(0),
    EW(0), EW(0x0CF70CF7), EW(0x000E0000), EW(0), EW(0x00000C61), EW(0x0C61000F), EW(0), EW(0),
    EW(0x0C820C82), EW(0x00100000), EW(0), EW(0x00000C8D), EW(0x1C2D0011), EW(0), EW(0), EW(0x0C8E0C8E),
    EW(0x00120000), EW(1), EW(0x00000CB7), EW(0x0CB70013), EW(0), EW(0), EW(0x0CE80CE8), EW(0x00140000),
    EW(0), EW(0x00000CB8), EW(0x0CB80015), EW(0), EW(0), EW(0x0CB90CB9), EW(0x00160000), EW(0),
    EW(0)
};
extern const u32 lbl_803BB164[81] = {
    EW(0x0BC20BC2), EW(0), EW(0), EW(0x00000BF4), EW(0x0BF40001), EW(0), EW(0), EW(0x0BF50BF5),
    EW(0x00020000), EW(0), EW(0x00000CE5), EW(0x0CE50003), EW(0), EW(0), EW(0x0BF80BF8), EW(0x00040000),
    EW(0), EW(0x00000BFA), EW(0x0BFA0005), EW(0), EW(0), EW(0x0BFB0BFB), EW(0x00060000), EW(0),
    EW(0x00000C00), EW(0x0C000007), EW(0), EW(0), EW(0x0BFC0BFC), EW(0x00080000), EW(0), EW(0x00000BFE),
    EW(0x0BFE0009), EW(0), EW(0), EW(0x0C350C35), EW(0x000A0000), EW(1), EW(0x00000C36), EW(0x0C36000B),
    EW(0), EW(0), EW(0x0C370C37), EW(0x000C0000), EW(0), EW(0x00000C5B), EW(0x0C5B000D), EW(0),
    EW(0), EW(0x0CF80CF8), EW(0x000E0000), EW(0), EW(0x00000C62), EW(0x0C62000F), EW(0), EW(0),
    EW(0x0C830C83), EW(0x00100000), EW(0), EW(0x00000C8F), EW(0x1C2F0011), EW(0), EW(0), EW(0x0C900C90),
    EW(0x00120000), EW(1), EW(0x00000CBB), EW(0x0CBB0013), EW(0), EW(0), EW(0x0C040C04), EW(0x00140000),
    EW(0), EW(0x00000CBC), EW(0x0CBC0015), EW(0), EW(0), EW(0x0CBA0CBA), EW(0x00160000), EW(0),
    EW(0)
};
extern const u32 lbl_803BB2A8[84] = {
    EW(0x0CFE0CFE), EW(0), EW(0), EW(0x00000BC3), EW(0x0BC30001), EW(0), EW(0), EW(0x0C060C06),
    EW(0x00020000), EW(0), EW(0x00000C08), EW(0x0C080003), EW(0), EW(0), EW(0x0C0E0C0E), EW(0x00040000),
    EW(0), EW(0x00000C11), EW(0x0C110005), EW(0), EW(0), EW(0x0C130C13), EW(0x00060000), EW(3),
    EW(0x00000C14), EW(0x0C140007), EW(0), EW(0), EW(0x0C150C15), EW(0x00080000), EW(0), EW(0x00000C16),
    EW(0x0C160009), EW(0), EW(0), EW(0x10120C18), EW(0x000A0000), EW(0), EW(0x00000C38), EW(0x0C38000B),
    EW(0), EW(0), EW(0x0C390C39), EW(0x000C0000), EW(0), EW(0x00000C3A), EW(0x0C3A000D), EW(0),
    EW(0), EW(0x0C5C0C5C), EW(0x000E0000), EW(0), EW(0x00000CF9), EW(0x0CF9000F), EW(0), EW(0),
    EW(0x0C630C63), EW(0x00100000), EW(0), EW(0x00000C84), EW(0x0C840011), EW(0), EW(0), EW(0x0C911C31),
    EW(0x00120000), EW(0), EW(0x00000C92), EW(0x0C920013), EW(0), EW(0x00010000), EW(0x0CBF0CBF), EW(0x00140000),
    EW(0), EW(0x00000CE0), EW(0x0CE00015), EW(0), EW(0), EW(0x0CBD0CBD), EW(0x00160000), EW(0),
    EW(0x00000CBE), EW(0x0CBE0017), EW(0), EW(0)
};
extern const u32 lbl_803BB3F8[77] = {
    EW(0x0BBC0BBC), EW(0), EW(0), EW(0x00000BC6), EW(0x0BC60001), EW(0), EW(0), EW(0x0BC70BC7),
    EW(0x00020000), EW(0), EW(0x00000BC8), EW(0x0BC80003), EW(0), EW(0), EW(0x0BC91B6A), EW(0x00040000),
    EW(0), EW(0x00000CED), EW(0x0CED0005), EW(0), EW(0), EW(0x0CEE0CEE), EW(0x00060000), EW(0),
    EW(0x00000C3B), EW(0x0C3B0008), EW(0), EW(0), EW(0x0C3C0C3C), EW(0x00090000), EW(0), EW(0x00000C3D),
    EW(0x0C3D000A), EW(0), EW(0), EW(0x0C5D0C5D), EW(0x000B0000), EW(0), EW(0x00000C64), EW(0x0C64000C),
    EW(0), EW(0), EW(0x0C6D1C0D), EW(0x000D0000), EW(0), EW(0x00000C6E), EW(0x1C0E000E), EW(0),
    EW(0), EW(0x0C850C85), EW(0x000F0000), EW(0), EW(0x00000C93), EW(0x1C330010), EW(0), EW(0),
    EW(0x0C940C94), EW(0x00110000), EW(1), EW(0x00000CFF), EW(0x0CFF0012), EW(0), EW(0), EW(0x0CC00CC0),
    EW(0x00130000), EW(0), EW(0x00000CC1), EW(0x0CC10014), EW(0), EW(0), EW(0x0C030C03), EW(0x00070000),
    EW(0), EW(0x00000CC2), EW(0x0CC20015), EW(0), EW(0)
};
#undef EW
extern const char lbl_803BB52C[17] = "LD_EBG_OTHER.BF1";
extern const char lbl_803BB540[18] = "LD_EBG_GEMINI.BF1";
extern const char lbl_803BB554[19] = "LD_EBG_SAGITTA.BF1";
extern const char lbl_803BB568[16] = "LD_EBG_RIKA.BF1";
extern const char lbl_803BB578[17] = "LD_EBG_DIANA.BF1";
extern const char lbl_803BB58C[18] = "LD_EBG_SUBARU.BF1";
extern const char lbl_803BB5A0[19] = "LD_EBG_RATCHET.BF1";
extern const void *const lbl_803BB5B8[24] = {
    &lbl_80572228, 0, 0, &lbl_803BB52C,
    &lbl_803BAA60, (void *)0x00000032, &lbl_803BB540, &lbl_803BAD1C,
    (void *)0x0000001E, &lbl_803BB554, &lbl_803BAEC0, (void *)0x00000019,
    &lbl_803BB568, &lbl_803BB020, (void *)0x00000017, &lbl_803BB578,
    &lbl_803BB164, (void *)0x00000017, &lbl_803BB58C, &lbl_803BB2A8,
    (void *)0x00000018, &lbl_803BB5A0, &lbl_803BB3F8, (void *)0x00000016
};
extern const char lbl_803BB618[16] = "def+LONGDAY/EBG";
extern const Str803BB628 lbl_803BB628 = {
    "Viewer ID out of range.",
    "\n=== EBG Viewer : %s ===",
    " === Page %d ===",
    "   %4d",
    "   ----",
    "%s",
    "=======================\n"
};

/* .sdata2 80572228-80572270 */
#pragma explicit_zero_data on
extern const char lbl_80572234[4] = "";
extern const char lbl_80572238[8] = "OTHER  ";
extern const char lbl_80572240[8] = "GEMINI ";
extern const char lbl_80572248[8] = "SAGITTA";
extern const char lbl_80572250[8] = "RIKA   ";
extern const char lbl_80572258[8] = "DIANA  ";
extern const char lbl_80572260[8] = "SUBARU ";
extern const char lbl_80572268[8] = "RATCHET";

extern __declspec(section ".sdata") const char *lbl_8056F4C8 = (const char *)&lbl_803BB618;

} /* extern "C" */
