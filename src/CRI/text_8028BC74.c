/* Functions from 0x8028BC74 to 0x80290EFC, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/rofs.h"
#include "cls/S80289F34.h"
#include "cls/S8028B3C0.h"
#include "cls/S8028AAD4.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8028BC74_20AC: what S_criProcess8026E334_8028BC74.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8028BC74: first parameter of criProcess8026E334 */
/* S8028E07C: first parameter of fn_8028E07C */
#define S8028E07C_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    void *f1C; \
    u8 p20[0x4]; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x6]; \
    s16 f36; \
    s16 f38; \
    s16 f3A;
typedef struct S8028E07C { S8028E07C_MEMBERS } S8028E07C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8048AA10 T_lbl_8048AA10;
typedef struct S8028AAD4_f1C S8028AAD4_f1C;
typedef struct T_fn_8028C220_arg1 T_fn_8028C220_arg1;
typedef struct T_fn_8028CABC_sp8 T_fn_8028CABC_sp8;
typedef struct T_fn_8028CABC_info T_fn_8028CABC_info;
typedef struct T_fn_8028EA4C_arg1 T_fn_8028EA4C_arg1;
typedef struct T_fn_8028EB38_rec T_fn_8028EB38_rec;
typedef struct T_fn_8028F684_out T_fn_8028F684_out;
typedef struct T_fn_8028F684_p T_fn_8028F684_p;
typedef struct T_fn_802900BC_arg1 T_fn_802900BC_arg1;
typedef struct T_fn_802903D4_arg2 T_fn_802903D4_arg2;
#define T_lbl_8048AA10_MEMBERS \
    s64 f0; \
    s32 f8; \
    u32 fC;
struct T_lbl_8048AA10 { T_lbl_8048AA10_MEMBERS };
#define S8028AAD4_f1C_MEMBERS \
    u8 p0[0x14]; \
    s16 f14;
struct S8028AAD4_f1C { S8028AAD4_f1C_MEMBERS };
#define T_fn_8028C220_arg1_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x50]; \
    s32 f68;
struct T_fn_8028C220_arg1 { T_fn_8028C220_arg1_MEMBERS };
#define T_fn_8028CABC_sp8_MEMBERS \
    s32 f0; \
    u8 p4[0x20]; \
    s32 f24; \
    u8 p28[0x90]; \
    s32 fB8; \
    u8 pBC[0x8]; \
    s32 fC4; \
    u8 pC8[0x7D4]; \
    s32 f89C;
struct T_fn_8028CABC_sp8 { T_fn_8028CABC_sp8_MEMBERS };
#define T_fn_8028CABC_info_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_fn_8028CABC_info { T_fn_8028CABC_info_MEMBERS };
#define T_fn_8028EA4C_arg1_MEMBERS \
    void *f0; \
    s32 f4;
struct T_fn_8028EA4C_arg1 { T_fn_8028EA4C_arg1_MEMBERS };
#define T_fn_8028EB38_rec_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 fC;
struct T_fn_8028EB38_rec { T_fn_8028EB38_rec_MEMBERS };
#define T_fn_8028F684_out_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 *f8;
struct T_fn_8028F684_out { T_fn_8028F684_out_MEMBERS };
#define T_fn_8028F684_p_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_8028F684_p { T_fn_8028F684_p_MEMBERS };
#define T_fn_802900BC_arg1_MEMBERS \
    struct RFMAI_VOL *f0; \
    s32 f4;
struct T_fn_802900BC_arg1 { T_fn_802900BC_arg1_MEMBERS };
#define T_fn_802903D4_arg2_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_802903D4_arg2 { T_fn_802903D4_arg2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802900BC_arg1_2 T_fn_802900BC_arg1_2;
#define T_fn_802900BC_arg1_2_MEMBERS \
    struct RFMAI_VOL *f0;
struct T_fn_802900BC_arg1_2 { T_fn_802900BC_arg1_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8048A910-0x8048BA60), in ROM order */
u8 lbl_8048A910[0x100] = {0};
s32 lbl_8048AA10[4] = {0};
u8 lbl_8048AA20[0x1040] = {0};

M2C_UNK memcpy();

extern s32 lbl_80415738[16];

extern s32 lbl_80415778[6];

extern u8 *lbl_80570114;
extern s32 lbl_80415698[40];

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

s32 fn_802896F8(s32 *arg0, void *arg1);

s32 fn_802897BC(s32 *arg0, void *arg1);

void * fn_80289DC0(void);

#pragma use_lmw_stmw on
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2);

s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2);

s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8028AAD4(void *arg0);

void * fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6);

void * fn_8028AD0C(void *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4);

void * fn_8028AD60(void *arg0, s32 arg1);

s32 fn_8028ADD4(void *arg0, u32 arg1);

void fn_8028AE84(void *arg0);

s32 RFHN_ReqRdG(void *h, s32 arg1, s32 arg2);

s32 fn_8028B55C(s32 arg0);

