/* Functions from 0x80140C68 to 0x80141A98, cut from text_80140A2C.c: an original source file of their own (they follow the end of the previous file's compiler-generated tail). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetTableEntry_80140C68_80140C68: first parameter of GetTableEntry_80140C68 */
#define S_GetTableEntry_80140C68_80140C68_MEMBERS \
    u8 p0[0x38]; \
    void * *f38; \
    u32 f3C;
typedef struct S_GetTableEntry_80140C68_80140C68 { S_GetTableEntry_80140C68_80140C68_MEMBERS } S_GetTableEntry_80140C68_80140C68;
/* S_SelValue8013AC4C_80140C68: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80140C68_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_80140C68 { S_SelValue8013AC4C_80140C68_MEMBERS } S_SelValue8013AC4C_80140C68;
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

#pragma cplusplus reset

typedef struct {
    s32 state;
    s32 unk4;
    u32 ids[1];
} Cmd40C68;

void fn_800EF600(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F0498(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F05E4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F0B30(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F0E24(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F1360(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F1A50(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F1E4C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F1FB0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F2B5C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F2F88(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F476C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F6E9C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F7F44(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800F9270(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FAA68(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FAEF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FBAD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FBD74(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FBEE4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_801A3E10(void *a);

void fn_800FD2F4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FD778(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FE41C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800FFC94(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80100678(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80100FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80101908(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801027D8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80102C4C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801043A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80104554(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80104DD4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80106414(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80106E90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8010787C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801082C8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80108810(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8010A4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

const s32 lbl_803BCA40[];

void fn_8010B3CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

void fn_8010C698(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8010ED3C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8010F8E4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

f32 fn_800B4758(s32);

void fn_80111044(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80111AA0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80112548(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011435C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011565C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80115EB8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80116D1C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80118054(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80119554(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80119DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011B3E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011D690(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011F7CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8011FE7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80122850(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80124F90(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80128C8C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012B3BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012B6C4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012BC3C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012BFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012C4A4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012D7AC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8012DDF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013008C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013088C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801320F8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80132A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80133B84(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013416C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013533C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801373CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80137CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801383CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80139140(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013A6DC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013A904(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push

#pragma cplusplus on
extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80140C68 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma pop

void fn_8013B468(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013B904(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013CC80(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013D9E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013DE60(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013E114(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013E6C8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013F75C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80140784(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801409BC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

/* ---- moved from auto/text_80140A2C.c (functions 0x80140C68-0x80141A98: same original file) ---- */
static inline void *GetTableEntry_80140C68(S_GetTableEntry_80140C68_80140C68 *list, u32 index) {
    if (list->f38 == NULL || index >= list->f3C) {
        return NULL;
    }
    return list->f38[index];
}

