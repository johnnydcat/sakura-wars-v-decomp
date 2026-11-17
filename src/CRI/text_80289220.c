/* Functions from 0x80289220 to 0x80293268, a part of text_8026E0E8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"


typedef struct CriEntries56080 { s32 *p; } CriEntries56080;
typedef struct CriMode56080 { s32 value; } CriMode56080;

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
static u8 table802580C8B[0x50];
static u8 table802580C8C[0x28];
static u8 table802580C8D[0x28];
static u8 table802580C8E[0x28];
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
void fn_8024BC74(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8024BF14(void *arg0, void *arg1, void *arg2, void *unused);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8024C39C(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw reset

void fn_8024C42C(void *arg0, void *arg1, void *arg2);

void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);

void fn_8024C51C(void *arg0);

s32 fn_8024C5E8(void *arg0);

#pragma push
#pragma scheduling on
#pragma peephole on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_strength_reduction on
#pragma opt_lifetimes on
#pragma opt_dead_assignments on
void fn_8024C624(s32 arg0, s32 arg1, void *info);
#pragma pop

void fn_8024C8CC(void *arg0);

void fn_8024CAB8(void *arg0);

#pragma use_lmw_stmw on
void fn_8024CACC(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
void fn_8024CDC4(void *arg0, void *arg1);

#pragma use_lmw_stmw on
void fn_8024CF28(void *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);

void fn_8024D278(void *arg0, void *arg1);

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_8024D4BC(void *arg0, s32 arg1);

void fn_8024D4C4(void);

void fn_8024D4C8(void);

void fn_8024D4CC(void);

void fn_8024D4D0(void *arg0, s32 arg1);

void fn_8024D5F4(void *arg0);

void fn_8024D714(void *arg0, s32 arg1);

void fn_8024D7D4(void *arg0, s32 arg1);

void fn_8024D99C(void *arg0);

void fn_8024DA88(void *arg0, s32 arg1, s32 arg2);

void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2);

void fn_8024DD30(void *arg0, s8 *arg1, s32 arg2, s32 arg3);

s32 fn_8024DEC8(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8024DEF4(void *arg0, s32 arg1);

M2C_UNK fn_8024DF08(void *arg0, s32 arg1);

void fn_8024DF1C(void *arg0, s32 arg1);

void fn_8024DF94(void *arg0);

#pragma global_optimizer off
void fn_8024E50C(void);
#pragma global_optimizer reset

#pragma dont_inline off

void fn_8024E550(void);

void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8024E5A4(void);

void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2);

void fn_8024E5F4(void);

void fn_8024E604(s32 arg0, s32 arg1, s32 arg2);

void fn_8024E644(void);

void fn_8024E654(void);

s32 fn_8024E658(s32 fmt, ...);

void fn_8024E774(void);

s32 fn_8024E7F0(void);

s32 fn_8024E7F8(void);

s32 fn_8024E800(void *arg0);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8024E82C(s32 arg0, s32 arg1);
#pragma pop

s32 fn_8024E83C(s32 arg0);

void fn_8024E840(s32 arg0);

void fn_8024E848(void);

#pragma use_lmw_stmw on
void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

s32 fn_8024E8B8(s32 arg0);

void fn_8024E8BC(s32 arg0);

s32 fn_8024E8F0(s32 arg0);

void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2);

void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2);

void fn_8024E8FC(void);

void fn_8024E92C(M2C_UNK arg0, s32 arg1);

void fn_8024E938(void);

s32 fn_8024E93C(s32 arg0, s32 arg1);

void fn_8024E944(void);

void fn_8024E948(void);

s32 fn_8024E94C(void *arg0, void *arg1);

s32 fn_8024E9D0(void *arg0, s32 arg1);

s32 fn_8024EA08(void *arg0, s32 arg1);

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);

void fn_8024EAFC(void *arg0);

s32 fn_8024EB04(s32 arg0);

void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8024EBDC(void *arg0);

s32 fn_8024EC00(void *arg0);

void fn_8024EC90(void *arg0);

s32 fn_8024ECB0(void *arg0);

void fn_8024ED3C(void *arg0);

void fn_8024ED58(void *arg0);

void fn_8024ED78(void *arg0);

void fn_8024EE30(void *arg0);
M2C_UNK memcpy();

#pragma use_lmw_stmw on
void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3);

#pragma use_lmw_stmw on
void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8024F6C8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);

#pragma opt_strength_reduction on
s32 fn_8024F868(void *arg0);
#pragma opt_strength_reduction reset
s32 fn_8024FA7C(void *arg0);

s32 fn_8027D8C8(s32, s32);
void fn_8024FBDC(void *arg0);

s32 fn_8024FD34(void *arg0, u8 *arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_8024FE80(void *arg0, void *arg1, s32 *arg2);

#pragma global_optimizer off
#pragma push
#pragma sdata_threshold 0
static inline s32 HasAudio80250168(void *cfg) {
    s32 type = M2C_FIELD(cfg, s32 *, 0);
    if ((u32)(type - 6) <= 2 || (u32)(type - 2) <= 1 || type == 10) return 0;
    return 1;
}

void fn_8024FFE8(s32 arg0, s32 arg1, CriConfig80 *arg2, void *arg3);

#pragma opt_lifetimes off
s32 fn_80250168(void *arg0, void *arg1);
#pragma opt_lifetimes reset

#pragma pop
#pragma global_optimizer reset

void fn_8025071C(void *arg0);

#pragma push
#pragma sdata2_threshold 0
#pragma pool_data off
void fn_802507D8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma pop

s32 fn_80251E60(s32);
s32 fn_80272D28(void *,s32,s32);
s32 fn_80250974(void *arg0);

s32 fn_80250A2C(void *arg0);

#pragma use_lmw_stmw on
s32 fn_80250B48(void *arg0);
#pragma use_lmw_stmw reset

s32 fn_80251420(void *arg0);

M2C_UNK fn_80251514(void *arg0);

M2C_UNK fn_802515B4(void *arg0);

void fn_80251710(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80251760(void *arg0, s32 arg1);

void fn_80251794(s32 arg0);

void fn_802517D4(void);

M2C_UNK fn_802517D8(s32 arg0);

void fn_80251818(s32 arg0,s32 arg1,CriInfo72 *arg2);

void * fn_802519D4(void);

void fn_802519E0(M2C_UNK arg0, s32 arg1);

#pragma opt_common_subs on
#pragma push
#pragma global_optimizer off
void fn_802519EC(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_80251C54(void *arg0);
#pragma pop
#pragma opt_store_scheduling reset
extern u8 lbl_8046E740[];

s32 fn_80251D08(void);

s32 fn_80251D18(void);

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
void fn_80251D28(void);
#pragma optimization_level reset
#pragma opt_common_subs reset
s32 fn_80251E60(s32 arg0);

s32 fn_80251E80(s32 arg0);

#pragma push
#pragma opt_propagation off
void fn_80251F44(void *arg0, s32 arg1);
#pragma pop
s32 fn_80252228(void *arg0);

void fn_8025227C(void *arg0);

#pragma global_optimizer off
void fn_802522BC(void *arg0);
#pragma global_optimizer reset
void fn_80252554(void *arg0, s8 *arg1);

void fn_80252708(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
void fn_80252938(void *arg0, s32 arg1);

M2C_UNK fn_802529CC(void *arg0);

void fn_80252AF8(void *arg0);

void fn_80252C80(void *arg0, s32 arg1);

void fn_80252DB8(void *arg0, s32 arg1, s32 arg2);

void fn_80252F08(void *arg0);

void fn_80252F64(void *arg0);

void fn_80252FCC(void *arg0, s8 *arg1);

void fn_80253048(void *arg0);

s32 fn_80253128(s32 arg0);

void fn_80253178(void *arg0, s32 arg1);

void fn_80253188(void *arg0, s32 arg1);

s32 fn_80253198(void *arg0);

void fn_802531F0(void *arg0);

void fn_80253264(void *arg0);

void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2);

void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2);

s32 fn_80253308(void *arg0);

void fn_80253310(void *arg0, s32 arg1);

s32 fn_80253358(s32 *arg0);

s32 fn_80253370(void *arg0);

s32 fn_802533D8(void *arg0);

void fn_802534A4(void *arg0);

#pragma push
void fn_80253520(void *arg0, s32 *arg1, s32 *arg2);
#pragma pop

#pragma push
#pragma dont_inline on
void fn_802535F0(void *arg0, s32 arg1);
#pragma pop

s32 fn_8025367C(void *arg0);

#pragma sdata2_threshold 0
#pragma opt_lifetimes off
void fn_802536D4(void *arg0, f32 arg1);
#pragma opt_lifetimes reset
void fn_80253774(s32 arg0);

s32 fn_80253784(void);

s32 fn_802537B4(void *arg0);

#pragma global_optimizer off
void fn_8025382C(void *arg0);
#pragma global_optimizer reset
s32 fn_80253930(void *arg0);

void fn_80253A08(void *arg0);

#pragma push
#pragma sdata_threshold 0
#pragma global_optimizer off
s32 fn_80253AC8(void);
#pragma dont_inline on
#pragma dont_inline reset
#pragma pop

s32 fn_80253C20(s32 arg0);

s32 fn_80253E64(s32 arg0);

s32 fn_802540AC(void *arg0);
s32 fn_80253F7C(s32 arg0);

s32 fn_802540AC(void *arg0);

s32 fn_802541D8(void *arg0);

void fn_8025446C(s32 arg0);

void fn_8025449C(void *arg0, s32 arg1);

void fn_802544A4(void *arg0, s32 arg1);

s32 fn_802544AC(s32 arg0);

void fn_80254510(void *arg0, s32 arg1);

void fn_80254558(void *arg0);

void fn_80254634(void *arg0);

#pragma push
#pragma dont_inline on
s32 fn_80254670(void *arg0);
#pragma pop

void fn_802546A4(s32 arg0);

#pragma dont_inline on
void fn_802546D4(s32 arg0);
#pragma dont_inline reset

void fn_80254798(void *arg0, s32 arg1);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

void fn_802548E0(void *arg0, s32 arg1);

s32 fn_8025493C(s32 arg0, s32 arg1);

void fn_8025494C(s32 *arg0);

void fn_802549CC(s32 *arg0);

s32 fn_80254A50(void *arg0_);

void fn_80254AF4(s32 *arg0, s32 arg1);

void fn_80254B6C(void *arg0_, s32 arg1);

void fn_80254BE4(s32 *arg0, s32 arg1);

void fn_80254C5C(s32 *arg0);

#pragma use_lmw_stmw on
s32 fn_80254CD4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma use_lmw_stmw reset

void fn_80254E74(s32 arg0, s32 arg1);

void fn_80254F70(s32 arg0);

M2C_UNK fn_8025511C(void *arg0, s32 arg1);

void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_802551AC(s32 arg0);

s32 fn_802551E0(void);

void fn_802551EC(s32 arg0, s32 arg1);

void fn_802551F8(void);

void fn_802551FC(void);

s32 fn_80255200(s32 *arg0, s32 *arg1, s32 *arg2);

#pragma push
#pragma dont_inline on
s32 fn_80255230(s32 arg0, s32 arg1);
#pragma pop

void fn_802552B4(void);

void fn_802552B8(void);

void fn_802552BC(void);

s32 fn_802552C0(void);

void fn_80255330(void);

void fn_802315AC();

void fn_80255334(void);

void fn_80255338(void);

void fn_8025533C(void);

void fn_80255340(void);

void fn_80255344(void *arg0, s32 arg1, s32 arg2);

void fn_80255404(void *arg0);

s32 fn_802554A0(void *arg0, s32 arg1);

#pragma pop

void fn_80255554(void *arg0);

s32 fn_80255560(void *arg0);

s32 fn_80255568(void);

#pragma use_lmw_stmw on
void fn_80255570(s32 arg0);
#pragma push
#pragma sdata_threshold 0
#pragma pop
#pragma use_lmw_stmw reset

void fn_802558C4(void *arg0);

void fn_80255950(s32 arg0);

void fn_802559B0(void);

void fn_802559B8(void *arg0);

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
s32 fn_802559F8(void *arg0);
#pragma opt_strength_reduction reset

#pragma use_lmw_stmw on
s32 fn_80255EA0(void *arg0);
#pragma use_lmw_stmw reset

void fn_80255FE8(s32 arg0);

#pragma global_optimizer on
#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
void fn_80256028(s32 arg0);
#pragma pop
#pragma global_optimizer off
#pragma push
#pragma opt_propagation off
void fn_80256080(void *arg0);
#pragma pop
#pragma peephole on

void fn_802560C0(void *arg0);

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80256158(void *arg0, void **arg1);

#pragma use_lmw_stmw on
void fn_80256540(void *arg0, void **arg1);
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80256B00(void *arg0);

void fn_80256B18(void *arg0);

#pragma global_optimizer reset
#pragma opt_pointercast on
#pragma push
#pragma opt_lifetimes off
s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80256CB8(void *arg0, void **arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_802572E4(u8 *table);

s32 fn_8025738C(void);

#pragma push
#pragma auto_inline off
s32 fn_802573D0(u8 *arg0);
#pragma pop

u8 * fn_80257410(u8 *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2);

#pragma global_optimizer off
s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

void fn_80257B20(void);

void fn_80257B24(void *arg0);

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
s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_80257BE8(void *arg0, s32 arg1);
#pragma pop

void fn_80257C70(void);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_propagation off
void fn_80257DA4(s32 arg0, s32 arg1);
#pragma pop
void fn_80257E4C(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_80257EB0(void *arg0, void *arg1);
#pragma pop
#pragma push
#pragma global_optimizer off
s32 fn_80257F2C(void *arg0, s32 *arg1);
#pragma pop
#pragma global_optimizer reset
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
#pragma dont_inline reset

#pragma global_optimizer off
s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2);
#pragma global_optimizer reset

#pragma push
#pragma opt_address_propagation off
void fn_802580C8(void);
#pragma pop
void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_802581E4(void *arg0, s32 arg1, s32 arg2);

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_8025821C(s32 arg0p,void *arg1p);
#pragma use_lmw_stmw reset

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2);

s32 fn_802584D4(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80258594(void *arg0, void **arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
s32 fn_80258B68(void *arg0, void **arg1);

#pragma opt_propagation off
s32 fn_80258D30(void *arg0, void **arg1);
#pragma opt_propagation reset

#pragma global_optimizer reset
s32 fn_80259190(CriBufferOwner *arg0, void **arg1);

s32 fn_80259260(CriBufferOwner *arg0, void **arg1);

#pragma use_lmw_stmw on
s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2);
M2C_UNK memcpy();
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2);

s32 fn_80259608(s32 arg0);
#pragma dont_inline on
#pragma dont_inline reset

s32 fn_8025975C(void *arg0, s32 arg1, void **arg2);

#pragma use_lmw_stmw reset

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2);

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
s32 fn_802598CC(s32 arg0, void *arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
s32 fn_80259A68(void);

#pragma dont_inline on
void fn_80259B20(void);
#pragma push
#pragma sdata_threshold 0
#pragma pop

void fn_80259DFC(void *arg0);

void fn_8025DEB8(void);
void fn_80260980(void);
void fn_8026B0A8(void);
extern s32 lbl_80471F20[];
M2C_UNK fn_80259EE4(void);

#pragma pop

M2C_UNK fn_80259FBC();
M2C_UNK fn_80259F3C(void);

#pragma use_lmw_stmw on
s32 fn_80259FBC(u8 *arg0);
#pragma push
#pragma sdata_threshold 0
#pragma pop
#pragma use_lmw_stmw reset

void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2);

#pragma intrinsic on
void fn_8026098C();
void fn_8026B0B0();
extern void *lbl_80472384[];
s32 fn_8025A188(u8 *arg0);
#pragma intrinsic reset

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2);

void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8025A390(void *arg0);

void fn_8025A3C4(s32 *arg0);

#pragma push
#pragma opt_propagation off
void fn_8025A3F0(void *arg0);
#pragma pop

#pragma dont_inline off
void fn_8025A8D0(void *arg0);
void fn_8025AD5C(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025AF9C(void *arg0);
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8025B0B8(void);

#pragma push
#pragma push
#pragma opt_propagation off
void fn_8025B0C0(s32 arg0);
#pragma pop

void fn_8025B1C4(void);

#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025B6D8(void);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma opt_common_subs off
void fn_8025BA74(void);
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_8025BE20(void);

void fn_8025BEC4(void);

extern s16 lbl_804728A8[128];
extern s16 lbl_804729B0[32];
void fn_8025C00C(void);

#pragma use_lmw_stmw on
s32 fn_8025C3FC(void *arg0);

#pragma use_lmw_stmw on
s32 fn_8025C5A4(s16 *p);
#pragma use_lmw_stmw reset

void fn_8025CCC8(void);

void fn_8025CEF4(void);

void fn_8025D120(void);

void fn_8025D5BC(void);

#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_8025D9C8(void);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma push
#pragma pool_data on
extern const u32 lbl_803D1550[8];
extern const u32 lbl_803D1570[8];
extern const u32 lbl_803D1590[8];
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
extern void fn_8025A3F0();
extern void fn_8025A8D0();
extern void fn_8025AD5C();
extern void fn_8025AF9C();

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
M2C_UNK fn_8023137C();

void fn_8026E0C4(void *arg0);
s32 fn_80231540();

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

#pragma use_lmw_stmw on
s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2);
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 * fn_80275C88(void *arg0, s32 arg1, s32 *arg2);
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

#pragma cplusplus off
void * fn_80289220(void);
#pragma cplusplus reset
void *fn_80289220(void) {
    extern char lbl_803D2788[];
    extern char lbl_804155C8[];
    extern void *lbl_805700E8;
    lbl_805700E8 = lbl_803D2788;
    return lbl_804155C8;
}

#pragma cplusplus off
void * fn_80289238(void);
#pragma cplusplus reset
void *fn_80289238(void) {
    extern u8 lbl_80415630[720];

    return &lbl_80415630;
}

#pragma cplusplus off
void fn_80289244(void);
#pragma cplusplus reset
void fn_80289244(void) {
    void fn_8028B868(void);
    fn_8028B868();
}

#pragma cplusplus off
void fn_80289248(void);
#pragma cplusplus reset
void fn_80289248(void) {

}

#pragma cplusplus off
void fn_8028924C(void);
#pragma cplusplus reset
void fn_8028924C(void) {
    M2C_UNK fn_8028B8B8();
    fn_8028B8B8();
}

#pragma cplusplus off
void fn_80289250(void);
#pragma cplusplus reset
void fn_80289250(void) {
    M2C_UNK fn_8028B730();
    fn_8028B730();
}

#pragma cplusplus off
void fn_80289254(void);
#pragma cplusplus reset
void fn_80289254(void) {
    M2C_UNK fn_8028B7AC();
    fn_8028B7AC();
}

#pragma scheduling off
#pragma optimization_level 3
#pragma optimization_level 4
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8028AEDC(s32, s32, s32);
    s32 var_r5;

    switch (arg2) {
    case 0:
        var_r5 = 0;
        break;
    case 1:
        var_r5 = 1;
        break;
    case 2:
        var_r5 = 2;
        break;
    default:
        return -0xCD;
    }
    return fn_8028AEDC(arg0, arg1, var_r5);
}
#pragma opt_propagation reset
#pragma optimization_level 4
#pragma scheduling reset

#pragma cplusplus off
void fn_8028929C(void);
#pragma cplusplus reset
void fn_8028929C(void) {
    M2C_UNK fn_8028B004();
    fn_8028B004();
}

#pragma cplusplus off
void fn_802892A0(void);
#pragma cplusplus reset
void fn_802892A0(void) {
    M2C_UNK fn_8028B7E0();
    fn_8028B7E0();
}

#pragma cplusplus off
void fn_802892A4(void);
#pragma cplusplus reset
void fn_802892A4(void) {
    M2C_UNK fn_8028B834();
    fn_8028B834();
}

#pragma cplusplus off
s32 fn_802892A8(void);
#pragma cplusplus reset
s32 fn_802892A8(void) {
    s32 fn_8028B884();
    s32 temp_r3;

    temp_r3 = fn_8028B884();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

#pragma cplusplus off
void fn_80289300(void);
#pragma cplusplus reset
void fn_80289300(void) {
    M2C_UNK fn_8028B99C();
    fn_8028B99C();
}

#pragma cplusplus off
void fn_80289304(void);
#pragma cplusplus reset
void fn_80289304(void) {
    M2C_UNK fn_8028B330();
    fn_8028B330();
}

#pragma cplusplus off
s32 fn_80289308(void);
#pragma cplusplus reset
s32 fn_80289308(void) {
    s32 fn_8028AE48();
    s32 temp_r3;

    temp_r3 = fn_8028AE48();
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma cplusplus off
void fn_80289334(void);
#pragma cplusplus reset
void fn_80289334(void) {
    M2C_UNK fn_8028BB6C();
    fn_8028BB6C();
}

#pragma cplusplus off
s32 fn_80289338(void);
#pragma cplusplus reset
s32 fn_80289338(void) {
    return 0;
}

#pragma cplusplus off
void fn_80289340(void);
#pragma cplusplus reset
void fn_80289340(void) {
    M2C_UNK fn_8028BAE4();
    fn_8028BAE4();
}

#pragma cplusplus off
void fn_80289344(void);
#pragma cplusplus reset
void fn_80289344(void) {
    M2C_UNK fn_8028B924();
    fn_8028B924();
}

#pragma cplusplus off
s32 fn_80289348(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80289348(void *arg0, s32 arg1) {
    s32 fn_8021C530(const s8 *, s32);
    void fn_8023D360(void *, void *, M2C_UNK);
    void fn_8023D5C8(s32);
    s32 fn_8028B5B4(s32, s32, s32);
    s32 fn_8028B660(s32);
    s32 fn_8028B6C8(s32);
    s32 fn_8028B9C0(s32, s32);
    s32 fn_8028BBD8(s32);
    M2C_UNK fn_8028BC40(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u32 strlen(s8 *);
    extern u8 lbl_803D27DC[];
    s32 sp8;
    s32 r;

    switch (arg1) {
    case 1:
        return -1;
    case 2: {
        s32 c, a, b;
        if (arg0 == NULL) {
            return -1;
        }
        a = M2C_FIELD(arg0, s32 *, 0);
        if (a == 0 || (b = M2C_FIELD(arg0, s32 *, 4)) == 0) {
            return -1;
        }
        c = M2C_FIELD(arg0, s32 *, 8);
        memset(&sp8, 0, 4);
        sp8 = c;
        if (fn_8021C530((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            r = -1;
        } else if (strlen((s8 *) b) > 8) {
            r = -1;
        } else {
            fn_8023D360((void *) b, (void *) fn_80289238, 0);
            r = fn_8028B5B4(b, a, (s32) &sp8);
            if (r != 0 && r != -0x68) {
                fn_8023D5C8(b);
            }
        }
        return r;
    }
    case 3: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        if (fn_8021C530((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            return -1;
        }
        r = fn_8028B660(b);
        if (r != 0) {
            return r;
        }
        fn_8023D5C8(b);
        return 0;
    }
    case 4: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028BBD8(b);
    }
    case 5: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028B9C0(b, M2C_FIELD(arg0, s32 *, 8));
    }
    case 6: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028B6C8(b);
    }
    case 0x64:
        return 1;
    case 0x190:
        return (s32) fn_8028BC40(arg0);
    }
    return -1;
}

#pragma cplusplus off
s32 fn_802895A0(s32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_802895A0(s32 *arg0, void *arg1) {
    M2C_UNK memcpy();

    M2C_FIELD(arg1, u8 *, 0x8) = M2C_FIELD(arg0, u8 *, 0x18);
    M2C_FIELD(arg1, u8 *, 0x9) = M2C_FIELD(arg0, u8 *, 0x19);
    M2C_FIELD(arg1, u8 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x1A);
    M2C_FIELD(arg1, u8 *, 0xB) = M2C_FIELD(arg0, u8 *, 0x1B);
    M2C_FIELD(arg1, u8 *, 0xC) = M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg1, u8 *, 0xD) = M2C_FIELD(arg0, u8 *, 0x1D);
    M2C_FIELD(arg1, u8 *, 0xE) = M2C_FIELD(arg0, u8 *, 0x1E);
    M2C_FIELD(arg1, u8 *, 0x10) = M2C_FIELD(arg0, u8 *, 0x20);
    M2C_FIELD(arg1, u8 *, 0x11) = M2C_FIELD(arg0, u8 *, 0x21);
    M2C_FIELD(arg1, u8 *, 0x12) = M2C_FIELD(arg0, u8 *, 0x22);
    M2C_FIELD(arg1, u8 *, 0x13) = M2C_FIELD(arg0, u8 *, 0x23);
    M2C_FIELD(arg1, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x28);
    memcpy((u8 *) arg1 + 0x1C, (u8 *) arg0 + 0x2C, 0x40);
    M2C_FIELD(arg1, u8 *, 0x5B) = 0;
    M2C_FIELD(arg1, u8 *, 0x5C) = M2C_FIELD(arg0, u8 *, 0x6C);
    M2C_FIELD(arg1, u8 *, 0x5D) = M2C_FIELD(arg0, u8 *, 0x6D);
    M2C_FIELD(arg1, u8 *, 0x5E) = M2C_FIELD(arg0, u8 *, 0x6E);
    M2C_FIELD(arg1, u8 *, 0x5F) = M2C_FIELD(arg0, u8 *, 0x6F);
    M2C_FIELD(arg1, u8 *, 0x60) = M2C_FIELD(arg0, u8 *, 0x70);
    M2C_FIELD(arg1, u8 *, 0x61) = M2C_FIELD(arg0, u8 *, 0x71);
    M2C_FIELD(arg1, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg1, s32 *, 0x68) = M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg1, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x7C);
    return 0;
}

#pragma cplusplus off
s32 fn_802896A0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_802896A0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
    M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
    M2C_FIELD(arg1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    return 0;
}

#pragma cplusplus off
s32 fn_802896F8(s32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_802896F8(s32 *arg0, void *arg1) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 fn_80289B00(void *, void *);
s32 fn_802895A0(s32 *, void *);
s32 i;
s32 *src;
void *dst;
s32 result;
s32 magic;
memset(arg1,0,0x770);
magic=*arg0;
if(magic==0x43494D46) return fn_80289B00(arg0,arg1);
if(magic==0x43564D48) {
result=fn_802895A0(arg0+3,arg1);
if(result!=0) return result;
dst=arg1;
src=arg0+0x40;
i=0;
while(i<M2C_FIELD(arg1,s32 *,0x64)) {
i++;
M2C_FIELD(dst,s32 *,0x70)=*src;
dst=(u8 *)dst+4;
src++;
}
return 0;
}
return -2;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_802897BC(s32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_802897BC(s32 *arg0, void *arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80289B5C(s32 *, void *);
    s32 temp;

    memset(arg1, 0, 0x2C);
    temp = *arg0;
    if (temp == 0x43494D46) {
        return fn_80289B5C(arg0, arg1);
    }
    if (temp == 0x5A4F4E45) {
        return fn_802896A0(arg0, arg1);
    }
    return -2;
}

#pragma cplusplus off
s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3);
#pragma cplusplus reset
s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3) {
 u32 x,y;
 s64 a,b;
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 M2C_UNK memset();
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 a=*(s64*)dst;
 b=*(s64*)src;
 switch(op) {case 0:memset(dst,0,8);a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 x=dst[0];
 if(type==0) y=src[0];else if(type==2) y=src[0];else return 0;
 switch(op) {case 0:memset(dst,0,8);x=y;break;case 1:x+=y;break;case 2:x-=y;break;case 3:x*=y;break;case 4:x/=y;break;case 5:x%=y;break;default:return -1;}
 dst[0]=x;
 }
 return 0;
}

#pragma cplusplus off
s32 fn_80289A10(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80289A10(void *arg0, void *arg1) {
void *sp8 = (u8 *)M2C_FIELD(arg0, void **, 4) + 8;
fn_80289840(0,0,&sp8,arg1);
M2C_FIELD(arg1, u8 *, 16) = 0;
M2C_FIELD(arg1, u8 *, 17) = 16;
M2C_FIELD(arg1, u8 *, 18) = 0;
M2C_FIELD(arg1, u8 *, 19) = 0;
M2C_FIELD(arg1, s32 *, 20) = 1;
M2C_FIELD(arg1, s32 *, 24) = 0x524F4653;
fn_80249918((u8 *)arg1+0x1C,64,lbl_803D27E8);
M2C_FIELD(arg1,u8 *,92)=M2C_FIELD(arg0,u8 *,37);
M2C_FIELD(arg1,u8 *,93)=M2C_FIELD(arg0,u8 *,38);
M2C_FIELD(arg1,u8 *,94)=M2C_FIELD(arg0,u8 *,39);
M2C_FIELD(arg1, u8 *, 95) = 0;
M2C_FIELD(arg1, u8 *, 96) = 1;
M2C_FIELD(arg1, u8 *, 97) = 4;
M2C_FIELD(arg1, s32 *, 100) = 1;
M2C_FIELD(arg1, s32 *, 104) = 0;
M2C_FIELD(arg1,s32 *,0x6C)=(M2C_FIELD(arg0,s32 *,0x20)+0x56230)/2048;
return 0;
}

#pragma cplusplus off
s32 fn_80289B00(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80289B00(void *arg0, void *arg1) {
    s32 fn_80289A10();
    extern s32 lbl_805700F0;
    extern s32 lbl_805700F4;
    extern s32 lbl_805700F8;
    extern s32 lbl_805700FC;
    s32 result;

    lbl_805700FC = 0;
    lbl_805700F8 = 0;
    lbl_805700F4 = 0;
    lbl_805700F0 = 0;
    result = fn_80289A10();
    if (result != 0) {
        return result;
    }
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80289B5C(s32 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80289B5C(s32 *arg0, void *arg1) {
 u32 mode; s32 c,d,a,b,result; u8 type;
 M2C_FIELD(arg1,s32*,0)=3; M2C_FIELD(arg1,u8*,4)=0;
 mode=M2C_FIELD(arg0,u32*,0x10);
 switch(mode) { case 1:type=0;result=0;break; case 2:type=1;result=-3;break; case 4:type=2;result=-3;break; default:return -4; }
 M2C_FIELD(arg1,u8*,5)=type;
 M2C_FIELD(arg1,u8*,6)=4; M2C_FIELD(arg1,u8*,7)=0xF8; M2C_FIELD(arg1,u8*,8)=1;
 M2C_FIELD(arg1,s32*,0xC)=0x930; M2C_FIELD(arg1,s32*,0x10)=0x992;
 a=M2C_FIELD(arg0,s32*,0x1C)+0x10; b=a%2048; a=a/2048;
 M2C_FIELD(arg1,s32*,0x14)=a; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x18);
 lbl_805700FC=a; lbl_805700F8=b;
 c=M2C_FIELD(arg0,s32*,0x20)+0x56230; d=c%2048; c=c/2048;
 M2C_FIELD(arg1,s32*,0x20)=c; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x24);
 lbl_805700F4=c; lbl_805700F0=d; return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80289CB0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80289CB0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8023E004(s32, s32, s32);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2868[24];
    s32 mode;

    switch (arg2) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        fn_8028FD98(lbl_803D2868, 0x8A, lbl_803D2868 + 0xB, 0, -100);
        return;
    }
    fn_8023E004(arg0, arg1, mode);
}

#pragma dont_inline reset
#pragma cplusplus off
void fn_80289D04(void);
#pragma cplusplus reset
void fn_80289D04(void) {
    M2C_UNK fn_8023DF44();
    fn_8023DF44();
}

#pragma cplusplus off
void fn_80289D08(void);
#pragma cplusplus reset
void fn_80289D08(void) {
    M2C_UNK fn_8023E0C4();
    fn_8023E0C4();
}

#pragma cplusplus off
void fn_80289D0C(void *arg0);
#pragma cplusplus reset
void fn_80289D0C(void *arg0) {
    fn_8023E184(arg0);
}

#pragma cplusplus off
s32 fn_80289D10(void);
#pragma cplusplus reset
s32 fn_80289D10(void) {
    s32 fn_8023E278();
    s32 temp_r3;

    temp_r3 = fn_8023E278();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

#pragma cplusplus off
void fn_80289D68(void);
#pragma cplusplus reset
void fn_80289D68(void) {
    M2C_UNK fn_8023E6C0();
    fn_8023E6C0();
}

#pragma cplusplus off
void fn_80289D6C(void);
#pragma cplusplus reset
void fn_80289D6C(void) {
    M2C_UNK fn_8023E780();
    fn_8023E780();
}

#pragma cplusplus off
s64 fn_80289D70(void);
#pragma cplusplus reset
s64 fn_80289D70(void) {
    s32 fn_8023E780();

    return fn_8023E780();
}

#pragma cplusplus off
void fn_80289D98(void);
#pragma cplusplus reset
void fn_80289D98(void) {
    void fn_8023E210(void);

    fn_8023E210();
    fn_80292FDC();
}

#pragma cplusplus off
void fn_80289DBC(void);
#pragma cplusplus reset
void fn_80289DBC(void) {
    M2C_UNK fn_8023ECFC();
    fn_8023ECFC();
}

#pragma cplusplus off
void * fn_80289DC0(void);
#pragma cplusplus reset
void *fn_80289DC0(void) {
    extern u8 lbl_803D27F8[720];

    return &lbl_803D27F8;
}

#pragma cplusplus off
s32 fn_80289DCC(u8 *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80289DCC(u8 *arg0, void *arg1) {
    u8 *fn_80290C60(u8 *);
    IsoDirEntry *e = arg1;
    u8 *rec;
    s32 len;
    char *p;
    s32 c;
    u32 sum;

    if (arg0 == NULL || e == NULL) {
        return 0;
    }
    rec = fn_80290C60(arg0);
    if (rec[0] < 0x22) {
        return -1;
    }
    memset(e, 0, 0x30);
    e->unk8 = M2C_FIELD(rec, s32 *, 8);
    e->unk0 = M2C_FIELD(rec, s32 *, 0x10);
    e->unk4 = 0;
    e->flags = rec[0x1B];
    len = rec[0x22];
    if (!(e->flags & 2)) {
        len -= 2;
    }
    fn_80249920((s32) e->name, 0x20, (s32) (rec + 0x23), len);
    e->name[len] = 0;
    if (e->flags & 2) {
        if (e->name[0] == 0) {
            e->name[0] = '.';
            e->name[1] = 0;
        } else if (e->name[0] == 1) {
            e->name[0] = '.';
            e->name[1] = '.';
            e->name[2] = 0;
        }
    }
    sum = 0xDA;
    for (p = e->name; *p != 0;) {
        c = *p++;
        if ((u8) (c - 'a') <= 25) {
            c -= 0x20;
        } else if (c == '.') {
            c = 0;
        }
        sum += (u8) c;
    }
    e->hash = sum >> 2;
    return rec[0];
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80289F34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_80289F34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 s32 fn_8021C530(const s8*,s32);
 void fn_80249918(void*,s32,void*);
 s32 fn_8028F9B0(void*,s32,s32,s32*);
 s32 fn_80290738(s32,s32,s32*);
 M2C_UNK memcpy();
 s32 fn_8028FD98(const char*,s32,const char*,s32,s32);
 void fn_802900A0(s32,s32,s32,s32);
 extern u8 lbl_803D2880[];
 s32 mode;
 s32 blocks;
 u8 *end;
 s32 bytes,count;
 u8 *entry,*cur;
 s32 capacity;
 s64 remaining;
 void *cache;
 s32 result,len;
 remaining=arg4;
 if(!arg0 || !arg1 || !arg3) {
 fn_8028FD98((const char*)lbl_803D2880,0x14A,(const char*)lbl_803D2880+11,0,-100);return -100;
 }
 if(M2C_FIELD(arg3,s32*,8)==arg2 && fn_8021C530((const s8*)arg3+12,(s32)((u8*)arg0+22))==0) return 0;
 cache=M2C_FIELD(arg0,void**,16);
 if(M2C_FIELD(cache,s32*,8)==arg2) {
 s32 n,err;
 M2C_FIELD(arg3,s32*,8)=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 n=M2C_FIELD(arg3,s32*,4);
 if(M2C_FIELD(cache,s32*,0)>n) err=-109;
 else {n=M2C_FIELD(cache,s32*,0);err=0;}
 memcpy((u8*)arg3+24,(u8*)cache+24,n*48);
 M2C_FIELD(arg3,s32*,0)=n;
 return err;
 }
 M2C_FIELD(arg3,s32*,8)=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 count=0;capacity=M2C_FIELD(arg3,s32*,4);cur=(u8*)arg1;entry=(u8*)arg3+24;
 while(remaining>0) {
 blocks=2;
 if((s32)(((u32)remaining+2047)>>11)<2) blocks=((u32)remaining+2047)>>11;
 result=fn_8028F9B0((void*)arg0,arg2,blocks,(s32*)arg1);
 if(result!=blocks) {
 M2C_FIELD(arg3,s32*,8)=0;fn_80290738(0,2,&mode);
 if(mode==1) return fn_8028FD98((const char*)lbl_803D2880,0x18C,(const char*)lbl_803D2880+11,0,result);
 return result;
 }
 fn_802900A0((s32)arg0,(s32)arg1,result,arg2);
 bytes=blocks<<11;cur=(u8*)arg1;end=(u8*)arg1+bytes;
 while(count<capacity) {
 s64 avail;
 len=fn_80289DCC(cur,entry);
 if(len<=0) {
 if(len!=-1) break;
 {u32 offset=((cur-(u8*)arg1)&~2047)+2048;
 cur=(u8*)arg1+offset;
 if(cur>=end) break;
 avail=remaining-(s64)offset;
 if(avail<=0) break;
 }
 } else {
 if(count==0 && (u32)M2C_FIELD(entry,s32*,0)!=remaining) remaining=M2C_FIELD(entry,s32*,0);
 cur+=len;entry+=48;count++;
 if(cur>=end) break;
 }
 }
 if(count>=capacity) break;
 arg2+=blocks;remaining-=bytes;
 }
 M2C_FIELD(arg3,s32*,0)=count;
 if(count==capacity && remaining!=0) {
 if(remaining!=2048) {M2C_FIELD(arg3,s32*,8)=0;return -109;}
 if(cur<(u8*)arg1+2048 && *(s8*)cur!=0) {M2C_FIELD(arg3,s32*,8)=0;return -109;}
 }
 return 0;
}
#pragma use_lmw_stmw reset

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80289F34(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_80289F34(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2) {
s32 fn_80289DCC(u8*,void*);
u8 *end;
u8 *entry;
u8 *cur;
s32 count;
s32 capacity;
u32 size;
s32 result;
s32 offset;
M2C_FIELD(arg2,s32*,8)=0;
entry=(u8*)arg2+0x18;
count=0;
size=0x800;
capacity=M2C_FIELD(arg2,s32*,4);
memset(entry,0,capacity*0x30);
end=arg0+(arg1<<11);
cur=arg0;
while(count<capacity) {
if(cur>end) break;
result=fn_80289DCC(cur,entry);
if(result<=0) {
if(result!=-1) break;
offset=((cur-arg0)&~0x7FF)+0x800;
cur=arg0+offset;
if(cur>=arg0+size) break;
if(size-offset==0) break;
} else {
if(count==0 && M2C_FIELD(entry,u32*,0)!=size) size=M2C_FIELD(entry,u32*,0);
cur+=result;
entry+=0x30;
count++;
if(cur>=arg0+size) break;
}
}
M2C_FIELD(arg2,s32*,0)=count;
if(count==capacity && cur<arg0+size && *(s8*)cur!=0) return -109;
result=0;
if(cur>end) result=-110;
return result;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028A3D0(s32 arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_8028A3D0(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_803D2880[];
    s32 fn_8021C530(const s8 *, s32);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    void fn_8028FE8C(u8 *);
    u8 sp208[0x200];
    u8 sp8[0x200];
    u8 *base;
    s8 *p;
    u8 *entry;
    s8 ch;
    u32 lo, hi, mid;
    s32 found, dot, cmp;

    base = (u8 *)arg1 + 0x18;
    hi = M2C_FIELD((u8 *)arg1, s32 *, 0);
    if (arg0 == 0 || arg1 == 0) return 0;
    if (fn_8021C530((const s8 *)arg0, (s32)(lbl_803D2880 + 0x15)) == 0) return 1;
    if (fn_8021C530((const s8 *)arg0, (s32)(lbl_803D2880 + 0x17)) == 0) return 2;
    lo = 2;
    mid = 0;
    found = 0;
    fn_80249918(sp208, 0x200, (void *)arg0);
    fn_8028FE8C(sp208);
    fn_80249918(sp8, 0x200, sp208);
    p = (s8 *)sp8;
    while (*p) {
        ch = *p++;
        if (ch != '.') continue;
        dot = 1;
        goto done;
    }
    dot = 0;
done:
    if (dot != 1) fn_8024992C(sp8, 0x200, lbl_803D2880 + 0x15);
    while (lo <= hi) {
        mid = (lo + hi) >> 1;
        entry = base + mid * 0x30;
        cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp8);
        if (M2C_FIELD(entry, u8 *, 0xC) & 2)
            cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp208);
        else
            cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp8);
        if (cmp == 0) { found = 1; break; }
        if (cmp < 0) lo = mid + 1;
        if (cmp >= 0) hi = mid - 1;
    }
    if (found == 1) return mid + 1;
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028A560(s32 arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_8028A560(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_803D2880[];
    s32 fn_8021C530(const s8 *, s32);
    u32 hash;
    u8 *entry;
    s32 count;
    s32 index;
    s8 *lp;
    s32 ch;
    s32 sum;
    s8 *p;
    s8 *q;
    s32 cmp;
    s8 c1;
    s8 c2;

    entry = (u8 *) arg1 + 0x18;
    count = M2C_FIELD((u8 *) arg1, s32 *, 0);
    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    sum = 0xDA;
    lp = (s8 *) arg0;
    while (*lp) {
        ch = *lp++;
        if ((u8) (ch - 0x61) <= 0x19) {
            ch -= 0x20;
        } else if (ch == 0x2E) {
            ch = 0;
        }
        sum += (u8) ch;
    }
    hash = ((u32) sum >> 2) & 0xFF;
    if (fn_8021C530((const s8 *) arg0, (s32) (lbl_803D2880 + 0x15)) == 0) {
        return 1;
    }
    if (fn_8021C530((const s8 *) arg0, (s32) (lbl_803D2880 + 0x17)) == 0) {
        return 2;
    }
    index = 0;
    while (count > 0) {
        if (M2C_FIELD(entry, u8 *, 0xD) == hash) {
            if (M2C_FIELD(entry, u8 *, 0xC) & 2) {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (*p) {
                    c1 = *p++;
                    if ((u8) (c1 - 0x61) <= 0x19) {
                        c1 -= 0x20;
                    }
                    c2 = *q++;
                    if ((u8) (c2 - 0x61) <= 0x19) {
                        c2 -= 0x20;
                    }
                    if (c1 != c2) {
                        cmp = 0;
                        goto doneA;
                    }
                }
                cmp=(*q==0);
            doneA:
                if (cmp == 1) {
                    return index + 1;
                }
            } else {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (*p && (*p != 0x2E || p[1] != 0)) {
                    c1 = *p++;
                    if ((u8) (c1 - 0x61) <= 0x19) {
                        c1 -= 0x20;
                    }
                    c2 = *q++;
                    if ((u8) (c2 - 0x61) <= 0x19) {
                        c2 -= 0x20;
                    }
                    if (c1 != c2) {
                        cmp = 0;
                        goto doneB;
                    }
                }
                if (*q == 0) cmp=1;
                else if (*q == 0x2E && q[1] == 0) cmp=1;
                else cmp=0;
            doneB:
                if (cmp == 1) {
                    return index + 1;
                }
            }
        }
        index++;
        entry += 0x30;
        count--;
    }
    return 0;
}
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

#pragma cplusplus off
s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_8028A560(s32, s32, void *);
    s32 fn_8028A3D0(s32, s32, void *);

    if (arg2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg2, s32 *, 4) == 0) {
        return fn_8028A560(arg0, arg1, arg2);
    }
    return fn_8028A3D0(arg0, arg1, arg2);
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_8028A7F0(s32 arg0, s32 arg1, s32 sector, s32 limit, s32 arg4);
#pragma cplusplus reset
s32 fn_8028A7F0(s32 arg0, s32 arg1, s32 sector, s32 limit, s32 arg4) {
    extern u8 lbl_803D2880[];
    s32 fn_8028F9B0(void *, s32, s32, s32 *);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_802900A0(s32, s32, s32, s32);
    void *fn_80290E2C(s32);
    u8 *end;
    s32 len;
    u32 parent;
    s32 index;
    s32 total;
    u8 *cur;
    u8 *ent;
    s32 n;
    s32 ret;

    end = (u8 *)arg1 + 0x800;
    cur = end;
    arg4++;
    parent = 1;
    index = 1;
    total = 0;
    len = 0;
    do {
        ent = cur;
        if (cur >= end || cur + (*cur + *cur % 2 + 8) >= end) {
            n = end - cur;
            memcpy((u8 *)arg1 - n, cur, n);
            cur = (u8 *)arg1 - n;
            ret = fn_8028F9B0((void *)arg0, sector, 1, (s32 *)arg1);
            if (ret != 1) {
                return fn_8028FD98((const char *)lbl_803D2880, 0x334, (const char *)lbl_803D2880 + 0x1A, 0, ret);
            }
            fn_802900A0(arg0, arg1, ret, sector);
            sector++;
            ent = cur;
        }
        ent = fn_80290E2C((s32)ent);
        if (M2C_FIELD(ent, u16 *, 8) == parent) {
            if (index == 1 || (ent[0] == len && IsoNameEq_8028A7F0((s8 *)ent + 0xA, (s8 *)arg4, len))) {
                arg4 += len;
                parent = index;
                if (*(s8 *)arg4 == 0) {
                    return M2C_FIELD(ent, s32 *, 4);
                }
                if (index != 1) {
                    arg4++;
                }
                len = IsoSegLenB_8028A7F0((s8 *)arg4, (s8 *)&lbl_803D2880[0x27]);
            }
        }
        index++;
        total += ent[0] + ent[0] % 2 + 8;
        cur += ent[0] + ent[0] % 2 + 8;
    } while (total < limit);
    return 0;
}
#pragma pop
#pragma cplusplus off
s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8028A7F0(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_8028A7F0(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

#pragma cplusplus off
s32 fn_8028AAD4(void *arg0);
#pragma cplusplus reset
s32 fn_8028AAD4(void *arg0) {
    void fn_8028E498(void);
    void fn_8028B868(void);
    void fn_80291BC4(void);
    s32 fn_8028E4E0(s32 arg0);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    s32 state;

    fn_8028E498();
    do {
        void *obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
        (*(void (**)(void *))((u8 *)obj + 0x18))(obj);
        fn_8028B868();
        fn_80291BC4();
        if (arg0 == NULL) {
            fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
            fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else {
            state = M2C_FIELD(arg0, s16 *, 0x38);
        }
        switch (state) {
        case 0:
            return -0xCC;
        case 1:
            return 0;
        case 2:
            break;
        case 3:
            return M2C_FIELD(arg0, s16 *, 0x3A);
        default:
            return -0x3E8;
        }
    } while (fn_8028E4E0(*M2C_FIELD(arg0, s32 **, 0x1C)) == 1);
    return -0xC9;
}

#pragma cplusplus off
void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);
#pragma cplusplus reset
void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        size = sp8;
        M2C_FIELD(arg0, u32 *, 0) = size;
        M2C_FIELD(arg0, s32 *, 4) = spC;
        M2C_FIELD(arg0, u32 *, 0x18) = (size + 0x7FF) >> 11;
        M2C_FIELD(arg0, s32 **, 0x1C) = arg6;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
}

#pragma cplusplus off
void * fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);
#pragma cplusplus reset
void *fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 0) {
        return NULL;
    }
    if (*arg6 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
void * fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4);
#pragma cplusplus reset
void *fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

#pragma cplusplus off
void * fn_8028AD60(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8028AD60(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}

#pragma cplusplus off
s32 fn_8028ADD4(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8028ADD4(void *arg0, u32 arg1) {
    u32 *p;
    u8 *owner;
    u8 *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = *M2C_FIELD(arg0, u32 **, 0x1C);
    }
    owner = M2C_FIELD(arg0, u8 **, 8);
    count = M2C_FIELD(owner, s32 *, 4);
    entry = owner + 0x108C;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
            p = M2C_FIELD(entry, u32 **, 0x1C);
            if (p == NULL) {
                continue;
            }
            if (*p == arg1) {
                return 1;
            }
        }
        entry += 0x3C;
    }
    return 0;
}

#pragma cplusplus off
M2C_UNK fn_8028AE48(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK fn_8028BA38(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    fn_8028BA38(arg0, 0, 0);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_8028AE84(void *arg0);
#pragma cplusplus reset
void fn_8028AE84(void *arg0) {
    M2C_UNK fn_8028B3C0();
    if ((arg0 != NULL) && ((s16) M2C_FIELD(arg0, s16 *, 0x34) != 0)) {
        if ((s16) M2C_FIELD(arg0, s16 *, 0x38) == 2) {
            fn_8028B3C0();
        }
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
    }
}

#pragma global_optimizer off
#pragma opt_dead_code off
#pragma cplusplus off
s32 fn_8028AEDC(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_8028AEDC(s32 arg0,s32 arg1,s32 arg2) {
 s32 size;
 void fn_8028FE80(void);
 s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
 extern const char lbl_803D28B0[];
 fn_8028FE80();
 if(!arg0) return fn_8028FD98(lbl_803D28B0,0x12E,lbl_803D28B0+0x18,0,-101);
 if(M2C_FIELD(arg0,s16 *,0x34)!=1) return fn_8028FD98(lbl_803D28B0,0x131,lbl_803D28B0+0x18,0,-101);
 size=M2C_FIELD(arg0,s32 *,0x18);
 if(arg2==0) goto zero;
 if(arg2==1) goto current;
 if(arg2==2) goto end;
 goto invalid;
 zero: arg1=arg1; goto bounds;
 current: arg1=M2C_FIELD(arg0,s32 *,0x14)+arg1; goto bounds;
 end: arg1=size+arg1; goto bounds;
 invalid: return fn_8028FD98(lbl_803D28B0,0x144,lbl_803D28B0+0x18,0,-205);
 bounds:
 if(arg1<0 || arg1>size) return fn_8028FD98(lbl_803D28B0,0x149,lbl_803D28B0+0x18,0,-205);
 M2C_FIELD(arg0,s32 *,0x14)=arg1; return arg1;
}
#pragma opt_dead_code reset
#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_8028B004(void *arg0);
#pragma cplusplus reset
s32 fn_8028B004(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x15C, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x15F, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
s32 fn_8028B088(void *h, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8028B088(void *h, s32 arg1, s32 arg2) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *arg0 = (void *)h;
    void *f;
    s32 cur, end, ret;
    s32 busy;

    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x16F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x172, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return -0xC8;
    }
    if (arg0 == NULL) {
        busy = 0;
    } else {
        u32 key;
        u8 *owner;
        u8 *entry;
        u32 *p;
        s32 count;
        s32 i;
        key = *M2C_FIELD(arg0, u32 **, 0x1C);
        owner = M2C_FIELD(arg0, u8 **, 8);
        count = M2C_FIELD(owner, s32 *, 4);
        entry = owner + 0x108C;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
                p = M2C_FIELD(entry, u32 **, 0x1C);
                if (p == NULL) {
                    continue;
                }
                if (*p == key) {
                    busy = 1;
                    goto done;
                }
            }
            entry += 0x3C;
        }
        busy = 0;
    }
done:
    if (busy == 1) {
        return -0xC8;
    }
    f = M2C_FIELD(arg0, void **, 0x1C);
    if (f == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x17F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(f, s16 *, 0x14) > 0) {
        return -0xC8;
    }
    cur = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x14);
    end = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
    if (cur >= end) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    if (cur + arg1 > end) {
        arg1 = end - cur;
    }
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    ret = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x38), s32 (**)(s32, s32, s32, s32, s32), 0x30)(
        M2C_FIELD(f, s32 *, 4), M2C_FIELD(f, s32 *, 0), cur, arg1, arg2);
    if (ret < 0) {
        return -0xC8;
    }
    if (ret != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
        M2C_FIELD(arg0, s16 *, 0x38) = 2;
        M2C_FIELD(arg0, s16 *, 0x36) = 1;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = ret;
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    } else {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
    }
    if (ret != 0) {
        return ret;
    }
    return -0xCC;
}
#pragma opt_common_subs reset
#pragma pop
#pragma scheduling reset

#pragma cplusplus off
s32 fn_8028B2B4(void *arg0);
#pragma cplusplus reset
s32 fn_8028B2B4(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    return M2C_FIELD(arg0, s16 *, 0x38);
}

#pragma cplusplus off
s32 fn_8028B330(void *arg0);
#pragma cplusplus reset
s32 fn_8028B330(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x1E5, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        return fn_8028FD98(lbl_803D28B0, 0x1E8, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x24) << 11);
}

#pragma cplusplus off
M2C_UNK fn_8028B3C0(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B3C0(void *arg0) {
void fn_8028FD70(void *);
void fn_8028FD84(void *);
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
extern const char lbl_803D28B0[];
s32 *data;
void *table;
if(arg0==0) { fn_8028FD98(lbl_803D28B0,0x228,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x34)==0) { fn_8028FD98(lbl_803D28B0,0x22C,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,void **,0x1C)==0) { fn_8028FD98(lbl_803D28B0,0x230,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x38)!=2) { M2C_FIELD(arg0,s16 *,0x38)=0; return; }
if(M2C_FIELD(arg0,s16 *,0x36)!=1) { M2C_FIELD(arg0,s16 *,0x36)=2; return; }
fn_8028FD70(arg0);
data=M2C_FIELD(arg0,s32 **,0x1C);
table=M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x38);
M2C_FIELD(table,void (**)(s32,void *,s32 *),0x14)(*data,table,data);
M2C_FIELD(arg0,s16 *,0x36)=2;
fn_8028FD84(arg0);
}

#pragma cplusplus off
s32 fn_8028B4C8(void *arg0);
#pragma cplusplus reset
s32 fn_8028B4C8(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x24D, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        fn_8028FD98(lbl_803D28B0, 0x252, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
    return M2C_FIELD(temp, s32 (**)(s32, void *), 0x3C)(*M2C_FIELD(arg0, s32 **, 0x1C), temp);
}

#pragma cplusplus off
s32 fn_8028B55C(s32 arg0);
#pragma cplusplus reset
s32 fn_8028B55C(s32 arg0) {
    extern const u8 lbl_803D2AEC[];
    extern const void *lbl_80570100;
    const void *table = lbl_803D2AEC;

    lbl_80570100 = table;
    return M2C_FIELD(table, s32 (**)(s32), 0xC)(arg0);
}

#pragma cplusplus off
void fn_8028B574(void);
#pragma cplusplus reset
void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const void *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x10)();
        lbl_80570100 = NULL;
    }
}

#pragma cplusplus off
s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x18)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0xA3, lbl_803D2958 + 0x1D, 0, -0xCB);
}

#pragma cplusplus off
M2C_UNK fn_8028B660(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B660(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x1C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xB2, lbl_803D2958 + 0x2C, 0, -0xCB);
}

#pragma cplusplus off
M2C_UNK fn_8028B6C8(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B6C8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x20)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xC1, lbl_803D2958 + 0x3B, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_8028B730(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8028B730(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32), 0x28)(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958, 0xE0, lbl_803D2958 + 0x5F, 0, -0xCB);
    return 0;
}

#pragma dont_inline off

#pragma cplusplus off
M2C_UNK fn_8028B7AC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

#pragma cplusplus off
M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028B088(void *, s32, s32);

    fn_8028FE80();
    fn_8028B088((void *)arg0, arg1, arg2);
}

#pragma cplusplus off
M2C_UNK fn_8028B834(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B3C0();

    fn_8028FE80();
    fn_8028B3C0(arg0);
}

#pragma cplusplus off
void fn_8028B868(void);
#pragma cplusplus reset
void fn_8028B868(void) {
    extern const void *lbl_80570100;

    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x30)();
    }
}

#pragma cplusplus off
M2C_UNK fn_8028B884(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B2B4(void *);

    fn_8028FE80();
    fn_8028B2B4(arg0);
}

#pragma cplusplus off
M2C_UNK fn_8028B8B8(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x13A, lbl_803D2958 + 0x78, 0, -0xCB);
}

#pragma cplusplus off
M2C_UNK fn_8028B924(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x15A, lbl_803D2958 + 0x78, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_8028B99C(void);
#pragma cplusplus reset
s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

#pragma cplusplus off
M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x38)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x183, lbl_803D2958 + 0x9A, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x3C)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0x199, lbl_803D2958 + 0xAC, 0, -0xCB);
}

#pragma cplusplus off
M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x50)(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958, 0x1C7, lbl_803D2958 + 0xD4, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_8028BB6C(s32 arg0);
#pragma cplusplus reset
s32 fn_8028BB6C(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32), 0x48)(arg0);
    }
    fn_8028FD98(lbl_803D2958, 0x1D6, lbl_803D2958 + 0xE3, 0, -0xCB);
    return 0;
}

#pragma cplusplus off
M2C_UNK fn_8028BBD8(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8028BBD8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x4C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x1E6, lbl_803D2958 + 0xF4, 0, -0xCB);
}

#pragma cplusplus off
M2C_UNK fn_8028BC40(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B4C8(void *);

    fn_8028FE80();
    fn_8028B4C8(arg0);
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma cplusplus off
s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4);
#pragma cplusplus reset
s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4) {
extern void *lbl_80570108;
u32 strlen(s8 *);
M2C_UNK memcpy();
M2C_UNK memset();
void fn_80249918();
s8 buf[512];
s32 i,j,len,n;
u8 *p;
void *obj;
if(!arg0||!arg1||!arg4)return 0;
if(arg2<1||arg3<1)return 0;
if(strlen((s8*)arg4)>512)return 0;
memset(buf,0,512);
for(i=0;i<512;i++){
if((s8)arg4[i]==':'||(s8)arg4[i]==0)break;
buf[i]=arg4[i];
}
len=strlen(buf)+1;
if((s8)arg4[i]==0){
if(arg3<len)return 0;
memcpy(arg1,buf,len);
*arg0=0;
obj=M2C_FIELD(lbl_80570108,void**,0x2C);
if(obj==NULL)arg1=NULL; else arg1=(u8*)obj+0x16;
if(!arg1)return 0;
fn_80249918(arg0,strlen((s8*)arg1),arg1);
return 1;
}
if(arg2<len)return 0;
memcpy(arg0,buf,len);
for(j=i+1;j<512;j++){
if((s8)arg4[j]==':'||(s8)arg4[j]==0)break;
buf[j-(i+1)]=arg4[j];
}
buf[j-(i+1)]=0;
len=strlen(buf)+1;
if(arg3<len)return 0;
memcpy(arg1,buf,len);
if(arg0){
n=strlen((s8*)arg0)+1;
p=arg0;
for(i=0;i<n;i++){
if((u8)(*p-'a')<=25)*p-=32;
p++;
}
}
return 1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus off
u8 * fn_8028BF1C(s32 arg0, s32 arg1);
#pragma cplusplus reset
u8 *fn_8028BF1C(s32 arg0, s32 arg1) {
 extern void *lbl_80570108;
 extern u8 lbl_803D2B50[];
 s32 fn_8021C530(const s8 *, s32);
 u8 *cur;
 s32 i;
 s32 n;
 u8 *base;
 u8 *p;
 if (arg0 == 0) {
  if (arg1 == 1) {
   p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
   if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
   if (arg0 == 0) return NULL;
  } else {
   return NULL;
  }
 } else if (fn_8021C530((const s8 *)arg0, (s32)lbl_803D2B50) == 0) {
  p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
  if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
  if (arg0 == 0) return NULL;
 }
 i = 0;
 base = M2C_FIELD(lbl_80570108, u8 **, 0x28);
 n = M2C_FIELD(lbl_80570108, s32 *, 0x8);
 for (cur = base; i < n; cur += 0x34, i++) {
  if (fn_8021C530((const s8 *)arg0, (s32)(cur + 0x16)) == 0) return base + i * 0x34;
 }
 return NULL;
}

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma cplusplus off
void * fn_8028C014(s8 *name, s32 value);
#pragma cplusplus reset
void *fn_8028C014(s8 *name, s32 value) {
extern void *lbl_80570108;
u32 strlen(s8 *);
u8 *entry;
s32 count;
s32 index;
s32 channels;
u8 *base;
void *work;
void *handle;
u8 *p;
if (strlen(name)-1>7U) return NULL;
count=M2C_FIELD(lbl_80570108,s32*,8);
channels=M2C_FIELD(lbl_80570108,s32*,12);
base=M2C_FIELD(lbl_80570108,u8**,0x28);
if(name) {
s32 n=strlen(name)+1;
p=(u8*)name;
for(;n>0;n--,p++) {u8 c=*p; if((u8)(c-'a')<=25U) *p=c-32;}
}
if(fn_8028BF1C((s32)name,0)) return NULL;
{
p=base;
for(index=0;index<count;p+=0x34,index++) if(!M2C_FIELD(p,s8*,0x16)) break;
if(index>=count) return NULL;
count=index*0x34;
entry=base+count;
memset(entry,0,0x34);
fn_80249920((s32)(entry+0x16),9,(s32)name,8);
M2C_FIELD(entry,s32*,0)=value;
M2C_FIELD(entry,s32*,0x20)=0;
memset(entry+0x24,0,8);
{
s32 n=M2C_FIELD(lbl_80570108,s32*,8);
s32 c=M2C_FIELD(lbl_80570108,s32*,12);
if(index<0 || index>n) work=NULL;
else {s32 stride=c*0x30+0x18; u8 *start=M2C_FIELD(lbl_80570108,u8**,0x28)+n*0x34; work=start+index*stride;}
}
if(!work) {
if(entry) memset(entry,0,0x34);
if(entry==M2C_FIELD(lbl_80570108,u8**,0x2C)) M2C_FIELD(lbl_80570108,u8**,0x2C)=NULL;
return NULL;
}
{name=(s8 *)(base+count);
handle=fn_8028AD60(work,channels);
M2C_FIELD(name,void**,0x10)=handle;
}
if(!handle) {
if(entry) memset(entry,0,0x34);
if(entry==M2C_FIELD(lbl_80570108,u8**,0x2C)) M2C_FIELD(lbl_80570108,u8**,0x2C)=NULL;
return NULL;
}
return entry;
}
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028C220(void *arg0, void *arg1, void *arg2, s32 *arg3);
#pragma cplusplus reset
s32 fn_8028C220(void *arg0, void *arg1, void *arg2, s32 *arg3) {
s32 fn_8028F9B0(void *, s32, s32, s32 *);
M2C_UNK fn_80292A0C(s32 *, s32, void *);
extern void *lbl_80570108;
s32 handle; s32 status; s32 result; s32 *ctx;
ctx=M2C_FIELD(lbl_80570108,s32 **,0x48);
result=fn_8028F9B0(arg0,0,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
if(fn_802896F8(ctx,arg1)!=0) return -0x69;
handle=M2C_FIELD((u8 *)arg1+M2C_FIELD(arg1,s32 *,0x68)*4,s32 *,0x70);
M2C_FIELD(arg0,s32 *,0x20)=M2C_FIELD(arg1,s32 *,0x14);
fn_80292A0C(ctx,*arg3,(u8 *)arg0+0x24);
result=fn_8028F9B0(arg0,handle,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
status=fn_802897BC(ctx,arg2);
result=0;
if(status!=0) result=-0x69;
return result;
}

s32 fn_8028FEF0(s32, s32, s32 *, void *);
#pragma cplusplus off
s32 fn_8028C310(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8028C310(void *arg0, void *arg1) {
 s32 range[2];
 u8 *b = arg1;
 u8 *a = arg0;
 range[1] = -1;
 range[0] = 0x7FFFFFFF;
 if (!a || !b) return -100;
 memset(a, 0, 0x770);
 memset(b, 0, 0x2C);
 fn_8028FEF0(0,1,range,a);
 *(s32 *)(a+0x14)=1;
 a[0x60]=1; a[0x61]=0;
 *(s32 *)(a+0x64)=1;
 *(s32 *)(a+0x68)=0;
 *(s32 *)(a+0x6C)=0;
 *(s32 *)(a+0x70)=0;
 *(s32 *)b=2;
 b[4]=0; b[5]=0; b[6]=4; b[7]=16; b[8]=0;
 *(s32 *)(b+0xC)=0x800;
 *(s32 *)(b+0x10)=0x800;
 *(s32 *)(b+0x20)=0;
 fn_8028FEF0(0,1,range,b+0x24);
 return 0;
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8028C410(s32 arg0);
#pragma cplusplus reset
void fn_8028C410(s32 arg0) {
    M2C_UNK fn_8028B55C(s32);
    extern const char lbl_803D2A98[];
    extern const void *lbl_80570118;
    extern const void *lbl_8057011C;
    extern s32 lbl_8057010C;

    lbl_80570118 = lbl_803D2A98;
    lbl_8057011C = lbl_803D2A98;
    lbl_8057010C = 0;
    fn_8028B55C(arg0);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8028C42C(s32 *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_8028C42C(s32 *arg0,s32 arg1){
extern void *lbl_80570108;extern s32 lbl_8057010C,lbl_80570110;extern u8 lbl_803D2B50[],lbl_8048A910[];
void fn_8028C764(void);void *fn_80291C28(void);void fn_80291C20(s32);s32 fn_80290664(s32,s32,s32);void fn_802929BC(void);

const u8 *a,*b; void *table; s32 files,channels; s32 saved=arg1; s32 *config=arg0; s32 bytes,voices;void *context;void *driver; s32 err,i; s32 total,base;u8 *p;
if(!config||!saved)return -100;
if(!config[3])return -100;
if(config[0]<1)return -100;
if(config[1]<1)return -100;
if(config[2]<3)return -100;
fn_8028C764();table=fn_80291C28();
if((*(s32(**)(void*))table)(table)!=0)return -203;
channels=config[2];voices=config[0];files=config[1];
base=config[3];
lbl_80570108=(void*)((base+7)&~7);
total=files*(channels*0x30+0x4c)+(voices+1)*0x3c;
total+=0x10d0;
bytes=total-((s32)lbl_80570108-base);
memset(lbl_80570108,0,bytes);
M2C_FIELD(lbl_80570108,s32*,0)=0;
M2C_FIELD(lbl_80570108,s32*,4)=voices+1;
M2C_FIELD(lbl_80570108,s32*,8)=files;
M2C_FIELD(lbl_80570108,s32*,12)=channels;
M2C_FIELD(lbl_80570108,s32*,16)=bytes;
M2C_FIELD(lbl_80570108,s32*,20)=0;
M2C_FIELD(lbl_80570108,s32*,24)=0;
M2C_FIELD(lbl_80570108,s32*,28)=0xc350;
M2C_FIELD(lbl_80570108,u8**,0x20)=(u8*)lbl_80570108+0x108c;
M2C_FIELD(lbl_80570108,u8**,0x24)=(u8*)lbl_80570108+0x10c8;
M2C_FIELD(lbl_80570108,u8**,0x28)=(u8*)lbl_80570108+(voices+1)*0x3c+0x108c;
M2C_FIELD(lbl_80570108,s32*,0x2c)=0;
M2C_FIELD(lbl_80570108,u8**,0x30)=M2C_FIELD(lbl_80570108,u8**,0x28)+files*0x34;
driver=fn_80289DC0();
if(!driver){
context=lbl_80570108;
a=lbl_803D2B50+5;b=lbl_803D2B50+0x1a;
if(!context){lbl_8057010C=-203;err=-203;}
else{
if(M2C_FIELD(context,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3cc);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;err=-100;
}}else{
M2C_FIELD(lbl_80570108,void**,0x34)=driver;fn_80291C20((s32)driver);
M2C_FIELD(lbl_80570108,void**,0x38)=fn_80291C28();err=0;
}
if(err)return err;
M2C_FIELD(lbl_80570108,void**,0x38)=table;
M2C_FIELD(lbl_80570108,s32*,0x3c)=saved;
M2C_FIELD(lbl_80570108,s32*,0x40)=0;M2C_FIELD(lbl_80570108,s32*,0x44)=0;
fn_80290664(0,0,0);fn_80290664(0,1,0);fn_80290664(0,2,1);
M2C_FIELD(lbl_80570108,u32*,0x48)=((u32)lbl_80570108+0x8b)&~63;
p=(u8*)lbl_80570108+0x108c;
for(i=0;i<M2C_FIELD(lbl_80570108,s32*,4);i++,p+=0x3c){
M2C_FIELD(p,s16*,0x34)=0;M2C_FIELD(p,void**,8)=lbl_80570108;
}
((void*(*)(void*,s32,s32,s64,void*))fn_8028AD0C)(M2C_FIELD(lbl_80570108,void**,0x20),0,0,0,0);
fn_8028AE84(M2C_FIELD(lbl_80570108,void**,0x20));lbl_80570110=0;fn_802929BC();
M2C_FIELD(lbl_80570108,s32*,0)=1;return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8028C764(void);
#pragma cplusplus reset
void fn_8028C764(void) {
#pragma dont_inline on
void fn_8028AE84(void *);
void fn_802929EC(void);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern void *lbl_80570108;
s32 i;
u8 *p;
void *q;
void *obj;
if (lbl_80570108 != NULL && M2C_FIELD(lbl_80570108, s32 *, 0) == 1) {
fn_802929EC();
i = 0;
p = (u8 *)lbl_80570108 + 0x108C;
while (i < M2C_FIELD(lbl_80570108, s32 *, 4)) {
fn_8028AE84(p);
p += 0x3C;
i++;
}
q = M2C_FIELD(lbl_80570108, void **, 0x28);
i = 0;
while (i < M2C_FIELD(lbl_80570108, s32 *, 8)) {
if (q != NULL) memset(q, 0, 0x34);
if (q == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
q = (u8 *)q + 0x34;
i++;
}
obj = M2C_FIELD(lbl_80570108, void **, 0x38);
((void (*)(void *))M2C_FIELD(obj, void **, 4))(obj);
M2C_FIELD(lbl_80570108, s32 *, 0) = 0;
memset(lbl_80570108, 0, M2C_FIELD(lbl_80570108, s32 *, 0x10));
lbl_80570108 = NULL;
}
}

#pragma cplusplus off
s32 fn_8028C868(s32 arg0);
#pragma cplusplus reset
s32 fn_8028C868(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
void fn_80291C20(s32);
void *fn_80291C28(void);
if(arg0==0) {
const u8 *a=lbl_803D2B50+5;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3CC);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
M2C_FIELD(lbl_80570108,s32 *,0x34)=arg0;
fn_80291C20(arg0);
M2C_FIELD(lbl_80570108,void **,0x38)=fn_80291C28();
return 0;
}

#pragma cplusplus off
s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8021C530(const s8*,s32); s32 fn_8028CABC(s32,s32,s32*);
extern s32 lbl_8057010C; extern u8 lbl_8048A910[],lbl_803D2B50[]; extern void *lbl_80570108;
if(!arg0 || !arg1 || !arg2) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,993);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,997);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-103);
}lbl_8057010C=-103;return -103;}
return fn_8028CABC(arg0,arg1,(s32*)arg2);
}

#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 CriReadOffsetCABC(s32 origin, s32 position) { return (position + 0x10) - origin; }
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
#pragma cplusplus off
s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2) {
    extern s32 lbl_8057010C;
    extern u8 lbl_8048A910[], lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 *fn_80290C60(u8 *);
    s32 fn_80291BC8(void);
    void fn_80291C14(void);
    s32 fn_8028F9B0(void *, s32, s32, s32 *);
    s32 fn_80290738(s32, s32, s32 *);
    void fn_802907E8(u8 *, u8 *);
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    u8 sp8[0xFA0];
    u8 *obj;
    u8 *node;
    u8 *res;
    u8 *info;
    void *req;
    s32 n;
    s32 tmp;
    s32 dev;
    s32 flag;
    s32 v8, v10;

    if (fn_8028BF1C(arg0, 0) != 0) {
        const u8 *a = lbl_803D2B50 + 0x3F;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x68, a, b, 0x3FC);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0x68);
        }
        lbl_8057010C = -0x68;
        return -0x68;
    }
    obj = (u8 *) fn_8028C014((s8 *) arg0, arg1);
    if (obj == NULL) {
        const u8 *a = lbl_803D2B50 + 0x4B;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x403);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0x69);
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    req = ((void *(*)(void *, s32, s32, s64, void *)) fn_8028AD0C)(M2C_FIELD(lbl_80570108, void **, 0x20), 0, 0, 0, 0);
    if (req == NULL) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x56;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCE, a, b, 0x40F);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0xCE);
            }
        }
        lbl_8057010C = -0xCE;
        return -0xCE;
    }
    if (fn_8028ADD4(req, (u32) arg1) == 1) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x3F;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xC8, a, b, 0x415);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0xC8);
            }
        }
        lbl_8057010C = -0xC8;
        return -0xC8;
    }
    dev = fn_80291BC8();
    if (dev != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x64;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; dev = -203; }
            else {
                if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), dev, a, b, 0x41E);
                    ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, dev);
                }
                lbl_8057010C = dev;
            }
        }
        return dev;
    }
    if (arg1 == 0) {
        flag = 0;
    } else {
        flag = ((s32 (*)(s32, s32, s32)) M2C_FIELD(M2C_FIELD(lbl_80570108, void **, 0x38), void **, 8))(arg1, 0, 2) == 0x7FFFFFFF;
    }
    if (flag == 1) {
        res = (u8 *) fn_8028C310(sp8 + 0x830, sp8 + 4);
    } else {
        res = (u8 *) fn_8028C220(obj, sp8 + 0x830, sp8 + 4, arg2);
    }
    if (res != 0) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x77;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; res = (u8 *) -203; }
            else {
                if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), (s32) res, a, b, 0x432);
                    ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, (s32) res);
                }
                lbl_8057010C = (s32) res;
            }
        }
        return (s32) res;
    }
    M2C_FIELD(obj, s32 *, 4) = M2C_FIELD(sp8, s32 *, 0x89C);
    memcpy(obj + 0x2C, sp8 + 0x838, 8);
    n = CriReadOffsetCABC(M2C_FIELD(obj, s32 *, 4), M2C_FIELD(sp8, s32 *, 0x24));
    node = (u8 *) M2C_FIELD(lbl_80570108, s32 *, 0x48);
    tmp = fn_8028F9B0(obj, n, 1, (s32 *) node);
    if (tmp != 1) {
        res = NULL;
    } else {
        fn_80292B24((s32) node, tmp << 11, 0x800, n, (s32) (obj + 0x24), 8);
        res = (u8 *) M2C_FIELD(lbl_80570108, s32 *, 0x48);
    }
    if (res == NULL) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x83;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCF, a, b, 0x445);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0xCF);
            }
        }
        lbl_8057010C = -0xCF;
        return -0xCF;
    }
    if (req != NULL) fn_8028AE84(req);
    fn_80291C14();
    {
        const s8 *p=(const s8*)(lbl_803D2B50+0x8B);
        const s8 *q=(const s8*)(res+1);
        s32 k;
        for(k=0;k<5;k++) {
            if(*p++ != *q++) {flag=0;goto checked_magic;}
        }
        flag=1;
checked_magic:;
    }
    if (flag != 1) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x91;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x452);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -0x69);
            }
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    fn_802907E8(sp8 + 0x30, res);
    M2C_FIELD(obj, s32 *, 8) = M2C_FIELD(sp8, s32 *, 0xC4);
    M2C_FIELD(obj, s32 *, 0xC) = M2C_FIELD(sp8, s32 *, 0xB8);
    fn_80290738(0, 0, (s32 *) sp8);
    if (M2C_FIELD(sp8, s32 *, 0) == 1) {
        return 0;
    }
    info = (u8 *) M2C_FIELD(obj, s32 *, 0x10);
    node = fn_80290C60(sp8 + 0xCC);
    v8 = M2C_FIELD(node, s32 *, 8);
    v10 = M2C_FIELD(node, s32 *, 0x10);
    flag = 0;
    M2C_FIELD(info, s32 *, 8) = 0;
    tmp = fn_8028A230((s32) obj, M2C_FIELD(lbl_80570108, s32 *, 0x48), v8, (s32) info, v10);
    if (tmp != 0) {
        flag = tmp;
    } else if (M2C_FIELD(info, s32 *, 0) == 0) {
        flag = -0x69;
    }
    if (flag == -0x6D) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x479);
                    ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    if (flag != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x47D);
                    ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    return flag;
}
#pragma pop
#pragma opt_propagation reset

s32 fn_8028D5F8(s32);
#pragma cplusplus off
s32 fn_8028D4A0(s32 arg0);
#pragma cplusplus reset
s32 fn_8028D4A0(s32 arg0) { s32 fn_8021C530(const s8*,s32); extern s32 lbl_8057010C; extern u8 lbl_8048A910[],lbl_803D2B50[]; extern void *lbl_80570108; if(!arg0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(M2C_FIELD(lbl_80570108,s32 *,0x40)) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1179); ((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100); } lbl_8057010C=-100; return -100; } if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(M2C_FIELD(lbl_80570108,s32 *,0x40)) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,1184); ((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-103); } lbl_8057010C=-103; return -103; } return fn_8028D5F8(arg0); }

#pragma cplusplus off
s32 fn_8028D5F8(s32 arg0);
#pragma cplusplus reset
s32 fn_8028D5F8(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[],lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
void fn_8028AE84(void *);
s32 i;
u8 *p,*entry;
p=fn_8028BF1C(arg0,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x4B1);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(*(s32*)p) {
i=0;
entry=(u8*)lbl_80570108+0x108C;
for(;i<M2C_FIELD(lbl_80570108,s32 *,4);i++) {
u32 *other;
if(M2C_FIELD(entry,s16 *,0x34)!=1 || (other=M2C_FIELD(entry,u32 **,0x1C))==0) {
entry+=0x3C;
} else {
if(*other==*(u32*)p) fn_8028AE84(entry);
entry+=0x3C;
}
}
}
if(p) memset(p,0,0x34);
if(p==M2C_FIELD(lbl_80570108,u8 **,0x2C)) M2C_FIELD(lbl_80570108,u8 **,0x2C)=0;
return 0;
}

#pragma cplusplus off
s32 fn_8028D764(s32 arg0);
#pragma cplusplus reset
s32 fn_8028D764(s32 arg0) {
    s32 fn_8021C530(const s8 *, s32);
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_8048A910[], lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 *p;

    if (!arg0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -100, a, b, 0x4D2);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    if (fn_8021C530((const s8 *) arg0, (s32) lbl_803D2B50) == 0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4D7);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    p = fn_8028BF1C(arg0, 0);
    if (!p) {
        const u8 *a = lbl_803D2B50 + 0xBA;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4DD);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    M2C_FIELD(lbl_80570108, u8 **, 0x2C) = p;
    return 0;
}

#pragma cplusplus off
u8 * fn_8028D954(void);
#pragma cplusplus reset
u8 *fn_8028D954(void) {
    extern void *lbl_80570108;
    u8 *p;

    p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
    if (p == NULL) {
        return NULL;
    }
    return p + 0x16;
}

#pragma cplusplus off
void * fn_8028D974(void *arg0,s32 arg1);
#pragma cplusplus reset
void *fn_8028D974(void *arg0,s32 arg1){
s32 fn_8021C530(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[],lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32],sp8[16];
u8 *p,*entry;
s32 n,count;
u32 *record;
s64 offset;
u64 high;
if(!fn_8028BC74(sp8,sp18,9,32,arg0)){{
const u8 *a=lbl_803D2B50+216,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1278);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;
}}return 0;}
entry=fn_8028BF1C((s32)sp8,0);
if(!entry){{
const u8 *a=lbl_803D2B50+186,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,1284);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}lbl_8057010C=-105;
}}return 0;}
if(!arg1)arg1=M2C_FIELD(entry,s32*,16);
else if(fn_8021C530((const s8*)lbl_803D2B50+0xE4,arg1+12)&&fn_8021C530((const s8*)entry+0x16,arg1+12)){
{
const u8 *a=lbl_803D2B50+237,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,1299);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-108);
}lbl_8057010C=-108;
}}return 0;}
n=fn_8028A7C8((s32)sp18,arg1,entry);
if(!n){{
const u8 *a=lbl_803D2B50+245,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
if(arg0)fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,1309);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,1309);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-107);
}lbl_8057010C=-107;
}}return 0;}
p=M2C_FIELD(lbl_80570108,u8**,0x24);
for(count=M2C_FIELD(lbl_80570108,s32*,4)-1;count>0;count--,p+=0x3C){
if(!M2C_FIELD(p,s16*,0x34)){
record=(u32*)(arg1+24);
record+=(n-1)*12;
offset=record[0];
high=record[1];
high<<=32;
offset=high+offset;
((void *(*)(void*,s32,s32,u32,u64,void*))fn_8028AC9C)(p,n,record[2],record[1],offset,entry);
if(!p){
const u8 *a=lbl_803D2B50+279,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1332);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return p;
}}
{
const u8 *a=lbl_803D2B50+294,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1339);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return 0;
}

#pragma cplusplus off
void * fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
void *fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2){
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
u8 *p,*entry; s32 n;
if(arg2<0 || arg1<0){{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x54A);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;
}
}return 0;}
entry=fn_8028BF1C(arg0,1);
if(!entry){{
const u8 *a=lbl_803D2B50+0xBA; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x551);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}lbl_8057010C=-105;
}
}return 0;}
p=M2C_FIELD(lbl_80570108,u8 **,0x24);
for(n=M2C_FIELD(lbl_80570108,s32 *,4)-1;n>0;n--,p+=0x3C){
if(M2C_FIELD(p,s16 *,0x34)==0){
((void *(*)(void *,s32,s32,s64,void *))fn_8028AC9C)(p,0,arg1,(s64)(arg2<<11),entry);
if(!p){
const u8 *a=lbl_803D2B50+0x117; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x55C);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return p;
}}
{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x563);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return 0;
}

#pragma cplusplus off
s32 fn_8028E07C(void *arg0);
#pragma cplusplus reset
s32 fn_8028E07C(void *arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[],lbl_8048A910[];
s32 fn_80290738(s32,s32,s32*);
s32 mode;
s32 handle,status,count;
void *entry,*table;
s64 progress;
if(!arg0)return 0;
entry=M2C_FIELD(arg0,void**,0x1c);
if(!entry)return 0;
handle=*(s32*)entry;
table=M2C_FIELD(lbl_80570108,void**,0x38);
status=((s32(*)(s32,void*))M2C_FIELD(table,void**,0x1c))(handle,table);
if(arg0 && handle) {
switch(status) {
case 0:
M2C_FIELD(arg0,s16*,0x38)=status;M2C_FIELD(arg0,s16*,0x36)=0;break;
case 1:
table=M2C_FIELD(lbl_80570108,void**,0x38);
progress=((s64(*)(s32,void*))M2C_FIELD(table,void**,0x38))(handle,table);
count=M2C_FIELD(arg0,s32*,0x2c);
if(progress!=(s64)(count<<11)) {M2C_FIELD(arg0,s16*,0x38)=3;M2C_FIELD(arg0,s16*,0x3a)=-202;goto report;}
M2C_FIELD(arg0,s32*,0x24)+=count;
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s16*,0x38)=status;
M2C_FIELD(arg0,s16*,0x36)=0;
M2C_FIELD(arg0,s32*,0x14)+=count;
break;
case 2:
table=M2C_FIELD(lbl_80570108,void**,0x38);
progress=((s64(*)(s32,void*))M2C_FIELD(table,void**,0x38))(handle,table);
if(progress<0) {M2C_FIELD(arg0,s16*,0x38)=3;M2C_FIELD(arg0,s16*,0x3a)=-202;goto report;}
M2C_FIELD(arg0,s32*,0x28)=(s32)progress%2048;
break;
case 3:
M2C_FIELD(arg0,s16*,0x38)=status;
M2C_FIELD(arg0,s16*,0x36)=2;M2C_FIELD(arg0,s16*,0x3a)=-202;
fn_80290738(0,1,&mode);
if(mode==1) {
const u8 *a=lbl_803D2B50+0x143,*b=lbl_803D2B50+0x1A;
s32 error=M2C_FIELD(arg0,s16*,0x3a);
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5eb);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
break;
default:
M2C_FIELD(arg0,s16*,0x38)=(u8)status;M2C_FIELD(arg0,s16*,0x36)=2;
report:
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
const u8 *a=lbl_803D2B50+0x150,*b=lbl_803D2B50+0x1A;
s32 error=M2C_FIELD(arg0,s16*,0x3a);
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5f7);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
break;
}
}else {
const u8 *a=lbl_803D2B50+0x150,*b=lbl_803D2B50+0x1A;
s32 error=-1000;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5fd);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
return status;
}

#pragma cplusplus off
void fn_8028E3D0(void);
#pragma cplusplus reset
void fn_8028E3D0(void) {
s32 fn_8028E07C(void *);
void fn_80291C18(void);
void fn_80291C1C(void);
extern void *lbl_80570108;
extern s32 lbl_80570110;
u8 *p;
s32 i;
fn_80291C18();
if(!lbl_80570108) { fn_80291C1C(); return; }
if(!M2C_FIELD(lbl_80570108,s32 *,0)) { fn_80291C1C(); return; }
if(lbl_80570110) { fn_80291C1C(); return; }
lbl_80570110=1;
fn_80291C1C();
i=0;
p=(u8 *)lbl_80570108+0x108C;
while(i<M2C_FIELD(lbl_80570108,s32 *,4)) {
if(M2C_FIELD(p,s16 *,0x36)==1) fn_8028E07C(p);
p+=0x3C;
i++;
}
M2C_FIELD(lbl_80570108,s32 *,0x14)++;
lbl_80570110=0;
}

#pragma cplusplus off
void fn_8028E498(void);
#pragma cplusplus reset
void fn_8028E498(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048AA10[];
    extern void *lbl_80570108;

    memset(lbl_8048AA10, 0, 0x10);
    lbl_8048AA10[2] = M2C_FIELD(lbl_80570108, s32 *, 0x14);
}

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_8028E4E0(s32 arg0);
#pragma cplusplus reset
s32 fn_8028E4E0(s32 arg0) {
    extern void *lbl_80570108;
    extern s32 lbl_8048AA10[];
    s32 temp;
    s64 ret;

    if (arg0 == 0) return 0;
    temp = M2C_FIELD(lbl_80570108, s32 *, 0x14);
    if ((u32)(temp - M2C_FIELD(lbl_8048AA10, s32 *, 8)) > (u32)M2C_FIELD(lbl_80570108, s32 *, 0x1C)) {
        ret = ((s64 (*)(s32))M2C_FIELD(M2C_FIELD(lbl_80570108, void **, 0x38), void **, 0x38))(arg0);
        if (!((ret - M2C_FIELD(lbl_8048AA10, s64 *, 0)) > 0)) return 0;
        M2C_FIELD(lbl_8048AA10, s32 *, 8) = temp;
        M2C_FIELD(lbl_8048AA10, s64 *, 0) = ret;
    }
    if (M2C_FIELD(lbl_8048AA10, u32 *, 0xC) > 0x800) {
        if (temp == 0) return 0;
        M2C_FIELD(lbl_8048AA10, u32 *, 0xC) = 0;
    }
    M2C_FIELD(lbl_8048AA10, u32 *, 0xC)++;
    return 1;
}
#pragma pop
#pragma cplusplus off
s32 fn_8028E5E0(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8028E5E0(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        val = ret;
    } else {
        val = p[1];
        val <<= 32;
        val += p[0];
        if (val < 0) {
            val = 0x7FFFFFFFFFFFFFFFLL;
        }
    }
    if (val < 0) {
        ret = val;
    } else if (val > 0x7FFFFFFF) {
        ret = 0x7FFFFFFF;
    } else {
        ret = val;
    }
    return ret;
}

#pragma cplusplus off
s64 fn_8028E6AC(s32 arg0, s32 arg1);
#pragma cplusplus reset
s64 fn_8028E6AC(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        return ret;
    }
    val = p[1];
    val <<= 32;
    val += p[0];
    if (val < 0) {
        val = 0x7FFFFFFFFFFFFFFFLL;
    }
    return val;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2);
#pragma cplusplus reset
s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2){
s32 fn_8021C530(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[],lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32];u8 sp8[16];
u8 *p;
s32 n;
u32 *entries;
if(!fn_8028BC74(sp8,sp18,9,32,(u8 *)arg0)) {
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6A7);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x6AC);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
if(!arg1) arg1=M2C_FIELD(p,s32*,0x10);
else if(fn_8021C530((const s8*)(lbl_803D2B50+0xE4),arg1+12)&&fn_8021C530((const s8*)(p+0x16),arg1+12)) {
const u8 *a=lbl_803D2B50+0x15D, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x6B8);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-108);
}
lbl_8057010C=-108;return -108;
}
n=fn_8028A7C8((s32)sp18,arg1,p);
if(!n){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x6C3);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x6C3);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
entries=(u32 *)(arg1+24);
*arg2=entries;
*arg2+=(n-1)*12;return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8028EA4C(s32 arg0, void *arg1);
#pragma cplusplus reset
s32 fn_8028EA4C(s32 arg0, void *arg1) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0x16E;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6D4);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) { M2C_FIELD(arg1,void **,0)=0; M2C_FIELD(arg1,s32 *,4)=0; return -105; }
M2C_FIELD(arg1,void **,0)=p+0x16;
M2C_FIELD(arg1,s32 *,4)=*(s32 *)p;
return 0;
}

#pragma cplusplus off
s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2) {
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_8048A910[], lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 sp18[0x200], sp8[16];
    u8 *entry, *rec;
    s32 n, val, other;
    void *r30;
    if (!fn_8028BC74(sp8, sp18, 9, 0x200, arg0)) {
        const u8 *a = lbl_803D2B50 + 0xD8, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x6F1);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    entry = fn_8028BF1C((s32) sp8, 0);
    if (!entry) {
        const u8 *a = lbl_803D2B50 + 0xBA, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -105, a, b, 0x6F7);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -105);
        }
        lbl_8057010C = -105;
        return -105;
    }
    if (!arg1) {
        r30 = (void *) M2C_FIELD(entry, s32 *, 0x10);
    } else {
        r30 = (void *) fn_8028AD60(arg1, arg2);
        if (!r30) {
            const u8 *a = lbl_803D2B50 + 0x182, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x702);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -100);
            }
            lbl_8057010C = -100;
            return -100;
        }
    }
    if ((s8) sp18[0] == 0x2F || (s8) sp18[0] == 0x5C) {
        val = fn_8028AA5C((s32) entry, M2C_FIELD(lbl_80570108, s32 *, 0x48), M2C_FIELD(entry, s32 *, 0x8), M2C_FIELD(entry, s32 *, 0xC), (s32) sp18);
        if (val <= 0) {
            const u8 *a = lbl_803D2B50 + 0x193, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x715);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        other = 0x800;
    } else {
        n = fn_8028A7C8((s32) sp18, M2C_FIELD(entry, s32 *, 0x10), entry);
        if (!n) {
            const u8 *a = lbl_803D2B50 + 0xF5, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                if (arg0) fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x106), -107, a, arg0, b, 0x721);
                else fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x721);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        rec = (u8 *) M2C_FIELD(entry, s32 *, 0x10) + 0x18;
        rec += (n - 1) * 0x30;
        if (!(M2C_FIELD(rec, u8 *, 0xC) & 2)) {
            const u8 *a = lbl_803D2B50 + 0x1A4, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -106, a, b, 0x72A);
                ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -106);
            }
            lbl_8057010C = -106;
            return -106;
        }
        val = M2C_FIELD(rec, s32 *, 0x8);
        other = M2C_FIELD(rec, s32 *, 0x0);
    }
    return fn_8028A230((s32) entry, M2C_FIELD(lbl_80570108, s32 *, 0x48), val, (s32) r30, other);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8028EFCC(s32 arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_8028EFCC(s32 arg0, u8 *arg1) {
s32 fn_8021C530(const s8 *, s32);
u8 *fn_8028BF1C(s32,s32);
s32 fn_80290738(s32,s32,s32 *);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
s32 mode, i, n, count, capacity, result;
u8 *dest, *p, *in, *out;
if (!arg1) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x74A);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C = -100; return -100;
}
p=fn_8028BF1C(arg0,1);
if (!p) {
const u8 *a = lbl_803D2B50 + 0xBA;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x750);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C = -105; return -105;
}
fn_80290738(0,0,&mode);
if (mode==1) { M2C_FIELD(p,u8 **,0x10)=arg1; return 0; }
if (fn_8021C530((const s8 *)(lbl_803D2B50+0xE4),(s32)(arg1+0xC)) && fn_8021C530((const s8 *)(p+0x16),(s32)(arg1+0xC))) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x760);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-108);
}
lbl_8057010C = -108; return -108;
}
dest=M2C_FIELD(p,u8 **,0x10);
count=M2C_FIELD(arg1,s32 *,0);
capacity=M2C_FIELD(dest,s32 *,4);
n=capacity;
if(capacity>count)n=count;
M2C_FIELD(dest,s32 *,8)=M2C_FIELD(arg1,s32 *,8);
in=arg1+0x18; out=dest+0x18;
for(i=0;i<n;i++){memcpy(out,in,0x30);out+=0x30;in+=0x30;}
M2C_FIELD(dest,s32 *,0)=i;
result=0;
if(capacity<count) result=-109;
return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A2A8(u8 *,s32,void *);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0xED;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x78B);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x791);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return fn_8028A2A8((u8 *)arg1,arg2,M2C_FIELD(p,void **,0x10));
}

#pragma cplusplus off
s32 fn_8028F3BC(s32 arg0);
#pragma cplusplus reset
s32 fn_8028F3BC(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
s32 fn_8028BC74(u8 *,u8 *,s32,s32,u8 *);
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A7C8(s32,s32,void *);
u8 sp8[16];
u8 sp18[32];
u8 *p;
if(fn_8028BC74(sp8,sp18,9,0x20,(u8 *)arg0)==0) {
const u8 *a=lbl_803D2B50+0xD8;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7A2);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;
}
return 0;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7A8);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;
}
return 0;
}
return fn_8028A7C8((s32)sp18,M2C_FIELD(p,s32 *,0x10),p)!=0;
}

#pragma cplusplus off
s32 fn_8028F530(s32 arg0);
#pragma cplusplus reset
s32 fn_8028F530(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
u8 *p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C0);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(!*(s32 *)p) {
const u8 *a=lbl_803D2B50+0x1B7;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C3);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return **(s32 **)(p+0x10)-2;
}

#pragma cplusplus off
s32 fn_8028F684(s32 arg0,u8 *out,s32 max);
#pragma cplusplus reset
s32 fn_8028F684(s32 arg0,u8 *out,s32 max) {
extern s32 lbl_8057010C;extern u8 lbl_8048A910[],lbl_803D2B50[];extern void *lbl_80570108;
u8 *fn_8028BF1C(s32,s32);
s32 i,n; u8 *entry,*p; u8 *header;
if(max<0 || !out){const u8 *a=lbl_803D2B50+0x1c9;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7d6);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
entry=fn_8028BF1C(arg0,1);
if(!entry){const u8 *a=lbl_803D2B50+0xba;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7da);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}lbl_8057010C=-105;return -105;}
header=M2C_FIELD(entry,u8**,0x10);
n=*(s32*)header;p=header+0x18;
if(n>max)n=max;
for(i=0;i<n;i++,p+=0x30,out+=0x10){
M2C_FIELD(out,u8**,8)=p+0xe;
M2C_FIELD(out,u32*,0)=M2C_FIELD(p,u32*,0);
M2C_FIELD(out,u32*,4)=M2C_FIELD(p,u32*,4);
out[0xc]=p[0xc];
}
return n;
}

#pragma cplusplus off
void fn_8028F994(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8028F994(s32 arg0, s32 arg1) {
    extern void *lbl_80570108;
    if ((void *) lbl_80570108 != NULL) {
        M2C_FIELD(lbl_80570108, s32 *, 0x40) = arg0;
        M2C_FIELD(lbl_80570108, s32 *, 0x44) = arg1;
    }
}

#pragma cplusplus off
s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3);
#pragma cplusplus reset
s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3){
extern s32 lbl_8057010C; extern u8 lbl_8048A910[],lbl_803D2B50[]; extern void *lbl_80570108;
s32 fn_80290738(s32,s32,s32*);
void *request,*ref; s32 mode,result,error;
if(!arg0 || !arg3){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x80F);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!M2C_FIELD(arg0,s32*,0)){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x812);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}

request=fn_8028AD0C(M2C_FIELD(lbl_80570108,void**,0x20),0,arg1,(s64)(arg2<<11),arg0);
if(!request){
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-200,a,b,0x81B);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-200);
}
lbl_8057010C=-200;return -200;
}return -200;}
result=fn_8028B088(request,arg2,(s32)arg3);
if(result<0){
fn_8028AE84(M2C_FIELD(lbl_80570108,void**,0x20));
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1E7,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;result=-203;}
else {
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),result,a,b,0x82B);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,result);
}
lbl_8057010C=result;
}
return result;
}return result;}
ref=M2C_FIELD(request,void**,0x1C);
M2C_FIELD(ref,s16*,0x14)++;
error=fn_8028AAD4(request);
ref=M2C_FIELD(request,void**,0x1C);
M2C_FIELD(ref,s16*,0x14)--;
fn_8028AE84(M2C_FIELD(lbl_80570108,void**,0x20));
if(error){const u8 *a=lbl_803D2B50+0x1F3,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;error=-203;}
else {
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x83E);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,error);
}
lbl_8057010C=error;
}
return error;
}
return result;
}

#pragma cplusplus off
void fn_8028FD70(void *arg0);
#pragma cplusplus reset
void fn_8028FD70(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) + 1);
}

#pragma cplusplus off
void fn_8028FD84(void *arg0);
#pragma cplusplus reset
void fn_8028FD84(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) - 1);
}

#pragma cplusplus off
s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);
#pragma cplusplus reset
s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4) {
void fn_80249940(s32,s32,s32,...);
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[],lbl_8048A910[];
if(lbl_80570108==NULL) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,void**,0x40)!=NULL) {
if(arg3!=0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),arg4,arg2,arg3,arg0,(s16)arg1);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),arg4,arg2,arg0,(s16)arg1);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,arg4);
}
lbl_8057010C=arg4;
return arg4;
}

#pragma cplusplus off
void fn_8028FE80(void);
#pragma cplusplus reset
void fn_8028FE80(void) {
    extern s32 lbl_8057010C;
    lbl_8057010C = 0;
}

#pragma cplusplus off
void fn_8028FE8C(u8 *arg0);
#pragma cplusplus reset
void fn_8028FE8C(u8 *arg0) {
    u32 strlen(s8 *);
    s32 n;
    s32 i;
    u8 c;

    if (arg0 != NULL) {
        n = strlen((s8 *) arg0) + 1;
        for (i = 0; i < n; i++) {
            c = *arg0;
            if ((u8) (c - 0x61) <= 0x19U) {
                *arg0 = c - 0x20;
            }
            arg0++;
        }
    }
}

#pragma cplusplus off
s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3);
#pragma cplusplus reset
s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3) {
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 s64 a=((s64)dst[1]<<32)+dst[0];
 s64 b=((s64)src[1]<<32)+src[0];
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a=fn_80215D48(a,b);break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 u32 a=dst[0],b;
 if(type==0) b=src[0];else if(type==2) b=src[0];else return 0;
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[0]=a;
 }
 return 0;
}

#pragma cplusplus off
void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);
#pragma cplusplus reset
void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg3 = arg1;
    *arg2 = arg0;
}

#pragma cplusplus off
void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    fn_80292B24(arg1, arg2 << 0xB, 0x800, arg3, arg0 + 0x24, 8);
}

#pragma push
#pragma dont_inline off
#pragma inline auto
#pragma cplusplus off
s32 fn_802900BC(s32 arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_802900BC(s32 arg0, u8 *arg1) {
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[],lbl_803D2B50[];
extern void *lbl_80570108;
typedef struct { u8 pad8[8]; s32 v; u8 rest[0x24]; } Ent30;
typedef struct { u8 pad18[0x18]; Ent30 e[1]; } Head30;
u8 sp18[32];u8 sp8[16];
u8 *p;
Head30 *n;
s32 r;
Ent30 *tbl;
if(!arg1){
const u8 *a=lbl_803D2B50+0x219, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x99B);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
memset(arg1,0,8);
if(!fn_8028BC74(sp8,sp18,9,32,(u8*)arg0)){
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9A1);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x9A7);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
n=M2C_FIELD(p,Head30**,0x10);
r=fn_8028A7C8((s32)sp18,(s32)n,p);
if(!r){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x9B0);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x9B0);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
M2C_FIELD(arg1,u8**,0)=p;
tbl=n->e;
tbl+=r-1;
M2C_FIELD(arg1,s32*,4)=tbl->v;
return 0;
}
#pragma pop
#pragma cplusplus off
s32 fn_802903D4(s32 arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_802903D4(s32 arg0, s32 arg1, void *arg2) {
M2C_UNK fn_80292B24(s32,s32,M2C_UNK,s32,s32,M2C_UNK);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
s32 p;
if(!arg0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D0);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(arg1<0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D3);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!arg2) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D6);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!(p=M2C_FIELD(arg2,s32*,0))) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9EB);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
fn_80292B24(arg0,arg1<<11,0x800,M2C_FIELD(arg2,s32*,4),p+0x24,8);
M2C_FIELD(arg2,s32*,4)+=arg1;
return 0;
}

#pragma cplusplus off
s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
switch(arg1) {
case 0:
 if(arg2==0) {
 if((M2C_FIELD(lbl_80570108,u32 *,0x18)&0x400)==0x400) return -100;
 M2C_FIELD(lbl_80570108,u32 *,0x18)&=~0x400;
 }
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=0x400;
 break;
case 1:
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=1;
 else M2C_FIELD(lbl_80570108,u32 *,0x18)&=~1;
 break;
case 2:
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=2;
 else M2C_FIELD(lbl_80570108,u32 *,0x18)&=~2;
 break;
default: return -100;
}
return 0;
}

#pragma cplusplus off
s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2) {
    extern void *lbl_80570108;

    switch (arg1) {
    case 0:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 0x400) == 0x400) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 1:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 1) == 1) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 2:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 2) == 2) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    default:
        return -100;
    }
    return 0;
}

#pragma cplusplus off
void fn_802907E8(u8 *dst, u8 *src);
#pragma cplusplus reset
void fn_802907E8(u8 *dst, u8 *src) {
M2C_UNK memcpy(void *,const void *,u32);
lbl_80570114=src;
memcpy(dst+0,lbl_80570114+lbl_80415698[0],lbl_80415698[1]-lbl_80415698[0]);
memcpy(dst+1,lbl_80570114+lbl_80415698[1],lbl_80415698[2]-lbl_80415698[1]);
memcpy(dst+6,lbl_80570114+lbl_80415698[2],lbl_80415698[3]-lbl_80415698[2]);
memcpy(dst+7,lbl_80570114+lbl_80415698[3],lbl_80415698[4]-lbl_80415698[3]);
memcpy(dst+8,lbl_80570114+lbl_80415698[4],lbl_80415698[5]-lbl_80415698[4]);
memcpy(dst+40,lbl_80570114+lbl_80415698[5],lbl_80415698[6]-lbl_80415698[5]);
memcpy(dst+72,lbl_80570114+lbl_80415698[6],lbl_80415698[7]-lbl_80415698[6]);
memcpy(dst+80,lbl_80570114+lbl_80415698[7],lbl_80415698[8]-lbl_80415698[7]);
memcpy(dst+84,lbl_80570114+lbl_80415698[8],lbl_80415698[9]-lbl_80415698[8]);
memcpy(dst+88,lbl_80570114+lbl_80415698[9],lbl_80415698[10]-lbl_80415698[9]);
memcpy(dst+92,lbl_80570114+lbl_80415698[10],lbl_80415698[11]-lbl_80415698[10]);
memcpy(dst+120,lbl_80570114+lbl_80415698[11],lbl_80415698[12]-lbl_80415698[11]);
memcpy(dst+122,lbl_80570114+lbl_80415698[12],lbl_80415698[13]-lbl_80415698[12]);
memcpy(dst+124,lbl_80570114+lbl_80415698[13],lbl_80415698[14]-lbl_80415698[13]);
memcpy(dst+126,lbl_80570114+lbl_80415698[14],lbl_80415698[15]-lbl_80415698[14]);
memcpy(dst+128,lbl_80570114+lbl_80415698[15],lbl_80415698[16]-lbl_80415698[15]);
memcpy(dst+130,lbl_80570114+lbl_80415698[16],lbl_80415698[17]-lbl_80415698[16]);
memcpy(dst+132,lbl_80570114+lbl_80415698[17],lbl_80415698[18]-lbl_80415698[17]);
memcpy(dst+136,lbl_80570114+lbl_80415698[18],lbl_80415698[19]-lbl_80415698[18]);
memcpy(dst+140,lbl_80570114+lbl_80415698[19],lbl_80415698[20]-lbl_80415698[19]);
memcpy(dst+144,lbl_80570114+lbl_80415698[20],lbl_80415698[21]-lbl_80415698[20]);
memcpy(dst+148,lbl_80570114+lbl_80415698[21],lbl_80415698[22]-lbl_80415698[21]);
memcpy(dst+152,lbl_80570114+lbl_80415698[22],lbl_80415698[23]-lbl_80415698[22]);
memcpy(dst+156,lbl_80570114+lbl_80415698[23],lbl_80415698[24]-lbl_80415698[23]);
memcpy(dst+190,lbl_80570114+lbl_80415698[24],lbl_80415698[25]-lbl_80415698[24]);
memcpy(dst+318,lbl_80570114+lbl_80415698[25],lbl_80415698[26]-lbl_80415698[25]);
memcpy(dst+446,lbl_80570114+lbl_80415698[26],lbl_80415698[27]-lbl_80415698[26]);
memcpy(dst+574,lbl_80570114+lbl_80415698[27],lbl_80415698[28]-lbl_80415698[27]);
memcpy(dst+702,lbl_80570114+lbl_80415698[28],lbl_80415698[29]-lbl_80415698[28]);
memcpy(dst+739,lbl_80570114+lbl_80415698[29],lbl_80415698[30]-lbl_80415698[29]);
memcpy(dst+776,lbl_80570114+lbl_80415698[30],lbl_80415698[31]-lbl_80415698[30]);
memcpy(dst+813,lbl_80570114+lbl_80415698[31],lbl_80415698[32]-lbl_80415698[31]);
memcpy(dst+830,lbl_80570114+lbl_80415698[32],lbl_80415698[33]-lbl_80415698[32]);
memcpy(dst+847,lbl_80570114+lbl_80415698[33],lbl_80415698[34]-lbl_80415698[33]);
memcpy(dst+864,lbl_80570114+lbl_80415698[34],lbl_80415698[35]-lbl_80415698[34]);
memcpy(dst+881,lbl_80570114+lbl_80415698[35],lbl_80415698[36]-lbl_80415698[35]);
memcpy(dst+882,lbl_80570114+lbl_80415698[36],lbl_80415698[37]-lbl_80415698[36]);
memcpy(dst+883,lbl_80570114+lbl_80415698[37],lbl_80415698[38]-lbl_80415698[37]);
memcpy(dst+1395,lbl_80570114+lbl_80415698[38],lbl_80415698[39]-lbl_80415698[38]);
}

#pragma push
#pragma opt_propagation off
#pragma scheduling 602
#pragma cplusplus off
u8 * fn_80290C60(u8 *arg0);
#pragma cplusplus reset
u8 *fn_80290C60(u8 *arg0) {
s32 *offset=lbl_80415738;
u8 *dst=lbl_8048AA20;
s32 begin;
u8 *src;
s32 size;
s32 end;
s32 first;
struct Source {u8 *p;} input;
input=*(struct Source *)&arg0;
lbl_80570114=input.p;
first=lbl_80415738[0];
end=offset[1];
size=end;
size-=first;
memcpy(dst,input.p+first,size);
begin=offset[1];
src=lbl_80570114+begin;
memcpy(dst+1,src,offset[2]-begin);
begin=offset[2];
src=lbl_80570114+begin;
memcpy(dst+4,src,offset[3]-begin);
begin=offset[3];
src=lbl_80570114+begin;
memcpy(dst+8,src,offset[4]-begin);
begin=offset[4];
src=lbl_80570114+begin;
memcpy(dst+12,src,offset[5]-begin);
begin=offset[5];
src=lbl_80570114+begin;
memcpy(dst+16,src,offset[6]-begin);
begin=offset[6];
src=lbl_80570114+begin;
memcpy(dst+20,src,offset[7]-begin);
begin=offset[7];
src=lbl_80570114+begin;
memcpy(dst+27,src,offset[8]-begin);
begin=offset[8];
src=lbl_80570114+begin;
memcpy(dst+28,src,offset[9]-begin);
begin=offset[9];
src=lbl_80570114+begin;
memcpy(dst+29,src,offset[10]-begin);
begin=offset[10];
src=lbl_80570114+begin;
memcpy(dst+30,src,offset[11]-begin);
begin=offset[11];
src=lbl_80570114+begin;
memcpy(dst+32,src,offset[12]-begin);
begin=offset[12];
src=lbl_80570114+begin;
memcpy(dst+34,src,offset[13]-begin);
begin=offset[13];
src=lbl_80570114+begin;
memcpy(dst+35,src,offset[14]-begin);
return dst;
}
#pragma pop

#pragma push
#pragma opt_propagation off
#pragma scheduling 602
#pragma cplusplus off
void * fn_80290E2C(s32 arg0);
#pragma cplusplus reset
void *fn_80290E2C(s32 arg0) {
    M2C_UNK memcpy(void *, const void *, u32);
    s32 *offset = lbl_80415778;
    u8 *dst = lbl_8048AA20;
    s32 begin;
    u8 *src;
    s32 size;
    s32 end;
    s32 first;
    struct Source {u8 *p;} input;
    input = *(struct Source *)&arg0;
    lbl_80570114 = input.p;
    first = lbl_80415778[0];
    end = offset[1];
    size = end;
    size -= first;
    memcpy(dst, input.p + first, size);
    begin = offset[1];
    src = lbl_80570114 + begin;
    memcpy(dst + 1, src, offset[2] - begin);
    begin = offset[2];
    src = lbl_80570114 + begin;
    memcpy(dst + 4, src, offset[3] - begin);
    begin = offset[3];
    src = lbl_80570114 + begin;
    memcpy(dst + 8, src, offset[4] - begin);
    begin = offset[4];
    src = lbl_80570114 + begin;
    memcpy(dst + 0xA, src, offset[5] - begin);
    return dst;
}
#pragma pop

#pragma cplusplus off
s32 fn_80290EFC(void);
#pragma cplusplus reset
s32 fn_80290EFC(void) {
    return 0;
}

#pragma cplusplus off
void fn_80290F04(void);
#pragma cplusplus reset
void fn_80290F04(void) {

}

#pragma cplusplus off
s32 fn_80290F08(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80290F08(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x18);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xA2, lbl_803D2DD8 + 0xB, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_80290F44(s32 arg0);
#pragma cplusplus reset
s32 fn_80290F44(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x1C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xB1, lbl_803D2DD8 + 0x13, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_80290F80(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80290F80(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x20);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xBF, lbl_803D2DD8 + 0x1B, 0, -0xCB);
}

#pragma cplusplus off
void fn_80290FBC(s32 arg0);
#pragma cplusplus reset
void fn_80290FBC(s32 arg0) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0x28);
        if (cb != NULL) {
            cb(arg0);
        }
    }
}

#pragma cplusplus off
void fn_80290FE0(void);
#pragma cplusplus reset
void fn_80290FE0(void) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0);
        if (cb != NULL) {
            cb(lbl_80570120);
        }
    }
}

#pragma cplusplus off
s32 fn_80291004(s32 arg0);
#pragma cplusplus reset
s32 fn_80291004(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x2C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    fn_8028FD98(lbl_803D2DD8, 0xE7, lbl_803D2DD8 + 0x24, 0, -0xCB);
    return 3;
}

#pragma cplusplus off
s32 fn_80291064(s32 arg0);
#pragma cplusplus reset
s32 fn_80291064(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x30);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xF6, lbl_803D2DD8 + 0x2F, 0, -0xCB);
}

#pragma cplusplus off
s32 fn_802910A0(s32 arg0);
#pragma cplusplus reset
s32 fn_802910A0(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
}

#pragma cplusplus off
s64 fn_802910DC(s32 arg0);
#pragma cplusplus reset
s64 fn_802910DC(s32 arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 (*cb)(s32);
    s32 ret;
    s64 pos;

    if (lbl_80570120 != 0 && (cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38)) != NULL) {
        ret = cb(arg0);
    } else {
        ret = fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
    }
    pos = ret;
    if (pos >= 0) {
        return pos;
    }
    return fn_8028FD98(lbl_803D2DD8, 0x123, lbl_803D2DD8 + 0x48, 0, -0xCB);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 size, ret, err;
s32 pos;
if (!arg0 || !arg3) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8029137C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_8029137C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x159,lbl_803D2DD8+0x56,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x2C))!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=M2C_FIELD(lbl_80570120,void (**)(void),0))!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
M2C_FIELD(arg0,s16*,0x36)=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x15D,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 temp;
s32 size, ret, err;
s32 pos;
temp=arg2+arg0;
if (!arg1 || !arg4) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg1);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(temp<0) err=-100;
else {
pos=((s64)temp<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg1,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg3<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg1,ret,arg4);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80291884(s32 offset, s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_80291884(s32 offset, s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
arg1+=offset;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x185,lbl_803D2DD8+0x7c,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x2C))!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=M2C_FIELD(lbl_80570120,void (**)(void),0))!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
M2C_FIELD(arg0,s16*,0x36)=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x18A,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80291B9C(s32 arg0);
#pragma cplusplus reset
s32 fn_80291B9C(s32 arg0) {
    extern s32 lbl_80570120;
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x6C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return 1;
}

#pragma cplusplus off
void fn_80291BC4(void);
#pragma cplusplus reset
void fn_80291BC4(void) {
    M2C_UNK fn_80292F18();
    fn_80292F18();
}

#pragma cplusplus off
s32 fn_80291BC8(void);
#pragma cplusplus reset
s32 fn_80291BC8(void) {
    s32 fn_80292EF0();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2DD8[];

    if (fn_80292EF0() != 1) {
        return fn_8028FD98(lbl_803D2DD8, 0x1BC, lbl_803D2DD8 + 0x88, 0, -0xCA);
    }
    return 0;
}

#pragma cplusplus off
void fn_80291C14(void);
#pragma cplusplus reset
void fn_80291C14(void) {
    M2C_UNK fn_80292F14();
    fn_80292F14();
}

#pragma cplusplus off
void fn_80291C18(void);
#pragma cplusplus reset
void fn_80291C18(void) {
    M2C_UNK fn_80292EE8();
    fn_80292EE8();
}

#pragma cplusplus off
void fn_80291C1C(void);
#pragma cplusplus reset
void fn_80291C1C(void) {
    M2C_UNK fn_80292EEC();
    fn_80292EEC();
}

#pragma cplusplus off
void fn_80291C20(s32 arg0);
#pragma cplusplus reset
void fn_80291C20(s32 arg0) {
    extern s32 lbl_80570120;
    lbl_80570120 = arg0;
}

#pragma cplusplus off
void * fn_80291C28(void);
#pragma cplusplus reset
void *fn_80291C28(void) {
    extern u8 lbl_803D2D98[720];

    return &lbl_803D2D98;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_80291C34(u8 *str, s32 len, u16 *arg2, u16 *arg3, u16 *arg4);
#pragma cplusplus reset
s32 fn_80291C34(u8 *str, s32 len, u16 *arg2, u16 *arg3, u16 *arg4) {
    const s8 *s = (const s8 *)str;
    s16 *out0 = (s16 *)arg2;
    s16 *out1 = (s16 *)arg3;
    s16 *out2 = (s16 *)arg4;
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80570128 == 0) {
        lbl_80570128++;
    }
    *out0 = 0;
    *out1 = 0;
    *out2 = 0;
    if (s == NULL && len <= 0) {
        return 0;
    }
    v0 = lbl_803CBCC0[0x100];
    for (i = 0; i < len; i++) {
        v0 = lbl_803CBCC0[(v0 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v1 = lbl_803CBCC0[0x200];
    for (i = 0; i < len; i++) {
        v1 = lbl_803CBCC0[(v1 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    v2 = lbl_803CBCC0[0x300];
    for (i = 0; i < len; i++) {
        v2 = lbl_803CBCC0[(v2 * lbl_803CBCC0[0x80 + s[i]]) % 1024];
    }
    *out0 = v0;
    *out1 = v1;
    *out2 = v2;
    return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_802923D8(void *arg0, u8 *dst);
#pragma cplusplus reset
void fn_802923D8(void *arg0, u8 *dst) {
    u8 *a = M2C_FIELD(arg0, u8 **, 0);
    u8 *b = M2C_FIELD(arg0, u8 **, 4);
    s32 n = 8;

    while (n > 0) {
        if (a == NULL || b == NULL) {
            *dst++ = 0;
            n--;
        } else {
            n -= 2;
            *dst++ = *a++;
            *dst++ = *b++;
        }
    }
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma cplusplus off
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 HashSuffix92438(s32 hash, s8 *text, s32 first, s32 length) {
    s32 j;
    for (j=first;j<length;j++) hash+=text[j];
    return hash;
}
#pragma pop
s32 fn_80292438(s8 *arg0, u8 *arg1);
#pragma cplusplus reset
#pragma opt_lifetimes on
#pragma scheduling 7400
s32 fn_80292438(s8 *arg0, u8 *arg1) {
 u32 strlen(s8 *); s32 fn_80291C34(u8 *,s32,u16 *,u16 *,u16 *);
 u16 c,b,a;
 s32 hash=0; s32 n=strlen(arg0); s32 j,i,k; u32 v; u8 hi,lo,mid;
 for(i=0;i<n;i++) { hash=arg0[i]*(hash+arg0[i]); for(j=i+1;j<n;j++) { s32 ch=arg0[j]; hash=(s32)((u32)hash+(u32)ch); } }
 hash=hash+(hash<<20);
 lo=(u32)hash>>8;mid=(u32)hash>>16;hi=(u32)hash>>24;
 arg1[1]=hash; arg1[0]=hi; arg1[2]=mid; arg1[3]=lo; arg1[4]=lo; arg1[5]=mid; arg1[6]=hash; arg1[7]=hi;
 for(arg0=0;(s32)arg0<8;arg0+=2) { fn_80291C34(arg1+(s32)arg0,2,&a,&b,&c); v=a; arg1[(s32)arg0+1]=v; arg1[(s32)arg0]=(s32)v>>8; }
 return 0;
}
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_lifetimes off
typedef s32 Arg80292680;
#pragma cplusplus off
s32 fn_80292680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,Arg80292680 arg4,s32 arg5);
#pragma cplusplus reset
s32 fn_80292680(s32 arg0,s32 arg1,s32 arg2,s32 arg3,Arg80292680 arg4,s32 arg5) {
s32 fn_80291C34(u8*,s32,u16*,u16*,u16*);
u8 *key;
u8 output[8],params[4],input[4];
u16 c,b,a;
u8 *dst;
u32 selector;
s32 j,i;
s32 k,offset,blocks,base,empty;
u32 state;
key=(u8*)arg4;
if(arg2%arg5!=0 || arg1%arg2!=0)return -100;
if(key==NULL || arg5==0)return -100;
for(k=0;k<arg5;k++){if(key[k]!=0){empty=0;goto key_checked;}}
empty=1;
key_checked: if(empty)return 0;
offset=0;
for(i=0;i<arg1/arg2;i++){
offset=i*arg2;
state=key[5];
for(j=0;j<arg2;j+=arg5){
u32 seed=state*(arg3+i);
dst=(u8*)arg0+(j+offset);
if(params!=NULL){
u32 v=seed*0x100001;
input[3]=v;input[2]=v>>8;input[1]=v>>16;input[0]=v>>24;
fn_80291C34(input,4,&a,&b,&c);
selector=(s16)a%9;
params[1]=b;params[3]=c;params[0]=(s32)b>>8;params[2]=(s32)c>>8;
}
if(arg4!=0 && params!=NULL && output!=NULL && selector<=8)lbl_80415790[selector](key,params,output);
state=selector+j;
for(k=0;k<arg5;k++){
dst[k]=output[k]^dst[k];
state*=output[k];
}
}
}
return 0;
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_802929BC(void);
#pragma cplusplus reset
void fn_802929BC(void) {
    extern u8 lbl_803D2E70[];
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    extern u8 *lbl_80570130;

    lbl_80570130 = lbl_803D2E70;
    lbl_8057012C += 1;
    if (lbl_8057012C == 1) {
        lbl_80570128 += 1;
    }
}

#pragma cplusplus off
void fn_802929EC(void);
#pragma cplusplus reset
void fn_802929EC(void) {
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    s32 temp_r0;

    temp_r0 = lbl_8057012C - 1;
    lbl_8057012C = temp_r0;
    if (temp_r0 == 0) {
        lbl_80570128 -= 1;
    }
}

#pragma opt_strength_reduction off
#pragma cplusplus off
s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80292438();
    s32 fn_80291C34(u8 *, s32, u16 *, u16 *, u16 *);
    void *ptrs[2];
    u16 val;
    u16 a;
    u16 b;
    s32 i;
    u8 *p;

    if (arg2 == NULL) {
        return -0x64;
    }
    memset(arg2, 0, 8);
    if (arg1 != 0) {
        return fn_80292438(arg1, arg2);
    }
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 0x30) & 0x10) {
            ptrs[0] = (u8 *)arg0 + 0x25;
            ptrs[1] = (u8 *)arg0 + 0x20;
        } else {
            ptrs[0] = NULL;
            ptrs[1] = NULL;
        }
        fn_802923D8(ptrs, arg2);
        if (ptrs[0] != NULL && ptrs[1] != NULL) {
            for (i = 0; i < 8; i += 2) {
                s32 v;
                p = (u8 *)arg2 + i;
                fn_80291C34(p, 2, &val, &a, &b);
                v = val;
                p[1] = v;
                p[0] = v >> 8;
            }
        }
        return 0;
    }
    return -0x64;
}
#pragma opt_strength_reduction reset
#pragma cplusplus off
s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {


    if (arg0 == 0 || arg1 < 0 || arg2 < 0 || arg3 < 0 || arg4 == 0 || arg5 < 0) {
        return -100;
    }
    return fn_80292680(arg0, arg1, arg2, arg3, (Arg80292680)arg4, arg5);
}

#pragma cplusplus off
void fn_80292B64(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292B64(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 1));
}

#pragma cplusplus off
void fn_80292BC8(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292BC8(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) ^ M2C_FIELD(arg1, u8 *, 3));
}

#pragma cplusplus off
void fn_80292C2C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292C2C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 4);
}

#pragma cplusplus off
void fn_80292C90(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292C90(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

#pragma cplusplus off
void fn_80292CF4(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292CF4(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 6) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
}

#pragma cplusplus off
void fn_80292D58(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292D58(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 7) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

#pragma cplusplus off
void fn_80292DBC(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292DBC(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 3));
}

#pragma cplusplus off
void fn_80292E20(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292E20(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 4) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 0));
}

#pragma cplusplus off
void fn_80292E84(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void fn_80292E84(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 2));
}

#pragma cplusplus off
M2C_UNK fn_80292EE8(void);
#pragma cplusplus reset
M2C_UNK fn_80292EE8(void) {
    M2C_UNK fn_80244D08();

    return fn_80244D08();
}

#pragma cplusplus off
M2C_UNK fn_80292EEC(void);
#pragma cplusplus reset
M2C_UNK fn_80292EEC(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

#pragma cplusplus off
s32 fn_80292EF0(void);
#pragma cplusplus reset
s32 fn_80292EF0(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_80292F14(void);
#pragma cplusplus reset
M2C_UNK fn_80292F14(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

#pragma cplusplus off
M2C_UNK fn_80292F18(void);
#pragma cplusplus reset
M2C_UNK fn_80292F18(void) {
s64 OSGetTime(void);
u32 start;
u32 now;
s32 elapsed;
start=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
do {
now=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
elapsed=now-start;
if(start>now) elapsed=now+(-1-start);
}while(elapsed<=100);
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80292FDC(void);
#pragma cplusplus reset
void fn_80292FDC(void) {

}

#pragma cplusplus off
void fn_80292FE0(s32 arg0, s32 arg1, ...);
#pragma cplusplus reset
void fn_80292FE0(s32 arg0, s32 arg1, ...) {
    va_list ap;

    __builtin_va_info(&ap);
}

#pragma cplusplus off
s32 fn_80293048(void *arg0);
#pragma cplusplus reset
s32 fn_80293048(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    s32 count;
    u16 n;
    s32 ret;

    level = OSDisableInterrupts();
    count = M2C_FIELD(arg0, u16 *, 0xC) - M2C_FIELD(arg0, u16 *, 0x10);
    if (count < 0) {
        count += M2C_FIELD(arg0, u16 *, 6);
    }
    n = count;
    if (M2C_FIELD(arg0, u16 *, 0xE) != 0) {
        n++;
    }
    ret = M2C_FIELD(arg0, s32 *, 0x14) + n;
    OSRestoreInterrupts(level);
    return ret;
}

#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_802930B4(s32 arg0, s32 arg1, s32 arg2, ...);
#pragma cplusplus reset
void fn_802930B4(s32 arg0, s32 arg1, s32 arg2, ...)
{
  void OSReport(const char *, ...);
  void OSVReport(s32, va_list);
  void OSCreateAlarm(void *);
  void OSCancelAlarm(void *);
  void OSSetAlarm(void *, u64, void (*)(void));
  void fn_80293250(void);
  extern void *lbl_8057013C;
  extern u32 lbl_80570138;
  extern u8 lbl_80570140;
  extern u8 lbl_8056F5B0;
  void **new_var;
  extern char lbl_804157B8[];
  extern char lbl_8056F5B4[2];
  extern u8 lbl_8048BA60[];
  va_list ap;
  u16 n;
  void *p;
  void *buffer;
  u32 delay;
  void *alarm;
  s32 d;
  __builtin_va_info(&ap);
  p = lbl_8057013C;
  if (p)
  {
    new_var = &p;
    fn_80292FE0((s32) (*new_var), (s32) lbl_804157B8, arg0, arg1);
    fn_80292FE0((s32) lbl_8057013C, (s32) lbl_8056F5B4);
    buffer = lbl_8057013C;
    n = M2C_FIELD(buffer, u16 *, 0x20);
    d = fn_80293048(buffer) - n;
    if (d < 0)
    {
      d = 0;
    }
    M2C_FIELD(buffer, s32 *, 0x18) = d;
    if (lbl_8056F5B0)
    {
      delay = lbl_80570138;
      if (lbl_8057013C)
      {
        if (!lbl_80570140)
        {
          OSCreateAlarm(lbl_8048BA60);
          lbl_80570140 = 1;
        }
        alarm = lbl_8048BA60;
        OSCancelAlarm(alarm);
        M2C_FIELD(lbl_8057013C, u8 *, 0x22) = 1;
        if (delay)
        {
          OSSetAlarm(alarm, (u64) delay, fn_80293250);
        }
      }
    }
  }
  else
  {
    OSReport(lbl_804157B8, arg0, arg1);
    OSVReport(arg2, ap);
    OSReport(lbl_8056F5B4);
  }
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_80293250(void);
#pragma cplusplus reset
void fn_80293250(void) {
    extern void *lbl_8057013C;
    if ((void *) lbl_8057013C != NULL) {
        M2C_FIELD(lbl_8057013C, s8 *, 0x22) = 0;
    }
}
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