s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4) {
extern RFMAI_WORK *lbl_80570108;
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
obj=lbl_80570108->defvol;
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

u8 *fn_8028BF1C(s32 arg0, s32 arg1) {
 extern RFMAI_WORK *lbl_80570108;
 extern u8 lbl_803D2B50[];
 s32 strcmp(const s8 *, s32);
 u8 *cur;
 s32 i;
 s32 n;
 u8 *base;
 u8 *p;
 if (arg0 == 0) {
  if (arg1 == 1) {
   p = ((u8 *)lbl_80570108->defvol);
   if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
   if (arg0 == 0) return NULL;
  } else {
   return NULL;
  }
 } else if (strcmp((const s8 *)arg0, (s32)lbl_803D2B50) == 0) {
  p = ((u8 *)lbl_80570108->defvol);
  if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
  if (arg0 == 0) return NULL;
 }
 i = 0;
 base = ((u8 *)lbl_80570108->vol);
 n = lbl_80570108->nvol;
 for (cur = base; i < n; cur += 0x34, i++) {
  if (strcmp((const s8 *)arg0, (s32)(cur + 0x16)) == 0) return base + i * 0x34;
 }
 return NULL;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma opt_propagation off
#pragma opt_lifetimes off

typedef struct T8028C014_p {
    u8 p0[0x16];
    s8 f16;
} T8028C014_p;
void *fn_8028C014(RFMAI_VOL *name, s32 value) {
extern RFMAI_WORK *lbl_80570108;
u32 strlen(s8 *);
u8 *entry;
s32 count;
s32 index;
s32 channels;
u8 *base;
void *work;
void *handle;
u8 *p;
if (strlen(((s8 *)name))-1>7U) return NULL;
count=lbl_80570108->nvol;
channels=lbl_80570108->nfile;
base=((u8*)lbl_80570108->vol);
if(name) {
s32 n=strlen(((s8 *)name))+1;
p=(u8*)name;
for(;n>0;n--,p++) {u8 c=*p; if((u8)(c-'a')<=25U) *p=c-32;}
}
if(fn_8028BF1C((s32)name,0)) return NULL;
{
p=base;
for(index=0;index<count;p+=0x34,index++) if(!((T8028C014_p *)p)->f16) break;
if(index>=count) return NULL;
count=index*0x34;
entry=base+count;
memset(entry,0,0x34);
fn_80249920((s32)(entry+0x16),9,(s32)name,8);
((RFMAI_VOL *)entry)->x00=value;
((RFMAI_VOL *)entry)->x20=0;
memset(entry+0x24,0,8);
{
s32 n=lbl_80570108->nvol;
s32 c=lbl_80570108->nfile;
if(index<0 || index>n) work=NULL;
else {s32 stride=c*0x30+0x18; u8 *start=((u8*)lbl_80570108->vol)+n*0x34; work=start+index*stride;}
}
if(!work) {
if(entry) memset(entry,0,0x34);
if(entry==((u8*)lbl_80570108->defvol)) lbl_80570108->defvol=NULL;
return NULL;
}
{name=(RFMAI_VOL *)((s8 *)(base+count));
handle=fn_8028AD60(work,channels);
name->dir=handle;
}
if(!handle) {
if(entry) memset(entry,0,0x34);
if(entry==((u8*)lbl_80570108->defvol)) lbl_80570108->defvol=NULL;
return NULL;
}
return entry;
}
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

typedef struct T8028C220_a {
    u8 p0[0x70];
    s32 f70[1];
} T8028C220_a;
s32 fn_8028C220(S80289F34 *arg0, void *arg1, void *arg2, s32 *arg3) {
s32 RFMAI_ReadWG(S80289F34 *, s32, s32, s32 *);
M2C_UNK fn_80292A0C(s32 *, s32, void *);
extern RFMAI_WORK *lbl_80570108;
s32 handle; s32 status; s32 result; s32 *ctx;
ctx=((s32 *)lbl_80570108->rdbuf);
result=RFMAI_ReadWG(arg0,0,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
if(fn_802896F8(ctx,arg1)!=0) return -0x69;
handle=((T8028C220_a *)arg1)->f70[((T_fn_8028C220_arg1 *)arg1)->f68];
arg0->f20=((T_fn_8028C220_arg1 *)arg1)->f14;
fn_80292A0C(ctx,*arg3,(u8 *)arg0+0x24);
result=RFMAI_ReadWG(arg0,handle,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
status=fn_802897BC(ctx,arg2);
result=0;
if(status!=0) result=-0x69;
return result;
}

s32 fn_8028FEF0(s32, s32, s32 *, void *);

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

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8028C42C(s32 *arg0,s32 arg1){
extern RFMAI_WORK *lbl_80570108;extern s32 lbl_8057010C,lbl_80570110;extern u8 lbl_803D2B50[];
void fn_8028C764(void);void *fn_80291C28(void);void fn_80291C20(s32);s32 fn_80290664(s32,s32,s32);void fn_802929BC(void);

const u8 *a,*b; void *table; s32 files,channels; s32 saved=arg1; s32 *config=arg0; s32 bytes,voices;RFMAI_WORK *context;void *driver; s32 err,i; s32 total,base;u8 *p;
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
lbl_80570108->stat=0;
lbl_80570108->nhn=voices+1;
lbl_80570108->nvol=files;
lbl_80570108->nfile=channels;
lbl_80570108->wksize=bytes;
lbl_80570108->x14=0;
lbl_80570108->x18=0;
lbl_80570108->x1C=0xc350;
lbl_80570108->hn=(RFHN_OBJ *)((u8*)lbl_80570108+0x108c);
lbl_80570108->usrhn=(RFHN_OBJ *)((u8*)lbl_80570108+0x10c8);
lbl_80570108->vol=(RFMAI_VOL *)((u8*)lbl_80570108+(voices+1)*0x3c+0x108c);
lbl_80570108->defvol=0;
lbl_80570108->volwk=((u8*)lbl_80570108->vol)+files*0x34;
driver=fn_80289DC0();
if(!driver){
context=lbl_80570108;
a=lbl_803D2B50+5;b=lbl_803D2B50+0x1a;
if(!context){lbl_8057010C=-203;err=-203;}
else{
if(context->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3cc);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}lbl_8057010C=-100;err=-100;
}}else{
lbl_80570108->pfs=driver;fn_80291C20((s32)driver);
lbl_80570108->pfsif=fn_80291C28();err=0;
}
if(err)return err;
lbl_80570108->pfsif=table;
lbl_80570108->x3C=saved;
lbl_80570108->errfunc=0;lbl_80570108->errobj=0;
fn_80290664(0,0,0);fn_80290664(0,1,0);fn_80290664(0,2,1);
lbl_80570108->rdbuf=((u32)lbl_80570108+0x8b)&~63;
p=(u8*)lbl_80570108+0x108c;
for(i=0;i<lbl_80570108->nhn;i++,p+=0x3c){
((RFHN_OBJ *)p)->used=0;((RFHN_OBJ *)p)->work=lbl_80570108;
}
((void*(*)(void*,s32,s32,s64,void*))fn_8028AD0C)(lbl_80570108->hn,0,0,0,0);
fn_8028AE84(lbl_80570108->hn);lbl_80570110=0;fn_802929BC();
lbl_80570108->stat=1;return 0;
}
#pragma global_optimizer reset

void fn_8028C764(void);

void fn_8028C764(void) {
void fn_8028AE84(void *);
void fn_802929EC(void);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern RFMAI_WORK *lbl_80570108;
s32 i;
u8 *p;
void *q;
RFPFS_IF *obj;
if (lbl_80570108 != NULL && lbl_80570108->stat == 1) {
fn_802929EC();
i = 0;
p = (u8 *)lbl_80570108 + 0x108C;
while (i < lbl_80570108->nhn) {
fn_8028AE84(p);
p += 0x3C;
i++;
}
q = lbl_80570108->vol;
i = 0;
while (i < lbl_80570108->nvol) {
if (q != NULL) memset(q, 0, 0x34);
if (q == lbl_80570108->defvol) lbl_80570108->defvol = NULL;
q = (u8 *)q + 0x34;
i++;
}
obj = lbl_80570108->pfsif;
((void (*)(void *))obj->Finish)(obj);
lbl_80570108->stat = 0;
memset(lbl_80570108, 0, lbl_80570108->wksize);
lbl_80570108 = NULL;
}
}

s32 RFMAI_SetPfsFuncTblG(s32 arg0) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
void fn_80291C20(s32);
void *fn_80291C28(void);
if(arg0==0) {
const u8 *a=lbl_803D2B50+5;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3CC);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
lbl_80570108->pfs=(void *)arg0;
fn_80291C20(arg0);
lbl_80570108->pfsif=fn_80291C28();
return 0;
}

s32 RFMAI_MountG(s32 arg0,s32 arg1,s32 arg2) {
s32 strcmp(const s8*,s32); s32 fn_8028CABC(s32,s32,s32*);
extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern RFMAI_WORK *lbl_80570108;
if(!arg0 || !arg1 || !arg2) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,993);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
if(strcmp((const s8*)arg0,(s32)lbl_803D2B50)==0) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,997);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-103);
}lbl_8057010C=-103;return -103;}
return fn_8028CABC(arg0,arg1,(s32*)arg2);
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
static inline s32 CriReadOffsetCABC(s32 origin, s32 position) { return (position + 0x10) - origin; }
s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8028CABC(s32 arg0, s32 arg1, s32 *arg2) {
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern RFMAI_WORK *lbl_80570108;
    u8 *fn_80290C60(u8 *);
    s32 RFPFS_PfsLock(void);
    void fn_80291C14(void);
    s32 RFMAI_ReadWG(S80289F34 *, s32, s32, s32 *);
    s32 fn_80290738(s32, s32, s32 *);
    void fn_802907E8(u8 *, u8 *);
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    u8 sp8[0xFA0];
    u8 *obj;
    RFMAI_VOL *node;
    u8 *res;
    T_fn_8028CABC_info *info;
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
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x68, a, b, 0x3FC);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0x68);
        }
        lbl_8057010C = -0x68;
        return -0x68;
    }
    obj = (u8 *) fn_8028C014((RFMAI_VOL *)((s8 *) arg0), arg1);
    if (obj == NULL) {
        const u8 *a = lbl_803D2B50 + 0x4B;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x403);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0x69);
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    req = ((void *(*)(void *, s32, s32, s64, void *)) fn_8028AD0C)(lbl_80570108->hn, 0, 0, 0, 0);
    if (req == NULL) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x56;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCE, a, b, 0x40F);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0xCE);
            }
        }
        lbl_8057010C = -0xCE;
        return -0xCE;
    }
    if (fn_8028ADD4(req, (u32) arg1) == 1) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x3F;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xC8, a, b, 0x415);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0xC8);
            }
        }
        lbl_8057010C = -0xC8;
        return -0xC8;
    }
    dev = RFPFS_PfsLock();
    if (dev != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x64;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; dev = -203; }
            else {
                if (lbl_80570108->errfunc) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), dev, a, b, 0x41E);
                    ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, dev);
                }
                lbl_8057010C = dev;
            }
        }
        return dev;
    }
    if (arg1 == 0) {
        flag = 0;
    } else {
        flag = ((s32 (*)(s32, s32, s32)) lbl_80570108->pfsif->Seek)(arg1, 0, 2) == 0x7FFFFFFF;
    }
    if (flag == 1) {
        res = (u8 *) fn_8028C310(sp8 + 0x830, sp8 + 4);
    } else {
        res = (u8 *) fn_8028C220((S80289F34 *)(obj), sp8 + 0x830, sp8 + 4, arg2);
    }
    if (res != 0) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x77;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; res = (u8 *) -203; }
            else {
                if (lbl_80570108->errfunc) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), (s32) res, a, b, 0x432);
                    ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, (s32) res);
                }
                lbl_8057010C = (s32) res;
            }
        }
        return (s32) res;
    }
    ((S80289F34 *)obj)->f4 = ((T_fn_8028CABC_sp8 *)sp8)->f89C;
    memcpy(obj + 0x2C, sp8 + 0x838, 8);
    n = CriReadOffsetCABC(((S80289F34 *)obj)->f4, ((T_fn_8028CABC_sp8 *)sp8)->f24);
    node = (RFMAI_VOL *)((u8 *) lbl_80570108->rdbuf);
    tmp = RFMAI_ReadWG((S80289F34 *)(obj), n, 1, (s32 *) node);
    if (tmp != 1) {
        res = NULL;
    } else {
        fn_80292B24((s32) node, tmp << 11, 0x800, n, (s32) (obj + 0x24), 8);
        res = (u8 *) lbl_80570108->rdbuf;
    }
    if (res == NULL) {
        if (obj != NULL) {
            if (obj != NULL) memset(obj, 0, 0x34);
            if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        }
        if (req != NULL) fn_8028AE84(req);
        fn_80291C14();
        {
            const u8 *a = lbl_803D2B50 + 0x83;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0xCF, a, b, 0x445);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0xCF);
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
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x91;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -0x69, a, b, 0x452);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -0x69);
            }
        }
        lbl_8057010C = -0x69;
        return -0x69;
    }
    fn_802907E8(sp8 + 0x30, res);
    ((S80289F34 *)obj)->f8 = ((T_fn_8028CABC_sp8 *)sp8)->fC4;
    ((S80289F34 *)obj)->fC = ((T_fn_8028CABC_sp8 *)sp8)->fB8;
    fn_80290738(0, 0, (s32 *) sp8);
    if (((T_fn_8028CABC_sp8 *)sp8)->f0 == 1) {
        return 0;
    }
    info = (T_fn_8028CABC_info *)((u8 *) (s32)((S80289F34 *)obj)->f10);
    node = (RFMAI_VOL *)(fn_80290C60(sp8 + 0xCC));
    v8 = node->x08;
    v10 = ((s32)node->dir);
    flag = 0;
    info->f8 = 0;
    tmp = fn_8028A230((s32) obj, lbl_80570108->rdbuf, v8, (s32) info, v10);
    if (tmp != 0) {
        flag = tmp;
    } else if (info->f0 == 0) {
        flag = -0x69;
    }
    if (flag == -0x6D) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (lbl_80570108->errfunc) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x479);
                    ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    if (flag != 0) {
        if (obj != NULL) memset(obj, 0, 0x34);
        if (obj == ((void *)lbl_80570108->defvol)) lbl_80570108->defvol = NULL;
        {
            const u8 *a = lbl_803D2B50 + 0x9C;
            const u8 *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; flag = -203; }
            else {
                if (lbl_80570108->errfunc) {
                    fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), flag, a, b, 0x47D);
                    ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, flag);
                }
                lbl_8057010C = flag;
            }
        }
        return flag;
    }
    return flag;
}
#pragma opt_propagation reset

