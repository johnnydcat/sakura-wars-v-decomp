/* Functions from 0x803B0058 to 0x803B0BC0, a part of text_803AF7D8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MlSfdDraw.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* T_fn_803B27B0_ret: the sound channel record MlSfdControl_GetCreateParam returns for a handle */
typedef struct T_fn_803B27B0_ret { u8 p0[0x8]; s32 f8; s32 fC; u32 f10; u8 p14[0xC]; s32 f20; s32 f24; } T_fn_803B27B0_ret;
/* S803B00DC: first parameter of MlSfdBase_SetId */
#define S803B00DC_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S803B00DC { S803B00DC_MEMBERS } S803B00DC;
/* S803B0318: first parameter of MlSfdDraw_SetDrawWidth */
#define S803B0318_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
typedef struct S803B0318 { S803B0318_MEMBERS } S803B0318;
/* S803B0320: first parameter of MlSfdDraw_SetDrawHeight */
#define S803B0320_MEMBERS \
    u8 p0[0x14]; \
    f32 f14;
typedef struct S803B0320 { S803B0320_MEMBERS } S803B0320;
/* S803B033C: first parameter of MlSfdDraw_SetEnv */
#define S803B033C_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
typedef struct S803B033C { S803B033C_MEMBERS } S803B033C;
/* S803B0344: first parameter of MlSfdDraw_SetAlpha */
#define S803B0344_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
typedef struct S803B0344 { S803B0344_MEMBERS } S803B0344;
/* pointee structs (pointer analysis, s58) */

typedef struct {
    u32 unk0;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 unk4_18 : 14;
    u32 unk4_17 : 1;
    u32 unk4_5 : 12;
    u32 unk4_4 : 1;
    u32 unk4_3 : 1;
    u32 unk4_2 : 1;
    u32 unk4_1 : 1;
    u32 unk4_0 : 1;
#else
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
#endif
} FlagObj;

struct VInit {
    u8 pad[0x48];
#ifdef TARGET_PC
    void *swv_vt_VInit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VInit, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VInit, 0xC, void (*)(void *))((void *)this); }
    void init() { return SWV_VFN(swv_vt_VInit, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void v1();
    virtual void init();
#endif
};
M2C_UNK GnkDelete(void *);

M2C_UNK MlSfdControl_dtor(void *, s32);

void MlSfdBase_RequestDelete(GnkTaskV *arg0) {
    arg0->m803ABC6C();
    arg0->m803ABC64();
    arg0->f4 |= 0x8000;
}

void MlSfdBase_SetTtl(S803B00B0 *arg0, s32 arg1) {
    arg0->f14 = arg1;
}

u32 MlSfdBase_TickTtl(MlSfdDraw *arg0) {
    if (arg0->f4 & 0x8000) {
        arg0->f14 = (u32) (arg0->f14 - 1);
    }
    return (u32) arg0->f14 >> 0x1FU;
}

void MlSfdBase_SetId(S803B00DC *arg0, s32 arg1) {
    arg0->f18 = arg1;
}

/* unit-local structs (m2 fork A) */
M2C_UNK MlSfdDraw_ctor(MlSfdDraw *arg0, s32 arg1) {
    extern void *MlSfdDraw_vtbl[20];

    M2C_UNK MlSfdControl_ctor(void *);
    u32 IzFourCC(u32);
    f32 HySystem_GetScreenWidth(void);
    f32 HySystem_GetScreenHeight(void);
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = &arg0->f50;
        MlSfdControl_ctor(&arg0->f50);
    }
    arg0->f48 = ((u8 *)MlSfdDraw_vtbl);
    arg0->f0->f10 = &MlSfdDraw_vtbl[7];
    arg0->f0->f160 = (u8 *)&arg0->f50 - (u8 *)arg0->f0;
    x = IzFourCC(0x53464444);
    arg0->f0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    arg0->f4 = 0;
    arg0->f8 = 0.0f;
    arg0->fC = 0.0f;
    arg0->f10 = HySystem_GetScreenWidth();
    arg0->f14_1 = HySystem_GetScreenHeight();
    arg0->f18 = 0.0f;
    arg0->f1C = 0.0f;
    arg0->f20 = -10.1000004f;
    arg0->f24 = 1.0f;
    arg0->f28 = -1;
    arg0->f2C = -1;
    arg0->f30 = -1;
    arg0->f34 = -1;
    arg0->f38 = 0;
    arg0->f3C = 1;
    arg0->f40 = 0x7F;
    arg0->f44 = 3;
    return (M2C_UNK) arg0;
}

