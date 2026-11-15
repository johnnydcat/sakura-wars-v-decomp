/* Functions from 0x8026E0E8 to 0x80276504, a part of text_8026E0E8.c cut where an original source file begins (its data is first in its sections). */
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
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
u32 i;s32 len;u8 *entry;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(fn_8021C64C(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338c(u8 *base,s8 *name) {
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
s32 len;u32 i;u8 *entry;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(fn_8021C64C(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338a(u8 *base,s8 *name) {
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
u8 *entry;s32 len;u32 i;
len=strlen(name);entry=base+0x150;i=0;
for(;;){if(fn_8021C64C(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
 static inline u8 *CriLookupNameE338b(s8 *name,u8 *base) {
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
u8 *entry;s32 len;u32 i;
len=strlen(name);entry=base+0x150;i=0;
 for(;;){if(fn_8021C64C(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
 }
 static inline u8 *CriLookupNameE338e(s8 *name,u8 *base) {
 u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
 u32 i;s32 len;u8 *entry;
 len=strlen(name);entry=base+0x150;i=0;
 for(;;){if(fn_8021C64C(name,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
 }
static inline u8 *CriLookupNameE338f(u8 *base,s8 *name) {
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
struct N { s8 *p; } nm;u8 *entry;s32 len;u32 i;
nm.p=name;len=strlen(nm.p);entry=base+0x150;i=0;
for(;;){if(fn_8021C64C(nm.p,(s8*)entry+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;entry+=16;if(i>=32)return 0;}
}
static inline u8 *CriLookupNameE338g(u8 *base,s8 *name) {
 u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);
 struct N { s8 *p; } nm;struct E { u8 *p; } ent;s32 len;u32 i;
 nm.p=name;len=strlen(nm.p);ent.p=base+0x150;i=0;
 for(;;){if(fn_8021C64C(nm.p,(s8*)ent.p+4,len)==0){u32 off=i<<4;u8 *slots=base+0x150;return *(u8**)(slots+off);}i++;ent.p+=16;if(i>=32)return 0;}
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
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32); M2C_UNK memcpy();
u8 *entry;
void *registered=result;
u32 i;
s32 length;
void *found;
s32 slot;
length=strlen((s8*)name);i=0;entry=base+0x150;
for(;;) {
   if(fn_8021C64C(name,(s8*)entry+4,length)==0){u32 off=i<<4;u8 *slots=base+0x150;found=*(void**)(slots+off);break;}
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
static inline s32 ReadPacket_802739F4(s32 obj,s32 arg1,s32 size,void (*cb)(void*,s32),void *cbarg,s32 id) {
s32 remaining=CopyPacket_802739F4(obj,arg1,size);
if(remaining==1 && cb) cb(cbarg,id);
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
    s32 fn_8021C64C(void *, s8 *, s32);
    s32 count;
    s32 i;

    if (*name == 0) {
        return NULL;
    }
    count = lbl_80454E2C[0];
    for (i = 0; i < count; i++, table = (u8 *)table + 0x10) {
        if (fn_8021C64C(table, name, 0xC) == 0) {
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
s32 fn_8021C64C(void *str1, s8 *str2, s32 n);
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
void fn_8026E0E8(void *arg0,s32 arg1,s32 arg2) {
void fn_802816B4(void *,s32,s32);
s32 handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x20AC),s32*,0);
s32 whole,frac,n;
f32 value;
if(handle) {
if(arg2==0) {arg1=1;arg2=1;}
if(arg1==arg2) {whole=0;frac=0;}
else {
value=1731.2340087890625f*(f32)fn_80224584((f32)arg1/(f32)arg2);
whole=(s32)(0.01f*value);
n=whole*100;
if((f32)(s32)(0.5f+(value-(f32)n)) > 0.5f+(value-(f32)n))
frac=(s32)(0.5f+(value-(f32)n))-1;
else frac=(s32)(0.5f+(value-(f32)n));
}
fn_80231EF4(handle,whole,frac);
fn_802816B4((char*)arg0+0x1098,arg1,arg2);
}
}
#pragma pop
void fn_8026E270(s32 *arg0) {
    extern s32 lbl_80476180[];

    lbl_80476180[0] = arg0[0];
    lbl_80476180[1] = arg0[1];
    lbl_80476180[2] = (arg0[2] + 0x1F) & ~0x1F;
    lbl_80476180[3] = arg0[3];
    lbl_80476180[4] = arg0[4];
    lbl_80476180[5] = arg0[5];
    lbl_80476180[6] = (arg0[6] + 0x1F) & ~0x1F;
}

#pragma push
#pragma dont_inline on
s32 fn_8026E2C4(void) {
    void fn_80286564(void *, s32, u32);
    extern s32 lbl_80476180[];

    fn_8022CDB0();
    fn_8022D250();
    fn_80286564(lbl_80476180, 0, 7);
    return 0;
}
#pragma push
#pragma dont_inline on
s32 fn_8026E300(void) {
    void fn_8022CEE0(void);

    fn_8022D264();
    fn_8022CEE0();
    return 0;
}
#pragma pop
void fn_8026E328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80270D38(s32, s32, s32);

    fn_80270D38(arg0, arg4, arg3);
}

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
extern "C" s32 fn_8026E334(const void *input) {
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
    s32 ofs;
    const void *arg0 = input;

    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80415030, void **, 0xC) = (void *)arg0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415030 + 4);
    }
    result.value = criUpdate8026E334(arg0);
end:
    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80415030, void **, 0x74) = (u8 *)arg0 + 0x9C8;
        M2C_FIELD(lbl_80415030, void **, 0x80) = (u8 *)arg0 + 0x9D0;
        M2C_FIELD(lbl_80415030, void **, 0x8C) = (u8 *)arg0 + 0x9D8;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415030 + 0x6C);
    }
    return result.value;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8026E5B8(void *arg0, void *arg1, s32 arg2, s32 *arg3) {
 BufRange range, rest;
 s32 size;
 s32 count=arg2;
 void *state;
 void *obj;
 void *data;
 state=M2C_FIELD(arg0,void **,0x20AC);
 obj=M2C_FIELD(state,void **,4);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,s32,BufRange *),0x18)(obj,0,M2C_FIELD(state,s32 *,8),&range);
 data=(void *)range.start;
 size=range.size;
 if(count<size) size=count;
 count=0x19000;
 if(size<count) count=size;
 fn_8026C190(data,arg1,count);
 if(count==0) {
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x1C)(obj,0,&range);
 } else {
 fn_802449D0(&range,count,&range,&rest);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x20)(obj,1,&range);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x1C)(obj,0,&rest);
 }
 M2C_FIELD(state,s32 *,0x48)+=count;
 *arg3=count;
}

#pragma use_lmw_stmw on
void fn_8026E6C8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 fn_8023223C(s32, s32, s32);
    s32 fn_8027E748(s32, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_8027F0E0(void *, s32);
    s32 fn_8027F184(void *, s32, s32 *);
    void fn_8027F1F8(void *, s32, s32);
    s32 sp10, spC, sp8;
    void *ctx, *base, *p;
    s32 count, channels;
    s32 pos2, pos1;
    u8 *ptr;
    s32 amount;
    u8 *buf;
    s32 status, diff, left, limit, avail;

    buf = (u8 *)arg0 + 0xD98;
    *arg3 = 0;
    base = M2C_FIELD(arg0, void **, 0x2670);
    ctx = M2C_FIELD(arg0, void **, 0x20AC);
    if (!base) p = NULL;
    else if (M2C_FIELD(ctx, s32 *, 0x40) > 0) p = NULL;
    else p = (u8 *)base + 0xD0C;
    if (!p) status = -1;
    else {
        channels = M2C_FIELD(p, s32 *, 0xC);
        status = 0;
        avail = M2C_FIELD(p, s32 *, 0x10);
    }
    if (status != 0) {
        M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
        return;
    }
    pos1 = fn_8027F0E0(buf, avail);
    if (pos1 < 0) return;
    if (fn_8027E748((s32)arg0, 5) == 0) {
        fn_8027F1F8(buf, pos1, avail);
        M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
        return;
    }
    pos2 = fn_8027F184(buf, avail, &spC);
    if (pos2 < 0) return;
    fn_8027F1F8(buf, pos2, avail);
    count = 0;
    diff = (pos2 - pos1) - M2C_FIELD(ctx, s32 *, 0x38);
    if (diff >= 0) {
        pos2 = channels * 0x12;
        left = (diff / 32) * pos2;
        channels = 0;
        if (left > 0) {
            pos1 = left;
            limit = arg2;
            limit /= pos2;
            limit *= pos2;
            if (limit < left) pos1 = limit;
            ptr = arg1;
            channels = 0;
            count = 0;
            while (count < pos1) {
                if (fn_8023220C((u16 *)ptr, 0x12, &sp8) != 0) {
                    channels = 1;
                    break;
                }
                ptr += 0x12;
                count += 0x12;
            }
            left -= pos1;
            M2C_FIELD(ctx, s32 *, 0x38) += (count / pos2) << 5;
        }
        if (left <= 0 && spC != 0) {
            M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
            channels = fn_8023220C((u16 *)arg1, arg2, &sp10);
        }
        if (channels != 0) fn_8027E608((s32)arg0, 6, 0);
    } else if (spC != 0) {
        amount = (-diff / 32) * 32;
        if (amount > 0) {
            limit = fn_8023223C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20AC), s32 *, 0), channels, amount);
            amount -= limit;
            M2C_FIELD(ctx, s32 *, 0x38) -= limit;
        }
        if (amount <= 0) M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
    }
    *arg3 = count;
    M2C_FIELD(arg0, s64 *, 0x9D8) += count;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8026E948(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    u8 *fn_8026EA04(void *, u8 *, s32);
    s32 fn_80272868(void *);
    void fn_8026E6C8();
    s32 sp8;
    void *temp_r31;
    s32 var_r30;

    var_r30 = 0;
    *arg3 = 0;
    temp_r31 = M2C_FIELD(arg0, void **, 0x20AC);
    if (arg2 >= 0x120) {
        if (fn_80232178((u16 *) arg1, arg2, &sp8) != 0) {
            var_r30 = sp8;
        } else if (fn_80272868(arg0) >= 0x6C) {
            var_r30 = 0;
        } else {
            var_r30 = fn_8026EA04(arg0, arg1, arg2) - arg1;
        }
        M2C_FIELD(temp_r31, void **, 0x3C) = fn_8026E6C8;
        *arg3 = var_r30;
        M2C_FIELD(arg0, s64 *, 0x9D8) += var_r30;
    }
}

#pragma use_lmw_stmw on
u8 *fn_8026EA04(void *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    s32 sp8;
    u8 *limit;
    u8 *start;
    u8 *p;
    u8 *end;
    u8 *bestStart;
    u8 *best;
    s32 found;

    end = arg1 + arg2;
    start = arg1;
    limit = arg1 + 0x24;
    found = 0;
    best = NULL;
    bestStart = NULL;
    for (; start < limit; start += 2) {
        found = 0;
        for (p = start; p < end; p += 0x12) {
            if (*(s8 *) p < 0) {
                found = 1;
                if (fn_8023220C((u16 *) p, 0x12, &sp8) != 0 && best < p) {
                    best = p;
                    bestStart = start;
                }
                break;
            }
        }
        if (!found) {
            break;
        }
    }
    if (found) {
        if (bestStart == NULL) {
            fn_80272BE8(arg0, 0xFF000C0A);
            return arg1;
        }
        start = bestStart;
    }
    return start;
}
#pragma use_lmw_stmw reset
void fn_8026ED68(void *arg0) {
 void *base=M2C_FIELD(arg0,void **,0x2670);
 void *ctx=M2C_FIELD(arg0,void **,0x20AC);
 void *p;
 void *handle;
 if(!base) p=0;
 else if(M2C_FIELD(ctx,s32 *,0x40)>0) p=0;
 else p=(u8 *)base+0xD0C;
 if(p && M2C_FIELD(p,s32 *,0)==0) {
 handle=M2C_FIELD(ctx,void **,0);
 { s32 status=fn_80230D1C(handle);
 if(((u32)status << __cntlzw(status ^ 1)) >> 31) {
 M2C_FIELD(p,s32 *,0x10)=fn_8023128C(handle);
 M2C_FIELD(p,s32 *,0x14)=fn_80231214(handle);
 M2C_FIELD(p,s32 *,0xC)=fn_80231304(handle);
 M2C_FIELD(p,s32 *,4)=M2C_FIELD(p,s32 *,0x10)*M2C_FIELD(p,s32 *,0xC)*9/16;
 M2C_FIELD(p,s32 *,8)=1;
 M2C_FIELD(p,s32 *,0)=1;
 }
 }
 }
}

s32 fn_8026EE44(void *arg0) {
    extern u8 lbl_80477270[];
    s32 fn_8026F014();
    s32 fn_8027CDE8();
    void fn_80281624(void *, s32);
    void fn_8027F814(s32, s32, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_8026F228(void *, s32 *, s32 *);
    u8 *cfg;
    u8 *obj;
    u8 *self = arg0;
    s32 ret;
    u8 *t;
    u8 *ops;

    if (fn_8027E748((s32)self, 6) == 0) {
        return 0;
    }
    cfg = self + 0x25C0;
    M2C_FIELD(self, u8 **, 0x20AC) = cfg;
    ret = fn_8026F014(self, cfg);
    if (ret != 0) {
        return ret;
    }
    if (fn_8027CDE8() != 1) {
        obj = (u8 *)fn_80230104(M2C_FIELD(cfg, s32 *, 0x14), M2C_FIELD(cfg, s32 *, 0x20), M2C_FIELD(cfg, s32 *, 0x1C));
    } else {
        obj = M2C_FIELD(lbl_80477270, u8 **, 0x1F4);
    }
    if (obj == 0) {
        obj = 0;
    } else {
        fn_80232418(obj, 0);
        fn_802318B8(obj, 0);
    }
    if (obj == 0) {
        return fn_80272BE8(0, 0xFF000C04);
    }
    fn_80232120(obj, (s32)fn_8026E328, (s32)self);
    ret = fn_80242770(M2C_FIELD(cfg, s32 *, 0x10), M2C_FIELD(cfg, s32 *, 0x8), M2C_FIELD(cfg, s32 *, 0xC));
    if (ret == 0) {
        return fn_80272BE8(0, 0xFF000C05);
    }
    M2C_FIELD(cfg, s32 *, 4) = ret;
    M2C_FIELD(cfg, u8 **, 0) = obj;
    ops = self + 0x261C;
    M2C_FIELD(self, u8 **, 0x21BC) = ops;
    M2C_FIELD(ops, s32 *, 0x0) = M2C_FIELD(obj, s32 *, 0xC);
    M2C_FIELD(ops, void **, 0x4) = fn_8026E0B8;
    M2C_FIELD(ops, void **, 0x8) = fn_8026E0C4;
    M2C_FIELD(ops, void **, 0xC) = fn_8026E0D0;
    M2C_FIELD(ops, void **, 0x10) = fn_8026E0DC;
    M2C_FIELD(ops, void **, 0x14) = fn_8026E0E8;
    fn_80230AA8(obj, ret);
    t = M2C_FIELD(self, u8 **, 0x20AC);
    fn_80231B9C(M2C_FIELD(t, s32 *, 0), M2C_FIELD(t, s32 *, 0x2C) = 1);
    fn_80281624(self + 0x1098, 1);
    fn_8027F814((s32)self, (s32)fn_8026F228, 2);
    fn_8027E608((s32)self, 0xF, 2);
    return 0;
}

s32 fn_8026F014(s32 arg0, s32 *arg1) {
extern s32 lbl_80476180[];
void fn_802816B4(void *,s32,s32);
void fn_802813A4(void *);
void fn_8028157C(s32 *,s32);
void fn_80281584(void *,U64Pair *);
void fn_802815A8(void *,U64Pair *);
void fn_802815CC(void *,U64Pair *);
void fn_802815F0(void *,U64Pair *);
void fn_80281614(void *,s32);
void fn_8028678C(s32);
U64Pair a,b,c,d;
void *p;
if (!lbl_80476180[2] || !lbl_80476180[6]) return fn_80272BE8(0,0xFF000C06);
*(Unk8026F320Slot *)(arg1+2)=*(Unk8026F320Slot *)lbl_80476180;
arg1[0]=0; arg1[1]=0; arg1[9]=-1; arg1[10]=1;
arg1[11]=0;arg1[12]=0;arg1[13]=0;arg1[14]=0;
arg1[15]=(s32)fn_8026E5B8;arg1[16]=0;arg1[17]=-1;arg1[18]=0;arg1[19]=0;
p=(void *)(arg0+0x1098);
a.a=(s64)fn_8027E748(arg0,0x3F);a.b=1000000;
b.a=(s64)fn_8027E748(arg0,0x40);b.b=1000000;
c.a=(s64)fn_8027E748(arg0,0x41);c.b=1000000;
d.a=(s64)fn_8027E748(arg0,0x42);d.b=1000000;
fn_802813A4(p);
fn_8028157C(p,fn_8027E748(arg0,0x48));
fn_80281584(p,&a);fn_802815A8(p,&b);fn_802815CC(p,&c);fn_802815F0(p,&d);
fn_80281614(p,fn_8027E748(arg0,0x3E));
fn_802816B4(p,1,1);
fn_8028678C(fn_8027E748(arg0,0x3D));
return 0;
}

#pragma use_lmw_stmw on
s32 fn_8026F228(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_80230D1C(void *);
    void fn_80230EDC(void *, s32, s32);
    s32 fn_8027F670(void *, s32 *, s32 *);
    void fn_802816C0(void *, U64Pair *, s32, U64Pair *);
    u64 fn_80286870(void);
    u64 fn_802868E4(void);
    void *p;
    s32 handle;
    u8 *base;
    U64Pair result;
    U64Pair current;
    U64Pair input;
    s32 spC;
    s32 sp8;
    s32 value_a;
    s32 value_b;

    p = M2C_FIELD(arg0, void **, 0x20AC);
    handle = M2C_FIELD(p, s32 *, 0);
    base = (u8 *) arg0 + 0x1098;
    if (fn_8027F670(arg0, arg1, arg2) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        lbl_804761A0 = fn_80230D1C((void *) handle);
        fn_80230EDC((void *) handle, (s32) &sp8, (s32) &spC);
        input.a = (s64) sp8;
        input.b = (s64) spC;
        current.a = fn_80286870();
        current.b = fn_802868E4();
        fn_802816C0(base, &input, (s32) &current, &result);
        value_a = (s32) result.a;
        value_b = (s32) result.b;
        if (M2C_FIELD(p, s32 *, 0x24) < value_a) {
            M2C_FIELD(p, s32 *, 0x24) = value_a;
            M2C_FIELD(p, s32 *, 0x28) = value_b;
        }
    }
    *arg1 = M2C_FIELD(p, s32 *, 0x24);
    *arg2 = M2C_FIELD(p, s32 *, 0x28);
    return 0;
}
s32 fn_8026F320(void *arg0) {
    s32 fn_802305E0(s32);
    s32 fn_80230C80();
    s32 fn_8027CDE8();
    void fn_80286844(void);
    extern s32 lbl_80476180[];
    extern u8 lbl_80477270[];
    u8 *p;
    s32 ret;
    s32 v;
    void *q;
    void *vt;

    p = M2C_FIELD(arg0, u8 **, 0x20AC);
    v = M2C_FIELD(p, s32 *, 0);
    q = M2C_FIELD(p, void **, 4);
    if (v == 0) {
        return 0;
    }
    *(Unk8026F320Slot *) lbl_80476180 = *(Unk8026F320Slot *) (p + 8);
    if (fn_8027CDE8(((Unk8026F320Slot *) lbl_80476180)->unk10, lbl_80476180) != 1) {
        fn_802305E0(v);
        ret = 0;
    } else {
        fn_80230C80(*M2C_FIELD(arg0, s32 **, 0x20AC));
        M2C_FIELD(lbl_80477270, s32 *, 0x1F4) = v;
        ret = 0;
    }
    vt = M2C_FIELD(q, void **, 0);
    M2C_FIELD(vt, void (**)(void *, void *), 0xC)(q, vt);
    fn_80286844();
    return ret;
}

#pragma use_lmw_stmw reset

s32 fn_8026F408(void) {
    return 0;
}

s32 fn_8026F410(void *arg0) {
    M2C_UNK fn_80231B9C();
    void fn_80281624(void *, s32);
    void *temp_r31;
    s32 temp_r4;
    void *temp_r5;

    temp_r31 = (u8 *)arg0 + 0x1098;
    temp_r5 = M2C_FIELD(arg0, void **, 0x20AC);
    temp_r4 = M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 1) {
        fn_80231B9C(temp_r4, 0);
        fn_80281624(temp_r31, 0);
    }
    return 0;
}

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

s32 fn_8026F470(void *arg0) {
    M2C_UNK fn_80230C80();

    fn_80230C80(*M2C_FIELD(arg0, s32 **, 0x20AC));
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8026F49C(void *arg0,s32 *arg1) {
 void fn_8027FDE8(void *,s32 *,s32 *);
 void fn_80281624(void *,s32);
 void fn_80281634(void *,void *);
 s32 fn_802865DC(s32,s32,s32);
 s32 fn_80231F74(void *,s32);
 s32 b,a;
 s64 pair[2];
 void *q;
 void *sub=M2C_FIELD(arg0,void **,0x20AC);
 void *handle=*(void **)sub;
 switch(*arg1) {
 case 0: {
 void *p;
 s32 h;
 M2C_FIELD(sub,s32 *,0x30)=0;
 p=M2C_FIELD(arg0,void **,0x20AC);
 q=(u8 *)arg0+0x1098;
 h=*(s32 *)p;
 if(M2C_FIELD(p,s32 *,0x2C)!=1) {
 fn_80231B9C(h,0);
 fn_80281624(q,0);
 } break;
 }
 case 1: fn_80231B9C((s32)handle,1);fn_80281624((u8 *)arg0+0x1098,1);break;
 case 2: {
 s32 rate, amount,total;
 if((u32)fn_80230D1C(handle)>1) {
 rate=fn_8023128C(handle);
 fn_8027FDE8(arg0,&a,&b);
 amount=fn_802865DC(rate,a,b);
 total=amount+M2C_FIELD(sub,s32 *,0x30);
 M2C_FIELD(sub,s32 *,0x30)=total-fn_80231F74(handle,total);
 pair[0]=amount;pair[1]=rate;
 fn_80281634((u8 *)arg0+0x1098,pair);
 }break;
 }
 }
 return 0;
}
#pragma use_lmw_stmw reset

void fn_8026F5C4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5D0(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5DC(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5E8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

s32 fn_8026F5F4(void *arg0) {
void fn_8023208C(void *,s32);
void *state;
u8 *data;
void *handle;
u8 *entry;
data=M2C_FIELD(arg0,u8**,0x2670);
state=M2C_FIELD(arg0,void**,0x20AC);
if(data==NULL) entry=NULL;
else if(M2C_FIELD(state,s32*,0x40)>0) entry=NULL;
else entry=data+0xD0C;
if(entry==NULL) return 0;
handle=M2C_FIELD(state,void**,0);
if(M2C_FIELD(state,s32*,0x34)!=0) return 0;
if(M2C_FIELD(entry,s32*,0)==0) return 0;
lbl_804761A4(handle,M2C_FIELD(entry,s32*,0xC),M2C_FIELD(entry,s32*,0x10),M2C_FIELD(entry,s32*,0x14));
fn_8023208C(handle,0);
M2C_FIELD(state,s32*,0x34)=1;
M2C_FIELD(state,void **,0x3C)=fn_8026EAF8;
return 0;
}

void fn_8026F6D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 fn_8027E748(s32, s32);
    void *temp_r5;

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF0001A3);
        return;
    }
    if (fn_8027E748(arg0, 6) != 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x21BC);
        M2C_FIELD(temp_r5, void (**)(s32, s32, void *), 0xC)(arg0, arg1, temp_r5);
    }
}

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void (*func)(s32, s32, s32);

    if (fn_8027E748(arg0, 6) != 0) {
        func = M2C_FIELD(M2C_FIELD(arg0, void **, 0x21BC), void (**)(s32, s32, s32), 0x14);
        if (func != NULL) {
            func(arg0, arg1, arg2);
        }
    }
}

s32 fn_8026F7C4(void) {
    return 0;
}

s32 fn_8026F7CC(void) {
    return 0;
}

s32 fn_8026F7D4(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    void fn_80280CB4(s32, s32, s32);
    void fn_80280CD4(s32, s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    if (fn_80280CC4(arg0, 7) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CB4(arg0, 7, 1);
    }
    if (fn_80280CE4(arg0, 7) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CD4(arg0, 7, 1);
    }
    return 0;
}

s32 fn_8026F888(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x21BC) = arg0 + 0x261C;
    return 0;
}

s32 fn_8026F8D4(void) {
    return 0;
}

s32 fn_8026F8DC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    fn_8027E748(arg0, 6);
    return 0;
}

s32 fn_8026F904(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F970(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 7, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F9DC(void *arg0, s32 *arg1) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 8, arg1, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

void fn_8026FA54(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA60(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA6C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA78(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

s32 fn_8026FA84(void) {
    return 0;
}

void fn_8026FA8C(void) {
    s32 fn_80241950(s32, s32);
    s32 fn_80242770(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    void **p;

    p = (void **) fn_80242770((s32) sp8, 8, 0);
    lbl_804761A8[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
    p = (void **) fn_80241950((s32) sp8, 8);
    lbl_804761AC[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
}

void fn_8026FB2C(void *arg0) {

}

s32 fn_8026FB30(s32 arg0, void *arg1, s32 *arg2) {
    s32 fn_8026FCFC(u8 *, s32 *, s32 *, s32, s32);
    void fn_8026FF2C(void *, void *, s32 *, s32 *, s32);
    void fn_8027000C(void *, s32 *, s32 *, s32);
    s32 offs[8];
    s32 acc;
    s32 err;
    s32 *t = (s32 *)((u8 *)arg2 + 8);

    acc = arg2[1];
    offs[0] = acc;
    acc += arg2[2];
    offs[1] = acc;
    acc += t[1];
    offs[2] = acc;
    acc += t[2];
    offs[3] = acc;
    acc += t[3];
    offs[4] = acc;
    acc += t[4];
    offs[5] = acc;
    acc += t[5];
    offs[6] = acc;
    acc += t[6];
    offs[7] = acc;
    err = fn_8026FCFC((u8 *)arg1, offs, t, 0, arg2[2] % arg2[0xB]);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 1, 0x800);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 2, 0);
    if (err != 0) {
        return err;
    }
    fn_8026FF2C((void *)arg0, arg1, offs, t, 3);
    fn_8027000C(arg1, offs, t, 4);
    fn_8026FF2C((void *)arg0, arg1, offs, t, 5);
    fn_8027000C(arg1, offs, t, 6);
    M2C_FIELD(arg1, s32 *, 0x32C) = 3;
    M2C_FIELD(arg1, s32 *, 0x330) = 1;
    M2C_FIELD(arg1, s32 *, 0x334) = 0;
    M2C_FIELD(arg1, s32 *, 0x338) = 0;
    M2C_FIELD(arg1, s32 *, 0x378) = 9;
    M2C_FIELD(arg1, s32 *, 0x37C) = 9;
    M2C_FIELD(arg1, s32 *, 0x33C) = 0;
    M2C_FIELD(arg1, s32 *, 0x340) = 0;
    M2C_FIELD(arg1, s32 *, 0x344) = 0;
    M2C_FIELD(arg1, s32 *, 0x348) = 0;
    M2C_FIELD(arg1, s32 *, 0x34C) = 0;
    M2C_FIELD(arg1, s32 *, 0x350) = 0;
    M2C_FIELD(arg1, s32 *, 0x354) = 0;
    M2C_FIELD(arg1, s32 *, 0x358) = 0;
    M2C_FIELD(arg1, s32 *, 0x35C) = 0;
    M2C_FIELD(arg1, s32 *, 0x360) = 0;
    M2C_FIELD(arg1, s32 *, 0x364) = 0;
    M2C_FIELD(arg1, s32 *, 0x368) = 0;
    return 0;
}

s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 fn_80242770(s32, s32, s32);
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D928(void *);
    
    s32 kind;
    s32 state;
    s32 err;
    s32 lock[2];
    CriStreamInfo info;
    s32 size;
    arg0 += arg3 * 0x74;
    size = arg2[arg3];
    if (size == 0) {
        kind = 0;
        state = 4;
    } else {
        s32 len = size - arg4;
        info.f0 = 0;
        kind = 1;
        state = 5;
        info.f8 = arg1[arg3];
        info.fC = len;
        if (len <= 0) {
            err = fn_80272BE8(0, 0xFF00040C);
        } else {
            info.f10 = arg4;
            info.f14 = 0;
            info.f4 = fn_80242770(info.f8, len, arg4);
            if (info.f4 == 0) {
                err = fn_80272BE8(0, 0xFF00040A);
            } else {
                err = 0;
            }
        }
        if (err != 0) {
            return err;
        }
        fn_80272DCC((M2C_UNK *)lock);
        ((s32 *)arg0)[1] = 1;
        *(CriStreamInfo *)(arg0 + 16) = info;
        ((s32 *)arg0)[10] = 0;
        ((s32 *)arg0)[11] = 0;
        ((s32 *)arg0)[12] = 0;
        ((s32 *)arg0)[13] = 0;
        fn_80272DD0((M2C_UNK *)lock);
        fn_8027D928(arg0 + 56);
    }
    ((s32 *)arg0)[0] = state;
    ((s32 *)arg0)[1] = kind;
    ((s32 *)arg0)[2] = 0;
    ((s32 *)arg0)[3] = 0;
    ((s32 *)arg0)[19] = 9;
    ((s32 *)arg0)[20] = 9;
    return 0;
}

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
void fn_8026FE60(void *arg0) {
    Unk8026FE60Rec *rec;
    Unk8026FE60Slot *slot;
    void *obj;

    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x13B8);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x142C);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
    rec = (Unk8026FE60Rec *)((u8 *)arg0 + 0x14A0);
    slot = &rec->slot;
    if (rec->unk0 == 5) {
        obj = slot->unk4;
        if (obj != 0) {
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
            slot->unk4 = 0;
        }
    }
}
#pragma pop
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *temp_r10;
    s32 flag;
    s32 i;

    flag = arg3[arg4] != 0;
    temp_r10 = (u8 *)arg1 + (arg4 * 0x74);
    M2C_FIELD(temp_r10, s32 *, 0x0) = 1;
    M2C_FIELD(temp_r10, s32 *, 0x4) = flag;
    M2C_FIELD(temp_r10, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r10, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x10) = arg2[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x14) = arg3[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r10, void **, 0x20) = (void *)((u8 *)arg0 + 0x1758);
    for (i = 0; i < 16; i++) {
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x20), s32 *, i * 0x88) = 0;
    }
}

#pragma global_optimizer on
#pragma opt_lifetimes off
void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    void *temp_r8;
    s32 flag;
    s32 v;

    v = arg2[arg3];
    temp_r8 = (u8 *) arg0 + (arg3 * 0x74);
    flag = v != 0;
    M2C_FIELD(temp_r8, s32 *, 0x0) = 2;
    M2C_FIELD(temp_r8, s32 *, 0x4) = flag;
    M2C_FIELD(temp_r8, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x10) = arg1[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x14) = arg2[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x3C) = 0;
}
#pragma opt_lifetimes reset
#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
#pragma opt_propagation off
s32 fn_80270088(s32 arg0, s32 arg1raw) {
    s32 fn_80272BE8(s32, s32);
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D944(void *);
    s32 *arg1 = (s32 *)arg1raw;
    s32 sp8;
    CfgEntryWrap_80270088 rec;
    s32 self = arg0;
    CfgSlot_80270088 *dst;

    if (CheckCfg_80270088(arg1) != 0) {
        return fn_80272BE8(self, 0xFF000408);
    }
    rec.p = (u8 *)self + SelectSlot_80270088(self) * 0x74 + 0x13B8;
    dst = (CfgSlot_80270088 *)(rec.p + 0x10);
    if (M2C_FIELD(rec.p, s32 *, 0) != 4) {
        return fn_80272BE8(self, 0xFF000409);
    }
    self = (u32)arg1[1] != 0;
    fn_80272DCC((M2C_UNK *)&sp8);
    M2C_FIELD(rec.p, s32 *, 4) = self;
    dst->cfg = *(Cfg24_80270088 *)arg1;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
    fn_80272DD0((M2C_UNK *)&sp8);
    fn_8027D944(dst + 1);
    return 0;
}
#pragma pop
s32 fn_8027023C(Unk74Owner *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;
    s32 temp_r3;
    void *p;

    if (fn_80280CF4((s32) arg0, 1) != 0) {
        var_r0 = 0;
    } else if (fn_80280CF4((s32) arg0, 2) != 0) {
        var_r0 = 1;
    } else {
        temp_r3 = fn_80280CF4((s32) arg0, 3);
        var_r0 = 0;
        if (temp_r3 != 0) {
            var_r0 = 2;
        }
    }
    p = &arg0->unk13BC[var_r0];
    if (M2C_FIELD(p, s32 *, 0) == 0 || M2C_FIELD(p, s32 *, 0x10) == 0) {
        return 0;
    }
    return 1;
}

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    p->unkC[arg2] = *(Unk10 *) arg3;
}

