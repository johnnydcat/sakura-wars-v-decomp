/* Functions from 0x80325FB0 to 0x80326070, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80423E38: vtable lbl_80423E38 (auto/text_80325FB0.c); ctor/dtor fn_80325FB0 */
#define Obj80423E38_MEMBERS \
    void *f0; \
    u8 p4[0x30]; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
typedef struct Obj80423E38 { Obj80423E38_MEMBERS } Obj80423E38;

extern void *lbl_80423E60[2];

void *fn_80326030(void *arg0, s32 arg1);

void *lbl_80423E38[3] = { &lbl_80423E60, 0, &fn_80326030 };
char lbl_80423E44[] = "nw4hbm::lyt::DrawInfo";
void *lbl_80423E60[2] = { &lbl_80423E44, 0 };

#pragma cplusplus on
struct Type80326 { Type80326 *parent; u32 info; };
extern Type80326 lbl_804E73D0[];
struct Tree80326 {
 virtual void s0();
 virtual Type80326 *type();
};

static inline void SetTree80326(void *obj, s32 value, Type80326 *wanted = lbl_804E73D0) {
 Type80326 *type = ((Tree80326 *)obj)->type();
 int found;
 while (type) {
  if (type == wanted) { found = 1; goto done; }
  type = type->parent;
 }
 found = 0;
done:
 void *cast = found ? obj : 0;
 if (cast) M2C_FIELD(cast, s32 *, 0xF4) = value;
}
int fn_803311B0();

#pragma cplusplus off

#pragma cplusplus on

extern "C" {
void fn_8000D810(void *);
M2C_UNK MEMFreeToAllocator(s32, s32);
M2C_UNK fn_80215728(void *, void *, s32, s32);
M2C_UNK fn_803310D0(void *, s32);
void fn_803250B0(void);
M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
void strncpy(void *, void *, s32);
void fn_80327390(s32 *);
M2C_UNK fn_80325E70(u8 *, s32, s32);
M2C_UNK fn_803150E0(u8 *, s32, s32);
void fn_803285E0(void *, u32, u32, u32, u32, u32, u32, u32, u8, u8, u8, u8);
M2C_UNK memset(void *, s32, s32);
extern void (*lbl_80423F20[])(void *);
}

extern "C" M2C_UNK fn_80331160(void *, void **);

#pragma cplusplus reset

M2C_UNK fn_80325E70(u8 *arg0, s32 arg1, s32 arg2);

void *fn_80325FB0(Obj80423E38 *arg0) {
    M2C_UNK memset(void *, s32, s32);
    M2C_UNK fn_80345F00(void *);
    extern const f32 lbl_803D8438[];
    extern const f32 lbl_803D843C[];
    extern void *lbl_80423E38[];

    arg0->f0 = lbl_80423E38;
    arg0->f34 = lbl_803D8438[0];
    arg0->f38 = lbl_803D8438[0];
    arg0->f3C = lbl_803D8438[0];
    arg0->f40 = lbl_803D8438[0];
    arg0->f44 = lbl_803D843C[0];
    arg0->f48 = lbl_803D843C[0];
    arg0->f4C = lbl_803D843C[0];
    memset((u8 *) arg0 + 0x50, 0, 1);
    fn_80345F00((u8 *) arg0 + 4);
    return arg0;
}

void *fn_80326030(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_80327390(s32 *arg0);

void fn_803285E0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u8 arg_sp8, u8 arg_spC, u8 arg_sp10, u8 arg_sp14);

const f32 lbl_803D8478[];
const f32 lbl_803D8490[];
u8 lbl_80423F68[];
void strncpy(void *, void *, s32);

const f32 lbl_803D8438[] = { 0.0f };
const f32 lbl_803D843C[] = { 1.0f };
