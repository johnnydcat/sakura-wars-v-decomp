/* Functions from 0x80019544 to 0x8001A024, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802B8B90.h"
/* structs of this unit (struct conversion, hgen) */
/* S80019544: first parameter of fn_80019544 */
#define S80019544_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s8 fC; \
    s8 fD; \
    u8 pE[0x2]; \
    s32 f10; \
    f32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    s32 f38;
typedef struct S80019544 { S80019544_MEMBERS } S80019544;
/* S800195F0: first parameter of fn_80019614, fn_80019774, fn_80019A58 */
#define S800195F0_MEMBERS \
    u32 f0; \
    s32 f4; \
    u32 f8; \
    u8 fC; \
    u8 fD; \
    u8 pE[0x2]; \
    u32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u8 p20[0x4]; \
    u32 f24; \
    void *f28; \
    void *f2C; \
    void *f30; \
    s32 f34; \
    s32 f38;
typedef struct S800195F0 { S800195F0_MEMBERS } S800195F0;
extern u8 lbl_803DFE60[0x2D80];
extern u8 lbl_803E2BE0[0x24C0];

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

extern const char lbl_803B77F0[];

extern const s16 lbl_803B77E0[4][2];

#pragma cplusplus on


extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void OSReport(const char *,...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

void fn_80011CAC(s32 arg0, s32 arg1);

void fn_80011EB8(s32 arg0);

void fn_80011ED4(s32 arg0);

s32 fn_80011EF0(s32 arg0);

void fn_80011F84(s32 arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern s32 lbl_8043B210[24];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

s32 fn_800193A4(void);

void *fn_80019544(S80019544 *arg0) {
    s8 SCGetLanguage();

    extern M2C_UNK *lbl_8056FD78[2];
    extern s32 lbl_8056FD80[2];

    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 2;
    arg0->fC = SCGetLanguage();
    arg0->fD = 0;
    arg0->f10 = 0;
    arg0->f14 = 0.0f;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    lbl_8056FD78[0] = (void *)lbl_803DFE60;
    lbl_8056FD78[1] = (void *)lbl_803E2BE0;
    lbl_8056FD80[0] = 0x3000;
    lbl_8056FD80[1] = 0x2800;
    return arg0;
}

void fn_800195F0(u32 *arg0) {
    void fn_80019614(u32 *);
    void fn_80019774(u32 *);

    switch (*arg0) {
    case 0:
        fn_80019614(arg0);
        break;
    case 1:
        fn_80019774(arg0);
        break;
    }
}

void fn_80019614(u32 *arg0);

void fn_80019614(u32 *arg0) {
void DCFlushRange(void *, u32);
void fn_802B8A70(void *);
void DCStoreRange(void *, u32);
extern M2C_UNK *lbl_8056FD78[2];
extern s32 lbl_8056FD80[2];
u32 state=((S800195F0 *)arg0)->f1C;
if(state==0) goto state0;
if(state==1) goto state1;
if(state==2) goto state2;
if(state==3) goto state3;
if(state==4) goto state4;
if(state==5) goto state5;
if(state==6) goto state6;
return;
state0: ((S800195F0 *)arg0)->f1C=1;
state1: ((S800195F0 *)arg0)->f1C=2;
state2:
((S800195F0 *)arg0)->f24 = (u32)lbl_8056FD80[((S800195F0 *)arg0)->f18];
((S800195F0 *)arg0)->f28=lbl_8056FD78[((S800195F0 *)arg0)->f18];
((S800195F0 *)arg0)->f1C=3;
state3: ((S800195F0 *)arg0)->f1C=4;
state4:
switch(((S800195F0 *)arg0)->f18) {
case 0:
DCFlushRange(((S800195F0 *)arg0)->f28,((S800195F0 *)arg0)->f24);
fn_802B8A70(((S800195F0 *)arg0)->f28);
DCStoreRange(((S800195F0 *)arg0)->f28,((S800195F0 *)arg0)->f24);
((S800195F0 *)arg0)->f2C=((S800195F0 *)arg0)->f28;
((S800195F0 *)arg0)->f1C=5;
break;
case 1:
DCFlushRange(((S800195F0 *)arg0)->f28,((S800195F0 *)arg0)->f24);
fn_802B8A70(((S800195F0 *)arg0)->f28);
DCStoreRange(((S800195F0 *)arg0)->f28,((S800195F0 *)arg0)->f24);
((S800195F0 *)arg0)->f30=((S800195F0 *)arg0)->f28;
((S800195F0 *)arg0)->f1C=6;
break;
}
return;
state5:
((S800195F0 *)arg0)->f1C=0;
((S800195F0 *)arg0)->f18++;
((S800195F0 *)arg0)->f28=0;
return;
state6:
((S800195F0 *)arg0)->f0=1;
((S800195F0 *)arg0)->f1C=7;
((S800195F0 *)arg0)->f24=0;
((S800195F0 *)arg0)->f28=0;
}

void fn_80019774(u32 *arg0);

void fn_80019774(u32 *arg0) {

extern s32 lbl_8043B210[24];
void fn_80019A58(void *);
s32 fn_803087A0(void);
s32 fn_800BDBBC(void);
void fn_800BDBA0(s32);
void GXSetCopyClear(void *, u32);
void OSReport(const char *, ...);
u8 color[4];
u32 packed;
s32 state;
f32 time;
if (fn_800193A4() != 0) return;
state = fn_803087A0();
switch(state) {
case 4: case 6: ((S800195F0 *)arg0)->f8 = 0; ((S800195F0 *)arg0)->f4=1; break;
case 11: ((S800195F0 *)arg0)->f8 = 1; ((S800195F0 *)arg0)->f4=1; break;
}
if (((S800195F0 *)arg0)->f4) {
switch(((S800195F0 *)arg0)->f10) {
case 0:
color[3]=255; color[0]=0; color[1]=0; color[2]=0;
packed=*(u32*)color;
GXSetCopyClear(&packed,0xFFFFFF);
if(fn_80011EF0(0)) ((S800195F0 *)arg0)->f34=1;
else { fn_80011ED4(0); ((S800195F0 *)arg0)->f34=0; }
fn_80011CAC(0,1); fn_80011CAC(1,1); fn_80011F84(1);
if(fn_800BDBBC()) { ((S800195F0 *)arg0)->f38=1; fn_800BDBA0(1); }
((S800195F0 *)arg0)->f10=1; ((S800195F0 *)arg0)->f14=15.0f;
case 1:
time=((S800195F0 *)arg0)->f14-(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
((S800195F0 *)arg0)->f14=time;
if(time<0.0f) { ((S800195F0 *)arg0)->f10=2; ((S800195F0 *)arg0)->fD=255; }
else ((S800195F0 *)arg0)->fD=(s32)(255.9f*(1.0f-time/15.0f));
break;
case 2:
if(state!=0 && state!=1) break;
((S800195F0 *)arg0)->f10=3; ((S800195F0 *)arg0)->f14=15.0f;
case 3:
time=((S800195F0 *)arg0)->f14-(f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44);
((S800195F0 *)arg0)->f14=time;
if(time<0.0f) {
((S800195F0 *)arg0)->f4=0; ((S800195F0 *)arg0)->f10=0; ((S800195F0 *)arg0)->f14=0.0f; ((S800195F0 *)arg0)->fD=0;
if(!((S800195F0 *)arg0)->f34) fn_80011EB8(0);
((S800195F0 *)arg0)->f34=0;
fn_80011CAC(0,0); fn_80011CAC(1,0); fn_80011F84(0);
if(((S800195F0 *)arg0)->f38) { ((S800195F0 *)arg0)->f38=0; fn_800BDBA0(0); }
} else ((S800195F0 *)arg0)->fD=(s32)(255.9f*(time/15.0f));
break;
default: OSReport(lbl_803B77F0); break;
}
}
fn_80019A58(arg0);
}
void fn_80019A58(void *arg0);

void fn_80019A58(void *arg0) {
void fn_80019C60(void *,void *,u32);
void fn_80019D98(f32,f32);
void GXLoadTexObj(void *,u32);
void GXBegin(u32,u32,u32);
u32 tex[8];
s16 width,height,left,right,top,bottom;
s32 halfw,halfh; u32 index; u8 alpha;
if(((S800195F0 *)arg0)->f4) {
switch(((S800195F0 *)arg0)->f8) {
case 0: fn_80019C60(tex,((S800195F0 *)arg0)->f2C,0); break;
case 1: fn_80019C60(tex,((S800195F0 *)arg0)->f30,0); break;
default: return;
}
if(!((S800195F0 *)arg0)->fC) {width=lbl_803B77E0[((S800195F0 *)arg0)->f8][0]; height=lbl_803B77E0[((S800195F0 *)arg0)->f8][1];}
else {index=((S800195F0 *)arg0)->f8+2; width=lbl_803B77E0[index][0]; height=lbl_803B77E0[index][1];}
fn_80019D98(width,height);
GXLoadTexObj(tex,0);
halfw=width/2; left=320-halfw; right=320+halfw;
halfh=height/2; top=240-halfh; bottom=240+halfh;
GXBegin(0x80,0,4);
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=((S800195F0 *)arg0)->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=top;
*(volatile s16*)0xCC008000=0;
alpha=((S800195F0 *)arg0)->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=right;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=((S800195F0 *)arg0)->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=width;
*(volatile s16*)0xCC008000=height;
*(volatile s16*)0xCC008000=left;
*(volatile s16*)0xCC008000=bottom;
*(volatile s16*)0xCC008000=0;
alpha=((S800195F0 *)arg0)->fD;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=255;
*(volatile u8*)0xCC008000=alpha;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=height;
}
}
void fn_80019C60(void *arg0, void *arg1, u32 arg2);

void fn_80019C60(void *arg0, void *arg1, u32 arg2) {
    void *fn_802B8B90(void *, u32);
    M2C_UNK fn_80314D70(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK fn_80314F80(void *, s32, u16, u16, s32, s32, s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80314FD0(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    M2C_UNK GXInitTlutObj(void *, s32, s32, u16);
    M2C_UNK GXLoadTlut(void *, s32);
    s32 sp10[4];
    u32 flag;
    u32 var_r5;
    s32 type;
    void *temp_r3;
    void *temp_r9;
    void *temp_r7;
    void *temp_r6;

    var_r5 = arg2;
    if (var_r5 >= ((S802B8B90 *)arg1)->f4) {
        var_r5 = 0;
    }
    temp_r3 = fn_802B8B90(arg1, var_r5);
    temp_r9 = M2C_FIELD(temp_r3, void **, 0);
    type = M2C_FIELD(temp_r9, s32 *, 4);
    flag = M2C_FIELD(temp_r9, u8 *, 0x21) != M2C_FIELD(temp_r9, u8 *, 0x22);
    if ((u32) (type - 8) <= 1U) {
        fn_80314F80(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag, 0);
        temp_r6 = M2C_FIELD(temp_r3, void **, 4);
        GXInitTlutObj(sp10, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, u16 *, 0));
        GXLoadTlut(sp10, 0);
    } else {
        fn_80314D70(arg0, M2C_FIELD(temp_r9, s32 *, 8), M2C_FIELD(temp_r9, u16 *, 2), M2C_FIELD(temp_r9, u16 *, 0), type, M2C_FIELD(temp_r9, s32 *, 0xC), M2C_FIELD(temp_r9, s32 *, 0x10), flag);
    }
    temp_r7 = M2C_FIELD(temp_r3, void **, 0);
    fn_80314FD0(arg0, M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r7, s32 *, 0x18), 0, (f32) M2C_FIELD(temp_r7, u8 *, 0x21), (f32) M2C_FIELD(temp_r7, u8 *, 0x22), M2C_FIELD(temp_r7, f32 *, 0x1C), M2C_FIELD(temp_r7, u8 *, 0x20), 0);
}

void fn_80019D98(f32 farg0, f32 farg1);

void fn_80019D98(f32 farg0, f32 farg1) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetCullMode(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80316A50(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetProjection(void *, M2C_UNK);
    M2C_UNK GXLoadPosMtxImm(void *, M2C_UNK);
    M2C_UNK GXSetCurrentMtx(M2C_UNK);
    M2C_UNK GXLoadTexMtxImm(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80345F00(void *);
    M2C_UNK fn_80346350(void *, f32, f32, f32);
    M2C_UNK fn_80346660(void *, f32, f32, f32, f32, f32, f32);

    u8 sp68[0x40];
    u8 sp38[0x30];
    u8 sp8[0x30];

    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    fn_80346660(sp68, 0.0f, 4.8e+02f, 0.0f, 6.4e+02f, 0.0f, -1e+02f);
    GXSetProjection(sp68, 1);
    fn_80345F00(sp38);
    GXLoadPosMtxImm(sp38, 0);
    GXSetCurrentMtx(0);
    fn_80316A50(1, 7, 1);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetTevOrder(0, 0, 0, 4);
    fn_803169A0(1, 4, 5, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    fn_80346350(sp8, 1.0f / farg0, 1.0f / farg1, 1.0f);
    GXLoadTexMtxImm(sp8, 0x1E, 1);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
    GXSetCullMode(0);
}

void fn_80019F80(void) {
    extern void *lbl_8056FD88;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = fn_8000D760(0x3C);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = (void *) fn_80019544((void *) temp_r3);
    }
    lbl_8056FD88 = var_r3;
}

s32 fn_80019FB4(void) {
 extern void *lbl_8056FD88;
 if(lbl_8056FD88 != 0) { fn_800195F0(lbl_8056FD88); return 1; }
 return 0;
}

s32 fn_80019FEC(void) {
    extern void *lbl_8056FD88;
    if ((void *) lbl_8056FD88 != NULL) {
        return M2C_FIELD(lbl_8056FD88, s32 *, 4);
    }
    return 0;
}

s32 fn_8001A008(void) {
    extern void *lbl_8056FD88;

    if (lbl_8056FD88 != NULL) {
        return M2C_FIELD(lbl_8056FD88, s32 *, 0);
    }
    return -1;
}

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFE60-0x803E50A0 */
u8 lbl_803DFE60[0x2D80] = {
#include "assets/lbl_803DFE60.inc"
};
u8 lbl_803E2BE0[0x24C0] = {
#include "assets/lbl_803E2BE0.inc"
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
M2C_UNK * lbl_8056FD78[2] = {0};
s32 lbl_8056FD80[2] = {0};
void * lbl_8056FD88 = 0;

const s16 lbl_803B77E0[4][2] = { { 360, 52 }, { 456, 56 }, { 360, 64 }, { 464, 40 } };
const char lbl_803B77F0[21] = "[WDC]unknown error.\n";
