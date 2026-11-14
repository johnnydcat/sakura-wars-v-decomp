/* Functions from 0x8025DC58 to 0x8026E0E8, a part of text_8025DC58.c cut where an original source file begins (its data is first in its sections). */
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
void fn_8025DC58(void) {
    u8 *self;
    u8 *blob;

    self = lbl_80472390;
    blob = (u8 *)lbl_80472790;
    *(u8 **) (blob + 0x1230) = blob + 0x330;
    *(u8 **) (blob + 0x1234) = blob + 0x530;
    *(u8 **) (blob + 0x1238) = blob + 0x5B0;
    *(u8 **) (blob + 0x123C) = blob + 0x6B0;
    *(u8 **) (blob + 0x1240) = blob + 0x6F0;
    *(u8 **) (blob + 0x1244) = blob + 0x7F0;
    *(u8 **) (blob + 0x260) = blob + 0x268;
    *(u8 **) (blob + 0x2A8) = blob + 0x2B0;
    *(u8 **) (blob + 0x110) = blob + 0x118;
    *(u8 **) (blob + 0x218) = blob + 0x220;
    *(u8 **) (blob + 0x1248) = self;
    *(u8 **) (blob + 0x0) = blob + 0x8;
    *(u8 **) (blob + 0x88) = blob + 0x90;
    *(u8 **) (blob + 0x124C) = blob + 0x830;
    *(u8 **) (blob + 0x1250) = blob + 0xC30;
    *(u8 **) (blob + 0x1254) = (u8 *)lbl_803D1550;
    *(u8 **) (blob + 0x1258) = (u8 *)lbl_803D1570;
    *(u8 **) (blob + 0x125C) = (u8 *)lbl_803D1590;
    *(u8 **) (blob + 0x1260) = (u8 *)lbl_803D15B0;
    *(u8 **) (blob + 0x1264) = (u8 *)lbl_803D15D0;
    *(u8 **) (blob + 0x1268) = (u8 *)lbl_803D15F0;
    *(u8 **) (blob + 0x126C) = blob + 0x1030;
}
#pragma optimization_level reset

#pragma push
#pragma pool_data on
s32 *fn_8025DD2C(s32 *arg0) {
    void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);
    s32 **slots = (s32 **)(lbl_80472390 + 0x1654);
    s32 *p;
    p = arg0 - 0x80; slots[6] = p; fn_802864A0(p, (s32 *)(lbl_80472390 + 0x1430), 0x80);
    p = arg0 - 0x84; slots[5] = p; fn_802864A0(p, (s32 *)lbl_803D15F0, 4);
    p = arg0 - 0x8C; slots[4] = p; fn_802864A0(p, (s32 *)lbl_803D15D0, 8);
    p = arg0 - 0x94; slots[3] = p; fn_802864A0(p, (s32 *)lbl_803D15B0, 8);
    p = arg0 - 0x9C; slots[2] = p; fn_802864A0(p, (s32 *)lbl_803D1590, 8);
    p = arg0 - 0xA4; slots[1] = p; fn_802864A0(p, (s32 *)lbl_803D1570, 8);
    p = arg0 - 0xAC; slots[0] = p; fn_802864A0(p, (s32 *)lbl_803D1550, 8);
    return arg0 - 0xAC;
}
#pragma pop
void fn_8025DE0C(void);
#pragma push
#pragma dont_inline on
void fn_8025DE08(void) {
    fn_8025DE0C();
}
#pragma pop

void fn_8025DE0C(void) {
    extern void fn_8025A3F0();
    extern void fn_8025A8D0();
    extern void fn_8025AD5C();
    extern void fn_8025AF9C();
    extern void fn_8025F81C();
    extern void fn_8025FE6C();
    extern void fn_80260324();
    extern void fn_8026077C();
    extern void *lbl_80473A00[8];
    extern void *lbl_80473A20[8];

    lbl_80473A00[0] = fn_8025A3F0;
    lbl_80473A00[1] = fn_8025AD5C;
    lbl_80473A00[2] = fn_8025A8D0;
    lbl_80473A00[3] = fn_8025AF9C;
    lbl_80473A00[4] = fn_8025A3F0;
    lbl_80473A00[5] = fn_8025AD5C;
    lbl_80473A00[6] = fn_8025A8D0;
    lbl_80473A00[7] = fn_8025A8D0;
    lbl_80473A20[0] = fn_8025F81C;
    lbl_80473A20[1] = fn_80260324;
    lbl_80473A20[2] = fn_8025FE6C;
    lbl_80473A20[3] = fn_8026077C;
    lbl_80473A20[4] = fn_8025F81C;
    lbl_80473A20[5] = fn_80260324;
    lbl_80473A20[6] = fn_8025FE6C;
    lbl_80473A20[7] = fn_8025FE6C;
}

void fn_8025DEB8(void) {

}

void fn_8025DEBC(void *arg0) {
    s32 v5, v6, v7;
    s16 b, a;
    s32 s9, s10, v0;
    s32 q9, q10, w9, w10;
    s32 h9, h10, base;

    v5 = M2C_FIELD(arg0, s32 *, 0xC18);
    v0 = M2C_FIELD(arg0, s32 *, 0xC20);
    s9 = M2C_FIELD(arg0, s32 *, 0xB5C);
    s10 = M2C_FIELD(arg0, s32 *, 0xB60);
    if (v5 != 0) {
        v6 = M2C_FIELD(arg0, s32 *, 0xC10);
        if (v6 != 0) {
            v7 = M2C_FIELD(arg0, s32 *, 0xC14);
            if (v7 != 0) {
                if (!(v5 & 0x1F) && !(v6 & 0x1F) && !(v7 & 0x1F) &&
                    (u32) v5 != (u32) v6 && (u32) v5 != (u32) v7 && (u32) v6 != (u32) v7) {
                    a = M2C_FIELD(arg0, s16 *, 0xC1E);
                    if (a > 0) {
                        b = M2C_FIELD(arg0, s16 *, 0xC1C);
                        if (b > 0 && a <= 0x4000 && b <= 0x4000 && !(a & 0x1F) && !(b & 0x1F)) {
                            M2C_FIELD(arg0, s32 *, 0xC34) = v6;
                            M2C_FIELD(arg0, s32 *, 0xC38) = v7;
                            M2C_FIELD(arg0, s32 *, 0xC3C) = v5;
                            M2C_FIELD(arg0, s32 *, 0xC40) = M2C_FIELD(arg0, s32 *, 0xC1C);
                            return;
                        }
                    }
                }
            }
        }
    }
    q9 = (s9 + 0xF) / 0x10;
    w9 = q9 * 0x10;
    M2C_FIELD(arg0, s32 *, 0xC3C) = v0;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (s10 + 0xF) / 0x10;
    w10 = q10 * 0x10;
    M2C_FIELD(arg0, s16 *, 0xC42) = h9;
    M2C_FIELD(arg0, s16 *, 0xC40) = h10;
    base = v0 + w10 * h9;
    M2C_FIELD(arg0, s32 *, 0xC34) = base;
    M2C_FIELD(arg0, s32 *, 0xC38) = base + (w10 / 2) * h10;
}

void fn_8025DFEC(void) {

}

asm void fn_8025DFF0(void *arg0) {
    nofralloc
    lwz r5, 0xcdc(r3)
    addi r4, r3, 0xaa0
    lha r11, 0xc42(r3)
    slwi r0, r5, 4
    lha r6, 0xc40(r3)
    slwi r10, r5, 3
    lwz r8, 0xce0(r3)
    mullw r7, r0, r11
    lwz r5, 0xc3c(r3)
    slwi r0, r8, 4
    lwz r9, 0xc34(r3)
    slwi r12, r8, 3
    lwz r8, 0xc38(r3)
    mullw r10, r10, r6
    add r6, r5, r0
    slwi r0, r11, 3
    lwz r5, 0x9c0(r3)
    add r7, r7, r6
    stw r7, 0xab4(r3)
    add r6, r7, r0
    add r10, r12, r10
    add r9, r9, r10
    addi r7, r7, 0x8
    add r8, r8, r10
    addi r0, r6, 0x8
    stw r9, 0xaa4(r3)
    stw r8, 0xaac(r3)
    stw r7, 0xabc(r3)
    stw r6, 0xac4(r3)
    stw r0, 0xacc(r3)
    b L_8025E06C
L_8025E06C:
    stwu r1, -0x10(r1)
    addi r4, r4, 0x4
    li r6, 0x6
    li r8, 0x4
    stw r31, 0xc(r1)
    li r9, 0x8
L_8025E084:
    lwz r7, 0x0(r4)
    lwz r0, 0x4(r4)
    addi r4, r4, 0x8
    clrlwi. r10, r7, 27
    bne L_8025E110
    mtctr r9
L_8025E09C:
    dcbz r0, r7
    lha r31, 0x2(r3)
    lha r12, 0x4(r3)
    lha r11, 0x6(r3)
    lha r10, 0x0(r3)
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stb r10, 0x0(r7)
    stb r31, 0x1(r7)
    stb r12, 0x2(r7)
    stb r11, 0x3(r7)
    lha r31, 0xa(r3)
    lha r12, 0xc(r3)
    lha r11, 0xe(r3)
    lha r10, 0x8(r3)
    addi r3, r3, 0x10
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stb r10, 0x4(r7)
    stb r31, 0x5(r7)
    stb r12, 0x6(r7)
    stb r11, 0x7(r7)
    add r7, r7, r0
    bdnz L_8025E09C
    b L_8025E1E0
L_8025E110:
    mtctr r8
L_8025E114:
    lha r31, 0x2(r3)
    lha r12, 0x4(r3)
    lha r11, 0x6(r3)
    lha r10, 0x0(r3)
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stb r10, 0x0(r7)
    stb r31, 0x1(r7)
    stb r12, 0x2(r7)
    stb r11, 0x3(r7)
    lha r31, 0xa(r3)
    lha r12, 0xc(r3)
    lha r11, 0xe(r3)
    lha r10, 0x8(r3)
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stb r10, 0x4(r7)
    stb r31, 0x5(r7)
    stb r12, 0x6(r7)
    stb r11, 0x7(r7)
    lha r31, 0x12(r3)
    lha r12, 0x14(r3)
    lha r11, 0x16(r3)
    lha r10, 0x10(r3)
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stbux r10, r7, r0
    stb r31, 0x1(r7)
    stb r12, 0x2(r7)
    stb r11, 0x3(r7)
    lha r31, 0x1a(r3)
    lha r12, 0x1c(r3)
    lha r11, 0x1e(r3)
    lha r10, 0x18(r3)
    addi r3, r3, 0x20
    lbzx r31, r5, r31
    lbzx r12, r5, r12
    lbzx r11, r5, r11
    lbzx r10, r5, r10
    stb r10, 0x4(r7)
    stb r31, 0x5(r7)
    stb r12, 0x6(r7)
    stb r11, 0x7(r7)
    add r7, r7, r0
    bdnz L_8025E114
L_8025E1E0:
    subic. r6, r6, 0x1
    bgt L_8025E084
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    blr
}

#pragma opt_propagation off
void fn_8025E1F4(void *arg0) {
void fn_8025E518();
void fn_8025E67C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
u8 *q2;
CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xBFC));
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
q2=(u8*)arg0+0xAA0;
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(q2,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(q2,s32*,0xC)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(q2,s32*,0x14)=d;
e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
M2C_FIELD(q2,s32*,0x1C)=d+8;
M2C_FIELD(q2,s32*,0x24)=e;
M2C_FIELD(q2,s32*,0x2C)=e+8;
fn_8025E67C((u8*)arg0+0xA90,q2,M2C_FIELD(arg0,s32*,0xCEC));
}
#pragma opt_propagation reset

#pragma opt_propagation off
void fn_8025E2F8(void *arg0) {
 void fn_8025E518();
 void fn_8025E67C(void *,void *,s32);
 s32 offsets[2];
 s32 a,b,c,e,d;
 s32 a8,b8;
 u8 *q2;
 CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xC0C));
 fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
 q2=(u8*)arg0+0xAA0;
 a=M2C_FIELD(arg0,s32*,0xCDC);
 b=M2C_FIELD(arg0,s32*,0xCE0);
 a8=a*8; a*=16; b8=b*8;
 offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
 offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
 c=M2C_FIELD(arg0,s32*,0xC38);
 M2C_FIELD(q2,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
 M2C_FIELD(q2,s32*,0xC)=c+offsets[0];
 d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
 M2C_FIELD(q2,s32*,0x14)=d;
 e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
 M2C_FIELD(q2,s32*,0x1C)=d+8;
 M2C_FIELD(q2,s32*,0x24)=e;
 M2C_FIELD(q2,s32*,0x2C)=e+8;
 fn_8025E67C((u8*)arg0+0xA90,q2,M2C_FIELD(arg0,s32*,0xCEC));
}
#pragma opt_propagation reset
#pragma opt_propagation off
void fn_8025E3FC(void *arg0) {
void fn_8025E518();
void fn_8025E83C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,b8;
u8 *dst;
CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xBFC));
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA9C),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
dst=(u8*)arg0+0xAA0;
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
offsets[1]=b*16+a*M2C_FIELD(arg0,s16*,0xC42);
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(dst,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(dst,s32*,0xC)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(dst,s32*,0x14)=d;
e=d+M2C_FIELD(arg0,s16*,0xC42)*8;
M2C_FIELD(dst,s32*,0x1C)=d+8;
M2C_FIELD(dst,s32*,0x24)=e;
M2C_FIELD(dst,s32*,0x2C)=e+8;
fn_8025E83C((u8*)arg0+0xA90,dst,M2C_FIELD(arg0,s32*,0xCEC));
}
#pragma opt_propagation reset

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8025E518(void *arg0,s32 arg1,s32 *arg2,void *arg3,void *arg4) {
extern void *lbl_80473A00[8]; extern void *lbl_80473A20[8];
s32 mode,tableoff,hx,hy,offx,offy,chromaY,ptr2,ptr3;
struct {s32 value;} address;
struct Coord {u32 value;} ycoord;
u32 x;
void *table;
s32 stride0,stride1;
s32 off1,off0;
void *sub;
void (*f)(void *); void (*g)(void *);
s32 dy,dx;
sub=(u8 *)arg0+0xA4C;
ycoord=*(struct Coord*)((u8*)arg4+0x1C); x=M2C_FIELD(arg4,u32 *,0x18);
mode=M2C_FIELD(arg0,s32 *,0xB1C);
hx=(x>>31)+x; hy=(ycoord.value>>31)+ycoord.value; tableoff=mode*16;
offx=arg2[1]+((s32)x>>1);
address.value=arg2[0]+(hx>>2);
table=(u8 *)lbl_80473A20+tableoff+((ycoord.value*8)&8);
stride0=M2C_FIELD(arg3,s16 *,12); stride1=M2C_FIELD(arg3,s16 *,14);
f=*(void (**)(void *))(((hx*2)&4)+((u8 *)lbl_80473A00+tableoff+((hy*4)&8)));
offy=(hy>>2)*stride0;
g=*(void (**)(void *))(((x*4)&4)+(u8 *)table);
M2C_FIELD(sub,s32 *,0x20)=stride0;
dx=(((u32)hx>>1)&1); dx &= mode;
chromaY=((s32)ycoord.value>>1)*stride1;
M2C_FIELD(sub,s32 *,0x18)=arg1;
off0=offy+address.value;
off1=chromaY+offx;
dy=x&1; dy &= mode;
address.value=M2C_FIELD(arg3,s32 *,0)+off0;
M2C_FIELD(sub,s32 *,0x24)=address.value;
M2C_FIELD(sub,s32 *,0x28)=address.value+(stride0+dx);
f(sub);
M2C_FIELD(sub,s32 *,0x18)=arg1+0x40;
ptr2=M2C_FIELD(arg3,s32 *,4)+off0;
M2C_FIELD(sub,s32 *,0x24)=ptr2;
M2C_FIELD(sub,s32 *,0x28)=ptr2+(stride0+dx);
f(sub);
M2C_FIELD(sub,s32 *,0x18)=arg1+0x80;
M2C_FIELD(sub,s32 *,0x20)=stride1;
ptr3=M2C_FIELD(arg3,s32 *,8)+off1;
M2C_FIELD(sub,s32 *,0x24)=ptr3;
M2C_FIELD(sub,s32 *,0x28)=ptr3+(stride1+dy);
g(sub);
}
#pragma pop
void fn_8025E67C(void *arg0,void *arg,s32 flags) {
 u32 *arg1=(u32*)arg;
 u8 *table; u8 *dst; u32 *src; s16 *delta; u32 stride; s32 block,i;
 delta=M2C_FIELD(arg0,s16**,4);src=M2C_FIELD(arg0,u32**,8);table=M2C_FIELD(arg0,u8**,0);
 arg1++;
 for(block=0;block<6;block++,flags<<=1) {
 dst=(u8*)arg1[0];stride=arg1[1];arg1+=2;
 if(flags>=0) {
 u64 *d=(u64*)dst;
 u64 *p=(u64*)src;
 u64 b,c,e;
 s32 step=stride>>3;
 delta+=64;
 for(i=0;i<2;i++) {
 b=p[1];c=p[2];e=p[3];
 *d=p[0];d+=step;*d=b;d+=step;*d=c;d+=step;*d=e;d+=step;p+=4;
 }
 src+=16;
 } else {
 for(i=0;i<8;i++) {
 u32 a=src[0];
 *(u32*)dst= ((table[(u8)a+delta[3]]|(table[(u8)(a>>8)+delta[2]]<<8))|((table[(a>>24)+delta[0]]<<24)|(table[(u8)(a>>16)+delta[1]]<<16)));
 a=src[1];src+=2;
 *(u32*)(dst+4)=((table[(u8)a+delta[7]]|(table[(u8)(a>>8)+delta[6]]<<8))|((table[(a>>24)+delta[4]]<<24)|(table[(u8)(a>>16)+delta[5]]<<16)));
 delta+=8;dst+=stride;
 }
 }
 }
}