M2C_UNK fn_80140C68(void *arg0, s32 arg1, s32 arg2, const void *arg3, const Cmd40C68 *arg4, s32 arg5) {
    M2C_UNK fn_801A3494();
    u32 index;
    void **table;
    void *entry;
    void *obj;
#define CALL(f) return ((M2C_UNK (*)(void *, s32, s32, Cmd40C68 *)) (f))(arg0, arg1, arg2, (Cmd40C68 *)arg4)

    entry = GetTableEntry_80140C68((void*)arg3, arg4->ids[arg5]);
    switch (M2C_FIELD(entry, s32 *, 0x1C)) {
    case 1: case 0xC351: CALL(fn_80128C8C);
    case 2: case 0xC352: CALL(fn_8011D690);
    case 3: case 0xC353: CALL(fn_80122850);
    case 4: case 0xC354: CALL(fn_8011FE7C);
    case 5: case 0xC355: CALL(fn_8011B3E0);
    case 6: case 0xC356: CALL(fn_80124F90);
    case 7: CALL(fn_8011F7CC);
    case 0x64: case 0x6C: CALL(fn_800F0498);
    case 0x65: case 0x6D: CALL(fn_800F05E4);
    case 0x66: case 0x6E: CALL(fn_800F0B30);
    case 0x67: case 0x6F: CALL(fn_800F0E24);
    case 0x68: case 0x70: CALL(fn_800F1360);
    case 0x69: case 0x71: CALL(fn_800F1A50);
    case 0x6A: case 0x72: CALL(fn_800F1B84);
    case 0x6B: case 0x73: CALL(fn_800F1E4C);
    case 0x74: CALL(fn_800F1FB0);
    case 0x75: CALL(fn_800EF600);
    case 0x1F4: case 0x1F5: CALL(fn_800F2B5C);
    case 0x3E8: CALL(fn_800FAEF8);
    case 0x3E9: CALL(fn_800FBAD8);
    case 0x3EA: CALL(fn_800FD778);
    case 0x3EB: CALL(fn_800FFC94);
    case 0x3EC: CALL(fn_80101908);
    case 0x3ED: CALL(fn_80100678);
    case 0x3EF: CALL(fn_800FBEE4);
    case 0x3F1: CALL(fn_800FBEE4);
    case 0x3F2: CALL(fn_800FBEE4);
    case 0x3F0: CALL(fn_800FD2F4);
    case 0x3F3: CALL(fn_800FE41C);
    case 0x3F4: CALL(fn_80100FFC);
    case 0x3F5: CALL(fn_800FBD74);
    case 0x7D0: CALL(fn_80104DD4);
    case 0x7D1: CALL(fn_80106414);
    case 0x7D2: CALL(fn_80106E90);
    case 0x7D3: CALL(fn_80108810);
    case 0x7D4: CALL(fn_8010787C);
    case 0x7D5: CALL(fn_801082C8);
    case 0x7D6: CALL(fn_801082C8);
    case 0x7D7: CALL(fn_801082C8);
    case 0x7D8: CALL(fn_801082C8);
    case 0x7D9: CALL(fn_801082C8);
    case 0xBB8: CALL(fn_801027D8);
    case 0xBB9: CALL(fn_80102C4C);
    case 0xBBA: case 0xBBB: CALL(fn_80104554);
    case 0xBBC: CALL(fn_801043A8);
    case 0xFA0: CALL(fn_8011435C);
    case 0xFA1: CALL(fn_80118054);
    case 0xFA2: CALL(fn_80119554);
    case 0xFA3: case 0xFA4: CALL(fn_80119DA8);
    case 0xFA6: case 0xFA7: case 0xFA8: case 0xFA9: case 0xFAA: case 0xFAB: case 0xFAC: case 0xFAD:
        CALL(fn_8011565C);
    case 0xFAE: case 0xFAF: case 0xFB0: CALL(fn_80116D1C);
    case 0xFB1: case 0xFB2: case 0xFB3: case 0xFB4: CALL(fn_80115EB8);
    case 0x1388: CALL(fn_800F2F88);
    case 0x1389: CALL(fn_800F7F44);
    case 0x138A: case 0x138B: CALL(fn_800F6E9C);
    case 0x138C: case 0x138D: CALL(fn_800F476C);
    case 0x138E: CALL(fn_800F9270);
    case 0x138F: CALL(fn_800FAA68);
    case 0x1770: CALL(fn_8010B3CC);
    case 0x1771: CALL(fn_8010A4D0);
    case 0x1772: CALL(fn_8010A4D0);
    case 0x1B58: CALL(fn_8010C698);
    case 0x1B59: case 0x1B5A: case 0x1B5B: case 0x1B5C: case 0x1B5D: case 0x1B5E:
        CALL(fn_8010ED3C);
    case 0x1B5F: case 0x1B60: case 0x1B61: case 0x1B62: case 0x1B63: case 0x1B64:
        CALL(fn_80111044);
    case 0x1B65: CALL(fn_80111AA0);
    case 0x1B66: CALL(fn_8010F8E4);
    case 0x1F40: CALL(fn_80112548);
    case 0x2711: case 0x271C: CALL(fn_801320F8);
    case 0x2712: CALL(fn_8013008C);
    case 0x2715: CALL(fn_801383CC);
    case 0x2716: CALL(fn_80139140);
    case 0x2717: CALL(fn_801373CC);
    case 0x2718: CALL(fn_8013A6DC);
    case 0x2719: case 0x2722: CALL(fn_8012C4A4);
    case 0x271A: CALL(fn_80133B84);
    case 0x271B: CALL(fn_80137CAC);
    case 0x2723: case 0x2724: case 0x2725: case 0x2726: CALL(fn_80132A14);
    case 0x2727: CALL(fn_8012D7AC);
    case 0x2729: CALL(fn_8012DDF0);
    case 0x271D: case 0x271E: CALL(fn_8013088C);
    case 0x271F: CALL(fn_8013416C);
    case 0x2714: case 0x2720: case 0x2721: case 0x2728: CALL(fn_8013533C);
    case 0x4E21: CALL(fn_8013B904);
    case 0x4E5B: case 0x4E5C: case 0x4E5D: case 0x4E5E: case 0x4E5F: case 0x4E60: case 0x4E61: case 0x4E62: case 0x4E63: case 0x4E64:
        CALL(fn_8013CC80);
    case 0x4E4C: CALL(fn_8013D9E0);
    case 0x4E39: CALL(fn_8013E6C8);
    case 0x4E40: case 0x4E41: case 0x4E42: case 0x4E43: case 0x4E44: case 0x4E45: case 0x4E46: case 0x4E47:
        CALL(fn_8013E114);
    case 0x4E3A: CALL(fn_8013F75C);
    case 0x4E3B: case 0x4E3C: case 0x4E3D: case 0x4E3E: case 0x4E3F:
        CALL(fn_80140784);
    case 0x4E23: case 0x4E25: CALL(fn_8013B468);
    case 0x4E26: CALL(fn_8013DE60);
    case 0x13883: CALL(fn_801409BC);
    case 0x7530: CALL(fn_8013A904);
    case 0x7531: case 0x7533: CALL(fn_8012BFF0);
    case 0x7532: CALL(fn_8012BC3C);
    case 0x7534: CALL(fn_8012B6C4);
    case 0x7535: CALL(fn_8012B3BC);
    default:
        if (arg4->state == 0) {
            obj = ((void *(*)(s32))fn_8001787C)(0x4CC);
            if (obj != NULL) {
                return ((M2C_UNK (*)(void *, void *, s32, s32, Cmd40C68 *))fn_801A3E10)(obj, arg0, arg1, arg2, (Cmd40C68 *)arg4);
            }
        } else if (arg4->state == 1) {
            obj = ((void *(*)(s32))fn_8001787C)(0x4D4);
            if (obj != NULL) {
                return fn_801A3494(obj, arg0, arg1, arg2, (Cmd40C68 *)arg4);
            }
        } else {
            return 0;
        }
        break;
    }
#undef CALL
}
/* ---- end of moved functions ---- */