void fn_80270314(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    *(Unk10 *) arg3 = p->unkC[arg2];
}

#pragma push
#pragma auto_inline off
s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 0);
}
#pragma pop

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 1);
}

#pragma use_lmw_stmw on
s32 fn_80270358(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 b[2];
    s32 a[2];
    s32 n;
    void ***o;
    arg0 += arg1 * 0x74;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    arg2[3] = 0;
    arg2[4] = 0;
    arg2[5] = 0;
    arg2[6] = 0;
    o = *(void ****)(arg0 + 0x13CC);
    if (*(s32 *)(arg0 + 0x13BC) == 0 || o == NULL) {
        return 0;
    }
    n = ((s32 (*)(void *, s32))(*o)[9])(o, arg3);
    ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, b);
    if (b[1] < n) {
        ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, a);
        ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, a);
    } else {
        a[0] = 0;
        a[1] = 0;
    }
    ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, b);
    arg2[0] = b[0];
    arg2[1] = b[1];
    arg2[2] = a[0];
    arg2[3] = a[1];
    return 0;
}
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 0);
}
#pragma pop

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 1);
}

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_802704B0(void *arg0,s32 arg1,s32 arg2,s32 arg3){
 typedef struct { s32 pad0; void ***obj; u8 pad8[0x10]; u32 pos; s32 len; s32 cnt0; s32 cnt1; u8 pad28[0x74-0x28-0xC]; } St;
 typedef struct { u8 pad0[0xC]; St st; } Ch;
 s32 range[2], extra[2], second[2], first[2];
 void ***other;
 s32 opposite,total,result,left;
 u32 pos,first0,second0;
 St *state;
 void ***obj;
 Ch *ch;
 ch=(Ch*)((u8*)arg0+0x13BC)+arg1;state=&ch->st;result=0;obj=state->obj;
 if(arg2==0)return 0;
 if(M2C_FIELD(ch,s32*,0)==0 || obj==0)return 0;
 opposite=arg3==0;
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,arg2,range);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,range);
 if(range[1]<arg2){
 opposite=arg3==0;left=arg2-range[1];
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,left,extra);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,extra);
 if(extra[1]<left)result=fn_80272BE8((s32)arg0,0xFF00040B);
 }
 if(arg3==1 && arg1==1){
 other=state->obj;
 total=((s32 (*)(void*,s32))(*other)[9])(other,1);
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,first);
 if(first[1]<total){
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,second);
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,second);
 }else{second[0]=0;second[1]=0;}
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,first);
 first0=first[0];pos=state->pos;
 if((pos<first0 || pos>=(first0+(u32)first[1])) && (pos<(second0=second[0]) || pos>=(second0+(u32)second[1]))){
 state->pos=0;state->len=0;
 }
 }
 if(arg3==1){if(state->cnt1>=0)state->cnt1+=arg2;}
 else{if(state->cnt0>=0)state->cnt0+=arg2;}
 M2C_FIELD(arg0,s32*,0x50)=1;
 return result;
}
#pragma pop

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    *arg2 = M2C_FIELD(entry, s32 *, 0x13E0);
    *arg3 = M2C_FIELD(entry, s32 *, 0x13E4);
    fn_80272DD0(sp8);
}

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    M2C_FIELD(entry, s32 *, 0x13E0) = arg2;
    M2C_FIELD(entry, s32 *, 0x13E4) = arg3;
    fn_80272DD0(sp8);
}

