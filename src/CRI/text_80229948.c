/* Functions from 0x80229948 to 0x8024B788, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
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
extern u8 lbl_8040B970[72];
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
M2C_UNK fn_8021864C(void *arg0, void *arg1, s32 arg2);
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
s32 fn_8021C474(s32 dst, s32 src, s32 n);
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
f64 fn_80220964(f64 x, s32 arg0);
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
void fn_8022458C(void);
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
void fn_80229948(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_803CA768[];
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *p = &lbl_8044E4F0;

    p->name = lbl_803CA768;
    if (p->count == 0) {
        memset(p->a, 0, 0x340);
        memset(p->b, 0, 0x400);
        memset(p->c, 0xFF, 0x100);
        memset(p->d, 0, 0x20);
        p->e = 0;
        p->f = 0;
        p->g = 0;
        p->h = 0;
        p->i = -1;
        p->j = 1;
    }
    p->count++;
}
#pragma pop
#pragma optimization_level 4

#pragma optimization_level 3
#pragma optimization_level 2
#pragma optimization_level 4
void fn_8022B988(void);
void fn_802299FC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *const p = (S8044E4F0 *) (u8 *) &lbl_8044E4F0;
    s32 *const n = (s32 *) ((u8 *) p + 0);

    if (!--*n) {
        fn_8022B988();
        p->j = 1;
        p->i = -1;
        p->h = 0;
        p->g = 0;
        p->f = 0;
        p->e = 0;
        memset(p->d, 0, 0x20);
        memset(p->c, 0xFF, 0x100);
        memset(p->b, 0, 0x400);
        memset(p->a, 0, 0x340);
    }
}
#pragma optimization_level 4
#pragma optimization_level 4
void fn_80229AA0(void) {
    void fn_8023D360(void *, void *, M2C_UNK);
    extern M2C_UNK fn_80289220[];
    extern u8 lbl_803CA7C0[];

    fn_8023D360(lbl_803CA7C0, fn_80289220, 0);
}

void fn_80229AB8(void) {
    extern u8 lbl_803CA7C0[16];
    void fn_8023D5C8(s32);

    fn_8023D5C8((s32) &lbl_803CA7C0);
}

s32 fn_80229AC4(s32 arg0, s32 arg1, s32 arg2) {
 s32 fn_8021C530(const s8 *, s32);
 s32 fn_8023D7BC(s32,s32,s32);
 s32 fn_8023E874(void *,s32,s32,s32);
 void fn_8023DE84(s32);
 extern u8 lbl_803CA7C0[];
 s32 p;
 if(arg0==0) return -3;
 if(arg1==0) return -3;
 if(fn_8021C530((const s8 *)arg0,(s32)lbl_803CA7C0)==0) return -3;
 p=fn_8023D7BC(arg1,0,0);
 if(p==0) return -1;
 if(fn_8023E874(lbl_803CA7C0,arg0,p,arg2)<0) {
 fn_8023DE84(p); return -1;
 }
 return 0;
}

void fn_80229B9C(s32 arg0) {
    void fn_8023DE84(s32);
    M2C_UNK fn_8023EA24(u8 *, s32);
    s32 fn_8023EB8C(u8 *, s32, s32 *);
    extern u8 lbl_803CA7C0[16];
    s32 info[2];

    if (arg0 != 0 && fn_8023EB8C(lbl_803CA7C0, arg0, info) >= 0) {
        fn_8023EA24(lbl_803CA7C0, arg0);
        fn_8023DE84(info[1]);
    }
}

s32 fn_80229C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80229CAC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    extern u8 lbl_8044ED78[8320];
    s32 var_r31;

    fn_802371E4();
    var_r31 = fn_80229CAC(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    fn_802371E8();
    return var_r31;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_80229CAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 a8, s32 a9, s32 a10) {
    M2C_UNK fn_80237FF8(s32);
    void *fn_8022B1B4(void);
    s32 fn_8022F00C(void *);
    s32 fn_8022F04C(void *);
    M2C_UNK fn_8022CC3C(void);
    s32 fn_8022BF7C(void *);
    void fn_8022EE88(void *);
    M2C_UNK fn_8022EA50();
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    void fn_8022ECA4(void *, s32, s32, s32, s64);
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern const u8 lbl_803CA7C8[];
    void *p;
    CriLogEntry *entry;
    void *handle;
    u8 *device;
    u16 serial;
    s32 ret;
    s32 size;
    s32 sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;

    sp8 = arg4;
    if (lbl_8044ED6C == 2) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x61));
        return -1;
    }
    p = lbl_8044ED64;
    if (p != NULL) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 6) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 6) = serial;
        entry->type = 3;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = p;
        entry->arg0 = -1;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        if (p != NULL) {
            for (;;) {
                if (p == NULL) {
                    fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
                    ret = 0;
                } else {
                    ret = fn_8022F00C(M2C_FIELD(p, void **, 4));
                }
                if (ret == 1 || fn_8022F04C(M2C_FIELD(p, void **, 4)) == 0) {
                    break;
                }
                fn_8022CC3C();
            }
            if (M2C_FIELD(p, s8 *, 1) == 2) {
                fn_8022BF7C(p);
            }
            if (M2C_FIELD(p, void **, 4) != NULL) {
                M2C_FIELD(p, u8 *, 0) = 0;
                handle = M2C_FIELD(p, void **, 4);
                M2C_FIELD(p, void **, 4) = NULL;
                fn_8022EE88(handle);
                fn_8022EA50(handle);
            }
            memset(p, 0, 0x34);
            entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
            entry->type = 3;
            entry->phase = 1;
            entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 6);
            entry->object = p;
            entry->arg0 = -1;
            entry->arg1 = -1;
            lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        }
        lbl_8044ED64 = NULL;
    }
    lbl_8044ED68 = -1;
    lbl_8044ED6C = 1;
    if (a8 == 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0xC3));
        lbl_8044ED6C = 4;
        return -3;
    }
    if (a9 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0xEE));
        lbl_8044ED6C = 4;
        return -3;
    }
    if ((u32) arg0 > 0xFF) {
        fn_80237FF8((s32) lbl_803CA7C8);
        ret = -3;
    } else if ((void *) arg7 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x37));
        ret = -3;
    } else {
        ret = 0;
    }
    if (ret < 0) {
        lbl_8044ED6C = 4;
        return ret;
    }
    if (lbl_8044ED68 >= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x116));
        lbl_8044ED6C = 4;
        return -1;
    }
    lbl_8044ED6C = 2;
    lbl_8044ED68 = arg0;
    lbl_8044ED60 = 0;
    memset((void *) arg7, 0, 0x11C);
    lbl_8044E838[arg0] = (u8 *) arg7;
    M2C_FIELD(arg7, s32 *, 0) = 0;
    if (arg3 == 0) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 4) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 4) = serial;
        entry->type = 2;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = fn_8022B1B4();
        if (p != NULL && fn_8022C98C(arg1, arg2, 0, (s32) &spC, (s32) &sp18, (s32) &sp14, (s32 *) &sp10) >= 0) {
            M2C_FIELD(p, s32 *, 0x2C) = sp18;
            M2C_FIELD(p, s32 *, 0x30) = spC;
            M2C_FIELD(p, s32 *, 0x10) = 0;
            device = (u8 *) M2C_FIELD(lbl_8044E838, s32 *, arg1 * 4);
            M2C_FIELD(p, s32 *, 0xC) = sp14;
            fn_8022ECA4(M2C_FIELD(p, void **, 4), (s32) (device + 0x10), M2C_FIELD(p, s32 *, 0x30), sp18, (s64) sp10);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 2;
        entry->phase = 1;
        entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 4);
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            fn_80237FF8((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        ret = fn_8022C98C(arg1, arg2, (s32) ((u8 *) arg7 + 0x10), (s32) &sp8, (s32) &sp24, (s32) &sp20, (s32 *) &sp1C);
        if (ret < 0) {
            lbl_8044ED6C = 4;
            return ret;
        }
        M2C_FIELD(arg7, s32 *, 0x114) = sp24;
    } else {
        fn_80249920((s32) ((u8 *) arg7 + 0x10), 0x100, arg3, 0x100);
        size = sp8;
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 2) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 2) = serial;
        entry->type = 1;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = fn_8022B1B4();
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x2C) = arg5;
            M2C_FIELD(p, s32 *, 0x30) = size;
            M2C_FIELD(p, s32 *, 0x10) = 0;
            M2C_FIELD(p, s32 *, 0xC) = arg6;
            fn_8022ECA4(M2C_FIELD(p, void **, 4), (s32) ((u8 *) arg7 + 0x10), size, arg5, (s64) arg6 << 11);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 1;
        entry->phase = 1;
        entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 2);
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            fn_80237FF8((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        M2C_FIELD(arg7, s32 *, 0x114) = arg5;
    }
    M2C_FIELD(arg7, s32 *, 0x110) = sp8;
    M2C_FIELD(arg7, u8 *, 0xE) = M2C_FIELD(arg7, s32 *, 8) = 0;
    M2C_FIELD(arg7, u8 *, 0xF) = (s8) a10;
    lbl_8044ED74 = a9 / 2048;
    lbl_8044ED70 = a8;
    return 0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

s32 fn_8022A338(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022A378(s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022A378(arg0);
    fn_802371E8();
    return temp_r31;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8022A378(s32 arg0) {
extern const u8 lbl_803CA7C8[];
M2C_UNK fn_80237FF8(s32); void fn_802371E4(void); void fn_802371E8(void);
s32 fn_8022F00C(void*); s32 fn_8022F04C(void*); s32 fn_8022BF7C(void*);
M2C_UNK fn_8022CC3C(void); void fn_8022EE88(void*); M2C_UNK fn_8022EA50();
s32 fn_8022BC30(s32,s32,s32);
    u32 byte2;
    void *first;
    void *p;
    void *temp_r30;
    s16 *var_r29;
    s16 *var_r28;
    s32 *var_r27;
    s32 *var_r26;
    s32 readBuffer,readSize; void *readHandle;
    s32 temp_r5;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_7;
    s32 var_r4;
    s32 var_r27_2;
    struct { s32 value; } temp_r7;
    struct { s32 value; } temp_r7_10;
    struct { s32 value; } temp_r7_12;
    struct { s32 value; } temp_r7_3;
    struct { s32 value; } temp_r7_5;
    struct { s32 value; } temp_r7_8;
    struct { s32 value; } temp_r8;
    struct { s32 value; } temp_r8_2;
    struct { s32 value; } temp_r8_3;
    struct { s32 value; } temp_r8_4;
    struct { s32 value; } temp_r8_5;
    struct { s32 value; } temp_r8_6;
    s32 var_r31;
    s32 temp_r29;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    struct { s32 value; } var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    s32 var_r7;
    s8 var_r0;
    u16 temp_r4_11;
    u16 temp_r4_14;
    u16 temp_r4_17;
    u16 temp_r4_2;
    u16 temp_r4_5;
    u16 temp_r4_8;
    u32 temp_r0;
    u32 temp_r0_10;
    u32 temp_r0_12;
    u32 temp_r0_14;
    u32 temp_r0_15;
    u32 temp_r0_16;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r4;
    u32 temp_r4_10;
    u32 temp_r4_12;
    u32 temp_r4_13;
    u32 temp_r4_15;
    u32 temp_r4_16;
    u32 temp_r4_18;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_9;
    u32 temp_r6_2;
    u32 temp_r7_7;
    u32 var_ctr;
    void *temp_r10;
    void *temp_r10_2;
    s32 var_r25;
    void *temp_r6;
    void *temp_r7_11;
    void *temp_r7_13;
    void *temp_r7_2;
    void *temp_r7_4;
    void *temp_r7_6;
    void *temp_r7_9;
    void *temp_r9;
    void *temp_r9_2;
    void *temp_r9_3;
    void *temp_r9_4;
    void *temp_r9_5;
    s32 game;
    void *active;

    game = lbl_8044ED68;
    var_r28 = 0;
    var_r29 = 0;
    var_r26 = 0;
    var_r27 = 0;
    if (arg0 != game) {
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x196));
        return -3;
    }
    active=lbl_8044ED64;
    if ((active == 0) && (game != -1)) {
        return lbl_8044ED6C;
    }
    if (lbl_8044ED64 == 0) {
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = M2C_FIELD(lbl_8044ED64,u8*,0x1);
        var_r31 = (s8)var_r31;
    }
    if (var_r31 == 4) {
        lbl_8044ED6C = 4;
        return 4;
    }
    var_r25 = (s32) lbl_8044ED64;
    fn_802371E4();
    if (var_r25 == 0) {
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
        var_r25 = 0;
    } else {
        var_r25 = fn_8022F00C(M2C_FIELD((void*)var_r25,void**,0x4));
    }
    fn_802371E8();
    if (var_r25 == 0) {
        return lbl_8044ED6C;
    }
    if (var_r31 == 1) {
        readBuffer=lbl_8044ED70; readSize=lbl_8044ED74; readHandle=lbl_8044ED64;
        if (readBuffer & 0x1F) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3 = -3;
        } else {
            var_r3 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3 < 0) {
            first = lbl_8044ED64;
            temp_r7.value = lbl_8044ED58 % 16;
            temp_r6 = lbl_8044EC38 + (temp_r7.value * 0x10);
            temp_r4_2 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r6,u8*,0x0) = 3;
            M2C_FIELD(temp_r6,u8*,0x1) = 0;
            M2C_FIELD(temp_r6,u16*,0x2) = temp_r4_2;
            M2C_FIELD(temp_r6,s32*,0x4) = (s32)first;
            M2C_FIELD(temp_r6,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_2;
            M2C_FIELD(temp_r6,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7.value + 1;
            if (first != 0) {
loop_22:
                if (first == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = fn_8022F00C(M2C_FIELD(first,void**,0x4));
                }
                if ((var_r3_2 != 1) && (fn_8022F04C(M2C_FIELD(first,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_22;
                }
                if ((s32) M2C_FIELD(first,u8*,0x1) == 2) {
                    fn_8022BF7C(first);
                }
                if ((s32) M2C_FIELD(first,s32*,0x4) != 0) {
                    M2C_FIELD(first,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(first,s32*,0x4);
                    M2C_FIELD(first,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(first, 0, 0x34);
                temp_r8.value = lbl_8044ED58 % 16;
                temp_r7_2 = lbl_8044EC38 + (temp_r8.value * 0x10);
                M2C_FIELD(temp_r7_2,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_2,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_2,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_2,s32*,0x4) = (s32)first;
                M2C_FIELD(temp_r7_2,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_2,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8.value + 1;
            }
            lbl_8044ED6C = 4;
            return 4;
        }
        return lbl_8044ED6C;
    }
    lbl_8044ED6C = (s32) var_r31;
    if (var_r31 != 3) {
        return (s32) var_r31;
    }
    temp_r30 = lbl_8044E838[arg0];
    if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
        var_r27 = (s32*)((u8*)temp_r30 + 0x118);
        var_r26 = var_r27 + 1;
    } else {
        var_r29 = (s16*)((u8*)temp_r30 + 0x118);
        var_r28 = var_r29 + 1;
    }
    if ((s32) M2C_FIELD(temp_r30,s32*,0x8) == 0) {
        temp_r4 = lbl_8044ED70;
        if (fn_8021864C((void*)temp_r4, (void*)(lbl_803CA7C8 + 0x1FD), 3) != 0) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x201));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_3.value = lbl_8044ED58 % 16;
            temp_r9 = lbl_8044EC38 + (temp_r7_3.value * 0x10);
            temp_r4_5 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9,u8*,0x0) = 3;
            M2C_FIELD(temp_r9,u8*,0x1) = 0;
            M2C_FIELD(temp_r9,u16*,0x2) = temp_r4_5;
            M2C_FIELD(temp_r9,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_5;
            M2C_FIELD(temp_r9,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_3.value + 1;
            if (p != 0) {
loop_43:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_3 = 0;
                } else {
                    var_r3_3 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_3 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_43;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_2.value = lbl_8044ED58 % 16;
                temp_r7_4 = lbl_8044EC38 + (temp_r8_2.value * 0x10);
                M2C_FIELD(temp_r7_4,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_4,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_4,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_4,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_4,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_4,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_2.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        temp_r5 = __rlwimi(__rlwimi(__rlwimi(M2C_FIELD(temp_r4,u8*,4),M2C_FIELD(temp_r4,u8*,5),8,16,23),M2C_FIELD(temp_r4,u8*,6),16,8,15),M2C_FIELD(temp_r4,u8*,7),24,0,7);
        if (temp_r5 > 0x10000) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x238));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_5.value = lbl_8044ED58 % 16;
            temp_r9_2 = lbl_8044EC38 + (temp_r7_5.value * 0x10);
            temp_r4_8 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_2,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_2,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_2,u16*,0x2) = temp_r4_8;
            M2C_FIELD(temp_r9_2,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_2,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_8;
            M2C_FIELD(temp_r9_2,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_5.value + 1;
            if (p != 0) {
loop_57:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_4 = 0;
                } else {
                    var_r3_4 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_4 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_57;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_3.value = lbl_8044ED58 % 16;
                temp_r7_6 = lbl_8044EC38 + (temp_r8_3.value * 0x10);
                M2C_FIELD(temp_r7_6,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_6,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_6,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_6,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_6,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_6,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_3.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        M2C_FIELD(temp_r30,u16*,0xC) = temp_r5;
        M2C_FIELD(temp_r30,s32*,0x8) = (s32) (u16) temp_r5;
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            M2C_FIELD(temp_r30,s32*,0x4) = (s32) ((((M2C_FIELD(temp_r30,s32*,0x8) + 1) * 4) + 0x11C) & 0xFFFFFFFC);
        } else {
            M2C_FIELD(temp_r30,s32*,0x4) = (s32) ((((M2C_FIELD(temp_r30,s32*,0x8) + 1) * 2) + 0x11A) & 0xFFFFFFFC);
        }
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            *var_r27 = (((((M2C_FIELD(lbl_8044ED70,u8*,0x8) & ~0xFF00) | ((M2C_FIELD(lbl_8044ED70,u8*,0x9) << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = M2C_FIELD(lbl_8044ED70,u8*,0xA)) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(lbl_8044ED70,u8*,0xB) << 0x18);
        } else {
            *var_r29 = (s16) ((s32) ((((((M2C_FIELD(lbl_8044ED70,u8*,0x8) & ~0xFF00) | ((M2C_FIELD(lbl_8044ED70,u8*,0x9) << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = M2C_FIELD(lbl_8044ED70,u8*,0xA)) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(lbl_8044ED70,u8*,0xB) << 0x18)) / 2048);
        }
        var_r27_2 = 3;
        goto block_77;
    }
    var_r27_2 = 1;
block_77:
    var_r3_5.value = var_r27_2 * 4;
    var_r4 = lbl_8044ED60;
    temp_r29 = (s32) (lbl_8044ED74 << 0xB) / 4;
    for (; var_r27_2 < temp_r29; var_r27_2 += 2, var_r3_5.value += 8) {
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            temp_r0_7 = var_r4 * 4;
            var_r4 += 1;
            temp_r10 = (void*)(lbl_8044ED70 + var_r3_5.value);
            var_r26[var_r4-1] = (((((M2C_FIELD(lbl_8044ED70,u8*,var_r3_5.value) & ~0xFF00) | ((M2C_FIELD(temp_r10,u8*,0x1) << 8) & 0xFF00)) & ~0xFF0000) | ((M2C_FIELD(temp_r10,u8*,0x2) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r10,u8*,0x3) << 0x18);
            lbl_8044ED60 = var_r4;
            goto block_97;
        }
        temp_r9_3 = (void*)(lbl_8044ED70 + var_r3_5.value);
        temp_r7_7 = (((((M2C_FIELD(temp_r9_3,u8*,0x0) & ~0xFF00) | ((M2C_FIELD(temp_r9_3,u8*,0x1) << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = M2C_FIELD(temp_r9_3,u8*,0x2)) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r9_3,u8*,0x3) << 0x18);
        var_r7 = (s32)temp_r7_7 / 2048;
        if ((s32)temp_r7_7 % 2048 > 0) {
            var_r7 += 1;
        }
        if (var_r7 & 0xFFFF0000) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x26E));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_8.value = lbl_8044ED58 % 16;
            temp_r9_4 = lbl_8044EC38 + (temp_r7_8.value * 0x10);
            temp_r4_11 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_4,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_4,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_4,u16*,0x2) = temp_r4_11;
            M2C_FIELD(temp_r9_4,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_4,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_11;
            M2C_FIELD(temp_r9_4,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_8.value + 1;
            if (p != 0) {
loop_84:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_6 = 0;
                } else {
                    var_r3_6 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_6 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_84;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_4.value = lbl_8044ED58 % 16;
                temp_r7_9 = lbl_8044EC38 + (temp_r8_4.value * 0x10);
                M2C_FIELD(temp_r7_9,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_9,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_9,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_9,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_9,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_9,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_4.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        temp_r0_11 = var_r4 * 2;
        var_r4 += 1;
        var_r28[var_r4-1] = (s16) var_r7;
        lbl_8044ED60 = var_r4;
block_97:
        if (var_r4 >= (s32) M2C_FIELD(temp_r30,s32*,0x8)) {
            p = lbl_8044ED64;
            temp_r7_10.value = lbl_8044ED58 % 16;
            temp_r0_13 = temp_r7_10.value * 0x10;
            M2C_FIELD(lbl_8044EC38,u8*,temp_r0_13) = 3;
            temp_r10_2 = lbl_8044EC38 + temp_r0_13;
            temp_r4_14 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r10_2,u8*,0x1) = 0;
            M2C_FIELD(temp_r10_2,u16*,0x2) = temp_r4_14;
            M2C_FIELD(temp_r10_2,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r10_2,s32*,0x8) = -1;
            lbl_8044ED6C = 3;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_14;
            M2C_FIELD(temp_r10_2,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_10.value + 1;
            if (p != 0) {
loop_100:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_7 = 0;
                } else {
                    var_r3_7 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_7 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_100;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_5.value = lbl_8044ED58 % 16;
                temp_r7_11 = lbl_8044EC38 + (temp_r8_5.value * 0x10);
                M2C_FIELD(temp_r7_11,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_11,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_11,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_11,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_11,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_11,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_5.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            goto block_113;
        }
    }
block_113:
    if (var_r27_2 >= temp_r29) {
        readBuffer=lbl_8044ED70; readSize=lbl_8044ED74; readHandle=lbl_8044ED64;
        if (readBuffer & 0x1F) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3_8 = -3;
        } else {
            var_r3_8 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3_8 < 0) {
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_12.value = lbl_8044ED58 % 16;
            temp_r9_5 = lbl_8044EC38 + (temp_r7_12.value * 0x10);
            temp_r4_17 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_5,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_5,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_5,u16*,0x2) = temp_r4_17;
            M2C_FIELD(temp_r9_5,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_5,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_17;
            M2C_FIELD(temp_r9_5,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_12.value + 1;
            if (p != 0) {
loop_120:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_9 = 0;
                } else {
                    var_r3_9 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_9 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_120;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_6.value = lbl_8044ED58 % 16;
                temp_r7_13 = lbl_8044EC38 + (temp_r8_6.value * 0x10);
                M2C_FIELD(temp_r7_13,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_13,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_13,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_13,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_13,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_13,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_6.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
        } else {
            if (lbl_8044ED64 == 0) {
                fn_80237FF8((s32)(lbl_803CA7C8 + 0x16F));
                var_r0 = -3;
            } else {
                var_r0 = (s8) M2C_FIELD(lbl_8044ED64,u8*,0x1);
            }
            lbl_8044ED6C = (s32) var_r0;
        }
    }
    return lbl_8044ED6C;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void *fn_8022B1B4(void) {
    extern u8 lbl_8044E4F8[832];
    extern const u8 lbl_803CA7C8[];
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022E908(s32,s32);
    s32 i;
    u8 *scan;
    u8 *p = 0;
    for (i=0,scan=lbl_8044E4F8;i<16;scan+=0x34,i++) {
        if (*(s8 *)scan==0) {
            p=lbl_8044E4F8+i*0x34;
            break;
        }
    }
    if (!p) { fn_80237FF8((s32)(lbl_803CA7C8+0x2B2)); return 0; }
    M2C_FIELD(p,s32 *,4)=((s32 (*)(s32,s32))fn_8022E908)(0,0x100);
    if (!M2C_FIELD(p,s32 *,4)) { fn_80237FF8((s32)(lbl_803CA7C8+0x2E6)); return 0; }
    p[1]=1;
    M2C_FIELD(p,s32 *,0x14)=0;
    M2C_FIELD(p,s32 *,0x18)=0;
    M2C_FIELD(p,s32 *,0x1C)=0;
    M2C_FIELD(p,s32 *,0x28)=0x200;
    p[2]=0;
    M2C_FIELD(p,s32 *,8)=0;
    p[3]=0;
    p[0]=1;
    return p;
}

#pragma opt_common_subs off
void *fn_8022B2A0(s32 arg0,s32 arg1) {
 void fn_802371E4(void);
 void fn_802371E8(void);
 M2C_UNK fn_80237FF8(s32);
 void fn_8022ECA4(void*,s32,s32,s32,s64);
 extern const u8 lbl_803CA7C8[];
 void *result; u16 serial; s32 index; void *entry;
 fn_802371E4();
 if(!arg0) { fn_80237FF8((s32)(lbl_803CA7C8+0x3CD)); result=0; }
 else {
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,2)+1;
 M2C_FIELD(lbl_8044ED38,u16*,2)=serial;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial;
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 result=fn_8022B1B4();
 if(result) {
 if(!arg0) fn_80237FF8((s32)(lbl_803CA7C8+0x381));
 else {
 M2C_FIELD(result,s32*,0x30)=arg1;
 M2C_FIELD(result,s32*,0x10)=0;
 M2C_FIELD(result,s32*,0xC)=0xFFFFF;
 fn_8022ECA4(M2C_FIELD(result,void**,4),arg0,arg1,0,0x7FFFF800LL);
 }}
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=1;
 M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,2);
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 }
 fn_802371E8();
 return result;
}
#pragma opt_common_subs reset
s32 fn_8022B43C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022F00C(void *);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
        var_r31 = 0;
    } else {
        var_r31 = fn_8022F00C(M2C_FIELD(arg0, void **, 4));
    }
    fn_802371E8();
    return var_r31;
}

#pragma opt_common_subs off
void *fn_8022B49C(s32 arg0,s32 arg1){
void fn_802371E4(void);void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);M2C_UNK fn_8022CC3C(void);s32 fn_8022BF7C(void*);
M2C_UNK fn_8022EA50();void fn_8022EE88(void*);s32 fn_8022F00C(void*);s32 fn_8022F04C(void*);s32 fn_8022F074(void*);
s32 fn_8022C98C(s32,s32,s32,s32,s32,s32,s32*);
void fn_8022ED38(void*,s32,s32,s32,s64);
extern u8 *lbl_8044E838[];extern const u8 lbl_803CA7C8[];
s32 sp14,sp10,spC,sp8;
u8 *device;
void *handle,*entry; s32 index; u16 serial;s32 status;void *p;
fn_802371E4();
{ void *entry; s32 index; u16 serial;
index=lbl_8044ED58%16; entry=lbl_8044EC38+index*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,4)+1;M2C_FIELD(lbl_8044ED38,u16*,4)=serial;
M2C_FIELD(entry,u8*,0)=2;M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,s32*,4)=(s32)arg0;M2C_FIELD(entry,s32*,8)=arg1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=index+1;
}
p=fn_8022B1B4();
if(p){
if(fn_8022C98C(arg0,arg1,0,(s32)&sp8,(s32)&sp14,(s32)&sp10,&spC)<0)status=-3;
else{
M2C_FIELD(p,s32*,0x2C)=sp14;M2C_FIELD(p,s32*,0x30)=sp8;M2C_FIELD(p,s32*,0x10)=0;device=(u8 *)M2C_FIELD(lbl_8044E838,s32*,arg0*4);M2C_FIELD(p,s32*,0xC)=sp10;
fn_8022ED38(M2C_FIELD(p,void**,4),(s32)(device+16),M2C_FIELD(p,s32*,0x30),sp14,(s64)spC);
if(fn_8022F074(M2C_FIELD(p,void**,4))==4){fn_8022EE88(M2C_FIELD(p,void**,4));status=-1;}else status=0;
}
if(status<0){
u16 serial;
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,s32*,4)=(s32)p;M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
if(p){
for(;;){
if(!p){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(M2C_FIELD(p,void**,4));
if(status==1||fn_8022F04C(M2C_FIELD(p,void**,4))==0)break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(p,u8*,1)==2)fn_8022BF7C(p);
if(M2C_FIELD(p,void**,4)){M2C_FIELD(p,u8*,0)=0;handle=M2C_FIELD(p,void**,4);M2C_FIELD(p,void**,4)=0;fn_8022EE88(handle);fn_8022EA50(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,s32*,4)=(s32)p;M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
p=0;
}}
{
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=2;M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,4);
M2C_FIELD(entry,s32*,4)=(s32)arg0;M2C_FIELD(entry,s32*,8)=arg1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
fn_802371E8();return p;
}
#pragma opt_common_subs reset

#pragma global_optimizer off
void fn_8022B7E4(void *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50();
void fn_8022EE88(void *);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[];
void *handle;
s32 status;
u16 serial; void *entry;
fn_802371E4();
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=arg0;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(arg0) {
for(;;) {
if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(M2C_FIELD(arg0,void**,4));
if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void**,4))==0) break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(arg0,u8*,1)==2) fn_8022BF7C(arg0);
handle=M2C_FIELD(arg0,void**,4);
if(handle) {
M2C_FIELD(arg0,u8*,0)=0; M2C_FIELD(arg0,void**,4)=0;
fn_8022EE88(handle); fn_8022EA50(handle);
}
memset(arg0,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,void**,4)=arg0;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
}
fn_802371E8();
}
#pragma use_lmw_stmw on
void fn_8022B988(void) {
void fn_802371E4(void); void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void); s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50(); void fn_8022EE88(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[]; extern u8 lbl_8044E4F8[];
void *handle; s32 status; u16 serial; void *entry; s32 i; u8 *p;
fn_802371E4();
for(i=0,p=lbl_8044E4F8;i<16;i++,p+=0x34) {
if((s32)M2C_FIELD(p,u8*,0)==1) {
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=p;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(p) {
for(;;) {
if(!p){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;} else status=fn_8022F00C(M2C_FIELD(p,void**,4));
if(status==1 || fn_8022F04C(M2C_FIELD(p,void**,4))==0)break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(p,u8*,1)==2)fn_8022BF7C(p);
if(M2C_FIELD(p,void**,4)) {M2C_FIELD(p,u8*,0)=0;handle=M2C_FIELD(p,void**,4);M2C_FIELD(p,void**,4)=0;fn_8022EE88(handle);fn_8022EA50(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=1;M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,void**,4)=p;M2C_FIELD(entry,s32*,8)=-1;M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
}
}
fn_802371E8();
}
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BB2C(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8022F074(void *);
    s32 fn_8022F0B0(void *, s32);
    s32 fn_8022F1E0(void *, s32);
    void fn_8022F2E8(s32);
    M2C_UNK fn_8022F418(s32, s32);
    s32 fn_8022FD14(void *, s32);
    void fn_8022FDD8(void *, u8);
    void fn_8022FE18(void *, void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 n;
    s32 ret;

    if (fn_8022F074(M2C_FIELD(arg0, void **, 0x4)) != 1) {
        fn_8022F2E8(M2C_FIELD(arg0, s32 *, 0x4));
    }
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x10);
    n = M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10);
    if (arg1 < n) {
        n = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = n;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (n == 0) {
        M2C_FIELD(arg0, u8 *, 0x1) = 3;
        ret = 0;
    } else {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 0x4), -1);
        fn_8022FE18(M2C_FIELD(arg0, void **, 0x4), arg2);
        fn_8022FD14(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, u8 *, 0x1) = 2;
        M2C_FIELD(arg0, u8 *, 0x3) = 0;
        fn_8022FDD8(M2C_FIELD(arg0, void **, 0x4), 0);
        fn_8022F0B0(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x10));
        fn_8022F1E0(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x18));
        ret = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E0();
    return ret;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8022F00C(void *);s32 fn_8022F04C(void *);
void fn_802371DC(void);void fn_802371E0(void);
M2C_UNK fn_80237FF8(s32);extern const u8 lbl_803CA7C8[];
void fn_8022CC38(s32,s32);
s32 fn_8022BB2C(void *,s32,void *);
u16 serial;s32 index;void *entry;s32 index2;void *entry2;
s32 status,active,bytes,result;void *buffer;void *child;
lbl_8044ED58%=16;index=lbl_8044ED58;entry=lbl_8044EC38+index*16;
serial=M2C_FIELD(lbl_8044ED38,u16 *,8)+1;
M2C_FIELD(lbl_8044ED38,u16 *,8)=serial;
M2C_FIELD(entry,u8 *,0)=4;M2C_FIELD(entry,u8 *,1)=0;
M2C_FIELD(entry,u16 *,2)=serial;
M2C_FIELD(entry,s32 *,4)=arg0;M2C_FIELD(entry,s32 *,8)=arg1;M2C_FIELD(entry,s32 *,12)=arg2;
lbl_8044ED58=index+1;
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x46B));return -3;}
if(arg1<0){fn_80237FF8((s32)(lbl_803CA7C8+0x493));return -3;}
if(arg1>=0x100000){fn_80237FF8((s32)(lbl_803CA7C8+0x4BF));return -3;}
if(!arg2){fn_80237FF8((s32)(lbl_803CA7C8+0x4EE));return -3;}
if((s32)M2C_FIELD(arg0,u8 *,1)==2)return 0;
fn_802371DC();
active=fn_8022F04C(M2C_FIELD(arg0,void **,4));
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(M2C_FIELD(arg0,void **,4));
fn_802371E0();
if(!active && !status){M2C_FIELD(arg0,u8 *,1)=4;return -1;}
fn_802371DC();
if(M2C_FIELD(arg0,void **,8)){fn_80237FF8((s32)(lbl_803CA7C8+0x515));fn_802371E0();return -1;}
fn_802371E0();
bytes=arg1<<11;
buffer=(void *)fn_80242770(arg2,bytes,0);
if(!buffer)return -2;
fn_802371DC();
M2C_FIELD(arg0,s32 *,0x20)=arg2;M2C_FIELD(arg0,s32 *,0x24)=bytes;M2C_FIELD(arg0,void **,8)=buffer;
if(lbl_8044ED5C==1)fn_8022CC38(arg2,bytes);
result=fn_8022BB2C((void *)arg0,arg1,M2C_FIELD(arg0,void **,8));
if(result<=0){
fn_802371DC();
child=M2C_FIELD(arg0,void **,8);
if(child){M2C_FIELD(*(void **)child,void (**)(void *),12)(child);M2C_FIELD(arg0,void **,8)=0;}
fn_802371E0();
}
M2C_FIELD(arg0,u8 *,2)=0;
fn_802371E0();
lbl_8044ED58%=16;index2=lbl_8044ED58;entry2=lbl_8044EC38+index2*16;
M2C_FIELD(entry2,u8 *,0)=4;M2C_FIELD(entry2,u8 *,1)=1;
M2C_FIELD(entry2,u16 *,2)=M2C_FIELD(lbl_8044ED38,u16 *,8);
M2C_FIELD(entry2,s32 *,4)=arg0;M2C_FIELD(entry2,s32 *,8)=arg1;M2C_FIELD(entry2,s32 *,12)=arg2;
lbl_8044ED58=index2+1;
return result;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022BC30(s32, s32, s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg2 & 0x1F) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x1C9));
        var_r31 = -3;
    } else {
        var_r31 = fn_8022BC30(arg0, arg1, arg2);
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
s32 fn_8022BF7C(void *arg0) {
 void fn_8022F2E8(s32); void fn_802371DC(void); void fn_802371E0(void);
 s32 fn_8022F108(void*); void fn_8022CC38(s32,s32);
 M2C_UNK fn_80237FF8(s32); extern const u8 lbl_803CA7C8[];
 u16 serial; void *entry; s32 index2; void *entry2; void *child; s8 state;
 entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,10)+1;
 M2C_FIELD(lbl_8044ED38,u16*,10)=serial;
 M2C_FIELD(entry,u8*,0)=5; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,void**,4)=arg0;
 M2C_FIELD(entry,s32*,8)=-1; M2C_FIELD(entry,s32*,12)=-1; lbl_8044ED58=lbl_8044ED58%16+1;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x540));return -3;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==1) return M2C_FIELD(arg0,s32*,0x10);
 if(state==3) {M2C_FIELD(arg0,s8*,1)=1;return M2C_FIELD(arg0,s32*,0x10);}
 if(!M2C_FIELD(arg0,s32*,4)) {fn_80237FF8((s32)(lbl_803CA7C8+0x564));return -1;}
 fn_8022F2E8(M2C_FIELD(arg0,s32*,4)); fn_802371DC();
 M2C_FIELD(arg0,s32*,0x1C)=fn_8022F108(M2C_FIELD(arg0,void**,4))-M2C_FIELD(arg0,s32*,0x10);
 if(M2C_FIELD(arg0,void**,8) && M2C_FIELD(arg0,s8*,2)==0) {
 if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32*,0x20),M2C_FIELD(arg0,s32*,0x24));
 child=M2C_FIELD(arg0,void**,8); M2C_FIELD(arg0,void**,8)=0;
 M2C_FIELD(*(void**)child,void (**)(void*),12)(child);
 }
 M2C_FIELD(arg0,s8*,1)=1; fn_802371E0();
 index2=lbl_8044ED58%16; entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=5; M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,10);
 M2C_FIELD(entry2,void**,4)=arg0; M2C_FIELD(entry2,s32*,8)=-1; M2C_FIELD(entry2,s32*,12)=-1;
 lbl_8044ED58=index2+1;
 return M2C_FIELD(arg0,s32*,0x10);
}

void fn_8022C168(u8 *arg0) {
s32 fn_8022F074(void *);s32 fn_8022F00C(void *);s32 fn_8022F108(void *);s32 fn_8022FDA0(void *);
void fn_8022CC38(s32,s32);
void *p;
s32 old,n;
u8 state;
if(fn_8022F074(M2C_FIELD(arg0,void **,4))==4) {if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} arg0[1]=4;return;}
if((s32)arg0[1]==2) {
if(M2C_FIELD(arg0,u32 *,12)==0xFFFFF && fn_8022F00C(M2C_FIELD(arg0,void **,4))!=0 && fn_8022FDA0(M2C_FIELD(arg0,void **,4))<=M2C_FIELD(arg0,s32 *,20)) {
arg0[1]=3;if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} return;
}
arg0[1]=fn_8022F074(M2C_FIELD(arg0,void **,4));
n=fn_8022F108(M2C_FIELD(arg0,void **,4));
state=arg0[1];old=M2C_FIELD(arg0,s32 *,16);n-=old;
M2C_FIELD(arg0,s32 *,28)=n;
if((u8)(state-3)<=1) {M2C_FIELD(arg0,s32 *,16)=old+n;if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}}
}
if((s32)arg0[3]==1 && fn_8022F074(M2C_FIELD(arg0,void **,4))==1) {
M2C_FIELD(arg0,s32 *,28)=fn_8022F108(M2C_FIELD(arg0,void **,4))-M2C_FIELD(arg0,s32 *,16);
if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}
arg0[1]=1;arg0[3]=0;
}
}

#pragma global_optimizer reset
void fn_8022C3B4(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022C168(u8 *);
    extern u8 lbl_8044E4F8[832];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    fn_802371DC();
    var_r31 = 0;
    var_r30 = lbl_8044E4F8;
    do {
        if ((s32) *var_r30 == 1) {
            fn_8022C168(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x34;
    } while (var_r31 < 0x10);
    fn_802371E0();
    fn_802371E8();
}

s32 fn_8022C420(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C480(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C480(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8022C480(s32 arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void);
 s32 fn_8022BF7C(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
 s64 fn_8022FD58(void *);
 extern const u8 lbl_803CA7C8[];
 void *entry; s32 index; u16 serial;
 s32 result, status, pos, end;
 s32 index2; void *entry2;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x5DE));return -3;}
 lbl_8044ED58%=16;
 index=lbl_8044ED58;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,12)+1;
 M2C_FIELD(entry,u8*,0)=6; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(lbl_8044ED38,u16*,12)=serial;
 M2C_FIELD(entry,s32*,12)=arg2; lbl_8044ED58=index+1;
 result=M2C_FIELD(arg0,s32*,12);
 if(result==0xFFFFF) {
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x356));result=-3;}
 else {
 if(result==0xFFFFF) {
 for(;;) {
 if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
 else status=fn_8022F00C(M2C_FIELD(arg0,void**,4));
 if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void**,4))==0)break;
 fn_8022CC3C();
 }
 M2C_FIELD(arg0,s32*,12)=(fn_8022FD58(M2C_FIELD(arg0,void**,4))+0x7FF)/0x800;
 result=M2C_FIELD(arg0,s32*,12);
 if(result>=0xFFFFF)result=-1;
 }
 }
 M2C_FIELD(arg0,s32*,12)=result;
 }
 if((s32)M2C_FIELD(arg0,u8*,1)==2)fn_8022BF7C((void*)arg0);
 if(arg2==0)M2C_FIELD(arg0,s32*,16)=arg1;
 else if(arg2==1)M2C_FIELD(arg0,s32*,16)+=arg1;
 else if(arg2==2)M2C_FIELD(arg0,s32*,16)=M2C_FIELD(arg0,s32*,12)+arg1;
 else{fn_80237FF8((s32)(lbl_803CA7C8+0x602));return -3;}
 pos=M2C_FIELD(arg0,s32*,16);
 if(pos<0)M2C_FIELD(arg0,s32*,16)=0;
 else {end=M2C_FIELD(arg0,s32*,12); if(pos>end)M2C_FIELD(arg0,s32*,16)=end;}
 index2=lbl_8044ED58%16;entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=6;M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,12);
 M2C_FIELD(entry2,s32*,4)=arg0;M2C_FIELD(entry2,s32*,8)=arg1;M2C_FIELD(entry2,s32*,12)=arg2;
 lbl_8044ED58=index2+1;
 return M2C_FIELD(arg0,s32*,16);
}
#pragma global_optimizer reset
s32 fn_8022C70C(void *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
s64 fn_8022FD58(void *);
extern const u8 lbl_803CA7C8[];
s32 status, result;
fn_802371E4();
if(arg0==0) {
fn_80237FF8((s32)(lbl_803CA7C8+0x356));
result=-3;
} else {
result=M2C_FIELD(arg0,s32 *,0xC);
if(result==0xFFFFF) {
for(;;) {
if(arg0==0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(M2C_FIELD(arg0,void **,4));
if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void **,4))==0) break;
fn_8022CC3C();
}
M2C_FIELD(arg0,s32 *,0xC)=(fn_8022FD58(M2C_FIELD(arg0,void **,4))+0x7FF)/0x800;
result=M2C_FIELD(arg0,s32 *,0xC);
if(result>=0xFFFFF) result=-1;
}
}
fn_802371E8();
return result;
}

s32 fn_8022C808(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8022C864(u32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    extern u8 *lbl_8044E838[];
    u8 *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r3 = lbl_8044E838[arg0];
    if (temp_r3 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 8);
    if (temp_r0 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x760));
        return -3;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    s32 sp8[4];
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C98C(arg0, arg1, arg2, arg3, arg4, arg5, sp8);
    fn_802371E8();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_8022C98C(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6) {
extern u8 *lbl_8044E838[];
void fn_80249920(s32,M2C_UNK,s32,s32);
u8 *entry;
s32 total,result;
s32 *p;
s32 n,blocks,i;
s32 *sizes;
u16 *shorts;
result=fn_8022C864(arg0,arg1);
if(result<0) {
if(arg2) *(s8*)arg2=0;
*(s32*)arg3=0;
*(s32*)arg4=-1;
*(s32*)arg5=-1;
*arg6=-1;
return result;
}
entry=lbl_8044E838[arg0];
if((s32)entry[0xF]==1) {
n=M2C_FIELD(entry,s32 *,0x118);
total=n/2048;
if(n%2048>0) total++;
sizes=(s32*)(entry+0x11C);
p=sizes;
for(i=0;i<arg1;i++,p++) {
n=*p; blocks=n/2048;
if(n%2048>0) blocks++;
total+=blocks;
}
n=sizes[arg1]; blocks=n/2048;
if(n%2048>0) blocks++;
*(s32*)arg5=blocks;
*arg6=sizes[arg1];
} else {
total=M2C_FIELD(entry,u16 *,0x118);
shorts=(u16*)(entry+0x11A);
for(i=0;i<arg1;i++) total+=shorts[i];
*(s32*)arg5=shorts[arg1];
*arg6=shorts[arg1]<<11;
}
if(arg2) fn_80249920(arg2,0x100,(s32)(entry+0x10),0x100);
*(s32*)arg3=M2C_FIELD(entry,s32 *,0x110);
*(s32*)arg4=M2C_FIELD(entry,s32 *,0x114)+total;
return result;
}
#pragma use_lmw_stmw reset

void *fn_8022CBF0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern u8 *lbl_8044E838[];
    void *var_r31;

    fn_802371E4();
    var_r31 = lbl_8044E838[arg0] + 0x10;
    fn_802371E8();
    return var_r31;
}

#pragma use_lmw_stmw reset

void fn_8022CC38(s32 arg0, s32 arg1) {
    M2C_UNK DCInvalidateRange();
    DCInvalidateRange(arg0, arg1);
}

#pragma dont_inline on
M2C_UNK fn_8022CC3C(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022CC64(void);

    fn_802371E4();
    fn_8022CC64();
    fn_802371E8();
}
#pragma dont_inline off

void fn_802371DC(void);
void fn_802371E0(void);
void fn_8022FC94(void);
void fn_8022FC10(void);
void fn_8022FCBC(void);
void fn_8022CC64(void) {
Unk8022CC64 *p = (Unk8022CC64 *)&lbl_80450DF8;
fn_802371DC();
if (p->unk0 != 0) { fn_802371E0(); return; }
p->unk0=1;
fn_802371E0();
if(p->unk8) p->unk8(p->unkC);
p->unk0=3; fn_8022FC94();
p->unk0=4; fn_8022FC10();
p->unk0=5; fn_8022C3B4();
p->unk0=6; fn_8022FC10();
p->unk0=7; fn_8022FC94();
p->unk0=9; fn_8022FCBC();
p->unk0=0;
if(p->unk10) p->unk10(p->unk14);
}

void fn_8022CD34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_8022CD3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

s32 fn_8022CD44(void) {
    void fn_8022D148(void);
    fn_8022D148();
    return 0;
}

s32 fn_8022CD68(void) {
    M2C_UNK fn_802318F8();
    fn_802318F8();
    return 0;
}

s32 fn_8022CD8C(void) {
    M2C_UNK fn_8022CC3C();
    fn_8022CC3C();
    return 0;
}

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
void fn_8022CDB0(void) {
 Unk8022CEE0 *state = &lbl_80450E10;
 M2C_FIELD(state, void **, 0x18) = lbl_803CAFA0;
 fn_80249904();
 if (state->count == 0) {
 fn_80237184(); fn_802371DC(); fn_80243A18(); fn_802426C4();
 fn_802418A4(); fn_80237F68(); fn_8022E780(); fn_8022D278();
 fn_80229948(); fn_8024985C(); fn_8023FCAC(); fn_80245CF0();
 ((void (*)(s32,s32))fn_80249864)((s32)fn_8022CD34,0);
 fn_8023FBB4((s32)fn_8022CD3C,0);
 memset(state->records,0,0xC40);
 fn_80245390(2,1,(s32)fn_8022CD68,0,(s32)lbl_803CAFF8);
 state->unk10 = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(4,(s32)fn_8022CD8C,0,lbl_803CAFF8+0xF);
 state->unk8 = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(5,(s32)fn_8022CD44,0,lbl_803CAFF8+0x1F);
 M2C_FIELD(state,s32 *,0x14)=0; state->unkC=0;
 fn_80231690(0x3C); fn_802371E0();
 }
 state->count++;

}
#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off
#pragma scheduling 7450
#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_8022CEE0(void) {
void fn_80230878(void);void fn_80249860(void);void fn_8022E7CC(void);void fn_8023FD20(void);void fn_802371DC(void);
void fn_802451B4(M2C_UNK,s32);void fn_80245DA8(void);void fn_8022D2CC(void);void fn_80237FB0(void);
void fn_80241900(void);M2C_UNK fn_80242720(void);void fn_80243A74(void);void fn_802371E0(void);void fn_802371B0(void);
void fn_80244ED8(s32);M2C_UNK fn_802305E0(s32);
extern u8 lbl_803CAFF8[];
Unk8022CEE0 *state=&lbl_80450E10;
s32 *cntp=&state->count;
u8 *p;s32 i;
if(*cntp<=0){fn_80244ED8((s32)(lbl_803CAFF8+0x33));}
else if(--*cntp==0){
fn_80230878();fn_80249860();fn_802299FC();fn_8022E7CC();fn_8023FD20();fn_802371DC();
fn_802451B4(2,1);fn_802451B4(4,state->unk10);fn_802451B4(5,state->unk8);
fn_80245DA8();fn_8022D2CC();fn_80237FB0();fn_80241900();fn_80242720();fn_80243A74();fn_802371E0();fn_802371B0();
p=(u8*)state->records;
for(i=0;i<16;i++,p+=0xC4){if((s8)*p!=0){fn_80244ED8((s32)(lbl_803CAFF8+0x7E));fn_802305E0((s32)p);}}
}
}
#pragma pop
void fn_8022CFE0(void *arg0, void *arg1) {
    void fn_802308DC(void *, s32);
    M2C_UNK fn_80230BA8(s32);
    void fn_802320CC(void *, s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8023807C(s32, s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void fn_80240744(s32);
    M2C_UNK fn_80240878(s32);
    M2C_UNK fn_80240AF0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_80249918(void *, s32, void *);
    extern const char lbl_803CB0A0[];
    s32 h94;
    s32 b0;
    s32 p94;
    s32 c94;
    void *obj;
    void *vt;

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB0A0 + 0xF5));
    } else {
        fn_80249918(M2C_FIELD(arg0, void **, 0xAC), 0x100, arg1);
        M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xAC);
        h94 = M2C_FIELD(arg0, s32 *, 0x94);
        fn_80240878(h94);
        b0 = M2C_FIELD(arg0, s32 *, 0xB0);
        p94 = M2C_FIELD(arg0, s32 *, 0x94);
        if (arg0 == NULL) {
            fn_80237FF8((s32) lbl_803CB0A0);
        } else if (fn_802404C0(p94, b0, 0, 0, 0xFFFFF) < 0) {
            fn_8023807C((s32) (lbl_803CB0A0 + 0x30), b0);
        }
        fn_80240BA8((u8 *) h94, 1);
        c94 = M2C_FIELD(arg0, s32 *, 0x94);
        if (arg0 == NULL) {
            fn_80237FF8((s32) (lbl_803CB0A0 + 0x99));
        } else {
            fn_80230BA8((s32) arg0);
            fn_802371DC();
            M2C_FIELD(arg0, u8 *, 2) = 4;
            fn_802308DC(arg0, M2C_FIELD(arg0, s32 *, 0x10));
            obj = M2C_FIELD(arg0, void **, 0x14);
            vt = M2C_FIELD(obj, void **, 0);
            M2C_FIELD(vt, void (**)(void *, void *), 0x14)(obj, vt);
            fn_80240AF0((void *) c94, M2C_FIELD(arg0, s16 *, 0x3E) << 11);
            fn_80240744(c94);
            fn_802320CC(arg0, 1);
            fn_802371E0();
        }
    }
    fn_802371E8();
}

#pragma push
#pragma opt_propagation off
void fn_8022D148(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802409C0(void);
    extern CallbackPair lbl_80451A70;
    CallbackPair *pair;
    void (*func)(s32);

    pair = &lbl_80451A70;
    fn_802371E4();
    func = pair->func0;
    if (func) {
        func(pair->arg0);
    }
    fn_802409C0();
    func = pair->func1;
    if (func) {
        func(pair->arg1);
    }
    fn_802371E8();
}
#pragma pop
void fn_8022D1B0(s32 arg0) {
    extern s32 lbl_8040C3E0[];
    lbl_8040C3E0[0] = arg0;
}

s32 fn_8022D1BC(void) {
    s32 fn_802495F0(void);
    s32 fn_8024587C(void);
    s32 fn_80245900(void);
    M2C_UNK fn_80245990();
    M2C_UNK fn_80245A20();
    M2C_UNK fn_80245AB0();
    M2C_UNK fn_80245B40();
    M2C_UNK fn_80245BD0();
    M2C_UNK fn_80245C60();
    extern s32 lbl_8040C3E0[];
    s32 mode;
    s32 type;

    mode = lbl_8040C3E0[0];
    if (mode == -1) {
        type = fn_802495F0();
        mode = 1;
        if (type == 1) {
            mode = 2;
        }
    }
    switch (mode) {
    case 1:
        fn_8024587C();
        fn_80245900();
        fn_80245990();
        fn_80245A20();
        fn_80245B40();
        fn_80245BD0();
        fn_80245C60();
        fn_80245AB0();
        break;
    case 2:
        fn_80245B40();
        break;
    case 3:
        fn_80245BD0();
        fn_80245C60();
        break;
    }
    return 0;
}

void fn_8022D250(void) {
    extern s32 lbl_80451A80[];

    lbl_80451A80[0] = lbl_80451A80[0] + 1;
}

void fn_8022D264(void) {
    extern s32 lbl_80451A80[];
    lbl_80451A80[0] = lbl_80451A80[0] - 1;
}

void fn_8022D278(void) {
    void fn_80234E00(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    if (lbl_80451A88[0] == 0) {
        fn_80234E00();
        memset(lbl_80451AA0, 0, 0xB40);
    }
    lbl_80451A88[0]++;
}

void fn_8022D2CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    lbl_80451A88[0]--;
    if (lbl_80451A88[0] == 0) {
        memset(lbl_80451AA0, 0, 0xB40);
    }
}

typedef const void *Arg8022D9F4;
void fn_8022D9F4(Arg8022D9F4, s32 *, s32 *, s32 *);

#pragma use_lmw_stmw on
void *fn_8022D300(s32 arg0,s32 count,void **values) {
extern u8 lbl_80451AA0[];
s32 fn_802436D4(void *);
s32 fn_80243798(void *);
s32 fn_8024385C(void *);
void *fn_80234EA0(s32,s32,s32,s32);
void fn_8023559C(void *,s32,s32);
 
u8 *self;
s32 a,b,c,i;
void *first=values[0];
for(i=0;i<16;i++)if(M2C_FIELD(lbl_80451AA0+i*0xB4,s8 *,0)==0)break;
if(i==16)return 0;
self=lbl_80451AA0+i*0xB4;
a=fn_802436D4(first);
b=fn_80243798(first)/2;
c=fn_8024385C(first)/2;
M2C_FIELD(self,void **,4)=fn_80234EA0(count,a,b,b+c);
if(!M2C_FIELD(self,void **,4))return 0;
fn_8023559C(M2C_FIELD(self,void **,4),(s32)fn_8022D9F4,(s32)self);
M2C_FIELD(self,s32 *,8)=arg0;
M2C_FIELD(self,u8 *,2)=count;
for(i=0;i<count;i++)((void **)self)[i+3]=values[i];
M2C_FIELD(self,u8 *,1)=0;
M2C_FIELD(self,s32 *,0xA0)=0;
M2C_FIELD(self,s32 *,44)=0;
M2C_FIELD(self,s32 *,48)=0;
M2C_FIELD(self,s32 *,52)=0;
M2C_FIELD(self,s32 *,56)=0x7FFFFFFF;
M2C_FIELD(self,s32 *,60)=-1;
M2C_FIELD(self,s32 *,64)=0;
M2C_FIELD(self,s32 *,68)=0;
M2C_FIELD(self,u8 *,3)=0;
M2C_FIELD(self,s32 *,168)=0;
M2C_FIELD(self,s32 *,172)=0;
M2C_FIELD(self,s32 *,72)=0;
M2C_FIELD(self,s32 *,76)=0;
M2C_FIELD(self,s32 *,88)=0;
M2C_FIELD(self,s32 *,92)=0;
M2C_FIELD(self,u8 *,0)=1;
return self;
}
#pragma use_lmw_stmw reset

void fn_8022D598(void *arg0) {
    void fn_80235044(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_80235044(temp_r4);
        }
        fn_802371DC();
        memset(arg0, 0, 0xB4);
        fn_802371E0();
    }
}

M2C_UNK fn_8022D5FC(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 1);
}

void fn_8022D608(void *arg0, s32 arg1) {
    void fn_80233A04();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    fn_80233A04(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D614(void *arg0, s32 arg1) {
    void fn_80233A24();
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    fn_80233A24(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D620(void *arg0) {
    void fn_80233AB4();
    fn_80233AB4(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 1;
}

void fn_8022D670(void *arg0) {
    void fn_80235A74(void *);
    fn_80235A74(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8022D6A8(void *arg0) {
 s32 fn_802356A0(void *); s32 fn_802355B8(void *); s32 fn_80235478();
 s32 fn_802355B0(s32); s32 fn_802355C0(s32);
 void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
 M2C_UNK *fn_80234DF4(void); M2C_UNK fn_8023807C(s32,s32); void fn_802353C0(void *); M2C_UNK fn_802353CC(void *);
 M2C_UNK memcpy();
 extern u8 lbl_803CB248[]; extern void (*lbl_80451A9C[])(void *, s32);
 BufRange range, rest;
 void *handle; void *stream; s32 n; s32 a, b, c; s32 type;
 stream=M2C_FIELD(arg0,void**,8);handle=M2C_FIELD(arg0,void**,4);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,s32,BufRange*),0x18)(stream,1,0xC800,&range);
 if(range.size<=0){
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
  return;
 }
 if(M2C_FIELD(handle,s16*,0x9A)==0&&M2C_FIELD(handle,s16*,0x98)!=0xD){
  char *p; s32 i;
  for(p=(char*)range.start,i=0;i<0;p++,i++){ if(*p!=0)break; }
  fn_802449D0(&range,i,&rest,&range);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&rest);
  if(range.size<0x10){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   return;
  }
 }
 if(M2C_FIELD(handle,s16*,0x9A)==0&&M2C_FIELD(handle,s16*,0x98)!=0xD){
  n=fn_80235478(handle,range.start);
  if(n==0||n>range.size){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   return;
  }
  if(n<0){
   M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
   if(fn_80234DF4()==0) fn_8023807C((s32)lbl_803CB248,(s32)(lbl_803CB248+0x1E));
   M2C_FIELD(arg0,u8*,1)=4;
   return;
  }
 } else {
  if(M2C_FIELD(handle,s16*,0x98)==0xD){ fn_802353CC(handle); n=0; }
  else { fn_802353C0(handle); n=0; }
 }
 M2C_FIELD(arg0,s32*,0xA0)=n;
 if(M2C_FIELD(arg0,void**,0x50)){
  a=fn_802355B0((s32)handle);b=fn_802355C0((s32)handle);c=fn_802355B8(handle);
  M2C_FIELD(arg0,void (**)(s32,s32,s32,s32,s32),0x50)(M2C_FIELD(arg0,s32*,0x54),a,b,c,fn_802356A0(handle));
 }
 if(fn_802355B0((s32)handle)==4) M2C_FIELD(arg0,u8*,3)=1;
 if(fn_802355B0((s32)handle)==2) memcpy((u8*)arg0+0x60,(void*)range.start,range.size<0x40?range.size:0x40);
 type=fn_802355B0((s32)handle);
 if((u32)(type-10)<=3||type==20||type==15){
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&range);
 } else {
  fn_802449D0(&range,n,&range,&rest);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&range);
  M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
 }
 if(M2C_FIELD(handle,s32*,0xE0)&&lbl_80451A9C[0]) lbl_80451A9C[0](handle,M2C_FIELD(handle,s32*,0x14));
 M2C_FIELD(arg0,u8*,1)=2;
}
#pragma pop

s32 fn_802355C0(s32);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8022D9F4(Arg8022D9F4 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
 s32 fn_802355A8(void *);
 s32 fn_802355C0(s32);
 s32 fn_802436D4(void *);
 s32 info;
 u8 *objects;
 void *first;
 s32 i;
 s32 count;
 s32 half;
 Arg8022D9F4 self;
 self=arg0;
 objects=(u8 *)self;
 info=(s32)self+0x1C;
 i=0;
 first=M2C_FIELD(self,void **,0xC);
 for(;i<fn_802355C0(M2C_FIELD(self,s32 *,4));info+=8,objects+=4,i++) {
 void **obj=M2C_FIELD(objects,void ***,0xC);
 M2C_FIELD(*obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x4000,(void *)info);
 }
 *arg1=(M2C_FIELD(self,s32 *,0x1C)-fn_802436D4(first))/2;
 half=M2C_FIELD(self,s32 *,0x20)/2;
 count=M2C_FIELD(self,s32 *,0x38);
 if(half<count) count=half;
 *arg2=count;
 count=M2C_FIELD(self,s32 *,0x3C);
 if(count>=0) *arg3=count-M2C_FIELD(self,s32 *,0x40);
 else *arg3=0x1FFFFFFF;
 fn_802355A8(M2C_FIELD(self,void **,4));
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_8022DAEC(void *arg0) {
s32 fn_802355B0(s32);s32 fn_802355C0(s32);s32 fn_80235620(void*);s32 fn_80235698(void*);s32 fn_802356A0(void*);
void fn_802359E8(void*,s32,s32);void fn_80235A5C(void*);
s32 fn_80237F30(u16*,s32,s16*);M2C_UNK fn_8023807C(s32,s32);
void fn_802449D0(BufRange*,s32,BufRange*,BufRange*);
extern u8 lbl_803CB248[];
BufRange rest,tail;
s16 header;
s32 stop=0;
void *handle=M2C_FIELD(arg0,void**,4);
void *stream=M2C_FIELD(arg0,void**,8);
s32 limit=M2C_FIELD(arg0,s32*,0x3C);
s32 total,count,i,bytes,samples;
void (*callback)(s32);
if(limit>=0&&M2C_FIELD(arg0,s32*,0x40)>=limit) {
callback=M2C_FIELD(arg0,void(**)(s32),0x48);
if(callback)callback(M2C_FIELD(arg0,s32*,0x4C));
}
if((s32)M2C_FIELD(arg0,u8*,3)==1) {
if(M2C_FIELD(*(void**)stream,s32(**)(void*,s32),0x24)(stream,1)==0) {
M2C_FIELD(arg0,u8*,1)=3;return;
}
}
M2C_FIELD(*(void**)stream,void(**)(void*,s32,s32,BufRange*),0x18)(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
if(fn_802355B0((s32)handle)==0&&M2C_FIELD(arg0,s32*,0x18)>=4&&*M2C_FIELD(arg0,u16**,0x14)==0x8001) {
M2C_FIELD(arg0,u8*,1)=3;
if(fn_80237F30(M2C_FIELD(arg0,u16**,0x14),M2C_FIELD(arg0,s32*,0x18),&header)==0) {
if(header>M2C_FIELD(arg0,s32*,0x18)) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,header,&((CriStreamStateDAEC*)arg0)->range,&rest);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x20)(stream,0,&((CriStreamStateDAEC*)arg0)->range);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
}
if(M2C_FIELD(arg0,s32*,0xA4)) {
do {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,s32,BufRange*),0x18)(stream,1,0x7fffffff,&((CriStreamStateDAEC*)arg0)->range);
count=M2C_FIELD(arg0,s32*,0x18);
if(count==0)return;
for(i=0;i<count;i++){if(M2C_FIELD(arg0,s8**,0x14)[i]!=0)break;}
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,i,&((CriStreamStateDAEC*)arg0)->range,&rest);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x20)(stream,0,&((CriStreamStateDAEC*)arg0)->range);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
} while(i>=count);
}
return;
}
total=fn_802356A0(M2C_FIELD(arg0,void**,4));
if(M2C_FIELD(arg0,s32*,0x34)>=total) {
if(fn_802355B0((s32)handle)!=1||M2C_FIELD(arg0,s32*,0xB0)!=1)stop=1;
} else if(fn_802355B0((s32)handle)==10) {
samples=M2C_FIELD(arg0,s32*,0x34);
if(samples>0&&samples+0x240>=total)stop=1;
if(total<=0)stop=1;
}
if(stop) {
M2C_FIELD(arg0,u8*,1)=3;
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
count=fn_80235698(M2C_FIELD(arg0,void**,4));
{
void *out=M2C_FIELD(arg0,void**,0xC);
if(M2C_FIELD(*(void**)out,s32(**)(void*,s32),0x24)(out,0)/2<count) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);return;
}
}
if(M2C_FIELD(arg0,s32*,0xB0)!=1&&fn_802355B0((s32)handle)==1) {
if(fn_80235620(handle)==16) {
bytes=fn_802355C0(M2C_FIELD(arg0,s32*,4));
samples=M2C_FIELD(arg0,s32*,0x34);
if(samples+(M2C_FIELD(arg0,s32*,0x18)/bytes)/2>total) {
fn_802449D0(&((CriStreamStateDAEC*)arg0)->range,bytes*(total-samples)*2,&((CriStreamStateDAEC*)arg0)->range,&tail);
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&tail);
}
} else fn_8023807C((s32)(lbl_803CB248+0x3F),(s32)(lbl_803CB248+0x60));
}
if(fn_802355B0((s32)handle)==10) {
M2C_FIELD(*(void**)stream,void(**)(void*,s32,BufRange*),0x1C)(stream,1,&((CriStreamStateDAEC*)arg0)->range);
}
fn_802359E8(handle,M2C_FIELD(arg0,s32*,0x14),M2C_FIELD(arg0,s32*,0x18));
fn_80235A5C(handle);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022DF10(void *arg0) {
 s32 fn_802356A0(void *); s32 fn_80235B10(void *);s32 fn_80235B18(void *);
 s32 fn_802355B0(s32);s32 fn_802355C0(s32);void fn_80235AC8(void *);
 void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
 BufRange first,rest;
 BufRange *range; void *p; s32 size; void *handle;
 s32 i; void *stream; s32 total,bytes,samples;
 handle=M2C_FIELD(arg0,void**,4);stream=M2C_FIELD(arg0,void**,8);
 total=fn_802356A0(handle);bytes=fn_80235B10(handle);samples=fn_80235B18(handle);
 if(fn_802355B0((s32)handle)!=1||M2C_FIELD(arg0,s32*,0xB0)!=1) {
 s32 remain=total-M2C_FIELD(arg0,s32*,0x34);
 if(samples<remain)remain=samples;
 samples=remain;
 }
 fn_802449D0((BufRange*)((u8*)arg0+0x14),bytes,&first,&rest);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&first);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
 p=arg0;range=(BufRange*)((u8*)arg0+0x1C);size=samples*2;
 for(i=0;i<fn_802355C0(M2C_FIELD(arg0,s32*,4));range++,p=(u8*)p+4,i++) {
 void (*callback)(s32,s32,s32,s32);
 fn_802449D0(range,size,&first,&rest);
 callback=M2C_FIELD(arg0,void (**)(s32,s32,s32,s32),0x58);
 if(callback)callback(M2C_FIELD(arg0,s32*,0x5C),i,M2C_FIELD(&first,s32*,0),M2C_FIELD(&first,s32*,4));
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,1,&first);
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,0,&rest);
 }
 M2C_FIELD(arg0,s32*,0x2C)+=samples;M2C_FIELD(arg0,s32*,0x30)+=bytes;
 M2C_FIELD(arg0,s32*,0x34)+=samples;M2C_FIELD(arg0,s32*,0x40)+=samples;M2C_FIELD(arg0,s32*,0x44)+=bytes;
 fn_80235AC8(handle);
}
#pragma use_lmw_stmw reset

void fn_8022E0C8(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022E1F8(void *);
    void fn_8022E330(void *);
    void fn_8022D6A8(void *);
    void fn_8022DAEC(void *);
    void fn_8022DF10(void *);
    s32 fn_802359E0(void *);
    s32 fn_80235B10(void *);
    s32 fn_80235B18(void *);
    void fn_802360C0(void *);
    void *obj;
    s16 kind;
    s32 a, b;

    if (M2C_FIELD(arg0, s32 *, 0xA8) > 0) {
        fn_802371DC();
        fn_8022E1F8(arg0);
        fn_802371E0();
    }
    if (M2C_FIELD(arg0, s8 *, 0x1) == 2) {
        obj = M2C_FIELD(arg0, void **, 0x4);
        if (fn_802359E0(obj) == 0) {
            fn_8022DAEC(arg0);
        }
        fn_802360C0(obj);
        if (fn_802359E0(obj) == 3) {
            fn_8022DF10(arg0);
        }
        kind = M2C_FIELD(obj, s16 *, 0x98);
        if (((u16) (kind - 0xA) <= 2) || (kind == 0x14) || (kind == 0xF)) {
            obj = M2C_FIELD(arg0, void **, 0x4);
            a = fn_80235B10(obj);
            b = fn_80235B18(obj);
            M2C_FIELD(arg0, s32 *, 0x2C) += b;
            M2C_FIELD(arg0, s32 *, 0x30) += a;
            M2C_FIELD(arg0, s32 *, 0x34) += b;
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x1) == 1) {
        fn_8022D6A8(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        fn_802371DC();
        fn_8022E330(arg0);
        fn_802371E0();
    }
}

#pragma use_lmw_stmw on
void fn_8022E1F8(void *arg0) {
 BufRange range;
 void *p;
 s32 whole;
 void *q;
 s32 j;
 s32 i,size,half;
 size=M2C_FIELD(arg0,s32*,0xA8)*2;
 for(i=0,p=arg0;i<M2C_FIELD(arg0,s8*,2);p=(u8*)p+4,i++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x18))(M2C_FIELD(p,void**,0xC),0,0x7FFFFFFF,&range);
 size=size<range.size?size:range.size;
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x1C))(M2C_FIELD(p,void**,0xC),0,&range);
 }
 half=size/2; whole=half*2;
 if(whole>0){
 for(j=0,q=arg0;j<M2C_FIELD(arg0,s8*,2);q=(u8*)q+4,j++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x18))(M2C_FIELD(q,void**,0xC),0,whole,&range);
 memset((void*)range.start,0,whole);
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x20))(M2C_FIELD(q,void**,0xC),1,&range);
 }
 M2C_FIELD(arg0,s32*,0xA8)-=half;
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022E330(void *arg0) {
    BufRange range;
    void *p;
    s32 i;
    s32 j;
    s32 size;
    s32 half;
    s32 whole;

    size = M2C_FIELD(arg0, s32 *, 0xAC) * 2;
    for (i = 0, p = arg0; i < M2C_FIELD(arg0, s8 *, 2); p = (u8 *)p + 4, i++) {
        ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,0x7FFFFFFF,&range);
        size = size < range.size ? size : range.size;
        ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x1C))(M2C_FIELD(p,void **,0xC),1,&range);
    }
    half = size / 2;
    whole = half * 2;
    if (whole > 0) {
        for (j = 0, p = arg0; j < M2C_FIELD(arg0, s8 *, 2); p = (u8 *)p + 4, j++) {
            ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,whole,&range);
            ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x20))(M2C_FIELD(p,void **,0xC),0,&range);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) -= half;
    }
}

#pragma use_lmw_stmw on
void fn_8022E458(void) {
extern volatile s32 lbl_80451A88[];
void fn_802371DC(void); void fn_802371E0(void);
void fn_8022E1F8(void *); void fn_8022E330(void *);
void fn_8022D6A8(void *); void fn_8022DAEC(void *); void fn_8022DF10(void *);
s32 fn_802359E0(void *); s32 fn_80235B10(void *); s32 fn_80235B18(void *);
void fn_802360C0(void *);
u8 *entries;
u8 *base;
s32 i;
void *arg0;
s32 offset;
void *obj, *obj2;
s16 kind;
s32 a,b;
void (*cb)(s32);
base=(u8 *)lbl_80451A88;
cb=M2C_FIELD(base,void(**)(s32),4);
if(cb) cb(M2C_FIELD(base,s32*,8));
entries=base+0x18;
i=0; offset=0;
do {
arg0=entries+offset;
if((s32)entries[offset]==1) {
if(M2C_FIELD(arg0,s32*,0xA8)>0) {
fn_802371DC(); fn_8022E1F8(arg0); fn_802371E0();
}
if(M2C_FIELD(arg0,s8*,1)==2) {
obj=M2C_FIELD(arg0,void**,4);
if(fn_802359E0(obj)==0) fn_8022DAEC(arg0);
fn_802360C0(obj);
if(fn_802359E0(obj)==3) fn_8022DF10(arg0);
kind=M2C_FIELD(obj,s16*,0x98);
if((u16)(kind-10)<=2 || kind==20 || kind==15) {
obj2=M2C_FIELD(arg0,void**,4);
a=fn_80235B10(obj2); b=fn_80235B18(obj2);
M2C_FIELD(arg0,s32*,0x2C)+=b;
M2C_FIELD(arg0,s32*,0x30)+=a;
M2C_FIELD(arg0,s32*,0x34)+=b;
}
} else if(M2C_FIELD(arg0,s8*,1)==1) fn_8022D6A8(arg0);
if(M2C_FIELD(arg0,s32*,0xAC)>0) {
fn_802371DC(); fn_8022E330(arg0); fn_802371E0();
}
}
i++; offset+=0xB4;
} while(i<16);
cb=M2C_FIELD(base,void(**)(s32),0xC);
if(cb) cb(M2C_FIELD(base,s32*,0x10));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8022E5D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

s32 fn_8022E5E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_8022E5E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8022E5F0(void *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    fn_802359C0(M2C_FIELD(arg0, void **, 4), arg1);
}

void fn_8022E5FC(void *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E604(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
}

void fn_8022E610(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
}

void fn_8022E61C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void fn_8022E624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

void fn_8022E62C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

s32 fn_8022E634(void *arg0) {
    M2C_UNK fn_802355B0(s32);
    return fn_802355B0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E63C(void *arg0) {
    M2C_UNK fn_802355B8(void *);
    return fn_802355B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E644(void *arg0) {
    M2C_UNK fn_802355C0(s32);
    return fn_802355C0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E64C(void *arg0) {
    M2C_UNK fn_8023562C(s32);
    return fn_8023562C(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E654(void *arg0) {
    s32 fn_80235698(void *);

    return fn_80235698(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E65C(void *arg0) {
    M2C_UNK fn_802356A0(void *);
    return fn_802356A0(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E664(void *arg0) {
    M2C_UNK fn_802356A8(s32);
    return fn_802356A8(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E66C(void *arg0) {
    M2C_UNK fn_802356B0(void *);
    return fn_802356B0(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E674(void *arg0) {
    s32 fn_802356B8(void *);

    if (arg0 == NULL) {
        return 0;
    }
    return fn_802356B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E690(void *arg0) {
    M2C_UNK fn_802356D0(s32);
    return fn_802356D0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E698(void *arg0) {
    M2C_UNK fn_802356D8(s32);
    return fn_802356D8(M2C_FIELD(arg0, s32 *, 4));
}

s16 fn_8022E6A0(void *arg0) {
    s32 fn_802356E0(void *);
    s16 fn_802356E8(void *);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356E8(M2C_FIELD(arg0, void **, 4));
    }
    return 0;
}

s16 fn_8022E6FC(void *arg0, s32 arg1) {
    s32 fn_802356E0(void *);
    s16 fn_802356F0(s32, s32);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356F0(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return -0x80;
}

s32 fn_8022E768(s32 arg0) {
    return arg0 + 0x60;
}

void fn_8022E770(void *arg0) {
    M2C_UNK fn_80235700(s32);
    fn_80235700(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E778(void *arg0) {
    void fn_8023574C(void *);
    fn_8023574C(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E780(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void fn_8022E7CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

#pragma use_lmw_stmw on
void fn_8022E7F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 blocks;
    s32 total;
    s32 first;

    fn_802371DC();
    M2C_FIELD(arg0, s8 *, 0x1) = 1;
    M2C_FIELD(arg0, s8 *, 0x2) = 0;
    M2C_FIELD(arg0, void **, 0x4) = arg4;
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s64 *, 0x10) = arg3;
    blocks = arg3 / 2048 + (arg3 % 2048 > 0);
    M2C_FIELD(arg0, s32 *, 0x18) = blocks;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    M2C_FIELD(arg0, s32 *, 0x34) = blocks;
    if (arg4 != NULL) {
        first = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 1);
        total = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 0);
        total += first;
        M2C_FIELD(arg0, s32 *, 0x44) = total;
        M2C_FIELD(arg0, s32 *, 0x1C) = total;
        M2C_FIELD(arg0, s32 *, 0x20) = total;
    }
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x0) = 1;
    fn_802371E0();
}
#pragma opt_strength_reduction off
s32 fn_8022E908(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 *stats;
    u8 *result;
    s32 offset;
    u8 *base;
    s32 i;
    s32 count;

    stats = lbl_8040C3E8;
    fn_802371E4();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        base = lbl_804525F0;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = base + offset;
            if ((s8) base[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 1;
        }
    } else {
        s32 offset2;
        u8 *base2;
        s32 i2;
        s32 count2;
        offset2 = stats[1] * 0x68;
        count2 = stats[2];
        base2 = lbl_804525F0;
        result = NULL;
        for (i2 = 0; i2 < count2; i2++) {
            result = base2 + offset2;
            if ((s8) base2[offset2] == 0) {
                break;
            }
            offset2 += 0x68;
        }
        if (i2 == count2) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 0;
        }
    }
    fn_802371E8();
    return (s32)result;
}
#pragma opt_strength_reduction reset
s32 fn_8022EA50(arg0)
void *arg0;
{
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    if (arg0 != NULL) {
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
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
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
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
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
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
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4A) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
                break;
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0) = 0;
        memset(arg0, 0, 0x68);
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC3C();

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
    do {
        fn_8022CC3C();
    } while (M2C_FIELD(arg0, s8 *, 0x49) != 0);
    fn_802371E8();
}

#pragma push
#pragma scheduling off
#pragma push
#pragma peephole off
M2C_UNK fn_8022EDE4(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 prev;

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        prev = (s32) M2C_FIELD(arg0, u8 *, 0x4B);
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if (prev == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
}
#pragma pop
#pragma pop

void fn_8022EE88(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    fn_802371E4();
    p = M2C_FIELD(arg0, void **, 8);
    if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
        fn_8023E184(p);
    }
    fn_802371DC();
    M2C_FIELD(arg0, u8 *, 1) = 1;
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    fn_802371E0();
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
    for (;;) {
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                break;
            }
        }
        fn_8022CC3C();
    }
    fn_802371E8();
    fn_802371E4();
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
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            break;
        }
        fn_8022CC3C();
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

s32 fn_8022F00C(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        return 1;
    }
    if ((s8) M2C_FIELD(arg0, u8 *, 0x49) != 0) {
        return 0;
    }
    return (s8) M2C_FIELD(arg0, u8 *, 0x4D) != 0;
}

s32 fn_8022F04C(void *arg0) {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) && ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
        return 0;
    }
    return 1;
}

s32 fn_8022F074(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    result = M2C_FIELD(arg0, s8 *, 1);
    fn_802371E8();
    return result;
}

s32 fn_8022F0B0(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    result = M2C_FIELD(arg0, s32 *, 0x5C);
    fn_802371E8();
    return result;
}

s32 fn_8022F108(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        result = M2C_FIELD(arg0, s32 *, 0x5C);
    } else {
        result = 0;
    }
    fn_802371E8();
    return result;
}

s32 fn_8022F154(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

s32 fn_8022F1E0(void *arg0, s32 arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

M2C_UNK fn_8022F270(void *arg0) {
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
void fn_8022F2E8(s32 arg0) {
 void fn_802371DC(void); void fn_802371E0(void); void fn_802371E4(void); void fn_802371E8(void); void fn_8023E184(void *);
 fn_802371E4();
 if(M2C_FIELD(arg0,void **,8) && !M2C_FIELD(arg0,s8 *,0x4A)) fn_8023E184(M2C_FIELD(arg0,void **,8));
 fn_802371DC();
 M2C_FIELD(arg0,u8 *,1)=1; M2C_FIELD(arg0,u8 *,2)=0; M2C_FIELD(arg0,s32 *,0x28)=0;
 fn_802371E0(); fn_802371E4(); fn_802371DC();
 if((s32)M2C_FIELD(arg0,u8 *,1)==2 && (s32)M2C_FIELD(arg0,u8 *,2)==1) {
 M2C_FIELD(arg0,u8 *,0x4C)=1;
 if((s32)M2C_FIELD(arg0,u8 *,0x4B)==1) M2C_FIELD(arg0,u8 *,0x4B)=0;
 } else M2C_FIELD(arg0,u8 *,1)=1;
 fn_802371E0(); fn_802371E8();
 for (;;) { if((s32)M2C_FIELD(arg0,u8 *,1)==1 && M2C_FIELD(arg0,s32 *,0x28)==0) break; fn_8022CC3C(); }
 fn_802371E8();
}
#pragma opt_common_subs on
#pragma optimization_level reset
#pragma peephole off
#pragma peephole reset
#pragma opt_lifetimes reset

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    fn_802371E8();
}

M2C_UNK fn_8022F418(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    if (arg1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E8();
}

#pragma push
#pragma global_optimizer off
void fn_8022F46C(void *arg0) {
 void fn_802371DC(void);
 void fn_802371E0(void);
 void fn_802449D0(BufRange*,s32,BufRange*,BufRange*);
 s32 fn_8023E278(void*);
 s32 fn_8023ECFC(void*);
 s32 fn_8023E004(s32,s32,s32);
 s32 fn_8023E0C4(void*,s32,s32);
 extern s32 lbl_804525EC[];
 extern s32 lbl_80453630[];
 BufRange sp18,sp10,sp8;
 void *obj;
 void (*cb)(s32);
 s32 ret,r28,t4,r3v,t5,r0v;
 u32 t6;
 obj=M2C_FIELD(arg0,void**,4);
 ret=fn_8023E278((void*)M2C_FIELD(arg0,s32*,8));
 fn_802371DC();
 if(M2C_FIELD(arg0,s8*,2)==1){
  if(ret==1){
   M2C_FIELD(arg0,s8*,2)=0;
   fn_802371E0();
   r28=M2C_FIELD(arg0,s32*,0x24)<<11;
   fn_802449D0((BufRange*)((u8*)arg0+0x28),r28,&sp18,&sp10);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x20)(obj,1,&sp18);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,&sp10);
   t4=M2C_FIELD(arg0,s32*,0x5C)+M2C_FIELD(arg0,s32*,0x24);
   M2C_FIELD(arg0,s32*,0x5C)=t4;
   M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(arg0,s32*,0x38)+r28;
   r28=M2C_FIELD(arg0,s32*,0x18);
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   if(t4==M2C_FIELD(arg0,s32*,0x34)){
    cb=M2C_FIELD(arg0,void(**)(s32),0x3C);
    if(cb)cb(M2C_FIELD(arg0,s32*,0x40));
   }
   if(M2C_FIELD(arg0,s32*,0x5C)>=r28)M2C_FIELD(arg0,s8*,1)=3;
   else{
    t6=M2C_FIELD(arg0,u32*,0x60);
    if(((u32)M2C_FIELD(arg0,s32*,0x38)>>11)>=t6&&t6<0xFFFFF)M2C_FIELD(arg0,s8*,1)=3;
   }
   M2C_FIELD(arg0,s32*,0x50)=0;
  }else if(ret==3){
   M2C_FIELD(arg0,s8*,2)=0;
   fn_802371E0();
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   if(fn_8023ECFC((void*)M2C_FIELD(arg0,s32*,8))==0)M2C_FIELD(arg0,s8*,1)=4;
   else if(lbl_804525EC[0]>=0&&M2C_FIELD(arg0,s32*,0x50)>=lbl_804525EC[0])M2C_FIELD(arg0,s8*,1)=4;
   else if(M2C_FIELD(arg0,s32*,0x50)<0x7FFFFFFF)M2C_FIELD(arg0,s32*,0x50)=M2C_FIELD(arg0,s32*,0x50)+1;
  }else{
   fn_802371E0();
  }
 }else{
  fn_802371E0();
 }
 if(M2C_FIELD(arg0,s8*,1)!=4){
  fn_802371DC();
  if(M2C_FIELD(arg0,s8*,2)==0){
   M2C_FIELD(arg0,s8*,2)=1;
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   fn_802371E0();
   if(M2C_FIELD(arg0,s8*,0x48)==1||M2C_FIELD(arg0,s8*,0x4C)==1){
    M2C_FIELD(arg0,s8*,2)=0;
    return;
   }
   if(M2C_FIELD(arg0,s32*,0x18)==0){
    M2C_FIELD(arg0,s8*,2)=0;
    M2C_FIELD(arg0,s32*,0x24)=0;
    M2C_FIELD(arg0,s8*,1)=3;
    return;
   }
   if(obj==0||M2C_FIELD(obj,void**,0)==0){
    M2C_FIELD(arg0,s8*,2)=0;
    lbl_80453630[0]=lbl_80453630[0]+1;
    return;
   }
   if(M2C_FIELD(arg0,s32*,0x44)-M2C_FIELD(*(void**)obj,s32(**)(void*,s32),0x24)(obj,0)>=M2C_FIELD(arg0,s32*,0x20)){
    M2C_FIELD(arg0,s8*,2)=0;
    return;
   }
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,s32,BufRange*),0x18)(obj,0,M2C_FIELD(arg0,s32*,0x1C),&sp8);
   t4=M2C_FIELD(arg0,s32*,0x5C);
   t5=sp8.size/2048;
   r3v=M2C_FIELD(arg0,s32*,0x34)-t4;
   if(t5<r3v)r3v=t5;
   r0v=M2C_FIELD(arg0,s32*,0x18)-t4;
   if(r3v<r0v)r0v=r3v;
   ret=M2C_FIELD(arg0,s32*,0x30);
   if(r0v<ret)ret=r0v;
   fn_8023E004(M2C_FIELD(arg0,s32*,8),M2C_FIELD(arg0,s32*,0xC)+t4,0);
   if(M2C_FIELD(arg0,u32*,0x60)!=0xFFFFF){
    r0v=M2C_FIELD(arg0,s32*,0x60)-(M2C_FIELD(arg0,s32*,0x38)/2048);
    if(ret<r0v)r0v=ret;
    ret=r0v;
   }
   r3v=fn_8023E0C4((void*)M2C_FIELD(arg0,s32*,8),ret,sp8.start);
   M2C_FIELD(arg0,s32*,0x24)=r3v;
   M2C_FIELD(arg0,s32*,0x28)=sp8.start;
   M2C_FIELD(arg0,s32*,0x2C)=sp8.size;
   if(r3v<=0){
    M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
    M2C_FIELD(arg0,s32*,0x28)=0;
    M2C_FIELD(arg0,s32*,0x2C)=0;
    M2C_FIELD(arg0,s8*,2)=0;
    if(fn_8023E278((void*)M2C_FIELD(arg0,s32*,8))==3){
     if(fn_8023ECFC((void*)M2C_FIELD(arg0,s32*,8))==0){
      M2C_FIELD(arg0,s8*,1)=4;
     }else if(lbl_804525EC[0]>=0&&M2C_FIELD(arg0,s32*,0x50)>=lbl_804525EC[0]){
      M2C_FIELD(arg0,s8*,1)=4;
     }else if(M2C_FIELD(arg0,s32*,0x50)<0x7FFFFFFF){
      M2C_FIELD(arg0,s32*,0x50)=M2C_FIELD(arg0,s32*,0x50)+1;
     }
    }
   }
  }else{
   fn_802371E0();
  }
 }
}
#pragma pop
#pragma push
#pragma optimization_level 3
void fn_8022F8CC(void *arg0) {
    void fn_8022F46C(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023DE84(s32);
    s32 fn_8023D7BC(s32, s32, s32);
    s32 fn_8023E338(s32);
    s32 fn_8023DF44(void *);
    s32 fn_8023E004(s32, s32, s32);
    s32 fn_8023E278(void *);
    M2C_UNK fn_8023807C(s32, s32);
    extern u8 lbl_803CB2D8[];
    s32 count;
    s64 value;
    void *p;

    if ((s8) M2C_FIELD(arg0, u8 *, 2) != 0) {
        goto end;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4C) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 0;
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4B) == 0) {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL) {
            M2C_FIELD(arg0, void **, 8) = NULL;
            fn_8023DE84((s32) p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 0x4A) = 0;
        M2C_FIELD(arg0, u8 *, 0x4D) = 0;
        fn_802371E0();
    }
    fn_802371DC();
    count = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x49) == 1) {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
            return;
        }
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
            M2C_FIELD(arg0, u8 *, 0x4D) = 1;
            fn_802371E0();
            count = 1;
            if (M2C_FIELD(arg0, void **, 8) == NULL) {
                p = (void *) fn_8023D7BC(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), 0);
                M2C_FIELD(arg0, void **, 8) = p;
                if (p == NULL) {
                    fn_8023807C((s32) lbl_803CB2D8, M2C_FIELD(arg0, s32 *, 0x54));
                    M2C_FIELD(arg0, u8 *, 1) = 4;
                    M2C_FIELD(arg0, u8 *, 0x4D) = 0;
                    M2C_FIELD(arg0, u8 *, 0x49) = 0;
                    return;
                }
            }
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) != 1) {
            goto done;
        }
        if (count == 0) {
            fn_802371E0();
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x49) == 1 && (s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
            return;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x58) == 0) {
            value = (s64) fn_8023E338(M2C_FIELD(arg0, s32 *, 0x54));
            if (value < 0) {
                value = (s64) fn_8023E338(M2C_FIELD(arg0, s32 *, 0x54));
            }
            count = (s32) ((value + 0x7FF) / 0x800);
            goto common;
        }
        fn_8023E004(M2C_FIELD(arg0, s32 *, 8), 0, 2);
        count = fn_8023DF44(M2C_FIELD(arg0, void **, 8));
        value = count << 11;
        fn_8023E004(M2C_FIELD(arg0, s32 *, 8), 0, 0);
common:
        if (M2C_FIELD(arg0, s64 *, 0x10) == 0x7FFFF800) {
            M2C_FIELD(arg0, s64 *, 0x10) = value;
            M2C_FIELD(arg0, s32 *, 0x18) = count;
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) > count) {
            M2C_FIELD(arg0, s32 *, 0xC) = count;
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0xC) > count) {
            M2C_FIELD(arg0, s32 *, 0x18) = count - M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s64 *, 0x10) = (s64) M2C_FIELD(arg0, s32 *, 0x18) * 0x800;
        }
        fn_802371E4();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x5C) > M2C_FIELD(arg0, s32 *, 0x18)) {
            M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        if (fn_8023E278(M2C_FIELD(arg0, void **, 8)) == 3) {
            fn_8023807C((s32) (lbl_803CB2D8 + 0x29), M2C_FIELD(arg0, s32 *, 0x54));
            p = M2C_FIELD(arg0, void **, 8);
            if (p != NULL) {
                M2C_FIELD(arg0, void **, 8) = NULL;
                fn_8023DE84((s32) p);
            }
            M2C_FIELD(arg0, u8 *, 1) = 4;
            M2C_FIELD(arg0, u8 *, 0x4D) = 0;
            M2C_FIELD(arg0, u8 *, 0x49) = 0;
            return;
        }
    } else {
        fn_802371E0();
    }
done:
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4B) = 0;
    }
end:
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1 && (s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        fn_8022F46C(arg0);
    }
}
#pragma pop
#pragma opt_propagation reset
void fn_8022FC10(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80245E70(s32 *);
    void fn_8022F8CC(void *);
    extern s32 lbl_804525E8[];
    extern u8 lbl_804525F0[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    if (fn_80245E70(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                fn_8022F8CC(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    fn_802371E8();
}

void fn_8022FC94(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E210(void);

    fn_802371E4();
    fn_8023E210();
    fn_802371E8();
}

void fn_8022FCBC(void) {

}

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    fn_802371E8();
    return 1;
}

s32 fn_8022FD14(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    fn_802371E8();
    return 1;
}

s64 fn_8022FD58(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s64 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s64 *, 0x10);
    fn_802371E8();
    return value;
}

s32 fn_8022FDA0(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s32 *, 0x18);
    fn_802371E8();
    return value;
}

void fn_8022FDD8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x48) = arg1;
    fn_802371E8();
}

void fn_8022FE18(void *arg0, void *arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 first;
    s32 second;
    s32 total;

    fn_802371E4();
    M2C_FIELD(arg0, void **, 4) = arg1;
    fn_802371DC();
    first = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 1);
    second = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = second + first;
    fn_802371E0();
    total = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x1C) = total;
    M2C_FIELD(arg0, s32 *, 0x20) = total;
    fn_802371E8();
}

void fn_8022FEB0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_804525EC[];

    fn_802371E4();
    lbl_804525EC[0] = arg0;
    fn_802371E8();
}

#pragma dont_inline on
M2C_UNK fn_8022FEE8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 0x4D);
}
#pragma dont_inline off

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022FF4C(void *, s32, s32);

    fn_802371E4();
    fn_8022FF4C(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_8022FF4C(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80230C80();
 M2C_UNK fn_80237FF8(s32);
 M2C_UNK fn_8023807C(s32,s32);
 void fn_802383AC(s32,s32,s8*,s32);
 void fn_802320CC(void*,s32);
 extern const char lbl_803CB330[304];
 s8 buf[16];
 s32 b,c,a;
 if(!arg0) {fn_80237FF8((s32)lbl_803CB330);return;}
 fn_80230C80(arg0);
 if(fn_8022C920(arg1,arg2,M2C_FIELD(arg0,s32*,0xAC),(s32)&a,(s32)&b,(s32)&c)==0) {
 if(M2C_FIELD(arg0,s32*,8)==0) {
 fn_802383AC(arg1,arg2,buf,16);
 fn_8023807C((s32)(lbl_803CB330+0x29),(s32)buf);
 M2C_FIELD(arg0,s16*,0x60)=-1;
 M2C_FIELD(arg0,u8*,1)=6;
 return;
 }
 M2C_FIELD(arg0,s32*,0xB0)=M2C_FIELD(arg0,s32*,0xAC);
 M2C_FIELD(arg0,s32*,0xB4)=a;
 M2C_FIELD(arg0,s32*,0xB8)=b;
 M2C_FIELD(arg0,s32*,0xBC)=c;
 M2C_FIELD(arg0,u8*,1)=1;
 M2C_FIELD(arg0,u8*,0xA8)=1;
 M2C_FIELD(arg0,u8*,2)=1;
 fn_802320CC(arg0,0);
 }
}

void fn_80230050(void *arg0, void *arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_80230C80();
    void fn_80249918(void *, s32, void *);
    void fn_802320CC(void *, s32);
    extern const char lbl_803CB330[304];

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB330 + 0x4D));
    } else {
        fn_80230C80(arg0);
        fn_80249918(M2C_FIELD(arg0, void **, 0xAC), 0x100, arg1);
        M2C_FIELD(arg0, void **, 0xB0) = M2C_FIELD(arg0, void **, 0xAC);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s32 *, 0xBC) = 0xFFFFF;
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 0xA8) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_802320CC(arg0, 0);
    }
    fn_802371E8();
}

s32 fn_80230104(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80230164(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_80230164(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma push
#pragma force_fp_precision on
s32 fn_80230164(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { u8 pad[0x42]; s16 vol[1]; } VolTbl;
    typedef struct { u8 pad[0x18]; s32 buf[1]; } BufTbl;
    M2C_UNK fn_80237FF8(s32);
    void fn_80230618(s32);
    void fn_80249868(void);
    s32 fn_80240154(s32);
    void fn_80240420(void *, s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const u8 lbl_803CB488[];
    extern s32 lbl_80453660[];
    CriIntFloat80231BE4 u;
    u8 *p;
    s32 i;
    s32 base;
    s32 rest;
    s32 work;
    const f64 *bias;
    const f32 *factor;

    base = (arg1 + 0x3F) & ~0x3F;
    rest = arg2 - (base - arg1);
    if (arg0 < 0 || arg1 == 0 || arg2 < 0) {
        fn_80237FF8((s32) lbl_803CB488);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (*(s8 *) (lbl_80450E30 + i * 0xC4) == 0) {
            break;
        }
    }
    if (i == 16) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x27));
        return 0;
    }
    p = lbl_80450E30 + i * 0xC4;
    memset(p, 0, 0xC4);
    M2C_FIELD(p, s8 *, 3) = arg0;
    work = (arg0 * 0x3060) << 1;
    M2C_FIELD(p, s32 *, 0x20) = base + work;
    M2C_FIELD(p, s32 *, 0x24) = (rest - work - 0x124) / 2048 * 2048;
    if (M2C_FIELD(p, s32 *, 0x24) < 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x50));
        return 0;
    }
    M2C_FIELD(p, s32 *, 0x28) = 0x24;
    M2C_FIELD(p, s32 *, 0xAC) = M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(p, s32 *, 0x24) + 0x24;
    M2C_FIELD(p, s32 *, 0x2C) = base;
    M2C_FIELD(p, s32 *, 0x30) = 0x2000;
    M2C_FIELD(p, s32 *, 0x34) = 0x2060;
    M2C_FIELD(p, s32 *, 0x14) = 0;
    M2C_FIELD(p, s32 *, 0x10) = fn_80242770(M2C_FIELD(p, s32 *, 0x20), M2C_FIELD(p, s32 *, 0x24), 0x24);
    if (M2C_FIELD(p, s32 *, 0x10) == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    M2C_FIELD(p, s32 *, 8) = ((s32 (*)(s32, s32)) fn_8022E908)(M2C_FIELD(p, s32 *, 0x10), 0);
    if (M2C_FIELD(p, s32 *, 8) == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    for (i = 0; i < arg0; i++) {
        ((BufTbl *) p)->buf[i] = fn_80242770(M2C_FIELD(p, s32 *, 0x2C) + M2C_FIELD(p, s32 *, 0x34) * i * 2,
            M2C_FIELD(p, s32 *, 0x30) * 2, (M2C_FIELD(p, s32 *, 0x34) - M2C_FIELD(p, s32 *, 0x30)) * 2);
        if (((BufTbl *) p)->buf[i] == 0) {
            fn_80230618((s32) p);
            return 0;
        }
    }
    M2C_FIELD(p, void **, 4) = fn_8022D300(M2C_FIELD(p, s32 *, 0x10), arg0, (void **) (p + 0x18));
    if (M2C_FIELD(p, void **, 4) == NULL) {
        fn_80230618((s32) p);
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xC) = ((s32 (*)(void *, s32, s32)) fn_80249868)(p + 0x18, arg0, base + arg0 * 0x40C0);
    if (M2C_FIELD(p, s32 *, 0xC) == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    M2C_FIELD(p, s32 *, 0x94) = fn_80240154(M2C_FIELD(p, s32 *, 0x10));
    if (M2C_FIELD(p, s32 *, 0x94) == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    fn_80240420(M2C_FIELD(p, void **, 0x94), M2C_FIELD(p, s32 *, 8));
    fn_802371DC();
    M2C_FIELD(p, s32 *, 0x38) = lbl_80453660[0];
    bias=lbl_803CB468;factor=(const f32 *)lbl_803CB460;
    u.words[0] = 0x43300000;
    M2C_FIELD(p, s16 *, 0x3C) = M2C_FIELD(p, s32 *, 0x24) / 2048;
    u.words[1] = M2C_FIELD(p, s16 *, 0x3C) ^ 0x80000000;
    M2C_FIELD(p, s16 *, 0x3E) = *factor * (u.d - *bias);
    M2C_FIELD(p, s16 *, 0x40) = 0;
    for (i = 0; i < arg0; i++) {
        ((VolTbl *) p)->vol[i] = -0x80;
    }
    ((VolTbl *) p)->vol[2] = 0;
    M2C_FIELD(p, s8 *, 0x6C) = 1;
    M2C_FIELD(p, s32 *, 0x54) = 0;
    M2C_FIELD(p, s32 *, 0x58) = 0;
    M2C_FIELD(p, s32 *, 0x5C) = 0;
    M2C_FIELD(p, s16 *, 0x60) = 0;
    M2C_FIELD(p, s32 *, 0x64) = 0;
    M2C_FIELD(p, s16 *, 0x68) = 0;
    M2C_FIELD(p, s16 *, 0x6A) = 0;
    M2C_FIELD(p, s8 *, 0x6D) = 1;
    M2C_FIELD(p, s8 *, 0x72) = 0;
    M2C_FIELD(p, s32 *, 0x88) = 0;
    M2C_FIELD(p, s8 *, 0x98) = 0;
    if (M2C_FIELD(p, void **, 4) != NULL) {
        fn_8022E5F0(M2C_FIELD(p, void **, 4), 0);
    }
    M2C_FIELD(p, s8 *, 0xA9) = 1;
    M2C_FIELD(p, s8 *, 0) = 1;
    fn_802371E0();
    return (s32) p;
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_802305E0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);

    fn_802371E4();
    fn_80230618(arg0);
    fn_802371E8();
}

void fn_80230618(s32 arg0) {
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_80240878(s32);
M2C_UNK fn_8022EA50();
void fn_8024986C(s32);
M2C_UNK fn_80240328(u8*);
void fn_802337EC(void*);
void fn_80230BE0(s32);
void fn_802371DC(void);
void fn_802371E0(void);
extern const u8 lbl_803CB488[];
extern void (*lbl_80453668[])(void *);
extern void (*lbl_8045366C[])(void *);
void **obj;
u8 *p;
s32 i;
if(!arg0) {fn_80237FF8((s32)(lbl_803CB488+0x7F));return;}
if(lbl_80453668[0]) lbl_80453668[0]((void*)arg0);
if(lbl_8045366C[0]) lbl_8045366C[0]((void*)arg0);
if((s32)M2C_FIELD(arg0,u8*,0)==1) {
if(!arg0) fn_80237FF8((s32)(lbl_803CB488+0xA7));
else {
if(M2C_FIELD(arg0,s32*,8)) fn_8022EDE4(M2C_FIELD(arg0,s32*,8));
fn_802371DC();
if((s32)M2C_FIELD(arg0,u8*,2)==4) {
fn_80240878(M2C_FIELD(arg0,s32*,0x94));
obj=M2C_FIELD(arg0,void***,0x14);
if(obj) M2C_FIELD(*obj,void(**)(void*),0x14)(obj);
}
fn_80230BE0(arg0);
fn_802371E0();
}
}
p=M2C_FIELD(arg0,void**,0xC);if(p){M2C_FIELD(arg0,void**,0xC)=0;fn_8024986C((s32)p);}
p=M2C_FIELD(arg0,void**,4);if(p){M2C_FIELD(arg0,void**,4)=0;fn_8022D598(p);}
p=M2C_FIELD(arg0,void**,8);if(p){M2C_FIELD(arg0,void**,8)=0;fn_8022F3C8(p,0,0);fn_8022EA50(p);}
p=M2C_FIELD(arg0,void**,0x94);if(p){M2C_FIELD(arg0,void**,0x94)=0;fn_80240328(p);}
fn_802371DC();
obj=M2C_FIELD(arg0,void***,0x10);if(obj){M2C_FIELD(arg0,void***,0x10)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
p=(u8*)arg0;
for(i=0;i<M2C_FIELD(arg0,s8*,3);p+=4,i++) {
obj=M2C_FIELD(p,void***,0x18);if(obj){M2C_FIELD(p,void***,0x18)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
obj=M2C_FIELD(p,void***,0x78);if(obj){M2C_FIELD(p,void***,0x78)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
obj=M2C_FIELD(p,void***,0x80);if(obj){M2C_FIELD(p,void***,0x80)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
}
p=M2C_FIELD(arg0,void**,0x74);if(p){M2C_FIELD(arg0,void**,0x74)=0;fn_802337EC(p);}
memset((void*)arg0,0,0xC4);M2C_FIELD(arg0,u8*,0)=0;fn_802371E0();
}

void fn_80230878(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);
    extern u8 lbl_80450E30[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    var_r31 = 0;
    var_r30 = lbl_80450E30;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80230618((s32) var_r30);
        }
        var_r31 += 1;
        var_r30 += 0xC4;
    } while (var_r31 < 0x10);
    fn_802371E8();
}

void fn_802308DC(void *arg0, s32 arg1) {
    extern s32 lbl_80450E24[];
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231A88(void *, s32);
    void fn_80233834(void *);
    u8 *p;
    s32 i;
    void **obj;

    i = 0;
    p = arg0;
    for (; i < M2C_FIELD(arg0, s8 *, 0x3); i++) {
        obj = M2C_FIELD(p, void ***, 0x18);
        (*(void (**)(void *))((u8 *)*obj + 0x14))(obj);
        p += 4;
    }
    fn_8022D608(M2C_FIELD(arg0, void **, 0x4), arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    fn_8022D628(M2C_FIELD(arg0, void **, 0x4));
    M2C_FIELD(arg0, u8 *, 0x1) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 0x71) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x2) == 4) {
        fn_802371E4();
        fn_80231A88(arg0, 0);
        fn_802371E8();
    }
    if (M2C_FIELD(arg0, void **, 0x74) != 0) {
        fn_80233834(M2C_FIELD(arg0, void **, 0x74));
    }
}

#pragma use_lmw_stmw on
void fn_802309E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
fn_8022FCC0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0x3E) << 11, M2C_FIELD(arg0, s16 *, 0x3C) << 11);
fn_8022F418(M2C_FIELD(arg0, s32 *, 8), lbl_8040C3F8);
fn_8022F3C8(M2C_FIELD(arg0, void **, 8), 0, 0);
fn_8022F0B0(M2C_FIELD(arg0, void **, 8), 0);
fn_8022F270(M2C_FIELD(arg0, void **, 8));
fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
fn_8022ECA4(M2C_FIELD(arg0, void **, 8), arg1, arg2, arg3, (s64)arg4 << 11);
fn_8022F154(M2C_FIELD(arg0, void **, 8));
fn_802308DC(arg0, M2C_FIELD(arg0, s32 *, 0x10));
}

M2C_UNK fn_80230AA8(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_80240878(s32);
    void fn_80230BE0(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    fn_802371E4();
    if (arg0 == NULL || arg1 == 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xCC));
    } else {
        if (arg0 == NULL) {
            fn_80237FF8((s32) (lbl_803CB488 + 0xA7));
        } else {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
            }
            fn_802371DC();
            if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
                fn_80240878(M2C_FIELD(arg0, s32 *, 0x94));
                temp_r3 = M2C_FIELD(arg0, void ***, 0x14);
                if (temp_r3 != NULL) {
                    M2C_FIELD(*temp_r3, void (**)(void *), 0x14)(temp_r3);
                }
            }
            fn_80230BE0((s32) arg0);
            fn_802371E0();
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 2) = 3;
        fn_802308DC(arg0, arg1);
        M2C_FIELD(arg0, u8 *, 0x98) = 1;
        if (M2C_FIELD(arg0, void **, 4) != NULL) {
            fn_8022E5F0(M2C_FIELD(arg0, void **, 4), 1);
        }
        fn_802371E0();
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

M2C_UNK fn_80230BA8(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230BE0(s32);

    fn_802371E4();
    fn_80230BE0(arg0);
    fn_802371E8();
}

void fn_80230BE0(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802498B0();
    void fn_802498B4();
    void fn_8022D670(void *);
    void fn_802339F0(void *);
    void *obj;
    void *temp;

    fn_802371DC();
    fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_802498B4(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_8022D670(M2C_FIELD(arg0, void **, 4));
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 2) {
        obj = M2C_FIELD(arg0, void **, 0x14);
        if (obj != NULL) {
            M2C_FIELD(arg0, void **, 0x14) = NULL;
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
        }
    }
    temp = M2C_FIELD(arg0, void **, 0x74);
    if (temp != NULL) {
        fn_802339F0(temp);
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, u8 *, 1) = 0;
    M2C_FIELD(arg0, u8 *, 0xA8) = 0;
    fn_802371E0();
}

M2C_UNK fn_80230C80(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_80240878(s32);
    void fn_80230BE0(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xA7));
    } else {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
        }
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
            fn_80240878(M2C_FIELD(arg0, s32 *, 0x94));
            temp_r3 = M2C_FIELD(arg0, void ***, 0x14);
            if (temp_r3 != NULL) {
                M2C_FIELD(*temp_r3, void (**)(void *), 0x14)(temp_r3);
            }
        }
        fn_80230BE0((s32) arg0);
        fn_802371E0();
    }
    fn_802371E8();
}

#pragma dont_inline off

s32 fn_80230D1C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xF4));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80230D78(void *arg0,s32 *arg1,s32 *arg2) {
#pragma dont_inline on
M2C_UNK fn_80237FF8(s32);
void fn_802498B8(void);
extern const u8 lbl_803CB488[];
s32 count,half;
u8 mode=M2C_FIELD(arg0,u8 *,1);
if((u8)(mode-3)<=1U) {
*arg2=fn_8022E63C(M2C_FIELD(arg0,void **,4));
count=fn_8022E5E0(M2C_FIELD(arg0,void **,4));
if(!arg0) {
fn_80237FF8((s32)(lbl_803CB488+0x11C));
half=-1;
} else {
void *obj=M2C_FIELD(arg0,void **,0x18);
if(obj) half=M2C_FIELD(*(void **)obj,s32 (**)(void *,s32),0x24)(obj,1)/2;
else half=0;
}
{ s32 used=((s32 (*)(s32))fn_802498B8)(M2C_FIELD(arg0,s32 *,0xC));
used+=half;
count-=used;
*arg1=M2C_FIELD(arg0,s32 *,0xA4)+count; }
} else if((s8)mode==5) {
*arg1=fn_8022E65C(M2C_FIELD(arg0,void **,4));
*arg2=fn_8022E63C(M2C_FIELD(arg0,void **,4));
*arg1=*arg1*(16/((s32 (*)(void *))fn_8022E64C)(M2C_FIELD(arg0,void **,4)));
*arg1+=M2C_FIELD(arg0,s32 *,0xA4);
} else {
*arg1=0;
*arg2=1;
}
*arg1+=M2C_FIELD(arg0,s32 *,0x88);
if(*arg1<0) *arg1=0;
#pragma dont_inline reset
}

void fn_80230EDC(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230F34(void *, s32 *, s32 *);

    fn_802371E4();
    fn_80230F34(arg0, (s32 *)arg1, (s32 *)arg2);
    fn_802371E8();
}

#pragma global_optimizer off
void fn_80230F34(void *arg0, s32 *arg1, s32 *arg2) {
 s32 fn_802158B4(f64);
 M2C_UNK fn_80237FF8(s32);
 extern const u8 lbl_803CB488[];
 extern s32 lbl_80450E24[];
 s32 spC, sp8;
 CriIntFloat80231BE4 v,u;

 f32 diff, a,b,c,d;
 s32 saved, updates, scaled;
 u8 mode;
 CriUpdateState *state;
 const u8 *constants;
 constants=lbl_803CB460;
 state=&lbl_80453638;
 v.words[0]=u.words[0]=0x43300000;
 if (!arg0 || !arg1 || !arg2) { fn_80237FF8((s32)(lbl_803CB488+0x14B)); return; }
 if (!state->unk20) { fn_80230D78(arg0,arg1,arg2); return; }
 M2C_FIELD(state,f32*,0x40)=M2C_FIELD(constants,const f32*,0x10);
 mode=M2C_FIELD(arg0,u8*,1);
 if ((u8)(mode-3)<=1U) {
 if (!M2C_FIELD(arg0,s8*,0x72)) *arg1=M2C_FIELD(arg0,s32*,0x9C)+(lbl_80450E24[0]-M2C_FIELD(arg0,s32*,0xA0))*100;
 else *arg1=M2C_FIELD(arg0,s32*,0x9C);
 fn_80230D78(arg0,&spC,&sp8);
 u.words[1]=(u32)spC^0x80000000; v.words[1]=(u32)sp8^0x80000000;
 a=(f32)(u.d-M2C_FIELD(constants,const f64*,8)); b=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)*arg1^0x80000000; v.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 a=a/b;
 c=(f32)(u.d-M2C_FIELD(constants,const f64*,8)); d=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 diff=M2C_FIELD(constants,const f32*,0x14)*(a-c/d);
 M2C_FIELD(state,f32*,0x40)=diff;
 if(diff>M2C_FIELD(constants,const f32*,0x18)||diff<M2C_FIELD(constants,const f32*,0x1C)){
 if(lbl_8040C3FC==1U){saved=state->unk20;state->unk20=0;fn_80230F34(arg0,&spC,&sp8);updates=M2C_FIELD(state,s32*,0x3C);state->unk20=saved;M2C_FIELD(state,s32*,0x3C)=updates+1;}
 u.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 a=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 v.words[1]=(u32)spC^0x80000000;
 b=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)sp8^0x80000000;
 c=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 M2C_FIELD(arg0,s32*,0x9C)=fn_802158B4(a*(b/c));
 M2C_FIELD(arg0,s32*,0xA0)=lbl_80450E24[0];
 }
 }else if((s8)mode==5){
 spC=fn_8022E65C(M2C_FIELD(arg0,void**,4));
 sp8=fn_8022E63C(M2C_FIELD(arg0,void**,4));
 scaled=spC*(16/((s32(*)(void*))fn_8022E64C)(M2C_FIELD(arg0,void**,4)));
 v.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 a=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)scaled^0x80000000;
 b=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 v.words[1]=(u32)sp8^0x80000000;
 c=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 spC=scaled;
 *arg1=(s32)(a*(b/c));
 *arg1=M2C_FIELD(arg0,s32*,0x9C)+*arg1+1;
 }else *arg1=0;
 *arg1+=M2C_FIELD(arg0,s32*,0x88);
 *arg2=M2C_FIELD(state,s32*,0x38);
}
#pragma global_optimizer reset
s32 fn_80231214(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x173));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E65C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8023128C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x19E));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E63C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_80231304(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x1C7));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E644(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

#pragma dont_inline on
M2C_UNK fn_8023137C(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802313D4(void *, s32, s32);

    fn_802371E4();
    fn_802313D4(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_802313D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80237FF8(s32);
    void fn_802498D0();
    s16 fn_8022E6FC(void *, s32);
    s32 fn_8022E644(void *);
    extern const u8 lbl_803CB488[];
    s32 val;
    s32 var;
    s32 amount;

    var = arg2;
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x246));
        return;
    }
    if (arg1 != 0 && arg1 != 1) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x277));
        return;
    }
    if (arg2 != -0x80) {
        if (arg2 < -0xF) {
            var = -0xF;
        } else if (arg2 > 0xF) {
            var = 0xF;
        }
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xA9) == 1) {
        val = fn_8022E6FC((void *) M2C_FIELD(arg0, s32 *, 4), arg1);
        if (val == -0x80) {
            val = 0;
        }
    } else {
        val = 0;
    }
    if (lbl_80450E1C == 0) {
        if (var == -0x80) {
            if (fn_8022E644((void *) M2C_FIELD(arg0, s32 *, 4)) == 2) {
                amount = 0xF;
                if (arg1 == 0) {
                    amount = -0xF;
                }
            } else {
                amount = 0;
            }
            amount += val;
        } else {
            amount = var + val;
        }
    } else {
        amount = 0;
    }
    M2C_FIELD((u8 *) arg0 + arg1 * 2, s16 *, 0x42) = var;
    if (arg1 < (s8) M2C_FIELD(arg0, u8 *, 3)) {
        fn_802498D0(M2C_FIELD(arg0, s32 *, 0xC), arg1, amount);
    } else {
        fn_80237FF8((s32) (lbl_803CB488 + 0x2A1));
    }
}

#pragma push
#pragma auto_inline off
s32 fn_80231540(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x2CA));
        var_r31 = 0;
    } else {
        var_r31 = ((s16 *) ((u8 *) arg0 + 0x42))[arg1];
    }
    fn_802371E8();
    return var_r31;
}

void fn_802315AC(u8 *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    void fn_802498CC(s32, s32);
    extern const u8 lbl_803CB488[];
    s32 var_r4;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x350));
    } else {
        *(s16 *) (arg0 + 0x40) = arg1;
        var_r4 = (s32) arg0[0xA9] == 1 ? fn_8022E6A0(*(void **) (arg0 + 0x4)) : 0;
        fn_802498CC(*(s32 *) (arg0 + 0xC), *(s16 *) (arg0 + 0x40) + var_r4);
    }
    fn_802371E8();
}

#pragma pop

s32 fn_80231638(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x37A));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x40);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231690(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_80453660[];
    extern s32 lbl_80453664[];

    fn_802371E4();
    lbl_80453660[0] = arg0;
    lbl_80453664[0] = arg0;
    fn_802371E8();
}

#pragma global_optimizer off
void fn_802316D0(void *arg0,s32 arg1) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
extern const u8 lbl_803CB488[];
extern s32 lbl_80453664[];
void *stream;
s32 size;
s32 block;
fn_802371E4();
if(!arg0) fn_80237FF8((s32)(lbl_803CB488+0x3A4));
else {
M2C_FIELD(arg0,s32 *,0x38)=arg1;
lbl_80453664[0]=arg1;
stream=M2C_FIELD(arg0,void **,4);
if(fn_8022D5FC((s32)stream)==2) {
size=fn_8022E63C(stream);
if(fn_8022E664(stream)>0) M2C_FIELD(arg0,s32 *,0x48)=(size/M2C_FIELD(arg0,s32 *,0x38))*3;
else M2C_FIELD(arg0,s32 *,0x48)=((size/M2C_FIELD(arg0,s32 *,0x38))*3)/2;
block=fn_8022E654(stream)*2;
M2C_FIELD(arg0,s32 *,0x48)=block*((M2C_FIELD(arg0,s32 *,0x48)+block)/block);
fn_8022D614(stream,M2C_FIELD(arg0,s32 *,0x48));
}
}
fn_802371E8();
}
#pragma global_optimizer reset
s32 fn_802317CC(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x45A));
        return -1;
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    if (obj != NULL) {
        return ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 0x24))(obj, 1) / 2048;
    }
    return 0;
}

s32 fn_80231838(void *arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL || arg1 < 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x11C));
        return -1;
    }
    obj = ((void **) ((u8 *) arg0 + 0x18))[arg1];
    if (obj != NULL) {
        return M2C_FIELD(*(void **) obj, s32 (**)(void *, s32), 0x24)(obj, 1) / 2;
    }
    return 0;
}

void fn_802318B8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x6D) = arg1;
    fn_802371E8();
}

#pragma dont_inline off

M2C_UNK fn_802318F8(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231920(void);

    fn_802371E4();
    fn_80231920();
    fn_802371E8();
}

void fn_80231920(void) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022E458(void);
    M2C_UNK fn_80233268(s32);
    void fn_802498C0(void);
    CriUpdateState *state=&lbl_80453638;
    u8 *entry;
    s32 i;
    fn_802371DC();
    if(state->state) { fn_802371E0(); return; }
    state->state=1;
    fn_802371E0();
    if(state->begin) state->begin(state->begin_arg);
    fn_8022E458();
    state->state=2;
    entry=lbl_80450E30;
    i=0;
    do {
        if((s32)*entry==1) fn_80233268((s32)entry);
        i++;
        entry+=0xC4;
    } while(i<16);
    state->state=3;
    if(state->before_update) state->before_update(state->before_arg);
    fn_802498C0();
    if(state->after_update) state->after_update(state->after_arg);
    state->state=0;
    if(state->end) state->end(state->end_arg);
}

s32 fn_80231A30(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x513));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x60);
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
void fn_80231A88(void *arg0,s32 arg1) {
    s32 fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 start,current,position,length;
    void *obj;
    if(!arg0) {
        fn_80237FF8((s32)(lbl_803CB488+0x594));
        return;
    }
    obj=M2C_FIELD(arg0,void **,0x14);
    if(!obj) current=0;
    else current=M2C_FIELD(M2C_FIELD(obj,void **,0),s32 (**)(void *,s32),0x24)(obj,1);
    if((s32)M2C_FIELD(arg0,u8 *,2)!=4 && (s32)M2C_FIELD(arg0,u8 *,0x6C)==1 && arg1==0) {
        position=current+fn_8022E5D8(M2C_FIELD(arg0,void **,4));
        start=((fn_8022E674(M2C_FIELD(arg0,void **,4))+2047)/2048)<<11;
        length=(((fn_8022E698(M2C_FIELD(arg0,void **,4))+2047)/2048)<<11)-start;
        if(length<=0) M2C_FIELD(arg0,s32 *,0xC0)=0;
        else M2C_FIELD(arg0,s32 *,0xC0)=start+length*((position-start)/length);
    }
    M2C_FIELD(arg0,u8 *,0x6C)=arg1;
}
#pragma global_optimizer reset
M2C_UNK fn_80231B9C(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231BE4(s32, s32);

    fn_802371E4();
    fn_80231BE4(arg0, arg1);
    fn_802371E8();
}

#pragma push
#pragma fp_precision single
void fn_80231BE4(s32 arg, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 fn_8022E654(void *);
    void fn_80230F34(void *, s32 *, s32 *);
    s32 fn_802158B4(f64);
    void fn_802498B4(void);
    void fn_802498B8(void);
    void fn_802498BC(void);
    extern const u8 lbl_803CB488[];
    extern s32 lbl_80450E24[];
    s32 state;
    s32 n;
    s32 m;
    s32 lim;
    s32 saved;
    s32 a;
    s32 b;
    s32 v;
    void *obj;
    void *r28;
    void *r27;
    void *r30;
    void *arg0 = (void *)arg;
    CriIntFloat80231BE4 ub, ua, uc;
    f64 ratio;
    f64 bias;

    if (arg0 == NULL) {
        fn_80237FF8((s32)(lbl_803CB488 + 0x64A));
        return;
    }
    state = M2C_FIELD(arg0, s8 *, 1);
    if (arg1 == M2C_FIELD(arg0, s8 *, 0x72)) return;
    fn_802371DC();
    M2C_FIELD(arg0, s8 *, 0x72) = arg1;
    if ((u32)(state - 3) <= 1) {
        if (arg1 == 1) {
            ((void (*)(void *, s32))fn_802498B4)(M2C_FIELD(arg0, void **, 0xC), 0);
        } else if ((s32)M2C_FIELD(arg0, u8 *, 0x73) == 1) {
            r30 = M2C_FIELD(arg0, void **, 0x8);
            r28 = M2C_FIELD(arg0, void **, 0xC);
            r27 = M2C_FIELD(arg0, void **, 0x4);
            n = fn_8022FDA0(r30);
            n = n - fn_8022F108(r30);
            if (M2C_FIELD(arg0, s16 *, 0x3E) < n) n = M2C_FIELD(arg0, s16 *, 0x3E);
            if (arg0 == NULL) {
                fn_80237FF8((s32)(lbl_803CB488 + 0x45A));
                v = -1;
            } else {
                obj = M2C_FIELD(arg0, void **, 0x14);
                if (obj != NULL) {
                    v = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 0x24))(obj, 1) / 2048;
                } else {
                    v = 0;
                }
            }
            if (v > n) {
                if (arg0 == NULL) {
                    fn_80237FF8((s32)(lbl_803CB488 + 0x11C));
                    v = -1;
                } else {
                    obj = M2C_FIELD(arg0, void **, 0x18);
                    if (obj != NULL) {
                        v = M2C_FIELD(*(void **) obj, s32 (**)(void *, s32), 0x24)(obj, 1) / 2;
                    } else {
                        v = 0;
                    }
                }
                if (v > 0) {
                    n = ((s32 (*)(void *))fn_802498B8)(r28);
                    m = ((s32 (*)(void *))fn_802498BC)(r28);
                    lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
                    if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                        ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                        M2C_FIELD(arg0, s8 *, 0x73) = 0;
                        M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
                    }
                }
            }
        } else {
            ((void (*)(void *, s32))fn_802498B4)(M2C_FIELD(arg0, void **, 0xC), 1);
            M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
        }
        saved = lbl_80453658[0];
        lbl_80453658[0] = 0;
        fn_80230F34(arg0, &a, &b);
        bias = lbl_803CB468[0];
        ua.words[1] = a ^ 0x80000000;
        ua.words[0] = 0x43300000;
        ub.words[1] = b ^ 0x80000000;
        ub.words[0] = 0x43300000;
        ratio = (ua.d - bias) / (ub.d - bias);
        uc.words[1] = lbl_80453670[0] ^ 0x80000000;
        uc.words[0] = 0x43300000;
        lbl_80453658[0] = saved;
        M2C_FIELD(arg0, s32 *, 0x9C) = fn_802158B4((uc.d - bias) * ratio);
    }
    fn_802371E0();
}
#pragma pop

s32 fn_80231E98(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x670));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x72);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231EF4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

void fn_80231F18(void *arg0, s32 *arg1, s32 *arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

M2C_UNK fn_80231F3C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022D620(M2C_FIELD(arg0, void **, 0x4));
    fn_802371E8();
}

#pragma push
#pragma fp_relaxed on
s32 fn_80231F74(void *arg0, s32 arg1) {
    void fn_802371E4();
    void fn_802371E8();
    void fn_80231920();
    s32 fn_802498D8(s32, s32);
    void fn_80230F34(void *, s32 *, s32 *);
    s32 fn_802158B4(f64);
    extern s32 lbl_80450E24[];
    s32 spC;
    s32 sp8;
    s32 temp_r29;
    s32 var_r28;
    CriIntFloat80231BE4 ub, ua, uc;
    f64 ratio;
    f64 bias;
    fn_802371E4();
    if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
        var_r28 = 0;
    } else {
        var_r28 = fn_802498D8(M2C_FIELD(arg0, s32 *, 0xC), arg1);
        fn_802371E4();
        fn_80231920();
        fn_802371E8();
        temp_r29 = lbl_80453658[0];
        lbl_80453658[0] = 0;
        fn_80230F34(arg0, &sp8, &spC);
        bias = lbl_803CB468[0];
        ua.words[1] = sp8 ^ 0x80000000;
        ua.words[0] = 0x43300000;
        ub.words[1] = spC ^ 0x80000000;
        ub.words[0] = 0x43300000;
        ratio = (ua.d-bias) / (ub.d-bias);
        uc.words[1] = lbl_80453670[0] ^ 0x80000000;
        uc.words[0] = 0x43300000;
        lbl_80453658[0] = temp_r29;
        M2C_FIELD(arg0, s32 *, 0x9C) = fn_802158B4((uc.d - bias) * ratio);
        M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
    }
    fn_802371E8();
    return var_r28;
}
#pragma pop

void fn_8023208C(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
void fn_802320CC(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        fn_8022E5F0(M2C_FIELD(arg0, void **, 4), arg1);
    }
    fn_802371E8();
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80232120(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E604(M2C_FIELD(arg0, void **, 4), arg1, arg2);
    fn_802371E8();
}
#pragma pop

s32 fn_80232178(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80237A40(u16 *, s32, s16 *, u8 *, u8 *, u8 *, u8 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s16 sp14;
    u8 sp13;
    u8 sp12;
    u8 sp11;
    u8 sp10;

    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8000) {
        return 0;
    }
    if (fn_80237A40(arg0, arg1, &sp14, &sp13, &sp12, &sp11, &sp10, &sp20, &sp1C, &sp18) < 0) {
        return 0;
    }
    *arg2 = sp14;
    return 1;
}

s32 fn_8023220C(u16 *arg0, s32 arg1, s32 *arg2) {
    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8001) {
        return 0;
    }
    *arg2 = arg1;
    return 1;
}

s32 fn_8023223C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8023229C(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8023229C(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

s32 fn_8023229C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    s32 block;
    void *obj;
    s32 pos;
    s32 second;
    s32 first;
    BufRange range, rest;

    obj = M2C_FIELD(arg0, void **, 0x14);
    if (obj == NULL) {
        return 0;
    }
    block = arg1 * 0x12;
    pos = (arg2 / 32) * block;
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, s32, BufRange *), 0x18)(obj, 0, pos, &range);
    first = block * (range.size / block);
    memset((void *)range.start, 0, first);
    fn_802449D0(&range, first, &range, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x20)(obj, 1, &range);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x1C)(obj, 0, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, s32, BufRange *), 0x18)(obj, 0, pos - first, &range);
    second = block * (range.size / block);
    memset((void *)range.start, 0, second);
    fn_802449D0(&range, second, &range, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x20)(obj, 1, &range);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x1C)(obj, 0, &rest);
    return ((first + second) / block) << 5;
}

#pragma push
#pragma dont_inline on
void fn_80232418(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E5FC(M2C_FIELD(arg0, void **, 4), arg1);
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80232460(void *arg0) {
    extern void fn_80232500(void *);
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = M2C_FIELD(self, void **, 4);
    temp_r28 = fn_8022E66C(temp_r29);
    temp_r27 = fn_8022E674(temp_r29);
    temp_r31 = fn_8022E690(temp_r29);
    fn_8022E770(temp_r29);
    fn_8022E624(temp_r29, 0);
    temp_r31 -= temp_r28;
    M2C_FIELD(self, s32 *, 0x90) = temp_r31;
    fn_8022E61C(temp_r29, temp_r31);
    fn_8022E62C(temp_r29, temp_r27);
    fn_8022E5E8(temp_r29, temp_r28);
    fn_8022E610(temp_r29, (s32) fn_80232500, self);
}

#pragma use_lmw_stmw on
void fn_80232500(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    s32 temp_r27;
    void *temp_r31;
    void **temp_r30;
    s32 temp_r26;
    s32 temp_r29;
    u8 *self;
    struct { void *data; s32 size; } buf;

    self = arg0;
    temp_r31 = M2C_FIELD(self, void **, 4);
    temp_r30 = M2C_FIELD(self, void ***, 0x14);
    temp_r26 = fn_8022E66C(temp_r31);
    temp_r29 = fn_8022E674(temp_r31);
    temp_r27 = fn_8022E690(temp_r31);
    if ((u8)(M2C_FIELD(self, u8 *, 2) - 2) <= 1 && M2C_FIELD(self, s8 *, 0x6C) == 0) {
        fn_8022E61C(M2C_FIELD(self, void **, 4), -1);
        return;
    }
    (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, M2C_FIELD(self, s32 *, 0x50), &buf);
    if (buf.size < M2C_FIELD(self, s32 *, 0x50)) {
        fn_80237FF8((s32)lbl_803CBC18);
    }
    (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    fn_8022E624(temp_r31, 0);
    temp_r27 -= temp_r26;
    M2C_FIELD(self, s32 *, 0x90) = temp_r27;
    fn_8022E61C(temp_r31, temp_r27);
    fn_8022E62C(temp_r31, temp_r29);
    fn_8022E5E8(temp_r31, temp_r26);
    if ((s32)M2C_FIELD(self, u8 *, 2) == 2) {
        (*(void (**)(void *))((u8 *)*temp_r30 + 0x14))(temp_r30);
        (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, temp_r29, &buf);
        (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    }
    fn_8022E778(temp_r31);
    M2C_FIELD(self, s32 *, 0x4C) += 1;
}
#pragma use_lmw_stmw reset

#pragma pop

void fn_80232680(void *arg0) {
    M2C_UNK fn_8022F418(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = fn_8022E674(temp_r3);
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
        if (fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
            fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
        }
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    fn_8022F0B0((void *) temp_r31, var / 2048);
}

#pragma push
#pragma use_lmw_stmw on
void fn_80232740(u8 *arg0) {
    void fn_802371DC(void); void fn_802371E0(void);
    s32 fn_80237F30(u16 *, s32, s16 *);
    s32 fn_802370E0(u8 *, s32, s16 *); s32 fn_802379C8(u8 *, s32, s16 *);
    void fn_802320CC(void *, s32);
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    BufRange a, c, b, d;
    s16 hdrA, hdrB;
    void *self=arg0;
    s32 n;
    s32 okA;
    s32 okB;
    s32 m;
    void *stream;
    void *sj;

    stream = M2C_FIELD(self, void **, 4);
    sj = M2C_FIELD(self, void **, 0x14);
    if (M2C_FIELD(self, s8 *, 0x98) == 0) return;
    hdrB = 0;
    hdrA = 0;
    fn_802371DC();
    M2C_FIELD(*(void **)sj, void (**)(void *, s32, s32, BufRange *), 0x18)(sj, 1, 0x7FFFFFFF, &a);
    M2C_FIELD(*(void **)sj, void (**)(void *, s32, s32, BufRange *), 0x18)(sj, 1, 0x7FFFFFFF, &b);
    if (((s32 (*)(void *))fn_8022E634)(stream) == 0 && fn_80237F30((u16 *)a.start, a.size, &hdrA) != 0) {
        fn_802320CC(self, 0);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &a);
        fn_802371E0();
        return;
    }
    n = hdrA;
    if (((s32 (*)(void *))fn_8022E634)(stream) == 1) {
        okA = fn_802370E0((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802370E0((u8 *)b.start, b.size, &hdrB);
    } else {
        okA = fn_802379C8((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802379C8((u8 *)b.start, b.size, &hdrB);
    }
    n += hdrA;
    m = hdrB;
    if (okA != 0 && okB != 0) {
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &a);
        fn_802320CC(self, 0);
        fn_802371E0();
        return;
    }
    if (okA == 0) {
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        fn_802449D0(&a, n, &a, &c);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &a);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &c);
    } else {
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &a);
        fn_802449D0(&b, m, &b, &d);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &d);
    }
    fn_802371E0();
    M2C_FIELD(self, s32 *, 0xA4) += fn_8022E5E0(stream);
    fn_8022D670(stream);
    fn_8022D628(stream);
    fn_8022E0C8(stream);
    if ((s32)fn_8022D5FC((s32)stream) != 2) {
        fn_802320CC(self, 0);
        return;
    }
    fn_8022D614(stream, M2C_FIELD(self, s32 *, 0x48));
    fn_8022E61C(stream, fn_8022E65C(stream));
    fn_8022E62C(stream, 0);
    fn_8022E624(stream, 0);
}
#pragma pop
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_80232AA0(void *arg0) {
void fn_802383AC(s32,s32,s8*,s32);
M2C_UNK fn_8023807C(s32,s32);
void fn_802339FC(void*,s32);
void fn_802498D4();void fn_802498C8();void fn_802498C4();void fn_802498DC();s32 fn_802498E0();void fn_802498B0();
s32 a,b;
s8 message[32];
void *stream=M2C_FIELD(arg0,void**,4);
void *p;
s32 rate,mode,block,n,status,channels,samples,limit,padding,sectors,first;
a=0;b=0;
if(M2C_FIELD(arg0,u8*,2)<=1 && (s32)M2C_FIELD(arg0,u8*,0xA8)==1){
if(fn_8022F074(M2C_FIELD(arg0,void**,8))==2)return;
p=M2C_FIELD(arg0,void**,0x10);
if(p)M2C_FIELD(M2C_FIELD(p,void**,0),void(**)(void*),0x14)(p);
fn_802309E4(arg0,M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xB8),M2C_FIELD(arg0,s32*,0xBC));
M2C_FIELD(arg0,u8*,0xA8)=0;
}
status=fn_8022D5FC((s32)stream);
if(status==2){
channels=fn_8022E644(stream);
{u8 channelByte=M2C_FIELD(arg0,u8*,3);limit=(s8)channelByte;}
if(channels>limit){
fn_802383AC(channels,limit,message,16);
fn_8023807C((s32)lbl_803CBC18+0x2A,(s32)message);
fn_80230C80(arg0);return;
}
rate=fn_8022E63C(stream);
mode=fn_8022E664(stream);
if(fn_8022E634(stream)==10){
M2C_FIELD(arg0,s32*,0x48)=rate/M2C_FIELD(arg0,s32*,0x38);
block=fn_8022E654(stream);
}else{
if(mode>0)M2C_FIELD(arg0,s32*,0x48)=(rate/M2C_FIELD(arg0,s32*,0x38))*3;
else M2C_FIELD(arg0,s32*,0x48)=((rate/M2C_FIELD(arg0,s32*,0x38))*3)/2;
block=fn_8022E654(stream)*2;
}
M2C_FIELD(arg0,s32*,0x48)=block*((M2C_FIELD(arg0,s32*,0x48)+block)/block);
fn_8022D614(stream,M2C_FIELD(arg0,s32*,0x48));
if(mode>0){
if((s32)M2C_FIELD(arg0,u8*,2)==2)M2C_FIELD(arg0,s32*,0x50)=0;
else{
n=fn_8022E698(stream);
M2C_FIELD(arg0,s32*,0x50)=(2048-n%2048)%2048;
sectors=(n+2047)/2048;
M2C_FIELD(arg0,s32*,0x8C)=sectors;
fn_8022F418(M2C_FIELD(arg0,s32*,8),sectors);
fn_8022F3C8(M2C_FIELD(arg0,void**,8),(s32)fn_80232680,(s32)arg0);
}
fn_8022E690(stream);
n=fn_8022E66C(stream);M2C_FIELD(arg0,s32*,0x90)=n;
fn_8022E61C(stream,n);fn_8022E62C(stream,0);fn_8022E624(stream,0);
fn_8022E610(stream,(s32)fn_80232460,(s32)arg0);
}else{
if(M2C_FIELD(arg0,s32*,8))fn_8022F418(M2C_FIELD(arg0,s32*,8),0x7FFFFFFF);
fn_8022E61C(stream,fn_8022E65C(stream));
fn_8022E62C(stream,0);fn_8022E624(stream,0);fn_8022E610(stream,(s32)fn_80232740,(s32)arg0);
}
rate=fn_8022E63C(stream);channels=fn_8022E644(stream);samples=fn_8022E65C(stream);
fn_802498D4(M2C_FIELD(arg0,s32*,0xC),fn_8022E64C(stream));
fn_802498C8(M2C_FIELD(arg0,s32*,0xC),rate);
fn_802498C4(M2C_FIELD(arg0,s32*,0xC),channels);
fn_802498DC(M2C_FIELD(arg0,s32*,0xC),samples);
fn_802315AC(arg0,M2C_FIELD(arg0,s16*,0x40));
fn_80231F18(arg0,&a,&b);
first=a;if(first || b)fn_80231EF4((s32)arg0,first,b);
if(fn_8022E644(M2C_FIELD(arg0,void**,4))==1)fn_8023137C(arg0,0,M2C_FIELD(arg0,s16*,0x42));
else {fn_8023137C(arg0,0,M2C_FIELD(arg0,s16*,0x42));fn_8023137C(arg0,1,M2C_FIELD(arg0,s16*,0x44));}
if(M2C_FIELD(arg0,void**,0x74))fn_802339FC(M2C_FIELD(arg0,void**,0x74),rate);
if(fn_8022E634(stream)==2)fn_802498E0(M2C_FIELD(arg0,s32*,0xC),fn_8022E768((s32)stream));
fn_802498B0(M2C_FIELD(arg0,s32*,0xC),1);
if(lbl_804536B8)lbl_804536B8(arg0,rate,channels,samples);
M2C_FIELD(arg0,u8*,1)=2;
}else if(status==4)M2C_FIELD(arg0,u8*,1)=6;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80232ED0(void *arg0) {
    void fn_802498B4(void);
    void fn_802498B8(void);
    void fn_802498BC(void);
    s32 fn_8022E654(void *);
    M2C_UNK fn_8022D5FC(s32);
    s32 fn_80231304(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80450E24[];
    struct { void *data; s32 size; } buf;
    s32 n, m, lim;
    void *stream;
    void *objp;
    s32 i;
    s32 size;
    u8 *p;
    void **obj;

    stream = M2C_FIELD(arg0, void **, 0xC);
    objp = M2C_FIELD(arg0, void **, 0x4);
    n = ((s32 (*)(void *))fn_802498B8)(stream);
    m = ((s32 (*)(void *))fn_802498BC)(stream);
    lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
    if (n >= lim || m <= fn_8022E654(objp) || fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
            if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(stream, 1);
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
            }
            M2C_FIELD(arg0, s8 *, 0x1) = 3;
        }
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        n = fn_80231304(arg0);
        p = arg0;
        size = M2C_FIELD(arg0, s32 *, 0x48) * n * 2;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void ***, 0x18);
            (*(void (**)(void *, s32, s32, void *))((u8 *)*obj + 0x18))(obj, 0, size, &buf);
            memset(buf.data, 0, buf.size);
            (*(void (**)(void *, s32, void *))((u8 *)*obj + 0x20))(obj, 1, &buf);
            p += 4;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
}
#pragma use_lmw_stmw reset

void fn_802498B4(void);
void fn_802498B8(void);
void fn_802498BC(void);
#pragma use_lmw_stmw on
void fn_80233038(void *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = M2C_FIELD(arg0, void **, 0xC);
    r27 = M2C_FIELD(arg0, void **, 0x4);
    r30 = M2C_FIELD(arg0, void **, 0x8);
    if (M2C_FIELD(arg0, s8 *, 1) != 3) return;
    if (M2C_FIELD(arg0, s8 *, 0x73) == 0) {
        if (fn_802317CC(arg0) <= 1 && fn_80231838(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))fn_802498B4)(r28, 0);
            M2C_FIELD(arg0, s8 *, 0x73) = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - fn_8022F108(r30);
        if (M2C_FIELD(arg0, s16 *, 0x3E) < n) n = M2C_FIELD(arg0, s16 *, 0x3E);
        if (fn_802317CC(arg0) > n && fn_80231838(arg0, 0) > 0) {
            n = ((s32 (*)(void *))fn_802498B8)(r28);
            m = ((s32 (*)(void *))fn_802498BC)(r28);
            lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
            if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                M2C_FIELD(arg0, s8 *, 0x73) = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
void fn_8023317C(void *arg0) {
    void fn_80233038(void *);
    void fn_802498B0();
    extern s32 lbl_804536BC[];
    extern s32 lbl_804536C0[];
    typedef s32 (*Fn)(void *, s32);
    s32 n;
    u8 *p;
    s32 i;
    void *obj;

    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0 && M2C_FIELD(arg0, s32 *, 0xC0) != 0 &&
        fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
        fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 4)) == 3) {
        n = fn_8022E644(M2C_FIELD(arg0, void **, 4));
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void **, 0x18);
            lbl_804536C0[0] = M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p += 4;
        }
        if (i == n) {
            fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
            M2C_FIELD(arg0, s8 *, 1) = 4;
        }
    }
    fn_80233038(arg0);
}
#pragma use_lmw_stmw reset
M2C_UNK fn_80233268(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802332A0(void *);

    fn_802371E4();
    fn_802332A0((void *)arg0);
    fn_802371E8();
}

#pragma push
#pragma peephole on
void fn_802332A0(void *arg0) {
 M2C_UNK fn_80237FF8(s32);
 void fn_80232AA0(void *);
 void fn_80232ED0(void *);
 s32 fn_80240A34(void *);
 s32 state;
 if(arg0==0) {fn_80237FF8((s32)(lbl_803CBC18+0x69));return;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==3) fn_8023317C(arg0);
 else if(state==1) fn_80232AA0(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12));
 if(((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12))<=0) {
 ((void (*)(void*,s32))fn_802498B4)(M2C_FIELD(arg0,void**,12),0);
 M2C_FIELD(arg0,s8*,1)=5;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_80230D1C(arg0)!=0) {
 switch(M2C_FIELD(arg0,s8*,2)) {
 case 0:case 1:
 if(fn_8022F074(M2C_FIELD(arg0,void**,8))==3) fn_8022D620(M2C_FIELD(arg0,void**,4));
 break;
 case 2:fn_8022D620(M2C_FIELD(arg0,void**,4));break;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_8022F074(M2C_FIELD(arg0,void**,8))==4) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,u8*,1)=6;
 }
 if(M2C_FIELD(arg0,void**,0x94)!=0 && fn_80240A34(M2C_FIELD(arg0,void**,0x94))==3) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,u8*,1)=6;
 }
}
#pragma pop
void fn_80233404(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_804536C8[0x3C0];

    memset(lbl_804536C8, 0, 0x3C0);
}

#pragma push
#pragma opt_unroll_loops off
void *fn_80233418(void) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);
    extern u8 lbl_804536C8[];
    s32 count;
    u8 *result;
    u8 *p;
    s32 i, j;

    p = lbl_804536C8;
    count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (M2C_FIELD(p, s32 *, 0) == 0) goto done;
            p += 0x3C;
            count++;
        }
    }
done:
    if (count == 0x10) {
        return NULL;
    }
    result = lbl_804536C8 + count * 0x3C;
    memset(result, 0, 0x3C);
    M2C_FIELD(result, s32 *, 0) = 1;
    M2C_FIELD(result, s32 *, 4) = count;
    M2C_FIELD(result, s32 *, 8) = 0;
    M2C_FIELD(result, s32 *, 0xC) = 0;
    fn_802378A4(0x1F4, 0xAC44, (s32) (result + 0x30), (s32) (result + 0x32));
    memset(result + 0x28, 0, 8);
    return result;
}
#pragma pop
void fn_80233554(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);

    fn_802378A4(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void fn_80233568(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(arg2, s16 *, 2);
}

void fn_8023358C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x2A);
    M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2C);
    M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2E);
}

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s16 *, 0x38) = arg3;
}

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = M2C_FIELD(arg0, s16 *, 0x34);
    *arg2 = M2C_FIELD(arg0, s16 *, 0x36);
    *arg3 = M2C_FIELD(arg0, s16 *, 0x38);
}

void fn_802335DC(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 fn_802335FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

void fn_802336A0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
}

void fn_802336C0(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    memset((u8 *)arg0 + 0x28, 0, 8);
}

void fn_802336D8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 3) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

s32 fn_802336F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_802336F8(u8 *p) {
 s32 fn_802371EC(s32,s32,s32,void *,s16,s16,void *,s16,s16);
 void fn_80237848(s32,s32,s32,s32,s32,s32,s32,s32,s32,s16,s16);
 extern s32 lbl_80453A88[];
 s32 result;
 if(M2C_FIELD(p,s32 *,0xC)==1) M2C_FIELD(p,s32 *,0xC)=2;
 if(M2C_FIELD(p,s32 *,0xC)==2) {
 if(M2C_FIELD(p,s32 *,0x14)==1) {
 M2C_FIELD(p,s32 *,0x10)=fn_802371EC(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 } else {
 result=((s32 (*)(s32,s32,s32,void *,s32,void *,s16,s16,void *,s16,s16))fn_80237848)(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s32 *,0x24),p+0x2C,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 M2C_FIELD(p,s32 *,0x10)=result;
 if(result%2==1) lbl_80453A88[0]=1;
 }
 M2C_FIELD(p,s32 *,0xC)=3;
 }
}

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802371DC(void);
    void fn_802371E0(void);

    if (arg0 != NULL) {
        fn_802371DC();
        memset(arg0, 0, 0x30);
        fn_802371E0();
    }
}

void fn_80233834(void *arg0) {
 M2C_UNK memset();
 s32 buf[2]; u8 *p; s32 i,n; void *obj;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) M2C_FIELD(p,s32*,0x14)=0;
 M2C_FIELD(arg0,s32*,0x2C)=0;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,4);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,12);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 M2C_FIELD(arg0,s8*,1)=2;
}

void fn_802339F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

void fn_802339FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void fn_80233A04(void *arg0, s32 arg1) {
    extern void (*lbl_80453A90[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void fn_80233A24(void *arg0, s32 arg1) {
    extern void (*lbl_80453A94[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1 / 96;
    if (M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    }
}

void fn_80233AA4(s32 arg0) {
    extern void (*lbl_80453A9C[])(s32);

    lbl_80453A9C[0](arg0);
}

void fn_80233AB4(void *arg0) {
    extern void (*lbl_80453A98[])(s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A98[0](temp);
    }
}

#pragma global_optimizer on
s32 fn_80233AD4(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3,s32 *arg4) {
 u32 tag,rawSize,kind,raw32;
 u16 raw16,exponent,mantissa;
 s32 size;
 u8 *p,*end,*result;
 s32 haveCommon,haveSound;
 p=(u8*)arg0;
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));kind=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8) | ((u32)(p+8)[2]<<16) | ((u32)(p+8)[3]<<24));
 p+=12;haveCommon=0;
 haveSound=0;result=0;
 if(tag!=0x4D524F46)return 0;
 if(kind!=0x46464941)return 0;
 end=p+size-4;
 while(p<end) {
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));p+=8;size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));
 switch(tag) {
 case 0x4D4D4F43:
 if(!haveCommon) {
 if(size<18)return 0;
 raw16=((u32)p[0] | ((u32)p[1]<<8));*arg2=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 *arg4=((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24))<<24)|(((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))<<8)&0xFF0000)) | (((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))>>24)|(((((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24)))>>8)&0xFF00));
 raw16=((u32)(p+6)[0] | ((u32)(p+6)[1]<<8));*arg3=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 exponent=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8));
 exponent=(((exponent>>8)&0xFF)|((exponent<<8)&0xFF00));
 mantissa=((u32)(p+10)[0] | ((u32)(p+10)[1]<<8));p+=18;
 *arg1=(s32)(((mantissa>>8)&0xFF)|((mantissa<<8)&0xFF00))>>(0x400E - exponent);
 haveCommon=1;
 if(haveSound)return (s32)result;
 }
 break;
 case 0x444E5353:
 if(!haveSound) {
 raw32=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));p+=4;result=p+(((raw32<<24)|((raw32<<8)&0xFF0000)) | ((raw32>>24)|((raw32>>8)&0xFF00)));haveSound=1;
 if(haveCommon)return (s32)result;
 }
 break;
 default:p+=(size+1)&~1;break;
 }
 }
 return (s32)result;
}
s32 fn_80233D38(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CBCB0[16];

    if ((fn_8021864C((void *) arg0, lbl_803CBCB0, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CBCB0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80233DA8(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC) {
    s32 fn_80233AD4(s32, s32 *, s32 *, s32 *, s32 *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s16 temp_r0;
    s32 temp_r3;
    sp14 = 0;
    sp10 = 0;
    spC = 0;
    sp8 = 0;
    if (arg1 < 0x1000) {
        *arg2 = 0;
        return -1;
    }
    temp_r3 = fn_80233AD4(arg0, &sp14, &sp10, &spC, &sp8);
    if (temp_r3 == 0) return -1;
    temp_r0 = temp_r3 - arg0;
    *arg2 = temp_r0;
    if (temp_r0 <= 0) return -1;
    *arg7 = sp14;
    *arg6 = (s8) sp10;
    *arg4 = (s8) spC;
    *arg_sp8 = sp8;
    *arg3 = -1;
    *arg5 = (s8) ((s32) (*arg6 * *arg4) / 8);
    *arg_spC = 1;
    return 0;
}

s16 fn_80233EA8(Unk80236408 *arg0,s32 arg1,s32 arg2) {
    s16 value;
    arg0->unk2=1;
    if(fn_80233DA8(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10)<0) return 0;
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
    arg0->unk98=3;
    if(arg0->unkD==8) *(s16 *)&arg0->unk9C=1;
    else *(s16 *)&arg0->unk9C=0;
    return value;
}

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80233FB0(void *arg0) {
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
#pragma dont_inline on
void fn_802342D0(void *arg0) {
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

void fn_80234650(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
        fn_802342D0(arg0);
        return;
    }
    fn_80233FB0(arg0);
}

#pragma use_lmw_stmw on
s32 fn_80234664(char *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    extern s32 lbl_80453AA0[];
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80453AA0[0] == 0) lbl_80453AA0[0] += 1;
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0;
    if (arg0 == 0 && arg1 <= 0) return 0;

    v0 = 0x4A1D;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v0 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v0 = lbl_803CBCC0[p % 1024];
    }

    v1 = 0x53FF;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v1 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v1 = lbl_803CBCC0[p % 1024];
    }

    v2 = 0x5DC1;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v2 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v2 = lbl_803CBCC0[p % 1024];
    }
    *arg2 = v0;
    *arg3 = v1;
    *arg4 = v2;
    return 0;
}
#pragma use_lmw_stmw reset
M2C_UNK *fn_80234DF4(void) {
    extern M2C_UNK lbl_80453AB8[24];

    return *(M2C_UNK **) lbl_80453AB8;
}

#pragma opt_propagation off
void fn_80234E00(void) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern s32 lbl_80453AA0[];
s32 *p = lbl_80453AA0;
fn_80233404();
p[0]++;
memset(p+8,0,0x1000);
p[6]=0;
}
#pragma opt_propagation reset

s32 fn_80234E54(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x8C);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x8C);
    *arg3 = M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x88);
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_80234E84(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x8C) += arg2;
    M2C_FIELD(arg0, s32 *, 0x88) += arg2;
}

#pragma use_lmw_stmw on
void *fn_80234EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_80453AC0[];
    s32 i;
    u8 *p;
    s32 *h;

    for (i = 0; i < 16; i++) {
        if (*(s16 *)(lbl_80453AC0 + i * 0x100) == 0) {
            break;
        }
    }
    if (i == 16) {
        return NULL;
    }
    p = lbl_80453AC0 + (i << 8);
    memset(p, 0, 0x100);
    M2C_FIELD(p, s16 *, 0) = 1;
    h = fn_80233418();
    M2C_FIELD(p, s32 **, 8) = h;
    if (h == NULL) {
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8) = 0;
            fn_802335DC(h);
            memset(p, 0, 0x100);
            M2C_FIELD(p, s16 *, 0) = 0;
        }
        return NULL;
    }
    M2C_FIELD(p, s32 *, 0x38) = arg0;
    M2C_FIELD(p, s32 *, 0x3C) = arg1;
    M2C_FIELD(p, s32 *, 0x40) = arg2;
    M2C_FIELD(p, s32 *, 0x44) = arg3;
    M2C_FIELD(p, void **, 0x78) = (void *)fn_80234E54;
    M2C_FIELD(p, void **, 0x7C) = p;
    M2C_FIELD(p, void **, 0x80) = (void *)fn_80234E84;
    M2C_FIELD(p, void **, 0x84) = p;
    M2C_FIELD(p, s32 *, 0xC4) = 0;
    M2C_FIELD(p, s16 *, 0xD8) = 0;
    M2C_FIELD(p, s16 *, 0xDA) = -0x80;
    M2C_FIELD(p, s16 *, 0xDC) = -0x80;
    memset(p + 0xC8, 0, 0x10);
    return p;
}
#pragma use_lmw_stmw reset

void fn_80235044(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 **, 0x8);
        M2C_FIELD(arg0, s32 **, 0x8) = 0;
        fn_802335DC(temp_r3);
        memset(arg0, 0, 0x100);
        M2C_FIELD(arg0, s16 *, 0x0) = 0;
    }
}

#pragma global_optimizer off
s32 fn_802350A0(void *p,void *data,s32 size){
extern M2C_UNK lbl_80453AB8[24];extern const u8 lbl_803CC4C0[];extern void (*lbl_80453AA4[])(s32*);
s32 fn_80237A40(u16*,s32,s16*,u8*,u8*,u8*,u8*,s32*,s32*,s32*);
s32 fn_80237B70(u16*,s32,u8*,u8*);
s32 fn_80237B28(u16*,s32,s16*);
s32 fn_80237BC0(u16*,s32,s16*,s16*);
s32 fn_80235798(void*,s32,s16*,s16*,s16*);
s32 fn_80237C90(void*,s32,s32*,s16*,s16*,s32*,s32*,s32*,s32*);
s32 fn_80237DAC(u8*,s32,s32*,void*,s16*,s16*);
M2C_UNK fn_8023807C(s32,s32);
s16 params[4]; s32 a,b; s16 result,x,y,z;
if(((u32)data&1)&&!*(s32*)lbl_80453AB8){fn_8023807C((s32)lbl_803CC4C0,(s32)(lbl_803CC4C0+0x1f));return -1;}
M2C_FIELD(p,s16*,2)=1;
if(fn_80237A40(data,size,&result,(u8*)p+12,(u8*)p+13,(u8*)p+15,(u8*)p+14,(s32*)((u8*)p+20),(s32*)((u8*)p+24),(s32*)((u8*)p+16))<0)return 0;
if(*(s8*)((u8*)p+12)>4){
if(!M2C_FIELD(p,s32*,0xb8)){fn_8023807C((s32)(lbl_803CC4C0+0x3e),(s32)(lbl_803CC4C0+0x5e));return -1;}
((u8*)p)[13]=8;((u8*)p)[15]=((u8*)p)[14]*0xc0;M2C_FIELD(p,s32*,16)=0x60;
M2C_FIELD(p,s16*,0x98)=10;
M2C_FIELD(p,s16*,0x1c)=0;M2C_FIELD(p,s16*,0x24)=0;M2C_FIELD(p,s16*,0x26)=0;
M2C_FIELD(p,s32*,0x20)=0;M2C_FIELD(p,s32*,0x28)=0;M2C_FIELD(p,s32*,0x2c)=0;M2C_FIELD(p,s32*,0x30)=0;M2C_FIELD(p,s32*,0x34)=0;M2C_FIELD(p,s32*,0x88)=0;
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
params[0]=0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),params+1,params+2,params+3)<0)return -1;
if(lbl_80453AA4[0])((void(*)(s32,s16*))lbl_80453AA4[0])(M2C_FIELD(p,s32*,0xb8),params);
}else{
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),&x,&y,&z)<0)return -1;
fn_802335B0(M2C_FIELD(p,void**,8),x,y,z);
if(fn_80237B28(data,size,(s16*)((u8*)p+0x1c))<0)return 0;
if(fn_80237BC0(data,size,(s16*)&a,(s16*)&b)<0)return 0;
fn_80233554(M2C_FIELD(p,s32*,8),M2C_FIELD(p,s32*,20),M2C_FIELD(p,s16*,0x1c));
fn_80233568(M2C_FIELD(p,void**,8),&a,&b);
fn_80237C90(data,size,(s32*)((u8*)p+0x20),(s16*)((u8*)p+0x24),(s16*)((u8*)p+0x26),(s32*)((u8*)p+0x28),(s32*)((u8*)p+0x2c),(s32*)((u8*)p+0x30),(s32*)((u8*)p+0x34));
fn_80237DAC((u8*)data,size,(s32*)((u8*)p+0xc4),(u8*)p+0xc8,(s16*)((u8*)p+0xd8),(s16*)((u8*)p+0xda));
M2C_FIELD(p,s16*,0x98)=0;
}
M2C_FIELD(p,s32*,0x50)=*(s8*)((u8*)p+14);
M2C_FIELD(p,s32*,0x54)=*(s8*)((u8*)p+15);
M2C_FIELD(p,s32*,0x58)=M2C_FIELD(p,s32*,16);
M2C_FIELD(p,s32*,0x5c)=M2C_FIELD(p,s32*,0x3c);
M2C_FIELD(p,s32*,0x60)=M2C_FIELD(p,s32*,0x40);
M2C_FIELD(p,s32*,0x64)=M2C_FIELD(p,s32*,0x44);
M2C_FIELD(p,s32*,0x8c)=0;
return result;
}
#pragma global_optimizer reset
void fn_802353B4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x98) = 0;
}

void fn_802353C0(void *arg0) {
    M2C_UNK fn_802353CC();
    M2C_FIELD(arg0, s16 *, 0x98) = (s16) M2C_FIELD(arg0, s16 *, 0x9A);
    fn_802353CC();
}

M2C_UNK fn_802353CC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xBB80;
    M2C_FIELD(arg0, u8 *, 0xE) = 2;
    M2C_FIELD(arg0, u8 *, 0xD) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg0, u8 *, 0xF) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
}

s32 fn_80235478(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_802350A0(void *, void *, s32);
    s32 fn_802464B0(void *);
    s32 fn_802460A4(Unk80236408 *, s32, s32);
    s32 fn_80237044(s32);
    s32 fn_80236408(Unk80236408 *, s32, s32);
    s32 fn_80233D38(s32);
    s16 fn_80233EA8(Unk80236408 *, s32, s32);
    s32 fn_802466FC(void *);
    s16 fn_80246874(Unk80236408 *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDA) = -0x80;
    M2C_FIELD(arg0, s16 *, 0xDC) = -0x80;
    memset((u8 *) arg0 + 0xC8, 0, 0x10);
    if ((u32) ((M2C_FIELD(arg1, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg1, u8 *, 0) << 8) & 0xFF00)) == 0x8000U) {
        return fn_802350A0(arg0, arg1, arg2);
    }
    if (fn_802464B0(arg1) != 0) {
        return fn_802460A4((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80237044((s32) arg1) != 0) {
        return fn_80236408((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80233D38((s32) arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80233EA8)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_802466FC(arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80246874)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    return -1;
}

void fn_8023559C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
}

s32 fn_802355A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

M2C_UNK fn_802355B0(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x98);
}

s32 fn_802355B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

M2C_UNK fn_802355C0(s32 arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CC4C0[];
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    if ((s32) temp_r4 == 1 && M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        return 2;
    }
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CC4C0 + 0x81));
        return -1;
    }
    return (s8) temp_r4;
}

s32 fn_80235620(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xD);
}

M2C_UNK fn_8023562C(s32 arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x98) == 0) {
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 2) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
            return 8;
        }
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 1) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

s32 fn_80235698(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_802356A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK fn_802356A8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x24);
}

s32 fn_802356B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_802356B8(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

s32 fn_802356D0(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

M2C_UNK fn_802356D8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s32 *, 0x34);
}

s32 fn_802356E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC4);
}

s16 fn_802356E8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xD8);
}

s16 fn_802356F0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xDA);
}

M2C_UNK fn_80235700(s32 arg0) {
    fn_8023358C(M2C_FIELD(arg0, void **, 8), (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xB4);
    fn_802335C0(M2C_FIELD(arg0, void **, 8), (s16 *) ((u8 *) arg0 + 0xA6), (s16 *) ((u8 *) arg0 + 0xA8), (s16 *) ((u8 *) arg0 + 0xAA));
}

void fn_8023574C(void *arg0) {
    fn_80233568(M2C_FIELD(arg0, void **, 8), (u8 *)arg0 + 0xB0, (u8 *)arg0 + 0xB4);
    fn_802335B0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0xA6), M2C_FIELD(arg0, s16 *, 0xA8), M2C_FIELD(arg0, s16 *, 0xAA));
}

s32 fn_80235798(void *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    M2C_UNK fn_80237FF8(s32);
    void fn_80249940(s32, s32, s32, ...);
    M2C_UNK fn_80234664(char *, s32, s16 *, s16 *, s16 *);
    extern const u8 lbl_803CC4C0[];
    extern s32 lbl_8040C400[];
    extern s32 lbl_80453AA0[];
    char buf[0x10];
    s16 *def = (s16 *)lbl_80453AA0;

    if (lbl_8040C400[0] == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 0x10) {
            fn_80249940((s32)buf, 0x10, (s32)(lbl_803CC4C0 + 0xA7), arg1);
            fn_80234664(buf, 8, arg2, arg3, arg4);
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 8) {
            if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
                M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
                M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
                M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
            }
            *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
            *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
            *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
        } else {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0
            && def[8] == 0 && def[9] == 0 && def[10] == 0) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
            return 0;
        }
        *arg2 = -0x1000;
        *arg3 = -0x7F24;
        *arg4 = 0x7FFF;
        fn_80237FF8((s32)(lbl_803CC4C0 + 0xAC));
        return -1;
    } else {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
            M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
            M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
            M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
        }
        *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
        *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
        *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
    }
    return 0;
}

void fn_802359C0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
}

s32 fn_802359E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802359E8(void *arg0, s32 arg1, s32 arg2) {
    if ((s16) (*(s16 *)((char *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x4C)) = (s32) (arg2 / (s8) (*(u8 *)((char *)(arg0) + 0xF)));
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    } else {
        (*(s32 *)((char *)((int)arg0) + 0x4C)) = (s32) (arg2 / (s32) (((s8) (*(u8 *)((char *)(arg0) + 0xD)) / 8) * (s8) (*(u8 *)((char *)(arg0) + 0xE))));
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    }
    (*(s32 *)((char *)(arg0) + 0x90)) = 0;
    (*(s32 *)((char *)(arg0) + 0x94)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF4)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF0)) = 0;
}

void fn_80235A5C(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}

void fn_80235A74(void *arg0) {
    extern void (*lbl_80453AAC[])(void *);

    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        lbl_80453AAC[0](arg0);
    }
    fn_802336C0(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80235AC8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 3) {
        fn_802336D8(M2C_FIELD(arg0, void **, 8));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

s32 fn_80235B10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

s32 fn_80235B18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90);
}

#pragma opt_common_subs off
void fn_80235B20(void *arg0) {
    s32 count;
    s32 b;
    void *a;
    s32 ch;
    {
        s32 size;
        s32 pos;
        s32 base;
        s32 end60;
        s32 last;
        s32 first;
        s32 rem;
        s32 cur;
        s32 tmp;
        s32 extent;

        size = M2C_FIELD(arg0, s32 *, 0x58);
        pos = M2C_FIELD(arg0, s32 *, 0x70);
        base = M2C_FIELD(arg0, s32 *, 0x68);
        end60 = M2C_FIELD(arg0, s32 *, 0x60);
        ch = M2C_FIELD(arg0, s32 *, 0x50);
        tmp = pos + size - 1;
        last = tmp / size;
        first = (size + (end60 - base) - 1) / size;
        rem = (size - 1) - tmp % size;
        cur = M2C_FIELD(arg0, s32 *, 0x6C);
        extent = first * size;
        count = M2C_FIELD(arg0, s32 *, 0x4C) / ch;
        if (last < first && (base + extent - rem) < end60) {
            first += 1;
        }
        if (pos < cur) {
            cur += rem;
        }
        if (count > cur / size) {
            count = cur / size;
        }
        if (count > last) {
            count = last;
        }
        if (count > first) {
            count = first;
        }
    }
    if (ch == 2) {
        a = (void *) M2C_FIELD(arg0, s32 *, 8);
        b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_80233638(a, M2C_FIELD(arg0, s32 *, 0x48), count * 2, b, b + M2C_FIELD(arg0, s32 *, 0x64) * 2);
        fn_802336A0(a);
    } else if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        a = (void *) M2C_FIELD(arg0, s32 *, 8);
        b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_8023366C(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, b + M2C_FIELD(arg0, s32 *, 0x64) * 2);
        fn_802336A0(a);
    } else {
        a = (void *) M2C_FIELD(arg0, s32 *, 8);
        b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_80233604(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, 0);
        fn_802336A0(a);
    }
}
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
void fn_80235CA8(void *arg0) {
 s32 fn_802336F0(void *);
 s32 g; s32 e; s16 *base; s32 f;
 s32 total,c,a,rem,t23,ret,delta,h,q,i; s16 *src,*dst;
 register s32 b;

 a=M2C_FIELD(arg0,s32 *,0x58);
 c=M2C_FIELD(arg0,s32 *,0x70);
 b=M2C_FIELD(arg0,s32 *,0x54);
 e=M2C_FIELD(arg0,s32 *,0x68);
 base=M2C_FIELD(arg0,s16 **,0x5c);
 f=M2C_FIELD(arg0,s32 *,0x40);
 g=M2C_FIELD(arg0,s32 *,0x44);
 total=a+c-1; rem=total%a; t23=a-1-rem;
 ret=fn_802336F0(M2C_FIELD(arg0,void **,8));
 h=M2C_FIELD(arg0,s32 *,0x50);
 q=total/a; delta=ret*a/h; if(q*h<=ret) delta-=t23;

 e+=delta;
 M2C_FIELD(arg0,s32 *,0x90)=delta;
 M2C_FIELD(arg0,s32 *,0x94)=ret*b;
 if(e<f)return;
 e-=f;
 if(M2C_FIELD(arg0,s32 *,0x50)==2 || M2C_FIELD(arg0,s32 *,0xe0)!=0){
 i=e; src=base+f; dst=base;
 for(;i>0;i--) *dst++=*src++;
 src=base+(g+f); dst=base+g;
 for(i=e;i>0;i--) *dst++=*src++;
 }else{
 src=base+f;
 for(i=e;i>0;i--) *base++=*src++;
 }
}
#pragma use_lmw_stmw reset

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_80235F98(void *arg0) {
    extern void (*lbl_80453AA8)(void *, s32, s16 *, s16 *);
    void fn_80235B20(void *);
    void fn_80235CA8(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 i;
    u8 *info;

    if (M2C_FIELD(arg0, s32 *, 0x4) == 1 && fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 0) {
        M2C_FIELD(arg0, void (**)(void *, void *, void *, void *), 0x78)(M2C_FIELD(arg0, void **, 0x7C), (u8 *)arg0 + 0x68, (u8 *)arg0 + 0x6C, (u8 *)arg0 + 0x70);
        fn_80235B20(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4) == 2) {
        fn_802336F8(M2C_FIELD(arg0, u8 **, 0x8));
        if (fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 3) {
            if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
                info = M2C_FIELD(arg0, u8 **, 0x8);
                fn_802371DC();
                for (i = 0; i < M2C_FIELD(info, s32 *, 0x10) * 32; i++) {
                    lbl_80453AA8(arg0, M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x24)[i]);
                }
                fn_802371E0();
            }
            fn_80235CA8(arg0);
            fn_802336D8(M2C_FIELD(arg0, void **, 0x8));
            M2C_FIELD(arg0, void (**)(void *, s32, s32), 0x80)(M2C_FIELD(arg0, void **, 0x84), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x4) = 3;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma pop

void fn_80235F98(void *);
void fn_802370B4(void *);
void fn_80246190(void *);
void fn_802474EC(void *);
void fn_802360C0(void *arg0) {
s16 type = M2C_FIELD(arg0,s16 *,0x98);
void (*cb)(s32,s32,s32);
s32 size, current, prev, delta;
if(type==0) fn_80235F98(arg0);
else if(type==10) fn_80233AA4((s32)arg0);
else if(type==2) fn_80246190(arg0);
else if(type==3) fn_80234650(arg0);
else if(type==4) fn_802474EC(arg0);
else if(type==1) fn_802370B4(arg0);
cb = M2C_FIELD(arg0,void (**)(s32,s32,s32),0xF8);
if(cb) {
prev=M2C_FIELD(arg0,s32 *,0xF0);
current=M2C_FIELD(arg0,s32 *,0x94);
size=M2C_FIELD(arg0,s32 *,0x90);
delta=current-prev;
if(delta<0) delta=(0x7FFFFFFF-prev)+current;
cb(M2C_FIELD(arg0,s32 *,0xFC),delta,M2C_FIELD(arg0,s8 *,0xE)*(size*2));
M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0x94);
}
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 fn_8023619C(s32 arg0, s32 arg1, s16 *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8, void *arg9, void *arg10) {
    M2C_UNK memcpy(void *, const void *, unsigned long);
    extern char * const lbl_8040C408[];
    extern char * const lbl_8040C40C[];
    struct {
        u16 format;
        u16 channels;
        u32 rate;
        u32 byterate;
        u16 align;
        u16 bits;
        u16 cbsize;
        u16 samples;
        u32 mask;
        u8 guid[8];
    } fmt;
    u8 *p;
    s32 len;
    s32 i;

    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *) (arg0 + i), lbl_8040C408[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    memcpy(&fmt, p + 8, 0x14);
    if ((s16) (((fmt.format >> 8) & 0xFF) | ((fmt.format & 0xFF) << 8)) > 1) return -1;
    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *) (arg0 + i), lbl_8040C40C[0], 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    len = p[4] | (p[5] << 8) | (p[6] << 16) | (p[7] << 24);
    *arg2 = i + 8;
    *(s8 *) arg3 = -1;
    *(u32 *) arg7 = ((fmt.rate >> 24) & 0xFF) | ((fmt.rate >> 8) & 0xFF00) | ((fmt.rate << 8) & 0xFF0000) | (fmt.rate << 24);
    *(u8 *) arg6 = ((fmt.channels >> 8) & 0xFF) | ((fmt.channels & 0xFF) << 8);
    *(s8 *) arg4 = ((fmt.bits >> 8) & 0xFF) | ((fmt.bits & 0xFF) << 8);
    *(s8 *) arg5 = ((fmt.align >> 8) & 0xFF) | ((fmt.align & 0xFF) << 8);
    *(s32 *) arg8 = len / *(s8 *) arg5;
    *(s32 *) arg9 = 1;
    if (*(s8 *) arg4 == 16) {
        *(s16 *) arg10 = 0;
    } else if (*(s8 *) arg4 == 8) {
        *(s16 *) arg10 = 1;
    } else if (*(s8 *) arg4 == 4) {
        *(s8 *) arg5 = *(s8 *) arg6 * 2;
        *(s32 *) arg9 = 4;
        *(s32 *) arg8 = len / 2 / *(s8 *) arg6;
        *(s8 *) arg4 = 16;
        *(s16 *) arg10 = 2;
    }
    if (*(s8 *) arg4 == 0) return -1;
    if (*(s8 *) arg5 == 0) return -1;
    if ((u8) (*(u8 *) arg6 - 1) > 1) return -1;
    return -(*(u32 *) arg7 == 0);
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

s32 fn_8023619C(s32,s32,s16 *,void *,void *,void *,void *,void *,void *,void *,void *);
s32 fn_80236408(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
s32 result;
arg0->unk2=1;
result=fn_8023619C(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C);
if(result<0) return result;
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
arg0->unk98=1;
return value;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma scheduling 750
void fn_802364F4(void *arg0) {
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
 for(i=0;i<n;i++){left[i]=((src[i*2]&0xFF)<<8)|((src[i*2]>>8)&0xFF);right[i]=((src[i*2+1]&0xFF)<<8)|((src[i*2+1]>>8)&0xFF);}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]&0xFF)<<8)|((src[i]>>8)&0xFF);
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

#pragma dont_inline on
void fn_80236860(void *arg0) {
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
 for(i=0;i<n;i++){left[i]=((src[i*2]-0x80)<<8)&0xFF00;right[i]=((src[i*2+1]-0x80)<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]-0x80)<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_80236C4C(void *arg0) {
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
 for(i=0;i<n;i++){left[i]=src[i*4]|((src[i*4+2]<<8)&0xFF00);right[i]=src[i*4+1]|((src[i*4+3]<<8)&0xFF00);}
 }else{
 for(i=0;i<n;i++) left[i]=src[i*2]|((src[i*2+1]<<8)&0xFF00);
 }
 { s32 bytes=(n*2)*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

#pragma dont_inline reset

s32 fn_80237044(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];

    if ((fn_8021864C((void *) arg0, lbl_803CC5A8, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CC5A8 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

void fn_802370B4(void *arg0) {
    void fn_80236C4C(void *);
    void fn_802364F4(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_80236C4C(arg0);
        return;
    }
    if (mode == 1) {
        fn_80236860(arg0);
        return;
    }
    if (mode == 0) {
        fn_802364F4(arg0);
        return;
    }
}

#pragma use_lmw_stmw on
s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 3; i++) {
        if (fn_8021864C(arg0 + i, lbl_803CC5A8, 4) == 0) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}
#pragma use_lmw_stmw reset

void fn_80237184(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]++;
    if (lbl_80454AC4[0] == 1) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371B0(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]--;
    if (lbl_80454AC4[0] == 0) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371DC(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_802371E0(void) {
    M2C_UNK fn_80244D70();
    fn_80244D70();
}

void fn_802371E4(void) {

}

void fn_802371E8(void) {

}

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8) {
    extern const s32 lbl_803CC5B8[];
    s32 j;
    s16 x;
    s32 hi;
    s32 sample;
    u8 *p;
    s16 *out;
    s16 *hist;
    s16 *statep;
    s32 hist1;
    s32 hist2;
    s32 i;

    p = (u8 *)arg0;
    out = (s16 *)arg2;
    hist = (s16 *)arg3;
    statep = (s16 *)arg6;
    hist1 = hist[0];
    hist2 = hist[1];
    for (i = 0; i < arg1; i++) {
        sample = *(s16 *)p;
        if (sample & 0x8000) {
            return i;
        }
        hi = statep[0];
        x = ((sample ^ hi) & 0x1FFF) + 1;
        statep[0] = (arg_sp8 + hi * arg7) & 0x7FFF;
        p += 2;
        for (j = 0; j < 16; j++) {
            sample = *(s8 *)p++;
            hist2 = ((arg4 * hist1 + arg5 * hist2) >> 12) + (sample >> 4) * x;
            if ((u32)(hist2 + 0x8000) > 0xFFFF) {
                if (hist2 < -0x8000) hist2 = -0x8000;
                else if (hist2 > 0x7FFF) hist2 = 0x7FFF;
            }
            out[0] = hist2;
            hi = lbl_803CC5B8[sample & 15];
            hist1 = ((arg4 * hist2 + arg5 * hist1) >> 12) + hi * x;
            if ((u32)(hist1 + 0x8000) > 0xFFFF) {
                if (hist1 < -0x8000) hist1 = -0x8000;
                else if (hist1 > 0x7FFF) hist1 = 0x7FFF;
            }
            out[1] = hist1;
            out += 2;
        }
    }
    hist[0] = hist1;
    hist[1] = hist2;
    return arg1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma opt_strength_reduction off
s32 fn_80237328(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8,s16 arg9,s16 arg10) {
extern const s32 lbl_803CC5B8[];
s32 mix1,hist3,hist1,hist2,hist4,i;
s32 b2;
s16 x1,x2;
s32 blocks;
s16 sample1,sample2;
s32 hi1,lo1,lo2;
s32 b1;
s32 mix2,j;
s8 *p=(s8*)arg0;
s16 *outA=(s16*)arg2,*outB=(s16*)arg4;
s16 *histA=(s16*)arg3,*histB=(s16*)arg5,*statep=(s16*)arg8;
blocks=arg1/2;
hist1=histA[0];hist2=histA[1];hist3=histB[0];hist4=histB[1];
for(i=0;i<blocks;i++) {
sample1=*(s16*)p;if(sample1&0x8000)return i*2;
x1=((sample1^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
sample2=*(s16*)(p+0x12);if(sample2&0x8000)return i*2;
x2=((sample2^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
p+=2;
for(j=0;j<16;j++){
b1=p[0];b2=p[0x12];p++;
hi1=b1>>4;
hist2=((arg6*hist1+arg7*hist2)>>12)+hi1*x1;
if((u32)(hist2+0x8000)>0xFFFF) {if(hist2 < -0x8000) hist2=-0x8000;else if(hist2>0x7FFF) hist2=0x7FFF;}
hist4=((arg6*hist3+arg7*hist4)>>12)+(b2>>4)*x2;
if((u32)(hist4+0x8000)>0xFFFF) {if(hist4 < -0x8000) hist4=-0x8000;else if(hist4>0x7FFF) hist4=0x7FFF;}
mix1=(hist2+hist4)*7/10;
if((u32)(mix1+0x8000)>0xFFFF) {if(mix1 < -0x8000) mix1=-0x8000;else if(mix1>0x7FFF) mix1=0x7FFF;}
outB[0]=mix1;outA[0]=mix1;
lo2=lbl_803CC5B8[b2&15];lo1=lbl_803CC5B8[b1&15];
hist1=((arg6*hist2+arg7*hist1)>>12)+lo1*x1;
if((u32)(hist1+0x8000)>0xFFFF) {if(hist1 < -0x8000) hist1=-0x8000;else if(hist1>0x7FFF) hist1=0x7FFF;}
hist3=((arg6*hist4+arg7*hist3)>>12)+lo2*x2;
if((u32)(hist3+0x8000)>0xFFFF) {if(hist3 < -0x8000) hist3=-0x8000;else if(hist3>0x7FFF) hist3=0x7FFF;}
mix2=(hist1+hist3)*7/10;
if((u32)(mix2+0x8000)>0xFFFF) {if(mix2 < -0x8000) mix2=-0x8000;else if(mix2>0x7FFF) mix2=0x7FFF;}
outB[1]=mix2;outB+=2;outA[1]=mix2;outA+=2;
}
p+=0x12;
}
histA[0]=hist1;histA[1]=hist2;histB[0]=hist3;histB[1]=hist4;
return arg1;
}
#pragma opt_strength_reduction reset
#pragma push
#pragma opt_lifetimes off
s32 fn_80237604(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    extern const s32 lbl_803CC5B8[];
    s32 hist1, hist2, hist4;
    s32 i, j;
    s32 hist3;
    s16 x1, x2;
    s32 n;
    s32 b2;
    s16 sample1, sample2, state;
    s32 nextState;
    s32 hi1, hi2, lo1, lo2;
    s32 b1;
    u8 *p;
    s16 *outA, *outB;
    s16 *histA, *histB;
    s16 *statep;

    p = (u8 *) arg0;
    outA = (s16 *) arg2;
    histA = (s16 *) arg3;
    outB = (s16 *) arg4;
    histB = (s16 *) arg5;
    statep = (s16 *) arg8;
    n = arg1 / 2;
    hist1 = histA[0];
    hist2 = histA[1];
    hist3 = histB[0];
    hist4 = histB[1];
    for (i = 0; i < n; i++) {
        sample1 = *(s16 *) p;
        if (sample1 & 0x8000) {
            return i * 2;
        }
        state = statep[0];
        nextState = arg10 + state * arg9;
        state ^= sample1;
        x1 = (state & 0x1FFF) + 1;
        statep[0] = nextState & 0x7FFF;
        sample2 = *(s16 *) (p + 0x12);
        if (sample2 & 0x8000) {
            return i * 2;
        }
        state = statep[0];
        nextState = arg10 + state * arg9;
        state ^= sample2;
        x2 = (state & 0x1FFF) + 1;
        statep[0] = nextState & 0x7FFF;
        p += 2;
        for (j = 0; j < 16; j++) {
            b2 = (s8)p[0x12];
            b1 = (s8)p[0];
            p++;
            hi1 = (s8) b1 >> 4;
            hist2 = ((arg6 * hist1 + arg7 * hist2) >> 12) + hi1 * x1;
            if ((u32)(hist2 + 0x8000) > 0xFFFF) {
                if (hist2 < -0x8000) hist2 = -0x8000;
                else if (hist2 > 0x7FFF) hist2 = 0x7FFF;
            }
            hi2 = (s8) b2 >> 4;
            hist4 = ((arg6 * hist3 + arg7 * hist4) >> 12) + hi2 * x2;
            if ((u32)(hist4 + 0x8000) > 0xFFFF) {
                if (hist4 < -0x8000) hist4 = -0x8000;
                else if (hist4 > 0x7FFF) hist4 = 0x7FFF;
            }
            outA[0] = hist2;
            outB[0] = hist4;
            b1 = lbl_803CC5B8[b1 & 0xF];
            b2 = lbl_803CC5B8[b2 & 0xF];
            hist1 = ((arg6 * hist2 + arg7 * hist1) >> 12) + b1 * x1;
            if ((u32)(hist1 + 0x8000) > 0xFFFF) {
                if (hist1 < -0x8000) hist1 = -0x8000;
                else if (hist1 > 0x7FFF) hist1 = 0x7FFF;
            }
            hist3 = ((arg6 * hist4 + arg7 * hist3) >> 12) + b2 * x2;
            if ((u32)(hist3 + 0x8000) > 0xFFFF) {
                if (hist3 < -0x8000) hist3 = -0x8000;
                else if (hist3 > 0x7FFF) hist3 = 0x7FFF;
            }
            outA[1] = hist1;
            outA += 2;
            outB[1] = hist3;
            outB += 2;
        }
        p += 0x12;
    }
    histA[0] = hist1;
    histA[1] = hist2;
    histB[0] = hist3;
    histB[1] = hist4;
    return arg1;
}
#pragma pop

#pragma use_lmw_stmw reset

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    s32 fn_80237328(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    s32 fn_80237604(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    extern s32 lbl_80461238[];

    if (lbl_80461238[0] == 0) {
        fn_80237604(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    } else {
        fn_80237328(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    }
}



s32 fn_802379C8(u8 *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 1; i += 2) {
        if (*(u16 *) (arg0 + i) == 0x8000) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

s32 fn_80237A40(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    u8 temp_r0;

    if (arg1 < 0x10) {
        return -1;
    }
    if ((u16) ((M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    *arg2 = ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00)) + 4;
    *arg3 = M2C_FIELD(arg0, u8 *, 4);
    *arg5 = M2C_FIELD(arg0, u8 *, 5);
    *arg4 = M2C_FIELD(arg0, u8 *, 6);
    *arg6 = M2C_FIELD(arg0, u8 *, 7);
    *arg7 = ((M2C_FIELD(arg0, u8 *, 0xA) << 8) | M2C_FIELD(arg0, u8 *, 0xB)) | ((M2C_FIELD(arg0, u8 *, 8) << 0x18) | (M2C_FIELD(arg0, u8 *, 9) << 0x10));
    *arg8 = ((M2C_FIELD(arg0, u8 *, 0xE) << 8) | M2C_FIELD(arg0, u8 *, 0xF)) | ((M2C_FIELD(arg0, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg0, u8 *, 0xD) << 0x10));
    temp_r0 = *arg4;
    if ((s8) temp_r0 == 0) {
        *arg9 = 0;
    } else {
        *arg9 = (s32) (((s8) *arg5 - 2) * 8) / (s8) temp_r0;
    }
    return 0;
}

s32 fn_80237B28(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x12) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0xE) {
        return -1;
    }
    *arg2 = ((s16 *) arg0)[8];
    return 0;
}

s32 fn_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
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

#pragma push
#pragma dont_inline off
s32 fn_80237BC0(u16 *arg0, s32 arg1, s16 *arg2, s16 *arg3) {
    u8 ver;
    u8 sub;

    if (inline_80237B70(arg0, arg1, &ver, &sub) != 0) {
        return -1;
    }
    if (ver >= 4) {
        if (arg1 < 0x20) {
            return -1;
        }
        if (arg0[0] != 0x8000) {
            return -2;
        }
        if (((s16 *) arg0)[1] < 0x1C) {
            return -1;
        }
        arg2[0] = ((s16 *) arg0)[0xC];
        arg3[0] = ((s16 *) arg0)[0xD];
        arg2[1] = ((s16 *) arg0)[0xE];
        arg3[1] = ((s16 *) arg0)[0xF];
    } else {
        arg3[1] = 0;
        arg2[1] = 0;
        arg3[0] = 0;
        arg2[0] = 0;
    }
    return 0;
}

#pragma global_optimizer reset
s32 fn_80237C90(void *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8) {
s32 result, size, offset;
u32 type;
u8 *p;
s16 value;
*arg3=0;
if(arg1<0x14) result=-1;
else if(M2C_FIELD(arg0,u16 *,0)!=0x8000) result=-2;
else if(M2C_FIELD(arg0,s16 *,2)<0x10) result=-1;
else {type=M2C_FIELD(arg0,u8 *,0x12); result=0;}
if(result!=0) return result;
size=0x30;
if(type==4) size=0x3C;
if(arg1<size) return -1;
if(M2C_FIELD(arg0,u16 *,0)!=0x8000) return -2;
if(M2C_FIELD(arg0,s16 *,2)<size-4) return -1;
offset=0x14;
if(type==4) offset=0x20;
*arg2=*(s16 *)((u8 *)arg0+offset);
p=(u8*)(offset+(u32)arg0);
value=M2C_FIELD(p,s16 *,2);
*arg3=value;
if(value!=1) return -2;
*arg4=M2C_FIELD(p,s16 *,6);
*arg5=M2C_FIELD(p,s32 *,8);
*arg6=M2C_FIELD(p,s32 *,0xC);
*arg7=M2C_FIELD(p,s32 *,0x10);
*arg8=M2C_FIELD(p,s32 *,0x14);
return 0;
}

#pragma global_optimizer off
s32 fn_80237DAC(u8 *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5) {
 M2C_UNK memcpy();
 s32 err, offset, size;
 u32 version;
 u8 *p;
 u8 *q;
 *arg2=0;
 if(arg1<20) err=-1;
 else if(*(u16*)arg0!=0x8000) err=-2;
 else if(*(s16*)(arg0+2)<16) err=-1;
 else {version=arg0[18];err=0;}
 if(err) return err;
 size=60; if(version==4) size=72;
 if(arg1<size) return -1;
 if(*(u16*)arg0!=0x8000) return -2;
 if(*(s16*)(arg0+2)<size-4) return -1;
 offset=20;if(version==4) offset=32;
 q=(u8*)(offset+(u32)arg0);offset+=4;
 if(*(s16*)(q+2)) offset+=20;
 p=arg0+offset;
 if(((p[3]|(p[2]<<8))|((p[0]<<24)|(p[1]<<16)))!=0x41494E46) return -2;
 *arg2=*(s32*)(p+4);
 memcpy(arg3,p+8,16);
 q=(u8*)(offset+(u32)arg0);
 *arg4=*(s16*)(q+24);
 arg5[0]=*(s16*)(q+28);arg5[1]=*(s16*)(q+30);
 return 0;
}
#pragma global_optimizer reset
s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x10) {
        return -1;
    }
    if (arg0[0] != 0x8001) {
        return -2;
    }
    *arg2 = ((s16 *) arg0)[1] + 4;
    return 0;
}

void fn_80237F68(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454AC8[];
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

void fn_80237FB0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454AC8[];
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80237FF8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8023807C(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

void fn_80238128(s32 value, s8 *dst, s32 capacity) {
u32 strlen(s8 *);
extern s8 lbl_80454BD0[];

s32 count;
s32 length;
s32 j;
s32 i;
for(i=0;i<32;i++) {
dst[i]=value%10;
value/=10;
if(value==0) { dst[i]=0; break; }
}
length=strlen(lbl_80454BD0);
count=length < capacity-1 ? length : capacity-1;
for(j=0;j<count;j++) dst[j]=lbl_80454BD0[count-1-j];
dst[j]=0;
}

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void fn_80238128(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    fn_80238128(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    fn_80238128(arg1, arg2 + strlen(arg2), len);
}

#pragma pop

#pragma pop

void fn_80238448(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040E490[];
    extern s32 lbl_8040E494[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040E490[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040E494[0];
    }
}

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80230C80();
    M2C_UNK fn_80237FF8(s32);
    void fn_8023A540(void);
    s32 fn_8023A62C(s32, s32, s32, s32, s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    void fn_802385D8(void *);
    void fn_80238660(void);
    void fn_80238664(void);
    void fn_80238668(void *);
    void fn_8023A8B8(void *, s32);
    void fn_8023ACC8(s32 *);
    void fn_8023ACBC(void *, s32, s32);
    extern const u8 lbl_803CC630[];
    extern void (*lbl_80453668[])(void *);
    extern void (*lbl_80453A9C[])(s32);
    extern void (*lbl_80453A98[])(s32);
    extern void (*lbl_80453A94[])(s32, s32);
    extern void (*lbl_80453A90[])(s32, s32);
    extern void (*lbl_80453AA4[])(s32 *);
    void (*cb)(void *);
    void *ctx;
    void *temp_r29;
    s32 temp_r30;
    s32 result;

    ctx = (void *) arg0;
    if (arg0 == 0 || arg1 == 0) {
        fn_80237FF8((s32) lbl_803CC630);
        return;
    }
    if (arg2 < 0x2000) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x26));
        return;
    }
    fn_80230C80();
    cb = lbl_80453668[0];
    if (cb != NULL) {
        cb(ctx);
    }
    fn_8023A540();
    temp_r29 = M2C_FIELD(ctx, void **, 4);
    temp_r30 = M2C_FIELD(temp_r29, s32 *, 4);
    result = fn_8023A62C(M2C_FIELD(ctx, s32 *, 0x10), 1, arg0 + 0x18, arg1, arg2);
    if (result == 0) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x51));
        return;
    }
    fn_80248F80();
    M2C_FIELD(temp_r30, s32 *, 0xB8) = result;
    lbl_80453668[0] = (void (*)(void *)) fn_802385D8;
    lbl_80453A9C[0] = (void (*)(s32)) fn_80238668;
    lbl_80453A98[0] = (void (*)(s32)) fn_80238664;
    lbl_80453A94[0] = (void (*)(s32, s32)) fn_80238660;
    lbl_80453A90[0] = (void (*)(s32, s32)) fn_8023A8B8;
    lbl_80453AA4[0] = (void (*)(s32 *)) fn_8023ACC8;
    fn_8023ACBC((void *) result, M2C_FIELD(temp_r29, s32 *, 0x58), M2C_FIELD(temp_r29, s32 *, 0x5C));
    fn_80248F84();
}

void fn_802385D8(void *arg0) {
    M2C_UNK fn_80230C80();
    M2C_UNK fn_80237FF8(s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    void fn_8023A5EC(void);
    void fn_8023A838(void *);
    void fn_8023A944(void *);
    extern const u8 lbl_803CC630[];
    void *obj;
    void *sub;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x7E));
        return;
    }
    fn_80230C80(arg0);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    sub = M2C_FIELD(obj, void **, 0xB8);
    if (sub != NULL) {
        fn_80248F80();
        fn_8023A944(sub);
        fn_8023A838(sub);
        M2C_FIELD(obj, void **, 0xB8) = NULL;
        fn_80248F84();
        fn_8023A5EC();
    }
}

void fn_80238660(void) {
    M2C_UNK fn_8023ACD0();
    fn_8023ACD0();
}

void fn_80238664(void) {
    void fn_8023ACD8();
    fn_8023ACD8();
}

void fn_80238668(void *arg0) {
#pragma dont_inline on
    s32 fn_8023A8AC(void *);
    void fn_8023A8C0(void *);
    void fn_8023A944(void *);
    void fn_8023AC24(void *);
    s32 fn_8023ACA4(void *);
    s32 fn_8023ACAC(void *);
    void fn_8023ACE4(void *,s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    s32 i;
    void *p;
    s32 old, delta, value;
    fn_80248F80();
    p=M2C_FIELD(arg0,void **,0xB8);
    if(fn_8023A8AC(p)==0) {
        M2C_FIELD(arg0,s32 *,0x90)=0;
        M2C_FIELD(arg0,s32 *,0x88)=0;
        fn_8023A944(p);
    }
    if(M2C_FIELD(arg0,s32 *,4)==1) {
        if(M2C_FIELD(arg0,s32 *,0xAC)==0) fn_8023ACE4(p,0);
        else fn_8023ACE4(p,1);
        M2C_FIELD(arg0,s32 *,0x88)=0;
        fn_8023A8C0(p);
        M2C_FIELD(arg0,s32 *,4)=2;
    } else if(M2C_FIELD(arg0,s32 *,4)==2) {
        for(i=0;i<M2C_FIELD(arg0,s32 *,0xC0);i++) fn_8023AC24(p);
        value=fn_8023ACAC(p);
        old=M2C_FIELD(arg0,s32 *,0x88);
        delta=value-old;
        M2C_FIELD(arg0,s32 *,0x90)=delta;
        M2C_FIELD(arg0,s32 *,0x88)+=M2C_FIELD(arg0,s32 *,0x90);
        M2C_FIELD(arg0,s32 *,0x94)=fn_8023ACA4(p);
        if(fn_8023A8AC(p)==3) {
            fn_8023A944(p);
            M2C_FIELD(arg0,s32 *,4)=0;
        }
    }
    fn_80248F84();
}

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
void fn_80238790(f32 *in, f32 *c, f32 *out) {
    struct {f32 v;} accum;
    struct {f32 v;} result;
    f32 total;
    f32 *base = c;
    f32 *lo = out;
    f32 *hi = out + 32;
    f32 *lo2 = out + 33;
    f32 *hi2 = out + 63;
    s32 i;

#define DOT32(a, b) \
    accum.v = a[0]*b[0]; accum.v += a[1]*b[1]; accum.v += a[2]*b[2]; accum.v += a[3]*b[3]; accum.v += a[4]*b[4]; accum.v += a[5]*b[5]; accum.v += a[6]*b[6]; accum.v += a[7]*b[7]; \
    accum.v += a[8]*b[8]; accum.v += a[9]*b[9]; accum.v += a[10]*b[10]; accum.v += a[11]*b[11]; accum.v += a[12]*b[12]; accum.v += a[13]*b[13]; accum.v += a[14]*b[14]; accum.v += a[15]*b[15]; \
    accum.v += a[16]*b[16]; accum.v += a[17]*b[17]; accum.v += a[18]*b[18]; accum.v += a[19]*b[19]; \
    result.v = accum.v; result.v += a[20]*b[20]; result.v += a[21]*b[21]; result.v += a[22]*b[22]; result.v += a[23]*b[23]; \
    result.v += a[24]*b[24]; result.v += a[25]*b[25]; result.v += a[26]*b[26]; result.v += a[27]*b[27]; result.v += a[28]*b[28]; result.v += a[29]*b[29]; result.v += a[30]*b[30]; result.v += a[31]*b[31];

    i = 16;
    do {
        DOT32(in, c)
        c += 32;
        *lo++ = result.v;
        *hi-- = -result.v;
    } while (--i);
    c = base + 0x420;
    out[16] = lbl_803CC6D8[0];
    i = 15;
    do {
        DOT32(in, c)
        c += 32;
        *lo2++ = result.v;
        *hi2-- = result.v;
    } while (--i);
    total = in[0]; total += in[1]; total += in[2]; total += in[3]; total += in[4]; total += in[5]; total += in[6]; total += in[7];
    total += in[8]; total += in[9]; total += in[10]; total += in[11]; total += in[12]; total += in[13]; total += in[14]; total += in[15];
    total += in[16]; total += in[17]; total += in[18]; total += in[19]; total += in[20]; total += in[21]; total += in[22]; total += in[23];
    total += in[24]; total += in[25]; total += in[26]; total += in[27]; total += in[28]; total += in[29]; total += in[30]; total += in[31];
    out[48] = -total;
#undef DOT32
}
#pragma pop

void fn_80238C88(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[0x380];
        s += arg1[15] * arg0[0x3E0];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

#pragma opt_readonly_strings off
#pragma optimization_level 3
void fn_80238DD4(f32 *a, f32 *b, s16 *out) { const f32 *limits=lbl_803CC6E0; s32 n=32; f32 sum, lower=limits[2], upper=limits[1]; do { sum=limits[0]; sum += b[0]*a[0]; sum += b[1]*a[96]; sum += b[2]*a[128]; sum += b[3]*a[224]; sum += b[4]*a[256]; sum += b[5]*a[352]; sum += b[6]*a[384]; sum += b[7]*a[480]; sum += b[8]*a[512]; sum += b[9]*a[608]; sum += b[10]*a[640]; sum += b[11]*a[736]; sum += b[12]*a[768]; sum += b[13]*a[864]; sum += b[14]*a[896]; sum += b[15]*a[-32]; b+=16; a++; if(sum>upper) *out++=32767; else if(sum<lower) *out++=-32768; else *out++=(s32)sum>>16; } while(--n); }
#pragma optimization_level reset
void fn_80238F20(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

#pragma optimization_level 3
void fn_8023906C(f32 *arg0, f32 *arg1, s16 *arg2) {
 f32 *c=(f32*)lbl_803CC6E0;
 s32 count=32;
 f32 sum;
 do {
 sum=c[0];
 sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[768];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
 arg1+=16;arg0++;
 if(sum>c[1]) *arg2++=32767;
 else if(sum<c[2]) *arg2++=-32768;
 else *arg2++=(s32)sum>>16;
 } while(--count);
}
#pragma optimization_level reset
void fn_802391B8(f32 *arg0,f32 *arg1,s16 *arg2) { const f32 *c=lbl_803CC6E0; s32 count=32; do { f32 sum=c[0];
sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[-256];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
arg1+=16;arg0++;
if(sum>c[1]) *arg2++=32767; else if(sum<c[2]) *arg2++=-32768; else *arg2++=(s32)sum>>16;
} while(--count); }

void fn_80239304(f32 *arg0, f32 *arg1, s16 *arg2) {
    extern const f32 lbl_803CC6E0[];
    const f32 *c = lbl_803CC6E0;
    s32 n;
    f32 sum;

    n = 0x20;
    do {
        sum = c[0];
        sum += arg1[0] * arg0[0];
        sum += arg1[1] * M2C_FIELD(arg0, f32 *, 0x180);
        sum += arg1[2] * M2C_FIELD(arg0, f32 *, 0x200);
        sum += arg1[3] * M2C_FIELD(arg0, f32 *, 0x380);
        sum += arg1[4] * M2C_FIELD(arg0, f32 *, 0x400);
        sum += arg1[5] * M2C_FIELD(arg0, f32 *, 0x580);
        sum += arg1[6] * M2C_FIELD(arg0, f32 *, 0x600);
        sum += arg1[7] * M2C_FIELD(arg0, f32 *, 0x780);
        sum += arg1[8] * M2C_FIELD(arg0, f32 *, 0x800);
        sum += arg1[9] * M2C_FIELD(arg0, f32 *, 0x980);
        sum += arg1[10] * M2C_FIELD(arg0, f32 *, 0xA00);
        sum += arg1[11] * M2C_FIELD(arg0, f32 *, -0x480);
        sum += arg1[12] * M2C_FIELD(arg0, f32 *, -0x400);
        sum += arg1[13] * M2C_FIELD(arg0, f32 *, -0x280);
        sum += arg1[14] * M2C_FIELD(arg0, f32 *, -0x200);
        sum += arg1[15] * M2C_FIELD(arg0, f32 *, -0x80);
        arg0++;
        arg1 += 16;
        if (sum > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (sum < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s16)((s32)sum >> 16);
        }
    } while (--n);
}

void fn_80239450(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_8023959C(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_802396E8(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239834(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239980(f32 *arg0, f32 *arg1, s16 *arg2) {
 const f32 *c=lbl_803CC6E0;
 s32 i=32;
 f32 s;
 do {
 s=c[0];
 s += arg1[0] * arg0[0];
 s += arg1[1] * arg0[96];
 s += arg1[2] * arg0[128];
 s += arg1[3] * arg0[224];
 s += arg1[4] * arg0[256];
 s += arg1[5] * arg0[352];
 s += arg1[6] * arg0[-640];
 s += arg1[7] * arg0[-544];
 s += arg1[8] * arg0[-512];
 s += arg1[9] * arg0[-416];
 s += arg1[10] * arg0[-384];
 s += arg1[11] * arg0[-288];
 s += arg1[12] * arg0[-256];
 s += arg1[13] * arg0[-160];
 s += arg1[14] * arg0[-128];
 s += arg1[15] * arg0[-32];
 arg1+=16;
 arg0++;
 if(s>c[1]) *arg2++=0x7FFF;
 else if(s<c[2]) *arg2++=-0x8000;
 else *arg2++=(s32)s>>16;
 } while(--i);
}

void fn_80239ACC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239C18(f32 *arg0,f32 *arg1,s16 *arg2) {
const f32 *c=lbl_803CC6E0;
s32 i=32;
f32 s;
do {
s=c[0];
s+=arg1[0]*arg0[0];
s+=arg1[1]*arg0[96];
s+=arg1[2]*arg0[128];
s+=arg1[3]*arg0[224];
s+=arg1[4]*arg0[-768];
s+=arg1[5]*arg0[-672];
s+=arg1[6]*arg0[-640];
s+=arg1[7]*arg0[-544];
s+=arg1[8]*arg0[-512];
s+=arg1[9]*arg0[-416];
s+=arg1[10]*arg0[-384];
s+=arg1[11]*arg0[-288];
s+=arg1[12]*arg0[-256];
s+=arg1[13]*arg0[-160];
s+=arg1[14]*arg0[-128];
s+=arg1[15]*arg0[-32];
arg1+=16; arg0++;
if(s>c[1]) *arg2++=0x7FFF;
else if(s<c[2]) *arg2++=-0x8000;
else *arg2++=(s32)s>>16;
} while(--i);
}

void fn_80239D64(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239EB0(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239FFC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[-0x3A0];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

extern void (*lbl_8040E498[])(void *,s32,u8 *);
M2C_UNK fn_8023A148(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
void *slot;
char *base;
s32 n, input;
void *dest;
slot=(char *)arg0+arg2*4;
n=M2C_FIELD(slot,s32 *,4)-64;
base=(char *)(arg0+(arg2<<12)+20);
M2C_FIELD(slot,s32 *,4)=n&1023;
input=M2C_FIELD(arg0,s32 *,12);
dest=base+((n*4)&4092);
if((arg1&31)||(input&31)) {for(;;) {}}
fn_80238790((f32 *)arg1,(f32 *)input,dest);
n=M2C_FIELD(slot,s32 *,4);
lbl_8040E498[n>>6](base+n*4,M2C_FIELD(arg0,s32 *,16),arg3);
}

s32 fn_8023A20C(arg0)
s32 arg0;
{
    extern s32 lbl_80454C00[];
    lbl_80454C00[0] = arg0;
    return arg0;
}

s32 fn_8023A218(arg0)
s32 arg0;
{
    extern s32 lbl_80454C04[];
    lbl_80454C04[0] = arg0;
    return arg0;
}

void fn_8023A224(void) {
    extern s32 lbl_80454BF8[];
    void fn_8023A264(void);

    if (lbl_80454BF8[0] == 0) {
        fn_8023A264();
    }
    lbl_80454BF8[0] = lbl_80454BF8[0] + 1;
}

void fn_8023A264(void) {
void *state=lbl_80454BF0;
u8 *dst,*src,*src2;
s32 i,j;
if(M2C_FIELD(state,s32*,12)!=0) return;
src=(u8*)M2C_FIELD(state,u8**,20);dst=(u8*)(((u32)src+31)&~31);
M2C_FIELD(state,u8**,4)=dst;
for(i=0x800;i>=0;i--) dst[i]=src[i];
for(i=0;i<512;i++) M2C_FIELD(state,f32**,4)[i]*=lbl_803CC6F0[0];
src2=(u8*)M2C_FIELD(state,u8**,16);
M2C_FIELD(state,u8**,0)=(u8*)(((u32)src2+31)&~31);
dst=M2C_FIELD(state,u8**,0);
M2C_FIELD(state,u8**,0)=dst;
for(j=0x2000;j>=0;j--) dst[j]=src2[j];
M2C_FIELD(state,s32*,12)=1;
}

void fn_8023A4BC(void) {
    extern s32 lbl_80454BF8[];
    lbl_80454BF8[0] = lbl_80454BF8[0] - 1;
}

void *fn_8023A4D0(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454BF0[];
    extern s32 lbl_80454BF4[];

    memset(arg0, 0, arg1);
    M2C_FIELD(arg0, s32 *, 0x8) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x4) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x10) = lbl_80454BF4[0];
    M2C_FIELD(arg0, s32 *, 0xC) = lbl_80454BF0[0];
    M2C_FIELD(arg0, u8 *, 0x0) = 1;
    return arg0;
}

M2C_UNK fn_8023A534(s32 arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    return memset((void *) arg0, 0, 0x1014);
}

#pragma optimization_level 4
void fn_8023A540(void) {
    void fn_8023AD04(s32 *, s32 *);
    void fn_8023B088(s32 *, s32 *);
    void fn_8023B0B4(s32 *, s32 *);
    void fn_8023BF6C();
    void fn_8023BF70();
    void fn_8023BF7C();
    void fn_8023BF80();
    void fn_8023BF84(void);
    extern s32 lbl_80454C08[];
    extern const s32 lbl_803CC728[];
    s32 spC = lbl_803CC728[0];
    s32 sp8 = lbl_803CC728[0];

    if (lbl_80454C08[0] == 0) {
        fn_8023B088(&spC, &sp8);
        fn_8023BF6C(spC, sp8);
        fn_8023B0B4(&spC, &sp8);
        fn_8023BF70(spC, sp8);
        fn_80238448(&spC, &sp8);
        fn_8023BF7C(spC, sp8);
        fn_8023AD04(&spC, &sp8);
        fn_8023BF80(spC, sp8);
        fn_8023BF84();
    }
    lbl_80454C08[0] += 1;
}
void fn_8023A5EC(void) {
    void fn_8023BFC4();
    extern s32 lbl_80454C08[];

    if (lbl_80454C08[0] == 1) {
        fn_8023BFC4();
    }
    lbl_80454C08[0] -= 1;
}

#pragma use_lmw_stmw on
s32 fn_8023A62C(s32 arg0,s32 count,s32 values,s32 work,s32 size){
void *fn_8023B0E0(void**,u32,s32);void fn_8023B1B8(void*);void *fn_8023BFE0(void*,u32);
u8 *self;u32 next,end,aligned;void *handle,*decoder;s32 i;
self=(u8*)((work+7)&~7);end=work+size;
memset(self,0,0x5C);
aligned=((u32)self+0x63)&~7;next=aligned+0x34;
if(next>end)return 0;
handle=fn_8023B0E0((void**)arg0,aligned,0x34);M2C_FIELD(self,void**,4)=handle;
if(!handle)return 0;
aligned=(next+7)&~7;
if(aligned+0x1BF0>end){fn_8023B1B8(handle);return 0;}
decoder=fn_8023BFE0((void*)aligned,0x1BF0);M2C_FIELD(self,void**,0)=decoder;
if(!decoder){fn_8023B1B8(M2C_FIELD(self,void**,4));return 0;}
M2C_FIELD(self,u8*,0xA)=count;M2C_FIELD(self,s32*,0x10)=arg0;
for(i=0;i<count;i++)((s32*)self)[i+5]=((s32*)values)[i];
M2C_FIELD(self,u8*,9)=0;
M2C_FIELD(self,s32*,12)=0;
M2C_FIELD(self,s32*,28)=0;
M2C_FIELD(self,s32*,32)=0;
M2C_FIELD(self,s32*,36)=0;
M2C_FIELD(self,s32*,40)=0;
M2C_FIELD(self,s32*,44)=0;
M2C_FIELD(self,s32*,48)=0;
M2C_FIELD(self,s32*,0x34)=0x7FFFFFFF;
M2C_FIELD(self,s32*,0x3C)=-1;
M2C_FIELD(self,s32*,64)=0;
M2C_FIELD(self,s32*,68)=0;
M2C_FIELD(self,s32*,76)=0;
M2C_FIELD(self,s32*,80)=0;
M2C_FIELD(self,s32*,84)=0;
M2C_FIELD(self,s32*,88)=0;
M2C_FIELD(self,u8*,8)=1;return (s32)self;
}
#pragma use_lmw_stmw reset

void fn_8023A838(void *arg0) {
    void fn_8023B1B8(void *);
    void fn_8023C0A8(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_8023B1B8(temp_r4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            fn_8023C0A8(temp_r4);
        }
        memset(arg0, 0, 0x5C);
    }
}

s32 fn_8023A8AC(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 9);
}

void fn_8023A8B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_8023A8C0(void *arg0) {
    void fn_8023B1D0(s32, s32, s32);
    void fn_8023C1D0(s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    fn_8023B1D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), 0x7FFFFFFF);
    fn_8023C1D0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 9) = 1;
}

void fn_8023A944(void *arg0) {
    void fn_8023C0FC(s32);
    fn_8023C0FC(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

#pragma use_lmw_stmw on
void fn_8023A97C(void *arg0) {
s32 fn_8023C58C(void);
s32 fn_8023C580(void *);
s32 fn_8023C4B0(void *);
s32 fn_8023C3CC(s32);
s32 fn_8023C4C4(void *,u8 *);
s32 fn_8023C594(void *);
s32 fn_8023B5D0(void *);
s32 first[2], rest[2];
s32 wanted, stride;
void *decoder;
s32 status, decoded, used, total, bytes;
void ***stream;
decoder=M2C_FIELD(arg0,void **,0);
wanted=((s32 (*)(void *))fn_8023C58C)(decoder);
stride=fn_8023C580(M2C_FIELD(arg0,void **,0))/8;
stream=M2C_FIELD(arg0,void ****,0x14);
if(((s32 (*)(void *,s32))(*stream)[9])(stream,0)/stride < wanted)return;
if(fn_8023C4B0(decoder)){
status=fn_8023C3CC((s32)decoder);
if(status==1){
if(!M2C_FIELD(arg0,s32 *,0x38)){M2C_FIELD(arg0,u8 *,9)=3;return;}
M2C_FIELD(arg0,s32 *,0x2C)+=M2C_FIELD(arg0,s32 *,0x28);
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x28)=0;return;
}
if(status==-1)return;
}
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32,s32 *))(*stream)[6])(stream,0,wanted*stride,first);
if(wanted!=first[1]/stride){
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,first);return;
}
decoded=((s32 (*)(void *,s32,s32,s32))fn_8023C4C4)(decoder,first[0],0,wanted);
used=M2C_FIELD(arg0,s32 *,0x20)<480?0:decoded;
total=fn_8023C594(M2C_FIELD(arg0,void **,0));
if(used+M2C_FIELD(arg0,s32 *,0x28)>total)used=total-M2C_FIELD(arg0,s32 *,0x28);
bytes=used*stride;
rest[1]=first[1];
if(first[1]>bytes)first[1]=bytes;
rest[1]-=first[1];
rest[0]=rest[1]==0?0:first[0]+first[1];
if(M2C_FIELD(arg0,void **,0x54) && used>0)
((void (*)(s32,s32,s32,s32))M2C_FIELD(arg0,void **,0x54))(M2C_FIELD(arg0,s32 *,0x58),0,first[0],first[1]);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[8])(stream,1,first);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,rest);
M2C_FIELD(arg0,s32 *,0x20)+=decoded;
M2C_FIELD(arg0,s32 *,0x24)=(fn_8023B5D0(M2C_FIELD(arg0,void **,4))+7)/8;
M2C_FIELD(arg0,s32 *,0x28)+=used;
M2C_FIELD(arg0,s32 *,0x30)+=decoded;
M2C_FIELD(arg0,s32 *,0x40)+=decoded;
if(M2C_FIELD(arg0,s32 *,0x3C)>=0 && M2C_FIELD(arg0,s32 *,0x40)>=M2C_FIELD(arg0,s32 *,0x3C)){
if(M2C_FIELD(arg0,void **,0x4C))((void (*)(s32))M2C_FIELD(arg0,void **,0x4C))(M2C_FIELD(arg0,s32 *,0x50));
}
if(!M2C_FIELD(arg0,s32 *,0x38) && M2C_FIELD(arg0,s32 *,0x28)>=total)M2C_FIELD(arg0,u8 *,9)=3;
}
#pragma use_lmw_stmw reset

void fn_8023AC24(void *arg0) {
    void fn_8023A97C(void *);
    void fn_8023C20C(s32);
    M2C_UNK fn_8023C3CC(s32);
    s8 state = M2C_FIELD(arg0, s8 *, 9);

    if (state == 2) {
        fn_8023A97C(arg0);
    } else if (state == 1) {
        void **obj = M2C_FIELD(arg0, void ***, 0x10);

        if (M2C_FIELD(*obj, s32 (**)(void **, s32), 0x24)(obj, 1) >= 0x24) {
            fn_8023C20C(M2C_FIELD(arg0, s32 *, 0));
            fn_8023C3CC(M2C_FIELD(arg0, s32 *, 0));
            M2C_FIELD(arg0, u8 *, 9) = 2;
        }
    }
}

s32 fn_8023ACA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_8023ACAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8023ACBC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
}

void fn_8023ACC8(s32 *arg0) {
    void fn_8023C5B0();
    fn_8023C5B0(*arg0);
}

M2C_UNK fn_8023ACD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8023ACD8(arg0)
void *arg0;
{
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

void fn_8023ACE4(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
}

void fn_8023AD04(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040ED58[];
    extern s32 lbl_8040ED5C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040ED58[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040ED5C[0];
    }
}

void fn_8023AD30(u8 *src, void *dst) {
    M2C_FIELD(dst, u8 *, 0) = src[0];
    M2C_FIELD(dst, u8 *, 1) = src[1];
    M2C_FIELD(dst, u8 *, 2) = src[2];
    M2C_FIELD(dst, u8 *, 3) = src[3];
    M2C_FIELD(dst, s32 *, 4) = (src[4] << 24) | (src[5] << 16) | (src[6] << 8) | src[7];
    M2C_FIELD(dst, s32 *, 8) = (src[8] << 24) | (src[9] << 16) | (src[10] << 8) | src[11];
    M2C_FIELD(dst, s16 *, 0xC) = (src[12] << 8) | src[13];
    M2C_FIELD(dst, u8 *, 0x3C) = src[14];
    M2C_FIELD(dst, u8 *, 0x3D) = src[15];
}

void fn_8023ADBC(void *arg0, void *arg1) {
    s16 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;

    temp_r0 = (M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0) = temp_r0;
    if (temp_r0 > 0) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00));
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 4) = temp_r0_2;
    if ((s8) temp_r0_2 > 0) {
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u8 *, 6) = temp_r0_3;
    if ((s8) temp_r0_3 > 0) {
        M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(arg1, u8 *, 8) = temp_r0_4;
    if ((s8) temp_r0_4 > 0) {
        M2C_FIELD(arg1, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 9);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xA) = temp_r0_5;
    if ((s8) temp_r0_5 > 0) {
        M2C_FIELD(arg1, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    }
}

#pragma use_lmw_stmw on
s32 fn_8023AE48(u8 *arg0, s32 arg1, s32 *arg2, void *arg3) {


u8 *p, *out;
s32 n, i;
if(arg2) *arg2=0;
if(arg1<4) return -1;
if(((arg0[0]<<8)|arg0[1])!=0x8000U) return -4;
n=(arg0[2]<<8)|arg0[3];
if(arg2) *arg2=n;
if(!arg3) return 0;
if(arg1<n+4) return -2;
if(n-6<16) return -2;
fn_8023AD30(arg0+4,arg3);
p=arg0+20; n-=22;
if((s32)M2C_FIELD(arg3,u8*,0x3c)==4) {p+=12;n-=12;}
if(n<4) return 0;
M2C_FIELD(arg3,s16*,14)=(p[2]<<8)|p[3]; p+=4;
if(n<M2C_FIELD(arg3,s16*,14)*20) return 0;
out=arg3;
for(i=0;i<M2C_FIELD(arg3,s16*,14);i++){
M2C_FIELD(out,s16*,16)=(p[0]<<8)|p[1];
M2C_FIELD(out,s16*,18)=(p[2]<<8)|p[3];
M2C_FIELD(out,u32*,20)=((p[6]<<8)|p[7])|((p[4]<<24)|(p[5]<<16));
M2C_FIELD(out,u32*,24)=((p[10]<<8)|p[11])|((p[8]<<24)|(p[9]<<16));
M2C_FIELD(out,u32*,28)=((p[14]<<8)|p[15])|((p[12]<<24)|(p[13]<<16));
M2C_FIELD(out,u32*,32)=((p[18]<<8)|p[19])|((p[16]<<24)|(p[17]<<16));
out+=20;
}
n-=M2C_FIELD(arg3,s16*,14)*20;
out=(u8*)arg3+36;
for(i=0;i<(s8)M2C_FIELD(arg3,u8*,3);i++){
if(n<12) return 0;
fn_8023ADBC(p,out);p+=12;n-=12;out+=12;
}
return 0;
}
#pragma use_lmw_stmw reset

void fn_8023B088(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E60[];
    extern s32 lbl_80411E64[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E60[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E64[0];
    }
}

void fn_8023B0B4(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E68[];
    extern s32 lbl_80411E6C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E68[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E6C[0];
    }
}

void *fn_8023B0E0(void **arg0, u32 arg1, s32 arg2) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
void *p;
s32 first, second, total;
if(arg2<0x34) return 0;
p=(void *)((arg1+7)&~7);
memset(p,0,0x2C);
M2C_FIELD(p,void **,4)=arg0;
M2C_FIELD(p,s32 *,0x10)=0;
first=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,0);
second=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,1);
total=second+first;
M2C_FIELD(p,s32 *,0x14)=total;
M2C_FIELD(p,s32 *,0x18)=total/4;
M2C_FIELD(p,s32 *,0x24)=0;
M2C_FIELD(p,s32 *,0x1C)=0;
M2C_FIELD(p,s32 *,0x20)=0;
M2C_FIELD(p,s32 *,0x28)=0;
M2C_FIELD(p,s32 *,0)=1;
return p;
}

void fn_8023B1B8(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    memset(arg0, 0, 0x2C);
}

typedef struct Unk8023B1D0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; } Unk8023B1D0;
#pragma scheduling on
void fn_8023B1D0(s32 arg0,s32 arg1,s32 arg2) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 s32 first,second,total;
 if(arg0!=0) {
 memset((void *)arg0,0,0x2C);
 M2C_FIELD(arg0,s32 *,0x10)=0;
 M2C_FIELD(arg0,s32 *,4)=arg1;
 first=M2C_FIELD(*(void **)arg1,s32 (**)(s32,s32),0x24)(arg1,0);
 second=M2C_FIELD(*(void **)arg1,s32 (**)(s32,s32),0x24)(arg1,1);
 total=second+first;
 M2C_FIELD(arg0,s32 *,0x18)=total/4;
 M2C_FIELD(arg0,s32 *,0x24)=0;
 M2C_FIELD(arg0,s32 *,0x1C)=0;
 M2C_FIELD(arg0,s32 *,0x20)=0;
 M2C_FIELD(arg0,s32 *,0x28)=0;
 M2C_FIELD(arg0,s32 *,0)=1;
 M2C_FIELD(arg0,s32 *,0x14)=total;
 }
}
#pragma scheduling reset
void fn_8023B294(void *arg0) {
 CriPair first,rest;
 s32 size,remaining,capacity,n,used;
 u32 value;
 void *stream,*vt;
 u8 *p;
 capacity=(32-M2C_FIELD(arg0,s32*,0xC))/8;
 used=M2C_FIELD(arg0,s32*,0x24);
 if(used<4) {
 first=*(CriPair*)((u8*)arg0+0x1C);
 size=first.b;
 if(size) {
 remaining=size-used;
 rest.b=size;
 if(size>remaining) first.b=remaining;
 rest.b-=first.b;
 rest.a=rest.b==0?0:first.a+first.b;
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x20)(stream,0,&first);
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x1C)(stream,1,&rest);
 }
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,s32,void*),0x18)(stream,1,M2C_FIELD(arg0,s32*,0x18),(void*)((s32)arg0+0x1C));
 M2C_FIELD(arg0,s32*,0x28)=M2C_FIELD(arg0,s32*,0x1C);
 M2C_FIELD(arg0,s32*,0x24)=M2C_FIELD(arg0,s32*,0x20);
 }
 n=M2C_FIELD(arg0,s32*,0x24);if(capacity<n)n=capacity;
 
if(n==3) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=24;M2C_FIELD(arg0,s32*,0x24)-=3;}
else if(n==2) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=16;M2C_FIELD(arg0,s32*,0x24)-=2;}
else if(n==1) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=8;M2C_FIELD(arg0,s32*,0x24)-=1;}
else if(n==4) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=32;M2C_FIELD(arg0,s32*,0x24)-=4;}
}
s32 fn_8023B4D8(void *arg0, s32 arg1) {
    void fn_8023B294();
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg1) {
        fn_8023B294();
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    return 1;
}

s32 fn_8023B534(void *arg0, s32 count) {
    void fn_8023B294();
    extern const s32 lbl_803CC730[];
    s32 val;

    if (M2C_FIELD(arg0, s32 *, 0xC) < count) {
        fn_8023B294(arg0);
    }
    if (count > M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) -= count;
    val = M2C_FIELD(arg0, s32 *, 8);
    val >>= M2C_FIELD(arg0, s32 *, 0xC);
    val &= lbl_803CC730[count];
    M2C_FIELD(arg0, s32 *, 0x10) += count;
    return val;
}

s32 fn_8023B5D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer on
s32 fn_8023B5D8(void *arg0) {
void fn_8023B294();
s32 skip, value, bits, n, end, align, nibble;
void *stream; void *vt;
align=M2C_FIELD(arg0,s32*,0x10)&7;
if(align) {
skip=8-align;
if(M2C_FIELD(arg0,s32*,0xC)<skip) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(skip>n) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; }
else { M2C_FIELD(arg0,s32*,0xC)=n-skip; M2C_FIELD(arg0,s32*,0x10)+=skip; }
}
if(M2C_FIELD(arg0,s32*,0xC)<12) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(n<12) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; bits=0; }
else { n-=12; M2C_FIELD(arg0,s32*,0xC)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,0x10)+=12; bits=value&0xFFF; }
goto check;
for(;;) {
if((u32)(bits&0xFFF)==0xFFF) return 1;
if((u32)(bits+0x7FFF0000)==12) return 2;
bits <<=4;
if(M2C_FIELD(arg0,s32*,12)<4) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,12);
if(n<4) { M2C_FIELD(arg0,s32*,12)=0; M2C_FIELD(arg0,s32*,16)+=n; nibble=0; }
else { n-=4; M2C_FIELD(arg0,s32*,12)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,16)+=4; nibble=value&15; }
bits |= nibble;
check:
stream=M2C_FIELD(arg0,void**,4); vt=M2C_FIELD(stream,void**,0);
if (M2C_FIELD(vt,s32(**)(void*,s32,void*),0x24)(stream,1,vt)==0 && M2C_FIELD(arg0,s32*,12)==0 && M2C_FIELD(arg0,s32*,0x24)==0) end=1; else end=0;
if(end) return -1;

}
}
s32 fn_8023B7A4(arg0)
s32 arg0;
{
    extern s32 lbl_80454C10[];
    lbl_80454C10[0] = arg0;
    return arg0;
}

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1) {
    extern s32 lbl_80454C10[];
    *arg1 = lbl_80454C10[0];
    return 0x1E;
}

#pragma use_lmw_stmw on
s32 fn_8023B7C4(const u8 *str, s32 len, void *arg2, void *arg3, void *arg4) {
    const s8 *s = (const s8 *)str;
    s16 *out0 = arg2;
    s16 *out1 = arg3;
    s16 *out2 = arg4;
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80454C18 == 0) {
        lbl_80454C18++;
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

#pragma dont_inline on
void fn_8023BF6C(void) {
    M2C_UNK fn_8023B7A4();
    fn_8023B7A4();
}

void fn_8023BF70(s32 arg0) {
    extern s32 lbl_80454C1C[];
    lbl_80454C1C[0] = arg0;
}

void fn_8023BF7C(void) {
    M2C_UNK fn_8023A20C();
    fn_8023A20C();
}

void fn_8023BF80(void) {
    M2C_UNK fn_8023A218();
    fn_8023A218();
}

void fn_8023BF84(void) {
    extern s32 lbl_80454C20[];

    if (lbl_80454C20[0] == 0) {
        fn_8023A224();
    }
    lbl_80454C20[0] = lbl_80454C20[0] + 1;
}

void fn_8023BFC4(void) {
    extern s32 lbl_80454C20[];
    s32 temp_r0;

    temp_r0 = lbl_80454C20[0] - 1;
    lbl_80454C20[0] = temp_r0;
    if (temp_r0 == 0) {
        fn_8023A4BC();
    }
}

#pragma dont_inline on
void *fn_8023BFE0(void *arg0,u32 arg1) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 extern s32 lbl_80454C1C[];
 u32 aligned=((u32)arg0+7)&~7;
 void *next;
 memset((void*)aligned,0,0xBCC);
 next=(void*)((aligned+0xBD3)&~7);
 if((u32)next+0x101C<arg1) return 0;
 if(!(M2C_FIELD(arg0,void **,0x354)=fn_8023A4D0(next,0x101C))) return 0;
 M2C_FIELD(arg0,u32 *,0)=((u32)arg0+0x23)&~31;
 memset((u8*)arg0+0x388,0,8);
 M2C_FIELD(arg0,s32 *,0x344)=lbl_80454C1C[0];
 M2C_FIELD(arg0,u8 *,0x34B)=16;
 M2C_FIELD(arg0,u8 *,0x348)=1;
 return arg0;
}
#pragma dont_inline reset

void fn_8023C0A8(void *arg0) {
    M2C_UNK fn_8023A534(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x354);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x354) = 0;
        fn_8023A534(temp_r4);
    }
    memset(arg0, 0, 0xBCC);
}

#pragma push
#pragma opt_propagation off
void fn_8023C0FC(s32 arg0) {
    M2C_UNK fn_8023A534(s32);
    void *fn_8023A4D0(void *, s32);
    u8 *p = (u8 *) arg0;
    void *heap;
    s32 cur;

    heap = M2C_FIELD(p, void **, 0x354);
    memset(p + 0x358, 0, 0x30);
    memset(p + 0x388, 0, 0x3C);
    memset(p + 0x3C4, 0, 0x100);
    memset(p + 0x4C4, 0, 0x100);
    memset(p + 0x5C4, 0, 0x300);
    memset(M2C_FIELD(p, void **, 0), 0, 0x300);
    memset(p + 0x8C4, 0, 0x300);
    cur = M2C_FIELD(p, s32 *, 0x354);
    M2C_FIELD(p, u8 *, 0x349) = 0;
    M2C_FIELD(p, s32 *, 0x34C) = 0;
    if (cur != 0) {
        M2C_FIELD(p, s32 *, 0x354) = 0;
        fn_8023A534(cur);
        M2C_FIELD(p, void **, 0x354) = fn_8023A4D0(heap, 0x101C);
    }
}
#pragma pop
void fn_8023C1D0(s32 arg0, s32 arg1) {
    void fn_8023C0FC(s32);

    fn_8023C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x350) = arg1;
}

#pragma push
#pragma sdata_threshold 0
extern u8 lbl_80454C28[512];
extern s32 lbl_80454C18;
extern const u8 lbl_803CC7C8[];
#pragma pop
s32 fn_8023AE48(u8 *, s32, s32 *, void *);
void fn_8023C20C(s32 arg0) {
    M2C_UNK memcpy();
    void *handle;
    u8 header[0x40];
    s32 length;
    s32 a, b;
    u8 *p;
    u8 *end;

    handle = M2C_FIELD(arg0, void **, 0x350);
    if (handle == NULL) {
        return;
    }
    memset(header, 0, 0x40);
    p = lbl_80454C28;
    length = 0;
    end = p + 4;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    fn_8023AE48(lbl_80454C28, 4, &length, NULL);
    end += length;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    if (fn_8023AE48(lbl_80454C28, 0x200, &length, header) < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38C) = (s8) header[3];
    M2C_FIELD(arg0, s32 *, 0x390) = M2C_FIELD(header, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x394) = M2C_FIELD(header, s32 *, 8);
    a = M2C_FIELD(header, s32 *, 0x24);
    b = M2C_FIELD(header, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x3A8) = b;
    M2C_FIELD(arg0, s32 *, 0x3A4) = a;
    M2C_FIELD(arg0, s32 *, 0x3AC) = M2C_FIELD(header, s32 *, 0x2C);
    a = M2C_FIELD(header, s32 *, 0x30);
    b = M2C_FIELD(header, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x3B4) = b;
    M2C_FIELD(arg0, s32 *, 0x3B0) = a;
    M2C_FIELD(arg0, s32 *, 0x3B8) = M2C_FIELD(header, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x388) = 1;
    if ((s8) header[0x3D] >= 0x10) {
        M2C_FIELD(arg0, s16 *, 0x3BC) = 0;
        if (lbl_80454C18 == 0) {
            lbl_80454C18 = lbl_80454C18 + 1;
        }
        fn_8023B7C4(lbl_803CC7C8, 6, (u8 *) arg0 + 0x3BE, (u8 *) arg0 + 0x3C0, (u8 *) arg0 + 0x3C2);
    } else if ((s8) header[0x3D] >= 8) {
        memcpy((u8 *) arg0 + 0x3BC, (u8 *) arg0 + 0xBC4, 8);
    } else {
        memset((u8 *) arg0 + 0x3BC, 0, 8);
    }
}
#pragma push
#pragma scheduling 604
s32 fn_8023C3CC(s32 arg0) {
 s32 fn_8023B5D8(void *);
 s32 fn_8023C5BC(void *,void *);
 void fn_8023C6DC(void *,void *);
 void fn_8023C7D0(void *,void *,void *);
 void fn_8023C960(void *,void *,void *,void *,void *);
 u8 *self=(u8 *)arg0;
 s32 status;
 if(!M2C_FIELD(self,void **,0x350)) return -1;
 status=fn_8023B5D8(M2C_FIELD(self,void **,0x350));
 if(status==-1) return -1;
 if(status!=1) return 1;
 if(fn_8023B4D8(M2C_FIELD(self,void **,0x350),20)==0) return -1;
 if(fn_8023C5BC(M2C_FIELD(self,void **,0x350),self+0x358)<0) return -1;
 fn_8023C6DC(self+0x358,self+0x388);
 fn_8023C7D0(M2C_FIELD(self,void **,0x350),self+0x388,self+0x3C4);
 fn_8023C960(M2C_FIELD(self,void **,0x350),self+0x388,self+0x3C4,self+0x4C4,self+0x5C4);
 self[0x349]=1;
 M2C_FIELD(self,s32 *,0x34C)=0;
 return self[0x349]-1;
}
#pragma pop

#pragma dont_inline off

s32 fn_8023C4B0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x34C) - 0xC) == 0;
}

s32 fn_8023C4C4(void *arg0, u8 *arg1) {
    M2C_UNK fn_8023A148(s32, s32, s32, u8 *);
    void fn_8023CD28(s32, void *, void *, void *, s32, s32, s32);
    s32 offset;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x34C) == 0xC) {
        return 0;
    }
    fn_8023CD28(M2C_FIELD(arg0, s32 *, 0x350), (u8 *) arg0 + 0x388, (u8 *) arg0 + 0x3C4, (u8 *) arg0 + 0x5C4,
                M2C_FIELD(arg0, s32 *, 0x34C) >> 2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x344));
    for (i = 0, offset = 0; i < 3; i++, offset += 0x80) {
        fn_8023A148(M2C_FIELD(arg0, s32 *, 0x354), M2C_FIELD(arg0, s32 *, 0) + offset, 0, arg1);
        arg1 += 0x40;
    }
    M2C_FIELD(arg0, s32 *, 0x34C) += 1;
    return 0x60;
}

s32 fn_8023C580(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x34B);
}

s32 fn_8023C58C(void) {
    return 0x60;
}

s32 fn_8023C594(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x349) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x394);
}

void fn_8023C5B0(void *arg0, const void *arg1) {
    M2C_UNK memcpy();

    memcpy((u8 *) arg0 + 0xBC4, arg1, 8);
}

s32 fn_8023C5BC(void *arg0, void *arg1) {
 s32 *out=arg1;
 out[0]=fn_8023B534(arg0,1);
 out[1]=4-fn_8023B534(arg0,2);
 out[2]=fn_8023B534(arg0,1)==0;
 out[3]=fn_8023B534(arg0,4);
 out[4]=fn_8023B534(arg0,2);
 out[5]=fn_8023B534(arg0,1);
 out[6]=fn_8023B534(arg0,1);
 out[7]=fn_8023B534(arg0,2);
 out[8]=fn_8023B534(arg0,2);
 out[9]=fn_8023B534(arg0,1);
 out[10]=fn_8023B534(arg0,1);
 out[11]=fn_8023B534(arg0,2);
 if(out[7]!=3 || out[8]!=0)return -1;
 return 0;
}

void fn_8023C6DC(void *arg0,void *arg1) {
s32 result;
extern s32 lbl_80411E70[][4];
extern s32 lbl_80411E90[][4];
if(M2C_FIELD(arg1,s32 *,0)==0) {
if(M2C_FIELD(arg0,s32 *,0x1C)==3) M2C_FIELD(arg1,s32 *,4)=1;
else M2C_FIELD(arg1,s32 *,4)=2;
}
if(M2C_FIELD(arg0,s32 *,4)==2) { result=fn_8023B7B0(0,(s32 *)((u8 *)arg1+0x18)); M2C_FIELD(arg1,s32 *,0x10)=result; }
else M2C_FIELD(arg1,s32 *,0x10)=0x20;
if(M2C_FIELD(arg0,s32 *,0x1C)==1)
M2C_FIELD(arg1,s32 *,0x14)=lbl_80411E90[M2C_FIELD(arg0,s32 *,4)][M2C_FIELD(arg0,s32 *,0x20)];
else M2C_FIELD(arg1,s32 *,0x14)=M2C_FIELD(arg1,s32 *,(unsigned short)0x10);
if(M2C_FIELD(arg1,s32 *,0)==0)
M2C_FIELD(arg1,s32 *,8)=lbl_80411E70[M2C_FIELD(arg0,s32 *,0)][M2C_FIELD(arg0,s32 *,0x10)];
}

#pragma use_lmw_stmw on
void fn_8023C7D0(void *arg0, void *arg1, void *arg2) {
s32 fn_8023B534(void *,s32);
s32 start, n;
s32 *base=arg2;
s32 offset;
u8 *p;
s32 *q;
s32 i,j,count;
u8 *p0;
s32 v;
p0=M2C_FIELD(arg1,u8**,0x18);
start=M2C_FIELD(arg1,s32*,0x10);
n=M2C_FIELD(arg1,s32*,4);
count=M2C_FIELD(arg1,s32*,0x14);
for(i=0;i<count;i++) {
for(j=0;j<n;j++){((s32 (*)[32])base)[j][i]=fn_8023B534(arg0,M2C_FIELD(p0+i*0x180,s32*,4));}
}
for(;count<start;count++){
v=fn_8023B534(arg0,M2C_FIELD(p0+count*0x180,s32*,4)); ((s32 (*)[32])base)[1][count]=v;((s32 (*)[32])base)[0][count]=v;
}
for(;start<32;start++)for(j=0;j<n;j++)((s32 (*)[32])base)[j][start]=0;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
void fn_8023C960(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4) {
 s32 count=M2C_FIELD(arg1,s32*,0x10);
 s32 rows=M2C_FIELD(arg1,s32*,4);
 s32 i,j,offset;
 s32 bits;
 s32 *p,*q,*r;
 if(*(s32*)arg2) *(s32*)arg3=fn_8023B534(arg0,2);
 else *(s32*)arg3=0;
 bits=((s16*)((u8*)arg1+0x34))[*(s32*)arg3];
 p=(s32*)arg2+1; q=(s32*)arg3+1;
 for(i=1;i<count;q++,i++,p++) {
  if(*p) { s32 value=fn_8023B534(arg0,2); *q=value^(bits&3); }
  bits>>=2;
 }
 for(i=count;i<32;i++) for(j=0;j<rows;j++) ((s32 (*)[32])arg3)[j][i]=0;
 for(i=0;i<count;i++) {
  for(j=0;j<rows;j++) {
   if(((s32 (*)[32])arg2)[j][i]) {
    switch((u32)((s32 (*)[32])arg3)[j][i]) {
    case 0: ((s32 (*)[3][32])arg4)[j][0][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][1][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 1: ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 3: ((s32 (*)[3][32])arg4)[j][0][i]=fn_8023B534(arg0,6);((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    case 2: ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=fn_8023B534(arg0,6);break;
    }
   } else ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=63;
  }
 }
 for(i=count;i<32;i++) for(j=0;j<rows;j++) {
  ((s32 (*)[3][32])arg4)[j][0][i]=((s32 (*)[3][32])arg4)[j][1][i]=((s32 (*)[3][32])arg4)[j][2][i]=63;
 }
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma scheduling reset
void fn_8023CD28(s32 arg0,void *arg1,void *arg2,void *arg3,s32 arg4,s32 arg5,s32 arg6) {

extern s32 lbl_80411EC0[];
s32 count=M2C_FIELD(arg1,s32*,4),bands=M2C_FIELD(arg1,s32*,16),bound=M2C_FIELD(arg1,s32*,20);
u8 *table=M2C_FIELD(arg1,u8**,24);
s32 channel,band; struct {s32 v;} offset = {0};u8 *scaleBase=(u8*)arg3+(arg4<<7);
CriIntFloat80231BE4 ub,ua;
ua.words[0]=0x43300000;ub.words[0]=0x43300000;
for(band=0;band<bands;band++,offset.v+=4,table+=384){
f32 *out=(f32*)(arg5+offset.v),*base=out;
s32 *alloc=(s32*)((u8*)arg2+offset.v),*scale=(s32*)(scaleBase+offset.v);
for(channel=0;channel<(band<bound?count:1);alloc+=32,scale+=96,out+=96,channel++){
s32 index=*alloc;
if(index){
u8 *entry=table+index*24;
f32 factor=((f32*)arg6)[*scale];
f32 mult,bias;
s32 n,value;
bias=M2C_FIELD(entry,f32*,20)*factor;
mult=M2C_FIELD(entry,f32*,16)*factor;
if(M2C_FIELD(entry,s32*,8)==3){
n=M2C_FIELD(entry,s32*,4);
if(n<=8){
s32 shifted,mask;
value=fn_8023B534((void*)arg0,n*3);
shifted=value>>n;mask=lbl_80411EC0[n];
out[64]=mult*CriConvSample3CD28(&ua,value&mask)+bias;
out[32]=mult*CriConvSample3CD28(&ub,shifted&mask)+bias;
out[0]=CriConvSample3CD28(&ua,shifted>>n)*mult+bias;
}else{
out[0]=CriConvSample3CD28(&ub,fn_8023B534((void*)arg0,n))*mult+bias;
out[32]=CriConvSample3CD28(&ua,fn_8023B534((void*)arg0,n))*mult+bias;
out[64]=CriConvSample3CD28(&ub,fn_8023B534((void*)arg0,n))*mult+bias;
}
}else{
n=M2C_FIELD(entry,s32*,0);value=fn_8023B534((void*)arg0,M2C_FIELD(entry,s32*,4));
if(n==3){
out[0]=CriConvSample3CD28(&ua,value%3)*mult+bias;out[32]=CriConvSample3CD28(&ub,(value/3)%3)*mult+bias;out[64]=CriConvSample3CD28(&ua,((value/3)/3)%3)*mult+bias;
}else if(n==5){
out[0]=CriConvSample3CD28(&ub,value%5)*mult+bias;out[32]=CriConvSample3CD28(&ua,(value/5)%5)*mult+bias;out[64]=CriConvSample3CD28(&ub,((value/5)/5)%5)*mult+bias;
}else if(n==9){
out[0]=CriConvSample3CD28(&ua,value%9)*mult+bias;out[32]=CriConvSample3CD28(&ub,(value/9)%9)*mult+bias;out[64]=CriConvSample3CD28(&ua,((value/9)/9)%9)*mult+bias;
}else{
out[0]=CriConvSample3CD28(&ub,value%n)*mult+bias;out[32]=CriConvSample3CD28(&ub,(value/n)%n)*mult+bias;out[64]=CriConvSample3CD28(&ua,((value/n)/n)%n)*mult+bias;
}
}
}else{out[0]=lbl_803CC7B8;out[32]=lbl_803CC7B8;out[64]=lbl_803CC7B8;}
if(count==2&&band>=bound){base[96]=base[0];base[128]=base[32];base[160]=base[64];}
}
}
for(;bands<32;bands++){
f32 *out=(f32*)arg5+bands;
s32 ch;
ch=count;
if(ch>0) do {out[0]=lbl_803CC7B8;out[32]=lbl_803CC7B8;out[64]=lbl_803CC7B8;out+=96;} while(--ch);
}
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8023D288(s8 *arg0, s32 *arg1) {
    extern void *lbl_80454E28[];
    void *entry;

    entry = lbl_80454E28[0];
    if (entry == NULL) {
        return -1;
    }
    entry = inline_8023D288(entry, arg0);
    if (entry == NULL) {
        return -3;
    }
    *arg1 = M2C_FIELD(entry, s32 *, 0xC);
    return 0;
}

void fn_8023D33C(void) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    void (*func)(s32) = (void (*)(s32))lbl_80454E30[0];

    if (func != NULL) {
        func(lbl_80454E34[0]);
    }
}

#pragma global_optimizer on
#pragma opt_propagation off
void fn_8023D360(void *arg0, void *arg1, M2C_UNK arg2) {
extern s32 lbl_80454E30[];
extern const u8 lbl_803CC7D0[];
s32 fn_8021C64C(void*,s8*,s32);
u32 strlen(s8*);
M2C_UNK memcpy(void*,const void*,u32);
s32 result;
u8 *base=(u8*)lbl_80454E30;
u32 n,j;
u8 *p;
void (*cb)(s32,const u8*,s32);
if(!arg0) {cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0,0);return;}
if(!arg1) {cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x22,0);return;}
n=strlen((s8*)arg0)+1;p=arg0;
for(j=0;j<n;j++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;p++;}
result=((s32(*)(void))arg1)();
result=(s32)CriRegisterNamedEntry(base,arg0,(void*)result);
if(!result){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x46,0);}
else {void (*set)(void(*)(void),s32)=M2C_FIELD(result,void(**)(void(*)(void),s32),4);if(set)set(fn_8023D33C,0);}
}
#pragma opt_propagation reset
#pragma push
#pragma opt_common_subs off
void fn_8023D5C8(s32 arg0) {
    struct Slot {
        s32 unk0;
        s8 name[12];
    };
    struct Table {
        void (*func)(s32, const u8 *, s32);
        s32 ctx;
        u8 pad[0x148];
        struct Slot slots[32];
    };
    extern s32 lbl_80454E30[];
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 fn_8021C64C(void *, s8 *, s32);
    struct Table *table = (struct Table *) lbl_80454E30;
    struct Slot *entry;
    s32 len;
    u32 i;

    if (arg0 == 0) {
        if (table->func != NULL) {
            table->func(table->ctx, lbl_803CC7D0 + 0x67, 0);
        }
        return;
    }
    len = strlen((s8 *) arg0);
    entry = table->slots;
    for (i = 0; i < 0x20; i++, entry++) {
        if (fn_8021C64C((void *) arg0, entry->name, len) == 0) {
            struct Slot *slots = table->slots;
            slots += i;
            slots->name[0] = 0;
            return;
        }
    }
}
#pragma pop
void fn_8023D67C(void *arg0) {
 extern s32 lbl_80454E30[];
 extern const u8 lbl_803CC7D0[];
 u32 strlen(s8 *);
 M2C_UNK memcpy();
 s32 fn_8021C64C(void *,s8 *,s32);
 u8 *base=(u8*)lbl_80454E30;
 s32 found, i;
 u8 *entry;
 s32 length;
 u8 *p; u32 n, j;
 void (*cb)(s32,const u8*,s32);
 if(arg0==0) {
 cb=(void (*)(s32,const u8*,s32))M2C_FIELD(base,s32*,0);
 if(cb) cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x89,0);
 } else {
 length=strlen((s8*)arg0);
 if(length==0) {base[0x350]=0;return;}
 n=strlen((s8*)arg0)+1;p=arg0;
 for(j=0;j<n;j++,p++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;}
 entry=base+0x150;
 i=0;
 for(;;) {
 if(fn_8021C64C(arg0,(s8*)entry+4,length)==0) {found=1;break;}
 i++;entry+=16;if(i>=32) {found=0;break;}
 }
 if(found==1) {memcpy(base+0x350,arg0,length+1);return;}
 cb=(void (*)(s32,const u8*,s32))M2C_FIELD(base,s32*,0);
 if(cb) cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xAE,0);
 }
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_8023D7BC(s32 a0, s32 arg1, s32 arg2) {
extern s32 lbl_80454E30[];extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);void fn_8023DCEC(s8*,s8*,s8*);
s8 path[0x12C],file[0x12C];u8 *base=(u8*)lbl_80454E30;
s8 *name;u8 *found;u8 *slot;s32 i;s32 len,ret;u8 *p;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*,s32,s32);
if(!a0){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xD3,0);return 0;}
fn_8023DCEC(path,file,(s8*)a0);
if(!file[0]){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xD3,0);return 0;}
for(i=0,p=base+0x10;i<40;p+=8,i++){if(M2C_FIELD(p,s32*,4)==0)break;}
{u8 *slots;u32 off;off=i<<3;slots=base+0x10;slot=slots+off;}
if(i==40)slot=0;
if(!slot){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xF1,0);return 0;}
name=path;
if(!path[0]){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);if(!path[0]){found=0;goto done;}}
{
s8 *lookup=name;
if(!lookup)lookup=(s8*)base+0x350;
{s32 l;u32 k;u8 *entry;
l=strlen(lookup);entry=base+0x150;k=0;
for(;;){if(fn_8021C64C(lookup,(s8*)entry+4,l)==0){u32 off=k<<4;u8 *slots=base+0x150;p=*(u8**)(slots+off);break;}k++;entry+=16;if(k>=32){p=0;break;}}
}
if(!p)ret=0;else {query=M2C_FIELD(p,s32(**)(s32,s32,s32,s32),0x60);if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base+0x35C,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base+0x35C);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,(s8*)a0);}
done:
M2C_FIELD(slot,u8**,0)=found;
if((s32)path==0){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x11B,0);return 0;}
if(!M2C_FIELD(slot,u8**,0)){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x13B,0);return 0;}
open=M2C_FIELD(M2C_FIELD(slot,u8**,0),s32(**)(s8*,s32,s32),0x10);
if(open)M2C_FIELD(slot,s32*,4)=open(file,arg1,arg2);
else{M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x158,0);return 0;}
if(!M2C_FIELD(slot,s32*,4)){M2C_FIELD(slot,s32*,4)=0;M2C_FIELD(slot,s32*,0)=0;cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x16F,0);return 0;}
return (s32)slot;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop
#pragma use_lmw_stmw reset

void fn_8023DCEC(s8 *arg0,s8 *arg1,s8 *arg2) {
u32 strlen(s8 *);
M2C_UNK memcpy();
s32 i,j;
u32 n;
u8 *p;
if(arg2) {
for(i=0;i<297;i++) {
if(arg2[i]==':' || arg2[i]==0) break;
arg0[i]=arg2[i];
}
if(arg2[i]==0) {
arg0[i]=0;
memcpy(arg1,arg0,strlen(arg0)+1);
arg0[0]=0;
return;
}
arg0[i]=0;
i++;
if(i==2) {i=0;arg0[0]=0;}
for(j=i;j<297;j++) {
if(arg2[j]==0) break;
arg1[j-i]=arg2[j];
}
arg1[j-i]=0;
n=strlen(arg0)+1;
p=(u8*)arg0;
for(j=0;(u32)j<n;j++) {
if((u8)(*p-'a')<=25) *p-=32;
p++;
}
}
}

#pragma use_lmw_stmw reset

void fn_8023DE84(s32 arg) {
void *arg0=(void *)arg;
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
void (*func)(s32);
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x18D,0); }
else {
func=M2C_FIELD(*(void **)arg0,void (**)(s32),0x14);
if(func) {
func(M2C_FIELD(arg0,s32 *,4));
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,void **,0)=0;
return;
}
cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1A7,0);
}
}

s32 fn_8023DF44(void *arg0) {
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1BF,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32),0x1C);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4));
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1D8,0); }
return ret;
}

s32 fn_8023E004(s32 arg, s32 arg1, s32 arg2) {
void *arg0=(void *)arg;
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32,s32,s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1EF,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32,s32,s32),0x18);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4),arg1,arg2);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x208,0); }
return ret;
}

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32, s32, s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x21F, 0);
        }
        return 0;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32, s32, s32), 0x20);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
    } else {
        ret = 0;
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x239, 0);
        }
    }
    return ret;
}

void fn_8023E184(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32);
    void (*cb)(s32, const u8 *, s32);

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x283, 0);
        }
        return;
    }
    func = M2C_FIELD(*(void **) arg0, void (**)(s32), 0x28);
    if (func != NULL) {
        func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x29E, 0);
        }
    }
}

void fn_8023E210(void) {
    extern u8 lbl_80454F80[];
    void (**obj)(void *);
    void (*cb)(void *);
    u8 *entry;
    s32 i;

    entry = lbl_80454F80;
    for (i = 0; i < 0x20; i++) {
        obj = *(void (***)(void *)) entry;
        if (obj != NULL) {
            cb = *obj;
            if (cb != NULL) {
                cb(obj);
            }
        }
        entry += 0x10;
    }
}

s32 fn_8023E278(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret = 3;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2B7, 0);
        }
        return 3;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32), 0x2C);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2D3, 0);
        }
    }
    return ret;
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
s32 fn_8023E338(s32 a0){
extern s32 lbl_80454E30[];extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 fn_8021C64C(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);
s8 path[0x12C],file[0x12C];u8 *base=(u8*)lbl_80454E30;
s8 *name; s8 *arg0=(s8*)a0;u8 *found,*entry2;s32 len,ret;u32 j; s8 *lookup; s32 len2; u32 i; u8 *entry;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*);
if(!arg0){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x2ED,0);return 0;}
fn_8023DCEC(path,file,arg0);
if(!file[0]){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x2ED,0);return 0;}
name=path;
if(!path[0]){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);if(!path[0]){found=0;goto done;}}
{
lookup=name;
if(!lookup)lookup=(s8*)base+0x350;
len2=strlen(lookup);entry=base+0x150;i=0;
for(;;){if(fn_8021C64C(lookup,(s8*)entry+4,len2)==0){u32 off=i<<4;u8 *slots=base+0x150;found=*(u8**)(slots+off);break;}i++;entry+=16;if(i>=32){found=0;break;}}
if(!found)ret=0;else {query=M2C_FIELD(found,s32(**)(s32,s32,s32,s32),0x60);if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base+0x35C,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base+0x35C);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,arg0);}
done:
return CriOpenNameE338(base,path,found,file);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

s32 fn_8023E6C0(void *arg0) {
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret=0;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4D3,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32),0x30);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4));
else {  cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4F1,0); }
return ret;
}

s32 fn_8023E780(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret = 0;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x547, 0);
        }
        return 0;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32), 0x38);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x564, 0);
        }
    }
    return ret;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8023E840(s32 arg0, s32 arg1) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];

    if (arg0 == 0) {
        lbl_80454E30[0] = 0;
        lbl_80454E34[0] = 0;
        return;
    }
    lbl_80454E30[0] = arg0;
    lbl_80454E34[0] = arg1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023E874(void *name, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80454E30[];
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 fn_8021C64C(void *, s8 *, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base = (u8 *)lbl_80454E30;
    void (*cb)(s32, const u8 *, s32);
    s32 (*fn)(s32 *, s32, s32, s32);
    s32 args[5];
    u8 *found;
    u32 i, off;
    u8 *slots;
    s32 len;
    u8 *entry;

    if (name == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x96F, 0);
        return -1;
    }
    if (arg1 == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x996, 0);
        return -1;
    }
    if (arg2 == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x9BD, 0);
        return -1;
    }
    len = strlen((s8 *)name); entry = base + 0x150; i = 0;
    for (;;) { if (fn_8021C64C(name, (s8 *)entry + 4, len) == 0) { off = i << 4; slots = base + 0x150; found = *(u8 **)(slots + off); break; } i++; entry += 16; if (i >= 32) { found = 0; break; } }
    if (found == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x9E5, 0);
        return -1;
    }
    memset(args, 0, 0x14);
    args[0] = arg2;
    args[1] = arg1;
    args[2] = arg3;
    fn = M2C_FIELD(found, s32 (**)(s32 *, s32, s32, s32), 0x60);
    if (fn) return fn(args, 2, 0, 0);
    return -1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_8023EA24(u8 *arg0,s32 arg1) {
extern s32 lbl_80454E30[]; extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i, off; u8 *slots; void *found; s32 len; u8 *entry;
if(!arg0) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2569,0); return -1; }
if(!arg1) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2606,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(fn_8021C64C((void*)arg0,(s8*)entry+4,len)==0) {off=i<<4; slots=base+0x150; found=*(void**)(slots+off);break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2643,0); return -1; }
memset(params,0,20);params[1]=arg1;
if(M2C_FIELD(found,void**,0x60)) return ((s32(*)(void*,s32,s32,s32))M2C_FIELD(found,void**,0x60))(params,3,0,0);
return -1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023EB8C(u8 *arg0,s32 arg1,s32 *arg2) {
extern s32 lbl_80454E30[]; extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i, off; u8 *slots; void *found; s32 len; u8 *entry;
if(!arg0) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xA75,0); return -1; }
if(!arg1) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xA9E,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(fn_8021C64C((void*)arg0,(s8*)entry+4,len)==0) {off=i<<4; slots=base+0x150; found=*(void**)(slots+off);break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xAC7,0); return -1; }
memset(params,0,20);params[1]=arg1;params[2]=(s32)arg2;
if(M2C_FIELD(found,void**,0x60)) return ((s32(*)(void*,s32,s32,s32))M2C_FIELD(found,void**,0x60))(params,5,0,0);
return -1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_8023ECFC(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32, const u8 *, s32);
    s32 (*method)(s32, s32, s32, s32);

    if (arg0 == NULL) {
        func = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (func != NULL) {
            func(lbl_80454E34[0], lbl_803CC7D0 + 0xB7D, 0);
        }
        return 0;
    }
    method = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(s32, s32, s32, s32), 0x60);
    if (method != NULL) {
        return method(M2C_FIELD(arg0, s32 *, 4), 0x190, 0, 0);
    }
    return 1;
}

typedef struct W8023ED88 { u32 v; } W8023ED88;
static inline void TouchW8023ED88(volatile W8023ED88 *p) {
    volatile W8023ED88 t;
    t = *p;
    *p = t;
}
#pragma push
#pragma global_optimizer on
#pragma optimization_level 2
u8 *fn_8023ED88(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_80411EE8[];
    extern u8 lbl_804552B8[];
    extern u8 lbl_80456278[];
    volatile W8023ED88 t;
    W8023ED88 *p;

    p = (W8023ED88 *)lbl_804552B8;
    t = *p;
    *p = t;
    memset(lbl_80456278, 0, 0x100);
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 8) = 0;
    memset((u8 *)p + 0xC, 0, 0xC);
    return lbl_80411EE8;
}
#pragma pop
#pragma push
#pragma global_optimizer off
void fn_8023EDFC(u8 *arg0) {
 M2C_UNK DCInvalidateRange();
 s32 size, excess, bytes, total, need, count, limit, result, received, completed;
 u8 *tail;
 if((s32)M2C_FIELD(arg0,u8*,2)==2) {
 result=fn_803086D0((u8*)arg0+0x28);
 M2C_FIELD(arg0,s32*,0xC)=result;
 M2C_FIELD(lbl_804552C4,s32*,0)=result;
 if(result == -1) goto error;
 if(result == 0) goto complete;
 if(result == 10) goto partial;
 return;
 {
error: M2C_FIELD(arg0,u8*,2)=3; lbl_804552C4[4]=3; return;
 complete:
 size=M2C_FIELD(arg0,s32*,0x24)*M2C_FIELD(arg0,s32*,0x10);
 DCInvalidateRange(M2C_FIELD(arg0,void**,8),size);
 total=M2C_FIELD(arg0,s32*,0x1C)+M2C_FIELD(arg0,s32*,0x24);
 need=total*M2C_FIELD(arg0,s32*,0x10);
 limit=M2C_FIELD(arg0,s32*,0x14);
 M2C_FIELD(arg0,s32*,0x20)=size;
 M2C_FIELD(arg0,s32*,0x1C)=total;
 if(need>limit) {
 excess=need-limit;
 tail=M2C_FIELD(arg0,u8**,8)+size-excess;
 memset(tail,0,excess);
 DCStoreRange(tail,excess);
 }
 M2C_FIELD(arg0,u8*,2)=1; lbl_804552C4[4]=1; return;
 partial:
 received=fn_80304440((u8*)arg0+0x28);
 DCInvalidateRange(M2C_FIELD(arg0,void**,8),received);
 bytes=M2C_FIELD(arg0,s32*,0x10);
 count=received/bytes;
 completed=M2C_FIELD(arg0,s32*,0x1C)+count;
 bytes*=count;
 M2C_FIELD(arg0,u8*,2)=0;
 M2C_FIELD(arg0,s32*,0x1C)=completed;
 M2C_FIELD(arg0,s32*,0x20)=bytes;
 lbl_804552C4[4]=0;

 }
 }
}
#pragma pop
void fn_8023EF4C(void) {
    void fn_8023EDFC(u8 *);
    extern u8 lbl_804552D0[];
    u8 *var_r31;
    s32 var_r30;

    var_r31 = lbl_804552D0;
    var_r30 = 0;
    do {
        if ((s32) *var_r31 == 1) {
            fn_8023EDFC(var_r31);
        }
        var_r30 += 1;
        var_r31 += 0x64;
    } while (var_r30 < 0x28);
}

void fn_8023EFA8(s32 arg0, s32 arg1) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];

    lbl_804552BC[0] = arg0;
    lbl_804552C0[0] = arg1;
}

s32 fn_8023EFBC(s32 arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    extern u8 lbl_80456278[];
    M2C_UNK strcpy(void *, void *);
    s32 fn_8021C4B8(void *, void *);
    u32 strlen(s8 *);
    s32 DVDOpen(void *, void *);
    s32 DVDClose(void *);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s8 buf[0x100];
    u8 st[0x40];
    u32 len;
    u32 i;
    s32 size;

    if (arg0 == 0) {
        base = lbl_803CD380;
        msg = base;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    strcpy(buf, lbl_80456278);
    fn_8021C4B8(buf, (void *) arg0);
    len = strlen(buf);
    for (i = 0; i < len; i++) {
        if (buf[i] == '\\') {
            buf[i] = '/';
        }
    }
    if (DVDOpen(buf, st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x29;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    size = M2C_FIELD(st, s32 *, 0x34);
    if (size & 0x80000000) {
        size = 0x7FFFFFFF;
    }
    if (DVDClose(st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x56;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return size;
}

#pragma global_optimizer off
void *fn_8023F11C(void *arg0, s32 arg1, s32 arg2) {
extern u8 lbl_804552B8[], lbl_803CD380[], lbl_80456278[];
M2C_UNK strcpy(void *, void *);
s32 fn_8021C4B8(void *, void *);
u32 strlen(s8 *);
s32 DVDOpen(void *, void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *base=lbl_804552B8;
u8 *slot,*slots;
s32 i;
u8 *p;
s8 buf[0x100];
u32 len;
void (*cb)(s32,u8*,s32);
u8 *msg;
s32 v,block;
if(!arg0) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0x84;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
if(arg2) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xa6;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
slot=0;
p=base+0x18;
for(i=0;i<40;p+=0x64,i++) {
if(*(s8*)p==0) {i*=0x64; slots=base+0x18; slot=slots+i; break;}
}
if(!slot) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xc8;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
strcpy(buf,lbl_80456278);
fn_8021C4B8(buf,arg0);
len=strlen(buf);
for(i=0;i<len;i++) {
if(buf[i]=='\\') buf[i]='/';
}
if(DVDOpen(buf,slot+0x28)==0) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xf7;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
memset(slot,0,0x64);
return 0;
}
M2C_FIELD(slot,s32*,0x10)=0x800;
v=M2C_FIELD(slot,s32*,0x5c);
if(v&0x80000000) v=0x7FFFFFFF;
M2C_FIELD(slot,s32*,0x14)=v;
block=M2C_FIELD(slot,s32*,0x10);
M2C_FIELD(slot,s32*,0x18)=(block+v-1)/block;
M2C_FIELD(slot,s32*,0x1c)=0;
M2C_FIELD(slot,s32*,8)=0;
M2C_FIELD(slot,s32*,0x24)=0;
M2C_FIELD(slot,s32*,0x20)=0;
slot[2]=0;
slot[0]=1;
return slot;
}
#pragma global_optimizer reset
void fn_8023F33C(u8 *arg0) {
    void fn_8023F7E4();
    M2C_UNK DVDClose(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 != NULL) {
        fn_8023F7E4();
        DVDClose(arg0 + 0x28);
        *arg0 = 0;
        memset(arg0, 0, 0x64);
    }
}

s32 fn_8023F390(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 limit;
    s32 value;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    } else if (arg2 == 2) {
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x18) + arg1;
    } else if (arg2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C) + arg1;
    }
    limit = M2C_FIELD(arg0, s32 *, 0x18);
    value = M2C_FIELD(arg0, s32 *, 0x1C);
    if (value < limit) {
        limit = value;
    }
    limit = limit > 0 ? limit : 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = limit;
    return limit;
}

s32 fn_8023F454(void *arg0) {
    extern s32 lbl_804552BC[];
    extern s32 lbl_804552C0[];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_common_subs off
s32 fn_8023F4B4(void *object,s32 arg1,s32 arg2){
extern u8 lbl_804552B8[],lbl_803CD380[];extern s32 lbl_80456270[];
M2C_UNK DCInvalidateRange(void*,u32);s32 DVDReadAsyncPrio(void*,s32,s32,s32,void(*)(void),s32);s32 DVDReadPrio(void*,s32,s32,s32,s32);void fn_8023FBA4(void);
u8 *base=lbl_804552B8;void *arg0=object;
s32 i,offset;u8 *slot,*msg,*sub; s32 valid,valid2,busy,size,aligned,result,block,length;
void (*cb)(s32,u8*,void*);
if(!arg0){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x118;if(cb)cb(M2C_FIELD(base,s32*,8),msg,0);return 0;}
if(arg1<0){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x130;if(cb)cb(M2C_FIELD(base,s32*,8),msg,arg0);return 0;}
if(!arg2){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x14E;if(cb)cb(M2C_FIELD(base,s32*,8),msg,arg0);return 0;}
valid=1;if(M2C_FIELD(arg0,s8*,2)!=1 && M2C_FIELD(arg0,s8*,2)!=0)valid=0;if(!valid)return 0;
length=M2C_FIELD(arg0,s32*,12);valid2=1;if(length!=0 && length!=10)valid2=0;if(!valid2)return 0;
if(ReadSlotBusy(base+0x18))return 0;
if(!arg1){M2C_FIELD(arg0,u8*,2)=1;sub=base+12;sub[4]=1;return 0;}
M2C_FIELD(arg0,s32*,0x20)=0;M2C_FIELD(arg0,s32*,8)=arg2;M2C_FIELD(arg0,s32*,0x24)=arg1;
slot=base+0x18;
for(i=0;i<40;i++,slot+=0x64)if((s32)slot[0]==1)fn_8023EDFC(slot);
block=M2C_FIELD(arg0,s32*,0x10);offset=M2C_FIELD(arg0,s32*,0x1C)*block;
size=M2C_FIELD(arg0,s32*,0x24)*block;length=M2C_FIELD(arg0,s32*,0x14);
if(offset+size>length){size=length-offset;if(size<0){M2C_FIELD(arg0,u8*,2)=1;sub=base+12;sub[4]=1;return arg1;}}
aligned=(size+31)&~31;DCInvalidateRange((void*)arg2,aligned);
if(!lbl_80456270[0])result=DVDReadAsyncPrio((u8*)arg0+0x28,arg2,aligned,offset,fn_8023FBA4,2);
else result=DVDReadPrio((u8*)arg0+0x28,arg2,aligned,offset,2);
if(!result)return 0;
M2C_FIELD(arg0,u8*,2)=2;sub=base+12;sub[4]=2;return M2C_FIELD(arg0,s32*,0x24);
}
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer off
static inline void SetWord8023F7E4(u8 *sub, s32 value) { M2C_FIELD(sub, s32 *, 8) = value; }
#pragma push
#pragma opt_lifetimes off
void fn_8023F7E4(void *object) {
extern u8 lbl_804552B8[], lbl_803CD380[];
u32 OSGetTick(void);
void fn_803087A0(void);
s32 fn_80308C10(void *);
void *arg0=object;
u32 start;
u8 *msg;
u8 *sub;
u32 wrap, elapsed, now;
s32 result;
void (*cb)(s32,u8*,void*);
u8 *p;
p=lbl_804552B8;
if (!arg0) {
msg=lbl_803CD380+0x118;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,0);
} else if(M2C_FIELD(arg0,u8*,2)>1) {
fn_803086D0((u8*)arg0+0x28); fn_803087A0();
sub=lbl_804552B8+12; M2C_FIELD(sub,s32*,8)=1;
result=fn_80308C10((u8*)arg0+0x28);
M2C_FIELD(sub,s32*,8)=0;
if(result<0) {
msg=lbl_803CD380+0x16f;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,arg0);
} else {
start=OSGetTick()/(*(u32*)0x800000F8/4/1000);
wrap=-1-start;
while((M2C_FIELD(arg0,s32*,12)==0 || M2C_FIELD(arg0,s32*,12)==10)==0) {
result=fn_803086D0((u8*)arg0+0x28);
M2C_FIELD(arg0,s32*,12)=result; M2C_FIELD(p,s32*,12)=result;
now=OSGetTick()/(*(u32*)0x800000F8/4/1000);
elapsed=now>=start ? now-start : wrap+now;
if((elapsed << __cntlzw(elapsed ^ 2000)) >> 31) {
msg=lbl_803CD380+0x18a;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,arg0);
break;
}
}
M2C_FIELD(arg0,u8*,2)=0; sub=lbl_804552B8+12; M2C_FIELD(sub,u8*,4)=0;
fn_803086D0((u8*)arg0+0x28); fn_803087A0();
}
}
}
#pragma pop
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_8023F994(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 2);
}

s32 fn_8023F9F8(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x1A7;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer off
void fn_8023FA58(void *arg0, s32 arg1) {
extern s32 lbl_804552BC[8];
extern s32 lbl_804552C0[8];
extern u8 lbl_803CD380[];
s32 old;
s32 count, pos;
void (*cb)(s32,u8 *,s32);
u8 *base;
u8 *msg;
if (!arg0) {
base=lbl_803CD380; msg=base+0x1BF;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
old=M2C_FIELD(arg0,s32 *,0x10);
if(old % 32) {
base=lbl_803CD380; msg=base+0x1D7;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
count = M2C_FIELD(arg0,s32 *,0x14);
pos = M2C_FIELD(arg0,s32 *,0x1C);
M2C_FIELD(arg0,s32 *,0x10)=arg1;
count = (arg1 + count - 1) / arg1;
M2C_FIELD(arg0,s32 *,0x18)= count;
old = pos * old;
M2C_FIELD(arg0,s32 *,0x1C)= old / arg1;
M2C_FIELD(arg0,s32 *,0x20)= M2C_FIELD(arg0,s32 *,0x24) * arg1;
}
#pragma global_optimizer reset
s32 fn_8023FB1C(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}

s32 fn_8023FB7C(void) {
    u32 DVDConvertPathToEntrynum();
    return (DVDConvertPathToEntrynum() >> 0x1FU) ^ 1;
}

void fn_8023FBA4(void) {

}

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80456270[];

    lbl_80456270[0] = arg3;
}

#pragma push
#pragma auto_inline off
void fn_8023FBB4(s32 arg0, s32 arg1) {
    extern s32 lbl_80456378[];
    extern s32 lbl_8045637C[];

    if (arg0 == 0) {
        lbl_80456378[0] = 0;
        lbl_8045637C[0] = 0;
        return;
    }
    lbl_80456378[0] = arg0;
    lbl_8045637C[0] = arg1;
}

#pragma global_optimizer off
void fn_8023FBE8(const char *fmt, ...) {
extern s32 lbl_80456378[];
void fn_802499D0(s32,M2C_UNK,s32,s32);
va_list ap;
void (*callback)(s32,char *);
s32 *base=lbl_80456378;
__builtin_va_info(&ap);
fn_802499D0((s32)(base+2),0x100,(s32)fmt,(s32)ap);
callback=(void (*)(s32,char *))base[0];
if (callback) callback(base[1],(char *)(base+2));
}
#pragma global_optimizer reset

#pragma optimization_level 4
void fn_8023FCAC(void) {
void fn_80240C10(void *);
void fn_80240C14(void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern const s32 lbl_803CD5A8[];
extern s32 lbl_80456480[];
extern u8 lbl_80456488[];
s32 lock;
s32 version = *(volatile s32 *)lbl_803CD5A8;
fn_80240C10(&lock);
if(lbl_80456480[0]==0) { memset(lbl_80456488,0,0x4700); fn_8023FBB4(0,0); }
lbl_80456480[0]++;
fn_80240C14(&lock);
}
#pragma optimization_level reset

void fn_8023FD20(void) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    M2C_UNK fn_80240328(u8 *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80456480[];
    extern u8 lbl_80456488[];
    s32 lock[4];
    u8 *p;
    s32 i;

    fn_80240C10(lock);
    if (--lbl_80456480[0] == 0) {
        p = lbl_80456488;
        for (i = 0; i < 0x20; i++) {
            if ((s32) *p == 1) {
                fn_80240328(p);
            }
            p += 0x238;
        }
        memset(lbl_80456488, 0, 0x4700);
        fn_8023FBB4(0, 0);
    }
    fn_80240C14(lock);
}

#pragma cplusplus on
extern "C" void fn_8023FDC0(void *arg) {
    extern u8 lbl_803CD5B0[88];
    u32 strlen(s8 *);
    u8 *arg0 = (u8 *)arg;
    u8 *e;
    s8 *name;
    u32 len;
    u32 sum;
    u32 i;

    e = arg0 + (M2C_FIELD(arg0, s32 *, 0x20) << 5);
    if (M2C_FIELD(arg0, s32 *, 0x24) > 0) {
        fn_8022F270(M2C_FIELD(arg0, void **, 0x28));
        fn_8022EDE4(M2C_FIELD(arg0, s32 *, 0x28));
        name = M2C_FIELD(e, s8 **, 0x3C);
        len = strlen(name);
        sum = 0;
        for (i = 0; i < len; i++) {
            sum += (u8)name[i];
        }
        if (sum != M2C_FIELD(e, u32 *, 0x40)) {
            fn_8023FBE8((const char *)lbl_803CD5B0, name);
            return;
        }
        fn_8022ECA4(M2C_FIELD(arg0, void **, 0x28), (s32)name, M2C_FIELD(e, s32 *, 0x44), M2C_FIELD(e, s32 *, 0x48), (s64)M2C_FIELD(e, s32 *, 0x4C) << 11);
        fn_8022F418(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(e, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x2C) = M2C_FIELD(e, s32 *, 0x4C);
        M2C_FIELD(e, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_8022FCC0(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        fn_8022F0B0(M2C_FIELD(arg0, void **, 0x28), 0);
        fn_8022F154(M2C_FIELD(arg0, void **, 0x28));
        M2C_FIELD(arg0, s8 *, 2) = 1;
        { struct {u32 active;} state={1}; M2C_FIELD(e, u32 *, 0x50) = state.active; }
    }
}
#pragma cplusplus reset
s32 fn_802404C0(s32,s32,s32,s32,s32);
Ret80240B80 fn_80240B80();
#pragma use_lmw_stmw on
void fn_8023FF6C(void *arg0) {
    s32 a, b, c, d;
    s32 cnt;
    u8 *p;
    d = 0; c = 0; b = 0; a = 0;
    p = (u8 *)arg0;
    if (M2C_FIELD(p, s32 *, 0x28)) {
        if ((s32)M2C_FIELD(p, u8 *, 3) == 1) {
            p = (u8 *)p + (M2C_FIELD(arg0, s32 *, 0x20) << 5);
            a = M2C_FIELD(p, s32 *, 0x3C);
            b = M2C_FIELD(p, s32 *, 0x44);
            c = M2C_FIELD(p, s32 *, 0x48);
            d = M2C_FIELD(p, s32 *, 0x4C);
        }
        cnt = --M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x20) + 1) % 16;
        if (cnt <= 0) {
            fn_80240B80();
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        if ((s32)M2C_FIELD(arg0, u8 *, 3) == 1) {
            fn_802404C0((s32)arg0, a, b, c, d);
        }
    }
}
#pragma use_lmw_stmw reset
void fn_80240038(u8 *arg0) {
void fn_8023FDC0(void *);
extern u8 lbl_803CD5B0[88];
u8 *ent;
if ((s32)M2C_FIELD(arg0,u8*,4) != 1 && (s32)M2C_FIELD(arg0,u8*,1) == 2 && M2C_FIELD(arg0,s32*,0x24) > 0) {
ent = arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5);
if (M2C_FIELD(ent,s32*,0x50) == 1) {
if (M2C_FIELD(arg0,void**,0x28) == 0) {
fn_8023FBE8((const char *)(lbl_803CD5B0 + 0x40));
} else {
switch (fn_8022F074(M2C_FIELD(arg0,void**,0x28))) {
case 4:
M2C_FIELD(arg0,u8*,1) = 3;
break;
case 2:
M2C_FIELD(ent,s32*,0x54) = fn_8022F108(M2C_FIELD(arg0,void**,0x28));
break;
case 3:
M2C_FIELD(ent,s32*,0x54) = M2C_FIELD(arg0,s32*,0x2C);
M2C_FIELD(ent,s32*,0x50) = 2;
break;
}
}
}
if (M2C_FIELD(arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5),s32*,0x50) == 2) fn_8023FF6C(arg0);
if (M2C_FIELD(arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5),s32*,0x50) == 0) fn_8023FDC0(arg0);
}
}

#pragma use_lmw_stmw reset

s32 fn_80240154(s32 arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    M2C_UNK fn_80240194(s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240194(arg0);
    fn_80240C0C();
    return temp_r31;
}

#pragma cplusplus on
extern "C" void fn_80240C10(void *);
extern "C" void fn_80240C14(void *);
extern "C" void fn_8023FBE8(const char *, ...);
#pragma push
#pragma scheduling 7400
extern "C" s32 fn_80240194(s32 arg0p) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_8023FBE8(const char *, ...);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CD608[920];
    extern u8 lbl_80456488[18176];
    u8 sp8[8];
    s32 i;
    u8 *scan;
    u8 *found;
    s32 a, b, total;

    if (arg0p == 0) {
        fn_8023FBE8(lbl_803CD608);
        return 0;
    }
    fn_80240C10(sp8);
    found = 0;
    scan = lbl_80456488;
    for (i = 0; i < 0x20; i++) {
        if (M2C_FIELD(scan, s8 *, 0) == 0) {
            found = lbl_80456488 + i * 0x238;
            break;
        }
        scan += 0x238;
    }
    if (found == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x30);
    } else {
        memset(found, 0, 0x238);
        *(s32 *)(found + 8) = arg0p;
        found[1] = 0;
        a = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 1);
        b = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 0);
        total = b + a;
        *(s32 *)(found + 0x18) = total;
        *(s32 *)(found + 0x14) = total * 8 / 10;
        for (i = 0; i < 16; i++) {
            *(s32 *)(found + 0x50 + i * 0x20) = 0;
        }
        found[0] = 1;
    }
    fn_80240C14(sp8);
    return (s32) found;
}
#pragma pop
#pragma cplusplus reset
M2C_UNK fn_80240328(u8 *arg0) {
void fn_80240C08(void);
void fn_80240C0C(void);
extern const char lbl_803CD608[920];
s32 zero;
fn_80240C08();
if(arg0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(M2C_FIELD(arg0,s32 *,0x28)) {
fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
arg0[2]=0;
}
if(M2C_FIELD(arg0,s8 *,1)!=0) {
zero=0;
arg0[1]=zero;
M2C_FIELD(arg0,s32 *,0x2C)=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(M2C_FIELD(arg0,s8 *,1)==0) {
M2C_FIELD(arg0,s32 *,0x1C)=zero;
M2C_FIELD(arg0,s32 *,0x20)=zero;
M2C_FIELD(arg0,s32 *,0x24)=zero;
}
fn_80240C0C();
M2C_FIELD(arg0,s32 *,0x34)=0;
}
}
fn_80240C0C();
arg0[0]=0;
memset(arg0,0,0x238);
}
fn_80240C0C();
}
#pragma global_optimizer reset

void fn_80240420(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);

    fn_80240C08();
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    fn_80240C0C();
}

s32 fn_80240460(s32 arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, 0, 0, 0xFFFFF);
    fn_80240C0C();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_802404C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, arg2, arg3, arg4);
    fn_80240C0C();
    return temp_r31;
}

#pragma global_optimizer off
void fn_80240744(s32 arg) {
u8 *arg0=(u8 *)arg;
void fn_80240C08(void);
void fn_80240C0C(void);
void fn_80240C10(void *);
void fn_80240C14(void *);
extern const char lbl_803CD608[920];
s32 lock;
s32 zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x103);
else {
fn_80240C10(&lock);
if(M2C_FIELD(arg0,s8 *,1)!=0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(M2C_FIELD(arg0,s32 *,0x28)) {
fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
arg0[2]=0;
}
if(M2C_FIELD(arg0,s8 *,1)!=0) {
zero=0;
arg0[1]=zero;
M2C_FIELD(arg0,s32 *,0x2C)=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(M2C_FIELD(arg0,s8 *,1)==0) {
M2C_FIELD(arg0,s32 *,0x1C)=zero;
M2C_FIELD(arg0,s32 *,0x20)=zero;
M2C_FIELD(arg0,s32 *,0x24)=zero;
}
fn_80240C0C();
M2C_FIELD(arg0,s32 *,0x34)=0;
}
}
fn_80240C0C();
}
if(M2C_FIELD(arg0,s32 *,0x24)>0) arg0[1]=2;
else arg0[1]=1;
fn_80240C14(&lock);
}
fn_80240C0C();
}
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
M2C_UNK fn_80240878(s32 arg0) {
 void fn_80240C08(void);
 void fn_80240C0C(void);
 void fn_8023FBE8(const char *,...);
 void fn_8022F2E8(s32);
 extern const char lbl_803CD608[920];
 s32 zero;
 fn_80240C08();
 if(arg0==0) fn_8023FBE8(lbl_803CD608+0x5F);
 else {
 if(M2C_FIELD(arg0,s32 *,0x28)!=0) {
 fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
 M2C_FIELD(arg0,u8 *,2)=0;
 }
 if(M2C_FIELD(arg0,s8 *,1)!=0) {
 zero=0;
 M2C_FIELD(arg0,u8 *,1)=zero;
 M2C_FIELD(arg0,s32 *,0x2C)=zero;
 fn_80240C08();
 if(arg0==0) fn_8023FBE8(lbl_803CD608+0x88);
 else if(M2C_FIELD(arg0,s8 *,1)==0) {
 M2C_FIELD(arg0,s32 *,0x1C)=zero;
 M2C_FIELD(arg0,s32 *,0x20)=zero;
 M2C_FIELD(arg0,s32 *,0x24)=zero;
 }
 fn_80240C0C();
 M2C_FIELD(arg0,s32 *,0x34)=0;
 }
 }
 fn_80240C0C();
}
#pragma global_optimizer reset
M2C_UNK fn_80240948(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x12C);
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 4) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 4) = 0;
    }
    fn_80240C0C();
}

#pragma use_lmw_stmw reset

void fn_802409C0(void) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_80240038(u8 *);
    extern u8 lbl_80456488[18176];
    u8 sp8[16];
    s32 var_r31;
    u8 *var_r30;

    fn_80240C08();
    fn_80240C10(sp8);
    var_r31 = 0;
    var_r30 = lbl_80456488;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80240038(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x238;
    } while (var_r31 < 0x20);
    fn_80240C14(sp8);
    fn_80240C0C();
}

s32 fn_80240A34(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x155);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_80240C0C();
    return var_r31;
}

s32 fn_80240A94(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x17E);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    fn_80240C0C();
    return var_r31;
}

M2C_UNK fn_80240AF0(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x2EC);
    } else if (arg1 < 0 || arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        fn_8023FBE8(lbl_803CD608 + 0x315, arg1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    }
    fn_80240C0C();
}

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
Ret80240B80 fn_80240B80(s32 unused) {
 UnkCallback *p = &lbl_8045AB88;
 void (*func)(s32, s32) = p->func;
 if (func) func(p->arg0, p->arg1);
}
#pragma pop
void fn_80240BA8(u8 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x369);
    } else {
        arg0[3] = arg1;
    }
    fn_80240C0C();
}

void fn_80240C08(void) {

}

void fn_80240C0C(void) {

}

void fn_80240C10(void *arg0) {
    M2C_UNK fn_80244D08();
    fn_80244D08(arg0);
}

void fn_80240C14(void *arg0) {
    M2C_UNK fn_80244D70();
    fn_80244D70(arg0);
}

#pragma sdata2_threshold 0
u8 *fn_80240C18(void) {
    extern const volatile s32 lbl_803CD9D0;
    extern u8 lbl_80411F50[0x68];

    lbl_803CD9D0;
    return lbl_80411F50;
}
s32 fn_80240C2C(u8 *arg0, u8 **arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r7;
    u8 temp_r6;

    var_r7 = 0;
    while (1) {
        temp_r6 = *arg0;
        if ((u8) (temp_r6 - 0x30) <= 9) {
            var_r0 = (s8) temp_r6 - 0x30;
        } else if ((u8) (temp_r6 - 0x61) <= 5) {
            var_r0 = (s8) temp_r6 - 0x57;
        } else if ((u8) (temp_r6 - 0x41) <= 5) {
            var_r0 = (s8) temp_r6 - 0x37;
        } else {
            break;
        }
        var_r7 *= arg2;
        arg0 += 1;
        var_r7 += var_r0;
    }
    *arg1 = arg0;
    return var_r7;
}

void fn_80240CA0(void) {

}

void fn_80240CA4(s32 arg0, s32 arg1) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];

    lbl_8045AB98[0] = arg0;
    lbl_8045AB9C[0] = arg1;
}

s32 fn_80240CB8(u8 *arg0) {
    extern s32 lbl_8045AB98[];
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;
    s32 *base;

    base = lbl_8045AB98;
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

#pragma global_optimizer off
void *fn_80240D88(void *arg0, s32 arg1, s32 arg2) {
extern s32 lbl_8045AB98[];
extern u8 lbl_803CD9D4[];
void fn_80249918(void *,s32,void *);
void fn_80249940(s32,s32,s32,...);
u32 strlen(s8 *);
s32 size;
u8 *end;
u8 *slot,*slots;
s32 i;
u8 *p;
s32 *base;
s32 block,parsed;
void (*cb)(s32,u8 *,s32);
u8 *msg;
base=lbl_8045AB98;
if(!arg0) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x3E;
if(cb) cb(base[1],msg,0);
return 0;
}
if(arg2) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x61;
if(cb) cb(base[1],msg,0);
return 0;
}
slot=0;
p=(u8*)base+0x138;
for(i=0;i<40;p+=0x38,i++) {
if(*(s8*)p==0) {i*=0x38; slots=(u8*)base+0x138; slot=slots+i; break;}
}
if(!slot) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x84;
if(cb) cb(base[1],msg,0);
return 0;
}
fn_80249918(slot+0x1C,0x12,arg0);
M2C_FIELD(slot,s32 *,4)=0x800;
if(strlen((s8*)slot+0x1C)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,slot+0x1C,0x12);
cb=(void(*)(s32,u8 *,s32))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=slot+0x1C;
fn_80240C2C(end,&end,16);
if(*(s8*)end) end++;
CriParseSize_80240D88(&end,&size);
parsed=size;
M2C_FIELD(slot,s32 *,8)=parsed;
block=M2C_FIELD(slot,s32 *,4);
M2C_FIELD(slot,s32 *,0xC)=(block+parsed-1)/block;
M2C_FIELD(slot,s32 *,0x10)=0;
M2C_FIELD(slot,s32 *,0x18)=0;
M2C_FIELD(slot,s32 *,0x14)=0;
slot[1]=0; slot[0]=1;
return slot;
}
void fn_80240F8C(void *arg0) {
#pragma global_optimizer reset
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 != NULL) {
        if (arg0 == NULL) {
            base = lbl_803CD9D4;
            msg = base + 0xB4;
            cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
            if (cb != NULL) {
                cb(lbl_8045AB9C[0], msg, 0);
            }
        } else {
            fn_80244D08();
            M2C_FIELD(arg0, u8 *, 1) = 0;
            fn_80244D70();
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0) == 1) {
            M2C_FIELD(arg0, u8 *, 0) = 0;
            memset(arg0, 0, 0x38);
        }
    }
}

s32 fn_80241028(void *arg0, s32 arg1, s32 arg2) {
extern s32 lbl_8045AB98[], lbl_8045AB9C[];
extern u8 lbl_803CD9D4[];
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
void (*cb)(s32,u8 *,s32);
u8 *base; u8 *msg;
s32 limit; s32 value;
if(arg0 == NULL) {
base=lbl_803CD9D4; msg=base+0xCC;
cb=(void (*)(s32,u8 *,s32))lbl_8045AB98[0];
if(cb != NULL) cb(lbl_8045AB9C[0],msg,0);
return 0;
}
fn_80244D08();
if(arg2==0) M2C_FIELD(arg0,s32 *,0x10)=arg1;
else if(arg2==2) M2C_FIELD(arg0,s32 *,0x10)=M2C_FIELD(arg0,s32 *,0xC)+arg1;
else if(arg2==1) M2C_FIELD(arg0,s32 *,0x10)+=arg1;
limit=M2C_FIELD(arg0,s32 *,0xC); value=M2C_FIELD(arg0,s32 *,0x10);
if(value<limit) limit=value;
limit=limit>0?limit:0;
M2C_FIELD(arg0,s32 *,0x10)=limit;
fn_80244D70();
return M2C_FIELD(arg0,s32 *,0x10);
}

s32 fn_80241118(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xE5;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer off
s32 fn_80241178(void *a0,s32 arg1,s32 a2) {
extern s32 lbl_8045AB98[];
extern u8 lbl_803CD9D4[];
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
u32 strlen(s8 *);
void fn_80249940(s32,s32,s32,...);
M2C_UNK memcpy(); M2C_UNK memset();
s32 size;
u8 *end;
s32 *base=lbl_8045AB98;
void (*cb)(s32,u8*,void*);
u8 *msg;
s32 count,block,bytes,offset,addr,n,remain;
s32 transferred,position,completed;
CriMemoryFile41178 *arg0=a0;
s32 arg2=a2;
if(!arg0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0xFE;
if(cb) cb(base[1],msg,0);return 0;
}
if(arg1<0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x117;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg2) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x136;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg1) {arg0->state=1;return 0;}
if((s32)arg0->state==2) return 0;
fn_80244D08();
arg0->transferred=0;
count=arg0->blocks-arg0->position;
count=arg1<count ? arg1 : count;
block=arg0->block;
bytes=count*block;
arg0->requested=count;
offset=arg0->position*block;
if(!bytes) {arg0->state=1;fn_80244D70();return 0;}
arg0->offset=offset;
arg0->bytes=bytes;
arg0->state=2;
if(strlen((s8*)arg0->name)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,arg0->name,0x12);
cb=(void(*)(s32,u8*,void*))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=arg0->name;
addr=fn_80240C2C(end,&end,16);
if(*(s8*)end)end++;
CriParseSize_80240D88(&end,&size);
n=arg0->bytes;
if(n>size-arg0->offset)n=size-arg0->offset;
fn_80244D70();
memcpy(arg2,addr+arg0->offset,n);
remain=arg0->bytes-n;
if(remain>0)memset((u8*)arg2+n,0,remain);
fn_80244D08();
completed=arg0->requested;
transferred=completed*arg0->block;
position=arg0->position+completed;
arg0->state=1;
arg0->position=position;
arg0->transferred=transferred;
fn_80244D70();
return arg0->requested;
}
void fn_80241410(void *arg0) {
#pragma global_optimizer on
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
    } else {
        fn_80244D08();
        M2C_FIELD(arg0, u8 *, 1) = 0;
        fn_80244D70();
    }
}

s32 fn_80241484(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 1);
}

s32 fn_802414E8(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x158;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80241548(void *arg0, s32 arg1) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 old;
    s32 count;
    s32 size;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x170;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return;
    }
    count = M2C_FIELD(arg0, s32 *, 0x8);
    old = M2C_FIELD(arg0, s32 *, 0x4);
    M2C_FIELD(arg0, s32 *, 0x4) = arg1;
    count = (arg1 + count - 1) / arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = count;
    size = M2C_FIELD(arg0, s32 *, 0x10);
    size = size * old;
    M2C_FIELD(arg0, s32 *, 0x10) = size / arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x18) * arg1;
}

s32 fn_802415C0(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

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
s32 fn_80241620(void *arg0, s32 arg1) {
    extern s32 lbl_8045AB98[];
    s32 *base = lbl_8045AB98;
    if (arg0 == NULL) {
        return 0;
    }
    switch (arg1) {
    case 0x12C:
        return M2C_FIELD(arg0, s32 *, 8);
    case 0x12D:
        return 0;
    case 0x12E:
        return M2C_FIELD(arg0, s32 *, 8);
    case 0xC8:
        return 0;
    case 0xC9:
        return CriGetRuntimeValue_802415C0(base, arg0);
    case 0xCA:
        return 0;
    case 0xCB:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0xCC:
        return 0;
    case 0xCD:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0x12B:
        return 0;
    case 0x258:
        return 1;
    case 0x190:
        return 0;
    }
    return -1;
}

void fn_80241898(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDBF8[336];

    fn_80244D04(lbl_803CDBF8);
}

void fn_802418A4(void) {
    void fn_80244C38(void);
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    fn_80244CD8();
}

void fn_80241900(void) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045B590[0] - 1;
    lbl_8045B590[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80241950(s32 arg0, s32 arg1) {
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK fn_802419A0(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802419A0(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_802419A0(s32 arg0,s32 arg1) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_8045B598[];
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message,*p,*result;
s32 count;
count=0;p=lbl_8045B598;
while(count<32) {
if(M2C_FIELD(p,s32 *,4)==0) break;
p+=0x24;count++;
}
if(count==32) return 0;
result=lbl_8045B598+count*0x24;
M2C_FIELD(result,s32 *,4)=1;
M2C_FIELD(result,u8 **,0)=lbl_80411FB8;
M2C_FIELD(result,s32 *,0x14)=arg0;
M2C_FIELD(result,s32 *,0x18)=arg1;
M2C_FIELD(result,u8 **,8)=lbl_803CDBE8;
M2C_FIELD(result,void **,0x1C)=(void *)fn_80241898;
M2C_FIELD(result,void **,0x20)=result;
if(!result) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp8,64,lbl_803CDBF8+0x27);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(result,s32 *,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x53);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(result,s32 *,0xC)=M2C_FIELD(result,s32 *,0x18);
M2C_FIELD(result,s32 *,0x10)=0;
}
return (s32)result;
}
#pragma global_optimizer reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80241B54(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64], sp8[64];
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x5F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);

} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x6B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);

} else { memset(arg0,0,0x24); M2C_FIELD(arg0,s32*,4)=0; }
fn_80244CD8();

}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer off
#pragma dont_inline off
s32 fn_80241C20(void *arg0) {
 void fn_80244C90(); void fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 
 u8 sp48[64],sp8[64];
s32 result;
 u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+12;
 fn_80249918(sp8,64,lbl_803CDBF8+0x77);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
 result=0;
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x83);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
 result=0;
 } else result=M2C_FIELD(arg0,s32 *,8);
 fn_80244CD8();
 return result;
}

void fn_80241CE4(void *arg0, s32 arg1, s32 arg2) {
 void fn_80244C90(); void fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 register u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x8F);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x9B);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 } else {
 M2C_FIELD(arg0,s32 *,0x1C)=arg1;
 M2C_FIELD(arg0,s32 *,0x20)=arg2;
 }
 fn_80244CD8();
}

#pragma dont_inline reset
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80241DB8(void *arg0) {
 void fn_80244C90(); void fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x27);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x53);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 } else {
 M2C_FIELD(arg0,s32 *,0xC)=M2C_FIELD(arg0,s32 *,0x18);
 M2C_FIELD(arg0,s32 *,0x10)=0;
 }
 fn_80244CD8();
}
#pragma global_optimizer reset
#pragma global_optimizer off
s32 fn_80241E7C(void *arg0,s32 arg1) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244D04(void *);
    void fn_80249918(void *,s32,void *);
    void fn_8024992C(void *,s32,void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64],sp8[64];
    register u8 *message;
    s32 result;
    void (*callback)(s32,s32);
    fn_80244C90();
    if(!arg0) {
        message=lbl_803CDBF8+0xC;
        fn_80249918(sp8,64,lbl_803CDBF8+0xA7);
        fn_8024992C(sp8,64,message);
        fn_80244D04(sp8);
        result=0;
    } else if(!M2C_FIELD(arg0,s32 *,4)) {
        message=lbl_803CDBF8+0x33;
        fn_80249918(sp48,64,lbl_803CDBF8+0xB3);
        fn_8024992C(sp48,64,message);
        fn_80244D04(sp48);
        result=0;
    } else if(arg1==1) {
        result=M2C_FIELD(arg0,s32 *,0xC);
    } else if(arg1==0) {
        result=0;
    } else {
        callback=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
        if(callback) callback(M2C_FIELD(arg0,s32 *,0x20),-3);
        result=0;
    }
    fn_80244CD8();
    return result;
}
#pragma global_optimizer reset
void fn_80241F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80241FF0(s32, s32, s32, s32);

    fn_80244C90();
    fn_80241FF0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80241FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 void *message;
 s32 remaining, n;
 void (*cb)(s32,s32);
 if(!arg0) {
 message=lbl_803CDBF8+0xC;
 fn_80249918(sp48,64,lbl_803CDBF8+0xBF);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 return;
 }
 if(!M2C_FIELD(arg0,s32*,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp8,64,lbl_803CDBF8+0xCB);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 return;
 }
 if(arg1==0) {
 M2C_FIELD(arg3,s32*,4)=0;
 M2C_FIELD(arg3,s32*,0)=0;
 return;
 }
 if(arg1==1) {
 n=M2C_FIELD(arg0,s32*,0xC);
 if(n<arg2)arg2=n;
 M2C_FIELD(arg3,s32*,4)=arg2;
 M2C_FIELD(arg3,s32*,0)=M2C_FIELD(arg0,s32*,0x14)+M2C_FIELD(arg0,s32*,0x10);
 remaining=M2C_FIELD(arg0,s32*,0xC);
 M2C_FIELD(arg0,s32*,0x10)+=arg2;
 M2C_FIELD(arg0,s32*,0xC)=remaining-M2C_FIELD(arg3,s32*,4);
 return;
 }
 M2C_FIELD(arg3,s32*,4)=0;
 M2C_FIELD(arg3,s32*,0)=0;
 cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
 if(cb)cb(M2C_FIELD(arg0,s32*,0x20),-3);
}
#pragma global_optimizer reset
#pragma opt_common_subs reset
void fn_80242124(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_8024217C(void *, s32, s32);

    fn_80244C90();
    fn_8024217C(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_8024217C(void *arg0, s32 arg1, s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
void (*callback)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
arg=lbl_803CDBF8+0xD7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return;
}
if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDBF8+0x33;
arg=lbl_803CDBF8+0xE3;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return;
}
if(M2C_FIELD(arg2,s32 *,4)>0) {
if(M2C_FIELD(arg2,s32 *,0)==0) { arg1 = arg1; return; }
if(arg1!=0 && arg1!=1) {
M2C_FIELD(arg2,s32 *,4)=0;
M2C_FIELD(arg2,s32 *,0)=0;
callback=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
if(callback!=0) callback(M2C_FIELD(arg0,s32 *,0x20),-3);
}
}
}
#pragma global_optimizer reset

void fn_80242278(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK fn_802422D0(void *, s32, s32);

    fn_80244C90();
    fn_802422D0(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
M2C_UNK fn_802422D0(void *arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message;
s32 n,remain,total,limit,result;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDBF8+12; fn_80249918(sp48,64,lbl_803CDBF8+0xEF); fn_8024992C(sp48,64,message); fn_80244D04(sp48); return; }
if(!M2C_FIELD(arg0,s32*,4)) { message=lbl_803CDBF8+0x33; fn_80249918(sp8,64,lbl_803CDBF8+0xFB); fn_8024992C(sp8,64,message); fn_80244D04(sp8); return; }
n=M2C_FIELD(arg2,s32*,4);
if(n<=0 || !M2C_FIELD(arg2,s32*,0)) return;
if(arg1==0) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3); }
else if(arg1==1) {
remain=M2C_FIELD(arg0,s32*,0x10)-n;
total=M2C_FIELD(arg0,s32*,0xC);
limit=M2C_FIELD(arg0,s32*,0x18);
remain=remain>0?remain:0;
M2C_FIELD(arg0,s32*,0x10)=remain;
result=total+M2C_FIELD(arg2,s32*,4);
if(limit<result) result=limit;
M2C_FIELD(arg0,s32*,0xC)=result;
if(remain!=M2C_FIELD(arg2,s32*,0)-M2C_FIELD(arg0,s32*,0x14)) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3); }
} else {
M2C_FIELD(arg2,s32*,4)=0; M2C_FIELD(arg2,s32*,0)=0;
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3);
}
}
#pragma global_optimizer reset
s32 fn_8024245C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_802424CC(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802424CC(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma use_frame_pointer off
#pragma push
#pragma opt_propagation off
s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result, available;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp48,64,lbl_803CDBF8+0x107);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return 0;
}
if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp8,64,lbl_803CDBF8+0x113);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return 0;
}
if(arg1==0) result=0;
else if(arg1==1) {
available=M2C_FIELD(arg0,s32 *,0xC);
result=arg2;
if(available<arg2) result=available;
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
result=0;
if(cb) cb(M2C_FIELD(arg0,s32 *,0x20),-3);
}
*(s32 *)arg3=result;
return result==arg2;
}
#pragma pop

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802425F4(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result;
u8 *msg;
fn_80244C90();
if(!arg0) {
msg=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x137);
fn_8024992C(sp8,64,msg);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32 *,4)) {
msg=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x143);
fn_8024992C(sp48,64,msg);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32 *,24);
fn_80244CD8();
return result;
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802426B8(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDD58[552];

    fn_80244D04(lbl_803CDD58);
}

void fn_802426C4(void) {
    void fn_80244C38(void);
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    fn_80244CD8();
}

M2C_UNK fn_80242720(void) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045BA18[0] - 1;
    lbl_8045BA18[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80242770(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_802427D0(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802427D0(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80242BA0(s32);
    extern u8 lbl_8045BA20[];
    extern u8 lbl_80411FE8[];
    extern u8 lbl_803CDD48[];
    u8 *p;
    s32 count;
    u8 *result;

    count = 0;
    p = lbl_8045BA20;
    while (count < 0x100) {
        if (M2C_FIELD(p, s32 *, 4) == 0) {
            break;
        }
        p += 0x48;
        count++;
    }
    if (count == 0x100) {
        result = NULL;
    } else {
        result = lbl_8045BA20 + count * 0x48;
        M2C_FIELD(result, s32 *, 4) = 1;
        M2C_FIELD(result, u8 **, 0) = lbl_80411FE8;
        M2C_FIELD(result, s32 *, 0x1C) = arg0;
        M2C_FIELD(result, s32 *, 0x20) = arg1;
        M2C_FIELD(result, s32 *, 0x24) = arg2;
        M2C_FIELD(result, u8 **, 8) = lbl_803CDD48;
        M2C_FIELD(result, void **, 0x38) = (void *) fn_802426B8;
        M2C_FIELD(result, void **, 0x3C) = result;
        M2C_FIELD(result, s32 *, 0x40) = 0;
        M2C_FIELD(result, s32 *, 0x44) = 0;
        fn_80242BA0((s32) result);
    }
    return (s32) result;
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_80242904(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];

u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x6B);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);

} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x97);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);

} else { memset(arg0,0,0x48); M2C_FIELD(arg0,s32*,4)=0; }
fn_80244CD8();

}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802429D0(void *arg0) {
    void fn_80244C90(); void fn_80244CD8();
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    u8 *arg;

    fn_80244C90();
    if (!arg0) {
        message = lbl_803CDD58 + 12;
        arg = lbl_803CDD58 + 0xA3;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        result = 0;
    } else if (!M2C_FIELD(arg0, s32 *, 4)) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xAF;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        result = 0;
    } else {
        result = M2C_FIELD(arg0, s32 *, 8);
    }
    fn_80244CD8();
    return result;
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80242A94(void *arg0, s32 arg1, s32 arg2) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0xBB;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0xC7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(arg0,s32*,0x38)=arg1;
M2C_FIELD(arg0,s32*,0x3C)=arg2;
}
fn_80244CD8();
}
#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80242B68(s32 arg0) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80242BA0(s32);

    fn_80244C90();
    fn_80242BA0(arg0);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80242BA0(s32 arg0) {
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    s32 v;
    s32 z;

    if (!arg0) {
        message = lbl_803CDD58 + 0xC;
        arg = lbl_803CDD58 + 0xEB;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
    } else if (!M2C_FIELD(arg0, s32 *, 4)) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xF7;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
    } else {
        v = M2C_FIELD(arg0, s32 *, 0x20);
        z = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = z;
        M2C_FIELD(arg0, s32 *, 0x10) = v;
        M2C_FIELD(arg0, s32 *, 0x14) = z;
        M2C_FIELD(arg0, s32 *, 0x18) = z;
        M2C_FIELD(arg0, s32 *, 0x28) = z;
        M2C_FIELD(arg0, s32 *, 0x2C) = z;
        M2C_FIELD(arg0, s32 *, 0x30) = z;
        M2C_FIELD(arg0, s32 *, 0x34) = z;
    }
}

s32 fn_80242C70(void *arg0, s32 arg1) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void (*cb)(s32, s32);
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp8,64,lbl_803CDD58+0x103);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x10F);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else if(arg1==1) {
result=M2C_FIELD(arg0,s32*,0xC);
} else if(arg1==0) {
result=M2C_FIELD(arg0,s32*,0x10);
} else {
cb=M2C_FIELD(arg0,void(**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3C),-3);
result=0;
}
fn_80244CD8();
return result;
}

#pragma global_optimizer reset
void fn_80242D7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80242DE4(s32, s32, s32, s32);

    fn_80244C90();
    fn_80242DE4(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80242DE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
CriRingBuffer42DE4 *state=(CriRingBuffer42DE4*)arg0;
s32 size,available,limit;
s32 oldAvailable,remainder,capacity,newPosition;
void (*cb)(s32,s32);
struct { s32 v; } oldTotal;
if(!arg0) {message=lbl_803CDD58+0xC;fn_80249918(sp88,64,lbl_803CDD58+0x11B);fn_8024992C(sp88,64,message);fn_80244D04(sp88);return;}
if(!state->active) {message=lbl_803CDD58+0x77;fn_80249918(sp48,64,lbl_803CDD58+0x127);fn_8024992C(sp48,64,message);fn_80244D04(sp48);return;}
size=state->size;
if(!size) {message=lbl_803CDD58+0x133;fn_80249918(sp8,64,lbl_803CDD58+0x14B);fn_8024992C(sp8,64,message);fn_80244D04(sp8);return;}
if(arg1==0) {
available=state->extra+(size-state->position14);
limit=state->available10;
if(limit<available) available=limit;
M2C_FIELD(arg3,s32*,4)=available;
if(available<arg2) arg2=available;
M2C_FIELD(arg3,s32*,4)=arg2;
M2C_FIELD(arg3,s32*,0)=state->data+state->position14;
newPosition=state->position14+arg2;capacity=state->size;
oldAvailable=state->available10;oldTotal.v=state->total28;
state->position14= (remainder=newPosition%capacity);
state->available10=oldAvailable-M2C_FIELD(arg3,s32*,4);
state->total28=oldTotal.v+M2C_FIELD(arg3,s32*,4);
}
else if(arg1==1) {
available=state->extra+(size-state->position18);
limit=state->availableC;
if(limit<available) available=limit;
M2C_FIELD(arg3,s32*,4)=available;
if(available<arg2) arg2=available;
M2C_FIELD(arg3,s32*,4)=arg2;
M2C_FIELD(arg3,s32*,0)=state->data+state->position18;
newPosition=state->position18+arg2;capacity=state->size;
oldAvailable=state->availableC;oldTotal.v=state->total30;
state->position18= (remainder=newPosition%capacity);
state->availableC=oldAvailable-M2C_FIELD(arg3,s32*,4);
state->total30=oldTotal.v+M2C_FIELD(arg3,s32*,4);
}
else {M2C_FIELD(arg3,s32*,4)=0;M2C_FIELD(arg3,s32*,0)=0;
cb=state->callback;
if(cb) cb(state->context,-3);
}
}
#pragma opt_lifetimes reset
#pragma global_optimizer reset

void fn_80243010(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80243068(void *, s32, void *);

    fn_80244C90();
    fn_80243068(arg0, arg1, (void*)arg2);
    fn_80244CD8();
}

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_80243068(void *arg0,s32 mode,void *arg2) {
 void fn_80249918(void*,s32,void*);void fn_8024992C(void*,s32,void*);void fn_80244D04(void*);M2C_UNK memcpy();
 extern u8 lbl_803CDD58[552];
 u8 first[64],second[64];u8 *message;
 s32 limit,dest,source,n,count,base,offset,end;
 void (*callback)(s32,void*);
 void (*error)(s32,s32);
 if(!arg0) {message=lbl_803CDD58+12;fn_80249918(first,64,lbl_803CDD58+0x157);fn_8024992C(first,64,message);fn_80244D04(first);return;}
 if(!M2C_FIELD(arg0,s32*,4)) {message=lbl_803CDD58+0x77;fn_80249918(second,64,lbl_803CDD58+0x163);fn_8024992C(second,64,message);fn_80244D04(second);return;}
 if(((s32*)arg2)[1]<=0 || !((s32*)arg2)[0]) {return;} else {
 if(mode==1) {
 callback=M2C_FIELD(arg0,void (**)(s32,void*),0x40);
 if(callback) callback(M2C_FIELD(arg0,s32*,0x44),arg2);
 base=M2C_FIELD(arg0,s32*,0x1c);source=((s32*)arg2)[0];offset=source-base;limit=M2C_FIELD(arg0,s32*,0x24);
 if(offset<limit) {
 count=((s32*)arg2)[1];n=limit-offset;dest=M2C_FIELD(arg0,s32*,0x20)+(base+offset);
 if(count<n)n=count;
 memcpy(dest,source,n);
 }
 base=M2C_FIELD(arg0,s32*,0x1c);count=((s32*)arg2)[1];end=count+(((s32*)arg2)[0]-base);limit=M2C_FIELD(arg0,s32*,0x20);
 if(end>limit) {n=end-limit;if(count<n)n=count;memcpy(base,base+(end-n),n);}
 M2C_FIELD(arg0,s32*,12)+=((s32*)arg2)[1];
 M2C_FIELD(arg0,s32*,0x34)+=((s32*)arg2)[1];
 } else if(mode==0) {
 M2C_FIELD(arg0,s32*,16)+=((s32*)arg2)[1];
 M2C_FIELD(arg0,s32*,0x2c)+=((s32*)arg2)[1];
 } else {
 ((s32*)arg2)[1]=0;((s32*)arg2)[0]=0;
 error=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
 if(error) error(M2C_FIELD(arg0,s32*,0x3c),-3);
 }
}}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_8024324C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_802432A4(s32, s32, s32);

    fn_80244C90();
    fn_802432A4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802432A4(s32 arg0, s32 arg1, s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
s32 total,count,x,y;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xc;
fn_80249918(sp88,64,lbl_803CDD58+0x16f);
fn_8024992C(sp88,64,message);
fn_80244D04(sp88);
return;
}
if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x17b);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return;
}
count=M2C_FIELD(arg0,s32*,0x20);
if(!count) {
message=lbl_803CDD58+0x133;
fn_80249918(sp8,64,lbl_803CDD58+0x187);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return;
}
if(M2C_FIELD(arg2,s32*,4)<=0 || !(total=M2C_FIELD(arg2,s32*,0))) {
return;
}
if(arg1==0) {
x=(M2C_FIELD(arg0,s32*,0x14)+count-M2C_FIELD(arg2,s32*,4))%count;
y=(total-M2C_FIELD(arg0,s32*,0x1c))%count;
if(x==y) {
M2C_FIELD(arg0,s32*,0x14)=x;
M2C_FIELD(arg0,s32*,0x10)+=M2C_FIELD(arg2,s32*,4);
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
M2C_FIELD(arg0,s32*,0x28)-=M2C_FIELD(arg2,s32*,4);
} else if(arg1==1) {
x=(M2C_FIELD(arg0,s32*,0x18)+count-M2C_FIELD(arg2,s32*,4))%count;
y=(total-M2C_FIELD(arg0,s32*,0x1c))%count;
if(x==y) {
M2C_FIELD(arg0,s32*,0x18)=x;
M2C_FIELD(arg0,s32*,0xc)+=M2C_FIELD(arg2,s32*,4);
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
M2C_FIELD(arg0,s32*,0x30)-=M2C_FIELD(arg2,s32*,4);
} else {
M2C_FIELD(arg2,s32*,4)=0;
M2C_FIELD(arg2,s32*,0)=0;
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
}
#pragma global_optimizer reset

s32 fn_802434EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_8024355C(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_8024355C(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result, available, limit;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp48,64,lbl_803CDD58+0x193);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return 0;
}
if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp8,64,lbl_803CDD58+0x19F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return 0;
}
if(arg1==0) {
available=M2C_FIELD(arg0,s32*,0x24)+(M2C_FIELD(arg0,s32*,0x20)-M2C_FIELD(arg0,s32*,0x14));
limit=M2C_FIELD(arg0,s32*,0x10);
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else if(arg1==1) {
available=M2C_FIELD(arg0,s32*,0x24)+(M2C_FIELD(arg0,s32*,0x20)-M2C_FIELD(arg0,s32*,0x18));
limit=M2C_FIELD(arg0,s32*,0xC);
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else {
cb=M2C_FIELD(arg0,void(**)(s32,s32),0x38);
result=0;
if(cb) cb(M2C_FIELD(arg0,s32*,0x3C),-3);
}
*(s32 *)arg3=result;
return result==arg2;
}
#pragma global_optimizer reset
#pragma push
#pragma opt_propagation off
s32 fn_802436D4(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64],sp8[64];
s32 result;
u8 *message;
u8 *prefix;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
prefix=lbl_803CDD58+0x1AB;
fn_80249918(sp8,64,prefix);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDD58+0x77;
prefix=lbl_803CDD58+0x1B7;
fn_80249918(sp48,64,prefix);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32 *,0x1C);
fn_80244CD8();
return result;
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243798(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1C3);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1CF);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32*,0x20);
fn_80244CD8();
return result;
}
s32 fn_8024385C(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1DB);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1E7);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else { result=M2C_FIELD(arg0,s32*,0x24); }
fn_80244CD8();
return result;
}
#pragma pop

#pragma global_optimizer off
s32 fn_80243920(void *arg0, s32 arg1, s32 arg2) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
s32 result;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0x20B;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0x217;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else {
result=((s32 *)((u8 *)arg0+arg1*8+0x28))[arg2];
}
fn_80244CD8();
return result;
}
#pragma global_optimizer reset

void fn_80243A0C(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDF90[336];

    fn_80244D04(lbl_803CDF90);
}

void fn_80243A18(void) {
    void fn_80244C38(void);
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    lbl_80460220[0]++;
    fn_80244CD8();
}

void fn_80243A74(void) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C90();
    if (--lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80243AC4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_80243B24(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80243B24(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_80243B24(s32 arg0, s32 arg1, s32 arg2) {
void fn_80243EF0(s32);
extern u8 lbl_80460228[];
extern u8 lbl_80412018[48];
extern const u8 lbl_803CDF80[16];
s32 i;
u8 *e;
for (i = 0; i < 64; i++) {
if (*(s8 *)(lbl_80460228 + i * 0x30 + 4) == 0) break;
}
if (i == 64) return 0;
e = lbl_80460228 + i * 0x30;
M2C_FIELD(e, s8 *, 4) = 1;
M2C_FIELD(e, void **, 0) = lbl_80412018;
M2C_FIELD(e, s8 *, 5) = arg0;
M2C_FIELD(e, const void **, 8) = lbl_803CDF80;
M2C_FIELD(e, s32 *, 0xC) = arg1;
M2C_FIELD(e, s32 *, 0x10) = arg2 / 16;
M2C_FIELD(e, void **, 0x28) = fn_80243A0C;
M2C_FIELD(e, void **, 0x2C) = e;
fn_80243EF0((s32)e);
return (s32)e;
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_80243C54(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *msg;
fn_80244C90();
if(!arg0) {
msg=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x27);
fn_8024992C(sp8,64,msg);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s8 *,4)) {
msg=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x53);
fn_8024992C(sp48,64,msg);
fn_80244D04(sp48);
} else {
memset(arg0,0,0x30);
M2C_FIELD(arg0,u8 *,4)=0;
}
fn_80244CD8();
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243D20(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x5F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x6B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32*,8);
fn_80244CD8();
return result;
}

void fn_80243DE4(void *arg0,s32 arg1,s32 arg2) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x77);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s8 *,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x83);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(arg0,s32 *,0x28)=arg1;
M2C_FIELD(arg0,s32 *,0x2C)=arg2;
}
fn_80244CD8();
}

#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80243EB8(s32 arg0) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80243EF0(s32);

    fn_80244C90();
    fn_80243EF0(arg0);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80243EF0(s32 arg0) {
    struct Entry { void *next; s32 unk4; s32 unk8; s32 unkC; };
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    struct Entry *cur;
    s32 i;
    u32 offset;
    struct Entry *ptr;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0x8F);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        return;
    } else if (!M2C_FIELD(arg0, s8 *, 4)) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0x9B);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        return;
    }
    ptr = M2C_FIELD(arg0, struct Entry **, 0xC);
    i = 0;
    M2C_FIELD(arg0, struct Entry **, 0x14) = ptr;
    cur = ptr;
    for (; i < M2C_FIELD(arg0, s32 *, 0x10) - 1; i++) {
        cur->next = &ptr[i + 1];
        cur->unk8 = 0;
        cur->unkC = 0;
        cur++;
    }
    offset = i * sizeof(struct Entry);
    M2C_FIELD(ptr, void **, offset) = 0;
    M2C_FIELD((u8 *)ptr + offset, s32 *, 8) = 0;
    M2C_FIELD((u8 *)ptr + offset, s32 *, 12) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
#pragma global_optimizer reset

s32 fn_80244008(s32 arg0, s32 arg1) {
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK fn_80244058(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80244058(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
M2C_UNK fn_80244058(s32 arg0, s32 arg1) {
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    void *node;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0xA7);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        return 0;
    } else if (!M2C_FIELD(arg0, s8 *, 4)) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0xB3);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        return 0;
    } else if (arg1 > 3U) {
        if (M2C_FIELD(arg0, void **, 0x28) != 0) {
            ((void (*)(void *, s32)) M2C_FIELD(arg0, void **, 0x28))(M2C_FIELD(arg0, void **, 0x2C), -3);
        }
        return 0;
    } else {
        result = 0;
        node = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0x18);
        while (node) {
            result += M2C_FIELD(node, s32 *, 0xC);
            node = M2C_FIELD(node, void **, 0);
        }
    }
    return result;
}
#pragma global_optimizer reset

void fn_80244160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_802441C8(s32, s32, s32, s32);

    fn_80244C90();
    fn_802441C8(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802441C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
void fn_80244D04(void *);
extern u8 lbl_803CDF90[336];
u8 sp58[64],sp18[64];
BufRange range,rest;
u8 *message;
void *node;
void *slot;
s32 size,start;
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp58,64,lbl_803CDF90+0xBF);
fn_8024992C(sp58,64,message);
fn_80244D04(sp58);
return;
}
if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp18,64,lbl_803CDF90+0xCB);
fn_8024992C(sp18,64,message);
fn_80244D04(sp18);
return;
}
if((u32)arg1>3) {
if(M2C_FIELD(arg0,void**,0x28)) ((void(*)(void*,s32))M2C_FIELD(arg0,void**,0x28))(M2C_FIELD(arg0,void**,0x2C),-3);
M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0; return;
}
slot=(u8*)arg0+arg1*4;
node=M2C_FIELD(slot,void**,0x18);
if(!node) { M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0; return; }
range=M2C_FIELD(node,BufRange*,8);
if(range.size<=arg2) {
M2C_FIELD(arg3,BufRange*,0)=range;
M2C_FIELD(slot,void**,0x18)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=M2C_FIELD(arg0,void**,0x14);
M2C_FIELD(arg0,void**,0x14)=node;
return;
}
if((s32)M2C_FIELD(arg0,u8*,5)==1) {
fn_802449D0(&range,arg2,&range,&rest);
start=range.start; size=range.size;
M2C_FIELD(arg3,s32*,4)=size;
M2C_FIELD(arg3,s32*,0)=start;
M2C_FIELD(node,BufRange*,8)=rest;
return;
}
M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0;
}
#pragma global_optimizer reset

void fn_8024435C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_802443B4(s32, s32, s32);

    fn_80244C90();
    fn_802443B4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802443B4(s32 arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64]; u8 *message;
u32 data; s32 count; void *prev; void **link; void *next; void *node;
s32 size; u8 *start; s32 length; s32 address;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDF90+12; fn_80249918(sp48,64,lbl_803CDF90+0xD7); fn_8024992C(sp48,64,message); fn_80244D04(sp48); return; }
if(!M2C_FIELD(arg0,s8*,4)) { message=lbl_803CDF90+0x33; fn_80249918(sp8,64,lbl_803CDF90+0xE3); fn_8024992C(sp8,64,message); fn_80244D04(sp8); return; }
if((u32)arg1>3) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x28); if(cb) cb(M2C_FIELD(arg0,s32*,0x2C),-3); }
else {
count=M2C_FIELD(arg2,s32*,4);
if(count<=0 || (data=M2C_FIELD(arg2,u32*,0))==0) return;
{
prev=0; link=(void**)((u8*)arg0+arg1*4+0x18);
while((next=*link)!=0) { prev=next; link=(void**)next; }
if((s32)M2C_FIELD(arg0,u8*,5)==1 && prev) {
start=M2C_FIELD(prev,u8**,8); size=M2C_FIELD(prev,s32*,0xC);
if(start+size==(u8*)data) { M2C_FIELD(prev,s32*,0xC)=size+count; return; }
}
node=M2C_FIELD(arg0,void**,0x14);
if(!node) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x28); if(cb) cb(M2C_FIELD(arg0,s32*,0x2C),-3); }
else {
M2C_FIELD(arg0,void**,0x14)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=0;
length=M2C_FIELD(arg2,s32*,4);
address=M2C_FIELD(arg2,s32*,0);
M2C_FIELD(node,s32*,8)=address;
M2C_FIELD(node,s32*,0xC)=length;
*link=node;
}
}
}
}
#pragma global_optimizer reset

void fn_8024454C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_802445A4(s32, s32, s32);

    fn_80244C90();
    fn_802445A4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802445A4(s32 arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *); void fn_80249918(void *,s32,void *); void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[];
u8 sp48[64],sp8[64]; void *message; void *slot,*node; s32 size; u8 *data; void *head;
if(!arg0) {message=lbl_803CDF90+0xC;fn_80249918(sp48,64,lbl_803CDF90+0xEF);fn_8024992C(sp48,64,message);fn_80244D04(sp48);return;}
if(M2C_FIELD(arg0,s8*,4)==0) {message=lbl_803CDF90+0x33;fn_80249918(sp8,64,lbl_803CDF90+0xFB);fn_8024992C(sp8,64,message);fn_80244D04(sp8);return;}
if((u32)arg1>3) {if(M2C_FIELD(arg0,void(**)(s32,s32),0x28))M2C_FIELD(arg0,void(**)(s32,s32),0x28)(M2C_FIELD(arg0,s32*,0x2C),-3);}
else {
size=M2C_FIELD(arg2,s32*,4);
if(size<=0 || (data=M2C_FIELD(arg2,u8**,0))==0) return;
{
slot=(u8*)arg0+arg1*4;head=M2C_FIELD(slot,void**,0x18);
if((s32)M2C_FIELD(arg0,u8*,5)==1 && head && data+size==M2C_FIELD(head,u8**,8)) {
M2C_FIELD(head,u8**,8)=data;M2C_FIELD(head,s32*,12)+=M2C_FIELD(arg2,s32*,4);return;
}
node=M2C_FIELD(arg0,void**,0x14);
if(!node) {if(M2C_FIELD(arg0,void(**)(s32,s32),0x28))M2C_FIELD(arg0,void(**)(s32,s32),0x28)(M2C_FIELD(arg0,s32*,0x2C),-3);}
else {
M2C_FIELD(arg0,void**,0x14)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=0;
M2C_FIELD(node,Unk8027E224Sub*,8)=*(Unk8027E224Sub*)arg2;
M2C_FIELD(node,void**,0)=M2C_FIELD(slot,void**,0x18);
M2C_FIELD(slot,void**,0x18)=node;
}
}
}
}
#pragma global_optimizer reset
s32 fn_80244730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_802447A0(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802447A0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma push
#pragma global_optimizer off
s32 fn_802447A0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 buf1[64],buf2[64];
BufRange range;
u8 *message;
void *node;
if(!arg0) {
message=lbl_803CDF90+0xC;
fn_80249918(buf1,64,lbl_803CDF90+0x107);
fn_8024992C(buf1,64,message);
fn_80244D04(buf1);
return 0;
}
if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(buf2,64,lbl_803CDF90+0x113);
fn_8024992C(buf2,64,message);
fn_80244D04(buf2);
return 0;
}
*(s32*)arg3=0;
if((u32)arg1>3) {
if(M2C_FIELD(arg0,void **,0x28)!=0)
((void (*)(void *,s32))M2C_FIELD(arg0,void **,0x28))(M2C_FIELD(arg0,void **,0x2C),-3);
return 0;
}
node=M2C_FIELD((u8*)arg0+arg1*4,void **,0x18);
if(!node) return 0;
range= M2C_FIELD(node,BufRange*,8);
*(s32*)arg3=range.size;
if((s32)M2C_FIELD(arg0,u8*,5)==1) return arg2<=range.size;
return range.size==arg2;
}
#pragma pop

#pragma global_optimizer off
s32 fn_802448E0(void *arg0, s32 arg1) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void *node;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x11F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x12B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else {
result=0;
node=M2C_FIELD((u8 *)arg0+arg1*4,void **,0x18);
while(node) {node=*(void **)node;result++;}
}
fn_80244CD8();
return result;
}
#pragma global_optimizer reset
void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest) {
    *out = *src;
    rest->size = out->size;
    if (out->size > max) {
        out->size = max;
    }
    rest->size -= out->size;
    if (rest->size == 0) {
        rest->start = 0;
    } else {
        rest->start = out->start + out->size;
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes on
s32 fn_80244A28(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3) {
s8 *p,*end;
s32 value;
M2C_FIELD(arg3,void **,0)=0;
M2C_FIELD(arg3,s32 *,4)=0;
p=M2C_FIELD(arg0,s8 **,0);
end=p+M2C_FIELD(arg0,s32 *,4);
while(p<end) {
if(fn_8021C64C(p,(s8*)arg1,7)==0) {
M2C_FIELD(arg3,void **,0)=p+16;
value=lbl_80412048[p[8]];
value=value*16+lbl_80412048[p[9]];
value=value*16+lbl_80412048[p[10]];
value=value*16+lbl_80412048[p[11]];
value=value*16+lbl_80412048[p[12]];
value=value*16+lbl_80412048[p[13]];
value=value*16+lbl_80412048[p[14]];
M2C_FIELD(arg3,s32 *,4)=value;
break;
}
if(arg2 && fn_8021C64C(p,(s8*)arg2,7)==0) return 0;
value=lbl_80412048[p[8]];
value=value*16+lbl_80412048[p[9]];
value=value*16+lbl_80412048[p[10]];
value=value*16+lbl_80412048[p[11]];
value=value*16+lbl_80412048[p[12]];
value=value*16+lbl_80412048[p[13]];
value=value*16+lbl_80412048[p[14]];
p=&p[value+16];
}
if(p<end) return (s32)p;
return 0;
}
#pragma pop

void fn_80244C38(void) {
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]++;
    if (lbl_80460E30[0] == 1) {
        lbl_80460E28[0] = 0;
    }
}

void fn_80244C64(void) {
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]--;
    if (lbl_80460E30[0] == 0) {
        lbl_80460E28[0] = 0;
    }
}

void fn_80244C90(void) {
    extern volatile s32 lbl_80460E28[];
    extern s32 lbl_80460E2C[];
    s32 OSDisableInterrupts();

    if (lbl_80460E28[0] == 0) {
        lbl_80460E2C[0] = OSDisableInterrupts();
    }
    lbl_80460E28[0]++;
}

void fn_80244CD8(void) {
extern volatile s32 lbl_80460E28[];
extern s32 lbl_80460E2C[];
M2C_UNK OSRestoreInterrupts(s32);
lbl_80460E28[0]--;
if(lbl_80460E28[0]==0) OSRestoreInterrupts(lbl_80460E2C[0]);
}

void fn_80244D04(void *arg0) {
    void fn_80244ED8();
    fn_80244ED8();
}

#pragma push
#pragma opt_propagation off
M2C_UNK fn_80244D08(void) {
 extern HookState lbl_80460E38;
 HookState *state = &lbl_80460E38;
 if (state->callbacks[0].fn) {
 state->callbacks[0].fn(((HookCallback *)lbl_80460E48)->arg);
 if (state->depth == 0) state->state = 1;
 return state->depth++;
 }
}
#pragma pop
#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_80244D70(void) {
    extern HookState lbl_80460E38;
    extern s32 lbl_80460E50[];
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    HookState *state = &lbl_80460E38;
    HookCallback *cb = &state->callbacks[1];

    if (cb->fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) {
                fn_80244E00(lbl_803CE0E0, state->state, 1);
            }
            state->state = 0;
        }
        cb->fn(((HookCallback *)lbl_80460E50)->arg);
    }
#pragma pop
}
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset

void fn_80244E00(const u8 *fmt, ...) {
 void fn_802499D0(s32,M2C_UNK,s32,s32);
 va_list ap;
 memset(lbl_80460E58, 0, 0x100);
 __builtin_va_info(&ap);
 fn_802499D0((s32)lbl_80460E58, 0x100, (s32)fmt, (s32)ap);
 if (lbl_80460F58->func != NULL) lbl_80460F58->func(lbl_80460F58->arg, lbl_80460E58);
}

void fn_80244ED8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern MsgHook lbl_80460F58[];
    extern u8 lbl_80460E58[];

    if (arg0 == 0) {
        lbl_80460F58->func(lbl_80460F58->arg, NULL);
    } else {
        fn_80249920((s32) lbl_80460E58, 0x100, arg0, 0xFF);
        if (lbl_80460F58->func != NULL) {
            lbl_80460F58->func(lbl_80460F58->arg, lbl_80460E58);
        }
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma use_lmw_stmw on
s32 fn_80244F60(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 s32 fn_80245058(s32,s32,s32,s32);
 extern const u8 lbl_803CE0E0[440];
 HookState *state=&lbl_80460E38;
 s32 result;
 if(state->callbacks[0].fn) {
 state->callbacks[0].fn(lbl_80460E48[1]);
 if(state->depth==0) state->state=1;
 ++state->depth;
 }
 result=fn_80245058(arg0,arg1,arg2,arg3);
 if(state->callbacks[1].fn) {
 --state->depth;
 if(state->depth==0) {
 if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
 state->state=0;
 }
 state->callbacks[1].fn(lbl_80460E48[3]);
 }
 return result;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma pop
s32 fn_80245058(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern const u8 lbl_803CE0E0[440];
HookState *state=&lbl_80460E38;
struct HookSlot *slot;
s32 i;
s32 remaining;
if ((u32)arg0>7) { HookReport(state,lbl_803CE0E0+0x47); return -1; }
slot=state->slots[0];
slot+=arg0*6;
for(i=0,remaining=6;remaining;slot++,i++,remaining--) {
if(slot->fn==0) {
slot->fn=(s32 (*)(s32))arg1; slot->arg=arg2;
if(arg3) slot->unk8=(s32)arg3;
else slot->unk8=(s32)(lbl_803CE0E0+0x6d);
break;
}
}
if(i==6) { HookReport(state,lbl_803CE0E0+0x75); i=-1; }
return i;
}

#pragma use_lmw_stmw reset

#pragma opt_loop_invariants off
void fn_802451B4(M2C_UNK arg0, s32 arg1) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8 *, ...);
HookState *state = &lbl_80460E38;
struct HookSlot *slots;
struct HookSlot *row;
HookCallback *cb;
if (state->callbacks[0].fn != NULL) {
state->callbacks[0].fn(lbl_80460E48[1]);
if (state->depth == 0) state->state = 1;
state->depth = state->depth + 1;
}
if ((u32)arg1 > 5) HookReportSlot(state, lbl_803CE0E0 + 0xA3);
else if ((u32)arg0 > 7) HookReportSlot(state, lbl_803CE0E0 + 0xC3);
else {
u8 *base=(u8*)s_slots;s32 column=arg1*12;s32 offset=arg0*72;
M2C_FIELD(base,s32*,column+offset)=0;
row=(struct HookSlot*)(base+offset+column);
row->arg=0;row->unk8=0;
}
if (state->callbacks[1].fn != NULL) {
state->depth = state->depth - 1;
if (state->depth == 0) {
if (state->state != 1) fn_80244E00(lbl_803CE0E0, state->state, 1);
state->state = 0;
}
state->callbacks[1].fn(lbl_80460E48[3]);
}
}
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw on
M2C_UNK fn_80245390(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    void fn_80245488(s32, s32, s32, s32, s32);
    HookState *state;
    HookCallback *cb;

    state = &lbl_80460E38;
    if (state->callbacks[0].fn != NULL) {
        cb = (HookCallback *)lbl_80460E48;
        state->callbacks[0].fn(cb->arg);
        if (state->depth == 0) state->state = 1;
        state->depth = state->depth + 1;
    }
    fn_80245488(arg0, arg1, arg2, arg3, arg4);
    if (state->callbacks[1].fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) fn_80244E00(lbl_803CE0E0, state->state, 1);
            state->state = 0;
        }
        cb = (HookCallback *)(lbl_80460E48 + 2);
        state->callbacks[1].fn(cb->arg);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_80245488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern const u8 lbl_803CE0E0[440];
    HookState *state = &lbl_80460E38;

    if ((u32)arg1 > 5) {
        { const u8 *message=lbl_803CE0E0 + 0xE9; void *report=&state->report;
if(message==NULL) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),NULL);
else {fn_80249920((s32)state->message,0x100,(s32)message,0xFF);
if(state->report.fn) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),state->message);}}
    } else if ((u32)arg0 > 7) {
        { const u8 *message=lbl_803CE0E0 + 0x10B; void *report=&state->report;
if(message==NULL) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),NULL);
else {fn_80249920((s32)state->message,0x100,(s32)message,0xFF);
if(state->report.fn) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),state->message);}}
    } else {
        u32 off, a;
        struct {u8 *p;} slots;
        struct HookSlot *slot;
        a = (u32)arg0 * 0x48;
        slots.p = (u8 *)state + 0x128;
        off = (u32)arg1 * 0xC;
        slot = (struct HookSlot *)(slots.p + a + off);
        if (slot->fn != 0) { const u8 *message=lbl_803CE0E0 + 0x131; void *report=&state->report;
if(message==NULL) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),NULL);
else {fn_80249920((s32)state->message,0x100,(s32)message,0xFF);
if(state->report.fn) ((void (*)(s32,void*))M2C_FIELD(report,s32*,0))(M2C_FIELD(report,s32*,4),state->message);}}
        slot->fn = (s32 (*)(s32))arg2;
        slot->arg = arg3;
        if (arg4 != 0) slot->unk8 = arg4;
        else slot->unk8 = (s32)(lbl_803CE0E0 + 0x6D);
    }
}
#pragma pop
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
#pragma opt_common_subs off
void fn_80245634(s32 arg0, void (*arg1)(s32), s32 arg2) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8*,...);
HookState *state=&lbl_80460E38;
HookCallback *entry;
void (*unlock)(s32);
s32 offset;
if(state->callbacks[0].fn) {
state->callbacks[0].fn(lbl_80460E48[1]);
if(state->depth==0) state->state=1;
state->depth++;
}
unlock=state->callbacks[1].fn;
offset=arg0*8;
entry=(HookCallback*)state->pad368;
M2C_FIELD(entry,void (**)(s32),offset)=arg1;
entry=(HookCallback*)((u8*)entry+offset);
entry->arg=arg2;
if(unlock) {
state->depth--;
if(state->depth==0) {
if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
state->state=0;
}
state->callbacks[1].fn(lbl_80460E48[3]);
}
}
#pragma opt_common_subs reset
#pragma cplusplus reset

M2C_UNK fn_80245738(M2C_UNK arg0) {
    if (lbl_804611A0[arg0].fn != NULL) {
        lbl_804611A0[arg0].fn(lbl_804611A0[arg0].arg);
    }
}

#pragma opt_propagation off
void fn_80245764(void (*arg0)(s32, void *), s32 arg1) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8 *, ...);
HookState *state = &lbl_80460E38;
if (state->callbacks[0].fn != NULL) {
HookCallback_Invoke(&state->callbacks[0]);
if (state->depth == 0) state->state = 1;
++state->depth;
}
state->report.fn = arg0;
state->report.arg = (unsigned short)arg1;
if (state->callbacks[1].fn != NULL) {
--state->depth;
if (state->depth == 0) {
if (state->state != 1) fn_80244E00(lbl_803CE0E0, state->state, 1);
state->state = 0;
}
HookCallback_Invoke(&state->callbacks[1]);
}
}
#pragma opt_propagation reset
void fn_80245854(s32 arg0, s32 arg1) {
    lbl_80460E48[0] = arg0;
    lbl_80460E48[1] = arg1;
}

void fn_80245868(s32 arg0, s32 arg1) {
    extern s32 lbl_80460E50[];

    lbl_80460E50[0] = arg0;
    lbl_80460E50[1] = arg1;
}

#pragma use_lmw_stmw on
s32 fn_8024587C(void) {
    return RunCallbacks(0);
}

#pragma use_lmw_stmw on
s32 fn_80245900(void) {
return RunSlots(&s_slots[0][0],s_running,s_counts,1);
}
#pragma use_lmw_stmw reset
M2C_UNK fn_80245990(s32 arg0, s32 arg1) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = s_slots[2];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            s_running[2] = 1;
            result |= fn(arg);
            s_running[2] = 0;
        }
    }
    s_counts[2]++;
    return result;
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
s32 fn_80245A20(void) {
return RunSlots(&s_slots[0][0], s_running, s_counts, 3);
}
#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
M2C_UNK fn_80245AB0(s32 arg0) {
 s32 result; s32 i; struct HookSlot *slot; s32 (*fn)(s32); s32 arg;
 result=0; slot=s_slots[4];
 for(i=0;i<6;i++,slot++) { fn=slot->fn; arg=slot->arg;
 if(fn!=NULL) {s_running[4]=1;result|=fn(arg);s_running[4]=0;}
 }
 s_counts[4]++;return result;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80245B40(void) {
 s32 result; s32 i; struct HookSlot *slot; s32 (*fn)(s32); s32 arg;
 result=0; slot=s_slots[5];
 for(i=0;i<6;i++,slot++) { fn=slot->fn; arg=slot->arg;
 if(fn!=NULL) {s_running[5]=1;result|=fn(arg);s_running[5]=0;}
 }
 s_counts[5]++;return result;
}

#pragma use_lmw_stmw on
s32 fn_80245BD0(void) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = s_slots[6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            s_running[6] = 1;
            result |= fn(arg);
            s_running[6] = 0;
        }
    }
    s_counts[6]++;
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80245C60(void) {
    return RunSlots(&s_slots[0][0], s_running, s_counts, 7);
}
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
void fn_80245CF0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    HookState *state = &lbl_80460E38;
    struct { s32 *p; } counts;

    if (state->unk0 == 0) {
        memset(state->running, 0, 0x20);
        memset(&state->callbacks[0], 0, 8);
        memset(&state->callbacks[1], 0, 8);
        memset(&state->extra[0], 0, 8);
        memset(&state->extra[1], 0, 8);
        counts.p = state->counts;
        counts.p[0] = 0;
        counts.p[1] = 0;
        counts.p[2] = 0;
        counts.p[3] = 0;
        counts.p[4] = 0;
        counts.p[5] = 0;
        state->unk3F8 = 0;
    }
    state->unk0++;
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma peephole off
#pragma opt_propagation off
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma push
#pragma opt_lifetimes off
void fn_80245DA8(void) {
 M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
 HookState *state;
 struct { s32 *p; } counts;
 state=&lbl_80460E38;
 state->unk0--;
 if(state->unk0!=0) return;
 memset(state->running,0,0x20);
 memset(&state->callbacks[0],0,8);
 memset(&state->callbacks[1],0,8);
 memset(&state->extra[0],0,8);
 memset(&state->extra[1],0,8);
 counts.p=(s32 *)((u8 *)state+0x3C8);
 counts.p[0]=0; counts.p[1]=0; counts.p[2]=0;
 counts.p[3]=0; counts.p[4]=0; counts.p[5]=0;
 state->unk3F8=0;
 memset(&state->report,0,8);
}
#pragma pop
#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
s32 fn_80245E70(s32 *arg0) {
extern const u8 lbl_803CE0E0[440];
HookState *state=&lbl_80460E38;
s32 result; s32 old;
if(state->unk3F8) result=((s32 (*)(s32 *))state->unk3F8)(arg0);
else {
if(state->callbacks[0].fn) {
state->callbacks[0].fn(((HookCallback *)lbl_80460E48)->arg);
if(state->depth==0) state->state=1;
state->depth++;
}
old=*arg0; *arg0=1; result=old!=1;
if(state->callbacks[1].fn) {
state->depth--;
if(state->depth==0) {
if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
state->state=0;
}
state->callbacks[1].fn(((HookCallback *)lbl_80460E58)->arg);
}
}
return result;
}
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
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
#pragma pop

#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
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
#pragma pop

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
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

s32 fn_802464B0(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return fn_8021864C(arg0, lbl_803CE298, 4) == 0;
}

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

s32 fn_802466FC(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE2A0[16];

    if ((fn_8021864C(arg0, lbl_803CE2A0, 4) == 0) || (fn_8021864C(arg0, lbl_803CE2A0 + 5, 4) == 0)) {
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
#pragma use_lmw_stmw reset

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

#pragma dont_inline on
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
#pragma dont_inline reset

#pragma dont_inline on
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

#pragma dont_inline reset

#pragma dont_inline reset
void fn_8024750C(void) {
    void fn_80244C90();
    fn_80244C90();
}

void fn_80247510(void) {
    void fn_80244CD8();
    fn_80244CD8();
}

s32 fn_80247514(arg0, arg1)
s32 arg0;
s32 arg1;
{
    extern s32 lbl_80461240[];
    extern s32 lbl_80461244[];

    lbl_80461240[0] = arg0;
    lbl_80461244[0] = arg1;
    return arg0;
}

void fn_80247528(s32 arg0) {
    M2C_UNK fn_8021C474(s32, s32, s32);
    extern s32 lbl_80461240[];
    u8 *base = (u8 *)lbl_80461240;

    fn_8021C474((s32)(base + 8), arg0, 0xFF);
    if (M2C_FIELD(base, s32 *, 0) != 0) {
        M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
    }
}

#pragma dont_inline on
void fn_80247580(void) {
    M2C_UNK fn_80247514();
    fn_80247514();
}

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
void fn_80247584(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348;
    extern const char *const volatile lbl_803CE2DC;
    extern u8 lbl_80461350[];

    (void)lbl_803CE2DC;
    if (lbl_80461348 == 0) {
        memset(lbl_80461350, 0, 0xE40);
    }
    lbl_80461348 = lbl_80461348 + 1;
}
#pragma pop
#pragma pop
void fn_802475DC(void) {
    M2C_UNK fn_80247B38(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348;
    extern u8 lbl_80461350[];
    u8 *p;
    s32 i;

    if (--lbl_80461348 == 0) {
        p = lbl_80461350;
        for (i = 0; i < 0x10; i++) {
            if ((s32) *p == 1) {
                fn_80247B38((s32)p);
            }
            p += 0xE4;
        }
        memset(lbl_80461350, 0, 0xE40);
    }
}
#pragma pop

#pragma opt_lifetimes off
void fn_80247660(u32 arg0) {
    typedef struct Entry {
        u8 pad0[8];
        u32 handle[2];
        u8 pad10[0xD4];
    } Entry;
    M2C_UNK fn_80344220(u32);
    extern u8 lbl_80461350[];
    Entry *tbl;
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 2; j++) {
            if (arg0 == ((Entry *)lbl_80461350)[i].handle[j]) {
                tbl = (Entry *)lbl_80461350;
                fn_80344220(tbl[i].handle[j]);
                tbl[i].handle[j] = 0;
                return;
            }
        }
    }
}
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
s32 fn_802476F4(s32 *arg0, s32 arg1, s32 arg2) {
s32 fn_80242770(s32,s32,s32);
M2C_UNK fn_80247B38(s32);
void fn_80248B08(void *,s32);
void fn_80248D7C(void *,u32,s32);
void fn_80248E40(void *,s32);
M2C_UNK fn_80344270(s32,s32);
void fn_80342B50(s32,s32,s32,s32,s32,s32,s32,s32,s32);
s32 fn_8035A8F0(s32,void (*)(u32),s32);
extern const u8 lbl_803CE2E0[];
extern u8 lbl_80461350[],lbl_8041240C[];
extern s32 lbl_8046134C[],lbl_80412408[];
u32 i;
s32 k,result;
s32 *src;
u32 j;
u8 *q;
s32 buffer;
u8 *p;
if(arg1<=0){fn_80247528((s32)lbl_803CE2E0);return 0;}
if(!arg0){fn_80247528((s32)(lbl_803CE2E0+0x28));return 0;}
src=arg0;
for(i=0;i<(u32)arg1;i++,src++){
if(!*src){fn_80247528((s32)(lbl_803CE2E0+0x4e));return 0;}
}
for(i=0;i<16;i++)if(M2C_FIELD(lbl_80461350+i*0xe4,s8 *,0)==0)break;
if(i==16){fn_80247528((s32)(lbl_803CE2E0+0x76));return 0;}
p=lbl_80461350+i*0xe4;
p[3]=arg1;p[2]=arg1;
q=p;
for(j=0;j<(u32)(s8)p[2];arg0++,q+=4,j++)M2C_FIELD(q,s32 *,0x28)=*arg0;
M2C_FIELD(p,s32 *,0x7c)=0;
M2C_FIELD(p,s32 *,0x88)=0x7f;
M2C_FIELD(p,s32 *,0x8c)=-0x3c0;
M2C_FIELD(p,s32 *,0x90)=-0x3c0;
M2C_FIELD(p,s32 *,0x94)=-0x3c0;
M2C_FIELD(p,s32 *,0x98)=0;
for(i=0;i<(u32)(s8)p[2];i++){
M2C_FIELD(p+i*4,s32 *,0x10)=arg2+i*0x2000;
M2C_FIELD(p,s32 *,0x18)=0x1000;
result=fn_80242770(M2C_FIELD(p+i*4,s32 *,0x10),0x2000,0);
M2C_FIELD(p+i*4,s32 *,0x30)=result;
if(!result){fn_80247528((s32)(lbl_803CE2E0+0x97));fn_80247B38((s32)p);return 0;}
result=fn_8035A8F0(0x1f,fn_80247660,0);
M2C_FIELD(p+i*4,s32 *,8)=result;
if(!result){fn_80247528((s32)(lbl_803CE2E0+0xb2));fn_80247B38((s32)p);return 0;}
fn_8024750C();
if(M2C_FIELD(p+i*4,s32 *,8))fn_80342B50(M2C_FIELD(p+i*4,s32 *,8),3,M2C_FIELD(p,s32 *,0x7c),M2C_FIELD(p,s32 *,0x8c),M2C_FIELD(p,s32 *,0x90),M2C_FIELD(p,s32 *,0x94),0x40,M2C_FIELD(p,s32 *,0x88),M2C_FIELD(p,s32 *,0x98));
fn_80247510();
}
result=lbl_8046134C[0];if(p)M2C_FIELD(p,s16 *,0x9c)=result;
result=lbl_80412408[0];if(p){M2C_FIELD(p,s32 *,0xa0)=result;M2C_FIELD(p,s16 *,0x9e)=1;}
M2C_FIELD(p,s16 *,0x9e)=0;
fn_80248B08(p,0xbb80);
if(p)M2C_FIELD(p,s32 *,0x78)=16;
if((s8)p[2]==2){
if(p && (s8)p[2]>0 && M2C_FIELD(p,s32 *,0x80)!=-15){
M2C_FIELD(p,s32 *,0x80)=-15;fn_8024750C();
if(M2C_FIELD(p,s32 *,8))fn_80344270(M2C_FIELD(p,s32 *,8),M2C_FIELD(lbl_8041240C,s32 *,0));
fn_80247510();
}
if(p && (s8)p[2]>1 && M2C_FIELD(p,s32 *,0x84)!=15){
M2C_FIELD(p,s32 *,0x84)=15;fn_8024750C();
if(M2C_FIELD(p,s32 *,12))fn_80344270(M2C_FIELD(p,s32 *,12),M2C_FIELD(lbl_8041240C,s32 *,0x78));
fn_80247510();
}
}else if(p && (s8)p[2]>0 && M2C_FIELD(p,s32 *,0x80)!=0){
M2C_FIELD(p,s32 *,0x80)=0;fn_8024750C();
if(M2C_FIELD(p,s32 *,8))fn_80344270(M2C_FIELD(p,s32 *,8),M2C_FIELD(lbl_8041240C,s32 *,0x3c));
fn_80247510();
}
M2C_FIELD(p,s32 *,0xb4)=0;
for(k=0;k<4;k++)fn_80248D7C(p,k,0);
fn_80248E40(p,16);
p[1]=0;p[0]=1;
return (s32)p;
}
#pragma use_lmw_stmw reset

M2C_UNK fn_80247B38(s32 arg0) {
Ret80247EFC fn_80247EFC(s32,s32);
void fn_80247BFC(s32,s32);
M2C_UNK fn_80344220(u32);
void fn_8035A870(u32);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *p;
s32 i;
void *obj;
if(arg0) {
fn_80247EFC((s32)arg0,0);
fn_80247BFC((s32)arg0,0);
p=(u8 *)arg0;
for(i=0;i<M2C_FIELD(arg0,s8 *,2);p+=4,i++) {
obj=M2C_FIELD(p,void **,0x30);
if(obj) { ((void (*)(void *))M2C_FIELD(*(void **)obj,void **,0xC))(obj); }
fn_8024750C();
if(M2C_FIELD(p,u32 *,8)) {
fn_80344220(M2C_FIELD(p,u32 *,8));
fn_8035A870(M2C_FIELD(p,u32 *,8));
}
fn_80247510();
}
memset((void *)arg0,0,0xE4);
}
}

#pragma use_lmw_stmw on
#pragma push
#pragma opt_common_subs off
void fn_80247BFC(s32 arg0,s32 arg1) {
 extern const u8 lbl_803CE2E0[];
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 u8 *base=(u8*)arg0;
 u8 *p=base;
 u8 *a,*b,*c;
 s32 i,k,j,state;
 u8 flags;
 void *obj;
 void **vt;
 if(base==0)return;
 if(base==0)state=-1;else state=base[1]&1;
 if(arg1==state)return;
 if(arg1==1) {
 fn_8024750C();
 a=p;b=p+0x38;c=p+0x48;
 for(i=0;i<(s8)p[3];a+=4,b+=8,c+=8,i++) {
 obj=M2C_FIELD(a,void**,0x30);vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);
 memset(b,0,8);memset(c,0,8);
 if(M2C_FIELD(p,s32*,0xb4)==1){obj=M2C_FIELD(a,void**,0xc8);vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);}
 M2C_FIELD(a,s32*,0x58)=0;
 }
 { flags=p[1];
 M2C_FIELD(p,s32*,0x60)=0;M2C_FIELD(p,s32*,0x64)=0;
 M2C_FIELD(p,s32*,0x70)=0;M2C_FIELD(p,s32*,0x74)=0;
 M2C_FIELD(p,s32*,4)=-1;M2C_FIELD(p,s32*,0xa4)=0;M2C_FIELD(p,s32*,0xc4)=0;
 p[1]=flags|1; }
 fn_80247510();
 }else if(arg1==0) {
 for(i=0;i<M2C_FIELD(base,s8*,3);p+=4,i++) {
 for(j=0;j<200;j++)if(M2C_FIELD(p,volatile s32*,0x58)==0)break;
 if(j==200){fn_80247528((s32)(lbl_803CE2E0+0xd5));return;}
 for(j=0;j<200;j++)if(M2C_FIELD(p,volatile s32*,0x68)==0)break;
 if(j==200){fn_80247528((s32)(lbl_803CE2E0+0x10b));return;}
 }
 base[1]&=2;
 }else fn_80247528((s32)(lbl_803CE2E0+0x142));
}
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
Ret80247EFC fn_80247EFC(s32 arg0, s32 arg1) {
void fn_8024750C(void); void fn_80247510(void);
M2C_UNK fn_8035D820(s32, s32);
M2C_UNK fn_8035D890(s32, u16 *);
extern const u8 lbl_803CE2E0[];
u32 current, end, addr;
s32 h;
s32 i;
u8 *p;
u16 cmd[8];
if ((u8 *)arg0 == NULL) return;
if (arg1 == ((u8 *)arg0 == NULL ? -1 : (((u8 *)arg0)[1] >> 1) & 1)) return;
fn_8024750C();
if (arg1 == 1) {
if (M2C_FIELD(arg0, s32 *, 0xA4) == 0 || M2C_FIELD(arg0, s32 *, 0xA4) > 0x800) {
arg1 = 0;
} else {
arg1 = 0x800;
}
p = (u8 *)arg0;
for (i = 0; i < (s8)((u8 *)arg0)[3]; i++) {
h = M2C_FIELD(p, s32 *, 8);
if (h != 0) {
end = M2C_FIELD(arg0, s32 *, 0x18) * 2;
addr = M2C_FIELD(p, u32 *, 0x10) + 0x80000000;
end = addr + end - 2;
current = addr + arg1;
cmd[0] = 1;
cmd[1] = 10;
cmd[2] = addr >> 17;
cmd[3] = addr >> 1;
cmd[4] = end >> 17;
cmd[5] = end >> 1;
cmd[6] = current >> 17;
cmd[7] = current >> 1;
fn_8035D890(h, cmd);
fn_8035D820(M2C_FIELD(p, s32 *, 8), 1);
}
p += 4;
}
((u8 *)arg0)[1] |= 2;
} else if (arg1 == 0) {
p = (u8 *)arg0;
for (i = 0; i < (s8)((u8 *)arg0)[3]; i++) {
h = M2C_FIELD(p, s32 *, 8);
if (h != 0) {
fn_8035D820(h, 0);
}
p += 4;
}
((u8 *)arg0)[1] &= 1;
} else {
fn_80247528((s32)(lbl_803CE2E0 + 0x163));
}
fn_80247510();
}
#pragma use_lmw_stmw reset

s32 fn_8024808C(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return (0x1000 - (M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1)) - M2C_FIELD(arg0, s32 *, 0x74);
}

s32 fn_80248100(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1;
}

#pragma use_lmw_stmw on
void fn_8024815C(void *arg0) {
    void *obj;
    s32 cur;
    s32 buf[2];
    u8 *p;
    s32 i;
    s32 delta;
    s32 step;
    s32 target;

    cur = M2C_FIELD(arg0, s32 *, 4);
    obj = M2C_FIELD((u8 *) arg0 + (((s8) M2C_FIELD(arg0, u8 *, 3) - 1) * 4), void **, 8);
    if (obj != NULL) {
        target = M2C_FIELD((u8 *) arg0 + (((s8) M2C_FIELD(arg0, u8 *, 3) - 1) * 4), s32 *, 0x10);
        target = M2C_FIELD(obj, s32 *, 0xA2) - (s32) (((u32) target + 0x80000000U) >> 1);
        M2C_FIELD(arg0, s32 *, 0xA4) = target;
        if (target < 0 || target > M2C_FIELD(arg0, s32 *, 0x18)) {
            for (;;) {
            }
        }
        if (cur == -1) {
            if (target == 0) {
                delta = 0;
            } else {
                cur = 0;
                M2C_FIELD(arg0, s32 *, 4) = 0;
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
            p = (u8 *) arg0;
            step = delta * 2;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 3); i++) {
                ((void (*)(void *, s32, s32, void *)) M2C_FIELD(*(void **) M2C_FIELD(p, void **, 0x30), void **, 0x18))(M2C_FIELD(p, void **, 0x30), 1, step, buf);
                ((void (*)(void *, s32, void *)) M2C_FIELD(*(void **) M2C_FIELD(p, void **, 0x30), void **, 0x20))(M2C_FIELD(p, void **, 0x30), 0, buf);
                p += 4;
            }
            M2C_FIELD(arg0, s32 *, 4) += delta;
            if (M2C_FIELD(arg0, s32 *, 4) >= 0x1000) {
                M2C_FIELD(arg0, s32 *, 4) -= 0x1000;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xA8) += delta;
    }
}

#pragma use_lmw_stmw on
void fn_802482AC(void *arg0_) {
 M2C_UNK memcpy();
 BufRange src, srcrest, dst, dstrest;
 s32 size, i;
 u8 *arg0 = arg0_;
 for(i=0;i<(s8)arg0[3];i++) {
 if(M2C_FIELD(arg0+i*4,s32 *,8)!=0 && M2C_FIELD(arg0+i*4,s32 *,0x58)==0) {
 void ***o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,0x2000,&dst);
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,dst.size,&src);
 size=dst.size; if(src.size<size) size=src.size;
 size=size/32*32;
 fn_802449D0(&dst,size,&dst,&dstrest);
 o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&dstrest);
 fn_802449D0(&src,size,&src,&srcrest);
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,1,&srcrest);
 if(size==0) return;
 M2C_FIELD(arg0+i*8,BufRange *,0x38)=src;
 M2C_FIELD(arg0+i*8,BufRange *,0x48)=dst;
 M2C_FIELD(arg0,u32 *,0x60)=(u32)size>>1;
 DCFlushRange((void *)M2C_FIELD(arg0+i*8,BufRange *,0x38).start,M2C_FIELD(arg0+i*8,BufRange *,0x38).size);
 M2C_FIELD(arg0+i*4,s32 *,0x58)=1;
 memcpy((void *)dst.start,(void *)src.start,size);
 DCFlushRange((void *)dst.start,size);
 if(M2C_FIELD(arg0+i*4,s32 *,0x58)==1) {
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&((BufRange *)(arg0+0x38))[i]);
 o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&((BufRange *)(arg0+0x48))[i]);
 M2C_FIELD(arg0+i*4,s32 *,0x58)=0;
 if(i==(s8)arg0[3]-1) M2C_FIELD(arg0,s32 *,0x64)+=M2C_FIELD(arg0,s32 *,0x60);
 }
 }
 }
}

#pragma use_lmw_stmw on
void fn_802484B8(void *arg0_) {
 M2C_UNK memcpy();
 M2C_UNK memset();
 extern const u8 lbl_803CE2E0[];
 extern void *lbl_80462194[];
 extern s32 lbl_80462190[];
 void fn_80247528(s32);
 void fn_802499DC(s16 *,s32,s16 *,s32);
 BufRange src,a,ar,b,br;
 s32 i,r25,r24,size,half;
 void ***o;
 u8 *arg0=arg0_;
 r25=M2C_FIELD(arg0,s32*,0xbc);
 r24=(r25*M2C_FIELD(arg0,s32*,0xc0)/100)&~3;
 if((s8)arg0[3]>1) {
  fn_80247528((s32)(lbl_803CE2E0+0x450));
  return;
 }
 for(i=0;i<(s8)arg0[3];i++) {
  o=M2C_FIELD(arg0+i*4,void ****,0xc8);
  if((u32)((s32 (*)(void *,s32))(*o)[9])(o,0)>=(u32)(r24*2)) {
   o=M2C_FIELD(arg0,void ****,0x28);
   if((u32)((s32 (*)(void *,s32))(*o)[9])(o,1)>=(u32)(r25*2) || M2C_FIELD(arg0,s32*,0xc4)>2) {
    o=M2C_FIELD(arg0+i*4,void ****,0xc8);
    ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,r24*2,&b);
    if((u32)b.size<(u32)(r24*2)) {
     fn_80247528((s32)(lbl_803CE2E0+0x488));
     o=M2C_FIELD(arg0+i*4,void ****,0xc8);
     ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&b);
     return;
    }
    o=M2C_FIELD(arg0+i*4,void ****,0x28);
    ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,r25*2,&src);
    memcpy(lbl_80462194[0],(void *)src.start,src.size);
    o=M2C_FIELD(arg0+i*4,void ****,0x28);
    ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&src);
    half=(u32)src.size>>1;
    if(half<r25) {
     o=M2C_FIELD(arg0+i*4,void ****,0x28);
     ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,(r25-half)*2,&src);
     memcpy((u8 *)lbl_80462194[0]+half*2,(void *)src.start,src.size);
     o=M2C_FIELD(arg0+i*4,void ****,0x28);
     ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&src);
     half+=(u32)src.size>>1;
     if(half<r25) memset((u8 *)lbl_80462194[0]+half*2,0,(r25-half)*2);
    }
    fn_802499DC((s16 *)lbl_80462194[0],r25,(s16 *)b.start,r24);
    o=M2C_FIELD(arg0+i*4,void ****,0xc8);
    ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&b);
    M2C_FIELD(arg0,s32*,0xc4)=0;
   } else {
    M2C_FIELD(arg0,s32*,0xc4)++;
   }
  }
  o=M2C_FIELD(arg0+i*4,void ****,0x30);
  ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,0x2000,&a);
  o=M2C_FIELD(arg0+i*4,void ****,0xc8);
  ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,a.size,&b);
  size=a.size;
  if(b.size<size) size=b.size;
  size=size/32*32;
  fn_802449D0(&a,size,&a,&ar);
  o=M2C_FIELD(arg0+i*4,void ****,0x30);
  ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&ar);
  fn_802449D0(&b,size,&b,&br);
  o=M2C_FIELD(arg0+i*4,void ****,0xc8);
  ((void (*)(void *,s32,BufRange *))(*o)[7])(o,1,&br);
  memcpy((void *)a.start,(void *)b.start,size);
  DCFlushRange((void *)a.start,size);
  o=M2C_FIELD(arg0+i*4,void ****,0xc8);
  ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&b);
  o=M2C_FIELD(arg0+i*4,void ****,0x30);
  ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&a);
  M2C_FIELD(arg0,s32*,0x60)=(u32)size>>1;
  if(i==(s8)arg0[3]-1) M2C_FIELD(arg0,s32*,0x64)+=(u32)size>>1;
  if(M2C_FIELD(arg0,s32*,0x64)>0xBB80) lbl_80462190[0]++;
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80248894(void *arg0_) {
    BufRange range;
    BufRange rest;
    s32 size;
    s32 i;
    u8 *arg0 = arg0_;
    for (i = 0; i < (s8)arg0[3]; i++) {
        if (M2C_FIELD(arg0 + i * 4, s32 *, 0x68) == 0) {
            void ***o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
            ((void (*)(void *, s32, s32, BufRange *))(*o)[6])(o, 0, 0x2000, &range);
            size = range.size / 32 * 32;
            fn_802449D0(&range, size, &range, &rest);
            o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
            ((void (*)(void *, s32, BufRange *))(*o)[7])(o, 0, &rest);
            if (size == 0) {
                return;
            }
            M2C_FIELD(arg0 + i * 8, BufRange *, 0x48) = range;
            M2C_FIELD(arg0, u32 *, 0x70) = (u32)size >> 1;
            M2C_FIELD(arg0 + i * 4, s32 *, 0x68) = 1;
            memset((void *)range.start, 0, size);
            DCFlushRange((void *)range.start, size);
            if (M2C_FIELD(arg0 + i * 4, s32 *, 0x68) == 1) {
                o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
                ((void (*)(void *, s32, BufRange *))(*o)[8])(o, 1, &((BufRange *)(arg0 + 0x48))[i]);
                M2C_FIELD(arg0 + i * 4, s32 *, 0x68) = 0;
                if (i == (s8)arg0[3] - 1) {
                    M2C_FIELD(arg0, s32 *, 0x74) += M2C_FIELD(arg0, s32 *, 0x70);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_802489F4(void) {
void fn_8024750C(void); void fn_80247510(void);
void fn_8024815C(void *); void fn_802484B8(void *); void fn_802482AC(void *); void fn_80248894(void *);
extern u8 lbl_80461350[];
u8 *p;
u32 i;
fn_8024750C();
for(i=0,p=lbl_80461350;i<16;i++,p+=0xE4) {
if((s32)p[0]==1 && p!=0) {
if((p==0?-1:((p[1]>>1)&1))==1) fn_8024815C(p);
if((p==0?-1:(p[1]&1))==1) {
if(M2C_FIELD(p,s32 *,0xB4)==1) fn_802484B8(p); else fn_802482AC(p);
} else if((p==0?-1:((p[1]>>1)&1))==1 && M2C_FIELD(p,s32 *,0x74)<M2C_FIELD(p,s32 *,0x18)) fn_80248894(p);
}
}
fn_80247510();
}

void fn_80248AF8(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 *, 3) = arg1;
    }
}

#pragma use_lmw_stmw on
void fn_80248B08(void *arg0,s32 arg1){
 void fn_8035D760(s32,s32);void fn_8035D980(s32,u16 *);
 extern const u8 lbl_803CE2E0[];
 s16 buf[7]; void *p; s32 whole; u16 frac; s32 i;
 if(arg0!=NULL){
 if(arg1==0x7D1C)fn_80247528((s32)(lbl_803CE2E0+0x4B5));
 M2C_FIELD(arg0,s32 *,0x1C)=arg1;
 whole=arg1/32000;frac=(u16)((arg1<<8)/125);p=arg0;
 for(i=0;i<M2C_FIELD(arg0,s8 *,2);i++){
 fn_8024750C();
 if(M2C_FIELD(p,s32 *,8)!=0){
 buf[0]=whole;buf[1]=frac;buf[2]=0;buf[3]=0;buf[4]=0;buf[5]=0;buf[6]=0;
 fn_8035D760(M2C_FIELD(p,s32 *,8),M2C_FIELD(arg0,s32 *,0xA0));
 fn_8035D980(M2C_FIELD(p,s32 *,8),(u16 *)buf);
 }
 fn_80247510();p=(u8 *)p+4;
 }
 }
}
#pragma use_lmw_stmw reset

void fn_80248BF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80344240(s32, s32);
    void *p;
    s32 vol;
    s32 i;
    s32 temp;

    if (arg0 != NULL) {
        vol = -0x3C0;
        temp = arg1 & (arg1 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        if (vol != M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x7C) = vol;
            p = arg0;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
                fn_8024750C();
                if (M2C_FIELD(p, s32 *, 8) != 0) {
                    fn_80344240(M2C_FIELD(p, s32 *, 8), vol);
                }
                fn_80247510();
                p = (u8 *) p + 4;
            }
        }
    }
}

void fn_80248CA4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80344270(s32, s32);
    extern u8 lbl_8041240C[];
    s32 v;
    s32 temp;
    s32 offs;
    u8 *p;

    if (arg0 != NULL && arg1 < M2C_FIELD(arg0, s8 *, 2)) {
        temp = 0xF;
        if (arg2 < 0xF) {
            temp = arg2;
        }
        v = -0xF;
        if (temp > -0xF) {
            v = temp;
        }
        offs = arg1 * 4;
        p = (u8 *) arg0;
        p += offs;
        if (v != M2C_FIELD(p, s32 *, 0x80)) {
            M2C_FIELD(p, s32 *, 0x80) = v;
            fn_8024750C();
            p = (u8 *) arg0;
            p += offs;
            if (M2C_FIELD(p, s32 *, 8) != 0) {
                fn_80344270(M2C_FIELD(p, s32 *, 8), M2C_FIELD(lbl_8041240C + v * 4, s32 *, 0x3C));
            }
            fn_80247510();
        }
    }
}

void fn_80248D5C(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
}

#pragma dont_inline off

#pragma dont_inline on
s32 fn_80248D6C(void) {
    return 0;
}
#pragma dont_inline off

s32 fn_80248D74(void) {
    return 0;
}

#pragma use_lmw_stmw on
void fn_80248D7C(void *arg0, u32 arg1, s32 arg2) {
    M2C_UNK fn_80345A00(s32, u32, s32);
    extern const u8 lbl_803CE2E0[];
    s32 vol;
    s32 temp;
    u8 *q;
    void *p;
    s32 i;

    if (arg0 != NULL) {
        if (arg1 > 3) {
            fn_80247528((s32) (lbl_803CE2E0 + 0x4E4));
            return;
        }
        vol = -0x3C0;
        temp = arg2 & (arg2 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        q = (u8 *) arg0 + arg1 * 4;
        if (vol != M2C_FIELD(q, s32 *, 0xD0)) {
            M2C_FIELD(q, s32 *, 0xD0) = vol;
            p = arg0;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
                fn_8024750C();
                if (M2C_FIELD(p, s32 *, 8) != 0) {
                    fn_80345A00(M2C_FIELD(p, s32 *, 8), arg1, M2C_FIELD(q, s32 *, 0xD0));
                }
                fn_80247510();
                p = (u8 *) p + 4;
            }
        }
    }
}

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
void fn_80248E40(void *arg0, s32 arg1) {
 u8 *p; s32 m16,m1,m2,m4,m8,m15; s32 i,a,b,c,d;
 a=-960; b=-960; c=-960; d=-960;
 if(arg0) {
 M2C_FIELD(arg0,u8*,0xE0)=arg1&31;
 p=arg0; i=0; m16=arg1&16; m1=arg1&1; m2=arg1&2; m4=arg1&4; m8=arg1&8; m15=arg1&15;
 while(i<M2C_FIELD(arg0,s8*,2)) {
 fn_8024750C();
 if(M2C_FIELD(p,s32*,8)) {
 if(m16) fn_803442E0(M2C_FIELD(p,s32*,8),M2C_FIELD(arg0,s32*,0x98));
 else fn_803442E0(M2C_FIELD(p,s32*,8),-960);
 if(m1) a=M2C_FIELD(arg0,s32*,0xD0);
 if(m2) b=M2C_FIELD(arg0,s32*,0xD4);
 if(m4) c=M2C_FIELD(arg0,s32*,0xD8);
 if(m8) d=M2C_FIELD(arg0,s32*,0xDC);
 if(m15) {
 fn_803459B0(M2C_FIELD(p,s32*,8),0,a,b,c,d,-960,-960,-960,-960);
 fn_8035DAE0(M2C_FIELD(p,s32*,8),1);
 } else fn_8035DAE0(M2C_FIELD(p,s32*,8),0);
 }
 fn_80247510(); p+=4; i++;
 }
 }
}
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

void fn_80248F88(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSDisableScheduler();
    M2C_UNK OSEnableScheduler();
    s32 OSGetCurrentThread();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern volatile s32 lbl_80462198[];
    s32 priority;
    s32 *base = (s32 *) lbl_80462198;
    M2C_UNK level;
    s32 thread;

    if (base[0x10] == 0) {
        level = OSDisableInterrupts();
        OSDisableScheduler();
        base[0x1C] = 1;
        thread = OSGetCurrentThread();
        priority = fn_803547B0();
        fn_803546C0(thread, base[4]);
        base[0x1D] = priority;
        base[0x1C] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(level);
        OSResumeThread(base + 0x1E);
    }
    ((volatile s32 *) base)[0x10]++;
}

void fn_80249034(void) {
    s32 OSGetCurrentThread();
    M2C_UNK OSSuspendThread(void *);
    M2C_UNK fn_803546C0(s32, s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *base = lbl_80462198;
    s32 thread;

    base[0x10]--;
    if (base[0x10] == 0) {
        thread = OSGetCurrentThread();
        OSSuspendThread((void *) (base + 0x1E));
        fn_803546C0(thread, base[0x1D]);
    }
}

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
void fn_8024909C(void) {
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    void fn_80244ED8();
    extern volatile s32 lbl_80462198[];
    extern const char lbl_803CE864[];
    s32 *base = (s32 *) lbl_80462198;
    s32 *sub;
    s32 old;
    s32 i;

    if (((volatile s32 *) base)[0xE4] != 1) {
        sub = base + 4;
        old = sub[6];
        ((volatile s32 *) base)[0x11] = 1;
        fn_803546C0((s32) (base + 0xE6), base[4]);
        i = 0;
        do {
            OSResumeThread(base + 0xE6);
            if (((volatile s32 *) base)[0x11] == 0) {
                break;
            }
            i++;
        } while (i < 200000000);
        if (i == 200000000) {
            fn_80244ED8((s32) lbl_803CE864);
        }
        fn_803546C0((s32) (base + 0xE6), old);
    }
}
#pragma pop
void fn_80249158(void) {
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9D0 / 4] == 1) {
        p[0x48 / 4]++;
    }
    p[0x9D4 / 4] = 1;
}

void fn_80249188(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK fn_80245990(s32, s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern volatile s32 lbl_80462198[];
    extern s32 lbl_80450E24[];
    void (*func)(s32);
    volatile u8 *entry;
    s32 *counter = lbl_80450E24;
    volatile s32 *p = lbl_80462198;
    s32 tmp;

    entry = (volatile u8 *) &p[0x68 / 4];
    while (p[0x9D8 / 4] == 1) {
        VIWaitForRetrace();
        tmp = p[0x4C / 4]++;
        fn_80245990(counter[0]++, tmp);
        if (p[0x390 / 4] == 0) {
            OSResumeThread(&p[0x398 / 4]);
            func = (void (*)(s32)) M2C_FIELD(entry, volatile s32 *, 0);
            if (func != NULL) {
                func(M2C_FIELD(entry, volatile s32 *, 4));
            }
        }
    }
    p[0x9DC / 4] = 1;
}
#pragma opt_propagation reset
void fn_80249230(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK fn_80245AB0(s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9E0 / 4] == 1) {
        VIWaitForRetrace();
        fn_80245AB0(p[0x50 / 4]++);
    }
    p[0x9E4 / 4] = 1;
}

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
void fn_80249288(void) {
 s32 fn_80245BD0(void);
 M2C_UNK OSResumeThread(volatile void *);
 M2C_UNK OSSuspendThread(void *);
 M2C_UNK fn_803546C0(s32,s32);
 extern volatile s32 lbl_80462198[];
 void (*func)(s32);
 s32 result;
 s32 zero;
 volatile u8 *settings;
 volatile u8 *callback;
 volatile s32 *p;
 s32 settingsOff;
 s32 callbackOff;
 p=lbl_80462198;
 zero=0;
 settingsOff=0x10;
 callbackOff=0x68;
 settings=(volatile u8 *)p+settingsOff;
 callback=(volatile u8 *)p+callbackOff;
 while(p[0x9E8/4]==1) {
 p[0x54/4]++;
 result=fn_80245BD0();
 if(result==0 || p[0x44/4]==1) {
 if(p[0x44/4]==1) {
 p[0x44/4]=zero;
 fn_803546C0((s32)(p+0x398/4),M2C_FIELD(settings,volatile s32 *,0x18));
 }
 func=(void (*)(s32))p[0x68/4];
 if(func) func(M2C_FIELD(callback,volatile s32 *,4));
 if(result==0 && p[8/4]==1) OSResumeThread(p+0x6B8/4);
 OSSuspendThread((void *)(p+0x398/4));
 }
 }
 p[0x390/4]=1;
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

void fn_80249358(void) {
    ((M2C_UNK (*)())fn_80245764)();
}

s32 OSCreateThread(void *, void *, s32, void *, s32, s32, s32);
static inline void CriCreateThread4935C(void *th, void *fn, u8 *stack, s32 size, s32 prio) {
    OSCreateThread(th, fn, 0, stack + size, size, prio, 1);
}
#pragma global_optimizer off
void fn_8024935C(void) {
    extern volatile s32 lbl_80462198[];
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    extern void fn_80249158();
    extern void fn_80249188();
    extern void fn_80249230();
    extern void fn_80249288();
    s32 OSGetCurrentThread();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSDisableScheduler(void);
    M2C_UNK OSEnableScheduler(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 *thread;
    s32 *p;
    u8 *stack;
    u8 *end;
    s32 enabled;
    s32 priority;

    p = (s32 *)lbl_80462198;
    thread = p + 4;
    stack = (u8 *)(p + 0x27E);
    end = stack + 0x1000;
    CriCreateThread4935C(p + 0x1E, fn_80249158, end, 0x1000, thread[1]);
    stack = (u8 *)(p + 0x744);
    end = stack + 0x2000;
    CriCreateThread4935C(p + 0x67E, fn_80249188, end, 0x2000, thread[3]);
    stack = (u8 *)(p + 0x100A);
    end = stack + 0x2000;
    CriCreateThread4935C(p + 0xF44, fn_80249230, end, 0x2000, thread[4]);
    stack = (u8 *)(p + 0x180A);
    end = stack + 0x2000;
    CriCreateThread4935C(p + 0xE6, fn_80249288, end, 0x2000, thread[6]);
    lbl_8046A1C0[0] = OSGetCurrentThread();
    if (thread[5] != 0x10) {
        enabled = OSDisableInterrupts();
        OSDisableScheduler();
        p[0x70 / 4] = 1;
        priority = fn_803547B0(lbl_8046A1C0[0]);
        fn_803546C0(lbl_8046A1C0[0], priority);
        lbl_8046A1C4[0] = priority;
        p[0x70 / 4] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(enabled);
    }
}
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
void fn_802494A4(s32 arg0) {
    void fn_80245CF0(void);
    void fn_80245854(s32, s32);
    void fn_80245868(s32, s32);
    void fn_8024935C(void);
    void fn_80245634(s32, void (*)(s32), s32);
    M2C_UNK OSResumeThread(volatile void *);
    extern volatile s32 lbl_80462198[];
    extern void *const volatile lbl_803CE860[];
    volatile s32 *base = lbl_80462198;
    s32 *settings;

    (void) lbl_803CE860[0];
    if (base[1] == 0) {
        fn_80245CF0();
        fn_80245854((s32) fn_80248F88, 0);
        fn_80245868((s32) fn_80249034, 0);
        settings = (s32 *)((u8 *)lbl_80462198 + 0x10);
        if (arg0 == 0) {
            settings[5] = 0x10;
            base[4] = 1;
            settings[1] = 8;
            settings[3] = 0xC;
            settings[4] = 0xE;
            settings[6] = 0x18;
        } else {
            s32 *src = (s32 *)arg0;
            settings[5] = src[4];
            base[4] = src[0];
            settings[1] = src[1];
            settings[3] = src[2];
            settings[4] = src[3];
            settings[6] = src[5];
        }
        fn_8024935C();
        base[0x9E0 / 4] = 1;
        base[0x9E8 / 4] = 1;
        base[0x9D8 / 4] = 1;
        base[0x9D0 / 4] = 1;
        base[0x9E4 / 4] = 0;
        base[0x390 / 4] = 0;
        base[0x9DC / 4] = 0;
        base[0x9D4 / 4] = 0;
        base[0x70 / 4] = 0;
        OSResumeThread((u8 *) base + 0x19F8);
        OSResumeThread((u8 *) base + 0x3D10);
        OSResumeThread((u8 *) base + 0x398);
        fn_80245634(6, (void (*)(s32)) fn_8024909C, 0);
    }
    base[1]++;
}
#pragma pop
s32 fn_802495F0(void) {
    extern s32 lbl_8046219C[];
    return lbl_8046219C[0] != 0;
}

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
void fn_80249608(void) {
 extern volatile s32 lbl_80462198[];
 extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
 M2C_UNK fn_803546C0(s32,s32); M2C_UNK fn_803540A0(volatile void *); void OSCancelThread(void *); s32 OSDisableInterrupts(void); M2C_UNK OSDisableScheduler(void); M2C_UNK OSEnableScheduler(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 *p=(s32 *)lbl_80462198;
 s32 enabled;
 if(--p[1]==0) {
 p[0x9E8/4]=0; fn_803546C0((s32)p+0x398,1);
 while(p[0x390/4]==0) fn_803540A0((u8 *)p+0x398);
 OSCancelThread((u8 *)p+0x19F8); OSCancelThread((u8 *)p+0x3D10);
 p[0x9D0/4]=0;
 fn_803540A0((u8 *)p+0x78);
 while(p[0x9D4/4]==0) fn_803540A0((u8 *)p+0x78);
 if(ThreadStateAtInline80249608((u8 *)p+0x10)!=0x10) {
 enabled=OSDisableInterrupts(); OSDisableScheduler();
 p[0x70/4]=1; fn_803546C0(lbl_8046A1C0[0],lbl_8046A1C4[0]); p[0x70/4]=0;
 OSEnableScheduler(); OSRestoreInterrupts(enabled);
 }
 fn_80245DA8();
 }
}
#pragma opt_propagation reset
#pragma global_optimizer reset
s32 fn_80249700(s32 arg0, s32 arg1) {
    void fn_802494A4(s32);
    extern s32 lbl_8046C4E4[];
    s32 var_r3;
    s32 var_r31;

    var_r31 = 1;
    var_r3 = 2;
    if (arg0 == 1) {
        var_r3 = 1;
    }
    fn_8022D1B0(var_r3);
    lbl_8046C4E4[0] = arg0;
    switch (arg0) {
    case 0:
    case 2:
        fn_802494A4(arg1);
        break;
    case 1:
        break;
    default:
        var_r31 = 0;
        break;
    }
    return var_r31;
}

void fn_8024978C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

#pragma push
#pragma opt_dead_assignments off
void fn_80249794(s32 *arg0) {
 void fn_8023D360(void *,void *,M2C_UNK);
 void fn_8023D67C(void *);
 extern u8 lbl_803CE8D8[];
 extern const volatile s32 lbl_803CE8D4[];
 (void)lbl_803CE8D4[0];
 fn_8023E840((s32)fn_8024978C,0);
 fn_8023D360(lbl_803CE8D8,fn_80240C18,0);
 fn_8023E840((s32)fn_8024978C,0);
 fn_8023D360(lbl_803CE8D8+4,fn_8023ED88,0);
 fn_8023D67C(lbl_803CE8D8+4);
 if(arg0) fn_8023FBA8(0,0,0,*arg0);
 else fn_8023FBA8(0,0,0,0);
}
#pragma pop
void fn_8024985C(void) {
    void fn_80247584(void);
    fn_80247584();
}

void fn_80249860(void) {
    void fn_802475DC(void);
    fn_802475DC();
}

void fn_80249864(void) {
    fn_80247580();
}

void fn_80249868(void) {
    M2C_UNK fn_802476F4();
    fn_802476F4();
}

void fn_8024986C(s32 arg0) {
    Ret80247EFC fn_80247EFC(s32, s32);
    void fn_80247BFC(s32, s32);
    M2C_UNK fn_80247B38(s32);

    fn_80247EFC(arg0, 0);
    fn_80247BFC(arg0, 0);
    fn_80247B38(arg0);
}

void fn_802498B0(void) {
    void fn_80247BFC();
    fn_80247BFC();
}

void fn_802498B4(void) {
    Ret80247EFC fn_80247EFC();
    fn_80247EFC();
}

void fn_802498B8(void) {
    M2C_UNK fn_8024808C();
    fn_8024808C();
}

void fn_802498BC(void) {
    M2C_UNK fn_80248100();
    fn_80248100();
}

void fn_802498C0(void) {
    void fn_802489F4(void);
    fn_802489F4();
}

void fn_802498C4(void) {
    void fn_80248AF8();
    fn_80248AF8();
}

void fn_802498C8(void) {
    void fn_80248B08();
    fn_80248B08();
}

void fn_802498CC(s32 arg0, s32 arg1) {
    void fn_80248BF4();
    fn_80248BF4(arg0, arg1);
}

void fn_802498D0(void) {
    void fn_80248CA4();
    fn_80248CA4();
}

void fn_802498D4(void) {
    void fn_80248D5C();
    fn_80248D5C();
}

#pragma dont_inline on
s32 fn_802498D8(s32 arg0, s32 arg1) {
    s32 fn_80248D74();
    return fn_80248D74(arg0, arg1);
}
#pragma dont_inline off

void fn_802498DC(void) {

}

s32 fn_802498E0(void) {
    M2C_UNK fn_80248D6C();
    fn_80248D6C();
    return 0;
}

s32 fn_80249904(void) {
extern const u8 lbl_803CE8E0[];
extern const void *lbl_8046C4E8[];
lbl_8046C4E8[0]=lbl_803CE8E0;
return (s32)lbl_803CE8E0;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcpy(void *, void *);

    strcpy(arg0, arg2);
}

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C474(s32, s32, s32);

    fn_8021C474(arg0, arg2, arg3);
}

void fn_8024992C(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8021C4B8(void *, void *);

    fn_8021C4B8(arg0, arg2);
}

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C4E4(s32, s32, s32);

    fn_8021C4E4(arg0, arg2, arg3);
}

void fn_80249940(s32 buf, s32 size, s32 fmt, ...) {
    va_list ap;

    __builtin_va_info(&ap);
    fn_8021AC84((char *) buf, (const char *) fmt, ap);
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    fn_8021AC84((char *) arg0, (const char *) arg2, (void *) arg3);
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3){
M2C_UNK memcpy(void*,const void*,u32);
s16 *src=arg0; s32 count,overlap,i,sample; s32 value; s16 a,b;
if(arg1<arg3){
count=arg3-arg1;overlap=arg1-count;
for(i=0;i<count;i++)arg2[i]=arg0[i];
for(i=0;i<overlap;i++){
a=(overlap-i)*arg0[count+i]/overlap;b=i*src[i]/overlap;value=a+b;
if(value>32767)sample=32767;else if(value< -32768)sample=-32768;else sample=value;
arg2[count+i]=sample;
}
for(i=0;i<count;i++)arg2[arg1+i]=arg0[overlap+i];
}else if(arg1==arg3)memcpy(arg2,src,arg3*2);
else if(arg1>arg3){
for(i=0;i<arg3;i++){
a=src[i]*(arg3-i)/arg3;b=i*arg0[arg1-arg3+i]/arg3;value=a+b;
arg2[i]=value>32767?32767:value< -32768?-32768:value;
}
}
}

#pragma push
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80249CF4(void) {
    extern f32 lbl_8046C500[];
    extern f32 lbl_8046C900[];
    extern f32 lbl_8046CD00[];
    extern f32 lbl_8046D100[];
    extern f32 lbl_8046D500[];
    f32 *a;
    s32 i;
    struct { f32 value; } y;
    f32 v;

    a = lbl_8046C500;
    for (i = 0; i < 0x100; i++) {
        v = 1.164383f * (f32)(i - 0x10);
        y.value = 0.5f + v;
        v = -0.391762f * (f32)(i - 0x80);
        lbl_8046C900[i] = v;
        v = 2.017232f * (f32)(i - 0x80);
        lbl_8046CD00[i] = v;
        v = 1.596027f * (f32)(i - 0x80);
        lbl_8046D100[i] = v;
        v = -0.812968f * (f32)(i - 0x80);
        lbl_8046D500[i] = v;
        a[i] = y.value;
    }
}
#pragma pop
void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2) {
    void fn_80249E70(s32, s32, s32 *);
    void fn_8024A2D8(s32, s32, s32 *);

    if (*arg2 == 0) {
        fn_80249E70(arg0, arg1, arg2);
        return;
    }
    fn_8024A2D8(arg0, arg1, arg2);
}

#pragma push
#pragma global_optimizer on
extern f32 lbl_8046C500[];
extern f32 lbl_803CE960[];
void _savegpr_14(void);
void _restgpr_14(void);
asm void fn_80249E70(s32 arg0, s32 arg1, s32* arg2) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    addi r11, r1, 0x70
    bl _savegpr_14
    lis r5, lbl_8046C500@ha
    lis r6, lbl_803CE960@ha
    addi r5, r5, lbl_8046C500@l
    stw r5, 0x10(r1)
    lfs f12, lbl_803CE960@l(r6)
    mfspr r0, 916
    li r6, 0x4
    stw r0, 0x1400(r5)
    oris r6, r6, 0x4
    mtspr 916, r6
    lwz r7, 0x10(r3)
    lwz r10, 0x8(r3)
    li r0, 0x10
    lwz r8, 0x8(r4)
    addi r18, r5, 0x0
    lwz r6, 0x10(r4)
    srawi r12, r10, 2
    lwz r11, 0xc(r4)
    clrrwi r30, r7, 2
    subf r5, r8, r6
    slwi r8, r7, 2
    mullw r0, r5, r0
    lwz r5, 0x4(r4)
    addze r4, r12
    lwz r6, 0x20(r3)
    subf r9, r7, r8
    stw r4, 0xc(r1)
    subf r8, r10, r7
    clrrwi r0, r0, 2
    add r10, r9, r8
    extlwi r31, r7, 29, 1
    srawi r11, r11, 2
    lwz r4, 0x4(r3)
    lwz r8, 0x14(r3)
    addi r16, r5, 0x20
    lwz r9, 0x24(r3)
    addze r3, r11
    stw r3, 0x8(r1)
    clrrwi r12, r6, 1
    lwz r3, 0x10(r1)
    extlwi r14, r6, 30, 1
    stw r0, 0x18(r1)
    li r15, 0x0
    addi r20, r3, 0xc00
    addi r22, r3, 0x800
    addi r23, r3, 0x1000
    addi r24, r3, 0x400
    clrrwi r3, r10, 2
    stw r3, 0x14(r1)
    li r7, 0x0
    b L_8024A2A8
L_80249F50:
    lwz r0, 0xc(r1)
    mr r3, r8
    mr r6, r9
    add r11, r12, r9
    add r10, r12, r8
    mtctr r0
    cmpwi r0, 0x0
    ble L_8024A288
L_80249F70:
    lwz r29, 0x0(r4)
    lhz r25, 0x0(r6)
    lhz r0, 0x0(r3)
    dcbz r5, r15
    dcbz r16, r15
    rlwinm r19, r25, 26, 22, 29
    rlwinm r21, r0, 26, 22, 29
    clrlslwi r27, r25, 24, 2
    rlwinm r17, r29, 10, 22, 29
    rlwinm r25, r29, 18, 22, 29
    rlwinm r26, r29, 26, 22, 29
    lfsx f0, r18, r17
    lfsx f3, r18, r25
    clrlslwi r28, r0, 24, 2
    lfsx f6, r23, r19
    clrlslwi r29, r29, 24, 2
    ps_merge11 f1, f0, f3
    lfsx f7, r24, r21
    lfsx f5, r20, r19
    ps_add f6, f6, f7
    lfsx f4, r22, r21
    ps_add f8, f1, f5
    lfsx f0, r18, r26
    ps_add f9, f1, f4
    lfsx f3, r18, r29
    lfsx f5, r23, r27
    ps_add f6, f1, f6
    ps_merge11 f2, f0, f3
    lfsx f7, r24, r28
    lfsx f3, r20, r27
    ps_merge10 f10, f12, f8
    ps_add f5, f5, f7
    lfsx f0, r22, r28
    ps_add f3, f2, f3
    ps_add f4, f2, f5
    ps_merge00 f5, f6, f9
    ps_merge10 f11, f12, f3
    ps_add f0, f2, f0
    ps_merge11 f7, f12, f8
    ps_merge11 f3, f12, f3
    ps_merge00 f8, f4, f0
    ps_merge11 f6, f6, f9
    ps_merge11 f0, f4, f0
    psq_st f10, 0x0(r5), 0, 4
    psq_st f7, 0x2(r5), 0, 4
    psq_st f11, 0x4(r5), 0, 4
    psq_st f3, 0x6(r5), 0, 4
    psq_st f5, 0x0(r16), 0, 4
    psq_st f6, 0x2(r16), 0, 4
    psq_st f8, 0x4(r16), 0, 4
    psq_st f0, 0x6(r16), 0, 4
    clrlwi r26, r0, 24
    lwzx r29, r4, r30
    lfsx f5, r20, r19
    rlwinm r17, r29, 10, 22, 29
    rlwinm r0, r29, 18, 22, 29
    lfsx f0, r18, r17
    extrwi r25, r29, 8, 16
    lfsx f4, r22, r21
    lfsx f6, r23, r19
    lfsx f7, r24, r21
    lfsx f3, r18, r0
    ps_merge11 f1, f0, f3
    slwi r19, r25, 2
    clrlslwi r0, r29, 24, 2
    ps_add f6, f6, f7
    slwi r17, r26, 2
    lfsx f0, r18, r19
    ps_add f8, f1, f5
    lfsx f3, r18, r0
    lfsx f5, r23, r27
    ps_add f6, f1, f6
    ps_merge11 f2, f0, f3
    lfsx f7, r24, r17
    ps_add f5, f5, f7
    lfsx f3, r20, r27
    lfsx f0, r22, r17
    ps_add f9, f1, f4
    ps_add f3, f2, f3
    ps_add f4, f2, f5
    ps_merge00 f5, f6, f9
    ps_merge10 f11, f12, f3
    ps_add f0, f2, f0
    ps_merge10 f10, f12, f8
    ps_merge11 f7, f12, f8
    ps_merge00 f8, f4, f0
    ps_merge11 f3, f12, f3
    ps_merge11 f6, f6, f9
    ps_merge11 f0, f4, f0
    psq_st f10, 0x8(r5), 0, 4
    psq_st f7, 0xa(r5), 0, 4
    psq_st f11, 0xc(r5), 0, 4
    psq_st f3, 0xe(r5), 0, 4
    psq_st f5, 0x8(r16), 0, 4
    psq_st f6, 0xa(r16), 0, 4
    psq_st f8, 0xc(r16), 0, 4
    psq_st f0, 0xe(r16), 0, 4
    lwzux r29, r4, r31
    lhz r0, 0x0(r10)
    rlwinm r19, r29, 10, 22, 29
    rlwinm r27, r29, 18, 22, 29
    rlwinm r17, r0, 26, 22, 29
    lhz r25, 0x0(r11)
    clrlslwi r21, r0, 24, 2
    lfsx f0, r18, r19
    rlwinm r0, r25, 26, 22, 29
    lfsx f3, r18, r27
    lfsx f6, r23, r0
    clrlslwi r25, r25, 24, 2
    lfsx f7, r24, r17
    ps_merge11 f1, f0, f3
    lfsx f5, r20, r0
    rlwinm r26, r29, 26, 22, 29
    ps_add f6, f6, f7
    clrlslwi r28, r29, 24, 2
    ps_add f8, f1, f5
    lfsx f4, r22, r17
    lfsx f0, r18, r26
    ps_add f6, f1, f6
    lfsx f3, r18, r28
    ps_add f9, f1, f4
    lfsx f5, r23, r25
    ps_merge10 f10, f12, f8
    ps_merge11 f2, f0, f3
    lfsx f7, r24, r21
    lfsx f3, r20, r25
    ps_add f5, f5, f7
    lfsx f0, r22, r21
    ps_add f3, f2, f3
    ps_add f0, f2, f0
    ps_add f4, f2, f5
    ps_merge10 f11, f12, f3
    ps_merge11 f7, f12, f8
    ps_merge00 f5, f6, f9
    ps_merge00 f8, f4, f0
    ps_merge11 f3, f12, f3
    ps_merge11 f6, f6, f9
    ps_merge11 f0, f4, f0
    psq_st f10, 0x10(r5), 0, 4
    psq_st f7, 0x12(r5), 0, 4
    psq_st f11, 0x14(r5), 0, 4
    psq_st f3, 0x16(r5), 0, 4
    psq_st f5, 0x10(r16), 0, 4
    psq_st f6, 0x12(r16), 0, 4
    psq_st f8, 0x14(r16), 0, 4
    psq_st f0, 0x16(r16), 0, 4
    lwzx r29, r4, r30
    lfsx f6, r23, r0
    rlwinm r26, r29, 10, 22, 29
    rlwinm r19, r29, 18, 22, 29
    lfsx f0, r18, r26
    rlwinm r26, r29, 26, 22, 29
    lfsx f3, r18, r19
    clrlslwi r19, r29, 24, 2
    lfsx f7, r24, r17
    ps_merge11 f1, f0, f3
    lfsx f5, r20, r0
    ps_add f6, f6, f7
    lfsx f4, r22, r17
    lfsx f0, r18, r26
    ps_add f8, f1, f5
    lfsx f3, r18, r19
    ps_add f6, f1, f6
    lfsx f5, r23, r25
    ps_add f9, f1, f4
    ps_merge11 f2, f0, f3
    lfsx f7, r24, r21
    ps_merge10 f10, f12, f8
    lfsx f3, r20, r25
    ps_add f5, f5, f7
    lfsx f0, r22, r21
    ps_add f3, f2, f3
    ps_add f0, f2, f0
    ps_add f4, f2, f5
    ps_merge10 f11, f12, f3
    ps_merge11 f7, f12, f8
    ps_merge00 f5, f6, f9
    ps_merge00 f8, f4, f0
    ps_merge11 f3, f12, f3
    ps_merge11 f6, f6, f9
    ps_merge11 f0, f4, f0
    psq_st f10, 0x18(r5), 0, 4
    psq_st f7, 0x1a(r5), 0, 4
    psq_st f11, 0x1c(r5), 0, 4
    psq_st f3, 0x1e(r5), 0, 4
    psq_st f5, 0x18(r16), 0, 4
    psq_st f6, 0x1a(r16), 0, 4
    psq_st f8, 0x1c(r16), 0, 4
    psq_st f0, 0x1e(r16), 0, 4
    addi r4, r4, 0x4
    subf r4, r31, r4
    addi r5, r5, 0x40
    addi r16, r16, 0x40
    addi r3, r3, 0x2
    addi r10, r10, 0x2
    addi r6, r6, 0x2
    addi r11, r11, 0x2
    bdnz L_80249F70
L_8024A288:
    lwz r0, 0x14(r1)
    add r8, r8, r14
    add r9, r9, r14
    addi r7, r7, 0x1
    add r4, r4, r0
    lwz r0, 0x18(r1)
    add r5, r5, r0
    add r16, r16, r0
L_8024A2A8:
    lwz r0, 0x8(r1)
    cmpw r7, r0
    blt L_80249F50
    lwz r3, 0x10(r1)
    lwz r0, 0x1400(r3)
    mtspr 916, r0
    addi r11, r1, 0x70
    bl _restgpr_14
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

extern f32 lbl_8046D900[];
void _savegpr_14(void);
void _restgpr_14(void);
asm void fn_8024A2D8(s32 arg0, s32 arg1, s32* arg2) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    addi r11, r1, 0x70
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    bl _savegpr_14
    lwz r5, 0x0(r5)
    addi r0, r5, 0x1000
    addi r6, r5, 0x2000
    mfspr r8, 916
    li r9, 0x4
    lis r7, lbl_8046D900@ha
    oris r9, r9, 0x4
    stw r8, lbl_8046D900@l(r7)
    mtspr 916, r9
    lwz r12, 0x8(r4)
    lwz r11, 0x10(r4)
    li r10, 0x10
    lwz r7, 0x10(r3)
    li r21, 0x0
    subf r11, r12, r11
    lwz r15, 0x8(r3)
    mullw r10, r11, r10
    slwi r8, r7, 2
    lwz r23, 0x4(r4)
    srawi r14, r15, 2
    lwz r11, 0xc(r4)
    subf r8, r7, r8
    addze r4, r14
    stw r4, 0xc(r1)
    subf r4, r15, r7
    lwz r9, 0x20(r3)
    add r4, r8, r4
    clrrwi r8, r7, 2
    srawi r11, r11, 2
    lwz r20, 0x4(r3)
    lwz r16, 0x14(r3)
    addi r22, r23, 0x20
    lwz r15, 0x24(r3)
    addze r3, r11
    stw r3, 0x8(r1)
    clrrwi r3, r9, 1
    extlwi r7, r7, 29, 1
    li r14, 0x0
    stw r3, 0x10(r1)
    clrrwi r3, r4, 2
    stw r3, 0x14(r1)
    extlwi r3, r9, 30, 1
    stw r3, 0x18(r1)
    clrrwi r3, r10, 2
    stw r3, 0x1c(r1)
    b L_8024A7C8
L_8024A3AC:
    lwz r3, 0x10(r1)
    mr r19, r16
    lwz r9, 0xc(r1)
    mr r18, r15
    add r4, r3, r15
    add r3, r3, r16
    mtctr r9
    cmpwi r9, 0x0
    ble L_8024A7A4
L_8024A3D0:
    lwz r25, 0x0(r20)
    lhz r9, 0x0(r18)
    lhz r17, 0x0(r19)
    dcbz r23, r21
    dcbz r22, r21
    rlwinm r28, r25, 20, 20, 27
    rlwinm r30, r25, 28, 20, 27
    rlwinm r11, r9, 28, 20, 27
    add r26, r6, r11
    rlwinm r24, r25, 12, 20, 27
    clrlslwi r10, r25, 24, 4
    add r25, r5, r24
    add r29, r5, r28
    clrlslwi r9, r9, 24, 4
    add r12, r6, r9
    rlwinm r11, r17, 28, 20, 27
    add r27, r0, r11
    clrlslwi r9, r17, 24, 4
    add r11, r0, r9
    add r31, r5, r30
    lfs f0, 0x4(r25)
    add r9, r5, r10
    lfs f3, 0x4(r29)
    lfs f7, 0x8(r26)
    ps_merge11 f1, f0, f3
    lfs f8, 0x8(r27)
    lfs f6, 0x4(r26)
    ps_add f7, f7, f8
    lfs f5, 0xc(r27)
    lfs f4, 0x4(r31)
    lfs f0, 0x4(r9)
    ps_add f6, f1, f6
    lfsx f11, r5, r24
    ps_merge11 f2, f4, f0
    lfs f3, 0x4(r12)
    lfs f0, 0xc(r11)
    ps_add f5, f1, f5
    lfs f9, 0x8(r12)
    ps_add f7, f1, f7
    lfs f10, 0x8(r11)
    ps_add f3, f2, f3
    ps_add f0, f2, f0
    lfsx f12, r5, r28
    ps_add f9, f9, f10
    lfsx f13, r5, r30
    ps_merge10 f8, f11, f6
    ps_merge00 f10, f7, f5
    ps_add f4, f2, f9
    lfsx f31, r5, r10
    ps_merge10 f11, f13, f3
    ps_merge11 f6, f12, f6
    ps_merge00 f9, f4, f0
    ps_merge11 f3, f31, f3
    ps_merge11 f5, f7, f5
    ps_merge11 f0, f4, f0
    psq_st f8, 0x0(r23), 0, 4
    psq_st f6, 0x2(r23), 0, 4
    psq_st f11, 0x4(r23), 0, 4
    psq_st f3, 0x6(r23), 0, 4
    psq_st f10, 0x0(r22), 0, 4
    psq_st f5, 0x2(r22), 0, 4
    psq_st f9, 0x4(r22), 0, 4
    psq_st f0, 0x6(r22), 0, 4
    extrwi r24, r17, 8, 16
    lwzx r25, r20, r8
    lfs f6, 0x4(r26)
    rlwinm r10, r25, 12, 20, 27
    lfs f5, 0xc(r27)
    add r9, r5, r10
    lfsx f11, r5, r10
    lfs f0, 0x4(r9)
    extrwi r9, r25, 8, 8
    lfs f7, 0x8(r26)
    slwi r27, r9, 4
    rlwinm r26, r25, 28, 20, 27
    add r9, r5, r27
    clrlslwi r10, r25, 24, 4
    lfs f3, 0x4(r9)
    slwi r17, r24, 4
    add r24, r0, r17
    add r9, r5, r10
    ps_merge11 f1, f0, f3
    add r17, r5, r26
    lfs f8, 0x8(r24)
    lfs f4, 0x4(r17)
    lfs f0, 0x4(r9)
    ps_add f7, f7, f8
    ps_add f6, f1, f6
    lfs f9, 0x8(r12)
    lfs f10, 0x8(r11)
    ps_merge11 f2, f4, f0
    lfs f3, 0x4(r12)
    ps_add f9, f9, f10
    lfs f0, 0xc(r11)
    ps_add f3, f2, f3
    ps_add f7, f1, f7
    lfsx f12, r5, r27
    ps_add f5, f1, f5
    ps_merge10 f8, f11, f6
    lfsx f13, r5, r26
    ps_add f4, f2, f9
    ps_add f0, f2, f0
    lfsx f31, r5, r10
    ps_merge10 f11, f13, f3
    ps_merge00 f10, f7, f5
    ps_merge00 f9, f4, f0
    ps_merge11 f6, f12, f6
    ps_merge11 f3, f31, f3
    ps_merge11 f5, f7, f5
    ps_merge11 f0, f4, f0
    psq_st f8, 0x8(r23), 0, 4
    psq_st f6, 0xa(r23), 0, 4
    psq_st f11, 0xc(r23), 0, 4
    psq_st f3, 0xe(r23), 0, 4
    psq_st f10, 0x8(r22), 0, 4
    psq_st f5, 0xa(r22), 0, 4
    psq_st f9, 0xc(r22), 0, 4
    psq_st f0, 0xe(r22), 0, 4
    lwzux r25, r20, r7
    lhz r17, 0x0(r3)
    rlwinm r24, r25, 12, 20, 27
    rlwinm r29, r25, 20, 20, 27
    rlwinm r27, r25, 28, 20, 27
    lhz r9, 0x0(r4)
    rlwinm r10, r17, 28, 20, 27
    add r12, r5, r24
    add r10, r0, r10
    rlwinm r11, r9, 28, 20, 27
    add r11, r6, r11
    add r28, r5, r29
    add r26, r5, r27
    lfs f0, 0x4(r12)
    lfsx f11, r5, r24
    clrlwi r24, r17, 24
    lfs f6, 0x4(r11)
    clrlwi r12, r9, 24
    lfs f5, 0xc(r10)
    lfs f7, 0x8(r11)
    lfs f8, 0x8(r10)
    lfs f3, 0x4(r28)
    lfsx f12, r5, r29
    lfs f4, 0x4(r26)
    lfsx f13, r5, r27
    slwi r12, r12, 4
    ps_merge11 f1, f0, f3
    add r26, r6, r12
    clrlslwi r25, r25, 24, 4
    slwi r12, r24, 4
    ps_add f7, f7, f8
    add r24, r0, r12
    add r12, r5, r25
    lfs f9, 0x8(r26)
    lfs f10, 0x8(r24)
    ps_add f6, f1, f6
    lfs f0, 0x4(r12)
    ps_add f7, f1, f7
    ps_add f9, f9, f10
    lfs f3, 0x4(r26)
    ps_merge11 f2, f4, f0
    lfs f0, 0xc(r24)
    ps_add f5, f1, f5
    ps_merge10 f8, f11, f6
    ps_add f3, f2, f3
    lfsx f31, r5, r25
    ps_merge00 f10, f7, f5
    ps_add f4, f2, f9
    ps_add f0, f2, f0
    ps_merge10 f11, f13, f3
    ps_merge11 f6, f12, f6
    ps_merge00 f9, f4, f0
    ps_merge11 f3, f31, f3
    ps_merge11 f5, f7, f5
    ps_merge11 f0, f4, f0
    psq_st f8, 0x10(r23), 0, 4
    psq_st f6, 0x12(r23), 0, 4
    psq_st f11, 0x14(r23), 0, 4
    psq_st f3, 0x16(r23), 0, 4
    psq_st f10, 0x10(r22), 0, 4
    psq_st f5, 0x12(r22), 0, 4
    psq_st f9, 0x14(r22), 0, 4
    psq_st f0, 0x16(r22), 0, 4
    clrlslwi r9, r9, 24, 4
    add r12, r6, r9
    lwzx r25, r20, r8
    clrlslwi r9, r17, 24, 4
    add r9, r0, r9
    lfs f7, 0x8(r11)
    rlwinm r28, r25, 12, 20, 27
    rlwinm r24, r25, 28, 20, 27
    clrlslwi r30, r25, 24, 4
    rlwinm r26, r25, 20, 20, 27
    add r27, r5, r28
    add r17, r5, r24
    add r25, r5, r26
    lfs f8, 0x8(r10)
    lfs f0, 0x4(r27)
    add r29, r5, r30
    lfs f3, 0x4(r25)
    ps_add f7, f7, f8
    lfs f4, 0x4(r17)
    ps_merge11 f1, f0, f3
    lfs f0, 0x4(r29)
    lfs f6, 0x4(r11)
    ps_merge11 f2, f4, f0
    lfs f5, 0xc(r10)
    lfs f3, 0x4(r12)
    lfs f0, 0xc(r9)
    ps_add f6, f1, f6
    lfsx f11, r5, r28
    lfs f9, 0x8(r12)
    ps_add f3, f2, f3
    lfs f10, 0x8(r9)
    ps_add f7, f1, f7
    ps_add f5, f1, f5
    lfsx f12, r5, r26
    ps_add f9, f9, f10
    ps_merge10 f8, f11, f6
    lfsx f13, r5, r24
    ps_merge00 f10, f7, f5
    ps_add f0, f2, f0
    lfsx f31, r5, r30
    ps_add f4, f2, f9
    ps_merge10 f11, f13, f3
    ps_merge11 f6, f12, f6
    ps_merge00 f9, f4, f0
    ps_merge11 f3, f31, f3
    ps_merge11 f5, f7, f5
    ps_merge11 f0, f4, f0
    psq_st f8, 0x18(r23), 0, 4
    psq_st f6, 0x1a(r23), 0, 4
    psq_st f11, 0x1c(r23), 0, 4
    psq_st f3, 0x1e(r23), 0, 4
    psq_st f10, 0x18(r22), 0, 4
    psq_st f5, 0x1a(r22), 0, 4
    psq_st f9, 0x1c(r22), 0, 4
    psq_st f0, 0x1e(r22), 0, 4
    addi r20, r20, 0x4
    addi r22, r22, 0x40
    subf r20, r7, r20
    addi r19, r19, 0x2
    addi r3, r3, 0x2
    addi r18, r18, 0x2
    addi r4, r4, 0x2
    addi r23, r23, 0x40
    bdnz L_8024A3D0
L_8024A7A4:
    lwz r3, 0x14(r1)
    addi r14, r14, 0x1
    add r20, r20, r3
    lwz r3, 0x18(r1)
    add r16, r16, r3
    add r15, r15, r3
    lwz r3, 0x1c(r1)
    add r23, r23, r3
    add r22, r22, r3
L_8024A7C8:
    lwz r3, 0x8(r1)
    cmpw r14, r3
    blt L_8024A3AC
    lis r3, lbl_8046D900@ha
    lwz r0, lbl_8046D900@l(r3)
    mtspr 916, r0
    addi r11, r1, 0x70
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    bl _restgpr_14
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *r9;
    u8 *r10;
    u8 *r11;
    u8 *p;
    s32 i;
    s32 diff;
    f32 v = 255.0f;

    r9 = (u8 *)arg3;
    r10 = (u8 *)arg3 + 0x1000;
    r11 = (u8 *)arg3 + 0x2000;
    for (i = 0; i < 0x100; i++) {
        v = 1.164f * (f32)(i - 0x10) + 0.5f;
        M2C_FIELD(r9, f32 *, 0xC) = v;
        M2C_FIELD(r9, f32 *, 0x8) = v;
        M2C_FIELD(r9, f32 *, 0x4) = v;
        r9 += 0x10;
        M2C_FIELD(r10, f32 *, 0xC) = 2.017f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r10, f32 *, 0x8) = -0.392f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r10, f32 *, 0x4) = 0.0f;
        M2C_FIELD(r10, f32 *, 0x0) = 0.0f;
        r10 += 0x10;
        M2C_FIELD(r11, f32 *, 0xC) = 0.0f;
        M2C_FIELD(r11, f32 *, 0x8) = -0.813f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r11, f32 *, 0x4) = 1.596f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r11, f32 *, 0x0) = 0.0f;
        r11 += 0x10;
    }
    diff = arg2 - arg1;
    v = 255.0f / (f32)diff;
    p = (u8 *)arg3;
    if (arg0 == 1) {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                M2C_FIELD(p, f32 *, 0x0) = 255.0f;
            } else if (i > arg2) {
                M2C_FIELD(p, f32 *, 0x0) = 0.0f;
            } else {
                M2C_FIELD(p, f32 *, 0x0) = v * (f32)(diff - (i - arg1));
            }
            p += 0x10;
        }
    } else {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                M2C_FIELD(p, f32 *, 0x0) = 0.0f;
            } else if (i > arg2) {
                M2C_FIELD(p, f32 *, 0x0) = 255.0f;
            } else {
                M2C_FIELD(p, f32 *, 0x0) = v * (f32)(i - arg1);
            }
            p += 0x10;
        }
    }
}
#pragma pop

void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3) {
u8 *u=(u8*)arg0+0x1000;
u8 *v=(u8*)arg0+0x2000;
s32 i,j,k;
u8 *p;
f32 x;
for(i=0;i<256;i++){
M2C_FIELD(u,f32*,12)=2.017f*(f32)(i-128)+0.5f;
M2C_FIELD(u,f32*,8)=-0.392f*(f32)(i-128)+0.5f;
M2C_FIELD(u,f32*,4)=0.0f;M2C_FIELD(u,f32*,0)=0.0f;
M2C_FIELD(v,f32*,12)=0.0f;
M2C_FIELD(v,f32*,8)=-0.813f*(f32)(i-128)+0.5f;
M2C_FIELD(v,f32*,4)=1.596f*(f32)(i-128)+0.5f;
M2C_FIELD(v,f32*,0)=0.0f;
u+=16;v+=16;
}
p=arg0;
for(i=0;i<9;i++){
M2C_FIELD(p,f32*,12)=0.0f;M2C_FIELD(p,f32*,8)=0.0f;M2C_FIELD(p,f32*,4)=0.0f;M2C_FIELD(p,f32*,0)=(f32)arg1;p+=16;
}
for(j=9;j<134;j++){
x=2.3181818f*((f32)j-16.0f<0.0f?0.0f:((f32)j-16.0f>255.0f?255.0f:(f32)j-16.0f))+0.5f;
M2C_FIELD((u8*)arg0+j*16,f32*,12)=x;M2C_FIELD((u8*)arg0+j*16,f32*,8)=x;M2C_FIELD((u8*)arg0+j*16,f32*,4)=x;M2C_FIELD((u8*)arg0+j*16,f32*,0)=(f32)arg2;
}
p=(u8*)arg0+0x860;
for(k=134;k<256;k++){
x=2.3181818f*(251.0f-(f32)k<0.0f?0.0f:(251.0f-(f32)k>255.0f?255.0f:251.0f-(f32)k))+0.5f;
M2C_FIELD(p,f32*,12)=x;M2C_FIELD(p,f32*,8)=x;M2C_FIELD(p,f32*,4)=x;M2C_FIELD(p,f32*,0)=(f32)arg3;p+=16;
}
}

void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3) {
u8 *u=(u8*)arg0+0x1000;
u8 *v=(u8*)arg0+0x2000;
s32 i,j,k;
u8 *p;
f32 x;
for(i=0;i<256;i++){
M2C_FIELD(u,f32*,12)=2.017232f*(f32)(i-128);
M2C_FIELD(u,f32*,8)=-0.391762f*(f32)(i-128);
M2C_FIELD(u,f32*,4)=0.0f;M2C_FIELD(u,f32*,0)=0.0f;
M2C_FIELD(v,f32*,12)=0.0f;
M2C_FIELD(v,f32*,8)=-0.812968f*(f32)(i-128);
M2C_FIELD(v,f32*,4)=1.596027f*(f32)(i-128);
M2C_FIELD(v,f32*,0)=0.0f;
u+=16;v+=16;
}
p=arg0;
for(i=0;i<48;i++){
M2C_FIELD(p,f32*,12)=-18.130135f;M2C_FIELD(p,f32*,8)=-18.130135f;M2C_FIELD(p,f32*,4)=-18.130135f;M2C_FIELD(p,f32*,0)=(f32)arg1;p+=16;
}
for(j=48;j<130;j++){
x=4.6363635f*((f32)j-68.0f<0.0f?0.0f:((f32)j-68.0f>255.0f?255.0f:(f32)j-68.0f))+0.5f;
M2C_FIELD((u8*)arg0+j*16,f32*,12)=x;M2C_FIELD((u8*)arg0+j*16,f32*,8)=x;M2C_FIELD((u8*)arg0+j*16,f32*,4)=x;M2C_FIELD((u8*)arg0+j*16,f32*,0)=(f32)arg2;
}
p=(u8*)arg0+0x820;
for(k=130;k<256;k++){
x=2.2972972f*(247.0f-(f32)k<0.0f?0.0f:(247.0f-(f32)k>255.0f?255.0f:247.0f-(f32)k))+0.5f;
M2C_FIELD(p,f32*,12)=x;M2C_FIELD(p,f32*,8)=x;M2C_FIELD(p,f32*,4)=x;M2C_FIELD(p,f32*,0)=(f32)arg3;p+=16;
}
}

void fn_8024B348(const s32 *arg0, const s32 *arg1) {
 struct {s32 v;} inner; s32 j; s32 outer; s32 stride; s32 extra; u32 *dest; u32 *src; s32 i;
 struct Word {u32 value;} word, last; u32 a,b;
 inner.v=arg1[1]/4; outer=arg1[2]/4; extra=(arg1[3]-arg1[1])/4;
 stride=arg0[3]>>2;
 dest=(u32*)arg1[0]; src=(u32*)arg0[0];
 for(j=0;j<outer;j++) {
 for(i=0;i<inner.v;i++) {
 word=*(struct Word *)src;
 a=__rlwimi((word.value>>8)&0xff00,word.value,0,0,7);
 b=__rlwimi((word.value<<8)&0xff00,word.value,16,0,7);
 dest[0]&=a|0x00ff00ff;
 dest[1]&=b|0x00ff00ff;
 src+=stride; word=*(struct Word *)src;
 a=__rlwimi((word.value>>8)&0xff00,word.value,0,0,7);
 b=__rlwimi((word.value<<8)&0xff00,word.value,16,0,7);
 dest[2]&=a|0x00ff00ff;
 dest[3]&=b|0x00ff00ff;
 src+=stride; word=*(struct Word *)src;
 a=__rlwimi((word.value>>8)&0xff00,word.value,0,0,7);
 b=__rlwimi((word.value<<8)&0xff00,word.value,16,0,7);
 dest[4]&=a|0x00ff00ff;
 dest[5]&=b|0x00ff00ff;
 src+=stride; last=*(struct Word *)src;
 a=__rlwimi((last.value>>8)&0xff00,last.value,0,0,7);
 b=__rlwimi((last.value<<8)&0xff00,last.value,16,0,7);
 dest[6]&=a|0x00ff00ff;
 dest[7]&=b|0x00ff00ff;
 src+=stride;
 src-=stride*4; src++;
 dest+=16;
 }
 src+=stride*4-inner.v; dest+=extra*16;
 }
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma push
#pragma opt_common_subs off
void fn_8024B4D8(Arg8024B4D8 arg0, Arg8024B4D8 arg1, u8 *lut) {
    struct P8024 { u8 *p; };
    u8 *src;
    s32 extra;
    s32 j;
    s32 i;
    s32 inner;
    s32 outer;
    s32 stride;
    u8 *dest;
    u32 a, b, c, d;

    inner = arg1[1] / 4;
    outer = arg1[2] / 4;
    extra = (arg1[3] - arg1[1]) / 4;
    stride = arg0[3];
    src = (u8 *) arg0[0];
    dest = (u8 *) arg1[0];
    for (j = 0; j < outer; j++) {
        for (i = 0; i < inner; i++) {
            struct P8024 r1, r2, r3, r4;
            a=lut[*src++]; b=lut[*src++]; c=lut[*src++]; d=lut[*src++];
            ((u32 *)dest)[0] &= __rlwimi(b<<8,a,24,0,7) | 0x00FF00FF;
            ((u32 *)dest)[1] &= __rlwimi(d<<8,c,24,0,7) | 0x00FF00FF;
            r1.p = src + stride;
            r2.p = r1.p + stride;
            r3.p = r2.p + stride;
            r4.p = r3.p + stride;
            a=lut[r1.p[-4]]; b=lut[r1.p[-3]]; c=lut[r1.p[-2]]; d=lut[r1.p[-1]];
            ((u32 *)dest)[2] &= __rlwimi(b<<8,a,24,0,7) | 0x00FF00FF;
            ((u32 *)dest)[3] &= __rlwimi(d<<8,c,24,0,7) | 0x00FF00FF;
            a=lut[r2.p[-4]]; b=lut[r2.p[-3]]; c=lut[r2.p[-2]]; d=lut[r2.p[-1]];
            ((u32 *)dest)[4] &= __rlwimi(b<<8,a,24,0,7) | 0x00FF00FF;
            ((u32 *)dest)[5] &= __rlwimi(d<<8,c,24,0,7) | 0x00FF00FF;
            a=lut[r3.p[-4]]; b=lut[r3.p[-3]]; c=lut[r3.p[-2]]; d=lut[r3.p[-1]];
            ((u32 *)dest)[6] &= __rlwimi(b<<8,a,24,0,7) | 0x00FF00FF;
            ((u32 *)dest)[7] &= __rlwimi(d<<8,c,24,0,7) | 0x00FF00FF;
            r4.p -= 4;
            src = r4.p - stride * 4;
            src += 4;
            dest += 64;
        }
        src += stride * 4 - stride;
        dest += extra * 64;
        src += arg0[3] - arg1[1];
    }
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma push
#pragma opt_propagation off
void fn_8024B6EC(void *arg0, void *arg1, const s32 *arg2) {
 void fn_8024B4D8(Arg8024B4D8, Arg8024B4D8, u8 *);
 void fn_8024B348(Arg8024B4D8, Arg8024B4D8);
 s32 a[8], b[6];
 s32 b3,b2,b1,b0,a5,a4,a3,a2,a1,a0;
 s32 mode;
 mode = *arg2;
 a0=M2C_FIELD(arg0,s32 *,4); a1=M2C_FIELD(arg0,s32 *,0x14); a2=M2C_FIELD(arg0,s32 *,0x24);
 a3=M2C_FIELD(arg0,s32 *,0x10); a4=M2C_FIELD(arg0,s32 *,0x20); a5=M2C_FIELD(arg0,s32 *,0x30);
 b0=M2C_FIELD(arg1,s32 *,4); b1=M2C_FIELD(arg1,s32 *,8); b2=M2C_FIELD(arg1,s32 *,12); b3=M2C_FIELD(arg1,s32 *,16);
 *(volatile s32 *)&a[0]=a0; *(volatile s32 *)&a[1]=a1; *(volatile s32 *)&a[2]=a2; *(volatile s32 *)&a[3]=a3; *(volatile s32 *)&a[4]=a4; *(volatile s32 *)&a[5]=a5;
 *(volatile s32 *)&b[0]=b0; *(volatile s32 *)&b[1]=b1; *(volatile s32 *)&b[2]=b2; *(volatile s32 *)&b[3]=b3;
 if(mode==0) fn_8024B348(a,b); else fn_8024B4D8(a,b,(u8 *)mode);
}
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
s32 fn_80282BD4();
s32 fn_80282B68();
s32 fn_80282BF8();
s32 fn_80282C1C();
#pragma pop

void fn_8024C8CC(void *arg0);

void fn_8024CAB8(void *arg0);
void fn_8027E758();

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
s32 fn_80282D1C();

void fn_8024D278(void *arg0, void *arg1);

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_8024D4BC(void *arg0, s32 arg1);
void fn_8026F6D0();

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
void fn_802878BC();

s32 fn_8024E93C(s32 arg0, s32 arg1);

void fn_8024E944(void);
M2C_UNK fn_80287920();

void fn_8024E948(void);
void fn_80287BC4();

s32 fn_8024E94C(void *arg0, void *arg1);

s32 fn_8024E9D0(void *arg0, s32 arg1);

s32 fn_8024EA08(void *arg0, s32 arg1);

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2);

void fn_8024EAFC(void *arg0);
M2C_UNK fn_802868F8();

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
M2C_UNK fn_802868F8();
void fn_802869D4();

#pragma use_lmw_stmw on
void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);
M2C_UNK fn_802868F8();
void fn_802869D4();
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
s32 fn_8027E83C();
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
s32 fn_8027CB58();

void fn_8025227C(void *arg0);
s32 fn_8027D4B8();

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
s32 fn_8027D4B8();

void fn_80252FCC(void *arg0, s8 *arg1);

void fn_80253048(void *arg0);

s32 fn_80253128(s32 arg0);

void fn_80253178(void *arg0, s32 arg1);

void fn_80253188(void *arg0, s32 arg1);

s32 fn_80253198(void *arg0);

void fn_802531F0(void *arg0);
s32 fn_8027B024();

void fn_80253264(void *arg0);
s32 fn_8027B08C();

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
M2C_UNK fn_8025F7F0();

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
s32 fn_802609A0();
void fn_8025DFEC();
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_propagation off
void fn_80257DA4(s32 arg0, s32 arg1);
#pragma pop
void fn_80257E4C(void *arg0);
void fn_802609A8();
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
extern void fn_8025DFF0();
extern void fn_8025E1F4();
extern void fn_8025E2F8();
extern void fn_8025E3FC();
extern void fn_8025ED50();
extern void fn_8025F704();
#pragma pop
void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_802581E4(void *arg0, s32 arg1, s32 arg2);

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2);

#pragma use_lmw_stmw on
s32 fn_8025821C(s32 arg0p,void *arg1p);
s32 fn_80260998();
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
void fn_8026B0AC();
s32 fn_80260984();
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
void fn_80260990();

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2);

void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80260994();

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
s32 *fn_8025DD2C();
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
s32 fn_80240520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
u32 strlen(s8 *);
extern const char lbl_803CD608[920];
u8 *entry;
s32 prev;
s32 id;
s32 count;
u32 next;
signed char state;
u32 len,i;
if(!arg0) { fn_8023FBE8(lbl_803CD608+0xB1); return -1; }
if(M2C_FIELD(arg0,s32*,0x24)>=16) return -1;
if(!arg1) { fn_8023FBE8(lbl_803CD608+0xDA); return -1; }
prev=M2C_FIELD((u8*)arg0+((M2C_FIELD(arg0,s32*,0x1C)+15)%16)*32,s32*,0x38);
id=prev;
if(id==0x7FFFFFFF) id=0; else id++;
entry=(u8*)arg0+M2C_FIELD(arg0,s32*,0x1C)*32;
M2C_FIELD(entry,s32*,0x38)=id;
M2C_FIELD(entry,s32*,0x3C)=arg1;
len=strlen((s8*)arg1);
M2C_FIELD(entry,s32*,0x40)=0;
for(i=0;i<len;i++) M2C_FIELD(entry,s32*,0x40)+=((u8*)arg1)[i];
M2C_FIELD(entry,s32*,0x48)=arg3;
M2C_FIELD(entry,s32*,0x4C)=arg4;
M2C_FIELD(entry,s32*,0x44)=arg2;
M2C_FIELD(entry,s32*,0x50)=0;
M2C_FIELD(entry,s32*,0x54)=0;
next=(M2C_FIELD(arg0,s32*,0x1C)+1)%16;
state=M2C_FIELD(arg0,signed char*,1);
count=M2C_FIELD(arg0,s32*,0x24)+1;
M2C_FIELD(arg0,s32*,0x1C)=next;
M2C_FIELD(arg0,s32*,0x24)=count;
if(state==1) M2C_FIELD(arg0,s8*,1)=2;
return id;
}
#pragma pop
extern volatile s32 lbl_8048A028[];
extern s32 lbl_8048A02C;
#pragma push
#pragma global_optimizer off
#pragma fp_relaxed on
#pragma fp_contract on
s32 fn_802378A4(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
 f64 fn_80224028(f64);
 f32 a,b,c; const CriCoeffConstants *k=&lbl_803CC5F8; f64 bias=k->bias; CriDoubleWords y,x;
x.words[1]=(u32)arg0^0x80000000; x.words[0]=0x43300000;
y.words[1]=(u32)arg1^0x80000000; y.words[0]=0x43300000;
 a=(f32)fn_80224028((k->angle*(x.value-bias))/(y.value-bias));
 a=(f32)fn_802247DC(k->root)-a;
 b=(f32)fn_802247DC(k->root)-k->one;
 c=(a-(f32)fn_802247DC((a+b)*(a-b)))/b;
 *(s16*)arg2=(s16)(k->scale*(k->two*c));
 *(s16*)arg3=(s16)(k->scale*(-c*c));
}
#pragma pop
