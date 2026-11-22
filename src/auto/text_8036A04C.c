/* Functions from 0x8036A04C to 0x8036A5C0, a part of text_80369938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/S8036A1C8.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036A1C0: first parameter of fn_8036A1C0 */
#define S8036A1C0_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
typedef struct S8036A1C0 { S8036A1C0_MEMBERS } S8036A1C0;
/* S8036A3C8: first parameter of fn_8036A3C8 */
#define S8036A3C8_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x4]; \
    s32 f24;
typedef struct S8036A3C8 { S8036A3C8_MEMBERS } S8036A3C8;
/* Obj80438C60: vtable lbl_80438C60 (auto/text_8036A04C.c); ctor/dtor fn_8036A2AC; base Obj803DF4E0 */
#define Obj80438C60_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80438C60 { Obj80438C60_MEMBERS } Obj80438C60;

const char lbl_803D8F58[35] = "Graphics System Heap is not ready.";
const char lbl_803D8F7C[29] = "Object manager is not ready.";
const char lbl_803D8F9C[29] = "Texture system is not ready.";
const char lbl_803D8FBC[28] = "Buffer system is not ready.";
const char lbl_803D8FD8[25] = "Env system is not ready.";
const char lbl_803D8FF4[27] = "Light system is not ready.";
const char lbl_803D9010[33] = "Debug-print system is not ready.";
const char lbl_803D9038[40] = "Graphics System Heap allocation failed.";
const char lbl_803D9060[24] = "System buffer overruns.";
const char lbl_803D9078[23] = "System buffer crushed.";
const char lbl_803D9090[30] = "Entry work allocation failed.";
const char lbl_803D90B0[18] = "Bad display mode.";
const char lbl_803D90C4[31] = "Framebuffer memory overflowed.";
const char lbl_803D90E4[17] = "Bad callback ID.";
const char lbl_803D90F8[21] = "Callback entry full.";
const char lbl_803D9110[28] = "Object manager init failed.";
const char lbl_803D912C[29] = "Object manager is remaining.";
const char lbl_803D914C[23] = "Object manager exists.";
const char lbl_803D9164[19] = "No object manager.";
const char lbl_803D9178[57] = "Object manager found some remaining container on memory.";
const char lbl_803D91B4[29] = "Container allocation failed.";
const char lbl_803D91D4[23] = "Texture system exists.";
const char lbl_803D91EC[28] = "Texture system init failed.";
const char lbl_803D9208[19] = "No texture system.";
const char lbl_803D921C[60] = "Texture system found some remaining texture-unit on memory.";
const char lbl_803D9258[28] = "Texture system has no heap.";
const char lbl_803D9274[28] = "Bad texture-surface format.";
const char lbl_803D9290[20] = "Bad texture format.";
const char lbl_803D92A4[25] = "Bad texture-unit format.";
const char lbl_803D92C0[25] = "Bad palette-unit format.";
const char lbl_803D92DC[22] = "Texture unit is busy.";
const char lbl_803D92F4[27] = "Texture allocation failed.";
const char lbl_803D9310[35] = "Texture surface allocation failed.";
const char lbl_803D9334[22] = "Texture VRAM is full.";
const char lbl_803D9350[24] = "Invalid texture format.";
const char lbl_803D9368[33] = "Texture surface creation failed.";
const char lbl_803D938C[23] = "Empty texture surface.";
const char lbl_803D93A4[31] = "Texture does not have palette.";
const char lbl_803D93C4[22] = "Bad palette instance.";
const char lbl_803D93DC[20] = "Set palette failed.";
const char lbl_803D93F0[18] = "Empty texture CG.";
const char lbl_803D9404[23] = "Empty texture palette.";
const char lbl_803D941C[23] = "Texture reload failed.";
const char lbl_803D9434[30] = "Texture buffer cannot export.";
const char lbl_803D9458[32] = "Buffer texture creation failed.";
const char lbl_803D9478[32] = "Memory texture creation failed.";
const char lbl_803D9498[19] = "Bad texture index.";
const char lbl_803D94AC[18] = "Texture is empty.";
const char lbl_803D94C0[26] = "Texture surface is empty.";
const char lbl_803D94DC[23] = "Texture unit is empty.";
const char lbl_803D94F4[27] = "Texture VRAM setup failed.";
const char lbl_803D9510[23] = "Palette system exists.";
const char lbl_803D9528[28] = "Palette system init failed.";
const char lbl_803D9544[19] = "No palette system.";
const char lbl_803D9558[60] = "Palette system found some remaining palette-unit on memory.";
const char lbl_803D9594[34] = "Palette buffer allocation failed.";
const char lbl_803D95B8[26] = "Palette creattion failed.";
const char lbl_803D95D4[22] = "Palette unit is busy.";
const char lbl_803D95EC[26] = "Bad palette color format.";
const char lbl_803D9608[26] = "Bad palette color number.";
const char lbl_803D9624[23] = "Palette unit is empty.";
const char lbl_803D963C[22] = "Bad model chunk data.";
const char lbl_803D9654[21] = "Bad model data type.";
const char lbl_803D966C[23] = "Bad motion chunk data.";
const char lbl_803D9684[22] = "Bad motion data type.";
const char lbl_803D969C[19] = "Bad IK chunk data.";
const char lbl_803D96B0[19] = "Invalid IK handle.";
const char lbl_803D96C4[29] = "Bad morph target chunk data.";
const char lbl_803D96E4[29] = "Bad morph motion chunk data.";
const char lbl_803D9704[23] = "Morph creation failed.";
const char lbl_803D971C[22] = "Invalid morph handle.";
const char lbl_803D9734[29] = "Invalid morph target handle.";
const char lbl_803D9758[24] = "Bad morph target index.";
const char lbl_803D9770[17] = "Bad node number.";
const char lbl_803D9788[24] = "Camera creation failed.";
const char lbl_803D97A0[31] = "Camera motion creation failed.";
const char lbl_803D97C0[23] = "Light creation failed.";
const char lbl_803D97D8[30] = "Light motion creation failed.";
const char lbl_803D97F8[14] = "Bad light ID.";
const char lbl_803D9808[24] = "Screen creation failed.";
const char lbl_803D9820[31] = "Screen motion creation failed.";
const char lbl_803D9840[29] = "Matrix stack was overflowed.";
const char lbl_803D9860[30] = "Matrix stack was underflowed.";
const char lbl_803D9880[26] = "Debug print stack failed.";
const char lbl_803D989C[35] = "Debug print stack was underflowed.";
const char lbl_803D98C0[46] = "Debug print system find some remaining stack.";
const char lbl_803D98F0[21] = "Env creation failed.";
const char lbl_803D9908[36] = "Env entry-buffer allocation failed.";
const char lbl_803D992C[30] = "Env does not have any screen.";
const char lbl_803D9950[32] = "Bad multi texture stage number.";
const char lbl_803D9970[35] = "Duplicate use volume declarations.";
const char lbl_803D9994[45] = "Use volume declarations was too much.(max 8)";
const char lbl_803D99C4[36] = "Render texture buffer setup failed.";
const char lbl_803D99E8[35] = "Render texture frame setup failed.";
const char lbl_803D9A0C[36] = "Stencil volume buffer setup failed.";
const char lbl_803D9A30[39] = "Bad texture buffer for stencil volume.";
const char lbl_803D9A58[34] = "Color filter buffer setup failed.";
const char lbl_803D9A7C[34] = "Glare filter buffer setup failed.";
const char lbl_803D9AA0[20] = "Bad texture uv-set.";
const char lbl_803D9AB4[22] = "Object Attach failed.";
const char lbl_803D9ACC[28] = "Primitive begin re-entered.";
const char lbl_803D9AE8[26] = "Primitive end mismatched.";
const char lbl_803D9B04[28] = "Primitive begin is missing.";
const char lbl_803D9B20[27] = "Primitive type is not set.";
const char lbl_803D9B3C[27] = "Bad primitive vertex type.";
const char lbl_803D9B58[41] = "Primitive function call was not correct.";
const char lbl_803D9B84[25] = "Unexpected system error.";
const char lbl_803D9BA0[26] = "Bad BSP model chunk data.";
const char lbl_803D9BBC[25] = "Bad BSP model data type.";
const char lbl_803D9BD8[29] = "BSP model called bad method.";
const char lbl_803D9BF8[24] = "Sprite creation failed.";
const char lbl_803D9C10[33] = "Sprite memory allocation failed.";
const char lbl_803D9C34[15] = "Bad LOD Level.";
const char lbl_803D9C44[44] = "Texture capturing memory allocation failed.";
const char lbl_803D9C70[41] = "Texture capture surface creation failed.";
const char lbl_803D9C9C[21] = "Bad Texture Surface.";
const char lbl_803D9CB8[24] = "Texture capture failed.";
const char lbl_803D9CD0[26] = "Not implemented function.";

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();
void * fn_8036A0EC(Obj80438C40 *arg0, s32 arg1);
void fn_8036A168(void);
void fn_8036A16C(void);
void * fn_8036A2AC(Obj80438C60 *arg0, s32 arg1);
void *lbl_80438C40[8] = {
    0, 0, &fn_8036A0EC, &fn_8036A168,
    &fn_8036A16C, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};
