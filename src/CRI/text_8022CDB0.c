/* Functions from 0x8022CDB0 to 0x8022CFE0, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x80450E10-0x80451A70), in ROM order */
s32 lbl_80450E10[1] = {0};
s32 lbl_80450E14[1] = {0};
s32 lbl_80450E18[1] = {0};
s32 lbl_80450E1C[1] = {0};
s32 lbl_80450E20[1] = {0};
s32 lbl_80450E24[1] = {0};
s32 lbl_80450E28[1] = {0};
s32 lbl_80450E2C[1] = {0};
u8 lbl_80450E30[16][0xC4] = {0};/* +0x20: ADXT handles */

s32 fn_8027E748(s32, s32);

extern u8 lbl_803CAFA0[];

extern u8 lbl_803CAFF8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_80229948(void);

void fn_802299FC(void);

void fn_802371DC(void);
void fn_802371E0(void);

void fn_8022CD34(s32 arg0, s32 arg1);

void fn_8022CD3C(s32 arg0, s32 arg1);

s32 fn_8022CD44(void);

s32 fn_8022CD68(void);

s32 fn_8022CD8C(void);

void fn_80237184(void);
void fn_80243A18(void);
void fn_802426C4(void);
void fn_802418A4(void);
void fn_80237F68(void);
void fn_8022D278(void);
void fn_8024985C(void);
void fn_8023FCAC(void);
s32 fn_80249904(void);
void fn_80231690(s32);
void fn_8023FBB4(s32,s32);
void fn_80249864(void);
s32 fn_8022E780(void);
void fn_80245CF0(void);
M2C_UNK fn_80245390(M2C_UNK,s32,s32,s32,s32);
s32 fn_80244F60(s32,s32,s32,s32,s32);

void fn_8022CDB0(void) {
 lbl_80450E28[0] = (s32)lbl_803CAFA0;
 fn_80249904();
 if (lbl_80450E10[0] == 0) {
 fn_80237184(); fn_802371DC(); fn_80243A18(); fn_802426C4();
 fn_802418A4(); fn_80237F68(); fn_8022E780(); fn_8022D278();
 fn_80229948(); fn_8024985C(); fn_8023FCAC(); fn_80245CF0();
 ((void (*)(s32,s32))fn_80249864)((s32)fn_8022CD34,0);
 fn_8023FBB4((s32)fn_8022CD3C,0);
 memset(lbl_80450E30,0,0xC40);
 fn_80245390(2,1,(s32)fn_8022CD68,0,(s32)lbl_803CAFF8);
 lbl_80450E20[0] = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(4,(s32)fn_8022CD8C,0,lbl_803CAFF8+0xF);
 lbl_80450E18[0] = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(5,(s32)fn_8022CD44,0,lbl_803CAFF8+0x1F);
 lbl_80450E24[0]=0; lbl_80450E1C[0]=0;
 fn_80231690(0x3C); fn_802371E0();
 }
 lbl_80450E10[0]++;

}

void fn_8022CEE0(void) {
void fn_80230878(void);
void fn_80249860(void);
void fn_8022E7CC(void);
void fn_8023FD20(void);
void fn_802371DC(void);
void fn_802451B4(M2C_UNK,s32);
void fn_80245DA8(void);
void fn_8022D2CC(void);
void fn_80237FB0(void);
void fn_80241900(void);
M2C_UNK fn_80242720(void);
void fn_80243A74(void);
void fn_802371E0(void);
void fn_802371B0(void);
void fn_80244ED8(s32);
M2C_UNK fn_802305E0(s32);

u8 *p;
s32 i;
if(lbl_80450E10[0]<=0) {
fn_80244ED8((s32)(lbl_803CAFF8+0x33));
return;
}
if(--lbl_80450E10[0]==0) {
fn_80230878();
fn_80249860();
fn_802299FC();
fn_8022E7CC();
fn_8023FD20();
fn_802371DC();
fn_802451B4(2,1);
fn_802451B4(4,lbl_80450E20[0]);
fn_802451B4(5,lbl_80450E18[0]);
fn_80245DA8();
fn_8022D2CC();
fn_80237FB0();
fn_80241900();
fn_80242720();
fn_80243A74();
fn_802371E0();
fn_802371B0();
p=lbl_80450E30[0];
i=0;
do {
if((s8)*p!=0) {
fn_80244ED8((s32)(lbl_803CAFF8+0x7E));
fn_802305E0((s32)p);
}
i++;
p+=0xC4;
} while(i<16);
}
}

void fn_8022D2CC(void);

void fn_8022E7CC(void);

M2C_UNK fn_802305E0(s32 arg0);

void fn_80230878(void);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802371B0(void);

void fn_80237FB0(void);

void fn_8023FD20(void);

void fn_80241900(void);

M2C_UNK fn_80242720(void);

void fn_80243A74(void);

void fn_80244ED8(s32 arg0);

void fn_802451B4(M2C_UNK arg0, s32 arg1);

void fn_80245DA8(void);

void fn_80249860(void);

/* CRI Sofdec, MPEG video: the 8x8 block dec   VLCs are MPEG-2 table B.14code one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (0xlevel/ last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803CAFA0[88] = 
    "\nADXT/WII Ver.10.94 Build:Oct 28 2009 21:11:20\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0";
__declspec(section ".rodata") u8 lbl_803CAFF8[168] = 
    "adxt_exec_tsvr\0"
    "adxt_exec_fssvr\0"
    "adxt_exec_main_thrd\0"
    "E2006100201: ADXT_Finish function has been executed before initialization.\0"
    "E2005041230: ADXT handle is still active.";
