/* Functions from 0x8006F940 to 0x80070DA4, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsResObject.h"
#include "cls/MrsResource.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T8006FB40_arg1: object behind MrsFaceResource_ClearEntry:arg1 (inferred from its accesses, s51) */
#define T8006FB40_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    s16 f10;
typedef struct T8006FB40_arg1 { T8006FB40_arg1_MEMBERS } T8006FB40_arg1;
/* T8006FBD4_p: object behind PushIntArg6FBD4:list, PushIntArg6FBD4:q, MrsFaceResource_SaveHsl:p (inferred from its accesses, s51) */
#define T8006FBD4_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T8006FBD4_p { T8006FBD4_p_MEMBERS } T8006FBD4_p;
/* T8006FE78_temp_r7: object behind fn_8006FE78:temp_r7 (inferred from its accesses, s51) */
#define T8006FE78_temp_r7_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u8 pE[0x2]; \
    u16 f10;
typedef struct T8006FE78_temp_r7 { T8006FE78_temp_r7_MEMBERS } T8006FE78_temp_r7;
/* T8006FFBC_e: object behind MrsFaceResource_load:e (inferred from its accesses, s51) */
#define T8006FFBC_e_MEMBERS \
    void *f0; \
    struct T_MrsFaceResource_load_o * f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    u16 f10;
typedef struct T8006FFBC_e { T8006FFBC_e_MEMBERS } T8006FFBC_e;
/* TPushIntArg6FBD4_str: object behind PushIntArg6FBD4:str, MrsFaceResource_SaveHsl:str, fn_8006FDD8:ret, MrsFaceResource_load:a (+8 more) (inferred from its accesses, s51) */
#define TPushIntArg6FBD4_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x2C]; \
    void *f38; \
    s32 f3C; \
    u8 p40[0x4]; \
    void **f44;
typedef struct TPushIntArg6FBD4_str { TPushIntArg6FBD4_str_MEMBERS } TPushIntArg6FBD4_str;
/* S8006FE78: first parameter of fn_8006FE78 */
#define S8006FE78_MEMBERS \
    u8 p0[0xB0]; \
    T8006FE78_temp_r7 *fB0;
typedef struct S8006FE78 { S8006FE78_MEMBERS } S8006FE78;
/* T_MrsFaceResource_load_arg0: first parameter of MrsFaceResource_load, MrsFaceResource_loadhsl */
#define T_MrsFaceResource_load_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0xC]; \
    s32 f58; \
    u8 p5C[0x38]; \
    u8 *f94; \
    s32 f98; \
    u8 p9C[0x18]; \
    struct T_MrsFaceResource_load_e * fB4; \
    struct GnkTaskV * fB8;
typedef struct T_MrsFaceResource_load_arg0 { T_MrsFaceResource_load_arg0_MEMBERS } T_MrsFaceResource_load_arg0;
/* T_MrsFaceObj_init_arg0: first parameter of MrsFaceObj_init */
#define T_MrsFaceObj_init_arg0_MEMBERS \
    u8 p0[0x12C]; \
    TPushIntArg6FBD4_str *f12C;
typedef struct T_MrsFaceObj_init_arg0 { T_MrsFaceObj_init_arg0_MEMBERS } T_MrsFaceObj_init_arg0;
/* T_MrsFaceObj_status_arg0: first parameter of MrsFaceObj_status */
#define T_MrsFaceObj_status_arg0_MEMBERS \
    u8 p0[0x10C]; \
    u32 f10C;
typedef struct T_MrsFaceObj_status_arg0 { T_MrsFaceObj_status_arg0_MEMBERS } T_MrsFaceObj_status_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct MrsFaceResource_fB0 MrsFaceResource_fB0;
typedef struct MrsFaceObjParts_f110 MrsFaceObjParts_f110;
typedef struct T_fn_8006FE78_temp_r3 T_fn_8006FE78_temp_r3;
typedef struct T_MrsFaceResource_load_e T_MrsFaceResource_load_e;
typedef struct T_MrsFaceResource_load_chunk T_MrsFaceResource_load_chunk;
typedef struct T_MrsFaceResource_load_cur T_MrsFaceResource_load_cur;
typedef struct T_MrsFaceResource_load_o T_MrsFaceResource_load_o;
typedef struct T_MrsFaceObjParts_Draw_obj T_MrsFaceObjParts_Draw_obj;
typedef struct T_MrsFaceObj_init_arg1 T_MrsFaceObj_init_arg1;
#define MrsFaceResource_fB0_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u16 fE; \
    u16 f10;
struct MrsFaceResource_fB0 { MrsFaceResource_fB0_MEMBERS };
#define MrsFaceObjParts_f110_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xA8]; \
    void **fB0;
