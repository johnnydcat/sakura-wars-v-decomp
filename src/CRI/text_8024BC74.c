/* Functions from 0x8024BC74 to 0x8025DC58, a part of text_8024B788.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern u8 lbl_8046E730[];
extern u8 lbl_8046E740[];


typedef struct CriEntries56080 { s32 *p; } CriEntries56080;
typedef struct CriMode56080 { s32 value; } CriMode56080;
typedef struct CriSlot56028 { s32 *p; s32 n; } CriSlot56028;

typedef struct Ro801CFC88Sub { f32 v[0xC9]; } Ro801CFC88Sub;
typedef struct Ro801CFC88 { Ro801CFC88Sub sub; } Ro801CFC88;
typedef struct CriPool802519EC { f32 head; } CriPool802519EC;
typedef struct CriBoard802519EC { u8 pad0[0x10]; u8 body[0x1000]; } CriBoard802519EC;
static inline s32 *CriBoardWords802519EC(u8 *g) { return (s32 *)&((CriBoard802519EC *)g)->body[0]; }


#pragma push
#pragma dont_inline off
static inline void CriResetBlockE92C(void *p) {
    s32 *words = (s32*)p;
    words[0]=0; words[1]=0; words[2]=0; words[3]=0;
    words[4]=0; words[5]=0; words[6]=0; words[7]=0;
    ((s16*)p)[16]=0; ((s16*)p)[17]=0;
}
#pragma pop
typedef struct HookOwner57B40 { s32 address; } HookOwner57B40;
extern void *lbl_80471E10[];
typedef const s32 *Arg8024B4D8;
typedef s32 Ret80240B80;
typedef void Ret80247EFC;
typedef struct CriSub80272890 { u8 pad0[0x14]; s32 check; s32 value; } CriSub80272890;
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
static s32 s_saved70[1];
static s32 s_saved74;
static s32 s_saved78;
static s32 s_saved7C;
#pragma pop
typedef struct Cb80249188 { void (*fn)(s32); s32 arg; } Cb80249188;

#pragma push
#pragma dont_inline off
static inline void ZeroSpan802559F8(s64 *p, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) p[i] = 0;
}
#pragma pop

static inline u32 AvgPel8025A8D0(u32 a, u32 b) {
 u32 x = a ^ b;
 u32 lo = (x & 0x01010101) + (a & b);
 return lo + ((x & 0xFEFEFEFE) >> 1);
}
typedef struct CriThreads4935C {
 u8 pad0[0x10]; s32 config[7]; u8 pad2C[0x9F8-0x2C];
 u8 stack0[0x1000]; u8 pad19F8[0x318];
 u8 stack1[0x2000]; u8 pad3D10[0x318];
 u8 stack2[0x2000]; u8 stack3[0x2000];
} CriThreads4935C;
typedef struct CriFsSlotD7BC { void *obj; void *handle; } CriFsSlotD7BC;
typedef struct CriFsTableD7BC { u8 pad0[0x10]; CriFsSlotD7BC slots[40]; } CriFsTableD7BC;
typedef struct CriZeroSub559F8 { s64 pre[17]; s64 arr[62]; } CriZeroSub559F8;
typedef struct CriZeroObj559F8 { s64 first[17]; CriZeroSub559F8 sub; } CriZeroObj559F8;
typedef struct CriPtr559F8 { s64 *p; } CriPtr559F8;
void __dcbi(void *, unsigned int);
void __dcbz_l(void *, unsigned int);
typedef struct Fn8023FF6CQuad { s32 x, y, z, w; } Fn8023FF6CQuad;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CriSetEntryActive(void *entry) { M2C_FIELD(entry,s32*,0x50)=1; }
static inline void CriSetReady(void *h, u8 v) { M2C_FIELD(h,u8*,2)=v; }
static inline void CriBuildColorTab8024B7D4(f32 *a, f32 *b, f32 *c, f32 *m, f32 **out, const f32 *k) {
 s32 i;
 for(i=0;i<256;i++) {
 out[0][i*4+1]=m[0]**a+k[5];
 out[0][i*4+2]=m[3]**a+k[5];
 out[0][i*4+3]=m[6]**a+k[5];
 out[0][i*4]=k[2];
 out[1][i*4+1]=m[1]*(*b-k[4]);
 out[1][i*4+2]=m[4]*(*b-k[4]);
 out[1][i*4+3]=m[7]*(*b-k[4]);
 out[2][i*4+1]=m[2]*(*c-k[4]);
 out[2][i*4+2]=m[5]*(*c-k[4]);
 out[2][i*4+3]=m[8]*(*c-k[4]);
 a++; b++; c++;
 }
}
static inline s32 CriGetStat80253520(void *h) { if (h == NULL) return 0; return M2C_FIELD(h,s32*,0); }
#pragma pop
#pragma push
#pragma dont_inline off
void fn_8026C194(void);
void fn_8026D804(void);
static inline s32 CriStart8026DA70(void) {
    fn_8026C194();
    fn_8026D804();
    return 0;
}
static inline void CriInitSlotsDest8026DA70(void *entries, s32 count) {
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
}
static inline s32 CriInitSlotsRet8026DA70(void *entries, s32 count) {
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
 return 0;
}
static inline s32 CriSetup8026DA70(void *entries, s32 count) {
 CriInitSlotsDest8026DA70(entries, count);
 return CriStart8026DA70();
}
static inline s32 CriInitSlotsStart8026DA70(void *entries, s32 count) {
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
 fn_8026C194();
 fn_8026D804();
 return 0;
}
static inline s32 CriInitSlotsStartChk8026DA70(void *entries, s32 count) {
 s32 i;
 s32 *base=(s32*)entries;
 for(i=0;i<count;i++) base[i*0x4C]=1;
 if(i!=count) return 1;
 fn_8026C194();
 fn_8026D804();
 return 0;
}
#pragma pop
#pragma push
#pragma dont_inline off
static inline void CriInitSlots8026DA70(s32 count, void *entries) {
 s32 i;
 for(i=0;i<count;i++) M2C_FIELD(entries,s32*,i*0x130)=1;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 CriFindFreeSlot8028C014(u8 *base, s32 count) {
 s32 index;
 u8 *p=base;
 for(index=0;index<count;p+=0x34,index++) if(!M2C_FIELD(p,s8*,0x16)) break;
   return index;
 }
static inline void *CriWork8028C014(s32 index) {
 extern void *lbl_80570108;
 s32 n=M2C_FIELD(lbl_80570108,s32*,8);
 s32 c=M2C_FIELD(lbl_80570108,s32*,12);
 if(index<0 || index>n) return NULL;
   return M2C_FIELD(lbl_80570108,u8**,0x28)+n*0x34+index*(c*0x30+0x18);
 }
static inline void CriStrUpper8028C014(s8 *name) {
 u32 strlen(s8 *);
 s32 n;
 u8 *p;
 if(!name) return;
 n=strlen(name)+1;
 p=(u8*)name;
 for(;n>0;n--,p++) {u8 c=*p; if((u8)(c-'a')<=25U) *p=c-32;}
}
#pragma pop
typedef struct CriCoeffConstants { f32 angle, pad4; f64 root; f32 one, scale, two, pad1C; f64 bias; char copyright[8]; } CriCoeffConstants;
extern const CriCoeffConstants lbl_803CC5F8;
typedef union CriDoubleWords { f64 value; u32 words[2]; } CriDoubleWords;
#pragma push
#pragma pool_data on
#pragma force_active on
u8 lbl_80471E28[0x28];
u8 table802580C8B[0x50];
u8 table802580C8C[0x28];
u8 table802580C8D[0x28];
u8 table802580C8E[0x28];
#pragma pop


typedef struct { u32 w[2]; } PixRow8;
typedef struct CriInitOptions49794 { s32 value; } CriInitOptions49794;
typedef struct { u32 w[4]; } PixRow16;
typedef struct CriInitB48 { u32 w[19]; } CriInitB48;
extern u8 lbl_80415104[],lbl_804152AC[];
extern const s16 lbl_803CBCC0[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80454C18;
#pragma pop
extern s32 lbl_80570128;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s16 CriAdpcmRun2D8C0(const u8 *src,s32 n,s16 v) {
s32 i;
for(i=0;i<n;i++) {
s32 p=(s32)v*(s32)lbl_803CBCC0[0x80+(s8)src[i]];
v=lbl_803CBCC0[(u32)p&0x3FF];
}
return v;
}
#pragma pop
extern const s32 lbl_803D1EE0[];
typedef struct CriTimeBlock76504 { s64 v[4]; } CriTimeBlock76504;
typedef struct CriTimeRecord76504 { s32 v[11]; } CriTimeRecord76504;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CriCopyTimeRecord(CriTimeRecord76504 *dst, const CriTimeRecord76504 *src) { *dst = *src; }
#pragma pop
#pragma push
#pragma dont_inline off
static inline void CriUpdateTime76504(void *self,s32 *base,s32 *last,s32 *latest) {
void fn_8027F824(s32*,s32*,s32*);
CriTimeBlock76504 b,c;
s32 n2,n1,n3,n0;
if(!base[0]){
b=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);((s32*)&b)[6]=0;
fn_8027F824((s32*)&b,&n1,&n2);
*(CriTimeBlock76504*)(base+1)=b;base[9]=n1;base[10]=n2;base[0]=1;
}
c=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);
fn_8027F824((s32*)&c,&n0,&n3);
*(CriTimeBlock76504*)(latest+1)=c;latest[9]=n0-M2C_FIELD(self,s32*,0xdf8);latest[10]=n3;latest[0]=1;
if(last[9]<=latest[9]){
*(CriTimeRecord76504*)last=*(CriTimeRecord76504*)latest;
}

}
#pragma pop
#pragma push
#pragma dont_inline off
static inline s32 CriStatus76504(void *self,s32 status,s32 bytes) {
s32 fn_80272BE8(s32,s32);
if(status==0)goto ok;
if(status==-2)goto error2;
if(status==-3)goto error3;
goto other;
ok:return 0;
error2:if(bytes>0)return 0;return fn_80272BE8((s32)self,-2);
error3:if(bytes>0)return 0;return fn_80272BE8((s32)self,-3);
other:return fn_80272BE8((s32)self,0xff000f04);
}
#pragma pop
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8044ED60;
extern void *lbl_8044ED64;
extern s32 lbl_8044ED68;
extern s32 lbl_8044ED6C;
extern s32 lbl_8044ED70;
extern s32 lbl_8044ED74;
#pragma pop
extern u8 *lbl_8044E838[];
extern const u8 lbl_803D1BD8[];
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 CriTryContainer70EA4(u8 *src,s32 size,void *out,s32 *rate) {
s32 fn_802713E4(void*,s32,s32*);
void fn_80271598(s32,s32,void*);void fn_8027169C(s32,s32,void*);s32 fn_80271C88(s32,s32,void*);
s32 result=fn_802713E4(src,size,rate);
if(!result)return 0;
M2C_FIELD(out,s32*,0x10)=result;
if(result==-1)return 1;
if(*rate>=1)M2C_FIELD(out,s32*,0x1c)=*rate*50;
M2C_FIELD(out,const u8**,4)=lbl_803D1BD8;
fn_80271598((s32)src,size,out);fn_8027169C((s32)src,size,out);fn_80271C88((s32)src,size,out);
return 1;
}
#pragma pop
#pragma push
#pragma dont_inline off
static inline u32 CriBlendWordE83C(u32 a,u32 b) {
u32 ah=a>>24,bh=b>>24,am=(a>>16)&255,bm=(b>>16)&255;
u32 al=(a>>8)&255,bl=(b>>8)&255,az=a&255,bz=b&255;
u32 h=ah+1; u32 m=am+1; u32 l=al+1; u32 z=az+1;
h+=bh;m+=bm;l+=bl;z+=bz;
return (z>>1)|((l<<7)&0xFF00)|((m<<15)&0xFF0000)|((h<<23)&0xFF000000);
}
static inline u32 CriBlendResidualE83C(u32 a,u32 b,s16 *res,u8 *clip) {
u32 h=(a>>24)+1;u32 m=((a>>16)&255)+1;u32 l=((a>>8)&255)+1;u32 z=(a&255)+1;
h+=b>>24;m+=(b>>16)&255;l+=(b>>8)&255;z+=b&255;
h=clip[(h>>1)+res[0]];m=clip[(m>>1)+res[1]];l=clip[(l>>1)+res[2]];z=clip[(z>>1)+res[3]];
return z|(l<<8)|(m<<16)|(h<<24);
}
#pragma pop
extern u16 lbl_80472AC0[256], lbl_80472CC0[64];
typedef struct CriAudioInfo70EA4 { u8 valid, audio; u16 pad2; s32 format, videoInfo, audioInfo, container, unk14, unk18, duration, unk20, unk24; u8 mode; u8 pad29[3]; s32 rate; } CriAudioInfo70EA4;
typedef struct CriAudioHeader7169C { u8 version, protection, bitrate, rate, padding, privateBit, mode, modeExt, copyrightBit, originalBit, emphasis; } CriAudioHeader7169C;
extern const s32 lbl_803D1850[],lbl_803D1860[];
extern u8 lbl_804761B8[];
extern CriAudioHeader7169C lbl_804769B8;
extern const u8 lbl_803D1778[];
s32 fn_8026E040(u8*,s32,s32*);
M2C_UNK memcpy();
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 CriScanAdx7169C(u8 *src,s32 size,void *out,s32 *length){
 s32 count;
 u8 *p;
 count=0x800;if(size<0x800)count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,count); }
 p=lbl_804761B8;
 while(count>0){
 if(fn_8026E040(p,count,length)){
 M2C_FIELD(out,const u8**,12)=lbl_803D1778;
 M2C_FIELD(out,u8*,0x28)=p[7];
 M2C_FIELD(out,u32*,0x2C)=(p[11]|(p[10]<<8))|((p[8]<<24)|(p[9]<<16));
 return 1;
 }
 p+=4;count-=4;
 }
 return 0;
}
static inline s32 CriTryAdxFour7169C(u8 *src,s32 size,void *out,s32 *l0,s32 *l1,s32 *l2,s32 *l3){
 if(CriScanAdx7169C(src,size,out,l0))return 1;
 if(CriScanAdx7169C(src+2,size-2,out,l1))return 1;
 if(CriScanAdx7169C(src+1,size-1,out,l2))return 1;
 return CriScanAdx7169C(src+3,size-3,out,l3)!=0;
}
static inline u8 *CriScanMpeg7169C(u8 *p,s32 size,CriAudioHeader7169C *h){
 for(;size>=4;p++,size--){
 if(p[0]==255 && (p[1]&0xF8)==0xF8){
 u8 c,b,a;
 a=p[1];b=p[2];c=p[3];
 h->version=(a>>1)&3;h->protection=a&1;
 h->bitrate=(b>>4)&15;h->rate=(b>>2)&3;h->padding=(b>>1)&1;h->privateBit=b&1;
 h->mode=(c>>6)&3;h->modeExt=(c>>4)&3;h->copyrightBit=(c>>3)&1;h->originalBit=(c>>2)&1;h->emphasis=c&3;
  if(h->version!=0 && h->bitrate!=15 && h->rate!=3)return p;
 }
 }
 return 0;
 }
 static inline u8 *CriScanMpeg7169Db(u8 *p,s32 size,CriAudioHeader7169C *h){
 for(;size>=4;p++,size--){
 if(p[0]==255 && (p[1]&0xF8)==0xF8){
 u8 a,b,c;
 a=p[1];b=p[2];c=p[3];
 h->version=(a>>1)&3;h->protection=a&1;
 h->bitrate=(b>>4)&15;h->rate=(b>>2)&3;h->padding=(b>>1)&1;h->privateBit=b&1;
 h->mode=(c>>6)&3;h->modeExt=(c>>4)&3;h->copyrightBit=(c>>3)&1;h->originalBit=(c>>2)&1;h->emphasis=c&3;
 if(h->version!=0 && h->bitrate!=15 && h->rate!=3)return p;
 }
 }
 return 0;
 }
 static inline s32 CriScanAdx7169Cc(u8 *src,s32 size,void *out,s32 *length){
 s32 count;
 struct { u8 *p; } ptr;
 count=0x800;if(size<0x800)count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,count); }
 ptr.p=lbl_804761B8;
 while(count>0){
 if(fn_8026E040(ptr.p,count,length)){
 M2C_FIELD(out,const u8**,12)=lbl_803D1778;
 M2C_FIELD(out,u8*,0x28)=ptr.p[7];
 M2C_FIELD(out,u32*,0x2C)=(ptr.p[11]|(ptr.p[10]<<8))|((ptr.p[8]<<24)|(ptr.p[9]<<16));
 return 1;
 }
 ptr.p+=4;count-=4;
 }
 return 0;
 }
 static inline s32 CriScanAdx7169Cd(u8 *src,s32 size,void *out,s32 *length){
 u8 *p;
 struct { s32 count; } cnt;
 cnt.count=0x800;if(size<0x800)cnt.count=size;
 { u8 *s=src;
 memcpy(lbl_804761B8,s,cnt.count); }
 p=lbl_804761B8;
 while(cnt.count>0){
 if(fn_8026E040(p,cnt.count,length)){
 M2C_FIELD(out,const u8**,12)=lbl_803D1778;
 M2C_FIELD(out,u8*,0x28)=p[7];
 M2C_FIELD(out,u32*,0x2C)=(p[11]|(p[10]<<8))|((p[8]<<24)|(p[9]<<16));
 return 1;
 }
 p+=4;cnt.count-=4;
 }
 return 0;
 }
 #pragma pop

typedef struct CriHeaderC77C { u32 value; u8 bytes[8]; s32 count; struct { u8 id,flag; u16 size; } entries[50]; } CriHeaderC77C;
#pragma push
#pragma dont_inline off
static inline s32 CriResetStateB220(void *p) {
s32 fn_80280C78(void*,s32,s32,s32*,s32);
s32 result;
if(M2C_FIELD(p,s32*,0x54)==4) {
result=fn_80280C78(p,7,7,0,0);
if(result!=0)return result;
}
M2C_FIELD(p,s32*,0x54)=1;
M2C_FIELD(p,s32*,0x58)=1;
return 0;
}
static inline s32 CriFinishPlaybackB220(void *p) {
u64 fn_8028111C(void*);u64 fn_802811F4(void*);f32 fn_80215E78(s64);
s32 result= CriResetStateB220(p);
s32 rate;
 s64 elapsed;
u64 duration, now;
f32 seconds;
if(result!=0)return result;
M2C_FIELD(p,s32*,0x58)=6;
now=fn_8028111C(p);
M2C_FIELD(p,u32*,0x2768)=now>>32;
M2C_FIELD(p,u32*,0x276C)=now;
 duration=fn_802811F4(p);
 elapsed=M2C_FIELD(p,s64*,0x2768)-M2C_FIELD(p,s64*,0x2760);
 rate=M2C_FIELD(p,s32*,0x978);
M2C_FIELD(p,u64*,0x2770)=duration;
M2C_FIELD(p,s32*,0x2778)=rate;
 if(elapsed!=0){
  seconds=(f32)elapsed;
  rate=M2C_FIELD(p,s32*,0x2778);
  duration=M2C_FIELD(p,u64*,0x2770);
  M2C_FIELD(p,f32*,0x277C)=(f32)(s64)(duration*(s64)rate)/seconds;
}
return 0;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline u32 CriAverage60324(u32 a,u32 b) { u32 x=a^b; u32 low=x&0x01010101; u32 common=a&b; u32 high=(x&0xFEFEFEFE)>>1; return high+(low+common); }
#pragma pop
extern u8 lbl_804151D8[];
typedef struct CriWordPair78874 { s32 hi, lo; } CriWordPair78874;
typedef struct CriDecodeWork78874 { u8 header[0x38]; s32 used, count; s16 type; } CriDecodeWork78874;
#pragma push
#pragma dont_inline off
static inline s32 CriFindStream72210(void *p, s32 first, s32 last, s32 *present) {
 s32 fn_802829DC(void *, s32, s32 *);
 s32 id;
 for (id=first;id<=last;id++) {
  if (fn_802829DC(p,(u8)id,present) && *present) return id;
 }
 return 0;
}
#pragma pop
extern u16 lbl_80412208[];
typedef struct CriStartupBuffer { u8 pad[0x48]; s32 size; } CriStartupBuffer;
#pragma push
#pragma sdata_threshold 0
extern void (*lbl_804536B8)(void*,s32,s32,s32);
#pragma pop
typedef struct CriBackendEntryE338 { u8 *backend; s8 name[12]; } CriBackendEntryE338;
typedef struct CriBackendTableE338 { u8 pad[0x150]; CriBackendEntryE338 entries[32]; } CriBackendTableE338;
#pragma push
#pragma sdata_threshold 0
extern s16 *lbl_804739C0, *lbl_804739C4, *lbl_804739C8, *lbl_804739CC, *lbl_804739D0, *lbl_804739D4, *lbl_804739D8, *lbl_804729F0, *lbl_80472A38;
static inline void CriSetCodePair(s16* p, int v, int len, int cnt) {
    int i;
    for (i = 0; i < cnt; i++) {
        p[i] = v | (len << 8);
    }
    for (i = 0; i < cnt; i++) {
        p[cnt + i] = (u8)-v | (len << 8);
    }
}
#pragma pop
#pragma push
#pragma dont_inline off
static inline u8 *CriLookupNameE338(u8 *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
u32 i;s32 len;u8 *entry;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(strncmp(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338c(u8 *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
s32 len;u32 i;u8 *entry;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(strncmp(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338a(u8 *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
u8 *entry;s32 len;u32 i;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(strncmp(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
 static inline u8 *CriLookupNameE338b(s8 *name,u8 *base) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
u8 *entry;s32 len;u32 i;
len=strlen(name);entry=base+0x150;i=0;
 for(;;){if(strncmp(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
 }
 static inline u8 *CriLookupNameE338e(s8 *name,u8 *base) {
 u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
 u32 i;s32 len;u8 *entry;
 len=strlen(name);entry=base+0x150;i=0;
 for(;;){if(strncmp(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
 }
static inline u8 *CriLookupNameE338f(u8 *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
struct N { s8 *p; } nm;u8 *entry;s32 len;u32 i;
nm.p=name;len=strlen(nm.p);entry=base+0x150;i=0;
for(;;){if(strncmp(nm.p,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338g(u8 *base,s8 *name) {
 u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
 struct N { s8 *p; } nm;struct E { u8 *p; } ent;s32 len;u32 i;
 nm.p=name;len=strlen(nm.p);ent.p=base+0x150;i=0;
 for(;;){if(strncmp(nm.p,(s8*)ent.p+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;ent.p+=16;if(i>=32)return 0;}
}
static inline s32 CriOpenNameE338(u8 *base,s8 *name,u8 *found,s8 *file){
extern const u8 lbl_803CC7D0[];void (*cb)(s32,const u8*,s32);s32 (*open)(s8*);
if((s32)name==0){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x312,0);}
if(!found){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x339,0);}
 open=M2C_FIELD(found,s32(**)(s8*),8);if(open)return open(file);
 cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x35D,0);return 0;
 }
   static inline void CriCheckNameD7BC(u8 *base,s8 *name,s8 *file){
  extern const u8 lbl_803CC7D0[];void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);
  u8 *found;s32 ret;s32 (*query)(s32,s32,s32,s32);
  if(!name)name=(s8*)base+0x350;
  found=CriLookupNameE338e(name,base);
  if(!found)ret=0;else {query=M2C_FIELD(found,s32(**)(s32,s32,s32,s32),0x60);if(query)ret=query(0,100,0,0);else ret=0;}
  if(ret==1){fn_80249918(base+0x35C,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),name,base+0x35C);}
  }
  static inline s32 CriOpenSlotD7BC(u8 *base,s8 *name,u8 *found,u8 *slot,s8 *file,s32 a1,s32 a2){
 extern const u8 lbl_803CC7D0[];void (*cb)(s32,const u8*,s32);s32 (*open)(s8*,s32,s32);
 M2C_FIELD(slot,u8**,0)=found;
 if((s32)name==0){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x11B,0);return 0;}
 if(!M2C_FIELD(slot,u8**,0)){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x13B,0);return 0;}
 open=M2C_FIELD(M2C_FIELD(slot,u8**,0),s32(**)(s8*,s32,s32),0x10);
 if(open)M2C_FIELD(slot,s32*,4)=open(file,a1,a2);
 else{M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x158,0);return 0;}
 if(!M2C_FIELD(slot,s32*,4)){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x16F,0);return 0;}
 return (s32)slot;
 }
 #pragma pop

static inline s32 CriCheckPending755C0(void *obj) {
s32 fn_802707E8(s32,s32);s32 fn_802709F8(s32,s32);s32 fn_80272BE8(s32,s32);
s32 stream=M2C_FIELD(obj,s32*,0x2070);
s32 size=fn_802707E8((s32)obj,stream);
if(size-fn_802709F8((s32)obj,stream)<M2C_FIELD(obj,s32*,0x2C))return fn_80272BE8((s32)obj,0xFF000F1C);
return 0;
}
typedef struct CriCallbacks7E92C { u8 pad[0xD98]; s32 (*open)(void *, s32 *, s32 *); s32 (*close)(void *, s32 *, s32 *); s32 unused; s32 (*read)(void *, s32 *, s32 *); s32 (*seek)(void *, s32 *, s32 *); s32 (*tell)(void *, s32 *, s32 *); } CriCallbacks7E92C;
extern u16 lbl_80472E80[128], lbl_80472F80[32];
static inline void CriStoreSwap16(u16 *dst, u16 value) { __sthbrx(value,dst,0); }
#pragma push
#pragma dont_inline off
static inline u8 *CriFindPrefix(u8 *data,s32 size) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1) return p;}
return 0;
}
static inline u8 *CriFindCode(u8 *data,s32 size,u8 code) {
u8 *p;s32 i;u32 prefix;u8 value;
if(size<=3)return 0;
prefix=data[2]|((data[0]<<16)|(data[1]<<8));
for(i=0;i+3<size;i++) {p=data+i;value=p[3];if(prefix==1&&value==code)return p;prefix=(prefix<<8)|value;}
return 0;
}
static inline u8 *CriFindPacketRange(u8 *data,s32 size,u8 code) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1&&p[3]>=code)return p;}
return 0;
}
static inline s32 CriPacketCode(u8 *p) {
if(p[0]==0&&p[1]==0&&p[2]==1) {
switch(p[3]) {case 0xb9:return 0x80000;case 0xba:return 0x10000;case 0xbb:return 0x20000;}
if(p[3]>=0xbc)return 0x40000;
}
return 0;
}
static inline u8 *CriFindPacketMask(u8 *data,s32 size,s32 mask) {
u8 *p;s32 i;
for(i=0;i+3<size;i++) {p=data+i;if(p[0]==0&&p[1]==0&&p[2]==1&&(mask&CriPacketCode(p)))return p;}
return 0;
}
#pragma pop


typedef struct CriWords128 { u32 w[32]; } CriWords128;
typedef struct CriWords16 { u32 w[4]; } CriWords16;
static inline void CriSetReadStat(u8 *obj,u8 *grp,s32 v) { obj[2]=v; grp[4]=v; }
static inline s32 ReadSlotBusy(u8 *slots) {
 s32 i; u8 *slot;
 slot=slots;
 for(i=0;i<32;i+=4,slot+=0x1f4) {
  if((s32)slot[0]==1 && (s32)slot[2]==2) return 1;
  if((s32)slot[0x64]==1 && (s32)slot[0x66]==2) return 1;
  if((s32)slot[0xc8]==1 && (s32)slot[0xca]==2) return 1;
  if((s32)slot[0x12c]==1 && (s32)slot[0x12e]==2) return 1;
  if((s32)slot[0x190]==1 && (s32)slot[0x192]==2) return 1;
 }
 return 0;
}
extern void (*lbl_80415790[10])(void *,void *,void *);
static inline s32 CriKeyIsZero92680(u8 *key,s32 size) {
while(size>0) { if(*key!=0)return 0; key++;size--; }
return 1;
}
typedef struct CriErrorHistory { u8 pad[0x3518]; s32 errors[16]; } CriErrorHistory;
static inline void CriCopySamples35CA8(s16 *dst, s16 *src, s32 count) { for (; count > 0; count--) *dst++ = *src++; }
extern u8 lbl_8046E730[], lbl_803CFFB0[];
extern __declspec(section ".rodata") const f32 lbl_803D2220, lbl_803D2224;
typedef union CriIntFloat80231BE4 { f64 d; u32 words[2]; } CriIntFloat80231BE4;
extern __declspec(section ".rodata") const f64 lbl_803CC7C0;
extern __declspec(section ".rodata") const f32 lbl_803CC7B8;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 CriSampleFloat3CD28(s32 value) {
CriIntFloat80231BE4 number;
number.words[0]=0x43300000;
number.words[1]=(u32)value ^ 0x80000000;
return (f32)(number.d-lbl_803CC7C0);
}
static inline f32 CriConvSample3CD28(CriIntFloat80231BE4 *u,s32 value) {
u->words[1]=(u32)value ^ 0x80000000;
return (f32)(u->d-lbl_803CC7C0);
}
#pragma pop
extern const f64 lbl_803CB468[];
extern const u8 lbl_803CB460[];
extern __declspec(section ".data") u32 lbl_8040C3FC;
typedef struct CriMemoryFile41178 { u8 active, state; u8 pad2[2]; s32 block, size, blocks, position, transferred, requested; u8 name[20]; s32 offset, bytes; } CriMemoryFile41178;
extern s32 lbl_80453658[];
extern s32 lbl_80453670[];
#pragma push
#pragma sdata_threshold 0
extern void *lbl_80471D90[2];
#pragma pop
typedef struct CriConfig8027C594 { u32 words[20]; } CriConfig8027C594;
extern __declspec(section ".data") s32 lbl_80489FDC;
extern __declspec(section ".rodata") const f32 lbl_803D1E8C;
static inline void CriSetInitError519EC(u8 *state, s32 error) { M2C_FIELD(state,s32 *,0x68)=error; }
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CriValidateRange_802704B0(s32 state) {
 s32 second[2], first[2];
 s32 total;
 void ***other;
 u32 pos;
 other=M2C_FIELD(state,void ****,4);
 total=((s32 (*)(void*,s32))(*other)[9])(other,1);
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,first);
 if(first[1]<total){
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,second);
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,second);
 }else{second[0]=0;second[1]=0;}
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,first);
 pos=M2C_FIELD(state,u32*,0x18);
 if((pos<(u32)first[0] || pos>=(u32)(first[0]+first[1])) && (pos<(u32)second[0] || pos>=(u32)(second[0]+second[1]))){
 M2C_FIELD(state,u32*,0x18)=0;M2C_FIELD(state,s32*,0x1C)=0;
 }
}
#pragma pop

typedef struct CriInitConfig519EC { f32 rate; s32 channels, voices, flags, unk10, unk14, unk18, unk1C; } CriInitConfig519EC;
static inline s32 CriFindEmptyRegistration(u8 *base) {
 u8 *entry=base;
 s32 i;
 for(i=0;i<32;entry+=16,i++) if(!M2C_FIELD(entry,s8*,4)) break;
 return i;
}
static inline void *CriRegisterNamedEntry(u8 *base, void *name, void *result) {
u32 strlen(s8*); s32 strncmp(void*,s8*,s32); M2C_UNK memcpy();
u8 *entry;
void *registered=result;
u32 i;
s32 length;
void *found;
s32 slot;
length=strlen((s8*)name);i=0;entry=base+0x150;
for(;;) {
   if(strncmp(name,(s8*)entry+4,length)==0){u32 off=i<<4;u8 *slots=base+0x150;found=*(void**)(slots+off);break;}
  i++;entry+=16;if(i>=32){found=0;break;}
 }
 if(found) return registered;
 slot=CriFindEmptyRegistration(base+0x150);
 if(slot==32) return 0;
 {u32 off=slot<<4;u8 *slots=base+0x150;entry=slots+off;}
M2C_FIELD(entry,void**,0)=registered;
memcpy(entry+4,name,strlen((s8*)name)+1);
return registered;
}

typedef struct CriInitConstants519EC { u8 table[84]; u8 pad[0x31C-84]; f32 bias, scale; } CriInitConstants519EC;
extern const char lbl_803D1E90[];

extern u8 lbl_80414640[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80471D8C;
#pragma pop
extern s32 lbl_80454BF0[];
#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803CC6F0[];
#pragma pop
static inline s32 CriQueueState80240520(void *p) { return M2C_FIELD(p, signed char *, 1); }
static inline s32 CriFindActiveTrack_8024D278(void *arg0) {
    s32 result=-1;
    u8 *p=(u8*)arg0;
    s32 i;
    for (i=0;i<32;i++,p+=16) {
        if (M2C_FIELD(p,s32 *,0x2A4)==1) { result=i; break; }
    }
    return result;
}
typedef struct CriQueue80240520 { u8 unk0; s8 state; u8 pad2[0x1A]; s32 writeIndex; s32 readIndex; s32 count; } CriQueue80240520;
typedef struct CriRingBuffer42DE4 {
 s32 unk0, active, unk8, availableC, available10, position14, position18, data, size, extra, total28, unk2C, total30, unk34;
 void (*callback)(s32,s32);
 s32 context;
} CriRingBuffer42DE4;
extern s8 lbl_80472798[];
extern s8 lbl_80472820[128];
static inline s32 CriStopState_8027C940(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 v;
    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        v = fn_80280C78(arg0, 7, 7, 0, 0);
        if (v != 0) return v;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    return 0;
}
extern s32 lbl_80412048[112];
static inline void CriParseSize_80240D88(u8 **end, s32 *out) {
    s32 fn_8021E364(s32, s32 *, s32);
    if ((s32)out != 0) *out = fn_8021E364((s32)*end, (s32*)end, 16);
}
static inline void CriFilter8_8026077C(u8 *a, u8 *b, u32 *out) {
    u32 prev,cur,p0,p1,p2,p3,p4,p5,p6,p7;
    u32 a0=a[0], b0=b[0];
    prev=b0+a0;
    cur=a[1]+b[1]; p0=cur+prev; prev=cur;
    cur=a[2]+b[2]; p1=cur+prev; prev=cur;
    cur=a[3]+b[3]; p2=cur+prev; prev=cur;
    cur=a[4]+b[4]; p3=cur+prev; prev=cur;
    cur=a[5]+b[5]; p4=cur+prev; prev=cur;
    cur=a[6]+b[6]; p5=cur+prev; prev=cur;
    cur=a[7]+b[7]; p6=cur+prev; prev=cur;
    p7=a[8]+cur+b[8];
    out[0]=__rlwimi(((p2+2)<<6)&0xFF00,p3+2,30,24,31)
         | __rlwimi(((p1+2)<<14)&0xFF0000,p0+2,22,0,7);
    out[1]=__rlwimi(((p6+2)<<6)&0xFF00,p7+2,30,24,31)
         | __rlwimi(((p5+2)<<14)&0xFF0000,p4+2,22,0,7);
}
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8044ED5C;
#pragma pop
typedef struct CriLogHeader813A4 { u16 text[137]; } CriLogHeader813A4;
extern const CriLogHeader813A4 lbl_803D2000;
extern u32 lbl_8048A008[6];
extern s32 lbl_80415738[16];
#pragma push
#pragma sdata_threshold 0
extern s32 (*lbl_80489FE4)(void *, void *);
#pragma pop

#pragma cplusplus on
struct CriSvmStreamVt {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void v4(s32, s32, void *);
    virtual void s5();
    virtual void v6(s32, void *);
    virtual s32 v7(s32);
};
extern "C" void fn_80270314(void *, s32, s32, void *);
extern "C" void fn_8026C190(void *, const void *, u32);
#pragma cplusplus reset
typedef struct CriInfo72 { s32 words[18]; } CriInfo72;
extern u8 lbl_80411FB8[], lbl_803CDBE8[];
extern const u8 lbl_803D1110[128];
extern u8 lbl_80471F18[];
extern const u8 lbl_803D1498[], lbl_803D14F0[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8044ED58;
#pragma pop
typedef struct CriLogEntry { u8 type, phase; u16 serial; void *object; s32 arg0, arg1; } CriLogEntry;
extern u8 lbl_8044EC38[256];
extern u8 lbl_8044ED38[32];
#pragma push
#pragma sdata_threshold 0
extern s16 *lbl_804728A0, *lbl_804729A8;
#pragma pop
typedef struct {
    float a[256], b[256], c[256];
    float m[18];
    float *outA, *outB, *outC;
    int unkC54;
} CriColorTables;

static inline u8 *CriFindFrameById(void *obj, s32 id) {
 s32 i; u8 *p=(u8*)obj+0x27F8;
 for(i=0;i<16;i++,p+=0x110) if(M2C_FIELD(p,s32*,0x64)==id) return p;
 return 0;
}
static inline u8 *CriFindFrameForBuffer(void *obj, void *buffer) {
 s32 i; u8 *frames=(u8*)obj+0x27F8; u8 *p=(u8*)obj+0x1758;
 for(i=0;i<16;i++,p+=0x88) if(p+8==buffer) return frames+i*0x110;
 return 0;
}
static inline u8 *CriFindFrameSlot(void *obj, void *frame) {
 s32 i, n=M2C_FIELD(obj,s32*,0x27EC); u8 *entry=(u8*)obj+0x27F8;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (u8*)((s32)obj+i*0x88+0x1758); }
 return 0;
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 *CriFindFrameSlotA23C(void *obj, void *frame) {
 u8 *entry=(u8*)obj+0x27F8; s32 i, n=M2C_FIELD(obj,s32*,0x27EC);
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (s32*)((s32)obj+i*0x88+0x1758); }
 return 0;
}
#pragma pop
typedef struct CriConfig80 { s32 words[20]; } CriConfig80;
extern CriConfig80 lbl_80413728, lbl_80413778, lbl_804137C8;
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8046E67C;
#pragma pop
extern s32 lbl_8046E680[];
extern s32 lbl_804124B0[];
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f64 CriIntToDouble8026B944(s32 value, f64 two52) {
    CriIntFloat80231BE4 number;
    number.words[0] = 0x43300000;
    number.words[1] = (u32)value ^ 0x80000000;
    return number.d - two52;
}
static inline s32 CriFloorCoefficient(f64 x, f64 two52) {
    CriIntFloat80231BE4 number;
    number.words[0] = 0x43300000;
    number.words[1] = (u32)(s32)x ^ 0x80000000;
    if (number.d - two52 > x) return (s32)x-1;
    return (s32)x;
}
static inline s32 CriFloorPlain8026B944(f64 x) { if ((f64)(s32)x > x) return (s32)x-1; return (s32)x; }
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CriReverseRow8026B944(s16 *src, s16 *dst) {
s16 *s=src,*d=dst;
s32 j;
for(j=0;j<64;j++) *d++=*s++;
d=dst;
for(j=0;j<64;j++) *--s=*d++;
}
#pragma pop
extern const f32 lbl_803CE9C0[12];
typedef struct CriCoefficientTables { s32 handle; s32 pad4; f64 products[8][8]; s16 scaled1[8][8]; s16 scaled2[8][8]; } CriCoefficientTables;
extern u8 lbl_80473E58[];
extern const f64 lbl_803D1648[];
typedef struct CriNamedSlot { void *object; s8 name[12]; } CriNamedSlot;
typedef struct CriNamedTable { void (*callback)(s32,const u8*,s32); s32 context; u8 pad[0x148]; CriNamedSlot slots[32]; } CriNamedTable;

typedef struct { s32 f0, f4, f8, fC, f10, f14; } CriStreamInfo;

s32 fn_80242770(s32, s32, s32);
s32 fn_80272BE8();
s32 fn_8027A60C(void *);
static inline BOOL CriIsPlayEnd(void *p, s32 n) {
    if (fn_8027A60C(p) != 0) {
        if (n == 0) return TRUE;
        if (M2C_FIELD(p, s32 *, 0x68) == 1 && n == 1 && M2C_FIELD(p, s32 *, 0x978) > M2C_FIELD(p, s32 *, 0x97C)) return TRUE;
    }
    return FALSE;
}

static inline void CriSetPlaybackError(void *p, s16 error, s8 state) { M2C_FIELD(p,s16*,0x60)=error; M2C_FIELD(p,s8*,1)=state; }
typedef struct CriPlaybackStatus { s8 unk0, state, mode; u8 pad3[0x5D]; s16 error; } CriPlaybackStatus;
static inline s32 CriZeroBytes73898(u8 *p, s32 n) { while(n>0) { if((s8)*p++ != 0) return 0; n--; } return 1; }
extern u8 lbl_803CBC18[];
extern s32 lbl_804536C4[];
s32 fn_8027E748(s32, s32);
extern s32 lbl_805700FC, lbl_805700F8, lbl_805700F4, lbl_805700F0;
extern const s32 lbl_803D1C64[25];
extern u8 lbl_804552C4[12];
s32 fn_80304440(void *);
s32 fn_803086D0(void *);
void DCStoreRange(void *, u32);
s32 fn_802554A0(void *, s32);
extern const char lbl_803CF5AC[];
s32 fn_80251E60(s32);
M2C_UNK fn_8024E658(s32, ...);
M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
extern const f32 lbl_803CC6E0[4];
static inline void CriAdvance41FF0(void *obj, void *out, s32 count) {
 s32 offset=M2C_FIELD(obj,s32*,0x10);
 s32 remaining=M2C_FIELD(obj,s32*,0xC);
 M2C_FIELD(obj,s32*,0x10)=offset+count;
 M2C_FIELD(obj,s32*,0xC)=remaining-M2C_FIELD(out,s32*,4);
}
extern u8 lbl_803D2230[];
extern s32 lbl_8040C3E8[];
extern u8 lbl_804525F0[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_804525E4;
#pragma pop
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80450E1C;
#pragma pop
extern const f32 lbl_803CC6E0[4];
void fn_80287340(void *, void *, void *);
static inline void CriInit775AC(void *sub, void *obj, s32 value) {
 if(M2C_FIELD(obj,s32*,0x2670)==0) {
 M2C_FIELD(sub,s32*,0x1C)=value;
 M2C_FIELD(sub,s32*,0x20)=0;
 M2C_FIELD(sub,s32*,0x24)=0;
 M2C_FIELD(sub,s32*,0x28)=0;
 M2C_FIELD(sub,s32*,0x2C)=0;
 M2C_FIELD(sub,s32*,0x30)=0;
 }
}
extern u8 lbl_803CAFA0[];
typedef struct CriState24 { s32 words[6]; } CriState24;
typedef struct CriUpdateState {
    void (*begin)(s32); s32 begin_arg;
    void (*end)(s32); s32 end_arg;
    void (*before_update)(s32); s32 before_arg;
    void (*after_update)(s32); s32 after_arg;
    s32 unk20, state;
} CriUpdateState;
extern CriUpdateState lbl_80453638;
extern u8 lbl_80450E30[];
typedef struct CriOutput8025E2F8 { u8 pad[0xA90]; u8 output[0x10]; s32 entries[12]; } CriOutput8025E2F8;
static inline void CriOffsets8025E2F8(s32 *offsets, s32 x, s32 y, s16 *size) {
 s32 y8, y16, x16, x8;
 x8=x*8; x16=x*16; y8=y*8; y16=y*16;
 offsets[0]=y8+x8*size[0];
 offsets[1]=y16+x16*size[1];
}


typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;
static inline s32 CriBlockCount(s64 size) { return (size + 0x7FF) / 0x800; }
typedef struct Unk8022CEE0 { s32 count, unk4, unk8, unkC, unk10; u8 pad14[12]; u8 records[16][0xC4]; } Unk8022CEE0;
extern Unk8022CEE0 lbl_80450E10;
extern u8 lbl_803CAFF8[];
static inline s32 ThreadState80249608(s32 *p) { return p[5]; }
typedef struct CriCallbacks60 { s32 (**entries[15])(s32,s32,s32,s32); } CriCallbacks60;
typedef struct CriInfo8023 { s32 unk0, unk4, unk8, unkC, unk10, unk14; s32 unk18[9]; } CriInfo8023;
extern u8 lbl_803D27E8[];
s32 fn_80289840(s32, s32, void *, void *);
typedef struct CriPair { s32 a, b; } CriPair;
typedef struct CriTriple { s32 a, b, c; } CriTriple;
#pragma push
#pragma always_inline on
static inline void CopyTripleWords_80271E20(s32 *dst, const s32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
#pragma pop
typedef struct CriHeaderState {
 u8 pad[0x349];
 u8 ready;
 u8 pad34A[2];
 s32 state;
 void *handle;
 u8 pad354[4];
 u8 header[0x30];
 u8 info[0x3C];
 u8 table0[0x100];
 u8 table1[0x100];
 u8 table2[0x100];
} CriHeaderState;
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
extern u8 lbl_804147E8[];
typedef struct { u8 unk0, unk1, unk2; u8 pad3[5]; void *unk8; u8 padC[0x1C]; s32 unk28; u8 pad2C[0x1E]; s8 unk4A; u8 unk4B, unk4C; } State8022F2E8;
typedef struct CriInfo64 { u32 words[16]; } CriInfo64;
typedef struct CriInfo44 { s32 words[11]; } CriInfo44;
static inline s32 CriSubCheck80272890(void *p) {
    if (M2C_FIELD(p, s32 *, 0x14) != 0) {
        return M2C_FIELD(p, s32 *, 0x18);
    }
    return -1;
}
typedef struct { u8 data[0x894]; } Unk802720B4Copy;
typedef struct { s32 unk0; s32 unk4; } Unk8027E224Sub;

#pragma push
#pragma sdata_threshold 0
extern s32 lbl_804761A0;
extern s32 lbl_804761A8[];
extern s32 lbl_804761AC[];
extern void (*lbl_804761A4)(void *,s32,s32,s32);
#pragma pop
void fn_8026EAF8(void *, u8 *, s32, s32 *);
extern const u32 lbl_803D1550[8];
extern u8 lbl_80472390[];
extern s32 lbl_80472790[];
extern s32 lbl_80415778[6];

extern u8 lbl_8048AA20[4160];
extern u8 *lbl_80570114;
extern s32 lbl_80415698[40];
typedef struct { s32 values[6]; s32 priority; } WorkerSettings80249288;
typedef struct { void (*func)(s32); s32 argument; } WorkerCallback80249288;
typedef struct { s32 unk0, unk4; void (*unk8)(s32); s32 unkC; void (*unk10)(s32); s32 unk14; } Unk8022CC64;
extern Unk8022CC64 lbl_80450DF8[1];
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC; u8 pad10[0x18]; } Unk802580C8A;
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x18]; void *unk2C, *unk30, *unk34, *unk38; u8 pad3C[0x14]; } Unk802580C8B;
typedef struct { u8 pad8[8]; void *unk8, *unkC; u8 pad10[0x18]; } Unk802580C8C;
typedef struct { u8 padC[0xC]; void *unkC; u8 pad10[0x18]; } Unk802580C8D;
typedef struct { u8 padC[0xC]; void *unkC; u8 pad10[0x18]; } Unk802580C8E;
typedef struct { Unk802580C8A a; Unk802580C8B b; Unk802580C8C c; Unk802580C8D d; Unk802580C8E e; } Unk802580C8;
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x14]; } Unk802580C8Entry;
typedef struct { u32 a[2][5]; u32 b[2][2][5]; u32 c[2][5]; u32 d[2][5]; u32 e[2][5]; } Unk80471E28;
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
typedef struct Unk80257F8C { u8 pad[0xC48]; s32 rate, blocks; u8 padC50[12]; s32 count; } Unk80257F8C;
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8046E734;
#pragma pop
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8040C3F8;
#pragma pop
void fn_802308DC(void *, s32);
#pragma function_align 4
void fn_80292FDC(void);
typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk10;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Unk10 unkC[6];
    s32 unk6C;
    s32 unk70;
} Unk74Sub;
typedef struct {
    u8 pad0[0x13BC];
    Unk74Sub unk13BC[3];
} Unk74Owner;
typedef struct {
    u8 data[0x74];
} Unk74;
typedef union {
    s32 word;
    struct {
        u32 unk0 : 8;
        u32 unk1 : 24;
    } bits;
} Unk4;
typedef struct {
    s32 start;
    s32 size;
} BufRange;
typedef struct CriStreamStateDAEC { u8 pad[0x14]; BufRange range; } CriStreamStateDAEC;
#pragma push
#pragma dont_inline off
static inline s32 CopyPacket_802739F4(s32 obj,s32 arg1,s32 size) {
extern s32 lbl_80477F28[];
void fn_8026C190(void*,const void*,u32);
BufRange second,first;
s32 remaining;
if(((s32(*)(s32,s32))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x24))(obj,0)<size) remaining=0;
else {
((void(*)(s32,s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x18))(obj,0,size,&first);
fn_8026C190((void*)first.start,(void*)arg1,first.size);
((void(*)(s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x20))(obj,1,&first);
if(first.size==0) remaining=0;
else {
remaining=size-first.size;arg1+=first.size;
if(remaining>0) {
((void(*)(s32,s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x18))(obj,0,remaining,&second);
fn_8026C190((void*)second.start,(void*)arg1,second.size);
((void(*)(s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x20))(obj,1,&second);
if(second.size!=remaining) lbl_80477F28[0]++;
}
remaining=1;
}
}
return remaining;
}
#pragma pop
typedef struct {
    u8 pad[0xD2C];
    BufRange range;
} CriBufferOwner;
typedef struct {
    void (*func)(s32, u8 *);
    s32 arg;
} MsgHook;
extern u8 lbl_80460E58[];
extern MsgHook lbl_80460F58[];
typedef struct Unk8026F320Slot {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk8026F320Slot;
extern u8 _current_locale[72];
static inline s32 ctypeLower2(s32 c, u8 *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
static inline s32 ctypeLower(u8 *table, s32 c) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;
typedef struct TRKBufferBody {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ s32 length;
    /* 0x008 */ u32 position;
    /* 0x00C */ u8 data[0x880];
} TRKBufferBody;
static inline s32 TRKAppendByte(TRKBufferBody *buffer, u8 value) {
    if (buffer->position >= 0x880) {
        return 0x301;
    }
    buffer->data[buffer->position++] = value;
    buffer->length++;
    return 0;
}
TRKMessageBuffer *TRKGetBuffer(u32 index);
typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;
static inline void HookCallback_Invoke(HookCallback *cb) {
    cb->fn(cb->arg);
}
static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}
#pragma cplusplus on
static inline s32 HookCallback_GetArgRef(HookCallback &cb) {
    return cb.arg;
}
#pragma cplusplus reset
typedef struct HookState {
    /* 0x00 */ volatile s32 unk0;
    /* 0x04 */ volatile s32 depth;
    /* 0x08 */ volatile s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ struct {
        void (*fn)(s32, void *);
        s32 arg;
    } report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;
extern HookState lbl_80460E38;
static s32 lbl_80460E48[0x46];
static struct HookSlot s_slots[8][6];
static HookCallback lbl_804611A0[8];
static s32 s_running[8];
static s32 s_counts[8];
static inline void HookReportInvoke(void *report, void *message) {
    ((void (*)(s32, void *))M2C_FIELD(report, s32 *, 0))(M2C_FIELD(report, s32 *, 4), message);
}
static inline HookCallback *BteCallback1(HookState *state) {
    return &state->callbacks[1];
}
static inline void HookReportSlot(HookState *state, const u8 *message) {    void fn_80249920(s32, M2C_UNK, s32, s32);
    if (message == NULL) HookReportInvoke(&state->report, NULL);
    else {
        fn_80249920((s32)state->message, 0x100, (s32)message, 0xFF);
        if(state->report.fn) HookReportInvoke(&state->report, state->message);
    }
}
static inline void HookReport(HookState *state, const u8 *message) {
    void fn_80249920(s32, M2C_UNK, s32, s32);

    if (message == NULL) {
        state->report.fn(state->report.arg, NULL);
    } else {
        fn_80249920((s32) state->message, 0x100, (s32) message, 0xFF);
        if (state->report.fn != NULL) {
            state->report.fn(state->report.arg, state->message);
        }
    }
}
static inline s32 RunCallbacks(s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    slot = state->slots[type];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            state->running[type] = 1;
            result |= fn(arg);
            state->running[type] = 0;
        }
    }
    state->counts[type]++;
    return result;
}
static inline s32 RunSlots(struct HookSlot *slots, s32 *running, s32 *counts, s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = &slots[type * 6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            running[type] = 1;
            result |= fn(arg);
            running[type] = 0;
        }
    }
    counts[type]++;
    return result;
}
static inline void HookCounts_Clear(s32 *counts) {
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    counts[4] = 0;
    counts[5] = 0;
}
typedef struct SavedInfo {
    u32 words[9];
} SavedInfo;
typedef struct SavedState {
    /* 0x00 */ SavedInfo info;
    /* 0x24 */ u32 pad24;
    /* 0x28 */ u8 unk28[8];
    /* 0x30 */ u8 unk30[0x40];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u32 pad7C;
  } SavedState;
  SavedState lbl_80489F58;

typedef struct IsoDirEntry {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 flags;
    /* 0x0D */ u8 hash;
    /* 0x0E */ char name[0x22];
} IsoDirEntry;
typedef struct SavedHead {
    s32 words[8];
} SavedHead;
typedef struct MslFile {
    /* 0x00 */ u32 handle;
    /* 0x04 */ u32 open_mode : 2;
    u32 io_mode : 3;
    u32 buffer_mode : 2;
    u32 file_kind : 3;
    u32 file_orientation : 2;
    u32 binary_io : 1;
    u32 pad4 : 19;
    /* 0x08 */ u32 io_state : 3;
    u32 free_buffer : 1;
    u32 pad8 : 4;
    /* 0x09 */ u8 eof;
    u8 error;
    /* 0x0C */ u8 unkC[0xC];
    /* 0x18 */ s32 position;
    /* 0x1C */ u8 *buffer;
    /* 0x20 */ u32 buffer_size;
    /* 0x24 */ u8 *buffer_ptr;
    /* 0x28 */ u32 buffer_len;
    /* 0x2C */ u32 buffer_alignment;
    /* 0x30 */ u32 saved_buffer_len;
    /* 0x34 */ s32 buffer_pos;
    /* 0x38 */ u8 unk38[8];
    /* 0x40 */ s32 (*write_fn)(u32, u8 *, u32 *, void *);
    /* 0x44 */ s32 (*close_fn)(u32);
    /* 0x48 */ void *ref_con;
    /* 0x4C */ struct MslFile *next_file;
} MslFile;
typedef struct CallbackPair {
    /* 0x0 */ void (*func0)(s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ void (*func1)(s32);
    /* 0xC */ s32 arg1;
} CallbackPair;
typedef struct FragmentInfo {
    /* 0x0 */ s32 exception_info;
    /* 0x4 */ s32 toc;
    /* 0x8 */ s32 active;
} FragmentInfo;
typedef struct DBCommTable {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void (*unk4)(void);
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 (*unkC)(void);
    /* 0x10 */ s32 (*unk10)(void *, s32);
    /* 0x14 */ s32 (*unk14)(void *, s32);
    /* 0x18 */ void *unk18[4];
} DBCommTable;
extern DBCommTable gDBCommTable;
extern u8 TRK_Use_BBA;
static inline s32 TRKEnableTrace(void) {
    extern u8 gTRKCPUState[1072];
    extern u8 lbl_8044DF58[24];

    M2C_FIELD(lbl_8044DF58, s32 *, 0) = 1;
    M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) = (M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) | 0x400) & ~0x8000;
    return 0;
}
static inline void TRKStepDecrement(void) {
    extern u8 lbl_8044DF58[24];
    u8 *s = lbl_8044DF58;

    if (M2C_FIELD(s, s32 *, 4) == 0 || M2C_FIELD(s, s32 *, 4) == 1) {
        M2C_FIELD(s, s32 *, 8)--;
    }
}
static inline void TRKDoStep(void) {
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    s32 err = TRKEnableTrace();

    if (err == 0) {
        TRKStepDecrement();
    }
    TRKTargetSetStopped(0);
}
static inline s32 inline_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}
static inline s32 inline_8026DCA4_global(s32 err) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    void (*cb)(s32);

    M2C_FIELD(base, s32 *, 8) = err;
    if (err != 0) {
        cb = M2C_FIELD(base, void (**)(s32), 0);
        if (cb != NULL) {
            cb(M2C_FIELD(base, s32 *, 4));
        }
    }
    return err;
}

static inline s32 inline_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0x10) {
        return -1;
    }
    *arg2 = ((u8 *) arg0)[0x12];
    *arg3 = ((u8 *) arg0)[0x13];
    return 0;
}

static inline s32 inline_8026DCA4(void *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], s32 *, 8) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(lbl_80476174[0], void (**)(s32), 0);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(lbl_80476174[0], s32 *, 4));
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 4);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 8));
            }
        }
    }
    return arg1;
}

static inline s32 inline_8026DFA8(s32 *arg0) {
    if (inline_8026DDDC(arg0) != 0) {
        return inline_8026DCA4(NULL, 0xFF020103);
    }
    *arg0 = 1;
    return 0;
}

static inline void *inline_80259F3C(void) {
extern s32 lbl_80471F20[];
s32 count = lbl_80471F20[0x15];
u8 *p = (u8 *)lbl_80471F20[0x16];
s32 i;
for(i=0;i<count;i++) {
if(M2C_FIELD(p,s32*,0xB08)==1) return p;
p += 0xDC0;
}
return NULL;
}

static inline void *inline_8026DE10(void) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    s32 count = M2C_FIELD(base, s32 *, 0xC);
    s32 *entry = (s32 *) (base + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        if (*entry == 1) {
            return entry;
        }
        entry = (s32 *) ((u8 *) entry + 0x130);
    }
    return NULL;
}
static inline s32 inline_80272D28(void *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}
static inline void *inline_8023D288(void *table, s8 *name) {
    extern s32 lbl_80454E2C[];
    s32 strncmp(void *, s8 *, s32);
    s32 count;
    s32 i;

    if (*name == 0) {
        return NULL;
    }
    count = lbl_80454E2C[0];
    for (i = 0; i < count; i++, table = (u8 *)table + 0x10) {
        if (strncmp(table, name, 0xC) == 0) {
            return table;
        }
    }
    return NULL;
}
typedef struct UnkInner8048A048 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} UnkInner8048A048;
typedef struct Unk8048A038 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    UnkInner8048A048 unk10;
} Unk8048A038;
static inline s32 inline_check_ctx(void *arg0) {
    s32 fn_8025A390();
    return fn_8025A390(arg0);
}
static inline s32 inline_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB08) != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}
static inline s32 *GetSub8027F204(void *self) { return (s32 *)((u8 *)self + 0xEB0); }
s32 fn_802865DC(s32, s32, s32);
static inline void AddSub8027F204(s32 *sub, s32 *out, s32 value) { if (sub[0] != 0) *out += fn_802865DC(sub[9], value, sub[10]); }
static inline s32 inline_decrement(volatile s32 *count) {
    --*count;
    return *count;
}
static inline void inline_set_period(volatile s32 *timer, s32 period) {
    timer[1] = period;
}
s32 __register_fragment(s32 exception_info, s32 toc);
void __unregister_fragment(s32 id);
void __close_all(void);
s32 fn_802161FC(void);
void __prep_buffer(MslFile *file);
s32 __flush_buffer(MslFile *file, u32 *bytes_flushed);
s32 fn_80217ED0(MslFile *file);
s32 fn_802180C0(MslFile *file);
void fn_80218168(void);
s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218348(s16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218394(s8 *arg0, s8 arg1);
#pragma use_lmw_stmw on
u32 fn_802183B0(u16 *dst, s8 *src, u32 n);
#pragma use_lmw_stmw on
u32 wcstombs(u8 *dst, u16 *src, u32 n);
void *memchr(const void *ptr, s32 ch, u32 count);
void *__memrchr(const void *ptr, s32 ch, u32 count);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma push
#pragma auto_inline off
M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);
#pragma pop
void fn_80218698(void *dst, const void *src, u32 n);
void fn_80218754(void *dst, const void *src, u32 n);
void fn_802187FC(void *dst, const void *src, u32 n);
void fn_802188BC(void *dst, const void *src, u32 n);
void __stdio_atexit(void);
s32 fn_80218968(f64 x);
s32 fn_80218980(f64 x);
void fn_80219880(u8 *dec, s32 new_length);
void *__FileWrite(void *file, const void *buf, u32 size);
s32 __StringWrite(void *ctrl, const void *buf, u32 size);
s32 vprintf(const char *format, va_list args);
s32 vsnprintf(char *s, u32 n, const char *format, va_list arg);
#pragma push
#pragma auto_inline off
s32 fn_8021AC84(char *s, const char *format, va_list arg);
#pragma pop
s32 fn_8021C1FC(void *arg0, s32 arg1, s32 arg2);
#pragma push
#pragma auto_inline off
M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);
s32 fn_8021C4B8(void *dst, void *src);
s32 fn_8021C4E4(s32 dst, s32 src, s32 n);
s32 strncmp(void *str1, s8 *str2, s32 n);
char *strchr(const char *str, int chr);
#pragma pop
u8 *fn_8021C6BC(u8 *str, u8 *pat);
void fn_8021DA4C(s32 str);
s32 fn_8021E364(s32 str, s32 *end, s32 base);
M2C_UNK fn_8021E4D0(M2C_UNK arg0, M2C_UNK arg1, u32 arg2);
u16 *fn_8021E4D8(u16 *str, u32 c, s32 n);
void fn_8021F3E4(u8 *dec, s32 new_length);
void fn_80220628(void *arg0, s32 arg1, u32 arg2);
s32 fn_80220694(u16 *str, u32 max, void *fmt, void *args);
s32 fn_80220720(const u16 *str);
u16 *fn_8022073C(u16 *dst, const u16 *src);
u16 *fn_80220758(u16 *dst, const u16 *src, u32 n);
s32 fn_8022079C(const u16 *s1, const u16 *s2);
u16 *fn_802207D0(u16 *str, u32 c);
s32 fwide(void *file, s32 mode);
s32 fn_80220874(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80220944(void);
void __msl_runtime_constraint_violation_s(void);
f64 scalbn(f64 x, s32 arg0);
#pragma push
#pragma fp_contract off
f64 fn_80223970(f64 x, f64 y, s32 iy);
#pragma pop
f64 fn_80223FFC(f64 x, f64 y);
f64 fn_80224240(f64 x, s32 *eptr);
f64 fn_80224500(f64 x);
void fn_80224578(void);
void fn_8022457C(void);
void fn_80224580(void);
f64 fn_80224584(f32);
extern const u8 lbl_803D1778[];
void fn_80224588(void);
void pow(void);
void fn_802247D8(void);
f64 fn_802247DC(f64);
s32 fn_802247E0(s8 *arg0, s8 *arg1);
void fn_80224880(void);
s32 gdev_cc_initialize(void);
s32 gdev_cc_shutdown(void);
s32 gdev_cc_open(void);
s32 gdev_cc_close(void);
#pragma use_lmw_stmw on
s32 gdev_cc_read(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset
s32 gdev_cc_write(u8 *data, s32 size);
s32 gdev_cc_pre_continue(void);
s32 gdev_cc_post_stop(void);
s32 gdev_cc_peek(void);
s32 gdev_cc_initinterrupts(void);
void fn_80224B18(void *arg0);
void fn_80224B1C(s32 *arg0);
void fn_80224B4C(s32 *arg0);
s32 fn_80224B54(void *arg0);
#pragma push
#pragma dont_inline on
void fn_80224B5C(void *arg0, s32 arg1, s32 arg2);
void TRK_main(void);
#pragma pop
void EnableMetroTRKInterrupts(void);
u8 *fn_802253A4(u8 *arg0);
#pragma push
#pragma auto_inline off
s32 TRKInitializeTarget(void);
#pragma pop
#pragma dont_inline on
void fn_80225588(void);
void TRKEXICallBack(s16 arg0, void *ctx);
#pragma dont_inline off
void TRKUARTInterruptHandler(void);
#pragma push
#pragma auto_inline off
s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2);
#pragma pop
void fn_802257E8(void);
s32 fn_80225814(void);
s32 fn_80225828(void *arg0, s32 arg1);
#pragma push
#pragma auto_inline off
s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);
#pragma pop
#pragma push
#pragma auto_inline off
M2C_UNK ReserveEXI2Port(void);
#pragma push
#pragma auto_inline off
M2C_UNK UnreserveEXI2Port(void);
#pragma push
#pragma sdata_threshold 0
M2C_UNK TRK_board_display(s32 arg0);
#pragma pop
#pragma pop
void InitializeProgramEndTrap(void);
s32 fn_80225934(s32 arg0);
s32 TRKInitializeEventQueue(void);
s32 TRKGetNextEvent(void *arg0);
void fn_80225B40(void *arg0, s32 arg1);
void TRKDestructEvent(void *arg0);
s32 TRKInitializeNub(void);
s32 TRKTerminateNub(void);
void TRKNubWelcome(void);
s32 TRKInitializeEndian(void);
void TRKGetInput(void);
M2C_UNK fn_80225DA8(s32 arg0);
s32 TRKInitializeSerialHandler(void);
s32 fn_80225DF0(void);
s32 fn_80225DF8(u8 *arg0);
s32 TRKTargetContinue(void);
s32 fn_80226794(void *arg0);
s32 TRKInitializeMessageBuffers(void);
#pragma use_lmw_stmw on
s32 fn_80226818(s32 *arg0, s32 *arg1);
#pragma use_lmw_stmw reset
TRKMessageBuffer *TRKGetBuffer(u32 index);
void fn_802268D8(s32 arg0);
M2C_UNK fn_80226900(TRKMessageBuffer *arg0, s32 arg1);
s32 fn_80226928(void *arg0, u32 arg1);
s32 fn_80226958(TRKBufferBody *buffer, const u8 *arg1, u32 arg2);
s32 fn_802269FC(TRKBufferBody *buffer, void *arg1, u32 arg2);
s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2);
#pragma use_lmw_stmw on
s32 fn_80226E84(void *arg0, u8 *arg1, s32 arg2);
#pragma use_lmw_stmw reset
s32 fn_80227004(void);
s32 fn_8022700C(void);
s32 fn_8022707C(void);
s32 fn_80227104(void);
s32 fn_80227E04(void);
s32 fn_80227F88(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80227FF0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_80228114(void);
s32 fn_8022811C(void);
void TRKPostInterruptEvent(void);
s32 TRKTargetInterrupt(s32 *arg0);
void fn_80228F9C(s32 arg0);
s32 fn_8022915C(s32 arg0, s32 arg1);
s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80229258(void);
s32 TRKTargetStopped(void);
M2C_UNK TRKTargetSetStopped(s32 arg0);
s32 fn_8022947C(void);
void fn_80229570(s32 arg0, s32 arg1, s32 arg2);
void fn_80229618(f64 *arg0);
void fn_8022963C(f64 *arg0);
s32 fn_80229828(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK *));
void TRKTargetSetInputPendingPtr(s32 arg0);
s32 fn_802298A0(s32 arg0);
void fn_802298A8(s32 *arg0, s32 *arg1);
void fn_80229938(s8 arg0);
u8 fn_80229940(void);
typedef struct {
    s32 count;
    void *name;
    u8 a[0x340];
    u8 b[0x400];
    u8 c[0x100];
    u8 d[0x20];
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
} S8044E4F0;

extern S8044E4F0 lbl_8044E4F0;

#pragma optimization_level 2
#pragma optimization_level 4
#pragma optimization_level 2
#pragma optimization_level 2
#pragma optimization_level 4
#pragma push
#pragma opt_common_subs reset
void fn_80229948(void);
#pragma pop
#pragma optimization_level 4

#pragma optimization_level 3
#pragma optimization_level 2
#pragma optimization_level 4
void fn_8022B988(void);
void fn_802299FC(void);
#pragma optimization_level 4
#pragma optimization_level 4
void fn_80229AA0(void);

void fn_80229AB8(void);

s32 fn_80229AC4(s32 arg0, s32 arg1, s32 arg2);

void fn_80229B9C(s32 arg0);

s32 fn_80229C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_80229CAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 a8, s32 a9, s32 a10);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

s32 fn_8022A338(s32 arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8022A378(s32 arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void * fn_8022B1B4(void);

#pragma opt_common_subs off
void * fn_8022B2A0(s32 arg0,s32 arg1);
#pragma opt_common_subs reset
s32 fn_8022B43C(void *arg0);

#pragma opt_common_subs off
void * fn_8022B49C(s32 arg0,s32 arg1);
#pragma opt_common_subs reset

#pragma global_optimizer off
void fn_8022B7E4(void *arg0);
#pragma use_lmw_stmw on
void fn_8022B988(void);
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BB2C(void *arg0, s32 arg1, void *arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
s32 fn_8022BF7C(void *arg0);

void fn_8022C168(u8 *arg0);

#pragma global_optimizer reset
void fn_8022C3B4(void);

s32 fn_8022C420(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
s32 fn_8022C480(s32 arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
s32 fn_8022C70C(void *arg0);

s32 fn_8022C808(void *arg0);

s32 fn_8022C864(u32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma use_lmw_stmw on
s32 fn_8022C98C(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6);
#pragma use_lmw_stmw reset

void * fn_8022CBF0(s32 arg0);

#pragma use_lmw_stmw reset

void fn_8022CC38(s32 arg0, s32 arg1);
M2C_UNK DCInvalidateRange();

#pragma dont_inline on
M2C_UNK fn_8022CC3C(void);
#pragma dont_inline off

void fn_802371DC(void);
void fn_802371E0(void);
void fn_8022FC94(void);
void fn_8022FC10(void);
void fn_8022FCBC(void);
void fn_8022CC64(void);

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
#pragma opt_propagation off
void fn_8022CDB0(void);
#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off
#pragma scheduling 7450
#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_8022CEE0(void);
#pragma pop
void fn_8022CFE0(void *arg0, void *arg1);

#pragma push
#pragma opt_propagation off
void fn_8022D148(void);
#pragma pop
void fn_8022D1B0(s32 arg0);

s32 fn_8022D1BC(void);

void fn_8022D250(void);

void fn_8022D264(void);

void fn_8022D278(void);

void fn_8022D2CC(void);

typedef const void *Arg8022D9F4;
void fn_8022D9F4(Arg8022D9F4, s32 *, s32 *, s32 *);

#pragma use_lmw_stmw on
void * fn_8022D300(s32 arg0,s32 count,void **values);
#pragma use_lmw_stmw reset

void fn_8022D598(void *arg0);

M2C_UNK fn_8022D5FC(s32 arg0);

void fn_8022D608(void *arg0, s32 arg1);

void fn_8022D614(void *arg0, s32 arg1);

void fn_8022D620(void *arg0);

void fn_8022D628(void *arg0);

void fn_8022D670(void *arg0);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8022D6A8(void *arg0);
M2C_UNK memcpy();
#pragma pop

s32 fn_802355C0(s32);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8022D9F4(Arg8022D9F4 arg0, s32 *arg1, s32 *arg2, s32 *arg3);
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_8022DAEC(void *arg0);
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022DF10(void *arg0);
#pragma use_lmw_stmw reset

void fn_8022E0C8(void *arg0);

#pragma use_lmw_stmw on
void fn_8022E1F8(void *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022E330(void *arg0);

#pragma use_lmw_stmw on
void fn_8022E458(void);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8022E5D8(void *arg0);

s32 fn_8022E5E0(void *arg0);

void fn_8022E5E8(void *arg0, s32 arg1);

void fn_8022E5F0(void *arg0, s32 arg1);

void fn_8022E5FC(void *arg0, s32 arg1);

void fn_8022E604(void *arg0, s32 arg1, s32 arg2);

void fn_8022E610(void *arg0, s32 arg1, s32 arg2);

void fn_8022E61C(void *arg0, s32 arg1);

void fn_8022E624(void *arg0, s32 arg1);

void fn_8022E62C(void *arg0, s32 arg1);

s32 fn_8022E634(void *arg0);

s32 fn_8022E63C(void *arg0);

s32 fn_8022E644(void *arg0);

s32 fn_8022E64C(void *arg0);

s32 fn_8022E654(void *arg0);

s32 fn_8022E65C(void *arg0);

s32 fn_8022E664(void *arg0);

s32 fn_8022E66C(void *arg0);

s32 fn_8022E674(void *arg0);

s32 fn_8022E690(void *arg0);

s32 fn_8022E698(void *arg0);

s16 fn_8022E6A0(void *arg0);

s16 fn_8022E6FC(void *arg0, s32 arg1);

s32 fn_8022E768(s32 arg0);

void fn_8022E770(void *arg0);

void fn_8022E778(void *arg0);

s32 fn_8022E780(void);

void fn_8022E7CC(void);

#pragma use_lmw_stmw on
void fn_8022E7F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4);
#pragma opt_strength_reduction off
s32 fn_8022E908(s32 arg0, s32 arg1);
#pragma opt_strength_reduction reset
s32 fn_8022EA50();

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

#pragma push
#pragma scheduling off
#pragma push
#pragma peephole off
M2C_UNK fn_8022EDE4(s32 arg0);
#pragma pop
#pragma pop

void fn_8022EE88(void *arg0);

#pragma use_lmw_stmw reset

s32 fn_8022F00C(void *arg0);

s32 fn_8022F04C(void *arg0);

s32 fn_8022F074(void *arg0);

s32 fn_8022F0B0(void *arg0, s32 arg1);

s32 fn_8022F108(void *arg0);

s32 fn_8022F154(void *arg0);

s32 fn_8022F1E0(void *arg0, s32 arg1);

M2C_UNK fn_8022F270(void *arg0);

#pragma push
#pragma dont_inline off
static inline void CriFinish8022F270(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
}
#pragma pop

#pragma opt_lifetimes reset
void fn_8022F2E8(s32 arg0);
#pragma opt_common_subs on
#pragma optimization_level reset
#pragma peephole off
#pragma peephole reset
#pragma opt_lifetimes reset

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8022F418(s32 arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
void fn_8022F46C(void *arg0);
#pragma pop
#pragma push
#pragma optimization_level 3
void fn_8022F8CC(void *arg0);
#pragma pop
#pragma opt_propagation reset
void fn_8022FC10(void);

void fn_8022FC94(void);

void fn_8022FCBC(void);

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2);

s32 fn_8022FD14(void *arg0, s32 arg1);

s64 fn_8022FD58(void *arg0);

s32 fn_8022FDA0(void *arg0);

void fn_8022FDD8(void *arg0, u8 arg1);

void fn_8022FE18(void *arg0, void *arg1);

void fn_8022FEB0(s32 arg0);

#pragma dont_inline on
M2C_UNK fn_8022FEE8(s32 arg0);
#pragma dont_inline off

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2);

void fn_8022FF4C(void *arg0, s32 arg1, s32 arg2);

void fn_80230050(void *arg0, void *arg1);

s32 fn_80230104(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma force_fp_precision on
s32 fn_80230164(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_802305E0(s32 arg0);

void fn_80230618(s32 arg0);

void fn_80230878(void);

void fn_802308DC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_802309E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_80230AA8(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

M2C_UNK fn_80230BA8(s32 arg0);

void fn_80230BE0(s32 arg0);

M2C_UNK fn_80230C80(void *arg0);

#pragma dont_inline off

s32 fn_80230D1C(void *arg0);

void fn_80230D78(void *arg0,s32 *arg1,s32 *arg2);
#pragma dont_inline on
#pragma dont_inline reset

void fn_80230EDC(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_80230F34(void *arg0, s32 *arg1, s32 *arg2);
#pragma global_optimizer reset
s32 fn_80231214(void *arg0);

s32 fn_8023128C(void *arg0);

s32 fn_80231304(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8023137C(void *arg0, s32 arg1, s32 arg2);

void fn_802313D4(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
s32 fn_80231540(void *arg0, s32 arg1);

void fn_802315AC(u8 *arg0, s32 arg1);

#pragma pop

s32 fn_80231638(s32 arg0);

void fn_80231690(s32 arg0);

#pragma global_optimizer off
void fn_802316D0(void *arg0,s32 arg1);
#pragma global_optimizer reset
s32 fn_802317CC(void *arg0);

s32 fn_80231838(void *arg0, s32 arg1);

void fn_802318B8(void *arg0, u8 arg1);

#pragma dont_inline off

M2C_UNK fn_802318F8(void);

void fn_80231920(void);

s32 fn_80231A30(void *arg0);

#pragma global_optimizer off
void fn_80231A88(void *arg0,s32 arg1);
#pragma global_optimizer reset
M2C_UNK fn_80231B9C(s32 arg0, s32 arg1);

#pragma push
#pragma fp_precision single
void fn_80231BE4(s32 arg, s32 arg1);
#pragma pop

s32 fn_80231E98(void *arg0);

void fn_80231EF4(s32 arg0, s32 arg1, s32 arg2);

void fn_80231F18(void *arg0, s32 *arg1, s32 *arg2);

M2C_UNK fn_80231F3C(void *arg0);

#pragma push
#pragma fp_relaxed on
s32 fn_80231F74(void *arg0, s32 arg1);
#pragma pop

void fn_8023208C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_802320CC(void *arg0, s32 arg1);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80232120(void *arg0, s32 arg1, s32 arg2);
#pragma pop

s32 fn_80232178(u16 *arg0, s32 arg1, s32 *arg2);

s32 fn_8023220C(u16 *arg0, s32 arg1, s32 *arg2);

s32 fn_8023223C(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8023229C(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline on
void fn_80232418(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80232460(void *arg0);

#pragma use_lmw_stmw on
void fn_80232500(void *arg0);
#pragma use_lmw_stmw reset

#pragma pop

void fn_80232680(void *arg0);

#pragma push
#pragma use_lmw_stmw on
void fn_80232740(u8 *arg0);
#pragma pop
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_80232AA0(void *arg0);
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80232ED0(void *arg0);
#pragma use_lmw_stmw reset

void fn_802498B4(void);
void fn_802498B8(void);
void fn_802498BC(void);
#pragma use_lmw_stmw on
void fn_80233038(void *arg0);
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
void fn_8023317C(void *arg0);
#pragma use_lmw_stmw reset
M2C_UNK fn_80233268(s32 arg0);

#pragma push
#pragma peephole on
void fn_802332A0(void *arg0);
#pragma pop
void fn_80233404(void);

#pragma push
#pragma opt_unroll_loops off
void * fn_80233418(void);
#pragma pop
void fn_80233554(s32 arg0, s32 arg1, s32 arg2);

void fn_80233568(void *arg0, void *arg1, void *arg2);

void fn_8023358C(void *arg0, void *arg1, void *arg2);

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3);

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3);

void fn_802335DC(s32 *arg0);

s32 fn_802335FC(void *arg0);

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_802336A0(void *arg0);

void fn_802336C0(void *arg0);

void fn_802336D8(void *arg0);

s32 fn_802336F0(void *arg0);

void fn_802336F8(u8 *p);

void fn_802337EC(void *arg0);

void fn_80233834(void *arg0);
M2C_UNK memset();

void fn_802339F0(void *arg0);

void fn_802339FC(void *arg0, s32 arg1);

void fn_80233A04(void *arg0, s32 arg1);

void fn_80233A24(void *arg0, s32 arg1);

void fn_80233AA4(s32 arg0);

void fn_80233AB4(void *arg0);

#pragma global_optimizer on
s32 fn_80233AD4(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3,s32 *arg4);
s32 fn_80233D38(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_80233DA8(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC);

s16 fn_80233EA8(Unk80236408 *arg0,s32 arg1,s32 arg2);

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80233FB0(void *arg0);
#pragma dont_inline on
void fn_802342D0(void *arg0);

void fn_80234650(void *arg0);

#pragma use_lmw_stmw on
s32 fn_80234664(char *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4);
#pragma use_lmw_stmw reset
M2C_UNK * fn_80234DF4(void);

#pragma opt_propagation off
void fn_80234E00(void);
#pragma opt_propagation reset

s32 fn_80234E54(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);

void fn_80234E84(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
void * fn_80234EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void fn_80235044(void *arg0);

#pragma global_optimizer off
s32 fn_802350A0(void *p,void *data,s32 size);
#pragma global_optimizer reset
void fn_802353B4(void *arg0);

void fn_802353C0(void *arg0);

M2C_UNK fn_802353CC(void *arg0);

s32 fn_80235478(void *arg0, void *arg1, s32 arg2);

void fn_8023559C(void *arg0, s32 arg1, s32 arg2);

s32 fn_802355A8(void *arg0);

M2C_UNK fn_802355B0(s32 arg0);

s32 fn_802355B8(void *arg0);

M2C_UNK fn_802355C0(s32 arg0);

s32 fn_80235620(void *arg0);

M2C_UNK fn_8023562C(s32 arg0);

s32 fn_80235698(void *arg0);

s32 fn_802356A0(void *arg0);

M2C_UNK fn_802356A8(s32 arg0);

s32 fn_802356B0(void *arg0);

s32 fn_802356B8(void *arg0);

s32 fn_802356D0(s32 arg0);

M2C_UNK fn_802356D8(s32 arg0);

s32 fn_802356E0(void *arg0);

s16 fn_802356E8(void *arg0);

s16 fn_802356F0(s32 arg0, s32 arg1);

M2C_UNK fn_80235700(s32 arg0);

void fn_8023574C(void *arg0);

s32 fn_80235798(void *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4);

void fn_802359C0(void *arg0, s32 arg1);

s32 fn_802359E0(void *arg0);

void fn_802359E8(void *arg0, s32 arg1, s32 arg2);

void fn_80235A5C(void *arg0);

void fn_80235A74(void *arg0);

void fn_80235AC8(void *arg0);

s32 fn_80235B10(void *arg0);

s32 fn_80235B18(void *arg0);

#pragma opt_common_subs off
void fn_80235B20(void *arg0);
#pragma opt_common_subs reset
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 criSampleBytes80235CA8(s32 stride, s32 count) { return stride * count; }
static inline void criCopySamples80235CA8(s16 *dst, s16 *src, s32 count) {
    for (; count > 0; count--) *dst++ = *src++;
}
#pragma pop
void fn_80235CA8(void *arg0);
#pragma use_lmw_stmw reset

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_80235F98(void *arg0);
#pragma use_lmw_stmw reset
#pragma pop

void fn_80235F98(void *);
void fn_802370B4(void *);
void fn_80246190(void *);
void fn_802474EC(void *);
void fn_802360C0(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 fn_8023619C(s32 arg0, s32 arg1, s16 *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8, void *arg9, void *arg10);
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

s32 fn_8023619C(s32,s32,s16 *,void *,void *,void *,void *,void *,void *,void *,void *);
s32 fn_80236408(Unk80236408 *arg0,s32 arg1,s32 arg2);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma scheduling 750
void fn_802364F4(void *arg0);
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

#pragma dont_inline on
void fn_80236860(void *arg0);

void fn_80236C4C(void *arg0);

#pragma dont_inline reset

s32 fn_80237044(s32 arg0);

void fn_802370B4(void *arg0);

#pragma use_lmw_stmw on
s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2);
#pragma use_lmw_stmw reset

void fn_80237184(void);

void fn_802371B0(void);

void fn_802371DC(void);

void fn_802371E0(void);

void fn_802371E4(void);

void fn_802371E8(void);

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma opt_strength_reduction off
s32 fn_80237328(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8,s16 arg9,s16 arg10);
#pragma opt_strength_reduction reset
#pragma push
#pragma opt_lifetimes off
s32 fn_80237604(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10);
#pragma pop

#pragma use_lmw_stmw reset

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10);



s32 fn_802379C8(u8 *arg0, s32 arg1, s16 *arg2);

s32 fn_80237A40(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

s32 fn_80237B28(u16 *arg0, s32 arg1, s16 *arg2);

s32 fn_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3);

#pragma push
#pragma dont_inline off
s32 fn_80237BC0(u16 *arg0, s32 arg1, s16 *arg2, s16 *arg3);

#pragma global_optimizer reset
s32 fn_80237C90(void *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8);

#pragma global_optimizer off
s32 fn_80237DAC(u8 *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5);
M2C_UNK memcpy();
#pragma global_optimizer reset
s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2);

void fn_80237F68(void);

void fn_80237FB0(void);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80237FF8(s32 arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

void fn_80238128(s32 value, s8 *dst, s32 capacity);

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

#pragma pop

#pragma pop

void fn_80238448(s32 *arg0, s32 *arg1);

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2);

void fn_802385D8(void *arg0);

void fn_80238660(void);

void fn_80238664(void);

void fn_80238668(void *arg0);
#pragma dont_inline on

#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803CC6D8[];
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline f32 CriDot32(const f32 *a, const f32 *b) {
    f32 s;
    s = a[0]*b[0]; s += a[1]*b[1]; s += a[2]*b[2]; s += a[3]*b[3]; s += a[4]*b[4]; s += a[5]*b[5]; s += a[6]*b[6]; s += a[7]*b[7];
    s += a[8]*b[8]; s += a[9]*b[9]; s += a[10]*b[10]; s += a[11]*b[11]; s += a[12]*b[12]; s += a[13]*b[13]; s += a[14]*b[14]; s += a[15]*b[15];
    s += a[16]*b[16]; s += a[17]*b[17]; s += a[18]*b[18]; s += a[19]*b[19]; s += a[20]*b[20]; s += a[21]*b[21]; s += a[22]*b[22]; s += a[23]*b[23];
    s += a[24]*b[24]; s += a[25]*b[25]; s += a[26]*b[26]; s += a[27]*b[27]; s += a[28]*b[28]; s += a[29]*b[29]; s += a[30]*b[30]; s += a[31]*b[31];
    return s;
}
#pragma pop
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_80238790(f32 *in, f32 *c, f32 *out);
#define DOT32(a, b) \
#undef DOT32
#pragma pop

void fn_80238C88(f32 *arg0, f32 *arg1, s16 *arg2);

#pragma opt_readonly_strings off
#pragma optimization_level 3
void fn_80238DD4(f32 *a, f32 *b, s16 *out);
#pragma optimization_level reset
void fn_80238F20(f32 *arg0, f32 *arg1, s16 *arg2);

#pragma optimization_level 3
void fn_8023906C(f32 *arg0, f32 *arg1, s16 *arg2);
#pragma optimization_level reset
void fn_802391B8(f32 *arg0,f32 *arg1,s16 *arg2);

void fn_80239304(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239450(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_8023959C(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_802396E8(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239834(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239980(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239ACC(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239C18(f32 *arg0,f32 *arg1,s16 *arg2);

void fn_80239D64(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239EB0(f32 *arg0, f32 *arg1, s16 *arg2);

void fn_80239FFC(f32 *arg0, f32 *arg1, s16 *arg2);

extern void (*lbl_8040E498[])(void *,s32,u8 *);
M2C_UNK fn_8023A148(s32 arg0, s32 arg1, s32 arg2, u8 *arg3);

s32 fn_8023A20C();

s32 fn_8023A218();

void fn_8023A224(void);

void fn_8023A264(void);

void fn_8023A4BC(void);

void * fn_8023A4D0(void *arg0, s32 arg1);

M2C_UNK fn_8023A534(s32 arg0);

#pragma optimization_level 4
void fn_8023A540(void);
void fn_8023A5EC(void);

#pragma use_lmw_stmw on
s32 fn_8023A62C(s32 arg0,s32 count,s32 values,s32 work,s32 size);
#pragma use_lmw_stmw reset

void fn_8023A838(void *arg0);

s32 fn_8023A8AC(void *arg0);

void fn_8023A8B8(void *arg0, s32 arg1);

void fn_8023A8C0(void *arg0);

void fn_8023A944(void *arg0);

#pragma use_lmw_stmw on
void fn_8023A97C(void *arg0);
#pragma use_lmw_stmw reset

void fn_8023AC24(void *arg0);

s32 fn_8023ACA4(void *arg0);

s32 fn_8023ACAC(void *arg0);

void fn_8023ACBC(void *arg0, s32 arg1, s32 arg2);

void fn_8023ACC8(s32 *arg0);

M2C_UNK fn_8023ACD0(void *arg0, s32 arg1);

void fn_8023ACD8();

void fn_8023ACE4(void *arg0, s32 arg1);

void fn_8023AD04(s32 *arg0, s32 *arg1);

void fn_8023AD30(u8 *src, void *dst);

void fn_8023ADBC(void *arg0, void *arg1);

#pragma use_lmw_stmw on
s32 fn_8023AE48(u8 *arg0, s32 arg1, s32 *arg2, void *arg3);
#pragma use_lmw_stmw reset

void fn_8023B088(s32 *arg0, s32 *arg1);

void fn_8023B0B4(s32 *arg0, s32 *arg1);

void * fn_8023B0E0(void **arg0, u32 arg1, s32 arg2);

void fn_8023B1B8(void *arg0);

typedef struct Unk8023B1D0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; } Unk8023B1D0;
#pragma scheduling on
void fn_8023B1D0(s32 arg0,s32 arg1,s32 arg2);
#pragma scheduling reset
void fn_8023B294(void *arg0);
s32 fn_8023B4D8(void *arg0, s32 arg1);

s32 fn_8023B534(void *arg0, s32 count);

s32 fn_8023B5D0(void *arg0);

#pragma global_optimizer on
s32 fn_8023B5D8(void *arg0);
s32 fn_8023B7A4();

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1);

#pragma use_lmw_stmw on
s32 fn_8023B7C4(const u8 *str, s32 len, void *arg2, void *arg3, void *arg4);
#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_8023BF6C(void);

void fn_8023BF70(s32 arg0);

void fn_8023BF7C(void);

void fn_8023BF80(void);

void fn_8023BF84(void);

void fn_8023BFC4(void);

#pragma dont_inline on
void * fn_8023BFE0(void *arg0,u32 arg1);
#pragma dont_inline reset

void fn_8023C0A8(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_8023C0FC(s32 arg0);
#pragma pop
void fn_8023C1D0(s32 arg0, s32 arg1);

#pragma push
#pragma sdata_threshold 0
extern u8 lbl_80454C28[512];
extern s32 lbl_80454C18;
extern const u8 lbl_803CC7C8[];
#pragma pop
s32 fn_8023AE48(u8 *, s32, s32 *, void *);
void fn_8023C20C(s32 arg0);
M2C_UNK memcpy();
#pragma push
#pragma scheduling 604
s32 fn_8023C3CC(s32 arg0);
#pragma pop

#pragma dont_inline off

s32 fn_8023C4B0(void *arg0);

s32 fn_8023C4C4(void *arg0, u8 *arg1);

s32 fn_8023C580(void *arg0);

s32 fn_8023C58C(void);

s32 fn_8023C594(void *arg0);

void fn_8023C5B0(void *arg0, const void *arg1);
M2C_UNK memcpy();

s32 fn_8023C5BC(void *arg0, void *arg1);

void fn_8023C6DC(void *arg0,void *arg1);

#pragma use_lmw_stmw on
void fn_8023C7D0(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
void fn_8023C960(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma scheduling reset
void fn_8023CD28(s32 arg0,void *arg1,void *arg2,void *arg3,s32 arg4,s32 arg5,s32 arg6);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8023D288(s8 *arg0, s32 *arg1);

void fn_8023D33C(void);

#pragma global_optimizer on
#pragma opt_propagation off
void fn_8023D360(void *arg0, void *arg1, M2C_UNK arg2);
#pragma opt_propagation reset
#pragma push
#pragma opt_common_subs off
void fn_8023D5C8(s32 arg0);
#pragma pop
void fn_8023D67C(void *arg0);
M2C_UNK memcpy();

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_8023D7BC(s32 a0, s32 arg1, s32 arg2);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop
#pragma use_lmw_stmw reset

void fn_8023DCEC(s8 *arg0,s8 *arg1,s8 *arg2);
M2C_UNK memcpy();

#pragma use_lmw_stmw reset

void fn_8023DE84(s32 arg);

s32 fn_8023DF44(void *arg0);

s32 fn_8023E004(s32 arg, s32 arg1, s32 arg2);

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2);

void fn_8023E184(void *arg0);

void fn_8023E210(void);

s32 fn_8023E278(void *arg0);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_8023E338(s32 a0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

s32 fn_8023E6C0(void *arg0);

s32 fn_8023E780(void *arg0);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8023E840(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023E874(void *name, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_8023EA24(u8 *arg0,s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023EB8C(u8 *arg0,s32 arg1,s32 *arg2);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_8023ECFC(void *arg0);

typedef struct W8023ED88 { u32 v; } W8023ED88;
static inline void TouchW8023ED88(volatile W8023ED88 *p) {
    volatile W8023ED88 t;
    t = *p;
    *p = t;
}
#pragma push
#pragma global_optimizer on
#pragma optimization_level 2
u8 * fn_8023ED88(void);
#pragma pop
#pragma push
#pragma global_optimizer off
void fn_8023EDFC(u8 *arg0);
M2C_UNK DCInvalidateRange();
#pragma pop
void fn_8023EF4C(void);

void fn_8023EFA8(s32 arg0, s32 arg1);

s32 fn_8023EFBC(s32 arg0);

#pragma global_optimizer off
void * fn_8023F11C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
void fn_8023F33C(u8 *arg0);

s32 fn_8023F390(void *arg0, s32 arg1, s32 arg2);

s32 fn_8023F454(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_common_subs off
s32 fn_8023F4B4(void *object,s32 arg1,s32 arg2);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer off
static inline void SetWord8023F7E4(u8 *sub, s32 value) { M2C_FIELD(sub, s32 *, 8) = value; }
#pragma push
#pragma opt_lifetimes off
void fn_8023F7E4(void *object);
#pragma pop
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_8023F994(void *arg0);

s32 fn_8023F9F8(void *arg0);

#pragma global_optimizer off
void fn_8023FA58(void *arg0, s32 arg1);
#pragma global_optimizer reset
s32 fn_8023FB1C(void *arg0);

s32 fn_8023FB7C(void);
u32 DVDConvertPathToEntrynum();

void fn_8023FBA4(void);

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_8023FBB4(s32 arg0, s32 arg1);

#pragma global_optimizer off
void fn_8023FBE8(const char *fmt, ...);
#pragma global_optimizer reset

#pragma optimization_level 4
void fn_8023FCAC(void);
#pragma optimization_level reset

void fn_8023FD20(void);

#pragma cplusplus on
extern "C" void fn_8023FDC0(void *arg);
#pragma cplusplus reset
s32 fn_802404C0(s32,s32,s32,s32,s32);
Ret80240B80 fn_80240B80();
#pragma use_lmw_stmw on
void fn_8023FF6C(void *arg0);
#pragma use_lmw_stmw reset
void fn_80240038(u8 *arg0);

#pragma use_lmw_stmw reset

s32 fn_80240154(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80240C10(void *);
extern "C" void fn_80240C14(void *);
extern "C" void fn_8023FBE8(const char *, ...);
#pragma push
#pragma scheduling 7400
extern "C" s32 fn_80240194(s32 arg0p);
#pragma pop
#pragma cplusplus reset
M2C_UNK fn_80240328(u8 *arg0);
#pragma global_optimizer reset

void fn_80240420(void *arg0, s32 arg1);

s32 fn_80240460(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_802404C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma global_optimizer off
void fn_80240744(s32 arg);
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
M2C_UNK fn_80240878(s32 arg0);
#pragma global_optimizer reset
M2C_UNK fn_80240948(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

void fn_802409C0(void);

s32 fn_80240A34(void *arg0);

s32 fn_80240A94(void *arg0);

M2C_UNK fn_80240AF0(void *arg0, s32 arg1);

typedef struct UnkCallback {
    /* 0x0 */ void (*func)(s32, s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ s32 arg1;
    /* 0xC */ s32 unkC;
} UnkCallback;

UnkCallback lbl_8045AB88;

#pragma push
#pragma peephole off
#pragma global_optimizer off
Ret80240B80 fn_80240B80(s32 unused);
#pragma pop
void fn_80240BA8(u8 *arg0, s32 arg1);

void fn_80240C08(void);

void fn_80240C0C(void);

void fn_80240C10(void *arg0);

void fn_80240C14(void *arg0);

#pragma sdata2_threshold 0
u8 * fn_80240C18(void);
s32 fn_80240C2C(u8 *arg0, u8 **arg1, s32 arg2);

void fn_80240CA0(void);

void fn_80240CA4(s32 arg0, s32 arg1);

s32 fn_80240CB8(u8 *arg0);

#pragma global_optimizer off
void * fn_80240D88(void *arg0, s32 arg1, s32 arg2);
void fn_80240F8C(void *arg0);
#pragma global_optimizer reset

s32 fn_80241028(void *arg0, s32 arg1, s32 arg2);

s32 fn_80241118(void *arg0);

#pragma global_optimizer off
s32 fn_80241178(void *a0,s32 arg1,s32 a2);
M2C_UNK memcpy();
void fn_80241410(void *arg0);
#pragma global_optimizer on

s32 fn_80241484(void *arg0);

s32 fn_802414E8(void *arg0);

void fn_80241548(void *arg0, s32 arg1);

s32 fn_802415C0(void *arg0);

static inline s32 CriGetRuntimeValue_802415C0(s32 *base, void *arg0) {
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *msg;

    if (arg0 == NULL) {
        msg = lbl_803CD9D4 + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}
static inline s32 CriParseHex_80240CB8(s32 *base, u8 *arg0) {
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;

    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4, arg0, 0x12);
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], (u8 *) (base + 2), 0);
        }
    }
    p = arg0;
    fn_80240C2C(arg0, &p, 0x10);
    if ((s8) *p != 0) {
        p += 1;
    }
    if (&result != NULL) {
        result = fn_8021E364((s32) p, (s32 *) &p, 0x10);
    }
    return result;
}
s32 fn_80241620(void *arg0, s32 arg1);

void fn_80241898(void);

void fn_802418A4(void);

void fn_80241900(void);

s32 fn_80241950(s32 arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_802419A0(s32 arg0,s32 arg1);
#pragma global_optimizer reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80241B54(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer off
#pragma dont_inline off
s32 fn_80241C20(void *arg0);

void fn_80241CE4(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80241DB8(void *arg0);
#pragma global_optimizer reset
#pragma global_optimizer off
s32 fn_80241E7C(void *arg0,s32 arg1);
#pragma global_optimizer reset
void fn_80241F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
void fn_80241FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma opt_common_subs reset
void fn_80242124(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_8024217C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

void fn_80242278(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
M2C_UNK fn_802422D0(void *arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset
s32 fn_8024245C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_frame_pointer off
#pragma push
#pragma opt_propagation off
s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802425F4(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802426B8(void);

void fn_802426C4(void);

M2C_UNK fn_80242720(void);

s32 fn_80242770(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma global_optimizer off
void fn_80242904(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802429D0(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80242A94(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80242B68(s32 arg0);

#pragma global_optimizer off
void fn_80242BA0(s32 arg0);

s32 fn_80242C70(void *arg0, s32 arg1);

#pragma global_optimizer reset
void fn_80242D7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80242DE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma opt_lifetimes reset
#pragma global_optimizer reset

void fn_80243010(void *arg0, s32 arg1, s32 arg2);

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_80243068(void *arg0,s32 mode,void *arg2);
M2C_UNK memcpy();
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_8024324C(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_802432A4(s32 arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

s32 fn_802434EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma push
#pragma opt_propagation off
s32 fn_802436D4(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243798(void *arg0);
s32 fn_8024385C(void *arg0);
#pragma pop

#pragma global_optimizer off
s32 fn_80243920(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

void fn_80243A0C(void);

void fn_80243A18(void);

void fn_80243A74(void);

s32 fn_80243AC4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80243B24(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma global_optimizer off
void fn_80243C54(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243D20(void *arg0);

void fn_80243DE4(void *arg0,s32 arg1,s32 arg2);

#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80243EB8(s32 arg0);

#pragma global_optimizer off
void fn_80243EF0(s32 arg0);
#pragma global_optimizer reset

s32 fn_80244008(s32 arg0, s32 arg1);

#pragma global_optimizer off
M2C_UNK fn_80244058(s32 arg0, s32 arg1);
#pragma global_optimizer reset

void fn_80244160(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
void fn_802441C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset

void fn_8024435C(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_802443B4(s32 arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset

void fn_8024454C(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_802445A4(s32 arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset
s32 fn_80244730(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma global_optimizer off
s32 fn_802447A0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

#pragma global_optimizer off
s32 fn_802448E0(void *arg0, s32 arg1);
#pragma global_optimizer reset
void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes on
s32 fn_80244A28(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3);
#pragma pop

void fn_80244C38(void);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80244C64(void);

void fn_80244C90(void);
s32 OSDisableInterrupts();

void fn_80244CD8(void);

void fn_80244D04(void *arg0);

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80244D08(void);
#pragma pop
#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_80244D70(void);
#pragma pop
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset

void fn_80244E00(const u8 *fmt, ...);

void fn_80244ED8(s32 arg0);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma use_lmw_stmw on
s32 fn_80244F60(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma pop
s32 fn_80245058(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw reset

#pragma opt_loop_invariants off
void fn_802451B4(M2C_UNK arg0, s32 arg1);
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw on
M2C_UNK fn_80245390(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_80245488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
#pragma opt_common_subs off
void fn_80245634(s32 arg0, void (*arg1)(s32), s32 arg2);
#pragma opt_common_subs reset
#pragma cplusplus reset

M2C_UNK fn_80245738(M2C_UNK arg0);

#pragma opt_propagation off
void fn_80245764(void (*arg0)(s32, void *), s32 arg1);
#pragma opt_propagation reset
void fn_80245854(s32 arg0, s32 arg1);

void fn_80245868(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8024587C(void);

#pragma use_lmw_stmw on
s32 fn_80245900(void);
#pragma use_lmw_stmw reset
M2C_UNK fn_80245990(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
s32 fn_80245A20(void);
#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
M2C_UNK fn_80245AB0(s32 arg0);
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80245B40(void);

#pragma use_lmw_stmw on
s32 fn_80245BD0(void);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80245C60(void);
#pragma use_lmw_stmw reset
static inline void ClearHookCounts80245CF0(s32 *counts) {
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    counts[4] = 0;
    counts[5] = 0;
}
#pragma push
#pragma global_optimizer off
#pragma peephole off
#pragma opt_propagation off
#pragma opt_strength_reduction off
void fn_80245CF0(void);
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma peephole off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma push
#pragma opt_lifetimes off
void fn_80245DA8(void);
#pragma pop
#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
s32 fn_80245E70(s32 *arg0);
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
s32 fn_80245F84(s32 arg0, s32 arg1, s16 *arg2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *aC, void *a10);
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
s32 fn_802460A4(Unk80236408 *arg0,s32 arg1,s32 arg2);
#pragma pop

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80246190(void *arg0);

s32 fn_802464B0(void *arg0);

s32 fn_802464E4(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);

s32 fn_802466FC(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8024676C(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC, s32 *arg_sp10);
#pragma use_lmw_stmw reset

s16 fn_80246874(Unk80236408 *arg0,s32 arg1,s32 arg2);

#pragma dont_inline on
void fn_80246968(void *arg0);
#pragma dont_inline reset

#pragma dont_inline on
void fn_80246D60(void *arg0);

void fn_802470E0(void *arg0);

void fn_802474EC(void *arg0);

#pragma dont_inline reset

#pragma dont_inline reset
void fn_8024750C(void);

void fn_80247510(void);

s32 fn_80247514();

void fn_80247528(s32 arg0);

#pragma dont_inline on
void fn_80247580(void);

#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
#pragma sdata2_threshold 0
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
#pragma sdata2_threshold 0
#pragma push
#pragma optimization_level 2
#pragma peephole on
#pragma opt_common_subs on
void fn_80247584(void);
#pragma pop
#pragma pop
void fn_802475DC(void);
#pragma pop

#pragma opt_lifetimes off
void fn_80247660(u32 arg0);
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
s32 fn_802476F4(s32 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset

M2C_UNK fn_80247B38(s32 arg0);

#pragma use_lmw_stmw on
#pragma push
#pragma opt_common_subs off
void fn_80247BFC(s32 arg0,s32 arg1);
#pragma pop
#pragma use_lmw_stmw reset

#pragma always_inline on
static inline void SetLoop80247EFC(s32 h, u32 addr, u32 end, u32 mid) {
    M2C_UNK fn_8035D890(s32, u16 *);
    u16 cmd[8];
    cmd[0] = 1;
    cmd[1] = 10;
    cmd[2] = addr >> 17;
    cmd[3] = addr >> 1;
    cmd[4] = end >> 17;
    cmd[5] = end >> 1;
    cmd[6] = mid >> 17;
    cmd[7] = mid >> 1;
    fn_8035D890(h, cmd);
}
#pragma always_inline reset

#pragma use_lmw_stmw on
Ret80247EFC fn_80247EFC(s32 arg0, s32 arg1);
#pragma use_lmw_stmw reset

s32 fn_8024808C(u8 *arg0);

s32 fn_80248100(u8 *arg0);

#pragma use_lmw_stmw on
void fn_8024815C(void *arg0);

#pragma use_lmw_stmw on
void fn_802482AC(void *arg0_);
M2C_UNK memcpy();

#pragma use_lmw_stmw on
void fn_802484B8(void *arg0_);
M2C_UNK memcpy();
M2C_UNK memset();
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80248894(void *arg0_);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_802489F4(void);

void fn_80248AF8(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80248B08(void *arg0,s32 arg1);
#pragma use_lmw_stmw reset

void fn_80248BF4(void *arg0, s32 arg1);

void fn_80248CA4(void *arg0, s32 arg1, s32 arg2);

void fn_80248D5C(void *arg0, s32 arg1);

#pragma dont_inline off

#pragma dont_inline on
s32 fn_80248D6C(void);
#pragma dont_inline off

s32 fn_80248D74(void);

#pragma use_lmw_stmw on
void fn_80248D7C(void *arg0, u32 arg1, s32 arg2);

#pragma use_lmw_stmw on
void fn_803442E0(s32,s32);
void fn_803459B0(s32,s32,s32,s32,s32,s32,s32,s32,s32,s32);
void fn_8035DAE0(s32,s32);
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
#pragma opt_propagation on
void fn_80248E40(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80248F78(void);
M2C_UNK VIWaitForRetrace();

void fn_80248F7C(void);

void fn_80248F80(void);

void fn_80248F84(void);

void fn_80248F88(void);
M2C_UNK OSDisableScheduler();
M2C_UNK OSEnableScheduler();
s32 OSGetCurrentThread();
s32 fn_803547B0();

void fn_80249034(void);
s32 OSGetCurrentThread();

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
void fn_8024909C(void);
#pragma pop
void fn_80249158(void);

void fn_80249188(void);
#pragma opt_propagation reset
void fn_80249230(void);

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
#pragma always_inline on
static inline void fn_80249288_Update(volatile s32 *p, volatile s32 *settings, volatile s32 *callback) {
 s32 fn_80245BD0(void);
 M2C_UNK OSResumeThread(volatile void *);
 M2C_UNK OSSuspendThread(void *);
 M2C_UNK fn_803546C0(s32,s32);
 s32 zero=0;
 s32 result;
 void (*func)(s32);
 while(p[0x9E8/4]==1) {
 p[0x54/4]++;
 result=fn_80245BD0();
 if(result==0 || p[0x44/4]==1) {
 if(p[0x44/4]==1) {
 p[0x44/4]=zero;
 fn_803546C0((s32)(p+0x398/4),settings[6]);
 }
 func=(void (*)(s32))p[0x68/4];
 if(func) func(callback[1]);
 if(result==0 && p[8/4]==1) OSResumeThread(p+0x6B8/4);
 OSSuspendThread((void *)(p+0x398/4));
 }
 }
}

#pragma push
#pragma optimization_level 2
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_propagation off
void fn_80249288(void);
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

void fn_80249358(void);

s32 OSCreateThread(void *, void *, s32, void *, s32, s32, s32);
static inline void CriCreateThread4935C(void *th, void *fn, u8 *stack, s32 size, s32 prio) {
    OSCreateThread(th, fn, 0, stack + size, size, prio, 1);
}
#pragma global_optimizer off
void fn_8024935C(void);
s32 OSGetCurrentThread();
s32 fn_803547B0();
#pragma global_optimizer reset

static inline volatile s32 *CriSettings802494A4(void) {
    extern volatile s32 lbl_80462198[];
    return (volatile s32 *) lbl_80462198 + 4;
}
static inline void CriSettingsDefaults802494A4(s32 *s) {
    M2C_FIELD(s, s32 *, 0x14) = 0x10;
    M2C_FIELD(s, s32 *, 0x0) = 1;
    M2C_FIELD(s, s32 *, 0x4) = 8;
    M2C_FIELD(s, s32 *, 0xC) = 0xC;
    M2C_FIELD(s, s32 *, 0x10) = 0xE;
    M2C_FIELD(s, s32 *, 0x18) = 0x18;
}
static inline void CriSettingsCopy802494A4(s32 *s, s32 *src) {
    M2C_FIELD(s, s32 *, 0x14) = M2C_FIELD(src, s32 *, 0x10);
    M2C_FIELD(s, s32 *, 0x0) = M2C_FIELD(src, s32 *, 0x0);
    M2C_FIELD(s, s32 *, 0x4) = M2C_FIELD(src, s32 *, 0x4);
    M2C_FIELD(s, s32 *, 0xC) = M2C_FIELD(src, s32 *, 0x8);
    M2C_FIELD(s, s32 *, 0x10) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(s, s32 *, 0x18) = M2C_FIELD(src, s32 *, 0x14);
}
#pragma push
#pragma cplusplus off
void fn_802494A4(s32 arg0);
#pragma pop
s32 fn_802495F0(void);

struct ThreadState80249608 { s32 w[5]; s32 state; };
static inline s32 *ThreadStatePtr80249608(volatile s32 *p) { return (s32 *) ((volatile s32 *) p + 4); }
static inline s32 ThreadStateState80249608(struct ThreadState80249608 *t) { return t->state; }
static inline s32 ThreadStateAtInline80249608(u8 *h) { return M2C_FIELD(h, s32 *, 0x14); }
static inline volatile struct ThreadState80249608 *CriSettingsPtr80249608(volatile s32 *p) { return (volatile struct ThreadState80249608 *) (p + 4); }
static inline void CriSignal80249608(struct ThreadState80249608 *t, s32 *p) {
    s32 OSDisableInterrupts(void); M2C_UNK OSDisableScheduler(void); M2C_UNK OSEnableScheduler(void); M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_803546C0(s32,s32);
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    s32 enabled;
    if (t->state == 0x10) return;
    enabled = OSDisableInterrupts(); OSDisableScheduler();
    p[0x70/4] = 1; fn_803546C0(lbl_8046A1C0[0], lbl_8046A1C4[0]); p[0x70/4] = 0;
    OSEnableScheduler(); OSRestoreInterrupts(enabled);
}
#pragma global_optimizer off
#pragma opt_propagation off
void fn_80249608(void);
#pragma opt_propagation reset
#pragma global_optimizer reset
s32 fn_80249700(s32 arg0, s32 arg1);

void fn_8024978C(s32 arg0, s32 arg1);

#pragma push
#pragma opt_dead_assignments off
void fn_80249794(s32 *arg0);
#pragma pop
void fn_8024985C(void);

void fn_80249860(void);

void fn_80249864(void);

void fn_80249868(void);

void fn_8024986C(s32 arg0);

void fn_802498B0(void);

void fn_802498B4(void);

void fn_802498B8(void);

void fn_802498BC(void);

void fn_802498C0(void);

void fn_802498C4(void);

void fn_802498C8(void);

void fn_802498CC(s32 arg0, s32 arg1);

void fn_802498D0(void);

void fn_802498D4(void);

#pragma dont_inline on
s32 fn_802498D8(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_802498DC(void);

s32 fn_802498E0(void);

s32 fn_80249904(void);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3);

#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80249CF4(void);
#pragma pop
void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2);

#pragma push
#pragma global_optimizer on
extern f32 lbl_8046C500[];
extern f32 lbl_803CE960[];
void _savegpr_14(void);
void _restgpr_14(void);
void fn_80249E70(s32 arg0, s32 arg1, s32* arg2);

extern f32 lbl_8046D900[];
void _savegpr_14(void);
void _restgpr_14(void);
void fn_8024A2D8(s32 arg0, s32 arg1, s32* arg2);

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#pragma pop

void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024B348(const s32 *arg0, const s32 *arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma opt_common_subs off
void fn_8024B4D8(Arg8024B4D8 arg0, Arg8024B4D8 arg1, u8 *lut);
#pragma pop
#pragma use_lmw_stmw reset
#pragma push
#pragma opt_propagation off
void fn_8024B6EC(void *arg0, void *arg1, const s32 *arg2);
#pragma pop

typedef struct PtrRef8024B788 { void *p; } PtrRef8024B788;
#pragma push
#pragma global_optimizer off
void fn_8024B788(s32 arg0);
#pragma pop
typedef struct CriColor908 {
    f32 a[256];
    f32 b[256];
    f32 c[256];
    f32 m[9];
    u8 pad24[0x24];
    f32 *out0;
    f32 *out1;
    f32 *out2;
    u8 pad54[4];
} CriColor908;
#pragma push
#pragma opt_propagation off
void fn_8024B7D4(void);
#pragma pop

void fn_8024B954(void *a, void *b, void *c);

extern f32 lbl_803CE9F0[];
void fn_8024BAC8(void *arg0, void *arg1);

void fn_8024BC5C(void);

void fn_8024BC70(void);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024BC74(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8024BC74(void *arg0, void *arg1) {
    void fn_8024BF14(void *, void *, void *, void *);
    s32 fn_8024E94C(void *, void *);
    s32 fn_8024E9D0(void *, s32);
    void fn_8024ED78(void *);
    void fn_8024EFDC(void *, void *, s32 *, s32 *);
    s32 fn_80253198(void *);
    s32 fn_80253358(s32 *);
    s32 fn_8027A8AC(void *);
    s32 fn_8027D5B0(void *, s32 *);
    s32 fn_8027D794(s32, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CEA50[];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r3;
    s32 var_r27;
    s32 temp_r26;
    s32 var_r3;
    s32 state;
    void *obj;

    if (fn_80253358((s32 *)arg0) != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0xBE));
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0x82));
    }
    temp_r3 = fn_80253198(arg0);
    if (temp_r3 == 0) {
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    fn_8027D5B0((void *)temp_r3, &sp10);
    if (sp10 != 0 && M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        temp_r26 = M2C_FIELD(arg0, s32 *, 0x18);
        for (var_r27 = 0; var_r27 < temp_r26; var_r27++) {
            if (fn_80253358((s32 *)arg0) != 1) {
                fn_8024E658((s32)(lbl_803CEA50 + 0xEA));
                var_r3 = 0;
            } else {
                var_r3 = fn_80253198(arg0);
                if (var_r3 == 0) {
                    var_r3 = 0;
                } else {
                    var_r3 = fn_8027A8AC((void *)var_r3);
                }
            }
            if (var_r3 != 1) break;
            fn_8027D794(temp_r3, sp10);
            M2C_FIELD(arg0, s32 *, 0xA4) += 1;
            fn_8027D5B0((void *)temp_r3, &sp10);
        }
    }
    if (sp10 != 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) += 1;
        M2C_FIELD(arg0, s32 *, 0x98) = sp10;
        obj = (void *)sp10;
        M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(obj, s32 *, 0x58);
        M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(obj, s32 *, 0x5C);
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32)M2C_FIELD(obj, s8 *, 0x6C);
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32)M2C_FIELD(obj, s8 *, 0x6D);
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32)M2C_FIELD(obj, s8 *, 0x6E);
        M2C_FIELD(arg0, s32 *, 0xBC) = M2C_FIELD(obj, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(obj, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
        fn_8024BF14(arg0, (void *)sp10, arg1, obj);
        M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(arg1, s32 *, 0x38);
        if (M2C_FIELD(arg0, s32 *, 0x4D4) < M2C_FIELD(arg1, s32 *, 0x38)) {
            fn_8024ED78(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x4D4) = M2C_FIELD(arg1, s32 *, 0x38);
        if (fn_8024E9D0(arg0, M2C_FIELD(arg1, s32 *, 0x38)) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 6;
        } else if (fn_8024E94C(arg0, arg1) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 2;
        } else {
            M2C_FIELD(arg1, s32 *, 0x58) = 1;
        }
        fn_8024EFDC(arg0, arg1, &sp8, &spC);
        M2C_FIELD(arg1, s32 *, 0x5C) = sp8;
        M2C_FIELD(arg1, s32 *, 0x60) = spC;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_8024BF14(void *arg0, void *arg1, void *arg2, void *unused);
#pragma cplusplus reset
void fn_8024BF14(void *arg0, void *arg1, void *arg2, void *unused) {
 M2C_UNK memcpy(void *,const void *,unsigned long);
 void fn_8024C39C(void *,void *,void *);
 void fn_8024C42C(void *,void *,void *);
 s32 fn_8027FE28(void *,s32 *);
 s32 fn_802865DC(s32,s32,s32);
 s32 fn_802890B8(void *,s32);
 s32 fn_8024EA08(void *,s32);
 s32 fn_8024EB04(s32);
 s32 fn_80251D08(void);
 extern const char lbl_803CEA50[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r28;
    s32 temp_r27;
    s32 temp_r26;
    s32 temp_r25;
    s32 temp_r24;
    s32 temp_r14;
    s32 temp_r23;
    s32 temp_r22;
    s32 temp_r21;
    s32 var_r20;
    s32 var_r19;
    s32 var_r18;
    s32 temp_r14_2;
    s32 temp_r15;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r18_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0;
    u32 temp_r4;
    void *temp_r3_2;

    temp_r6 = M2C_FIELD(arg1,s32 *,0x1C);
    var_r18 = M2C_FIELD(arg0,s32 *,0x58);
    sp10 = M2C_FIELD(arg1,s32 *,0x20);
if (temp_r6 == 1) goto var_r30_1;
if (temp_r6 == 2) goto var_r30_2;
if (temp_r6 == 3) goto var_r30_3;
goto var_r30_default;
var_r30_1: var_r30 = 1; goto var_r30_done;
var_r30_2: var_r30 = 2; goto var_r30_done;
var_r30_3: var_r30 = 3; goto var_r30_done;
var_r30_default: var_r30 = 3;
var_r30_done:
    temp_r3 = M2C_FIELD(arg1,s32 *,0x10);
    temp_r28 = M2C_FIELD(arg1,s32 *,0x0);
    temp_r27 = M2C_FIELD(arg1,s32 *,0x4);
    spC = M2C_FIELD(arg1,s32 *,0x8);
    temp_r14 = M2C_FIELD(arg1,s32 *,0xC);
if (temp_r3 == 1) goto var_r29_1;
if (temp_r3 == 2) goto var_r29_2;
if (temp_r3 == 3) goto var_r29_3;
if (temp_r3 == 4) goto var_r29_4;
goto var_r29_default;
var_r29_1: var_r29 = 1; goto var_r29_done;
var_r29_2: var_r29 = 2; goto var_r29_done;
var_r29_3: var_r29 = 3; goto var_r29_done;
var_r29_4: var_r29 = 4; goto var_r29_done;
var_r29_default: fn_8024E658((s32)lbl_803CEA50 + 0x11B); var_r29 = 1;
var_r29_done:
    temp_r26 = M2C_FIELD(arg1,s32 *,0x34);
    temp_r25 = M2C_FIELD(arg1,s32 *,0x18);
    temp_r24 = M2C_FIELD(arg1,s32 *,0x30);
    temp_r21 = M2C_FIELD(arg1,s32 *,0x2C);
    temp_r23 = M2C_FIELD(arg1,s32 *,0x24);
    temp_r22 = M2C_FIELD(arg1,s32 *,0x28);
    if (fn_8027FE28((void *)var_r18, &sp8) != 0) {
        fn_8024E658((s32)lbl_803CEA50 + 0x14A);
    }
    var_r4 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4 = (sp8 / 999) * 0x3E8;
            var_r0 = 0x3E9;
        } else {
            var_r0 = 0x3E8;
        }
    } else {
        var_r0 = 0x3E8;
    }
    temp_r31 = fn_802865DC(temp_r26, var_r4, temp_r25 * var_r0);
    var_r4_2 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4_2 = (sp8 / 999) * 0x3E8;
            var_r0_2 = 0x3E9;
        } else {
            var_r0_2 = 0x3E8;
        }
    } else {
        var_r0_2 = 0x3E8;
    }
    temp_r4 = temp_r21 >> 0x1FU;
    temp_r0 = (temp_r21 << 0x1D) - temp_r4;
    sp14 = fn_802865DC(temp_r24, var_r4_2, temp_r25 * var_r0_2);
    var_r18 = 0;
    temp_r3_2 = (u8 *)arg0 + (temp_r21 % 8) * 0x38;
    if ((s32) M2C_FIELD(temp_r3_2,s32 *,0xE0) == 1) {
        var_r20 = M2C_FIELD(temp_r3_2,s32 *,0xF0);
        var_r19 = M2C_FIELD(temp_r3_2,s32 *,0xF4);
        if ((var_r20 == 0) || (var_r19 == 0)) {
            var_r20 = temp_r28;
            var_r19 = temp_r27;
        } else {
            var_r18 = 1;
        }
    } else {
        var_r20 = temp_r28;
        var_r19 = temp_r27;
    }
    if (fn_8024EB04((s32)arg0) == 0x11) {
        var_r3 = fn_8024EA08(arg0, M2C_FIELD(arg0,s32 *,0xD8));
        if ((var_r3 == 0x51) || (var_r3 == 0x61)) {
            var_r3 = 0x41;
        }
        if ((var_r3 == 0x21) && (var_r18 != 0)) {
            var_r19 *= 2;
        }
    } else if (fn_8024EB04((s32)arg0) == 0x21) {
        if (var_r18 == 0) {
            var_r19 = var_r19 / 2;
        }
    } else if (fn_8024EB04((s32)arg0) == 0) {
        var_r3_2 = fn_8024EA08(arg0, M2C_FIELD(arg0,s32 *,0xD8));
        if ((var_r3_2 == 0x51) || (var_r3_2 == 0x61)) {
            var_r3_2 = 0x41;
        }
        if ((var_r3_2 == 0x21) && (var_r18 == 0)) {
            var_r19 = var_r19 / 2;
        }
    }
    M2C_FIELD(arg2,s32 *,0x0) = sp10;
    M2C_FIELD(arg2,s32 *,0x8) = var_r30;
    M2C_FIELD(arg2,s32 *,0xC) = temp_r28;
    M2C_FIELD(arg2,s32 *,0x10) = temp_r27;
    M2C_FIELD(arg2,s32 *,0x14) = var_r20;
    M2C_FIELD(arg2,s32 *,0x18) = var_r19;
    M2C_FIELD(arg2,s32 *,0x1C) = spC;
    M2C_FIELD(arg2,s32 *,0x20) = temp_r14;
    M2C_FIELD(arg2,s32 *,0x24) = var_r29;
    M2C_FIELD(arg2,s32 *,0x28) = sp8;
    M2C_FIELD(arg2,s32 *,0x2C) = temp_r31;
    M2C_FIELD(arg2,s32 *,0x30) = temp_r26;
    M2C_FIELD(arg2,s32 *,0x34) = temp_r25;
    M2C_FIELD(arg2,s32 *,0x38) = temp_r21;
    M2C_FIELD(arg2,s32 *,0x3C) = sp14;
    M2C_FIELD(arg2,s32 *,0x40) = temp_r24;
    M2C_FIELD(arg2,s32 *,0x44) = temp_r23;
    M2C_FIELD(arg2,s32 *,0x48) = temp_r22;
    M2C_FIELD(arg0,s32 *,0x684) = temp_r26;
    M2C_FIELD(arg0,s32 *,0x688) = temp_r25;
    M2C_FIELD(arg0,s32 *,0x68C) = temp_r31;
    fn_8024C39C(arg0, arg1, arg2);
    fn_8024C42C(arg0, arg1, arg2);
    temp_r3_3 = M2C_FIELD(arg1,s32 *,0x58);
    var_r18_2 = 0;
    temp_r15 = M2C_FIELD(arg2,s32 *,0xA4);
    temp_r14_2 = M2C_FIELD(arg2,s32 *,0xA0);
    if ((u32)(temp_r3_3 - 1) <= 1U) goto output_two;
    if (temp_r3_3 != 3) goto output_error;
    if (M2C_FIELD(arg1,s8 *,0x6C) != 0) goto output_done;
    var_r18_2 = 2; goto output_done;
output_two: var_r18_2 = 2; goto output_done;
output_error: fn_8024E658((s32)lbl_803CEA50 + 0x168);
output_done:
    if ((fn_80251D08() == 1) && (fn_802890B8((void *)temp_r14_2, temp_r15) == 1)) {
        var_r18_2 = 2;
    }
    M2C_FIELD(arg2,s32 *,0x54) = var_r18_2;
    memcpy((u8 *)arg2 + 0x68, (u8 *)arg1 + 0x48, 0x38);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024C39C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_8024C39C(void *arg0, void *arg1, void *arg2) {
    s32 fn_80251D08();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = M2C_FIELD(arg1, s32 **, 0x38);
    temp_r28 = M2C_FIELD(arg0, u32 *, 0x4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (fn_80251D08() != 1) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (temp_r28 == list) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    M2C_FIELD(arg2, s32 *, 0x4C) = var_r31;
    M2C_FIELD(arg2, s32 *, 0x50) = var_r30;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8024C42C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_8024C42C(void *arg0, void *arg1, void *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    void *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = M2C_FIELD(arg1, void **, 0x38);
    data = M2C_FIELD(entry, s32 *, 0);
    len = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0xA0) = 0;
    M2C_FIELD(arg2, s32 *, 0xA4) = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        M2C_FIELD(arg2, s32 *, 0xA0) = ptr;
        M2C_FIELD(arg2, s32 *, 0xA4) = size;
    }
}

#pragma cplusplus off
void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
#pragma cplusplus reset
void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_80279F54(s32, s32, s32, void *);
    struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s16 unkC;
        s16 unkE;
    } info;

    fn_80279F54(arg0, arg1, arg2, &info);
    arg3[0] = info.unk8;
    arg3[1] = info.unk0;
    arg3[2] = info.unk4;
    arg3[3] = info.unkE;
    arg3[4] = info.unkC;
    arg3[5] = info.unkC;
}

#pragma cplusplus off
void fn_8024C51C(void *arg0);
#pragma cplusplus reset
void fn_8024C51C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80253198(void *);
    s32 fn_8027D794(s32, s32);
    extern const char lbl_803CEA50[];
    s32 data;
    s32 a;
    s32 b;
    s32 state;
    s32 h;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x1EF));
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    data = M2C_FIELD(arg0, s32 *, 0x98);
    a = M2C_FIELD(arg0, s32 *, 0x9C);
    b = M2C_FIELD(arg0, s32 *, 0xA0);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x82));
    }
    h = fn_80253198(arg0);
    if (a > b) {
        fn_8027D794(h, data);
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0xA0) = M2C_FIELD(arg0, s32 *, 0xA0) + 1;
    }
}

#pragma cplusplus off
s32 fn_8024C5E8(void *arg0);
#pragma cplusplus reset
s32 fn_8024C5E8(void *arg0) {
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg0, s32 *, 0xD8) % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0x100);
}

#pragma push
#pragma scheduling on
#pragma peephole on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_strength_reduction on
#pragma opt_lifetimes on
#pragma opt_dead_assignments on
#pragma cplusplus off
void fn_8024C624(s32 arg0, s32 arg1, void *info);
#pragma cplusplus reset
void fn_8024C624(s32 arg0, s32 arg1, void *info) {
    void *fn_80282778(s32, s32, void *);
    s32 fn_80282818(void *, s32 *);
    s32 fn_80282BD4();
    s32 fn_80282E88(void *, s32, s32 *);
    s32 fn_80282B20(void *, s32 *);
    s32 fn_80282AFC(void *, s32 *);
    s32 fn_80282B68();
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282D64(void *, s32, s32 *);
    s32 fn_80282BF8();
    void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_80282C1C();
    void fn_8028280C(void *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CEA50[];
    u32 var_r28;
    s32 var_r29;
    s32 var_r27;
    s32 var_r0_2;
    s32 var_r0_6;
    u64 sp38;
    s32 sp40[5];
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    M2C_FIELD(info, s32 *, 0x1c) = -1;
    if (arg1 < 0x800 || arg0 == 0) return;
    for (var_r27 = 2; var_r27 <= 3; var_r27++) {
        void *temp_r3 = fn_80282778(arg0 + ((var_r27 - 1) << 11), arg1 - ((var_r27 - 1) << 11), sp40);
        if (temp_r3 == 0) {
            fn_8024E658((s32) (lbl_803CEA50 + 0x27b));
            continue;
        }
        if (fn_80282818(temp_r3, &sp30) != 1 || sp30 != 1) {
            M2C_FIELD(info, s32 *, 0x1c) = -1;
            M2C_FIELD(info, s32 *, 0x20) = -1;
            fn_8028280C(temp_r3);
            continue;
        }
            M2C_FIELD(info, s32 *, 0x1c) = (fn_80282BD4(temp_r3, &sp24) != 1) ? -1 : sp24;
            if (fn_80282E88(temp_r3, 0xE0, &sp20) != 1) {
                var_r0_2 = 0x11;
            } else {
                switch (sp20) {
                case 1: var_r0_2 = 0x21; break;
                case 3: var_r0_2 = 0x51; break;
                case 6: var_r0_2 = 0x61; break;
                default: var_r0_2 = 0x11; break;
                }
            }
            M2C_FIELD(info, s32 *, 0x20) = var_r0_2;
            M2C_FIELD(info, s32 *, 0x2c) = (fn_80282B20(temp_r3, &sp1C) != 1) ? -1 : sp1C;
            M2C_FIELD(info, s32 *, 0x30) = (fn_80282AFC(temp_r3, &sp18) != 1) ? -1 : sp18;
            M2C_FIELD(info, s32 *, 0x24) = (fn_80282B68(temp_r3, &sp14) != 1) ? 0 : sp14 * 8;
            var_r29 = 0;
            var_r28 = 0xE0;
            sp10 = 0;
            do {
                if (fn_802829DC(temp_r3, (u8) var_r28, &spC) == 1 && spC == 1) {
                    if (fn_80282D64(temp_r3, (u8) var_r28, &sp10) != 1) {
                        var_r29 = 0;
                    } else {
                        var_r0_6 = sp10;
                        if (var_r29 > var_r0_6) {
                            var_r0_6 = var_r29;
                        }
                        var_r29 = var_r0_6;
                    }
                }
                var_r28 += 1;
            } while (var_r28 <= 0xEF);
            M2C_FIELD(info, s32 *, 0x28) = var_r29;
            M2C_FIELD(info, s32 *, 0x3c) = (fn_80282BF8(temp_r3, &sp8) != 1) ? 0 : sp8;
            fn_8024D19C(temp_r3, &sp2C, &sp28, (s32 *) ((u8 *) info + 0x10), (s32 *) ((u8 *) info + 0x14));
            if (fn_80282C1C(temp_r3, &sp38) != 1) {
                sp38 = 0;
            }
            M2C_FIELD(info, u64 *, 0x40) = sp38;
            fn_8028280C(temp_r3);
            return;
    }
}
#pragma pop

#pragma cplusplus off
void fn_8024C8CC(void *arg0);
#pragma cplusplus reset
void fn_8024C8CC(void *arg0) {
s32 i;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xd8)=0;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x100)=0;
M2C_FIELD(arg0,s32*,0x104)=17;
M2C_FIELD(arg0,s32*,0x118)=0;
M2C_FIELD(arg0,s32*,0x11c)=0;
M2C_FIELD(arg0,s32*,0x130)=0;
M2C_FIELD(arg0,s32*,0x134)=0;
M2C_FIELD(arg0,s32*,0x138)=0;
M2C_FIELD(arg0,s32*,0x13c)=17;
M2C_FIELD(arg0,s32*,0x150)=0;
M2C_FIELD(arg0,s32*,0x154)=0;
M2C_FIELD(arg0,s32*,0x168)=0;
M2C_FIELD(arg0,s32*,0x16c)=0;
M2C_FIELD(arg0,s32*,0x170)=0;
M2C_FIELD(arg0,s32*,0x174)=17;
M2C_FIELD(arg0,s32*,0x188)=0;
M2C_FIELD(arg0,s32*,0x18c)=0;
M2C_FIELD(arg0,s32*,0x1a0)=0;
M2C_FIELD(arg0,s32*,0x1a4)=0;
M2C_FIELD(arg0,s32*,0x1a8)=0;
M2C_FIELD(arg0,s32*,0x1ac)=17;
M2C_FIELD(arg0,s32*,0x1c0)=0;
M2C_FIELD(arg0,s32*,0x1c4)=0;
M2C_FIELD(arg0,s32*,0x1d8)=0;
M2C_FIELD(arg0,s32*,0x1dc)=0;
M2C_FIELD(arg0,s32*,0x1e0)=0;
M2C_FIELD(arg0,s32*,0x1e4)=17;
M2C_FIELD(arg0,s32*,0x1f8)=0;
M2C_FIELD(arg0,s32*,0x1fc)=0;
M2C_FIELD(arg0,s32*,0x210)=0;
M2C_FIELD(arg0,s32*,0x214)=0;
M2C_FIELD(arg0,s32*,0x218)=0;
M2C_FIELD(arg0,s32*,0x21c)=17;
M2C_FIELD(arg0,s32*,0x230)=0;
M2C_FIELD(arg0,s32*,0x234)=0;
M2C_FIELD(arg0,s32*,0x248)=0;
M2C_FIELD(arg0,s32*,0x24c)=0;
M2C_FIELD(arg0,s32*,0x250)=0;
M2C_FIELD(arg0,s32*,0x254)=17;
M2C_FIELD(arg0,s32*,0x268)=0;
M2C_FIELD(arg0,s32*,0x26c)=0;
M2C_FIELD(arg0,s32*,0x280)=0;
M2C_FIELD(arg0,s32*,0x284)=0;
M2C_FIELD(arg0,s32*,0x288)=0;
M2C_FIELD(arg0,s32*,0x28c)=17;
M2C_FIELD(arg0,s32*,0x2a0)=0;
for(i=0;i<2;i++) {
M2C_FIELD(arg0,s32*,0x2a4)=0;
M2C_FIELD(arg0,s32*,0x2a8)=0;
M2C_FIELD(arg0,s32*,0x2ac)=0;
M2C_FIELD(arg0,s32*,0x2b0)=0;
M2C_FIELD(arg0,s32*,0x2b4)=0;
M2C_FIELD(arg0,s32*,0x2b8)=0;
M2C_FIELD(arg0,s32*,0x2bc)=0;
M2C_FIELD(arg0,s32*,0x2c0)=0;
M2C_FIELD(arg0,s32*,0x2c4)=0;
M2C_FIELD(arg0,s32*,0x2c8)=0;
M2C_FIELD(arg0,s32*,0x2cc)=0;
M2C_FIELD(arg0,s32*,0x2d0)=0;
M2C_FIELD(arg0,s32*,0x2d4)=0;
M2C_FIELD(arg0,s32*,0x2d8)=0;
M2C_FIELD(arg0,s32*,0x2dc)=0;
M2C_FIELD(arg0,s32*,0x2e0)=0;
M2C_FIELD(arg0,s32*,0x2e4)=0;
M2C_FIELD(arg0,s32*,0x2e8)=0;
M2C_FIELD(arg0,s32*,0x2ec)=0;
M2C_FIELD(arg0,s32*,0x2f0)=0;
M2C_FIELD(arg0,s32*,0x2f4)=0;
M2C_FIELD(arg0,s32*,0x2f8)=0;
M2C_FIELD(arg0,s32*,0x2fc)=0;
M2C_FIELD(arg0,s32*,0x300)=0;
M2C_FIELD(arg0,s32*,0x304)=0;
M2C_FIELD(arg0,s32*,0x308)=0;
M2C_FIELD(arg0,s32*,0x30c)=0;
M2C_FIELD(arg0,s32*,0x310)=0;
M2C_FIELD(arg0,s32*,0x314)=0;
M2C_FIELD(arg0,s32*,0x318)=0;
M2C_FIELD(arg0,s32*,0x31c)=0;
M2C_FIELD(arg0,s32*,0x320)=0;
M2C_FIELD(arg0,s32*,0x324)=0;
M2C_FIELD(arg0,s32*,0x328)=0;
M2C_FIELD(arg0,s32*,0x32c)=0;
M2C_FIELD(arg0,s32*,0x330)=0;
M2C_FIELD(arg0,s32*,0x334)=0;
M2C_FIELD(arg0,s32*,0x338)=0;
M2C_FIELD(arg0,s32*,0x33c)=0;
M2C_FIELD(arg0,s32*,0x340)=0;
M2C_FIELD(arg0,s32*,0x344)=0;
M2C_FIELD(arg0,s32*,0x348)=0;
M2C_FIELD(arg0,s32*,0x34c)=0;
M2C_FIELD(arg0,s32*,0x350)=0;
M2C_FIELD(arg0,s32*,0x354)=0;
M2C_FIELD(arg0,s32*,0x358)=0;
M2C_FIELD(arg0,s32*,0x35c)=0;
M2C_FIELD(arg0,s32*,0x360)=0;
M2C_FIELD(arg0,s32*,0x364)=0;
M2C_FIELD(arg0,s32*,0x368)=0;
M2C_FIELD(arg0,s32*,0x36c)=0;
M2C_FIELD(arg0,s32*,0x370)=0;
M2C_FIELD(arg0,s32*,0x374)=0;
M2C_FIELD(arg0,s32*,0x378)=0;
M2C_FIELD(arg0,s32*,0x37c)=0;
M2C_FIELD(arg0,s32*,0x380)=0;
M2C_FIELD(arg0,s32*,0x384)=0;
M2C_FIELD(arg0,s32*,0x388)=0;
M2C_FIELD(arg0,s32*,0x38c)=0;
M2C_FIELD(arg0,s32*,0x390)=0;
M2C_FIELD(arg0,s32*,0x394)=0;
M2C_FIELD(arg0,s32*,0x398)=0;
M2C_FIELD(arg0,s32*,0x39c)=0;
M2C_FIELD(arg0,s32*,0x3a0)=0;
arg0=(u8*)arg0+0x100;
}
}

#pragma cplusplus off
void fn_8024CAB8(void *arg0);
#pragma cplusplus reset
void fn_8024CAB8(void *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(M2C_FIELD(arg0, s32 *, 0x58), fn_8024CACC, arg0);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024CACC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024CACC(void *arg0, s32 arg1, s32 arg2) {
void *fn_80282778(s32, s32, void *);
s32 fn_80282818(void *, s32 *);
void fn_8028280C(void *);
s32 fn_802829DC(void *, s32, s32 *);
s32 fn_80282D8C(void *, s32, s32 *);
s32 fn_80282BD4(void *, s32, s32 *);
s32 fn_80282E88(void *, s32, s32 *);
s32 fn_80282B68(void *, s32, s32 *);
s32 fn_80282BF8(void *, s32, s32 *);
s32 fn_80282C1C(void *, s32, s32 *);
void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
void fn_8024CDC4(void *, void *);
M2C_UNK fn_8024E658(s32, ...);
extern const char lbl_803CEA50[];
u8 sp48[32];
s64 ts;
s32 sp38;
s32 a, b, c, d;
s32 v24, v20, v1c, v18, v14, v10, vc, v8;
void *h;
s32 f27, f26, f25, f24, f23, f22;
s64 timestamp;
u8 *e;
M2C_FIELD(arg0, s32 *, 0xD4)++;
if (arg2 < 0x800 || arg1 == 0) return;
h = fn_80282778(arg1, arg2, sp48);
if (h == 0) {
fn_8024E658((s32)(lbl_803CEA50 + 0x29C));
return;
}
if (fn_80282818(h, &sp38) != 1 || sp38 != 1) {
fn_8028280C(h);
return;
}
f27 = 0;
if (fn_802829DC(h, 0xE0, &v20) != 1 || v20 != 1) f27 = 0;
else if (fn_80282D8C(h, 0xE0, &v24) != 1) f27 = 0;
else if (v24 == 3) f27 = 1;
f26 = 0;
if (fn_802829DC(h, 0xE0, &v18) != 1 || v18 != 1) f26 = 0;
else if (fn_80282D8C(h, 0xE0, &v1c) != 1) f26 = 0;
else if (v1c == 9) f26 = 1;
if (((s32 (*)(void *, s32 *))fn_80282BD4)(h, &v14) != 1) f25 = -1;
else f25 = v14;
if (fn_80282E88(h, 0xE0, &v10) != 1) f24 = 0x11;
else switch (v10) {
case 1: f24 = 0x21; break;
case 3: f24 = 0x51; break;
case 6: f24 = 0x61; break;
default: f24 = 0x11; break;
}
if (((s32 (*)(void *, s32 *))fn_80282B68)(h, &vc) != 1) f23 = 0;
else f23 = vc * 8;
if (((s32 (*)(void *, s32 *))fn_80282BF8)(h, &v8) != 1) f22 = 0;
else f22 = v8;
fn_8024D19C(h, &a, &b, &c, &d);
if (((s32 (*)(void *, s64 *))fn_80282C1C)(h, &ts) != 1) ts = 0;
timestamp = ts;
fn_8024CDC4(arg0, h);
e = (u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xDC) * 0x38;
M2C_FIELD(e, s32 *, 0xE4) = M2C_FIELD(arg0, s32 *, 0xD4) - 1;
M2C_FIELD(e, s32 *, 0xF8) = f27;
M2C_FIELD(e, s32 *, 0xFC) = f26;
M2C_FIELD(e, s32 *, 0x100) = f25;
M2C_FIELD(e, s32 *, 0x104) = f24;
M2C_FIELD(e, s32 *, 0x108) = f23;
M2C_FIELD(e, s32 *, 0x10C) = f22;
M2C_FIELD(e, s32 *, 0xE8) = a;
M2C_FIELD(e, s32 *, 0xEC) = b;
M2C_FIELD(e, s32 *, 0xF0) = c;
M2C_FIELD(e, s32 *, 0xF4) = d;
M2C_FIELD(e, s64 *, 0x110) = timestamp;
M2C_FIELD(e, s32 *, 0xE0) = 1;
M2C_FIELD(arg0, s32 *, 0xDC) = (M2C_FIELD(arg0, s32 *, 0xDC) + 1) % 8;
fn_8028280C(h);
}
#pragma use_lmw_stmw reset
#pragma cplusplus off
void fn_8024CDC4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8024CDC4(void *arg0, void *arg1) {
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282C44(void *, s32, s32 *);
    s32 fn_80282C8C(void *, s32, s32 *);
    s32 fn_80282CB0(void *, s32, s32 *);
    void fn_8024CF28(void *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 val;
    u8 *e;
    u8 id;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x2A0) != 1) {
        for (i = 0; i < 0x20; i++) {
            id = i + 0xC0;
            e = (u8 *) arg0 + (u8) i * 16;
            M2C_FIELD(e, s32 *, 0x2A4) = 0;
            M2C_FIELD(e, s32 *, 0x2A8) = 0;
            M2C_FIELD(e, s32 *, 0x2AC) = 0;
            M2C_FIELD(e, s32 *, 0x2B0) = 0;
            if (fn_802829DC(arg1, id, &sp14) == 1 && sp14 == 1) {
                M2C_FIELD(e, s32 *, 0x2A4) = 1;
                if (fn_80282C44(arg1, id, &sp10) == 1) {
                    switch (sp10) {
                    case 1: val = 1; break;
                    case 2: case 3: case 4: case 5: val = 2; break;
                    case 6: val = 3; break;
                    case 7: val = 4; break;
                    case 8: val = 5; break;
                    default: val = 0; break;
                    }
                    M2C_FIELD(e, s32 *, 0x2A8) = val;
                }
                if (fn_80282C8C(arg1, id, &spC) == 1) {
                    M2C_FIELD(e, s32 *, 0x2AC) = spC;
                }
                if (fn_80282CB0(arg1, id, &sp8) == 1) {
                    M2C_FIELD(e, s32 *, 0x2B0) = sp8;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
        fn_8024CF28(arg0);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024CF28(void *arg0);
#pragma cplusplus reset
void fn_8024CF28(void *arg0) {
 s32 fn_80253198(void *);
 void fn_80254834(s32,s32,s32);
 void fn_802548E0(void *,s32);
 void fn_80253178(void *,s32);
 void fn_802532D8(void *,s32,s32);
 s32 fn_8027E6B4(s32,s32,s32 *);
 s32 index, type, valid, a, handle, first, second, i;
 s32 b;
 u8 *p;
 handle=fn_80253198(arg0);
 first=0; b=-1;
 if(M2C_FIELD(arg0,s32*,0x5D8)==1 && M2C_FIELD(arg0,s32*,0x5F0)==1) {
 b=M2C_FIELD(arg0,s32*,0x5F4); p=(u8*)arg0+b*16;
 if(M2C_FIELD(p,s32*,0x2A4)==1 && M2C_FIELD(p,s32*,0x2A8)==5) {fn_80254834((s32)arg0,0,b);first=1;}
 if(first!=1){b=-1;fn_802548E0(arg0,0);}
 }
 second=0;a=-1;
 if(M2C_FIELD(arg0,s32*,0x600)==1 && M2C_FIELD(arg0,s32*,0x618)==1){
 a=M2C_FIELD(arg0,s32*,0x61C);
 if(M2C_FIELD((u8*)arg0+a*16,s32*,0x2A4)==1){fn_80254834((s32)arg0,1,a);second=1;}
 if(second!=1){a=-1;fn_802548E0(arg0,1);}
 }
 valid=0;fn_8027E6B4(handle,30,&index);
 if(index==-1){for(i=0,p=arg0;i<32;p+=16,i++){if(M2C_FIELD(p,s32*,0x2A4)==1 && i!=b && i!=a){index=i;break;}}}
 if(index!=-1 && index!=b && index!=a){
 type=M2C_FIELD((u8*)arg0+index*16,s32*,0x2A8);
 if(type==1)valid=1;
 if(type==2 && M2C_FIELD(handle,s32*,0x3990)==1)valid=1;
 if(type==0 && M2C_FIELD(handle,s32*,0x3994)==1)valid=1;
 }
 if(valid==0)fn_80253178(arg0,0);
 if(first==1 || second==1)fn_802532D8(arg0,0x43,0);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
#pragma cplusplus reset
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
s32 fn_802829DC(void *,s32,s32 *);
s32 fn_80282D1C();
s32 fn_80282EAC(void *,s32,s32 *);
s32 fn_80282ED0(void *,s32,s32 *);
s32 type, first, second;
*arg1=0;
*arg2=0;
*arg3=0;
*arg4=0;
if(fn_802829DC(arg0,0xE0,&type)==1) {
switch(type) {
case 1:
if(fn_80282D1C(arg0,0xE0,&first,&second)==1) {
*arg1=first;
*arg2=second;
if(fn_80282EAC(arg0,0xE0,&first)!=0) *arg3=first;
if(fn_80282ED0(arg0,0xE0,&second)!=0) *arg4=second;
break;
}
}
}
}

#pragma cplusplus off
void fn_8024D278(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_8024D278(void *arg0, void *arg1) {
s32 fn_80253358(s32 *);
s32 fn_8027FE28(void *,s32 *);
s32 fn_8027E764(void *,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern const char lbl_803CEA50[];
CriInfo64 info;
s32 value;
s32 ring;
void *handle,*p,*entry,*scan;
s32 type,i;
u32 high,low;
s32 found;
if(fn_80253358((s32*)arg0)!=1) {fn_8024E658((s32)(lbl_803CEA50+0x2EE));return;}
memset(arg1,0,4);
type=M2C_FIELD(arg0,s32 *,8);
if(type==1 || type==3 || type==7 || type==9) {
handle=M2C_FIELD(arg0,void **,0x58);
fn_8027FE28(handle,&value);
fn_8027E764(handle,&info);
ring=M2C_FIELD(arg0,s32 *,0xD8)%8;
found=-1;
scan=arg0;
for(i=0;i<32;scan=(u8*)scan+16,i++) {
if(M2C_FIELD(scan,s32 *,0x2A4)==1) {found=i;break;}
}
M2C_FIELD(arg1,s32 *,0)=1;
M2C_FIELD(arg1,s32 *,4)=M2C_FIELD(arg0,s32 *,8);
ring*=0x38;
entry=(u8*)arg0+ring;
M2C_FIELD(arg1,u32 *,8)=M2C_FIELD(entry,u32 *,0xE8);
M2C_FIELD(arg1,u32 *,0xC)=M2C_FIELD(entry,u32 *,0xEC);
M2C_FIELD(arg1,u32 *,0x10)=M2C_FIELD(entry,u32 *,0xF0);
M2C_FIELD(arg1,u32 *,0x14)=M2C_FIELD(entry,u32 *,0xF4);
M2C_FIELD(arg1,s32 *,0x18)=value;
M2C_FIELD(arg1,u32 *,0x1C)=M2C_FIELD(entry,u32 *,0x100);
M2C_FIELD(arg1,u32 *,0x20)=M2C_FIELD(entry,u32 *,0x104);
M2C_FIELD(arg1,u32 *,0x24)=M2C_FIELD(entry,u32 *,0x108);
M2C_FIELD(arg1,u32 *,0x3C)=M2C_FIELD(entry,u32 *,0x10C);
high=M2C_FIELD(entry,u32 *,0x110); low=M2C_FIELD(entry,u32 *,0x114);
M2C_FIELD(arg1,u32 *,0x44)=low; M2C_FIELD(arg1,u32 *,0x40)=high;
M2C_FIELD(arg1,u32 *,0x2C)=info.words[10];
M2C_FIELD(arg1,u32 *,0x30)=info.words[9];
if(found!=-1) {
p=(u8*)arg0+found*16;
M2C_FIELD(arg1,s32 *,0x34)=M2C_FIELD(p,s32 *,0x2B0);
M2C_FIELD(arg1,s32 *,0x38)=M2C_FIELD(p,s32 *,0x2AC);
}
}
}

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8024D4BC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024D4BC(void *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(M2C_FIELD(arg0, s32 *, 0x58));
}

#pragma cplusplus off
void fn_8024D4C4(void);
#pragma cplusplus reset
void fn_8024D4C4(void) {
    fn_80248F78();
}

#pragma cplusplus off
void fn_8024D4C8(void);
#pragma cplusplus reset
void fn_8024D4C8(void) {

}

#pragma cplusplus off
void fn_8024D4CC(void);
#pragma cplusplus reset
void fn_8024D4CC(void) {

}

#pragma cplusplus off
void fn_8024D4D0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024D4D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80240460(s32,s32);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412B58[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32)lbl_803CED70); return;
    }
    if (arg1==0) {
        fn_8024E658((s32)(lbl_803CED70+0x2D)); return;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) {
        M2C_FIELD(lbl_80412B58,void **,0xC)=arg0;
        M2C_FIELD(lbl_80412B58,s32 *,0x18)=arg1;
        M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412B58+4);
    }
    if(M2C_FIELD(arg0,s32 *,8)!=0xA) {
        if(fn_80240460(M2C_FIELD(arg0,s32 *,0x64),arg1)<0) {
            M2C_FIELD(arg0,s32 *,4)=4;
            fn_8024E658((s32)(lbl_803CED70+0x55),arg1);
        } else M2C_FIELD(arg0,s32 *,0x94)++;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412B58+0x6C);
}

#pragma cplusplus off
void fn_8024D5F4(void *arg0);
#pragma cplusplus reset
void fn_8024D5F4(void *arg0) {
 s32 fn_80253358(s32 *);
 M2C_UNK fn_8024E658(s32,...);
 void fn_80240744(s32);
 void fn_8024FBDC(void *);
 void fn_80252938(void *,s32);
 void fn_80252F08(void *);
 extern const char lbl_803CED70[];
 extern u8 lbl_80412C2C[];
 extern void *lbl_8046E738[];
 void *p;
 if(fn_80253358((s32 *)arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x84));return;}
 p=lbl_8046E738[0];
 if(p) {
 M2C_FIELD(lbl_80412C2C,void **,0xC)=arg0;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412C2C+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xB4));
 else M2C_FIELD(arg0,u8 *,0x90)=1;
 fn_80252938(arg0,M2C_FIELD(arg0,s32 *,0x504));
 fn_80252F08(arg0);
 fn_80240744(M2C_FIELD(arg0,s32 *,0x64));
 p=M2C_FIELD(arg0,void **,0x500);
 if(p) M2C_FIELD(*(void **)p,void (**)(void *),0x14)(p);
 fn_8024FBDC(arg0);
 M2C_FIELD(arg0,s32 *,0x638)=0;
 p=lbl_8046E738[0];
 if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412C2C+0x6C);
}

#pragma cplusplus off
void fn_8024D714(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024D714(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    void *p;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &arg1;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
    }
    fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
    }
}

#pragma cplusplus off
void fn_8024D7D4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024D7D4(void *arg0, s32 arg1) {
    void fn_80252FCC(void *, s8 *);
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80240878(s32);
    void fn_8024D4D0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_8024D5F4(void *);
    extern const char lbl_803CED70[];
    extern u8 lbl_804129B0[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 sp8;
    void *p;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x109));
        return;
    }
    if (arg1 == 0) {
        fn_8024E658((s32) (lbl_803CED70 + 0x138));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_804129B0, void **, 0xC) = arg0;
        M2C_FIELD(lbl_804129B0, s32 *, 0x18) = arg1;
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804129B0 + 4);
    }
    fn_80252FCC(arg0, (s8 *) arg1);
    if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
        fn_8024D4D0(arg0, M2C_FIELD(arg0, s32 *, 0x4E8));
        sp8 = 1;
        if (fn_80253358((s32 *) arg0) != 1) {
            fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
                M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp8;
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
            }
            fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
            }
        }
        fn_8024D5F4(arg0);
        M2C_FIELD(arg0, s32 *, 0x648) = 1;
        M2C_FIELD(arg0, s32 *, 0x640) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x644) == 0) {
            M2C_FIELD(arg0, s32 *, 0x64C) = 1;
        }
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804129B0 + 0x6C);
    }
}

#pragma cplusplus off
void fn_8024D99C(void *arg0);
#pragma cplusplus reset
void fn_8024D99C(void *arg0) {
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412D00[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0x18E)); return; }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412D00, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 4);
    }
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0xB4)); }
    else {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1) M2C_FIELD(arg0, u8 *, 0x91) = 1;
        M2C_FIELD(arg0, u8 *, 0x90) = 0;
    }
    p = lbl_8046E738[0];
    if (p != NULL) M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 0x6C);
}

#pragma cplusplus off
void fn_8024DA88(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024DA88(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8024E658(s32, ...);
 s32 fn_80253358(s32 *);
 extern const char lbl_803CED70[];
 s32 a,b,c;
 s32 p;
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)(lbl_803CED70+0x1C0)); return;
 }
 p=M2C_FIELD(arg0,s32 *,0x64);
 if(fn_8022C920(arg1,arg2,M2C_FIELD(arg0,s32 *,0x4E8),(s32)&a,(s32)&b,(s32)&c)==0) {
 fn_802404C0(p,(s32)fn_8022CBF0(arg1),a,b,c); return;
 }
 fn_8024E658((s32)(lbl_803CED70+0x1EB),arg1,arg2);
}

#pragma cplusplus off
void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 c, b, a;
    s32 p;
    s32 sp8;
    void *q;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x21C));
        return;
    }
    fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x1C0));
    } else {
        p = M2C_FIELD(arg0, s32 *, 0x64);
        if (fn_8022C920(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x4E8), (s32) &a, (s32) &b, (s32) &c) == 0) {
            fn_802404C0(p, (s32) fn_8022CBF0(arg1), a, b, c);
        } else {
            fn_8024E658((s32) (lbl_803CED70 + 0x1EB), arg1, arg2);
        }
    }
    sp8 = 1;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
    } else {
        q = lbl_8046E738[0];
        if (q != NULL) {
            M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp8;
            M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, lbl_80412DD4 + 4);
        }
        fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
        q = lbl_8046E738[0];
        if (q != NULL) M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, lbl_80412DD4 + 0x6C);
    }
    fn_8024D5F4(arg0);
    M2C_FIELD(arg0, s32 *, 0x648) = 2;
    M2C_FIELD(arg0, s32 *, 0x650) = arg1;
    M2C_FIELD(arg0, s32 *, 0x654) = arg2;
    M2C_FIELD(arg0, s32 *, 0x640) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x644) == 0) M2C_FIELD(arg0, s32 *, 0x64C) = 1;
}

#pragma cplusplus off
void fn_8024DD30(void *arg0, s8 *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_8024DD30(void *arg0, s8 *arg1, s32 arg2, s32 arg3) {
void fn_80252FCC(void *,s8 *);
s32 fn_80253358(s32 *);
extern const char lbl_803CED70[];
extern u8 lbl_80412DD4[];
extern void *lbl_8046E738[];
s32 sp8;
s32 temp;
void *p;
if(fn_80253358(arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x27A));return;}
fn_80252FCC(arg0,arg1);
fn_80240878(M2C_FIELD(arg0,s32 *,0x64));
temp=M2C_FIELD(arg0,s32 *,0x4E8);
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0x249));
else fn_802404C0(M2C_FIELD(arg0,s32 *,0x64),temp,0,arg2,arg3);
sp8=1;
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xDE));
else {
p=lbl_8046E738[0];
if(p) {
M2C_FIELD(lbl_80412DD4,void **,0xC)=arg0;
M2C_FIELD(lbl_80412DD4,s32 **,0x18)=&sp8;
M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412DD4+4);
}
fn_80240BA8(M2C_FIELD(arg0,u8 **,0x64),sp8);
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412DD4+0x6C);
}
fn_8024D5F4(arg0);
M2C_FIELD(arg0,s32 *,0x648)=3;
M2C_FIELD(arg0,s32 *,0x658)=arg2;
M2C_FIELD(arg0,s32 *,0x65C)=arg3;
M2C_FIELD(arg0,s32 *,0x640)=1;
if(M2C_FIELD(arg0,s32 *,0x644)==0) M2C_FIELD(arg0,s32 *,0x64C)=1;
}

#pragma cplusplus off
s32 fn_8024DEC8(void *arg0);
#pragma cplusplus reset
s32 fn_8024DEC8(void *arg0) {
    s32 fn_80240A34(void *);
    return (fn_80240A34(arg0) - 3) == 0;
}

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_8024DEF4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8024DEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80240AF0(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240AF0(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

#pragma cplusplus off
M2C_UNK fn_8024DF08(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8024DF08(void *arg0, s32 arg1) {
    M2C_UNK fn_80240948(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240948(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

#pragma cplusplus off
void fn_8024DF1C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024DF1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1 && arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x91) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x90) = arg1;
}

#pragma cplusplus off
void fn_8024DF94(void *arg0);
#pragma cplusplus reset
void fn_8024DF94(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253370(void *);
    void fn_802532F0(void *, M2C_UNK, s32 *);
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8024C5E8(void *);
    s32 fn_802533D8(void *);
    void fn_80253520(void *, s32 *, s32 *);
    void fn_8024D7D4(void *, s32);
    s32 fn_80253358(s32 *);
    s32 fn_80240878(s32);
    s32 fn_8022C920(s32, s32, s32, s32, s32, s32);
    void *fn_8022CBF0(s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_8024D5F4(void *);
    void fn_8024DD30(void *, s8 *, s32, s32);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern u8 lbl_80412A84[];
    extern u8 lbl_80412D00[];
    extern void *lbl_8046E738[];
    s32 sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 result;
    void *p;
    s32 temp28;
    void *self = arg0;
    s32 temp31, temp30;

    if (M2C_FIELD(self, s32 *, 0x63C) == 0) {
        return;
    }
    if (M2C_FIELD(self, s32 *, 0x640) == 0) {
        return;
    }
    if (M2C_FIELD(self, s32 *, 0x64C) == 1 && fn_80253370(self) == 2) {
        fn_802532F0(self, 0x36, &sp2C);
        fn_8027FE28((void *)M2C_FIELD(self, s32 *, 0x58), &sp30);
        if (sp30 <= 0) {
            fn_8024E658((s32)(lbl_803CED70 + 0x30B));
            result = -1;
            M2C_FIELD(self, s32 *, 0x660) = sp2C;
        } else {
            result = sp2C - ((fn_8024C5E8(self) * 1000) / sp30 * 3000) / 2;
            M2C_FIELD(self, s32 *, 0x660) = result;
        }
        if (result >= 0) {
            M2C_FIELD(self, s32 *, 0x64C) = 2;
        } else {
            return;
        }
    }
    if ((u32)(M2C_FIELD(self, s32 *, 0x64C) - 2) > 1) {
        return;
    }
    if (fn_802533D8(self) == 3) {
        fn_80253520(self, &sp14, &sp18);
        result = M2C_FIELD(self, s32 *, 0x648);
        M2C_FIELD(self, s32 *, 0x644) = 1;
        switch (result) {
        case 1:
            fn_8024D7D4(self, M2C_FIELD(self, s32 *, 0x4E8));
            break;
        case 2:
            temp31 = M2C_FIELD(self, s32 *, 0x654);
            temp30 = M2C_FIELD(self, s32 *, 0x650);
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0x21C));
            } else {
                fn_80240878(M2C_FIELD(self, s32 *, 0x64));
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0x1C0));
                } else {
                    temp28 = M2C_FIELD(self, s32 *, 0x64);
                    if (fn_8022C920(temp30, temp31, M2C_FIELD(self, s32 *, 0x4E8), (s32)&sp20, (s32)&sp24, (s32)&sp28) == 0) {
                        fn_802404C0(temp28, (s32)fn_8022CBF0(temp30), sp20, sp24, sp28);
                    } else {
                        fn_8024E658((s32)(lbl_803CED70 + 0x1EB), temp30, temp31);
                    }
                }
                sp1C = 1;
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0xDE));
                } else {
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        M2C_FIELD(lbl_80412DD4, void **, 0xC) = self;
                        M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp1C;
                        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
                    }
                    fn_80240BA8((u8 *)M2C_FIELD(self, s32 *, 0x64), sp1C);
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
                    }
                }
                fn_8024D5F4(self);
                M2C_FIELD(self, s32 *, 0x648) = 2;
                M2C_FIELD(self, s32 *, 0x650) = temp30;
                M2C_FIELD(self, s32 *, 0x654) = temp31;
                M2C_FIELD(self, s32 *, 0x640) = 1;
                if (M2C_FIELD(self, s32 *, 0x644) == 0) {
                    M2C_FIELD(self, s32 *, 0x64C) = 1;
                }
            }
            break;
        case 3:
            fn_8024DD30(self, (s8 *)M2C_FIELD(self, s32 *, 0x4E8), M2C_FIELD(self, s32 *, 0x658), M2C_FIELD(self, s32 *, 0x65C));
            break;
        }
        M2C_FIELD(self, s32 *, 0x644) = 0;
        M2C_FIELD(self, s32 *, 0x664) = M2C_FIELD(self, s32 *, 0x664) + 1;
    }
    fn_80253520(self, &sp8, &spC);
    if (M2C_FIELD(self, s32 *, 0x660) / 1000 <= sp8 / spC) {
        if (M2C_FIELD(self, s32 *, 0x64C) != 2) {
            return;
        }
        if (fn_80253358((s32 *)self) != 1) {
            fn_8024E658((s32)(lbl_803CED70 + 0x162));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(lbl_80412A84, void **, 0xC) = self;
                M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412A84 + 4);
            }
            sp10 = 0;
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0xDE));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(lbl_80412DD4, void **, 0xC) = self;
                    M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp10;
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
                }
                fn_80240BA8((u8 *)M2C_FIELD(self, s32 *, 0x64), sp10);
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
                }
            }
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0x18E));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(lbl_80412D00, void **, 0xC) = self;
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 4);
                }
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0xB4));
                } else {
                    if ((s32)M2C_FIELD(self, u8 *, 0x90) == 1) {
                        M2C_FIELD(self, u8 *, 0x91) = 1;
                    }
                    M2C_FIELD(self, u8 *, 0x90) = 0;
                }
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 0x6C);
                }
            }
            M2C_FIELD(self, s32 *, 0x64C) = 4;
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412A84 + 0x6C);
            }
        }
        M2C_FIELD(self, s32 *, 0x64C) = 3;
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_8024E50C(void);
#pragma cplusplus reset
void fn_8024E50C(void) {
    void fn_80245CF0();
    extern s32 lbl_8046E568[];
    s32 *p;

    p = lbl_8046E568;
    fn_80245CF0();
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}
#pragma global_optimizer reset

#pragma dont_inline off

#pragma cplusplus off
void fn_8024E550(void);
#pragma cplusplus reset
void fn_8024E550(void) {
    void fn_80245DA8();
    fn_80245DA8();
}

#pragma cplusplus off
void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80245390(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E56C[];

    fn_80245390(2, arg0, arg1, arg2, arg3);
    lbl_8046E56C[0] = arg0;
}

#pragma cplusplus off
void fn_8024E5A4(void);
#pragma cplusplus reset
void fn_8024E5A4(void) {
    void fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E56C[];

    fn_802451B4(2, lbl_8046E56C[0]);
}

#pragma cplusplus off
void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E570[];

    lbl_8046E570[0] = fn_80244F60(6, arg0, arg1, arg2, arg0);
}

#pragma cplusplus off
void fn_8024E5F4(void);
#pragma cplusplus reset
void fn_8024E5F4(void) {
    void fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E570[];

    fn_802451B4(6, lbl_8046E570[0]);
}

#pragma cplusplus off
void fn_8024E604(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024E604(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E574[];

    lbl_8046E574[0] = fn_80244F60(5, arg0, arg1, arg2, arg0);
}

#pragma cplusplus off
void fn_8024E644(void);
#pragma cplusplus reset
void fn_8024E644(void) {
    void fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E574[];

    fn_802451B4(5, lbl_8046E574[0]);
}

#pragma cplusplus off
void fn_8024E654(void);
#pragma cplusplus reset
void fn_8024E654(void) {
    M2C_UNK fn_80245E70();
    fn_80245E70();
}

#pragma cplusplus off
s32 fn_8024E658(s32 fmt, ...);
#pragma cplusplus reset
s32 fn_8024E658(s32 fmt, ...) {
 s32 fn_8021AC84(char *,const char *,va_list);
 void fn_80244ED8(s32);
 extern u8 lbl_8046E578[];
 extern u8 lbl_80413050[];
 extern void *lbl_8046E738[];
 va_list ap;
 void *obj;
 memset(lbl_8046E578,0,0x100);
 __builtin_va_info(&ap);
 fn_8021AC84((char *)lbl_8046E578,(const char *)fmt,ap);
 obj=lbl_8046E738[0];
 if(obj) {
  M2C_FIELD(lbl_80413050,void **,0xC)=lbl_8046E578;
  M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413050+4);
 }
 fn_80244ED8((s32)lbl_8046E578);
 obj=lbl_8046E738[0];
 if(obj) return M2C_FIELD(*(void **)obj,s32 (**)(void *,void *),0x24)(obj,lbl_80413050+0x6C);
 return (s32)obj;
}

#pragma cplusplus off
void fn_8024E774(void);
#pragma cplusplus reset
void fn_8024E774(void) {
    M2C_UNK fn_80245738(M2C_UNK);
    extern u8 lbl_80413124[];
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 4);
    }
    fn_80245738(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 0x6C);
    }
}

#pragma cplusplus off
s32 fn_8024E7F0(void);
#pragma cplusplus reset
s32 fn_8024E7F0(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8024E7F8(void);
#pragma cplusplus reset
s32 fn_8024E7F8(void) {
    return 0;
}

#pragma cplusplus off
s32 fn_8024E800(void *arg0);
#pragma cplusplus reset
s32 fn_8024E800(void *arg0) {
    s32 fn_8022F074(void *);
    return (fn_8022F074(arg0) - 4) == 0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8024E82C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8024E82C(s32 arg0, s32 arg1) {
    s32 fn_8022FCC0();
    if (arg0 == 0) {
        return;
    }
    fn_8022FCC0(arg0, arg1);
}
#pragma pop

#pragma cplusplus off
s32 fn_8024E83C(s32 arg0);
#pragma cplusplus reset
s32 fn_8024E83C(s32 arg0) {
    s32 fn_8022FEE8(s32);
    return fn_8022FEE8(arg0);
}

#pragma cplusplus off
void fn_8024E840(s32 arg0);
#pragma cplusplus reset
void fn_8024E840(s32 arg0) {


    fn_8022E908(arg0, 0);
}

#pragma cplusplus off
void fn_8024E848(void);
#pragma cplusplus reset
void fn_8024E848(void) {
    M2C_UNK fn_8022EA50();
    fn_8022EA50();
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8022ECA4();
    M2C_UNK fn_8022F418(s32, s32);
    fn_8022EDE4(arg0);
    fn_8022ECA4(arg0, arg1, arg2, arg3, (s64) arg4 << 11);
    fn_8022F418(arg0, arg4);
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8024E8B8(s32 arg0);
#pragma cplusplus reset
s32 fn_8024E8B8(s32 arg0) {
    M2C_UNK fn_8022F154();
    return fn_8022F154(arg0);
}

#pragma cplusplus off
void fn_8024E8BC(s32 arg0);
#pragma cplusplus reset
void fn_8024E8BC(s32 arg0) {
    M2C_UNK fn_8022F270();
    fn_8022F270();
    fn_8022EDE4(arg0);
}

#pragma cplusplus off
s32 fn_8024E8F0(s32 arg0);
#pragma cplusplus reset
s32 fn_8024E8F0(s32 arg0) {
    M2C_UNK fn_8022F074();
    return fn_8022F074(arg0);
}

#pragma cplusplus off
void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2) {

}

#pragma cplusplus off
void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2) {

}

#pragma cplusplus off
void fn_8024E8FC(void);
#pragma cplusplus reset
void fn_8024E8FC(void) {
    void fn_80287830(void);
    void fn_8028790C(void *, s32);
    extern u8 fn_8024E92C[];
    fn_80287830();
    fn_8028790C(fn_8024E92C, 0);
}

#pragma cplusplus off
void fn_8024E92C(M2C_UNK arg0, s32 arg1);
#pragma cplusplus reset
void fn_8024E92C(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

#pragma cplusplus off
void fn_8024E938(void);
#pragma cplusplus reset
void fn_8024E938(void) {
    void fn_802878BC();
    fn_802878BC();
}

#pragma cplusplus off
s32 fn_8024E93C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8024E93C(s32 arg0, s32 arg1) {
    return 0x301F;
}

#pragma cplusplus off
void fn_8024E944(void);
#pragma cplusplus reset
void fn_8024E944(void) {
    M2C_UNK fn_80287920();
    fn_80287920();
}

#pragma cplusplus off
void fn_8024E948(void);
#pragma cplusplus reset
void fn_8024E948(void) {
    void fn_80287BC4();
    fn_80287BC4();
}

#pragma cplusplus off
s32 fn_8024E94C(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8024E94C(void *arg0, void *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg1, s32 *, 0x38) % 8) * 0x38;
    s32 count;
    s32 result;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        count = 0;
    } else {
        count = M2C_FIELD(entry, s32 *, 0xF8);
    }
    result = count == 1;
    if (M2C_FIELD(arg1, void **, 0xA0) != NULL) {
        result = fn_8028910C(M2C_FIELD(arg1, void **, 0xA0), M2C_FIELD(arg1, s32 *, 0xA4)) == 1;
    }
    return result;
}

#pragma cplusplus off
s32 fn_8024E9D0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8024E9D0(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0xFC);
}

#pragma cplusplus off
s32 fn_8024EA08(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8024EA08(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0x11;
    }
    return M2C_FIELD(entry, s32 *, 0x104);
}

#pragma cplusplus off
void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2) {
    s32 tmp[6];
    s32 width;
    s32 height;

    width = arg1[3];
    height = arg1[4];
    arg2[0x12] = height;
    arg2[0x11] = width;
    if (arg1[2] != 3) {
        arg2[1] = arg1[0];
        arg2[2] = width;
        arg2[3] = height;
        return;
    }
    fn_8024C4BC(arg1[0], width, height, tmp);
    width = tmp[3];
    arg2[1] = tmp[0];
    arg2[2] = width;
    arg2[3] = height;
    width = tmp[1];
    arg2[6] = tmp[4];
    arg2[5] = width;
    arg2[7] = height / 2;
    width = tmp[5];
    arg2[9] = tmp[2];
    arg2[10] = width;
    arg2[11] = height / 2;
}

#pragma cplusplus off
void fn_8024EAFC(void *arg0);
#pragma cplusplus reset
void fn_8024EAFC(void *arg0) {
    M2C_UNK fn_802868F8();
    fn_802868F8(M2C_FIELD(arg0, s32 *, 0xC8));
}

#pragma cplusplus off
s32 fn_8024EB04(s32 arg0);
#pragma cplusplus reset
s32 fn_8024EB04(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern s8 lbl_803CF0A8[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x201));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x68);
}

#pragma cplusplus off
void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_80286900(void *, s32, s32);
    void fn_8028690C(void *, s32);
    extern s8 lbl_803CF0A8[];
    void *temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x232));
        return;
    }
    temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
    fn_80286900(temp_r31, arg1, arg2);
    fn_8028690C(temp_r31, 0);
}

#pragma cplusplus off
s32 fn_8024EBDC(void *arg0);
#pragma cplusplus reset
s32 fn_8024EBDC(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_8024EC00(void *arg0);
#pragma cplusplus reset
s32 fn_8024EC00(void *arg0) {
    extern s8 lbl_803CF0A8[];
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251514(void *);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = fn_80242770(M2C_FIELD(arg0, s32 *, 0x4C4), M2C_FIELD(arg0, s32 *, 0x4C8), 0);
    if (var_r3 == 0) {
        fn_8024E658((s32)(lbl_803CF0A8 + 0x362));
        fn_80251514(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

#pragma cplusplus off
void fn_8024EC90(void *arg0);
#pragma cplusplus reset
void fn_8024EC90(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0xC)(child);
    }
}

#pragma cplusplus off
s32 fn_8024ECB0(void *arg0);
#pragma cplusplus reset
s32 fn_8024ECB0(void *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C0);
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(M2C_FIELD(arg0, s32 *, 0x58), 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma cplusplus off
void fn_8024ED3C(void *arg0);
#pragma cplusplus reset
void fn_8024ED3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
}

#pragma cplusplus off
void fn_8024ED58(void *arg0);
#pragma cplusplus reset
void fn_8024ED58(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0x14)(child);
    }
}

#pragma cplusplus off
void fn_8024ED78(void *arg0);
#pragma cplusplus reset
void fn_8024ED78(void *arg0) {
    void fn_8024EE30(void *);
    void fn_80286914(void *, s32, s32);
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if (M2C_FIELD(arg0, s32 *, 0x4C0) != 0) {
        fn_8024EE30(arg0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4DC);
        temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = M2C_FIELD(arg0, s32 *, 0x4E0);
        if (fn_80244A28(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

#pragma cplusplus off
void fn_8024EE30(void *arg0);
#pragma cplusplus reset
void fn_8024EE30(void *arg0) {
M2C_UNK memcpy();
s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
extern s8 lbl_803CF0A8[];
s32 fn_80280D10(s32,s32,s32,s32);

 s32 in[2], out[2], buf[2];
 s32 n, mode, flag;
 void *obj=M2C_FIELD(arg0,void**,0x4C0);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,1);
 if(n==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 in[0]=M2C_FIELD(arg0,s32*,0x4C4); in[1]=n;
 if(fn_80244A28(in,(const u8*)lbl_803CF0A8+0x39D,(const u8*)lbl_803CF0A8+0x3A5,out)==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 if(M2C_FIELD(arg0,void**,0x4CC)!=0) {
 memcpy(M2C_FIELD(arg0,void**,0x4CC),(void*)out[0],out[1]);
 M2C_FIELD(arg0,s32*,0x4DC)=M2C_FIELD(arg0,s32*,0x4CC);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,1,0x7FFFFFFF,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x20)(obj,0,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 return;
 }
 M2C_FIELD(arg0,s32*,0x4DC)=out[0]; mode=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && M2C_FIELD(arg0,void**,0x4C0)!=0) fn_80280D10(M2C_FIELD(arg0,s32*,0x58),2,0,0);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3);
#pragma cplusplus reset
void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3) {
extern s8 lbl_803CF0A8[];
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=arg1; s32 data[38],x,y; s32 v; s32 *q; u8 *p; void *handle=M2C_FIELD(arg0,void**,0xC8);
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,arg1,data);data[19]=a[15];
fn_802869A4(M2C_FIELD(arg0,void**,0xC8),&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(M2C_FIELD(arg0,s32*,0xA8)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xAC)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=M2C_FIELD(arg0,s32*,0xB0);data[27]=M2C_FIELD(arg0,s32*,0xB4);data[28]=M2C_FIELD(arg0,s32*,0xB8);
v=1;switch(M2C_FIELD(arg0,s32*,0xBC)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xC0)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=0;else v=M2C_FIELD(p,s32*,0xF8);
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);data[37]=v;
v=M2C_FIELD(arg0,s32*,0x68);
if(v==0){p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);
if(v!=-1){M2C_FIELD(arg0,s32*,0x6C)=v;q=(s32*)((u8*)arg0+0x6C);}else{M2C_FIELD(arg0,s32*,0x6C)=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8(M2C_FIELD(arg0,s32*,0xC8),v);
fn_802869D4(handle,data,arg2,arg3);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
extern s8 lbl_803CF0A8[];
void fn_80287620(s32,void*,s32,s32*,u32,u32,s32,s32);
void fn_80286FCC(void*,s32);
void fn_80287008(void*,void*,void*);
M2C_UNK fn_802868F8();
void fn_802869A4(void*,s32*,s32*); void fn_802869D4(); s32 fn_8028910C(void*,s32);
s32 *a=(s32*)arg1; s32 data[38],output[26],y,x; s32 v; s32 *q; u8 *p; s32 start,size; void *handle;
size=a[4]; start=a[3]; handle=M2C_FIELD(arg0,void**,0xC8);
memset(data,0,0x98);
switch(a[2]){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)lbl_803CF0A8);v=3;break;}
data[0]=v;fn_8024EA40(arg0,(void*)arg1,data);data[19]=a[15];
fn_802869A4(M2C_FIELD(arg0,void**,0xC8),&x,&y);
data[20]=x;data[21]=y;data[22]=0;data[23]=0;
v=3;switch(M2C_FIELD(arg0,s32*,0xA8)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x26));break;}data[24]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xAC)){case 1:v=1;break;case 2:v=2;break;case 3:v=3;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x4C));break;}data[25]=v;
data[26]=M2C_FIELD(arg0,s32*,0xB0);data[27]=M2C_FIELD(arg0,s32*,0xB4);data[28]=M2C_FIELD(arg0,s32*,0xB8);
v=1;switch(M2C_FIELD(arg0,s32*,0xBC)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[29]=v;
v=1;switch(M2C_FIELD(arg0,s32*,0xC0)){case 0:v=0;break;case 1:v=1;break;default:fn_8024E658((s32)(lbl_803CF0A8+0x6E));break;}data[30]=v;
data[34]=a[40];data[35]=a[41];
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=0;else v=M2C_FIELD(p,s32*,0xF8);
v=v==1;if(a[40])v=fn_8028910C((void*)a[40],a[41])==1;data[36]=v;
p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);data[37]=v;
v=M2C_FIELD(arg0,s32*,0x68);
if(v==0){p=(u8*)arg0+(a[14]%8)*56;
if(M2C_FIELD(p,s32*,0xE0)!=1)v=17;else v=M2C_FIELD(p,s32*,0x104);
if(v!=-1){M2C_FIELD(arg0,s32*,0x6C)=v;q=(s32*)((u8*)arg0+0x6C);}else{M2C_FIELD(arg0,s32*,0x6C)=17;q=(s32*)((u8*)arg0+0x6C);}v=*q;
}
fn_802868F8(M2C_FIELD(arg0,s32*,0xC8),v);
fn_80287620((s32)handle,data,arg2,output,0,0,start,size);
fn_80286FCC(handle,arg3);
fn_80287008(handle,data,output);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8024F6C8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);
#pragma cplusplus reset
void fn_8024F6C8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    s32 n;
    s32 type;
    s32 size;
    s32 t;
    s32 bytes;

    n = M2C_FIELD(arg0, s32 *, 0x14);
    type = M2C_FIELD(arg0, s32 *, 0);
    size = M2C_FIELD(arg0, s32 *, 4);
    if (n <= 0) {
        n = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        if (size != 0) {
            f32 rate = M2C_FIELD(arg0, f32 *, 0x3C);
            t = (s32)(rate * (f32)size);
            size = 0x8000;
            if (t > 0x8000) {
                size = t;
            }
        }
        n = 1;
    }
    if (type == 2 || type == 6 || type == 8 || type == 10) {
        *arg1 = n * (size / 8 / 2048 * 2048);
        *arg2 = 0;
        *arg3 = 0;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else if (type == 3 || type == 7) {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0x5DCC;
        *arg5 = 0x5F0C;
        *arg6 = 0xC1C0;
    }
}

#pragma opt_strength_reduction on
#pragma cplusplus off
s32 fn_8024F868(void *arg0);
#pragma cplusplus reset
#pragma push
#pragma opt_common_subs off
s32 fn_8024F868(void *arg0) {
 M2C_UNK fn_8024E658(s32,...);
 s32 fn_80255568(void);
 s32 fn_8024FA7C(void *);
 s32 fn_8024E93C();
 s32 fn_8024EBDC(void *);
 s32 f,e,d,c,b,a;
 s32 count,h,w,size,extra,result,total;
 s32 type, frame, sum;
 u32 sum2;
 if(!arg0) {fn_8024E658((s32)(lbl_803CF5AC+0x25));return 0;}
 type=M2C_FIELD(arg0,s32 *,0);
 if(type==7 || type==6 || type==10) {fn_8024E658((s32)(lbl_803CF5AC+0x52));return 0;}
 if(type==9 || type==8 || type==11) {
 if(fn_80255568()==0) {fn_8024E658((s32)(lbl_803CF5AC+0x85));return 0;}
 }
 fn_8024F6C8(arg0,&a,&b,&c,&d,&e,&f);
 if(fn_8024FA7C(arg0)==1) {extra=0;size=0;}
 else {
 count=M2C_FIELD(arg0,s32 *,0x10);
 w=M2C_FIELD(arg0,s32 *,8);h=M2C_FIELD(arg0,s32 *,12);
 if(M2C_FIELD(arg0,u32 *,0x24)>3) fn_8024E658((s32)lbl_803CF5AC);
 w=(w+15)/16*16;h=(h+15)/16*16;
 frame=h*((w+31)/32*32)+(h/2)*((w/2+31)/32*32)*2+32;
 size=count*frame;extra=frame*2;
 }
 extra=a+extra; size=(u32)extra+(u32)size; size+=e;
 sum2=b; sum2=(s32)sum2+c; sum2=d+(s32)sum2;
 size=(u32)sum2+(u32)size;
 size=(u32)f+(u32)size;
 total=size+0x5060;
 result=fn_8024E93C(M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12));
 if(fn_8024EBDC(arg0)==1) result+=0x20000;
 return total+result;
}
#pragma pop
#pragma opt_strength_reduction reset
#pragma cplusplus off
s32 fn_8024FA7C(void *arg0);
#pragma cplusplus reset
s32 fn_8024FA7C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CF5AC[];
    s32 ok = 1;
    s32 *ptr;
    s32 count;
    s32 size;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = M2C_FIELD(arg0, s32 *, 0x28);
    size = M2C_FIELD(arg0, s32 *, 0x2C);
    ptr = M2C_FIELD(arg0, s32 **, 0x30);
    w = M2C_FIELD(arg0, s32 *, 8);
    h = M2C_FIELD(arg0, s32 *, 0xC);
    if (count > 0 || size > 0 || ptr != NULL) {
        q9 = (w + 0xF) / 0x10;
        w9 = q9 * 0x10;
        h9 = (w9 + 0x1F) / 0x20 * 0x20;
        h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
        q10 = (h + 0xF) / 0x10;
        w10 = q10 * 0x10;
        if (size < w10 * h9 + w10 / 2 * h10 * 2 + 0x20) {
            fn_8024E658((s32) (lbl_803CF5AC + 0xB9));
            ok = 0;
        }
        if (ptr == NULL) {
            fn_8024E658((s32) (lbl_803CF5AC + 0xDB));
            ok = 0;
        }
        for (i = 0; i < count; i++) {
            if (*ptr == 0) {
                fn_8024E658((s32) (lbl_803CF5AC + 0xFC));
                ok = 0;
            }
            ptr++;
        }
    } else {
        ok = 0;
    }
    return ok;
}

s32 fn_8027D8C8(s32, s32);
#pragma cplusplus off
void fn_8024FBDC(void *arg0);
#pragma cplusplus reset
void fn_8024FBDC(void *arg0) {
    s32 info[6];
    u32 cur = M2C_FIELD(arg0, u32 *, 0x500);
    s32 obj = M2C_FIELD(arg0, s32 *, 0x58);
    if (cur == 0) {
        return;
    }
    if (cur == M2C_FIELD(arg0, u32 *, 0x524)) {
        info[0] = 2;
        info[1] = cur;
        info[2] = 0;
        info[3] = 0;
        info[4] = 0;
        info[5] = 0;
    } else if (cur == M2C_FIELD(arg0, u32 *, 0x504)) {
        info[0] = 0;
        info[1] = cur;
        info[2] = M2C_FIELD(arg0, s32 *, 0x508);
        info[3] = M2C_FIELD(arg0, s32 *, 0x50C);
        info[4] = M2C_FIELD(arg0, s32 *, 0x510);
        info[5] = 0;
    } else {
        info[0] = M2C_FIELD(arg0, s32 *, 0x514);
        info[1] = cur;
        info[2] = M2C_FIELD(arg0, s32 *, 0x518);
        info[3] = M2C_FIELD(arg0, s32 *, 0x51C);
        info[4] = M2C_FIELD(arg0, s32 *, 0x520);
        info[5] = 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x500) == M2C_FIELD(arg0, u32 *, 0x524)) {
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x55, 1);
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x56, 0x800);
    } else {
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x55, 0);
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x56, 4);
    }
    if (fn_8027D8C8(obj, (s32)info) != 0) {
        fn_80251E60(-0x138);
        fn_8024E658((s32)(lbl_803CF5AC + 0x11D));
    }
}

#pragma cplusplus off
s32 fn_8024FD34(void *arg0, u8 *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8024FD34(void *arg0, u8 *arg1, s32 *arg2) {
    s32 ret = 0;
    s32 w = (M2C_FIELD(arg1, s32 *, 0x8) + 15) / 16 * 16;
    s32 h = (M2C_FIELD(arg1, s32 *, 0xC) + 15) / 16 * 16;
    s32 size = h * ((w + 31) / 32 * 32) + (h / 2) * ((w / 2 + 31) / 32 * 32) * 2 + 32;
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x28) < 2 || M2C_FIELD(arg1, s32 *, 0x2C) < size || M2C_FIELD(arg1, s32 *, 0x2C) < size) {
            arg2[0] = 0;
            ret = -1;
            arg2[1] = 0;
        } else {
            arg2[0] = M2C_FIELD(arg1, s32 **, 0x30)[0];
            arg2[1] = M2C_FIELD(arg1, s32 **, 0x30)[1];
        }
    } else {
        arg2[0] = fn_802554A0(arg0, size);
        arg2[1] = fn_802554A0(arg0, size);
    }
    if (arg2[0] == 0 || arg2[1] == 0) {
        ret = -1;
    }
    return ret;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8024FE80(void *arg0, void *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8024FE80(void *arg0, void *arg1, s32 *arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 count;
    s32 ret = 0;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = M2C_FIELD(arg1, s32 *, 0x10);
    w = M2C_FIELD(arg1, s32 *, 8);
    h = M2C_FIELD(arg1, s32 *, 0xC);
    if (M2C_FIELD(arg1, u32 *, 0x24) > 3) {
        fn_8024E658((s32) lbl_803CF5AC);
    }
    q9 = (w + 0xF) / 0x10;
    w9 = q9 * 0x10;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (h + 0xF) / 0x10;
    w10 = q10 * 0x10;
    w = w10 * h9 + w10 / 2 * h10 * 2 + 0x20;
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x28) < count + 2 || M2C_FIELD(arg1, s32 *, 0x2C) < w) {
            ret = -1;
        } else {
            for (i = 0; i < count; i++, arg2++) {
                *arg2 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x30) + i * 4, s32 *, 8);
                if (*arg2 == 0) {
                    ret = -1;
                }
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            *arg2 = fn_802554A0(arg0, w);
            if (*arg2 == 0) {
                ret = -1;
            }
            arg2++;
        }
    }
    return ret;
}

#pragma global_optimizer off
#pragma push
#pragma sdata_threshold 0
static inline s32 HasAudio80250168(void *cfg) {
    s32 type = M2C_FIELD(cfg, s32 *, 0);
    if ((u32)(type - 6) <= 2 || (u32)(type - 2) <= 1 || type == 10) return 0;
    return 1;
}

#pragma cplusplus off
void fn_8024FFE8(s32 arg0, s32 arg1, CriConfig80 *arg2, void *arg3);
#pragma cplusplus reset
void fn_8024FFE8(s32 arg0, s32 arg1, CriConfig80 *arg2, void *arg3) {
extern const char lbl_803CF5AC[];
if(arg0==1) goto case1;
if(arg0==2) goto case2;
if(arg0==3) goto case3;
if(arg0==8) goto case8;
if(arg0==9) goto case9;
if(arg0==11) goto case11;
return;
case1: {
*arg2=lbl_80413728;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-lbl_804124B0[0];
M2C_FIELD(arg3,s32*,0x510)=lbl_804124B0[0];
return; } case2: {
*arg2=lbl_80413778;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-0x800;
M2C_FIELD(arg3,s32*,0x510)=0x800;
return; } case3: {
*arg2=lbl_804137C8;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-lbl_804124B0[0];
M2C_FIELD(arg3,s32*,0x510)=lbl_804124B0[0];
return; } case8: fn_8024E658((s32)(lbl_803CF5AC+0x13c));
return; case9: fn_8024E658((s32)(lbl_803CF5AC+0x164));
return; case11: fn_8024E658((s32)(lbl_803CF5AC+0x18c));
return;
}

#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_80250168(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma cplusplus off
#pragma cplusplus reset
#pragma push
#pragma opt_lifetimes on
s32 fn_80250168(void *arg0, void *arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_80255404(void *);
    void fn_80279BE8(s32 *, s32 *, s32 *);
    void fn_8026E270(s32 *);
    s32 fn_8027C31C(void *, s32);
    s32 fn_80272D28(void *, s32, s32);
    void fn_80251F44();
    extern const char lbl_803CF5AC[];
    extern s32 lbl_8046E678[];
    extern s32 lbl_80413818[];
    extern s32 lbl_8041383C[];
    s32 p26;
    s32 p30;
    s32 save_count;
    s32 save_w;
    s32 save_h;
    s32 p31;
    void *a1;
    void *a0;
    struct {s32 value;} p23,p22,p21,p20;
    s32 r19,r18,abuf,vbuf;
    s32 *g;
    s32 bufA[2];
    s32 bufB[16];
    CriConfig80 s;
    s32 w16, h16, hw, hh, frame, stride;
    s32 width,height;
    s32 mode, format;
    void *handle;
    a0 = arg0;
    a1 = arg1;
    g = lbl_8046E678;
    save_count = M2C_FIELD(a1, s32 *, 0x10);
    save_w = M2C_FIELD(a1, s32 *, 0x8);
    save_h = M2C_FIELD(a1, s32 *, 0xC);
    fn_8024F6C8(a1, &g[2], &g[3], &g[4], &g[5], &g[6], &g[7]);
    if (fn_8024FA7C(a1) == 1) {
        g[8] = 0;
        g[9] = 0;
    } else {
        vbuf = M2C_FIELD(a1, s32 *, 0x10);
        abuf = M2C_FIELD(a1, s32 *, 0x8);
        r18 = M2C_FIELD(a1, s32 *, 0xC);
        if (M2C_FIELD(a1, u32 *, 0x24) > 3) fn_8024E658((s32)lbl_803CF5AC);
        w16 = (abuf + 15) / 16 * 16;
        h16 = (r18 + 15) / 16 * 16;
        hh = h16 / 2;
        hw = w16 / 2;
        hw = (hw + 31) / 32 * 32;
        hw = hh * hw;
        stride = (w16 + 31) / 32 * 32;
        hw *= 2;
        hw = hw + h16 * stride + 32;
        g[8] = hw * 2;
        g[9] = vbuf * hw;
    }
    vbuf = fn_802554A0(a0, g[3] + g[4] + g[5] + 0x20);
    abuf = fn_802554A0(a0, g[2] + 0x40);
    r18 = fn_8024FD34(a0, a1, bufA);
    r19 = fn_8024FE80(a0, a1, bufB);
    if (HasAudio80250168(a1) == 1) {
        p31 = fn_802554A0(a0, g[6]);
        p30 = fn_802554A0(a0, g[7]);
    } else {
        p31 = 0;
        p30 = 0;
    }
    p20.value = fn_802554A0(a0, 0x800);
    p21.value = fn_802554A0(a0, 0x4000);
    p26 = fn_802554A0(a0, 0x100);
    p22.value = fn_802554A0(a0, 0x4E0);
    p23.value = fn_802554A0(a0, 0x100);
    M2C_FIELD(a0, s32 *, 0x52C) = 0x120;
    M2C_FIELD(a0, s32 *, 0x528) = fn_802554A0(a0, 0x120);
    if (vbuf == 0 || abuf == 0 || r18 != 0 || r19 != 0 || p21.value == 0 || p26 == 0 || p20.value == 0 || p23.value == 0 || M2C_FIELD(a0, s32 *, 0x528) == 0 || p22.value == 0) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x1B2));
        fn_80255404(a0);
        return 0;
    }
    if (HasAudio80250168(a1) == 1 && (p31 == 0 || p30 == 0)) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x1CB));
        fn_80255404(a0);
        return 0;
    }
    g[1] = (abuf + 0x3F) & ~0x3F;
    width=M2C_FIELD(a1,s32*,8);
    height=M2C_FIELD(a1,s32*,12);
    lbl_80413818[3]=height;
    lbl_80413818[2]=width;
    lbl_80413818[4] = 0;
    lbl_80413818[0] = (width / 2 + 31) / 32 * 32;
    lbl_80413818[1] = height / 2;
    lbl_80413818[5] = width;
    lbl_80413818[6] = height;
    lbl_80413818[7] = save_count;
    lbl_80413818[8] = 0;
    lbl_8041383C[2] = p31;
    lbl_8041383C[6] = p30;
    fn_8024FFE8(M2C_FIELD(a1, s32 *, 0), M2C_FIELD(a1, s32 *, 0x40), &s, a0);
    frame=g[3];
    s.words[11] = lbl_804124B0[0];
    if (frame != 0) g[3] = frame - frame % s.words[11];
    format=M2C_FIELD(a1, s32 *, 0x24);
    if (format==0) goto mode0;
    if (format==1) goto mode1;
    if (format==2) goto mode2;
    if (format==3) goto mode3;
    goto mode_default;
mode0: mode=3; goto mode_done;
mode1: mode=1; goto mode_done;
mode2: mode=2; goto mode_done;
mode3: mode=3; goto mode_done;
mode_default: fn_8024E658((s32)lbl_803CF5AC); mode=3;
mode_done:;
    s.words[1] = vbuf;
    s.words[2] = g[3];
    s.words[3] = g[4];
    s.words[4] = g[5];
    s.words[10] = g[2];
    s.words[12] = save_count;
    s.words[13] = M2C_FIELD(a1, s32 *, 0x34);
    s.words[14] = save_w;
    s.words[15] = save_h;
    s.words[16] = mode;
    s.words[17] = p21.value;
    s.words[18] = 0x4000;
    s.words[19] = 0;
    fn_80279BE8(lbl_80413818, bufA, bufB);
    if (M2C_FIELD(a1, s32 *, 0) == 1 || M2C_FIELD(a1, s32 *, 0) == 9) fn_8026E270(lbl_8041383C);
    handle = (void *)fn_8027C31C(&s, 0);
    if (handle == 0) {
        fn_80251E60(-0x131);
        fn_8024E658((s32)(lbl_803CF5AC + 0x1E4));
        return 0;
    }
    if (fn_80272D28(handle, (s32)fn_80251F44, (s32)a0) != 0) {
        fn_80251E60(-0x12F);
        fn_8024E658((s32)(lbl_803CF5AC + 0x20F));
        return 0;
    }
    *(s32 *)p26 = 1;
    M2C_FIELD(a0, s32 *, 0x634) = p26;
    if (p26 == 0) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x237));
        return 0;
    }
    M2C_FIELD(a0, s32 *, 0x4E8) = p23.value;
    M2C_FIELD(a0, s32 *, 0x4EC) = 0x100;
    M2C_FIELD(a0, s32 *, 0x4A4) = p20.value;
    M2C_FIELD(a0, s32 *, 0x4A8) = 0x800;
    M2C_FIELD(a0, s32 *, 0x4AC) = 0x40;
    M2C_FIELD(a0, void **, 0x4BC) = (u8 *)a0 + 0x4A4;
    M2C_FIELD(a0, s32 *, 0x638) = 0;
    M2C_FIELD(a0, s32 *, 0x678) = 0;
    M2C_FIELD(a0, s32 *, 0x67C) = 0;
    M2C_FIELD(a0, s32 *, 0x680) = 0;
    return (s32)handle;
}
#pragma pop
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset

#pragma pop
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8025071C(void *arg0);
#pragma cplusplus reset
void fn_8025071C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80251D08();
    void fn_80279FD4(s32, s32, s32, s32);
    extern const char lbl_803CF5AC[];
    s32 data;
    s32 count;
    s32 extra;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x4BC);
    if (p == NULL) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x25F));
        return;
    }
    extra = M2C_FIELD(arg0, s32 *, 0x18);
    count = M2C_FIELD(p, s32 *, 8);
    data = M2C_FIELD(p, s32 *, 0);
    if (M2C_FIELD(p, s32 *, 4) < (extra + 3) * count) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x294));
        return;
    }
    if (fn_80251D08() == 1) {
        fn_80279FD4(M2C_FIELD(arg0, s32 *, 0x58), data, extra + 3, count);
    }
}

#pragma push
#pragma sdata2_threshold 0
#pragma pool_data off
#pragma cplusplus off
void fn_802507D8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_802507D8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_80274DF8(void *,s32,s32);
extern const f32 lbl_803CF5A8;
s32 h=M2C_FIELD(arg0,s32*,0x58);
s32 n,result;
fn_8027E418(h,8,0);
fn_8027E418(h,1,1);
fn_8027E418(h,0,0);
n=arg2*arg3*1000;
if((f32)(s32)(lbl_803CF5A8+(f32)n)>lbl_803CF5A8+(f32)n) result=(s32)(lbl_803CF5A8+(f32)n)-1;
else result=(s32)(lbl_803CF5A8+(f32)n);
fn_8027E418(h,0x2D,result);
fn_8027E418(h,0x2C,result);
fn_8027E418(h,0x2A,result);
fn_8027E418(h,0xF,2);
fn_8027E418(h,0x33,0);
fn_8027E418(h,0xE,0);
fn_8027E418(h,0x1C,0);
fn_80274DF8((void*)h,5,0);
}
#pragma pop

s32 fn_80251E60(s32);
s32 fn_80272D28(void *,s32,s32);
#pragma cplusplus off
s32 fn_80250974(void *arg0);
#pragma cplusplus reset
s32 fn_80250974(void *arg0) {
s32 fn_8027CC84(void *);
void fn_80251F44();
M2C_UNK fn_8024E658(s32,...);
extern const char lbl_803CF5AC[];
void *p=M2C_FIELD(arg0,void **,0x58);
M2C_FIELD(arg0,void **,0x58)=0;
if(fn_8027CC84(p)) { fn_8024E658((s32)(lbl_803CF5AC+0x31F)); return -1; }
M2C_FIELD(arg0,void **,0x58)=p;
if(fn_80272D28(p,(s32)fn_80251F44,(s32)arg0)) {
fn_80251E60(-0x12F); fn_8024E658((s32)(lbl_803CF5AC+0x34F)); return -1;
}
fn_8025071C(arg0); return 0;
}

#pragma cplusplus off
s32 fn_80250A2C(void *arg0);
#pragma cplusplus reset
s32 fn_80250A2C(void *arg0) {
 s32 fn_80250B48(void *);
 int sprintf(char *, const char *, ...);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412660[];
 extern void *lbl_8046E738[];
 char buf[512];
 s32 result;
 void *obj;
 if(lbl_8046E738[0]) {
 sprintf(buf,(char *)lbl_803CF5AC+0x383,M2C_FIELD(arg0,s32 *,0),M2C_FIELD(arg0,s32 *,4),M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12),M2C_FIELD(arg0,s32 *,16),M2C_FIELD(arg0,s32 *,20),M2C_FIELD(arg0,s32 *,24),M2C_FIELD(arg0,s32 *,28),M2C_FIELD(arg0,s32 *,32),M2C_FIELD(arg0,s32 *,36),M2C_FIELD(arg0,s32 *,40),M2C_FIELD(arg0,s32 *,44),M2C_FIELD(arg0,s32 *,48));
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80412660,char **,0xC)=buf;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80412660+4);
 }
 }
 result=fn_80250B48(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80412660,s32 *,0x74)=result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80412660+0x6C);
 }
 return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80250B48(void *arg0);
#pragma cplusplus reset
s32 fn_80250B48(void *arg0) {
 void *fn_802519D4();
 void fn_80255554();
 void fn_80253048();
 M2C_UNK fn_802515B4();
 void fn_8025449C();
 void fn_802544A4();
 void fn_80252F08();
 s32 fn_8027E83C();
 s32 fn_80251420(void *);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412734[];
 extern void *lbl_8046E738[];
 s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
 u8 *base,*p,*state;
 s32 i,ok,handle,flag;
 s32 tmp504,tmp524,tmp5c,tmpc8;
 void *obj;

 if (arg0==NULL) { fn_8024E658((s32)(lbl_803CF5AC+0x3C0)); return 0; }
 ok=1;
 if (M2C_FIELD(arg0,s32*,0x24)!=0 && M2C_FIELD(arg0,s32*,0x24)!=3) { fn_8024E658((s32)(lbl_803CF5AC+0x3EB)); ok=0; }
 if (M2C_FIELD(arg0,s32*,0x10)>0xE) { fn_8024E658((s32)(lbl_803CF5AC+0x40E)); ok=0; }
 if (ok!=1) return 0;
 base=fn_802519D4();
 i=0;
 p=base+0x70;
 while (i<8) {
  if (M2C_FIELD(p,s32*,0)!=1) break;
  i++;
  if (i==8) break;
  p+=0x690;
 }
 if (i==8) { fn_80251E60(-0xB); fn_8024E658((s32)(lbl_803CF5AC+0x438)); return 0; }
 state=fn_802519D4();
 flag=0;
 if (M2C_FIELD(arg0,s32*,0x18)==0) {
  if (M2C_FIELD(state,s32*,0x28)==0) flag=-1;
  if (M2C_FIELD(state,s32*,0x2C)==0) flag=-1;
 }
 if (flag==-1) { fn_8024E658((s32)(lbl_803CF5AC+0x488)); return 0; }
 if (p!=NULL) memset(p,0,0x690);
 M2C_FIELD(p,s32*,0x540)=M2C_FIELD(arg0,s32*,0x18);
 M2C_FIELD(p,s32*,0x544)=M2C_FIELD(arg0,s32*,0x1C);
 M2C_FIELD(p,s32*,0x548)=M2C_FIELD(arg0,s32*,0x18);
 M2C_FIELD(p,s32*,0x54C)=0;
 fn_80255554(p);
 M2C_FIELD(p,s32*,0x558)=0;
 M2C_FIELD(p,s32*,0x55C)=0;
 M2C_FIELD(p,s32*,0x560)=0;
 M2C_FIELD(p,s32*,0x564)=0;
 M2C_FIELD(p,s32*,0x568)=0;
 M2C_FIELD(p,s32*,0x56C)=0;
 M2C_FIELD(p,s32*,0x570)=0;
 M2C_FIELD(p,s32*,0x574)=0;
 M2C_FIELD(p,s32*,0x578)=0;
 M2C_FIELD(p,s32*,0x57C)=0;
 M2C_FIELD(p,s32*,0x580)=0;
 M2C_FIELD(p,s32*,0x584)=0;
 M2C_FIELD(p,s32*,0x588)=0;
 M2C_FIELD(p,s32*,0x58C)=0;
 M2C_FIELD(p,s32*,0x590)=0;
 M2C_FIELD(p,s32*,0x594)=0;
 M2C_FIELD(p,s32*,0x598)=0;
 M2C_FIELD(p,s32*,0x59C)=0;
 M2C_FIELD(p,s32*,0x5A0)=0;
 M2C_FIELD(p,s32*,0x5A4)=0;
 M2C_FIELD(p,s32*,0x5A8)=0;
 M2C_FIELD(p,s32*,0x5AC)=0;
 M2C_FIELD(p,s32*,0x5B0)=0;
 M2C_FIELD(p,s32*,0x5B4)=0;
 M2C_FIELD(p,s32*,0x5B8)=0;
 M2C_FIELD(p,s32*,0x5BC)=0;
 M2C_FIELD(p,s32*,0x5C0)=0;
 M2C_FIELD(p,s32*,0x5C4)=0;
 M2C_FIELD(p,s32*,0x5C8)=0;
 M2C_FIELD(p,s32*,0x5CC)=0;
 M2C_FIELD(p,s32*,0x5D0)=0;
 M2C_FIELD(p,s32*,0x5D4)=0;
 M2C_FIELD(p,CriInitB48*,8)=*(CriInitB48*)arg0;
 if (fn_8024FA7C(arg0)==1) M2C_FIELD(p,s32*,0x18)=M2C_FIELD(p,s32*,0x30)-2;
 handle=fn_80250168(p,p+8);
 M2C_FIELD(p,s32*,0x58)=handle;
 if (handle==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x4C1));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_8025071C(p);
 fn_8024F6C8(arg0,&sp20,&sp1C,&sp18,&sp14,&sp10,&spC);
 fn_802507D8(p,(s32)arg0,M2C_FIELD(base,s32*,8),M2C_FIELD(base,s32*,0xC));
 tmp504=fn_80242770(M2C_FIELD(p,s32*,0x508),M2C_FIELD(p,s32*,0x50C),M2C_FIELD(p,s32*,0x510));
 M2C_FIELD(p,s32*,0x504)=tmp504;
 if (tmp504==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x4E4));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 tmp524=fn_80243AC4(1,M2C_FIELD(p,s32*,0x528),M2C_FIELD(p,s32*,0x52C));
 M2C_FIELD(p,s32*,0x524)=tmp524;
 if (tmp524==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x506));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 M2C_FIELD(p,s32*,0x74)=sp20;
 M2C_FIELD(p,s32*,0x54)=1;
 M2C_FIELD(p,s32*,0x84)=0;
 M2C_FIELD(p,s32*,0x4)=0;
 M2C_FIELD(p,s32*,0x68)=M2C_FIELD(arg0,s32*,0x20);
 M2C_FIELD(p,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x20);
 if (fn_8027E83C((void *)handle,3,&sp8)!=0) M2C_FIELD(p,s32*,0x60)=0;
 else M2C_FIELD(p,s32*,0x60)=sp8;
 M2C_FIELD(p,s32*,0x88)=1;
 M2C_FIELD(p,s32*,0x8C)=1;
 M2C_FIELD(p,u8*,0x90)=0;
 M2C_FIELD(p,u8*,0x91)=0;
 M2C_FIELD(p,u8*,0x92)=0;
 M2C_FIELD(p,u8*,0x93)=0;
 M2C_FIELD(p,s32*,0x78)=0;
 fn_8025449C(p,0);
 fn_802544A4(p,0);
 M2C_FIELD(p,s32*,0x70)=1;
 M2C_FIELD(p,s32*,0xA4)=0;
 tmp5c=((s32 (*)(s32))fn_8024E840)(M2C_FIELD(p,s32*,0x504));
 M2C_FIELD(p,s32*,0x5C)=tmp5c;
 if (tmp5c==0) {
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_80252F08(p);
 M2C_FIELD(p,s32*,0x64)=fn_80240154(M2C_FIELD(p,s32*,0x504));
 M2C_FIELD(p,s32*,0x94)=0;
 fn_80240420((void *)M2C_FIELD(p,s32*,0x64),M2C_FIELD(p,s32*,0x5C));
 if (fn_80251420(p)==-1) {
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 tmpc8=((s32 (*)(s32,s32,s32,s32))fn_8024E944)(M2C_FIELD(p,s32*,0xCC),M2C_FIELD(p,s32*,0xD0),M2C_FIELD(arg0,s32*,8),M2C_FIELD(arg0,s32*,0xC));
 if (tmpc8==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x52F));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 M2C_FIELD(p,s32*,0xC8)=tmpc8;
 ((void (*)(void *,s32))fn_8024EAFC)(p,M2C_FIELD(p,s32*,0x28));
 M2C_FIELD(p,s32*,0x4C0)=fn_8024EC00(p);
 if (fn_8024ECB0(p)!=0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x54A));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_8024ED3C(p);
 fn_8024C8CC(p);
 fn_8024CAB8(p);
 M2C_FIELD(p,s32*,0)=1;
 M2C_FIELD(p,s32*,0x64C)=0;
 M2C_FIELD(p,s32*,0x63C)=0;
 M2C_FIELD(p,s32*,0x640)=0;
 M2C_FIELD(p,s32*,0x644)=0;
 M2C_FIELD(p,s32*,0x664)=0;
 M2C_FIELD(p,s32*,0x660)=-1;
 M2C_FIELD(p,s32*,0x668)=0;
 M2C_FIELD(p,s32*,0x66C)=0;
 M2C_FIELD(p,s32*,0x670)=0;
 M2C_FIELD(p,s32*,0x674)=0;
 M2C_FIELD(base,s32*,0x34F4)+=1;
 return (s32)p;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80251420(void *arg0);
#pragma cplusplus reset
s32 fn_80251420(void *arg0) {
    s32 fn_8024E93C();
    s32 fn_802554A0(void *, s32);
    void fn_80255404(void *);
    s32 fn_8024EBDC(void *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CF5AC[];
    void *p;
    s32 temp;
    s32 result;
    s32 result2;

    p = (u8 *) arg0 + 8;
    temp = fn_8024E93C(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC));
    result = fn_802554A0(arg0, temp);
    if (result == 0) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x572));
        fn_80255404(arg0);
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = result;
    M2C_FIELD(arg0, s32 *, 0xD0) = temp;
    if (fn_8024EBDC(p) == 1) {
        result2 = fn_802554A0(arg0, 0x20000);
        if (result2 == 0) {
            fn_8024E658((s32) (lbl_803CF5AC + 0x593));
            fn_80255404(arg0);
            return -1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C4) = result2;
        M2C_FIELD(arg0, s32 *, 0x4C8) = 0x20000;
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C8) = 0;
    }
    return 0;
}

#pragma cplusplus off
M2C_UNK fn_80251514(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_80251514(void *arg0) {
    void *fn_802519D4();
    void fn_80253048();
    M2C_UNK fn_802515B4(void *);
    extern u8 lbl_80412734[];
    extern void *lbl_8046E738[];
    void *p;

    fn_80253048();
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412734, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 4);
    }
    fn_802515B4(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 0x6C);
    }
    p = fn_802519D4();
    M2C_FIELD(p, s32 *, 0x34F4) -= 1;
}

#pragma cplusplus off
M2C_UNK fn_802515B4(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_802515B4(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_802546A4(s32);
    M2C_UNK fn_802529CC(void *);
    s32 fn_8027C940(s32);
    void fn_80254F70(s32);
    void fn_80255404(void *);
    s32 fn_80255560(void *);
    void *p;

    if (arg0 != NULL) {
        fn_802546A4(1);
        fn_802529CC(arg0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        fn_802546A4(0);
        fn_8024EC90(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            ((void (*)(s32)) fn_8024E948)(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        if (M2C_FIELD(arg0, u8 **, 0x64) != 0) {
            fn_80240328(M2C_FIELD(arg0, u8 **, 0x64));
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
            ((void (*)(s32)) fn_8024E848)(M2C_FIELD(arg0, s32 *, 0x5C));
        }
        p = M2C_FIELD(arg0, void **, 0x504);
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = M2C_FIELD(arg0, void **, 0x524);
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = M2C_FIELD(arg0, void **, 0x634);
        if (p != NULL) {
            *(s32 *) p = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0 && fn_8027C940(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
            fn_80251E60(-0x132);
            fn_8024E658((s32) (lbl_803CF5AC + 0x301));
        }
        fn_80254F70((s32) arg0 + 0x5D8);
        fn_80254F70((s32) arg0 + 0x600);
        fn_80255404(arg0);
        if (fn_80255560(arg0) != 0) {
            fn_8024E658((s32) (lbl_803CF5AC + 0x5B8));
        }
        memset(arg0, 0, 0x690);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}

#pragma cplusplus off
void fn_80251710(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80251710(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, s32 *, 0x28) = arg0;
    M2C_FIELD(p, s32 *, 0x2C) = arg1;
    M2C_FIELD(p, s32 *, 0x30) = arg2;
}

#pragma cplusplus off
s32 fn_80251760(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80251760(void *arg0, s32 arg1) {
    u32 temp_r5;
    s32 var_r6;

    temp_r5 = (*(u32 *)((char *)(arg0) + 0x54C)) + arg1;
    if (temp_r5 > (u32) (*(u32 *)((char *)(arg0) + 0x544))) {
        var_r6 = 0;
    } else {
        var_r6 = (*(s32 *)((char *)(arg0) + 0x548));
        (*(u32 *)((char *)(arg0) + 0x54C)) = temp_r5;
        (*(s32 *)((char *)(arg0) + 0x548)) = (s32) (var_r6 + arg1);
    }
    return var_r6;
}

#pragma cplusplus off
void fn_80251794(s32 arg0);
#pragma cplusplus reset
void fn_80251794(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x28)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

#pragma cplusplus off
void fn_802517D4(void);
#pragma cplusplus reset
void fn_802517D4(void) {

}

#pragma cplusplus off
M2C_UNK fn_802517D8(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_802517D8(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x2C)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

#pragma cplusplus off
void fn_80251818(s32 arg0,s32 arg1,CriInfo72 *arg2);
#pragma cplusplus reset
void fn_80251818(s32 arg0,s32 arg1,CriInfo72 *arg2) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);

void fn_80270EA4(s32,s32,void *);
CriInfo72 info;
u8 data[64];
s32 kind;
if(!arg0 || !arg2) {fn_8024E658((s32)(lbl_803CF5AC+0x68B));return;}
memset(&info,0,0x48);
memset(arg2,0,0x48);
if(arg1<=0) {fn_8024E658((s32)(lbl_803CF5AC+0x6B2));return;}
fn_80270EA4(arg0,arg1,data);
if((s32)data[0]!=1 || (s32)data[1]!=1) {*arg2=info;arg2->words[0]=0;return;}
kind=0;
if(M2C_FIELD(data,s32 *,4)==0) {
if(M2C_FIELD(data,s32 *,8)!=0 && M2C_FIELD(data,s32 *,12)==0) kind=2;
} else {
kind=1;
if(M2C_FIELD(data,s32 *,12)==0) kind=3;
}
info.words[1]=kind;
info.words[2]=M2C_FIELD(data,s32 *,0x14);
info.words[3]=M2C_FIELD(data,s32 *,0x18);
info.words[6]=M2C_FIELD(data,s32 *,0x20);
info.words[13]=M2C_FIELD(data,s32 *,0x2C);
info.words[14]=(s8)data[0x28];
fn_8024C624(arg0,arg1,&info);
info.words[0]=info.words[1]!=0;
*arg2=info;
}

#pragma cplusplus off
void * fn_802519D4(void);
#pragma cplusplus reset
void *fn_802519D4(void) {
    extern u8 lbl_8046E740[720];

    return &lbl_8046E740;
}

#pragma cplusplus off
void fn_802519E0(M2C_UNK arg0, s32 arg1);
#pragma cplusplus reset
void fn_802519E0(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

#pragma opt_common_subs on
#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_802519EC(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer on
#pragma cplusplus off
#pragma cplusplus reset
#pragma push
#pragma global_optimizer on
void fn_802519EC(void *arg0) {
extern u8 lbl_8046E730[],lbl_803CFC88[],lbl_803CFFB0[],lbl_804124B8[];
extern s32 lbl_80471D8C;
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80251C54(void *);
s32 fn_80251E80(s32);
void fn_802532D8(void *,M2C_UNK,s32);
s32 fn_80253AC8(void);s32 fn_80253C20(s32);s32 fn_80253E64(s32);
s32 config[8];
u8 *g=lbl_8046E730;
u8 *constants=lbl_803CFC88;
void *obj;
s32 *cfg;
if(!arg0) {fn_8024E658((s32)lbl_803CFFB0);return;}
obj=M2C_FIELD(g,void **,8);
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804124B8+4);
memset(config,0,32);
*(f32 *)config=*(f32 *)arg0;
config[1]=1;config[2]=1;
config[3]=M2C_FIELD(arg0,s32 *,12);
config[4]=M2C_FIELD(arg0,s32 *,16);
config[5]=M2C_FIELD(arg0,s32 *,20);
config[6]=M2C_FIELD(arg0,s32 *,24);
config[7]=M2C_FIELD(arg0,s32 *,28);
cfg=config;
M2C_FIELD(g,void **,0x3508)=(void *)&lbl_803CFC88[0];
fn_8024E50C();
config[2]-=2;if(config[2]<0) config[2]=0;
if(M2C_FIELD(g,s32 *,0)==0) {
fn_8022CDB0();fn_802426C4();fn_802418A4();fn_80243A18();
if(fn_8024E7F0()!=0) {M2C_FIELD(g+16,s32 *,0x68)=-101;fn_8024E658((s32)(lbl_803CFFB0+0x27));}
fn_80251C54(cfg);
lbl_80471D8C=0;
if(fn_80251E80((s32)(M2C_FIELD(constants,f32 *,0x320)* *(f32 *)config+M2C_FIELD(constants,f32 *,0x31C)))!=0) fn_8024E658((s32)(lbl_803CFFB0+0x4C));
M2C_FIELD(g,s32 *,4)=1;
fn_802532D8(0,0x1B,(s32)*(f32 *)config);
fn_802532D8(0,7,1);
fn_8023FCAC();fn_8023FBB4((s32)fn_802519E0,0);fn_8024E8FC();
fn_8024E554(2,(s32)fn_80253AC8,0,(s32)(lbl_803CFFB0+0x68));
fn_8024E604((s32)fn_80253C20,0,(s32)(lbl_803CFFB0+0x7E));
fn_8024E5B4((s32)fn_80253E64,0,(s32)(lbl_803CFFB0+0x93));
}
M2C_FIELD(g,s32 *,0)++;
obj=M2C_FIELD(g,void **,8);
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804124B8+0x6C);
}
#pragma pop
 #pragma pop
 
 #pragma push
 #pragma global_optimizer off
 #pragma cplusplus off
 void fn_80251C54(void *arg0);
 #pragma cplusplus reset
 #pragma opt_store_scheduling on
 #pragma cplusplus off
 #pragma cplusplus reset
 #pragma opt_store_scheduling on
 #pragma cplusplus off
 #pragma cplusplus reset
 #pragma opt_store_scheduling on
 #pragma push
#pragma global_optimizer on
void fn_80251C54(void *arg0) {
    extern u8 lbl_8046E740[];
    extern f32 lbl_803CFFAC[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_8025446C(s32);
    u8 *p = lbl_8046E740;
    memset(p, 0, 0x34F8);
    fn_8025446C(0);
    M2C_FIELD(p, s32 *, 0x5C) = 0;
    if (arg0 != NULL) {
        M2C_FIELD(p, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(p, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        M2C_FIELD(p, f32 *, 4) = lbl_803CFFAC[0];
        M2C_FIELD(p, s32 *, 8) = 1;
        M2C_FIELD(p, s32 *, 0xC) = 1;
        M2C_FIELD(p, s32 *, 0x10) = 0;
    }
    M2C_FIELD(p, s32 *, 0x38) = 1;
    M2C_FIELD(p, s32 *, 0x3C) = 0;
    M2C_FIELD(p, s32 *, 0x34F0) = 0;
}
#pragma pop
#pragma opt_store_scheduling reset
extern u8 lbl_8046E740[];

#pragma cplusplus off
s32 fn_80251D08(void);
#pragma cplusplus reset
s32 fn_80251D08(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x38);
}

#pragma cplusplus off
s32 fn_80251D18(void);
#pragma cplusplus reset
s32 fn_80251D18(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x3C);
}

#pragma opt_common_subs off
typedef struct { s32 state; u8 pad[0x690 - 4]; } Unk80251D28Ent;
typedef struct { u8 pad[0x70]; Unk80251D28Ent ent[8]; } Unk80251D28Sub;
typedef struct { s32 count; s32 flag; void *obj; u8 pad[4]; Unk80251D28Sub sub; } Unk80251D28G;
static inline s32 Unk80251D28_Stop(Unk80251D28Sub *s) {
    s32 *e;
    s32 i, count;
    e = (s32 *) ((u8 *) s + 0x70);
    count = 0;
    for (i = 0; i < 8; i++) {
        if (*e == 1) {
            fn_80251514(e);
            count++;
        }
        e = (s32 *) ((u8 *) e + 0x690);
    }
    return count;
}

extern u8 lbl_8046E730[];
static inline u8 *Unk80251D28_Sub(void) {
    return lbl_8046E730 + 0x10;
}
static inline u8 *Unk80251D28_SubOf(u8 *g) {
    return g + 0x10;
}

#pragma opt_propagation off
#pragma optimization_level 2
#pragma cplusplus off
void fn_80251D28(void);
#pragma cplusplus reset
#pragma opt_propagation off
#pragma opt_common_subs on
void fn_80251D28(void) {
    void fn_80254510(void *, s32);
    s32 fn_80272AA0(void);
    typedef void (*Fn)(void *, void *);
    extern u8 lbl_8046E730[];
    extern u8 lbl_8046E740[];
    extern u8 lbl_8041258C[];
    u8 *g;
    s32 *entry;
    s32 i, count;
    void *obj;
    u8 *p;

    g = lbl_8046E730;
    obj = M2C_FIELD(g, void **, 8);
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041258C + 4);
    }
    p = lbl_8046E740;
    if (--M2C_FIELD(g, s32 *, 0) == 0) {
        M2C_FIELD(g, s32 *, 4) = 0;
        entry = (s32 *) (p + 0x70);
        count = 0;
        i = 0;
        do {
            if (*entry == 1) {
                fn_80251514(entry);
                count++;
            }
            i++;
            entry = (s32 *) ((u8 *) entry + 0x690);
        } while (i < 8);
        if (count == 0) {
            fn_80254510(0, 1);
            fn_8024E774();
            fn_80254510(0, 0);
        }
        fn_8024E5A4();
        fn_8024E644();
        fn_8024E5F4();
        fn_8024E938();
        fn_8023FD20();
        fn_80272AA0();
        fn_8022CEE0();
        fn_8024E7F8();
        fn_80243A74();
        fn_80241900();
        fn_80242720();
        fn_8024E550();
    }
    obj = M2C_FIELD(g, void **, 8);
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041258C + 0x6C);
    }
}
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma opt_common_subs reset
#pragma cplusplus off
s32 fn_80251E60(s32 arg0);
#pragma cplusplus reset
s32 fn_80251E60(s32 arg0) {
    M2C_FIELD(lbl_8046E740, s32 *, 0x68) = arg0;
    return arg0 == 0 ? 0 : arg0;
}

#pragma cplusplus off
s32 fn_80251E80(s32 arg0);
#pragma cplusplus reset
s32 fn_80251E80(s32 arg0) {
    extern const s32 lbl_803CFD18[];
    extern u8 lbl_803CFFB0[];
    extern u8 lbl_8046E740[];
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_802728D4(M2C_UNK, s32);
    s32 fn_80272D28(void *, s32, s32);
    s32 fn_802728E4(s32 *);
    void fn_80251F44(void *, s32);
    s32 sp8[2];

    sp8[0] = lbl_803CFD18[0];
    sp8[1] = arg0;
    if (fn_802728D4((s32) (lbl_803CFFB0 + 0xA8), 0x39B0) != 1) {
        fn_8024E658((s32) (lbl_803CFFB0 + 0xAE));
        return -1;
    }
    if (fn_80272D28(0, (s32) fn_80251F44, 0) != 0) {
        M2C_FIELD(lbl_8046E740, s32 *, 0x68) = -0x12F;
        return -0x12F;
    }
    if (fn_802728E4(sp8) != 0) {
        M2C_FIELD(lbl_8046E740, s32 *, 0x68) = -0x12D;
        return -0x12D;
    }
    return 0;
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_80251F44(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80251F44(void *arg0, s32 arg1) {
void *fn_802728C4(void);
s32 fn_80253198(void *);
int sprintf(char *,const char *,...);
u8 *g=lbl_8046E730;
s32 valid,w,h;
s32 *history;
s32 n;
if(arg0) {s32 handle=fn_80253198(arg0); M2C_FIELD(g,void**,0x350C)=arg0;M2C_FIELD(g,s32*,0x3510)=handle;}
else {arg0=0; M2C_FIELD(g,void**,0x350C)=0;M2C_FIELD(g,s32*,0x3510)=0;}
if(arg1) {n=M2C_FIELD(g,s32*,0x3514); history=(s32*)(g+0x3518); history[n]=arg1; if(n<15) M2C_FIELD(g,s32*,0x3514)=n+1;}
switch(arg1) {
case -3: case -2: sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0xE0,arg1);break;
case (s32)0xFF000431: case (s32)0xFF000F5B: sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0xF1,arg1,fn_802728C4());break;
case (s32)0xFF000F17: case (s32)0xFF000F18:
valid=0;w=0;h=0;
if(arg0 && M2C_FIELD(arg0,s32*,0xE0)==1) {w=M2C_FIELD(arg0,s32*,0xE8);h=M2C_FIELD(arg0,s32*,0xEC);if(w>0 && h>0) valid=1;}
if(!valid) sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x105,arg1);
else sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x163,arg1,w,h);
break;
case (s32)0xFF000408:case (s32)0xFF00040C:case (s32)0xFF000F1C:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x1C8,arg1);break;
case (s32)0xFF000F15:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x219,arg1);break;
case (s32)0xFF000C04:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x286,arg1);break;
case (s32)0xFF000F1F:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x309,arg1);break;
case (s32)0xFF000F04:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x34F,arg1);break;
default:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x3AB,arg1);break;
}
fn_8024E658((s32)(g+0x3558));
}
#pragma pop
#pragma cplusplus off
s32 fn_80252228(void *arg0);
#pragma cplusplus reset
s32 fn_80252228(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251E60();
    s32 fn_8027CB58();
    extern const char lbl_803D0380[1552];

    if (fn_8027CB58(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_80251E60(-0x133);
        fn_8024E658((s32) (lbl_803D0380 + 0x1B));
        return -0x133;
    }
    return 0;
}

#pragma cplusplus off
void fn_8025227C(void *arg0);
#pragma cplusplus reset
void fn_8025227C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];

    if (fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_802522BC(void *arg0);
#pragma cplusplus reset
void fn_802522BC(void *arg0) {
 void *fn_802519D4(void); void fn_80254E74(s32,s32);
 s32 fn_80270B80(s32); s32 fn_8027AF0C(void *);
 s32 fn_8027E6B4(s32,s32,s32*); s32 fn_8027AB88(s32,s32);
 void fn_80254558(void*); void fn_8025494C(s32*); void fn_80254AF4(s32*,s32); void fn_80254BE4(s32*,s32);
 void fn_80253178(void*,s32); void fn_80253188(void*,s32);
 extern const char lbl_803D0380[1552];
 s32 sp8; s32 state; s32 handle; u8 old; void (*callback)(s32);
 fn_802519D4(); M2C_FIELD(arg0,s32*,0x678)=0; fn_8024DF08(arg0,0);
 if(M2C_FIELD(arg0,s32*,0x58)!=0) {
 if(fn_80250974(arg0)) {fn_8024E658((s32)(lbl_803D0380+0x88));return;}
 fn_80254E74((s32)arg0,0);fn_80254E74((s32)arg0,1);fn_8024ED58(arg0);
 if(fn_8024ECB0(arg0)){fn_8024E658((s32)(lbl_803D0380+0xB0));return;}
 fn_8024ED3C(arg0);fn_8024C8CC(arg0);
 }
 callback=M2C_FIELD(arg0,void(**)(s32),0x680);if(callback)callback(M2C_FIELD(arg0,s32*,0x67C));
 M2C_FIELD(arg0,s32*,0x684)=-1;M2C_FIELD(arg0,s32*,0x688)=-1;M2C_FIELD(arg0,s32*,0x68C)=-1;
 M2C_FIELD(arg0,s32*,0x9C)=0;M2C_FIELD(arg0,s32*,0xA0)=0;
 if((s32)M2C_FIELD(arg0,u8*,0x90)==1){
 if(fn_80270B80(M2C_FIELD(arg0,s32*,0x58)))fn_8024E658((s32)(lbl_803D0380+0xDC));
 fn_80254BE4((s32*)((u8*)arg0+0x5D8),1);fn_80254BE4((s32*)((u8*)arg0+0x600),1);
 }
 if(fn_8027AF0C(M2C_FIELD(arg0,void**,0x58))) {fn_80251E60(-0x137);fn_8024E658((s32)lbl_803D0380);}
 old=M2C_FIELD(arg0,u8*,0x92); state=(s8)old;
 if((s8)old!=0 || state!=0){
 handle=M2C_FIELD(arg0,s32*,0x58);
 if(fn_80251D18()==1 && M2C_FIELD(arg0,s32*,8)==1){
 if(fn_8027E6B4(handle,6,&sp8)==0){if(sp8==1)fn_80254558(arg0);}else fn_80254558(arg0);
 }
 if(fn_8027AB88(handle,state)){fn_80251E60(-0x136);fn_8024E658((s32)(lbl_803D0380+0x106),state==1?lbl_803D0380+0x129:lbl_803D0380+0x12C);}
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),state);fn_80254AF4((s32*)((u8*)arg0+0x600),state);
 M2C_FIELD(arg0,u8*,0x92)=state;
 }
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),1);fn_80254AF4((s32*)((u8*)arg0+0x600),1);
 fn_8025494C((s32*)((u8*)arg0+0x5D8));fn_8025494C((s32*)((u8*)arg0+0x600));
 fn_80253178(arg0,M2C_FIELD(arg0,s32*,0x8C));fn_80253188(arg0,M2C_FIELD(arg0,s32*,0x88));
 M2C_FIELD(arg0,s32*,0xA4)=0;M2C_FIELD(arg0,u8*,0x91)=0;M2C_FIELD(arg0,s32*,4)=1;M2C_FIELD(arg0,s32*,0x638)=0;
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_80252554(void *arg0, s8 *arg1);
#pragma cplusplus reset
void fn_80252554(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_802546A4(s32);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    M2C_UNK fn_802529CC(void *);
    void fn_802522BC(void *);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern void *lbl_8046E738[];
    extern u8 lbl_80412808[];
    extern const char lbl_803D0380[1552];
    void **obj;

    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_80412808, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412808, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(*obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80412808 + 4);
    }
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x130));
    } else if (arg1 == 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x15D));
    } else if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_802546A4(1);
        fn_8024D714(arg0, 0);
        fn_8024DF1C(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x500) = M2C_FIELD(arg0, s32 *, 0x504);
        fn_802529CC(arg0);
        fn_802522BC(arg0);
        fn_802546A4(0);
        if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
            fn_8024E658((s32) (lbl_803D0380 + 0x185));
            strncpy(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
        } else {
            strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
        M2C_FIELD(arg0, s32 *, 0x4FC) = 0xFFFFF;
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
        fn_8024E8F4(arg0, 0, -1);
        fn_8024E8F8(arg0, 0, -1);
    }
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(*obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80412808 + 0x6C);
    }
}

#pragma cplusplus off
void fn_80252708(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80252708(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802527C0();
    extern void *lbl_8046E738[];
    extern u8 lbl_804128DC[];
    s32 sp8;
    void **obj;

    sp8 = arg2;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_804128DC, s32 *, 0xC) = arg0;
        M2C_FIELD(lbl_804128DC, s32 *, 0x18) = arg1;
        M2C_FIELD(lbl_804128DC, s32 **, 0x24) = &sp8;
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 4);
    }
    fn_802527C0(arg0, arg1, sp8, 0);
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 0x6C);
    }
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_802546A4(s32);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    M2C_UNK fn_802529CC(void *);
    
    void fn_802522BC(void *);
    void fn_8024FBDC(void *);
    extern const char lbl_803D0380[1552];
    u8 sp8[0x48];
    s32 v;
    void *obj;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x286));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 2 || M2C_FIELD(arg0, s32 *, 8) == 6) {
        fn_8024E658((s32) (lbl_803D0380 + 0x2B1));
        return;
    }
    fn_802546A4(1);
    fn_8024D714(arg0, arg3);
    fn_8024DF1C(arg0, arg3);
    fn_802529CC(arg0);
    M2C_FIELD(arg0, s32 *, 0x538) = arg3;
    M2C_FIELD(arg0, s32 *, 0x530) = arg1;
    if ((u32) arg2 == 0xFFFFFFFF) {
        fn_8024C624(arg1, 0x5000, sp8);
        v = M2C_FIELD(sp8, s32 *, 0x1C) == -1 ? 0 : M2C_FIELD(sp8, s32 *, 0x44);
        M2C_FIELD(arg0, s32 *, 0x534) = v;
        if (v == 0) {
            fn_8024E658((s32) (lbl_803D0380 + 0x300));
            return;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x534) = arg2;
    }
    obj = M2C_FIELD(arg0, void **, 0x524);
    M2C_FIELD(*(void **) obj, void (**)(void *), 0x14)(obj);
    obj = M2C_FIELD(arg0, void **, 0x524);
    M2C_FIELD(*(void **) obj, void (**)(void *, s32, void *), 0x20)(obj, 1, (u8 *) arg0 + 0x530);
    M2C_FIELD(arg0, s32 *, 0x500) = M2C_FIELD(arg0, s32 *, 0x524);
    fn_802522BC(arg0);
    fn_802546A4(0);
    fn_8024FBDC(arg0);
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_80252938(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80252938(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_802529CC();
    void fn_802522BC();
    void fn_802546A4(s32);
    s32 fn_80253358(s32 *);
    extern const char lbl_803D0380[1552];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x336));
        return;
    }
    fn_802546A4(1);
    fn_802529CC(arg0);
    M2C_FIELD(arg0, s32 *, 0x500) = arg1;
    M2C_FIELD(arg0, s32 *, 0x514) = 2;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    M2C_FIELD(arg0, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    fn_802522BC(arg0);
    fn_802546A4(0);
}

#pragma cplusplus off
M2C_UNK fn_802529CC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_802529CC(void *arg0) {
    void fn_80254558(void *);
    void fn_802549CC(s32 *);
    s32 fn_8027CC84(void *);
    s32 fn_80251E60(s32);
    M2C_UNK fn_8024E658(s32, ...);
    void fn_8024E8BC(s32);
    s32 fn_80240878(s32);
    M2C_UNK fn_8024DF08(void *, s32);
    extern const char lbl_803D0380[1552];
    s32 saved;
    void *obj;

    saved = M2C_FIELD(arg0, s32 *, 0x58);
    if (saved != 0) {
        fn_80254558(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 0;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        if (fn_8027CC84((void *) saved) != 0) {
            fn_80251E60(-0x134);
            fn_8024E658((s32) (lbl_803D0380 + 0x361));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = saved;
        fn_802549CC((s32 *) ((u8 *) arg0 + 0x5D8));
        fn_802549CC((s32 *) ((u8 *) arg0 + 0x600));
        obj = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(arg0, s32 *, 0x630) = 0;
        if (obj != 0) {
            fn_8024E8BC((s32) obj);
        }
        obj = M2C_FIELD(arg0, void **, 0x64);
        if (obj != 0) {
            fn_80240878((s32) obj);
        }
        obj = M2C_FIELD(arg0, void **, 0x524);
        M2C_FIELD(arg0, s32 *, 0x538) = 0;
        M2C_FIELD(arg0, s32 *, 0x530) = 0;
        M2C_FIELD(arg0, s32 *, 0x534) = 0;
        M2C_FIELD(arg0, s32 *, 0x53C) = 0;
        if (obj != 0) {
            M2C_FIELD(*(void **) obj, s32 (**)(void *), 0x14)(obj);
        }
        if (M2C_FIELD(arg0, s32 *, 0x644) == 0) {
            M2C_FIELD(arg0, s32 *, 0x64C) = 0;
            M2C_FIELD(arg0, s32 *, 0x648) = 0;
            M2C_FIELD(arg0, s32 *, 0x640) = 0;
            M2C_FIELD(arg0, s32 *, 0x664) = 0;
            M2C_FIELD(arg0, s32 *, 0x660) = -1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x64C) = 2;
        }
        M2C_FIELD(arg0, s32 *, 0x678) = 0;
        fn_8024DF08(arg0, 0);
    }
}

#pragma cplusplus off
void fn_80252AF8(void *arg0);
#pragma cplusplus reset
void fn_80252AF8(void *arg0) {
s32 fn_80253358(s32 *);
M2C_UNK fn_8024E658(s32,...);
void fn_80254634(void *); void fn_8027D3B8(s32);
extern void *lbl_8046E738[];
extern u8 lbl_80412F7C[],lbl_80412EA8[];
extern const char lbl_803D0380[1552];
void *p;
p=lbl_8046E738[0];
if(p) { M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+4); }
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)(lbl_803D0380+0x380));
else if(M2C_FIELD(arg0,s32*,4)!=0 && M2C_FIELD(arg0,s32*,0x678)!=1) {
M2C_FIELD(arg0,s32*,0x678)=1; fn_8027D3B8(M2C_FIELD(arg0,s32*,0x58)); fn_80254634(arg0); }
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+0x6C);
p=lbl_8046E738[0];
if(p) {M2C_FIELD(lbl_80412EA8,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+4);}
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)(lbl_803D0380+0x3AE));
else {fn_802529CC(arg0);fn_8024DF1C(arg0,0);M2C_FIELD(arg0,s32*,0x94)=0;fn_80240878(M2C_FIELD(arg0,s32*,0x64));}
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+0x6C);
}

#pragma cplusplus off
void fn_80252C80(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80252C80(void *arg0, s32 arg1) {
s32 fn_80253358(s32 *);
s32 fn_80251D18(void);
s32 fn_80251E60(s32);
void fn_80254558(void *);
void fn_80254AF4(s32 *,s32);
s32 fn_8027E6B4(s32,s32,s32 *);
M2C_UNK fn_8024E658(s32,...);
s32 fn_8027AB88(s32, s32);
extern const char lbl_803D0380[1552];

 s32 sp8;
 s32 handle;
 u8 state;
 const char *text;
 if (fn_80253358((s32*)arg0) != 1) {
 fn_8024E658((s32)(lbl_803D0380+0x402)); return;
 }
 state=M2C_FIELD(arg0,u8*,0x92);
 if (((s8)state != 0 || arg1 != 0) && ((s8)state != 1 || arg1 != 1)) {
 handle=M2C_FIELD(arg0,s32*,0x58);
 if(fn_80251D18()==1 && M2C_FIELD(arg0,s32*,8)==1) {
 if(fn_8027E6B4(handle,6,&sp8)==0) {
 if(sp8==1) fn_80254558(arg0);
 } else fn_80254558(arg0);
 }
 if(fn_8027AB88(handle,arg1)!=0) {
 fn_80251E60(-0x136);
 text=lbl_803D0380+0x12C;
 if(arg1==1) text=lbl_803D0380+0x129;
 fn_8024E658((s32)(lbl_803D0380+0x106),arg1==1 ? lbl_803D0380+0x129 : lbl_803D0380+0x12C);
 }
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),arg1);
 fn_80254AF4((s32*)((u8*)arg0+0x600),arg1);
 M2C_FIELD(arg0,u8*,0x92)=arg1;
 }
}

#pragma cplusplus off
void fn_80252DB8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80252DB8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    void fn_802522BC();
    M2C_UNK fn_802529CC();
    s32 fn_80253358(s32 *);
    s32 fn_8025367C(void *);
    void fn_802546A4(s32);
    s32 fn_8022C920(s32, s32, s32, s32, s32, s32);
    extern const char lbl_803D0380[1552];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x465));
        return;
    }
    temp_r31 = fn_8025367C(arg0);
    fn_8024D714(arg0, 0);
    fn_8024DF1C(arg0, 0);
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x336));
    } else {
        fn_802546A4(1);
        fn_802529CC(arg0);
        M2C_FIELD(arg0, s32 *, 0x500) = temp_r31;
        M2C_FIELD(arg0, s32 *, 0x514) = 2;
        M2C_FIELD(arg0, s32 *, 0x518) = 0;
        M2C_FIELD(arg0, s32 *, 0x51C) = 0;
        M2C_FIELD(arg0, s32 *, 0x520) = 0;
        fn_802522BC(arg0);
        fn_802546A4(0);
    }
    if (fn_8022C920(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x4E8), (s32) &sp10, (s32) &sp8, (s32) &spC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4F4) = sp10;
        M2C_FIELD(arg0, s32 *, 0x4F8) = sp8;
        M2C_FIELD(arg0, s32 *, 0x4FC) = spC;
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
        return;
    }
    fn_8024E658((s32) (lbl_803D0380 + 0x490));
}

#pragma cplusplus off
void fn_80252F08(void *arg0);
#pragma cplusplus reset
void fn_80252F08(void *arg0) {
    void fn_80253310();
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50C);
    fn_80253310(arg0, (s32) (0.8 * temp_r5), temp_r5);
}

#pragma cplusplus off
void fn_80252F64(void *arg0);
#pragma cplusplus reset
void fn_80252F64(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0 && fn_8024E8F0(temp_r0) == 3 && fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

#pragma cplusplus off
void fn_80252FCC(void *arg0, s8 *arg1);
#pragma cplusplus reset
void fn_80252FCC(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern const char lbl_803D0380[1552];

    if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
        fn_8024E658((s32) (lbl_803D0380 + 0x185));
        strncpy(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
    } else {
        strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
    }
}

#pragma cplusplus off
void fn_80253048(void *arg0);
#pragma cplusplus reset
void fn_80253048(void *arg0) {
 M2C_UNK fn_8024E658(s32,...);
 s32 fn_80253358(s32 *);
 void fn_80254634(void *);
 void fn_8027D3B8(s32);
 extern void *lbl_8046E738[];
 extern u8 lbl_80412F7C[];
 extern const char lbl_803D0380[];
 void **obj;
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0;
 M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80412F7C+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)(lbl_803D0380+0x380));
 } else if(M2C_FIELD(arg0,s32 *,4)!=0 && M2C_FIELD(arg0,s32 *,0x678)!=1) {
 M2C_FIELD(arg0,s32 *,0x678)=1;
 fn_8027D3B8(M2C_FIELD(arg0,s32 *,0x58));
 fn_80254634(arg0);
 }
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80412F7C+0x6C);
 }
}

#pragma cplusplus off
s32 fn_80253128(s32 arg0);
#pragma cplusplus reset
s32 fn_80253128(s32 arg0) {
    s32 fn_802544AC(s32);
    s32 fn_80254670();
    if (fn_80254670() == 0) {
        return 0;
    }
    return fn_802544AC(arg0) != 0;
}

#pragma cplusplus off
void fn_80253178(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80253178(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 6, arg1);
}

#pragma cplusplus off
void fn_80253188(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80253188(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 5, arg1);
}

#pragma cplusplus off
s32 fn_80253198(void *arg0);
#pragma cplusplus reset
s32 fn_80253198(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x5A));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x58);
}

#pragma cplusplus off
void fn_802531F0(void *arg0);
#pragma cplusplus reset
void fn_802531F0(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B024();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x14F));
        return;
    }
    if (fn_8027B024(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x17C));
    }
}

#pragma cplusplus off
void fn_80253264(void *arg0);
#pragma cplusplus reset
void fn_80253264(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B08C();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x1D4));
        return;
    }
    if (fn_8027B08C(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x201));
    }
}

#pragma cplusplus off
void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2);
#pragma cplusplus reset
void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E418(var_r3, arg1, arg2);
}

#pragma cplusplus off
void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2);
#pragma cplusplus reset
void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E6B4(var_r3, arg1, arg2);
}

#pragma cplusplus off
s32 fn_80253308(void *arg0);
#pragma cplusplus reset
s32 fn_80253308(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma cplusplus off
void fn_80253310(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80253310(void *arg0, s32 arg1) {
    M2C_UNK fn_8024DEF4(void *, s32);
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    fn_8024DEF4(arg0, arg1);
}

#pragma cplusplus off
s32 fn_80253358(s32 *arg0);
#pragma cplusplus reset
s32 fn_80253358(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return *arg0;
}

#pragma cplusplus off
s32 fn_80253370(void *arg0);
#pragma cplusplus reset
s32 fn_80253370(void *arg0) {
    s32 fn_802533D8();
    s32 var_r3;

    var_r3 = fn_802533D8();
    if (((s32) M2C_FIELD(arg0, s32 *, 0x63C) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x640) == 1) && ((u32) (M2C_FIELD(arg0, s32 *, 0x64C) - 2) <= 1U) && ((var_r3 == 1) || (var_r3 == 3))) {
        var_r3 = 2;
    }
    return var_r3;
}

#pragma cplusplus off
s32 fn_802533D8(void *arg0);
#pragma cplusplus reset
s32 fn_802533D8(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80251E60(s32);
    s32 fn_802537B4(void *);
    s32 fn_8027E3D0(void *);
    extern const char lbl_803D0998[1720];
    s32 temp;
    s32 mode;

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_80251E60(-0xC);
        fn_8024E658((s32) (lbl_803D0998 + 0x2B8));
        return 0;
    }
    temp = fn_8027E3D0(M2C_FIELD(arg0, void **, 0x58));
    if (temp < 0) {
        return 4;
    }
    if (fn_802537B4(arg0) != 0) {
        return 4;
    }
    mode = M2C_FIELD(arg0, s32 *, 4);
    if (mode == 2) {
        if (temp == 4 || temp == 6) {
            return 2;
        }
        return 1;
    }
    return mode;
}

#pragma cplusplus off
void fn_802534A4(void *arg0);
#pragma cplusplus reset
void fn_802534A4(void *arg0) {
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8028030C(void *, s32, s32);
    void fn_80280434(s32, s32 *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x66C) == 1) {
        fn_8027FE28(temp_r31, &sp10);
        if (sp10 != -1) {
            fn_80280434(sp10, &spC, &sp8);
            fn_8028030C(temp_r31, spC, sp8);
            M2C_FIELD(arg0, s32 *, 0x66C) = 0;
        }
    }
}

#pragma push
#pragma cplusplus off
void fn_80253520(void *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
#pragma push
#pragma optimization_level 1
void fn_80253520(void *arg0, s32 *arg1, s32 *arg2) {
M2C_UNK fn_8024E658(s32,...);
s32 fn_8027F204(void *,s32 *,s32 *);
extern const char lbl_803D0998[1720];
void *p;
*arg1=0; *arg2=1;
if((arg0 == NULL ? 0 : M2C_FIELD(arg0,s32 *,0))!=1) { fn_8024E658((s32)(lbl_803D0998+0x40D)); return; }
p=M2C_FIELD(arg0,void **,0x58);
if(p) {
if(fn_8027F204(p,arg1,arg2)) {
fn_80251E60(-0x135);
fn_8024E658((s32)(lbl_803D0998+0x437));
}
if(*arg1<0) { *arg1=0; *arg2=1; }
}
}
#pragma pop
#pragma pop

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_802535F0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_802535F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_80254B6C(void *, s32);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x45C));
        return;
    }
    fn_8024D4BC(arg0, arg1);
    fn_80254B6C((char *) arg0 + 0x5D8, arg1);
    fn_80254B6C((char *) arg0 + 0x600, arg1);
}
#pragma pop

#pragma cplusplus off
s32 fn_8025367C(void *arg0);
#pragma cplusplus reset
s32 fn_8025367C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x572));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x504);
}

#pragma sdata2_threshold 0
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_802536D4(void *arg0, f32 arg1);
#pragma cplusplus reset
void fn_802536D4(void *arg0, f32 arg1) {
    s32 temp;
    f32 t;
    s32 var;

    temp = M2C_FIELD(arg0, s32 *, 0xC);
    t = temp / 8 / 2048 * 2048;
    var = t * arg1;
    temp = M2C_FIELD(arg0, s32 *, 0x50C);
    if (var > temp) {
        var = temp;
    }
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), var);
    fn_8024DEF4(arg0, var);
}
#pragma opt_lifetimes reset
#pragma cplusplus off
void fn_80253774(s32 arg0);
#pragma cplusplus reset
void fn_80253774(s32 arg0) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(0, 0x3D, arg0);
}

#pragma cplusplus off
s32 fn_80253784(void);
#pragma cplusplus reset
s32 fn_80253784(void) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 sp8;

    fn_8027E6B4(0, 0x3D, &sp8);
    return sp8;
}

#pragma cplusplus off
s32 fn_802537B4(void *arg0);
#pragma cplusplus reset
s32 fn_802537B4(void *arg0) {
    s32 fn_80254A50(void *);
    if (M2C_FIELD(arg0, s32 *, 0x5D8) == 1 && fn_80254A50((u8 *) arg0 + 0x5D8) == 4) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x600) == 1 && fn_80254A50((u8 *) arg0 + 0x600) == 4) {
        return 1;
    }
    return 0;
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_8025382C(void *arg0);
#pragma cplusplus reset
void fn_8025382C(void *arg0) {
 s32 fn_8027E3D0(void *);
 s32 fn_80254A50(void *);
 void fn_80252C80(void *,s32);
 void fn_80254AF4(s32 *,s32);
 void *sub;
 void *obj;
 void *vt;
 if(fn_8027E3D0(M2C_FIELD(arg0,void **,0x58))!=3)return;
 sub=(u8*)arg0+0x5D8;
 if(M2C_FIELD(sub,s32*,0)==1 && fn_80254A50(sub)!=2) {
 obj=M2C_FIELD(sub,void **,0x14); vt=M2C_FIELD(obj,void **,0);
 if(M2C_FIELD(vt,s32 (**)(void *,s32,void *),0x24)(obj,1,vt)!=0)return;
 }
 sub=(u8*)arg0+0x600;
 if(M2C_FIELD(sub,s32*,0)==1 && fn_80254A50(sub)!=2) {
 obj=M2C_FIELD(sub,void **,0x14); vt=M2C_FIELD(obj,void **,0);
 if(M2C_FIELD(vt,s32 (**)(void *,s32,void *),0x24)(obj,1,vt)!=0)return;
 }
 fn_80252228(arg0);
 if(M2C_FIELD(arg0,s8*,0x92)==0)fn_80252C80(arg0,0);
 if(M2C_FIELD(arg0,s8*,0x92)==0) {
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),0);
 fn_80254AF4((s32*)((u8*)arg0+0x600),0);
 }
}
#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_80253930(void *arg0);
#pragma cplusplus reset
s32 fn_80253930(void *arg0) {
 M2C_UNK fn_8024E658(s32, ...);
 void fn_8024FBDC(void *);
 extern const char lbl_803D1050[192];
 void *p;
 if(fn_8024E8F0(M2C_FIELD(arg0,s32 *,0x5C))==2) return -1;
 if(M2C_FIELD(arg0,s32 *,0x678)==1) return 1;
 p=M2C_FIELD(arg0,void **,0x500);
 if(p) ((void (*)(void *))M2C_FIELD(*(void **)p,void **,0x14))(p);
 fn_8024E84C(M2C_FIELD(arg0,s32 *,0x5C),M2C_FIELD(arg0,s32 *,0x4E8),M2C_FIELD(arg0,s32 *,0x4F4),M2C_FIELD(arg0,s32 *,0x4F8),M2C_FIELD(arg0,s32 *,0x4FC));
 if(fn_8024E8B8(M2C_FIELD(arg0,s32 *,0x5C))==-1) {
 M2C_FIELD(arg0,s32 *,4)=4;
 fn_80251E60(-102);
 fn_8024E658((s32)lbl_803D1050,M2C_FIELD(arg0,s32 *,0x4E8));
 M2C_FIELD(arg0,s32 *,0x4F0)=0;
 return -1;
 }
 fn_8024FBDC(arg0);
 return 1;
}

#pragma cplusplus off
void fn_80253A08(void *arg0);
#pragma cplusplus reset
void fn_80253A08(void *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 fn_80254A50(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x678) == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = fn_80254A50((char *) arg0 + 0x5D8);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = fn_80254A50((char *) arg0 + 0x600);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            M2C_FIELD(arg0, s32 *, 4) = 3;
        }
    }
}

#pragma push
#pragma sdata_threshold 0
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80253AC8(void);
#pragma cplusplus reset
s32 fn_80253AC8(void) {
#pragma dont_inline on
void fn_8027B104(void);
extern u8 lbl_804131F8[],lbl_8041361C[];
extern void *lbl_8046E738[];
extern s32 lbl_80471D88,lbl_80471D8C;
s32 result;
void *obj;
s32 p;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804131F8+4);
result=0;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_8041361C+4);
lbl_80471D88++;
lbl_80471D8C++;
if(lbl_8046E734==1) {
p=(s32)fn_802519D4();
if(((s32 (*)(void *))fn_8024E654)((void *)(p+0x5C))==1) {
if(lbl_8046E734==1) fn_8027B104();
M2C_FIELD(p,s32 *,0x5C)=0;
}
}
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_8041361C+0x6C);
result=0;
obj=lbl_8046E738[0];
if(obj) {
M2C_FIELD(lbl_804131F8,s32 **,0x74)=&result;
M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804131F8+0x6C);
}
return result;
#pragma dont_inline reset
#pragma pop
}

#pragma cplusplus off
s32 fn_80253C20(s32 arg0);
#pragma cplusplus reset
s32 fn_80253C20(s32 arg0) {
 void fn_8024DF94(void *);
 void fn_802546D4(s32);
 s32 fn_80253F7C(s32);
 extern u8 lbl_804132CC[],lbl_80413474[];
 extern s32 lbl_8046E734;
 extern void *lbl_8046E738[];
 s32 scratch[2];
 s32 result,inner;
 s32 i;
 u8 *base,*p;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804132CC+4);
 result=0;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 obj=M2C_FIELD(p,void **,0x524);
 if(obj) {
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x7FFFFFFF,scratch);
 if(M2C_FIELD(p,s32 *,0x538)==1) {
 obj=M2C_FIELD(p,void **,0x524);
 if(M2C_FIELD(*(void **)obj,s32 (**)(void *,s32),0x24)(obj,1)<=3) {
 obj=M2C_FIELD(p,void **,0x524);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,void *),0x20)(obj,1,p+0x530);
 }
 }
 }
 }
 }
 }
 }
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) if(p) fn_8024DF94(p);
 }
 }
 fn_802546D4(arg0);
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)==1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80413474,s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_804132CC,s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804132CC+0x6C);
 }
 return result;
}

#pragma cplusplus off
s32 fn_80253E64(s32 arg0);
#pragma cplusplus reset
s32 fn_80253E64(s32 arg0) {
 s32 fn_80253F7C(s32);
 extern u8 lbl_804133A0[], lbl_80413474[];
 extern void *lbl_8046E738[];
 s32 result, inner;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804133A0+4);
 result=0;
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)!=1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80413474,s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_804133A0,s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804133A0+0x6C);
 }
 return result;
}

s32 fn_802540AC(void *arg0);
#pragma cplusplus off
s32 fn_80253F7C(s32 arg0);
#pragma cplusplus reset
s32 fn_80253F7C(s32 arg0) {
    extern s32 lbl_8046E734;
    u8 *p;
    s32 i;
    s32 found;
    u8 *w;
    void (*cb)(s32);
    s32 cbarg;

    if (lbl_8046E734 != 1) return 0;
    p = fn_802519D4();
    if (((s32 (*)(void *))fn_8024E654)(p + 0x58) != 1) return 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x40);
    cbarg = M2C_FIELD(w, s32 *, 0x44);
    if (cb != NULL) cb(cbarg);
    found = 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) != 1) {
        p += 0x70;
        for (i = 0; i < 8; i++) {
            if (p != NULL && fn_802540AC(p) == 1) found = 1;
            p += 0x690;
        }
    }
    w = fn_802519D4();
    M2C_FIELD(w, s32 *, 0x58) = 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x48);
    cbarg = M2C_FIELD(w, s32 *, 0x4C);
    if (cb != NULL) cb(cbarg);
    if (found != 1 && M2C_FIELD(fn_802519D4(), s32 *, 0x24) != 1) {
        w = fn_802519D4();
        cb = M2C_FIELD(w, void (**)(s32), 0x50);
        cbarg = M2C_FIELD(w, s32 *, 0x54);
        if (cb != NULL) cb(cbarg);
    }
    return found;
}

#pragma cplusplus off
s32 fn_802540AC(void *arg0);
#pragma cplusplus reset
s32 fn_802540AC(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    void *fn_802519D4(void);
    s32 fn_802541D8(void *);
    extern const char lbl_803D1050[];
    extern u8 lbl_80413548[];
    extern s32 lbl_8046E734;
    extern void *lbl_8046E738[];
    s32 ret;
    void *p;
    if (lbl_8046E734 != 1) return 0;
    if (arg0 == NULL) { fn_8024E658((s32)(lbl_803D1050 + 0x29)); return 0; }
    if (M2C_FIELD(arg0, s32 *, 0) != 1) return 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 1) return 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x24) == 1) return 0;
    if (M2C_FIELD(arg0, s32 *, 0x678) == 1) return 0;
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80413548, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413548 + 4);
    }
    ret = fn_802541D8(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80413548, s32 **, 0x74) = &ret;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413548 + 0x6C);
    }
    return ret;
}

#pragma cplusplus off
s32 fn_802541D8(void *arg0);
#pragma cplusplus reset
s32 fn_802541D8(void *arg0) {
 s32 fn_8027B170(s32); s32 fn_8027B134(void *); s32 fn_8027E3D0(void *);
 s32 fn_8027C098(void *); s32 fn_8025493C(s32,s32); void fn_80254C5C(s32 *);
 void *handle, *other;
 s32 state, result;
 M2C_FIELD(arg0,s32*,0x7C)=1;
 if(M2C_FIELD(arg0,s32*,0)!=1) {M2C_FIELD(arg0,s32*,0x7C)=0;return 0;}
 handle=M2C_FIELD(arg0,void**,0x58);
 lbl_80471D90[0]=arg0;
 M2C_FIELD(arg0,s32*,0x80)=1;
 fn_8027B170((s32)handle);
 if(M2C_FIELD(arg0,void**,0x524)) M2C_FIELD(arg0,s32*,0x53C)=fn_802448E0(M2C_FIELD(arg0,void**,0x524),1);
 else M2C_FIELD(arg0,s32*,0x53C)=0;
 state=M2C_FIELD(arg0,s32*,4);
 M2C_FIELD(arg0,s32*,0x80)=0;
 if(state==0)M2C_FIELD(arg0,s32*,0x84)=0;
 else {
 M2C_FIELD(arg0,s32*,0x84)=1;
 switch(state) {
 case 1:
 other=M2C_FIELD(arg0,void**,0x58);
 fn_802534A4(arg0);
 if(M2C_FIELD(arg0,s32*,0x4F0)!=1) {
 if(M2C_FIELD(arg0,s32*,0x5D8)==1 || M2C_FIELD(arg0,s32*,0x600)==1)fn_8025382C(arg0);
 else if(fn_8027E3D0(M2C_FIELD(arg0,void**,0x58))==3) {
 fn_80252228(arg0);
 if(M2C_FIELD(arg0,s8*,0x92)==0)fn_80252C80(arg0,0);
 }
 result=fn_8027E3D0(other);
 if(result==4 || result==6)M2C_FIELD(arg0,s32*,4)=2;
 }
 break;
 case 2:fn_80253A08(arg0);break;
 }
 if(M2C_FIELD(arg0,void**,0x5C) && fn_8024E800(M2C_FIELD(arg0,void**,0x5C))!=0)M2C_FIELD(arg0,s32*,4)=4;
 if(M2C_FIELD(arg0,void**,0x64) && fn_8024DEC8(M2C_FIELD(arg0,void**,0x64))==1)M2C_FIELD(arg0,s32*,4)=4;
 if((u32)(M2C_FIELD(arg0,s32*,4)-1)<=1) {
 if((s32)M2C_FIELD(arg0,u8*,0x91)==1 && fn_80240A94(M2C_FIELD(arg0,void**,0x64))==0) {
 fn_8025227C(arg0);M2C_FIELD(arg0,u8*,0x91)=0;
 }
 if(M2C_FIELD(arg0,s8*,0x90)==0 && M2C_FIELD(arg0,s8*,0x91)==0 && fn_80240A94(M2C_FIELD(arg0,void**,0x64))==0)fn_80252F64(arg0);
 }
 state=M2C_FIELD(arg0,s32*,4);
 if(state!=0 && state!=3) {
 if(fn_8027C098((void*)fn_80253198(arg0))==1) {
 if(fn_8025493C((s32)arg0,0))fn_80254C5C((s32*)((u8*)arg0+0x5D8));
 if(fn_8025493C((s32)arg0,1))fn_80254C5C((s32*)((u8*)arg0+0x600));
 }
 }
 }
 result=fn_8027B134(handle)!=1;
 M2C_FIELD(arg0,s32*,0x7C)=0;
 return result;
}

#pragma cplusplus off
void fn_8025446C(s32 arg0);
#pragma cplusplus reset
void fn_8025446C(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x58) = arg0;
}

#pragma cplusplus off
void fn_8025449C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8025449C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
}

#pragma cplusplus off
void fn_802544A4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_802544A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}

#pragma cplusplus off
s32 fn_802544AC(s32 arg0);
#pragma cplusplus reset
s32 fn_802544AC(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D1050[192];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D1050 + 0x51));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x7C) != 1;
}

#pragma cplusplus off
void fn_80254510(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80254510(void *arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = arg1;
}

#pragma cplusplus off
void fn_80254558(void *arg0);
#pragma cplusplus reset
void fn_80254558(void *arg0) {
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;

    fn_8024D4C8();
    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = 1;
    fn_8024E774();
    temp_r3_2 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(temp_r3_2, s32 *, 0x24) = 0;
    fn_8024D4CC();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
        var_r29 = 0;
loop_6:
        temp_r3_3 = fn_802519D4();
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x78) = 1;
        }
        M2C_FIELD(temp_r3_3, s32 *, 0x24) = 1;
        fn_80248F78();
        temp_r3_4 = fn_802519D4();
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        M2C_FIELD(temp_r3_4, s32 *, 0x24) = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
            var_r29 += 1;
            if (var_r29 < 0xA) {
                goto loop_6;
            }
        }
    }
}

#pragma cplusplus off
void fn_80254634(void *arg0);
#pragma cplusplus reset
void fn_80254634(void *arg0) {
    fn_8024DF08(arg0, 1);
    fn_8024E8BC(fn_80253308(arg0));
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80254670(void *arg0);
#pragma cplusplus reset
s32 fn_80254670(void *arg0) {
    return fn_8024E83C(fn_80253308(arg0)) != 1;
}
#pragma pop

#pragma cplusplus off
void fn_802546A4(s32 arg0);
#pragma cplusplus reset
void fn_802546A4(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) = arg0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_802546D4(s32 arg0);
#pragma cplusplus reset
void fn_802546D4(s32 arg0) {
 void *fn_802519D4(void);
 void fn_80252AF8();
 s32 fn_80253930(void *);
 extern s32 lbl_8046E734;
 void *base;
 u8 *p;
 s32 i;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=(u8*)base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 if(M2C_FIELD(p,s32 *,0x4F0)==1 && fn_80253930(p)==1) M2C_FIELD(p,s32 *,0x4F0)=0;
 if(M2C_FIELD(p,s32 *,0x678)==1 && fn_80253128((s32)p)==1) fn_80252AF8(p);
 }
 }
 }
 }
}
#pragma dont_inline reset

#pragma cplusplus off
void fn_80254798(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80254798(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5F4);
    if (M2C_FIELD(arg0, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg1 + 0xC0, temp_r31, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x5F4) = arg1;
}

#pragma cplusplus off
void fn_80254834(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80254834(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    void *temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r31 = (char *)arg0 + (arg1 * 0x28);
    temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg2 + 0xC0, temp_r30, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = arg2;
    }
    M2C_FIELD(temp_r31, s32 *, 0x5F4) = arg2;
}

#pragma cplusplus off
void fn_802548E0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_802548E0(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    u8 *temp_r31;
    u32 temp_r4;

    temp_r31 = (u8 *) arg0 + arg1 * 0x28;
    temp_r4 = M2C_FIELD(temp_r31, u32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
}

#pragma cplusplus off
s32 fn_8025493C(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8025493C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x28)), s32 *, 0x5FC);
}

#pragma cplusplus off
void fn_8025494C(s32 *arg0);
#pragma cplusplus reset
void fn_8025494C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r5 = arg0[2];
        temp_r0 = arg0[9];
        temp_r4 = arg0[5];
        if (temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32, s32), 0x14);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

#pragma cplusplus off
void fn_802549CC(s32 *arg0);
#pragma cplusplus reset
void fn_802549CC(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r0 = arg0[9];
        temp_r5 = arg0[2];
        if (temp_r0 != 0 && temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32), 0x18);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

#pragma cplusplus off
s32 fn_80254A50(void *arg0_);
#pragma cplusplus reset
s32 fn_80254A50(void *arg0_) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    s32 (*temp_r12)(s32);
    s32 var_r0;
    s32 var_r5;
    s32 temp_r4;
    s32 temp_r0;

    var_r5 = 0;
    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    temp_r4 = arg0[2];
    temp_r0 = arg0[9];
    if (temp_r4 != 0) {
        temp_r12 = M2C_FIELD(temp_r4, s32 (**)(s32), 0x1C);
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

#pragma cplusplus off
void fn_80254AF4(s32 *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80254AF4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x24);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

#pragma cplusplus off
void fn_80254B6C(void *arg0_, s32 arg1);
#pragma cplusplus reset
void fn_80254B6C(void *arg0_, s32 arg1) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x28);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

#pragma cplusplus off
void fn_80254BE4(s32 *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80254BE4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x30);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

#pragma cplusplus off
void fn_80254C5C(s32 *arg0);
#pragma cplusplus reset
void fn_80254C5C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32), 0x34);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80254CD4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma cplusplus reset
s32 fn_80254CD4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 extern void *lbl_80471D98[];
 s32 a,b,c; void *obj; void *table; void **entry; s32 result;
 entry=&lbl_80471D98[arg1*2];table=*entry;
 if(!table)return 0;
 if(table) {
 if(M2C_FIELD(entry,s32*,4)==0) {void (*init)(void)=M2C_FIELD(table,void (**)(void),0);if(init)init();}
 M2C_FIELD(entry,s32*,4)++;
 }
 obj=(u8*)arg0+arg1*0x28;
 M2C_FIELD(obj,s32*,0x5DC)=arg1;M2C_FIELD(obj,void**,0x5E0)=table;
 M2C_FIELD(obj,s32*,0x5E4)=arg2;M2C_FIELD(obj,s32*,0x5E8)=arg3;
 M2C_FIELD(obj,s32*,0x5F4)=arg4;M2C_FIELD(obj,s32*,0x5F0)=1;M2C_FIELD(obj,s32*,0x5F8)=-1;
 result=0;
 table=*entry;
 if(table) {s32 (*size)(s32*,s32*,s32*)=M2C_FIELD(table,s32 (**)(s32*,s32*,s32*),8);if(size)result=size(&a,&b,&c);}
 if(result>arg3) {fn_8024E658((s32)lbl_803D1110);return 0;}
 result=fn_80242770(arg2+a,b,c);
 if(!result) {fn_8024E658((s32)(lbl_803D1110+0x29));return 0;}
 M2C_FIELD(obj,s32*,0x5EC)=result;result=0;
 table=*entry;
 {s32 offset=a;
 if(table) {s32 (*create)(s32,s32)=M2C_FIELD(table,s32 (**)(s32,s32),0xC);if(create)result=create(arg2,offset);}
 }
 if(!result) {fn_8024E658((s32)(lbl_803D1110+0x50));return 0;}
 M2C_FIELD(obj,s32*,0x5FC)=result;M2C_FIELD(obj,s32*,0x5D8)=1;return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80254E74(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80254E74(s32 arg0, s32 arg1) {
extern void *lbl_80471D98[];
s32 *p=(s32 *)(arg0+arg1*0x28);
void **obj=(void **)p[0x5EC/4];
void *entry=lbl_80471D98[p[0x5DC/4]*2];
s32 valid;
void *cbobj;
void (*cb)(s32);
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
s32 handle=p[0x5FC/4];
cbobj=(void *)p[0x5E0/4];
if(handle!=0 && cbobj!=NULL) {
cb=M2C_FIELD(cbobj,void (**)(s32),0x18);
if(cb!=NULL) cb(handle);
}
}
M2C_FIELD(*obj,void (**)(void *),0x14)(obj);
}
}

#pragma cplusplus off
void fn_80254F70(s32 arg0);
#pragma cplusplus reset
void fn_80254F70(s32 arg0) {
 extern void *lbl_80471D98[];
 void **entry; void *handle; void *resource; void *table; s32 valid;
 entry=&lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2];
 if(!*entry)valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 handle=M2C_FIELD(arg0,void**,0x24);resource=M2C_FIELD(arg0,void**,0x14);
 if(handle) {
 fn_8024E774();
 if(!lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2])valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 void *h=M2C_FIELD(arg0,void**,0x24);table=M2C_FIELD(arg0,void**,8);
 if(h&&table) {void (*stop)(void*)=M2C_FIELD(table,void (**)(void*),0x18);if(stop)stop(h);}
 }
 M2C_FIELD(arg0,s32*,0)=0;
 table=*entry;
 if(handle&&table) {void (*destroy)(void*)=M2C_FIELD(table,void (**)(void*),0x10);if(destroy)destroy(handle);}
 table=*(void**)resource;
 M2C_FIELD(table,void (**)(void*),0xC)(resource);
 M2C_FIELD(arg0,s32*,0x24)=0;
 table=*entry;
 if(table) {
 s32 refs=M2C_FIELD(entry,s32*,4);
 if(refs) {
 refs--;M2C_FIELD(entry,s32*,4)=refs;
 if(!refs) {void (*finish)(void)=M2C_FIELD(table,void (**)(void),4);if(finish)finish();}
 }
 }
 }
 }
}

#pragma cplusplus off
M2C_UNK fn_8025511C(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8025511C(void *arg0, s32 arg1) {
    extern void *lbl_80471D98[];

    lbl_80471D98[arg1 * 2] = arg0;
}

#pragma cplusplus off
void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8025511C(void *, s32);
    void fn_80252AF8();
    M2C_UNK fn_80254CD4(s32, s32, s32, s32, s32);
    extern u8 lbl_804136F0[];

    fn_8025511C(lbl_804136F0, 1);
    fn_80252AF8(arg0);
    fn_80254CD4(arg0, 1, arg1, arg2, arg3);
}

#pragma cplusplus off
void fn_802551AC(s32 arg0);
#pragma cplusplus reset
void fn_802551AC(s32 arg0) {
    void fn_80252AF8();
    void fn_80254F70(s32);
    fn_80252AF8();
    fn_80254F70(arg0 + 0x600);
}

#pragma cplusplus off
s32 fn_802551E0(void);
#pragma cplusplus reset
s32 fn_802551E0(void) {
    return 0x2CEA0;
}

#pragma cplusplus off
void fn_802551EC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_802551EC(s32 arg0, s32 arg1) {
    void fn_80254834(s32, s32, s32);

    fn_80254834(arg0, 1, arg1);
}

#pragma cplusplus off
void fn_802551F8(void);
#pragma cplusplus reset
void fn_802551F8(void) {
    fn_8022CDB0();
}

#pragma cplusplus off
void fn_802551FC(void);
#pragma cplusplus reset
void fn_802551FC(void) {
    void fn_8022CEE0(void);
    fn_8022CEE0();
}

#pragma cplusplus off
s32 fn_80255200(s32 *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_80255200(s32 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = 0x291E4;
    *arg1 = 0x34BC;
    *arg2 = 0x800;
    return *arg0 + *arg1 + *arg2;
}

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80255230(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    extern const u8 lbl_803D1190[];
    s32 temp_r3 = fn_80230104(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        fn_8024E658((s32) lbl_803D1190);
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}
#pragma pop

#pragma cplusplus off
void fn_802552B4(void);
#pragma cplusplus reset
void fn_802552B4(void) {
    M2C_UNK fn_802305E0();
    fn_802305E0();
}

#pragma cplusplus off
void fn_802552B8(void);
#pragma cplusplus reset
void fn_802552B8(void) {
    M2C_UNK fn_80230AA8();
    fn_80230AA8();
}

#pragma cplusplus off
void fn_802552BC(void);
#pragma cplusplus reset
void fn_802552BC(void) {
    M2C_UNK fn_80230C80();
    fn_80230C80();
}

#pragma cplusplus off
s32 fn_802552C0(void);
#pragma cplusplus reset
s32 fn_802552C0(void) {
    s32 fn_80230D1C();

    switch (fn_80230D1C()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

#pragma cplusplus off
void fn_80255330(void);
#pragma cplusplus reset
void fn_80255330(void) {
    M2C_UNK fn_80231B9C();
    fn_80231B9C();
}

void fn_802315AC();

#pragma cplusplus off
void fn_80255334(void);
#pragma cplusplus reset
void fn_80255334(void) {
    fn_802315AC();
}

#pragma cplusplus off
void fn_80255338(void);
#pragma cplusplus reset
void fn_80255338(void) {
    M2C_UNK fn_80231638();
    fn_80231638();
}

#pragma cplusplus off
void fn_8025533C(void);
#pragma cplusplus reset
void fn_8025533C(void) {
    void fn_802320CC();
    fn_802320CC();
}

#pragma cplusplus off
void fn_80255340(void);
#pragma cplusplus reset
void fn_80255340(void) {
    M2C_UNK fn_80231F3C();
    fn_80231F3C();
}

#pragma cplusplus off
void fn_80255344(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80255344(void *arg0, s32 arg1, s32 arg2) {
    void fn_80286FD4(void *, s32);
    void fn_80286FDC(void *, s32);
    void fn_80286FE8(void *, s32);
    void fn_80286FF4(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    void fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = M2C_FIELD(arg0, void **, 0xC8);

    fn_80287618(temp_r31, 4);
    fn_80286FD4(temp_r31, (s32) fn_8024B6EC);
    fn_80286FDC(temp_r31, (s32) fn_8024A800);
    fn_80286FE8(temp_r31, (s32) fn_8024AED8);
    fn_80286FF4(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

#pragma cplusplus off
void fn_80255404(void *arg0);
#pragma cplusplus reset
void fn_80255404(void *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            M2C_FIELD(arg0, s32 *, 0x554) -= 1;
            slot[0x558 / 4] = 0;
        }
    }
}

#pragma cplusplus off
s32 fn_802554A0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_802554A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D11C0[];
    s32 result;

    if (arg1 < 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x554) >= 0x20) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
        result = fn_80251760(arg0, arg1);
    } else {
        result = ((s32 (*)(s32)) fn_80251794)(arg1);
    }
    if (result == 0) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    ((s32 *) ((u8 *) arg0 + 0x558))[M2C_FIELD(arg0, s32 *, 0x554)] = result;
    M2C_FIELD(arg0, s32 *, 0x554) += 1;
    return result;
}

#pragma pop

#pragma cplusplus off
void fn_80255554(void *arg0);
#pragma cplusplus reset
void fn_80255554(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x554) = 0;
}

#pragma cplusplus off
s32 fn_80255560(void *arg0);
#pragma cplusplus reset
s32 fn_80255560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x554);
}

#pragma cplusplus off
s32 fn_80255568(void);
#pragma cplusplus reset
s32 fn_80255568(void) {
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma cplusplus reset
typedef struct Work80255570 { u8 arr[0x40]; struct { u8 pad[8]; u8 *p; } a; struct { u8 pad[8]; u8 *p; } b; } Work80255570;
#pragma opt_common_subs on
void fn_80255570(s32 arg0) {
extern Work80255570 lbl_80471DA8;
extern const u8 lbl_803D1258[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_804739E4,lbl_804739E8,lbl_804739EC,lbl_804739F0,lbl_804739F4,lbl_804739F8;
#pragma pop
M2C_UNK memcpy(void*,const void*,u32);
void fn_802864A0(s32*,s32*,u32);
void fn_802609AC(s32,s32,s32,s32,s32,s32,s32,s32);
s8 tbl[64];
Work80255570 *w;
const u8 *perm;
u8 *work;
const s8 *t1;
const s8 *t2;
s32 off;
struct { s32 n; } index;
w=&lbl_80471DA8;
perm=lbl_803D1258;
for(index.n=0;index.n<64;index.n++) tbl[index.n]=index.n;
work=lbl_80471DA8.arr;
t1=(const s8*)(perm+0x20);
t2=(const s8*)(perm+0x60);
off=0;
for(index.n=0;index.n<8;index.n++) {
u8 *dst=(u8*)(arg0+off);
dst[0x1120]=tbl[t1[0]]; work[tbl[off+0]]=t2[0];
dst[0x1121]=tbl[t1[1]]; work[tbl[off+1]]=t2[1];
dst[0x1122]=tbl[t1[2]]; work[tbl[off+2]]=t2[2];
dst[0x1123]=tbl[t1[3]]; work[tbl[off+3]]=t2[3];
dst[0x1124]=tbl[t1[4]]; work[tbl[off+4]]=t2[4];
dst[0x1125]=tbl[t1[5]]; work[tbl[off+5]]=t2[5];
dst[0x1126]=tbl[t1[6]]; work[tbl[off+6]]=t2[6];
dst[0x1127]=tbl[t1[7]]; work[tbl[off+7]]=t2[7];
off+=8;
t1+=8;
t2+=8;
}
w->a.p=(u8*)arg0+0x1120;
w->b.p=w->arr;
fn_802864A0((s32*)((u8*)arg0+0x1100),(s32*)perm,8);
memcpy((u8*)arg0+0x11E0,perm+0xA0,0x20);
M2C_FIELD(arg0,s32*,0x1200)=lbl_804739F8-0x10;
M2C_FIELD(arg0,s32*,0x1204)=0x15;
M2C_FIELD(arg0,s32*,0x1208)=lbl_804739F4-0x20;
M2C_FIELD(arg0,s32*,0x120C)=0x13;
M2C_FIELD(arg0,s32*,0x1210)=lbl_804739F0-0x20;
M2C_FIELD(arg0,s32*,0x1214)=0x12;
M2C_FIELD(arg0,s32*,0x1218)=lbl_804739EC-0x20;
M2C_FIELD(arg0,s32*,0x121C)=0x11;
M2C_FIELD(arg0,s32*,0x1220)=lbl_804739E8-0x20;
M2C_FIELD(arg0,s32*,0x1224)=0x10;
M2C_FIELD(arg0,s32*,0x1228)=lbl_804739E4-0x20;
M2C_FIELD(arg0,s32*,0x122C)=0x0F;
((void (*)(void))fn_802609AC)();
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_802558C4(void *arg0);
#pragma cplusplus reset
void fn_802558C4(void *arg0) {
    extern s32 lbl_80472790[];
    extern s32 lbl_80472818[];
    extern s32 lbl_804739DC[];
    extern s32 lbl_804739E0[];
    extern void *lbl_80473A40[4];
    s32 *table = lbl_80473A40[2];

    if (M2C_FIELD(arg0, s32 *, 0xD00) != 8) {
        if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[0];
        } else {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[1];
        }
        M2C_FIELD(arg0, s32 *, 0xD40) = table[2];
        M2C_FIELD(arg0, s32 *, 0xD44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
        M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_80472790[0];
        M2C_FIELD(arg0, s32 *, 0xD50) = lbl_80472818[0];
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_804739DC[0];
    M2C_FIELD(arg0, s32 *, 0xD50) = lbl_804739E0[0];
}

#pragma cplusplus off
void fn_80255950(s32 arg0);
#pragma cplusplus reset
void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];
    extern s32 lbl_803D1318[];

    lbl_80471E00[0] = arg0;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920((void *) (arg0 + 0x1160));
    lbl_80471E04[2] = lbl_803D1318;
}

#pragma cplusplus off
void fn_802559B0(void);
#pragma cplusplus reset
void fn_802559B0(void) {
    M2C_UNK fn_80257BE8();
    fn_80257BE8(0);
}

#pragma cplusplus off
void fn_802559B8(void *arg0);
#pragma cplusplus reset
void fn_802559B8(void *arg0) {
    void fn_8026B930(void *, s32);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];

    M2C_FIELD(arg0, void **, 0xC84) = fn_8026B930;
    M2C_FIELD(arg0, s32 *, 0x9B4) = lbl_80471E00[0] + 0x1160;
    M2C_FIELD(arg0, s32 *, 0xC68) = lbl_80471E04[2][0];
    M2C_FIELD(arg0, s32 *, 0xC6C) = lbl_80471E04[2][1];
}

static inline void ClearTail_802559F8(s64 *p) {
    s32 i;
    for (i = 17; i < 34; i++) p[i] = 0;
    for (i = 34; i < 51; i++) p[i] = 0;
    for (i = 51; i < 68; i++) p[i] = 0;
    for (i = 68; i < 79; i++) p[i] = 0;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction on
#pragma cplusplus off
s32 fn_802559F8(void *arg0);
#pragma cplusplus reset
#pragma scheduling 750
#pragma use_lmw_stmw on
#pragma scheduling 750
#pragma push
#pragma opt_lifetimes off
s32 fn_802559F8(void *arg0) {
    typedef s32 (*CreateFn)(void *, void *);
    typedef void (*BindFn)(s32, s32);
    s32 h0, h1, h2, h3, h4, h5;
    s64 *a;
    CriZeroSub559F8 *b;
    u8 *desc;
    s32 i;
CreateFn create;

    a = (s64 *) arg0;
    for (i = 0; i < 17; i++) {
        *a++ = 0;
    }
    b = (CriZeroSub559F8 *) a;
    for (i = 0; i < 17; i++) {
        ((CriZeroObj559F8 *) arg0)->sub.pre[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        b->arr[i] = 0;
    }
    for (i = 0; i < 17; i++) {
        b->arr[17 + i] = 0;
    }
    create=M2C_FIELD(arg0, CreateFn *, 0xD3C);
    for (i = 0; i < 17; i++) {
        b->arr[34 + i] = 0;
    }
    for (i = 0; i < 11; i++) {
        b->arr[51 + i] = 0;
    }
    desc = (u8 *) arg0 + 0x9C4;
    M2C_FIELD(desc, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0xC8C);
    M2C_FIELD(desc, void **, 0x20) = (u8 *) arg0 + 0x300;
    M2C_FIELD(desc, s32 *, 0x30) = 0;
    M2C_FIELD(desc, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0xD4C);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF0;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD0C);
    h0 = create(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD10);
    h1 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD14);
    h2 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD18);
    h3 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0xD50);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF4;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD1C);
    h4 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(desc, void **, 0x28) = (u8 *) arg0 + 0xCF8;
    M2C_FIELD(desc, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0xD20);
    h5 = M2C_FIELD(arg0, CreateFn *, 0xD3C)(arg0, desc);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD0C), h0);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD10), h1);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD14), h2);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD18), h3);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD1C), h4);
    M2C_FIELD(arg0, BindFn *, 0xC84)(M2C_FIELD(arg0, s32 *, 0xD20), h5);
    return 0;
}
#pragma pop
#pragma scheduling 750
#pragma use_lmw_stmw reset
#pragma scheduling 750
#pragma opt_strength_reduction reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80255EA0(void *arg0);
#pragma cplusplus reset
s32 fn_80255EA0(void *arg0) {
    u8 *p;
    s32 *r;
    s32 mask2;
    u8 *ctx;
    s32 mask;
    s32 i;
    s32 res[6];

    ctx = (u8 *)arg0 + 0x9C4;
    r = res;
    p = arg0;
    i = 0;
    M2C_FIELD(ctx, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0xC8C);
    M2C_FIELD(ctx, void **, 0x20) = (u8 *)arg0 + 0x340;
    M2C_FIELD(ctx, s32 *, 0x30) = 1;
    for (mask = M2C_FIELD(arg0, s32 *, 0xCEC) << 2; i < 6; i++) {
        if (mask < 0) {
            M2C_FIELD(ctx, s32 *, 0x1C) = M2C_FIELD(p, s32 *, 0xD0C);
            *r = M2C_FIELD(arg0, s32 (**)(void *, void *), 0xD40)(arg0, ctx);
        }
        mask <<= 1;
        p += 4;
        r++;
    }
    if ((mask2 = M2C_FIELD(arg0, s32 *, 0xCEC) << 2) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD0C), res[0]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD10), res[1]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD14), res[2]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD18), res[3]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD1C), res[4]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD20), res[5]);
    return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80255FE8(s32 arg0);
#pragma cplusplus reset
void fn_80255FE8(s32 arg0) {
    void fn_80256028();
    void fn_8025A3C4();
    M2C_UNK fn_8025F7F0();
    fn_8025A3C4(arg0 + 0xA4C);
    fn_8025F7F0(arg0 + 0xA4C);
    fn_80256028(arg0);
}

#pragma global_optimizer on
#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_80256028();
#pragma cplusplus reset
#pragma cplusplus off
void fn_80256028(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma global_optimizer off
#pragma global_optimizer off
#pragma opt_strength_reduction off
void fn_80256028(void *arg0) {
    s32 mode;
    s32 *base;
    s32 *p;
    s32 buffer;

    mode = 4;
    base = (s32 *)((u8 *)arg0 + 0xAD4);
    p = base + 1;
    buffer = (s32)((u8 *)arg0 + 0x380);
    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    *base = mode;
    p[0] = buffer;
    p[2] = buffer;
    p[4] = buffer;
    p[6] = buffer;
    p[8] = buffer;
    p[10] = buffer;
    p[1] = 8;
    p[3] = 8;
    p[5] = 8;
    p[7] = 8;
    p[9] = 8;
    p[11] = 8;
}
#pragma opt_strength_reduction on
#pragma pop
#pragma global_optimizer off
#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_80256080(void *arg0);
#pragma cplusplus reset
#pragma scheduling 750
void fn_80256080(void *arg0) {
 CriEntries56080 entries;
 s32 mode;
 s32 height;
 s32 width;
 entries.p = (s32 *)((u8 *)arg0 + 0xAA4);
 mode = 4;
 if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) mode = -1;
 height = M2C_FIELD(arg0, s16 *, 0xC0E);
 width = M2C_FIELD(arg0, s16 *, 0xC0C);
 entries.p[1] = width;
 M2C_FIELD(arg0, s32 *, 0xAA0) = mode;
 entries.p[3] = width;
 entries.p[5] = height; entries.p[7] = height; entries.p[9] = height; entries.p[11] = height;
}
#pragma pop
#pragma peephole on

#pragma cplusplus off
void fn_802560C0(void *arg0);
#pragma cplusplus reset
void fn_802560C0(void *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        var_r4 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = var_r4;
    M2C_FIELD(arg0, s32 *, 0xAA0) = var_r4;
}

#pragma cplusplus off
s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2) {
    s32 fn_8021C530(const s8 *, s32);
    extern const s8 lbl_803D1320[];

    if (fn_8021C530(lbl_803D1320, arg0) != 0) {
        return -1;
    }
    if (arg1 != 0xDAC) {
        return -1;
    }
    return ((arg2 - 0x80) | (0x80 - arg2)) >> 31;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_80256158(void *arg0, void **arg1);
#pragma cplusplus reset
void fn_80256158(void *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange sp10,sp8;
s32 bits;
u32 *p,*aligned,*refill;
s32 mask,run,start,width,delta,total;
u32 acc,next,addr,v,value,peek;
s16 entry;
s32 skip,length;
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip=M2C_FIELD(arg0,s32*,0xD34);
aligned=(u32*)(addr&~3);
bits=(addr-(u32)aligned)*8;
acc=aligned[0]<<bits;
next=aligned[1];p=aligned+2;
bits+=skip;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>20;if(bits>20)v|=next>>(52-bits);
if((v>>8)==0)entry=lbl_804739C0[v];else entry=lbl_804739C4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip>0x800)continue;
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
bits=(addr-(u32)refill)*8;acc=refill[0]<<bits;next=refill[1];p=refill+2;
bits+=mask;if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_80256540(void *arg0, void **arg1);
#pragma cplusplus reset
void fn_80256540(void *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(void*,s32*,s32*,s32*);
BufRange sp10,sp8;
s32 bits;
u32 acc,next;
u32 *p;
s32 skip,mask,run,start,delta,width,flag,total;
s32 skip0;
u32 *aligned,*refill;
u32 addr,v,value,peek;
s16 entry;
s32 length;
u32 code2,code3;
s16 entry2,entry3;
s32 err;
flag=1;
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip0=M2C_FIELD(arg0,s32*,0xD34);
aligned=(u32*)(addr&~3);
acc=aligned[0];
bits=(addr-(u32)aligned)*8;
next=aligned[1];
acc<<=bits;
p=aligned+2;
bits+=skip0;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip0;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739C8[v];else entry=lbl_804739CC[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
M2C_FIELD(arg0,void (**)(void*),0xC64)(arg0);
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(!(M2C_FIELD(arg0,u32*,0xCE8)&32)){
code2=acc>>27;if(bits>27)code2|=next>>(59-bits);
entry2=lbl_804729F0[code2];
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&8){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}else{
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
M2C_FIELD(arg0,s32*,0xCEC)=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else M2C_FIELD(arg0,s32*,0xCEC)=0;
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
if(M2C_FIELD(arg0,u32*,0xCE8)&1){
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
}else{
if(M2C_FIELD(arg0,s32*,0xCEC))M2C_FIELD(arg0,void (**)(void*),0xC6C)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC7C)(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip<=0x800){
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
acc=refill[0];
bits=(addr-(u32)refill)*8;
next=refill[1];
acc<<=bits;
p=refill+2;
bits+=mask;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
flag=0;
}
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80256B00(void *arg0);
#pragma cplusplus reset
void fn_80256B00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

#pragma cplusplus off
void fn_80256B18(void *arg0);
#pragma cplusplus reset
void fn_80256B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x400;
}

#pragma global_optimizer reset
#pragma opt_pointercast on
#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
#pragma cplusplus reset
s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 bits=M2C_FIELD(arg0,s32*,0x988);
 u32 word=M2C_FIELD(arg0,u32*,0x980);
 u32 next=M2C_FIELD(arg0,u32*,0x984);
 u32 *ptr=M2C_FIELD(arg0,u32**,0x98c);
 s32 result;
 s32 remain;
 s32 value=word>>21;
 s32 width=arg1[1]; s32 shift=arg1[2];
 s16 entry;
 u32 extra;
 result=0;
 if(bits>21) value|=next>>(53-bits);
 if(((u32)value>>7)==0) entry=lbl_804728A0[value];
 else entry=lbl_804729A8[(u32)value>>6];
 value=(s8)entry;
 if(value==127) result=-1;
 else {
 u32 n=(u8)(entry>>8);
 bits+=n;
 if(bits>=32) {bits-=32; word=next<<bits; next=*ptr++;}
 else word<<=n;
 if(value==0) *arg2=*arg3;
 else {
 if(width!=0) {
 remain=32-width;
 if(bits>=remain) {
 bits-=remain;
 if(bits!=0) {word|=next>>(width-bits);extra=word>>remain;word=next<<bits;}
 else {extra=word>>remain;word=next;}
 next=*ptr++;
 } else {extra=word>>remain;bits+=width;word<<=width;}
 {s32 adjusted; s32 delta; value<<=width;delta=(arg1[3]-1)-extra;adjusted=value+delta;if(value>0) adjusted=value-delta;value=adjusted;}
 }
 value+=*arg3;
 *arg2=(s32)(value<<shift)>>shift;
 *arg3=*arg2;
 }
 if(arg1[0]) *arg2*=2;
 }
 M2C_FIELD(arg0,u32*,0x980)=word;
 M2C_FIELD(arg0,u32*,0x984)=next;
 M2C_FIELD(arg0,s32*,0x988)=bits;
 M2C_FIELD(arg0,u32**,0x98c)=ptr;
 return result;
}
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_80256CB8(void *arg0, void **arg1);
#pragma cplusplus reset
void fn_80256CB8(void *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80256B2C(void*,s32*,s32*,s32*);
BufRange sp10,sp8;
s32 bits;
u32 acc,next;
u32 *p;
s32 skip,mask,run,start,delta,width,flag,total;
s32 skip0;
u32 *aligned,*refill;
u32 addr,v,value,peek;
s16 entry;
s32 length;
u32 code2,code3;
s16 entry2,entry3;
s32 err;
void (*temp)(void*);
flag=1;
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);
skip0=M2C_FIELD(arg0,s32*,0xD34);
aligned=(u32*)(addr&~3);
acc=aligned[0];
bits=(addr-(u32)aligned)*8;
next=aligned[1];
acc<<=bits;
p=aligned+2;
bits+=skip0;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=skip0;
for(;;){
peek=acc>>9;if(bits>9)peek|=next>>(41-bits);
if(peek==0)break;
start=M2C_FIELD(arg0,s32*,0xCD8);
for(;;){
v=acc>>21;if(bits>21)v|=next>>(53-bits);
if((v>>7)==0)entry=lbl_804739D0[v];else entry=lbl_804739D4[(v>>6)&0x3ffffff];
length=entry&15;bits+=length;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=length;
run=((s32)(u8)((u32)entry>>2))>>2;
if(run==34)continue;
if(run==35){M2C_FIELD(arg0,s32*,0xCD8)+=33;continue;}
if(run==36)delta=-2;
else{
total=M2C_FIELD(arg0,s32*,0xCD8)+run;
M2C_FIELD(arg0,s32*,0xCD8)=total;
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry>>10;
if(total>M2C_FIELD(arg0,s32*,0xCE4))delta=-2;
else{
delta=total-start;M2C_FIELD(arg0,s32*,0xCE0)+=delta;
goto check_width;
wrap_width:
M2C_FIELD(arg0,s32*,0xCE0)-=width;M2C_FIELD(arg0,s32*,0xCDC)++;
check_width:
width=M2C_FIELD(arg0,s32*,0xB64);
if(M2C_FIELD(arg0,s32*,0xCE0)>=width)goto wrap_width;
}
}
break;
}
if((u32)(delta+0x10000)==0xfffe)break;
if(flag==0&&(u32)delta>1){
M2C_FIELD(arg0,void (**)(void*),0xC64)(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(!(M2C_FIELD(arg0,u32*,0xCE8)&32)){
code2=acc>>26;if(bits>26)code2|=next>>(58-bits);
entry2=lbl_80472A38[code2];
M2C_FIELD(arg0,u32*,0xCE8)=(u32)entry2>>8;
bits+=entry2&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry2&255);
}
if(M2C_FIELD(arg0,u32*,0xCE8)&16){
if(bits>=27){bits-=27;if(bits){acc|=next>>(5-bits);value=acc>>27;acc=next<<bits;}else{value=acc>>27;acc=next;}next=*p++;}
else{value=acc>>27;acc<<=5;bits+=5;}
M2C_FIELD(arg0,u32*,0xC8C)=value;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&8){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCA8),(s32*)((u8*)arg0+0xCA0));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xC90),(s32*)((u8*)arg0+0xCAC),(s32*)((u8*)arg0+0xCA4));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&4){
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
err=fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCCC),(s32*)((u8*)arg0+0xCC4));
err=err|fn_80256B2C(arg0,(s32*)((u8*)arg0+0xCB4),(s32*)((u8*)arg0+0xCD0),(s32*)((u8*)arg0+0xCC8));
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
if(err)break;
}
if(M2C_FIELD(arg0,u32*,0xCE8)&2){
code3=acc>>23;if(bits>23)code3|=next>>(55-bits);
entry3=lbl_804739D8[code3];
M2C_FIELD(arg0,s32*,0xCEC)=(entry3<<16)&0xFFF00000;
bits+=entry3&255;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=(entry3&255);
}else M2C_FIELD(arg0,s32*,0xCEC)=0;
M2C_FIELD(arg0,u32*,0x980)=acc;M2C_FIELD(arg0,u32*,0x984)=next;
M2C_FIELD(arg0,s32*,0x988)=bits;M2C_FIELD(arg0,u32**,0x98C)=p;
if(M2C_FIELD(arg0,u32*,0xCE8)&1){
M2C_FIELD(arg0,void (**)(void*),0xC68)(arg0);
M2C_FIELD(arg0,void (**)(void*),0xC70)(arg0);
M2C_FIELD(arg0,s32*,0xCA0)=0;M2C_FIELD(arg0,s32*,0xCA4)=0;
M2C_FIELD(arg0,s32*,0xCA8)=0;M2C_FIELD(arg0,s32*,0xCAC)=0;
M2C_FIELD(arg0,s32*,0xCC4)=0;M2C_FIELD(arg0,s32*,0xCC8)=0;
M2C_FIELD(arg0,s32*,0xCCC)=0;M2C_FIELD(arg0,s32*,0xCD0)=0;
}else{
temp=((void(**)(void*))((u8*)arg0+0xC74))[(M2C_FIELD(arg0,u32*,0xCE8)>>2)&3];
M2C_FIELD(arg0,void (**)(void*),0xC74)=temp;
if(M2C_FIELD(arg0,s32*,0xCEC))M2C_FIELD(arg0,void (**)(void*),0xC6C)(arg0);
temp(arg0);
M2C_FIELD(arg0,s32*,0xCF4)=0x400;M2C_FIELD(arg0,s32*,0xCF8)=0x400;M2C_FIELD(arg0,s32*,0xCF0)=0x400;
}
if(M2C_FIELD(arg0,s32*,0xDA8))break;
if(--M2C_FIELD(arg0,s32*,0xD48)<=0){
M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
M2C_FIELD(arg0,void (**)(void*),0xB54)(M2C_FIELD(arg0,void**,0xB58));
}
bits=M2C_FIELD(arg0,s32*,0x988);p=M2C_FIELD(arg0,u32**,0x98C);
mask=bits&7;
skip=(u32)p+((bits-mask+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C);
acc=M2C_FIELD(arg0,u32*,0x980);next=M2C_FIELD(arg0,u32*,0x984);
if(M2C_FIELD(arg0,s32*,0xD30)-skip<=0x800){
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),skip,(BufRange*)((u8*)arg0+0xD2C),&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp10);
M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7fffffff,(u8*)arg0+0xD2C);
addr=M2C_FIELD(arg0,u32*,0xD2C);refill=(u32*)(addr&~3);
acc=refill[0];
bits=(addr-(u32)refill)*8;
next=refill[1];
acc<<=bits;
p=refill+2;
bits+=mask;
if(bits>=32){bits-=32;acc=next<<bits;next=*p++;}else acc<<=mask;
}
flag=0;
}
fn_802449D0((BufRange*)((u8*)arg0+0xD2C),(u32)p+((bits+7)>>3)-8-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
fn_80259608((s32)arg1);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_802572E4(u8 *table);
#pragma cplusplus reset
void fn_802572E4(u8 *table) {
    s32 i;
    u32 c;
    u8 value;

    for (i = 0; i < 0x100; i++, table++) {
        c = i | 0x100;
        if (c == 0x100) {
            value = 4;
        } else if (c == 0x101) {
            value = 3;
        } else if (c - 0x102 <= 0xAD) {
            value = 1;
        } else if (c == 0x1B2) {
            value = 0x20;
        } else if (c == 0x1B3) {
            value = 0x40;
        } else if (c == 0x1B5) {
            value = 0x10;
        } else if (c == 0x1B7) {
            value = 0x80;
        } else {
            value = 0;
            if (c == 0x1B8) {
                value = 8;
            }
        }
        *table = value;
    }
}

#pragma cplusplus off
s32 fn_8025738C(void);
#pragma cplusplus reset
s32 fn_8025738C(void) {
    extern const u8 lbl_803D1328[256];
    u8 buf[256];
    s32 temp_r3;

    fn_802572E4(buf);
    temp_r3 = memcmp(buf, (void *) lbl_803D1328, 0x100);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_802573D0(u8 *arg0);
#pragma cplusplus reset
s32 fn_802573D0(u8 *arg0) {
    extern const u8 lbl_803D1328[256];
    s32 v;

    v = arg0[0];
    v <<= 8;
    v |= arg0[1];
    v <<= 8;
    v |= arg0[2];
    if (v != 1) {
        return 0;
    }
    return lbl_803D1328[arg0[3]];
}
#pragma pop

#pragma cplusplus off
u8 * fn_80257410(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
u8 *fn_80257410(u8 *arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p;
    s32 i;
    u32 next;
    u32 state;

    state = 0xFFFFFF00;
    p = arg0 - 1;
    for (i = 0; i < arg1; i++) {
        state |= *(p - i);
        next = state << 8;
        if (next == 0x01000000 && (arg2 & lbl_803D1328[state >> 24])) {
            return p - i;
        }
        state = next;
    }
    return NULL;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p = (u8 *) arg0;
    s32 i;
    u8 c;
    u32 state;

    state = 0xFFFFFF00;
    for (i = 0; i < arg1; i++) {
        c = p[i];
        if (state == 0x100 && (arg2 & lbl_803D1328[c])) {
            return (s32) (p + i - 3);
        }
        state = (state | c) << 8;
    }
    return 0;
}

#pragma cplusplus off
s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 lbl_803D1428[];
    s32 n;
    s32 e;
    s32 shift;
    s32 len;
    u32 buf;
    u32 w;
    u32 next;
    u32 bit;
    u32 v;
    s32 pos;
    u32 *p;

    p = (u32 *)(arg0 & ~3);
    pos = (arg0 - (s32)p) * 8;
    v = p[0];
    v <<= pos;
    w = p[1];
    if (pos != 0) {
        buf = w << pos;
        v |= w >> (32 - pos);
    } else {
        buf = w;
    }
    next = p[2];
    p += 3;
    if (v != 0x101) {
        return 0;
    }
    if (pos >= 27) {
        pos -= 27;
        buf = next;
        if (pos != 0) {
            buf = next << pos;
        }
        next = *p++;
    } else {
        buf <<= 5;
        pos += 5;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit != 0) {
        return 0;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit == 0) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23:
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 5;
        }
        break;
    case 11:
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 6;
        }
        break;
    default:
        return 0;
    }
    n = arg2 - 1;
    do {
        e = buf >> 21;
        if (pos > 21) {
            e |= next >> (53 - pos);
        }
        if ((u32)e != 8) {
            break;
        }
        pos += 11;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 11;
        }
        n -= 33;
    } while (n > 33);
    if ((u32)(n - 1) > 32) {
        return 0;
    }
    e = lbl_803D1428[n];
    len = (u8)e;
    shift = 32 - len;
    if (pos >= shift) {
        pos -= shift;
        if (pos != 0) {
            buf |= next >> (len - pos);
            shift = buf >> shift;
            buf = next << pos;
        } else {
            shift = buf >> shift;
            buf = next;
        }
        next = *p++;
    } else {
        shift = buf >> shift;
        pos += len;
        buf <<= len;
    }
    if ((u32)shift != (u32)e >> 8) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23:
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
        break;
    case 11:
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
        break;
    default:
        return 0;
    }
    return (s32)p + ((pos + 7) >> 3) - 8 - arg0 <= arg1;
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 lbl_803D1428[];
    u8 *found; s32 cursor,used,kind;
    s32 remaining;
    s32 e;
    s32 shift;
    s32 len;
    u32 buf;
    u32 w;
    u32 next;
    u32 bit;
    u32 v;
    s32 pos;
    u32 *p;

    p = (u32 *)(arg0 & ~3);
    pos = (arg0 - (s32)p) * 8;
    v=p[0];
    v <<= pos;
    w=p[1];
    if (pos != 0) {
        buf=w << pos;
        v |= w >> (32-pos);
    } else {
        buf=w;
    }
    next = p[2];
    p += 3;
    if (v != 0x101) {
        return 0;
    }
    if (pos >= 27) {
        pos -= 27;
        buf = next;
        if (pos != 0) {
            buf = next << pos;
        }
        next = *p++;
    } else {
        buf <<= 5;
        pos += 5;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit != 0) {
        return 0;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit == 0) {
        return 0;
    }
    w = buf >> 27;
if(pos>27)w |= next >> (59-pos);
if(w!=7)return 0;
pos+=5;
if(pos>=32){pos-=32;buf=next<<pos;next=*p++;}else buf<<=5;
remaining=arg2-1;
    do {
        e = buf >> 21;
        if (pos > 21) {
            e |= next >> (53 - pos);
        }
        if ((u32)e != 8) {
            break;
        }
        pos += 11;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 11;
        }
        remaining -= 33;
    } while (remaining > 33);
    if ((u32)(remaining - 1) > 32) {
        return 0;
    }
    e = lbl_803D1428[remaining];
    len = (u8)e;
    shift = 32 - len;
    if (pos >= shift) {
        pos -= shift;
        if (pos != 0) {
            buf |= next >> (len - pos);
            shift = buf >> shift;
            buf = next << pos;
        } else {
            shift = buf >> shift;
            buf = next;
        }
        next = *p++;
    } else {
        shift = buf >> shift;
        pos += len;
        buf <<= len;
    }
    if ((u32)shift != (u32)e >> 8) {
        return 0;
    }
    e=buf>>27;
if(pos>27)e |= next>>(59-pos);
if((u32)e!=7)return 0;
pos+=5;if(pos>=32){pos-=32;p++;}
cursor=(s32)p+((pos+7)>>3)-8;
used=cursor-arg0;
if(used>arg1)return 0;
for(;;) {
found=(u8*)fn_80257470(cursor,arg1-used,0xcc);
if(!found)return 0;
kind=fn_802573D0(found);
if(kind&4){if((((found[5]<<1)&6)|((found[6]>>7)&1))!=3)return 0;cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x40){cursor=(s32)(found+1);used=cursor-arg0;continue;}
if(kind&0x80){if((s32)(found+4)-arg0>arg1)return 0;break;}
if(kind&8){if(found[7]&0x40){if((s32)(found+7)-arg0>arg1)return 0;break;}return 0;}
return 0;
}
return 1;
}
#pragma global_optimizer reset

#pragma cplusplus off
void fn_80257B20(void);
#pragma cplusplus reset
void fn_80257B20(void) {

}

#pragma cplusplus off
void fn_80257B24(void *arg0);
#pragma cplusplus reset
void fn_80257B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

static inline s32 fn_80257BE8_inline(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}

#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma push
#pragma dont_inline off
#pragma inline on
#pragma cplusplus off
s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2) {
    s32 fn_8025A390();
    s32 *var_r4;
    HookOwner57B40 owner;
    owner = *(HookOwner57B40 *)&arg0;

    if (owner.address == 0) {
        var_r4 = (s32 *) lbl_80471E10;
    } else {
        if (fn_8025A390() != 0) {
            lbl_80471E10[2] = (void *) 0xFF030203;
            if (lbl_80471E10[0] != NULL) {
                ((void (*)(s32, s32)) lbl_80471E10[0])((s32) lbl_80471E10[1], 0xFF030203);
            }
            return 0xFF030203;
        }
        var_r4 = (s32 *) (owner.address + 0xBDC);
    }
    var_r4[0] = (s32) arg1;
    var_r4[1] = arg2;
    return 0;
}
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
s32 fn_80257BE8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80257BE8(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}
#pragma pop

#pragma cplusplus off
void fn_80257C70(void);
#pragma cplusplus reset
void fn_80257C70(void) {

}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2);
#pragma cplusplus reset
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2) {
typedef struct { u8 d[0x44]; } Blk44;
typedef struct { u8 d[0x80]; } Blk80;
s32 fn_8025A390();
s32 fn_802609A0();
void fn_8025DFEC();
void fn_8025DEBC(void *);
s32 fn_8026B0B4(void *, s32);
s32 ret;
u8 *p = arg0;
s32 a, b;
u8 *q = arg2;
if (fn_8025A390(p) != 0) return fn_80257BE8(0, 0xFF030209);
if (M2C_FIELD(p, s32 *, 0xCFC) == 2) return fn_802609A0(p, arg1, q);
a = M2C_FIELD(p, s32 *, 0xBE8);
b = M2C_FIELD(p, s32 *, 0xBEC);
*(Blk44 *)(p + 0xBF0) = *(Blk44 *)q;
fn_8025DEBC(p);
fn_80256080(p);
fn_802560C0(p);
fn_802559B8(p);
fn_802558C4(p);
ret = fn_8026B0B4(p, arg1);
fn_8025DFEC(p);
*M2C_FIELD(q, Blk80 **, 0x34) = *(Blk80 *)(p + 0xB5C);
M2C_FIELD(q, s32 *, 0x38) = M2C_FIELD(p, s32 *, 0xBE8) - a;
M2C_FIELD(q, s32 *, 0x3C) = M2C_FIELD(p, s32 *, 0xBEC) - b;
M2C_FIELD(q, s16 *, 0x40) = M2C_FIELD(p, s16 *, 0xC30);
return ret;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_80257DA4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_80257DA4(s32 arg0, s32 arg1) {
 M2C_UNK fn_80257BE8(); s32 fn_8025A390(); s32 fn_80259608(s32); s32 fn_80259860(s32,s32,s32);
 register s32 handle = arg0; s32 code; s32 status;
 if(fn_8025A390()){fn_80257BE8(0,0xFF03020A);return;}
 code=0xFF030305;
 do {status=fn_80259608(arg1); if(!status)break; if(status&0xCC){code=0;break;}}while(fn_80259860(arg1,1,4)==4);
 fn_80257BE8(handle,code);
}
#pragma pop
#pragma cplusplus off
void fn_80257E4C(void *arg0);
#pragma cplusplus reset
void fn_80257E4C(void *arg0) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void fn_802609A8();

    if (fn_8025A390() != 0) {
        fn_80257BE8(NULL, 0xFF030211);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA8) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xCFC) == 2) {
        fn_802609A8(arg0);
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off

#pragma cplusplus off
s32 fn_80257EB0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80257EB0(void *arg0, void *arg1) {
    typedef struct {
        u32 words[0x20];
    } Block80;
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void *out;
    void *context;

    out = arg1;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(NULL, 0xFF03020C);
    }
    *(Block80 *) out = *(Block80 *) ((u8 *) context + 0xB5C);
    return 0;
}
#pragma pop
#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80257F2C(void *arg0, s32 *arg1);
#pragma cplusplus reset
s32 fn_80257F2C(void *arg0, s32 *arg1) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    s32 *out;
    void *context;

    out = arg1;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020D);
    }
    *out = M2C_FIELD(context, s32 *, 0xC48);
    return 0;
}
#pragma pop
#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
#pragma cplusplus reset
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 fn_8025A390();
 Unk80257F8C *self=(Unk80257F8C*)arg0;
 s32 *o3=arg3;
 s32 *o2=arg2;
 s32 *o1=arg1;
 s32 rate;
 if(fn_8025A390(self)!=0) return fn_80257BE8(0,0xFF03020F);
 *o1=self->blocks<<11;
 *o2=self->count;
 rate=self->rate;
 if(rate==0x3FFFF) *o3=-1;
 else *o3=(self->count*rate)/1800;
 return 0;
}
#pragma dont_inline reset

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025A390();
    M2C_UNK fn_80257BE8();
    void *context;
    if (fn_8025A390(context = arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020E);
    }
    *arg1 = M2C_FIELD(context, s32 *, 0xC54);
    *arg2 = M2C_FIELD(context, s32 *, 0xC58);
    return 0;
}
#pragma global_optimizer reset

#pragma push
#pragma opt_address_propagation off
#pragma cplusplus off
void fn_802580C8(void);
#pragma cplusplus reset
void fn_802580C8(void) {
    extern void fn_8025DFF0();
    extern void fn_8025E1F4();
    extern void fn_8025E2F8();
    extern void fn_8025E3FC();
    extern void fn_8025ED50();
    extern void fn_8025F704();
    extern u8 lbl_80471E28[];

    memset(&((Unk802580C8Entry*)lbl_80471E28)[0], 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8B), 0, 0x50);
    memset(((Unk802580C8Entry*)table802580C8C), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8D), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8E), 0, 0x28);

    ((Unk802580C8Entry*)lbl_80471E28)[0].unk4 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unk8 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unkC = fn_8025F704;
    ((Unk802580C8Entry*)table802580C8B)[0].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8C)->unk8 = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8C)->unkC = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8D)->unkC = fn_8025E2F8;
    ((Unk802580C8Entry*)table802580C8E)->unkC = fn_8025E3FC;
}
#pragma pop
#pragma cplusplus off
void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0 + (arg1 * 0xC);
    M2C_FIELD(p, s32 *, 0xD5C) = arg2;
    M2C_FIELD(p, s32 *, 0xD60) = arg3;
    M2C_FIELD(p, s32 *, 0xD64) = arg4;
}

#pragma cplusplus off
void fn_802581E4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_802581E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD90) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD94) = 0;
}

#pragma cplusplus off
void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0xD8C);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0xD94);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8025821C(s32 arg0p,void *arg1p);
#pragma cplusplus reset
s32 fn_8025821C(s32 arg0p,void *arg1p) {
void *arg0=(void*)arg0p;
s32 fn_8025A390();
s32 fn_802584D4(void *,void *);
s32 fn_80260998();
s32 fn_8025975C(void *,s32,void **);
s32 fn_80258594(void *,void **);
s32 fn_80258B68(void *,void **);
s32 fn_80258D30(void *,void **);
s32 fn_80259190(CriBufferOwner *,void **);
s32 fn_80259260(CriBufferOwner *,void **);
BufRange range,copy;
s32 ret,last,kind;
void **arg1=(void**)arg1p;
if(fn_8025A390(arg0)) return fn_80257BE8(NULL,0xFF03020C);
M2C_FIELD(arg0,s32 *,0xD94)=0;
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
copy=range;
if(fn_802584D4(arg0,&copy)==2) return fn_80260998(arg0,arg1);
last=0;
for(;;) {
ret=fn_8025975C(arg0,-1,arg1);
if(ret) return fn_80257BE8(arg0,ret);
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
if(range.size<4) kind=0; else kind=fn_802573D0((u8*)range.start);
if(!kind || (kind&3)) break;
if(kind&0x80) { ret=-2; break; }
switch(kind) {
case 0x40: last=0x40; fn_80258594(arg0,arg1); break;
case 8: last=8; fn_80258B68(arg0,arg1); break;
case 4: last=4; fn_80258D30(arg0,arg1); break;
case 0x10: ((s32(*)(void*,void**,s32))fn_80259190)(arg0,arg1,last); break;
case 0x20: ((s32(*)(void*,void**,s32))fn_80259260)(arg0,arg1,last); break;
}
}
return ret;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025821C(s32, void *);
    s32 ret;
    void *obj;

    obj = (void *)fn_80241950(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = fn_8025821C(arg0, obj);
    *arg2 = arg1[1] - ((s32 (*)(void *, s32))M2C_FIELD(*(void **)obj, void **, 0x24))(obj, 1);
    ((void (*)(void *))M2C_FIELD(*(void **)obj, void **, 0xC))(obj);
    return ret;
}

#pragma cplusplus off
s32 fn_802584D4(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_802584D4(void *arg0, void *arg1) {
    s32 fn_802573D0();
    s32 fn_80257470(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = fn_80257470(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x40);
    if (temp_r3 == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_2 = temp_r3 + 4;
    if (fn_80257470(temp_r3_2, M2C_FIELD(arg1, s32 *, 4) - (temp_r3_2 - M2C_FIELD(arg1, s32 *, 0)), -1) == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_3 = fn_802573D0();
    if (temp_r3_3 & 0x10) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 2;
    } else if (temp_r3_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0xCFC);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80258594(void *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_80258594(void *arg0, void **arg1) {
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    void fn_802864A0(s32 *, s32 *, u32);
    void fn_80286564(void *, s32, u32);
    extern s32 *lbl_80471DE8[];
    extern s32 *lbl_80471DF4[];
    BufRange sp8;
    u32 next;
    s32 bits;
    u32 acc;
    u32 *p;
    u32 v;
    u32 b;
    u32 *aligned;
    u32 first;
    u32 addr;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0xD58) = 1;
    M2C_FIELD(arg0, s32 *, 0xD00) = 0;
    M2C_FIELD(arg0, s32 *, 0xD38) = 0;
    M2C_FIELD(arg0, s32 **, 0x9AC) = lbl_80471DE8[2];
    M2C_FIELD(arg0, s32 *, 0xB90)++;
    M2C_FIELD(arg0, s32 *, 0xD9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xDA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0;
    M2C_FIELD(*arg1, void (**)(void *, s32, s32, void *), 0x18)(arg1, 1, 0x7FFFFFFF, (u8 *) arg0 + 0xD2C);
    addr = M2C_FIELD(arg0, u32 *, 0xD2C);
    aligned = (u32 *) (addr & ~3);
    first = aligned[1];
    bits = (addr - (u32) aligned) * 8;
    if (bits != 0) {
        first <<= bits;
    }
    next = aligned[2];
    p = aligned + 3;
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = first | (next >> (0xC - bits));
            M2C_FIELD(arg0, u32 *, 0xB5C) = acc >> 0x14;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xB5C) = first >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xB5C) = first >> 0x14;
        acc = first << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = acc | (next >> (0xC - bits));
            M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
        acc = acc << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            v = acc >> 0x1C;
            acc = next << bits;
        } else {
            v = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        v = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    M2C_FIELD(arg0, u32 *, 0xB6C) = v;
    if (bits >= 0xE) {
        bits -= 0xE;
        if (bits != 0) {
            acc = acc | (next >> (0x12 - bits));
            M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
        acc = acc << 0x12;
        bits += 0x12;
    }
    bits += 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        acc = next << bits;
        next = *p++;
    } else {
        acc = acc << 1;
    }
    if (bits >= 0x16) {
        bits -= 0x16;
        if (bits != 0) {
            acc = acc | (next >> (0xA - bits));
            M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
        acc = acc << 0xA;
        bits += 0xA;
    }
    M2C_FIELD(arg0, u32 *, 0xC50) = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            *((u8 *) arg0 + M2C_FIELD(arg0, s8 **, 0x9AC)[i] + 0x300) = b;
        }
    } else {
        fn_802864A0((s32 *) ((u8 *) arg0 + 0x300), lbl_80471DF4[2], 0x10);
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            *((u8 *) arg0 + M2C_FIELD(arg0, s8 **, 0x9AC)[i] + 0x340) = b;
        }
    } else {
        fn_80286564((u8 *) arg0 + 0x340, 0x10101010, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0xB64) = (M2C_FIELD(arg0, s32 *, 0xB5C) + 0xF) >> 4;
    M2C_FIELD(arg0, s32 *, 0xB68) = (M2C_FIELD(arg0, s32 *, 0xB60) + 0xF) >> 4;
    M2C_FIELD(arg0, s32 *, 0xCE4) = M2C_FIELD(arg0, s32 *, 0xB68) * M2C_FIELD(arg0, s32 *, 0xB64) - 1;
    M2C_FIELD(arg0, s32 *, 0xBA4) = M2C_FIELD(arg0, s32 *, 0xC48);
    M2C_FIELD(arg0, s32 *, 0xBA8) = M2C_FIELD(arg0, s32 *, 0xC4C);
    M2C_FIELD(arg0, u8 *, 0xBB5) = M2C_FIELD(arg0, s32 *, 0xC44);
    M2C_FIELD(arg0, u8 *, 0xBB6) = M2C_FIELD(arg0, s32 *, 0xC50);
    fn_802449D0((BufRange *) ((u8 *) arg0 + 0xD2C), (u32) p + ((bits + 7) >> 3) - 8 - M2C_FIELD(arg0, u32 *, 0xD2C), (BufRange *) ((u8 *) arg0 + 0xD2C), &sp8);
    M2C_FIELD(*arg1, void (**)(void *, s32, void *), 0x20)(arg1, 0, (u8 *) arg0 + 0xD2C);
    M2C_FIELD(*arg1, void (**)(void *, s32, void *), 0x1C)(arg1, 1, &sp8);
    return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_80258B68(void *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_80258B68(void *arg0, void **arg1) {
 
 BufRange out; u32 next; s32 bits; u32 word; u32 *p; u32 value; u32 *aligned; u32 first; u32 addr;
 M2C_FIELD(arg0,s32*,0xD58)=2;
 M2C_FIELD(arg0,s32*,0xB8C)++;
 M2C_FIELD(arg0,s32*,0xD9C)=0; M2C_FIELD(arg0,s32*,0xDA0)=0; M2C_FIELD(arg0,s32*,0xBC4)=0;
 M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
 addr=M2C_FIELD(arg0,u32*,0xD2C); aligned=(u32*)(addr&~3);
 first=aligned[1]; bits=(addr-(u32)aligned)*8;
 if(bits!=0) first<<=bits;
 next=aligned[2]; p=aligned+3;
 if(bits>=7) {
 bits-=7;
 if(bits!=0) { word=first|(next>>(25-bits)); value=word>>7; word=next<<bits; }
 else {value=first>>7; word=next;}
 next=*p++;
 } else {value=first>>7; word=first<<25; bits+=25;}
 M2C_FIELD(arg0,u32*,0xB88)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB84)=value&63; value>>=7;
 M2C_FIELD(arg0,u32*,0xB80)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB7C)=value&31; 
 M2C_FIELD(arg0,u32*,0xB78)=value>>5;
 M2C_FIELD(arg0,u32*,0xC54)=word>>31;
 if(bits==31) {word=next;bits=0;p++;} else {word<<=1;bits++;}
 M2C_FIELD(arg0,u32*,0xC58)=word>>31;
 if(bits==31) {bits=0;p++;} else bits++;
 fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&out);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&out);
 return 0;
}

#pragma opt_propagation off
#pragma cplusplus off
s32 fn_80258D30(void *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_80258D30(void *arg0, void **arg1)
{
  void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
  extern u8 lbl_803D1470[];
  BufRange sp8;
  u32 next;
  s32 bits;
  u32 acc;
  u32 *p;
  u32 v;
  u32 *aligned;
  u32 first;
  u32 addr;
  s32 mode;
  s32 t;
  s32 counter;
  s32 sel;
  s32 idx;
  s32 tableIndex;
  u32 tableValue;
  s32 rowOff;
  u32 cValue;
  s32 col;
  u32 bBase;
  M2C_FIELD(arg0, s32 *, 0xD58) = 3;
  (M2C_FIELD((*arg1), void (**)(void *, s32, s32, void *), 0x18))(arg1, 1, 0x7FFFFFFF, ((u8 *) arg0) + 0xD2C);
  addr = M2C_FIELD(arg0, u32 *, 0xD2C);
  aligned = (u32 *) (addr & (~3));
  first = aligned[1];
  bits = (addr - ((u32) aligned)) * 8;
  if (bits != 0)
  {
    first <<= bits;
  }
  next = aligned[2];
  p = aligned + 3;
  if (bits >= 0x16)
  {
    bits -= 0x16;
    if (bits != 0)
    {
      acc = first | (next >> (0xA - bits));
      M2C_FIELD(arg0, u32 *, 0xB70) = acc >> 0x16;
      acc = next << bits;
    }
    else
    {
      M2C_FIELD(arg0, u32 *, 0xB70) = first >> 0x16;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0xB70) = first >> 0x16;
    acc = first << 0xA;
    bits += 0xA;
  }
  if (bits >= 0x1D)
  {
    bits -= 0x1D;
    if (bits != 0)
    {
      acc |= next >> (3 - bits);
      mode = acc >> 0x1D;
      acc = next << bits;
    }
    else
    {
      mode = acc >> 0x1D;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    mode = acc >> 0x1D;
    acc = acc << 3;
    bits += 3;
  }
  M2C_FIELD(arg0, u32 *, 0xB74) = mode;
  if (bits >= 0x10)
  {
    bits -= 0x10;
    if (bits != 0)
    {
      acc |= next >> (0x10 - bits);
      M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
      acc = next << bits;
    }
    else
    {
      M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
    acc = acc << 0x10;
    bits += 0x10;
  }
  mode = M2C_FIELD(arg0, s32 *, 0xB74);
  if (((u32) (mode - 1)) <= 1)
  {
    counter = M2C_FIELD(arg0, s32 *, 0xD9C);
    M2C_FIELD(arg0, s32 *, 0xDA0) = 0;
    counter++;
    M2C_FIELD(arg0, s32 *, 0xD9C) = counter;
    M2C_FIELD(arg0, u32 *, 0xBC4) = counter << 0x10;
  }
  else
  {
    counter = (M2C_FIELD(arg0, s32 *, 0xDA0)) + 1;
    M2C_FIELD(arg0, s32 *, 0xDA0) = counter;
    M2C_FIELD(arg0, u32 *, 0xBC4) = (((M2C_FIELD(arg0, s32 *, 0xD9C)) - 1) << 0x10) | counter;
  }
  if (((u32) (mode - 2)) <= 1)
  {
    M2C_FIELD(arg0, u32 *, 0xC90) = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    M2C_FIELD(arg0, u32 *, 0xC94) = v;
    M2C_FIELD(arg0, u32 *, 0xC98) = 0x1B - v;
    M2C_FIELD(arg0, u32 *, 0xC9C) = 1 << v;
  }
  if (mode == 3)
  {
    M2C_FIELD(arg0, u32 *, 0xCB4) = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    M2C_FIELD(arg0, u32 *, 0xCB8) = v;
    M2C_FIELD(arg0, u32 *, 0xCBC) = 0x1B - v;
    M2C_FIELD(arg0, u32 *, 0xCC0) = 1 << v;
  }
  t = M2C_FIELD(arg0, s32 *, 0xB28);
  col = M2C_FIELD(arg0, s32 *, 0xB20);
  sel = ((u32) ((3 - t) | (t - 3))) >> 31;
  idx = mode * 4;
  tableValue = *((u32 *) (lbl_803D1470 + idx));
  M2C_FIELD(arg0, u32 *, 0xC60) = tableValue;
  rowOff = sel * 0x14;
  tableIndex = idx + rowOff;
  bBase = (u32) table802580C8B;
  M2C_FIELD(arg0, u32 *, 0xC64) = *((u32 *)(lbl_80471E28 + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC70) = *((u32 *) ((rowOff + (col * 0x28)) + (idx + bBase)));
  M2C_FIELD(arg0, u32 *, 0xC78) = *((u32 *) (table802580C8D + tableIndex));
  cValue = *((u32 *) (table802580C8C + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC7C) = cValue;
  M2C_FIELD(arg0, u32 *, 0xC80) = *((u32 *) (table802580C8E + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC74) = cValue;
  for (;;)
  {
    if ((acc >> 0x1F) == 0)
    {
      bits += 1;
      if (bits >= 0x20)
      {
        bits -= 0x20;
        p += 1;
      }
      break;
    }
    bits += 9;
    if (bits >= 0x20)
    {
      bits -= 0x20;
      acc = next << bits;
      next = *(p++);
    }
    else
    {
      acc = acc << 9;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xD30)) <= ((s32) (((((u32) p) + ((bits + 7) >> 3)) - 8) - (M2C_FIELD(arg0, u32 *, 0xD2C)))))
    {
      return -3;
    }
  }

  fn_802449D0((BufRange *) (((u8 *) arg0) + 0xD2C), ((((u32) p) + ((bits + 7) >> 3)) - 8) - (M2C_FIELD(arg0, u32 *, 0xD2C)), (BufRange *) (((u8 *) arg0) + 0xD2C), &sp8);
  (M2C_FIELD((*arg1), void (**)(void *, s32, void *), 0x20))(arg1, 0, ((u8 *) arg0) + 0xD2C);
  (M2C_FIELD((*arg1), void (**)(void *, s32, void *), 0x1C))(arg1, 1, &sp8);
  return 0;
}
#pragma opt_propagation reset

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_80259190(CriBufferOwner *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_80259190(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange rest;
s32 ptr, aligned;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
fn_802449D0((BufRange *)(&arg0->range),aligned+(((ptr-aligned)*8+7)>>3)+4-ptr,(BufRange *)(&arg0->range),&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return 0;
}

#pragma cplusplus off
s32 fn_80259260(CriBufferOwner *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_80259260(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80259358();
BufRange rest;
s32 ptr, aligned, result;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
result=fn_80259358(arg0,ptr,arg0->range.size);
fn_802449D0(&arg0->range,aligned+(((ptr-aligned)*8+7)>>3)+4-arg0->range.start,&arg0->range,&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2) {
    s32 fn_802573D0(u8 *);
    s32 fn_80259508(void *, u8 *, s32);
    M2C_UNK memcpy();
    struct Ent { void *obj; void (*cb)(void *, s32); void *arg; };
    BufRange sp10;
    BufRange sp8;
    void *obj;
    s32 i;
    u8 *buf;
    u8 *self;
    struct { s32 value; } n;
    struct { u32 value; } ret;
    struct { s32 value; } found;
    s32 size;

    self = (u8 *) arg0;
    buf = (u8 *) arg1;
    ret.value = 0;
    found.value = 0;
    i = 4;
    n.value = M2C_FIELD(self, s32 *, 0xD58);
    while (i < arg2 - 3) {
        if (fn_802573D0(buf + i) != 0) {
            break;
        }
        i++;
    }
    if (i == arg2 - 3) {
        ret.value = -1;
    }
    if (n.value == 1) {
        found.value = fn_80259508(self, buf, i);
    }
    obj = ((struct Ent *) (self + 0xD5C))[n.value].obj;
    if (obj != NULL) {
        ((void (*)(void *, s32, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x18))(obj, 0, i, &sp10);
        memcpy(sp10.start, buf, sp10.size);
        ((void (*)(void *, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x20))(obj, 1, &sp10);
        if (sp10.size < i) {
            ((void (*)(void *, s32, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x18))(obj, 0, i - sp10.size, &sp8);
            memcpy(sp8.start, buf + sp10.size, sp8.size);
            ((void (*)(void *, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x20))(obj, 1, &sp8);
        }
        if (((struct Ent *) (self + 0xD5C))[n.value].cb != NULL) {
            ((struct Ent *) (self + 0xD5C))[n.value].cb(((struct Ent *) (self + 0xD5C))[n.value].arg, n.value);
        }
    }
    if (n.value == 3 && M2C_FIELD(self, s32 *, 0xD8C) != 0) {
        size = M2C_FIELD(self, s32 *, 0xD90);
        if (i < size) {
            size = i;
        }
        M2C_FIELD(self, s32 *, 0xD94) = size;
        memcpy(M2C_FIELD(self, s32 *, 0xD8C), buf, size);
    }
    if (found.value != 0) {
        ret.value = found.value;
    }
    return ret.value;
}
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2) {
 s32 strncmp(void *, s8 *, s32);
 s32 fn_8021E40C(u8 *);
 extern s8 lbl_803D1488[16];
 u8 *p;
 s32 ret;
 s32 i;
 ret = 0;
 for (i = 0; i < arg2 - 4; i++) {
  p = &i[arg1 + 4];
  if (strncmp(p, lbl_803D1488, 7) == 0) {
   if (fn_8021E40C(p + 0x10) == 0) M2C_FIELD(arg0, s32 *, 0xD38) = 0;
   else M2C_FIELD(arg0, s32 *, 0xD38) = 3;
  }
  if (strncmp(p, lbl_803D1488 + 8, 7) == 0) {
   M2C_FIELD(arg0, s32 *, 0xD00) = fn_8021E40C(p + 0x10);
   M2C_FIELD(arg0, s32 *, 0xD04) = fn_8021E40C(p + 0x18);
   M2C_FIELD(arg0, s32 *, 0xD08) = fn_8021E40C(p + 0x20);
  }
  if (fn_802573D0(p) != 0) break;
 }
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 8) ret = -1;
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 9) ret = -1;
 return ret;
}

#pragma cplusplus off
s32 fn_80259608(s32 arg0);
#pragma cplusplus reset
s32 fn_80259608(s32 arg0) {
#pragma dont_inline on
BufRange range,rest;
s32 found,result;
for(;;) {
((void (*)(s32,s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x18))(arg0,1,0x7FFFFFFF,&range);
if(range.size<4) {
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&range);
result=0;
break;
}
found=fn_80257470(range.start,range.size,-1);
if(!found) {
fn_802449D0(&range,range.size-3,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
continue;
}
result=fn_802573D0((u8 *)found);
fn_802449D0(&range,found-range.start,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
break;
}
return result;
#pragma dont_inline reset
}

#pragma cplusplus off
s32 fn_8025975C(void *arg0, s32 arg1, void **arg2);
#pragma cplusplus reset
s32 fn_8025975C(void *arg0, s32 arg1, void **arg2) {
s32 fn_80259608(s32);
s32 pair[2];
s32 status;
s32 result;
s32 active=M2C_FIELD(arg0,s32*,0xB14);
if(M2C_FIELD(arg0,s32*,0xD24)) {
M2C_FIELD(arg0,s32*,0xD24)=0;
M2C_FIELD(arg0,s32*,0xD28)++;
M2C_FIELD(arg0,s32*,0xBE8)++;
if(!active) return -2;
M2C_FIELD(arg0,s32*,0xBEC)++;
}
result=-3;
if(!active) result=-2;
do {
status=fn_80259608((s32)arg2);
if(!status) break;
if(status&arg1) {result=0;break;}
M2C_FIELD(*arg2,void (**)(void **,s32,s32,s32*),0x18)(arg2,1,4,pair);
M2C_FIELD(*arg2,void (**)(void **,s32,s32*),0x20)(arg2,0,pair);
} while(pair[1]==4);
return result;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];
    s32 flag = (u32)__cntlzw(arg1) >> 5;

    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32, s32 *), 0x18)(arg0, arg1, arg2, sp8);
    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32 *), 0x20)(arg0, flag, sp8);
    return sp8[1];
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80259A68(void);
void fn_80259B20(void);
void fn_8025B0C0();
void fn_8025DE08(void);
void fn_8026097C(void);
void fn_8026B0A4(void);
void fn_802864A0(s32*,s32*,u32);
void fn_80286564(void *, s32, u32);
#pragma cplusplus off
s32 fn_802598CC(s32 arg0, void *arg1);
#pragma cplusplus reset
asm s32 fn_802598CC(s32 arg0, void *arg1) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_803D1498@ha
    stw r0, 0x24(r1)
    addi r5, r5, lbl_803D1498@l
    stmw r27, 0xc(r1)
    lis r31, lbl_80471F18@ha
    addi r31, r31, lbl_80471F18@l
    mr r27, r3
    mr r28, r4
    stw r5, 0x4(r31)
    bl fn_80259A68
    cmpwi r3, 0x0
    beq L_80259918
    addis r0, r3, 0xfd
    cmplwi r0, 0xff05
    bne L_80259A54
    b L_80259A54
    b L_80259A54
L_80259918:
    addi r0, r28, 0x1f
    slwi r3, r27, 13
    clrrwi r30, r0, 5
    li r4, 0x0
    addi r0, r3, 0x2000
    mr r3, r30
    srwi r5, r0, 2
    bl fn_80286564
    addi r3, r31, 0x8
    lwz r0, 0x48(r3)
    mulli r3, r27, 0xdc0
    rlwinm. r0, r0, 0, 3, 3
    add r28, r30, r3
    addi r29, r28, 0x420
    beq L_80259970
    li r0, 0xdf
    li r3, 0x0
    mtctr r0
L_80259960:
    dcbi r29, r3
    dcbz_l r29, r3
    addi r3, r3, 0x20
    bdnz L_80259960
L_80259970:
    lis r4, lbl_803D14F0@ha
    addi r3, r31, 0x8
    addi r4, r4, lbl_803D14F0@l
    li r5, 0x40
    bl fn_8026C190
    addi r3, r31, 0x8
    stw r28, 0x4c(r3)
    stw r29, 0x50(r3)
    stw r27, 0x54(r3)
    stw r30, 0x58(r3)
    bl fn_80257B20
    bl fn_802580C8
    bl fn_80257C70
    bl fn_8026B0A4
    mr r4, r29
    addi r3, r29, 0x1230
    bl fn_8025B0C0
    mr r3, r29
    bl fn_80255570
    bl fn_8025DE08
    mr r3, r29
    bl fn_80255950
    bl fn_80259B20
    addic. r3, r29, 0x17e0
    beq L_802599E8
    addi r4, r31, 0x68
    li r5, 0x100
    bl fn_802864A0
    addi r0, r29, 0x1960
    stw r0, 0x468(r31)
L_802599E8:
    addi r4, r31, 0x8
    li r3, 0x1
    lwz r5, 0x54(r4)
    lwz r4, 0x58(r4)
    cmpwi r5, 0x0
    ble L_80259A4C
    srwi. r0, r5, 3
    mtctr r0
    beq L_80259A3C
L_80259A0C:
    stw r3, 0xb08(r4)
    stw r3, 0x18c8(r4)
    stw r3, 0x2688(r4)
    stw r3, 0x3448(r4)
    stw r3, 0x4208(r4)
    stw r3, 0x4fc8(r4)
    stw r3, 0x5d88(r4)
    stw r3, 0x6b48(r4)
    addi r4, r4, 0x6e00
    bdnz L_80259A0C
    andi. r5, r5, 0x7
    beq L_80259A4C
L_80259A3C:
    mtctr r5
L_80259A40:
    stw r3, 0xb08(r4)
    addi r4, r4, 0xdc0
    bdnz L_80259A40
L_80259A4C:
    bl fn_8026097C
    li r3, 0x0
L_80259A54:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80259A68(void);
#pragma cplusplus reset
s32 fn_80259A68(void) {
    s32 fn_802560E0(s32, u32, s32);
    s32 fn_8025738C();
    s32 fn_80257BE8(void *, s32);
    s32 fn_8025B0B8();
    extern const u8 lbl_803D1534[];
    s32 sp8;

    if (fn_8025B0B8() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF03);
    }
    if (fn_802560E0((s32) lbl_803D1534, 0xDAC, 0x80) != 0) {
        return fn_80257BE8(NULL, 0xFF03FF07);
    }
    if (fn_8025738C() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF09);
    }
    sp8 = 0x01020304;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    return 0;
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80259B20(void);
#pragma cplusplus reset
void fn_80259B20(void) {
 extern u8 lbl_80471F80[];
#pragma push
#pragma sdata_threshold 0
 extern s32 lbl_80472380;
#pragma pop
 u8 *p=lbl_80471F80;
 s32 i;
 for(i=0;i<384;i++) *p++=0;
 for(i=0;i<256;i++) *p++=i;
 for(i=0;i<384;i++) *p++=255;
 lbl_80472380=(s32)(lbl_80471F80+384);
}

#pragma cplusplus off
void fn_80259DFC(void *arg0);
#pragma cplusplus reset
void fn_80259DFC(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
memset(arg0,0,4);
M2C_FIELD(arg0,s32*,0x0)=0;
M2C_FIELD(arg0,s32*,0x4)=0;
M2C_FIELD(arg0,s32*,0x8)=0;
M2C_FIELD(arg0,s32*,0xc)=0;
M2C_FIELD(arg0,s32*,0x10)=0;
M2C_FIELD(arg0,s32*,0x14)=0;
M2C_FIELD(arg0,s32*,0x18)=0;
M2C_FIELD(arg0,s32*,0x1c)=0;
M2C_FIELD(arg0,s32*,0x20)=0;
M2C_FIELD(arg0,s32*,0x24)=0;
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x2c)=0;
M2C_FIELD(arg0,s32*,0x30)=0;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,s32*,0x38)=3;
M2C_FIELD(arg0,s32*,0x3c)=1;
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,s32*,0x44)=1;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,s16*,0x50)=-1;
M2C_FIELD(arg0,s16*,0x52)=-1;
M2C_FIELD(arg0,s8*,0x54)=0;
M2C_FIELD(arg0,s8*,0x55)=-1;
M2C_FIELD(arg0,s8*,0x56)=-1;
M2C_FIELD(arg0,s8*,0x57)=-1;
M2C_FIELD(arg0,s8*,0x58)=0;
M2C_FIELD(arg0,s8*,0x59)=1;
M2C_FIELD(arg0,s8*,0x5a)=0;
M2C_FIELD(arg0,s8*,0x5b)=0;
M2C_FIELD(arg0,s8*,0x5c)=0;
M2C_FIELD(arg0,u8*,0x5d)=255;
M2C_FIELD(arg0,s8*,0x5e)=-1;
M2C_FIELD(arg0,s8*,0x5f)=-1;
M2C_FIELD(arg0,s8*,0x60)=-1;
M2C_FIELD(arg0,s8*,0x61)=0;
M2C_FIELD(arg0,u8*,0x62)=255;
M2C_FIELD(arg0,u8*,0x63)=255;
M2C_FIELD(arg0,u8*,0x64)=255;
M2C_FIELD(arg0,s32*,0x68)=0;
}

void fn_8025DEB8(void);
void fn_80260980(void);
void fn_8026B0A8(void);
extern s32 lbl_80471F20[];
#pragma cplusplus off
M2C_UNK fn_80259EE4(void);
#pragma cplusplus reset
asm M2C_UNK fn_80259EE4(void) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8025DEB8
    bl fn_8026B0A8
    bl fn_80260980
    lis r3, lbl_80471F20@ha
    addi r3, r3, lbl_80471F20@l
    lwz r0, 0x48(r3)
    lwz r3, 0x50(r3)
    rlwinm. r0, r0, 0, 3, 3
    beq L_80259F2C
    li r0, 0xdf
    li r4, 0x0
    mtctr r0
L_80259F20:
    dcbi r3, r4
    addi r4, r4, 0x20
    bdnz L_80259F20
L_80259F2C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

#pragma pop

M2C_UNK fn_80259FBC();
#pragma cplusplus off
M2C_UNK fn_80259F3C(void);
#pragma cplusplus reset
asm M2C_UNK fn_80259F3C(void) {
    nofralloc
    lis r3, lbl_80471F20@ha
    addi r3, r3, lbl_80471F20@l
    lwz r0, 0x54(r3)
    lwz r3, 0x58(r3)
    mtctr r0
    cmpwi r0, 0x0
    ble L_80259F70
L_80259F58:
    lwz r0, 0xb08(r3)
    cmpwi r0, 0x1
    bne L_80259F68
    b L_80259F74
L_80259F68:
    addi r3, r3, 0xdc0
    bdnz L_80259F58
L_80259F70:
    li r3, 0x0
L_80259F74:
    cmpwi r3, 0x0
    bne L_80259F84
    li r3, 0x0
    blr
L_80259F84:
    lis r4, lbl_80471F20@ha
    addi r4, r4, lbl_80471F20@l
    lwz r0, 0x48(r4)
    rlwinm. r0, r0, 0, 3, 3
    beq L_80259FB4
    li r0, 0x6e
    li r4, 0x0
    mtctr r0
L_80259FA4:
    dcbi r3, r4
    dcbz_l r3, r4
    addi r4, r4, 0x20
    bdnz L_80259FA4
L_80259FB4:
    b fn_80259FBC
    blr
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80259FBC(u8 *arg0);
#pragma cplusplus reset
s32 fn_80259FBC(u8 *arg0) {
extern s32 lbl_80471F20[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80472380,lbl_804739E4,lbl_804739E8,lbl_804739EC,lbl_804739F0,lbl_804739F4,lbl_804739F8,lbl_804739FC;
#pragma pop
void fn_8026B0AC();
s32 fn_80260984();
void fn_8026C190(void *,const void *,u32);
s32 i;
u8 *p11=arg0+0x380,*p9=arg0+0x100;
u8 *p8=arg0+0x180,*p7=arg0+0x200,*p6=arg0+0x280;
s32 base=lbl_80471F20[20];
s32 context;
M2C_FIELD(arg0,s32*,0x990)=lbl_804739FC;
M2C_FIELD(arg0,s32*,0x994)=lbl_804739F8-16;
M2C_FIELD(arg0,s32*,0x998)=lbl_804739F4-32;
M2C_FIELD(arg0,s32*,0x99C)=lbl_804739F0-32;
M2C_FIELD(arg0,s32*,0x9A0)=lbl_804739EC;
M2C_FIELD(arg0,s32*,0x9A4)=lbl_804739E8;
M2C_FIELD(arg0,s32*,0x9A8)=lbl_804739E4;
M2C_FIELD(arg0,s32*,0x9B8)=base+0x11E0;
M2C_FIELD(arg0,s32*,0x9BC)=base+0x1200;
M2C_FIELD(arg0,s32*,0x9B0)=base+0x1100;
context=lbl_80472380;
M2C_FIELD(arg0,s32*,0x9C0)=context;
M2C_FIELD(arg0,s32*,0xA90)=context;
M2C_FIELD(arg0,u8**,0xA94)=arg0;
M2C_FIELD(arg0,u8**,0xA98)=p11;
M2C_FIELD(arg0,u8**,0xA9C)=M2C_FIELD(arg0,u8**,0xA98)+0x180;
M2C_FIELD(arg0,u8**,0xD0C)=p9;
M2C_FIELD(arg0,u8**,0xD10)=p8;
M2C_FIELD(arg0,u8**,0xD14)=p7;
M2C_FIELD(arg0,u8**,0xD18)=p6;
M2C_FIELD(arg0,u8**,0xD1C)=arg0;
M2C_FIELD(arg0,u8**,0xD20)=arg0+0x80;
M2C_FIELD(arg0,s32*,0xB0C)=0;
fn_8026C190(arg0+0xB10,lbl_80471F20,64);
M2C_FIELD(arg0,s32*,0xB54)=0;
M2C_FIELD(arg0,s32*,0xB58)=0;
M2C_FIELD(arg0,s32*,0xB50)=0x7FFFFFFF;
fn_80257B24(arg0+0xBDC);
fn_80255FE8((s32)arg0);
fn_80259DFC(arg0+0xB5C);
M2C_FIELD(arg0,s32*,0xD24)=0;
M2C_FIELD(arg0,s32*,0xD28)=0;
M2C_FIELD(arg0,s32*,0xCFC)=0;
M2C_FIELD(arg0,s32*,0xD00)=0;
M2C_FIELD(arg0,s32*,0xD04)=0;
M2C_FIELD(arg0,s32*,0xD08)=0;
M2C_FIELD(arg0,s32*,0xD38)=0;
for(i=0;i<4;i++) fn_802581CC(arg0,i,0,0,0);
fn_802581E4(arg0,0,0);
M2C_FIELD(arg0,s32*,0xDA8)=0;
fn_8026B0AC(arg0);
M2C_FIELD(arg0,s32*,0xD54)=fn_80260984(arg0);
M2C_FIELD(arg0,s32*,0xB08)=2;
return (s32)arg0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xA10);
    *arg2 = M2C_FIELD(arg0, s32 *, 0xA14);
}

#pragma intrinsic on
void fn_8026098C();
void fn_8026B0B0();
extern void *lbl_80472384[];
#pragma cplusplus off
s32 fn_8025A188(u8 *arg0);
#pragma cplusplus reset
asm s32 fn_8025A188(u8 *arg0) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bne L_8025A1AC
    li r0, -0x1
    b L_8025A1CC
L_8025A1AC:
    lwz r0, 0xb08(r3)
    cmpwi r0, 0x2
    beq L_8025A1C0
    li r0, -0x1
    b L_8025A1CC
L_8025A1C0:
    lis r4, lbl_80472384@ha
    li r0, 0x0
    stw r3, lbl_80472384@l(r4)
L_8025A1CC:
    cmpwi r0, 0x0
    beq L_8025A1E8
    lis r4, 0xff03
    li r3, 0x0
    addi r4, r4, 0x201
    bl fn_80257BE8
    b L_8025A230
L_8025A1E8:
    mr r3, r31
    bl fn_8026098C
    mr r3, r31
    bl fn_8026B0B0
    lis r3, lbl_80471F20@ha
    addi r3, r3, lbl_80471F20@l
    lwz r0, 0x48(r3)
    rlwinm. r0, r0, 0, 3, 3
    beq L_8025A224
    li r0, 0x6e
    li r3, 0x0
    mtctr r0
L_8025A218:
    dcbi r31, r3
    addi r3, r3, 0x20
    bdnz L_8025A218
L_8025A224:
    li r0, 0x1
    stw r0, 0xb08(r31)
    li r3, 0x0
L_8025A230:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
#pragma intrinsic reset

#pragma cplusplus off
s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_80257BE8(void *,s32);
void fn_80260990();
extern s32 lbl_80471F20[];
s32 count;
u8 *p;
u8 *dest;
s32 i;
s32 *table;
if(arg0==0) {
dest=(u8 *)(arg1*4);
p=(u8 *)lbl_80471F20[0x16];
count=lbl_80471F20[0x15];
dest=(u8 *)((s32)dest+(s32)p);
for(i=0;i<count;i++) {
if(M2C_FIELD(p,s32 *,0xB08)==2) M2C_FIELD(dest,s32 *,0xB10)=arg2;
dest+=0xDC0;
p+=0xDC0;
}
table=lbl_80471F20;
} else {
if(inline_8025A390((void *)arg0)!=0) return fn_80257BE8(NULL,0xFF030202);
table=(s32 *)((u8 *)arg0+0xB10);
}
table[arg1]=arg2;
fn_80260990(arg0);
return 0;
}

#pragma cplusplus off
s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();
    extern s32 lbl_80471F20[];
    s32 *table;

    if (arg0 == NULL) {
        table = lbl_80471F20;
    } else {
        if (inline_8025A390(arg0) != 0) {
            return fn_80257BE8(0, 0xFF030210);
        }
        table = (s32 *)((u8 *)arg0 + 0xB10);
    }
    *arg2 = table[arg1];
    return 0;
}

#pragma cplusplus off
void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80260994();

    M2C_FIELD(arg0, s32 *, 0xB50) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB58) = arg3;
    M2C_FIELD(arg0, s32 *, 0xB54) = arg2;
    fn_80260994();
}

#pragma cplusplus off
s32 fn_8025A390(void *arg0);
#pragma cplusplus reset
s32 fn_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB08) != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}

#pragma cplusplus off
void fn_8025A3C4(s32 *arg0);
#pragma cplusplus reset
void fn_8025A3C4(s32 *arg0) {
    extern const s32 lbl_803D1540[];
    s32 a = lbl_803D1540[0];
    s32 b = lbl_803D1540[1];
    s32 c = lbl_803D1540[2];
    s32 d = lbl_803D1540[3];

    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8025A3F0(void *arg0);
#pragma cplusplus reset
void fn_8025A3F0(void *arg0) {
    typedef struct { u32 a, b; } Pair;
    u32 *dst;
    u8 *p;
    u8 *q;
    u32 stride;
    s32 i;

    p = M2C_FIELD(arg0, u8 **, 0x24);
    __dcbt(p, 0);
    switch ((u32)p & 7) {
    case 0: {
        f64 v1, v2, v3, v4, v5, v6, v7;
        stride = M2C_FIELD(arg0, u32 *, 0x20);
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        q = p;
        v1 = *(f64 *)(q += stride);
        v2 = *(f64 *)(q += stride);
        v3 = *(f64 *)(q += stride);
        v4 = *(f64 *)(q += stride);
        v5 = *(f64 *)(q += stride);
        v6 = *(f64 *)(q += stride);
        v7 = *(f64 *)(q += stride);
        ((f64 *)dst)[0] = *(f64 *)p;
        ((f64 *)dst)[1] = v1;
        ((f64 *)dst)[2] = v2;
        ((f64 *)dst)[3] = v3;
        ((f64 *)dst)[4] = v4;
        ((f64 *)dst)[5] = v5;
        ((f64 *)dst)[6] = v6;
        ((f64 *)dst)[7] = v7;
        break;
    }
    case 4: {
        u32 a,b,c,d;
        stride = M2C_FIELD(arg0,u32*,0x20);
        dst = M2C_FIELD(arg0,u32**,0x18);
        q = p;
        a=*(u32*)p; b=*(u32*)(p+4);
        c=*(u32*)(q+=stride); d=*(u32*)(q+4);
        dst[0]=a; dst[1]=b;
        a=*(u32*)(q+=stride); b=*(u32*)(q+4);
        dst[2]=c; dst[3]=d;
        c=*(u32*)(q+=stride); d=*(u32*)(q+4);
        dst[4]=a; dst[5]=b;
        a=*(u32*)(q+=stride); b=*(u32*)(q+4);
        dst[6]=c; dst[7]=d;
        c=*(u32*)(q+=stride); d=*(u32*)(q+4);
        dst[8]=a; dst[9]=b;
        a=*(u32*)(q+=stride); b=*(u32*)(q+4);
        dst[10]=c; dst[11]=d;
        c=*(u32*)(q+=stride); d=*(u32*)(q+4);
        dst[12]=a; dst[13]=b;
        dst[14]=c; dst[15]=d;
        break;
    }
    case 2:
    case 6: {
        u16 *qh = (u16 *)p;
        stride = M2C_FIELD(arg0, u32 *, 0x20);
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[0] = (hi << 16) | (m >> 16);
            dst[1] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[2] = (hi << 16) | (m >> 16);
            dst[3] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[4] = (hi << 16) | (m >> 16);
            dst[5] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[6] = (hi << 16) | (m >> 16);
            dst[7] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[8] = (hi << 16) | (m >> 16);
            dst[9] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[10] = (hi << 16) | (m >> 16);
            dst[11] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[12] = (hi << 16) | (m >> 16);
            dst[13] = (m << 16) | lo;
            qh += stride / 2;

        }
        {

            u32 m = *(u32 *)(qh + 1);
            u32 hi = qh[0], lo = qh[3];
            dst[14] = (hi << 16) | (m >> 16);
            dst[15] = (m << 16) | lo;
            qh += stride / 2;

        }
        break;
    }
    case 1:
    case 5:
        stride = M2C_FIELD(arg0, u32 *, 0x20);
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[0] = (hi << 8) | (m >> 24);
            dst[1] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[2] = (hi << 8) | (m >> 24);
            dst[3] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[4] = (hi << 8) | (m >> 24);
            dst[5] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[6] = (hi << 8) | (m >> 24);
            dst[7] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[8] = (hi << 8) | (m >> 24);
            dst[9] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[10] = (hi << 8) | (m >> 24);
            dst[11] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[12] = (hi << 8) | (m >> 24);
            dst[13] = (m << 8) | lo;
            p += stride;

        }
        {

            u32 m, hi, lo;
            if (0) __dcbt(p, stride);
            m = *(u32 *)(p + 3);
            lo = p[7];
            hi = *(u32 *)(p - 1);
            dst[14] = (hi << 8) | (m >> 24);
            dst[15] = (m << 8) | lo;
            p += stride;

        }
        break;
    case 3:
    case 7:
        stride = M2C_FIELD(arg0, u32 *, 0x20);
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[0] = (hi << 24) | (m >> 8);
            dst[1] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[2] = (hi << 24) | (m >> 8);
            dst[3] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[4] = (hi << 24) | (m >> 8);
            dst[5] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[6] = (hi << 24) | (m >> 8);
            dst[7] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[8] = (hi << 24) | (m >> 8);
            dst[9] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[10] = (hi << 24) | (m >> 8);
            dst[11] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[12] = (hi << 24) | (m >> 8);
            dst[13] = (m << 24) | (lo >> 8);
            p += stride;

        }
        {

            u32 m, hi, lo;
            if (0) __dcbt(p, stride);
            m = *(u32 *)(p + 1);
            lo = *(u32 *)(p + 5);
            hi = *(u32 *)(p - 3);
            dst[14] = (hi << 24) | (m >> 8);
            dst[15] = (m << 24) | (lo >> 8);
            p += stride;

        }
        break;
    }
}
#pragma pop

#pragma dont_inline off
#pragma cplusplus off
void fn_8025A8D0(void *arg0);
#pragma cplusplus reset
#pragma scheduling 7400
void fn_8025A8D0(void *arg0) {
u32 *out; u8 *a,*b; s32 stride,i;
a=M2C_FIELD(arg0,u8**,0x24); b=M2C_FIELD(arg0,u8**,0x28);
out=M2C_FIELD(arg0,u32**,0x18); stride=M2C_FIELD(arg0,s32*,0x20);
switch((u32)a&3) {
case 0: { u32 a0,b0,a1,b1; for(i=0;i<8;i++) {
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
a+=stride; b+=stride; out+=2;
} break; }
case 1: { u32 a0,b0,a1,b1; a-=1; b-=1; for(i=0;i<8;i++) {
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=(a0<<8)|(a1>>24); b0=(b0<<8)|(b1>>24);
a1=(a1<<8)|*(u8*)(a+8); b1=(b1<<8)|*(u8*)(b+8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
a+=stride; b+=stride; out+=2;
} break; }
case 2: { u32 a0,b0,a1,b1,d1,c1; a-=2; b-=2; for(i=0;i<8;i++) {
a0=*(u16*)(a+2); b0=*(u16*)(b+2); a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=(a0<<16)|(a1>>16); b0=(b0<<16)|(b1>>16);
c1=(a1<<16)|*(u16*)(a+8); d1=(b1<<16)|*(u16*)(b+8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(c1,d1);
a+=stride; b+=stride; out+=2;
} break; }
case 3: { u32 b0,a1,b1,a0,b2; struct {u32 value;} a2; a-=3; b-=3; for(i=0;i<8;i++) {
a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a0=*(u32*)a; b0=*(u32*)b; a2.value=*(u32*)(a+8); b2=*(u32*)(b+8);
a0=(a0<<24)|(a1>>8); b0=(b0<<24)|(b1>>8);
a2.value=(a1<<24)|(a2.value>>8); b2=(b1<<24)|(b2>>8);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a2.value,b2);
a+=stride; b+=stride; out+=2;
} break; }
}
}
#pragma scheduling reset
#pragma cplusplus off
void fn_8025AD5C(void *arg0);
#pragma cplusplus reset
asm void fn_8025AD5C(void *arg0) {
    nofralloc
    lwz r7, 0x24(r3)
    lis r5, 0xfeff
    lis r4, 0x101
    lwz r6, 0x18(r3)
    clrlwi. r0, r7, 30
    lwz r3, 0x20(r3)
    subi r11, r5, 0x102
    addi r12, r4, 0x101
    beq L_8025AD9C
    cmplwi r0, 0x1
    beq L_8025AE10
    cmplwi r0, 0x2
    beq L_8025AE98
    cmplwi r0, 0x3
    beq L_8025AF24
    blr
L_8025AD9C:
    li r0, 0x8
    mtctr r0
L_8025ADA4:
    dcbt r7, r3
    lwz r4, 0x0(r7)
    lwz r8, 0x4(r7)
    lbz r9, 0x8(r7)
    slwi r5, r4, 8
    rlwimi r5, r8, 8, 24, 31
    rlwimi r9, r8, 8, 0, 23
    xor r10, r4, r5
    add r7, r7, r3
    and r4, r4, r5
    xor r0, r8, r9
    and r5, r10, r11
    and r10, r10, r12
    and r8, r8, r9
    and r9, r0, r11
    and r0, r0, r12
    srwi r5, r5, 1
    add r4, r4, r10
    srwi r9, r9, 1
    add r4, r4, r5
    add r8, r8, r0
    stw r4, 0x0(r6)
    add r8, r8, r9
    stw r8, 0x4(r6)
    addi r6, r6, 0x8
    bdnz L_8025ADA4
    blr
L_8025AE10:
    li r0, 0x8
    mtctr r0
    subi r7, r7, 0x1
L_8025AE1C:
    dcbt r7, r3
    lwz r8, 0x4(r7)
    lwz r5, 0x0(r7)
    lhz r9, 0x8(r7)
    srwi r4, r8, 24
    rlwimi r4, r5, 8, 0, 23
    rlwimi r5, r8, 0, 0, 15
    rotlwi r5, r5, 16
    rlwimi r9, r8, 16, 0, 15
    xor r10, r4, r5
    slwi r8, r8, 8
    rlwimi r8, r9, 24, 24, 31
    and r4, r4, r5
    and r5, r10, r11
    and r10, r10, r12
    xor r0, r8, r9
    and r8, r8, r9
    and r9, r0, r11
    srwi r5, r5, 1
    add r4, r4, r10
    and r0, r0, r12
    add r4, r4, r5
    stw r4, 0x0(r6)
    srwi r9, r9, 1
    add r8, r8, r0
    add r8, r8, r9
    stw r8, 0x4(r6)
    add r7, r7, r3
    addi r6, r6, 0x8
    bdnz L_8025AE1C
    blr
L_8025AE98:
    li r0, 0x8
    mtctr r0
    subi r7, r7, 0x2
L_8025AEA4:
    dcbt r7, r3
    lwz r4, 0x0(r7)
    lwz r8, 0x4(r7)
    slwi r5, r4, 24
    slwi r4, r4, 16
    lwz r0, 0x8(r7)
    slwi r9, r8, 24
    rlwimi r5, r8, 24, 8, 31
    rlwimi r4, r8, 16, 16, 31
    xor r10, r4, r5
    slwi r8, r8, 16
    and r4, r4, r5
    rlwimi r9, r0, 24, 8, 31
    and r5, r10, r11
    rlwimi r8, r0, 16, 16, 31
    and r10, r10, r12
    add r7, r7, r3
    xor r0, r8, r9
    and r8, r8, r9
    and r9, r0, r11
    srwi r5, r5, 1
    add r4, r4, r10
    and r0, r0, r12
    add r4, r4, r5
    stw r4, 0x0(r6)
    srwi r9, r9, 1
    add r8, r8, r0
    add r8, r8, r9
    stw r8, 0x4(r6)
    addi r6, r6, 0x8
    bdnz L_8025AEA4
    blr
L_8025AF24:
    li r0, 0x8
    mtctr r0
    subi r7, r7, 0x3
L_8025AF30:
    dcbt r7, r3
    lwz r5, 0x4(r7)
    lwbrx r4, r0, r7
    rlwimi r4, r5, 24, 8, 31
    lwz r9, 0x8(r7)
    xor r10, r4, r5
    slwi r8, r5, 24
    rlwimi r8, r9, 24, 8, 31
    and r4, r4, r5
    and r5, r10, r11
    and r10, r10, r12
    xor r0, r8, r9
    and r8, r8, r9
    and r9, r0, r11
    srwi r5, r5, 1
    add r4, r4, r10
    and r0, r0, r12
    add r4, r4, r5
    stw r4, 0x0(r6)
    srwi r9, r9, 1
    add r8, r8, r0
    add r8, r8, r9
    stw r8, 0x4(r6)
    add r7, r7, r3
    addi r6, r6, 0x8
    bdnz L_8025AF30
    blr
}

#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8025AF9C(void *arg0);
#pragma cplusplus reset
void fn_8025AF9C(void *arg0) {
    u32 *out;
    u8 *a;
    u8 *b;
    s32 stride;
    s32 count;
    a=M2C_FIELD(arg0,u8**,0x24);
    b=M2C_FIELD(arg0,u8**,0x28);
    out=M2C_FIELD(arg0,u32**,0x18);
    stride=M2C_FIELD(arg0,s32*,0x20);
    for(count=0;count<8;count++) {
        s32 prev,cur,p0,p1,p2,p3,p4,p5,p6,p7;
        s32 a0=a[0], b0=b[0];
        __dcbt(b,stride);
        prev=b0+a0;
        cur=a[1]+b[1]; p0=cur+prev; prev=cur;
        cur=a[2]+b[2]; p1=cur+prev; prev=cur;
        cur=a[3]+b[3]; p2=cur+prev; prev=cur;
        cur=a[4]+b[4]; p3=cur+prev; prev=cur;
        cur=a[5]+b[5]; p4=cur+prev; prev=cur;
        cur=a[6]+b[6]; p5=cur+prev; prev=cur;
        cur=a[7]+b[7]; p6=cur+prev;
        p7=a[8]+cur+b[8];
        out[0]=__rlwimi(((p2+2)<<6)&0xFF00,p3+2,30,24,31)
             | __rlwimi(((p1+2)<<14)&0xFF0000,p0+2,22,0,7);
        out[1]=__rlwimi(((p6+2)<<6)&0xFF00,p7+2,30,24,31)
             | __rlwimi(((p5+2)<<14)&0xFF0000,p4+2,22,0,7);
        a+=stride; b+=stride; out+=2;
    }
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
s32 fn_8025B0B8(void);
#pragma cplusplus reset
s32 fn_8025B0B8(void) {
    return 0;
}

#pragma push
#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8025B0C0(s32 arg0);
#pragma cplusplus reset
#pragma push
#pragma optimization_level 3
void fn_8025B0C0(s32 arg0) {
    typedef struct { s16 head[0x20]; } Hdr;
    void fn_8025B1C4(void);
    void fn_8025B6D8(void);
    void fn_8025BA74(void);
    void fn_8025BE20(void);
    void fn_8025BEC4(void);
    void fn_8025C00C();
    s32 fn_8025C3FC(void *);
    M2C_UNK fn_8025C5A4();
    void fn_8025CCC8(void);
    void fn_8025CEF4(void);
    void fn_8025D120(void);
    void fn_8025D5BC(void);
    void fn_8025D9C8(void);
    void fn_8025DC58(void);
    s32 *fn_8025DD2C();
    void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);
    extern u8 lbl_80472390[];
    u8 *base = lbl_80472390;
    u8 *hdr;
    s32 *q;
    s32 *p;
    s32 z = 0;

    q = (s32 *)(base + z);
    fn_8025B1C4();
    fn_8025B6D8();
    fn_8025BA74();
    fn_8025BE20();
    fn_8025BEC4();
    fn_8025C00C();
    hdr = lbl_80472390;
    fn_8025C3FC(q);
    fn_8025C5A4();
    fn_8025CCC8();
    fn_8025CEF4();
    fn_8025D120();
    fn_8025D5BC();
    fn_8025D9C8();
    fn_8025DC58();
    if (arg0 != 0) {
        p = fn_8025DD2C(arg0 + 0x5B0);
        M2C_FIELD(base, s32 **, 0x400) = p - 0x20;
        fn_802864A0(p - 0x20, (s32 *)(base + 0x408), 0x20);
        M2C_FIELD(base, s32 **, 0x488) = p - 0x40;
        fn_802864A0(p - 0x40, (s32 *)(base + 0x490), 0x20);
        M2C_FIELD(base, s32 **, 0x510) = p - 0x80;
        fn_802864A0(p - 0x80, (s32 *)(base + 0x518), 0x40);
        M2C_FIELD(base, s32 **, 0x618) = p - 0x90;
        fn_802864A0(p - 0x90, (s32 *)(base + 0x620), 0x10);
        M2C_FIELD(base, s32 **, 0x660) = p - 0xA0;
        fn_802864A0(p - 0xA0, (s32 *)(base + 0x668), 0x10);
        M2C_FIELD(base, s32 **, 0x6A8) = p - 0xC0;
        fn_802864A0(p - 0xC0, (s32 *)(base + 0x6B0), 0x20);
    }
}
#pragma pop
#pragma pop

#pragma cplusplus off
void fn_8025B1C4(void);
#pragma cplusplus reset
void fn_8025B1C4(void) {
u16 *p=lbl_80472AC0;
u16 *q;
u16 v0,v1;
s32 i,j;
for(i=0;i<16;i++) *p++=0x240;
for(i=0;i<2;i++) *p++=0x23B;
for(i=0;i<12;i++) *p++=0x240;
for(i=0;i<2;i++) *p++=0x22B;
for(i=0;i<16;i++) *p++=0x240;
for(i=0x210;i>=0x160;i-=16) { v0=i|0x440D; v1=i|0x40C; for(j=0;j<1;j++) p[j]=v0; p++; for(j=0;j<1;j++) p[j]=v1; p++; }
for(i=0x150;i>=0x100;i-=16) { v0=i|0x440C; v1=i|0x40B; for(j=0;j<2;j++) p[j]=v0; p+=2; for(j=0;j<2;j++) p[j]=v1; p+=2; }
for(i=0xF0;i>=0xA0;i-=16) { v0=i|0x440A; v1=i|0x409; for(j=0;j<8;j++) p[j]=v0; p+=8; for(j=0;j<8;j++) p[j]=v1; p+=8; }
for(i=0x90;i>=0x80;i-=16) { v0=i|0x4409; v1=i|0x408; for(j=0;j<16;j++) p[j]=v0; p+=16; for(j=0;j<16;j++) p[j]=v1; p+=16; }
q=lbl_80472CC0;
for(i=0;i<4;i++) *q++=0x240;
for(i=0x70;i>=0x60;i-=16) { v0=i|0x4407; v1=i|0x406; for(j=0;j<1;j++) q[j]=v0; q++; for(j=0;j<1;j++) q[j]=v1; q++; }
for(i=0x50;i>=0x40;i-=16) { v0=i|0x4406; v1=i|0x405; for(j=0;j<2;j++) q[j]=v0; q+=2; for(j=0;j<2;j++) q[j]=v1; q+=2; }
for(i=0x30;i>=0x20;i-=16) { v0=i|0x4405; v1=i|0x404; for(j=0;j<4;j++) q[j]=v0; q+=4; for(j=0;j<4;j++) q[j]=v1; q+=4; }
for(i=0x10;i>=0x10;i-=16) { v0=i|0x4403; v1=i|0x402; for(j=0;j<16;j++) q[j]=v0; q+=16; for(j=0;j<16;j++) q[j]=v1; q+=16; }
}

#pragma global_optimizer on
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8025B6D8(void);
#pragma cplusplus reset
void fn_8025B6D8(void) {
extern s16 lbl_80472D40[128],lbl_80472E40[32];
s32 v,i;
struct { s16 v; } j, k;
s16 *q;
s16 *p=lbl_80472D40;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x23B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x22B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
for(v=0x210;v>=0x160;v-=16) *p++=v|11;
*p++=0x15a; *p++=-22181;
*p++=0x14a; *p++=-22197;
*p++=0x13a; *p++=-22213;
*p++=0x12a; *p++=-22229;
*p++=0x11a; *p++=-22245;
*p++=0x10a; *p++=-22261;
for(i=0,v=0xF0;i<6;i++,v-=16) {
p[0]=v|8; p[1]=v|0xA00B;
p[2]=v|0x880A; p[3]=v|0x880A;
p[4]=v|0xA809; p[5]=v|0xA809; p[6]=v|0xA809; p[7]=v|0xA809;
p+=8;
}
k.v=0x10;
for(i=0,j.v=0x90;i<2;i++,j.v-=16) {
p[0]=j.v|7; p[1]=j.v|7;
p[2]=j.v|0xA00A; p[3]=j.v|0xA00A;
p[4]=j.v|0x8809; p[5]=j.v|0x8809; p[6]=j.v|0x8809; p[7]=j.v|0x8809;
p[8]=j.v|0xA808; p[9]=j.v|0xA808; p[10]=j.v|0xA808; p[11]=j.v|0xA808; p[12]=j.v|0xA808; p[13]=j.v|0xA808; p[14]=j.v|0xA808; p[15]=j.v|0xA808;
p+=16;
}
q=lbl_80472E40;
*q++=0x240; *q++=0x240;
*q++=0x75;*q++=0x65;
*q++=0x54;*q++=-22443;
*q++=0x44;*q++=-22459;
*q++=0x33;*q++=0x8835;*q++=-22476; *q++=-22476;
*q++=0x23;*q++=0x8825;*q++=-22492; *q++=-22492;
for(i=0;i<1;i++,k.v-=16) {
*q++=k.v|1; *q++=k.v|1;
*q++=k.v|0xA004; *q++=k.v|0xA004;
*q++=k.v|0x8803; *q++=k.v|0x8803; *q++=k.v|0x8803; *q++=k.v|0x8803;
*q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802;
}
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8025BA74(void);
#pragma cplusplus reset
void fn_8025BA74(void) {
s32 v,i;
s32 k;
s32 a,b,c,d,e,f,g;
s16 *q;
s16 *p=(s16*)lbl_80472E80;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x23B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x22B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
for(k=0x210;k>=0x160;k-=16) *p++=k|11;
*p++=0x15a; *p++=0x15a;
*p++=0x14a; *p++=0x14a;
*p++=0x13a; *p++=0x13a;
*p++=0x12a; *p++=0x12a;
*p++=0x11a; *p++=0x11a;
*p++=0x10a; *p++=0x10a;
for(i=0,v=0xF0;i<6;i++,v-=16) {
a=v|8; b=v|0x900B; c=v|0x980B; d=v|0xB00A; e=v|0xB80A;
p[0]=a; p[1]=a;
p[2]=b; p[3]=c;
p[4]=d; p[5]=d; p[6]=e; p[7]=e;
p+=8;
}
for(v=0x90;v>=0x80;v-=16) {
f=v|7; b=v|0xA00B; c=v|0xA80B; a=v|0x900A; d=v|0x980A; e=v|0xB009; g=v|0xB809;
p[0]=f; p[1]=f;
p[2]=b; p[3]=c;
p[4]=a; p[5]=a; p[6]=d; p[7]=d;
p[8]=e; p[9]=e; p[10]=e; p[11]=e;
p[12]=g; p[13]=g; p[14]=g; p[15]=g;
p+=16;
}
q=(s16*)lbl_80472F80;
*q++=0x240; *q++=0x240;
*q++=0x75;*q++=0x65;
*q++=0x54;*q++=0x54;
*q++=0x44;*q++=0x44;
*q++=0x33;*q++=0x33;*q++=0xB035; *q++=0xB835;
*q++=0x23;*q++=0x23;*q++=0xB025; *q++=0xB825;
for(k=0x10;k>0;k-=16) {
a=k|1; b=k|0xA005; c=k|0xA805; d=k|0x9004; e=k|0x9804; f=k|0xB003; g=k|0xB803;
q[0]=a; q[1]=a;
q[2]=b; q[3]=c;
q[4]=d; q[5]=d; q[6]=e; q[7]=e;
q[8]=f; q[9]=f; q[10]=f; q[11]=f;
q[12]=g; q[13]=g; q[14]=g; q[15]=g;
q+=16;
}
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8025BE20(void);
#pragma cplusplus reset
void fn_8025BE20(void) {
    extern u16 lbl_804729F8[32];
    u16 *p = lbl_804729F8;
    int i;

    *p++ = 0x1106;
    *p++ = 0x1205;
    *p++ = 0x1A05;
    *p++ = 0x105;
    for (i = 0; i < 4; i++) {
        *p++ = 0x803;
    }
    for (i = 0; i < 8; i++) {
        *p++ = 0x202;
    }
    for (i = 0; i < 16; i++) {
        *p++ = 0xA01;
    }
}

#pragma cplusplus off
void fn_8025BEC4(void);
#pragma cplusplus reset
void fn_8025BEC4(void) {
 extern u16 lbl_80472A40[];
 u16 *p = lbl_80472A40;
 int i;
 *p++ = 0x1f00;
 *p++ = 0x1106;
 *p++ = 0x1606;
 *p++ = 0x1a06;
 for (i=0;i<2;i++) *p++ = 0x1e05;
 for (i=0;i<2;i++) *p++ = 0x105;
 for (i=0;i<4;i++) *p++ = 0x804;
 for (i=0;i<4;i++) *p++ = 0xa04;
 for (i=0;i<8;i++) *p++ = 0x403;
 for (i=0;i<8;i++) *p++ = 0x603;
 for (i=0;i<16;i++) *p++ = 0xc02;
 for (i=0;i<16;i++) *p++ = 0xe02;
}

extern s16 lbl_804728A8[128];
extern s16 lbl_804729B0[32];
#pragma cplusplus off
void fn_8025C00C(void);
#pragma cplusplus reset
static inline s16 *VlcFill_8025C00C(s16 *p, u16 v, s32 n) {
    s32 j;
    for (j = 0; j < n; j++) p[j] = v;
    return p + n;
}

static inline s16 *VlcFillPair_8025C00C(s16 *p, s32 len, s32 v, s32 n) {
    s32 j;
    u16 a = v | (len << 8);
    u16 b = (u8)-v | (len << 8);
    for (j = 0; j < n; j++) p[j] = a;
    p += n;
    for (j = 0; j < n; j++) p[j] = b;
    p += n;
    return p;
}

void fn_8025C00C(void)
{
  struct {s16 *first; s16 *second;} tables;
  s16 v0;
  s16 v1;
  s32 i;
  s32 j;
  s32 m;
  tables.first=lbl_804728A8;
  for (i = 0; i < 24; i++)
  {
    *(tables.first++) = 0x7F;
  }

  for (i = 16; i >= 11; i--)
  {
    v0 = ((u8) i) | 0xB00;
    v1 = ((u8) (-i)) | 0xB00;
    for (j = 0; j < 1; j++)
    {
      tables.first[j] = v0;
    }

    tables.first++;
    for (j = 0; j < 1; j++)
    {
      tables.first[j] = v1;
    }

    tables.first++;
  }

  for (i = 10; i >= 8; i--)
  {
    v0 = ((u8) i) | 0xA00;
    v1 = ((u8) (-i)) | 0xA00;
    for (j = 0; j < 2; j++)
    {
      tables.first[j] = v0;
    }

    tables.first += 2;
    for (j = 0; j < 2; j++)
    {
      tables.first[j] = v1;
    }

    tables.first += 2;
  }

  for (i = 7; i >= 5; i--)
  {
    v0 = ((u8) i) | 0x800;
    v1 = ((u8) (-i)) | 0x800;
    for (j = 0; j < 8; j++)
    {
      tables.first[j] = v0;
    }

    tables.first += 8;
    for (j = 0; j < 8; j++)
    {
      tables.first[j] = v1;
    }

    tables.first += 8;
  }

  m = i;
  tables.second = lbl_804729B0;
  for (i = 0; i < 2; i++)
  {
    *(tables.second++) = 0x7F;
  }

  v0 = ((u8) m) | 0x700;
  v1 = ((u8) (-m)) | 0x700;
  for (j = 0; j < 16; j++)
  {
    tables.first[j] = v0;
  }

  tables.first += 16;
  for (j = 0; j < 16; j++)
  {
    tables.first[j] = v1;
  }

  tables.first += 16;
  for (i = 3; i >= 3; i--)
  {
    v0 = ((u8) i) | 0x500;
    v1 = ((u8) (-i)) | 0x500;
    for (j = 0; j < 1; j++)
    {
      tables.second[j] = v0;
    }

    tables.second++;
    for (j = 0; j < 1; j++)
    {
      tables.second[j] = v1;
    }

    tables.second++;
  }

  for (i = 2; i >= 2; i--)
  {
    v0 = ((u8) i) | 0x400;
    v1 = ((u8) (-i)) | 0x400;
    for (j = 0; j < 2; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 2;
    for (j = 0; j < 2; j++)
    {
      tables.second[j] = v1;
    }

    tables.second += 2;
  }

  for (i = 1; i >= 1; i--)
  {
    v0 = ((u8) i) | 0x300;
    v1 = ((u8)(-i)) | 0x300;
    for (j = 0; j < 4; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 4;
    for (j = 0; j < 4; j++)
    {
      tables.second[j] = v1;
    }

    tables.second += 4;
  }

  for (i = 0; i >= 0; i--)
  {
    v0 = ((u8) i) | 0x100;
    for (j = 0; j < 16; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 16;
  }

}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8025C3FC(void *arg0);
#pragma cplusplus reset
s32 fn_8025C3FC(void *arg0) {
 s16 *p=arg0;
 p[0]=0;
 p[1]=0;
 p[2]=-6391;
 p[3]=-9463;
 p[4]=-1271;
 p[5]=-2295;
 p[6]=-4343;
 p[7]=-8439;
 p[8]=-17912;
 p[9]=-17912;
 p[10]=-18936;
 p[11]=-18936;
 p[12]=-20984;
 p[13]=-20984;
 p[14]=-25080;
 p[15]=-25080;
 p[16]=30984;
 p[17]=30984;
 p[18]=29960;
 p[19]=29960;
 p[20]=27912;
 p[21]=27912;
 p[22]=23816;
 p[23]=23816;
 p[24]=-23032;
 p[25]=-23032;
 p[26]=-26104;
 p[27]=-26104;
 p[28]=25864;
 p[29]=25864;
 p[30]=22792;
 p[31]=22792;
 p[32]=-5368;
 p[33]=-5368;
 p[34]=-10488;
 p[35]=-10488;
 p[36]=-3320;
 p[37]=-3320;
 p[38]=-12536;
 p[39]=-12536;
 p[40]=-22008;
 p[41]=-22008;
 p[42]=-27128;
 p[43]=-27128;
 p[44]=-19960;
 p[45]=-19960;
 p[46]=-29176;
 p[47]=-29176;
 p[48]=26888;
 p[49]=26888;
 p[50]=21768;
 p[51]=21768;
 p[52]=28936;
 p[53]=28936;
 p[54]=19720;
 p[55]=19720;
 p[56]=-7416;
 p[57]=-7416;
 p[58]=-11512;
 p[59]=-11512;
 p[60]=-13560;
 p[61]=-13560;
 p[62]=-14584;
 p[63]=-14584;
 return (s32)(p+64);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8025C5A4(s16 *p);
#pragma cplusplus reset
s32 fn_8025C5A4(s16 *p) {
s32 i;
for(i=0;i<4;i++) *p++=-24057;
for(i=0;i<4;i++) *p++=-28153;
for(i=0;i<4;i++) *p++=-30201;
for(i=0;i<4;i++) *p++=-31225;
for(i=0;i<4;i++) *p++=0x6107;
for(i=0;i<4;i++) *p++=0x5107;
for(i=0;i<4;i++) *p++=0x4907;
for(i=0;i<4;i++) *p++=0x4507;
for(i=0;i<8;i++) *p++=-250;
for(i=0;i<8;i++) *p++=-15610;
for(i=0;i<8;i++) *p++=0x2406;
for(i=0;i<8;i++) *p++=0x1806;
for(i=0;i<16;i++) *p++=-16891;
for(i=0;i<16;i++) *p++=-32251;
for(i=0;i<16;i++) *p++=0x7d05;
for(i=0;i<16;i++) *p++=0x4105;
for(i=0;i<16;i++) *p++=0x3805;
for(i=0;i<16;i++) *p++=0x3405;
for(i=0;i<16;i++) *p++=0x2c05;
for(i=0;i<16;i++) *p++=0x1c05;
for(i=0;i<16;i++) *p++=0x2805;
for(i=0;i<16;i++) *p++=0x1405;
for(i=0;i<16;i++) *p++=0x3005;
for(i=0;i<16;i++) *p++=0xc05;
for(i=0;i<32;i++) *p++=0x2004;
for(i=0;i<32;i++) *p++=0x1004;
for(i=0;i<32;i++) *p++=0x804;
for(i=0;i<32;i++) *p++=0x404;
for(i=0;i<64;i++) *p++=0x3c03;
return (s32)p;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8025CCC8(void);
#pragma cplusplus reset
void fn_8025CCC8(void) {
 s32 i;
 s8 *p=lbl_80472798;
 for(i=0;i<32;i++) *p++=0x12;
 for(i=32;i<64;i++) *p++=0x22;
 for(i=64;i<80;i++) *p++=3;
 for(i=80;i<96;i++) *p++=0x33;
 for(i=96;i<112;i++) *p++=0x43;
 for(i=112;i<120;i++) *p++=0x54;
 for(i=120;i<124;i++) *p++=0x65;
 for(i=124;i<126;i++) *p++=0x76;
 for(i=126;i<128;i++) *p++=-0x79;
}

#pragma cplusplus off
void fn_8025CEF4(void);
#pragma cplusplus reset
void fn_8025CEF4(void) {
s32 i;
s8 *p=lbl_80472820;
for(i=0;i<32;i++) p[i]=2;
for(i=32;i<64;i++) p[i]=0x12;
for(i=64;i<96;i++) p[i]=0x22;
for(i=96;i<112;i++) p[i]=0x33;
for(i=112;i<120;i++) p[i]=0x44;
for(i=120;i<124;i++) p[i]=0x55;
for(i=124;i<126;i++) p[i]=0x66;
p[126]=0x77;
p[127]=-120;
}

#pragma cplusplus off
void fn_8025D120(void);
#pragma cplusplus reset
void fn_8025D120(void) {
    extern s8 lbl_80472FC0[];
    s32 i;
    s8 *p = lbl_80472FC0;

    for (i = 0; i < 0x100; i++) *p++ = 0x12;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x22;
    for (i = 0x200; i < 0x280; i++) *p++ = 3;
    for (i = 0x280; i < 0x300; i++) *p++ = 0x33;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x43;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x54;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x65;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x76;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = -0x79;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x68;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x57;
    for (i = 0x3FE; i < 0x400; i++) *p++ = -0x47;
}

#pragma cplusplus off
void fn_8025D5BC(void);
#pragma cplusplus reset
void fn_8025D5BC(void) {
    extern s8 lbl_804733C0[];
    s32 i;
    s8 *p = lbl_804733C0;

    for (i = 0; i < 0x100; i++) *p++ = 2;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x12;
    for (i = 0x200; i < 0x300; i++) *p++ = 0x22;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x33;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x44;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x55;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x66;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = 0x77;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x78;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x67;
    *p++ = -0x56;
    *p++ = -0x46;
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma cplusplus off
void fn_8025D9C8(void);
#pragma cplusplus reset
void fn_8025D9C8(void) {
    extern s32 lbl_804737C0[128];
    s32 *p=lbl_804737C0;
    s32 i;
    for(i=0;i<=3;i++)*p++=0;
    for(i=4;i<=7;i++)*p++=0x64040;
    for(i=8;i<=9;i++)*p++=0x80202;
    for(i=10;i<=11;i++)*p++=0x80109;
    for(i=12;i<=13;i++)*p++=0x80400;
    for(i=14;i<=15;i++)*p++=0x80108;
    for(i=16;i<=19;i++)*p++=0x70107;
    for(i=20;i<=23;i++)*p++=0x70106;
    for(i=24;i<=27;i++)*p++=0x70201;
    for(i=28;i<=31;i++)*p++=0x70105;
    *p++ = 0x9010D;
    *p++ = 0x90600;
    *p++ = 0x9010C;
    *p++ = 0x9010B;
    *p++ = 0x90203;
    *p++ = 0x90301;
    *p++ = 0x90500;
    *p++ = 0x9010A;
    for(i=40;i<=47;i++)*p++=0x60300;
    for(i=48;i<=55;i++)*p++=0x60104;
    for(i=56;i<=63;i++)*p++=0x60103;
    for(i=64;i<=79;i++)*p++=0x50200;
    for(i=80;i<=95;i++)*p++=0x50102;
    for(i=96;i<=127;i++)*p++=0x40101;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma push
#pragma pool_data on
const u32 lbl_803D1550[8] = {
    0x12011101, 0x10010F01, 0x03060210, 0x020F020E,
    0x020D020C, 0x020B011F, 0x011E011D, 0x011C011B,
};
static const u32 lbl_803D1570[8] = {
    0x28002700, 0x26002500, 0x24002300, 0x22002100,
    0x20000E01, 0x0D010C01, 0x0B010A01, 0x09010801,
};
static const u32 lbl_803D1590[8] = {
    0x1F001E00, 0x1D001C00, 0x1B001A00, 0x19001800,
    0x17001600, 0x15001400, 0x13001200, 0x11001000,
};
static const u32 lbl_803D15B0[8] = {
    0x020A0209, 0x03050403, 0x05020701, 0x06010F00,
    0x0E000D00, 0x0C00011A, 0x01190118, 0x01170116,
};
static const u32 lbl_803D15D0[8] = {
    0x0B000208, 0x03040A00, 0x04020207, 0x01150114,
    0x09000113, 0x01120501, 0x03030800, 0x02060111,
};
static const u32 lbl_803D15F0[4] = {
    0x01100205, 0x07000302, 0x0401010F, 0x010E0204,
};
#pragma pop

#pragma use_lmw_stmw on
#pragma optimization_level 2
void fn_8025DC58(void);
#pragma optimization_level reset

#pragma push
#pragma pool_data on
s32 * fn_8025DD2C(s32 *arg0);
#pragma pop
void fn_8025DE0C(void);
#pragma push
#pragma dont_inline on
void fn_8025DE08(void);
#pragma pop

void fn_8025DE0C(void);

void fn_8025DEB8(void);

void fn_8025DEBC(void *arg0);

void fn_8025DFEC(void);

void fn_8025DFF0(void *arg0);

#pragma opt_propagation off
void fn_8025E1F4(void *arg0);
#pragma opt_propagation reset

#pragma opt_propagation off
void fn_8025E2F8(void *arg0);
#pragma opt_propagation reset
#pragma opt_propagation off
void fn_8025E3FC(void *arg0);
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8025E518(void *arg0,s32 arg1,s32 *arg2,void *arg3,void *arg4);
#pragma pop
void fn_8025E67C(void *arg0,void *arg,s32 flags);

#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025E83C(void *arg0, void *arg1, s32 arg2);
#define AVG_PK(a, b) (((((b) & 0xFF) + (((a) & 0xFF) + 1)) >> 1 & 0xFF) | (((((b) >> 8 & 0xFF) + (((a) >> 8 & 0xFF) + 1)) << 7 & 0xFF00) | (((((b) >> 16 & 0xFF) + (((a) >> 16 & 0xFF) + 1)) << 15 & 0xFF0000) | ((((b) >> 24) + (((a) >> 24) + 1)) << 23 & 0xFF000000))))
#define AVG_CL(a, b, d) (clip[((((a) & 0xFF) + 1 + ((b) & 0xFF)) >> 1) + (d)[3]] | ((clip[((((a) >> 8 & 0xFF) + 1 + ((b) >> 8 & 0xFF)) >> 1) + (d)[2]] << 8) | ((clip[((((a) >> 16 & 0xFF) + 1 + ((b) >> 16 & 0xFF)) >> 1) + (d)[1]] << 16) | (clip[((((a) >> 24) + 1 + ((b) >> 24)) >> 1) + (d)[0]] << 24))))
#undef AVG_PK
#undef AVG_CL
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
void fn_8025ED50(void *arg0, s32 arg1);
#pragma pop
#pragma opt_strength_reduction off
void fn_8025EE60(s32 *arg0, void *arg1, void *arg2);
#define Y_ROW_Z() \
#define Y_ROW() \
#define Y_NEXT() d += n * 16; s += n * 16;
#define C_ROW_Z() __dcbz(d, 0); a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_ROW() a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_NEXT() d += n * 8; s += n * 8;
#undef Y_ROW_Z
#undef Y_ROW
#undef Y_NEXT
#undef C_ROW_Z
#undef C_ROW
#undef C_NEXT
#pragma opt_strength_reduction reset

#pragma global_optimizer reset
#pragma push
#pragma scheduling 750
void fn_8025F704(void *arg0, s32 arg1);
#pragma pop

M2C_UNK fn_8025F7F0(s32 *arg0);

#pragma opt_unroll_loops on
static inline void CopyBlockRow8025F81C(u32 *dst, const u8 *src) {
    u32 a0, a3, a2, a1;
    a0 = M2C_FIELD(src, u32 *, 0);
    a1 = M2C_FIELD(src, u32 *, 4);
    a2 = M2C_FIELD(src, u32 *, 8);
    a3 = M2C_FIELD(src, u32 *, 12);
    dst[0] = a0;
    dst[1] = a1;
    dst[16] = a2;
    dst[17] = a3;
}

void fn_8025F81C(void *arg0);
#pragma use_lmw_stmw on
void fn_8025FE6C(void *arg0);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_80260324(void *arg0);

#pragma push
#pragma scheduling 750
void fn_8026077C(void *arg0);
#pragma scheduling reset
#pragma pop

void fn_8026097C(void);

void fn_80260980(void);

s32 fn_80260984(void);

void fn_8026098C(void);

void fn_80260990(void);

void fn_80260994(void);

s32 fn_80260998(void);

s32 fn_802609A0(void);

void fn_802609A8(void);

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */
typedef struct MpvBlkPrm {
    s32 run;      /* 0x00 */
    s32 level;    /* 0x04 */
    s32 sign;     /* 0x08 */
    s32 len;      /* 0x0C */
    s32 first;    /* 0x10 */
    s32 last;     /* 0x14 */
    s32 unk18;    /* 0x18 */
    s16 *coef;    /* 0x1C */
    u8 *qmat;     /* 0x20 */
    s32 qscale;   /* 0x24 */
    s32 *dcpred;  /* 0x28: intra blocks, the DC predictor */
    u8 *dcsize;   /* 0x2C: intra blocks, DC size VLC table */
} MpvBlkPrm;
#define NI_ADVANCE(n) if (count >= 32) { count -= 32; current = next << count; next = *stream++; } else current <<= (n)
/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */
#define NI_STORE(f, neg) {                                                                                s32 lq, val;                                                                                         lq = (f) * prm->qscale;                                                                              val = ((lq * prm->qmat[prm->last]) >> 4) - 1;                                                        val |= 1;                                                                                            if (neg) val = -val;                                                                                 prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }
/* the same for the decoded run/level/sign in prm */
#define NI_STORE_RL() {                                                                                   s32 lv = prm->level * 2 + 1;                                                                         s32 val;                                                                                             val = ((prm->qmat[prm->last] * (lv * prm->qscale)) >> 4) - 1;                                        val |= 1;                                                                                            if (prm->sign) val = -val;                                                                           prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }
#define IN_STORE_RL() {                                                                                   s32 lv = prm->level * 2;                                                                         s32 val;                                                                                             val = ((prm->qmat[prm->last] * (lv * prm->qscale)) >> 4) - 1;                                        val |= 1;                                                                                            if (prm->sign) val = -val;                                                                           prm->coef[prm->last] = (val * M2C_FIELD(mpv, s16 **, 0x9B4)[prm->last] + 0x400) >> 11;           }
#define NI_COEF_PRM() {                                                                                   scan += prm->run;                                                                                    prm->last = *++scan;                                                                                 NI_STORE_RL();                                                                                   }
#define IN_COEF_PRM() {                                                                                   scan += prm->run;                                                                                    prm->last = *++scan;                                                                                 IN_STORE_RL();                                                                                   }
#define NI_STORE_ENTRY(e, s) {                                                                        \
    prm->run = (e) & 0xFF;                                                         \
    prm->level = (s8) ((e) >> 8);                                                    \
    prm->sign = (s) & 1;                                                            \
}
#define NI_ESCAPE() {                                                                                 \
    run = (s8) ((u32) ((u16) (bits >> 11) >> 2) >> 8);                             \
    level = (s8) ((bits >> 13) & 0xFF);                                                              \
    prm->run = run;                                                                \
    prm->len = 20;                                                                 \
    if (!((bits >> 13) & 0x7F)) {                                                                    \
        prm->len = 28;                                                             \
        level = (level << 1) | ((bits >> 5) & 0xFF);                                                 \
    }                                                                                                \
    if (level < 0) { prm->sign = 1; level = -level; }                              \
    else prm->sign = 0;                                                             \
    prm->level = level;                                                              \
}

#pragma use_lmw_stmw on
/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */
s32 fn_802609C4(void *mpv, MpvBlkPrm *prm);
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80264004(void *arg0,u8 *arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern "C" s32 fn_80267624(void *mpv, MpvBlkPrm *prm);
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_8026B0A4(void);

void fn_8026B0A8(void);

void fn_8026B0AC(void);

void fn_8026B0B0(void);

#pragma use_lmw_stmw on
s32 fn_8026B0B4(void *arg0, s32 arg1p);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8026B214(void *arg0, void **arg1, void *arg2, s16 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8026B490(void);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void fn_8026B588(f64 *arg0, f64 *arg1, f64 mtx[8][8]);

#pragma dont_inline off
void fn_8026B7B4(void);
#pragma dont_inline reset
void fn_8026B920(void *arg0);
M2C_UNK memcpy();

void fn_8026B930(void *arg0, s32 arg1);

#pragma push
#pragma opt_common_subs off
void fn_8026B944(void);
#pragma pop

void fn_8026BCBC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_8026BE60(s16 *blk);

s32 fn_8026C168(void);

#pragma use_lmw_stmw reset

void fn_8026C17C(s32 arg0, s32 arg1);

void fn_8026C190(void *dst, const void *src, u32 size);
M2C_UNK memcpy();

void fn_8026C194(void);

void fn_8026C198(void);

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2);

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2);

void fn_8026C244(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma use_lmw_stmw on
void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4);

s32 fn_8026C428(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);

void fn_8026C508(void *arg0,u8 *arg1,s32 *arg2);

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw off
void fn_8026C77C(void *arg0, u8 *arg1, s32 *arg2);

void fn_8026CC70(void *arg0, u8 *arg1, s32 *arg2, s32 arg3);

#pragma pop

#pragma dont_inline off
s32 fn_8026D440(u8 *arg0);

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
s32 fn_8026D4B4(s32 arg0,s32 size,s32 mask);
#pragma pop

void fn_8026D804(void);

void fn_8026D808(void);

#pragma push
#pragma dont_inline on
s32 fn_8026D80C(void *arg0, void *arg1);

#pragma push
#pragma dont_inline on
s32 fn_8026D884(void *arg0, void *arg1, s32 arg2);
#pragma pop

#pragma pop

s32 fn_8026D930(void *arg0, void *arg1);

s32 fn_8026D9C8(void *arg0, void *arg1);

#pragma opt_dead_code off
s32 fn_8026DA70(s32 arg0, void *arg1);
#pragma opt_dead_code reset
void fn_8026DBE0(void);
#pragma use_lmw_stmw reset

s32 fn_8026DCA4(void *arg0, s32 arg1);

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2);

s32 fn_8026DDDC(void *arg0);

s32 fn_8026DE10(void);

s32 fn_8026DE60(void *arg0);

#pragma push
#pragma opt_propagation off
s32 fn_8026DFA8(s32 *arg0);
#pragma pop
s32 fn_8026E040(u8 *arg0, s32 arg1, s32 *arg2);

void fn_8026E0B8(void *arg0);

void fn_8026E0C4(void *arg0);

void fn_8026E0D0(void *arg0);

void fn_8026E0DC(void *arg0);

#pragma push
#pragma sdata2_threshold 0
#pragma pool_data on
void fn_8026E0E8(void *arg0,s32 arg1,s32 arg2);
#pragma pop
void fn_8026E270(s32 *arg0);

#pragma push
#pragma dont_inline on
s32 fn_8026E2C4(void);
#pragma push
#pragma dont_inline on
s32 fn_8026E300(void);
#pragma pop
void fn_8026E328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma always_inline on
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
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma push
#pragma dont_inline off
#pragma always_inline on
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
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 fn_8026E334(const void *input);
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8026E5B8(void *arg0, void *arg1, s32 arg2, s32 *arg3);

#pragma use_lmw_stmw on
void fn_8026E6C8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8026E948(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3);

#pragma use_lmw_stmw on
u8 * fn_8026EA04(void *arg0, u8 *arg1, s32 arg2);
#pragma use_lmw_stmw reset
void fn_8026ED68(void *arg0);

s32 fn_8026EE44(void *arg0);

s32 fn_8026F014(s32 arg0, s32 *arg1);

#pragma use_lmw_stmw on
s32 fn_8026F228(void *arg0, s32 *arg1, s32 *arg2);
s32 fn_8026F320(void *arg0);

#pragma use_lmw_stmw reset

s32 fn_8026F408(void);

s32 fn_8026F410(void *arg0);

static inline s32 CheckCfg_80270088(s32 *cfg) {
    if (cfg[1] == 0) {
        return -1;
    }
    if (cfg[0] == 0) {
        if (cfg[2] == 0) {
            return -1;
        }
        if (cfg[3] <= 0) {
            return -1;
        }
        if (cfg[5] > 0) {
            return -1;
        }
    }
    return 0;
}

typedef struct { s32 v[6]; } Cfg24_80270088;
typedef struct { Cfg24_80270088 cfg; s32 w[4]; } CfgSlot_80270088;
typedef struct CfgEntryWrap_80270088 { u8 *p; } CfgEntryWrap_80270088;

static inline CfgSlot_80270088 *GetSlot_80270088(u8 *entry) {
    return (CfgSlot_80270088 *)(entry + 0x13C8);
}
static inline CfgSlot_80270088 *SetCfg_80270088(CfgSlot_80270088 *dst, Cfg24_80270088 *src) {
    dst->cfg = *src;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    return dst;
}

static inline void Apply_80270088(CfgSlot_80270088 *dst, Cfg24_80270088 *src, s32 *lock) {
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D944(void *);
    dst->cfg = *src;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    fn_80272DD0(lock);
    fn_8027D944(dst + 1);
}

static inline s32 SelectSlot_80270088(s32 arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 slot;
    if (fn_80280CF4(arg0, 1) != 0) {
        slot = 0;
    } else if (fn_80280CF4(arg0, 2) != 0) {
        slot = 1;
    } else {
        s32 found = fn_80280CF4(arg0, 3);
        slot = 0;
        if (found != 0) {
            slot = 2;
        }
    }
    return slot;
}

s32 fn_8026F470(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8026F49C(void *arg0,s32 *arg1);
#pragma use_lmw_stmw reset

void fn_8026F5C4(s32 arg0);

void fn_8026F5D0(s32 arg0);

void fn_8026F5DC(s32 arg0);

void fn_8026F5E8(s32 arg0);

s32 fn_8026F5F4(void *arg0);

void fn_8026F6D0(s32 arg0, s32 arg1);

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8026F7C4(void);

s32 fn_8026F7CC(void);

s32 fn_8026F7D4(s32 arg0);

s32 fn_8026F888(s32 arg0);

s32 fn_8026F8D4(void);

s32 fn_8026F8DC(s32 arg0);

s32 fn_8026F904(void *arg0);

s32 fn_8026F970(void *arg0);

s32 fn_8026F9DC(void *arg0, s32 *arg1);

void fn_8026FA54(s32 arg0);

void fn_8026FA60(s32 arg0);

void fn_8026FA6C(s32 arg0);

void fn_8026FA78(s32 arg0);

s32 fn_8026FA84(void);

void fn_8026FA8C(void);

void fn_8026FB2C(void *arg0);

s32 fn_8026FB30(s32 arg0, void *arg1, s32 *arg2);

s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4);

typedef struct Unk8026FE60Slot {
    u32 unk0;
    void *unk4;
} Unk8026FE60Slot;
typedef struct Unk8026FE60Rec {
    s32 unk0;
    u8 pad4[0xC];
    Unk8026FE60Slot slot;
    u8 pad18[0x5C];
} Unk8026FE60Rec;
#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
void fn_8026FE60(void *arg0);
#pragma pop
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);

#pragma global_optimizer on
#pragma opt_lifetimes off
void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3);
#pragma opt_lifetimes reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma opt_propagation off
s32 fn_80270088(s32 arg0, s32 arg1raw);
#pragma pop
s32 fn_8027023C(Unk74Owner *arg0);

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3);

void fn_80270314(void *arg0, s32 arg1, s32 arg2, void *arg3);

#pragma push
#pragma auto_inline off
s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_80270358(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_802704B0(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802707E8(s32 arg0, s32 arg1);

s32 fn_802707F8(s32 arg0, s32 arg1);

s32 fn_80270808(void *arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_802708D4(void *arg0, s32 arg1, s32 arg2);

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_802709F8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

#pragma scheduling 7450
s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);
#pragma scheduling reset

void fn_80270B50(void);

void fn_80270B68(void);

s32 fn_80270B80(s32 arg0);

s32 fn_80270BDC(s32 arg0);

s32 fn_80270C0C(s32 arg0);

s32 fn_80270C64(s32 arg0);

void fn_80270CBC(s32 arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2);
#pragma pop

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2);

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off
void fn_80270EA4(s32 arg0,s32 arg1,void *arg2);
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
void fn_80271598(s32 arg0, s32 arg1, void *arg2);

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8027169C(s32 arg0,s32 arg1,void *arg2);
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_80271B58(s32 arg0, s32 arg1, void *arg2);

s32 fn_8026D4B4(s32,s32,s32);
s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2);

#pragma use_lmw_stmw reset

void fn_80271DE8(void);

void fn_80271DEC(void);

void fn_80271DF0(void *arg0);

void fn_80271E0C(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80271E20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_80272050(s32 arg0, s32 arg1);

#pragma dont_inline on
#pragma global_optimizer off
void fn_802720B4(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802721A0(void *arg0);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
void fn_80272210(void *arg0,void *arg1);
#pragma pop

void fn_80272634(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80272868(void *arg0);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma optimization_level 1
s32 fn_80272890(void *arg0);
#pragma optimization_level reset
void * fn_802728C4(void);

s32 fn_802728D4(M2C_UNK arg0, s32 arg1);

s32 fn_802728E4(s32 *arg0);

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_802729C4(s32 *arg0);
#pragma pop

#pragma dont_inline on
s32 fn_80272AA0(void);
#pragma dont_inline reset
void fn_80272BC8(void *arg0);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 fn_80272BE8(s32 arg0raw,s32 arg1);

s32 fn_80272D28(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
s32 fn_80272D98(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_80272DCC(M2C_UNK *arg0);

M2C_UNK fn_80272DD0(M2C_UNK *arg0);
#pragma pop

s32 fn_80272DD4(void);

s32 fn_80272DDC(void);

s32 fn_80272DE4(s32 arg0);

s32 fn_80272E10(void);

s32 fn_80272E18(void);

s32 fn_80272E20(void);

s32 fn_80272E28(void);

s32 fn_80272E30(void);

s32 fn_80272E38(void);

void fn_80272E40(s32 arg0, s32 arg1);

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2);

void fn_80272E64(s32 arg0);

void fn_80272E70(s32 arg0);

s32 fn_80272E7C(void);

#pragma use_lmw_stmw on
s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma dont_inline on
s32 fn_80272F0C(void);
#pragma pop

s32 fn_80272F64(void);

s32 fn_80272F88(void *p);

#pragma use_lmw_stmw on
static inline s32 CriAccountInput(void *arg0, s32 count) {
s32 error=((s32 (*)(s32,s32,s32))fn_802704A8)((s32)arg0,M2C_FIELD(arg0,s32 *,0x202C),count);
if(error) return error;
M2C_FIELD(arg0,s32 *,0x39A8)+=count;
return 0;
}

#pragma use_lmw_stmw on
s32 fn_802732B0(void *arg0);
#pragma dont_inline off
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_80273418(void *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4);

void fn_802734F8(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8027350C(void *arg0, u32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5);
#pragma use_lmw_stmw reset

void fn_80273844(void *arg0, u8 arg1, s64 arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80273898(void *arg0, u8 *arg1, s32 arg2, s32 *arg3);

#pragma opt_lifetimes off
s32 fn_802739F4(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4);
#pragma opt_lifetimes reset

s32 fn_80273D0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

#pragma use_lmw_stmw on
s32 fn_80273EA0(void *arg0, s32 arg1, void *arg2, s32 arg3, s64 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_802740B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
s32 fn_8027414C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

s32 fn_80274308(void);

#pragma use_lmw_stmw on
s32 fn_80274310(void *arg0,s32 arg1,s32 arg2,s32 arg3,s64 arg4);

#pragma use_lmw_stmw on
s32 fn_802744DC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma optimization_level 4
void fn_80274750(void *arg0, s32 *arg1, s32 *arg2);
#pragma use_lmw_stmw reset

void fn_802747E8(u8 *arg0);

void fn_8027488C(void *arg0);

void fn_80274968(void *arg0, void *arg1, void *arg2, s32 arg3);

#pragma push
#pragma dont_inline on
s32 fn_80274A44(u8 *arg0);

void fn_80274B00(void *arg0);

#pragma pop
M2C_UNK fn_80274C18(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on
s32 fn_80274C1C(void *arg0);
#pragma pop

s32 fn_80274C70(void);

s32 fn_80274C78(void);

s32 fn_80274C80(void);

s32 fn_80274C88(void);

void fn_80274C90(s32 arg0);

void fn_80274C9C(s32 arg0);

void fn_80274CA8(s32 arg0);

void fn_80274CB4(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_80274CC0(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80274DEC(void *arg0);

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
s32 fn_80274EA8(void *arg0, s32 *arg1, u32 arg2);
#pragma dont_inline off

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2);

#pragma dont_inline on
void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
s32 fn_80274FD8(void);
#pragma dont_inline off

#pragma dont_inline off
s32 fn_80275074(void);

s32 fn_80275098(void *arg0);

#pragma push
#pragma dont_inline on
void fn_8027543C(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_802754C0(void *arg0);
#pragma pop
s32 fn_802755C0(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
#pragma dont_inline off
#pragma use_lmw_stmw reset

s32 fn_80275964(void *arg0, s32 arg1, u8 *arg2);
M2C_UNK memcpy();

#pragma use_lmw_stmw on
s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2);
M2C_UNK memcpy();
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 * fn_80275C88(void *arg0, s32 arg1, s32 *arg2);
M2C_UNK memcpy();
#pragma dont_inline on

static inline void fn_80275DD0_sync(void *arg0)
{
  CriInfo44 *info = (CriInfo44 *) ((u8 *) arg0 + 0xe00);
  if (M2C_FIELD(arg0, s32 *, 0x2080) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x2080) = fn_802707F8((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070)) + 4;
  }
  if (info[1].words[9] < 0)
  {
    info[1] = info[0];
  }
}

#pragma push
#pragma opt_propagation off
s32 fn_80275DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma pop
#pragma use_lmw_stmw reset

#pragma global_optimizer off
static inline s32 IsTimeUp_80278088(void *arg0, s32 *busy, s32 *tm) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 t = M2C_FIELD(arg0, s32 *, 0x2678);
    if (t < 0) return 0;
    if (*busy != 0) return 0;
    return fn_80286470(t, M2C_FIELD(arg0, s32 *, 0x267C), tm[9], tm[10]) == 0;
}

static inline s32 IsTimeUp2_80278088(s32 t, s32 *busy, s32 *tm, s32 v) {
    s32 fn_80286470(s32, s32, s32, s32);
    if (t < 0) return 0;
    if (*busy != 0) return 0;
    return fn_80286470(t, v, tm[9], tm[10]) == 0;
}

static inline s32 IsChannelFree_80278088(void *arg0, s32 kind) {
    s32 v;
    switch (kind) {
    case 1:
        v = M2C_FIELD(arg0, s32 *, 0xA24);
        break;
    case 2:
        v = M2C_FIELD(arg0, s32 *, 0xA28);
        break;
    case 3:
        v = M2C_FIELD(arg0, s32 *, 0xA2C);
        break;
    default:
        return 1;
    }
    return v == 0;
}

#pragma push
#pragma optimization_level 1
s32 fn_80276340(void *arg0);
#pragma pop
#pragma push
#pragma dont_inline off
s32 fn_80276504(void *self, s32 *input, s32 stream, s32 flags, s32 *status);
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_80276F54(u8 *arg0, u8 *arg1, s32 arg2);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma opt_unroll_loops reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on
void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag);

#pragma push
#pragma opt_propagation on
void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out);
#pragma pop

#pragma push
#pragma opt_propagation off
void fn_802778A8(void *arg0,void *arg1);
#pragma pop
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3);

void fn_80277B28(void *arg0, s32 arg1, s32 arg2raw);

static inline s32 FrameSizeRaw_80277C5C(s32 rw, s32 rh) {
    s32 w = (rw + 15) / 16 * 16;
    s32 h = (rh + 15) / 16 * 16;
    return h * ((w + 31) / 32 * 32) + (h / 2) * ((w / 2 + 31) / 32 * 32) * 2 + 32;
}

static inline s32 FrameSize_80277C5C(s32 w, s32 h) {
    return h * ((w + 31) / 32 * 32) + (h / 2) * ((w / 2 + 31) / 32 * 32) * 2 + 32;
}


#pragma push
#pragma opt_lifetimes off
s32 fn_80277C5C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma pop

typedef struct Fn80278088View { u8 pad0[0xE58]; s32 tm[11]; u8 pad1[0x2C]; s32 busy[1]; } Fn80278088View;
#pragma push
#pragma cplusplus off
#pragma dont_inline off
s32 fn_80278088(void *arg0, s32 *arg1);
#pragma pop

#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
void fn_802783C8(void *arg0, void *arg1, s32 arg2);

s32 fn_80278488(void *arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_80278554(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma scheduling 7400
s32 fn_802786A8(void *arg0, s32 arg1);
#pragma scheduling reset
#pragma pop

#pragma push
#pragma use_lmw_stmw on
s32 fn_80278874(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80278CE0(void *arg0, void *arg1, void *arg2, void **arg3);
#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void fn_80279034(void *arg0, void *arg1, s32 *arg2, s32 *arg3);


void fn_802790B4(u8 *arg0);


s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8027939C(s32 arg0);

s32 fn_802794C8(s32 arg0,s32 *arg1);

#pragma use_lmw_stmw on
void fn_80279650(u8 *p, s32 *arg1, s32 arg2);
#pragma use_lmw_stmw reset

void fn_80279728(void *arg0, u32 arg1);

s32 fn_8027975C(void *arg0);

s32 fn_802797E0(void *arg0);

s32 fn_8027981C(void);

s32 fn_80279824(void);

s32 fn_8027982C(void);

void fn_80279834(s32 arg0);

void fn_80279840(s32 arg0);

void fn_8027984C(void *arg0, s32 arg1, s32 arg2);

void fn_80279858(void *arg0, void *arg1, void *arg2);

void fn_802799C4(void);

s32 fn_802799C8(void *arg0);

s32 fn_80279A54(void);

#pragma global_optimizer off
s32 fn_80279A5C(void *arg0,void *arg1,s32 *arg2);
#pragma global_optimizer reset
void fn_80279B8C(void);
M2C_UNK memset();

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma scheduling 7400
void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2);
#pragma pop
void fn_802799C8_placeholder_unused(void);
s32 fn_80279D34(void);

M2C_UNK memcpy(void *, const void *, unsigned long);
M2C_UNK fn_80272BE8(s32, s32);
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_80279DD0(void *arg0);
#pragma pop
void fn_80279E98(void *arg0);
M2C_UNK memcpy();

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3);

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8027A054(s32 arg0);

#pragma push
#pragma opt_store_scheduling on
s32 fn_8027A06C(s32 arg0, s32 base, s32 count, s32 stride);
#pragma pop

void fn_8027A1A0(void *arg0);

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma always_inline on
s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*));
#pragma pop

#pragma dont_inline off
#pragma global_optimizer off
static inline s32 CriClearReleasedFrame(s32 *slot, u8 *frame) {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32*,0)==4) M2C_FIELD(frame,s32*,0)=3;
 else M2C_FIELD(frame,s32*,0)=0;
 M2C_FIELD(frame,s32*,0x64)=-1;
 }
 return 0;
}
static inline s32 CriReleaseFrame_8027A3B4(void *input, void *arg1, s32 *arg2) {
 u8 *frame=arg1;
 void *arg0=input;
 s32 *slot=arg2;
 s32 status,result;
 s32 i;
 u8 *p;
 if(M2C_FIELD(arg0,s32 *,0x68)==2) {
 frame=CriFindFrameById(arg0,*slot);
 if(frame==0) { status=fn_80272BE8((s32)arg0,0xFF000F1F);goto checked; }
 slot=(s32*)CriFindFrameSlot(arg0,frame);
 } else {
 slot=(s32*)(frame-8);
 if(*slot!=1) {status=fn_80272BE8((s32)arg0,0xFF000F0E);goto checked;}
 frame=CriFindFrameForBuffer(arg0,frame);
 if(M2C_FIELD(arg0,void **,0x27F4)!=frame) {status=fn_80272BE8((s32)arg0,0xFF000F0F);goto checked;}
 }
 status=0;
 checked:
 if(status) return status;
 else {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32 *,0)==4) M2C_FIELD(frame,s32 *,0)=3;
 else M2C_FIELD(frame,s32 *,0)=0;
 M2C_FIELD(frame,s32 *,0x64)=-1;
 }
 result=0;
 }
 return result;
}
s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2);
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_8027A600(void *arg0);

s32 fn_8027A60C(void *arg0);

void fn_8027A614(void *arg0);

s32 fn_8027A650(void *arg0);

void * fn_8027A6F0(void *arg0);

#pragma pop

void fn_8027A780(s32 *arg0);

void fn_8027A794(s32 *arg0);

void fn_8027A7A8(s32 *arg0);

void fn_8027A7BC(s32 *arg0);

#pragma use_lmw_stmw on
void * fn_8027A7E8(void *arg0);

s32 fn_8027A8AC(void *arg0);

#pragma use_lmw_stmw on
void fn_8027A984(void *arg0, s32 *arg1, void **arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8027AA7C(void *arg0, void *arg1);

s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027AB88(s32 arg0, s32 arg1);

s32 fn_8027AD7C(void *arg0, s32 arg1);

s32 fn_8027AF0C(void *arg0);

s32 fn_8027AF68(void *arg0);

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027B024(s32 arg0, s32 arg1);

s32 fn_8027B08C(s32 arg0, s32 arg1);

void fn_8027B0F4(void);

void fn_8027B104(void);

s32 fn_8027B134(void *arg0);

s32 fn_8027B170(s32 arg0);

#pragma opt_lifetimes off
void fn_8027B220(s32 arg);
#pragma opt_lifetimes reset
#pragma global_optimizer off
s32 fn_8027B6A0(void *arg0, s32 arg1);
#pragma global_optimizer reset
s32 fn_8027B92C(s32 arg0);

void fn_8027B9F4(s32 arg0);

s32 fn_8027BAC8(s32 arg0);

s32 fn_8027BD80(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_8027BFA4(s32 arg0);
#pragma use_lmw_stmw reset

s32 fn_8027C098(void *arg0);

s32 fn_8027C124(void *arg0);

#pragma global_optimizer off
#pragma opt_lifetimes off
M2C_UNK fn_8027C1F0(void *arg0, s32 arg1);
#pragma opt_lifetimes reset

s32 fn_8027C31C(void *arg0,s32 arg1);

s32 fn_8027C594(void *arg0,s32 arg1);

#pragma global_optimizer reset

void fn_8027C818(void *arg0);

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2);

void fn_8027C910(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline off
#pragma opt_propagation off
s32 fn_8027C940(s32 arg0);
#pragma opt_propagation reset
#pragma dont_inline reset
s32 fn_8027CB58(void *arg0);

s32 fn_8027CC40(void *arg0);

static inline s32 fn_8027CC84_stop(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 v;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        v = fn_80280C78(arg0, 7, 7, NULL, 0);
        if (v != 0) {
            return v;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma opt_propagation off
s32 fn_8027CC84(void *arg0);
#pragma pop
s32 fn_8027CDE8(void);

#pragma use_lmw_stmw on
s32 fn_8027CDF8(void *arg0);
#pragma use_lmw_stmw reset

void fn_8027D3B8(s32 arg0);

s32 fn_8027D4B8(void *arg0);

s32 fn_8027D5B0(void *arg0, s32 *arg1);

s32 fn_8027D794(s32 arg0,s32 arg1);

s32 fn_8027D8C8(s32 arg0, s32 arg1);

void fn_8027D928(void *arg0);

void fn_8027D944(void *arg0);

s32 fn_8027D958(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma optimization_level 3
s32 fn_8027DA1C(void *arg0,s32 arg1,CriQueueEntry *arg2,s32 *arg3);
#pragma pop
#pragma opt_lifetimes reset
s32 fn_8027DC7C(void *, u32, u32, s32);
s32 fn_8027DB18(void *arg0, s32 arg1, u32 arg2, CriQueueEntry *arg3);

#pragma global_optimizer reset

s32 fn_8027DC7C(void *arg0, u32 arg1, u32 arg2, s32 arg3);

s32 fn_8027DD24(s32 arg0, s32 arg1);

void fn_8027DD5C(void *arg0);

s32 fn_8027DD7C(void *arg0, s32 arg1);

void fn_8027DDD8(void *arg0, s32 arg1, s32 arg2);

void fn_8027DE08(void *arg0);

s32 fn_8027DE48(void *arg0);

s32 fn_8027E03C(void *arg0, s32 arg1);

s32 fn_8027E0B4(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027E13C(void *arg0, s32 arg1);

s32 fn_8027E1B4(void *arg0, s32 arg1);

#pragma push
#pragma optimization_level 1
void fn_8027E224(void *arg0);
#pragma pop
void fn_8027E31C(void *arg0);

s32 fn_8027E3D0(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8027E418(s32 arg0,s32 arg1,s32 arg2);
#pragma use_lmw_stmw reset

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8027E748(s32 arg0, s32 arg1);

void fn_8027E758(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027E764(void *arg0, void *arg1);

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2);

void fn_8027E8C8(void *arg0, s32 arg1);

void fn_8027E928(void *arg0);

s32 fn_8027F3E8(void *, s32 *, s32 *);
s32 fn_8027F458(void *, s32 *, s32 *);
s32 fn_8027F494(void *, s32 *, s32 *);
s32 fn_8027F518(void *, s32 *, s32 *);
#pragma scheduling on
#pragma opt_propagation off
#pragma global_optimizer off
#pragma optimization_level 3
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma optimization_level 4
#pragma global_optimizer on
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
void fn_8027E92C(s32 arg0, void *arg1);
#pragma pop
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
void fn_8027ECB0(void *arg0, s32 arg1);

void fn_8027ECEC(void *arg0, s32 arg1);

s32 fn_8027ED88(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_8027EDBC(void);
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
s32 fn_8027EFFC(void *arg0);
#pragma pop

s32 fn_8027F0E0(void *arg0, s32 arg1);

s32 fn_8027F184(void *arg0, s32 arg1, s32 *arg2);

void fn_8027F1F8(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_8027F204(void *arg0, s32 *arg1, s32 *arg2);
#pragma pop
#pragma push
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_8027F2D0(void *arg0, s32 *arg1, s32 *arg2);
#pragma pop

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F380(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F3E8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F458(void *arg0, s32 *arg1, s32 *arg2);

#pragma opt_epilogue off
s32 fn_8027F494(void *arg0, s32 *arg1, s32 *arg2);
#pragma opt_epilogue reset

s32 fn_8027F518(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F670(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027F6B4(void *arg0, s32 arg1);

s32 fn_8027F710(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027F77C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8027F814(s32 arg0, s32 arg1, s32 arg2);

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2);

#pragma push
#pragma opt_reorder off
#pragma push
#pragma optimization_level 2
void fn_8027F8D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma pop
#pragma opt_lifetimes reset
#pragma push
#pragma opt_propagation off
#pragma opt_reorder off
void fn_8027F954(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma pop
#pragma push
#pragma opt_strength_reduction off
void fn_8027F9D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma opt_strength_reduction reset
#pragma pop

#pragma opt_propagation off
void fn_8027FA5C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma opt_propagation reset
#pragma push
#pragma use_lmw_stmw off
#pragma opt_propagation off
void fn_8027FAE4(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma pop
#pragma push
#pragma use_lmw_stmw off
#pragma opt_propagation off
void fn_8027FB98(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma pop
#pragma opt_propagation off
void fn_8027FC4C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4);
#pragma opt_propagation reset

#pragma opt_aliasing off
M2C_UNK fn_8027FD00(void *arg0, s32 arg1);
#pragma opt_aliasing reset
void fn_8027FDE8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8027FE28(void *arg0, s32 *arg1);

s32 fn_8027FECC(void *arg0, void *arg1);

s32 fn_8027FF24(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
static inline s32 CheckCounter8027FF64(void *arg0, s32 arg1, s32 arg2, u8 *g) {
    s32 fn_80286470(s32, s32, s32, s32);
    return fn_80286470(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x106C), M2C_FIELD(g, s32 *, 0x1A8));
}
#pragma push
#pragma dont_inline off
void fn_8027FF64(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);
#pragma pop
#pragma pop
void fn_80280070(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 *arg5);
#pragma use_lmw_stmw reset

s32 fn_80280268(void *arg0);

void fn_802802EC(void *arg0, s32 arg1, s32 arg2);

void fn_802802F8(void *arg0, s32 *arg1, s32 *arg2);

#pragma dont_inline on
s32 fn_8028030C(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
s32 fn_80280398(void *arg0);

#pragma push
#pragma fp_precision single
void fn_80280434(s32 arg0, s32 *arg1, s32 *arg2);
#pragma pop
void fn_802805BC(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_802805C4(s32 arg0, s32 *arg1);

s32 fn_80280634(void *arg0, s32 arg1);

#pragma dont_inline reset
s32 fn_8028072C(void **arg0);

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2);

s32 fn_80280898(void *arg0,void *arg1);

void fn_80280A64(void *arg0, void *arg1);

s32 fn_80280BE8(s32 arg0, s32 arg1);

#pragma push
#pragma opt_dead_code on
s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);
#pragma pop

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280CF4(s32 arg0, s32 arg1);

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80280DD0(void);

s32 fn_80280DD8(void);

#pragma push
#pragma dont_inline on
s32 fn_80280DE0(s32 arg0);
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80280E78(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80280EF8(void);

s32 fn_80280F00(void);

s32 fn_80280F08(void);

s32 fn_80280F10(void);

s32 fn_80280F18(void);

void fn_80280F20(s32 arg0);

void fn_80280F2C(s32 arg0);

void fn_80280F38(s32 arg0);

void fn_80280F44(s32 arg0);

s32 fn_80280F50(void);

s32 fn_80280F58(void);

s32 fn_80280F60(void);

s32 fn_80280F68(s32 arg0);

s32 fn_80281054(void);

s32 fn_8028105C(void);

s32 fn_80281064(void);

s32 fn_8028106C(void);

s32 fn_80281074(void);

s32 fn_8028107C(void);

void fn_80281084(s32 arg0);

void fn_80281090(s32 arg0);

s32 fn_8028109C(void *arg0, s32 *arg1, s32 arg2);

void fn_80281100(void *arg0, s32 arg1, s32 arg2);

s32 fn_80281114(void);

#pragma push
#pragma sdata_threshold 0
u64 fn_8028111C(void *arg0);

static inline u64 GetFallbackTime802811F4(void) {
extern u64 lbl_8048A000;
extern u8 lbl_80477270[804];
lbl_8048A000=(u64)M2C_FIELD(lbl_80477270,s32 *,0x1A8);
return (u64)M2C_FIELD(lbl_80477270,s32 *,0x19C) * M2C_FIELD(lbl_80477270,s32 *,0x1AC);
}
static inline u64 GetTime802811F4(void *arg0) {
    s32 fn_802868B4(void);
    u64 fn_802868E4(void);
    u64 fn_80286870(void);
    extern u64 lbl_8048A000;
    extern u8 lbl_80477270[804];
    s32 spC;
    s32 sp8;
    void (*cb)(s32, s32 *, s32 *);

    if (fn_802868B4() == 0) {
        lbl_8048A000 = fn_802868E4();
        return fn_80286870();
    }
    if (arg0 != NULL && M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        cb = M2C_FIELD(arg0, void (**)(s32, s32 *, s32 *), 0x107C);
        if (cb != NULL) {
            cb(M2C_FIELD(arg0, s32 *, 0x1090), &spC, &sp8);
            lbl_8048A000 = (u64)sp8;
            return (u64)spC;
        }
    }
    lbl_8048A000 = (u64)M2C_FIELD(lbl_80477270, s32 *, 0x1A8);
    return M2C_FIELD(lbl_80477270, s32 *, 0x19C);
}

u64 fn_802811F4(void *arg0);

#pragma pop
void fn_802812E0(void *arg0);

void fn_80281310(void *arg0, s64 arg1);

#pragma global_optimizer on
#pragma push
#pragma global_optimizer off
void fn_802813A4(void *arg0);
#pragma pop
#pragma global_optimizer reset
void fn_8028157C(s32 *arg0, s32 arg1);

void fn_80281584(void *arg0, U64Pair *arg1);

void fn_802815A8(void *arg0, U64Pair *arg1);

void fn_802815CC(void *arg0, U64Pair *arg1);

void fn_802815F0(void *arg0, U64Pair *arg1);

void fn_80281614(void *arg0, s32 arg1);

void fn_80281624(void *arg0, s32 arg1);

void fn_8028162C(void *arg0, s32 arg1);

void fn_80281634(void *arg0, void *arg1);

void fn_802816B4(void *arg0, s32 arg1, s32 arg2);

void fn_802816C0(void *arg0, U64Pair *arg1, s32 arg2, U64Pair *arg3);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
void fn_802817A0(void *arg0,U64Pair *arg1,s32 arg2,U64Pair *arg3);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

void fn_802822F0(void *arg0);

s32 fn_80282314(void *arg0, s32 *arg1);

#pragma opt_strength_reduction off
u32 fn_80282404(void *arg0, s32 arg1);
#pragma opt_strength_reduction reset
s32 fn_80282748(s32 arg0, s32 arg1);
#pragma dont_inline off

M2C_UNK fn_80282750(void);

M2C_UNK fn_80282764(void);

void * fn_80282778(s32 arg0, s32 arg1, void *arg2);

void fn_8028280C(void *arg0);

s32 fn_80282818(void *arg0,s32 *arg1);

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A00(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A24(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A48(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A6C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282A90(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AB4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AD8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AFC(void *arg0, s32 *out);

s32 fn_80282B20(void *arg0, s32 *out);

s32 fn_80282B44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282B8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282DF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E64(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282EF4(void *arg0, s32 *arg1);

#pragma use_lmw_stmw on
s32 fn_80282FA8(void *arg0, u32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80283044(void *arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
s32 fn_802831D4(void *arg0,s32 arg1,s32 *arg2);
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_80283394(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802833AC(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802833C0(void *arg0, s32 *arg1);

s32 fn_80283420(void *arg0, s32 *arg1);

s32 fn_80283480(void *arg0, s32 *arg1);

s32 fn_802834E0(void *arg0, s32 *arg1);

s32 fn_80283540(void *arg0, s32 *arg1);

s32 fn_802835A0(void *arg0, s32 *arg1);

s32 fn_80283600(void *arg0, s32 *arg1);

s32 fn_80283660(void *arg0, s32 *arg1);

s32 fn_802836C0(void *arg0, s32 *arg1);

s32 fn_80283734(void *arg0, s32 *arg1);

s32 fn_80283794(void *arg0, u32 *arg1);

s32 fn_802837F4(void *arg0, u32 *arg1);

s32 fn_80283854(void *arg0, u32 *arg1);

#pragma use_lmw_stmw on
s32 fn_802838C8(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

s32 fn_802838C8(void *,s32,s32 *);
#pragma use_lmw_stmw on
s32 fn_80283A24(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80283B60(void *arg0, s32 arg1, s32 *arg2);
#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" s32 fn_80283C64(void *arg0,s32 arg1,s32 *arg2);
#pragma cplusplus off

#pragma use_lmw_stmw on
s32 fn_80283D68(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80283EE4(void *arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_80283FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
s32 fn_8028410C(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284214(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284318(void *arg0,s32 arg1,s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_8028441C(void *arg0,s32 arg1,s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284524(void *arg0,s32 arg1,s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80284CA4(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_80284D18(void *arg0,s32 *arg1);
#pragma use_lmw_stmw reset

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284FB0(void *arg0, s32 arg1, s32 *arg2);

void * fn_8028507C(void *arg0,s32 arg1);

s32 fn_802852A8(void *arg0,s32 arg1,s32 *arg2);

s32 fn_8028541C(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802854AC(void *arg0, s32 *arg1, s32 *arg2);

#pragma use_lmw_stmw reset

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028559C(void *arg0, s32 *arg1);

s32 fn_802855AC(void *arg0, s32 *arg1);

s32 fn_802855BC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028561C(void *arg0, s32 *arg1);

s32 fn_8028567C(void *arg0, s32 *arg1);

s32 fn_802856DC(void *arg0, s32 *arg1);

s32 fn_8028573C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028579C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802857FC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028585C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802858BC(void *arg0, s32 *arg1);

s32 fn_8028591C(void *arg0, s32 *arg1);

s32 fn_8028597C(void *arg0, u64 *arg1);

s32 fn_802859F8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285B00(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285BCC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802824F0(u8 *arg0, s32 arg1);

u64 fn_802825C0(void *arg0, s32 arg1);

s32 fn_80285C40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285CB4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285DBC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285EBC(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 fn_80285F58(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285FC8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286038(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802860A8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028611C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286190(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286200(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028627C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802862F8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286368(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);

void fn_80286564(void *arg0, s32 arg1, u32 arg2);

s32 fn_802865DC(s32 arg0, s32 arg1, s32 arg2);

s64 fn_80286634(s64 a, s64 b, s64 c);

typedef struct CriTimer64 {
    volatile u32 hi;
    volatile u32 lo;
} CriTimer64;

#pragma opt_strength_reduction reset
#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma pool_data on
void fn_8028678C(s32 arg0);
#pragma pop
extern volatile s32 lbl_8048A028[];
extern s32 lbl_8048A02C;

void fn_80286844(void);

u64 fn_80286870(void);

s32 fn_802868B4(void);

u64 fn_802868E4(void);

s32 fn_802868F8();

void fn_80286900(void *arg0, s32 arg1, s32 arg2);

void fn_8028690C(void *arg0, s32 arg1);

#pragma global_optimizer on
#pragma opt_lifetimes on
#pragma push
#pragma scheduling 7400
void fn_80286914(void *arg0, s32 arg1, s32 arg2);
#pragma pop

void fn_802869A4(void *arg0, s32 *arg1, s32 *arg2);

void fn_802869D4(void *arg0, void *arg1);

s32 fn_802869E0(void *arg0);

s32 fn_802869E8(void *arg0);

s32 fn_802869F0(void *arg0);

#pragma opt_propagation off
void fn_802869F8(void *arg0, s32 arg1, s32 arg2);
#pragma opt_propagation reset

#pragma push
#pragma dont_inline on
s32 fn_80286AA8(void *arg0, void *arg1);

void fn_80286B6C(void *arg0, void *arg1, s32 arg2);

void fn_80286CF0(s32 arg0);

#pragma pop

void fn_80286FCC(void *arg0, s32 arg1);

void fn_80286FD4(void *arg0, s32 arg1);

void fn_80286FDC(void *arg0, s32 arg1);

void fn_80286FE8(void *arg0, s32 arg1);

void fn_80286FF4(void *arg0, s32 arg1);

void fn_80287000(void *arg0, s32 arg1);

void fn_80287008(void *arg0,void *arg1,void *arg2);

s32 fn_80287C20(s32,s32,s32);
void fn_80287204(void *arg0, void *arg1, void *arg2, s32 arg3);

void fn_80287340(void *arg0, void *src, void *dst);

s32 fn_80287C54(void);
void fn_802874A4(void *arg0, s32 *arg1, s32 *arg2);

void fn_80287618(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7);

#pragma use_lmw_stmw on
void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma pop
s32 fn_80287828(void);

#pragma push
#pragma peephole off
#pragma opt_common_subs off
void fn_80287830(void);
#pragma pop
void fn_802878BC(void);

static inline u8 *FindFree_80287920(void) {
    extern u8 lbl_8048A048[1320];
    u8 *p = lbl_8048A048 + 0x18;
    s32 i;

    for (i = 0; i < M2C_FIELD(lbl_8048A048, s32 *, 4); i++) {
        if (*(s32 *)p == 0) {
            return p;
        }
        p += 0xA0;
    }
    return NULL;
}

static inline s32 CheckSize_80287920(s32 size) {
    return size >= 0x301F;
}

static inline void Error_80287920(const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *);
    s32 obj;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);
    obj = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        func(obj, msg);
    }
}

static inline s32 Error2_80287920(s32 arg0, s32 arg1, const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *);
    s32 ret;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);
    ret = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        return func(ret, msg);
    }
    return ret;
}

static inline void Error3_80287920(const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *) = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);

    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        func(M2C_FIELD(lbl_8048A048, s32 *, 0xC), msg);
    }
}

static inline void Free_80287920(u8 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *tmp;

    if (arg0 != NULL) {
        s32 *h = *(s32 **)(arg0 + 0x24);
        tmp = *(s32 **)(arg0 + 0x30);
        *(s32 *)arg0 = 0;
        fn_80287EEC(h);
        fn_80287D44(tmp);
        M2C_FIELD(lbl_8048A048, s32 *, 0) -= 1;
    }
}

void fn_8028790C(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
s32 fn_80287920(u8 *arg0, s32 arg1);
#pragma push
#pragma scheduling on
void fn_80287B1C(s32 *arg0, u8 *arg1, s32 arg2);
#pragma pop
void fn_80287BC4(s32 *arg0);

s32 fn_80287C20(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80287C54(void);

M2C_UNK * fn_80287C64(void);

void fn_80287C70(void);

void fn_80287CB4(void);

static inline u8 *fn_80287CB8_FindFree(void) {
    extern s32 lbl_8048A570[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A570 + 8;

    for (i = 0; i < lbl_8048A570[1]; i++, e += 0x24) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

u8 * fn_80287CB8(void);

static inline u8 *fn_80287E70_FindFree(void) {
    extern s32 lbl_8048A698[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A698 + 0xC;

    for (i = 0; i < lbl_8048A698[2]; i++, e += 0x4C) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

void fn_80287D44(s32 *arg0);

void fn_80287D68(void *arg0, s32 arg1, s32 arg2);

void fn_80287DC0(void *arg0, s32 arg1, s32 arg2);

void fn_80287DEC(void *arg0, s32 arg1, s32 arg2);

s32 fn_80287E18(void *arg0);

void fn_80287E20(void);

void fn_80287E6C(void);

u8 * fn_80287E70(void);

void fn_80287EEC(s32 *arg0);

void fn_80287F10(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_80287F24(void *arg0);

#pragma use_lmw_stmw on
void fn_80287FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_80288144(void *arg0, s32 lo, s32 hi, u8 *work);

extern const f32 lbl_803D2504[];
void fn_80288474(void *arg0, s32 arg1, s32 arg2, u8 *buf);

#pragma use_lmw_stmw reset

void fn_80288B94(void *arg0, s32 arg1, u8 *arg2);

#pragma global_optimizer off
void fn_80288C80(void *arg0,u8 *arg1,u8 *arg2);

void fn_80288E60(void *arg0, u8 *arg1, u8 *arg2);

#pragma global_optimizer reset
void fn_80289068(void);

void fn_8028906C(void);

void fn_80289070(void);

void fn_8028909C(void);

s32 fn_802890B8(void *arg0, s32 arg1);

s32 fn_8028910C(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw reset

void * fn_80289220(void);

void * fn_80289238(void);

void fn_80289244(void);

void fn_80289248(void);

void fn_8028924C(void);

void fn_80289250(void);

void fn_80289254(void);

#pragma scheduling off
#pragma optimization_level 3
#pragma optimization_level 4
#pragma opt_propagation off
s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_propagation reset
#pragma optimization_level 4
#pragma scheduling reset

void fn_8028929C(void);

void fn_802892A0(void);

void fn_802892A4(void);

s32 fn_802892A8(void);

void fn_80289300(void);

void fn_80289304(void);

s32 fn_80289308(void);

void fn_80289334(void);

s32 fn_80289338(void);

void fn_80289340(void);

void fn_80289344(void);

s32 fn_80289348(void *arg0, s32 arg1);

s32 fn_802895A0(s32 *arg0, void *arg1);
M2C_UNK memcpy();

s32 fn_802896A0(void *arg0, void *arg1);

s32 fn_802896F8(s32 *arg0, void *arg1);

#pragma dont_inline on
s32 fn_802897BC(s32 *arg0, void *arg1);

s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3);
M2C_UNK memset();

s32 fn_80289A10(void *arg0, void *arg1);

s32 fn_80289B00(void *arg0, void *arg1);

#pragma use_lmw_stmw on
s32 fn_80289B5C(s32 *arg0, void *arg1);
#pragma use_lmw_stmw reset

void fn_80289CB0(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset
void fn_80289D04(void);

void fn_80289D08(void);

void fn_80289D0C(void *arg0);

s32 fn_80289D10(void);

void fn_80289D68(void);

void fn_80289D6C(void);

s64 fn_80289D70(void);

void fn_80289D98(void);

void fn_80289DBC(void);

void * fn_80289DC0(void);

s32 fn_80289DCC(u8 *arg0, void *arg1);

#pragma use_lmw_stmw on
s32 fn_80289F34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK memcpy();
#pragma use_lmw_stmw reset

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw on
s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2);

#pragma use_lmw_stmw on
s32 fn_8028A3D0(s32 arg0, s32 arg1, void *arg2);

#pragma use_lmw_stmw on
s32 fn_8028A560(s32 arg0, s32 arg1, void *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

static inline s32 IsoSegLen_8028A7F0(s8 *seps, s8 *a) {
    s32 len;
    for (len = 0; *a != 0; a++, len++) {
        s8 c = *a;
        s8 *s;
        s8 ch;
        for (s = seps; (ch = *s) != 0; s++) {
            if (c == ch) {
                return len;
            }
        }
    }
    return len;
}
static inline s32 IsoSegLenB_8028A7F0(s8 *a, s8 *sepList) {
    s32 len = 0;
    s8 c;
    s8 *s;
    s8 *seps = sepList;
    while ((c = *a) != 0) {
        s = seps;
        while (*s != 0) {
            if (c == *s) {
                return len;
            }
            s++;
        }
        a++;
        len++;
    }
    return len;
}
static inline s8 *IsoFindSep_8028A7F0(s8 *s, s8 c) {
    for (; *s != 0; s++) {
        if (c == *s) {
            return s;
        }
    }
    return 0;
}
static inline s32 IsoIsSep_8028A7F0(s8 *s, s8 c) {
    for (; *s != 0; s++) {
        if (c == *s) {
            return 1;
        }
    }
    return 0;
}

static inline s32 IsoNameEq_8028A7F0(s8 *a, s8 *b, s32 n) {
    s8 c1, c2;
    for (; n > 0; n--) {
        c1 = *a;
        if (c1 != 0) {
            a++;
            if ((u8)(c1 - 'a') <= 25) {
                c1 -= 0x20;
            }
            c2 = *b++;
            if ((u8)(c2 - 'a') <= 25) {
                c2 -= 0x20;
            }
            if (c1 != c2) {
                return 0;
            }
        } else {
            if (*b == 0) {
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2);

#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes off
s32 fn_8028A7F0(s32 arg0, s32 arg1, s32 sector, s32 limit, s32 arg4);
#pragma pop
s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8028AAD4(void *arg0);

void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);

void * fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);

#pragma use_lmw_stmw reset

void * fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4);

void * fn_8028AD60(void *arg0, s32 arg1);

s32 fn_8028ADD4(void *arg0, u32 arg1);

M2C_UNK fn_8028AE48(s32 arg0);

#pragma dont_inline on
void fn_8028AE84(void *arg0);

#pragma global_optimizer off
#pragma opt_dead_code off
s32 fn_8028AEDC(s32 arg0,s32 arg1,s32 arg2);
#pragma opt_dead_code reset
#pragma global_optimizer reset
s32 fn_8028B004(void *arg0);

#pragma push
#pragma opt_common_subs off
M2C_UNK fn_8028B088(s32 h, s32 arg1, s32 arg2);
#pragma opt_common_subs reset
#pragma pop
#pragma scheduling reset

s32 fn_8028B2B4(void *arg0);

s32 fn_8028B330(void *arg0);

M2C_UNK fn_8028B3C0(void *arg0);

s32 fn_8028B4C8(void *arg0);

s32 fn_8028B55C(s32 arg0);

void fn_8028B574(void);

s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8028B660(s32 arg0);

M2C_UNK fn_8028B6C8(s32 arg0);

s32 fn_8028B730(s32 arg0, s32 arg1);

#pragma dont_inline off

M2C_UNK fn_8028B7AC(void *arg0);

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8028B834(void *arg0);

void fn_8028B868(void);

M2C_UNK fn_8028B884(void *arg0);

M2C_UNK fn_8028B8B8(s32 arg0);

M2C_UNK fn_8028B924(s32 arg0, s32 arg1);

s32 fn_8028B99C(void);

M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1);

s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8028BB6C(s32 arg0);

M2C_UNK fn_8028BBD8(s32 arg0);

M2C_UNK fn_8028BC40(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer on
s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4);
M2C_UNK memcpy();
M2C_UNK memset();
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
u8 * fn_8028BF1C(s32 arg0, s32 arg1);

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void * fn_8028C014(s8 *name, s32 value);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8028C220(void *arg0, void *arg1, void *arg2, s32 *arg3);

s32 fn_8028FEF0(s32, s32, s32 *, void *);
s32 fn_8028C310(void *arg0, void *arg1);

#pragma use_lmw_stmw reset

void fn_8028C410(s32 arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8028C42C(s32 *arg0,s32 arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_8028C764(void);
#pragma dont_inline on

s32 fn_8028C868(s32 arg0);

s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2);

#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 CriReadOffsetCABC(s32 origin, s32 position) { return (position + 0x10) - origin; }
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2);
#pragma pop
#pragma opt_propagation reset

s32 fn_8028D5F8(s32);
s32 fn_8028D4A0(s32 arg0);

s32 fn_8028D5F8(s32 arg0);

s32 fn_8028D764(s32 arg0);

u8 * fn_8028D954(void);

void * fn_8028D974(void *arg0,s32 arg1);

void * fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8028E07C(void *arg0);

void fn_8028E3D0(void);

void fn_8028E498(void);

#pragma push
#pragma global_optimizer off
s32 fn_8028E4E0(s32 arg0);
#pragma pop
s32 fn_8028E5E0(s32 arg0, s32 arg1);

s64 fn_8028E6AC(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2);
#pragma use_lmw_stmw reset

s32 fn_8028EA4C(s32 arg0, void *arg1);

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8028EFCC(s32 arg0, u8 *arg1);
#pragma use_lmw_stmw reset

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8028F3BC(s32 arg0);

s32 fn_8028F530(s32 arg0);

s32 fn_8028F684(s32 arg0,u8 *out,s32 max);

void fn_8028F994(s32 arg0, s32 arg1);

s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3);

void fn_8028FD70(void *arg0);

void fn_8028FD84(void *arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

void fn_8028FE8C(u8 *arg0);

s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3);

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline off
#pragma inline auto
s32 fn_802900BC(s32 arg0, u8 *arg1);
#pragma pop
s32 fn_802903D4(s32 arg0, s32 arg1, void *arg2);

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2);

void fn_802907E8(u8 *dst, u8 *src);

#pragma push
#pragma opt_propagation off
#pragma scheduling 602
u8 * fn_80290C60(u8 *arg0);
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma scheduling 602
void * fn_80290E2C(s32 arg0);
#pragma pop

s32 fn_80290EFC(void);

void fn_80290F04(void);

s32 fn_80290F08(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80290F44(s32 arg0);

s32 fn_80290F80(s32 arg0, s32 arg1, s32 arg2);

void fn_80290FBC(s32 arg0);

void fn_80290FE0(void);

s32 fn_80291004(s32 arg0);

s32 fn_80291064(s32 arg0);

s32 fn_802910A0(s32 arg0);

s64 fn_802910DC(s32 arg0);

#pragma use_lmw_stmw on
s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
s32 fn_8029137C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw on
s32 fn_80291884(s32 offset, s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80291B9C(s32 arg0);

void fn_80291BC4(void);

s32 fn_80291BC8(void);

void fn_80291C14(void);

void fn_80291C18(void);

void fn_80291C1C(void);

void fn_80291C20(s32 arg0);

void * fn_80291C28(void);

#pragma use_lmw_stmw on
s32 fn_80291C34(u8 *str, s32 len, u16 *arg2, u16 *arg3, u16 *arg4);
#pragma use_lmw_stmw reset

void fn_802923D8(void *arg0, u8 *dst);

#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
s32 fn_80292438(s8 *arg0, u8 *arg1);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_lifetimes off
typedef s32 Arg80292680;
s32 fn_80292680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,Arg80292680 arg4,s32 arg5);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw reset

void fn_802929BC(void);

void fn_802929EC(void);

#pragma opt_strength_reduction off
s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2);
#pragma opt_strength_reduction reset
s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_80292B64(void *arg0, void *arg1, void *arg2);

void fn_80292BC8(void *arg0, void *arg1, void *arg2);

void fn_80292C2C(void *arg0, void *arg1, void *arg2);

void fn_80292C90(void *arg0, void *arg1, void *arg2);

void fn_80292CF4(void *arg0, void *arg1, void *arg2);

void fn_80292D58(void *arg0, void *arg1, void *arg2);

void fn_80292DBC(void *arg0, void *arg1, void *arg2);

void fn_80292E20(void *arg0, void *arg1, void *arg2);

void fn_80292E84(void *arg0, void *arg1, void *arg2);

M2C_UNK fn_80292EE8(void);

M2C_UNK fn_80292EEC(void);

s32 fn_80292EF0(void);

M2C_UNK fn_80292F14(void);

M2C_UNK fn_80292F18(void);

#pragma dont_inline on
void fn_80292FDC(void);

void fn_80292FE0(s32 arg0, s32 arg1, ...);

s32 fn_80293048(void *arg0);

#pragma use_lmw_stmw off
void fn_802930B4(s32 arg0, s32 arg1, s32 arg2, ...);
#pragma use_lmw_stmw reset

void fn_80293250(void);
#pragma use_lmw_stmw on
s32 fn_8028462C(void *arg0, s32 arg1, s32 *arg2);
#pragma dont_inline on

#pragma use_lmw_stmw on
s32 fn_80284730(void *arg0,s32 arg1,s32 *arg2);
#pragma use_lmw_stmw reset
s32 fn_80284844(void *arg0, s32 arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_80284958(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284A74(void *arg0,s32 arg1,s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284B8C(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
typedef struct Info8026C31C { u32 words[8]; } Info8026C31C;
#pragma use_lmw_stmw on
s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4);
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_8026EAF8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3);
#pragma dont_inline on

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_8026EC24(s32 arg0, s32 arg1);
#pragma dont_inline on
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma ANSI_alias on
s32 fn_80240520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma pop
extern volatile s32 lbl_8048A028[];
extern s32 lbl_8048A02C;
#pragma push
#pragma global_optimizer off
#pragma fp_relaxed on
#pragma fp_contract on
s32 fn_802378A4(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop