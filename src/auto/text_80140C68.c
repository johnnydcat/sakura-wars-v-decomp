/* Functions from 0x80140C68 to 0x80141A98, cut from text_80140A2C.c: an original source file of their own (they follow the end of the previous file's compiler-generated tail). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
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
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80140C68 { S_SelValue8013AC4C_80140C68_MEMBERS } S_SelValue8013AC4C_80140C68;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80140C68_entry T_fn_80140C68_entry;
#define T_fn_80140C68_entry_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_80140C68_entry { T_fn_80140C68_entry_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

typedef struct {
    s32 state;
    s32 unk4;
    u32 ids[1];
} Cmd40C68;

void SlgUnitDoukoku1Custom1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuD_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuE_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuF_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuG_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuH_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDoukokuI_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar500_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEnt_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEntAx_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEntGun_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEntHead_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEntSteam_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitEntTank_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1013_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1007_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK SlgUnit_ctor(void *a);

void SlgUnitGaran1008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaranLeftArm2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1005_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaranRevolve_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGaran1004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitIwaA_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitIwaB_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitIwaC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitIwaCan_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakage_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakageLeftArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakageRightArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakage2004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakageScale_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKusakageTail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTn1Te_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

const s32 lbl_803BCA40[];

void SlgUnitYubirobo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

void SlgUnitTn2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTn2Arm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTn2God_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

f32 GnuValue_GetFloat(s32);

void SlgUnitTn2Hoe_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTn2Tail_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTenkafubu_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4017_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4014_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitUkikumo4003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitDiana_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGemini_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitRatchet_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitRikaritta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitSubaru_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitSagiitta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTaiga_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar30005_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar30004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar30002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar30001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10009_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10023_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitMeteorite_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitAkagi_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10019_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10010_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10015_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10007_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitHell_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKodoku_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitKodokuGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar10008_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitThundercloud_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80140C68 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#pragma pop

void SlgUnitChar20003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitTrain1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar20059_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar20044_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar20006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar20032_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitQuickSand_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitAhab_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar20027_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnitChar80003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3);

/* ---- moved from auto/text_80140A2C.c (functions 0x80140C68-0x80141A98: same original file) ---- */
static inline void *GetTableEntry_80140C68(S_GetTableEntry_80140C68_80140C68 *list, u32 index) {
    if (list->f38 == NULL || index >= list->f3C) {
        return NULL;
    }
    return list->f38[index];
}

