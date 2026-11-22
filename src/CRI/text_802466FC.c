/* Functions from 0x802466FC to 0x80247514, a part of text_802464B0.c cut where an original source file begins (its data is first in its sections). */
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

extern u16 lbl_80412208[];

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

  ;

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_802335FC(void *arg0);

void fn_80244C90(void);

void fn_80244CD8(void);

/* ---- moved from CRI/text_802464B0.c ---- */

s32 fn_802464E4(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    u8 *p = (u8 *) arg0;
    u32 raw;
    u32 magic;
    s32 size;
    s32 value8;
    u32 code;
    s32 blockSize;

    magic = (u32) p[0] | ((u32) p[1] << 8) | ((u32) p[2] << 16) | ((u32) p[3] << 24);
    if (magic != 0x0064732E && magic != 0x646E732E) {
        return 0;
    }
    raw = (u32) p[4] | ((u32) p[5] << 8) | ((u32) p[6] << 16) | ((u32) p[7] << 24);
    size = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    if (size > arg1) {
        return 0;
    }
    raw = (u32) p[8] | ((u32) p[9] << 8) | ((u32) p[10] << 16) | ((u32) p[11] << 24);
    value8 = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    raw = (u32) p[12] | ((u32) p[13] << 8) | ((u32) p[14] << 16) | ((u32) p[15] << 24);
    code = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    switch (code) {
    case 1:
        *arg6 = 2;
        *arg4 = 8;
        break;
    case 2:
        *arg6 = 1;
        *arg4 = 8;
        break;
    case 3:
        *arg6 = 0;
        *arg4 = 0x10;
        break;
    default:
        return 0;
    }
    raw = (u32) p[16] | ((u32) p[17] << 8) | ((u32) p[18] << 16) | ((u32) p[19] << 24);
    *arg2 = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    raw = (u32) p[20] | ((u32) p[21] << 8) | ((u32) p[22] << 16) | ((u32) p[23] << 24);
    blockSize = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    *arg3 = blockSize;
    if (*arg6 == 2) {
        *arg5 = value8 / blockSize;
    } else if (*arg6 == 1) {
        *arg5 = value8 / blockSize;
    } else if (*arg6 == 0) {
        *arg5 = ((s32) ((u32) value8 >> 31) + value8) >> 1;
        *arg5 = *arg5 / blockSize;
    } else {
        *arg5 = 0x7FFF0000;
    }
    return (s32) (p + size);
}
/* ---- end of moved functions ---- */

