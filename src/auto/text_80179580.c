/* Functions from 0x80179580 to 0x8017A34C, a part of text_80179570.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Variant.h"
#include "cls/GameGlobals.h"
#include "cls/S8019C7D0.h"
#include "cls/SlgWorkRef.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetColor3_80179C40_80179580: first parameter of SetColor3_80179C40 */
#define S_SetColor3_80179C40_80179580_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C;
typedef struct S_SetColor3_80179C40_80179580 { S_SetColor3_80179C40_80179580_MEMBERS } S_SetColor3_80179C40_80179580;
/* S_SetColor4_80179C40_80179580: first parameter of SetColor4_80179C40 */
#define S_SetColor4_80179C40_80179580_MEMBERS \
    u8 p0[0x70]; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
typedef struct S_SetColor4_80179C40_80179580 { S_SetColor4_80179C40_80179580_MEMBERS } S_SetColor4_80179C40_80179580;
/* S80179634: first parameter of SlgEventScrInstCam_slgCamSetFollowUnit, SlgEventScrInstCam_slgCamSetUnitPosGround, SlgEventScrInstCam_slgCamSetType, SlgEventScrInstCam_slgCamSetMoveTime, SlgEventScrInstCam_slgCamSetMoveType */
typedef struct S80179634 {
    u8 p0[0x14];
    union { s32 f14; f32 f14_1; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    u8 p2C[0xC];
    s32 f38;
    u8 p3C[0x260];
    Variant f29C;
    u8 p2B0[0xC];
    u16 f2BC;
} S80179634;
/* SlgEventScrInstCam: vtable SlgEventScrInstCam_vtbl (auto/text_80179580.c) */
#define Obj80403F38_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x288]; \
    Variant f29C; \
    struct T_lbl_8056FFBC_f68 *f2B0; \
    u8 p2B4[0xC]; \
    u8 f2C0[0x14]; \
    s32 f2D4;
typedef struct SlgEventScrInstCam { Obj80403F38_MEMBERS } SlgEventScrInstCam;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80179580_temp_r3 T_fn_80179580_temp_r3;
typedef struct T_fn_80179C40_self T_fn_80179C40_self;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x448]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80179580_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x10]; \
    u8 f14[0x288]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
struct T_fn_80179580_temp_r3 { T_fn_80179580_temp_r3_MEMBERS };
#define T_fn_80179C40_self_MEMBERS \
    u8 p0[0x2D8]; \
    f32 f2D8;
struct T_fn_80179C40_self { T_fn_80179C40_self_MEMBERS };
void SlgEventScrInstCam_slgCamSetFollowUnit(S80179634 *arg0);
void SlgEventScrInstCam_slgCamSetUnitPosGround(S80179634 *arg0);
void SlgEventScrInstCam_slgCamSetType(S80179634 *arg0);
void SlgEventScrInstCam_slgCamSetMoveTime(S80179634 *arg0);
void SlgEventScrInstCam_slgCamSetMoveType(S80179634 *arg0);
void SlgEventScrInstCam_slgCamMove(void *arg0);
void *SlgEventScrInstCamSet_Create(s32 arg0);
void *SlgEventScrInstCam_dtor(SlgEventScrInstCam *arg0, s32 arg1);
void SlgEventScrInstCam_Init(SlgEventScrInstCam *arg0);
void *SlgEventScrInstCamSet_GetCmdTable(void);
void *SlgEventScrInstCamSet_dtor(void *arg0, s32 arg1);
extern void *SlgEventScrCamCmdTable[];
extern void *SlgEventScrInstCam_vtbl[];
extern void *SlgEventScrInstCamSet_vtbl[];
extern void ScrInst_Slot10();
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern void SlgMsgNode_OnMessage();
extern void SlgEventScrInstCamSet_dtor_thunk();
extern void SlgEventScrInstCam_dtor_thunk();
extern void SlgMsgNode_BroadcastMessage();
/* SlgEventScrInstCam_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)SlgEventScrCamCmdTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403E70, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *SlgEventScrCamCmdTable[0x32] = { (void *)SWV_U16PAIR(0x44000000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetFollowUnit", (void *)0x00000000, (void *)SWV_U16PAIR(0x44010000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetUnitPosGround", (void *)0x00000000, (void *)SWV_U16PAIR(0x44020000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetType", (void *)0x00000000, (void *)SWV_U16PAIR(0x44030000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveTime", (void *)0x00000000, (void *)SWV_U16PAIR(0x44040000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveType", (void *)0x00000000, (void *)SWV_U16PAIR(0x44050800), (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamMove", (void *)0x00000000, (void *)SWV_U16PAIR(0x7FFF0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)SWV_U16PAIR(0x00000000) };
void *SlgEventScrInstCam_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstCam_dtor, (void *)SlgEventScrInstCam_Init, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstCam_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
void *SlgEventScrInstCamSet_vtbl[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstCamSet_dtor, (void *)SlgEventScrInstCamSet_GetCmdTable, (void *)SlgEventScrInstCamSet_Create, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstCamSet_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
static PtmfConst lbl_80403E70_ptmf120 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamSetFollowUnit };
static PtmfConst lbl_80403E70_ptmf12C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamSetUnitPosGround };
static PtmfConst lbl_80403E70_ptmf138 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamSetType };
static PtmfConst lbl_80403E70_ptmf144 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamSetMoveTime };
static PtmfConst lbl_80403E70_ptmf150 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamSetMoveType };
static PtmfConst lbl_80403E70_ptmf15C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstCam_slgCamMove };


typedef struct {
    u8 pad0[0x10];
    s32 argc;
    Variant args[8];
    u8 pad1[0x29C - 0xB4];
    Variant inner;
    u8 pad2[0x2BC - 0x2B0];
    u16 flags2BC;
    u8 pad3[0x2D4 - 0x2BE];
    u32 flags;
    f32 timer;
    s32 saved2DC;
    s32 saved2E0;
    s32 saved2E4;
} Cmd_80179C40;

void GnuCameraCtrl_SetEye(void*,void*);
static inline void SetColor3_80179C40(S_SetColor3_80179C40_80179580 *temp, f32 *a, T_fn_80179C40_self *self){
    if(self->f2D8==0.0f){
        temp->f30=a[0];
        temp->f34=a[1];
        temp->f38=a[2];
        temp->f3C=a[3];
        temp->f50=a[0];
        temp->f54=a[1];
        temp->f58=a[2];
        temp->f5C=a[3];
        temp->f40=a[0];
        temp->f44=a[1];
        temp->f48=a[2];
        temp->f4C=a[3];
        temp->f6C=1;
    }else GnuCameraCtrl_SetEye(temp,a);
}

void GnuCameraCtrl_SetTarget(void*,void*);
static inline void SetColor4_80179C40(S_SetColor4_80179C40_80179580 *temp, f32 *a, T_fn_80179C40_self *self){
    if(self->f2D8==0.0f){
        temp->f70=a[0];
        temp->f74=a[1];
        temp->f78=a[2];
        temp->f7C=a[3];
        temp->f90=a[0];
        temp->f94=a[1];
        temp->f98=a[2];
        temp->f9C=a[3];
        temp->f80=a[0];
        temp->f84=a[1];
        temp->f88=a[2];
        temp->f8C=a[3];
        temp->fAC=1;
    }else GnuCameraCtrl_SetTarget(temp,a);
}
static inline void SetColors_80179C40(Cmd_80179C40 *self, void *temp){
    
    f32 b[4],a[4],f4,f3,f2;
    if(self->args[0].type==0)f2=(f32)self->args[0].value.i;
    else if(self->args[0].type==1)f2=self->args[0].value.f;
    else f2=0.0f;
    if(self->args[1].type==0)f3=(f32)self->args[1].value.i;
    else if(self->args[1].type==1)f3=self->args[1].value.f;
    else f3=0.0f;
    if(self->args[2].type==0)f4=(f32)self->args[2].value.i;
    else if(self->args[2].type==1)f4=self->args[2].value.f;
    else f4=0.0f;
    a[0]=f2;a[1]=f3;a[2]=f4;a[3]=1.0f;
    SetColor3_80179C40(temp,a,(T_fn_80179C40_self *)self);
    if(self->args[3].type==0)f2=(f32)self->args[3].value.i;
    else if(self->args[3].type==1)f2=self->args[3].value.f;
    else f2=0.0f;
    if(self->args[4].type==0)f3=(f32)self->args[4].value.i;
    else if(self->args[4].type==1)f3=self->args[4].value.f;
    else f3=0.0f;
    if(self->args[5].type==0)f4=(f32)self->args[5].value.i;
    else if(self->args[5].type==1)f4=self->args[5].value.f;
    else f4=0.0f;
    b[0]=f2;b[1]=f3;b[2]=f4;b[3]=1.0f;
    SetColor4_80179C40(temp,b,(T_fn_80179C40_self *)self);
}

void *SlgEventScrInstCamSet_Create(s32 arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    
    T_fn_80179580_temp_r3 *temp_r3;

    temp_r3 = GnkNew(0x2E8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array(temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        SlgMsgNode_ctor((s32) &temp_r3->f2C0, arg0);
        temp_r3->f0 = ((M2C_UNK *)SlgEventScrInstCam_vtbl);
        temp_r3->f2C0 = &SlgEventScrInstCam_vtbl[7];
    }
    return temp_r3;
}

void SlgEventScrInstCam_slgCamSetFollowUnit(S80179634 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *); M2C_UNK IzFree(void*,M2C_UNK);
M2C_UNK SlgCameraSysSetMode(s32); M2C_UNK SlgCameraSysSetTargetUnit(s32); void *SlgUnits_FindEntryById(void*,s32); M2C_UNK SlgMain_ChangeField(void*,u32,s32);
extern S8019C7D0 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
Variant b;Variant a;T_lbl_8056FFBC_f68 *obj; s32 count,value;u32 param=gSlgMain?((u32)gSlgMain->f8C):0;
if(!param) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--b.obj_r->f8==0) IzFree(0,0);}
b.obj=NULL; arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}} else {
if(arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)arg0->f14_1;
else value=0;
if(value<0) {SlgCameraSysSetMode(1);obj=gSlgWork->f68;}
else {SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(value);obj=SlgUnits_FindEntryById(gSlgWork->f64,value);}
if(obj && obj->f454!=gSlgFlag->f8) SlgMain_ChangeField(gSlgMain,obj->f454,0);
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--a.obj_r->f8==0) IzFree(0,0);}
a.obj=NULL; arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}
}

void SlgEventScrInstCam_slgCamSetUnitPosGround(S80179634 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK fn_8016F948(u32, s32, f32);
    s32 IzFtoI(f32);
    extern S8019C7D0 *gSlgMain;

    Variant v;
    T_lbl_8056FFBC_f68 *obj;
    s32 count;
    f32 a;
    f32 b;
    u32 param = (gSlgMain != NULL) ? ((u32)gSlgMain->f8C) : 0;

    if (arg0->f24 == 0) {
        a = arg0->f14;
    } else if (arg0->f24 == 1) {
        a = arg0->f14_1;
    } else {
        a = 0.0f;
    }
    if (arg0->f38 == 0) {
        b = arg0->f28;
    } else if (arg0->f38 == 1) {
        b = arg0->f28_1;
    } else {
        b = 0.0f;
    }
    fn_8016F948(param, IzFtoI(182.044449f * a), b);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstCam_slgCamSetType(S80179634 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgCameraSysSetMode(s32);
    Variant v;
    T_lbl_8056FFBC_f68 *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    SlgCameraSysSetMode(value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstCam_slgCamSetMoveTime(S80179634 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgCameraSys_SetMoveFrames(u32, s32);
    extern S8019C7D0 *gSlgMain;
    Variant v;
    T_lbl_8056FFBC_f68 *obj;
    s32 count;
    s32 value;
    u32 param = (gSlgMain != NULL) ? ((u32)gSlgMain->f8C) : 0;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    SlgCameraSys_SetMoveFrames(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstCam_slgCamSetMoveType(S80179634 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK fn_8016F920(u32, s32);
    extern S8019C7D0 *gSlgMain;
    Variant v;
    T_lbl_8056FFBC_f68 *obj;
    s32 count;
    s32 value;
    u32 param = (gSlgMain != NULL) ? ((u32)gSlgMain->f8C) : 0;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    fn_8016F920(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstCam_slgCamMove(void *arg0){
 M2C_UNK ScrValue_Assign(Variant *, Variant *);
 M2C_UNK IzFree(void*,M2C_UNK);
 M2C_UNK SlgCameraSysSetMode(s32);
 M2C_UNK SlgCameraSys_SetMoveFrames(u32,s32);
 M2C_UNK fn_8016F920(u32,s32);
#ifdef TARGET_PC
 s32 __cvt_fp2unsigned(f64);
#else
 s32 __cvt_fp2unsigned(f32);
#endif
 extern S8019C7D0 *gSlgMain;
extern T_lbl_8056FFC8 *gSlgRoot;
 
 Cmd_80179C40 *self=(Cmd_80179C40*)arg0;
 f32 f0;
 Variant v;
 S8019C7D0_f8C *var_r31; T_lbl_8056FFBC_f68 *obj;
 s32 r4,count;
 var_r31=gSlgMain?gSlgMain->f8C:0;
 if(!(self->flags&1)){
  self->saved2DC=var_r31->f60;
  self->saved2E0=var_r31->f80;
  self->saved2E4=var_r31->f84;
  SlgCameraSysSetMode(0);
  if(self->argc>6){
   if(self->args[6].type==0)f0=(f32)self->args[6].value.i;
   else if(self->args[6].type==1)f0=self->args[6].value.f;
   else f0=0.0f;
   self->timer=f0;
  }else self->timer=0.0f;
  SlgCameraSys_SetMoveFrames((u32)var_r31,__cvt_fp2unsigned(self->timer));
  if(self->argc>7){
   if(self->args[7].type==0)f0=(f32)self->args[7].value.i;
   else if(self->args[7].type==1)f0=self->args[7].value.f;
   else f0=0.0f;
   r4=(s32)f0;
  }else r4=2;
  fn_8016F920((u32)var_r31,r4);
  SetColors_80179C40(self,var_r31->f50);
  self->flags|=1;
 }
 if(self->timer>0.0f){
  self->timer-=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:gSlgRoot->f50;
  return;
 }
 fn_8016F920((u32)var_r31,self->saved2E0);
 SlgCameraSys_SetMoveFrames((u32)var_r31,self->saved2E4);
 SlgCameraSysSetMode(self->saved2DC);
 v.obj=NULL;v.value.i=1;v.type=0;
 if(v.obj!=NULL){
  if(--v.obj_r->f8==0){
   IzFree(0,0);
  }
 }
 v.obj=NULL;
 self->flags2BC|=0x80;
 ScrValue_Assign(&self->inner,&v);
 if(&v.obj!=NULL){
  obj=v.obj;
  if(obj!=NULL){
   count=obj->f8-1;
   obj->f8=count;
   if(count==0)IzFree(obj,0);
  }
 }
}

void *SlgEventScrInstCam_dtor(SlgEventScrInstCam *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    T_lbl_8056FFBC_f68 *obj;
    s32 count;
    Variant *temp;

    if (arg0 != NULL) {
        SlgMsgNode_dtor(arg0->f2C0, 0);
        if (arg0 != NULL) {
            if (&arg0->f2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = &arg0->f29C;
            if ((temp != NULL) && (&temp->obj)) {
                obj = temp->obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr(arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgEventScrInstCam_Init(SlgEventScrInstCam *arg0) {
    arg0->f2D4 = 0;
}

void *SlgEventScrInstCamSet_GetCmdTable(void) {

    return ((u8 *)SlgEventScrCamCmdTable);
}

/* SlgEventScrInstCamSet: its own vtable, then the SlgMsgNode base (vtable SlgEventScrInstCamSet_vtbl + 5) */
typedef struct SlgEventScrInstCamSet { void *f0; SlgMsgNode f4; } SlgEventScrInstCamSet;
void *SlgEventScrInstCamSet_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    SlgEventScrInstCamSet *self = arg0;

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&self->f4, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* ---- the file's static initialiser (was auto/text_8017A274.c) ---- */