void *lbl_80438C60[4] = {
    0, 0, &fn_8036A2AC, 0
};
s32 lbl_80438C70[360] = {
    1, (s32) lbl_803D8F58, 0,
    2, (s32) lbl_803D8F7C, 0,
    3, (s32) lbl_803D8F9C, 0,
    4, (s32) lbl_803D8FBC, 0,
    5, (s32) lbl_803D8FD8, 0,
    6, (s32) lbl_803D8FF4, 0,
    7, (s32) lbl_803D9010, 0,
    8, (s32) lbl_803D9038, 0,
    9, (s32) lbl_803D9060, 0,
    0x0000000A, (s32) lbl_803D9078, 0,
    0x0000000B, (s32) lbl_803D9090, 0,
    0x0000000C, (s32) lbl_803D90B0, 0,
    0x0000000D, (s32) lbl_803D90C4, 0,
    0x0000000E, (s32) lbl_803D90E4, 0,
    0x0000000F, (s32) lbl_803D90F8, 0,
    0x00000010, (s32) lbl_803D9110, 0,
    0x00000011, (s32) lbl_803D912C, 0,
    0x00000012, (s32) lbl_803D914C, 0,
    0x00000013, (s32) lbl_803D9164, 0,
    0x00000014, (s32) lbl_803D9178, 0,
    0x00000015, (s32) lbl_803D91B4, 0,
    0x00000016, (s32) lbl_803D91D4, 0,
    0x00000017, (s32) lbl_803D91EC, 0,
    0x00000018, (s32) lbl_803D9208, 0,
    0x00000019, (s32) lbl_803D921C, 0,
    0x0000001A, (s32) lbl_803D9258, 0,
    0x0000001B, (s32) lbl_803D9274, 0,
    0x0000001C, (s32) lbl_803D9290, 0,
    0x0000001D, (s32) lbl_803D92A4, 0,
    0x0000001E, (s32) lbl_803D92C0, 0,
    0x0000001F, (s32) lbl_803D92DC, 0,
    0x00000020, (s32) lbl_803D92F4, 0,
    0x00000021, (s32) lbl_803D9310, 0,
    0x00000022, (s32) lbl_803D9334, 0,
    0x00000023, (s32) lbl_803D9350, 0,
    0x00000024, (s32) lbl_803D9368, 0,
    0x00000025, (s32) lbl_803D938C, 0,
    0x00000026, (s32) lbl_803D93A4, 0,
    0x00000027, (s32) lbl_803D93C4, 0,
    0x00000028, (s32) lbl_803D93DC, 0,
    0x00000029, (s32) lbl_803D93F0, 0,
    0x0000002A, (s32) lbl_803D9404, 0,
    0x0000002B, (s32) lbl_803D941C, 0,
    0x0000002C, (s32) lbl_803D9434, 0,
    0x0000002D, (s32) lbl_803D9458, 0,
    0x0000002E, (s32) lbl_803D9478, 0,
    0x0000002F, (s32) lbl_803D9498, 0,
    0x00000030, (s32) lbl_803D94AC, 0,
    0x00000031, (s32) lbl_803D94C0, 0,
    0x00000032, (s32) lbl_803D94DC, 0,
    0x00000033, (s32) lbl_803D94F4, 0,
    0x00000034, (s32) lbl_803D9510, 0,
    0x00000035, (s32) lbl_803D9528, 0,
    0x00000036, (s32) lbl_803D9544, 0,
    0x00000037, (s32) lbl_803D9558, 0,
    0x00000038, (s32) lbl_803D9594, 0,
    0x00000039, (s32) lbl_803D95B8, 0,
    0x0000003A, (s32) lbl_803D95D4, 0,
    0x0000003B, (s32) lbl_803D95EC, 0,
    0x0000003C, (s32) lbl_803D9608, 0,
    0x0000003D, (s32) lbl_803D9624, 0,
    0x0000003E, (s32) lbl_803D963C, 0,
    0x0000003F, (s32) lbl_803D9654, 0,
    0x00000040, (s32) lbl_803D966C, 0,
    0x00000041, (s32) lbl_803D9684, 0,
    0x00000042, (s32) lbl_803D969C, 0,
    0x00000043, (s32) lbl_803D96B0, 0,
    0x00000044, (s32) lbl_803D96C4, 0,
    0x00000045, (s32) lbl_803D96E4, 0,
    0x00000046, (s32) lbl_803D9704, 0,
    0x00000047, (s32) lbl_803D971C, 0,
    0x00000048, (s32) lbl_803D9734, 0,
    0x00000049, (s32) lbl_803D9758, 0,
    0x0000004A, (s32) lbl_803D9770, 0,
    0x0000004B, (s32) lbl_803D9788, 0,
    0x0000004C, (s32) lbl_803D97A0, 0,
    0x0000004D, (s32) lbl_803D97C0, 0,
    0x0000004E, (s32) lbl_803D97D8, 0,
    0x0000004F, (s32) lbl_803D97F8, 0,
    0x00000050, (s32) lbl_803D9808, 0,
    0x00000051, (s32) lbl_803D9820, 0,
    0x00000052, (s32) lbl_803D9840, 0,
    0x00000053, (s32) lbl_803D9860, 0,
    0x00000054, (s32) lbl_803D9880, 0,
    0x00000055, (s32) lbl_803D989C, 0,
    0x00000056, (s32) lbl_803D98C0, 0,
    0x00000057, (s32) lbl_803D98F0, 0,
    0x00000058, (s32) lbl_803D9908, 0,
    0x00000059, (s32) lbl_803D992C, 0,
    0x0000005A, (s32) lbl_803D9950, 0,
    0x0000005B, (s32) lbl_803D9970, 0,
    0x0000005C, (s32) lbl_803D9994, 0,
    0x0000005D, (s32) lbl_803D99C4, 0,
    0x0000005E, (s32) lbl_803D99E8, 0,
    0x0000005F, (s32) lbl_803D9A0C, 0,
    0x00000060, (s32) lbl_803D9A30, 0,
    0x00000061, (s32) lbl_803D9A58, 0,
    0x00000062, (s32) lbl_803D9A7C, 0,
    0x00000063, (s32) lbl_803D9AA0, 0,
    0x00000064, (s32) lbl_803D9950, 0,
    0x00000065, (s32) lbl_803D9AB4, 0,
    0x00000066, (s32) lbl_803D9ACC, 0,
    0x00000067, (s32) lbl_803D9AE8, 0,
    0x00000068, (s32) lbl_803D9B04, 0,
    0x00000069, (s32) lbl_803D9B20, 0,
    0x0000006A, (s32) lbl_803D9B3C, 0,
    0x0000006B, (s32) lbl_803D9B58, 0,
    0x0000006C, (s32) lbl_803D9B84, 0,
    0x0000006D, (s32) lbl_803D9BA0, 0,
    0x0000006E, (s32) lbl_803D9BBC, 0,
    0x0000006F, (s32) lbl_803D9BD8, 0,
    0x00000070, (s32) lbl_803D9BF8, 0,
    0x00000071, (s32) lbl_803D9C10, 0,
    0x00000072, (s32) lbl_803D9C34, 0,
    0x00000073, (s32) lbl_803D9C44, 0,
    0x00000074, (s32) lbl_803D9C70, 0,
    0x00000075, (s32) lbl_803D9C9C, 0,
    0x00000076, (s32) lbl_803D9CB8, 0,
    0x00000077, (s32) lbl_803D9CD0, 0,
    0x00000078, 0, 0
};

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct EsabPool {
    u32 magic;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 *table;
    s32 heap;
    u8 *buf;
    u8 *cur;
    s32 count;
    s32 used;
} EsabPool;