struct MrsFaceObjParts_f110 { MrsFaceObjParts_f110_MEMBERS };
#define T_fn_8006FE78_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8006FE78_temp_r3 { T_fn_8006FE78_temp_r3_MEMBERS };
#define T_MrsFaceResource_load_e_MEMBERS \
    struct GnkTaskV * f0; \
    struct GnkTaskV * f4; \
    s16 f8; \
    s16 fA; \
    s16 fC; \
    s16 fE; \
    u16 f10;
struct T_MrsFaceResource_load_e { T_MrsFaceResource_load_e_MEMBERS };
#define T_MrsFaceResource_load_chunk_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_MrsFaceResource_load_chunk { T_MrsFaceResource_load_chunk_MEMBERS };
#define T_MrsFaceResource_load_cur_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    s16 f10; \
    s16 f12;
struct T_MrsFaceResource_load_cur { T_MrsFaceResource_load_cur_MEMBERS };
#define T_MrsFaceResource_load_o_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C;
struct T_MrsFaceResource_load_o { T_MrsFaceResource_load_o_MEMBERS };
#define T_MrsFaceObjParts_Draw_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    void *f3C;
struct T_MrsFaceObjParts_Draw_obj { T_MrsFaceObjParts_Draw_obj_MEMBERS };
#define T_MrsFaceObj_init_arg1_MEMBERS \
    u8 p0[0x8]; \
    struct TPushIntArg6FBD4_str *f8;
struct T_MrsFaceObj_init_arg1 { T_MrsFaceObj_init_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsFaceResource_load_e_2 T_MrsFaceResource_load_e_2;
#define T_MrsFaceResource_load_e_2_MEMBERS \
    void *f0; \
    void *f4;
struct T_MrsFaceResource_load_e_2 { T_MrsFaceResource_load_e_2_MEMBERS };
typedef struct { f32 x,y,z,u,v; u32 color; } Vertex70748;
typedef struct { Vertex70748 v[4]; } Quad70748;
extern const Quad70748 lbl_803B84F8;
extern s32 gHyCurrentEnv;
typedef struct { s32 hi,lo; } ScriptPair;
typedef union { u64 v; ScriptPair i; } ScriptWord;
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
M2C_UNK MrsUnit_SetResult(void *, s32 *);
M2C_UNK GnkTagErrorf(void *, char *, ...);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_80070C78.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_80070C78;
typedef struct { u32 id; u32 name; Ptmf_80070C78 fn; } Ent_80070C78;
/* MrsFaceResource_CommandTable: the script command table (id, name, handler set up by the static initialiser), then the
 * file's error messages */
typedef struct { Ent_80070C78 ent[7]; char msg0[24]; char msg1[16]; char msg2[16]; char msg3[20]; } Tbl_803E7C98;
typedef struct { Ent_80070C78 ent[3]; } Tbl_803E7D98;
extern SWV_DATA_CONST Tbl_803E7C98 MrsFaceResource_CommandTable;
extern u32 lbl_803E7D70[0x6];
extern u32 lbl_803E7D88[0x4];
extern SWV_DATA_CONST Tbl_803E7D98 MrsFaceObj_CommandTable;
extern u32 lbl_803E7DD4[0x5];
extern u32 lbl_803E7DE8[0x6];
extern u32 MrsFaceRes_vtbl[0x10];
extern u32 MrsFaceObj_vtbl[0x4];
extern u32 MrsFaceObjParts_vtbl[0x8];
extern u32 MrsFaceResource_vtbl[0x10];

static inline void PushIntArg6FBD4(T8006FBD4_p *list, s32 v) {
    T8006FBD4_p *q = (T8006FBD4_p *)IzHslElement_AddChild(list);
    TPushIntArg6FBD4_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (TPushIntArg6FBD4_str *)q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}

void MrsFaceResource_KillEntry(void *arg0, T_MrsFaceResource_load_e *arg1);
void *MrsFaceRes_dtor(MrsFaceRes *arg0, s32 arg1);
M2C_UNK MrsResource_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
void *GnkTask_New(s32);
void *MrsGrLoader_ctor(void *, void *, s32, s32, s32, s32);
u32 *MrsGrLoader_GetData(void *);
void *GnuTexture_ctor2(void *, void *, void *);

void *MrsFaceResource_ctor(MrsFaceResource *arg0, void *arg1, s32 arg2) {
    void MrsUnit_ctor(void *, void *, s32);
    void MrsUnit_AddCommandTable(void *, void *);
    M2C_UNK MrsFaceResource_Clear(MrsFaceResource *);
    void *GnkNewArray(s32);
    void MrsFaceResource_ClearEntry(s32, T8006FB40_arg1 *);
    s32 i;

    MrsUnit_ctor(arg0, arg1, 0x109);
    arg0->f10 = MrsFaceResource_vtbl;
    arg0->f0 = 0x5243464D;
    MrsUnit_AddCommandTable(arg0, (void *)&MrsFaceResource_CommandTable);
    MrsFaceResource_Clear(arg0);
    arg0->f98 = arg2;
    arg0->f94 = (s32)GnkNewArray(arg2 * 0x14);
    for (i = 0; i < arg0->f98; i++) {
        MrsFaceResource_ClearEntry((s32) arg0, (T8006FB40_arg1 *)((arg0->f94) + i * 0x14));
    }
    return arg0;
}

void *MrsFaceResource_dtor(MrsFaceResource *arg0, s32 arg1) {
    M2C_UNK GnkDeleteArray(s32);
    void MrsFaceResource_Release(MrsFaceResource *);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        arg0->f10 = MrsFaceResource_vtbl;
        MrsFaceResource_Release(arg0);
        if (arg0->f94 != 0) {
            GnkDeleteArray(arg0->f94);
            arg0->f94 = 0;
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK MrsFaceResource_Clear(MrsFaceResource *arg0) {
    void MrsFaceResource_ClearEntry(s32, T8006FB40_arg1 *);

    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->fB0 = 0;
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    MrsFaceResource_ClearEntry((s32) arg0, (T8006FB40_arg1 *)arg0->f9C);
}

void MrsFaceResource_Release(MrsFaceResource *arg0) {
    s32 ofs;
    s32 i;
    GnkTaskV *obj;

    if ((arg0->f94) != 0) {
        for (i = 0, ofs = 0; i < arg0->f98; ofs += 0x14, i++) {
            MrsFaceResource_KillEntry(arg0, (T_MrsFaceResource_load_e *)((arg0->f94) + ofs));
        }
    }
    MrsFaceResource_KillEntry(arg0, (T_MrsFaceResource_load_e *)arg0->f9C);
    obj = ((GnkTaskV *)arg0->fB8);
    if (obj != 0) {
        obj->m800074F8();
        arg0->fB8 = (s32)0;
    }
}

void MrsFaceResource_ClearEntry(s32 arg0, T8006FB40_arg1 *arg1) {
    arg1->f0 = 0;
    arg1->f4 = 0;
    arg1->f8 = 0;
    arg1->fA = 0;
    arg1->fC = 0;
    arg1->fE = 0;
    arg1->f10 = 0;
}

void MrsFaceResource_KillEntry(void *arg0, T_MrsFaceResource_load_e *arg1) {
    GnkTaskV *obj;

    obj = arg1->f0;
    if (obj != 0) {
        obj->m800074F8();
        arg1->f0 = 0;
    }
    obj = arg1->f4;
    if (obj != 0) {
        obj->m800074F8();
        arg1->f4 = 0;
    }
}

s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);

void MrsFaceResource_SaveHsl(MrsFaceResource *arg0, void *arg1, s8 *arg2) {
    T8006FBD4_p *p;
    TPushIntArg6FBD4_str *str;
    s32 len;

    if (arg0->fB0 == 0) return;
    p = (T8006FBD4_p *)IzHslElement_AddChild(arg1);
    p->f4 = 1; p->f10 = 2;
    str = (TPushIntArg6FBD4_str *)(p->f8);
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = 0;
        else str = (TPushIntArg6FBD4_str *)IzStringRep_Create((s32 *)&p->f8, (s32)arg2, len, 0);
        p->f8 = str;
    } else p->f8 = 0;
    PushIntArg6FBD4(p, arg0->fB0->f8);
    PushIntArg6FBD4(p, arg0->fB0->fA);
    PushIntArg6FBD4(p, arg0->fB0->fC);
    PushIntArg6FBD4(p, arg0->fB0->fE);
}

void fn_8006FDD8(s32 *arg0, S8006FE78 *arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
    s32 strlen(s32);
    extern u8 lbl_8056EF64;
    s32 s;
    u32 flag;
    s32 len;
    s32 ret;

    s = (s32)&lbl_8056EF64;
    flag = s != 0;
    if (flag != 0) {
        flag = *(s8 *)s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == 0 || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(arg0, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *arg0 = ret;
}

s32 fn_8006FE78(S8006FE78 *arg0, void **arg1) {
    void IzFree(void *, s32);
    s32 sp8;
    T_fn_8006FE78_temp_r3 *temp_r3;
    T8006FE78_temp_r7 *temp_r7;

    temp_r7 = arg0->fB0;
    if (temp_r7 == 0) {
        return 0;
    }
    if (temp_r7->f10 & 0x1000) {
        fn_8006FDD8(&sp8, arg0, temp_r7->f8, temp_r7->fA, temp_r7->fC);
        temp_r3 = (T_fn_8006FE78_temp_r3 *)(*arg1);
        if (temp_r3 != 0) {
            if (--temp_r3->f8 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        temp_r3 = (T_fn_8006FE78_temp_r3 *)sp8;
        if (temp_r3 != 0) {
            temp_r3->f8++;
        }
        *arg1 = temp_r3;
        temp_r3 = (T_fn_8006FE78_temp_r3 *)sp8;
        if (temp_r3 != 0) {
            if (--temp_r3->f8 == 0) {
                IzFree(temp_r3, 0);
            }
        }
        return 1;
    }
    return 0;
}

void MrsFaceResource_start(void *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsFaceResource_stop(MrsFaceResource *arg0) {
    void MrsFaceResource_Release(MrsFaceResource *);
    M2C_UNK MrsFaceResource_Clear(MrsFaceResource *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsFaceResource_Release(arg0);
    MrsFaceResource_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
void MrsFaceResource_load(T_MrsFaceResource_load_arg0 *arg0) {
    const Tbl_803E7C98 *base = &MrsFaceResource_CommandTable;
    s32 sp18;
    s16 tb;
    s32 sp14;
    u32 t32a;
    u32 t32b;
    s16 t16a;
    s16 t16b;
    T_MrsFaceResource_load_chunk *chunk;
    GnkTaskV *o;
    void *p;
    s16 *py;
    s16 x;
    u32 *hdr;
    s16 *px;
    s16 y;
    u32 b;
    s32 count;
    u32 off;
    s32 hsize;
    T_MrsFaceResource_load_cur *cur;
    u32 a;
    T8006FFBC_e *e;
    s32 i;
    T_MrsFaceResource_load_cur *sec;
    u32 flags;

    switch (arg0->f58) {
    case -1:
    fail:
        arg0->f58 = -1;
        sp18 = -1;
        MrsUnit_SetResult(arg0, &sp18);
        break;
    case 0:
        if (arg0->f34 < 5) {
            arg0->f48 = 0;
        }
        if (arg0->f48 < 0 || arg0->f48 >= arg0->f98) {
            GnkTagErrorf(arg0, (char *)base->msg0);
            goto fail;
        }
        arg0->fB4 = (T_MrsFaceResource_load_e *)(arg0->f94 + arg0->f48 * 0x14);
        MrsFaceResource_KillEntry(arg0, (T_MrsFaceResource_load_e *)arg0->fB4);
        MrsFaceResource_ClearEntry((s32)arg0, (T8006FB40_arg1 *)arg0->fB4);
        arg0->f58++;
    case 1:
        o = arg0->fB8;
        {
        T_MrsFaceResource_load_o *vT_fn_8006FFBC_o = (T_MrsFaceResource_load_o *)o;
        if (o != 0 && arg0->f38 == vT_fn_8006FFBC_o->f38 &&
            arg0->f3C == vT_fn_8006FFBC_o->f3C) {
            T_MrsFaceResource_load_e_2 *vT_fn_8006FFBC_e_2 = (T_MrsFaceResource_load_e_2 *)arg0->fB4;
            vT_fn_8006FFBC_e_2->f4 = o;
            arg0->fB8 = 0;
        } else {
            p = GnkTask_New(0x58);
            if (p != 0) {
                p = MrsGrLoader_ctor(p, arg0, arg0->f38, arg0->f3C, 2, 1);
            }
            T_MrsFaceResource_load_e_2 *vT_fn_8006FFBC_e_22 = (T_MrsFaceResource_load_e_2 *)arg0->fB4;
            vT_fn_8006FFBC_e_22->f4 = p;
        }
        }
        arg0->f58++;
    case 2:
        e = (T8006FFBC_e *)arg0->fB4;
        flags = e->f4->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            GnkTagErrorf(arg0, (char *)base->msg1);
            goto fail;
        }
        if (flags & 0x80) {
            e->f10 |= 0x1000;
        } else {
            e->f10 &= 0xEFFF;
        }
        arg0->f58++;
    case 3:
        hdr = MrsGrLoader_GetData(arg0->fB4->f4);
        if (hdr[0] != SWV_FOURCC(0x41464345)) {
            GnkTagErrorf(arg0, (char *)base->msg2);
            goto fail;
        }
        off = hdr[2];
        off = SWV_SWAP32(off, (off >> 24) | ((off >> 8) & 0xFF00) | ((off << 24) | ((off << 8) & 0xFF0000)));
        sec = (T_MrsFaceResource_load_cur *)((u8 *)hdr + off);
        t32a = sec->f0;
        count = __lwbrx(&t32a, 0);
        t32b = sec->f4;
        hsize = __lwbrx(&t32b, 0);
        px=&t16a; py=&t16b;
        cur = (T_MrsFaceResource_load_cur *)(((u8 *)sec));
        chunk = (T_MrsFaceResource_load_chunk *)(((u8 *)sec) + hsize);
        for (i = 0; i < count; i++) {
            if (chunk->f0 != SWV_FOURCC(0x48544558)) {
                GnkTagErrorf(arg0, (char *)base->msg2);
                goto fail;
            }
            t16a = cur->f10;
            x = (s16)__lhbrx(px, 0);
            tb = cur->f12; t16b = tb;
            y = (s16)__lhbrx(py, 0);
            if (y == arg0->f44 && x == arg0->f40) {
                break;
            }
            {
                b = chunk->f4;
                a = chunk->f8;
                chunk = (T_MrsFaceResource_load_chunk *)((u8 *)(SWV_SWAP32(a, ((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000)))) +
                        (SWV_SWAP32(b, ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000)))) + (u32)chunk)));
            }
            cur = (T_MrsFaceResource_load_cur *)&cur->f4;
        }
        if (i == count) {
            chunk = (T_MrsFaceResource_load_chunk *)(((u8 *)sec) + hsize);
            arg0->fB4->f10 |= 0x1000;
        }
        p = GnkTask_New(0x48);
        if (p != 0) {
            p = GnuTexture_ctor2(p, arg0, chunk);
        }
        {
        T_MrsFaceResource_load_e_2 *vT_fn_8006FFBC_e_23 = (T_MrsFaceResource_load_e_2 *)arg0->fB4;
        vT_fn_8006FFBC_e_23->f0 = p;
        }
        arg0->f58++;
    case 4:
        flags = arg0->fB4->f0->f4;
        if (flags & 0x80000000) {
            break;
        }
        if ((flags & 0x40000000) || !(flags & 0x20000000)) {
            GnkTagErrorf(arg0, (char *)base->msg3);
            goto fail;
        }
        arg0->f58++;
    case 5:
        o = arg0->fB8;
        if (o != 0) {
            o->m800074F8();
            arg0->fB8 = 0;
        }
        e = (T8006FFBC_e *)arg0->fB4;
        arg0->fB8 = (GnkTaskV *)e->f4;
        e->f4 = 0;
        arg0->fB4->f8 = arg0->f38;
        arg0->fB4->fA = arg0->f3C;
        arg0->fB4->fC = arg0->f40;
        arg0->fB4->fE = arg0->f44;
        arg0->fB4->f10 |= 0x8000;
        arg0->fB4 = 0;
        sp14 = 0;
        MrsUnit_SetResult(arg0, &sp14);
        break;
    }
}
#pragma pop

void MrsFaceResource_change(MrsFaceResource *arg0) {
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    MrsFaceResource_fB0 *entry;

    if (arg0->f34 < 1) {
        arg0->f38 = 0;
    }
    if (arg0->f38 == -1) {
        arg0->fB0 = 0;
        sp14 = 0;
        MrsUnit_SetResult(arg0, &sp14);
        return;
    }
    if (arg0->f38 < 0 || arg0->f38 >= arg0->f98) {
        GnkTagErrorf(arg0, (char *)lbl_803E7D70);
        sp10 = -1;
        MrsUnit_SetResult(arg0, &sp10);
        return;
    }
    entry = (MrsFaceResource_fB0 *)((arg0->f94) + arg0->f38 * 0x14);
    if (!(entry->f10 & 0x8000)) {
        GnkTagErrorf(arg0, (char *)lbl_803E7D88);
        spC = -1;
        MrsUnit_SetResult(arg0, &spC);
        return;
    }
    arg0->fB0 = (MrsFaceResource_fB0 *)(u8 *)entry;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void IzMemCopy(void *, void *, u32);
void MrsFaceResource_purge(void *arg0) {
    struct Self {
        u8 pad0[0x94];
        u8 *list;
        s32 count;
        u8 inl[0x14];
        void *cur;
        u8 padB4[4];
        GnkTaskV *obj;
    };
    s32 ofs;
    s32 i;
    Self *self;
    GnkTaskV *obj;
    s32 sp8;

    self = (Self *) arg0;
    if (self->cur != 0 && self->cur != self->inl) {
        MrsFaceResource_KillEntry(self, (T_MrsFaceResource_load_e *)self->inl);
        IzMemCopy(self->inl, self->cur, 0x14);
        MrsFaceResource_ClearEntry((s32) self, (T8006FB40_arg1 *)self->cur);
        self->cur = self->inl;
    }
    for (i = 0, ofs = 0; i < self->count; ofs += 0x14, i++) {
        MrsFaceResource_KillEntry(self, (T_MrsFaceResource_load_e *)(self->list + ofs));
        MrsFaceResource_ClearEntry((s32) self, (T8006FB40_arg1 *)(self->list + ofs));
    }
    obj = self->obj;
    if (obj != 0) {
        obj->m800074F8();
        self->obj = 0;
    }
    sp8 = 0;
    MrsUnit_SetResult(self, &sp8);
}

u64 IzHslNode_GetValue(ScriptWord *);
u64 IzHslNode_GetChild(ScriptPair *, s32);
u64 IzHslNode_GetNext(ScriptWord *);
void MrsUnit_InsertCommand4(void *, s32, s32 *, s32 *, s32 *, s32 *);
void MrsUnit_InsertCommand0(void *, s32);
void MrsFaceResource_loadhsl(T_MrsFaceResource_load_arg0 *arg0) {
 ScriptPair src;
 ScriptWord x, t1,t2,t3,t4,t5,t6,t7,t8;
 s32 a,b,c,d,zero;
 ScriptPair *p;
 switch(arg0->f58) {
 case 0:
 p=((ScriptPair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=IzHslNode_GetChild(&src,0); x=t1;
 t2.v=IzHslNode_GetValue(&x);
 t3.v=IzHslNode_GetNext(&x); x=t3;
 t4.v=IzHslNode_GetValue(&x);
 t5.v=IzHslNode_GetNext(&x); x=t5;
 t6.v=IzHslNode_GetValue(&x);
 t7.v=IzHslNode_GetNext(&x); x=t7;
 t8.v=IzHslNode_GetValue(&x);
 d=t8.i.lo; c=t6.i.lo; b=t4.i.lo; a=t2.i.lo;
 MrsUnit_InsertCommand4(arg0,0x1131000,&a,&b,&c,&d);
 MrsUnit_InsertCommand0(arg0,0x1131001);
 MrsUnit_InsertCommand0(arg0,0x1131002);
 arg0->f58++;
 break;
 case 1: zero=0; MrsUnit_SetResult(arg0,&zero); break;
 }
}

void MrsFaceObjParts_Draw(MrsFaceObjParts *arg0)
{
  u32 new_var2;
  void HyEnv_SetDrawTextureIndexed(s32, void *, s32);
  int new_var;
  u32 IzTexInfo_GetWidth(void *);
  u32 IzTexInfo_GetHeight(void *);
  void HyDrawTexStripProj(void *, s32, s32);
  Quad70748 quad;
  f32 width;
  f32 height;
  u32 n;
  u32 color;
  MrsFaceObjParts_f110 *owner;
  T_MrsFaceObjParts_Draw_obj *obj;
  TPushIntArg6FBD4_str *texture;
  void **holder;
  owner = (MrsFaceObjParts_f110 *)arg0->f110;
  if (owner != 0)
  {
    holder = owner->fB0;
    if (((holder == 0) || ((obj = (T_MrsFaceObjParts_Draw_obj *)(*holder)) == 0)) || (!((owner->f4) & 0x20000000)))
    {
      texture = 0;
    }
    else
      if ((obj->f4) & 0x20000000)
    {
      texture = (TPushIntArg6FBD4_str *)obj->f3C;
    }
    else
    {
      texture = 0;
    }
    if (texture)
    {
      HyEnv_SetDrawTextureIndexed(gHyCurrentEnv, texture, 0);
      if ((texture->f3C) > 0)
      {
        n = IzTexInfo_GetWidth(((u8 *) (*(texture->f44))) + 0x68);
      }
      else
      {
        n = 0;
      }
      width = (f32) n;
      if ((texture->f3C) > 0)
      {
        new_var2 = IzTexInfo_GetHeight(((u8 *) (*(texture->f44))) + 0x68);
        n = new_var2;
      }
      else
      {
        n = 0;
      }
      height = (f32) n;
      new_var = 1;
      quad = lbl_803B84F8;
      color = arg0->f84;
      quad.v[0].color = color;
      quad.v[new_var].y = height;
      quad.v[new_var].color = color;
      quad.v[2].x = width;
      quad.v[2].color = color;
      quad.v[3].x = width;
      quad.v[3].y = height;
      quad.v[3].color = color;
      HyDrawTexStripProj(&quad, 4, new_var);
    }
  }
}

#ifdef TARGET_PC
void *MrsFaceObj_ctor(MrsFaceObj *arg0, s32 arg1) { /* PC: r4 passed through to MrsResObject_ctor */
#else
void *MrsFaceObj_ctor(MrsFaceObj *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK MrsResObject_ctor(void *, s32);
#else
    M2C_UNK MrsResObject_ctor(void *);
#endif
    M2C_UNK GnuParts_ctor(void *);
    MrsFaceObjParts *p;

#ifdef TARGET_PC
    MrsResObject_ctor(arg0, arg1);
#else
    MrsResObject_ctor(arg0);
#endif
    arg0->f10 = MrsFaceObj_vtbl;
    p = &arg0->f1C;
    GnuParts_ctor(p);
    p->f10 = MrsFaceObjParts_vtbl;
    p->f110 = 0;
    p->f0 = 0x4543464D;
    arg0->f0 = 0x5449464D;
    arg0->f18 = (void *)&MrsFaceObj_CommandTable;
    return arg0;
}

void *MrsFaceObjParts_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        GnuParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *MrsFaceObj_dtor(MrsFaceObj *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK MrsResObject_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        if (&arg0->f1C != 0) {
            GnuParts_dtor(&arg0->f1C, 0);
        }
        MrsResObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MrsFaceObj_init(T_MrsFaceObj_init_arg0 *arg0,const T_MrsFaceObj_init_arg1 *arg1) {
    M2C_UNK GnkErrorf(void *, ...);
    TPushIntArg6FBD4_str *p;
    TPushIntArg6FBD4_str *q;

    p = (TPushIntArg6FBD4_str *)(arg1)->f8;
    q = (TPushIntArg6FBD4_str *)p->f38;
    if (q == 0) {
        GnkErrorf(lbl_803E7DD4);
        return 0;
    }
    arg0->f12C = q;
    return 1;
}

s32 MrsFaceObj_status(T_MrsFaceObj_status_arg0 *arg0, T_fn_8006FE78_temp_r3 *arg1) {
    M2C_UNK GnkErrorf(void *, ...);
    s32 type;

    type = arg1->f8;
    switch (type) {
    case 0:
    case 1:
    case 2:
        arg0->f10C |= 0x8000;
        break;
    case 3:
        arg0->f10C &= 0xFFFF7FFF;
        break;
    default:
        GnkErrorf(lbl_803E7DE8);
        return 0;
    }
    return 1;
}

void *MrsFaceRes_ctor(MrsFaceRes *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK MrsResource_ctor(void *, M2C_UNK, u8 *);
    void *GnkTask_New(s32);
    void *MrsFaceResource_ctor(MrsFaceResource *, void *, s32);
    extern u8 lbl_8056EF64;
    MrsFaceResource *p;

    MrsResource_ctor(arg0, arg1, &lbl_8056EF64);
    arg0->f10 = MrsFaceRes_vtbl;
    arg0->f0 = 0x4352464D;
    p = (MrsFaceResource *)(GnkTask_New(0xBC));
    if (p != 0) {
        p = (MrsFaceResource *)(MrsFaceResource_ctor(p, (void *)arg0, arg2));
    }
    arg0->f38 = (GnkTask *)p;
    return arg0;
}

void *MrsFaceRes_dtor(MrsFaceRes *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != 0) {
        child = ((GnkTaskV *)arg0->f38);
        arg0->f10 = MrsFaceRes_vtbl;
        if (child != 0) {
            child->m800074F8();
            arg0->f38 = 0;
        }
        MrsResource_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
s32 MrsFaceRes_IsType(s32 arg0, s32 arg1) {
    return (arg1 - 0x101) == 0;
}

void MrsFaceRes_Phase2Pre(MrsFaceRes *arg0) {
    if ((arg0)->f38->f4 & 0x80000000) {
        arg0->f4 = arg0->f4 | 0x80000000;
    } else {
        arg0->f4 = arg0->f4 & 0x7FFFFFFF;
    }
    if ((arg0)->f38->f4 & 0x20000000) {
        arg0->f4 = arg0->f4 | 0x20000000;
    } else {
        arg0->f4 = arg0->f4 & 0xDFFFFFFF;
    }
    if ((arg0)->f38->f4 & 0x40000000) {
        arg0->f4 = arg0->f4 | 0x40000000;
        return;
    }
    arg0->f4 = arg0->f4 & 0xBFFFFFFF;
}

s32 MrsFaceObj_GetParts(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- the file's data and static initialiser (merged from auto/text_80070C78.c) ---- */
extern char lbl_8056EF30[];
extern char lbl_8056EF38[];
extern char lbl_8056EF40[];
extern char lbl_8056EF48[];
extern char lbl_8056EF50[];
extern char lbl_8056EF58[];
extern char lbl_8056EF60[];
extern char lbl_8056EF68[];
extern char lbl_8056EF70[];
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void GnuParts_GetNodeMatrix();
extern void GnuParts_GetNodeIndex();
extern void GnuParts_CalcMatrix();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase2Pre();
extern void MrsUnit_PrintStatus();
extern __declspec(section ".data") SWV_DATA_CONST Tbl_803E7C98 MrsFaceResource_CommandTable = { { { 0x1, (u32)&lbl_8056EF30 }, { 0x2, (u32)&lbl_8056EF38 }, { 0x3, (u32)&lbl_8056EF40 }, { 0x1131000, (u32)&lbl_8056EF48 }, { 0x1131001, (u32)&lbl_8056EF50 }, { 0x1131002, (u32)&lbl_8056EF58 }, { 0x0, (u32)&lbl_8056EF60 } }, "face load out of range", "Fail Read Face", "Not Face File", "Fail Read Face Tex" };
__declspec(section ".data") u32 lbl_803E7D70[0x6] = { SWV_FOURCC(0x66616365), SWV_FOURCC(0x20696420), SWV_FOURCC(0x6F757420), SWV_FOURCC(0x6F662072), SWV_FOURCC(0x616E6765), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 lbl_803E7D88[0x4] = { SWV_FOURCC(0x66616365), SWV_FOURCC(0x206E6F74), SWV_FOURCC(0x206C6F61), SWV_FOURCC(0x64656400) };
extern __declspec(section ".data") SWV_DATA_CONST Tbl_803E7D98 MrsFaceObj_CommandTable = { { { 0x1, (u32)&lbl_8056EF68 }, { 0x3, (u32)&lbl_8056EF70 }, { 0x0, 0x0 } } };
__declspec(section ".data") u32 lbl_803E7DD4[0x5] = { SWV_FOURCC(0x5B537072), SWV_FOURCC(0x6974655D), SWV_FOURCC(0x4E6F2052), SWV_FOURCC(0x65736F75), SWV_FOURCC(0x72636500) };
__declspec(section ".data") u32 lbl_803E7DE8[0x6] = { SWV_FOURCC(0x5B537072), SWV_FOURCC(0x6974655D), SWV_FOURCC(0x556E6B6E), SWV_FOURCC(0x6F776E20), SWV_FOURCC(0x53746174), SWV_FOURCC(0x75730000) };
__declspec(section ".data") u32 MrsFaceRes_vtbl[0x10] = { 0x0, 0x0, (u32)MrsFaceRes_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsFaceRes_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsFaceRes_IsType, 0x0 };
__declspec(section ".data") u32 MrsFaceObj_vtbl[0x4] = { 0x0, 0x0, (u32)MrsFaceObj_dtor, (u32)MrsFaceObj_GetParts };
__declspec(section ".data") u32 MrsFaceObjParts_vtbl[0x8] = { 0x0, 0x0, (u32)MrsFaceObjParts_dtor, (u32)MrsFaceObjParts_Draw, (u32)GnuParts_GetNodeMatrix, (u32)GnuParts_GetNodeIndex, (u32)GnuParts_CalcMatrix, 0x0 };
__declspec(section ".data") u32 MrsFaceResource_vtbl[0x10] = { 0x0, 0x0, (u32)MrsFaceResource_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsFaceResource_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_80070C78 lbl_803E7EB0 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_start };
static Ptmf_80070C78 lbl_803E7EBC = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_stop };
static Ptmf_80070C78 lbl_803E7EC8 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_loadhsl };
static Ptmf_80070C78 lbl_803E7ED4 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_load };
static Ptmf_80070C78 lbl_803E7EE0 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_change };
static Ptmf_80070C78 lbl_803E7EEC = { 0x0, 0xFFFFFFFF, (u32)MrsFaceResource_purge };
static Ptmf_80070C78 lbl_803E7EF8 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceObj_init };
static Ptmf_80070C78 lbl_803E7F04 = { 0x0, 0xFFFFFFFF, (u32)MrsFaceObj_status };
extern Pmf lbl_803C9750;
void MrsFaceResource_SInit(void) {
    *(Pmf *)&MrsFaceResource_CommandTable.ent[0].fn = *(Pmf *)&lbl_803E7EB0;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[1].fn = *(Pmf *)&lbl_803E7EBC;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[2].fn = *(Pmf *)&lbl_803E7EC8;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[3].fn = *(Pmf *)&lbl_803E7ED4;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[4].fn = *(Pmf *)&lbl_803E7EE0;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[5].fn = *(Pmf *)&lbl_803E7EEC;
    *(Pmf *)&MrsFaceResource_CommandTable.ent[6].fn = lbl_803C9750;
    *(Pmf *)&MrsFaceObj_CommandTable.ent[0].fn = *(Pmf *)&lbl_803E7EF8;
    *(Pmf *)&MrsFaceObj_CommandTable.ent[1].fn = *(Pmf *)&lbl_803E7F04;
    *(Pmf *)&MrsFaceObj_CommandTable.ent[2].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3090)(void) = MrsFaceResource_SInit;
#pragma force_active reset

extern const Quad70748 lbl_803B84F8 = { { { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0 }, { 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0 }, { 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0 } } };

#pragma explicit_zero_data on
char lbl_8056EF30[6] = "start";
char lbl_8056EF38[5] = "stop";
char lbl_8056EF40[8] = "loadhsl";
char lbl_8056EF48[5] = "load";
char lbl_8056EF50[7] = "change";
char lbl_8056EF58[6] = "purge";
char lbl_8056EF60[4] = "\0\0\0";
u8 lbl_8056EF64 = 0;
char lbl_8056EF68[5] = "init";
char lbl_8056EF70[7] = "status";

} /* extern "C" */