s32 fn_802466FC(void *arg0) {
    M2C_UNK memcmp(void *, void *, s32);
    extern u8 lbl_803CE2A0[16];

    if ((memcmp(arg0, lbl_803CE2A0, 4) == 0) || (memcmp(arg0, lbl_803CE2A0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on

s32 fn_8024676C(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC, s32 *arg_sp10) {
s32 fn_802464E4(s32, s32, s32 *,s32 *,s32 *,s32 *,s32 *);
s32 sp14,sp10,spC,sp8;
s16 temp_r0;
s32 temp_r3;
sp14=0; sp10=0; spC=0; sp8=0;
if(arg1<8) { *arg2=0; return -1; }
temp_r3=fn_802464E4(arg0,arg1,&sp14,&sp10,&spC,&sp8,arg_sp10);
if(temp_r3==0) return -1;
temp_r0=temp_r3-arg0; *arg2=temp_r0;
if(temp_r0<=0) return -1;
*arg7=sp14; *arg6=sp10; *arg4=spC; *arg_sp8=sp8;
*arg3=-1; *arg5=(*arg6 * *arg4)/8; *arg_spC=1;
return 0;
}

s16 fn_80246874(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s32 fn_8024676C(s32,s32,s16 *,s8 *,s8 *,s8 *,s8 *,s32 *,s32 *,s32 *,s32 *);
s32 extra;
s16 value;
arg0->unk2=1;
if(fn_8024676C(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&extra)<0) return 0;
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
arg0->unk98=4;
*(s16 *)&arg0->unk9C=extra;
return value;
}

void fn_80246968(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 u16 v;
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
 for(i=0;i<n;i++){left[i]=(src[i*2]>>8)|(src[i*2]<<8);right[i]=(src[i*2+1]>>8)|(src[i*2+1]<<8);}
 }else{
 for(i=0;i<n;i++){v=src[i];left[i]=(v>>8)|(v<<8);}
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_80246D60(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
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
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_802470E0(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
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
 for(i=0;i<n;i++){left[i]=lbl_80412208[src[i*2]];right[i]=lbl_80412208[src[i*2+1]];}
 }else{
 for(i=0;i<n;i++) left[i]=lbl_80412208[src[i]];
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_802474EC(void *arg0) {
    void fn_802470E0(void *);
    void fn_80246968(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_802470E0(arg0);
        return;
    }
    if (mode == 1) {
        fn_80246D60(arg0);
        return;
    }
    fn_80246968(arg0);
}

void fn_8024750C(void) {
    void fn_80244C90();
    fn_80244C90();
}

void fn_80247510(void) {
    void fn_80244CD8();
    fn_80244CD8();
}

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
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

/* .rodata of this file (0x803CE2A0-0x803CE2B0), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CE2A0[0x10] = ".snd\0.sd\0\0\0\0\0\0\0";

u16 lbl_80412208[256] = { 33412, 34436, 35460, 36484, 37508, 38532, 39556, 40580, 41604, 42628, 43652, 44676, 45700, 46724, 47748, 48772, 49540, 50052, 50564, 51076, 51588, 52100, 52612, 53124, 53636, 54148, 54660, 55172, 55684, 56196, 56708, 57220, 57604, 57860, 58116, 58372, 58628, 58884, 59140, 59396, 59652, 59908, 60164, 60420, 60676, 60932, 61188, 61444, 61636, 61764, 61892, 62020, 62148, 62276, 62404, 62532, 62660, 62788, 62916, 63044, 63172, 63300, 63428, 63556, 63652, 63716, 63780, 63844, 63908, 63972, 64036, 64100, 64164, 64228, 64292, 64356, 64420, 64484, 64548, 64612, 64660, 64692, 64724, 64756, 64788, 64820, 64852, 64884, 64916, 64948, 64980, 65012, 65044, 65076, 65108, 65140, 65164, 65180, 65196, 65212, 65228, 65244, 65260, 65276, 65292, 65308, 65324, 65340, 65356, 65372, 65388, 65404, 65416, 65424, 65432, 65440, 65448, 65456, 65464, 65472, 65480, 65488, 65496, 65504, 65512, 65520, 65528, 0, 32124, 31100, 30076, 29052, 28028, 27004, 25980, 24956, 23932, 22908, 21884, 20860, 19836, 18812, 17788, 16764, 15996, 15484, 14972, 14460, 13948, 13436, 12924, 12412, 11900, 11388, 10876, 10364, 9852, 9340, 8828, 8316, 7932, 7676, 7420, 7164, 6908, 6652, 6396, 6140, 5884, 5628, 5372, 5116, 4860, 4604, 4348, 4092, 3900, 3772, 3644, 3516, 3388, 3260, 3132, 3004, 2876, 2748, 2620, 2492, 2364, 2236, 2108, 1980, 1884, 1820, 1756, 1692, 1628, 1564, 1500, 1436, 1372, 1308, 1244, 1180, 1116, 1052, 988, 924, 876, 844, 812, 780, 748, 716, 684, 652, 620, 588, 556, 524, 492, 460, 428, 396, 372, 356, 340, 324, 308, 292, 276, 260, 244, 228, 212, 196, 180, 164, 148, 132, 120, 112, 104, 96, 88, 80, 72, 64, 56, 48, 40, 32, 24, 16, 8, 0 };