s32 fn_802707E8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13D4);
}

s32 fn_802707F8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13EC);
}

s32 fn_80270808(void *arg0, s32 arg1) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];
    void *obj;
    s32 result;
    s32 base;

    fn_80272DCC(sp8);
    result = M2C_FIELD(entry, s32 *, 0x13E8);
    base = M2C_FIELD(entry, s32 *, 0x13EC);
    if (result == 0 && base != 0) {
        obj = M2C_FIELD(entry, void **, 0x13CC);
        result = base + M2C_FIELD(*(void **)obj, s32 (**)(void *, s32), 0x24)(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    fn_80272DD0(sp8);
    return result;
}

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80272BE8();
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    *arg2 = 0;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80272BE8(arg0, 0xFF000401);
    }
    *arg2 = M2C_FIELD(entry, s32 *, 0x13CC);
    return 0;
}

void fn_802708D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;
    s32 value = M2C_FIELD(entry, s32 *, 0x13EC);

    if (value >= 0) {
        M2C_FIELD(entry, s32 *, 0x13EC) = value + arg2;
    }
}

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xB, arg2, arg3);
    }
    return 0;
}

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry;
    s32 result;

    result = 0;
    entry = (u8 *) arg0 + arg1 * 0x74;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        result = fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xC, (s32 *) arg2, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    return result;
}

void fn_80270988(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0) = arg2;
    }
}

s32 fn_802709A0(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0);
}

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4) = arg2;
    }
}

s32 fn_802709D8(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4);
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80270358();
    M2C_UNK sp8[10];

    fn_80270358(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802425F4(void *);
    s32 fn_80243920(void *, s32, s32);
    void *v;
    s32 same;

    v = M2C_FIELD(arg0, void **, 0);
    same = (lbl_804761A8[0] - ((s32 (*)(void *, s32 *, s32 *)) M2C_FIELD(v, void **, 0x10))(arg0, arg1, arg2)) == 0;
    if (same) {
        *arg1 = fn_80243920(arg0, 1, 1);
        *arg2 = fn_80243920(arg0, 0, 1);
    } else {
        v = M2C_FIELD(arg0, void **, 0);
        same = (lbl_804761AC[0] - ((s32 (*)(void *, void *)) M2C_FIELD(v, void **, 0x10))(arg0, v)) == 0;
        if (same) {
            *arg1 = fn_802425F4(arg0);
            v = M2C_FIELD(arg0, void **, 0);
            *arg2 = *arg1 - ((s32 (*)(void *, s32, void *)) M2C_FIELD(v, void **, 0x24))(arg0, 1, v);
        } else {
            *arg1 = 0;
            *arg2 = 0;
        }
    }
}

#pragma scheduling 7450
s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2) {
    s32 carry = arg1 > arg2;

    arg1 = arg2;
    return (((s64) carry + arg0) << 32) | arg1;
}
#pragma scheduling reset

void fn_80270B50(void) {
    extern volatile s32 lbl_804761B0[];

    ++lbl_804761B0[0];
    lbl_804761B0[0];
}

void fn_80270B68(void) {
    extern volatile s32 lbl_804761B0[];

    --lbl_804761B0[0];
    lbl_804761B0[0];
}

s32 fn_80270B80(s32 arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E608(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000161);
    }
    fn_8027E608(arg0, 0x31, 1);
    return 0;
}

s32 fn_80270BDC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 fn_80270C0C(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_80270C64(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void fn_80270CBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;

    base = (u8 *)arg0 + 0xD98;
    fn_80272DCC(sp8);
    count = M2C_FIELD(base, s32 *, 0x168) + 1;
    total = M2C_FIELD(base, s32 *, 0x164) + arg1;
    M2C_FIELD(base, s32 *, 0x164) = total;
    ((s32 *)(base + 0x16C))[count % 32] = total;
    M2C_FIELD(base, s32 *, 0x168) = count;
    fn_80272DD0(sp8);
}

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;
    s32 read;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    read = M2C_FIELD(base, s32 *, 0x1FC);
    count = M2C_FIELD(base, s32 *, 0x1F8);
    if (count - read >= 0x20) {
        arg2 = 0;
    } else {
        M2C_FIELD(base, s32 *, 0x1EC) = arg2;
        arg2 = 1;
        ((s32 *) (base + 0x200))[count % 32] = arg1;
        count = M2C_FIELD(base, s32 *, 0x1F8);
        total = M2C_FIELD(base, s32 *, 0x1F0);
        count += 1;
        M2C_FIELD(base, s32 *, 0x1F8) = count;
        total += arg1;
        M2C_FIELD(base, s32 *, 0x1F0) = total;
    }
    fn_80272DD0(sp8);
    return arg2;
}
#pragma pop

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 result;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    if (M2C_FIELD(base, s32 *, 0x1F8) - M2C_FIELD(base, s32 *, 0x1FC) <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = M2C_FIELD(base, s32 *, 0x1EC);
        *arg1 = ((s32 *) (base + 0x200))[M2C_FIELD(base, s32 *, 0x1FC) % 32];
        M2C_FIELD(base, s32 *, 0x1FC) = M2C_FIELD(base, s32 *, 0x1FC) + 1;
    }
    fn_80272DD0(sp8);
    return result;
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off
void fn_80270EA4(s32 arg0,s32 arg1,void *arg2) {
M2C_UNK fn_80272DCC(M2C_UNK*);M2C_UNK fn_80272DD0(M2C_UNK*);
M2C_UNK memset(void*,s32,s32);s32 fn_80271B58(s32,s32,void*);
CriAudioHeader7169C header;
M2C_UNK lock;
s32 l0,l1,l2,l3,rate;
fn_80272DCC(&lock);
memset(arg2,0,0x40);
M2C_FIELD(arg2,u8*,0)=0;M2C_FIELD(arg2,u8*,1)=0;
M2C_FIELD(arg2,s32*,4)=0;
M2C_FIELD(arg2,s32*,8)=0;
M2C_FIELD(arg2,s32*,12)=0;
M2C_FIELD(arg2,s32*,16)=0;
M2C_FIELD(arg2,s32*,20)=0;
M2C_FIELD(arg2,s32*,24)=0;
M2C_FIELD(arg2,s32*,28)=0;
M2C_FIELD(arg2,s32*,32)=0;
M2C_FIELD(arg2,s32*,36)=0;
M2C_FIELD(arg2,u8*,0x28)=0;M2C_FIELD(arg2,s32*,0x2c)=0;
if(!CriTryContainer70EA4((u8*)arg0,arg1,arg2,&rate) && !fn_80271B58((s32)arg0,arg1,arg2)) {
if(!CriTryAdxFour7169C((u8*)arg0,arg1,arg2,&l0,&l1,&l2,&l3)) {
arg0=(s32)CriScanMpeg7169C((u8*)arg0,arg1,&header);
if(arg0) {
M2C_FIELD(arg2,void**,12)=0;
M2C_FIELD(arg2,u8*,0x28)=lbl_803D1850[header.mode];
M2C_FIELD(arg2,s32*,0x2C)=lbl_803D1860[header.rate];
lbl_804769B8=header;
}
}
}
if(M2C_FIELD(arg2,s32*,8)||M2C_FIELD(arg2,s32*,12)||M2C_FIELD(arg2,s32*,16)==-1)M2C_FIELD(arg2,u8*,0)=1;
if(M2C_FIELD(arg2,s32*,8)!=0||M2C_FIELD(arg2,s32*,12)!=0)M2C_FIELD(arg2,u8*,1)=1;
fn_80272DD0(&lock);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8026D440(u8 *);
    s32 fn_8026D4B4(s32, s32, s32);
    s32 p1;
    s32 p2;
    s32 p3;
    s32 base;
    s32 stride;
    s32 kind;

    *arg2 = 0;
    base = (s32) arg0;
    if (arg1 >= 0x1004
        && fn_8026D440((u8 *) arg0) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x800) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x1000) == 0x10000) {
        p1 = base;
        stride = 0x800;
    } else {
        p1 = fn_8026D4B4(base, arg1, 0x10000);
        if (p1 == 0) {
            return 0;
        }
        p2 = fn_8026D4B4(p1 + 1, arg1 - (p1 - base) - 1, 0x10000);
        if (p2 == 0) {
            return 0;
        }
        p3 = fn_8026D4B4(p2 + 1, arg1 - (p2 - base) - 1, 0x10000);
        if (p3 == 0) {
            return 0;
        }
        if (p2 - p1 != p3 - p2) {
            return -1;
        }
        if ((p1 - base) % (p2 - p1) != 0) {
            return -1;
        }
        stride = p2 - p1;
    }
    kind = M2C_FIELD((void *) p1, u8 *, 0x4) >> 6;
    *arg2 = 0;
    if (kind == 0) {
        if (arg1 - (p1 - base) >= 0xC) {
            *arg2 = ((M2C_FIELD((void *) p1, u8 *, 0x9) << 16) | (M2C_FIELD((void *) p1, u8 *, 0xA) << 8) | M2C_FIELD((void *) p1, u8 *, 0xB)) >> 1 & 0x3FFFFF;
        }
    } else if ((u8) kind == 1) {
        if (arg1 - (p1 - base) >= 0xD) {
            *arg2 = ((M2C_FIELD((void *) p1, u8 *, 0xA) << 16) | (M2C_FIELD((void *) p1, u8 *, 0xB) << 8) | M2C_FIELD((void *) p1, u8 *, 0xC)) >> 2 & 0x3FFFFF;
        }
    }
    return stride;
}