M2C_UNK SlgCreateUnitByChar(void *arg0, s32 arg1, s32 arg2, const void *arg3, const Cmd40C68 *arg4, s32 arg5) {
    M2C_UNK SlgMassUnit_ctor();
    u32 index;
    void **table;
    T_fn_80140C68_entry *entry;
    void *obj;
#define CALL(f) return ((M2C_UNK (*)(void *, s32, s32, Cmd40C68 *)) (f))(arg0, arg1, arg2, (Cmd40C68 *)arg4)

    entry = GetTableEntry_80140C68((void*)arg3, arg4->ids[arg5]);
    switch (entry->f1C) {
    case 1: case 0xC351: CALL(SlgUnitTaiga_Create);
    case 2: case 0xC352: CALL(SlgUnitGemini_Create);
    case 3: case 0xC353: CALL(SlgUnitSubaru_Create);
    case 4: case 0xC354: CALL(SlgUnitRikaritta_Create);
    case 5: case 0xC355: CALL(SlgUnitDiana_Create);
    case 6: case 0xC356: CALL(SlgUnitSagiitta_Create);
    case 7: CALL(SlgUnitRatchet_Create);
    case 0x64: case 0x6C: CALL(SlgUnitDoukokuA_Create);
    case 0x65: case 0x6D: CALL(SlgUnitDoukokuB_Create);
    case 0x66: case 0x6E: CALL(SlgUnitDoukokuC_Create);
    case 0x67: case 0x6F: CALL(SlgUnitDoukokuD_Create);
    case 0x68: case 0x70: CALL(SlgUnitDoukokuE_Create);
    case 0x69: case 0x71: CALL(SlgUnitDoukokuF_Create);
    case 0x6A: case 0x72: CALL(SlgUnitDoukokuG_Create);
    case 0x6B: case 0x73: CALL(SlgUnitDoukokuH_Create);
    case 0x74: CALL(SlgUnitDoukokuI_Create);
    case 0x75: CALL(SlgUnitDoukoku1Custom1_Create);
    case 0x1F4: case 0x1F5: CALL(SlgUnitChar500_Create);
    case 0x3E8: CALL(SlgUnitGaran_Create);
    case 0x3E9: CALL(SlgUnitGaran1001_Create);
    case 0x3EA: CALL(SlgUnitGaran1002_Create);
    case 0x3EB: CALL(SlgUnitGaran1003_Create);
    case 0x3EC: CALL(SlgUnitGaran1004_Create);
    case 0x3ED: CALL(SlgUnitGaran1005_Create);
    case 0x3EF: CALL(SlgUnitGaran1007_Create);
    case 0x3F1: CALL(SlgUnitGaran1007_Create);
    case 0x3F2: CALL(SlgUnitGaran1007_Create);
    case 0x3F0: CALL(SlgUnitGaran1008_Create);
    case 0x3F3: CALL(SlgUnitGaranLeftArm2_Create);
    case 0x3F4: CALL(SlgUnitGaranRevolve_Create);
    case 0x3F5: CALL(SlgUnitGaran1013_Create);
    case 0x7D0: CALL(SlgUnitKusakage_Create);
    case 0x7D1: CALL(SlgUnitKusakageLeftArm_Create);
    case 0x7D2: CALL(SlgUnitKusakageRightArm_Create);
    case 0x7D3: CALL(SlgUnitKusakageTail_Create);
    case 0x7D4: CALL(SlgUnitKusakage2004_Create);
    case 0x7D5: CALL(SlgUnitKusakageScale_Create);
    case 0x7D6: CALL(SlgUnitKusakageScale_Create);
    case 0x7D7: CALL(SlgUnitKusakageScale_Create);
    case 0x7D8: CALL(SlgUnitKusakageScale_Create);
    case 0x7D9: CALL(SlgUnitKusakageScale_Create);
    case 0xBB8: CALL(SlgUnitIwaA_Create);
    case 0xBB9: CALL(SlgUnitIwaB_Create);
    case 0xBBA: case 0xBBB: CALL(SlgUnitIwaCan_Create);
    case 0xBBC: CALL(SlgUnitIwaC_Create);
    case 0xFA0: CALL(SlgUnitUkikumo_Create);
    case 0xFA1: CALL(SlgUnitUkikumo4001_Create);
    case 0xFA2: CALL(SlgUnitUkikumo4002_Create);
    case 0xFA3: case 0xFA4: CALL(SlgUnitUkikumo4003_Create);
    case 0xFA6: case 0xFA7: case 0xFA8: case 0xFA9: case 0xFAA: case 0xFAB: case 0xFAC: case 0xFAD:
        CALL(SlgUnitUkikumo4006_Create);
    case 0xFAE: case 0xFAF: case 0xFB0: CALL(SlgUnitUkikumo4014_Create);
    case 0xFB1: case 0xFB2: case 0xFB3: case 0xFB4: CALL(SlgUnitUkikumo4017_Create);
    case 0x1388: CALL(SlgUnitEnt_Create);
    case 0x1389: CALL(SlgUnitEntHead_Create);
    case 0x138A: case 0x138B: CALL(SlgUnitEntGun_Create);
    case 0x138C: case 0x138D: CALL(SlgUnitEntAx_Create);
    case 0x138E: CALL(SlgUnitEntSteam_Create);
    case 0x138F: CALL(SlgUnitEntTank_Create);
    case 0x1770: CALL(SlgUnitYubirobo_Create);
    case 0x1771: CALL(SlgUnitTn1Te_Create);
    case 0x1772: CALL(SlgUnitTn1Te_Create);
    case 0x1B58: CALL(SlgUnitTn2_Create);
    case 0x1B59: case 0x1B5A: case 0x1B5B: case 0x1B5C: case 0x1B5D: case 0x1B5E:
        CALL(SlgUnitTn2Arm_Create);
    case 0x1B5F: case 0x1B60: case 0x1B61: case 0x1B62: case 0x1B63: case 0x1B64:
        CALL(SlgUnitTn2Hoe_Create);
    case 0x1B65: CALL(SlgUnitTn2Tail_Create);
    case 0x1B66: CALL(SlgUnitTn2God_Create);
    case 0x1F40: CALL(SlgUnitTenkafubu_Create);
    case 0x2711: case 0x271C: CALL(SlgUnitChar10001_Create);
    case 0x2712: CALL(SlgUnitChar10002_Create);
    case 0x2715: CALL(SlgUnitKodoku_Create);
    case 0x2716: CALL(SlgUnitKodokuGene_Create);
    case 0x2717: CALL(SlgUnitChar10007_Create);
    case 0x2718: CALL(SlgUnitChar10008_Create);
    case 0x2719: case 0x2722: CALL(SlgUnitChar10009_Create);
    case 0x271A: CALL(SlgUnitChar10010_Create);
    case 0x271B: CALL(SlgUnitHell_Create);
    case 0x2723: case 0x2724: case 0x2725: case 0x2726: CALL(SlgUnitChar10019_Create);
    case 0x2727: CALL(SlgUnitChar10023_Create);
    case 0x2729: CALL(SlgUnitMeteorite_Create);
    case 0x271D: case 0x271E: CALL(SlgUnitAkagi_Create);
    case 0x271F: CALL(SlgUnitChar10015_Create);
    case 0x2714: case 0x2720: case 0x2721: case 0x2728: CALL(SlgUnitGene_Create);
    case 0x4E21: CALL(SlgUnitTrain1_Create);
    case 0x4E5B: case 0x4E5C: case 0x4E5D: case 0x4E5E: case 0x4E5F: case 0x4E60: case 0x4E61: case 0x4E62: case 0x4E63: case 0x4E64:
        CALL(SlgUnitChar20059_Create);
    case 0x4E4C: CALL(SlgUnitChar20044_Create);
    case 0x4E39: CALL(SlgUnitQuickSand_Create);
    case 0x4E40: case 0x4E41: case 0x4E42: case 0x4E43: case 0x4E44: case 0x4E45: case 0x4E46: case 0x4E47:
        CALL(SlgUnitChar20032_Create);
    case 0x4E3A: CALL(SlgUnitAhab_Create);
    case 0x4E3B: case 0x4E3C: case 0x4E3D: case 0x4E3E: case 0x4E3F:
        CALL(SlgUnitChar20027_Create);
    case 0x4E23: case 0x4E25: CALL(SlgUnitChar20003_Create);
    case 0x4E26: CALL(SlgUnitChar20006_Create);
    case 0x13883: CALL(SlgUnitChar80003_Create);
    case 0x7530: CALL(SlgUnitThundercloud_Create);
    case 0x7531: case 0x7533: CALL(SlgUnitChar30001_Create);
    case 0x7532: CALL(SlgUnitChar30002_Create);
    case 0x7534: CALL(SlgUnitChar30004_Create);
    case 0x7535: CALL(SlgUnitChar30005_Create);
    default:
        if (arg4->state == 0) {
            obj = ((void *(*)(s32))GnkTask_New)(0x4CC);
            if (obj != NULL) {
                return ((M2C_UNK (*)(void *, void *, s32, s32, Cmd40C68 *))SlgUnit_ctor)(obj, arg0, arg1, arg2, (Cmd40C68 *)arg4);
            }
        } else if (arg4->state == 1) {
            obj = ((void *(*)(s32))GnkTask_New)(0x4D4);
            if (obj != NULL) {
                return SlgMassUnit_ctor(obj, arg0, arg1, arg2, arg4);
            }
        } else {
            return 0;
        }
        break;
    }
#undef CALL
}
/* ---- end of moved functions ---- */