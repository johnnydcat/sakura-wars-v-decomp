/* Functions from 0x8036FAFC to 0x80370188, a part of text_8036F634.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036FD00: first parameter of fn_8036FD00 */
#define S8036FD00_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8036FD00 { S8036FD00_MEMBERS } S8036FD00;
/* S8036FD1C: first parameter of fn_8036FD1C */
#define S8036FD1C_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct S8036FD1C { S8036FD1C_MEMBERS } S8036FD1C;
/* S8036FD5C: first parameter of fn_8036FD5C */
#define S8036FD5C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x68]; \
    s32 f70;
typedef struct S8036FD5C { S8036FD5C_MEMBERS } S8036FD5C;
/* S8036FD7C: first parameter of fn_8036FD7C */
#define S8036FD7C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8036FD7C { S8036FD7C_MEMBERS } S8036FD7C;
/* S8036FD98: first parameter of fn_8036FD98 */
#define S8036FD98_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x68]; \
    s32 f70;
typedef struct S8036FD98 { S8036FD98_MEMBERS } S8036FD98;
/* S8036FDB8: first parameter of fn_8036FDB8 */
#define S8036FDB8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8036FDB8 { S8036FDB8_MEMBERS } S8036FDB8;
/* S8036FDD4: first parameter of fn_8036FDD4 */
#define S8036FDD4_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C; \
    u8 p70[0x4]; \
    s32 f74;
typedef struct S8036FDD4 { S8036FDD4_MEMBERS } S8036FDD4;
/* S8036FE6C: first parameter of fn_8036FE6C */
#define S8036FE6C_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    void *f78;
typedef struct S8036FE6C { S8036FE6C_MEMBERS } S8036FE6C;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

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

void *fn_8036FBC0(Obj80439300 *arg0) {
    void fn_8036FAFC(void *, void *);
    M2C_UNK fn_8035F2E4();
    extern void * lbl_80439300[];

    fn_8035F2E4();
    arg0->f10 = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    return arg0;
}

void *fn_8036FC04(Obj80439300 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_8036FAFC(void *, void *);
    extern void * lbl_80439300[];

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = lbl_80439300;
    fn_8036FAFC(arg0, lbl_80439300);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        arg0->f58 = arg2;
    }
    return arg0;
}

void *fn_8036FC64(Obj80439300 *arg0, s32 arg1) {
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
        if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
            fn_80397F90((s8 *) arg0 + 0x3C);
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

void fn_8036FD1C(S8036FD1C *arg0, s32 arg1) {
    f32 fn_80397FB0(void **, s32);

    arg0->f74 = 1;
    arg0->f70 = arg1;
    arg0->f6C = fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
}

f32 fn_8036FD5C(S8036FD5C *arg0) {
    extern const f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg0->f70);
    }
    return lbl_80575768;
}

f32 fn_8036FD7C(S8036FD7C *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 fn_80397FB0(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FB0((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

f32 fn_8036FD98(S8036FD98 *arg0) {
    extern const f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), arg0->f70);
    }
    return lbl_80575768;
}

f32 fn_8036FDB8(S8036FDB8 *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 fn_80397FCC(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return fn_80397FCC((void **) ((s8 *) arg0 + 0x3C), arg1);
    }
    return lbl_80575768;
}

void fn_8036FDD4(S8036FDD4 *arg0, f32 farg0) {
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

s32 fn_8036FE6C(S8036FE6C *arg0, s32 arg1) {
    s32 fn_8036FDE4(void *);
    if ((s32) arg0->f74 != 0) {
        arg0->f74 = 0;
        fn_8036FDE4(arg0);
    }
    return M2C_FIELD(arg0->f78, s32 *, 8) + (arg1 * 0xA0);
}

void fn_8036FEC8(s32 arg0) {
    M2C_UNK fn_80398004(s32);
    fn_80398004(arg0 + 0x3C);
}

void fn_8036FED0(s32 arg0) {
    M2C_UNK fn_80397FE8(s32);
    fn_80397FE8(arg0 + 0x3C);
}

#pragma global_optimizer off

s32 fn_8036FED8(Obj80439300 *arg0,s32 arg1){
void *fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_80392908(s32);
M2C_UNK fn_803967D4(void*,void*,void*,void*,f32,f32);
M2C_UNK fn_80396A64(void*,void*,void*,f32);
extern s32 lbl_805709A0;
extern const f32 lbl_80575768;
s32 mgr=lbl_805709A0;
s32 handle;
void *obj;
s32 mode;
if(arg0->f78&&arg0->f74){
arg0->f74=0;fn_8036FDE4(arg0);}
if(!(arg0->f4&0x20000000))return 0;
handle=fn_80372F34(0x58);if(!handle)return 0;
fn_8039289C(handle,3,(mode=0,arg1&&(mode=2),mode));
if(!M2C_FIELD(arg0,void**,0x78))
fn_803967D4((void*)handle,(u8*)arg0+0x3C,M2C_FIELD(arg0,void**,0x70),(u8*)arg0+0x5C,M2C_FIELD(arg0,f32*,0x6C),lbl_80575768);
else fn_80396A64((void*)handle,(u8*)arg0+0x3C,M2C_FIELD(arg0,void**,0x78),lbl_80575768);
fn_80392908(handle);
M2C_FIELD(mgr,s32*,0x124)=1;
M2C_FIELD(handle,s32*,0x48)=M2C_FIELD(mgr,s32*,0x120);
M2C_FIELD(handle,s32*,0x4C)=arg0->f58;
obj=fn_80362AA4(mgr,7,2);if(!obj)return 0;
M2C_FIELD(M2C_FIELD(obj,void**,8),void**,4)=fn_8036FA90;
M2C_FIELD(M2C_FIELD(obj,void**,8),s32*,0)=handle;
return 1;}
#pragma global_optimizer reset

void fn_80370024(void *arg0, void *arg1, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803967D4(void *, void *, void *, void *, f32, f32);
    M2C_UNK fn_80396A64(void *, void *, void *, f32);

    if (((LazyMesh *) arg0)->unk78 != NULL && ((LazyMesh *) arg0)->unk74 != 0) {
        ((LazyMesh *) arg0)->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (((LazyMesh *) arg0)->unk78 == NULL) {
        fn_803967D4(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk70, ((LazyMesh *) arg0)->unk5C, ((LazyMesh *) arg0)->unk6C, farg0);
    } else {
        fn_80396A64(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk78, farg0);
    }
}

void fn_803700CC(void *arg0, void *arg1, s32 arg2, f32 farg0) {
    s32 fn_8036FDE4(void *);
    M2C_UNK fn_803968D4(void *, void *, void *, void *, s32, f32, f32);
    M2C_UNK fn_80396A94(void *, void *, void *, s32, f32);

    if (((LazyMesh *) arg0)->unk78 != NULL && ((LazyMesh *) arg0)->unk74 != 0) {
        ((LazyMesh *) arg0)->unk74 = 0;
        fn_8036FDE4(arg0);
    }
    if (((LazyMesh *) arg0)->unk78 == NULL) {
        fn_803968D4(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk70, ((LazyMesh *) arg0)->unk5C, arg2, ((LazyMesh *) arg0)->unk6C, farg0);
    } else {
        fn_80396A94(arg1, ((LazyMesh *) arg0)->unk3C, ((LazyMesh *) arg0)->unk78, arg2, farg0);
    }
}

void * lbl_80439320[];

void *fn_8037CF7C(s32,s32);

s32 fn_80372F34(s32 arg0);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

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
extern void *lbl_80439320[4];

