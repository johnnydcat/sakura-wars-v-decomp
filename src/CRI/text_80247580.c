/* Functions from 0x80247580 to 0x80248F88, a part of text_80247514.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "revolution/ax.h"
/* AXRNA: one AX playback handle, an element of lbl_80461350[16] (0xE4 bytes); per-channel fields are [2] arrays
   indexed by the channel. Some loops walk a channel cursor `AXRNA *p` one s32 at a time (p->x[0] is then the
   channel's x[i]), which is how the original steps its per-channel arrays */
typedef union AXRNA_Busy { s32 n; volatile s32 v; } AXRNA_Busy;
typedef struct AXRNA {
    s8 used;            /* 0x00 */
    u8 flags;           /* 0x01: bit0 trans sw, bit1 play sw */
    s8 maxnch;          /* 0x02 */
    s8 nch;             /* 0x03 */
    s32 playpos;        /* 0x04 */
    s32 voice[2];       /* 0x08 */
    s32 abuf[2];        /* 0x10 */
    s32 bufsmpl;        /* 0x18 */
    s32 sfreq;          /* 0x1C */
    u8 p20[0x8];
    SJ sjin[2];         /* 0x28: input joints */
    SJ sjout[2];        /* 0x30: ring buffer joints (A-RAM side) */
    SJCK src[2];        /* 0x38 */
    SJCK dst[2];        /* 0x48 */
    AXRNA_Busy busy[2]; /* 0x58 */
    s32 f60;            /* 0x60 */
    s32 f64;            /* 0x64 */
    AXRNA_Busy fbusy[2];/* 0x68 */
    u32 f70;            /* 0x70 */
    s32 f74;            /* 0x74 */
    s32 bitpersmpl;     /* 0x78 */
    s32 outvol;         /* 0x7C */
    s32 pan[2];         /* 0x80 */
    s32 f88;            /* 0x88 */
    s32 f8C;            /* 0x8C */
    s32 f90;            /* 0x90 */
    s32 f94;            /* 0x94 */
    s32 fader;          /* 0x98 */
    s16 f9C;            /* 0x9C */
    s16 f9E;            /* 0x9E */
    s32 srctype;        /* 0xA0 */
    s32 fA4;            /* 0xA4 */
    s32 fA8;            /* 0xA8 */
    u8 pAC[0x8];
    s32 tsmode;         /* 0xB4 */
    u8 pB8[0x4];
    s32 tsunit;         /* 0xBC */
    s32 tsrate;         /* 0xC0 */
    s32 tscount;        /* 0xC4 */
    SJ sjts[2];         /* 0xC8: time stretch joints */
    s32 rmtvol[4];      /* 0xD0 */
    u8 rmtsw;           /* 0xE0 */
    u8 pE1[0x3];
} AXRNA;
/* .bss of this file (0x80461348-0x80462198), in ROM order */

s32 lbl_80461348 = 0;
s32 lbl_8046134C[1] = {0};
AXRNA lbl_80461350[16] = {0};
s32 lbl_80462190[1] = {0};
s16 *lbl_80462194[1] = {0};

typedef void Ret80247EFC;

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

M2C_UNK memcpy();

s32 SJRBF_Create(s32, s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}


  ;

s32 fn_8022D1BC(void);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

void GCRNA_LockCs(void);

void GCRNA_UnlockCs(void);

s32 RNAERR_EntryErrFunc();

void RNAERR_CallErrFunc(s32 arg0);

void AXRNA_EntryErrFunc(s32 arg0, s32 arg1) {
    RNAERR_EntryErrFunc(arg0, arg1);
}

void AXRNA_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char *const volatile lbl_803CE2DC;

    (void)lbl_803CE2DC;
    if (lbl_80461348 == 0) {
        memset(lbl_80461350, 0, sizeof(lbl_80461350));
    }
    lbl_80461348 = lbl_80461348 + 1;
}

void AXRNA_Finish(void) {
    M2C_UNK AXRNA_Destroy(AXRNA *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    AXRNA *p;
    s32 i;

    if (--lbl_80461348 == 0) {
        p = lbl_80461350;
        for (i = 0; i < 0x10; i++) {
            if ((s32) p->used == 1) {
                AXRNA_Destroy(p);
            }
            p++;
        }
        memset(lbl_80461350, 0, sizeof(lbl_80461350));
    }
}

void axrna_voice_drop(u32 arg0) {
    M2C_UNK MIXReleaseChannel(u32);
    AXRNA *tbl;
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 2; j++) {
            if (arg0 == lbl_80461350[i].voice[j]) {
                tbl = lbl_80461350;
                MIXReleaseChannel(tbl[i].voice[j]);
                tbl[i].voice[j] = 0;
                return;
            }
        }
    }
}

