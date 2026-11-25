/* Functions from 0x800988B0 to 0x80098F00, found by decomp-toolkit. */
#include "common.h"
typedef struct S_fn_80098B7C_arg0 {
    u8 p0[0x130];
    u8 f130[0x4];
} S_fn_80098B7C_arg0;
#include "cls/MrsResObject.h"
#include "cls/MrsResource.h"
/* structs of this unit (struct conversion, hgen) */
/* T_MrsTextObj_init_arg0: first parameter of MrsTextObj_init */
#define T_MrsTextObj_init_arg0_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C;
typedef struct T_MrsTextObj_init_arg0 { T_MrsTextObj_init_arg0_MEMBERS } T_MrsTextObj_init_arg0;
/* T_MrsTextObj_status_arg0: first parameter of MrsTextObj_status */
#define T_MrsTextObj_status_arg0_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C; \
    u8 p110[0x24]; \
    s32 f134; \
    u8 p138[0x8C]; \
    f32 f1C4;
typedef struct T_MrsTextObj_status_arg0 { T_MrsTextObj_status_arg0_MEMBERS } T_MrsTextObj_status_arg0;
/* T_MrsTextObj_checkend_arg0: first parameter of MrsTextObj_checkend; merged: S80098B40 */
#define T_MrsTextObj_checkend_arg0_MEMBERS \
    u8 p0[0x134]; \
    s32 f134;
typedef struct T_MrsTextObj_checkend_arg0 { T_MrsTextObj_checkend_arg0_MEMBERS } T_MrsTextObj_checkend_arg0;
/* T_MrsTextObj_print_arg0: first parameter of MrsTextObj_print */
#define T_MrsTextObj_print_arg0_MEMBERS \
    u8 p0[0x134]; \
    s32 f134; \
    u8 p138[0x8C]; \
    f32 f1C4;
typedef struct T_MrsTextObj_print_arg0 { T_MrsTextObj_print_arg0_MEMBERS } T_MrsTextObj_print_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsTextObj_init_unk8 T_MrsTextObj_init_unk8;
typedef struct T_MrsTextObj_status_arg1 T_MrsTextObj_status_arg1;
typedef struct T_MrsTextObj_speed_arg1 T_MrsTextObj_speed_arg1;
typedef struct T_MrsTextRes_ctor_arg2 T_MrsTextRes_ctor_arg2;
#define T_MrsTextObj_init_unk8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
struct T_MrsTextObj_init_unk8 { T_MrsTextObj_init_unk8_MEMBERS };
typedef struct Msg800988B0 { s32 unk0; s32 unk4; s32 unk8; s32 fC; } Msg800988B0;
#define T_MrsTextObj_status_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsTextObj_status_arg1 { T_MrsTextObj_status_arg1_MEMBERS };
#define T_MrsTextObj_speed_arg1_MEMBERS \
    u8 p0[0x8]; \
    const s32 f8; \
    const s32 fC;
struct T_MrsTextObj_speed_arg1 { T_MrsTextObj_speed_arg1_MEMBERS };
#define T_MrsTextRes_ctor_arg2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_MrsTextRes_ctor_arg2 { T_MrsTextRes_ctor_arg2_MEMBERS };
extern SWV_DATA_CONST u32 MrsTextObj_CommandTable[];
extern u32 MrsTextRes_vtbl[];
extern u32 MrsTextObj_vtbl[];

typedef struct {
    u8 pad[0x18];
    u8 *unk18;
    u8 sub1C[0x114];
    u8 sub[0xA0];
    s32 unk1D0;
} Obj800988B0;

typedef const Msg800988B0 *MsgArg988BE0;