#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025E83C(void *arg0, void *arg1, s32 arg2) {
    u8 *clip;
    s16 *dc;
    u32 *src0;
    u32 *src1;
    u32 *blk;
    u32 *dst;
    s32 n;
    s32 pitch;
    s32 i;
    u32 a0, b0, a1, b1;
#define AVG_PK(a, b) (((((b) & 0xFF) + (((a) & 0xFF) + 1)) >> 1 & 0xFF) | (((((b) >> 8 & 0xFF) + (((a) >> 8 & 0xFF) + 1)) << 7 & 0xFF00) | (((((b) >> 16 & 0xFF) + (((a) >> 16 & 0xFF) + 1)) << 15 & 0xFF0000) | ((((b) >> 24) + (((a) >> 24) + 1)) << 23 & 0xFF000000))))
#define AVG_CL(a, b, d) (clip[((((a) & 0xFF) + 1 + ((b) & 0xFF)) >> 1) + (d)[3]] | ((clip[((((a) >> 8 & 0xFF) + 1 + ((b) >> 8 & 0xFF)) >> 1) + (d)[2]] << 8) | ((clip[((((a) >> 16 & 0xFF) + 1 + ((b) >> 16 & 0xFF)) >> 1) + (d)[1]] << 16) | (clip[((((a) >> 24) + 1 + ((b) >> 24)) >> 1) + (d)[0]] << 24))))

    blk = (u32 *)((u8 *)arg1 + 4);
    dc = M2C_FIELD(arg0, s16 **, 0x4);
    src0 = M2C_FIELD(arg0, u32 **, 0x8);
    src1 = M2C_FIELD(arg0, u32 **, 0xC);
    clip = M2C_FIELD(arg0, u8 **, 0x0);
    for (n = 0; n < 6; n++, arg2 <<= 1) {
        dst = (u32 *)blk[0];
        pitch = blk[1];
        blk += 2;
        if (((u32)dst & 0x1F) == 0) {
            if (arg2 >= 0) {
                dc += 0x40;
                for (i = 8; i != 0; i--) {
                    a0 = src0[0];
                    b0 = src1[0];
                    a1 = src0[1];
                    b1 = src1[1];
                    __dcbz(dst, 0);
                    dst[0] = AVG_PK(a0, b0);
                    dst[1] = AVG_PK(a1, b1);
                    src0 += 2;
                    src1 += 2;
                    dst = (u32 *)((u8 *)dst + pitch);
                }
            } else {
                for (i = 8; i != 0; i--) {
                    a0 = src0[0];
                    b0 = src1[0];
                    a1 = src0[1];
                    b1 = src1[1];
                    __dcbz(dst, 0);
                    dst[0] = AVG_CL(a0, b0, dc);
                    dst[1] = AVG_CL(a1, b1, dc + 4);
                    src0 += 2;
                    src1 += 2;
                    dc += 8;
                    dst = (u32 *)((u8 *)dst + pitch);
                }
            }
        } else if (arg2 >= 0) {
            dc += 0x40;
            for (i = 8; i != 0; i--) {
                a0 = src0[0];
                b0 = src1[0];
                a1 = src0[1];
                b1 = src1[1];
                dst[0] = AVG_PK(a0, b0);
                dst[1] = AVG_PK(a1, b1);
                src0 += 2;
                src1 += 2;
                dst = (u32 *)((u8 *)dst + pitch);
            }
        } else {
            for (i = 8; i != 0; i--) {
                a0 = src0[0];
                b0 = src1[0];
                a1 = src0[1];
                b1 = src1[1];
                dst[0] = AVG_CL(a0, b0, dc);
                dst[1] = AVG_CL(a1, b1, dc + 4);
                src0 += 2;
                src1 += 2;
                dc += 8;
                dst = (u32 *)((u8 *)dst + pitch);
            }
        }
    }