typedef struct Str803CE2E0 {
    /* 0x000 */ char s0[0x28]; /* "E1070301:Invalid parameter(maxnch<=0).\n" */
    /* 0x028 */ char s28[0x26]; /* "E1070302:Invalid parameter(sj=null).\n" */
    /* 0x04E */ char s4E[0x28]; /* "E1070303:Invalid parameter(sj[]=null).\n" */
    /* 0x076 */ char s76[0x21]; /* "E1070304:Not enough RNA handle.\n" */
    /* 0x097 */ char s97[0x1B]; /* "E1070306:Can't create SJ.\n" */
    /* 0x0B2 */ char sB2[0x23]; /* "E1070307:Can't acquire voice(AX).\n" */
    /* 0x0D5 */ char sD5[0x36]; /* "E2071701:DMA transfer(data) to A-RAM did not finish.\n" */
    /* 0x10B */ char s10B[0x37]; /* "E2071701:DMA transfer(flash) to A-RAM did not finish.\n" */
    /* 0x142 */ char s142[0x21]; /* "E1070308:Invalid parameter(sw).\n" */
    /* 0x163 */ char s163[0x21]; /* "E1070309:Invalid parameter(sw).\n" */
    /* 0x184 */ char s184[0x28]; /* "E8020801:Invalid parameter(work=NULL).\n" */
    /* 0x1AC */ char s1AC[0x33]; /* "E8020802:Invalid parameter(size or max_unit_len).\n" */
    /* 0x1DF */ char s1DF[0x2A]; /* "E8020803:ADXWII_InitTS() was not called.\n" */
    /* 0x209 */ char s209[0x30]; /* "E8022501:Invalid parameter(60<=unit_len<=100).\n" */
    /* 0x239 */ char s239[0x28]; /* "E8020804:Invalid parameter(work=NULL).\n" */
    /* 0x261 */ char s261[0x33]; /* "E8020805:Invalid parameter(size or max_unit_len).\n" */
    /* 0x294 */ char s294[0x28]; /* "E8020806:Invalid parameter(adxt=NULL).\n" */
    /* 0x2BC */ char s2BC[0x28]; /* "E8020807:Invalid parameter(adxt=NULL).\n" */
    /* 0x2E4 */ char s2E4[0x2A]; /* "E8020808:ADXWII_InitTS() was not called.\n" */
    /* 0x30E */ char s30E[0x28]; /* "E8020809:Invalid parameter(adxt=NULL).\n" */
    /* 0x336 */ char s336[0x3A]; /* "E8020811:Invalid parameter(unit_len<60 or unit_len>100).\n" */
    /* 0x370 */ char s370[0x2C]; /* "E8022001:ADXWII_AttachTS() was not called.\n" */
    /* 0x39C */ char s39C[0x36]; /* "E8022502:Invalid parameter(unit_len > max_unit_len).\n" */
    /* 0x3D2 */ char s3D2[0x2A]; /* "E8021902:ADXWII_InitTS() was not called.\n" */
    /* 0x3FC */ char s3FC[0x28]; /* "E8021903:Invalid parameter(adxt=NULL).\n" */
    /* 0x424 */ char s424[0x2C]; /* "E8022002:ADXWII_AttachTS() was not called.\n" */
    /* 0x450 */ char s450[0x38]; /* "E8021901:Too many channels(Time Stretch is only mono).\n" */
    /* 0x488 */ char s488[0x2D]; /* "E8021902:TS output buffer is discontinuous.\n" */
    /* 0x4B5 */ char s4B5[0x2F]; /* "E6112701:Invalid sampling frequency(32028Hz).\n" */
    /* 0x4E4 */ char s4E4[0x33]; /* "E8043001:Invalid parameter(wpadno<0 or wpadno>3).\n" */
    /* 0x517 */ char s517[0x33]; /* "E8043002:Invalid parameter(wpadno<0 or wpadno>3).\n" */
    /* 0x54A */ u8 pad54A[0x6];
} Str803CE2E0;
s32 AXRNA_Create(s32 *arg0, s32 arg1, s32 arg2) {
s32 SJRBF_Create(s32,s32,s32);
M2C_UNK AXRNA_Destroy(AXRNA *);
void AXRNA_SetSfreq(AXRNA *,s32);
void fn_80248D7C(AXRNA *,u32,s32);
void fn_80248E40(AXRNA *,s32);
M2C_UNK MIXSetPan(s32,s32);
void MIXInitChannel(s32,s32,s32,s32,s32,s32,s32,s32,s32);
s32 AXAcquireVoice(s32,void (*)(u32),s32);
extern const Str803CE2E0 lbl_803CE2E0;
extern s32 lbl_8041240C[];
extern s32 lbl_80412408[];
u32 i;
s32 k,result;
s32 *src;
u32 j;
s32 buffer;
AXRNA *p;
if(arg1<=0){RNAERR_CallErrFunc((s32)lbl_803CE2E0.s0);return 0;}
if(!arg0){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s28));return 0;}
src=arg0;
for(i=0;i<(u32)arg1;i++,src++){
if(!*src){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s4E));return 0;}
}
for(i=0;i<16;i++)if(lbl_80461350[i].used==0)break;
if(i==16){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s76));return 0;}
p=&lbl_80461350[i];
p->nch=arg1;p->maxnch=arg1;
for(j=0;j<(u32)p->maxnch;arg0++,j++)p->sjin[j]=(SJ)*arg0;
p->outvol=0;
p->f88=0x7f;
p->f8C=-0x3c0;
p->f90=-0x3c0;
p->f94=-0x3c0;
p->fader=0;
for(i=0;i<(u32)p->maxnch;i++){
p->abuf[i]=arg2+i*0x2000;
p->bufsmpl=0x1000;
result=SJRBF_Create(p->abuf[i],0x2000,0);
p->sjout[i]=(SJ)result;
if(!result){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s97));AXRNA_Destroy(p);return 0;}
result=AXAcquireVoice(0x1f,axrna_voice_drop,0);
p->voice[i]=result;
if(!result){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.sB2));AXRNA_Destroy(p);return 0;}
GCRNA_LockCs();
if(p->voice[i])MIXInitChannel(p->voice[i],3,p->outvol,p->f8C,p->f90,p->f94,0x40,p->f88,p->fader);
GCRNA_UnlockCs();
}
result=lbl_8046134C[0];if(p)p->f9C=result;
result=lbl_80412408[0];if(p){p->srctype=result;p->f9E=1;}
p->f9E=0;
AXRNA_SetSfreq(p,0xbb80);
if(p)p->bitpersmpl=16;
if(p->maxnch==2){
if(p && p->maxnch>0 && p->pan[0]!=-15){
p->pan[0]=-15;GCRNA_LockCs();
if(p->voice[0])MIXSetPan(p->voice[0],lbl_8041240C[0]);
GCRNA_UnlockCs();
}
if(p && p->maxnch>1 && p->pan[1]!=15){
p->pan[1]=15;GCRNA_LockCs();
if(p->voice[1])MIXSetPan(p->voice[1],lbl_8041240C[30]);
GCRNA_UnlockCs();
}
}else if(p && p->maxnch>0 && p->pan[0]!=0){
p->pan[0]=0;GCRNA_LockCs();
if(p->voice[0])MIXSetPan(p->voice[0],lbl_8041240C[15]);
GCRNA_UnlockCs();
}
p->tsmode=0;
for(k=0;k<4;k++)fn_80248D7C(p,k,0);
fn_80248E40(p,16);
p->flags=0;p->used=1;
return (s32)p;
}

