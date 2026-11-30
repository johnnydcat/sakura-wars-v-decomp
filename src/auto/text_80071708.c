/* Functions from 0x80071708 to 0x800747B8, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cls/IzStrIter.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80071CB4_1 { u8 p0[0x660]; s32 f660; } Vfn_80071CB4_1;
/* T80074134_obj: object behind AppendCell74134:v, MrsMessage_Clear:ret, MrsMessage_Parse:menu, MrsMessage_Parse:str (+6 more) (inferred from its accesses, s51) */
#define T80074134_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
typedef struct T80074134_obj { T80074134_obj_MEMBERS } T80074134_obj;
/* a pending menu of the grid: its handle, the cell it belongs to, and its state */
typedef struct Pending80071708 {
    union { s32 handle; void *handle_p; };
    s32 col;
    s32 row;
    u32 state;
} Pending80071708;
/* S_CellAt74134_80071708: first parameter of CellAt74134, GetCell74134, MrsMessage_ClearCells, MrsMessage_Parse, MrsMessage_set, MrsMessage_CountRunningProcesses, fn_800738BC, MrsMessage_play */
typedef struct S_CellAt74134_80071708 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    s32 f34;
    char *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    u8 p4C[0xC];
    s32 f58;
    u8 p5C[0x3C];
    u8 f98[0x40];
    s32 fD8;
    u8 pDC[0x170];
    s32 f24C;
    s32 f250;
    struct Pending80071708 f254[16]; /* f354 entries, f358 handled */
    s32 f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    u8 f364[0x4];
    struct T_MrsMessage_Parse_cell *f368; /* (f36C + 2) * f370 cells */
    s32 f36C;
    s32 f370;
    f32 f374;
    f32 f378;
    s32 f37C;
    u8 p380[0x4];
    s32 f384;
    s32 f388;
    s32 f38C;
} S_CellAt74134_80071708;
/* T_MrsMessageCell_dtor_arg0: first parameter of MrsMessageCell_dtor */
#define T_MrsMessageCell_dtor_arg0_MEMBERS \
    struct MrsUnit_Str *f0;
typedef struct T_MrsMessageCell_dtor_arg0 { T_MrsMessageCell_dtor_arg0_MEMBERS } T_MrsMessageCell_dtor_arg0;
/* T_Variant_ctor_arg0: first parameter of Variant_ctor */
#define T_Variant_ctor_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10;
typedef struct T_Variant_ctor_arg0 { T_Variant_ctor_arg0_MEMBERS } T_Variant_ctor_arg0;
/* T_MrsMessageSpan_ctor_arg0: first parameter of MrsMessageSpan_ctor, MrsMessageSpan_SetRange */
#define T_MrsMessageSpan_ctor_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct T_MrsMessageSpan_ctor_arg0 { T_MrsMessageSpan_ctor_arg0_MEMBERS } T_MrsMessageSpan_ctor_arg0;
/* T_MrsMessageSpan_dtor_arg0: first parameter of MrsMessageSpan_dtor */
#define T_MrsMessageSpan_dtor_arg0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct T_MrsMessageSpan_dtor_arg0 { T_MrsMessageSpan_dtor_arg0_MEMBERS } T_MrsMessageSpan_dtor_arg0;
/* T_MrsMessageSpan_Add_arg0: first parameter of MrsMessageSpan_Add */
#define T_MrsMessageSpan_Add_arg0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 *f10;
typedef struct T_MrsMessageSpan_Add_arg0 { T_MrsMessageSpan_Add_arg0_MEMBERS } T_MrsMessageSpan_Add_arg0;
/* T_MrsMessageSpan_Distribute_arg0: first parameter of MrsMessageSpan_Distribute */
#define T_MrsMessageSpan_Distribute_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    struct T_MrsMessage_Parse_cell **f10; /* f8 cells */
typedef struct T_MrsMessageSpan_Distribute_arg0 { T_MrsMessageSpan_Distribute_arg0_MEMBERS } T_MrsMessageSpan_Distribute_arg0;
/* T_MrsMessage_init_arg0: first parameter of MrsMessage_init */
#define T_MrsMessage_init_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    s8 *f40; \
    s32 f44; \
    struct T_MrsMessage_init_data *f48; \
    u8 p4C[0x318]; \
    T80074134_obj *f364; \
    void *f368; \
    s32 f36C; \
    s32 f370; \
    u8 p374[0x8]; \
    void *f37C;
typedef struct T_MrsMessage_init_arg0 { T_MrsMessage_init_arg0_MEMBERS } T_MrsMessage_init_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsMessage_Parse_cell T_MrsMessage_Parse_cell;
typedef struct T_MrsMessage_Parse_entry T_MrsMessage_Parse_entry;
typedef struct T_MrsMessage_CountRunningProcesses_entry T_MrsMessage_CountRunningProcesses_entry;
typedef struct T_MrsMessage_init_data T_MrsMessage_init_data;
#define T_MrsMessage_Parse_cell_MEMBERS \
    struct MrsUnit_Str *f0; \
    f32 f4; \
    u32 f8;
struct T_MrsMessage_Parse_cell { T_MrsMessage_Parse_cell_MEMBERS };
#define T_MrsMessage_Parse_entry_MEMBERS \
    s32 f0; \
    struct MrsUnit_Str *f4; \
    u8 p8[0x8]; \
    void *f10;
struct T_MrsMessage_Parse_entry { T_MrsMessage_Parse_entry_MEMBERS };
#define T_MrsMessage_CountRunningProcesses_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_MrsMessage_CountRunningProcesses_entry { T_MrsMessage_CountRunningProcesses_entry_MEMBERS };
#define T_MrsMessage_init_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_MrsMessage_init_data { T_MrsMessage_init_data_MEMBERS };
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();

extern void IzTask_Phase2Post();

extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern char *lbl_8056EFB0;
extern char *lbl_8056EFBC;
extern SWV_DATA_CONST char lbl_8056EFC0;

extern T_lbl_8043B210 gGnkSequenceParam;

void ScrReadFlag(void *,s32,s32);
s32 MrsIsSkip(void);
f32 MrsGetMesCharWait(void);
void GnuTextBuf_Print(void *,char *);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_800746D4.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_800746D4;
typedef struct { u32 id; u32 name; Ptmf_800746D4 fn; } Ent_800746D4;
extern SWV_DATA_CONST Ent_800746D4 MrsMessage_CommandTable[7];
extern u32 lbl_803E804C[0x9];
extern u32 lbl_803E8070[0x13];
#ifdef TARGET_PC
/* the three strings at 0x803E80BC/80FC/8144 run on into the "_part" words after them (one object each on the
   Wii): one object each on PC, so fn_800738BC's strlen/strcmp through lbl_803E81D0 stay inside them */
extern u32 lbl_803E80BC[0x10];
extern u32 lbl_803E80FC[0x12];
extern u32 lbl_803E8144[0x10];
#else
extern u32 lbl_803E80BC[0x1];
extern u32 lbl_803E80C0_part[0xF];
extern u32 lbl_803E80FC[0x1];
extern u32 lbl_803E8100_part[0x11];
extern u32 lbl_803E8144[0x1];
extern u32 lbl_803E8148_part[0xF];
#endif
extern u32 lbl_803E8184[0x13];
extern u32 lbl_803E81D0[0x40];
extern u32 lbl_803E82D0[0x6];
extern u32 lbl_803E82E8[0x4];
extern u32 MrsMessage_vtbl[0x10];

void MrsUnit_SetResult(void *,s32 *);