void SlgEventScrInstCam_SInit(void) {
    *(PtmfConst *)(&SlgEventScrCamCmdTable[2]) = lbl_80403E70_ptmf120;
    *(PtmfConst *)(&SlgEventScrCamCmdTable[9]) = lbl_80403E70_ptmf12C;
    *(PtmfConst *)(&SlgEventScrCamCmdTable[16]) = lbl_80403E70_ptmf138;
    *(PtmfConst *)(&SlgEventScrCamCmdTable[23]) = lbl_80403E70_ptmf144;
    *(PtmfConst *)(&SlgEventScrCamCmdTable[30]) = lbl_80403E70_ptmf150;
    *(PtmfConst *)(&SlgEventScrCamCmdTable[37]) = lbl_80403E70_ptmf15C;
}

/* ---- moved from auto/text_8017A33C.c (functions 0x8017A33C-0x8017A34C: same original file) ---- */
#ifdef TARGET_PC
void SlgEventScrInstCamSet_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstCamSet_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstCamSet_dtor)(arg0 - 4, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstCamSet_dtor)(arg0 - 4);
#endif
}

#ifdef TARGET_PC
void SlgEventScrInstCam_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstCam_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstCam_dtor)(arg0 - 0x2C0, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstCam_dtor)(arg0 - 0x2C0);
#endif
}
/* ---- end of moved functions ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3134)(void) = (void (*)(void))SlgEventScrInstCam_SInit;