M2C_UNK AXRNA_Destroy(AXRNA *arg0);

M2C_UNK AXRNA_Destroy(AXRNA *arg0) {
Ret80247EFC AXRNA_SetPlaySw(AXRNA *,s32);
void AXRNA_SetTransSw(AXRNA *,s32);
M2C_UNK MIXReleaseChannel(u32);
void AXFreeVoice(u32);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 i;
struct SJ_OBJ *obj;
if(arg0) {
AXRNA_SetPlaySw(arg0,0);
AXRNA_SetTransSw(arg0,0);
for(i=0;i<arg0->maxnch;i++) {
obj=arg0->sjout[i];
if(obj) { SJ_Destroy(obj); }
GCRNA_LockCs();
if(arg0->voice[i]) {
MIXReleaseChannel(arg0->voice[i]);
AXFreeVoice(arg0->voice[i]);
}
GCRNA_UnlockCs();
}
memset((void *)arg0,0,sizeof(AXRNA));
}
}

void AXRNA_SetTransSw(AXRNA *arg0,s32 arg1);

void AXRNA_SetTransSw(AXRNA *arg0,s32 arg1) {
 extern const Str803CE2E0 lbl_803CE2E0;
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 AXRNA *base=arg0;
 AXRNA *p;
 s32 i,j,state;
 u8 flags;
 if(base==0)return;
 if(base==0)state=-1;else state=base->flags&1;
 if(arg1==state)return;
 if(arg1==1) {
 GCRNA_LockCs();
 p=base;
 for(i=0;i<p->nch;i++) {
 SJ_Reset(p->sjout[i]);
 memset(&p->src[i],0,8);memset(&p->dst[i],0,8);
 if(p->tsmode==1){SJ_Reset(p->sjts[i]);}
 p->busy[i].v=0;
 }
 { flags=p->flags;
 p->f60=0;p->f64=0;
 p->f70=0;p->f74=0;
 p->playpos=-1;p->fA4=0;p->tscount=0;
 p->flags=flags|1; }
 GCRNA_UnlockCs();
 }else if(arg1==0) {
 for(i=0,p=base;i<base->nch;i++) {
 for(j=0;j<200;j++)if(p->busy[i].v==0)break;
 if(j==200){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.sD5));return;}
 for(j=0;j<200;j++)if(p->fbusy[i].v==0)break;
 if(j==200){RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s10B));return;}
 }
 base->flags&=2;
 }else RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s142));
}