s32 getVolume(s32);

s32 RFMAI_UnMountG(s32 arg0) { s32 strcmp(const s8*,s32); extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern RFMAI_WORK *lbl_80570108; if(!arg0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(lbl_80570108->errfunc) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1179); ((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100); } lbl_8057010C=-100; return -100; } if(strcmp((const s8*)arg0,(s32)lbl_803D2B50)==0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(lbl_80570108->errfunc) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,1184); ((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-103); } lbl_8057010C=-103; return -103; } return getVolume(arg0); }

s32 getVolume(s32 arg0) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
void fn_8028AE84(void *);
s32 i;
u8 *p,*entry;
p=fn_8028BF1C(arg0,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x4B1);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(*(s32*)p) {
i=0;
entry=(u8*)lbl_80570108+0x108C;
for(;i<lbl_80570108->nhn;i++) {
RFMAI_VOL *other;
if(((RFHN_OBJ *)entry)->used!=1 || (other=((RFHN_OBJ *)entry)->vol)==0) {
entry+=0x3C;
} else {
if((u32)other->x00==*(u32*)p) fn_8028AE84(entry);
entry+=0x3C;
}
}
}
if(p) memset(p,0,0x34);
if(p==((u8 *)lbl_80570108->defvol)) lbl_80570108->defvol=0;
return 0;
}

