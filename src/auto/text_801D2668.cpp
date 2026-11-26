/* Functions from 0x801D2668 to 0x801D4150, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/IzHslElement.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C4F40 {
    /* 0x000 */ char s0[0xE]; /* "illigal chunk" */
    /* 0x00E */ char sE[0x15]; /* "Photo Size Too Large" */
    /* 0x023 */ char s23[0x12]; /* "Work out of range" */
    /* 0x035 */ char s35[0x17]; /* "Photo num out of range" */
    /* 0x04C */ char s4C[0x17]; /* "save buffer not enough" */
    /* 0x063 */ char s63[0xE]; /* "film %d empty" */
    /* 0x071 */ char s71[0xE]; /* "CameraPicture" */
    /* 0x07F */ char s7F[0x6]; /* "Scene" */
    /* 0x085 */ char s85[0x6]; /* "focus" */
    /* 0x08B */ char s8B[0x14]; /* "Render not Prepared" */
    /* 0x09F */ u8 pad9F[0x1];
} Str803C4F40;
extern "C" {
typedef struct {
    u32 thisDelta;
    s32 vtblOffset;
    u32 func;
} Ptmf801D406C_data;
struct PmfClass_Ptmf801D406C;
#ifdef TARGET_PC
typedef swv_ptmf Ptmf801D406C; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_Ptmf801D406C::*Ptmf801D406C)(); /* {0, -1, fn}: a pointer to member function */
#endif
typedef struct Entry801D406C {
    s32 id;
    const char *name;
    Ptmf801D406C fn;
} Entry801D406C;
/* structs of this unit (struct conversion, hgen) */
/* T801D2BC0_tex: object behind fn_801D2BC0:tex, fn_801D2CA8:state, AdvCameraPicture_SaveFilm:a, AdvCameraPicture_SaveFilm:a2 (+10 more) (inferred from its accesses, s51) */
/* T_AdvCameraPicture_SaveFilm_arg1: object behind AdvCameraPicture_SaveFilm:arg1 (inferred from its accesses, s51) */
#define T_AdvCameraPicture_SaveFilm_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
typedef struct T_AdvCameraPicture_SaveFilm_arg1 { T_AdvCameraPicture_SaveFilm_arg1_MEMBERS } T_AdvCameraPicture_SaveFilm_arg1;
/* T_AdvCameraPicture_CmdCapture_ctx: object behind AdvCameraPicture_CmdCapture:ctx (inferred from its accesses, s51) */
#define T_AdvCameraPicture_CmdCapture_ctx_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    f32 f94; \
    f32 f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC;
typedef struct T_AdvCameraPicture_CmdCapture_ctx { T_AdvCameraPicture_CmdCapture_ctx_MEMBERS } T_AdvCameraPicture_CmdCapture_ctx;
/* S801D2AD8: first parameter of fn_801D2AD8 */
#define S801D2AD8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801D2AD8 { S801D2AD8_MEMBERS } S801D2AD8;
/* AdvCameraPicture: first parameter of AdvCameraPicture_BeginCapture, AdvCameraPicture_CmdRestore, AdvCameraPicture_CmdMakeFilm */
/* S801D3A10: first parameter of AdvCameraPicture_CmdCapture */
typedef struct S801D3A10 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    s32 f38;
    f32 f3C;
    s32 f40;
    u8 p44[0x14];
    s32 f58;
    u8 p5C[0x38];
    struct HyBase *f94;
    GnkTaskV *f98[8];
    GnkTaskV *fB8;
} S801D3A10;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct HyBase HyBase;
typedef struct T_AdvCameraPicture_LoadFilm_arg1 T_AdvCameraPicture_LoadFilm_arg1;
typedef struct T_AdvCameraPicture_LoadFilm_table T_AdvCameraPicture_LoadFilm_table;
typedef struct T_AdvCameraPicture_CmdRestore_obj T_AdvCameraPicture_CmdRestore_obj;
typedef struct T_AdvCameraPicture_CmdCapture_rect T_AdvCameraPicture_CmdCapture_rect;
#define T_AdvCameraPicture_LoadFilm_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_AdvCameraPicture_LoadFilm_arg1 { T_AdvCameraPicture_LoadFilm_arg1_MEMBERS };
#define T_AdvCameraPicture_LoadFilm_table_MEMBERS \
    u32 f0; \
    s32 f4; \
    u8 f8[1];
struct T_AdvCameraPicture_LoadFilm_table { T_AdvCameraPicture_LoadFilm_table_MEMBERS };
#define T_AdvCameraPicture_CmdCapture_rect_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_AdvCameraPicture_CmdCapture_rect { T_AdvCameraPicture_CmdCapture_rect_MEMBERS };
extern const char lbl_80573AA0[6] = "start";  /* 0x80573AA0 */
extern const char lbl_80573AA8[5] = "stop";  /* 0x80573AA8 */
extern const char lbl_80573AB0[8] = "capture";  /* 0x80573AB0 */
extern const char lbl_80573AB8[8] = "restore";  /* 0x80573AB8 */
#pragma explicit_zero_data on
extern const char lbl_80573AC0[8] = "";
#pragma explicit_zero_data reset  /* 0x80573AC0 */

typedef struct { f32 x, y, z, u, v; s32 color; } Vert;
static inline void SetQuadVertices(Vert *v, const f32 *r, f32 u, f32 t, f32 width, f32 height, u32 alpha) {
f32 x1,y1,y0,x0=r[0],t1;
u32 color=alpha<<24;
v[0].x=x0;y0=r[1];v[0].y=y0;color |= 0xffffff;v[0].z=0.0f;y1=r[3];t1=t+height;x1=r[2];
v[0].u=u;v[0].v=t;v[0].color=color;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=u;v[1].v=t1;v[1].color=color;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=width;v[2].v=t;v[2].color=color;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=width;v[3].v=t1;v[3].color=color;
}

void MrsUnit_PostCommand1(void *,s32,s32 *);
typedef union ScriptWord { u64 v; struct { u32 hi, lo; } i; struct { u32 hi; f32 lo; } f; } ScriptWord;
typedef struct T_AdvCameraPicture_CmdRestore_obj {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x80];
    ScriptWord f88;
} T_AdvCameraPicture_CmdRestore_obj;

#define BSWAP32(x) SWV_SWAP32(x, ((((x) >> 24) & 0xFF) | (((x) >> 8) & 0xFF00) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

extern const s32 AdvCameraPictureSlotCount[3];

struct ObjBase {
    u8 pad[0x10];
};

struct DelObjAt0 {
#ifdef TARGET_PC
    void *swv_vt_DelObjAt0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjAt0, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjAt0();
#endif
};
struct ScriptMgr : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_ScriptMgr; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ScriptMgr, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ScriptMgr, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ScriptMgr, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ScriptMgr, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ScriptMgr, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ScriptMgr, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ScriptMgr, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ScriptMgr, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ScriptMgr, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ScriptMgr, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ScriptMgr, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ScriptMgr, 0x34, void (*)(void *))((void *)this); }
    void v12(void *a0, const char *a1) { return SWV_VFN(swv_vt_ScriptMgr, 0x38, void (*)(void *, void *, const char *))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(void *, const char *);
#endif
};
s32 *AdvCameraPicture_GetSlot(void *, u32, s32);
void AdvCameraPicture_ClearPhoto(void *, s32, s32);
void AdvCameraPicture_EndCapture(AdvCameraPicture *);
void GnkTagErrorf(void *, const char *, ...);
u8 *SysReservedGetAddr(s32);
extern const Str803C4F40 lbl_803C4F40;
extern SWV_DATA_CONST s32 AdvCameraPictureSlotBase[];
extern s32 lbl_8056FDF0;

s32 MrsRender_Render(void);
void HyEnv_SetDrawTexture(s32, s32);

void *AdvCameraPicture_ctor(AdvCameraPicture *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvCameraPicture_Init(AdvCameraPicture *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    extern M2C_UNK AdvCameraPicture_vtbl[];
    extern Entry801D406C AdvCameraPicture_CommandTable[];

    MrsUnit_ctor(arg0, arg1, 0x100D);
    arg0->f10 = AdvCameraPicture_vtbl;
    AdvCameraPicture_Init(arg0);
    MrsUnit_AddCommandTable(arg0, AdvCameraPicture_CommandTable);
    arg0->f0 = 0x43495041;
    return arg0;
}

void *AdvCameraPicture_dtor(AdvCameraPicture *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvCameraPicture_Release(AdvCameraPicture *);
    extern M2C_UNK AdvCameraPicture_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = AdvCameraPicture_vtbl;
        AdvCameraPicture_Release(arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct V_AdvCameraPicture_Init_p {
    u8 p0[0x4];
    u8 f4[0x94];
    s32 f98;
} V_AdvCameraPicture_Init_p;
void AdvCameraPicture_Init(AdvCameraPicture *arg0) {
    s32 zero;
    V_AdvCameraPicture_Init_p *p;
    s32 i;

    zero = 0;
    arg0->f94 = zero;
    i = 0;
    p = (V_AdvCameraPicture_Init_p *)arg0;
    do {
        p->f98 = zero;
        AdvCameraPicture_ClearPhoto(arg0, 0, i);
        i += 1;
        p = (V_AdvCameraPicture_Init_p *)p->f4;
    } while (i < 8);
    arg0->fB8 = 0;
}

void AdvCameraPicture_Release(AdvCameraPicture *arg0) {
    s32 i;
    GnkTaskV *owned;
    GnkTaskV *obj;

    owned = ((GnkTaskV *)arg0->f94);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f94 = (s32)NULL;
    }
    for (i = 0; i < 8; i++) {
        AdvCameraPicture_ClearPhoto(arg0, 0, i);
    }
    obj = ((GnkTaskV *)arg0->fB8);
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->fB8 = (s32)NULL;
    }
    AdvCameraPicture_EndCapture(arg0);
    lbl_8056FDF0 = 0;
    arg0->f4 &= 0xFFFF0000;
}

void AdvCameraPicture_SetPhoto(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void IzMemCopy(s32 *, s32 *, s32);
    u32 a;
    u32 b;
    s32 size;
    s32 *dst;

    AdvCameraPicture_ClearPhoto(arg0, arg1, arg2);
    if (arg3 != NULL) {
        if (arg3[0] != SWV_FOURCC(0x4748534C)) {
            GnkTagErrorf(arg0, lbl_803C4F40.s0);
            return;
        }
        b = arg3[2];
        a = arg3[1];
        size = BSWAP32(a) + BSWAP32(b);
        if (size > 0x400) {
            GnkTagErrorf(arg0, lbl_803C4F40.sE);
            return;
        }
        dst = AdvCameraPicture_GetSlot(arg0, arg1, arg2);
        if (dst != NULL) {
            IzMemCopy(dst, arg3, size);
        }
    }
}

s32 *AdvCameraPicture_GetPhoto(void *arg0, u32 arg1, s32 arg2) {
    s32 *var_r3;

    var_r3 = AdvCameraPicture_GetSlot(arg0, arg1, arg2);
    if (var_r3 == NULL) {
        return (s32 *) NULL;
    }
#ifdef TARGET_PC
    if ((u32) *var_r3 != SWV_FOURCC(0x4748534C)) { /* PC: the loaded tag is BE bytes */
#else
    if ((u32) (*var_r3 + 0xB8B80000) != 0x534CU) {
#endif
        var_r3 = (s32 *)NULL;
    }
    return var_r3;
}

void AdvCameraPicture_ClearPhoto(void *arg0, s32 arg1, s32 arg2) {
    AdvCameraPicture *self = (AdvCameraPicture *)arg0;
    s32 *chunk;
    GnkTaskV *obj;

    chunk = AdvCameraPicture_GetSlot(arg0, arg1, arg2);
    if (chunk != NULL) {
        *chunk = 0x53454741;
        if (arg1 == 0) {
            obj = (GnkTaskV *)self->f98[arg2];
            if (obj != NULL) {
                obj->m803ABC68();
                self->f98[arg2] = 0;
            }
        }
    }
}

s32 *AdvCameraPicture_GetSlot(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 > 2) {
        GnkTagErrorf(arg0, lbl_803C4F40.s23);
        return (s32 *) NULL;
    }
    if (arg2 < 0 || arg2 >= AdvCameraPictureSlotCount[arg1]) {
        GnkTagErrorf(arg0, lbl_803C4F40.s35);
        return (s32 *) NULL;
    }
    return (s32 *)(((arg2 + AdvCameraPictureSlotBase[arg1]) << 10) + (s32)SysReservedGetAddr(2));
}

void fn_801D2AD8(S801D2AD8 *arg0, s32 arg1, f32 farg0) {
    s32 MrsRender_Render(void);
    void *MrsGetUnit(s32);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    void HyEnv_SetDrawTexture(s32, s32);
    extern s32 gHyCurrentEnv;
    s32 mgr;
    MrsRender *p;

    if (!(arg0->f4 & 0x4000)) {
        p = (MrsRender *)MrsGetUnit(0x11C);
        mgr = gHyCurrentEnv;
        HyEnv_SetDrawTexture(mgr, ((s32 (*)(void *))MrsRender_Render)(p));
        fn_801D2CA8(arg0, (void *)arg1,
                    (p->f94 * p->fA4) / (f32) p->f9C,
                    (p->f98 * p->fA4) / (f32) p->fA0,
                    farg0);
    }
}
void fn_801D2BC0(S801D3A10 *arg0, const f32 *arg1, u32 arg2) {
void HyDrawTexStripProj(Vert *, s32, s32);
void HyEnv_SetDrawTextureIndexed(s32,s32,s32);
extern s32 gHyCurrentEnv;
Vert v[4]; s32 tex;
if(arg2<=7) tex=(s32)arg0->f98[arg2]; else tex=0;
if(tex) {
f32 u,t,z,x0,y0,y1,x1;
HyEnv_SetDrawTextureIndexed(gHyCurrentEnv,tex,0);
z=0.0f; y0=arg1[1]; x0=arg1[0]; y1=arg1[3]; t=0.75f; x1=arg1[2]; u=1.0f;
v[0].x=x0; v[0].y=y0; v[0].z=z; v[0].u=z; v[0].v=z; v[0].color=-1;
v[1].x=x0; v[1].y=y1; v[1].z=z; v[1].u=z; v[1].v=t; v[1].color=-1;
v[2].x=x1; v[2].y=y0; v[2].z=z; v[2].u=u; v[2].v=z; v[2].color=-1;
v[3].x=x1; v[3].y=y1; v[3].z=z; v[3].u=u; v[3].v=t; v[3].color=-1;
HyDrawTexStripProj(v,4,1);
}}

void fn_801D2CA8(void *arg0,void * __restrict arg1,f32 width,f32 height,f32 spread) {
void HyDrawTexStripProj(Vert*,s32,s32);
#ifdef TARGET_PC
u32 __cvt_fp2unsigned(f64);void HyDrawTexStripProjEx(Vert*,s32,s32,s32);
#else
u32 __cvt_fp2unsigned(f32);void HyDrawTexStripProjEx(Vert*,s32,s32,s32);
#endif
void HyEnv_PushAttr(s32);void HyEnv_CommitAttr(s32);void HyEnv_PopAttr(s32);
extern s32 gHyCurrentEnv;
Vert vertices[64];Vert *v=vertices;S80362BB0 *mgr;u8 *state;s32 count,x,y; T_AdvCameraPicture_CmdCapture_rect *obj1 = (T_AdvCameraPicture_CmdCapture_rect *)arg1;
HyEnv_PushAttr(gHyCurrentEnv);mgr=(S80362BB0 *)gHyCurrentEnv;HyEnv_CommitAttr((s32)mgr);
state=(u8 *)mgr->f120;state[0x4d]=(state[0x4d]&0xc7)|0x18;
if(0.0f!=spread){
count=0;
for(x=0;x<4;x++){
f32 u=((f32)x-1.5f)*spread/256.0f;
for(y=0;y<4;y++){
f32 t=((f32)y-1.5f)*spread/256.0f;
SetQuadVertices(v,(const f32*)arg1,u,t,u+width,height,__cvt_fp2unsigned(255.0f/(f32)++count));
v+=4;
}
}
HyDrawTexStripProjEx(vertices,64,4,1);
}else{
f32 u,t,x0,y0,y1,x1,z;
y0=obj1->f4; x0=obj1->f0; y1=obj1->fC; t=height; x1=obj1->f8; u=width; z=0.0f;
v[0].x=x0;v[0].y=y0;v[0].z=z;v[0].u=0.0f;v[0].v=0.0f;v[0].color=-1;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=0.0f;v[1].v=t;v[1].color=-1;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=u;v[2].v=0.0f;v[2].color=-1;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=u;v[3].v=t;v[3].color=-1;
HyDrawTexStripProj(v,4,1);
}
HyEnv_PopAttr(gHyCurrentEnv);
}
void AdvCameraPicture_BeginCapture(AdvCameraPicture *arg0) {
    void MrsRender_Start(void *, s32, f32, f32);
    void *MrsGetUnit(M2C_UNK);
    void *temp_r30;
    S801D2AD8 *temp_r31;

    temp_r30 = MrsGetUnit(0x11C);
    temp_r31 = (S801D2AD8 *)MrsGetUnit(0x105);
    if (!(arg0->f4 & 0x8000)) {
        if (temp_r30 != NULL) {
            MrsRender_Start(temp_r30, 1, 256.0f, 192.0f);
        }
        if (temp_r31 != NULL) {
            temp_r31->f4 = (s32) (temp_r31->f4 | 0x8000);
        }
        arg0->f4 = (s32) (arg0->f4 | 0x8000);
    }
}

void AdvCameraPicture_EndCapture(AdvCameraPicture *arg0) {
    M2C_UNK MrsRender_Stop(void *);
    void *MrsGetUnit(M2C_UNK);
    void *temp_r30;
    S801D2AD8 *temp_r31;

    temp_r30 = MrsGetUnit(0x11C);
    temp_r31 = (S801D2AD8 *)MrsGetUnit(0x105);
    if (arg0->f4 & 0x8000) {
        if (temp_r30 != NULL) {
            MrsRender_Stop(temp_r30);
        }
        if (temp_r31 != NULL) {
            temp_r31->f4 = (s32) (temp_r31->f4 & 0xFFFF7FFF);
        }
        arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
    }
}

void AdvCameraPicture_ReleasePhoto(void *arg0, u32 arg1, s32 arg2) {
    void AdvCameraPicture_ClearPhoto(void *, s32, s32);
    s32 n;
    s32 i;

    if (arg1 <= 2) {
        if (arg2 >= 0) {
            AdvCameraPicture_ClearPhoto(arg0, arg1, arg2);
            return;
        }
        n = AdvCameraPictureSlotCount[arg1];
        for (i = 0; i < n; i++) {
            AdvCameraPicture_ClearPhoto(arg0, arg1, i);
        }
    }
}

void AdvCameraPicture_FilmToAlbum(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void AdvCameraPicture_SetPhoto(void *, s32, s32, s32 *);

    AdvCameraPicture_SetPhoto(arg0, arg2, arg3, AdvCameraPicture_GetPhoto(arg0, 0, arg1));
}

void AdvCameraPicture_InsertFront(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void AdvCameraPicture_SetPhoto(void *, s32, s32, s32 *);
    s32 i;

    if (arg2 > 0) {
        for (i = 0x27 - arg2; i >= 0; i--) {
            AdvCameraPicture_SetPhoto(arg0, arg3, i + arg2, AdvCameraPicture_GetPhoto(arg0, arg3, i));
            AdvCameraPicture_ClearPhoto(arg0, arg3, i);
        }
        for (i = 0; i < arg2; i++) {
            if (*arg1 >= 0) {
                AdvCameraPicture_SetPhoto(arg0, arg3, i, AdvCameraPicture_GetPhoto(arg0, 0, *arg1));
            } else {
                AdvCameraPicture_ClearPhoto(arg0, arg3, i);
            }
            arg1++;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AdvCameraPicture_SaveFilm(void *arg0, T_AdvCameraPicture_SaveFilm_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 AdvCameraPicture_CalcFilmSize(void *, s32);
    void *memset(void *, int, unsigned long);
    void IzMemCopy(s32 *, s32 *, s32);
    s32 n, j;
    IzHslFile *p;
    s32 count;
    T_AdvCameraPicture_LoadFilm_table *table;
    IzHslFile *entry;
    u32 offset, a, b, total;
    u32 a2, b2, offset2;
    s32 result;
    if (AdvCameraPicture_CalcFilmSize(arg0,arg2)>arg3) {
        GnkTagErrorf(arg0,lbl_803C4F40.s4C);
        return -1;
    }
    n=AdvCameraPictureSlotCount[arg2];
    count=0;
    for(arg3=0;arg3<n;arg3++) if(AdvCameraPicture_GetPhoto(arg0,arg2,arg3)) count++;

    arg1->f0= SWV_FOURCC(0x41504943);
    
    arg1->f8=SWV_FOURCC(0x10000000);
    arg1->fE=0;
    arg1->fC=0;
    table=(T_AdvCameraPicture_LoadFilm_table *)((u8 *)arg1+BSWAP32(arg1->f8));
    arg3=(count+0x17)&~0xF;
    memset(table,0,arg3);
    table->f0=arg3;
    p=(IzHslFile *)(((u8 *)table)+arg3);
    arg3=0;
    table->f4=count;
    for(j=0;j<n;j++) {
        entry=(IzHslFile *)AdvCameraPicture_GetPhoto(arg0,arg2,j);
        if(entry) {
            table->f8[arg3]=j;
            b=entry->f8;
            a=entry->f4;
            IzMemCopy((s32 *)p,(s32 *)entry,BSWAP32(a)+BSWAP32(b));
            a2=p->f4;
            b2=p->f8;
            arg3++;
            p=(IzHslFile *)(BSWAP32(b2)+(BSWAP32(a2)+(u8 *)p));
        }
    }
    offset2=arg1->f8;
    result=(u8 *)p-(u8 *)arg1;
    total=result-BSWAP32(offset2);
    arg1->f4=BSWAP32(total);
    return result;
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AdvCameraPicture_LoadFilm(void *arg0, T_AdvCameraPicture_LoadFilm_arg1 *arg1, s32 arg2) {
 void MrsUnit_PostCommand1(void *,s32,s32 *);
 s32 i;
 u8 *entry;
 IzHslFile *p;
 s32 id;
 u32 a,b;
 T_AdvCameraPicture_LoadFilm_table *table;
 AdvCameraPicture_ReleasePhoto(arg0,arg2,-1);
 if(arg1->f0!=SWV_FOURCC(0x41504943)) return 0;
 table=(T_AdvCameraPicture_LoadFilm_table *)((u8 *)arg1+BSWAP32(arg1->f8));
 p=(IzHslFile *)((u8 *)table+table->f0);
 i=0;
 while(i<table->f4) {
 entry=&table->f8[i];
 AdvCameraPicture_SetPhoto(arg0,arg2,*entry,(s32 *)p);
 if(arg2==0) {
 id=*entry; MrsUnit_PostCommand1(arg0,0x100D1001,&id);
 }
 i++;
 a=p->f4;
 b=p->f8;
 p=(IzHslFile *)(BSWAP32(b)+(BSWAP32(a)+((u8 *)p)));
 }
 return 1;
}
#pragma pop

s32 AdvCameraPicture_CalcFilmSize(void *arg0, s32 arg1) {
    s32 n;
    s32 i;
    s32 count;
    u32 total;
    u32 a;
    u32 b;
    IzHslFile *p;

    n = AdvCameraPictureSlotCount[arg1];
    count = 8;
    total = 0;
    for (i = 0; i < n; i++) {
        p = (IzHslFile *) AdvCameraPicture_GetPhoto(arg0, arg1, i);
        if (p != NULL) {
            count++;
            a = p->f4;
            b = p->f8;
            total += BSWAP32(a) + BSWAP32(b);
        }
    }
    return total + ((count + 0xF) & ~0xF) + 0x10;
}

void AdvCameraPicture_CmdStart(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvCameraPicture_CmdStop(AdvCameraPicture *arg0) {
    void AdvCameraPicture_Release(AdvCameraPicture *);
    void AdvCameraPicture_Init(AdvCameraPicture *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvCameraPicture_Release(arg0);
    AdvCameraPicture_Init(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma push
void AdvCameraPicture_CmdRestore(AdvCameraPicture *arg0) {
    void *MrsGetUnit(s32);
    void MrsUnit_SetResult(void *,s32 *);
    void MrsUnit_PostCommand1(void *,s32,s32 *);
    void MrsUnit_InsertCommand3(void *,s32,s32 *,f32 *,s32 *);
    void IzHslNode_Init(ScriptWord *);
    void IzHsl_GetRoot(ScriptWord *,void *);
    u64 IzHslNode_GetChildNamed(ScriptWord *,const char *,s32);
    u64 IzHslNode_GetAttr(ScriptWord *,const char *);
    ScriptWord src1,x1,y1,src2,x2,t1,t2,t3,t4,copy;
    s32 error,idparam; f32 value; s32 zero,done; s32 param;
    s32 id;
    T_AdvCameraPicture_CmdRestore_obj *obj;
    id=arg0->f38;
    obj=(T_AdvCameraPicture_CmdRestore_obj *)MrsGetUnit(0x105);
    switch(arg0->f58) {
    case 0:
        if(!(arg0->f4&0x8000)) AdvCameraPicture_BeginCapture(arg0);
        if(!AdvCameraPicture_GetPhoto(arg0,0,id)) {
            GnkTagErrorf(arg0,lbl_803C4F40.s63,id);
            error=-1; MrsUnit_SetResult(arg0,&error); return;
        }
        arg0->f58++;
    case 1:
        IzHslNode_Init(&src1);
        IzHsl_GetRoot(&src1,AdvCameraPicture_GetPhoto(arg0,0,id));
        t1.v=IzHslNode_GetChildNamed(&src1,lbl_803C4F40.s71,0); x1=t1;
        t2.v=IzHslNode_GetChildNamed(&x1,lbl_803C4F40.s7F,0);
        y1=t2;
        copy.i.hi=y1.i.hi; copy.i.lo=y1.i.lo;
        obj->f88=copy;
        param=(s32)&obj->f88; MrsUnit_PostCommand1(obj,3,&param);
        arg0->f58++; break;
    case 2:
        if(!(obj->f4&0x80000000)) {
            IzHslNode_Init(&src2);
            IzHsl_GetRoot(&src2,AdvCameraPicture_GetPhoto(arg0,0,id));
            t3.v=IzHslNode_GetChildNamed(&src2,lbl_803C4F40.s71,0); x2=t3;
            t4.v=IzHslNode_GetAttr(&x2,lbl_803C4F40.s85);
            zero=0; value=t4.f.lo; idparam=id;
            MrsUnit_InsertCommand3(arg0,0x100D1000,&idparam,&value,&zero);
            arg0->f58++;
        } break;
    case 3:
        AdvCameraPicture_EndCapture(arg0); done=0; MrsUnit_SetResult(arg0,&done); break;
    }
}
void AdvCameraPicture_CmdMakeFilm(AdvCameraPicture *arg0) {
 void *MrsGetUnit(s32);
 void MrsUnit_SetResult(void *,s32 *);
 void MrsUnit_InsertCommand1(void *,s32,s32 *);
 s32 sp10,spC,sp8;
 s32 id; s32 *data;
 id=arg0->f38;
 MrsGetUnit(0x105);
 switch(arg0->f58) {
 case -1:
 failed:
 arg0->f58=-1;
 AdvCameraPicture_EndCapture(arg0);
 sp10=-1; MrsUnit_SetResult(arg0,&sp10); break;
 case 0:
 if(!(arg0->f4&0x8000)) AdvCameraPicture_BeginCapture(arg0);
 data=AdvCameraPicture_GetPhoto(arg0,arg0->f3C,arg0->f40);
 AdvCameraPicture_SetPhoto(arg0,0,arg0->f38,data);
 if(data==NULL) goto failed;
 spC=id; MrsUnit_InsertCommand1(arg0,0x100D1001,&spC);
 arg0->f58++;
 break;
 case 1:
 AdvCameraPicture_EndCapture(arg0);
 sp8=0; MrsUnit_SetResult(arg0,&sp8); break;
 }
}

void AdvCameraPicture_CmdCapture(S801D3A10 *arg0) {
    volatile S801D3A10 *va = arg0;
    void *MrsGetUnit(s32);
    void MrsUnit_SetResult(void *, s32 *);
    void *GnkNew(s32);
    void GnkDeleteArray(void *);
    void GnkEnvPush(void);
    void GnkEnvPop(void);
    void *HyTexCapture_ctor(void *, s32, s32);
    void *HyTexSurface_ctor(void *, s32, s32);
    void *HyTexture_ctor2(void *, void **, s32);
    s32 HyTexture_IsReady(void *);
    void IzFree(void *, s32);
    void IzHslElement_ctorRoot(void *);
    void *IzHslElement_AddChild(void *);
    void IzHslElement_SetAttr(void *, const char *, void *);
    void *IzStringRep_Create(void *, const char *, s32, s32);
    void IzHslWriter_Build(s32 **, void *, s32, s32);
#ifdef TARGET_PC
    s32 HyEnv_GetMatrix(s32);
    void HyEnv_CommitAttr(s32);
    void IzMtx_Identity(void *);
#else
    void HyEnv_GetMatrix(s32);
    void HyEnv_CommitAttr(s32);
    void IzMtx_Identity(void);
#endif
    void OSSleepTicks(s64);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    s32 strlen(const char *);
    extern u8 lbl_803E7A88[];
    extern s32 gHyCurrentEnv;
    s32 *data[68];
    f32 rect[4];
    IzHslValue arg;
    GnkTaskV *sp10;
    s32 spC;
    s32 sp8;
    IzHslElement *obj;
    T_AdvCameraPicture_CmdCapture_ctx *ctx;
    ScriptMgr *mgr;
    s32 idx;
    GnkTaskV *r;
    s32 flag;
    f32 scale;
    IzHslElement *str;
    const char *text;
    S80362BB0 *m;
    GnkTaskV *zero;
    f32 w, h;

    ctx = (T_AdvCameraPicture_CmdCapture_ctx *)MrsGetUnit(0x11C);
    mgr = (ScriptMgr *)MrsGetUnit(0x105);
    idx = arg0->f38;
    scale = arg0->f3C;
    flag = arg0->f40;
    switch (arg0->f58) {
    case 0:
        if (!(va->f4 & 0x8000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            GnkTagErrorf(arg0, lbl_803C4F40.s8B);
            spC = -1;
            MrsUnit_SetResult(arg0, &spC);
            break;
        }
        arg0->f4 |= 0x4000;
        lbl_8056FDF0 = 1;
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        arg0->f4 &= ~0x4000;
        r = (GnkTaskV *)GnkNew(0x34);
        if (r != NULL) {
            r = (GnkTaskV *)HyTexCapture_ctor(r, ((s32 (*)(void *))MrsRender_Render)(ctx), 0);
        }
        arg0->f94 = (HyBase *)r;
        arg0->f58++;
    case 2:
        if (arg0->f94->f4 & 0x80000000) break;
        lbl_8056FDF0 = 0;
        if (flag != 0) {
            obj = (IzHslElement *)GnkNew(0x30);
            if (obj != NULL) {
                IzHslElement_ctorRoot(obj);
                obj->f0 = lbl_803E7A88;
            }
            str = (IzHslElement *)IzHslElement_AddChild(obj);
            str->f4 = 1;
            str->f10 = 2;
            text = lbl_803C4F40.s71;
            r = (GnkTaskV *)str->f8;
            if (r != NULL) {
                if (--r->f8 == 0) {
                    IzFree(r, 0);
                }
            }
            if (text != NULL && *text != 0) {
                s32 len = strlen(text);
                if (text == NULL || len <= 0) {
                    r = (GnkTaskV *)NULL;
                } else {
                    r = (GnkTaskV *)IzStringRep_Create(&str->f8, text, len, 0);
                }
                str->f8 = (S803AF2B4_f8 *)r;
            } else {
                str->f8 = 0;
            }
            arg.f0 = 0;
            arg.f4_f = scale;
            arg.f8 = 1;
            IzHslElement_SetAttr(str, lbl_803C4F40.s85, &arg);
            if (&arg != NULL) {
                r = (GnkTaskV *)arg.f0;
                if (r != NULL) {
                    if (--r->f8 == 0) {
                        IzFree(r, 0);
                    }
                }
            }
            mgr->v12(str, lbl_803C4F40.s7F);
            IzHslWriter_Build(data, obj, 0, 0x40000);
            SWV_VDELETE((DelObjAt0 *)obj);
            AdvCameraPicture_SetPhoto(arg0, 0, idx, data[0]);
            GnkDeleteArray(data[0]);
        }
        arg0->f58++;
        break;
    case 3:
        r = (GnkTaskV *)GnkNew(0x40);
        if (r != NULL) {
            r = (GnkTaskV *)HyTexSurface_ctor(r, arg0->f94->f20, 0);
        }
        arg0->fB8 = r;
        arg0->f58++;
        break;
    case 4:
#ifdef TARGET_PC
        /* PC: the snapshot's texture was queued for the loader thread one frame ago (case 3). The Wii's loader
           always gets its turn during the retrace wait; with the frame limiter off or fast-forward on it may not
           have run yet, and the photo would be composed from an unloaded texture (black). Wait for it. */
        if (arg0->fB8 != NULL && *(void **)((u8 *)arg0->fB8 + 0x3C) != NULL &&
            *(s32 *)(*(u8 **)((u8 *)arg0->fB8 + 0x3C) + 0xE4) == 0) {
            break;
        }
#endif
        if (arg0->f94 != NULL) {
            SWV_VDELETE(((GnkTaskV *)arg0->f94));
            arg0->f94 = 0;
        }
        ctx->f4 = (ctx->f4 | 0x2000) & ~0x4000;
        GnkEnvPush();
        ctx->f4 &= ~0x40;
        gHyCurrentEnv = ctx->fAC;
#ifdef TARGET_PC
        IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = the HyEnv_GetMatrix result */
#else
        HyEnv_GetMatrix(gHyCurrentEnv);
        IzMtx_Identity();
#endif
        m = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr((s32)m);
        zero = 0;
        m->f120->f42 = (u16)zero;
        HyEnv_SetDrawTexture(gHyCurrentEnv, ((s32)arg0->fB8));
        w = ctx->f94 * ctx->fA4 / (f32)ctx->f9C;
        h = ctx->f98 * ctx->fA4 / (f32)ctx->fA0;
        rect[0] = 0.0f;
        rect[1] = 0.0f;
        rect[2] = 640.0f;
        rect[3] = 480.0f;
        fn_801D2CA8(arg0, rect, w, h, scale);
        GnkEnvPop();
        if (arg0->fB8 != NULL) {
            arg0->fB8->m803ABC68();
            arg0->fB8 = zero;
        }
        r = (GnkTaskV *)GnkNew(0x34);
        if (r != NULL) {
            r = (GnkTaskV *)HyTexCapture_ctor(r, ((s32 (*)(void *))MrsRender_Render)(ctx), 0);
        }
        arg0->f94 = (HyBase *)r;
        arg0->f58++;
    case 5:
        if (arg0->f94->f4 & 0x80000000) break;
        r = (GnkTaskV *)GnkNew(0x40);
        if (r != NULL) {
            r = (GnkTaskV *)HyTexSurface_ctor(r, arg0->f94->f20, 0);
        }
        sp10 = r;
        if (arg0->f98[idx] != NULL) {
            arg0->f98[idx]->m803ABC68();
            arg0->f98[idx] = 0;
        }
        r = (GnkTaskV *)GnkNew(0x48);
        if (r != NULL) {
#ifdef TARGET_PC
            r = (GnkTaskV *)HyTexture_ctor2(r, (void **)&sp10, 1);
#else
            r = (GnkTaskV *)HyTexture_ctor2(r, &(void *)sp10, 1);
#endif
        }
        arg0->f98[idx] = r;
        while (!HyTexture_IsReady(arg0->f98[idx])) {
            OSSleepTicks((s64)(*(u32 *)0x800000F8 / 4 / 125000) * 5 / 8);
        }
        sp10->m803ABC68();
        if (arg0->f94 != NULL) {
            SWV_VDELETE(((GnkTaskV *)arg0->f94));
            arg0->f94 = 0;
        }
        ctx->f4 = ((ctx->f4 & ~0x2000) | 0x4000) & ~0x40;
        arg0->f4 &= ~0x4000;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

#pragma pop
void AdvCameraPicture_ClearAll(void) {
    s32 i;

    for (i = 0; i < 0x33; i++) {
        *(s32 *)((i << 10) + (s32)SysReservedGetAddr(2)) = 0x53454741;
    }
}

/* ---- the file's data and static initialiser (was auto/text_801D406C.c) ---- */
/* C++ source: a const offset table filled at start-up (`const s32 offs[] = { 0, offs[0] + 8, offs[1] + 0x28 }`, so the
   stores go to a const object and are scheduled first) and a {id, name, pointer-to-member} table whose PTMFs were cast
   from a derived class, so mwcc keeps them as .data temporaries copied in by the initialiser. */

extern char lbl_803C4F34[];
void MrsUnit_Phase1Pre(), IzTask_Phase1Post(), IzTask_Phase2Pre(), IzTask_Phase2Post(), IzTask_Phase3Pre(), IzTask_Phase3Post(),
    IzTask_Phase4Pre(), IzTask_Phase4Post(), IzTask_CanDelete(), IzTask_Slot30(), IzTask_Kill(), MrsUnit_SaveHsl(), MrsUnit_PrintStatus();

Entry801D406C AdvCameraPicture_CommandTable[6] = {
    { 1, lbl_80573AA0 },
    { 2, lbl_80573AA8 },
    { 0x100D1000, lbl_80573AB0 },
    { 0x100D1001, lbl_80573AB8 },
    { 0x100D1002, lbl_803C4F34 },
    { 0, lbl_80573AC0 },
};
M2C_UNK AdvCameraPicture_vtbl[19] = {
    0, 0, (M2C_UNK)AdvCameraPicture_dtor, (M2C_UNK)MrsUnit_Phase1Pre, (M2C_UNK)IzTask_Phase1Post, (M2C_UNK)IzTask_Phase2Pre,
    (M2C_UNK)IzTask_Phase2Post, (M2C_UNK)IzTask_Phase3Pre, (M2C_UNK)IzTask_Phase3Post, (M2C_UNK)IzTask_Phase4Pre, (M2C_UNK)IzTask_Phase4Post,
    (M2C_UNK)IzTask_CanDelete, (M2C_UNK)IzTask_Slot30, (M2C_UNK)IzTask_Kill, (M2C_UNK)MrsUnit_SaveHsl, (M2C_UNK)MrsUnit_PrintStatus,
    0, 0, 0,
};
static Ptmf801D406C_data AdvCameraPicture_CmdStart_pmf = { 0, -1, (u32)AdvCameraPicture_CmdStart };
static Ptmf801D406C_data AdvCameraPicture_CmdStop_pmf = { 0, -1, (u32)AdvCameraPicture_CmdStop };
static Ptmf801D406C_data AdvCameraPicture_CmdCapture_pmf = { 0, -1, (u32)AdvCameraPicture_CmdCapture };
static Ptmf801D406C_data AdvCameraPicture_CmdRestore_pmf = { 0, -1, (u32)AdvCameraPicture_CmdRestore };
static Ptmf801D406C_data AdvCameraPicture_CmdMakeFilm_pmf = { 0, -1, (u32)AdvCameraPicture_CmdMakeFilm };
extern const Ptmf801D406C lbl_803C9750; /* __ptmf_null */

void AdvCameraPicture_SInit(void) {
    ((s32 *)AdvCameraPictureSlotBase)[1] = AdvCameraPictureSlotBase[0] + 8;
    ((s32 *)AdvCameraPictureSlotBase)[2] = AdvCameraPictureSlotBase[1] + 0x28;
    AdvCameraPicture_CommandTable[0].fn = *(Ptmf801D406C *)&AdvCameraPicture_CmdStart_pmf;
    AdvCameraPicture_CommandTable[1].fn = *(Ptmf801D406C *)&AdvCameraPicture_CmdStop_pmf;
    AdvCameraPicture_CommandTable[2].fn = *(Ptmf801D406C *)&AdvCameraPicture_CmdCapture_pmf;
    AdvCameraPicture_CommandTable[3].fn = *(Ptmf801D406C *)&AdvCameraPicture_CmdRestore_pmf;
    AdvCameraPicture_CommandTable[4].fn = *(Ptmf801D406C *)&AdvCameraPicture_CmdMakeFilm_pmf;
    AdvCameraPicture_CommandTable[5].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B314C)(void) = AdvCameraPicture_SInit;
#pragma force_active reset

extern const s32 AdvCameraPictureSlotCount[3] = { 8, 40, 3 };
__declspec(section ".rodata") char lbl_803C4F34[9] = "makefilm";
extern const Str803C4F40 lbl_803C4F40 = {
    "illigal chunk",
    "Photo Size Too Large",
    "Work out of range",
    "Photo num out of range",
    "save buffer not enough",
    "film %d empty",
    "CameraPicture",
    "Scene",
    "focus",
    "Render not Prepared"
};

__declspec(section ".data") SWV_DATA_CONST s32 AdvCameraPictureSlotBase[4] = {0}; /* read-only to this file */

} /* extern "C" */