#pragma use_lmw_stmw on
void fn_80271598(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_804769C4[];
    extern u8 lbl_803D1C28[];
    void fn_8026C190(void *dst, const void *src, u32 size);
    s32 fn_80272050(s32 arg0, s32 arg1);
    void fn_802721A0(void *arg0);
    s32 step;
    s32 i;
    u8 *work;
    s32 size;

    i = 0;
    step = M2C_FIELD(arg2, s32 *, 0x10);
    for (;;) {
        if (fn_80272050(arg0, arg1) != 0) {
            break;
        }
        arg0 += step;
        arg1 -= step;
        if (i >= 3 || arg1 <= 0) {
            return;
        }
        i++;
    }
    work = lbl_804769C4;
    M2C_FIELD(work, s32 *, 0x0) = 0;
    size = 0x800;
    if (arg1 < 0x800) {
        size = arg1;
    }
    fn_8026C190(work + 0x94, (void *)arg0, size);
    M2C_FIELD(work, s32 *, 0x90) = size;
    fn_802721A0(work);
    if (M2C_FIELD(work, s32 *, 0x0) != 0) {
        if (M2C_FIELD(work, s32 *, 0xC) > 0) {
            M2C_FIELD(arg2, s32 *, 0x1C) = M2C_FIELD(work, s32 *, 0xC);
        }
        if (M2C_FIELD(work, s32 *, 0x64) > 0) {
            M2C_FIELD(arg2, s32 *, 0x14) = M2C_FIELD(work, s32 *, 0x64);
        }
        if (M2C_FIELD(work, s32 *, 0x68) > 0) {
            M2C_FIELD(arg2, s32 *, 0x18) = M2C_FIELD(work, s32 *, 0x68);
        }
        if (M2C_FIELD(work, s32 *, 0x6C) > 0) {
            M2C_FIELD(arg2, s32 *, 0x20) = M2C_FIELD(work, s32 *, 0x6C);
            M2C_FIELD(arg2, void **, 0x8) = lbl_803D1C28;
        }
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8027169C(s32 arg0,s32 arg1,void *arg2){
 CriAudioHeader7169C header;
 s32 flags,offset,l3,l2,l1,l0;
 u8 *payload;
 s32 size;
 u8 *end=(u8*)(arg0+arg1),*p;
 s32 limit=M2C_FIELD(arg2,s32*,0x10),packetSize,handle,step,found,skip,available;
 while(arg1>0){
 p=(u8*)fn_8026D4B4(arg0,arg1,0x40000);
 if(!p)break;
 packetSize=p[5]|(p[4]<<8);
 if((u8)(p[3]+0x40)<=31){
 handle=fn_8026DE10();
 if(handle==0){available=end-p;skip=6;if(available<=6)skip=available;payload=p+skip;}
 else{fn_8026C298((void*)handle,(s32)p,end-p,&offset,&flags);fn_8026DFA8((s32*)handle);payload=p+offset;}
 available=end-payload;size=limit;if(available<limit)size=available;
 if(size>0){
 if(CriScanAdx7169Cc(payload,size,arg2,&l0))found=1;
 else if(CriScanAdx7169Cd(payload+2,size-2,arg2,&l1))found=1;
 else if(CriScanAdx7169C(payload+1,size-1,arg2,&l2))found=1;
 else found=CriScanAdx7169C(payload+3,size-3,arg2,&l3)!=0;
 if(found)break;
 payload=CriScanMpeg7169Db(payload,size,&header);
 if(payload){
 M2C_FIELD(arg2,void**,12)=0;
 M2C_FIELD(arg2,u8*,0x28)=lbl_803D1850[header.mode];
 M2C_FIELD(arg2,s32*,0x2C)=lbl_803D1860[header.rate];
 lbl_804769B8=header;
 found=1;
 }else found=0;
 if(found)break;
 }
 }
 step=(s32)p-arg0;step=step+packetSize+6;arg0+=step;arg1-=step;
 }
}
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_80271B58(s32 arg0, s32 arg1, void *arg2) {
    extern const s32 lbl_803D1828[10];
    extern u8 lbl_803D1C28[];
    s32 next;
    u8 *p;
    u8 b7, b4, b5, b6, b8, b9, b10, b11, type;
    s32 offset;

    while (arg1 > 0) {
        p = (u8 *) fn_80257470(arg0, arg1, 0x40);
        if (p == NULL) {
            return 0;
        }
        b7 = p[7];
        b4 = p[4];
        offset = (s32)(p - (u8 *) arg0);
        next = offset;
        next += arg0;
        arg0 = next + 1;
        arg1 -= offset + 1;
        b5 = p[5];
        b6 = p[6];
        b8 = p[8];
        b9 = p[9];
        b10 = p[10];
        b11 = p[11];
        if ((b7 >> 4) == 0) {
            continue;
        }
        type = b7 & 0xF;
        if ((u8)(type + 0xFF) > 7) {
            continue;
        }
        if (((b10 >> 5) & 1) == 0) {
            continue;
        }
        M2C_FIELD(arg2, s32 *, 0x14) = ((b4 << 4) & 0xFF0) | ((b5 >> 4) & 0xF);
        M2C_FIELD(arg2, s32 *, 0x18) = ((b5 << 8) & 0xF00) | b6;
        if (M2C_FIELD(arg2, s32 *, 0x1C) == 0) {
            M2C_FIELD(arg2, s32 *, 0x1C) = (((b8 << 10) & 0x3FC00) | ((b9 << 2) & 0x3FC) | ((b10 >> 6) & 3)) * 0x32;
        }
        M2C_FIELD(arg2, s32 *, 0x20) = lbl_803D1828[type];
        M2C_FIELD(arg2, s32 *, 0x24) = (((b10 & 0x1F) << 5) | ((b11 >> 3) & 0x1F)) << 11;
        M2C_FIELD(arg2, void **, 0x8) = lbl_803D1C28;
        break;
    }
    return 1;
}

s32 fn_8026D4B4(s32,s32,s32);
s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2) {
extern const s32 lbl_803D1828[10]; extern u8 lbl_803D1C28[];
u8 *p; u8 b7,b4,b5,b6,b8,b9,b10,b11,type; s32 size,offset;
while(arg1>0) {
p=(u8*)fn_8026D4B4(arg0,arg1,0x40000);
if(!p) break;
size=(p[4]<<8)|p[5];
if((u8)(p[3]+0x20)<=15) {
p=(u8*)fn_80257470((s32)(p+6),size,0x40);
if(!p) break;
b7=p[7]; b4=p[4]; b5=p[5]; b6=p[6]; b8=p[8]; b9=p[9]; b10=p[10]; b11=p[11];
if((b7>>4)==0) break;
type=b7&15;
if((u8)(type+255)>7) break;
if(((b10>>5)&1)==0) break;
M2C_FIELD(arg2,s32*,0x14)=((b4<<4)&0xFF0)|((b5>>4)&15);
M2C_FIELD(arg2,s32*,0x18)=((b5<<8)&0xF00)|b6;
if(M2C_FIELD(arg2,s32*,0x1C)==0) M2C_FIELD(arg2,s32*,0x1C)=(((b8<<10)&0x3FC00)|((b9<<2)&0x3FC)|((b10>>6)&3))*50;
M2C_FIELD(arg2,s32*,0x20)=lbl_803D1828[type];
M2C_FIELD(arg2,s32*,0x24)=(((b10&31)<<5)|((b11>>3)&31))<<11;
M2C_FIELD(arg2,void**,8)=lbl_803D1C28;
return 1;
}
offset=(s32)p-arg0; offset=offset+size+6; arg0+=offset;arg1-=offset;
} return 0;
}

#pragma use_lmw_stmw reset

void fn_80271DE8(void) {
    M2C_UNK fn_80282750();
    fn_80282750();
}

void fn_80271DEC(void) {
    M2C_UNK fn_80282764();
    fn_80282764();
}

void fn_80271DF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

void fn_80271E0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80271E20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    void fn_8026C190(void *, const void *, u32);
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    void fn_80272210(void *, void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer1[0x18];
    u8 buffer2[0x18];
    s32 sp8;
    s32 size;
    void *temp;
    u8 *q;
    u8 *p;
    u8 *state;
    void (*cb)(s32, void *, void *);
    s32 ctx;
    s32 dec;
    s32 flag;
    s32 b1;
    s32 b0;
    s32 mark;
    s32 mark2;
    s32 n;
    s32 obj;
    s32 b, a, c;

    *arg4 = 0;
    if (arg1 != 2) {
        return 0;
    }
    p = (u8 *)arg2 - 6;
    q = (u8 *)arg3 + 6;
    b0 = p[0];
    b1 = p[1];
    mark = b1;
    mark |= b0 << 8;
    mark <<= 8;
    mark |= p[2];
    mark <<= 8;
    mark |= p[3];
    if (mark != 0x1BF) {
        mark2 = p[-2] << 8 | p[-1];
        mark2 <<= 8;
        mark2 |= b0;
        mark2 <<= 8;
        mark2 |= b1;
        p -= 2;
        q += 2;
        if (mark2 != 0x1BF) {
            return 0;
        }
    }
    temp = fn_80282778((s32)(p - 0xC), (s32)(q + 0xC), buffer1);
    if (temp == 0) {
        dec = 0;
    } else {
        if (fn_80282818(temp, &sp8) == 0) {
            sp8 = 0;
        }
        fn_8028280C(temp);
        dec = sp8;
    }
    if (dec == 0) {
        return 0;
    }
    cb = (void (*)(s32, void *, void *)) M2C_FIELD(arg0, void **, 0xD3C);
    ctx = M2C_FIELD(arg0, s32 *, 0xD40);
    if (cb != 0) {
        cb(ctx, (void *)(p - 0xC), (void *)(q + 0xC));
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        flag = 0;
    } else {
        n = (s32)(q + 0xC);
        size = 0x800;
        if (n < 0x800) {
            size = n;
        }
        fn_8026C190((u8 *)arg0 + 0x11C, (void *)(p - 0xC), (u32)size);
        M2C_FIELD(arg0, s32 *, 0x118) = size;
        temp = fn_80282778((s32)((u8 *)arg0 + 0x11C), size, buffer2);
        if (temp == 0) {
            fn_80272BE8(0, 0xFF000232);
        } else {
            fn_80272210(temp, (s32 *)arg0 + 0x22);
            fn_8028280C(temp);
        }
        obj = M2C_FIELD(arg0, s32 *, 0x2670) == 0;
        c = M2C_FIELD(arg0, s32 *, 0xB4);
        a = M2C_FIELD(arg0, s32 *, 0xAC);
        b = M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x940) = a;
        M2C_FIELD(arg0, s32 *, 0x944) = b;
        M2C_FIELD(arg0, s32 *, 0x948) = c;
        if (obj) {
            state = 0;
        } else if (fn_80274DEC((void *)arg0) > 0) {
            state = 0;
        } else {
            state = M2C_FIELD(arg0, u8 **, 0x2670) + 0xC;
        }
        if (state) {
            *(Unk802720B4Copy *) state = *(Unk802720B4Copy *) ((u8 *)arg0 + 0x88);
        }
        flag = 1;
    }
    *arg4 = flag;
    return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_80272050(s32 arg0, s32 arg1) {
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    u8 buffer[0x18];
    s32 sp8;
    void *temp_r3;

    temp_r3 = fn_80282778(arg0, arg1, buffer);
    if (temp_r3 == NULL) {
        return 0;
    }
    if (fn_80282818(temp_r3, &sp8) == 0) {
        sp8 = 0;
    }
    fn_8028280C(temp_r3);
    return sp8;
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_802720B4(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer[0x20];
    u8 *state;
    void *temp_r3;

    if (M2C_FIELD(arg0, void **, 0x2670) == 0) {
        state = 0;
    } else if (fn_80274DEC(arg0) > 0) {
        state = 0;
    } else {
        state = M2C_FIELD(arg0, u8 **, 0x2670) + 0xC;
    }
    if (state) {
        *(Unk802720B4Copy *) ((u8 *) arg0 + 0x88) = *(Unk802720B4Copy *) state;
        temp_r3 = fn_80282778((s32) arg0 + 0x11C, M2C_FIELD(arg0, s32 *, 0x118), buffer);
        if (temp_r3 == 0) {
            fn_80272BE8(0, 0xFF000232);
        } else {
            fn_80272210(temp_r3, (s32 *) arg0 + 0x22);
            fn_8028280C(temp_r3);
        }
        M2C_FIELD(arg0, s32 *, 0x940) = M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD(arg0, s32 *, 0x944) = M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x948) = M2C_FIELD(arg0, s32 *, 0xB4);
    }
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802721A0(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    u8 buffer[0x20];
    void *temp_r3;

    temp_r3 = fn_80282778((s32) arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0x90), buffer);
    if (temp_r3 == NULL) {
        fn_80272BE8(0, 0xFF000232);
        return;
    }
    fn_80272210(temp_r3, arg0);
    fn_8028280C(temp_r3);
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
void fn_80272210(void *arg0,void *arg1){
s32 fn_80282818(void*,s32*);
s32 fn_80282A24();
s32 fn_80282B68();
s32 fn_802829DC(void*,s32,s32*);
void fn_80272634(void*,s32,s32*);
s32 fn_80282A48();
s32 fn_80282A6C();
s32 fn_80282A90();
s32 fn_80282AB4();
s32 fn_80282AD8();
s32 fn_80282AFC();
s32 fn_80282B20();
s32 fn_80282B44();
s32 fn_80282B8C();
s32 fn_80282BB0();
s32 fn_80282BD4();
s32 fn_80282C44();s32 fn_80282C68();s32 fn_80282C8C();s32 fn_80282CB0();
s32 sp60;
s32 sp5c;
s32 sp58;
s32 sp54;
s32 sp50;
s32 sp4c;
s32 sp48;
s32 sp44;
s32 sp40;
s32 sp3c;
s32 sp38;
s32 sp34;
s32 sp30;
s32 sp2c;
s32 sp28;
s32 sp24;
s32 sp20;
s32 sp1c;
s32 sp18;
s32 sp14;
s32 sp10;
s32 spc;
s32 sp8;
s32 id,version,audio,value;
s32 major,minor;
if(!fn_80282818(arg0,&sp60))sp60=0;
if(sp60){
if(!fn_80282A24(arg0,&sp58,&sp54)){sp58=0;sp54=0;}
major=sp58;
M2C_FIELD(arg1,s32*,4)=major;
minor=sp54;
M2C_FIELD(arg1,s32*,8)=minor;
audio=minor+major*100;
if(!fn_80282B68(arg0,&sp5c))sp5c=0;
if(audio<110)sp5c=-sp5c;
M2C_FIELD(arg1,s32*,12)=sp5c;
value=fn_80282A48(arg0,&sp44)==0?-1:sp44;
M2C_FIELD(arg1,s32*,16)=value;
value=fn_80282A6C(arg0,&sp48)==0?-1:sp48;
M2C_FIELD(arg1,s32*,20)=value;
value=fn_80282A90(arg0,&sp4c)==0?-1:sp4c;
M2C_FIELD(arg1,s32*,24)=value;
if(value==-1)M2C_FIELD(arg1,s32*,24)=2;
value=fn_80282AB4(arg0,&sp50)==0?-1:sp50;
M2C_FIELD(arg1,s32*,28)=value;
value=fn_80282AD8(arg0,&sp28)==0?-1:sp28;
M2C_FIELD(arg1,s32*,32)=value;
value=fn_80282AFC(arg0,&sp2c)==0?-1:sp2c;
M2C_FIELD(arg1,s32*,36)=value;
value=fn_80282B20(arg0,&sp30)==0?-1:sp30;
M2C_FIELD(arg1,s32*,40)=value;
value=fn_80282B44(arg0,&sp34)==0?-1:sp34;
M2C_FIELD(arg1,s32*,44)=value;
value=fn_80282B8C(arg0,&sp38)==0?-1:sp38;
M2C_FIELD(arg1,s32*,48)=value;
value=fn_80282BB0(arg0,&sp3c)==0?-1:sp3c;
M2C_FIELD(arg1,s32*,52)=value;
value=fn_80282BD4(arg0,&sp40)==0?-1:sp40;
M2C_FIELD(arg1,s32*,56)=value;
if(fn_802829DC(arg0,0xBD,&sp24)&&sp24)value=0xBD;else value=0;
M2C_FIELD(arg1,s32*,60)=value;
if(fn_802829DC(arg0,0xBF,&sp20)&&sp20)value=0xBF;else value=0;
M2C_FIELD(arg1,s32*,64)=value;
M2C_FIELD(arg1,s32*,68)=CriFindStream72210(arg0,0xC0,0xDF,&sp1c);
id=CriFindStream72210(arg0,0xE0,0xEF,&sp18);
audio=M2C_FIELD(arg1,s32*,68);
M2C_FIELD(arg1,s32*,72)=id;
if(audio){
value=fn_80282C44(arg0,(u8)audio,&sp8)==0?-1:sp8;
M2C_FIELD(arg1,s32*,76)=value;
value=fn_80282C68(arg0,(u8)audio,&spc)==0?-1:spc;
M2C_FIELD(arg1,s32*,80)=value;
value=fn_80282C8C(arg0,(u8)audio,&sp10)==0?-1:sp10;
M2C_FIELD(arg1,s32*,84)=value;
value=fn_80282CB0(arg0,(u8)audio,&sp14)==0?-1:sp14;
M2C_FIELD(arg1,s32*,88)=value;
}
fn_80272634(arg0,M2C_FIELD(arg1,s32*,72),(s32*)((u8*)arg1+92));
M2C_FIELD(arg1,s32*,0)=1;
}
}
#pragma pop

void fn_80272634(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_80282CD4(void *,s32,s32*);
s32 fn_80282CF8(void *,s32,s32*);
s32 fn_80282D1C();
s32 fn_80282D40(void *,s32,s32*);
s32 fn_80282A00(void *,s32,s32*);
s32 fn_80282D8C(void *,s32,s32*);
s32 fn_80282DB0(void *,s32,s32*);
s32 fn_80282DD4(void *,s32,s32*);
s32 fn_80282DF8(void *,s32,s32*);
s32 fn_80282E1C(void *,s32,s32*);
s32 fn_80282E40(void *,s32,s32*);
s32 fn_80282E64(void *,s32,s32*);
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
M2C_FIELD(arg2,s32*,0)=fn_80282CD4(arg0,(u8)arg1,&sp2C)==0?-1:sp2C;
M2C_FIELD(arg2,s32*,4)=fn_80282CF8(arg0,(u8)arg1,&sp28)==0?-1:sp28;
if(fn_80282D1C(arg0,(u8)arg1,arg2+2,arg2+3)==0) {
M2C_FIELD(arg2,s32*,8)=-1;
M2C_FIELD(arg2,s32*,0xc)=-1;
}
M2C_FIELD(arg2,s32*,0x10)=fn_80282D40(arg0,(u8)arg1,&sp24)==0?-1:sp24;
if(fn_80282A00(arg0,(u8)arg1,&sp30)==0) sp30=0;
M2C_FIELD(arg2,s32*,0x14)=sp30!=0;
if(sp30!=0) {
M2C_FIELD(arg2,s32*,0x18)=fn_80282D8C(arg0,(u8)arg1,&sp20)==0?-1:sp20;
M2C_FIELD(arg2,s32*,0x1c)=fn_80282DB0(arg0,(u8)arg1,&sp1C)==0?-1:sp1C;
M2C_FIELD(arg2,s32*,0x20)=fn_80282DD4(arg0,(u8)arg1,&sp18)==0?-1:sp18;
M2C_FIELD(arg2,s32*,0x24)=fn_80282DF8(arg0,(u8)arg1,&sp14)==0?-1:sp14;
M2C_FIELD(arg2,s32*,0x28)=fn_80282E1C(arg0,(u8)arg1,&sp10)==0?-1:sp10;
M2C_FIELD(arg2,s32*,0x2c)=fn_80282E40(arg0,(u8)arg1,&spC)==0?-1:spC;
M2C_FIELD(arg2,s32*,0x30)=fn_80282E64(arg0,(u8)arg1,&sp8)==0?-1:sp8;
}
}

s32 fn_80272868(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x90) + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x64);
    }
    return 0;
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma optimization_level 1
s32 fn_80272890(void *arg0) {
    void *temp_r3;

    temp_r3 = (u8 *)arg0 + 0xE4;
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return -1;
    }
    if (M2C_FIELD(temp_r3, s32 *, 0x14) != 0) {
        return M2C_FIELD(temp_r3, s32 *, 0x18);
    }
    return -1;
}
#pragma optimization_level reset
void *fn_802728C4(void) {
    extern u8 lbl_80477270[];
    return lbl_80477270 + 0x21C;
}

