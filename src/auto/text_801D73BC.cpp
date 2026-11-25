/* Functions from 0x801D73BC to 0x801D78C8, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Config801D76C8: colour ramp of an Obj80407A48 (0x18 bytes, copied in by Obj80407A48_SetupWithConfig, defaults set by Obj80407A48_SetDefaultConfig) */
typedef struct Config801D76C8 {
    s32 count;
    const s32 *first;
    const s32 *second;
    s32 color;
    const s32 *third;
    f32 scale;
} Config801D76C8;
/* Obj80407A48: first parameter of Obj80407A48_Setup, Obj80407A48_SetupWithConfig */
typedef struct Obj80407A48 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    union { GnkTaskV *f34; void *f34_1; };
    f32 f38;
    f32 f3C;
    s32 f40;
    f32 f44;
    Config801D76C8 config;
} Obj80407A48;
static inline s32 GetEntry_801D77C4(const s32 *table, s32 i) { return table[i]; }
/* Obj80407A48: vtable Obj80407A48_vtbl (auto/text_801D73BC.c); ctor/dtor Obj80407A48_ctor, Obj80407A48_dtor; alloc size 0x60 */
/* pointee structs (pointer analysis, s58) */
extern const u32 lbl_803C50B0[48];

void * Obj80407A48_dtor(Obj80407A48 *arg0, s32 arg1);
void Obj80407A48_Phase2Pre(Obj80407A48 *arg0);
extern void *Obj80407A48_vtbl[];
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *Obj80407A48_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)Obj80407A48_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)Obj80407A48_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

static inline f32 FrameStep_801D7708(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    return (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
}

void *Obj80407A48_ctor(Obj80407A48 *arg0, void *owner) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif
    void Obj80407A48_Init(Obj80407A48 *arg0);
    void Obj80407A48_SetDefaultConfig(void *);

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, owner); /* PC: r3/r4 forwarded (GnkTask_ctor2 passes r4 on to IzTask_ctor2) */
#else
    GnkTask_ctor2();
#endif
    arg0->f10 = Obj80407A48_vtbl;
    ((void (*)(void *, void *))Obj80407A48_Init)(arg0, Obj80407A48_vtbl);
    Obj80407A48_SetDefaultConfig(arg0);
    return arg0;
}