Ret80247EFC AXRNA_SetPlaySw();

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

Ret80247EFC AXRNA_SetPlaySw(AXRNA *arg0, s32 arg1) {
void GCRNA_LockCs(void); void GCRNA_UnlockCs(void);
M2C_UNK AXSetVoiceState(s32, s32);
M2C_UNK AXSetVoiceAddr(s32, u16 *);
extern const Str803CE2E0 lbl_803CE2E0;
u16 cmd[8];
u32 current;
s32 size;
u32 raw, end, addr;
s32 h;
u16 ten, one;
AXRNA *p; /* channel cursor: p->x[0] is arg0->x[i] (the per-channel members are s32 arrays) */
s32 i;
if (arg0 == NULL) return;
if (arg1 == (arg0 == NULL ? -1 : (arg0->flags >> 1) & 1)) return;
GCRNA_LockCs();
if (arg1 == 1) {
if (arg0->fA4 == 0 || arg0->fA4 > 0x800) {
arg1 = 0;
} else {
arg1 = 0x800;
}
p = arg0;
for (i = 0, one = 1, ten = 10; i < arg0->nch; i++) {
h = p->voice[0];
if (h != 0) {
size = arg0->bufsmpl * 2;
raw = p->abuf[0];
addr = raw + 0x80000000;
size = addr + size;
end = size - 2;
current = addr + arg1;
cmd[0] = one;
cmd[1] = ten;
cmd[2] = addr >> 17;
cmd[3] = addr >> 1;
cmd[4] = end >> 17;
cmd[5] = end >> 1;
cmd[6] = current >> 17;
cmd[7] = current >> 1;
AXSetVoiceAddr(h, cmd);
AXSetVoiceState(p->voice[0], 1);
}
p = (AXRNA *)((s32 *)p + 1);
}
arg0->flags |= 2;
} else if (arg1 == 0) {
p = arg0;
for (i = 0; i < arg0->nch; i++) {
h = p->voice[0];
if (h != 0) {
AXSetVoiceState(h, 0);
}
p = (AXRNA *)((s32 *)p + 1);
}
arg0->flags &= 1;
} else {
RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s163));
}
GCRNA_UnlockCs();
}

s32 AXRNA_GetNumData(AXRNA *arg0) {
    SJ obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = arg0->sjout[arg0->nch - 1];
    return (0x1000 - ((u32)SJ_GetNumData(obj, 0) >> 1)) - arg0->f74;
}

s32 AXRNA_GetNumRoom(AXRNA *arg0) {
    SJ obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = arg0->sjout[arg0->nch - 1];
    return (u32)SJ_GetNumData(obj, 0) >> 1;
}