static inline void *AppendCell74134(T_MrsMessage_Parse_cell *cell, void *v, const char *s, s32 len) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    s32 IzStringRep_Append(void *, void *, const char *, s32);
    if (len <= 0) {
        return v;
    }
    if (v == NULL) {
        return (void *)IzStringRep_Create(cell, s, len, 0);
    }
    return (void *)IzStringRep_Append(cell, v, s, len);
}
static inline T_MrsMessage_Parse_cell *CellAt74134(S_CellAt74134_80071708 *p, s32 col, s32 row) {
    T_MrsMessage_Parse_cell *data=p->f368;
    s32 width;
    T_MrsMessage_Parse_cell *result;
    if(!data || col>(width=p->f36C+2) || row>p->f370)result=0;
    else result=data+(col+row*width);
    return result;
}
static inline T_MrsMessage_Parse_cell *GetCell74134(S_CellAt74134_80071708 *p) {
    T_MrsMessage_Parse_cell *data=p->f368;
    s32 row=p->f360;
    s32 col=p->f35C;
    s32 width;
    T_MrsMessage_Parse_cell *result;
    if(!data || col>(width=p->f36C+2) || row>p->f370)result=0;
    else result=data+(col+row*width);
    return result;
}

typedef struct Variant738BC {
    union { s32 i; f32 f; } value;
    void *obj;
    u32 unk8, unkC;
    s32 type;
} Variant738BC;

typedef struct Iter80073 {
    void *vtable;
    struct MrsUnit_Str **f4; /* the current string */
    s32 f8; /* the position in it */
    u8 unkC[4];
    s32 unk10;
    u8 pad[4];
} Iter80073;

void IzStrIter_ctor(Iter80073 *);
void IzStrIter_dtor(Iter80073 *, s32);
void IzStrIter_Attach(Iter80073 *, void *);
void IzStrIter_Next(Iter80073 *, s32);
s32 strcmp(void *, void *);
extern u8 IzSjisStrIter_vtbl[];
static inline void InitIter738BC(Iter80073 *it) { IzStrIter_ctor(it); it->vtable=IzSjisStrIter_vtbl; }

extern char *gIzEmptyString;

static inline void ReleaseString738BC(MrsUnit_Str *p) {
    M2C_UNK IzFree(void*,s32);
    if(p && --p->f8==0)IzFree(p,0);
}

void *MrsMessage_ctor(MrsMessage *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK GnuTextBuf_ctor(void *, s32, s32);
    M2C_UNK GnuTextParts_ctor(void *);
    void MrsMessage_Clear(void *);
    M2C_UNK GnuTextParts_AddBuf(void *, void *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x112);
    arg0->f10 = MrsMessage_vtbl;
    arg0->f94 = 0;
    GnuTextBuf_ctor(&arg0->f98, 1, 1);
    GnuTextParts_ctor(&arg0->f138);
    arg0->f364 = 0;
    MrsMessage_Clear(arg0);
    GnuTextParts_AddBuf(&arg0->f138, &arg0->f98);
    MrsUnit_AddCommandTable(arg0, (void *)MrsMessage_CommandTable);
    arg0->f0 = 0x47534D4D;
    return arg0;
}