#undef AVG_PK
#undef AVG_CL
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
void fn_8025ED50(void *arg0, s32 arg1) {
void fn_8025EE60(s32 *, void *, void *);
s32 pos[2];
s32 end;
s32 row8, row16, col16, col8;
s32 row, width, column;
s32 n = arg1 - 1;
end = M2C_FIELD(arg0,s32*,0xCD8);
M2C_FIELD(arg0,s32*,0xCD8) = end - n;
M2C_FIELD(arg0,s32*,0xCE0) -= n;
while (M2C_FIELD(arg0,s32*,0xCE0) < 0) {
row=M2C_FIELD(arg0,s32*,0xCDC);
column=M2C_FIELD(arg0,s32*,0xCE0);
width=M2C_FIELD(arg0,s32*,0xB64);
M2C_FIELD(arg0,s32*,0xCDC)=row-1;
M2C_FIELD(arg0,s32*,0xCE0)=column+width;
}
for (; M2C_FIELD(arg0,s32*,0xCD8) < end; M2C_FIELD(arg0,s32*,0xCD8)++) {
row8=M2C_FIELD(arg0,s32*,0xCDC)*8;
row16=M2C_FIELD(arg0,s32*,0xCDC)*16;
col8=M2C_FIELD(arg0,s32*,0xCE0)*8;
col16=M2C_FIELD(arg0,s32*,0xCE0)*16;
pos[0] = col8 + row8 * M2C_FIELD(arg0,s16*,0xBFC);
pos[1] = col16 + row16 * M2C_FIELD(arg0,s16*,0xBFE);
fn_8025EE60(pos, (u8*)arg0 + 0xBF0, (u8*)arg0 + 0xC00);
if (++M2C_FIELD(arg0,s32*,0xCE0) >= M2C_FIELD(arg0,s32*,0xB64)) {
M2C_FIELD(arg0,s32*,0xCE0) = 0;
M2C_FIELD(arg0,s32*,0xCDC)++;
}
}
}
#pragma pop
#pragma opt_strength_reduction off
void fn_8025EE60(s32 *arg0, void *arg1, void *arg2) {
    s32 off;
    s32 n;
    u8 *d;
    u8 *s;
    u64 a, b;

#define Y_ROW_Z() \
    __dcbz(d, 0); a = *(u64 *)s; \
    __dcbz(d, n * 8); b = *(u64 *)(s + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_ROW() \
    a = *(u64 *)s; b = *(u64 *)(s + n * 8); \
    *(u64 *)d = a; \
    *(u64 *)(d + n * 8) = b;
#define Y_NEXT() d += n * 16; s += n * 16;
#define C_ROW_Z() __dcbz(d, 0); a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_ROW() a = ((u64 *)s)[0]; b = ((u64 *)s)[1]; ((u64 *)d)[0] = a; ((u64 *)d)[1] = b;
#define C_NEXT() d += n * 8; s += n * 8;

    off = arg0[0];
    n = M2C_FIELD(arg2, s16 *, 0xC) / 8;
    if (!(off & 0x1F)) {
        s = ((u8 **)arg1)[0] + off;
        d = ((u8 **)arg2)[0] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
        off = arg0[0];
        s = ((u8 **)arg1)[1] + off;
        d = ((u8 **)arg2)[1] + off;
        Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z() Y_NEXT() Y_ROW_Z()
    } else {
        s = ((u8 **)arg1)[0] + off;
        d = ((u8 **)arg2)[0] + off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
        off = arg0[0];
        s = ((u8 **)arg1)[1];
        d = ((u8 **)arg2)[1];
        s += off;
        d += off;
        Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW() Y_NEXT() Y_ROW()
    }
    off = arg0[1];
    n = M2C_FIELD(arg2, s16 *, 0xE) / 8;
    if (!(off & 0x1F)) {
        s = ((u8 **)arg1)[2] + off;
        d = ((u8 **)arg2)[2] + off;
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT()
        C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z() C_NEXT() C_ROW_Z()
    } else {
        s = ((u8 **)arg1)[2] + off;
        d = ((u8 **)arg2)[2] + off;
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT()
        C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW() C_NEXT() C_ROW()
    }
#undef Y_ROW_Z
#undef Y_ROW
#undef Y_NEXT
#undef C_ROW_Z
#undef C_ROW
#undef C_NEXT
}
#pragma opt_strength_reduction reset

#pragma global_optimizer reset
#pragma push
#pragma scheduling 750
void fn_8025F704(void *arg0, s32 arg1)
{
  s32 limit;
  void (*cb)(void *);
  s32 row, width, column;
  arg1--;
  limit = M2C_FIELD(arg0, s32 *, 0xCD8);
  M2C_FIELD(arg0, s32 *, 0xCEC) = 0;
  M2C_FIELD(arg0, s32 *, 0xCD8) = limit - arg1;
  M2C_FIELD(arg0, s32 *, 0xCE0) -= arg1;
  cb = M2C_FIELD(arg0, void (**)(void *), 0xC74);
  while ((M2C_FIELD(arg0, volatile s32 *, 0xCE0)) < 0)
  {
    row = M2C_FIELD(arg0, s32 *, 0xCDC);
    column = M2C_FIELD(arg0, s32 *, 0xCE0);
    width = M2C_FIELD(arg0, s32 *, 0xB64);
    M2C_FIELD(arg0, s32 *, 0xCDC) = row - 1;
    M2C_FIELD(arg0, s32 *, 0xCE0) = column + width;
  }

  while ((M2C_FIELD(arg0, s32 *, 0xCD8)) < limit)
  {
    cb(arg0);
    (M2C_FIELD(arg0, s32 *, 0xCE0))++;
    if ((M2C_FIELD(arg0, s32 *, 0xCE0)) >= (M2C_FIELD(arg0, s32 *, 0xB64)))
    {
      M2C_FIELD(arg0, s32 *, 0xCE0) = 0;
      (M2C_FIELD(arg0, s32 *, 0xCDC))++;
    }
    (M2C_FIELD(arg0, s32 *, 0xCD8))++;
  }

}
#pragma pop

M2C_UNK fn_8025F7F0(s32 *arg0) {
    extern const s32 lbl_803D1600[];
    s32 a = lbl_803D1600[0];
    s32 b = lbl_803D1600[1];
    s32 c = lbl_803D1600[2];
    s32 d = lbl_803D1600[3];

    arg0[13] = a;
    arg0[14] = b;
    arg0[15] = c;
    arg0[16] = d;
}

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

void fn_8025F81C(void *arg0) {
    u8 *a;

    a = M2C_FIELD(arg0, u8 **, 0x24);
    __dcbt(a, 0);
    switch ((u32) a & 7) {
    case 0: {
        u64 *dst = M2C_FIELD(arg0, u64 **, 0x18);
        s32 stride = M2C_FIELD(arg0, s32 *, 0x20) & ~7;
        u8 *p;
        u64 x0, x1, y0, y1;
        x0 = M2C_FIELD(a, u64 *, 0); x1 = M2C_FIELD(a, u64 *, 8); p = a + stride;
        y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[0] = x0; dst[8] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[1] = y0; dst[9] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[2] = x0; dst[10] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[3] = y0; dst[11] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[4] = x0; dst[12] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[5] = y0; dst[13] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[6] = x0; dst[14] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[7] = y0; dst[15] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[16] = x0; dst[24] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[17] = y0; dst[25] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[18] = x0; dst[26] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[19] = y0; dst[27] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[20] = x0; dst[28] = x1;
        p += stride; x0 = M2C_FIELD(p, u64 *, 0); x1 = M2C_FIELD(p, u64 *, 8);
        dst[21] = y0; dst[29] = y1;
        p += stride; y0 = M2C_FIELD(p, u64 *, 0); y1 = M2C_FIELD(p, u64 *, 8);
        dst[22] = x0; dst[30] = x1;
        dst[23] = y0; dst[31] = y1;
        return;
    }
    case 4: {
        u32 *dst = M2C_FIELD(arg0, u32 **, 0x18);
        s32 stride = M2C_FIELD(arg0, s32 *, 0x20) & ~3;
        u8 *p;
        u32 w0, w1, w2, w3;
        w0 = M2C_FIELD(a, u32 *, 0); w1 = M2C_FIELD(a, u32 *, 4); w2 = M2C_FIELD(a, u32 *, 8); w3 = M2C_FIELD(a, u32 *, 12); p = a + stride;
        dst[0] = w0; dst[1] = w1; dst[16] = w2; dst[17] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[2] = w0; dst[3] = w1; dst[18] = w2; dst[19] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[4] = w0; dst[5] = w1; dst[20] = w2; dst[21] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[6] = w0; dst[7] = w1; dst[22] = w2; dst[23] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[8] = w0; dst[9] = w1; dst[24] = w2; dst[25] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[10] = w0; dst[11] = w1; dst[26] = w2; dst[27] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[12] = w0; dst[13] = w1; dst[28] = w2; dst[29] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[14] = w0; dst[15] = w1; dst[30] = w2; dst[31] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[32] = w0; dst[33] = w1; dst[48] = w2; dst[49] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[34] = w0; dst[35] = w1; dst[50] = w2; dst[51] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[36] = w0; dst[37] = w1; dst[52] = w2; dst[53] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[38] = w0; dst[39] = w1; dst[54] = w2; dst[55] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[40] = w0; dst[41] = w1; dst[56] = w2; dst[57] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[42] = w0; dst[43] = w1; dst[58] = w2; dst[59] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12); p += stride;
        dst[44] = w0; dst[45] = w1; dst[60] = w2; dst[61] = w3;
        w0 = M2C_FIELD(p, u32 *, 0); w1 = M2C_FIELD(p, u32 *, 4); w2 = M2C_FIELD(p, u32 *, 8); w3 = M2C_FIELD(p, u32 *, 12);
        dst[46] = w0; dst[47] = w1; dst[62] = w2; dst[63] = w3;
        return;
    }
    case 2:
    case 6: {
        s32 stride;
        s32 i;
        u32 *dst;
        u8 *p = a;
        u32 x0,x1,x2,x3,a1,a2,a3;
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        stride = M2C_FIELD(arg0, s32 *, 0x20) & ~1;
        for (i = 0; i < 16; i++) {
            a1 = M2C_FIELD(p, u32 *, 2);
            a2 = M2C_FIELD(p, u32 *, 6);
            a3 = M2C_FIELD(p, u32 *, 10);
            x0 = (M2C_FIELD(p, u16 *, 0) << 16) | (a1 >> 16);
            x1 = (a1 << 16) | (a2 >> 16);
            x2 = (a2 << 16) | (a3 >> 16);
            x3 = M2C_FIELD(p, u16 *, 14) | (a3 << 16);
            dst[0] = x0;
            dst[1] = x1;
            dst[16] = x2;
            dst[17] = x3;
            p += stride;
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    case 1:
    case 5: {
        s32 stride;
        s32 i;
        u32 *dst;
        u8 *p = a;
        u32 x0,x1,x2,x3,a0,a1,a2,a3;
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        stride = M2C_FIELD(arg0, s32 *, 0x20);
        for (i = 0; i < 16; i++) {
            __dcbt(p, stride);
            a0 = M2C_FIELD(p, u32 *, -1);
            a1 = M2C_FIELD(p, u32 *, 3);
            a2 = M2C_FIELD(p, u32 *, 7);
            a3 = M2C_FIELD(p, u32 *, 11);
            x0 = (a0 << 8) | (a1 >> 24);
            x1 = (a1 << 8) | (a2 >> 24);
            x2 = (a2 << 8) | (a3 >> 24);
            x3 = M2C_FIELD(p, u8 *, 15) | (a3 << 8);
            dst[0] = x0;
            dst[1] = x1;
            dst[16] = x2;
            dst[17] = x3;
            p += stride;
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    case 3:
    case 7: {
        s32 stride;
        s32 i;
        u32 *dst;
        u8 *p = a;
        u32 x0,x1,x2,x3,a0,a1,a2,a3;
        dst = M2C_FIELD(arg0, u32 **, 0x18);
        stride = M2C_FIELD(arg0, s32 *, 0x20);
        for (i = 0; i < 16; i++) {
            __dcbt(p, stride);
            a0 = M2C_FIELD(p, u32 *, -3);
            a1 = M2C_FIELD(p, u32 *, 1);
            a2 = M2C_FIELD(p, u32 *, 5);
            a3 = M2C_FIELD(p, u32 *, 9);
            x0 = (a0 << 24) | (a1 >> 8);
            x1 = (a1 << 24) | (a2 >> 8);
            x2 = (a2 << 24) | (a3 >> 8);
            x3 = (a3 << 24) | (M2C_FIELD(p, u32 *, 13) >> 8);
            dst[0] = x0;
            dst[1] = x1;
            dst[16] = x2;
            dst[17] = x3;
            p += stride;
            dst += 2;
            if (i == 7) dst += 16;
        }
        return;
    }
    }
}
#pragma use_lmw_stmw on
void fn_8025FE6C(void *arg0) {
u32 x0,y0,x1,y1,x2,y2,x3,y3;
u32 *out; u8 *a,*b; s32 stride,i;
b=M2C_FIELD(arg0,u8**,0x28); a=M2C_FIELD(arg0,u8**,0x24);
out=M2C_FIELD(arg0,u32**,0x18); stride=M2C_FIELD(arg0,s32*,0x20);
__dcbt(b,0);
switch((u32)a&3) {
case 0: { u32 a0,b0,a1,b1,a2,b2,a3,b3; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
out[0]=AvgPel8025A8D0(a0,b0); out[1]=AvgPel8025A8D0(a1,b1);
out[16]=AvgPel8025A8D0(a2,b2); out[17]=AvgPel8025A8D0(a3,b3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 1: { u32 a0,b0,a1,b1,a2,b2,a3,b3; a-=1; b-=1; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
x0=(a0<<8)|(a1>>24); y0=(b0<<8)|(b1>>24);
x1=(a1<<8)|(a2>>24); y1=(b1<<8)|(b2>>24);
x2=(a2<<8)|(a3>>24); y2=(b2<<8)|(b3>>24);
x3=(a3<<8)|*(u8*)(a+16); y3=(b3<<8)|*(u8*)(b+16);
out[0]=AvgPel8025A8D0(x0,y0); out[1]=AvgPel8025A8D0(x1,y1);
out[16]=AvgPel8025A8D0(x2,y2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 2: { u32 a0,b0,a1,b1,a2,b2,a3,b3; a-=2; b-=2; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u16*)(a+2); b0=*(u16*)(b+2); a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
x0=(a0<<16)|(a1>>16); y0=(b0<<16)|(b1>>16);
x1=(a1<<16)|(a2>>16); y1=(b1<<16)|(b2>>16);
x2=(a2<<16)|(a3>>16); y2=(b2<<16)|(b3>>16);
x3=(a3<<16)|*(u16*)(a+16); y3=(b3<<16)|*(u16*)(b+16);
out[0]=AvgPel8025A8D0(x0,y0); out[1]=AvgPel8025A8D0(x1,y1);
out[16]=AvgPel8025A8D0(x2,y2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
case 3: { u32 a0,b0,a1,b1,a2,b2,a3,b3; a-=3; b-=3; for(i=0;i<16;i++) {
__dcbt(b,stride);
a0=*(u32*)a; b0=*(u32*)b; a1=*(u32*)(a+4); b1=*(u32*)(b+4);
a2=*(u32*)(a+8); b2=*(u32*)(b+8); a3=*(u32*)(a+12); b3=*(u32*)(b+12);
x0=(a0<<24)|(a1>>8); y0=(b0<<24)|(b1>>8);
x1=(a1<<24)|(a2>>8); y1=(b1<<24)|(b2>>8);
x2=(a2<<24)|(a3>>8); y2=(b2<<24)|(b3>>8);
x3=(a3<<24)|(*(u32*)(a+16)>>8); y3=(b3<<24)|(*(u32*)(b+16)>>8);
out[0]=AvgPel8025A8D0(x0,y0); out[1]=AvgPel8025A8D0(x1,y1);
out[16]=AvgPel8025A8D0(x2,y2); out[17]=AvgPel8025A8D0(x3,y3);
a+=stride; b+=stride; out+=2; if(i==7) out+=16;
} break; }
}
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_80260324(void *arg0) {
 u32 *dst;
 u8 *p;
 s32 stride;
 u32 a,b,c,d,e,x0,x1,x2,x3,y0,y1,y2,y3;
 s32 i;
 p=M2C_FIELD(arg0,u8**,0x24);
 dst=M2C_FIELD(arg0,u32**,0x18);
 stride=M2C_FIELD(arg0,s32*,0x20);
 switch((u32)p&3) {
case 0:
for(i=0;i<16;i++){
__dcbt(p,stride);
a=M2C_FIELD(p,u32*,0);b=M2C_FIELD(p,u32*,4);c=M2C_FIELD(p,u32*,8);d=M2C_FIELD(p,u32*,12);e=M2C_FIELD(p,u8*,16);
x3=d;
y3=(d<<8)|e;
x0=a;
y0=(a<<8)|(b>>24);
x1=b;
y1=(b<<8)|(c>>24);
x2=c;
y2=(c<<8)|(d>>24);
dst[0]=AvgPel8025A8D0(x0,y0);
dst[1]=AvgPel8025A8D0(x1,y1);
dst[16]=AvgPel8025A8D0(x2,y2);
dst[17]=AvgPel8025A8D0(x3,y3);
p+=stride;dst+=2;if(i==7)dst+=16;
}
break;
case 1:
p-=1;
for(i=0;i<16;i++){
__dcbt(p,stride);
a=M2C_FIELD(p,u32*,0);b=M2C_FIELD(p,u32*,4);c=M2C_FIELD(p,u32*,8);d=M2C_FIELD(p,u32*,12);e=M2C_FIELD(p,u32*,16);
x3=(d<<8)|(e>>24);
y3=(d<<16)|(e>>16);
x0=(a<<8)|(b>>24);
y0=(a<<16)|(b>>16);
x1=(b<<8)|(c>>24);
y1=(b<<16)|(c>>16);
x2=(c<<8)|(d>>24);
y2=(c<<16)|(d>>16);
dst[0]=AvgPel8025A8D0(x0,y0);
dst[1]=AvgPel8025A8D0(x1,y1);
dst[16]=AvgPel8025A8D0(x2,y2);
dst[17]=AvgPel8025A8D0(x3,y3);
p+=stride;dst+=2;if(i==7)dst+=16;
}
break;
case 2:
p-=2;
for(i=0;i<16;i++){
__dcbt(p,stride);
a=M2C_FIELD(p,u32*,0);b=M2C_FIELD(p,u32*,4);c=M2C_FIELD(p,u32*,8);d=M2C_FIELD(p,u32*,12);e=M2C_FIELD(p,u32*,16);
x3=(d<<16)|(e>>16);
y3=(d<<24)|(e>>8);
x0=(a<<16)|(b>>16);
y0=(a<<24)|(b>>8);
x1=(b<<16)|(c>>16);
y1=(b<<24)|(c>>8);
x2=(c<<16)|(d>>16);
y2=(c<<24)|(d>>8);
dst[0]=AvgPel8025A8D0(x0,y0);
dst[1]=AvgPel8025A8D0(x1,y1);
dst[16]=AvgPel8025A8D0(x2,y2);
dst[17]=AvgPel8025A8D0(x3,y3);
p+=stride;dst+=2;if(i==7)dst+=16;
}
break;
case 3:
p-=3;
for(i=0;i<16;i++){
__dcbt(p,stride);
a=M2C_FIELD(p,u32*,0);b=M2C_FIELD(p,u32*,4);c=M2C_FIELD(p,u32*,8);d=M2C_FIELD(p,u32*,12);e=M2C_FIELD(p,u32*,16);
x3=(d<<24)|(e>>8);
y3=e;
x0=(a<<24)|(b>>8);
y0=b;
x1=(b<<24)|(c>>8);
y1=c;
x2=(c<<24)|(d>>8);
y2=d;
dst[0]=AvgPel8025A8D0(x0,y0);
dst[1]=AvgPel8025A8D0(x1,y1);
dst[16]=AvgPel8025A8D0(x2,y2);
dst[17]=AvgPel8025A8D0(x3,y3);
p+=stride;dst+=2;if(i==7)dst+=16;
}
break;
}
}

#pragma push
#pragma scheduling 750
void fn_8026077C(void *arg0) {
    s32 count;
    u32 *out;
    u8 *a;
    u8 *b;
    s32 stride;
    u32 s0, s1;
    u32 p0,p1,p2,p3,p4,p5,p6,p7,p8,p9,p10,p11,p12,p13,p14,p15;

    a=M2C_FIELD(arg0,u8**,0x24);
    b=M2C_FIELD(arg0,u8**,0x28);
    out=M2C_FIELD(arg0,u32**,0x18);
    stride=M2C_FIELD(arg0,s32*,0x20);
    for(count=0;count<16;count++) {
        __dcbt(b,stride);
        s0=a[0]+b[0];
        s1=a[1]+b[1]; p0=s1+s0+2;
        s0=a[2]+b[2]; p1=s0+s1+2;
        s1=a[3]+b[3]; p2=s1+s0+2;
        s0=a[4]+b[4]; p3=s0+s1+2;
        s1=a[5]+b[5]; p4=s1+s0+2;
        s0=a[6]+b[6]; p5=s0+s1+2;
        s1=a[7]+b[7]; p6=s1+s0+2;
        s0=a[8]+b[8]; p7=s0+s1+2;
        out[0]=__rlwimi(((p2)<<6)&0xFF00,p3,30,24,31) | __rlwimi(((p1)<<14)&0xFF0000,p0,22,0,7);
        out[1]=__rlwimi(((p6)<<6)&0xFF00,p7,30,24,31) | __rlwimi(((p5)<<14)&0xFF0000,p4,22,0,7);
        s1=a[9]+b[9]; p8=s1+s0+2;
        s0=a[10]+b[10]; p9=s0+s1+2;
        s1=a[11]+b[11]; p10=s1+s0+2;
        s0=a[12]+b[12]; p11=s0+s1+2;
        s1=a[13]+b[13]; p12=s1+s0+2;
        s0=a[14]+b[14]; p13=s0+s1+2;
        s1=a[15]+b[15]; p14=s1+s0+2;
        p15=a[16]+s1+b[16]+2;
        out[16]=__rlwimi(((p10)<<6)&0xFF00,p11,30,24,31) | __rlwimi(((p9)<<14)&0xFF0000,p8,22,0,7);
        out[17]=__rlwimi(((p14)<<6)&0xFF00,p15,30,24,31) | __rlwimi(((p13)<<14)&0xFF0000,p12,22,0,7);
        a+=stride; b+=stride; out+=2;
        if(count==7) out+=16;
    }
}
#pragma scheduling reset
#pragma pop

void fn_8026097C(void) {

}

void fn_80260980(void) {

}

s32 fn_80260984(void) {
    return 0;
}

void fn_8026098C(void) {

}

void fn_80260990(void) {

}

void fn_80260994(void) {

}

s32 fn_80260998(void) {
    return -1;
}

s32 fn_802609A0(void) {
    return -1;
}

void fn_802609A8(void) {

}

void fn_802609AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    extern void *lbl_80473A40[4];
    extern const u8 lbl_803D1610[16];

    lbl_80473A40[2] = (void *) lbl_803D1610;
}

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
s32 fn_802609C4(void *mpv, MpvBlkPrm *prm) {
    u32 current, next, bits;
    u32 *stream;
    s32 count, index, quant, level, len, run, tmp;
    u32 top;
    s8 *scan;
    u32 entry;
    u32 e16;
    u32 size;
    s32 dc;
    s32 *pred;
    count = M2C_FIELD(mpv, s32 *, 0x988);
    current = M2C_FIELD(mpv, u32 *, 0x980);
    next = M2C_FIELD(mpv, u32 *, 0x984);
    stream = M2C_FIELD(mpv, u32 **, 0x98C);
    bits = current >> 16;
    if (count > 16) bits |= next >> (48 - count);
    size = prm->dcsize[bits >> 9];
    dc = size >> 4;
    len = size & 15;
    if (dc) {
        u32 one;
        bits &= M2C_FIELD(mpv, s16 **, 0x9B0)[len];
        len += dc;
        one = 1 << (dc - 1);
        bits >>= 16 - len;
        if (!(bits & one)) bits += 1 - (one << 1);
        dc = bits << 3;
    }
    count += len;
    NI_ADVANCE(len);
    pred = prm->dcpred;
    dc += *pred;
    *pred = dc;
    prm->coef[0] = dc << 3;
    prm->first = 0;
    prm->last = 0;
    scan = M2C_FIELD(mpv, s8 **, 0x9AC);
    for (;;) {
        bits = current;
        if (count) bits |= next >> (32 - count);
        switch (bits >> 24) {
        case 252: case 253: case 255:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 248: case 249: case 251:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 238: case 239:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 236: case 237:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 235:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 234:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 233:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 232:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 0);
            NI_ADVANCE(8);
            continue;
        case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(2, 1);
            NI_ADVANCE(3);
            continue;
        case 220: case 221: case 223:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 216: case 217: case 219:
            prm->last = scan[1];
            count += 6;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 206: case 207:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 204: case 205:
            prm->last = scan[1];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 203:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 202:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 201:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 200:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(4, 0);
            NI_ADVANCE(8);
            continue;
        case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(2, 0);
            NI_ADVANCE(3);
            continue;
        case 126: case 127:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 124: case 125:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 119:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 118:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 112: case 113: case 114: case 115: case 116: case 117:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(2, 1);
            NI_ADVANCE(4);
            continue;
        case 110: case 111:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 108: case 109:
            prm->last = scan[2];
            count += 7;
            NI_STORE(2, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 103:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 102:
            prm->last = scan[2];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 96: case 97: case 98: case 99: case 100: case 101:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(2, 0);
            NI_ADVANCE(4);
            continue;
        case 95:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 94:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 88: case 89: case 90: case 91:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(2, 1);
            NI_ADVANCE(5);
            continue;
        case 87:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 86:
            prm->last = scan[3];
            count += 8;
            NI_STORE(2, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 80: case 81: case 82: case 83:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(2, 0);
            NI_ADVANCE(5);
            continue;
        case 79:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 78:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 72: case 73: case 74: case 75:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(4, 1);
            NI_ADVANCE(5);
            continue;
        case 71:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 70:
            prm->last = scan[1];
            count += 8;
            NI_STORE(4, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 64: case 65: case 66: case 67:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(4, 0);
            NI_ADVANCE(5);
            continue;
        case 60: case 61: case 63:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 56: case 57: case 59:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 52: case 53: case 55:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            continue;
        case 48: case 49: case 51:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            continue;
        case 44: case 45: case 47:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(6, 1);
            NI_ADVANCE(6);
            continue;
        case 40: case 41: case 43:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(6, 0);
            NI_ADVANCE(6);
            continue;
        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
            bits <<= 1;
            entry = M2C_FIELD(mpv, u32 **, 0x990)[bits >> 25];
            prm->run = entry & 0xFF;
            if ((entry & 0xFF) == 0x40) {
                NI_ESCAPE();
            } else {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                prm->sign = (bits >> (33 - len)) & 1;
            }
            count += prm->len;
            NI_ADVANCE(prm->len);
            IN_COEF_PRM();
            continue;
        case 30: case 31:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 28: case 29:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 26: case 27:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(4, 1);
            NI_ADVANCE(7);
            continue;
        case 24: case 25:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(4, 0);
            NI_ADVANCE(7);
            continue;
        case 22: case 23:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 20: case 21:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 18: case 19:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            continue;
        case 16: case 17:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            continue;
        case 15:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 14:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 13:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(8, 1);
            NI_ADVANCE(8);
            continue;
        case 12:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(8, 0);
            NI_ADVANCE(8);
            continue;
        case 11:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            continue;
        case 10:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            continue;
        case 9:
            scan += 3; prm->last = *scan;
            count += 8;
            NI_STORE(4, 1);
            NI_ADVANCE(8);
            continue;
        case 8:
            scan += 3; prm->last = *scan;
            count += 8;
            NI_STORE(4, 0);
            NI_ADVANCE(8);
            continue;
        case 4: case 5: case 6: case 7:
            bits <<= 1;
            NI_ESCAPE();
            IN_COEF_PRM();
            count += prm->len;
            NI_ADVANCE(prm->len);
            continue;
        case 2: case 3:
            prm->len = 11;
            bits = (bits >> 21) & 0x3ff;
            count += 11;
            e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(11);
            IN_COEF_PRM();
            continue;
        case 1:
            prm->len = 13;
            bits = (bits >> 19) & 0xfff;
            count += 13;
            e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(13);
            IN_COEF_PRM();
            continue;
        case 0:
            bits <<= 1;
            if (bits >> 24) { prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1]; }
            else { bits <<= 8;
                if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
                else { bits <<= 1;
                    if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                    else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } } }
            len = prm->len;
            NI_STORE_ENTRY(e16, bits);
            count += len;
            NI_ADVANCE(len);
            IN_COEF_PRM();
            continue;
        case 254:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            prm->last = scan[2];
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 250:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 1);
            prm->last = scan[2];
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247:
            prm->last = scan[1];
            count += 5;
            NI_STORE(2, 1);
            NI_ADVANCE(5);
            break;
        case 222:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            prm->last = scan[2];
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 218:
            prm->last = scan[1];
            count += 8;
            NI_STORE(2, 0);
            prm->last = scan[2];
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215:
            prm->last = scan[1];
            count += 5;
            NI_STORE(2, 0);
            NI_ADVANCE(5);
            break;
        case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191:
            count += 2;
            NI_ADVANCE(2);
            break;
        case 120: case 121: case 122: case 123:
            prm->last = scan[2];
            count += 6;
            NI_STORE(2, 1);
            NI_ADVANCE(6);
            break;
        case 104: case 105: case 106: case 107:
            prm->last = scan[2];
            count += 6;
            NI_STORE(2, 0);
            NI_ADVANCE(6);
            break;
        case 92: case 93:
            prm->last = scan[3];
            count += 7;
            NI_STORE(2, 1);
            NI_ADVANCE(7);
            break;
        case 84: case 85:
            prm->last = scan[3];
            count += 7;
            NI_STORE(2, 0);
            NI_ADVANCE(7);
            break;
        case 76: case 77:
            prm->last = scan[1];
            count += 7;
            NI_STORE(4, 1);
            NI_ADVANCE(7);
            break;
        case 68: case 69:
            prm->last = scan[1];
            count += 7;
            NI_STORE(4, 0);
            NI_ADVANCE(7);
            break;
        case 62:
            prm->last = scan[4];
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 58:
            prm->last = scan[4];
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 54:
            prm->last = scan[5];
            count += 8;
            NI_STORE(2, 1);
            NI_ADVANCE(8);
            break;
        case 50:
            prm->last = scan[5];
            count += 8;
            NI_STORE(2, 0);
            NI_ADVANCE(8);
            break;
        case 46:
            prm->last = scan[1];
            count += 8;
            NI_STORE(6, 1);
            NI_ADVANCE(8);
            break;
        case 42:
            prm->last = scan[1];
            count += 8;
            NI_STORE(6, 0);
            NI_ADVANCE(8);
            break;
        }
        break;
    }
    index = prm->last;
    if (index != prm->first) index = -index;
    prm->last = index;
    M2C_FIELD(mpv, u32 *, 0x980) = current;
    M2C_FIELD(mpv, u32 *, 0x984) = next;
    M2C_FIELD(mpv, s32 *, 0x988) = count;
    M2C_FIELD(mpv, u32 **, 0x98C) = stream;
    return prm->last;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80264004(void *arg0,u8 *arg1){
 u32 current=M2C_FIELD(arg0,u32*,0x980);
 u32 next=M2C_FIELD(arg0,u32*,0x984);
 s32 count=M2C_FIELD(arg0,s32*,0x988);
 u32 *stream=M2C_FIELD(arg0,u32**,0x98c);
 u32 bits=current;
 u32 size;
 s32 len,value,level,sign; s32 dcValue;
 s8 *scan;
 s32 *dc;
 if(count)bits|=next>>(32-count);
 size=M2C_FIELD(arg1,u8**,0x2c)[bits>>22];
 dcValue=size>>4;len=size&15;
 if(dcValue){bits<<=len;s32 v=(s32)bits>>1;v^=0x80000000;len+=dcValue;dcValue=((u32)v>>31)+(v>>(31-dcValue));}
 count+=len;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}
 else current<<=len;
 dc=M2C_FIELD(arg1,s32**,0x28);
 dcValue+=*dc;*dc=dcValue;
 M2C_FIELD(arg1,s16**,0x1c)[0]=dcValue<<3;
 M2C_FIELD(arg1,s32*,0x10)=0;M2C_FIELD(arg1,s32*,0x14)=0;

 scan=M2C_FIELD(arg0,s8**,0x9ac);
for(;;){bits=current;if(count)bits|=next>>(32-count);
switch(bits>>24){
case 252:
case 253:
case 255:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 248:
case 249:
case 251:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 238:
case 239:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 236:
case 237:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 235:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 234:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 233:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 232:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 224:
case 225:
case 226:
case 227:
case 228:
case 229:
case 230:
case 231:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=3;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=3;
continue;
}

case 220:
case 221:
case 223:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 216:
case 217:
case 219:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 206:
case 207:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 204:
case 205:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 203:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 202:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 201:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 200:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 192:
case 193:
case 194:
case 195:
case 196:
case 197:
case 198:
case 199:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=3;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=3;
continue;
}

case 126:
case 127:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 124:
case 125:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 119:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 118:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 112:
case 113:
case 114:
case 115:
case 116:
case 117:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=4;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=4;
continue;
}

case 110:
case 111:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 108:
case 109:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 103:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 102:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 96:
case 97:
case 98:
case 99:
case 100:
case 101:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=4;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=4;
continue;
}

case 95:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 94:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 88:
case 89:
case 90:
case 91:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}

case 87:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 86:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 80:
case 81:
case 82:
case 83:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}

case 79:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 78:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 72:
case 73:
case 74:
case 75:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}

case 71:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 70:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 64:
case 65:
case 66:
case 67:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
continue;
}

case 60:
case 61:
case 63:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 56:
case 57:
case 59:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=4;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 52:
case 53:
case 55:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=5;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 48:
case 49:
case 51:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=5;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 44:
case 45:
case 47:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 40:
case 41:
case 43:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
continue;
}

case 32:
case 33:
case 34:
case 35:
case 36:
case 37:
case 38:
case 39:
{ s32 factor; s16 *dest; s32 quant,index;
 bits<<=1;size=M2C_FIELD(arg0,u32**,0x990)[bits>>25];
 M2C_FIELD(arg1,s32*,0)=size&255;
 if((s32)(size&255)!=64){
  M2C_FIELD(arg1,s32*,0xc)=size>>16;
  bits >>= 33-(size>>16);
  M2C_FIELD(arg1,s32*,4)=(s8)(size>>8);
  M2C_FIELD(arg1,s32*,8)=bits&1;
 }else{M2C_FIELD(arg1,s32*,0xc)=20;
 M2C_FIELD(arg1,s32*,0)=(s8)((u32)((s32)((bits>>11)&65535)>>2)>>8);
 value=(s8)((bits>>13)&255);
 if(((bits>>13)&127)==0){value=(value<<1)|((bits>>5)&255);M2C_FIELD(arg1,s32*,0xc)=28;}
 if(value<0){M2C_FIELD(arg1,s32*,8)=1;value=-value;}else M2C_FIELD(arg1,s32*,8)=0;
 M2C_FIELD(arg1,s32*,4)=value;
}
 len=M2C_FIELD(arg1,s32*,0xc);
 count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=(((M2C_FIELD(arg1,u8**,0x20)[index]*((M2C_FIELD(arg1,s32*,4)*2)*M2C_FIELD(arg1,s32*,0x24)))>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}

case 30:
case 31:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=6;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 28:
case 29:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=6;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 26:
case 27:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 24:
case 25:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=2;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 22:
case 23:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=7;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 20:
case 21:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=7;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 18:
case 19:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=8;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 16:
case 17:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
scan+=8;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
continue;
}

case 15:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=9;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 14:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=9;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 13:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*8)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 12:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*8)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 11:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=10;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 10:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=10;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 9:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 8:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
scan+=3;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
continue;
}