void axrna_update_play(AXRNA *arg0) {
    AXVPB *obj;
    s32 cur;
    SJCK buf;
    AXRNA *p; /* channel cursor: p->x[0] is arg0->x[i] */
    s32 i;
    s32 delta;
    s32 step;
    s32 target;

    cur = arg0->playpos;
    obj = (AXVPB *)arg0->voice[arg0->nch - 1];
    if (obj != NULL) {
        target = arg0->abuf[arg0->nch - 1];
        target = *(s32 *)&obj->pb.addr.currentAddressHi - (s32) (((u32) target + 0x80000000U) >> 1);
        arg0->fA4 = target;
        if (target < 0 || target > arg0->bufsmpl) {
            for (;;) {
            }
        }
        if (cur == -1) {
            if (target == 0) {
                delta = 0;
            } else {
                cur = 0;
                arg0->playpos = 0;
            }
        }
        if (cur != -1) {
            delta = 0x1000 - (cur - target);
            if (target > cur) {
                delta = target - cur;
            }
        }
        delta = delta / 0x800 * 0x800;
        if (delta > 0) {
            p = arg0;
            step = delta * 2;
            for (i = 0; i < arg0->nch; i++) {
                SJ_GetChunk(p->sjout[0], 1, step, &buf);
                SJ_PutChunk(p->sjout[0], 0, &buf);
                p = (AXRNA *)((s32 *)p + 1);
            }
            arg0->playpos += delta;
            if (arg0->playpos >= 0x1000) {
                arg0->playpos -= 0x1000;
            }
        }
        arg0->fA8 += delta;
    }
}

void fn_802482AC(AXRNA *arg0) {
 M2C_UNK memcpy();
 SJCK src, srcrest, dst, dstrest;
 s32 size, i;
 for(i=0;i<arg0->nch;i++) {
 if(arg0->voice[i]!=0 && arg0->busy[i].n==0) {
 SJ_GetChunk(arg0->sjout[i],0,0x2000,&dst);
 SJ_GetChunk(arg0->sjin[i],1,dst.len,&src);
 size=dst.len; if(src.len<size) size=src.len;
 size=size/32*32;
 SJ_SplitChunk(&dst,size,&dst,&dstrest);
 SJ_UngetChunk(arg0->sjout[i],0,&dstrest);
 SJ_SplitChunk(&src,size,&src,&srcrest);
 SJ_UngetChunk(arg0->sjin[i],1,&srcrest);
 if(size==0) return;
 arg0->src[i]=src;
 arg0->dst[i]=dst;
 arg0->f60=(u32)size>>1;
 DCFlushRange(arg0->src[i].data,arg0->src[i].len);
 arg0->busy[i].n=1;
 memcpy(dst.data,src.data,size);
 DCFlushRange(dst.data,size);
 if(arg0->busy[i].n==1) {
 SJ_PutChunk(arg0->sjin[i],0,&arg0->src[i]);
 SJ_PutChunk(arg0->sjout[i],1,&arg0->dst[i]);
 arg0->busy[i].n=0;
 if(i==arg0->nch-1) arg0->f64+=arg0->f60;
 }
 }
 }
}

void fn_802484B8(AXRNA *arg0) {
 M2C_UNK memcpy();
 M2C_UNK memset();
 extern const Str803CE2E0 lbl_803CE2E0;
 void RNAERR_CallErrFunc(s32);
 void fn_802499DC(s16 *,s32,s16 *,s32);
 SJCK src,a,ar,b,br;
 s32 i,r25,r24,size,half;
 SJ o;
 r25=arg0->tsunit;
 r24=(r25*arg0->tsrate/100)&~3;
 if(arg0->nch>1) {
  RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s450));
  return;
 }
 for(i=0;i<arg0->nch;i++) {
  o=arg0->sjts[i];
  if((u32)SJ_GetNumData(o, 0)>=(u32)(r24*2)) {
   o=arg0->sjin[0];
   if((u32)SJ_GetNumData(o, 1)>=(u32)(r25*2) || arg0->tscount>2) {
    o=arg0->sjts[i];
    SJ_GetChunk(o, 0,r24*2,&b);
    if((u32)b.len<(u32)(r24*2)) {
     RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s488));
     o=arg0->sjts[i];
     SJ_UngetChunk(o, 0,&b);
     return;
    }
    o=arg0->sjin[i];
    SJ_GetChunk(o, 1,r25*2,&src);
    memcpy(lbl_80462194[0],src.data,src.len);
    o=arg0->sjin[i];
    SJ_PutChunk(o, 0,&src);
    half=(u32)src.len>>1;
    if(half<r25) {
     o=arg0->sjin[i];
     SJ_GetChunk(o, 1,(r25-half)*2,&src);
     memcpy(lbl_80462194[0]+half,src.data,src.len);
     o=arg0->sjin[i];
     SJ_PutChunk(o, 0,&src);
     half+=(u32)src.len>>1;
     if(half<r25) memset(lbl_80462194[0]+half,0,(r25-half)*2);
    }
    fn_802499DC(lbl_80462194[0],r25,(s16 *)b.data,r24);
    o=arg0->sjts[i];
    SJ_PutChunk(o, 1,&b);
    arg0->tscount=0;
   } else {
    arg0->tscount++;
   }
  }
  o=arg0->sjout[i];
  SJ_GetChunk(o, 0,0x2000,&a);
  o=arg0->sjts[i];
  SJ_GetChunk(o, 1,a.len,&b);
  size=a.len;
  if(b.len<size) size=b.len;
  size=size/32*32;
  SJ_SplitChunk(&a,size,&a,&ar);
  o=arg0->sjout[i];
  SJ_UngetChunk(o, 0,&ar);
  SJ_SplitChunk(&b,size,&b,&br);
  o=arg0->sjts[i];
  SJ_UngetChunk(o, 1,&br);
  memcpy(a.data,b.data,size);
  DCFlushRange(a.data,size);
  o=arg0->sjts[i];
  SJ_PutChunk(o, 0,&b);
  o=arg0->sjout[i];
  SJ_PutChunk(o, 1,&a);
  arg0->f60=(u32)size>>1;
  if(i==arg0->nch-1) arg0->f64+=(u32)size>>1;
  if(arg0->f64>0xBB80) lbl_80462190[0]++;
 }
}

void fn_80248894(AXRNA *arg0) {
    SJCK range;
    SJCK rest;
    s32 size;
    s32 i;
    for (i = 0; i < arg0->nch; i++) {
        if (arg0->fbusy[i].n == 0) {
            SJ o = arg0->sjout[i];
            SJ_GetChunk(o, 0, 0x2000, &range);
            size = range.len / 32 * 32;
            SJ_SplitChunk(&range, size, &range, &rest);
            o = arg0->sjout[i];
            SJ_UngetChunk(o, 0, &rest);
            if (size == 0) {
                return;
            }
            arg0->dst[i] = range;
            arg0->f70 = (u32)size >> 1;
            arg0->fbusy[i].n = 1;
            memset(range.data, 0, size);
            DCFlushRange(range.data, size);
            if (arg0->fbusy[i].n == 1) {
                o = arg0->sjout[i];
                SJ_PutChunk(o, 1, &arg0->dst[i]);
                arg0->fbusy[i].n = 0;
                if (i == arg0->nch - 1) {
                    arg0->f74 += ((s32)arg0->f70);
                }
            }
        }
    }
}

void AXRNA_ExecServer(void) {
void GCRNA_LockCs(void); void GCRNA_UnlockCs(void);
void axrna_update_play(AXRNA *); void fn_802484B8(AXRNA *); void fn_802482AC(AXRNA *); void fn_80248894(AXRNA *);
AXRNA *p;
u32 i;
GCRNA_LockCs();
for(i=0,p=lbl_80461350;i<16;i++,p++) {
if((s32)p->used==1 && p!=0) {
if((p==0?-1:((p->flags>>1)&1))==1) axrna_update_play(p);
if((p==0?-1:(p->flags&1))==1) {
if(p->tsmode==1) fn_802484B8(p); else fn_802482AC(p);
} else if((p==0?-1:((p->flags>>1)&1))==1 && p->f74<p->bufsmpl) fn_80248894(p);
}
}
GCRNA_UnlockCs();
}

void AXRNA_SetNumChan(AXRNA *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->nch = arg1;
    }
}

void AXRNA_SetSfreq(AXRNA *arg0,s32 arg1);