void *MrsMessage_dtor(MrsMessage *arg0, s32 arg1) {
    void MrsMessage_Release(MrsMessage *);
    M2C_UNK GnuTextParts_dtor(void *, s32);
    M2C_UNK GnuTextBuf_dtor(void *, s32);
    M2C_UNK IzFree(void *, s32);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    s32 temp_r0;
    MrsUnit_Str *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = (void *)MrsMessage_vtbl;
        MrsMessage_Release(arg0);
        if ((&arg0->f364 != NULL) && (arg0->f364 != NULL)) {
            temp_r3 = arg0->f364;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        GnuTextParts_dtor(&arg0->f138, -1);
        GnuTextBuf_dtor(&arg0->f98, -1);
        if ((&arg0->f94 != NULL) && (arg0->f94 != NULL)) {
            temp_r3 = arg0->f94;
            temp_r0 = temp_r3->f8 - 1;
            temp_r3->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsMessage_Clear(void *arg0);
void MrsMessage_Clear(void *arg0) {
    void MrsMessage_ClearProcesses(MrsMessage *);
    M2C_UNK IzFree(void *, s32);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern SWV_DATA_CONST char lbl_8056EFC0;
    const char *s = &lbl_8056EFC0;
    MrsMessage *self = arg0;
    MrsUnit_Str *obj;
    s32 count;
    s32 len;
    s32 ret;
    s32 zero;

    obj = self->f94;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(&self->f94, s, len, 0);
        }
        self->f94 = (void *)ret;
    } else {
        self->f94 = 0;
    }
    zero = 0;
    self->f24C = zero;
    self->f250 = zero;
    self->f354 = zero;
    self->f35C = zero;
    self->f360 = zero;
    self->f368 = zero;
    self->f36C = zero;
    self->f370 = zero;
    self->f37C = zero;
    self->f384 = -1;
    self->f38C = zero;
    self->f388 = zero;
    MrsMessage_ClearProcesses(self);
}

void MrsMessage_Release(MrsMessage *arg0);
void MrsMessage_Release(MrsMessage *arg0) {
    void MrsMessage_ReleaseProcesses(MrsMessage *);
    void *MrsMessageCell_dtor(T_MrsMessageCell_dtor_arg0 *, s32);
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK GnkMainHeapFree(s32, s32);
    s32 temp;

    MrsMessage_ReleaseProcesses(arg0);
    temp = arg0->f368;
    if (temp != 0) {
        __destroy_new_array(temp, MrsMessageCell_dtor);
        arg0->f368 = 0;
    }
    temp = arg0->f37C;
    if (temp != 0) {
        GnkMainHeapFree(temp, 0);
        arg0->f37C = 0;
    }
}

void * MrsMessageCell_dtor(T_MrsMessageCell_dtor_arg0 *arg0, s32 arg1);
void *MrsMessageCell_dtor(T_MrsMessageCell_dtor_arg0 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    MrsUnit_Str *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = arg0->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsMessage_ClearCells(S_CellAt74134_80071708 *arg0) {
    M2C_UNK IzFree(void *, s32);
    
    s32 zero;
    T_MrsMessage_Parse_cell *list;
    s32 off;
    s32 i;
    MrsUnit_Str *ref;
    f32 fz;

    if (arg0->f368 != NULL) {
        fz = 0.0f;
        zero = 0;
        for (i = 0, off = 0; i < (arg0->f36C + 2) * arg0->f370; i++) {
            list = arg0->f368;
            ref = list[i].f0;
            if (ref != NULL) {
                if (--ref->f8 == 0) {
                    IzFree(ref, 0);
                }
            }
            list[i].f0 = (MrsUnit_Str *)zero;
            arg0->f368[i].f4 = fz;
            arg0->f368[i].f8 = zero;
            off += 0xC;
        }
    }
}

void MrsMessage_ClearProcesses(MrsMessage *arg0);
void MrsMessage_ClearProcesses(MrsMessage *arg0) {
    arg0->f254 = 0;
    arg0->f258 = 0;
    arg0->f25C = 0;
    arg0->f260 = 0;
    arg0->f264 = 0;
    arg0->f268 = 0;
    arg0->f26C = 0;
    arg0->f270 = 0;
    arg0->f274 = 0;
    arg0->f278 = 0;
    arg0->f27C = 0;
    arg0->f280 = 0;
    arg0->f284 = 0;
    arg0->f288 = 0;
    arg0->f28C = 0;
    arg0->f290 = 0;
    arg0->f294 = 0;
    arg0->f298 = 0;
    arg0->f29C = 0;
    arg0->f2A0 = 0;
    arg0->f2A4 = 0;
    arg0->f2A8 = 0;
    arg0->f2AC = 0;
    arg0->f2B0 = 0;
    arg0->f2B4 = 0;
    arg0->f2B8 = 0;
    arg0->f2BC = 0;
    arg0->f2C0 = 0;
    arg0->f2C4 = 0;
    arg0->f2C8 = 0;
    arg0->f2CC = 0;
    arg0->f2D0 = 0;
    arg0->f2D4 = 0;
    arg0->f2D8 = 0;
    arg0->f2DC = 0;
    arg0->f2E0 = 0;
    arg0->f2E4 = 0;
    arg0->f2E8 = 0;
    arg0->f2EC = 0;
    arg0->f2F0 = 0;
    arg0->f2F4 = 0;
    arg0->f2F8 = 0;
    arg0->f2FC = 0;
    arg0->f300 = 0;
    arg0->f304 = 0;
    arg0->f308 = 0;
    arg0->f30C = 0;
    arg0->f310 = 0;
    arg0->f314 = 0;
    arg0->f318 = 0;
    arg0->f31C = 0;
    arg0->f320 = 0;
    arg0->f324 = 0;
    arg0->f328 = 0;
    arg0->f32C = 0;
    arg0->f330 = 0;
    arg0->f334 = 0;
    arg0->f338 = 0;
    arg0->f33C = 0;
    arg0->f340 = 0;
    arg0->f344 = 0;
    arg0->f348 = 0;
    arg0->f34C = 0;
    arg0->f350 = 0;
    arg0->f354 = 0;
}

void MrsMessage_ReleaseProcesses(MrsMessage *arg0);
/* unit-local structs (m2 fork A) */
typedef struct N_fn_80071C24_p {
    u8 p0[0x10];
    u8 f10[0x244];
    s32 f254;
} N_fn_80071C24_p;
void MrsMessage_ReleaseProcesses(MrsMessage *arg0) {
    void *ScrSystem_Get(void);
    void ScrSystem_DeleteProcess(void *, s32);
    N_fn_80071C24_p *p;
    void *ctx;
    s32 i;

    ctx = ScrSystem_Get();
    if (ctx != NULL) {
        p = (N_fn_80071C24_p *)arg0;
        for (i = 0; i < 0x10; i++) {
            if (p->f254 != 0) {
                ScrSystem_DeleteProcess(ctx, p->f254);
            }
            p = (N_fn_80071C24_p *)p->f10;
        }
        MrsMessage_ClearProcesses(arg0);
    }
}

void MrsMessage_Phase2Pre(void) {

}

void MrsMessage_Phase3Pre(s32 arg0) {
    M2C_UNK GnuParts_DrawRoot(s32);
    GnuParts_DrawRoot(arg0 + 0x138);
}

s32 MrsMessage_Parse(S_CellAt74134_80071708 *arg0, char *arg1, MrsUnit_Str **arg2, s32 arg3) {
    u32 strlen(const char *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    void *MrsMessageSpan_ctor(T_MrsMessageSpan_ctor_arg0 *, s32);
    void *MrsMessageSpan_dtor(T_MrsMessageSpan_dtor_arg0 *, s32);
    void MrsMessageSpan_Distribute(T_MrsMessageSpan_Distribute_arg0 *);
    s32 MrsMessageSpan_Add(T_MrsMessageSpan_Add_arg0 *, s32);
    void MrsMessageSpan_SetRange(T_MrsMessageSpan_ctor_arg0 *, f32, f32);
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    s32 MrsMessage_IsKinsokuChar(S_CellAt74134_80071708 *, void *);
    M2C_UNK IzStrIter_Copy(void *, void *);
    s32 MrsStrIterMatch(void *, s32);
    f32 MrsStrIterReadFloat(void *);
    s32 MrsStrIterReadInt(void *);
    void __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void *ScrSystem_Get(void);
    s32 ScrSystem_CreateProcess(void *, s32, const char *, s32, s32);
    s32 ScrSystem_FindProcess(void *, s32);
    Vfn_80071CB4_1 *ScrProcess_GetCurrentHandle(void *);
    void ScrHandle_WriteFlag(void *, u32, s32, void *);
    void Variant_ctor(T_Variant_ctor_arg0 *);
    void Variant_dtor();
    extern char *gIzEmptyString;
    
    extern SWV_DATA_CONST char lbl_8056EFC4[6];
    extern SWV_DATA_CONST char lbl_8056EFCC[2];
    extern SWV_DATA_CONST char lbl_8056EFD0[2];
    extern SWV_DATA_CONST char lbl_8056EFD4[3];
    extern SWV_DATA_CONST char lbl_8056EFD8[4];
    extern SWV_DATA_CONST char lbl_8056EFDC[4];
    extern SWV_DATA_CONST char lbl_8056EFE0[2];
    extern SWV_DATA_CONST char lbl_8056EFE4[2];
    extern SWV_DATA_CONST char lbl_8056EFE8[3];
    u8 table[0x280];
    Iter80073 it;
    u8 list[0x14];
    u8 attr[0x14];
    u8 item[0x14];
    MrsUnit_Str *name;
    char *text;
    char *base;
    char *s0;
    char *s1;
    char *s2;
    u8 *p;
    s32 col;
    s32 row;
    s32 first;
    s32 done;
    s32 count;
    s32 handle;
    char *cstr;
    void *menu;
    s32 len, i;
    T_MrsMessage_Parse_cell *cell;
    MrsUnit_Str *str;
    T_MrsMessage_Parse_cell *cellData;
    s32 cellWidth;
    char *msg, *pos;
    T_MrsMessage_Parse_entry *entry;
    f32 k2, k1, fz, fw, fh; IzStrIter *itemT = (IzStrIter *)item; MrsMessage *obj = (MrsMessage *)arg0; T_MrsMessageSpan_dtor_arg0 *listT = (T_MrsMessageSpan_dtor_arg0 *)list;

#ifdef TARGET_PC
    base = (char *)lbl_803E81D0 - 0x210; /* PC: the strings at CommandTable+0x228.. are in lbl_803E81D0 (ROM 0x803E81D0 = table + 0x210); the PC .data layout differs */
#else
    base = (char *)MrsMessage_CommandTable;
#endif
    MrsMessage_ClearCells(arg0);
    MrsMessage_ReleaseProcesses(obj);
    MrsMessage_ClearProcesses(obj);
    ReleaseString738BC(obj->f94);
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)IzStringRep_Create(&obj->f94, arg1, len, 0);
        obj->f94 = str;
    } else {
        obj->f94 = 0;
    }
    InitIter738BC(&it);
    IzStrIter_Attach(&it, &obj->f94);
    col = 0;
    row = 0;
    MrsMessageSpan_ctor((T_MrsMessageSpan_ctor_arg0 *)list, (arg0->f36C + 2) * arg0->f370);
    fz = 0.0f;
    text = (char *)it.unkC;
    k1 = 2.0f;
    first = 1;
    k2 = 1.0f;
    done = 0;
    while (!done) {
    s0 = (char *)&lbl_8056EFE0;
    s1 = (char *)&lbl_8056EFE4;
    s2 = (char *)&lbl_8056EFE8;
        switch (it.unk10) {
        case 2:
            cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
            cell->f4 = fz;
            cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
            cell->f8 |= 0x4000;
            done = 1;
            break;
        case 1:
            if (col > arg0->f36C || (col == arg0->f36C && MrsMessage_IsKinsokuChar(arg0, it.unkC) == 0)) {
                GnkTagErrorf(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                MrsMessageSpan_dtor(listT, -1);
                IzStrIter_dtor(&it, 0);
                return 0;
            }
            cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = cell->f0;
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                cell->f0 = str;
            }
            if (first) {
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f4 = fz;
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f8 |= 0x2000;
            } else {
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                MrsMessageSpan_Add((T_MrsMessageSpan_Add_arg0 *)list, (s32)cell);
            }
            col++;
            IzStrIter_Next(&it, 1);
            break;
        case 0:
            if (*text == 0x3C) {
                IzStrIter_ctor((Iter80073 *)attr);
                {
                IzStrIter *vObj80439F84 = (IzStrIter *)attr;
                vObj80439F84->f0 = IzSjisStrIter_vtbl;
                }
                IzStrIter_Copy(attr, &it);
                if (MrsStrIterMatch(&it, (s32)&lbl_8056EFC4) != 0) {
                    fw = k1 * MrsStrIterReadFloat(&it);
                    if (MrsStrIterMatch(&it, (s32)&lbl_8056EFCC) == 0) {
                        GnkTagErrorf(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    fh = k1 * MrsStrIterReadFloat(&it) + k2;
                    if (MrsStrIterMatch(&it, (s32)&lbl_8056EFD0) == 0) {
                        GnkTagErrorf(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    if (arg3 != 0) {
                        MrsMessageSpan_Distribute((T_MrsMessageSpan_Distribute_arg0 *)list);
                        MrsMessageSpan_SetRange((T_MrsMessageSpan_ctor_arg0 *)list, fw, fh);
                        first = 0;
                    }
                    IzStrIter_dtor((Iter80073 *)attr, 0);
                    break;
                }
                if (MrsStrIterMatch(&it, (s32)&lbl_8056EFD4) != 0) {
                    if (arg0->f354 >= 0x10) {
                        GnkTagErrorf(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    name = NULL;
                    __construct_array(table, (void *)Variant_ctor, (void *)Variant_dtor, 0x14, 0x20);
                    IzStrIter_ctor((Iter80073 *)item);
                    itemT->f0 = IzSjisStrIter_vtbl;
                    IzStrIter_Copy(item, &it);
                    while (((s8)(itemT)->fC) != 0x28) {
                        if (itemT->f10 == 2) {
                            GnkTagErrorf(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            IzStrIter_dtor((Iter80073 *)item, 0);
                            __destroy_arr(table, (void *)Variant_dtor, 0x14, 0x20);
                            ReleaseString738BC(name);
                            IzStrIter_dtor((Iter80073 *)attr, 0);
                            MrsMessageSpan_dtor(listT, -1);
                            IzStrIter_dtor(&it, 0);
                            return 0;
                        }
                        IzStrIter_Next((Iter80073 *)item, 1);
                    }
                    str = *((void **)(itemT)->f4);
                    pos = (str != NULL ? str->fC : gIzEmptyString) + itemT->f8;
                    str = *it.f4;
                    cstr = (str != NULL ? str->fC : gIzEmptyString) + it.f8;
                    ReleaseString738BC(name);
                    if (cstr == NULL || (len = pos - cstr) <= 0) str = NULL;
                    else str = (void *)IzStringRep_Create(&name, cstr, len, 0);
                    name = str;
                    IzStrIter_Next((Iter80073 *)item, 1);
                    IzStrIter_Copy(&it, item);
                    entry = (T_MrsMessage_Parse_entry *)table;
                    count = 0;
                    do {
                        if (*text == 0x29) {
                            IzStrIter_Next(&it, 1);
                            break;
                        }
                        if (*text == 0x2C) {
                            IzStrIter_Next(&it, 1);
                        } else if (count > 0) {
                            GnkTagErrorf(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            IzStrIter_dtor((Iter80073 *)item, 0);
                            __destroy_arr(table, (void *)Variant_dtor, 0x14, 0x20);
                            ReleaseString738BC(name);
                            IzStrIter_dtor((Iter80073 *)attr, 0);
                            MrsMessageSpan_dtor(listT, -1);
                            IzStrIter_dtor(&it, 0);
                            return 0;
                        }
                        entry->f0 = MrsStrIterReadInt(&it);
                        entry->f10 = NULL;
                        ReleaseString738BC(entry->f4);
                        count++;
                        entry->f4 = NULL;
                        entry++;
                    } while (count < 0x20);
                    if (*text != 0x3E) {
                        GnkTagErrorf(arg0, base + 0x258);
                        msg = base + 0x2B4;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)item, 0);
                        __destroy_arr(table, (void *)Variant_dtor, 0x14, 0x20);
                        ReleaseString738BC(name);
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    IzStrIter_Next(&it, 1);
                    pos = name != NULL ? name->fC : gIzEmptyString;
                    handle = ScrSystem_CreateProcess(ScrSystem_Get(), arg0->f24C, pos, 1, arg0->f250);
                    menu = (void *)ScrSystem_FindProcess(ScrSystem_Get(), handle);
                    if (menu == NULL) {
                        GnkTagErrorf(arg0, base + 0x2CC);
                        msg = base + 0x2E0;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)item, 0);
                        __destroy_arr(table, (void *)Variant_dtor, 0x14, 0x20);
                        ReleaseString738BC(name);
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    p = table;
                    i = 0;
                    while (i < count) {
                        ScrHandle_WriteFlag(ScrProcess_GetCurrentHandle(menu), 5, i, p);
                        p += 0x14;
                        i++;
                    }
                    ScrProcess_GetCurrentHandle(menu)->f660 = count;
                    arg0->f254[arg0->f354].handle = handle;
                    arg0->f254[arg0->f354].col = col;
                    arg0->f254[arg0->f354].row = row;
                    arg0->f254[arg0->f354].state = 1;
                    arg0->f354 = arg0->f354 + 1;
                    IzStrIter_dtor((Iter80073 *)item, 0);
                    __destroy_arr(table, (void *)Variant_dtor, 0x14, 0x20);
                    ReleaseString738BC(name);
                    IzStrIter_dtor((Iter80073 *)attr, 0);
                    break;
                }
                if (MrsStrIterMatch(&it, (s32)&lbl_8056EFD8) != 0) {
                    if (arg0->f354 >= 0x10) {
                        GnkTagErrorf(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        IzStrIter_dtor((Iter80073 *)attr, 0);
                        MrsMessageSpan_dtor(listT, -1);
                        IzStrIter_dtor(&it, 0);
                        return 0;
                    }
                    arg0->f254[arg0->f354].handle_p = NULL;
                    arg0->f254[arg0->f354].col = col;
                    arg0->f254[arg0->f354].row = row;
                    arg0->f254[arg0->f354].state = 4;
                    arg0->f354 = arg0->f354 + 1;
                    IzStrIter_dtor((Iter80073 *)attr, 0);
                    break;
                }
                if (MrsStrIterMatch(&it, (s32)&lbl_8056EFDC) != 0) {
                    cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                    cell->f8 |= 0x1000;
                    IzStrIter_dtor((Iter80073 *)attr, 0);
                    break;
                }
                IzStrIter_dtor((Iter80073 *)attr, 0);
            }
            if (*text == 0x40) {
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                if (s0 != NULL && *s0 != 0) {
                    len = strlen(s0);
                    str = cell->f0;
                    if (s0 != NULL) {
                        str = AppendCell74134(cell, str, s0, len);
                    }
                    cell->f0 = str;
                }
                IzStrIter_Next(&it, 1);
                if (*text == 0x40 || *text == 0x2F || *text == 0x6E || *text == 0x4E || *text == 0x78 || *text == 0x58) {
                    cellData=arg0->f368;
                    if(!cellData || col>(cellWidth=arg0->f36C+2) || row>arg0->f370)cell=(T_MrsMessage_Parse_cell *)0;
                    else cell=cellData+(col+row*cellWidth);
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = cell->f0;
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        cell->f0 = str;
                    }
                    IzStrIter_Next(&it, 1);
                    break;
                }
                while (it.unk10 == 0 && *text != 0x3A) {
                    cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = cell->f0;
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        cell->f0 = str;
                    }
                    IzStrIter_Next(&it, 1);
                }
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                if (s1 != NULL && *s1 != 0) {
                    len = strlen(s1);
                    str = cell->f0;
                    if (s1 != NULL) {
                        str = AppendCell74134(cell, str, s1, len);
                    }
                    cell->f0 = str;
                }
                IzStrIter_Next(&it, 1);
                break;
            }
            if (MrsStrIterMatch(&it, (s32)&lbl_8056EFE8) != 0) {
                if (row + 1 >= arg0->f370) {
                    msg = base + 0x23C;
                    ReleaseString738BC(*arg2);
                    if (msg != NULL && *msg != 0) {
                        len = strlen(msg);
                        if (msg == NULL || len <= 0) str = NULL;
                        else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                        *arg2 = str;
                    } else {
                        *arg2 = NULL;
                    }
                    MrsMessageSpan_dtor(listT, -1);
                    IzStrIter_dtor(&it, 0);
                    return 0;
                }
                cellData=arg0->f368;
                if(!cellData || col>(cellWidth=arg0->f36C+2) || row>arg0->f370)cell=(T_MrsMessage_Parse_cell *)0;
                else cell=cellData+(col+row*cellWidth);
                if (s2 != NULL && *s2 != 0) {
                    len = strlen(s2);
                    str = cell->f0;
                    if (s2 != NULL) {
                        str = AppendCell74134(cell, str, s2, len);
                    }
                    cell->f0 = str;
                }
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f4 = fz;
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f8 |= 0x8000;
                col = 0;
                row++;
                break;
            }
            if (col > arg0->f36C || (col == arg0->f36C && MrsMessage_IsKinsokuChar(arg0, it.unkC) == 0)) {
                GnkTagErrorf(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                MrsMessageSpan_dtor(listT, -1);
                IzStrIter_dtor(&it, 0);
                return 0;
            }
            if (arg0->f4 & 0x8000) {
                msg = base + 0x2F4;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)IzStringRep_Create(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                MrsMessageSpan_dtor(listT, -1);
                IzStrIter_dtor(&it, 0);
                return 0;
            }
            cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = cell->f0;
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                cell->f0 = str;
            }
            if (first) {
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f4 = fz;
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                cell->f8 |= 0x2000;
            } else {
                cell = (T_MrsMessage_Parse_cell *)CellAt74134(arg0, col, row);
                MrsMessageSpan_Add((T_MrsMessageSpan_Add_arg0 *)list, (s32)cell);
            }
            col++;
            IzStrIter_Next(&it, 1);
            break;
        }
    }
    MrsMessageSpan_Distribute((T_MrsMessageSpan_Distribute_arg0 *)list);
    MrsMessageSpan_dtor(listT, -1);
    IzStrIter_dtor(&it, 0);
    return 1;
}

void Variant_ctor(T_Variant_ctor_arg0 *arg0);
void Variant_ctor(T_Variant_ctor_arg0 *arg0) {
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->f10 = 0;
}

s32 MrsMessage_IsKinsokuChar(S_CellAt74134_80071708 *arg0, void *arg1);
s32 MrsMessage_IsKinsokuChar(S_CellAt74134_80071708 *arg0, void *arg1) {
    Iter80073 it;

    if (arg1 == NULL) {
        return 0;
    }
    IzStrIter_ctor(&it);
    it.vtable = IzSjisStrIter_vtbl;
    IzStrIter_Attach(&it, arg0->f364);
    while (it.unk10 != 2) {
        if (strcmp(it.unkC, arg1) == 0) {
            IzStrIter_dtor(&it, 0);
            return 1;
        }
        IzStrIter_Next(&it, 1);
    }
    IzStrIter_dtor(&it, 0);
    return 0;
}

s32 MrsMessage_CountRunningProcesses(S_CellAt74134_80071708 *arg0) {
    void *ScrSystem_Get(void);
    s32 ScrSystem_FindProcess(void *, s32);
    T_MrsMessage_CountRunningProcesses_entry *entry;
    s32 count;
    s32 i;

    entry = (T_MrsMessage_CountRunningProcesses_entry *)arg0->f254;
    count = 0;
    for (i = 0; i < arg0->f358; i++) {
        if (entry->fC == 2) {
            if (ScrSystem_FindProcess(ScrSystem_Get(), entry->f0) != 0) {
                count++;
            } else {
                entry->fC = 3;
                entry->f0 = 0;
            }
        }
        entry++;
    }
    return count;
}

void * MrsMessageSpan_ctor(T_MrsMessageSpan_ctor_arg0 *arg0, s32 arg1);
void *MrsMessageSpan_ctor(T_MrsMessageSpan_ctor_arg0 *arg0, s32 arg1) {
    s32 GnkNewArray(s32);

    arg0->f4 = 0.0f;
    arg0->f0 = 0.0f;
    arg0->f8 = 0;
    arg0->fC = arg1;
    arg0->f10 = GnkNewArray(arg1 * 4);
    return arg0;
}

void * MrsMessageSpan_dtor(T_MrsMessageSpan_dtor_arg0 *arg0, s32 arg1);
void *MrsMessageSpan_dtor(T_MrsMessageSpan_dtor_arg0 *arg0, s32 arg1) {
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        if (arg0->f10 != 0) {
            GnkDeleteArray(arg0->f10);
            arg0->f10 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void MrsMessageSpan_SetRange(T_MrsMessageSpan_ctor_arg0 *arg0, f32 farg0, f32 farg1);
void MrsMessageSpan_SetRange(T_MrsMessageSpan_ctor_arg0 *arg0, f32 farg0, f32 farg1) {
    arg0->f0 = farg0;
    arg0->f4 = farg1;
    arg0->f8 = 0;
}

s32 MrsMessageSpan_Add(T_MrsMessageSpan_Add_arg0 *arg0, s32 arg1);
s32 MrsMessageSpan_Add(T_MrsMessageSpan_Add_arg0 *arg0, s32 arg1) {
    void GnkErrorf(void *, ...);

    if (arg0->f8 + 1 >= arg0->fC) {
        GnkErrorf(lbl_803E82D0);
        return 0;
    }
    arg0->f10[arg0->f8] = arg1;
    arg0->f8 += 1;
    return 1;
}

void MrsMessageSpan_Distribute(T_MrsMessageSpan_Distribute_arg0 *arg0);
void MrsMessageSpan_Distribute(T_MrsMessageSpan_Distribute_arg0 *arg0) {
    f32 step;
    s32 i;

    if (arg0->f8 > 0) {
        step = (arg0->f4 - arg0->f0) / (f32) arg0->f8;
        for (i = 0; i < arg0->f8; i++) {
            arg0->f10[i]->f4 = step * (f32) i + arg0->f0;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800738BC(S_CellAt74134_80071708 *arg0,T_MrsMessage_Parse_cell * __restrict arg1) {
M2C_UNK IzFree(void*,s32);
s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
u32 strlen(const char*);
f32 IzFRand(f32);
extern char *gIzEmptyString;
Iter80073 it;
Variant738BC variant;
void *str;
s32 chosen,disabled,made,value;
char *first,*second,*name;
char **table;
s32 i,lenFirst,lenSecond,lenName;
MrsUnit_Str *obj;
void *created;
MrsUnit_Str *input;
void *empty;
void *text;
s32 current;
u32 equal;
str=0;
IzStrIter_ctor(&it);
it.vtable=IzSjisStrIter_vtbl;
input=arg1->f0;
chosen=0;
empty=(void*)&lbl_8056EFC0;
if(input)text=input->fC;else text=gIzEmptyString;
equal=strcmp(text,empty)==0;
if(equal){IzStrIter_dtor(&it,0);
ReleaseString738BC(str);
return;}
first=lbl_8056EFB0;
ReleaseString738BC(str);
if(first && *(s8*)first) {
lenFirst=strlen(first);
if(!first || lenFirst<=0)created=0;
else created=(void*)IzStringRep_Create(&str,first,lenFirst,0);
str=created;
}else str=0;
IzStrIter_Attach(&it,&str);
while(it.unk10!=2) {
equal=strcmp(*(void**)arg1 ? (char*)*(void**)arg1+0xC : gIzEmptyString,it.unkC)==0;
if(equal){arg0->f4|=0x800;break;}
IzStrIter_Next(&it,1);
equal=strcmp(*(void**)arg1 ? (char*)*(void**)arg1+0xC : gIzEmptyString,it.unkC)==0;
if(equal){arg0->f4&=~0x800;break;}
IzStrIter_Next(&it,1);
}
made=0;
disabled=(arg0->f4>>11)&1;
if(disabled) {
ScrReadFlag(&variant,2,31);
made=1;
if(variant.type==0)value=variant.value.i;
else if(variant.type==1)value=(s32)variant.value.f;
else value=0;
disabled=value==0;
}
if(made && (s32)&variant.obj!=0) {
obj=variant.obj;
if(obj && --obj->f8==0)IzFree(obj,0);
}
if(disabled){
arg0->f38C=0;
arg0->f388=0;
IzStrIter_dtor(&it,0);
ReleaseString738BC(str);
return;
}
second=lbl_8056EFBC;
ReleaseString738BC(str);
if(second && *(s8*)second) {
lenSecond=strlen(second);
if(!second || lenSecond<=0)created=0;
else created=(void*)IzStringRep_Create(&str,second,lenSecond,0);
str=created;
}else str=0;
IzStrIter_Attach(&it,&str);
while(it.unk10!=2) {
equal=strcmp(*(void**)arg1 ? (char*)*(void**)arg1+0xC : gIzEmptyString,it.unkC)==0;
if(equal){current=arg0->f388;chosen=current;goto selected;}
IzStrIter_Next(&it,1);
}
table=(void *)lbl_803E81D0;
for(i=0;(u32)i<6;i++,table++){
name=*table;
ReleaseString738BC(str);
if(name && *(s8*)name) {
lenName=strlen(name);
if(!name || lenName<=0)created=0;
else created=(void*)IzStringRep_Create(&str,name,lenName,0);
str=created;
}else str=0;
IzStrIter_Attach(&it,&str);
while(it.unk10!=2){
equal=strcmp(*(void**)arg1 ? (char*)*(void**)arg1+0xC : gIzEmptyString,it.unkC)==0;
if(equal){
current=arg0->f388;
if(i!=current)chosen=i;
goto selected;
}
IzStrIter_Next(&it,1);
}
}
chosen=(s32)IzFRand(5.0f);
current=arg0->f388;
if(chosen>=current)chosen++;
selected:
if(current!=chosen &&
(chosen!=0 || arg0->f38C==current))
arg0->f388=chosen;
IzStrIter_dtor(&it,0);
ReleaseString738BC(str);
return;
}
#pragma global_optimizer reset

void MrsMessage_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsMessage_stop(void *arg0) {
#ifdef TARGET_PC
    void MrsMessage_Release(MrsMessage *);
#else
    void MrsMessage_Release();
#endif
    void MrsMessage_Clear(void *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

#ifdef TARGET_PC
    MrsMessage_Release((MrsMessage *)arg0); /* PC: PPC passed arg0 in r3 */
#else
    MrsMessage_Release();
#endif
    MrsMessage_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsMessageCell_ctor(s32 *);

void MrsMessage_init(T_MrsMessage_init_arg0 *arg0) {
 void MrsMessage_Release(MrsMessage *);
 void MrsMessage_Clear(void *);
 M2C_UNK IzFree(void *,s32);
 u32 strlen(const char *);
 s32 IzStringRep_Create(void *,const char *,s32,M2C_UNK);
 void *GnkMainHeapAlloc(s32,s32);
 M2C_UNK IzMemCopy(void *,void *,s32);
 s32 GnkNewArray(s32);
 void **__construct_new_array(s32,void *,void *,s32,s32);
 void MrsUnit_SetResult(void *,s32 *);
 s32 zero;
 s8 *name;
 T_MrsMessage_init_data *data;
 s32 count,size,len,width,height;
 T80074134_obj *old;
 u32 a,b;
 MrsMessage_Release((MrsMessage *)arg0);
 MrsMessage_Clear(arg0);
 width=arg0->f38;
 name=arg0->f40;
 arg0->f36C=width*3;
 arg0->f370=arg0->f3C;
 if(name) {
 old=arg0->f364;
 if(old && --old->f8==0) IzFree(old,0);
 if(name && *name) {
 len=strlen((char*)name);
 if(!name || len<=0) old=0;
 else old=(T80074134_obj *)IzStringRep_Create(&arg0->f364,(char*)name,len,0);
 arg0->f364=old;
 } else arg0->f364=0;
 }
 if(arg0->f44==0) arg0->f4|=0x8000;
 else arg0->f4&=~0x8000;
 data=arg0->f48;
 b=data->f8;
 a=data->f4;
 size=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+
 SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
 arg0->f37C=GnkMainHeapAlloc(size,0);
 IzMemCopy(arg0->f37C,data,size);
 height=arg0->f370;
 width=arg0->f36C;
 if(width*height>0) {
 count=(width+2)*height;
 arg0->f368=__construct_new_array(GnkNewArray(count*12+16),MrsMessageCell_ctor,MrsMessageCell_dtor,12,count);
 }
 zero=0;
 MrsUnit_SetResult(arg0,&zero);
}
#pragma global_optimizer reset

void MrsMessageCell_ctor(s32 *arg0) {
    *arg0 = 0;
}

void MrsMessage_set(S_CellAt74134_80071708 *arg0) {
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    s32 MrsMessage_Parse(S_CellAt74134_80071708 *, char *, MrsUnit_Str **, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void GnuTextGtpaInitParam(void *, s32, s32);
    M2C_UNK IzFree(void *, s32);
    extern char *gIzEmptyString;
    s32 count;
    MrsUnit_Str *obj;
    char *text;
    s32 spC;
    s32 sp8;

    arg0->f24C = arg0->f40;
    arg0->f250 = arg0->f44;
    if (arg0->f34 >= 5) {
        count = arg0->f48;
    } else {
        count = 1;
    }
    if (arg0->f368 == 0) {
        GnkTagErrorf(arg0, (void *)lbl_803E82E8);
        spC = -1;
        MrsUnit_SetResult(arg0, &spC);
        return;
    }
    obj = NULL;
    if (MrsMessage_Parse(arg0, arg0->f38, &obj, count) == 0) {
        if (obj != NULL) {
            text = obj->fC;
        } else {
            text = gIzEmptyString;
        }
        MrsMessage_Parse(arg0, text, &obj, count);
    }
    GnuTextGtpaInitParam(arg0->f98, arg0->f37C, arg0->f3C);
    arg0->f384 = arg0->fD8;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
    {
        MrsUnit_Str *ref = obj;
        if (ref != NULL) {
            if (--ref->f8 == 0) {
                IzFree(ref, 0);
            }
        }
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_strength_reduction off

void MrsMessage_play(S_CellAt74134_80071708 *arg0) {
    M2C_UNK GnuTextBuf_Clear(void *);
    void *ScrSystem_Get(void);
    s32 ScrSystem_FindProcess(void *,s32);
    M2C_UNK IzFree(void *,s32);
    void MrsUnit_SetResult(void *,s32 *);
    extern char *gIzEmptyString;
    s32 value[5];
    s32 zero;
    s32 done;
    u32 flags;
    Pending80071708 *entry;
    T80074134_obj *obj;
    s32 v;
    MrsUnit_Str *name;
    s32 active;
    s32 skip;
    T_MrsMessage_Parse_cell *cell;
    v=arg0->f58;
    switch (v) {
    case 0:
        arg0->f4=(arg0->f4&~0x5000)|0x2000;
        arg0->f374=0.0f;
        arg0->f378=0.0f;
        arg0->f35C=0;
        arg0->f360=0;
        arg0->f358=0;
        GnuTextBuf_Clear((u8*)&arg0->f98);
        arg0->f58++;
    case 1:
        if(!(arg0->f4&0x1000)){
            active=0;
            skip=MrsIsSkip()!=0;
            if(skip) {
                ScrReadFlag(value,2,4);active=1;
                if(value[4]==0)v=value[0];
                else if(value[4]==1)v=(s32)*(f32*)value;
                else v=0;
                skip=(u32)__cntlzw(v)>>5;
            }
            if(active && &value[1]!=0){
                obj=(T80074134_obj *)value[1];
                if(obj && --obj->f8==0)IzFree(obj,0);
            }
            if(skip) {
                arg0->f4|=0x1000;
                if(arg0->f374>0.0f) {
                    s32 col;
                    s32 row;
                    T_MrsMessage_Parse_cell *data;
                    s32 width;
                    data=arg0->f368;
                    row=arg0->f360;
                    col=arg0->f35C;
                    if(!data || col>(width=arg0->f36C+2) || row>arg0->f370)cell=0;
                    else cell=data+(col+row*width);
                    cell->f4=arg0->f374+MrsGetMesCharWait();
                }
            }
        }
        done=0;
        for(;;){
            flags=GetCell74134(arg0)->f8;
            if(!(arg0->f4&0x4000)) {
                if(arg0->f374<GetCell74134(arg0)->f4)break;
            }
            while(arg0->f358<arg0->f354) {
                entry=&arg0->f254[arg0->f358];
                if(entry->col!=arg0->f35C ||
                   entry->row!=arg0->f360)break;
                if(entry->state==1){
                    obj=(T80074134_obj *)ScrSystem_FindProcess(ScrSystem_Get(),entry->handle);
                    if(!obj){entry->state=3;entry->handle=0;}
                    else {obj->f4|=0x1000;entry->state=2;}
                    arg0->f358++;
                } else if(entry->state==4){
                    if(MrsMessage_CountRunningProcesses(arg0)>0)return;
                    arg0->f358++;
                }
            }
            if(flags&0x1000)arg0->fD8=arg0->f384;
            name=GetCell74134(arg0)->f0;
            GnuTextBuf_Print((u8*)&arg0->f98,name?name->fC:gIzEmptyString);
            fn_800738BC(arg0,GetCell74134(arg0));
            if(flags&0x8000){arg0->f35C=0;arg0->f360++;}
            else if(flags&0x4000){done=1;break;}
            else arg0->f35C++;
            if((GetCell74134(arg0)->f8&0x2000)||(arg0->f4&0x1000)){
                arg0->f378+=MrsGetMesCharWait();
                GetCell74134(arg0)->f4=arg0->f378;
            }
        }
        arg0->f374+=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
        if(!done)return;
    case 2:
        arg0->f58=2;
        if(MrsMessage_CountRunningProcesses(arg0)>0)return;
        flags=arg0->f4;
        arg0->f4=flags&~0x6000;
        arg0->f38C=0;
        arg0->f388=0;
        zero=0;
        MrsUnit_SetResult(arg0,&zero);
    }
}

void MrsMessage_clear(S_CellAt74134_80071708 *arg0) {
    M2C_UNK GnuTextBuf_Clear(void *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    GnuTextBuf_Clear(arg0->f98);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's data and static initialiser (merged from auto/text_800746D4.c) ---- */
extern char lbl_8056EF78[];
extern char lbl_8056EF80[];
extern char lbl_8056EF88[];
extern char lbl_8056EF90[];
extern char lbl_8056EF94[];
extern char lbl_8056EF9C[];
extern char lbl_8056EFA4[];

__declspec(section ".data") SWV_DATA_CONST Ent_800746D4 MrsMessage_CommandTable[7] = { { 0x1, (u32)&lbl_8056EF78, { 0x0, 0x0, 0x0 } }, { 0x2, (u32)&lbl_8056EF80, { 0x0, 0x0, 0x0 } }, { 0x1121000, (u32)&lbl_8056EF88, { 0x0, 0x0, 0x0 } }, { 0x1121001, (u32)&lbl_8056EF90, { 0x0, 0x0, 0x0 } }, { 0x1121002, (u32)&lbl_8056EF94, { 0x0, 0x0, 0x0 } }, { 0x1121003, (u32)&lbl_8056EF9C, { 0x0, 0x0, 0x0 } }, { 0x0, (u32)&lbl_8056EFA4, { 0x0, 0x0, 0x0 } } };
__declspec(section ".data") u32 lbl_803E804C[0x9] = { SWV_FOURCC(0x82F18140), SWV_FOURCC(0x81428141), SWV_FOURCC(0x81B881AC), SWV_FOURCC(0x81498148), SWV_FOURCC(0x81458164), SWV_FOURCC(0x81638169), SWV_FOURCC(0x816A8175), SWV_FOURCC(0x81768177), SWV_FOURCC(0x81780000) };
__declspec(section ".data") u32 lbl_803E8070[0x13] = { SWV_FOURCC(0x829F82A0), SWV_FOURCC(0x82A982AA), SWV_FOURCC(0x82B382B4), SWV_FOURCC(0x82BD82BE), SWV_FOURCC(0x82C882CD), SWV_FOURCC(0x82CE82CF), SWV_FOURCC(0x82DC82E1), SWV_FOURCC(0x82E282E7), SWV_FOURCC(0x82EC82ED), SWV_FOURCC(0x83408341), SWV_FOURCC(0x834A834B), SWV_FOURCC(0x83548355), SWV_FOURCC(0x835E835F), SWV_FOURCC(0x8369836E), SWV_FOURCC(0x836F8370), SWV_FOURCC(0x837D8383), SWV_FOURCC(0x83848389), SWV_FOURCC(0x838E838F), SWV_FOURCC(0x83950000) };
#ifdef TARGET_PC
__declspec(section ".data") u32 lbl_803E80BC[0x10] = { SWV_FOURCC(0x82A182A2), SWV_FOURCC(0x82AB82AC), SWV_FOURCC(0x82B582B6), SWV_FOURCC(0x82BF82C0), SWV_FOURCC(0x82C982D0), SWV_FOURCC(0x82D182D2), SWV_FOURCC(0x82DD82E8), SWV_FOURCC(0x82EE8342), SWV_FOURCC(0x8343834C), SWV_FOURCC(0x834D8356), SWV_FOURCC(0x83578360), SWV_FOURCC(0x8361836A), SWV_FOURCC(0x83718372), SWV_FOURCC(0x8373837E), SWV_FOURCC(0x838A8390), SWV_FOURCC(0x0) };
#else
__declspec(section ".data") u32 lbl_803E80BC[0x1] = { SWV_FOURCC(0x82A182A2) };
__declspec(section ".data") u32 lbl_803E80C0_part[0xF] = { SWV_FOURCC(0x82AB82AC), SWV_FOURCC(0x82B582B6), SWV_FOURCC(0x82BF82C0), SWV_FOURCC(0x82C982D0), SWV_FOURCC(0x82D182D2), SWV_FOURCC(0x82DD82E8), SWV_FOURCC(0x82EE8342), SWV_FOURCC(0x8343834C), SWV_FOURCC(0x834D8356), SWV_FOURCC(0x83578360), SWV_FOURCC(0x8361836A), SWV_FOURCC(0x83718372), SWV_FOURCC(0x8373837E), SWV_FOURCC(0x838A8390), SWV_FOURCC(0x0) };
#endif
#ifdef TARGET_PC
__declspec(section ".data") u32 lbl_803E80FC[0x12] = { SWV_FOURCC(0x82A382A4), SWV_FOURCC(0x82AD82AE), SWV_FOURCC(0x82B782B8), SWV_FOURCC(0x82C182C2), SWV_FOURCC(0x82C382CA), SWV_FOURCC(0x82D382D4), SWV_FOURCC(0x82D582DE), SWV_FOURCC(0x82E382E4), SWV_FOURCC(0x82E98344), SWV_FOURCC(0x8345834E), SWV_FOURCC(0x834F8358), SWV_FOURCC(0x83598362), SWV_FOURCC(0x83638364), SWV_FOURCC(0x836B8374), SWV_FOURCC(0x83758376), SWV_FOURCC(0x83808385), SWV_FOURCC(0x8386838B), SWV_FOURCC(0x83940000) };
#else
__declspec(section ".data") u32 lbl_803E80FC[0x1] = { SWV_FOURCC(0x82A382A4) };
__declspec(section ".data") u32 lbl_803E8100_part[0x11] = { SWV_FOURCC(0x82AD82AE), SWV_FOURCC(0x82B782B8), SWV_FOURCC(0x82C182C2), SWV_FOURCC(0x82C382CA), SWV_FOURCC(0x82D382D4), SWV_FOURCC(0x82D582DE), SWV_FOURCC(0x82E382E4), SWV_FOURCC(0x82E98344), SWV_FOURCC(0x8345834E), SWV_FOURCC(0x834F8358), SWV_FOURCC(0x83598362), SWV_FOURCC(0x83638364), SWV_FOURCC(0x836B8374), SWV_FOURCC(0x83758376), SWV_FOURCC(0x83808385), SWV_FOURCC(0x8386838B), SWV_FOURCC(0x83940000) };
#endif
#ifdef TARGET_PC
__declspec(section ".data") u32 lbl_803E8144[0x10] = { SWV_FOURCC(0x82A582A6), SWV_FOURCC(0x82AF82B0), SWV_FOURCC(0x82B982BA), SWV_FOURCC(0x82C482C5), SWV_FOURCC(0x82CB82D6), SWV_FOURCC(0x82D782D8), SWV_FOURCC(0x82DF82EA), SWV_FOURCC(0x82EF8346), SWV_FOURCC(0x83478350), SWV_FOURCC(0x8351835A), SWV_FOURCC(0x835B8365), SWV_FOURCC(0x8366836C), SWV_FOURCC(0x83778378), SWV_FOURCC(0x83798381), SWV_FOURCC(0x838C8391), SWV_FOURCC(0x83960000) };
#else
__declspec(section ".data") u32 lbl_803E8144[0x1] = { SWV_FOURCC(0x82A582A6) };
__declspec(section ".data") u32 lbl_803E8148_part[0xF] = { SWV_FOURCC(0x82AF82B0), SWV_FOURCC(0x82B982BA), SWV_FOURCC(0x82C482C5), SWV_FOURCC(0x82CB82D6), SWV_FOURCC(0x82D782D8), SWV_FOURCC(0x82DF82EA), SWV_FOURCC(0x82EF8346), SWV_FOURCC(0x83478350), SWV_FOURCC(0x8351835A), SWV_FOURCC(0x835B8365), SWV_FOURCC(0x8366836C), SWV_FOURCC(0x83778378), SWV_FOURCC(0x83798381), SWV_FOURCC(0x838C8391), SWV_FOURCC(0x83960000) };
#endif
__declspec(section ".data") u32 lbl_803E8184[0x13] = { SWV_FOURCC(0x82A782A8), SWV_FOURCC(0x82B182B2), SWV_FOURCC(0x82BB82BC), SWV_FOURCC(0x82C682C7), SWV_FOURCC(0x82CC82D9), SWV_FOURCC(0x82DA82DB), SWV_FOURCC(0x82E082E5), SWV_FOURCC(0x82E682EB), SWV_FOURCC(0x82F08348), SWV_FOURCC(0x83498352), SWV_FOURCC(0x8353835C), SWV_FOURCC(0x835D8367), SWV_FOURCC(0x8368836D), SWV_FOURCC(0x837A837B), SWV_FOURCC(0x837C8382), SWV_FOURCC(0x83878388), SWV_FOURCC(0x838D8392), SWV_FOURCC(0x0), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 lbl_803E81D0[0x40] = { (u32)&lbl_803E804C, (u32)&lbl_803E8070, (u32)&lbl_803E80BC, (u32)&lbl_803E80FC, (u32)&lbl_803E8144, (u32)&lbl_803E8184, SWV_FOURCC(0x6D657373), SWV_FOURCC(0x61676520), SWV_FOURCC(0x746F6F20), SWV_FOURCC(0x6C6F6E67), SWV_FOURCC(0x0), SWV_FOURCC(0x83818362), SWV_FOURCC(0x835A815B), SWV_FOURCC(0x835782AA), SWV_FOURCC(0x92B789DF), SWV_FOURCC(0x82AC82DC), SWV_FOURCC(0x82B78142), SWV_FOURCC(0x0), SWV_FOURCC(0x666F726D), SWV_FOURCC(0x61742069), SWV_FOURCC(0x6E76616C), SWV_FOURCC(0x69640000), SWV_FOURCC(0x835E834F), SWV_FOURCC(0x82CC8F91), SWV_FOURCC(0x8EAE82AA), SWV_FOURCC(0x957390B3), SWV_FOURCC(0x82C582B7), SWV_FOURCC(0x0), SWV_FOURCC(0x746F6F20), SWV_FOURCC(0x6D616E79), SWV_FOURCC(0x20737562), SWV_FOURCC(0x6D6F6475), SWV_FOURCC(0x6C650000), SWV_FOURCC(0x83548375), SWV_FOURCC(0x83828357), SWV_FOURCC(0x8385815B), SWV_FOURCC(0x838B82AA), SWV_FOURCC(0x91BD82B7), SWV_FOURCC(0x82AC82DC), SWV_FOURCC(0x82B78142), SWV_FOURCC(0x0), SWV_FOURCC(0x835E834F), SWV_FOURCC(0x82CC8F91), SWV_FOURCC(0x8EAE82AA), SWV_FOURCC(0x957390B3), SWV_FOURCC(0x82C582B7), SWV_FOURCC(0x81420000), SWV_FOURCC(0x6D6F6475), SWV_FOURCC(0x6C65206E), SWV_FOURCC(0x6F742066), SWV_FOURCC(0x6F756E64), SWV_FOURCC(0x0), SWV_FOURCC(0x83828357), SWV_FOURCC(0x8385815B), SWV_FOURCC(0x838B8B4E), SWV_FOURCC(0x93AE8EB8), SWV_FOURCC(0x94730000), SWV_FOURCC(0x957390B3), SWV_FOURCC(0x82C895B6), SWV_FOURCC(0x8E9A82AA), SWV_FOURCC(0x93FC82C1), SWV_FOURCC(0x82C482A2), SWV_FOURCC(0x82DC82B7), SWV_FOURCC(0x81420000) };
__declspec(section ".data") u32 lbl_803E82D0[0x6] = { SWV_FOURCC(0x6D657373), SWV_FOURCC(0x61676520), SWV_FOURCC(0x62756666), SWV_FOURCC(0x65722066), SWV_FOURCC(0x756C6C00), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 lbl_803E82E8[0x4] = { SWV_FOURCC(0x6E6F7420), SWV_FOURCC(0x496E6974), SWV_FOURCC(0x69616C69), SWV_FOURCC(0x7A656400) };
__declspec(section ".data") u32 MrsMessage_vtbl[0x10] = { 0x0, 0x0, (u32)MrsMessage_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsMessage_Phase2Pre, (u32)IzTask_Phase2Post, (u32)MrsMessage_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnit_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_800746D4 lbl_803E8338 = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_start };
static Ptmf_800746D4 lbl_803E8344 = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_stop };
static Ptmf_800746D4 lbl_803E8350 = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_init };
static Ptmf_800746D4 lbl_803E835C = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_set };
static Ptmf_800746D4 lbl_803E8368 = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_play };
static Ptmf_800746D4 lbl_803E8374 = { 0x0, 0xFFFFFFFF, (u32)MrsMessage_clear };
extern const Ptmf_800746D4 lbl_803C9750;
void MrsMessage_SInit(void) {
    Ent_800746D4 *tab = (Ent_800746D4 *)MrsMessage_CommandTable;
    tab[0].fn = lbl_803E8338;
    tab[1].fn = lbl_803E8344;
    tab[2].fn = lbl_803E8350;
    tab[3].fn = lbl_803E835C;
    tab[4].fn = lbl_803E8368;
    tab[5].fn = lbl_803E8374;
    tab[6].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3094)(void) = MrsMessage_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056EF78[6] = "start";
char lbl_8056EF80[5] = "stop";
char lbl_8056EF88[5] = "init";
char lbl_8056EF90[4] = "set";
char lbl_8056EF94[5] = "play";
char lbl_8056EF9C[6] = "clear";
char lbl_8056EFA4[4] = "\0\0\0";
char lbl_8056EFA8[8] = "\201i\201j()";  /* Shift-JIS */
char *lbl_8056EFB0 = (char *)&lbl_8056EFA8;
char lbl_8056EFB4[5] = "\201\133\201\140";  /* Shift-JIS */
char *lbl_8056EFBC = (char *)&lbl_8056EFB4;
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFC0 = 0;
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFC4[6] = "<SPD=";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFCC[2] = "-";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFD0[2] = ">";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFD4[3] = "<!";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFD8[4] = "<*>";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFDC[4] = "<o>";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFE0[2] = "@";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFE4[2] = ":";
__declspec(section ".sdata") SWV_DATA_CONST char lbl_8056EFE8[3] = "//";