case 4:case 5:case 6:case 7:
{ s32 factor; s16 *dest; s32 quant,index;
bits<<=1;
M2C_FIELD(arg1,s32*,0xc)=20;
 M2C_FIELD(arg1,s32*,0)=(s8)((u32)((s32)((bits>>11)&65535)>>2)>>8);
 value=(s8)((bits>>13)&255);
 if(((bits>>13)&127)==0){value=(value<<1)|((bits>>5)&255);M2C_FIELD(arg1,s32*,0xc)=28;}
 if(value<0){M2C_FIELD(arg1,s32*,8)=1;value=-value;}else M2C_FIELD(arg1,s32*,8)=0;
 M2C_FIELD(arg1,s32*,4)=value;
scan+=M2C_FIELD(arg1,s32*,0)+1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=(((M2C_FIELD(arg1,u8**,0x20)[index]*((M2C_FIELD(arg1,s32*,4)*2)*M2C_FIELD(arg1,s32*,0x24)))>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
len=M2C_FIELD(arg1,s32*,0xc);
count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
continue;
}

case 2:
case 3:
{ s32 factor; s16 *dest; s32 quant,index;
 M2C_FIELD(arg1,s32*,0xc)=11;
 bits=(bits>>21)&1023;
 value=M2C_FIELD(arg0,s16**,0x994)[bits>>1];
 M2C_FIELD(arg1,s32*,0)=value&255;
 M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
 M2C_FIELD(arg1,s32*,8)=bits&1;
 len=M2C_FIELD(arg1,s32*,0xc); count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=(((M2C_FIELD(arg1,u8**,0x20)[index]*((M2C_FIELD(arg1,s32*,4)*2)*M2C_FIELD(arg1,s32*,0x24)))>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}

case 1:
{ s32 factor; s16 *dest; s32 quant,index;
 M2C_FIELD(arg1,s32*,0xc)=13;
 bits=(bits>>19)&4095;
 value=M2C_FIELD(arg0,s16**,0x998)[bits>>1];
 M2C_FIELD(arg1,s32*,0)=value&255;
 M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
 M2C_FIELD(arg1,s32*,8)=bits&1;
 len=M2C_FIELD(arg1,s32*,0xc); count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=(((M2C_FIELD(arg1,u8**,0x20)[index]*((M2C_FIELD(arg1,s32*,4)*2)*M2C_FIELD(arg1,s32*,0x24)))>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}

  case 0:
{ s32 factor; s16 *dest; s32 quant,index;
   bits<<=1;
   if(bits>>24){M2C_FIELD(arg1,s32*,0xc)=14;bits>>=19;value=M2C_FIELD(arg0,s16**,0x99c)[bits>>1];}
   else {
    bits<<=8;
    if((s32)bits<0){M2C_FIELD(arg1,s32*,0xc)=15;bits=(bits>>26)&31;value=M2C_FIELD(arg0,s16**,0x9a0)[bits>>1];}
    else {bits<<=1;
     if((s32)bits<0){M2C_FIELD(arg1,s32*,0xc)=16;bits=(bits>>26)&31;value=M2C_FIELD(arg0,s16**,0x9a4)[bits>>1];}
     else {M2C_FIELD(arg1,s32*,0xc)=17;bits=(bits>>25)&31;value=M2C_FIELD(arg0,s16**,0x9a8)[bits>>1];}
    }
   }
   len=M2C_FIELD(arg1,s32*,0xc);
   M2C_FIELD(arg1,s32*,0)=value&255;
   M2C_FIELD(arg1,s32*,4)=(s8)((u32)value>>8);
   M2C_FIELD(arg1,s32*,8)=bits&1;
   count+=len; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=len;
scan+=M2C_FIELD(arg1,s32*,0)+1;index=*scan;
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=(((M2C_FIELD(arg1,u8**,0x20)[index]*((M2C_FIELD(arg1,s32*,4)*2)*M2C_FIELD(arg1,s32*,0x24)))>>4)-1)|1;
 if(M2C_FIELD(arg1,s32*,8))quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
continue;
}

case 254:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 250:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 240:
case 241:
case 242:
case 243:
case 244:
case 245:
case 246:
case 247:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
goto finish;
}

case 222:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 218:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 208:
case 209:
case 210:
case 211:
case 212:
case 213:
case 214:
case 215:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=5;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=5;
goto finish;
}

case 128:
case 129:
case 130:
case 131:
case 132:
case 133:
case 134:
case 135:
case 136:
case 137:
case 138:
case 139:
case 140:
case 141:
case 142:
case 143:
case 144:
case 145:
case 146:
case 147:
case 148:
case 149:
case 150:
case 151:
case 152:
case 153:
case 154:
case 155:
case 156:
case 157:
case 158:
case 159:
case 160:
case 161:
case 162:
case 163:
case 164:
case 165:
case 166:
case 167:
case 168:
case 169:
case 170:
case 171:
case 172:
case 173:
case 174:
case 175:
case 176:
case 177:
case 178:
case 179:
case 180:
case 181:
case 182:
case 183:
case 184:
case 185:
case 186:
case 187:
case 188:
case 189:
case 190:
case 191:
{ s32 factor; s16 *dest; s32 quant,index;
count+=2; if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=2;
goto finish;
}

case 120:
case 121:
case 122:
case 123:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
goto finish;
}

case 104:
case 105:
case 106:
case 107:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=6;
index=scan[2];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=6;
goto finish;
}

case 92:
case 93:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}

case 84:
case 85:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[3];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}