#ifdef TARGET_PC
Obj800988B0 *MrsTextObj_ctor(Obj800988B0 *arg0, s32 arg1) {
#else
Obj800988B0 *MrsTextObj_ctor(Obj800988B0 *arg0) {
#endif
    MrsTextObj *self = (MrsTextObj *)arg0;
#ifdef TARGET_PC
    M2C_UNK MrsResObject_ctor(void *, s32);
#else
    M2C_UNK MrsResObject_ctor(void *);
#endif
    M2C_UNK GnuTextParts_ctor(s32);
    M2C_UNK GnuTextBuf_ctor(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GnuTextParts_AddBuf(s32, s32);

#ifdef TARGET_PC
    MrsResObject_ctor(arg0, arg1);
#else
    MrsResObject_ctor(arg0);
#endif
    self->f10 = MrsTextObj_vtbl;
    GnuTextParts_ctor((s32) arg0->sub1C);
    GnuTextBuf_ctor((s32) arg0->sub, 1, 1);
    arg0->unk18 = (u8 *)MrsTextObj_CommandTable;
    GnuTextParts_AddBuf((s32) arg0->sub1C, (s32) arg0->sub);
    return arg0;
}

s32 MrsTextObj_dtor(s32 arg0, s32 arg1) {
    M2C_UNK GnkDelete(s32);
    M2C_UNK MrsResObject_dtor(s32, M2C_UNK);
    M2C_UNK GnuTextBuf_dtor(s32, M2C_UNK);
    M2C_UNK GnuTextParts_dtor(s32, M2C_UNK);
    if (arg0 != 0) {
        GnuTextBuf_dtor(arg0 + 0x130, -1);
        GnuTextParts_dtor(arg0 + 0x1C, -1);
        MrsResObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MrsTextObj_init(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);
    extern const char lbl_803B8948[];
    T_MrsTextObj_init_unk8 *unk8; T_MrsTextObj_init_arg0 *obj = (T_MrsTextObj_init_arg0 *)arg0;

    unk8 = (T_MrsTextObj_init_unk8 *)arg1->unk8;
    arg0->unk1D0 = unk8->f38;
    if (arg0->unk1D0 == 0) {
        GnkErrorf(lbl_803B8948);
        return 0;
    }
    GnuTextGtpaInitParam((s32) arg0->sub, arg0->unk1D0, arg1->fC);
    GnuTextGtpaPrint((s32) arg0->sub, arg0->unk1D0, arg1->fC);
    obj->f10C = obj->f10C & ~0x8000;
    return 1;
}

s32 MrsTextObj_put(Obj800988B0 *arg0, const Msg800988B0 *arg1) {
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    M2C_UNK GnuTextGtpaPrint(s32, s32, s32);

    GnuTextGtpaInitParam((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    GnuTextGtpaPrint((s32) arg0->sub, arg0->unk1D0, arg1->unk8);
    return 1;
}

/* .sdata2 80571B10-80571B48 */
const u8 lbl_80571B10[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};
const u8 lbl_80571B18[4] = {
    0x70, 0x75, 0x74, 0
};
const u8 lbl_80571B1C[7] = {
    0x73, 0x74, 0x61, 0x74, 0x75, 0x73, 0
};
const u8 lbl_80571B24[6] = {
    0x70, 0x72, 0x69, 0x6E, 0x74, 0
};
const u8 lbl_80571B2C[7] = {
    0x70, 0x75, 0x74, 0x61, 0x6C, 0x6C, 0
};
const u8 lbl_80571B34[6] = {
    0x63, 0x6C, 0x65, 0x61, 0x72, 0
};
const u8 lbl_80571B3C[6] = {
    0x73, 0x70, 0x65, 0x65, 0x64, 0
};
s32 MrsTextObj_status(T_MrsTextObj_status_arg0 *arg0, T_MrsTextObj_status_arg1 *arg1) {

    switch (arg1->f8) {
    case 0:
    case 1:
        arg0->f10C = arg0->f10C | 0x8000;
        arg0->f1C4 = 0.0f;
        arg0->f134 = arg0->f134 | 0x1000;
        break;
    case 2:
        arg0->f134 = arg0->f134 & ~0x1000;
        break;
    case 3:
    case 4:
        arg0->f10C = arg0->f10C & ~0x8000;
        break;
    }
    return 1;
}

s32 MrsTextObj_checkend(T_MrsTextObj_checkend_arg0 *arg0) {
    u16 flag;

    flag = arg0->f134 & 0x1000;
    return flag == 0;
}

s32 MrsTextObj_print(T_MrsTextObj_print_arg0 *arg0, const Msg800988B0 *arg1) {
    Obj800988B0 *self = (Obj800988B0 *)arg0;
    M2C_UNK GnuTextBuf_Print(void *, s32);

    GnuTextBuf_Print(self->sub, arg1->unk8);
    arg0->f1C4 = 0.0f;
    arg0->f134 = arg0->f134 | 0x1000;
    return 0;
}

s32 MrsTextObj_putall(T_MrsTextObj_checkend_arg0 *arg0) {
    arg0->f134 = (s32) (arg0->f134 & 0xFFFFEFFF);
    return 0;
}

s32 MrsTextObj_clear(s32 arg0) {
    M2C_UNK GnuTextBuf_Clear(s32);
    GnuTextBuf_Clear(arg0 + 0x130);
    return 1;
}

s32 MrsTextObj_speed(S_fn_80098B7C_arg0 *arg0, const T_MrsTextObj_speed_arg1 *arg1) {
M2C_UNK GnuTextBuf_SetSpeed(void *,s32,f32,f32);
f32 x=(f32)arg1->f8;
f32 y=(f32)arg1->fC;
GnuTextBuf_SetSpeed(arg0->f130,1,x,y);
return 1;
}

s32 MrsTextObj_initparam(Obj800988B0 *arg0, MsgArg988BE0 arg1) {
    M2C_UNK GnuTextGtpaInitParam(s32, s32, s32);
    GnuTextGtpaInitParam((s32)&arg0->sub, arg0->unk1D0, arg1->unk8);
    return 1;
}

void MrsResource_ctor(void *, void *, s32);
void *GnkNewArray(u32);
void *GnkNew(u32);
void *GnuGtpa_Init(void *, void *);
void IzMemCopy(void *, void *, u32);
void *MrsTextRes_ctor(MrsTextRes *arg0, void *arg1, T_MrsTextRes_ctor_arg2 *arg2, s32 arg3) {
    u32 a;
    u32 b;
    u32 size;
    void *mem;
    void *obj;

    MrsResource_ctor(arg0, arg1, arg3);
    arg0->f10 = MrsTextRes_vtbl;
    b = arg2->f8;
    a = arg2->f4;
    size = SWV_SWAP32(a, (((a << 24) & 0xFF000000) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | ((a >> 24) & 0xFF)))
         + SWV_SWAP32(b, (((b << 24) & 0xFF000000) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | ((b >> 24) & 0xFF)));
    mem = GnkNewArray(size);
    arg0->f38 = (s32)(mem);
    if (mem != NULL) {
        IzMemCopy(mem, arg2, size);
        obj = GnkNew(8);
        if (obj != NULL) {
            obj = GnuGtpa_Init(obj, ((void *)arg0->f38));
        }
        arg0->f3C = (s32)(obj);
        arg0->f4 |= 0x20000000;
    } else {
        arg0->f3C = 0;
        arg0->f4 |= 0x40000000;
    }
    return arg0;
}

void *MrsTextRes_dtor(MrsTextRes *arg0, s32 arg1) {
    M2C_UNK GnkDelete(s32);
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK MrsResource_dtor(void *, s32);
    if (arg0 != NULL) {
        arg0->f10 = MrsTextRes_vtbl;
        if (arg0->f3C != 0) {
            GnkDelete(arg0->f3C);
            arg0->f3C = 0;
        }
        if (arg0->f38 != 0) {
            GnkDeleteArray(arg0->f38);
            arg0->f38 = 0;
        }
        MrsResource_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 MrsTextRes_IsType(M2C_UNK arg0, s32 arg1) {
    return arg1 == 3;
}

s32 MrsTextObj_GetParts(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- text_80098DB0.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

typedef struct { u32 a, b, c; } Ptmf_80098DB0;
typedef struct { u32 id; u32 name; Ptmf_80098DB0 fn; } Ent_80098DB0;

extern char lbl_803B8930[];
extern char lbl_803B893C[];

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
extern void IzTask_Kill();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") SWV_DATA_CONST u32 MrsTextObj_CommandTable[0x32] = { 0x1, (u32)&lbl_80571B10, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_80571B18, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_80571B1C, 0x0, 0x0, 0x0, 0x100, (u32)&lbl_803B8930, 0x0, 0x0, 0x0, 0x101, (u32)&lbl_80571B24, 0x0, 0x0, 0x0, 0x102, (u32)&lbl_80571B2C, 0x0, 0x0, 0x0, 0x103, (u32)&lbl_80571B34, 0x0, 0x0, 0x0, 0x104, (u32)&lbl_80571B3C, 0x0, 0x0, 0x0, 0x105, (u32)&lbl_803B893C, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 MrsTextRes_vtbl[0x10] = { 0x0, 0x0, (u32)MrsTextRes_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsTextRes_IsType, 0x0 };
__declspec(section ".data") u32 MrsTextObj_vtbl[0x4] = { 0x0, 0x0, (u32)MrsTextObj_dtor, (u32)MrsTextObj_GetParts };
static Ptmf_80098DB0 lbl_803EB238 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_init };
static Ptmf_80098DB0 lbl_803EB244 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_put };
static Ptmf_80098DB0 lbl_803EB250 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_status };
static Ptmf_80098DB0 lbl_803EB25C = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_checkend };
static Ptmf_80098DB0 lbl_803EB268 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_print };
static Ptmf_80098DB0 lbl_803EB274 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_putall };
static Ptmf_80098DB0 lbl_803EB280 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_clear };
static Ptmf_80098DB0 lbl_803EB28C = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_speed };
static Ptmf_80098DB0 lbl_803EB298 = { 0x0, 0xFFFFFFFF, (u32)MrsTextObj_initparam };

extern const Ptmf_80098DB0 lbl_803C9750;

void MrsTextObj_SInit(void) {
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[0].fn = lbl_803EB238;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[1].fn = lbl_803EB244;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[2].fn = lbl_803EB250;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[3].fn = lbl_803EB25C;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[4].fn = lbl_803EB268;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[5].fn = lbl_803EB274;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[6].fn = lbl_803EB280;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[7].fn = lbl_803EB28C;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[8].fn = lbl_803EB298;
    ((Ent_80098DB0 *)MrsTextObj_CommandTable)[9].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3108)(void) = MrsTextObj_SInit;
#pragma force_active reset

/* .rodata 803B8930-803B8960 */
__declspec(section ".rodata") char lbl_803B8930[0x9] = "checkend";
__declspec(section ".rodata") char lbl_803B893C[0xA] = "initparam";
const char lbl_803B8948[0x14] = "[Sprite]No Resource";