void AXRNA_SetSfreq(AXRNA *arg0,s32 arg1){
 void fn_D980(s32,u16 *);
 extern const Str803CE2E0 lbl_803CE2E0;
 s16 buf[7]; AXRNA *p; s32 whole; u16 frac; s32 i;
 if(arg0!=NULL){
 if(arg1==0x7D1C)RNAERR_CallErrFunc((s32)(lbl_803CE2E0.s4B5));
 arg0->sfreq=arg1;
 whole=arg1/32000;frac=(u16)((arg1<<8)/125);p=arg0;
 for(i=0;i<arg0->maxnch;i++){
 GCRNA_LockCs();
 if(p->voice[0]!=0){
 buf[0]=whole;buf[1]=frac;buf[2]=0;buf[3]=0;buf[4]=0;buf[5]=0;buf[6]=0;
 AXSetVoiceSrcType(p->voice[0],arg0->srctype);
 AXSetVoiceSrc(p->voice[0],(u16 *)buf);
 }
 GCRNA_UnlockCs();p = (AXRNA *)((s32 *)p + 1);
 }
 }
}

void AXRNA_SetOutVol(AXRNA *arg0, s32 arg1) {
    M2C_UNK MIXSetInput(s32, s32);
    AXRNA *p;
    s32 vol;
    s32 i;
    s32 temp;

    if (arg0 != NULL) {
        vol = -0x3C0;
        temp = arg1 & (arg1 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        if (vol != arg0->outvol) {
            arg0->outvol = vol;
            p = arg0;
            for (i = 0; i < arg0->maxnch; i++) {
                GCRNA_LockCs();
                if (p->voice[0] != 0) {
                    MIXSetInput(p->voice[0], vol);
                }
                GCRNA_UnlockCs();
                p = (AXRNA *)((s32 *)p + 1);
            }
        }
    }
}

void AXRNA_SetOutPan(AXRNA *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MIXSetPan(s32, s32);
    extern s32 lbl_8041240C[];
    s32 v;
    s32 temp;
    s32 offs;
    AXRNA *p; /* channel view: p->x[0] is arg0->x[arg1] */

    if (arg0 != NULL && arg1 < arg0->maxnch) {
        temp = 0xF;
        if (arg2 < 0xF) {
            temp = arg2;
        }
        v = -0xF;
        if (temp > -0xF) {
            v = temp;
        }
        offs = arg1 * 4;
        p = arg0;
        p = (AXRNA *)((u8 *)p + offs);
        if (v != p->pan[0]) {
            p->pan[0] = v;
            GCRNA_LockCs();
            p = arg0;
        p = (AXRNA *)((u8 *)p + offs);
            if (p->voice[0] != 0) {
                MIXSetPan(p->voice[0], lbl_8041240C[v + 15]);
            }
            GCRNA_UnlockCs();
        }
    }
}

void AXRNA_SetBitPerSmpl(AXRNA *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->bitpersmpl = arg1;
    }
}

s32 AXRNA_SetStmHdInfo(void) {
    return 0;
}

s32 AXRNA_DiscardData(void) {
    return 0;
}

void fn_80248D7C(AXRNA *arg0, u32 arg1, s32 arg2);