case 76:
case 77:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}

case 68:
case 69:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=7;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*4)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=7;
goto finish;
}

case 62:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[4];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 58:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[4];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 54:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[5];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 50:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[5];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*2)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 46:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 quant=-quant;
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}

case 42:
{ s32 factor; s16 *dest; s32 quant,index;
 count+=8;
index=scan[1];
 M2C_FIELD(arg1,s32*,0x14)=index;
 dest=M2C_FIELD(arg1,s16**,0x1c)+index;
 quant=((((M2C_FIELD(arg1,s32*,0x24)*6)*M2C_FIELD(arg1,u8**,0x20)[index])>>4)-1)|1;
 
 *dest=(quant*M2C_FIELD(arg0,s16**,0x9b4)[index]+0x400)>>11;
 if(count>=32){count-=32;current=next<<count;next=*stream++;}else current<<=8;
goto finish;
}
default:goto finish;
}}
finish:
value=M2C_FIELD(arg1,s32*,0x14);if(value!=M2C_FIELD(arg1,s32*,0x10))value=-value;M2C_FIELD(arg1,s32*,0x14)=value;
 M2C_FIELD(arg0,u32*,0x980)=current;
 M2C_FIELD(arg0,u32*,0x984)=next;
 M2C_FIELD(arg0,s32*,0x988)=count;
 M2C_FIELD(arg0,u32**,0x98c)=stream;
 return M2C_FIELD(arg1,s32*,0x14);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern "C" s32 fn_80267624(void *mpv, MpvBlkPrm *prm) {
    u32 current, next, bits;
    u32 *stream;
    s32 count, index, quant, level, len, run, tmp;
    u32 top;
    s8 *scan;
    u32 entry;
    u32 e16;
    {
        u64 *blk = (u64 *) prm->coef;
        blk[0] = 0; blk[1] = 0; blk[2] = 0; blk[3] = 0; blk[4] = 0; blk[5] = 0; blk[6] = 0; blk[7] = 0;
        blk[8] = 0; blk[9] = 0; blk[10] = 0; blk[11] = 0; blk[12] = 0; blk[13] = 0; blk[14] = 0; blk[15] = 0;
    }
    count = M2C_FIELD(mpv, s32 *, 0x988);
    current = M2C_FIELD(mpv, u32 *, 0x980);
    next = M2C_FIELD(mpv, u32 *, 0x984);
    stream = M2C_FIELD(mpv, u32 **, 0x98C);
    bits = current;
    if (count) bits |= next >> (32 - count);
    if ((s32) bits < 0) {
        prm->sign = (bits >> 30) & 1;
        prm->level = 1;
        prm->run = 0;
        prm->len = 2;
    } else {
        bits <<= 1;
        top = bits >> 24;
        switch (top) {
        default:
            entry = M2C_FIELD(mpv, u32 **, 0x990)[top >> 1];
            run = entry & 0xFF;
            prm->run = run;
            if (run != 0x40) {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                prm->sign = (bits >> (33 - len)) & 1;
            } else {
                NI_ESCAPE();
            }
            goto decoded;
        case 4: case 5: case 6: case 7:
            prm->len = 11; bits >>= 22; e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            break;
        case 2: case 3:
            prm->len = 13; bits >>= 20; e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            break;
        case 1:
            prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1];
            break;
        case 0:
            bits <<= 8;
            if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
            else { bits <<= 1;
                if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } }
            break;
        }
        NI_STORE_ENTRY(e16, bits);
    }