void *Obj80407A48_dtor(Obj80407A48 *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void Obj80407A48_Release(Obj80407A48 *, void *);

    if (arg0 != NULL) {
        arg0->f10 = Obj80407A48_vtbl;
        Obj80407A48_Release(arg0, Obj80407A48_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void Obj80407A48_Init(Obj80407A48 *arg0) {

    arg0->f34 = 0;
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f40 = 0;
    arg0->f44 = 0.0f;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void Obj80407A48_Release(Obj80407A48 *arg0, void *arg1) {
    GnkTaskV *child = arg0->f34;

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f34 = PC_CAST(GnkTaskV *) (s32)NULL;
    }
}

void Obj80407A48_Setup(Obj80407A48 *arg0,s32 arg1) {
 void Obj80407A48_SetDefaultConfig(void *);
 void Obj80407A48_DrawCallback(s32,Obj80407A48 *);
 void *GnkNew(s32);
 void *Obj803EC4A8_ctor(void *,s32);
 void Obj803EC4A8_AddQuadSegment(void *,const void *,const void *,const void *,const void *);
 void Obj803EC4A8_AddArcSegment(void *,s32,s32,s32,f32,f32,f32,f32,f32,f32);
 M2C_UNK MrsResSlot_Command2(s32,M2C_UNK,s32 *,s32 *);
 
 s32 spC,sp8;
 const u8 *p;
 s32 i;
 s32 j;
 const u8 *q;
 void *obj;
 Obj80407A48_Release(arg0,(void *)arg1);
 Obj80407A48_Init(arg0);
 Obj80407A48_SetDefaultConfig(arg0);
 obj=GnkNew(0x24);
 if(obj!=NULL) obj=Obj803EC4A8_ctor(obj,arg0->config.count);
 arg0->f34_1=obj;
 for(i=0,p=(const u8 *)lbl_803C50B0;i<3;i++,p+=32) Obj803EC4A8_AddQuadSegment(arg0->f34_1,p,p+8,p+16,p+24);
 Obj803EC4A8_AddArcSegment(arg0->f34_1,0x800,-0x4000,0x4000,556.0f,392.0f,54.0f,54.0f,66.0f,67.0f);
 for(j=3,q=(const u8 *)lbl_803C50B0+96;j<6;j++,q+=32) Obj803EC4A8_AddQuadSegment(arg0->f34_1,q,q+8,q+16,q+24);
 sp8=(s32)arg0; spC=(s32)Obj80407A48_DrawCallback;
 MrsResSlot_Command2(arg1,0x100,&spC,&sp8);
}

s32 Obj80407A48_SetupWithConfig(Obj80407A48 *arg0, s32 arg1, void *arg2) {
    void *GnkNew(s32);
    void *Obj803EC4A8_ctor(void *, s32);
    M2C_UNK IzMemCopy(void *, void *, s32);
    M2C_UNK MrsResSlot_Command2(s32, M2C_UNK, s32 *, s32 *);
    void Obj80407A48_DrawCallback(s32, Obj80407A48 *);
    s32 spC;
    s32 sp8;
    void *obj;

    Obj80407A48_Release(arg0, (void *) arg1);
    Obj80407A48_Init(arg0);
    IzMemCopy(&arg0->config, arg2, 0x18);
    obj = GnkNew(0x24);
    if (obj != NULL) {
        obj = Obj803EC4A8_ctor(obj, arg0->config.count);
    }
    arg0->f34_1 = obj;
    sp8 = (s32) arg0;
    spC = (s32) Obj80407A48_DrawCallback;
    MrsResSlot_Command2(arg1, 0x100, &spC, &sp8);
    return ((s32)arg0->f34_1);
}

void Obj80407A48_SetDefaultConfig(void *arg0) { /* void *: the static locals' symbols carry the C++ signature */
    static const s32 colorsA[7] = {0xFFEEBA31, 0xFF71DF5E, 0xFF55E3E4, 0xFF55E3E4, 0xFF55E3E4, 0xFF4D96F9, 0xFF594FE1};
    static const s32 colorsB[7] = {0xFFFFFF9E, 0xFFC8FFDB, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFCFFFFF, 0xFFDBEAFF};
    static const s32 flags[8] = {1, 1, 1, 0, 0, 1, 1, 0};
    Obj80407A48 *obj = (Obj80407A48 *)arg0;
    Config801D76C8 *config = &obj->config;

    config->count = 7;
    config->first = colorsA;
    config->second = colorsB;
    config->color = 0xC0222D34;
    config->third = flags;
    config->scale = 16.0f;
}
extern const u32 lbl_803C50B0[48] = { 0x43270000, 0x43DF0000, 0x43270000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x440B0000, 0x43DF0000, 0x440B0000, 0x43E58000, 0x440B0000, 0x43A28000, 0x440B0000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43270000, 0x43A28000, 0x43270000, 0x43A90000 };

void Obj80407A48_Phase2Pre(Obj80407A48 *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 t;

    arg0->f44 -= FrameStep_801D7708();
    if (arg0->f44 < 0.0f) {
        arg0->f44 = 0.0f;
    }
    if (arg0->f4 & 0x8000) {
        t = FrameStep_801D7708();
        arg0->f3C += t;
        if (arg0->f3C >= arg0->f38) {
            arg0->f3C = arg0->f38;
        }
    }
}

void Obj80407A48_DrawCallback(s32 arg0, Obj80407A48 *arg1) {
    void Obj80407A48_Draw(Obj80407A48 *, s32);
    Obj80407A48_Draw(arg1, arg0);
}

void Obj80407A48_Draw(Obj80407A48 *arg0,s32 arg1){
s32 Obj803EC4A8_FindSegment(s32,f32);
s32 GnuLerpColorSin(s32,s32,f32);
void Obj803EC4A8_DrawRange(s32,s32,s32,s32,s32,f32,f32,f32);

f32 t;
s32 i,value;
if(arg0->f4&0x4000){
t=arg0->f3C/arg0->f38;
i=Obj803EC4A8_FindSegment(((s32)arg0->f34),t);
if(i!=arg0->f40){
arg0->f40=i;
if(arg0->config.third[i]) arg0->f44=arg0->config.scale;
}
value=GetEntry_801D77C4(arg0->config.first,i);
if(arg0->f44>0.0f)
value=GnuLerpColorSin(value,GetEntry_801D77C4(arg0->config.second,i),arg0->f44/arg0->config.scale);
Obj803EC4A8_DrawRange(((s32)arg0->f34),value,value,1,0,0.0f,t,-0.1f);
value=arg0->config.color;
Obj803EC4A8_DrawRange(((s32)arg0->f34),value,value,1,0,t,1.0f,-0.1f);
}
}

} /* extern "C" */
