/* Functions from 0x8036FAFC to 0x80370188, a part of text_8036F634.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036FD00: first parameter of fn_8036FD00, fn_8036FD1C, fn_8036FD5C, fn_8036FD7C, fn_8036FD98, fn_8036FDB8, fn_8036FDD4, fn_8036FE6C (merged: same object) */
#define S8036FD00_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x64]; \
    f32 f6C; \
    s32 f70; \
    s32 f74; \
    struct T_8036FAFC_3 *f78;
typedef struct S8036FD00 { S8036FD00_MEMBERS } S8036FD00;
#include "cls/S8039289C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8036FED8_obj T_fn_8036FED8_obj;
typedef struct T_fn_8036FED8_obj_f8 T_fn_8036FED8_obj_f8;
typedef struct T_8036FAFC_3 T_8036FAFC_3;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8036FED8_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036FED8_obj_f8 *f8;
struct T_fn_8036FED8_obj { T_fn_8036FED8_obj_MEMBERS };
#define T_fn_8036FED8_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036FED8_obj_f8 { T_fn_8036FED8_obj_f8_MEMBERS };
#define T_8036FAFC_3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_8036FAFC_3 { T_8036FAFC_3_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

void fn_8039289C(s32, s32, s32);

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

extern const f32 lbl_80575768;
extern const f32 lbl_8057576C;

typedef struct RpshBody {
    u8 pad0[0x1C];
} RpshBody;

typedef struct RpshObj {
    s32 magic;
    s32 flags;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x18];
    RpshBody body;
    s32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
} RpshObj;

typedef struct LazyMesh {
    u8 pad[0x3C];
    u8 unk3C[0x20];
    u8 unk5C[0x10];
    f32 unk6C;
    void *unk70;
    s32 unk74;
    void *unk78;
} LazyMesh;

M2C_UNK fn_8036A57C(s32, s32);