typedef struct T8028D764_lbl_80570108 {
    u8 p0[0x2C];
    u8 *f2C;
} T8028D764_lbl_80570108;
s32 RFMAI_SetDefVolumeG(s32 arg0) {
    s32 strcmp(const s8 *, s32);
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern RFMAI_WORK *lbl_80570108;
    u8 *p;

    if (!arg0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -100, a, b, 0x4D2);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    if (strcmp((const s8 *) arg0, (s32) lbl_803D2B50) == 0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4D7);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    p = fn_8028BF1C(arg0, 0);
    if (!p) {
        const u8 *a = lbl_803D2B50 + 0xBA;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4DD);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    ((T8028D764_lbl_80570108 *)lbl_80570108)->f2C = p;
    return 0;
}

u8 *fn_8028D954(void) {
    extern RFMAI_WORK *lbl_80570108;
    u8 *p;

    p = ((u8 *)lbl_80570108->defvol);
    if (p == NULL) {
        return NULL;
    }
    return p + 0x16;
}

void *fn_8028D974(void *arg0,s32 arg1){
s32 strcmp(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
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
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1278);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}lbl_8057010C=-100;
}}return 0;}
entry=fn_8028BF1C((s32)sp8,0);
if(!entry){{
const u8 *a=lbl_803D2B50+186,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,1284);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}lbl_8057010C=-105;
}}return 0;}
if(!arg1)arg1=((s32)((RFMAI_VOL *)entry)->dir);
else if(strcmp((const s8*)lbl_803D2B50+0xE4,arg1+12)&&strcmp((const s8*)entry+0x16,arg1+12)){
{
const u8 *a=lbl_803D2B50+237,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,1299);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-108);
}lbl_8057010C=-108;
}}return 0;}
n=fn_8028A7C8((s32)sp18,arg1,entry);
if(!n){{
const u8 *a=lbl_803D2B50+245,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(lbl_80570108->errfunc){
if(arg0)fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,1309);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,1309);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-107);
}lbl_8057010C=-107;
}}return 0;}
p=((u8*)lbl_80570108->usrhn);
for(count=lbl_80570108->nhn-1;count>0;count--,p+=0x3C){
if(!((RFHN_OBJ *)p)->used){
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
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1332);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return p;
}}
{
const u8 *a=lbl_803D2B50+294,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else{
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,1339);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-102);
}lbl_8057010C=-102;
}}
return 0;
}