decoded:
    count += prm->len;
    NI_ADVANCE(prm->len);
    scan = M2C_FIELD(mpv, s8 **, 0x9AC) + prm->run;
    prm->first = prm->last = *scan;
    NI_STORE_RL();
    for (;;) {
        bits = current;
        if (count) bits |= next >> (32 - count);
        switch (bits >> 24) {
        case 252: case 253: case 255:
            prm->last = scan[1];
            count += 6;
            NI_STORE(3, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(6);
            continue;
        case 248: case 249: case 251:
            prm->last = scan[1];
            count += 6;
            NI_STORE(3, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(6);
            continue;
        case 238: case 239:
            prm->last = scan[1];
            count += 7;
            NI_STORE(3, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 236: case 237:
            prm->last = scan[1];
            count += 7;
            NI_STORE(3, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 235:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 234:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 233:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(5, 1);
            NI_ADVANCE(8);
            continue;
        case 232:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(5, 0);
            NI_ADVANCE(8);
            continue;
        case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(3, 1);
            NI_ADVANCE(3);
            continue;
        case 220: case 221: case 223:
            prm->last = scan[1];
            count += 6;
            NI_STORE(3, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(6);
            continue;
        case 216: case 217: case 219:
            prm->last = scan[1];
            count += 6;
            NI_STORE(3, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(6);
            continue;
        case 206: case 207:
            prm->last = scan[1];
            count += 7;
            NI_STORE(3, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 204: case 205:
            prm->last = scan[1];
            count += 7;
            NI_STORE(3, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 203:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 202:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 201:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(5, 1);
            NI_ADVANCE(8);
            continue;
        case 200:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(5, 0);
            NI_ADVANCE(8);
            continue;
        case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199:
            scan += 1; prm->last = *scan;
            count += 3;
            NI_STORE(3, 0);
            NI_ADVANCE(3);
            continue;
        case 126: case 127:
            prm->last = scan[2];
            count += 7;
            NI_STORE(3, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 124: case 125:
            prm->last = scan[2];
            count += 7;
            NI_STORE(3, 1);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 119:
            prm->last = scan[2];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 118:
            prm->last = scan[2];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 112: case 113: case 114: case 115: case 116: case 117:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(3, 1);
            NI_ADVANCE(4);
            continue;
        case 110: case 111:
            prm->last = scan[2];
            count += 7;
            NI_STORE(3, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 108: case 109:
            prm->last = scan[2];
            count += 7;
            NI_STORE(3, 0);
            scan += 3; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 103:
            prm->last = scan[2];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 102:
            prm->last = scan[2];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 96: case 97: case 98: case 99: case 100: case 101:
            scan += 2; prm->last = *scan;
            count += 4;
            NI_STORE(3, 0);
            NI_ADVANCE(4);
            continue;
        case 95:
            prm->last = scan[3];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 94:
            prm->last = scan[3];
            count += 8;
            NI_STORE(3, 1);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 88: case 89: case 90: case 91:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(3, 1);
            NI_ADVANCE(5);
            continue;
        case 87:
            prm->last = scan[3];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 86:
            prm->last = scan[3];
            count += 8;
            NI_STORE(3, 0);
            scan += 4; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 80: case 81: case 82: case 83:
            scan += 3; prm->last = *scan;
            count += 5;
            NI_STORE(3, 0);
            NI_ADVANCE(5);
            continue;
        case 79:
            prm->last = scan[1];
            count += 8;
            NI_STORE(5, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 78:
            prm->last = scan[1];
            count += 8;
            NI_STORE(5, 1);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 72: case 73: case 74: case 75:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(5, 1);
            NI_ADVANCE(5);
            continue;
        case 71:
            prm->last = scan[1];
            count += 8;
            NI_STORE(5, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 70:
            prm->last = scan[1];
            count += 8;
            NI_STORE(5, 0);
            scan += 2; prm->last = *scan;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 64: case 65: case 66: case 67:
            scan += 1; prm->last = *scan;
            count += 5;
            NI_STORE(5, 0);
            NI_ADVANCE(5);
            continue;
        case 60: case 61: case 63:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(3, 1);
            NI_ADVANCE(6);
            continue;
        case 56: case 57: case 59:
            scan += 4; prm->last = *scan;
            count += 6;
            NI_STORE(3, 0);
            NI_ADVANCE(6);
            continue;
        case 52: case 53: case 55:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(3, 1);
            NI_ADVANCE(6);
            continue;
        case 48: case 49: case 51:
            scan += 5; prm->last = *scan;
            count += 6;
            NI_STORE(3, 0);
            NI_ADVANCE(6);
            continue;
        case 44: case 45: case 47:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(7, 1);
            NI_ADVANCE(6);
            continue;
        case 40: case 41: case 43:
            scan += 1; prm->last = *scan;
            count += 6;
            NI_STORE(7, 0);
            NI_ADVANCE(6);
            continue;
        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39:
            bits <<= 1;
            entry = M2C_FIELD(mpv, u32 **, 0x990)[bits >> 25];
            prm->run = entry & 0xFF;
            if ((entry & 0xFF) == 0x40) {
                NI_ESCAPE();
            } else {
                len = entry >> 16;
                prm->len = len;
                prm->level = (s8) (entry >> 8);
                prm->sign = (bits >> (33 - len)) & 1;
            }
            count += prm->len;
            NI_ADVANCE(prm->len);
            NI_COEF_PRM();
            continue;
        case 30: case 31:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 28: case 29:
            scan += 6; prm->last = *scan;
            count += 7;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 26: case 27:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(5, 1);
            NI_ADVANCE(7);
            continue;
        case 24: case 25:
            scan += 2; prm->last = *scan;
            count += 7;
            NI_STORE(5, 0);
            NI_ADVANCE(7);
            continue;
        case 22: case 23:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 20: case 21:
            scan += 7; prm->last = *scan;
            count += 7;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 18: case 19:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            continue;
        case 16: case 17:
            scan += 8; prm->last = *scan;
            count += 7;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            continue;
        case 15:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 14:
            scan += 9; prm->last = *scan;
            count += 8;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 13:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(9, 1);
            NI_ADVANCE(8);
            continue;
        case 12:
            scan += 1; prm->last = *scan;
            count += 8;
            NI_STORE(9, 0);
            NI_ADVANCE(8);
            continue;
        case 11:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            continue;
        case 10:
            scan += 10; prm->last = *scan;
            count += 8;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            continue;
        case 9:
            scan += 3; prm->last = *scan;
            count += 8;
            NI_STORE(5, 1);
            NI_ADVANCE(8);
            continue;
        case 8:
            scan += 3; prm->last = *scan;
            count += 8;
            NI_STORE(5, 0);
            NI_ADVANCE(8);
            continue;
        case 4: case 5: case 6: case 7:
            bits <<= 1;
            NI_ESCAPE();
            NI_COEF_PRM();
            count += prm->len;
            NI_ADVANCE(prm->len);
            continue;
        case 2: case 3:
            prm->len = 11;
            bits = (bits >> 21) & 0x3ff;
            count += 11;
            e16 = M2C_FIELD(mpv, s16 **, 0x994)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(11);
            NI_COEF_PRM();
            continue;
        case 1:
            prm->len = 13;
            bits = (bits >> 19) & 0xfff;
            count += 13;
            e16 = M2C_FIELD(mpv, s16 **, 0x998)[bits >> 1];
            NI_STORE_ENTRY(e16, bits);
            NI_ADVANCE(13);
            NI_COEF_PRM();
            continue;
        case 0:
            bits <<= 1;
            if (bits >> 24) { prm->len = 14; bits >>= 19; e16 = M2C_FIELD(mpv, s16 **, 0x99C)[bits >> 1]; }
            else { bits <<= 8;
                if ((s32) bits < 0) { prm->len = 15; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A0)[bits >> 1]; }
                else { bits <<= 1;
                    if ((s32) bits < 0) { prm->len = 16; bits = (bits >> 26) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A4)[bits >> 1]; }
                    else { prm->len = 17; bits = (bits >> 25) & 0x1F; e16 = M2C_FIELD(mpv, s16 **, 0x9A8)[bits >> 1]; } } }
            len = prm->len;
            NI_STORE_ENTRY(e16, bits);
            count += len;
            NI_ADVANCE(len);
            NI_COEF_PRM();
            continue;
        case 254:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            prm->last = scan[2];
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            break;
        case 250:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 1);
            prm->last = scan[2];
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            break;
        case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247:
            prm->last = scan[1];
            count += 5;
            NI_STORE(3, 1);
            NI_ADVANCE(5);
            break;
        case 222:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            prm->last = scan[2];
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            break;
        case 218:
            prm->last = scan[1];
            count += 8;
            NI_STORE(3, 0);
            prm->last = scan[2];
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            break;
        case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215:
            prm->last = scan[1];
            count += 5;
            NI_STORE(3, 0);
            NI_ADVANCE(5);
            break;
        case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191:
            count += 2;
            NI_ADVANCE(2);
            break;
        case 120: case 121: case 122: case 123:
            prm->last = scan[2];
            count += 6;
            NI_STORE(3, 1);
            NI_ADVANCE(6);
            break;
        case 104: case 105: case 106: case 107:
            prm->last = scan[2];
            count += 6;
            NI_STORE(3, 0);
            NI_ADVANCE(6);
            break;
        case 92: case 93:
            prm->last = scan[3];
            count += 7;
            NI_STORE(3, 1);
            NI_ADVANCE(7);
            break;
        case 84: case 85:
            prm->last = scan[3];
            count += 7;
            NI_STORE(3, 0);
            NI_ADVANCE(7);
            break;
        case 76: case 77:
            prm->last = scan[1];
            count += 7;
            NI_STORE(5, 1);
            NI_ADVANCE(7);
            break;
        case 68: case 69:
            prm->last = scan[1];
            count += 7;
            NI_STORE(5, 0);
            NI_ADVANCE(7);
            break;
        case 62:
            prm->last = scan[4];
            count += 8;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            break;
        case 58:
            prm->last = scan[4];
            count += 8;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            break;
        case 54:
            prm->last = scan[5];
            count += 8;
            NI_STORE(3, 1);
            NI_ADVANCE(8);
            break;
        case 50:
            prm->last = scan[5];
            count += 8;
            NI_STORE(3, 0);
            NI_ADVANCE(8);
            break;
        case 46:
            prm->last = scan[1];
            count += 8;
            NI_STORE(7, 1);
            NI_ADVANCE(8);
            break;
        case 42:
            prm->last = scan[1];
            count += 8;
            NI_STORE(7, 0);
            NI_ADVANCE(8);
            break;
        }
        break;
    }
    index = prm->last;
    if (index != prm->first) index = -index;
    prm->last = index;
    M2C_FIELD(mpv, u32 *, 0x980) = current;
    M2C_FIELD(mpv, u32 *, 0x984) = next;
    M2C_FIELD(mpv, s32 *, 0x988) = count;
    M2C_FIELD(mpv, u32 **, 0x98C) = stream;
    return prm->last;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void fn_8026B0A4(void) {

}

void fn_8026B0A8(void) {

}

void fn_8026B0AC(void) {

}

void fn_8026B0B0(void) {

}

#pragma use_lmw_stmw on
s32 fn_8026B0B4(void *arg0, s32 arg1p) {
    typedef struct { u8 *start; s32 size; } Range8026B0B4;
    typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Out8026B0B4;
    void fn_8026B214(void *, void **, void *, s16);
    u32 min;
    void **arg1 = (void **) arg1p;
    Range8026B0B4 range;
    Out8026B0B4 out;
    s32 sum;
    s32 ret;
    s16 h;

    sum = 0;
    min = 0x101;
    M2C_FIELD(arg0, s16 *, 0xC30) = 0;
    for (;;) {
        if (M2C_FIELD(arg0, s32 *, 0xDA8) != 0) {
            return 0;
        }
        ret = fn_8025975C(arg0, -1, arg1);
        if (ret != 0) {
            return fn_80257BE8(arg0, ret);
        }
        M2C_FIELD(*arg1, void (**)(void **, s32, s32, void *), 0x18)(arg1, 1, 0x7FFFFFFF, &range);
        M2C_FIELD(*arg1, void (**)(void **, s32, void *), 0x1C)(arg1, 1, &range);
        if (range.size >= 4 && (fn_802573D0(range.start) & 1)) {
            u32 v = M2C_FIELD(range.start, u8 *, 3) | 0x100;
            if (min <= v) {
                min = v;
            } else {
                M2C_FIELD(arg0, s32 *, 0xBE8)++;
                break;
            }
            h = M2C_FIELD(arg0, s16 *, 0xC30);
            M2C_FIELD(arg0, s16 *, 0xC30) = h + 1;
            fn_8026B214(arg0, arg1, &out, h);
            sum += out.unk8;
            if (out.unk14 == 0) {
                continue;
            }
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCD8) != M2C_FIELD(arg0, s32 *, 0xCE4)) {
        M2C_FIELD(arg0, s32 *, 0xBE8)++;
    }
    if (sum != 0) {
        M2C_FIELD(arg0, s32 *, 0xBE8) += sum;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8026B214(void *arg0, void **arg1, void *arg2, s16 arg3) {
    BufRange sp8;
    u32 acc,next;
    s32 bits;
    u32 *p;
    s32 t27,t26;
    u32 w1,first,addr,word;
    s32 val,mask;
    u32 *aligned;
    M2C_FIELD(arg2,s32*,0)=0;
    M2C_FIELD(arg2,s32*,4)=0;
    M2C_FIELD(arg2,s32*,8)=0;
    M2C_FIELD(arg2,s32*,0xc)=-1;
    M2C_FIELD(arg2,s32*,0x10)=-1;
    M2C_FIELD(arg2,s32*,0x14)=0;
    M2C_FIELD(arg0,s32*,0xDA4)=0;
    t27=M2C_FIELD(arg0,s32*,0xBE8);
    M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
    t26=M2C_FIELD(arg0,s32*,0xBEC);
    M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
    addr=M2C_FIELD(arg0,u32*,0xD2C);
    aligned=(u32*)(addr&~3);
    bits=(addr-(u32)aligned)*8;
    first=aligned[0];
    word=first<<bits;
    w1=aligned[1];
    if(bits!=0) {
        word|=w1>>(0x20-bits);
        acc=w1<<bits;
    } else {
        acc=w1;
    }
    val=(u8)word-1;
    next=aligned[2];
    M2C_FIELD(arg0,s32*,0xCE0)=-1;
    M2C_FIELD(arg0,s32*,0xCDC)=val;
    M2C_FIELD(arg0,s32*,0xCD8)=val*M2C_FIELD(arg0,s32*,0xB64)-1;
    p=aligned+3;
    if(bits>=0x1b) {
        bits-=0x1b;
        if(bits!=0) {
            acc|=next>>(5-bits);
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next<<bits;
        } else {
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next;
        }
        next=*p++;
    } else {
        M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
        acc<<=5;
        bits+=5;
    }
    fn_80256B00((u8*)arg0+0xC90);
    fn_80256B00((u8*)arg0+0xCB4);
    fn_80256B18(arg0);
    for(;;) {
        if(!(acc>>31)) {
            bits++;
            if(bits>=32) { bits-=32; p++; }
            break;
        }
        bits+=9;
        if(bits>=32) { bits-=32; acc=next<<bits; next=*p++; }
        else acc<<=9;
        if(M2C_FIELD(arg0,s32*,0xD30)>(s32)(((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C))) continue;
        return;
    }
    mask=bits&7;
    M2C_FIELD(arg0,s32*,0xD34)=mask;
    fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits-mask+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
    M2C_FIELD(arg0,void (**)(void*,void**),0xC60)(arg0,arg1);
    if(M2C_FIELD(arg0,s32*,0xCD8)>=M2C_FIELD(arg0,s32*,0xCE4)) M2C_FIELD(arg2,s32*,0x14)=1;
    M2C_FIELD(arg2,s32*,0)=M2C_FIELD(arg0,s32*,0xBE8)-t27;
    M2C_FIELD(arg2,s32*,4)=M2C_FIELD(arg0,s32*,0xBEC)-t26;
    M2C_FIELD(arg2,s32*,8)=M2C_FIELD(arg0,s32*,0xDA4);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8026B490(void) {
s32 fn_8026C168(void);
f64 fn_80224028(f64);
typedef struct {s32 handle; s32 pad; f64 fwd[8][8]; f64 inv[8][8];} DctTable;
extern DctTable lbl_80473A50;
extern const f64 lbl_803D1620[];
f64 *inverse;
const f64 *k=lbl_803D1620;
DctTable *t=&lbl_80473A50;
f64 *forward;
s32 offset;
f64 *row;
f64 *col;
f64 scale,v;
s32 i,j;
union {f64 d; s32 w[2];} uj, ui;
t->handle=fn_8026C168();
forward=&t->fwd[0][0];
inverse=&t->inv[0][0];

for(i=0,offset=0;i<8;i++,offset+=8){
scale=i==0?k[0]:k[1];
row=forward;
col=(f64 *)((u8 *)inverse+offset);
for(j=0;j<8;j++){
ui.w[1]=i^0x80000000; ui.w[0]=0x43300000;
uj.w[1]=j^0x80000000; uj.w[0]=0x43300000;
v=scale*fn_80224028(k[2]*(ui.d-k[3])*(k[1]+(uj.d-k[3])));
*row++=v;
*col=v;
col+=8;
}
forward+=8;
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void fn_8026B588(f64 *arg0, f64 *arg1, f64 mtx[8][8]) {
extern const f64 lbl_803D1640[];
f64 tmp[64];
s32 i,j,k;
f64 sum;
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*arg0[i*8+k]; tmp[i*8+j]=sum; } }
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*tmp[k*8+i]; arg1[j*8+i]=sum; } }
}

#pragma dont_inline off
void fn_8026B7B4(void) {
 s32 fn_8026C168(void);
 void fn_8026B944(void);
 f64 scale2,two52,bias,scale1,row,product;
 s32 i,j;
 CriCoefficientTables *t=(CriCoefficientTables*)lbl_80473E58;
 const f64 *c=lbl_803D1648;
 f64 *products;
 s16 *scaled1,*scaled2;
 t->handle=fn_8026C168();
 products=&t->products[0][0];scaled1=&t->scaled1[0][0];scaled2=&t->scaled2[0][0];
 scale1=c[11];bias=c[10];two52=c[13];scale2=c[12];
 for(i=0;i<8;i++) {
 row=c[i];
 for(j=0;j<8;j++) {
 product=row*c[j];
 products[i*8+j]=product;
 scaled1[i*8+j]=CriFloorCoefficient(scale1*product+bias,two52);
 scaled2[i*8+j]=CriFloorCoefficient(scale2*product+bias,two52);
 }
 }
 fn_8026B944();
}
#pragma dont_inline reset
void fn_8026B920(void *arg0) {
    M2C_UNK memcpy();
    extern u8 lbl_80474060[];

    memcpy(arg0, lbl_80474060, 0x80);
}

void fn_8026B930(void *arg0, s32 arg1) {
    void fn_8026BE60();
    void fn_8026BCBC();

    if (arg1 < 0) {
        fn_8026BE60(arg0, -arg1);
        return;
    }
    fn_8026BCBC(arg0, arg1);
}

#pragma push
#pragma opt_common_subs off
void fn_8026B944(void) {
M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
extern s16 lbl_80474160[];
extern u8 lbl_80474060[];
struct { s16 temp[64]; f64 output[64], input[64]; CriIntFloat80231BE4 number; } work;
s16 *row;
s32 i,j; struct {s16 *p;} quant; struct {f64 *p;} in,out;
const f64 *c=lbl_803D1648;
memset(lbl_80474160,0,0x2000);
fn_8026B490();
row=lbl_80474160;
for(i=0;i<64;i++,row+=64) {
for(j=0,quant.p=(s16*)lbl_80474060,in.p=work.input;j<64;quant.p++,in.p++,j++) {
if(j==i) *in.p=c[14]/(work.number.words[0]=0x43300000, work.number.words[1]=(u32)*quant.p^0x80000000,work.number.d-c[13]);
else *in.p=c[15];
}
((void (*)(f64*,f64*))fn_8026B588)(work.input,work.output);
for(j=0,out.p=work.output;j<64;out.p++,j++) {
f64 x;
s32 v;
if(*out.p>=c[15]) {
x=c[10]+*out.p;
if ((work.number.words[0]=0x43300000,work.number.words[1]=(u32)(s32)x^0x80000000,work.number.d-c[13]) > x) v=(s32)x-1; else v=(s32)x;
row[j]=v;
} else {
x=c[10]+-*out.p;
if ((work.number.words[0]=0x43300000,work.number.words[1]=(u32)(s32)x^0x80000000,work.number.d-c[13]) > x) v=(s32)x-1; else v=(s32)x;
row[j]=-v;
}
}
{struct {s16 *p;} src,dst;
src.p=row;dst.p=work.temp;
for(j=0;j<64;j++) *dst.p++=*src.p++;
dst.p=work.temp;
for(j=0;j<64;j++) *--src.p=*dst.p++;
}
}
}
#pragma pop

void fn_8026BCBC(void *arg0, s32 arg1) {
    extern s16 lbl_80474160[];
    u32 *p;
    s16 *q;
    s16 *c;
    s32 i;
    s32 s;
    s32 v;
    s32 t;

    if (arg1 == 0) {
        v = M2C_FIELD(arg0, s16 *, 0);
        if (v < 0) {
            v = -v;
            v = -((u32) (v + 0x20) >> 6);
        } else {
            v = (u32) (v + 0x20) >> 6;
        }
        p = (u32 *) arg0 + 0x20;
        for (i = 0; i < 0x20; i++) {
            *--p = (v << 16) | (v & 0xFFFF);
        }
        return;
    }
    s = ((s16 *) arg0)[arg1];
    c = lbl_80474160 + arg1 * 0x40;
    q = (s16 *) ((u8 *) arg0 + 0x80);
    arg1 = 0x10;
    do {
        t = c[0] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[1] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[2] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[3];
        c += 4;
        t = t * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
    } while (--arg1 != 0);
    return;
}

#pragma use_lmw_stmw on
void fn_8026BE60(s16 *blk) {
    s32 i;
    s32 x6, x4, x3, x2, x0;
struct {s32 v;} x7, x5;
    s32 x1;
    s32 z13, z12, z11, z10, z5;
    s32 t13, t12, t11, t10, t3, t2, t1, t0;
    s32 tmp7, tmp6;
    s16 *p;
    s32 tmp5, tmp4;
    u32 dc;

    p = blk;
    for (i = 0; i < 8; i++, p += 8) {
        x1 = p[1];
        x0 = p[0];
        if (x1 == 0 && (((u32 *)p)[1] | ((u32 *)p)[2] | ((u32 *)p)[3]) == 0) {
            if (x0 != 0) {
                dc = (x0 << 16) | (u16)x0;
                ((u32 *)p)[3] = dc;
                ((u32 *)p)[2] = dc;
                ((u32 *)p)[1] = dc;
                ((u32 *)p)[0] = dc;
            }
            continue;
        }
        x7.v = p[7];
        x3 = p[3];
        x5.v = p[5];
        x2 = p[2];
        x6 = p[6];
        x4 = p[4];
        z12 = x1 - x7.v;
        z10 = x5.v - x3;
        z13 = x3 + x5.v;
        z11 = x1 + x7.v;
        t12 = x2 - x6;
        t13 = x6 + x2;
        z5 = (z10 - z12) * 0xC3EF;
        tmp7 = (z13 + z11) << 16;
        tmp6 = z12 * 0x11518 - z5 - tmp7;
        tmp5 = (z11 - z13) * 0x16A0A - tmp6;
        tmp4 = -((z5 - z10 * 0x29CF6) + tmp5);

        x0 <<= 16;
        x4 <<= 16;
        t10 = x0 + x4;
        t11 = x0 - x4;
        t13 <<= 16;
        t12 = t12 * 0x16A0A - t13;
        t0 = t10 + t13;
        t3 = t10 - t13;
        t1 = t11 + t12;
        t2 = t11 - t12;

        p[0] = (t0 + tmp7 + 0x8000) >> 16;
        p[1] = (t1 + tmp6 + 0x8000) >> 16;
        p[2] = (t2 + tmp5 + 0x8000) >> 16;
        p[3] = (t3 + tmp4 + 0x8000) >> 16;
        p[4] = (t3 - tmp4 + 0x8000) >> 16;
        p[5] = (t2 - tmp5 + 0x8000) >> 16;
        p[6] = (t1 - tmp6 + 0x8000) >> 16;
        p[7] = (t0 - tmp7 + 0x8000) >> 16;
    }

    p = blk;
    i = 9;
    while (i--) {
        x1 = p[8];
        x7.v = p[56];
        x3 = p[24];
        x5.v = p[40];
        x2 = p[16];
        x6 = p[48];
        x0 = p[0] << 16;
        x4 = p[32] << 16;
        z12 = x1 - x7.v;
        z10 = x5.v - x3;
        z13 = x3 + x5.v;
        z11 = x1 + x7.v;
        t12 = x2 - x6;
        t13 = x6 + x2;
        z5 = (z10 - z12) * 0xC3EF;
        tmp7 = (z13 + z11) << 16;
        tmp6 = z12 * 0x11518 - z5 - tmp7;
        tmp5 = (z11 - z13) * 0x16A0A - tmp6;
        tmp4 = -((z5 - z10 * 0x29CF6) + tmp5);

        t10 = x0 + x4;
        t11 = x0 - x4;
        t13 <<= 16;
        t12 = t12 * 0x16A0A - t13;
        t0 = t10 + t13;
        t3 = t10 - t13;
        t1 = t11 + t12;
        t2 = t11 - t12;

        p[0] = (t0 + tmp7 + 0x200000) >> 22;
        p[8] = (t1 + tmp6 + 0x200000) >> 22;
        p[16] = (t2 + tmp5 + 0x200000) >> 22;
        p[24] = (t3 + tmp4 + 0x200000) >> 22;
        p[32] = (t3 - tmp4 + 0x200000) >> 22;
        p[40] = (t2 - tmp5 + 0x200000) >> 22;
        p[48] = (t1 - tmp6 + 0x200000) >> 22;
        p[56] = (t0 - tmp7 + 0x200000) >> 22;
        p++;
    }
}

s32 fn_8026C168(void) {
extern const u8 lbl_803D16C8[];
extern const void *lbl_80476168[];
lbl_80476168[0]=lbl_803D16C8;
return (s32)lbl_803D16C8;
}

#pragma use_lmw_stmw reset

void fn_8026C17C(s32 arg0, s32 arg1) {
    extern s32 lbl_80476160[8];
    extern s32 lbl_80476164[8];

    lbl_80476160[0] = arg0;
    lbl_80476164[0] = arg1;
}

void fn_8026C190(void *dst, const void *src, u32 size) {
    M2C_UNK memcpy();
    memcpy(dst, src, size);
}

void fn_8026C194(void) {

}

void fn_8026C198(void) {

}

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();
    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE8) = arg2;
    }
}

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    }
}

void fn_8026C244(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF8) = arg2;
    }
}

#pragma push
#pragma use_lmw_stmw on
void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 fn_8026DCA4(void *, s32);
    s32 fn_8026DDDC();

    *arg3 = 0;
    *arg4 = 0;
    if (fn_8026DDDC() != 0) {
        fn_8026DCA4(NULL, 0xFF020301);
        return;
    }
    M2C_FIELD(arg0, void (**)(void *, s32, s32, s32 *, s32 *), 0xD4)(arg0, arg1, arg2, arg3, arg4);
}

s32 fn_8026C428(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    void fn_8026C508(void *, u8 *, s32 *);
    void fn_8026C77C(void *, u8 *, s32 *);
    void fn_8026CC70(void *, u8 *, s32 *, s32);
    s32 fn_8026D440(u8 *);
    s32 result;
    s32 value;
    void (*cb)(s32, u8, s32, s32);

    result = 0;
    *arg3 = 0;
    value = fn_8026D440(arg1);
    *arg4 = value;
    switch (value) {
    case 0x10000:
        fn_8026C508(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x20000:
        fn_8026C77C(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x40000:
        fn_8026CC70(arg0, arg1, arg3, M2C_FIELD(arg0, s32 *, 0x10));
        cb = M2C_FIELD(arg0, void (**)(s32, u8, s32, s32), 0xF4);
        if (cb != NULL) {
            cb(M2C_FIELD(arg0, s32 *, 0xF8), (u8) M2C_FIELD(arg0, s32 *, 0xB8),
               M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC));
        }
        break;
    }
    return result;
}

void fn_8026C508(void *arg0,u8 *arg1,s32 *arg2) {
 u32 *p;
 s32 bits;
 u32 word,next;
 u32 flag,rate,high,middle,low;
 u32 address=(u32)(arg1+4);
 p=(u32 *)(address&~3);
 bits=(address-(u32)p)*8;
 word=*p++; next=*p++; word<<=bits;
if(bits>=30) { bits-=30; if(bits!=0) {word|=next>>1; flag=word>>30; word=next<<1;} else {flag=word>>30;word=next;} next=*p++;} else {flag=word>>30;word<<=2;bits+=2;}
bits+=2; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=2;
if(bits>=29) { bits-=29; if(bits!=0) {word|=next>>(3-bits); high=word>>29; word=next<<bits;} else {high=word>>29;word=next;} next=*p++;} else {high=word>>29;word<<=3;bits+=3;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); middle=word>>17; word=next<<bits;} else {middle=word>>17;word=next;} next=*p++;} else {middle=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); low=word>>17; word=next<<bits;} else {low=word>>17;word=next;} next=*p++;} else {low=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=10) { bits-=10; if(bits!=0) {word|=next>>(22-bits); rate=word>>10; word=next<<bits;} else {rate=word>>10;word=next;} next=*p++;} else {rate=word>>10;word<<=22;bits+=22;}
M2C_FIELD(arg0,u64 *,0x18)=((u64)high<<30)|((u64)middle<<15)|low;
 M2C_FIELD(arg0,s32 *,0x20)=flag==0;
 M2C_FIELD(arg0,u32 *,0x24)=rate;
 *arg2=12;
}

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw off
void fn_8026C77C(void *arg0, u8 *arg1, s32 *arg2) {
    s32 fn_8026D440(u8 *);
    u8 sp8[0xD8];
    s32 bits;
    u32 word;
    void (*temp_r12)(s32, CriHeaderC77C *);
    s32 temp_r0;
    u8 *temp_r8;
    u32 temp_r5;
    u32 var_r10;
    u32 bitFlag;
    u32 var_r31;
    u32 var_r7;
    u32 *var_r8;
    u32 var_r12;
    void *temp_r28;

    temp_r0 = (s32)(arg1 + 4);
    temp_r8 = (u8 *)(temp_r0 & 0xFFFFFFFC);
    bits = (temp_r0 - (s32)temp_r8) * 8;
    var_r7 = M2C_FIELD(temp_r8,u32*,0x4);
    var_r8 = (u32 *)(temp_r8 + 8);
    word = M2C_FIELD(temp_r8,u32*,0x0) << bits;
    if (bits >= 0x10) {
        bits = bits - 0x10;
        if (bits != 0) {
            word |= var_r7 >> (0x10 - bits);
            word >>= 0x10;
            M2C_FIELD(arg0,u32*,0x28) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x28) = (u32) (word >> 0x10U);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x28) = (u32) (word >> 0x10U);
        word = word << 0x10;
        bits = bits + 0x10;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0xA) {
        bits = bits - 0xA;
        if (bits != 0) {
            word |= var_r7 >> (0x16 - bits);
            word >>= 0xA;
            M2C_FIELD(arg0,u32*,0x2C) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x2C) = (u32) (word >> 0xAU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x2C) = (u32) (word >> 0xAU);
        word = word << 0x16;
        bits = bits + 0x16;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0x1A) {
        bits = bits - 0x1A;
        if (bits != 0) {
            word |= var_r7 >> (6 - bits);
            word >>= 0x1A;
            M2C_FIELD(arg0,u32*,0x30) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x30) = (u32) (word >> 0x1AU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x30) = (u32) (word >> 0x1AU);
        word = word << 6;
        bits = bits + 6;
    }
    M2C_FIELD(arg0,u32*,0x38) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x3C) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x40) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    M2C_FIELD(arg0,u32*,0x44) = (u32) (word >> 0x1FU);
    if (bits == 0x1F) {
        word = var_r7;
        var_r7 = *var_r8;
        bits = 0;
        var_r8++;
    } else {
        word = word * 2;
        bits = bits + 1;
    }
    bits = bits + 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        word = var_r7 << bits;
        var_r7 = *var_r8;
        var_r8++;
    } else {
        word = word * 2;
    }
    if (bits >= 0x1B) {
        bits = bits - 0x1B;
        if (bits != 0) {
            word |= var_r7 >> (5 - bits);
            word >>= 0x1B;
            M2C_FIELD(arg0,u32*,0x34) = word;
            word = var_r7 << bits;
        } else {
            M2C_FIELD(arg0,u32*,0x34) = (u32) (word >> 0x1BU);
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        M2C_FIELD(arg0,u32*,0x34) = (u32) (word >> 0x1BU);
        word = word << 5;
        bits = bits + 5;
    }
    if (bits >= 0x18) {
        bits = bits - 0x18;
        if (bits != 0) {
            word |= var_r7 >> (8 - bits);
            word >>= 0x18;
            var_r31 = word;
            word = var_r7 << bits;
        } else {
            var_r31 = word >> 0x18U;
            word = var_r7;
        }
        var_r7 = *var_r8;
        var_r8++;
    } else {
        var_r31 = word >> 0x18U;
        word = word << 8;
        bits = bits + 8;
    }
    M2C_FIELD(sp8,s32*,12) = 0;
loop_52:
    if ((word >> 0x1FU) != 0) {
        if (bits >= 0x18) {
            bits = bits - 0x18;
            if (bits != 0) {
                word |= var_r7 >> (8 - bits);
            word >>= 0x18;
            var_r10 = word;
                word = var_r7 << bits;
            } else {
                var_r10 = word >> 0x18U;
                word = var_r7;
            }
            var_r7 = *var_r8;
            var_r8++;
        } else {
            var_r10 = word >> 0x18U;
            word = word << 8;
            bits = bits + 8;
        }
        bits = bits + 2;
        if (bits >= 0x20) {
            bits -= 0x20;
            word = var_r7 << bits;
            var_r7 = *var_r8;
            var_r8++;
        } else {
            word = word * 4;
        }
        bitFlag=word >> 31;
        if (bits == 0x1F) {
            word = var_r7;
            var_r7 = *var_r8;
            bits = 0;
            var_r8++;
        } else {
            word = word * 2;
            bits = bits + 1;
        }
        if (bits >= 0x13) {
            bits = bits - 0x13;
            if (bits != 0) {
                word |= var_r7 >> (0xD - bits);
            word >>= 0x13;
            var_r12 = word;
                word = var_r7 << bits;
            } else {
                var_r12 = word >> 0x13U;
                word = var_r7;
            }
            var_r7 = *var_r8;
            var_r8++;
        } else {
            var_r12 = word >> 0x13U;
            word = word << 0xD;
            bits = bits + 0xD;
        }
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u8*,16) = (s8) var_r10;
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u8*,17) = (s8) bitFlag;
        M2C_FIELD(sp8+M2C_FIELD(sp8,s32*,12)*4,u16*,18) = (s16) var_r12;
        M2C_FIELD(sp8,s32*,12) += 1;
        goto loop_52;
    }
    temp_r28 = (u8 *)var_r8 + ((s32) (bits + 7) >> 3) - 8;
    *arg2 = (u8 *)temp_r28 - arg1;
    if ((fn_8026D440(temp_r28) == 0) && ((u32)fn_8026D440((u8 *)temp_r28 + 1) == 0x40000U)) {
        *arg2 += 1;
    }
    temp_r12 = M2C_FIELD(arg0,void (**)(s32,CriHeaderC77C*),0xE4);
    if (temp_r12) {
        M2C_FIELD(sp8,u32*,0) = M2C_FIELD(arg0,u32*,0x2C);
        sp8[4] = (s8) M2C_FIELD(arg0,u32*,0x30);
        sp8[5] = (s8) M2C_FIELD(arg0,u32*,0x38);
        sp8[6] = (s8) M2C_FIELD(arg0,u32*,0x3C);
        sp8[7] = (s8) M2C_FIELD(arg0,u32*,0x40);
        sp8[8] = (s8) M2C_FIELD(arg0,u32*,0x44);
        temp_r5 = M2C_FIELD(arg0,u32*,0x34);
        sp8[9] = (s8) temp_r5;
        sp8[10] = (var_r31 >> 7U) & 1;
        sp8[11] = var_r31 & 0x7F;
        temp_r12(M2C_FIELD(arg0,s32*,0xE8), (CriHeaderC77C *)sp8);
    }
}