M2C_UNK fn_8036A57C(s32, s32);

void fn_8037D0E8(s32, s32);

M2C_UNK fn_8000D810(void *);

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

void *fn_8036A04C(Obj80438C40 *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036A170(Obj80438C40 *);
    s32 fn_803882DC(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80438C40[];

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = lbl_80438C40;
    fn_8036A170(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    if (fn_803882DC((u8 *) arg0 + 0x3C, arg0->f20) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        fn_8036A57C(3, 0x4E);
        return arg0;
    }
    arg0->f1C = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

void *fn_8036A0EC(Obj80438C40 *arg0, s32 arg1) {
    M2C_UNK fn_80388408(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80438C40[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80438C40;
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80388408((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036A168(void) {

}

void fn_8036A16C(void) {

}

void fn_8036A170(Obj80438C40 *arg0);

void fn_8036A170(Obj80438C40 *arg0) {
    M2C_UNK fn_803882CC(void *);
    extern const f32 lbl_805756E8;

    arg0->f0 = 0x544D4C48;
    fn_803882CC((u8 *) arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_805756E8;
}

void fn_8036A1C0(S8036A1C0 *arg0, f32 farg0) {
    arg0->f44 = farg0;
}

f32 fn_8036A1C8(S8036A1C8 *arg0) {
    return arg0->f44;
}

EsabPool *fn_8036A1D0(EsabPool *arg0, s32 arg1, s32 arg2) {
    extern void *lbl_80438C60[];
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    void fn_8039E28C(u8 *);

    arg0->magic = 0x45534142;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->table = (u8 *)lbl_80438C60;
    if (arg2 != 0) {
        arg0->buf = (u8 *)fn_8037D2CC(arg2, arg1 * 0x30, 0);
    } else {
        arg0->buf = fn_8037CF7C(arg1 * 0x30, 0);
    }
    if (arg0->buf == NULL) {
        arg0->heap = 0;
        arg0->cur = NULL;
        arg0->count = 0;
        arg0->used = 0;
        return arg0;
    }
    arg0->heap = arg2;
    arg0->count = arg1;
    arg0->used = 0;
    arg0->cur = arg0->buf;
    fn_8039E28C(arg0->buf);
    return arg0;
}

void *fn_8036A2AC(Obj80438C60 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern void *lbl_80438C60[];
    extern u8 lbl_803DF4E0[];
    s32 temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
        arg0->f10 = lbl_80438C60;
        if (temp_r4 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                fn_8037D388(M2C_FIELD(arg0, s32 *, 0x14), temp_r4, 0);
            } else {
                fn_8037D0E8(temp_r4, 0);
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8036A358(Obj80438C40 *arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_8039E270(s32, s32);

    if (arg0->f24 >= arg0->f20) {
        fn_8036A57C(3, 0x52);
        return 0;
    }
    fn_8039E270(arg0->f1C + 0x30, arg0->f1C);
    arg0->f1C += 0x30;
    arg0->f24 += 1;
    return arg0->f1C;
}

s32 fn_8036A3C8(S8036A3C8 *arg0) {
    M2C_UNK fn_8036A57C(M2C_UNK, M2C_UNK);
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = arg0->f24;
    if (temp_r5 <= 0) {
        fn_8036A57C(3, 0x53);
        return 0;
    }
    arg0->f24 = (s32) (temp_r5 - 1);
    temp_r0 = arg0->f1C - 0x30;
    arg0->f1C = temp_r0;
    return temp_r0;
}

static inline void clearHashBuckets(s32 *table) {
    s32 i;

    for (i = 0; i < 32; i++) {
        table[i] = 0;
    }
}

void fn_8036A41C(void) {
    extern s32 lbl_8050D200[32];
    extern s32 lbl_80438C70[];
    extern s32 lbl_805709E0;
    s32 i;
    s32 idx;

    clearHashBuckets(lbl_8050D200);
    for (i = 0; lbl_80438C70[i * 3] != 0x78; i++) {
        idx = lbl_80438C70[i * 3] % 32;
        lbl_80438C70[i * 3 + 2] = lbl_8050D200[idx];
        lbl_8050D200[idx] = (s32) &lbl_80438C70[i * 3];
    }
    lbl_805709E0 = 3;
}

void fn_8036A4F0(void) {
    extern s32 lbl_8050D200[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        lbl_8050D200[i] = 0;
    }
}

M2C_UNK fn_8036A57C(s32 arg0, s32 arg1) {
    extern s32 lbl_8050D200[32];
    void *p;

    for (p = (void *) lbl_8050D200[arg1 % 32]; p != NULL; p = M2C_FIELD(p, void **, 8)) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            break;
        }
    }
    return (M2C_UNK) p;
}

M2C_UNK fn_8035F3D4(void *, s32);

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

#pragma force_active on
const f32 lbl_805756E8 = 0.0f;  /* 0x805756E8 */

s32 lbl_805709E0 = 0;  /* 0x805709E0 */

s32 lbl_8050D200[32] = {0};  /* 0x8050D200 */