void *RFMAI_OpenRangeG(s32 arg0,s32 arg1,s32 arg2){
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
u8 *p,*entry; s32 n;
if(arg2<0 || arg1<0){{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x54A);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}lbl_8057010C=-100;
}
}return 0;}
entry=fn_8028BF1C(arg0,1);
if(!entry){{
const u8 *a=lbl_803D2B50+0xBA; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x551);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}lbl_8057010C=-105;
}
}return 0;}
p=((u8 *)lbl_80570108->usrhn);
for(n=lbl_80570108->nhn-1;n>0;n--,p+=0x3C){
if(((RFHN_OBJ *)p)->used==0){
((void *(*)(void *,s32,s32,s64,void *))fn_8028AC9C)(p,0,arg1,(s64)(arg2<<11),entry);
if(!p){
const u8 *a=lbl_803D2B50+0x117; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x55C);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return p;
}}
{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x563);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return 0;
}

s32 fn_8028E07C(S8028E07C *arg0) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
s32 fn_80290738(s32,s32,s32*);
s32 mode;
s32 handle,status,count;
RFPFS_IF *table; void *entry;
s64 progress;
if(!arg0)return 0;
entry=arg0->f1C;
if(!entry)return 0;
handle=*(s32*)entry;
table=lbl_80570108->pfsif;
status=((s32(*)(s32,void*))table->GetStat)(handle,table);
if(arg0 && handle) {
switch(status) {
case 0:
arg0->f38=status;arg0->f36=0;break;
case 1:
table=lbl_80570108->pfsif;
progress=((s64(*)(s32,void*))table->x38)(handle,table);
count=arg0->f2C;
if(progress!=(s64)(count<<11)) {arg0->f38=3;arg0->f3A=-202;goto report;}
arg0->f24+=count;
arg0->f28=0;
arg0->f38=status;
arg0->f36=0;
arg0->f14+=count;
break;
case 2:
table=lbl_80570108->pfsif;
progress=((s64(*)(s32,void*))table->x38)(handle,table);
if(progress<0) {arg0->f38=3;arg0->f3A=-202;goto report;}
arg0->f28=(s32)progress%2048;
break;
case 3:
arg0->f38=status;
arg0->f36=2;arg0->f3A=-202;
fn_80290738(0,1,&mode);
if(mode==1) {
const u8 *a=lbl_803D2B50+0x143,*b=lbl_803D2B50+0x1A;
s32 error=arg0->f3A;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5eb);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
break;
default:
arg0->f38=(u8)status;arg0->f36=2;
report:
if(lbl_80570108->errfunc) {
const u8 *a=lbl_803D2B50+0x150,*b=lbl_803D2B50+0x1A;
s32 error=arg0->f3A;
if(!lbl_80570108) lbl_8057010C=-203;
else {
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5f7);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,error);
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
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x5fd);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,error);
}
lbl_8057010C=error;
}
}
return status;
}

void fn_8028E3D0(void) {
s32 fn_8028E07C(S8028E07C *);
void fn_80291C18(void);
void fn_80291C1C(void);
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_80570110;
u8 *p;
s32 i;
fn_80291C18();
if(!lbl_80570108) { fn_80291C1C(); return; }
if(!lbl_80570108->stat) { fn_80291C1C(); return; }
if(lbl_80570110) { fn_80291C1C(); return; }
lbl_80570110=1;
fn_80291C1C();
i=0;
p=(u8 *)lbl_80570108+0x108C;
while(i<lbl_80570108->nhn) {
if(((S8028E07C *)p)->f36==1) fn_8028E07C((S8028E07C *)(p));
p+=0x3C;
i++;
}
lbl_80570108->x14++;
lbl_80570110=0;
}

void fn_8028E498(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern RFMAI_WORK *lbl_80570108;

    memset(lbl_8048AA10, 0, 0x10);
    lbl_8048AA10[2] = lbl_80570108->x14;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8028E4E0(s32 arg0) {
    extern RFMAI_WORK *lbl_80570108;
    s32 temp;
    s64 ret;

    if (arg0 == 0) return 0;
    temp = lbl_80570108->x14;
    if ((u32)(temp - ((T_lbl_8048AA10 *)lbl_8048AA10)->f8) > (u32)lbl_80570108->x1C) {
        ret = ((s64 (*)(s32))lbl_80570108->pfsif->x38)(arg0);
        if (!((ret - ((T_lbl_8048AA10 *)lbl_8048AA10)->f0) > 0)) return 0;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->f8 = temp;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->f0 = ret;
    }
    if (((T_lbl_8048AA10 *)lbl_8048AA10)->fC > 0x800) {
        if (temp == 0) return 0;
        ((T_lbl_8048AA10 *)lbl_8048AA10)->fC = 0;
    }
    ((T_lbl_8048AA10 *)lbl_8048AA10)->fC++;
    return 1;
}
#pragma pop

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

s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2);

