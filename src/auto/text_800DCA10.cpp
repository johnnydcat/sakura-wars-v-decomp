/* Functions from 0x800DCA10 to 0x800DCE94, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SysLogo: vtable SysLogo_vtbl (auto/text_800DCA10.c); ctor/dtor SysLogo_ctor, SysLogo_dtor; alloc size 0x4C; base GnkTask */
typedef struct SysLogo {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    struct GnkPadClient * f3C;
    GnkTaskV *f40;
    struct VEntry *f44;
    s32 f48;
} SysLogo;
/* pointee structs (pointer analysis, s58) */
#include "cls/IzPadClient.h"
extern const char lbl_803BA640[];

struct VAt10 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VAt10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v01(s32 a0) { return SWV_VFN(swv_vt_VAt10, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v01(s32);
#endif
     };

extern s32 lbl_8056FEE8;

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct VEntry {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VEntry; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VEntry, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x10, void (*)(void *, s32))((void *)this, a0); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VEntry, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VEntry, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VEntry, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
#endif
};

s32 SysDiamantePlayer_CreatePlayer(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

void *SysLogo_ctor(SysLogo *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkNew(s32);
    void *GnkPadClient_ctor(void *, s32);
    extern u32 SysLogo_vtbl[14];

    GnkPadClient *temp_r3;
    GnkPadClient *var_r5;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = SysLogo_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    temp_r3 = (GnkPadClient *)GnkNew(0x218);
    var_r5 = temp_r3;
    if (temp_r3 != NULL) {
        var_r5 = (GnkPadClient *)GnkPadClient_ctor(temp_r3, 0);
    }
    arg0->f3C = var_r5;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    var_r5->f30 = 26.0f;
    var_r5->f34 = 12.0f;
    arg0->f4 = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma push
void *SysLogo_dtor(SysLogo *arg0, s32 arg1) {
    extern u32 SysLogo_vtbl[];
    VAt10 *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (VAt10 *)arg0->f3C;
        arg0->f10 = SysLogo_vtbl;
        if (temp_r0 != NULL) {
            temp_r0->v01(1);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();

extern void IzTask_Phase3Post();

extern void IzTask_Phase4Post();

void SysLogo_Phase2Pre(SysLogo *arg0) {
void *GnkTask_New(s32);
s32 AbkPlayer_IsFinished(s32);
GnkTaskV *p;
if(lbl_8056FEE8 && (arg0->f3C->f50&0x41000)) arg0->f48=1;
switch(((u32)arg0->f34)) {
case 0:
p=(GnkTaskV *)GnkTask_New(0x80);
if(p) p=(GnkTaskV *)SysDiamantePlayer_ctor(p,arg0,0,lbl_803BA640,lbl_803BA640+13,2);
arg0->f40=p;
arg0->f34=1;
case 1:
if(!(arg0->f40->f4&0x20000000)) break;
arg0->f4|=0x20000000;
arg0->f34=2;
case 2:
if(!(arg0->f4&0x10000000)) break;
arg0->f44=(VEntry *)SysDiamantePlayer_CreatePlayer(((s32)arg0->f40),0);
if(lbl_8056FEE8) arg0->f34=6;
else arg0->f34=4;
break;
case 3:
if(arg0->f38>0) {arg0->f38--;break;}
arg0->f44->v06(7);
arg0->f34=4;
case 4:
arg0->f34=6;
case 5:
if(arg0->f38>0) {arg0->f38--;break;}
arg0->f44->v06(6);
arg0->f34=6;
case 6:
arg0->f44->v03(1,1);
arg0->f34=7;
arg0->f38=30;
case 7:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(1);
arg0->f34=10;
break;
}
if(!AbkPlayer_IsFinished((s32)arg0->f44)) break;
arg0->f44->v03(2,1);
arg0->f34=8;
arg0->f38=30;
case 8:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(2);
arg0->f34=10;
break;
}
if(!AbkPlayer_IsFinished((s32)arg0->f44)) break;
arg0->f44->v03(8,1);
arg0->f34=9;
arg0->f38=30;
case 9:
if(--arg0->f38>0) break;
if(arg0->f48) {
arg0->f44->v06(8);
arg0->f34=10;
break;
}
if(!AbkPlayer_IsFinished((s32)arg0->f44)) break;
arg0->f34=10;
case 10:
if(!AbkPlayer_IsFinished((s32)arg0->f44)) break;
arg0->f4&=0x7fffffff;
if(arg0->f48) arg0->f4|=0x04000000;
lbl_8056FEE8=1;
arg0->f40->m800074F8();
arg0->f40=0;
arg0->f34=11;
}
}

extern void IzTask_Phase1Pre();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase4Pre();
u32 SysLogo_vtbl[14] = { 0x0, 0x0, (u32)SysLogo_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SysLogo_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };

/* .rodata 803BA640-803BA658 */
extern const char lbl_803BA640[24] = "def+IF/TITLE\0logo.dia";

s32 lbl_8056FEE8 = 0;

} /* extern "C" */