s32 fn_802728D4(M2C_UNK arg0, s32 arg1) {
    return arg1 == 0x39B0;
}

s32 fn_802728E4(s32 *arg0) {
    void fn_8027B0F4(void);
    void fn_8028678C(s32);
    s32 fn_802729C4(s32 *);
    extern s32 lbl_80477258[];
    extern u8 lbl_80414498[];
    extern u8 lbl_803D1870[];
    typedef void (*Fn)(void *, void *);
    s32 result;
    void *obj;
    s32 *g = lbl_80477258;

    obj = (void *) g[5];
    if (obj != NULL) {
        M2C_FIELD(lbl_80414498, void **, 0xC) = arg0 + 1;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_80414498 + 4);
    }
    g[0xCD] = 0x39B0;
    ((void **) g)[0xCE] = lbl_803D1870;
    fn_8028678C(1);
    fn_802426C4();
    result = fn_802729C4(arg0);
    if (result == 0) {
        fn_8027B0F4();
        fn_80271DE8();
        fn_80270B50();
    }
    obj = (void *) g[5];
    if (obj != NULL) {
        M2C_FIELD(lbl_80414498, void **, 0x74) = &result;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_80414498 + 0x6C);
    }
    return result;
}

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
s32 fn_802729C4(s32 *arg0) {
 void fn_80286564(void *, s32, u32);
 void fn_8026C190();
 void fn_8027E8C8(void *, s32);
 void fn_8026FA8C();
 s32 fn_80280634(void *, s32);
 extern u8 lbl_80477270[804];
 extern u8 lbl_803D1CF8[404];
 struct {s32 value;} result;

 s32 err;
 s32 a, b;

 fn_80286564(lbl_80477270, 0, 0xC7);
 fn_8026C190(lbl_80477270, lbl_803D1CF8, 0x190);
 result.value = 0;
 b = arg0[1];
 a = arg0[0];
 M2C_FIELD(lbl_80477270, s32 *, 0x190) = a;
 M2C_FIELD(lbl_80477270, s32 *, 0x194) = b;
 M2C_FIELD(lbl_80477270, s32 *, 0x198) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x1F8) = 0x5A5A5A5A;
 fn_8027E8C8(lbl_80477270 + 0x19C, b);
 fn_8026FA8C(lbl_80477270 + 0x1B0);
 M2C_FIELD(lbl_80477270, s32 *, 0x1F0) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x1F4) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x1FC) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x200) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x204) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x208) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x20C) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x210) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x214) = result.value;
 M2C_FIELD(lbl_80477270, s32 *, 0x218) = result.value;
 err = fn_80280634(lbl_80477270 + 0x1B4, arg0[0]);
 if (err != 0) result.value = err;
 return result.value;
}
#pragma pop

#pragma dont_inline on
s32 fn_80272AA0(void) {
    M2C_UNK fn_80242720(void);
    s32 fn_8027C940(s32);
    void fn_8027E928(void *);
    s32 fn_8028072C(void **);
    void fn_80286844(void);
    extern void *lbl_8047726C[];
    extern u8 lbl_8041456C[];
    extern u8 lbl_80477270[];
    typedef void (*Fn)(void *, void *);
    s32 result;
    s32 *p;
    s32 err;
    s32 ret;
    s32 i;
    s32 tmp;
    void *obj;

    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 4);
    }
    ret = 0;
    i = 0;
    p = (s32 *) (lbl_80477270 + 0x1FC);
    for (; i < 8; i++) {
        if (*p != 0) {
            ret = fn_8027C940(*p);
        }
        p++;
    }
    fn_8027E928(lbl_80477270 + 0x19C);
    fn_8026FB2C(lbl_80477270 + 0x1B0);
    err = fn_8028072C((void **) (lbl_80477270 + 0x1B4));
    fn_80270B68();
    fn_80271DEC();
    fn_80242720();
    fn_80286844();
    if (err != 0) {
        result = err;
    } else {
        tmp = 0;
        if (ret != 0) {
            tmp = ret;
        }
        result = tmp;
    }
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_8041456C, void **, 0x74) = &result;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 0x6C);
    }
    return result;
}
#pragma dont_inline reset
void fn_80272BC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

M2C_UNK fn_80272BE4(void *arg0, u32 arg1) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8();
}

s32 fn_80272BE8(s32 arg0raw,s32 arg1){
 extern u8 lbl_80414DB4[];
 extern s32 lbl_80477258[];
 extern void *lbl_8047726C[];
 void *arg0=(void*)arg0raw;
 void **obj;
 s32 value=arg1;
 s32 n;
 s32 error;
 if(arg1==0)return 0;
 obj=lbl_8047726C[0];
 if(obj){
 M2C_FIELD(lbl_80414DB4,void**,0xC)=arg0;
 M2C_FIELD(lbl_80414DB4,s32**,0x18)=&value;
 M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414DB4+4);
 }
 if(arg0==0){
 error=value;
 if(lbl_80477258[2]==0)lbl_80477258[2]=error;
 if(error && lbl_80477258[0])((void (*)(s32,s32))lbl_80477258[0])(lbl_80477258[1],error);
 }else{
 error=value;
 if(M2C_FIELD(arg0,s32*,0xA10)==0)M2C_FIELD(arg0,s32*,0xA10)=error;
 if(error && M2C_FIELD(arg0,void (**)(s32,s32),0xA08))M2C_FIELD(arg0,void (**)(s32,s32),0xA08)(M2C_FIELD(arg0,s32*,0xA0C),error);
 n=M2C_FIELD(arg0,s32*,0x54);
 if(n>0)M2C_FIELD(arg0,s32*,0x54)=-n;
 }
 obj=lbl_8047726C[0];
 if(obj)M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414DB4+0x6C);
 return value;
}

s32 fn_80272D28(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80477258[];
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        lbl_80477258[0] = arg1;
        lbl_80477258[1] = arg2;
    } else {
        if (inline_80272D28(arg0) != 0) {
            return fn_80272BE8(0, 0xFF000101);
        }
        M2C_FIELD(arg0, s32 *, 0xA08) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA0C) = arg2;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80272D98(void *arg0) {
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
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_80272DCC(M2C_UNK *arg0) {
    M2C_UNK fn_80244D08();

    return fn_80244D08(arg0);
}

M2C_UNK fn_80272DD0(M2C_UNK *arg0) {
    M2C_UNK fn_80244D70();

    return fn_80244D70(arg0);
}
#pragma pop

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(s32 arg0) {
    fn_80270988(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(s32 arg0, s32 arg1) {
    fn_80270348(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), arg1);
}

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *temp_r5;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2024);
    M2C_FIELD(temp_r5, s32 *, 0x150) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x154) = arg4;
    ((s32 *) (temp_r5 + 0x40))[arg1 - 0xBC] = arg2;
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80272F0C(void) {
    s32 fn_8026DA70(s32, void *);
    extern u8 lbl_80477598[];
    extern s32 lbl_80477F28[];

    if (fn_8026DA70(8, lbl_80477598) != 0) {
        return fn_80272BE4(0, 0xFF000D01);
    }
    lbl_80477F28[0] = 0;
    return 0;
}
#pragma pop

s32 fn_80272F64(void) {
    void fn_8026DBE0(void);
    fn_8026DBE0();
    return 0;
}

s32 fn_80272F88(void *p){
extern void *lbl_8047726C[];extern u8 lbl_80414E88[];
s32 fn_802732B0(void*);void fn_80274750(void*,s32*,s32*);void fn_802747E8(u8*);void fn_8027488C(void*);s32 fn_80280CC4(s32,s32);void fn_8027E608(s32,s32,s32);
s32 a,b; u8 *channel; s32 flags,result,limit,value; s32 *state; void **obj;
obj=lbl_8047726C[0];
if(obj){M2C_FIELD(lbl_80414E88,void**,12)=p;M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414E88+4);}
flags=1;
if(M2C_FIELD(p,s32*,8244)!=8)flags=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8244))&1;
if(M2C_FIELD(p,s32*,8240)!=8)flags&=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8240));
if(M2C_FIELD(p,s32*,8248)!=8)flags&=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8248));
if(flags==1)result=0;else{
fn_8026C19C(*M2C_FIELD(p,void***,0x2024),M2C_FIELD(p,s32*,0xd44),M2C_FIELD(p,s32*,0xd48));
result=fn_802732B0(p);
if(M2C_FIELD(p,s32*,0x54)==2){
fn_80274750(p,&a,&b);flags=0;
if(M2C_FIELD(p,s32*,8244)!=8)flags=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8244));
if(M2C_FIELD(p,s32*,8240)!=8)flags|=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8240));
if(M2C_FIELD(p,s32*,8248)!=8)flags|=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8248));
if(flags!=1 && fn_802709A0((s32)p,M2C_FIELD(p,s32*,0x202c))==1){
channel=(u8*)p+M2C_FIELD(p,s32*,0x202c)*0x74;
value=M2C_FIELD(p,s32*,8);limit=M2C_FIELD(p,s32*,0xa74);
if(value<=0)value=M2C_FIELD(channel,s32*,0x13d4);
if(value<=0)value=limit;
if(value<limit)limit=value;
if(fn_80270808(p,0)>=limit){
if(M2C_FIELD(p,s32*,8244)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8244),1);
if(M2C_FIELD(p,s32*,8240)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8240),1);
if(M2C_FIELD(p,s32*,8248)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8248),1);
}}
fn_802747E8(p);state=M2C_FIELD(p,s32**,0x2024);
if(fn_8027E748((s32)p,6)&&fn_8027E748((s32)p,0x50)&&fn_80270808(p,2)==0&&fn_80280CC4((s32)p,6))fn_8027E608((s32)p,6,0);
if(fn_8027E748((s32)p,5)&&fn_8027E748((s32)p,0x4f)&&fn_80270808(p,1)==0&&state[1]==0&&fn_80280CC4((s32)p,7))fn_8027E608((s32)p,5,0);
fn_8027488C(p);
}}
obj=lbl_8047726C[0];if(obj){
M2C_FIELD(lbl_80414E88,void**,0x74)=(u8*)p+0x998;
M2C_FIELD(lbl_80414E88,void**,0x80)=(u8*)p+0x9a0;
M2C_FIELD(lbl_80414E88,void**,0x8c)=(u8*)p+0x9a8;
M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414E88+0x6c);
}
return result;
}

#pragma use_lmw_stmw on
static inline s32 CriAccountInput(void *arg0, s32 count) {
s32 error=((s32 (*)(s32,s32,s32))fn_802704A8)((s32)arg0,M2C_FIELD(arg0,s32 *,0x202C),count);
if(error) return error;
M2C_FIELD(arg0,s32 *,0x39A8)+=count;
return 0;
}

#pragma use_lmw_stmw on
s32 fn_802732B0(void *arg0) {
#pragma dont_inline off
s32 fn_80273418(void *,u32 *,s32 *,s32,s32 *);
s32 fn_8027350C(void *,u32,s32,s32 *,s32 *,s32);
u32 sp20;
s32 sp1C,sp18,sp14,sp10,spC,sp8;
s32 limit,result,handle,done;
result=0;
handle=M2C_FIELD(arg0,s32 *,0x2C);
limit=fn_8027E748((s32)arg0,0x4B);
done=0;
do {
if(M2C_FIELD(arg0,s32 *,0x70)) break;
result=fn_80273418(arg0,&sp20,&sp1C,handle,&sp14);
if(result) break;
result=fn_8027350C(arg0,sp20,sp1C,&sp18,&sp10,sp14);
if(result) break;
M2C_FIELD(arg0,s64 *,0x9A0)+=sp18;
M2C_FIELD(arg0,s64 *,0x9A8)+=sp10;
if(!sp18) break;
result=CriAccountInput(arg0,sp18);
if(result) break;
done=sp18+(done+sp10);
} while(limit==-1 || done<limit);
fn_80270A2C(M2C_FIELD(arg0,void **,0x13CC),&sp8,&spC);
M2C_FIELD(arg0,s64 *,0x998)=fn_80270B2C(M2C_FIELD(arg0,s32 *,0x998),M2C_FIELD(arg0,u32 *,0x99C),sp8);
return result;
#pragma dont_inline reset
}
#pragma use_lmw_stmw reset

s32 fn_80273418(void *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 info[8];
    s32 result;
    void (*callback)(s32, u32, s32);
    s32 stream = M2C_FIELD(arg0,s32 *,0x202C);
    s32 context;
    *arg1 = 0;
    *arg2 = 0;
    *arg4 = 0;
    result = fn_80270350((s32)arg0, stream, (s32)info);
    if (result != 0) return result;
    *arg1 = info[0];
    *arg2 = info[1];
    *arg4 = info[1] + info[3];
    if (*arg2 >= 0x800 && *arg1 != M2C_FIELD(arg0,u32 *,0x39AC) && !(M2C_FIELD(arg0,u32 *,0x39A8) & 0x7FF)) {
        callback = M2C_FIELD(arg0,void (**)(s32,u32,s32),0x39A0);
        context = M2C_FIELD(arg0,s32 *,0x39A4);
        if (callback) callback(context,*arg1,*arg2);
        M2C_FIELD(arg0,u32 *,0x39AC) = *arg1;
    }
    return 0;
}

void fn_802734F8(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x39A0) = arg1;
        M2C_FIELD(arg0, s32 *, 0x39A4) = arg2;
    }
}

#pragma use_lmw_stmw on
s32 fn_8027350C(void *arg0, u32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5)
{
    s32 fn_802744DC(void *, s32, s32, s32);
    void fn_80273898(void *, u8 *, s32, s32 *);
    void fn_80280CD4(s32, s32, s32);
    s32 fn_802739F4(void *, s32, s32, s32 *, s32 *);
    void fn_80273844(void *, u8, s64);
    void fn_80274968(void *, void *, void *, s32);
    s32 flags;
    s32 len;
    s32 n;
    s32 done;
    s32 ret;
    u8 *work;
    void *h;
    s32 big;
    s32 size;
    s32 ok;

    ret = 0;
    *arg3 = 0;
    *arg4 = 0;
    work = M2C_FIELD(arg0, u8 **, 0x2024);
    h = *(void **)work;
    if (fn_802744DC(arg0, arg1, arg2, arg5) == 0) {
        return 0;
    }
    if (arg2 >= 4) {
        big = fn_8026D440((u8 *)arg1);
    } else {
        big = 0;
    }
    fn_8026C1F0(h, M2C_FIELD(arg0, s32 *, 0xD4C), M2C_FIELD(arg0, s32 *, 0xD50));
    if (M2C_FIELD(arg0, s32 *, 0xD5C) != 0) {
        fn_8026C244(h, (s32)fn_80273844, (s32)arg0);
    } else {
        fn_8026C244(h, 0, 0);
    }
    if (((s32 (*)(void *, s32, s32, s32 *, s32 *))fn_8026C298)(h, arg1, arg2, &len, &flags) != 0) {
        ret = fn_80272BE8((s32)arg0, 0xFF000D03);
    }
    if (flags & 0x20000) {
        fn_80274968(arg0, h, (void *)arg1, arg2);
    }
    size = fn_8027E748((s32)arg0, 0x56);
    if (M2C_FIELD(arg0, s32 *, 0x39A0) != 0) {
        size = 0x800;
    }
    if (flags == 0x80000 && fn_80270BDC((s32)arg0) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2024), s32 *, 0x20)++;
        *arg3 = size;
        M2C_FIELD(work, s32 *, 0x158) = size;
    } else if (flags == 0x80000 && fn_80270C0C((s32)arg0) != 0) {
        *arg3 = size;
        M2C_FIELD(work, s32 *, 0x158) = size;
    } else if (big == 0) {
        fn_80273898(arg0, (u8 *)arg1, arg2, arg4);
        *arg3 = *arg4;
        if (*arg4 > 0) {
            if (M2C_FIELD(work, s32 *, 0x158) >= 0) {
                if (M2C_FIELD(work, s32 *, 0x158) >= M2C_FIELD(arg0, s32 *, 0x2C)) {
                    M2C_FIELD(work, s32 *, 0x158) += *arg4;
                } else if (M2C_FIELD(work, s32 *, 0x158) + *arg4 > M2C_FIELD(arg0, s32 *, 0x2C)) {
                    *arg4 = *arg4 - (M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(work, s32 *, 0x158));
                    M2C_FIELD(work, s32 *, 0x158) = M2C_FIELD(arg0, s32 *, 0x2C) + *arg4;
                } else {
                    M2C_FIELD(work, s32 *, 0x158) += *arg4;
                    *arg4 = 0;
                }
            }
        }
    } else if (!(flags & 0x40000)) {
        if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x202C)) == 1) {
            fn_80280CD4((s32)arg0, 1, 1);
            if (M2C_FIELD(arg0, s32 *, 0x2034) != 8)
                fn_802709C0((s32)arg0, M2C_FIELD(arg0, s32 *, 0x2034), 1);
            if (M2C_FIELD(arg0, s32 *, 0x2030) != 8)
                fn_802709C0((s32)arg0, M2C_FIELD(arg0, s32 *, 0x2030), 1);
            if (M2C_FIELD(arg0, s32 *, 0x2038) != 8)
                fn_802709C0((s32)arg0, M2C_FIELD(arg0, s32 *, 0x2038), 1);
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok == 0 && arg2 > M2C_FIELD(arg0, s32 *, 0x2C)) {
            if (len > 0) {
                *arg3 = len;
                *arg4 = len;
            } else {
                *arg3 = 1;
                *arg4 = 1;
            }
        }
    } else {
        ret = fn_802739F4(arg0, arg1 + len, arg2 - len, &n, &done);
        if (done == 1) {
            *arg3 = len + n;
        }
        M2C_FIELD(work, s32 *, 0x158) = -1;
    }
    return ret;
}
#pragma use_lmw_stmw reset