void fn_80248D7C(AXRNA *arg0, u32 arg1, s32 arg2) {
    M2C_UNK MIXRmtSetFader(s32, u32, s32);
    extern const Str803CE2E0 lbl_803CE2E0;
    s32 vol;
    s32 temp;
    s32 *q;
    AXRNA *p;
    s32 i;

    if (arg0 != NULL) {
        if (arg1 > 3) {
            RNAERR_CallErrFunc((s32) (lbl_803CE2E0.s4E4));
            return;
        }
        vol = -0x3C0;
        temp = arg2 & (arg2 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        q = &arg0->rmtvol[arg1];
        if (vol != *q) {
            *q = vol;
            p = arg0;
            for (i = 0; i < arg0->maxnch; i++) {
                GCRNA_LockCs();
                if (p->voice[0] != 0) {
                    MIXRmtSetFader(p->voice[0], arg1, *q);
                }
                GCRNA_UnlockCs();
                p = (AXRNA *)((s32 *)p + 1);
            }
        }
    }
}

void MIXSetFader(s32,s32);
void MIXRmtSetVolumes(s32,s32,s32,s32,s32,s32,s32,s32,s32,s32);
void AXSetVoiceRmtOn(s32,s32);
void fn_80248E40(AXRNA *arg0, s32 arg1);

void fn_80248E40(AXRNA *arg0, s32 arg1) {
 AXRNA *p; s32 m16,m1,m2,m4,m8,m15; s32 i,a,b,c,d;
 a=-960; b=-960; c=-960; d=-960;
 if(arg0) {
 arg0->rmtsw=arg1&31;
 {struct{s32 v;} z; z.v=0; p=arg0; i=0; if(z.v==0){ m16=arg1&16; m1=arg1&1; m2=arg1&2; m4=arg1&4; m8=arg1&8; m15=arg1&15;
}}
 while(i<arg0->maxnch) {
 GCRNA_LockCs();
 if(p->voice[0]) {
 if(m16) MIXSetFader(p->voice[0],arg0->fader);
 else MIXSetFader(p->voice[0],-960);
 if(m1) a=arg0->rmtvol[0];
 if(m2) b=arg0->rmtvol[1];
 if(m4) c=arg0->rmtvol[2];
 if(m8) d=arg0->rmtvol[3];
 if(m15) {
 MIXRmtSetVolumes(p->voice[0],0,a,b,c,d,-960,-960,-960,-960);
 AXSetVoiceRmtOn(p->voice[0],1);
 } else AXSetVoiceRmtOn(p->voice[0],0);
 }
 GCRNA_UnlockCs(); p = (AXRNA *)((s32 *)p + 1); i++;
 }
 }
}

void fn_80248F78(void) {
    M2C_UNK VIWaitForRetrace();
    VIWaitForRetrace();
}

void fn_80248F7C(void) {
    s32 fn_8022D1BC(void);
    fn_8022D1BC();
}

void fn_80248F80(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_80248F84(void) {
    M2C_UNK fn_80244D70();

    fn_80244D70();
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3);

/* .rodata of this file (0x803CE2B0-0x803CE830), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CE2B0[0x2C] = "\nAXRNA Ver.1.15 Build:Oct 28 2009 21:11:24\n";
__declspec(section ".rodata") const char *const volatile lbl_803CE2DC = lbl_803CE2B0;
const Str803CE2E0 lbl_803CE2E0 = {
    "E1070301:Invalid parameter(maxnch<=0).\n",
    "E1070302:Invalid parameter(sj=null).\n",
    "E1070303:Invalid parameter(sj[]=null).\n",
    "E1070304:Not enough RNA handle.\n",
    "E1070306:Can't create SJ.\n",
    "E1070307:Can't acquire voice(AX).\n",
    "E2071701:DMA transfer(data) to A-RAM did not finish.\n",
    "E2071701:DMA transfer(flash) to A-RAM did not finish.\n",
    "E1070308:Invalid parameter(sw).\n",
    "E1070309:Invalid parameter(sw).\n",
    "E8020801:Invalid parameter(work=NULL).\n",
    "E8020802:Invalid parameter(size or max_unit_len).\n",
    "E8020803:ADXWII_InitTS() was not called.\n",
    "E8022501:Invalid parameter(60<=unit_len<=100).\n",
    "E8020804:Invalid parameter(work=NULL).\n",
    "E8020805:Invalid parameter(size or max_unit_len).\n",
    "E8020806:Invalid parameter(adxt=NULL).\n",
    "E8020807:Invalid parameter(adxt=NULL).\n",
    "E8020808:ADXWII_InitTS() was not called.\n",
    "E8020809:Invalid parameter(adxt=NULL).\n",
    "E8020811:Invalid parameter(unit_len<60 or unit_len>100).\n",
    "E8022001:ADXWII_AttachTS() was not called.\n",
    "E8022502:Invalid parameter(unit_len > max_unit_len).\n",
    "E8021902:ADXWII_InitTS() was not called.\n",
    "E8021903:Invalid parameter(adxt=NULL).\n",
    "E8022002:ADXWII_AttachTS() was not called.\n",
    "E8021901:Too many channels(Time Stretch is only mono).\n",
    "E8021902:TS output buffer is discontinuous.\n",
    "E6112701:Invalid sampling frequency(32028Hz).\n",
    "E8043001:Invalid parameter(wpadno<0 or wpadno>3).\n",
    "E8043002:Invalid parameter(wpadno<0 or wpadno>3).\n"
};

__declspec(section ".data") s32 lbl_80412408[1] = { 1 };
s32 lbl_8041240C[31] = { /* pan table: -15..15 -> 0..0x7F */
    0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1C, 0x21, 0x25, 0x29, 0x2D, 0x31, 0x35, 0x39, 0x40,
    0x44, 0x48, 0x4C, 0x51, 0x55, 0x59, 0x5D, 0x62, 0x66, 0x6A, 0x6E, 0x73, 0x77, 0x7B, 0x7F
};