void *MlSfdDraw_dtor(VInit *arg0, s32 arg1) {
    MlSfdDraw *self = (MlSfdDraw *)arg0;
    extern void *MlSfdDraw_vtbl[20];

    if (arg0 != NULL) {
        self->f48 = ((u8 *)MlSfdDraw_vtbl);
        (self->f0)->f10 = &MlSfdDraw_vtbl[7];
        (self->f0)->f160 = (s32)&self->f50 - (s32) self->f0;
        arg0->init();
        if (arg1 != 0) {
            MlSfdControl_dtor(&self->f50, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MlSfdDraw_GetWidth(const s32 *arg0) {
    T_fn_803B27B0_ret *MlSfdControl_GetCreateParam(s32);
    return MlSfdControl_GetCreateParam(*arg0)->f8;
}

s32 MlSfdDraw_GetHeight(s32 *arg0) {
    T_fn_803B27B0_ret *MlSfdControl_GetCreateParam(s32);
    if (MlSfdControl_GetCreateParam(*arg0)->f20 == 0x21) {
        return MlSfdControl_GetCreateParam(*arg0)->fC / 2;
    }
    return MlSfdControl_GetCreateParam(*arg0)->fC;
}

void MlSfdDraw_SetDrawWidth(S803B0318 *arg0, f32 farg0) {
    arg0->f10 = farg0;
}

void MlSfdDraw_SetDrawHeight(S803B0320 *arg0, f32 farg0) {
    arg0->f14 = farg0;
}

void MlSfdDraw_SetColor(MlSfdDraw *arg0, s32 arg1) {
    arg0->f28 = arg1;
    arg0->f2C = arg1;
    arg0->f30 = arg1;
    arg0->f34 = arg1;
}

void MlSfdDraw_SetEnv(S803B033C *arg0, s32 arg1) {
    arg0->f38 = arg1;
}

void MlSfdDraw_SetAlpha(S803B0344 *arg0, s32 arg1) {
    arg0->f40 = arg1;
}

s32 MlSfdDraw_GetTexture(MlSfdDraw *arg0) {
    return arg0->f4;
}

#pragma dont_inline on
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

/* unit-local structs (m2 fork A) */
void MlSfdDraw_Draw(MlSfdDraw *arg0) {
    extern S80362BB0 *gHyCurrentEnv;

    M2C_UNK HyAttr_SetFlags(void *, s32, s32);
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    s32 HyEnv_GetMatrix(void *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    s32 HyPrim_Begin(void);
    M2C_UNK HyPrim_End(void);
    M2C_UNK HyPrim_BeginPacket(s32, s32);
    M2C_UNK HyPrim_SetTexture(s32);
    M2C_UNK HyPrim_AddTexVerts(void *, s32, s32);
    M2C_UNK IzMtx_Identity(s32);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, f32 *);
    s32 MlSfdDraw_GetWidth(const s32 *);
    s32 MlSfdDraw_GetHeight(s32 *);
    T_fn_803B27B0_ret *MlSfdControl_GetCreateParam(s32);
    struct {
        f32 x, y, z, u, v;
        u32 color;
    } verts[4];
    f32 s1[4];
    f32 s0[4];
    f32 c1[4];
    f32 c0[4];
    f32 d1[4];
    f32 d0[4];
    union {s32 word[4];f32 value[4];} vec;
    u32 x0v, x1v, x2v, x3v;
    f32 component0, component1, component2, component3;
    f32 a,c,b,d;
    u32 flags, color0, color1, color2, color3;
    f32 v, w, h, u;
    S80362BB0 *saved;
    S80362BB0 *cur;
    s32 flag;
    struct {S80362BB0_f120 *value;} obj;
    f32 vx, vy, vz;
    f32 *q;
    s32 value;

    flags = (arg0->f0)->f4;
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        x0v = ((u32)arg0->f28);
        x1v = ((u32)arg0->f2C);
        c0[3] = 0.00392156886f * (f32)(x0v >> 24);
        c0[2] = 0.00392156886f * (f32)((x0v >> 16) & 0xFF);
        c0[1] = 0.00392156886f * (f32)((x0v >> 8) & 0xFF);
        c0[0] = 0.00392156886f * (f32)(x0v & 0xFF);
        c1[3] = 0.00392156886f * (f32)(x1v >> 24);
        c1[2] = 0.00392156886f * (f32)((x1v >> 16) & 0xFF);
        c1[1] = 0.00392156886f * (f32)((x1v >> 8) & 0xFF);
        c1[0] = 0.00392156886f * (f32)(x1v & 0xFF);
        x2v = ((u32)arg0->f30);
        d0[3] = 0.00392156886f * (f32)(x2v >> 24);
        d0[2] = 0.00392156886f * (f32)((x2v >> 16) & 0xFF);
        d0[1] = 0.00392156886f * (f32)((x2v >> 8) & 0xFF);
        d0[0] = 0.00392156886f * (f32)(x2v & 0xFF);
        w = arg0->f10;
        h = arg0->f14_1;
        x3v = ((u32)arg0->f34);
        d1[3] = 0.00392156886f * (f32)(x3v >> 24);
        d1[2] = 0.00392156886f * (f32)((x3v >> 16) & 0xFF);
        d1[1] = 0.00392156886f * (f32)((x3v >> 8) & 0xFF);
        d1[0] = 0.00392156886f * (f32)(x3v & 0xFF);
        /* The next dead address stores only add pre-optimisation instructions: they move mwcc's hidden
           100-instruction block splits to where the original's fall (no code is generated for them). */
        q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0;
        q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0; q = d0;
        d0[0] -= c0[0];
        d0[1] -= c0[1];
        d0[2] -= c0[2];
        d0[3] -= c0[3];
        d1[0] -= c1[0];
        d1[1] -= c1[1];
        d1[2] -= c1[2];
        d1[3] -= c1[3];
        s0[0] = c0[0] + d0[0];
        s0[1] = c0[1] + d0[1];
        s0[2] = c0[2] + d0[2];
        s0[3] = c0[3] + d0[3];
        s1[0] = c1[0] + d1[0];
        s1[1] = c1[1] + d1[1];
        s1[2] = c1[2] + d1[2];
        s1[3] = c1[3] + d1[3];
        v = arg0->fC;
        color0 = ((u8)(s32)(255.0f * c0[0]) & 0xFF) | (((u8)(s32)(255.0f * c0[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * c0[3]) << 24) | (((u8)(s32)(255.0f * c0[2]) & 0xFF) << 16));
        verts[0].x = 0.0f;
        verts[0].y = h;
        verts[0].z = 0.0f;
        verts[0].u = 0.0f;
        verts[0].v = v;
        verts[0].color = color0;
        color1 = ((u8)(s32)(255.0f * c1[0]) & 0xFF) | (((u8)(s32)(255.0f * c1[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * c1[3]) << 24) | (((u8)(s32)(255.0f * c1[2]) & 0xFF) << 16));
        verts[1].x = 0.0f;
        q = d0; /* block-split lever, see above */
        verts[1].y = 0.0f;
        verts[1].z = 0.0f;
        verts[1].u = 0.0f;
        verts[1].v = 0.0f;
        verts[1].color = color1;
        u = arg0->f8;
        color2 = ((u8)(s32)(255.0f * s0[0]) & 0xFF) | (((u8)(s32)(255.0f * s0[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * s0[3]) << 24) | (((u8)(s32)(255.0f * s0[2]) & 0xFF) << 16));
        verts[2].x = w;
        verts[2].y = h;
        verts[2].z = 0.0f;
        verts[2].u = u;
        verts[2].v = v;
        verts[2].color = color2;
        color3 = ((u8)(s32)(255.0f * s1[0]) & 0xFF) | (((u8)(s32)(255.0f * s1[1]) & 0xFF) << 8) | (((u8)(s32)(255.0f * s1[3]) << 24) | (((u8)(s32)(255.0f * s1[2]) & 0xFF) << 16));
        verts[3].x = w;
        verts[3].y = 0.0f;
        verts[3].z = 0.0f;
        verts[3].u = u;
        verts[3].v = 0.0f;
        verts[3].color = color3;
        saved = gHyCurrentEnv;
        cur = saved;
        if (arg0->f38) {
            cur = arg0->f38;
            gHyCurrentEnv = cur;
        }
        MlSfdDraw_GetWidth((const long *)arg0);
        MlSfdDraw_GetHeight((long *)arg0);
        HyEnv_PushAttr(cur);
        HyEnv_CommitAttr(cur);
        HyAttr_SetFlags(cur->f120, -1, 0x800);
        HyEnv_CommitAttr(cur);
        obj.value = cur->f120;
        obj.value->f10 &= ~0x40;
        value = arg0->f44;
        HyEnv_CommitAttr(cur);
        cur->f120->f4C = value;
        value = arg0->f40;
        HyEnv_CommitAttr(cur);
        cur->f120->f42 = (u64)value & 0xFFFFULL;
        value = arg0->f3C;
        HyEnv_CommitAttr(cur);
        obj.value = cur->f120;
        obj.value->f4D = (value & 7) | (obj.value->f4D & 0xF8);
        HyEnv_CommitAttr(cur);
        obj.value = cur->f120;
        obj.value->f4D = (obj.value->f4D & 0xC7) | 0x18;
        HyEnv_PushMatrix(cur);
        IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
        vz = arg0->f20;
        vy = arg0->f1C;
        vx = arg0->f18;
        value = HyEnv_GetMatrix(gHyCurrentEnv);
        vec.word[0] = 0;
        vec.word[1] = 0;
        vec.word[2] = 0;
        vec.word[3] = 0;
        vec.value[0] = vx;
        vec.value[1] = vy;
        vec.value[2] = vz;
        IzMtx_CopyTranslate(value, value, vec.value);
        flag = 0;
        if (MlSfdControl_GetCreateParam(*(s32 *)arg0)->f20 == 0x11) {
            if ((((u32)arg0->f28) >> 24) != 0xFF || (((u32)arg0->f2C) >> 24) != 0xFF ||
                (((u32)arg0->f30) >> 24) != 0xFF || (((u32)arg0->f34) >> 24) != 0xFF) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
        if (HyPrim_Begin()) {
            HyPrim_BeginPacket(3, flag);
            HyPrim_SetTexture(arg0->f4);
            HyPrim_AddTexVerts(verts, 4, 4);
            HyPrim_End();
        }
        HyEnv_PopMatrix(cur);
        HyEnv_PopAttr(cur);
        gHyCurrentEnv = saved;
    }
}
#pragma pop

s32 MlSfdDraw_CreateTexture(MlSfdDraw *arg0) {
    void *GnkNew(s32);
    void *HyTexSurface_ctor2(void *,s32,u32,u32,s32,s32,s32);
    T_fn_803B27B0_ret *MlSfdControl_GetCreateParam(s32);
    
    s32 width;
    u32 height;
    void *obj;
    u32 size;
    width=MlSfdDraw_GetWidth((const long *)arg0);
    height=MlSfdDraw_GetHeight((long *)arg0);
    if(MlSfdControl_GetCreateParam(((s32)arg0->f0))->f20==0x21)
        MlSfdControl_GetCreateParam(((s32)arg0->f0));
    switch(MlSfdControl_GetCreateParam(((s32)arg0->f0))->f24) {
    case 2:
    case 0:
        obj=GnkNew(0x40);
        if(obj) obj=HyTexSurface_ctor2(obj,width,height,0xF4002002,0,0,0);
        arg0->f4= (s32)(obj);
        if(!obj) goto fail;
        MlSfdBase_SetTtl((arg0->f0), (long)2);
        break;
    case 1:
        obj=GnkNew(0x40);
        if(obj) obj=HyTexSurface_ctor2(obj,width,height,0x13002,0,0,0);
        arg0->f4= (s32)(obj);
        if(!obj) goto fail;
        break;
    }
    for(size=16;size<height;size*=2) {}
    arg0->f8=1.0f;
    arg0->fC=1.0f;
    return 1;
fail:
    return 0;
}
void MlSfdDraw_ReleaseTexture(MlSfdDraw *arg0) {
    GnkTaskV *child;

    child = ((GnkTaskV *)arg0->f4);
    if (child != NULL) {
        child->m803ABC68();
        arg0->f4 = 0;
    }
}

/* MlSfdDraw_ReleaseTextureThunk..MlSfdDraw_dtorThunk: Obj803B0058's virtual-base thunks, emitted by the compiler (see VBase803B.h) */
#ifndef TARGET_PC /* PC: the thunks are PORT/platform/compat/src/swv_cxx_aliases.c (mwcc's object model) */
#include "VBase803B.h"
void Obj803B0058::key() {}
#endif

void MlSfdControl_Stop(void *arg0);

void MlSfdControl_Update(FlagObj *arg0);
T_fn_803B27B0_ret *MlSfdControl_GetCreateParam(s32 arg0);

#pragma force_active on
extern void MlSfdDraw_ReleaseTextureThunk();
extern void MlSfdDraw_GetTextureThunk();
extern void MlSfdDraw_CreateTextureThunk();
extern void MlSfdDraw_dtorThunk();
void *MlSfdDraw_vtbl[20] = {
    0, 0, &MlSfdDraw_dtor, &MlSfdDraw_CreateTexture,
    &MlSfdDraw_ReleaseTexture, &MlSfdDraw_GetTexture, &MlSfdDraw_Draw, 0,
    0, &MlSfdDraw_dtorThunk, &MlSfdBase_RequestDelete, &MlSfdDraw_ReleaseTextureThunk,
    &MlSfdControl_Update, &MlSfdControl_Stop, &MlSfdDraw_CreateTextureThunk, &MlSfdDraw_GetTextureThunk,
    0, 0, 0, 0
};  /* 0x80439FD0 size 0x50 */

} /* extern "C" */