s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2){
s32 strcmp(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
u8 sp18[32];u8 sp8[16];
u8 *p;
s32 n;
u32 *entries;
if(!fn_8028BC74(sp8,sp18,9,32,(u8 *)arg0)) {
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6A7);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x6AC);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
if(!arg1) arg1=((s32)((RFMAI_VOL *)p)->dir);
else if(strcmp((const s8*)(lbl_803D2B50+0xE4),arg1+12)&&strcmp((const s8*)(p+0x16),arg1+12)) {
const u8 *a=lbl_803D2B50+0x15D, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x6B8);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-108);
}
lbl_8057010C=-108;return -108;
}
n=fn_8028A7C8((s32)sp18,arg1,p);
if(!n){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x6C3);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x6C3);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
entries=(u32 *)(arg1+24);
*arg2=entries;
*arg2+=(n-1)*12;return 0;
}

s32 RFMAI_GetVolumeInfG(s32 arg0, T_fn_8028EA4C_arg1 *arg1) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0x16E;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6D4);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) { arg1->f0=0; arg1->f4=0; return -105; }
arg1->f0=p+0x16;
arg1->f4=*(s32 *)p;
return 0;
}

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2) {
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_803D2B50[];
    extern RFMAI_WORK *lbl_80570108;
    u8 sp18[0x200], sp8[16];
    u8 *entry, *rec;
    s32 n, val, other;
    void *r30;
    if (!fn_8028BC74(sp8, sp18, 9, 0x200, arg0)) {
        const u8 *a = lbl_803D2B50 + 0xD8, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x6F1);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    entry = fn_8028BF1C((s32) sp8, 0);
    if (!entry) {
        const u8 *a = lbl_803D2B50 + 0xBA, *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (lbl_80570108->errfunc) {
            fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -105, a, b, 0x6F7);
            ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -105);
        }
        lbl_8057010C = -105;
        return -105;
    }
    if (!arg1) {
        r30 = (void *) ((s32)((RFMAI_VOL *)entry)->dir);
    } else {
        r30 = (void *) fn_8028AD60(arg1, arg2);
        if (!r30) {
            const u8 *a = lbl_803D2B50 + 0x182, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -100, a, b, 0x702);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -100);
            }
            lbl_8057010C = -100;
            return -100;
        }
    }
    if ((s8) sp18[0] == 0x2F || (s8) sp18[0] == 0x5C) {
        val = fn_8028AA5C((s32) entry, lbl_80570108->rdbuf, ((RFMAI_VOL *)entry)->x08, ((RFMAI_VOL *)entry)->x0C, (s32) sp18);
        if (val <= 0) {
            const u8 *a = lbl_803D2B50 + 0x193, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x715);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        other = 0x800;
    } else {
        n = fn_8028A7C8((s32) sp18, ((s32)((RFMAI_VOL *)entry)->dir), entry);
        if (!n) {
            const u8 *a = lbl_803D2B50 + 0xF5, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                if (arg0) fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x106), -107, a, arg0, b, 0x721);
                else fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -107, a, b, 0x721);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -107);
            }
            lbl_8057010C = -107;
            return -107;
        }
        rec = (u8 *) ((s32)((RFMAI_VOL *)entry)->dir) + 0x18;
        rec += (n - 1) * 0x30;
        if (!(((T_fn_8028EB38_rec *)rec)->fC & 2)) {
            const u8 *a = lbl_803D2B50 + 0x1A4, *b = lbl_803D2B50 + 0x1A;
            if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
            if (lbl_80570108->errfunc) {
                fn_80249940((s32) lbl_8048A910, 256, (s32) (lbl_803D2B50 + 0x25), -106, a, b, 0x72A);
                ((void (*)(s32, void *, s32)) ((void *)lbl_80570108->errfunc))(lbl_80570108->errobj, lbl_8048A910, -106);
            }
            lbl_8057010C = -106;
            return -106;
        }
        val = ((T_fn_8028EB38_rec *)rec)->f8;
        other = ((T_fn_8028EB38_rec *)rec)->f0;
    }
    return fn_8028A230((s32) entry, lbl_80570108->rdbuf, val, (s32) r30, other);
}

s32 fn_8028EFCC(s32 arg0, u8 *arg1) {
s32 strcmp(const s8 *, s32);
u8 *fn_8028BF1C(s32,s32);
s32 fn_80290738(s32,s32,s32 *);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
s32 mode, i, n, count, capacity, result;
u8 *dest, *p, *in, *out;
if (!arg1) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x74A);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C = -100; return -100;
}
p=fn_8028BF1C(arg0,1);
if (!p) {
const u8 *a = lbl_803D2B50 + 0xBA;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x750);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C = -105; return -105;
}
fn_80290738(0,0,&mode);
if (mode==1) { ((RFMAI_VOL *)p)->dir=(RFMAI_DIR *)arg1; return 0; }
if (strcmp((const s8 *)(lbl_803D2B50+0xE4),(s32)(arg1+0xC)) && strcmp((const s8 *)(p+0x16),(s32)(arg1+0xC))) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x760);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-108);
}
lbl_8057010C = -108; return -108;
}
dest=((u8 *)((RFMAI_VOL *)p)->dir);
count=((RFMAI_DIR *)arg1)->nfile;
capacity=((RFMAI_DIR *)dest)->maxfile;
n=capacity;
if(capacity>count)n=count;
((RFMAI_DIR *)dest)->x08=((RFMAI_DIR *)arg1)->x08;
in=arg1+0x18; out=dest+0x18;
for(i=0;i<n;i++){memcpy(out,in,0x30);out+=0x30;in+=0x30;}
((RFMAI_DIR *)dest)->nfile=i;
result=0;
if(capacity<count) result=-109;
return result;
}

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A2A8(u8 *,s32,void *);
RFMAI_VOL *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0xED;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x78B);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=(RFMAI_VOL *)(fn_8028BF1C(arg0,1));
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x791);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return fn_8028A2A8((u8 *)arg1,arg2,p->dir);
}