void fn_80273844(void *arg0, u8 arg1, s64 arg2) {
    struct {
        u8 unk0;
        s64 unk8;
        s64 unk10;
    } event;
    void (*callback)(s32, void *);

    callback = M2C_FIELD(arg0, void (**)(s32, void *), 0xD5C);
    if (callback != NULL) {
        event.unk0 = arg1;
        event.unk8 = arg2;
        event.unk10 = M2C_FIELD(arg0, s64 *, 0x9A0);
        callback(M2C_FIELD(arg0, s32 *, 0xD60), &event);
    }
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80273898(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
 s32 n,ok; void *q;
 s32 count; 
 *arg3=0; n=M2C_FIELD(arg0,s32*,0x2C);
 if(arg2>=n+3 && CriZeroBytes73898(arg1,n)) {*arg3=n;return;}
 count=0;
 while(arg2>=4) { if(fn_8026D440(arg1)&0xD0000) {*arg3=count;return;} count++;arg1++;arg2--; }
 if(arg2>0 && arg2<4) {
 q=(u8*)arg0+M2C_FIELD(arg0,s32*,0x202C)*0x74;
 if(M2C_FIELD(q,s32*,0x13C8)==0 && (M2C_FIELD(q,s32*,0x13D8)!=0 || M2C_FIELD(q,s32*,0x13DC)!=0)) ok=0;
 else ok=arg1+arg2==M2C_FIELD(q,u8**,0x13D0)+M2C_FIELD(q,s32*,0x13D4);
 if(ok) {count+=arg2;arg2=0;}
 }
 if(arg2>0 && arg2<4 && fn_8027E748((s32)arg0,0x55)) count+=arg2;
 *arg3=count;
}

#pragma opt_lifetimes off
s32 fn_802739F4(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4) {
extern s32 lbl_80477F28[];
extern s32 (*lbl_803D1C18[])(void*,s32,s32,s32,s32,s32,void*);
s32 fn_802709D8(s32,s32);
void fn_802709C0(s32,s32,s32);
void fn_80280CD4(s32,s32,s32);
s32 fn_80272BE8(s32,s32);
s32 info[12], work[12];
BufRange first,second;

void *cbarg=arg0;
s32 status;
s32 ret=0;
s32 id,size,type,extra,hi,lo;
s32 obj,remaining;
void (*cb)(void*,s32);
void *state;
*arg3=0; *arg4=0;
state=M2C_FIELD(cbarg,void**,0x2024);
if(fn_8026D9C8(M2C_FIELD(state,void**,0),info)!=0) ret=fn_80272BE8((s32)cbarg,0xFF000D06);
id=info[4]; type=info[5]; extra=info[6]; hi=info[0];lo=info[1];size=info[9];
if((u32)(id-0xBC)>0x43) { *arg4=1;return fn_80272BE8((s32)cbarg,0xFF000D0F); }
if((u32)type>3) {*arg4=1;return 0;}
if(size<0) return fn_80272BE8((s32)cbarg,0xFF000D0E);
if(size==0) {*arg3=0;*arg4=1;return 0;}
if(arg2<size) {
if(fn_802709D8((s32)cbarg,M2C_FIELD(cbarg,s32*,0x202C))==1) {
fn_80280CD4((s32)cbarg,1,1);
if(M2C_FIELD(cbarg,s32*,0x2034)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2034),1);
if(M2C_FIELD(cbarg,s32*,0x2030)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2030),1);
if(M2C_FIELD(cbarg,s32*,0x2038)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2038),1);
}
return 0;
}
obj=M2C_FIELD((u8*)state+(id-0xBC)*4,s32*,0x40);
if(obj) {
cbarg=M2C_FIELD(state,void**,0x154);
cb=M2C_FIELD(state,void(**)(void*,s32),0x150);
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
if(remaining==1 && cb) cb(cbarg,id);
*arg4=remaining;
} else *arg4=lbl_803D1C18[type](cbarg,extra,arg1,size,hi,lo,work);
status=*arg4;
if(status==1) goto success;
if(status==0) goto done;
goto error;
success:
*arg3=size;
goto done;
error:
ret=status;
done:
return ret;
}
#pragma opt_lifetimes reset

s32 fn_80273D0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    void *obj;
    BOOL var;
    s32 ev;
    s64 v;

    if (fn_8027E748((s32) arg0, 6) == 0) {
        return 1;
    }
    obj = M2C_FIELD(arg0, void **, 0x2024);
    if (M2C_FIELD(obj, s32 *, 0x38) == -1) {
        M2C_FIELD(obj, s32 *, 0x38) = arg1;
    }
    if (M2C_FIELD(obj, s32 *, 0x30) == -1) {
        M2C_FIELD(obj, s32 *, 0x30) = arg1;
    }
    ev = fn_8027E748((s32) arg0, 0x1E);
    if (ev != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            var = arg1 < M2C_FIELD(obj, s32 *, 0x28);
        } else {
            var = arg1 == M2C_FIELD(obj, s32 *, 0x30);
        }
        if (var) {
            M2C_FIELD(obj, s32 *, 0x38) = ev;
        }
    }
    M2C_FIELD(obj, s32 *, 0x28) = arg1;
    if (M2C_FIELD(obj, s32 *, 0x38) != arg1) {
        return 1;
    }
    if (arg4 >= 0) {
        v = M2C_FIELD(obj, s64 *, 0x10);
        M2C_FIELD(obj, s64 *, 0x10) = v > arg4 ? arg4 : v;
        v = M2C_FIELD(obj, s64 *, 0x18);
        M2C_FIELD(obj, s64 *, 0x18) = v > arg4 ? arg4 : v;
    }
    return fn_80274310(arg0, M2C_FIELD(arg0, s32 *, 0x2034), arg2, arg3, arg4);
}

#pragma use_lmw_stmw on
s32 fn_80273EA0(void *arg0, s32 arg1, void *arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    void fn_80274750(void *, s32 *, s32 *);
    M2C_UNK fn_8026D884(void *, void *, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    s32 spC, sp8;
    s32 sp10[8];
    void *t;
    s32 mode, id, v, cond, ok;
    u32 b;

    if (fn_8027E748((s32) arg0, 5) == 0) {
        return 1;
    }
    t = M2C_FIELD(arg0, void **, 0x2024);
    if (M2C_FIELD(t, s32 *, 0x34) == -1) {
        mode = fn_8027E748((s32) arg0, 0x3B);
        if (mode == 1) {
            goto case1;
        }
        if (mode == 2) {
            goto case2;
        }
        goto dflt;
    case1:
        v = arg1;
        goto done;
    case2:
        fn_80274750(arg0, &sp8, &spC);
        v = spC;
        if (v >= 2) v = 2;
        else v = arg1;
        goto done;
    dflt:
        v = arg1;
    done:
        M2C_FIELD(t, s32 *, 0x34) = v;
        fn_8026D884((void *) M2C_FIELD(t, s32 *, 0), sp10, 1);
        if (sp10[3] == -1) {
            fn_8027E608((s32) arg0, 0x49, 1);
        }
    }
    if (M2C_FIELD(t, s32 *, 0x2C) == -1) {
        M2C_FIELD(t, s32 *, 0x2C) = arg1;
    }
    id = fn_8027E748((s32) arg0, 0x1D);
    if (id != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            cond = arg1 < M2C_FIELD(t, s32 *, 0x24);
        } else {
            cond = arg1 == M2C_FIELD(t, s32 *, 0x2C);
        }
        if (cond != 0 && M2C_FIELD(t, s32 *, 0x34) != id) {
            if (arg3 < 4) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 0) != 0) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 1) != 0) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 2) != 1) {
                ok = 0;
            } else {
                b = M2C_FIELD(arg2, u8 *, 3);
                if (b == 0xB3) {
                    ok = 1;
                } else {
                    ok = (b - 0xB8) == 0;
                }
            }
            if (ok != 0) {
                M2C_FIELD(t, s32 *, 0x34) = id;
            }
        }
    }
    M2C_FIELD(t, s32 *, 0x24) = arg1;
    if (M2C_FIELD(t, s32 *, 0x34) != arg1) {
        return 1;
    }
    return fn_80274310(arg0, M2C_FIELD(arg0, s32 *, 0x2030), (s32) arg2, arg3, arg4);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_802740B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80271E20(s32, s32, s32, s32, s32 *);
    s32 fn_8027414C(s32, s32, s32, s32);
    s32 sp8;

    if (fn_80271E20(arg0, arg1, arg2, arg3, &sp8) != 0) {
        if (sp8 != 0) {
            fn_8027414C(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        }
        return 1;
    }
    return fn_8027414C(arg0, arg1, arg2, arg3);
}

#pragma use_lmw_stmw on
s32 fn_8027414C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80477F28[];
    Unk10 sp18;
    BufRange sp10;
    BufRange sp8;
    void (*cb1)(void *, s32);
    void (*cb2)(s32, s32);
    s32 cbarg;
    s32 index;
    s32 self;
    s32 data;
    s32 size;
    s32 obj;

    self=arg0; index=arg1; data=arg2; size=arg3;
    if (M2C_FIELD(self, s32 *, 0x2038) == 8) return 1;
    fn_80270314((void *)self, M2C_FIELD(self, s32 *, 0x2038), index, &sp18);
    obj = sp18.unk0;
    cb1 = (void (*)(void *, s32))sp18.unk4;
    cb2 = (void (*)(s32, s32))sp18.unk8;
    cbarg = sp18.unkC;
    if (obj == 0) return 1;
    if (((s32 (*)(void *, s32))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x24))((void *)obj, 0) < size) {
        data = 0;
    } else {
        ((void (*)(void *, s32, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x18))((void *)obj, 0, size, &sp8);
        fn_8026C190((void *)sp8.start, (void *)data, sp8.size);
        ((void (*)(void *, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x20))((void *)obj, 1, &sp8);
        if (sp8.size == 0) {
            data = 0;
        } else {
            size -= sp8.size;
            data += sp8.size;
            if (size > 0) {
                ((void (*)(void *, s32, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x18))((void *)obj, 0, size, &sp10);
                fn_8026C190((void *)sp10.start, (void *)data, sp10.size);
                ((void (*)(void *, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x20))((void *)obj, 1, &sp10);
                if (sp10.size != size) lbl_80477F28[0]++;
            }
            data = 1;
        }
    }
    if (data == 1) {
        if (cb1) cb1((void *)self, index);
        if (cb2) cb2(cbarg, index);
    }
    return data;
}
#pragma use_lmw_stmw reset

s32 fn_80274308(void) {
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80274310(void *arg0,s32 arg1,s32 arg2,s32 arg3,s64 arg4) {
s32 fn_8027DD24(s32,s32);
s32 fn_8027DA1C(void *,s32,CriQueueEntry *,s32 *);
s32 info[7];
CriQueueEntry entry, cb1, cb2;
s32 out;
s32 p1,n1,p2,n2,extra;
s32 ret;
ret=fn_80270348((s32)arg0,arg1,(s32)info);
if(ret!=0) return ret;
p1=info[0];n1=info[1];p2=info[2];n2=info[3];extra=info[5];
if(arg3>n1+n2) return 0;
if(arg1==1) {
if(lbl_80489FE4) {
cb1.time=arg4;cb1.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1374,&cb1)==-1) return 0;
}
if(arg4>=0) {
if(fn_8027DD24((s32)arg0,arg1)!=0) return 0;
entry.time=arg4;entry.value=p1;entry.flags=arg3;
ret=fn_8027DA1C(arg0,arg1,&entry,&out);
if(ret!=0) return ret;
}
} else if(arg1==2) {
if(lbl_80489FE4) {
cb2.time=arg4;cb2.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1368,&cb2)==-1) return 0;
}
}
if(arg3<=n1) fn_8026C190((void *)p1,(void *)arg2,arg3);
else {
fn_8026C190((void *)p1,(void *)arg2,n1);
fn_8026C190((void *)p2,(void *)(arg2+n1),arg3-n1);
}
ret=fn_802704A0((s32)arg0,arg1,arg3,extra);
if(ret!=0) return ret;
return 1;
}

#pragma use_lmw_stmw on
s32 fn_802744DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 fn_8026D440(u8 *);
s32 fn_802707F8(s32,s32);
void fn_802709C0(s32,s32,s32);
s32 fn_802709D8(s32,s32);
s32 fn_80270BDC(s32);
s32 fn_80270C0C(s32);
void fn_80280CD4(s32,s32,s32);
void *p31;
s32 t30;
s32 state;
BOOL flag,ok;
p31=M2C_FIELD(arg0,void**,0x2024);
t30=M2C_FIELD(arg0,s32*,0x202c);
if(arg2>=4) {
state=fn_8026D440((u8*)arg1);
if(state==0x80000) {
if(M2C_FIELD(arg0,s32*,0x203c)<0) {
M2C_FIELD(arg0,s32*,0x203c)=fn_802707F8((s32)arg0,t30)+4;
}
M2C_FIELD(p31,s32*,0x3c)=1;
} else if(state!=0) {
M2C_FIELD(p31,s32*,0x3c)=0;
}
} else {
state=0;
}
if(state!=0x80000) {
ok=0;
} else if((fn_80270BDC((s32)arg0)!=0)||(fn_80270C0C((s32)arg0)!=0)) {
ok=0;
} else {
ok=1;
}
if(ok) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
return 0;
}
if(arg3<4) {
if(fn_802709D8((s32)arg0,M2C_FIELD(arg0,s32*,0x202c))==1) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
flag=1;
} else {
flag=0;
}
if(flag) return 0;
}
if(arg2<0x40) {
if((state==0x10000)||(state==0x40000)) {
if(fn_802709D8((s32)arg0,M2C_FIELD(arg0,s32*,0x202c))==1) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
}
return 0;
}
return 1;
}
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma optimization_level 4
void fn_80274750(void *arg0, s32 *arg1, s32 *arg2) {
    s32 buf[7];
    s32 *p;
    void *h;
    s32 hmax;
    s32 w;
    s32 i;

    hmax = 0;
    w = 0;
    i = 0;
    p = M2C_FIELD(arg0, s32 **, 0x2024);
    h = (void *) p[0];
    do {
        fn_8026D884(h, buf, i);
        hmax = (hmax > buf[2]) ? hmax : buf[2];
        w = (w > buf[3]) ? w : buf[3];
        i++;
    } while (i < 3);
    p[2] = hmax;
    p[1] = w;
    *arg1 = hmax;
    *arg2 = p[1];
}
#pragma use_lmw_stmw reset

void fn_802747E8(u8 *arg0) {
    M2C_UNK fn_8026D80C();
    M2C_UNK fn_8026D884();
    s32 sp18[10];
    s32 sp8[4];
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = *(s32 **) (arg0 + 0x2024);
    temp_r30 = temp_r31[0];
    fn_8026D80C(temp_r30, sp8);
    if (sp8[3] >= 1) {
        *(s32 *) (arg0 + 0x934) = sp8[3];
    }
    fn_8026D884(temp_r30, sp18, 1);
    if (sp18[4] != -1) {
        *(s32 *) (arg0 + 0x938) = sp18[4];
    }
    if (*(s32 *) (arg0 + 0x940) == -1) {
        *(s32 *) (arg0 + 0x940) = temp_r31[2];
    }
    if (*(s32 *) (arg0 + 0x944) == -1) {
        *(s32 *) (arg0 + 0x944) = temp_r31[1];
    }
}