void fn_8037D0E8(s32, s32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8035F3D4(void *, s32);

s32 fn_8036FA90(void *arg0, s32 arg1);

void fn_8039762C(void *);
s32 fn_80397640(void *, s32);

void fn_8036FAFC(void *arg0, void *arg1) {
    RpshObj *obj = arg0;
    f32 zero;
    f32 one;

    obj->magic = 0x52505348;
    fn_8039762C(&obj->body);
    zero = lbl_8057576C;
    one = lbl_80575768;
    obj->unk6C = one;
    obj->unk70 = 0;
    obj->unk68 = zero;
    obj->unk5C = zero;
    obj->unk60 = zero;
    obj->unk64 = zero;
    obj->unk74 = 1;
    obj->unk78 = 0;
    obj->unk58 = 0;
    if (!(obj->flags & 0x40000000)) {
        if (fn_80397640(&obj->body, obj->unk20) == 0) {
            obj->flags |= 0x40000000;
            fn_8036A57C(3, 0x70);
        } else {
            obj->unk1C = 0;
            obj->flags |= 0x20000000;
        }
    }
}

/* Obj80439300Ex: Obj80439300 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj80439300Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct Obj80439300Ex { Obj80439300Ex_MEMBERS } Obj80439300Ex;
void *fn_8036FBC0(Obj80439300Ex *arg0) {
    void fn_8036FAFC(void *, void *);
    M2C_UNK fn_8035F2E4();
    extern void * lbl_80439300[];

    fn_8035F2E4();
    arg0->f10 = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    return arg0;
}

void *fn_8036FC04(Obj80439300Ex *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036FAFC(void *, void *);
    extern void * lbl_80439300[];

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    if (((s32)arg0->f4) & 0x20000000) {
        arg0->f58 = arg2;
    }
    return arg0;
}

void *fn_8036FC64(Obj80439300Ex *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_80397F90(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void * lbl_80439300[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439300;
        if (arg0->f78 != 0) {
            fn_8037D0E8(arg0->f78, 0);
        }
        if (((s32)arg0->f4) & 0x20000000) {
            fn_80397F90(&arg0->f3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036FCF8(void) {

}

void fn_8036FCFC(void) {

}

s32 fn_8036FD00(S8036FD00 *arg0) {
    s32 fn_80397FA4(void *);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FA4((s8 *) arg0 + 0x3C);
    }
    return 0;
}

void fn_8036FD1C(S8036FD00 *arg0, s32 arg1) {
    f32 fn_80397FB0(void **, s32);

    arg0->f74 = 1;
    arg0->f70 = arg1;
    arg0->f6C = fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
}

f32 fn_8036FD5C(S8036FD00 *arg0) {
    extern const f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg0->f70);
    }
    return lbl_80575768;
}

f32 fn_8036FD7C(S8036FD00 *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

f32 fn_8036FD98(S8036FD00 *arg0) {
    extern const f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), arg0->f70);
    }
    return lbl_80575768;
}

f32 fn_8036FDB8(S8036FD00 *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

void fn_8036FDD4(S8036FD00 *arg0, f32 farg0) {
    arg0->f74 = 1;
    arg0->f6C = farg0;
}

s32 fn_8036FDE4(void *arg0) {
    s32 fn_80398094(void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    M2C_UNK fn_803980E8(void *, void *);
    M2C_UNK fn_803969DC(void *, void *, s32, void *, f32);
    typedef struct {
        u8 pad[0x3C];
        u8 unk3C[0x20];
        u8 unk5C[0x10];
        f32 unk6C;
        s32 unk70;
        s32 unk74;
        void *unk78;
    } S;
    S *obj = arg0;

    if (obj->unk78 == NULL) {
        obj->unk78 = fn_8037CF7C(fn_80398094(obj->unk3C), 0);
        if (obj->unk78 == NULL) {
            fn_8036A57C(3, 0x71);
            return 0;
        }
        fn_803980E8(obj->unk78, obj->unk3C);
    }
    fn_803969DC(obj->unk78, obj->unk3C, obj->unk70, obj->unk5C, obj->unk6C);
    return 1;
}

s32 fn_8036FE6C(S8036FD00 *arg0, s32 arg1) {
    s32 fn_8036FDE4(void *);
    if ((s32) arg0->f74 != 0) {
        arg0->f74 = 0;
        fn_8036FDE4(arg0);
    }
    return arg0->f78->f8 + (arg1 * 0xA0);
}

void fn_8036FEC8(s32 arg0) {
    M2C_UNK fn_80398004(s32);
    fn_80398004(arg0 + 0x3C);
}

void fn_8036FED0(s32 arg0) {
    M2C_UNK fn_80397FE8(s32);
    fn_80397FE8(arg0 + 0x3C);
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8036FED8(Obj80439300Ex *arg0,s32 arg1){
void *fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_80392908(s32);
M2C_UNK fn_803967D4(void*,void*,void*,void*,f32,f32);
M2C_UNK fn_80396A64(void*,void*,void*,f32);
extern s32 lbl_805709A0;
extern const f32 lbl_80575768;
T_lbl_805709A0 *mgr = (T_lbl_805709A0 *)lbl_805709A0;
S8039289C *handle;
T_fn_8036FED8_obj *obj;
s32 mode;
if(arg0->f78&&arg0->f74){
arg0->f74=0;fn_8036FDE4(arg0);}
if(!(arg0->f4&0x20000000))return 0;
handle=(S8039289C *)fn_80372F34(0x58);if(!handle)return 0;
fn_8039289C(((s32)handle),3,(mode=0,arg1&&(mode=2),mode));
if(!((void *)arg0->f78))
fn_803967D4(handle,&arg0->f3C,((void *)arg0->f70),&arg0->f5C,arg0->f6C,lbl_80575768);
else fn_80396A64(handle,&arg0->f3C,((void *)arg0->f78),lbl_80575768);
fn_80392908(((s32)handle));
mgr->f124=1;
handle->f48=mgr->f120;
handle->f4C=arg0->f58;
obj=fn_80362AA4(((s32)mgr),7,2);if(!obj)return 0;
obj->f8->f4=fn_8036FA90;
obj->f8->f0=((s32)handle);
return 1;}
#pragma global_optimizer reset

void fn_80370024(LazyMesh *arg0, void *arg1, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803967D4(void *, void *, void *, void *, f32, f32);
    M2C_UNK fn_80396A64(void *, void *, void *, f32);

    if (arg0->unk78 != NULL && arg0->unk74 != 0) {
        arg0->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (arg0->unk78 == NULL) {
        fn_803967D4(arg1, arg0->unk3C, arg0->unk70, arg0->unk5C, arg0->unk6C, farg0);
    } else {
        fn_80396A64(arg1, arg0->unk3C, arg0->unk78, farg0);
    }
}

void fn_803700CC(LazyMesh *arg0, void *arg1, s32 arg2, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803968D4(void *, void *, void *, void *, s32, f32, f32);
    M2C_UNK fn_80396A94(void *, void *, void *, s32, f32);

    if (arg0->unk78 != NULL && arg0->unk74 != 0) {
        arg0->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (arg0->unk78 == NULL) {
        fn_803968D4(arg1, arg0->unk3C, arg0->unk70, arg0->unk5C, arg2, arg0->unk6C, farg0);
    } else {
        fn_80396A94(arg1, arg0->unk3C, arg0->unk78, arg2, farg0);
    }
}

void * lbl_80439320[];

void *fn_8037CF7C(s32,s32);

s32 fn_80372F34(s32 arg0);

#pragma push

#pragma pop

const f32 lbl_80575768 = 0.0f;
const f32 lbl_8057576C = 1.0f;

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();

void *lbl_80439300[8] = {
    0, 0, &fn_8036FC64, &fn_8036FCF8,
    &fn_8036FCFC, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};

