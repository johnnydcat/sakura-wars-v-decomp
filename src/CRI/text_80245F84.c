/* Functions from 0x80245F84 to 0x802464B0, a part of text_80244D08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

;
;
;
;
;
;
;

;
;
;
;
;

s32 fn_8027E748(s32, s32);

typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,unk34,unk38,unk3C,unk40,unk44,unk48,unk4C;
s32 unk50,unk54,unk58,unk5C,unk60,unk64;
u8 pad68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;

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
/* ---- data moved from dtk auto units (datagen.py) ---- */
/* ===== .rodata : 0x803CE0E0-0x803CE298 (CRI/text_80244D08.c) ===== */
  /* 0x803CE0E0 size 0x1B8 */
/* ---- end of generated data ---- */

            /* +0x000: unk0 */
            /* +0x004: depth */
            /* +0x008: state */
                     /* +0x00C */
          /* +0x010 */
          /* +0x018 */
             /* +0x020: message */
         /* +0x120: report */
 /* +0x128: server slots */
       /* +0x368 */
                /* +0x3A8: running */
                /* +0x3C8: counts */
          /* +0x3E8 */
          /* +0x3F0 */
                /* +0x3F8 */
                /* +0x400: used by CRI/text_80232500.c */

  ;

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

s32 fn_80245F84(s32 arg0, s32 arg1, s16 *arg2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *aC, void *a10) {
 s8 *arg3=a3, *arg4=a4;
 s8 *arg5=a5,*arg6=a6;
 s32 *arg7=a7,*arg_sp8=a8,*arg_spC=aC;
 s16 *arg_sp10=a10;
 u8 type;
 *arg2=M2C_FIELD(arg0,u8 *,7)*16;
 *arg6=(M2C_FIELD(arg0,u8 *,9)&3)+1;
 *arg7=M2C_FIELD(arg0,u16 *,0x2A);
 type=M2C_FIELD(arg0,u8 *,8);
 if((u32)(type-2)>1) {
 switch(type) {
 case 0:
 *arg4=16; *arg5=(s8)*arg6*2; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)/2;
 *arg_sp10=0; break;
 case 1:
 *arg4=8; *arg5=*arg6; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC);
 *arg_sp10=1; break;
 }
 } else {
 *arg4=4; *arg5=*arg6; *arg_spC=2;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)*2;
 *arg_sp10=2;
 }
 *arg5=2; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)/2;
 *arg4=16; *arg3=-1;
 return 0;
}

s32 fn_802460A4(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
arg0->unk2=1;
if(fn_80245F84(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C)<0) return 0;
arg0->unk1C=0;
arg0->unk26=0;
arg0->unk24=0;
arg0->unk34=0;
arg0->unk30=0;
arg0->unk2C=0;
arg0->unk28=0;
arg0->unk20=0;
arg0->unk50=arg0->unkE;
arg0->unk54=arg0->unkF;
arg0->unk58=arg0->unk10;
arg0->unk5C=arg0->unk3C;
arg0->unk60=arg0->unk40;
arg0->unk64=arg0->unk44;
arg0->unk8C=0;
arg0->unk88=0;
arg0->unk98=2;
return value;
}

void fn_80246190(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

s32 fn_802464B0(void *arg0);

/* CRI Sofdec, MPEG video: the 8x non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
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

/* ---- moved from CRI/text_802464B0.c ---- */

s32 fn_802464B0(void *arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return memcmp(arg0, lbl_803CE298, 4) == 0;
}
/* ---- end of moved functions ---- */
/* ---- data moved from CRI/text_802464B0.c ---- */
__declspec(section ".rodata") u8 lbl_803CE298[5] = "SPSD";