s32 fn_8028F3BC(s32 arg0) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
s32 fn_8028BC74(u8 *,u8 *,s32,s32,u8 *);
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A7C8(s32,s32,void *);
u8 sp8[16];
u8 sp18[32];
RFMAI_VOL *p;
if(fn_8028BC74(sp8,sp18,9,0x20,(u8 *)arg0)==0) {
const u8 *a=lbl_803D2B50+0xD8;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7A2);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;
}
return 0;
}
p=(RFMAI_VOL *)(fn_8028BF1C((s32)sp8,0));
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7A8);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105;
}
return 0;
}
return fn_8028A7C8((s32)sp18,((s32)p->dir),p)!=0;
}

s32 fn_8028F530(s32 arg0) {
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
u8 *fn_8028BF1C(s32,s32);
u8 *p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C0);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(!*(s32 *)p) {
const u8 *a=lbl_803D2B50+0x1B7;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C3);
((void (*)(s32,void *,s32))((void *)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return **(s32 **)(p+0x10)-2;
}

s32 RFMAI_GetDirInfG(s32 arg0,u8 *out,s32 max) {
extern s32 lbl_8057010C;extern u8 lbl_803D2B50[];extern RFMAI_WORK *lbl_80570108;
u8 *fn_8028BF1C(s32,s32);
s32 i,n; u8 *entry,*p; u8 *header;
if(max<0 || !out){const u8 *a=lbl_803D2B50+0x1c9;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7d6);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
entry=fn_8028BF1C(arg0,1);
if(!entry){const u8 *a=lbl_803D2B50+0xba;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7da);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}lbl_8057010C=-105;return -105;}
header=((u8*)((RFMAI_VOL *)entry)->dir);
n=*(s32*)header;p=header+0x18;
if(n>max)n=max;
for(i=0;i<n;i++,p+=0x30,out+=0x10){
((T_fn_8028F684_out *)out)->f8=p+0xe;
((T_fn_8028F684_out *)out)->f0=((T_fn_8028F684_p *)p)->f0;
((T_fn_8028F684_out *)out)->f4=((T_fn_8028F684_p *)p)->f4;
out[0xc]=p[0xc];
}
return n;
}

void fn_8028F994(s32 arg0, s32 arg1) {
    extern RFMAI_WORK *lbl_80570108;
    if ((void *) lbl_80570108 != NULL) {
        lbl_80570108->errfunc = arg0;
        lbl_80570108->errobj = arg1;
    }
}

s32 RFMAI_ReadWG(S80289F34 *arg0,s32 arg1,s32 arg2,s32 *arg3);

s32 RFMAI_ReadWG(S80289F34 *arg0,s32 arg1,s32 arg2,s32 *arg3){
extern s32 lbl_8057010C; extern u8 lbl_803D2B50[]; extern RFMAI_WORK *lbl_80570108;
s32 fn_80290738(s32,s32,s32*);
S8028AAD4_f1C *ref; S8028AAD4 *request; s32 mode,result,error;
if(!arg0 || !arg3){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x80F);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!arg0->f0){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x812);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}

request=fn_8028AD0C(lbl_80570108->hn,0,arg1,(s64)(arg2<<11),arg0);
if(!request){
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1DA,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-200,a,b,0x81B);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-200);
}
lbl_8057010C=-200;return -200;
}return -200;}
result=RFHN_ReqRdG(request,arg2,(s32)arg3);
if(result<0){
fn_8028AE84(lbl_80570108->hn);
fn_80290738(0,2,&mode);
if(mode==1){const u8 *a=lbl_803D2B50+0x1E7,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;result=-203;}
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),result,a,b,0x82B);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,result);
}
lbl_8057010C=result;
}
return result;
}return result;}
ref=request->f1C;
ref->f14++;
error=fn_8028AAD4(request);
ref=request->f1C;
ref->f14--;
fn_8028AE84(lbl_80570108->hn);
if(error){const u8 *a=lbl_803D2B50+0x1F3,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;error=-203;}
else {
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),error,a,b,0x83E);
((void(*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,error);
}
lbl_8057010C=error;
}
return error;
}
return result;
}

void fn_8028FD70(S8028B3C0 *arg0) {
    T_S8028B3C0_1C *temp_r4;

    temp_r4 = arg0->f1C;
    temp_r4->f14 = (s16) (temp_r4->f14 + 1);
}

void fn_8028FD84(S8028B3C0 *arg0) {
    T_S8028B3C0_1C *temp_r4;

    temp_r4 = arg0->f1C;
    temp_r4->f14 = (s16) (temp_r4->f14 - 1);
}

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4) {
void fn_80249940(s32,s32,s32,...);
extern RFMAI_WORK *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
if(lbl_80570108==NULL) { lbl_8057010C=-203; return -203; }
if(((void*)lbl_80570108->errfunc)!=NULL) {
if(arg3!=0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),arg4,arg2,arg3,arg0,(s16)arg1);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),arg4,arg2,arg0,(s16)arg1);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,arg4);
}
lbl_8057010C=arg4;
return arg4;
}

void fn_8028FE80(void) {
    extern s32 lbl_8057010C;
    lbl_8057010C = 0;
}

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

s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3) {
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 s64 __mod2i(s64,s64);
 if(type==1) {
 s64 a=((s64)dst[1]<<32)+dst[0];
 s64 b=((s64)src[1]<<32)+src[0];
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a=__mod2i(a,b);break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 u32 a=dst[0],b;
 if(type==0) b=src[0];else if(type==2) b=src[0];else return 0;
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[0]=a;
 }
 return 0;
}

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg3 = arg1;
    *arg2 = arg0;
}

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    fn_80292B24(arg1, arg2 << 0xB, 0x800, arg3, arg0 + 0x24, 8);
}