void fn_8027488C(void *arg0) {
    u8 *var_r5;
    s64 time;
    u8 *temp_r8;

    var_r5 = M2C_FIELD(arg0, u8 **, 0x2670);
    if (var_r5 == NULL) {
        var_r5 = NULL;
    } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2024), s32 *, 0x20) > 0) {
        var_r5 = NULL;
    } else {
        var_r5 = var_r5 + 0x8A0;
    }
    if (var_r5 == NULL) {
        return;
    }
    temp_r8 = M2C_FIELD(arg0, u8 **, 0x2024);
    time = M2C_FIELD(temp_r8, s64 *, 0x18);
    if (time == 0x7FFFFFFFFFFFFFFFLL) {
        return;
    }
    M2C_FIELD(arg0, s64 *, 0xEF0) = time - M2C_FIELD(var_r5, s64 *, 0x20);
    if (M2C_FIELD(var_r5, s32 *, 0) != 0) {
        return;
    }
    M2C_FIELD(var_r5, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x934) * 0x32;
    M2C_FIELD(var_r5, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x938);
    M2C_FIELD(var_r5, s32 *, 0xC) = M2C_FIELD(temp_r8, s32 *, 0x4);
    M2C_FIELD(var_r5, s32 *, 0x10) = M2C_FIELD(temp_r8, s32 *, 0x8);
    M2C_FIELD(var_r5, s64 *, 0x18) = M2C_FIELD(arg0, s64 *, 0xEE8);
    M2C_FIELD(var_r5, s64 *, 0x20) = M2C_FIELD(temp_r8, s64 *, 0x10);
    M2C_FIELD(var_r5, s32 *, 0x28) = M2C_FIELD(temp_r8, s32 *, 0x2C);
    M2C_FIELD(var_r5, s32 *, 0x2C) = M2C_FIELD(temp_r8, s32 *, 0x30);
}

void fn_80274968(void *arg0, void *arg1, void *arg2, s32 arg3) {
s32 info[8];
u8 *state;
s32 size;
u8 *dest;
u8 *p=M2C_FIELD(arg0,u8 **,0x2670);
if(p==0) state=0;
else if(M2C_FIELD(M2C_FIELD(arg0,void **,0x2024),s32 *,0x20)>0) state=0;
else state=p+0x8A0;
if(state && M2C_FIELD(state,s32 *,0)==0) {
dest=state+0x30;
fn_8026D930(arg1,info);
size=0xB0;
if(arg3<0xB0) size=arg3;
if(info[3]>0) {
M2C_FIELD(dest,s32 *,0x160)=size;
goto copy;
}
if(info[2]>0) {
M2C_FIELD(dest,s32 *,0x164)=size;
dest+=0xB0;
goto copy;
}
return;
copy:
fn_8026C190(dest,arg2,size);
}
}

#pragma push
#pragma dont_inline on
s32 fn_80274A44(u8 *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();
    void fn_80274B00(void *);
    M2C_UNK fn_80274C18(s32 arg0, s32 arg1);
    s32 *temp_r31;
    void *temp_r30;

    temp_r31 = (s32 *) (arg0 + 0x2240);
    *(s32 **) (arg0 + 0x2024) = temp_r31;
    fn_80274B00(temp_r31);
    temp_r30 = (void *) fn_8026DE10();
    if (temp_r30 == NULL) {
        return fn_80272BE8(0, 0xFF000D08);
    }
    if (fn_8026DD2C(temp_r30, (void (*)(s32)) fn_80274C18, (s32) arg0) != 0) {
        fn_8026DFA8(temp_r30);
        return fn_80272BE8(0, 0xFF000D09);
    }
    *temp_r31 = (s32) temp_r30;
    *(s32 *) (arg0 + 0x39A0) = 0;
    *(s32 *) (arg0 + 0x39A4) = 0;
    *(s32 *) (arg0 + 0x39A8) = 0;
    *(s32 *) (arg0 + 0x39AC) = 0;
    return 0;
}

void fn_80274B00(void *arg0) {
s32 i;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,8)=0;
M2C_FIELD(arg0,s32 *,20)=-1;
M2C_FIELD(arg0,s32 *,16)=2147483647;
M2C_FIELD(arg0,s32 *,28)=-1;
M2C_FIELD(arg0,s32 *,24)=2147483647;
M2C_FIELD(arg0,s32 *,32)=0;
M2C_FIELD(arg0,s32 *,36)=2147483647;
M2C_FIELD(arg0,s32 *,40)=2147483647;
M2C_FIELD(arg0,s32 *,44)=-1;
M2C_FIELD(arg0,s32 *,48)=-1;
M2C_FIELD(arg0,s32 *,52)=-1;
M2C_FIELD(arg0,s32 *,56)=-1;
M2C_FIELD(arg0,s32 *,60)=0;
for(i=0;i<68;i++) ((s32 *)arg0)[16+i]=0;
M2C_FIELD(arg0,s32 *,0x150)=0;
M2C_FIELD(arg0,s32 *,0x154)=0;
M2C_FIELD(arg0,s32 *,0x158)=-1;
}

#pragma pop
M2C_UNK fn_80274C18(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();

    return fn_80272BE8(arg0, arg1);
}

#pragma push
#pragma dont_inline on
s32 fn_80274C1C(void *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();

    if (fn_8026DFA8(*M2C_FIELD(arg0, s32 **, 0x2024)) != 0) {
        return fn_80272BE8(arg0, 0xFF000D0A);
    }
    return 0;
}
#pragma pop

s32 fn_80274C70(void) {
    return 0;
}

s32 fn_80274C78(void) {
    return 0;
}

s32 fn_80274C80(void) {
    return 0;
}

s32 fn_80274C88(void) {
    return 0;
}

void fn_80274C90(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274C9C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CA8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CB4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

#pragma use_lmw_stmw on
s32 fn_80274CC0(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 spC;
    s32 sp8;
    s32 r31;
    u8 *p;
    u8 *r29;
    s32 r28;
    u8 *r27;
    s32 r3;
    s32 err;

    if (M2C_FIELD(arg0, u8 **, 0x2670) == NULL) {
        p = NULL;
    } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2024), s32 *, 0x20) > 0) {
        p = NULL;
    } else {
        p = M2C_FIELD(arg0, u8 **, 0x2670) + 0x8A0;
    }
    if (p == NULL) return 0;
    if (M2C_FIELD(p, s32 *, 0) == 0) return 0;
    r27 = M2C_FIELD(arg0, u8 **, 0x2024);
    fn_802720B4(arg0);
    r28 = M2C_FIELD(r27, s32 *, 0);
    r29 = p + 0x30;
    r31 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29, M2C_FIELD(p, s32 *, 0x190), &spC, &sp8);
    r3 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29 + 0xB0, M2C_FIELD(r29, s32 *, 0x164), &spC, &sp8);
    if (r31 != 0 || r3 != 0) {
        err = fn_80272BE8((s32)arg0, 0xFF000D0D);
    } else {
        err = 0;
    }
    if (err != 0) return err;
    M2C_FIELD(r27, s32 *, 0x2C) = M2C_FIELD(p, s32 *, 0x28);
    M2C_FIELD(r27, s32 *, 0x30) = M2C_FIELD(p, s32 *, 0x2C);
    M2C_FIELD(arg0, s64 *, 0xEE8) = M2C_FIELD(p, s64 *, 0x18);
    M2C_FIELD(r27, s64 *, 0x10) = M2C_FIELD(p, s64 *, 0x20);
    return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80274DEC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x2024), s32 *, 0x20);
}

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 var_r3;

    if (arg0 == NULL) {
        var_r3 = 0;
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000181);
        }
        var_r3 = *M2C_FIELD(arg0, s32 **, 0x2068);
    }
    if (arg1 == 5) {
        arg2 = 0;
    }
    if (fn_8025A244(var_r3, arg1, arg2) != 0) {
        return fn_80272BE8(arg0, 0xFF000F12);
    }
    return 0;
}

#pragma dont_inline on
s32 fn_80274EA8(void *arg0, s32 *arg1, u32 arg2) {
    s32 *var_r31;
    void *temp_r30;
    s32 var_r29;
    s32 var_r28;
    u32 temp_r0;

    temp_r30 = *M2C_FIELD(arg0, void ***, 0x2068);
    if (temp_r30 == NULL) {
        return 0;
    }
    temp_r0 = arg2 >> 2;
    var_r28 = 0x10;
    if (temp_r0 <= 0x10) {
        var_r28 = temp_r0;
    }
    var_r31 = arg1;
    for (var_r29 = 0; var_r29 < var_r28; var_r29++) {
        fn_8025A310(temp_r30, var_r29, var_r31);
        var_r31 += 1;
    }
    return var_r28;
}
#pragma dont_inline off

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 *var_r31;
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp_r30 != 0) {
        var_r31 = arg1;
        for (var_r29 = 0; var_r29 < arg2; var_r29++) {
            fn_8025A244(temp_r30, var_r29, *var_r31);
            var_r31 += 1;
        }
    }
}

#pragma dont_inline on
void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r8;

    temp_r8 = arg0;
    arg0 = *M2C_FIELD(temp_r8, void ***, 0x2068);
    M2C_FIELD(temp_r8, s32 *, 0xD8C) = arg1;
    M2C_FIELD(temp_r8, s32 *, 0xD88) = arg3;
    M2C_FIELD(temp_r8, s32 *, 0xD84) = arg2;
    fn_8025A380(arg0, arg1, arg2, arg3);
}

#pragma dont_inline on
s32 fn_80274FD8(void) {
    s32 fn_80257B40(M2C_UNK, void *, M2C_UNK);
    s32 fn_802598CC(M2C_UNK, void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_80279B8C(void);
    void fn_80279728(void *, u32);
    extern u8 lbl_80477F30[];
    extern s32 lbl_80489F50[];
    s32 temp_r3;

    if (fn_80257B40(0, fn_80279728, 0) != 0) {
        return fn_80272BE8(0, 0xFF000F0B);
    }
    temp_r3 = fn_802598CC(8, lbl_80477F30);
    if (temp_r3 != 0) {
        return fn_80272BE4(0, temp_r3 == 0xFF03FF05 ? 0xFF000F13 : 0xFF000F01);
    }
    fn_80279B8C();
    lbl_80489F50[0] = 0;
    return 0;
}
#pragma dont_inline off

#pragma dont_inline off
s32 fn_80275074(void) {
    M2C_UNK fn_80259EE4();
    fn_80259EE4();
    return 0;
}

s32 fn_80275098(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_8025A244(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    void fn_802709C0(s32, s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80272890(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98(void *);
    void fn_8027543C(void *);
    s32 fn_802754C0(void *);
    s32 fn_802755C0(void *, s32 *, s32 *, s32 *);
    s32 fn_80275DD0(void *, s32, s32, s32, s32 *);
    s32 fn_8027A650(void *);
    void fn_8027E608(s32, s32, s32);
    extern void *lbl_8047726C[];
    extern u8 lbl_80414F5C[];
    s32 a, more, b, c;
    s32 hi, lo, info;
    s32 result;
    s32 cur;
    s32 next;
    s32 lim;
    s32 v;
    s32 ok;
    s32 h;
    void *obj;

    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80414F5C, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80414F5C + 4);
    }
    if (fn_8027E748((s32)arg0, 5) == 0) {
        result = 0;
    } else if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x2074)) == 1) {
        result = 0;
    } else {
        if (fn_8027E748((s32)arg0, 0x1C) != 0 && fn_80272890(arg0) != -1) {
            if (arg0 == NULL) {
                h = 0;
            } else if (fn_80272D98(arg0) != 0) {
                fn_80272BE8(0, 0xFF000181);
                goto skip;
            } else {
                h = *M2C_FIELD(arg0, s32 **, 0x2068);
            }
            if (fn_8025A244(h, 5, 0) != 0) {
                fn_80272BE8((s32)arg0, 0xFF000F12);
            }
        }
    skip:
        if (M2C_FIELD(arg0, s32 *, 0x54) == 2) {
            fn_8027543C(arg0);
        }
        result = 0;
        do {
            if (M2C_FIELD(arg0, s32 *, 0x70) != 0 || M2C_FIELD(arg0, s32 *, 0x74) != 0) break;
            result = fn_802755C0(arg0, &a, &b, &c);
            if (result != 0) break;
            result = fn_80275DD0(arg0, a, b, c, &more);
            if (result != 0) break;
        } while (more != 0);
        fn_8027089C(arg0, M2C_FIELD(arg0, s32 *, 0x2070), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9B0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9B0), M2C_FIELD(arg0, u32 *, 0x9B4), lo);
        next = M2C_FIELD(arg0, s32 *, 0x2074);
        cur = M2C_FIELD(arg0, s32 *, 0x2070);
        if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
            if (fn_8027A60C(arg0) != 0) {
                ok = 1;
            } else {
                lim = M2C_FIELD(arg0, s32 *, 0xA78);
                v = M2C_FIELD(arg0, s32 *, 0x30);
                if (lim == -1) lim = v + 2;
                if (v + 2 < lim) lim = v + 2;
                v = fn_8027A650(arg0);
                if (M2C_FIELD(arg0, s32 *, 0x68) == 2) v += M2C_FIELD(arg0, s32 *, 0x978);
                if (v >= lim && fn_802754C0(arg0) != 0) ok = 1;
                else ok = 0;
            }
            if (ok) {
                fn_80270988((s32)arg0, next, 1);
                if (M2C_FIELD(arg0, s32 *, 0xED4) != 0x7FFFFFFF) {
                    M2C_FIELD(arg0, s32 *, 0xEB0) = 1;
                }
            }
        }
        v = fn_8027A650(arg0);
        if (v == -1 || CriIsPlayEnd(arg0, v)) {
            fn_802709C0((s32)arg0, M2C_FIELD(arg0, s32 *, 0x2074), 1);
            if (M2C_FIELD(arg0, s32 *, 0x960) == 0) {
                fn_8027E608((s32)arg0, 5, 0);
            }
        }
    }
    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80414F5C, void **, 0x74) = (u8 *)arg0 + 0x9B0;
        M2C_FIELD(lbl_80414F5C, void **, 0x80) = (u8 *)arg0 + 0x9B8;
        M2C_FIELD(lbl_80414F5C, void **, 0x8C) = (u8 *)arg0 + 0x9C0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80414F5C + 0x6C);
    }
    return result;
}