void fn_8026CC70(void *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    s32 *o = (s32 *)arg0;
    s32 t0, aligned, bp, bytes;
    u32 buf, nx;
    u8 *rp;
    s32 h, f1, f2, st, k, speed;
    u32 v,a1,a2,b2,c2,b1,a3,c1,c3,b3;

    t0 = (s32)arg1 + 3;
    aligned = t0 & 0xFFFFFFFC;
    bp = (t0 - aligned) * 8;
    buf = *(u32 *)aligned;
    nx = *(u32 *)(aligned + 4);
    rp = (u8 *)(aligned + 8);
    buf <<= bp;
    if (bp >= 0x18) {
        bp -= 0x18;
        if (bp != 0) {
            buf |= nx >> (8 - bp);
                h = buf >> 0x18;
            buf = nx << bp;
        } else {
            h = buf >> 0x18;
            buf = nx;
        }
        nx = *(u32 *)rp;
        rp += 4;
    } else {
        h = buf >> 0x18;
        buf = buf << 8;
        bp += 8;
    }
    o[0x2E] = h;
    if ((u32)(f2 = h - 0xE0) <= 0xF) {
        f1 = 1;
    } else if ((u32)(f2 = h - 0xC0) <= 0x1F) {
        f1 = 0;
    } else if (h == 0xBD) {
        f1 = 2; f2 = 1;
    } else if (h == 0xBF) {
        f1 = 2; f2 = 2;
    } else if (h == 0xBE) {
        f1 = 3; f2 = 0;
    } else {
        f1 = 4; f2 = 0;
    }
    o[0x2F] = f1;
    o[0x30] = f2;
    if (arg3 == 2) {
        if (bp >= 0x10) {
            bp -= 0x10;
            if (bp != 0) {
                buf |= nx >> (0x10 - bp);
                o[0x31] = buf >> 0x10;
                buf = nx << bp;
            } else {
                o[0x31] = buf >> 0x10;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            o[0x31] = buf >> 0x10;
            buf = buf << 0x10;
            bp += 0x10;
        }
        k = 6;
    } else {
        if (bp != 0) {
            o[0x31] = buf | (nx >> (0x20 - bp));
            buf = nx << bp;
        } else {
            o[0x31] = buf;
            buf = nx;
        }
        nx = *(u32 *)rp;
        k = 8;
        rp += 4;
    }
    if ((u32)(h - 0xBE) <= 1) {
        *arg2 = k;
        o[0x33] = o[0x31];
        return;
    }
    for (;;) {
        v = buf >> 0x18;
        if (bp > 0x18) v |= nx >> (0x38 - bp);
        if (v == 0xFF) {
            bp += 8;
            if (bp >= 0x20) {
                bp -= 0x20;
                buf = nx << bp;
                nx = *(u32 *)rp;
                rp += 4;
            } else {
                buf <<= 8;
            }
            continue;
        }
        break;
    }
    v = buf >> 0x1E;
    if (bp > 0x1E) v |= nx >> (0x3E - bp);
    if (v == 1) {
        bp += 2;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 4;
        }
        st = buf >> 31;
        if (bp == 0x1F) {
            buf = nx;
            nx = *(u32 *)rp;
            bp = 0;
            rp += 4;
        } else {
            buf *= 2;
            bp += 1;
        }
        if (bp >= 0x13) {
            bp -= 0x13;
            if (bp != 0) {
                buf |= nx >> (0xD - bp);
                speed = buf >> 0x13;
                buf = nx << bp;
            } else {
                speed = buf >> 0x13;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            speed = buf >> 0x13;
            buf = buf << 0xD;
            bp += 0xD;
        }
        speed = speed << 7;
        if (st != 0) {
            speed *= 8;
        }
        o[0x32] = speed;
    }
    v = buf >> 0x1C;
    if (bp > 0x1C) v |= nx >> (0x3C - bp);
    if (v == 2) {

        bp += 4;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a1 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a1 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a1 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b1 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b1 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b1 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c1 = buf >> 0x11;
            } else {
                c1 = buf >> 0x11;
            }
            rp += 4;
        } else {
            c1 = buf >> 0x11;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        M2C_FIELD(arg0,u64*,0xA8) = ((u64)(u32)a1 << 30) | ((u64)(u32)b1 << 15) | (u32)c1;
        o[0x2D] = -1;
        o[0x2C] = -1;
    } else if (v == 3) {

        bp += 4;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a2 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a2 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a2 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b2 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b2 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b2 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c2 = buf >> 0x11;
                buf = nx << bp;
            } else {
                c2 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            c2 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        bp += 4;
        M2C_FIELD(arg0,u64*,0xA8) = ((u64)(u32)a2 << 30) | ((u64)(u32)b2 << 15) | (u32)c2;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 0x10;
        }
        if (bp >= 0x1D) {
            bp -= 0x1D;
            if (bp != 0) {
                buf |= nx >> (3 - bp);
                a3 = buf >> 0x1D;
                buf = nx << bp;
            } else {
                a3 = buf >> 0x1D;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            a3 = buf >> 0x1D;
            buf = buf * 8;
            bp += 3;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                b3 = buf >> 0x11;
                buf = nx << bp;
            } else {
                b3 = buf >> 0x11;
                buf = nx;
            }
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            b3 = buf >> 0x11;
            buf = buf << 0xF;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            buf = nx << bp;
            nx = *(u32 *)rp;
            rp += 4;
        } else {
            buf *= 2;
        }
        if (bp >= 0x11) {
            bp -= 0x11;
            if (bp != 0) {
                buf |= nx >> (0xF - bp);
                c3 = buf >> 0x11;
            } else {
                c3 = buf >> 0x11;
            }
            rp += 4;
        } else {
            c3 = buf >> 0x11;
            bp += 0xF;
        }
        bp += 1;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        M2C_FIELD(arg0,u64*,0xB0) = ((u64)(u32)a3 << 30) | ((u64)(u32)b3 << 15) | (u32)c3;
    } else {
        bp += 8;
        if (bp >= 0x20) {
            bp -= 0x20;
            rp += 4;
        }
        o[0x2B] = -1;
        o[0x2A] = -1;
        o[0x2D] = -1;
        o[0x2C] = -1;
    }
    bytes = (rp + ((bp + 7) >> 3) - 8) - arg1;
    *arg2 = bytes;
    o[0x33] = o[0x31] + k - bytes;
}