typedef struct T_fn_802900BC_arg1_2_8028BC74 {
    u8* f0;
} T_fn_802900BC_arg1_2_8028BC74;
s32 RFMAI_GetScrambleInfG(s32 arg0, T_fn_802900BC_arg1_2 *arg1) {
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
typedef struct { u8 pad8[8]; s32 v; u8 rest[0x24]; } Ent30;
typedef struct { u8 pad18[0x18]; Ent30 e[1]; } Head30;
u8 sp18[32];u8 sp8[16];
RFMAI_VOL *p;
Head30 *n;
s32 r;
Ent30 *tbl;
if(!arg1){
const u8 *a=lbl_803D2B50+0x219, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x99B);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
memset(arg1,0,8);
if(!fn_8028BC74(sp8,sp18,9,32,(u8*)arg0)){
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9A1);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=(RFMAI_VOL *)(fn_8028BF1C((s32)sp8,0));
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x9A7);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
n=((Head30*)p->dir);
r=fn_8028A7C8((s32)sp18,(s32)n,p);
if(!r){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x9B0);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x9B0);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
((T_fn_802900BC_arg1_2_8028BC74 *)arg1)->f0=((u8 *)p);
tbl=n->e;
tbl+=r-1;
((T_fn_802900BC_arg1 *)arg1)->f4=tbl->v;
return 0;
}

s32 RFMAI_CancelScrambleG(s32 arg0, s32 arg1, T_fn_802903D4_arg2 *arg2) {
M2C_UNK fn_80292B24(s32,s32,M2C_UNK,s32,s32,M2C_UNK);
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[];
extern RFMAI_WORK *lbl_80570108;
s32 p;
if(!arg0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D0);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(arg1<0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D3);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!arg2) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D6);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!(p=arg2->f0)) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(lbl_80570108->errfunc) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9EB);
((void (*)(s32,void*,s32))((void*)lbl_80570108->errfunc))(lbl_80570108->errobj,lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
fn_80292B24(arg0,arg1<<11,0x800,arg2->f4,p+0x24,8);
arg2->f4+=arg1;
return 0;
}

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2) {
extern RFMAI_WORK *lbl_80570108;
switch(arg1) {
case 0:
 if(arg2==0) {
 if((lbl_80570108->x18&0x400)==0x400) return -100;
 lbl_80570108->x18&=~0x400;
 }
 if(arg2==1) lbl_80570108->x18|=0x400;
 break;
case 1:
 if(arg2==1) lbl_80570108->x18|=1;
 else lbl_80570108->x18&=~1;
 break;
case 2:
 if(arg2==1) lbl_80570108->x18|=2;
 else lbl_80570108->x18&=~2;
 break;
default: return -100;
}
return 0;
}

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2) {
    extern RFMAI_WORK *lbl_80570108;

    switch (arg1) {
    case 0:
        if ((lbl_80570108->x18 & 0x400) == 0x400) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 1:
        if ((lbl_80570108->x18 & 1) == 1) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 2:
        if ((lbl_80570108->x18 & 2) == 2) {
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

void fn_802907E8(u8 *dst, u8 *src);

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

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
u8 * fn_80290C60(u8 *arg0);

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

s32 RFPFS_PfsLock(void);

void fn_80291C14(void);

void fn_80291C18(void);

void fn_80291C1C(void);

void fn_80291C20(s32 arg0);

void * fn_80291C28(void);

void fn_802929BC(void);

void fn_802929EC(void);

s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2);

s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 lbl_80415698[40] = { 0, 1, 6, 7, 8, 40, 72, 80, 84, 88, 92, 120, 122, 124, 126, 128, 130, 132, 136, 140, 144, 148, 152, 156, 190, 318, 446, 574, 702, 739, 776, 813, 830, 847, 864, 881, 882, 883, 1395, 2048 };
s32 lbl_80415738[16] = { 0, 1, 2, 6, 10, 14, 18, 25, 26, 27, 28, 30, 32, 33, 67, 0 };
s32 lbl_80415778[6] = { 0, 1, 2, 6, 8, 42 };

__declspec(section ".rodata") u8 lbl_803D2B50[584] = 
    "ROFS\0"
    "RFMAI_SetPfsFuncTblG\0"
    "rofs_mai.c\0"
    "(%d)%s#%s:%d\0"
    "RFMAI_MountG\0"
    "mountVolume\0"
    "addVolList\0"
    "RFHN_ReopenHn\0"
    "mountVolume / lock\0"
    "getCvmfInfo\0"
    "readPvd\0"
    "CD001\0"
    "checkMedia\0"
    "readRootDirRec\0"
    "RFMAI_UnMountG\0"
    "getVolume\0"
    "RFMAI_SetDefVolumeG\0"
    "divideFname\0"
    "#DirLst#\0"
    "dir_buf\0"
    "RFDIR_SearchName\0"
    "(%d)%s[%s]#%s:%d\0"
    "RFHN_CreateHnG\0"
    "RFMAI_OpenG\0"
    "RFMAI_OpenRangeG\0"
    "read error ?\0"
    "updateHnStat\0"
    "RFMAI_GetFileSiz\0"
    "RFMAI_GetVolumeInfG\0"
    "RFHN_CreateDirhn\0"
    "RFDIR_SearchPath\0"
    "ROFS_ATR_DIRECTORY\0"
    "RFMAI_GetNumFiles\0"
    "RFMAI_GetDirInfG\0"
    "RFMAI_ReadWG\0"
    "RFHN_ReqRdG\0"
    "RFHN_WaitCompleteReq\0"
    "ROFS_SwitchImgHn\0"
    "RFMAI_GetScrambleInfG\0"
    "RFMAI_CancelScrambleG\0\0\0";

RFMAI_WORK *lbl_80570108 = 0;
s32 lbl_8057010C = 0;
s32 lbl_80570110 = 0;
u8 *lbl_80570114 = 0;
__declspec(section ".sdata") const void *lbl_80570118 = 0;
__declspec(section ".sdata") const void *lbl_8057011C = 0;