#pragma push
#pragma dont_inline on
void fn_8027543C(void *arg0) {
    s32 v[2];
    s32 sp8[2];
    void *p;
    s32 h;

    p = M2C_FIELD(arg0, void **, 0x2068);
    h = M2C_FIELD(p, s32 *, 0);
    v[0] = M2C_FIELD(arg0, s32 *, 0xD90);
    v[1] = M2C_FIELD(arg0, s32 *, 0xD94);
    if (v[0] == 0 || v[1] == 0) {
        return;
    }
    if (M2C_FIELD(p, s32 *, 8) == 0xC0 && fn_80258420(h, v, sp8) == 0) {
        M2C_FIELD(p, s32 *, 4) = 2;
        M2C_FIELD(p, s32 *, 8) = 0xC8;
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 fn_802754C0(void *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 *p;
    s32 h;
    s32 sp8;
    s32 flag;
    s32 t;

    p = M2C_FIELD(arg0, s32 **, 0x2068);
    h = M2C_FIELD(p, s32 *, 0);
    if (fn_802709D8((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070)) == 1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0 && M2C_FIELD(arg0, s32 *, 0x104) == 0) {
        return 1;
    }
    fn_80257F2C((void *) h, &sp8);
    if (sp8 == 0x3FFFF) {
        return 1;
    }
    if (fn_80270808(arg0, 1) >= M2C_FIELD(p, s32 *, 0x9C)) {
        return 1;
    }
    flag = fn_80280CF4((s32) arg0, 1) == 0;
    t = fn_802707E8((s32) arg0, flag);
    if (fn_80270808(arg0, flag) < t) {
        goto ret0;
    }
    return 1;
ret0:
    return 0;
}
#pragma pop
s32 fn_802755C0(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
#pragma dont_inline off
s32 fn_80270350(s32,s32,s32);
void fn_80270728(void*,s32,s32*,s32*);
void fn_8027078C(void*,s32,s32,s32);
s32 fn_802707E8(s32,s32);s32 fn_802709F8(s32,s32);
s32 fn_80272BE8(s32,s32);
s32 fn_80275964(void*,s32,u8*);
s32 fn_80275B40(void*,s32,s32*);
u8 *fn_80275C88(void*,s32,s32*);
u32 info[8];
s32 next,end,flags,kind;
s32 stream,result,available,current;
u32 found,limit;
stream=M2C_FIELD(arg0,s32*,0x2070);
*arg1=0;*arg2=0;*arg3=0;
result=fn_80270350((s32)arg0,stream,(s32)info);
if(result)return result;
if(info[1]==0)return 0;
found=fn_80275B40(info,0xCE,&flags);
if(found!=info[0]){
if(found){
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;
}else{result=info[1]+info[3]-3;*arg1=result&~(result>>31);}
if(*arg1>0)*arg3=1;
return 0;
}
*arg2=flags;*arg1=4;
if(flags&0x80)return 0;
fn_80270728(arg0,stream,&next,&end);
if(fn_80275964(info,flags,(u8*)next)){
next=0;
if(info[3]==0)limit=info[0]+info[1];else limit=info[2]+info[3];
if((u32)end!=limit){
end=limit;next=(s32)fn_80275C88(info,0xCC,&kind);
fn_8027078C(arg0,stream,next,end);
}}
if(next==0){
return CriCheckPending755C0(arg0);
}
kind=fn_802573D0((u8*)next);
switch(kind){
case 8:
if(flags&0x40){
found=fn_80275B40(info,8,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
case 4:
if(flags&0x48){
found=fn_80275B40(info,4,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
}
found=next;
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80275964(void *arg0, s32 arg1, u8 *arg2) {
 s32 fn_80275B40(void *, s32, s32 *);
 M2C_UNK memcpy();
 u8 header[4]; s32 flags=arg1; s32 extra; u8 *start; u8 *end; s32 result;
 if(!arg2) return 1;
 start=M2C_FIELD(arg0,u8 **,0);
 if(arg2==start) return 1;
 if(arg2>start && (s32)(arg2-start)<=3) return 1;
 if(arg2>=start) {
 end=start+M2C_FIELD(arg0,s32*,4);
 if(arg2<end) {
 extra=arg2+4-end;
 if(extra>0) {
 if(extra>M2C_FIELD(arg0,s32*,12)) return 1;
 memcpy(header,arg2,4-extra);
 memcpy(header+4-extra,M2C_FIELD(arg0,void **,8),extra);
 } else memcpy(header,arg2,4);
 goto check;
 }}
 start=M2C_FIELD(arg0,u8 **,8);
 if(arg2>=start && arg2<(end=start+M2C_FIELD(arg0,s32*,12))) {
 if((s32)(arg2+4-end)>0) return 1;
 memcpy(header,arg2,4);
 } else return 1;
check:
 switch(fn_802573D0(header)) {
 case 0x40: case 0x80: break;
 case 8: if(flags&0x40) { result=fn_80275B40(arg0,8,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 case 4: if(flags&0x48) { result=fn_80275B40(arg0,4,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 default: return 1;
 }
 return 0;
}

#pragma use_lmw_stmw on
s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2) {
#pragma dont_inline on
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total,last,i,found,value;
*arg2=0;
found=fn_80257470(M2C_FIELD(arg0,s32 *,0),M2C_FIELD(arg0,s32 *,4),arg1);
if(found) { *arg2=fn_802573D0((u8 *)found); return found; }
if(M2C_FIELD(arg0,s32 *,12)==0) return 0;
n=3; if(M2C_FIELD(arg0,s32 *,4)<3) n=M2C_FIELD(arg0,s32 *,4);
m=3; if(M2C_FIELD(arg0,s32 *,12)<3) m=M2C_FIELD(arg0,s32 *,12);
memcpy(buf,M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n,n);
memcpy(buf+n,M2C_FIELD(arg0,u8 **,8),m);
total=n+m-3; p=buf;
for(i=0;i<total;p++,i++) {
value=fn_802573D0(p);
if(value&arg1) { *arg2=value; return (s32)(M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n+i); }
}
last=fn_80257470(M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12),arg1);
if(last) { *arg2=fn_802573D0((u8 *)last); return last; }
return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 *fn_80275C88(void *arg0, s32 arg1, s32 *arg2) {
#pragma dont_inline on
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total;
u8 *last;
s32 i;
u8 *found;
*arg2=0;
if(M2C_FIELD(arg0,s32 *,12)) {
found=fn_80257410(M2C_FIELD(arg0,u8 **,8)+M2C_FIELD(arg0,s32 *,12),M2C_FIELD(arg0,s32 *,12),arg1);
if(found) { *arg2=fn_802573D0(found); return found; }
n=3;
if(M2C_FIELD(arg0,s32 *,4)<3) n=M2C_FIELD(arg0,s32 *,4);
m=3;
if(M2C_FIELD(arg0,s32 *,12)<3) m=M2C_FIELD(arg0,s32 *,12);
memcpy(buf,M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n,n);
memcpy(buf+n,M2C_FIELD(arg0,u8 **,8),m);
total=n+m-3;
p=buf;
for(i=0;i<total;p++,i++) {
s32 value=fn_802573D0(p);
if(value & arg1) { *arg2=value; return M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n+i; }
}
}
{ last=fn_80257410(M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4),M2C_FIELD(arg0,s32 *,4),arg1);
if(last) { *arg2=fn_802573D0(last); return last; }
}
  return 0;
  }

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
s32 fn_80275DD0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
  s32 fn_80276340(void *);
  s32 fn_80276504(void *, s32 *, s32, s32, s32 *);
  s32 fn_80278088(void *, s32 *);
  s32 fn_802786A8(void *, s32);
  s32 fn_80278874(void *, s32);
  s32 fn_802791F0(s32, s32, s32);
  void fn_8027A600(void *);
  void fn_8027A614(void *);
  extern void *lbl_8047726C[];
  extern u8 lbl_804153F0[];
  s32 info1[7];
  s32 info2[7];
  s32 pos[2];
  s32 chunk1[2];
  s32 chunk2[2];
  s32 stream;
  s32 status;
  CriInfo44 *sub;
  s32 limit;
  s32 result;
  s32 limit2;
  s32 ready;
  s32 check;
  s32 channel;
  void *state;
  void *obj;
  *arg4 = 0;
  M2C_FIELD(arg0, s32 *, 0x988) = 0;
  state = M2C_FIELD(arg0, void **, 0x2068);
  channel = M2C_FIELD(arg0, s32 *, 0x2070);
  if (((M2C_FIELD(state, s32 *, 8)) != 0xcc) || ((M2C_FIELD(state, s32 *, 0xf8)) == 0))
  {
    arg2 &= 0xcc;
  }
  result = fn_8027089C(arg0, channel, &stream);
  if (result)
  {
    return 0;
  }
  if (arg2 & 0xc8)
  {
    fn_8027A614(arg0);
  }
  if (arg2 == 0x80)
  {
    sub = (CriInfo44 *) (((u8 *) arg0) + 0xe00);
    sub++;
    channel = M2C_FIELD(arg0, s32 *, 0x2070);
    if ((M2C_FIELD(arg0, s32 *, 0x2080)) < 0)
    {
      M2C_FIELD(arg0, s32 *, 0x2080) = fn_802707F8((s32) arg0, channel) + 4;
    }
    if (sub->words[9] < 0)
    {
      *sub = M2C_FIELD(arg0, CriInfo44 *, 0xe00);
    }
  }
  if ((arg2 == 0x80) && fn_80270BDC((s32) arg0))
  {
    state = (void *) stream;
    if (fn_80276340(arg0) == (-1))
    {
      check = -1;
    }
    else
    {
      while (1)
      {
        ((void (*)(void *, s32, s32, s32 *)) (*((void ***) state))[6])(state, 1, 4, chunk1);
        if ((chunk1[1] != 4) || (fn_802573D0((u8 *) chunk1[0]) != 0x80))
        {
          break;
        }
        ((void (*)(void *, s32, s32 *)) (*((void ***) state))[8])(state, 0, chunk1);
        fn_802708D4(arg0, M2C_FIELD(arg0, s32 *, 0x2070), 4);
        M2C_FIELD(arg0, u64 *, 0x9b8) += 4;
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
      }

      ((void (*)(void *, s32, s32 *)) (*((void ***) state))[7])(state, 1, chunk1);
      check = 0;
    }
    if (check == 0)
    {
      *arg4 = 1;
    }
    goto done;
  }
  if ((arg2 == 0x80) && fn_80270C64((s32) arg0))
  {
    state = (void *) stream;
    while (1)
    {
      ((void (*)(void *, s32, s32, s32 *)) (*((void ***) state))[6])(state, 1, 4, chunk2);
      if ((chunk2[1] != 4) || (fn_802573D0((u8 *) chunk2[0]) != 0x80))
      {
        break;
      }
      ((void (*)(void *, s32, s32 *)) (*((void ***) state))[8])(state, 0, chunk2);
      fn_802708D4(arg0, M2C_FIELD(arg0, s32 *, 0x2070), 4);
      M2C_FIELD(arg0, u64 *, 0x9b8) += 4;
      M2C_FIELD(arg0, s32 *, 0x50) = 1;
    }

    ((void (*)(void *, s32, s32 *)) (*((void ***) state))[7])(state, 1, chunk2);
    *arg4 = 1;
    goto done;
  }
  if (!arg3)
  {
    if (arg2 == 0x80)
    {
      ready = 1;
    }
    else
      if ((arg1 <= 4) && (fn_802709D8((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070)) == 1))
    {
      ready = 1;
    }
    else
    {
      obj = M2C_FIELD(arg0, void **, 0x2068);
      limit = fn_8027E748((s32) arg0, 0x4c);
      limit2 = fn_8027E748((s32) arg0, 0x4d);
      if ((limit != (-1)) && ((M2C_FIELD(arg0, s32 *, 0x960)) >= limit))
      {
        check = 1;
      }
      else
        if ((limit2 != (-1)) && ((M2C_FIELD(obj, s32 *, 0x94)) > limit2))
      {
        check = 1;
      }
      else
      {
        check = 0;
      }
      ready = check != 0;
    }
    if (ready)
    {
      fn_8027A600(arg0);
      goto done;
    }
  }
  if ((!arg3) && (arg1 <= 4))
  {
    M2C_FIELD(arg0, s32 *, 0x988) = 1;
    obj = lbl_8047726C[0];
    if (obj)
    {
      if (arg0)
      {
      }
      M2C_FIELD(lbl_804153F0, void **, 12) = arg0;
      (M2C_FIELD((*((void **) obj)), void (**)(void *, void *), 0x24))(obj, lbl_804153F0 + 4);
    }
    goto done;
  }
  if (arg2 & 0x4c)
  {
    if (fn_80270350((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070), (s32) info1))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info1[0];
      pos[1] = info1[1];
    }
    result = fn_80276504(arg0, pos, stream, arg2, &status);
    if (result)
    {
      return result;
    }
    if (status == 0)
    {
      if (arg2 & (M2C_FIELD(state, s32 *, 8)))
      {
        M2C_FIELD(state, s32 *, 8) = 0xcc;
      }
      M2C_FIELD(state, s32 *, 0xf8) = 1;
    }
    if ((arg2 == 0x40) && (status == (-2)))
    {
      M2C_FIELD(state, s32 *, 8) = 0xc0;
    }
    *arg4 = 1;
    goto done;
  }
  if (arg2 & 2)
  {
    if (fn_80270350((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070), (s32) info2))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info2[0];
      pos[1] = info2[1];
    }
    if (fn_80278088(arg0, pos))
    {
      result = fn_802786A8(arg0, stream);
      if (!result)
      {
        *arg4 = 1;
      }
    }
    else
    {
      result = fn_80278874(arg0, stream);
    }
  }
  else
    if ((arg2 != 0x80) && (fn_802791F0((s32) arg0, stream, 0xcc) > 0))
  {
    *arg4 = 1;
  }
  done:
  return result;

}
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
s32 fn_80276340(void *arg0) {
void fn_802778A8(void *,void *);
void fn_8027F824(s32 *,s32 *,s32 *);
s32 fn_802865DC(s32,s32,s32);
void fn_8027ECB0(void *,s32);
extern void *lbl_8047726C[];
extern u8 lbl_804154C8[];
extern const u8 lbl_803D1778[];
s32 tmp[8]; s32 count; s32 n,t; s32 rate,amount; s32 hi;
void *state,*obj; s32 *base,*sub; s32 delta; u8 *log;
state=M2C_FIELD(arg0,void**,0x2068);
if(fn_8027E748((s32)arg0,6)==0) {
sub=(s32*)((u8*)arg0+0xE00); base=(s32*)((u8*)arg0+0xDD4);
if(*sub==0) delta=0;
else {
fn_802778A8(sub+1,tmp);tmp[6]=0;fn_8027F824(tmp,&t,&n);
delta=t-base[9];
}
count=delta;
} else {
if(M2C_FIELD(M2C_FIELD(arg0,void**,0),const u8**,12)!=lbl_803D1778) {delta=0;amount=delta;hi=0x10000;rate=hi-0x53BC;goto convert;}
if(fn_80270DE8((s32)arg0,&amount,&rate)==0) delta=-1;
else {
convert:
M2C_FIELD(arg0,s32*,0xF8C)+=amount;
delta=fn_802865DC(M2C_FIELD(arg0,s32*,0xF8C),M2C_FIELD(arg0,s32*,0xDFC),rate)-M2C_FIELD(arg0,s32*,0xEFC);
if(delta<0)delta=0;
}
count=delta;
if(delta<0)return -1;
}
if(delta>0) {
fn_80270CBC((s32)arg0,delta);
M2C_FIELD(state,s32*,0x10)++;
obj=lbl_8047726C[0];
if(obj) {
log=lbl_804154C8;
M2C_FIELD(log,void**,0xC)=arg0;
M2C_FIELD(log,void**,0x18)=(u8*)state+0x10;
M2C_FIELD(log,void**,0x24)=&count;
M2C_FIELD(log,void**,0x30)=(u8*)arg0+0xEFC;
M2C_FIELD(log,void**,0x3C)=(u8*)arg0+0xEF8;
M2C_FIELD(*(void**)obj,void(**)(void*,void*),0x24)(obj,log+4);
}
}
fn_8027ECB0((u8*)arg0+0xDD4,0x7FFFFFFF);
fn_8027ECB0((u8*)arg0+0xE00,-1);
M2C_FIELD(state,s32*,8)=0xC0;return 0;
}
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

s32 fn_802896A0(void *arg0, void *arg1);

s32 fn_802896F8(s32 *arg0, void *arg1);

#pragma dont_inline on
s32 fn_802897BC(s32 *arg0, void *arg1);

s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3);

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
void fn_8026EAF8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
#pragma dont_inline on
    extern const u8 lbl_803D17B4[];
    s32 fn_80272868(void *);
    s32 limit, channels, count, status;
    void *state;
    void *base;
    void *ctx;
    void *p;
    *arg3=0;
    state=M2C_FIELD(arg0,void **,0x20AC);
    if(fn_80272868(arg0)>=0x6C) {
        M2C_FIELD(state,void **,0x3C)=fn_8026E948;
        return;
    }
    arg2-=0x12;
    count=0;
    while(count<arg2) {
        if(memcmp(arg1,(void *)lbl_803D17B4,0x12)!=0) {
            M2C_FIELD(state,void **,0x3C)=fn_8026E948;
            break;
        }
        arg1+=0x12;
        count+=0x12;
    }
    *arg3=count;
    M2C_FIELD(arg0,s64 *,0x9D8)+=count;
    base=M2C_FIELD(arg0,void **,0x2670);
    ctx=M2C_FIELD(arg0,void **,0x20AC);
    if(!base) p=NULL;
    else if(M2C_FIELD(ctx,s32 *,0x40)>0) p=NULL;
    else p=(u8 *)base+0xD0C;
    if(!p) status=-1;
    else { channels=M2C_FIELD(p,s32 *,0xC); status=0; }
    if(status==0) M2C_FIELD(state,s32 *,0x38)+=(count/(channels*0x12))<<5;
}

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_8026EC24(s32 arg0, s32 arg1) {
#pragma dont_inline on
s32 fn_8027E748(s32,s32); void fn_8028162C(void *,s32);
extern s32 lbl_8047619C;
s32 state;
void *obj;
void *handle;
s32 error;
void *sub;
sub=(u8 *)arg0+0x1098;
obj=M2C_FIELD(arg0,void **,0x20AC);
handle=M2C_FIELD(obj,void **,0);
state=fn_80230D1C(handle);
error=fn_80231A30(handle);
if(error) lbl_8047619C=error;
if(!fn_8027E748(arg0,0x1A)) error=0;
switch(error) {
case 0: break;
case -1: fn_80272BE8(arg0,0xFF000C08); break;
case -2: fn_80272BE8(arg0,0xFF000C09); break;
default: fn_80272BE8(arg0,0xFF000C07); break;
}
if((u32)(state-4)<=1) fn_8028162C(sub,0);
if(state==5 || error) fn_802709C0(arg0,M2C_FIELD(arg0,s32 *,0x20B8),1);
if(fn_802709D8(arg0,M2C_FIELD(arg0,s32 *,0x20B4))==1 && !arg1) {
fn_80231F3C(handle);
if(!M2C_FIELD(obj,s32 *,0x48)) fn_802709C0(arg0,M2C_FIELD(arg0,s32 *,0x20B8),1);
}
}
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