#pragma pop

#pragma dont_inline off
s32 fn_8026D440(u8 *arg0) {
    u8 value;

    if (arg0[0] == 0 && arg0[1] == 0 && arg0[2] == 1) {
        value = arg0[3];
        switch (value) {
        case 0xB9:
            return 0x80000;
        case 0xBA:
            return 0x10000;
        case 0xBB:
            return 0x20000;
        default:
            if (value >= 0xBC) {
                return 0x40000;
            }
        }
    }
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer on
s32 fn_8026D4B4(s32 arg0,s32 size,s32 mask) {
u8 *data=(u8*)arg0;
u8 *result;
if(mask==-1) goto any;
if((u32)mask==0x80000) goto endcode;
if((u32)mask==0x10000) goto pack;
if((u32)mask==0x20000) goto system;
if((u32)mask==0xffff0000) goto all;
if((u32)mask==0x40000) goto packet;
goto general;
any:result=CriFindPrefix(data,size);return (s32)result;
endcode:result=CriFindCode(data,size,0xb9);return (s32)result;
pack:result=CriFindCode(data,size,0xba);return (s32)result;
system:result=CriFindCode(data,size,0xbb);return (s32)result;
all:result=CriFindPacketRange(data,size,0xb9);return (s32)result;
packet:result=CriFindPacketRange(data,size,0xbc);return (s32)result;
general:result=CriFindPacketMask(data,size,mask);return (s32)result;
}
#pragma pop

void fn_8026D804(void) {

}

void fn_8026D808(void) {

}

#pragma push
#pragma dont_inline on
s32 fn_8026D80C(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[4];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020201);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x18);
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_8026D884(void *arg0, void *arg1, s32 arg2) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = ((Info *) ((u8 *) arg0 + 0x48))[arg2];
    return 0;
}
#pragma pop

#pragma pop

s32 fn_8026D930(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x28);
    return 0;
}

s32 fn_8026D9C8(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[10];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020203);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0xA8);
    return 0;
}

#pragma opt_dead_code off
s32 fn_8026DA70(s32 arg0, void *arg1) {
    extern void *lbl_80476170[];
    extern void *lbl_80476174[];
    extern const u8 lbl_803D1720[];
    void fn_80286564(void *, s32, u32);
    s32 *p;
    s32 sp8;
    s32 i;

    sp8 = 0x01020304;
    lbl_80476170[0] = (void *) lbl_803D1720;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    lbl_80476174[0] = arg1;
    fn_80286564(arg1, 0, (u32)((arg0 - 1) * 0x130 + 0x140) >> 2);
    p = (s32 *) lbl_80476174[0];
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    M2C_FIELD(*(void *volatile *) &lbl_80476174[0], s32 *, 0xC) = arg0;
    p = (s32 *) ((u8 *) (*(void *volatile *) &lbl_80476174[0]) + 0x10);
    return CriInitSlotsStart8026DA70(p,arg0) ? 0 : CriStart8026DA70();
}
#pragma opt_dead_code reset
void fn_8026DBE0(void) {
 extern void *lbl_80476174[];
 s32 *p;
 s32 i;
 s32 n;
 u8 *base;
 s32 err;
 void (*cb)(s32,s32);
 n=M2C_FIELD(lbl_80476174[0],s32 *,0xC);
 p=(s32 *)((u8 *)lbl_80476174[0]+0x10);
 for(i=0;i<n;p=(s32 *)((u8 *)p+0x130),i++) {
 if(*p==1) continue;
 if(inline_8026DDDC(p)!=0) {
 err=0xFF020103;
 base=lbl_80476174[0];
 M2C_FIELD(base,u32 *,8)=err;
 cb=M2C_FIELD(base,void (**)(s32,s32),0);
 if(cb!=NULL) cb(M2C_FIELD(base,s32 *,4),err);
 } else { *p=1; }
 }
 fn_8026C198();
 fn_8026D808();
}
#pragma use_lmw_stmw reset

s32 fn_8026DCA4(void *arg0, s32 arg1) {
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

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2) {
    extern void *lbl_80476174[];

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], void (**)(s32), 0) = arg1;
        M2C_FIELD(lbl_80476174[0], s32 *, 4) = arg2;
    } else {
        if (inline_8026DDDC(arg0) != 0) {
            void *base = lbl_80476174[0];
            void (*callback)(s32, s32);
            M2C_FIELD(base, s32 *, 8) = 0xFF020101;
            callback = M2C_FIELD(base, void (**)(s32, s32), 0);
            if (callback != NULL) callback(M2C_FIELD(base, s32 *, 4), 0xFF020101);
            return 0xFF020101;
        }
        M2C_FIELD(arg0, void (**)(s32), 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 0;
}

s32 fn_8026DDDC(void *arg0) {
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

s32 fn_8026DE10(void) {
    s32 fn_8026DE60(void *);
    void *entry;

    entry = inline_8026DE10();
    if (entry == NULL) {
        return 0;
    }
    return fn_8026DE60(entry);
}

s32 fn_8026DE60(void *arg0) {
 void fn_80286564(void *,s32,u32);
 s32 fn_8026C31C(void *,u8 *,s32,s32 *,s32 *);
 fn_80286564(arg0,0,0x4C);
M2C_FIELD(arg0,s32*,0)=2;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,s32*,16)=2;
M2C_FIELD(arg0,s32*,28)=-1;
M2C_FIELD(arg0,s32*,24)=-1;
M2C_FIELD(arg0,s32*,32)=-1;
M2C_FIELD(arg0,s32*,36)=-1;
M2C_FIELD(arg0,s32*,40)=-1;
M2C_FIELD(arg0,s32*,44)=-1;
M2C_FIELD(arg0,s32*,48)=-1;
M2C_FIELD(arg0,s32*,52)=-1;
M2C_FIELD(arg0,s32*,56)=-1;
M2C_FIELD(arg0,s32*,60)=-1;
M2C_FIELD(arg0,s32*,64)=-1;
M2C_FIELD(arg0,s32*,68)=-1;
M2C_FIELD(arg0,s32*,72)=-1;
M2C_FIELD(arg0,s32*,76)=-1;
M2C_FIELD(arg0,s32*,80)=-1;
M2C_FIELD(arg0,s32*,84)=-1;
M2C_FIELD(arg0,s32*,88)=-1;
M2C_FIELD(arg0,s32*,92)=-1;
M2C_FIELD(arg0,s32*,96)=-1;
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,104)=-1;
M2C_FIELD(arg0,s32*,108)=-1;
M2C_FIELD(arg0,s32*,112)=-1;
M2C_FIELD(arg0,s32*,116)=-1;
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,124)=-1;
M2C_FIELD(arg0,s32*,128)=-1;
M2C_FIELD(arg0,s32*,132)=-1;
M2C_FIELD(arg0,s32*,136)=-1;
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,144)=-1;
M2C_FIELD(arg0,s32*,148)=-1;
M2C_FIELD(arg0,s32*,152)=-1;
M2C_FIELD(arg0,s32*,156)=-1;
M2C_FIELD(arg0,s32*,160)=-1;
M2C_FIELD(arg0,s32*,164)=-1;
M2C_FIELD(arg0,s32*,172)=-1;
M2C_FIELD(arg0,s32*,168)=-1;
M2C_FIELD(arg0,s32*,180)=-1;
M2C_FIELD(arg0,s32*,176)=-1;
M2C_FIELD(arg0,s32*,184)=-1;
M2C_FIELD(arg0,s32*,188)=-1;
M2C_FIELD(arg0,s32*,192)=-1;
M2C_FIELD(arg0,s32*,196)=-1;
M2C_FIELD(arg0,s32*,200)=-1;
M2C_FIELD(arg0,s32*,204)=-1;
M2C_FIELD(arg0,s32*,208)=0;
M2C_FIELD(arg0,void**,0xD4)=(void*)fn_8026C31C;
M2C_FIELD(arg0,s32*,216)=0;
M2C_FIELD(arg0,s32*,220)=0;
M2C_FIELD(arg0,s32*,224)=0;
M2C_FIELD(arg0,s32*,228)=0;
M2C_FIELD(arg0,s32*,232)=0;
M2C_FIELD(arg0,s32*,236)=0;
M2C_FIELD(arg0,s32*,240)=0;
M2C_FIELD(arg0,s32*,244)=0;
M2C_FIELD(arg0,s32*,248)=0;
M2C_FIELD(arg0,s32*,252)=0;
return (s32)arg0;
}

#pragma push
#pragma opt_propagation off
s32 fn_8026DFA8(s32 *arg0) {
extern void *lbl_80476174[];
if (inline_8026DDDC(arg0) != 0) {
void *base=lbl_80476174[0];
void (*callback)(s32,s32);
M2C_FIELD(base,s32*,8)=0xFF020103;
callback=M2C_FIELD(base,void (**)(s32,s32),0);
if(callback!=NULL) callback(M2C_FIELD(base,s32*,4),0xFF020103);
return 0xFF020103;
}
*arg0=1;
return 0;
}
#pragma pop
s32 fn_8026E040(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D17E0[];

    *arg2 = 0x120;
    if (arg1 < 0x120) {
        return 0;
    }
    if (arg0[0] != 0x80) {
        return 0;
    }
    if (arg0[1] != 0) {
        return 0;
    }
    return fn_8021C64C(arg0 + 0x11A, lbl_803D17E0, 6) == 0;
}

void fn_8026E0B8(void *arg0) {
    M2C_UNK fn_8023137C();
    fn_8023137C(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0C4(void *arg0) {
    s32 fn_80231540();
    fn_80231540(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0D0(void *arg0) {
    fn_802315AC(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0DC(void *arg0) {
    M2C_UNK fn_80231638(s32);
    fn_80231638(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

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
s32 fn_80230C80();

#pragma use_lmw_stmw reset

s32 fn_8026F408(void);

s32 fn_8026F410(void *arg0);
M2C_UNK fn_80231B9C();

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
M2C_UNK fn_80230C80();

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
M2C_UNK fn_80244D08();

M2C_UNK fn_80272DD0(M2C_UNK *arg0);
M2C_UNK fn_80244D70();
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
M2C_UNK fn_80259EE4();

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
M2C_UNK fn_8025A188();

s32 fn_802794C8(s32 arg0,s32 *arg1);

#pragma use_lmw_stmw on
void fn_80279650(u8 *p, s32 *arg1, s32 arg2);
#pragma use_lmw_stmw reset

void fn_80279728(void *arg0, u32 arg1);

s32 fn_8027975C(void *arg0);
M2C_UNK fn_8025A188();

s32 fn_802797E0(void *arg0);
void fn_80257E4C();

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
M2C_UNK fn_8023DF44();

void fn_80289D08(void);
M2C_UNK fn_8023E0C4();

void fn_80289D0C(void *arg0);

s32 fn_80289D10(void);
s32 fn_8023E278();

void fn_80289D68(void);
M2C_UNK fn_8023E6C0();

void fn_80289D6C(void);
M2C_UNK fn_8023E780();

s64 fn_80289D70(void);
s32 fn_8023E780();

void fn_80289D98(void);

void fn_80289DBC(void);
M2C_UNK fn_8023ECFC();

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
void fn_80249918();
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
M2C_UNK fn_80244D08();

M2C_UNK fn_80292EEC(void);
M2C_UNK fn_80244D70();

s32 fn_80292EF0(void);
M2C_UNK fn_80244D08();

M2C_UNK fn_80292F14(void);
M2C_UNK fn_80244D70();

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
s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
#pragma dont_inline on
    s32 flags, used, result, index;
    while (arg2 >= 4) {
        result=fn_8026C428(arg0,arg1,arg2,&used,&flags);
        *arg4 |= flags;
        arg1 += used;
        arg2 -= used;
        *arg3 += used;
        if (!result) break;
    }
    if (*arg4 & 0x20000) {
        if (M2C_FIELD(arg0,s32 *,0x30)) index=0;
        else {
            index=2;
            if (M2C_FIELD(arg0,s32 *,0x34)) index=1;
        }
        ((Info8026C31C *)((u8 *)arg0+0x48))[index]=*(Info8026C31C *)((u8 *)arg0+0x28);
    }
    return 0;
}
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
