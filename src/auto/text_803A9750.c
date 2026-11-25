/* Functions from 0x803A9750 to 0x803A9C20, a part of text_803A2D3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803A31D4.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803A9AE4_arg2 T_fn_803A9AE4_arg2;
typedef struct T_fn_803A9AE4_arg2_f8 T_fn_803A9AE4_arg2_f8;
typedef struct T_fn_803A9B84_sp8 T_fn_803A9B84_sp8;
#define T_fn_803A9AE4_arg2_MEMBERS \
    u8 p0[0x6]; \
    u8 f6; \
    u8 f7; \
    struct T_fn_803A9AE4_arg2_f8 *f8;
struct T_fn_803A9AE4_arg2 { T_fn_803A9AE4_arg2_MEMBERS };
#define T_fn_803A9AE4_arg2_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803A9AE4_arg2_f8 { T_fn_803A9AE4_arg2_f8_MEMBERS };
#define T_fn_803A9B84_sp8_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct T_fn_803A9B84_sp8 { T_fn_803A9B84_sp8_MEMBERS };

void IzVif_UnpackS32(s32,s32,s32,s32); void IzVif_UnpackS16(s32,s32,s32,s32); void IzVif_UnpackS8(s32,s32,s32,s32);
void IzVif_UnpackV2_32(s32,s32,s32,s32); void IzVif_UnpackV2_16(s32,s32,s32,s32); void IzVif_UnpackV2_8(s32,s32,s32,s32);
void IzVif_UnpackV3_32(s32,s32,s32,s32); void IzVif_UnpackV3_16(s32,s32,s32,s32); void IzVif_UnpackV3_8(s32,s32,s32,s32);
void IzVif_UnpackV4_32(s32,s32,s32,s32); void IzVif_UnpackV4_16(s32,s32,s32,s32); void IzVif_UnpackV4_8(s32,s32,s32,s32);
void IzVif_UnpackV4_5(s32,s32,s32,s32);

static u8 b1[0x80];

s32 IzVu_AddVertex(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on

#pragma auto_inline off

s32 IzVif_IndexDelta(s32 arg0, s32 arg1) {
    return arg0 - arg1;
}

s32 IzVu_AddVertexRun(S803A31D4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 IzVu_AddVertex(void *, s32, s32, s32);
    s32 stride;

    stride = (arg3 == 0 ? (s32)arg0->f1D0 : (s32)arg0->f1D4) * 4;
    while (arg2 > 0) {
        if (IzVu_AddVertex(arg0, arg1, 0, arg3) == 0) {
            return 0;
        }
        arg1 += stride;
        arg2--;
    }
    return 1;
}

s32 IzVif_EmitEntryVerts(s32 arg0, T_fn_803A9AE4_arg2 *arg1, s32 arg2, T_fn_803A9B84_sp8 *arg3, s32 arg4) {
    s32 idx;
    s32 flag;

    idx = IzVif_IndexDelta(arg3->f18, arg4);
    flag = (arg1->f7 >> 2) & 1;
    return IzVu_AddVertexRun((void *)arg0, arg2 + idx * 0x10, arg3->f20, flag) != 0;
}

s32 IzVif_UnpackConvert(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void IzVif_UnpackS32(s32, s32, s32, s32);
    void IzVif_UnpackS16(s32, s32, s32, s32);
    void IzVif_UnpackS8(s32, s32, s32, s32);
    void IzVif_UnpackV2_32(s32, s32, s32, s32);
    void IzVif_UnpackV2_16(s32, s32, s32, s32);
    void IzVif_UnpackV2_8(s32, s32, s32, s32);
    void IzVif_UnpackV3_32(s32, s32, s32, s32);
    void IzVif_UnpackV3_16(s32, s32, s32, s32);
    void IzVif_UnpackV3_8(s32, s32, s32, s32);
    void IzVif_UnpackV4_32(s32, s32, s32, s32);
    void IzVif_UnpackV4_16(s32, s32, s32, s32);
    void IzVif_UnpackV4_8(s32, s32, s32, s32);
    void IzVif_UnpackV4_5(s32, s32, s32, s32);
    s32 outBuf[9];
    s32 word;
    u32 hdr;
    u32 flags;
    s32 code;
    s32 b1;
    u32 low;
    s32 *out;

    if (!arg0 || !arg1 || !arg2 || !arg3) {
        return 0;
    }
    word = *(s32 *) arg2;
    hdr = __lwbrx(&word, 0);
    b1 = (hdr >> 16) & 0xFF;
    flags = hdr & 0x7F000000;
    low = hdr & 0xFFFF;
    if (b1 == 0) {
        b1 = 0x100;
    }
    if ((hdr & 0x60000000) != 0x60000000) {
        return 0;
    }
    out = arg3 ? (s32 *) arg3 : outBuf;
    code = flags & 0x0F000000;
    out[0] = flags & 0x10000000;
    out[1] = code;
    out[2] = (flags >> 26) & 3;
    out[3] = (flags >> 24) & 3;
    out[4] = low & 0x8000;
    out[5] = low & 0x4000;
    out[6] = low & 0x3FF;
    out[7] = (low << 2) & 0xFFC;
    out[8] = b1;
    switch (code) {
    case 0x00000000:
        IzVif_UnpackS32(arg0, arg1, (s32) out, arg2);
        break;
    case 0x01000000:
        IzVif_UnpackS16(arg0, arg1, (s32) out, arg2);
        break;
    case 0x02000000:
        IzVif_UnpackS8(arg0, arg1, (s32) out, arg2);
        break;
    case 0x04000000:
        IzVif_UnpackV2_32(arg0, arg1, (s32) out, arg2);
        break;
    case 0x05000000:
        IzVif_UnpackV2_16(arg0, arg1, (s32) out, arg2);
        break;
    case 0x06000000:
        IzVif_UnpackV2_8(arg0, arg1, (s32) out, arg2);
        break;
    case 0x08000000:
        IzVif_UnpackV3_32(arg0, arg1, (s32) out, arg2);
        break;
    case 0x09000000:
        IzVif_UnpackV3_16(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0A000000:
        IzVif_UnpackV3_8(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0C000000:
        IzVif_UnpackV4_32(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0D000000:
        IzVif_UnpackV4_16(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0E000000:
        IzVif_UnpackV4_8(arg0, arg1, (s32) out, arg2);
        break;
    case 0x0F000000:
        IzVif_UnpackV4_5(arg0, arg1, (s32) out, arg2);
        break;
    }
    return 1;
}

s32 IzVif_UnpackEntryList(s32 arg0, s32 arg1, const void *arg2, u8 *arg3) {
    T_fn_803A9AE4_arg2 *obj = (T_fn_803A9AE4_arg2 *)arg2;
    s32 IzVif_UnpackConvert(s32, s32, s32, u8 *);
    T_fn_803A9AE4_arg2_f8 *p;
    s32 i;
    s32 result;
    s32 v;

    p = obj->f8;
    obj->f7 = 0;
    result = obj->f6;
    for (i = 0; i < obj->f6; i++, p++) {
        v = p->f4;
        if (v != 0) {
            result = i;
            if (IzVif_UnpackConvert(arg0, arg1, v, arg3) == 0) {
                return -1;
            }
            obj->f7++;
        }
    }
    return result;
}

s32 IzVif_ConvertEntry(s32 arg0, s32 arg1, s32 arg2, T_fn_803A9AE4_arg2 *arg3) {
    s32 IzVif_EmitEntryVerts(s32, T_fn_803A9AE4_arg2 *, s32, T_fn_803A9B84_sp8 *, s32);
    s32 IzVif_UnpackEntryList();
    u8 sp8[0x28];
    s32 temp_r3;

    temp_r3 = IzVif_UnpackEntryList(arg1, arg2, arg3, sp8);
    if (temp_r3 < 0) {
        return 0;
    }
    if (temp_r3 == arg3->f6) {
        return 1;
    }
    return IzVif_EmitEntryVerts(arg0, arg3, arg1, (T_fn_803A9B84_sp8 *)sp8, temp_r3) != 0;
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const s32 lbl_803DB978[8] = {
    1, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DB978 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DB998[8] = {
    2, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DB998 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DB9B8[8] = {
    3, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DB9B8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DB9D8[8] = {
    0x00000064, 0x00000010, SWV_U16PAIR(0x00400000), 0, 0, 0, 0, 0
};  /* 0x803DB9D8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DB9F8[8] = {
    0x0000000A, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DB9F8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBA18[8] = {
    0x0000006E, 0x00000010, SWV_U16PAIR(0x00400000), 0, 0, 0, 0, 0
};  /* 0x803DBA18 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBA38[8] = {
    0x0000000B, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DBA38 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBA58[8] = {
    0x0000000C, 0, 0, 0, 0, 0, 0, 0
};  /* 0x803DBA58 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBA78[8] = {
    0x00000014, 0, SWV_U16PAIR(1), 1, 0, 0, 0, 0
};  /* 0x803DBA78 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBA98[8] = {
    0x00000015, 0, SWV_U16PAIR(2), 2, 0, 0, 0, 0
};  /* 0x803DBA98 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBAB8[8] = {
    0x00000016, 0, SWV_U16PAIR(2), 2, 0, 0x00000080, 0, 0
};  /* 0x803DBAB8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBAD8[8] = {
    0x00000017, 0, SWV_U16PAIR(3), 3, 0, 0, 0x00000080, 0
};  /* 0x803DBAD8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBAF8[8] = {
    0x00000018, 2, SWV_U16PAIR(1), 1, 0x00000020, 0, 0, 0
};  /* 0x803DBAF8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBB18[8] = {
    0x0000001E, 0x00000010, SWV_U16PAIR(0x00800001), 2, 0, 0x00000080, 0, 0
};  /* 0x803DBB18 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBB38[8] = {
    0x00000028, 0x00000010, SWV_U16PAIR(0x00400001), 2, 0, 0x00000040, 0, 0
};  /* 0x803DBB38 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBB58[8] = {
    0x00000032, 0x00000020, SWV_U16PAIR(0x00200001), 2, 0, 0x00000020, 0, 0
};  /* 0x803DBB58 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBB78[8] = {
    0x00000033, 0x00000200, SWV_U16PAIR(0x00200002), 3, 0, 0, 0x00000020, 0
};  /* 0x803DBB78 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBB98[8] = {
    0x00000034, 0x00000200, SWV_U16PAIR(0x00200002), 3, 0, 0x00000080, 0x00000020, 0
};  /* 0x803DBB98 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBBB8[8] = {
    0x0000003C, 0, SWV_U16PAIR(0x00100001), 1, 0, 0, 0, 0
};  /* 0x803DBBB8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBBD8[8] = {
    0x0000003D, 0, SWV_U16PAIR(0x00100002), 1, 0, 0, 0, 0
};  /* 0x803DBBD8 size 0x20 */  /* no declaration in owner */
const s32 lbl_803DBBF8[8] = {
    0x00000046, 2, SWV_U16PAIR(0x00200001), 1, 0, 0, 0, 0
};  /* 0x803DBBF8 size 0x20 */  /* no declaration in owner */
const u32 lbl_803DBC18[8] = {
    0x00000050, 0x00000010, 0x00400000, 0, 0, 0, 0, 0
};  /* 0x803DBC18 size 0x20 */  /* no declaration in owner */
const u32 lbl_803DBC38[8] = {
    0x0000005A, 0x00000010, 0x00400000, 0, 0, 0, 0, 0
};  /* 0x803DBC38 size 0x20 */  /* no declaration in owner */
