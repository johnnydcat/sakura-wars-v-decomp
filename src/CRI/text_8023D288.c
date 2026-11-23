/* Functions from 0x8023D288 to 0x8023ED88, a part of text_8023D288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/Obj803D27F8.h"
#include "local/text_8023D288.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8023D288_20AC: what S_criProcess8026E334_8023D288.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8023D288: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8023D288_entry T_fn_8023D288_entry;
#define T_fn_8023D288_entry_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_8023D288_entry { T_fn_8023D288_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80454E28-0x804552B8), in ROM order */
#pragma sdata_threshold 0
void *lbl_80454E28[1] = {0};
s32 lbl_80454E2C[1] = {0};
s32 lbl_80454E30[1] = {0};
s32 lbl_80454E34[0x53] = {0};
u8 lbl_80454F80[0x338] = {0};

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

static inline CVFS_DEVIF *CriLookupNameE338c(CVFS_WORK *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
s32 len;u32 i;CVFS_DEV *entry;
len=strlen(name);entry=base->dev;i=0;
for(;;){if(strncmp(name,entry->name,len)==0){u32 off=i<<4;u8 *slots=(u8 *)base->dev;{ CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); return vCVFS_DEV->devif; }}i++;entry++;if(i>=32)return 0;}
}
static inline CVFS_DEVIF *CriLookupNameE338a(CVFS_WORK *base,s8 *name) {
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);
CVFS_DEV *entry;s32 len;u32 i;
len=strlen(name);entry=base->dev;i=0;
for(;;){if(strncmp(name,entry->name,len)==0){u32 off=i<<4;u8 *slots=(u8 *)base->dev;{ CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); return vCVFS_DEV->devif; }}i++;entry++;if(i>=32)return 0;}
}

static inline s32 CriOpenNameE338(CVFS_WORK *base,s8 *name,CVFS_DEVIF *found,s8 *file){
extern const u8 lbl_803CC7D0[];void (*cb)(s32,const u8*,s32);s32 (*open)(s8*);
if((s32)name==0){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x312,0);}
if(!found){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x339,0);}
 open=found->GetFileSize;if(open)return open(file);
 cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x35D,0);return 0;
 }

static inline s32 CriFindEmptyRegistration(CVFS_DEV *dev) {
 CVFS_DEV *entry=dev;
 s32 i;
 for(i=0;i<32;entry++,i++) if(!entry->name[0]) break;
 return i;
}
static inline void *CriRegisterNamedEntry(CVFS_WORK *base, void *name, void *result) {
u32 strlen(s8*); s32 strncmp(void*,s8*,s32); M2C_UNK memcpy();
CVFS_DEV *entry;
void *registered=result;
u32 i;
s32 length;
void *found;
s32 slot;
length=strlen((s8*)name);i=0;entry=base->dev;
for(;;) {
   if(strncmp(name,entry->name,length)==0){u32 off=i<<4;u8 *slots=(u8 *)base->dev;{ CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); found=vCVFS_DEV->devif; }break;}
  i++;entry++;if(i>=32){found=0;break;}
 }
 if(found) return registered;
 slot=CriFindEmptyRegistration(base->dev);
 if(slot==32) return 0;
 {u32 off=slot<<4;u8 *slots=(u8 *)base->dev;entry=(CVFS_DEV *)(slots+off);}
entry->devif=registered;
memcpy(entry->name,name,strlen((s8*)name)+1);
return registered;
}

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

static inline void *inline_8023D288(void *table, s8 *name) {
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

s32 strncmp(void *str1, s8 *str2, s32 n);

#pragma use_lmw_stmw on

s32 fn_8023D288(s8 *arg0, s32 *arg1) {
    T_fn_8023D288_entry *entry;

    entry = lbl_80454E28[0];
    if (entry == NULL) {
        return -1;
    }
    entry = inline_8023D288(entry, arg0);
    if (entry == NULL) {
        return -3;
    }
    *arg1 = entry->fC;
    return 0;
}

void fn_8023D33C(void) {
    void (*func)(s32) = (void (*)(s32))lbl_80454E30[0];

    if (func != NULL) {
        func(lbl_80454E34[0]);
    }
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2) {
extern const u8 lbl_803CC7D0[];
s32 strncmp(void*,s8*,s32);
u32 strlen(s8*);
M2C_UNK memcpy(void*,const void*,u32);
CVFS_DEVIF *result;
CVFS_WORK *base=(CVFS_WORK *)lbl_80454E30;
u32 n,j;
u8 *p;
void (*cb)(s32,const u8*,s32);
if(!arg0) {cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0,0);return;}
if(!arg1) {cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x22,0);return;}
n=strlen((s8*)arg0)+1;p=arg0;
for(j=0;j<n;j++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;p++;}
result=((CVFS_DEVIF *(*)(void))arg1)();
result=CriRegisterNamedEntry(base,arg0,result);
if(!result){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x46,0);}
else {void (*set)(void(*)(void),s32)=result->EntryErrFunc;if(set)set(fn_8023D33C,0);}
}

void cvFsDelDev(s32 arg0) {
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
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 strncmp(void *, s8 *, s32);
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
        if (strncmp((void *) arg0, entry->name, len) == 0) {
            struct Slot *slots = table->slots;
            slots += i;
            slots->name[0] = 0;
            return;
        }
    }
}

void cvFsSetDefDev(void *arg0) {
 extern const u8 lbl_803CC7D0[];
 u32 strlen(s8 *);
 M2C_UNK memcpy();
 s32 strncmp(void *,s8 *,s32);
 CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30;
 s32 found, i;
 CVFS_DEV *entry;
 s32 length;
 u8 *p; u32 n, j;
 void (*cb)(s32,const u8*,s32);
 if(arg0==0) {
 cb=base->errfunc;
 if(cb) cb(base->errobj,lbl_803CC7D0+0x89,0);
 } else {
 length=strlen((s8*)arg0);
 if(length==0) {base->defdev[0]=0;return;}
 n=strlen((s8*)arg0)+1;p=arg0;
 for(j=0;j<n;j++,p++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;}
 entry = base->dev;
 i=0;
 for(;;) {
 if(strncmp(arg0,entry->name,length)==0) {found=1;break;}
 i++;entry++;if(i>=32) {found=0;break;}
 }
 if(found==1) {memcpy(base->defdev,arg0,length+1);return;}
 cb=base->errfunc;
 if(cb) cb(base->errobj,lbl_803CC7D0+0xAE,0);
 }
}

s32 cvFsOpen(s32 a0, s32 arg1, s32 arg2) {
extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);void fn_8023DCEC(s8*,s8*,s8*);
s8 path[0x12C],file[0x12C];CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30;
s8 *name;CVFS_DEVIF *found;CVFS_HN *slot;s32 i;s32 len,ret;CVFS_HN *p;CVFS_DEVIF *dev;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*,s32,s32);
if(!a0){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0xD3,0);return 0;}
fn_8023DCEC(path,file,(s8*)a0);
if(!file[0]){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0xD3,0);return 0;}
for(i=0,p=base->hn;i<40;p++,i++){if(p->hn==0)break;}
{u8 *slots;u32 off;off=i<<3;slots=(u8 *)base->hn;slot=(CVFS_HN *)(slots+off);}
if(i==40)slot=0;
if(!slot){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0xF1,0);return 0;}
name=path;
if(!path[0]){len=strlen(base->defdev);if(!base->defdev[0])path[0]=0;else memcpy(name,base->defdev,len+1);if(!path[0]){found=0;goto done;}}
{
s8 *lookup=name;
if(!lookup)lookup=base->defdev;
{s32 l;u32 k;CVFS_DEV *entry;
l=strlen(lookup);entry=base->dev;k=0;
for(;;){if(strncmp(lookup,entry->name,l)==0){u32 off=k<<4;u8 *slots=(u8 *)base->dev;{ CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); dev=vCVFS_DEV->devif; }break;}k++;entry++;if(k>=32){dev=0;break;}}
}
if(!dev)ret=0;else {query=dev->OptFn;if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base->fname,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base->fname);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen(base->defdev);if(!base->defdev[0])path[0]=0;else memcpy(name,base->defdev,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,(s8*)a0);}
done:
slot->devif=found;
if((s32)path==0){slot->hn=0;slot->devif=0;cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x11B,0);return 0;}
if(!slot->devif){slot->hn=0;slot->devif=0;cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x13B,0);return 0;}
open=slot->devif->Open;
if(open)slot->hn=open(file,arg1,arg2);
else{slot->hn=0;slot->devif=0;cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x158,0);return 0;}
if(!slot->hn){slot->hn=0;slot->devif=0;cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x16F,0);return 0;}
return (s32)slot;
}

void fn_8023DCEC(s8 *arg0,s8 *arg1,s8 *arg2);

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

void cvFsClose(s32 arg) {
CVFS_HN *arg0=(void *)arg;
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
void (*func)(s32);
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x18D,0); }
else {
func=arg0->devif->Close;
if(func) {
func(arg0->hn);
arg0->hn=0;
arg0->devif=0;
return;
}
cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1A7,0);
}
}

s32 cvFsTell(CVFS_HN *arg0) {
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1BF,0); return 0; }
func=arg0->devif->Tell;
if(func) ret=func(arg0->hn);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1D8,0); }
return ret;
}

s32 cvFsSeek(s32 arg, s32 arg1, s32 arg2) {
CVFS_HN *arg0=(void *)arg;
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32,s32,s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1EF,0); return 0; }
func=arg0->devif->Seek;
if(func) ret=func(arg0->hn,arg1,arg2);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x208,0); }
return ret;
}

M2C_UNK cvFsReqRd(CVFS_HN *arg0, s32 arg1, s32 arg2) {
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
    func = arg0->devif->ReqRd;
    if (func != NULL) {
        ret = func(arg0->hn, arg1, arg2);
    } else {
        ret = 0;
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x239, 0);
        }
    }
    return ret;
}

void cvFsStopTr(CVFS_HN *arg0) {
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
    func = arg0->devif->StopTr;
    if (func != NULL) {
        func(arg0->hn);
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x29E, 0);
        }
    }
}

void cvFsExecServer(void) {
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

s32 cvFsGetStat(CVFS_HN *arg0) {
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
    func = arg0->devif->GetStat;
    if (func != NULL) {
        ret = func(arg0->hn);
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2D3, 0);
        }
    }
    return ret;
}

s32 cvFsGetFileSize(s32 a0){
extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);
s8 path[0x12C],file[0x12C];CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30;
s8 *name; s8 *arg0=(s8*)a0;CVFS_DEVIF *found;s32 len,ret;u32 j; s8 *lookup; s32 len2; u32 i; CVFS_DEV *entry;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*);
if(!arg0){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x2ED,0);return 0;}
fn_8023DCEC(path,file,arg0);
if(!file[0]){cb=base->errfunc;if(cb)cb(base->errobj,lbl_803CC7D0+0x2ED,0);return 0;}
name=path;
if(!path[0]){len=strlen(base->defdev);if(!base->defdev[0])path[0]=0;else memcpy(name,base->defdev,len+1);if(!path[0]){found=0;goto done;}}
{
lookup=name;
if(!lookup)lookup=base->defdev;
len2=strlen(lookup);entry = base->dev;i=0;
for(;;){if(strncmp(lookup,entry->name,len2)==0){u32 off=i<<4;u8 *slots=(u8 *)base->dev;{ CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); found=vCVFS_DEV->devif; }break;}i++;entry++;if(i>=32){found=0;break;}}
if(!found)ret=0;else {query=found->OptFn;if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base->fname,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base->fname);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen(base->defdev);if(!base->defdev[0])path[0]=0;else memcpy(name,base->defdev,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,arg0);}
done:
return CriOpenNameE338(base,path,found,file);
}

s32 cvFsGetSctLen(CVFS_HN *arg0) {
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret=0;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4D3,0); return 0; }
func=arg0->devif->GetSctLen;
if(func) ret=func(arg0->hn);
else {  cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4F1,0); }
return ret;
}

s32 cvFsGetNumTr(CVFS_HN *arg0) {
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
    func = arg0->devif->GetNumTr;
    if (func != NULL) {
        ret = func(arg0->hn);
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x564, 0);
        }
    }
    return ret;
}

void fn_8023E840(s32 arg0, s32 arg1) {

    if (arg0 == 0) {
        lbl_80454E30[0] = 0;
        lbl_80454E34[0] = 0;
        return;
    }
    lbl_80454E30[0] = arg0;
    lbl_80454E34[0] = arg1;
}

s32 cvFsAddVolumeEx(void *name, s32 arg1, s32 arg2, s32 arg3) {
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 strncmp(void *, s8 *, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30;
    void (*cb)(s32, const u8 *, s32);
    s32 (*fn)(s32, s32, s32, s32);
    s32 args[5];
    CVFS_DEVIF *found;
    u32 i, off;
    u8 *slots;
    s32 len;
    CVFS_DEV *entry;

    if (name == 0) {
        cb = base->errfunc;
        if (cb) cb(base->errobj, lbl_803CC7D0 + 0x96F, 0);
        return -1;
    }
    if (arg1 == 0) {
        cb = base->errfunc;
        if (cb) cb(base->errobj, lbl_803CC7D0 + 0x996, 0);
        return -1;
    }
    if (arg2 == 0) {
        cb = base->errfunc;
        if (cb) cb(base->errobj, lbl_803CC7D0 + 0x9BD, 0);
        return -1;
    }
    len = strlen((s8 *)name); entry = base->dev; i = 0;
    for (;;) { if (strncmp(name, entry->name, len) == 0) { off = i << 4; slots = (u8 *)base->dev; { CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots + off); found = vCVFS_DEV->devif; } break; } i++; entry++; if (i >= 32) { found = 0; break; } }
    if (found == 0) {
        cb = base->errfunc;
        if (cb) cb(base->errobj, lbl_803CC7D0 + 0x9E5, 0);
        return -1;
    }
    memset(args, 0, 0x14);
    args[0] = arg2;
    args[1] = arg1;
    args[2] = arg3;
    fn = found->OptFn;
    if (fn) return fn((s32)args, 2, 0, 0);
    return -1;
}

s32 cvFsDelVolume(u8 *arg0,s32 arg1) {
 extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 strncmp(void*,s8*,s32);
s32 params[5]; CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30; u32 i, off; u8 *slots; CVFS_DEVIF *found; s32 len; CVFS_DEV *entry;
if(!arg0) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+2569,0); return -1; }
if(!arg1) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+2606,0); return -1; }
len=strlen((s8*)arg0); entry = base->dev; i=0;
for(;;) { if(strncmp((void*)arg0,entry->name,len)==0) {off=i<<4; slots = (u8 *)base->dev; { CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); found=vCVFS_DEV->devif; }break;} i++;entry++;if(i>=32) {found=0;break;} }
if(!found) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+2643,0); return -1; }
memset(params,0,20);params[1]=arg1;
if(found->OptFn) return found->OptFn((s32)params,3,0,0);
return -1;
}

s32 cvFsGetVolumeInfo(u8 *arg0,s32 arg1,s32 *arg2) {
 extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 strncmp(void*,s8*,s32);
s32 params[5]; CVFS_WORK *base = (CVFS_WORK *)lbl_80454E30; u32 i, off; u8 *slots; CVFS_DEVIF *found; s32 len; CVFS_DEV *entry;
if(!arg0) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+0xA75,0); return -1; }
if(!arg1) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+0xA9E,0); return -1; }
len=strlen((s8*)arg0); entry = base->dev; i=0;
for(;;) { if(strncmp((void*)arg0,entry->name,len)==0) {off=i<<4; slots = (u8 *)base->dev; { CVFS_DEV *vCVFS_DEV = (CVFS_DEV *)(slots+off); found=vCVFS_DEV->devif; }break;} i++;entry++;if(i>=32) {found=0;break;} }
if(!found) { if(base->errfunc) base->errfunc(base->errobj,lbl_803CC7D0+0xAC7,0); return -1; }
memset(params,0,20);params[1]=arg1;params[2]=(s32)arg2;
if(found->OptFn) return found->OptFn((s32)params,5,0,0);
return -1;
}

s32 cvFsIsAvailableRetry(CVFS_HN *arg0) {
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
    method = arg0->devif->OptFn;
    if (method != NULL) {
        return method(arg0->hn, 0x190, 0, 0);
    }
    return 1;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

/* .rodata of this file (0x803CC7D0-0x803CD380), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803CC7D0[0xBB0] = "cvFsAddDev #1:illegal device name\0cvFsAddDev #2:illegal I/F func name\0cvFsAddDev #3:can not add device\0cvFsDelDev #1:illegal device name\0cvFsSetDefDev #1:illegal device name\0cvFsSetDefDev #2:unknown device name\0cvFsOpen #1:illegal file name\0cvFsOpen #3:can not allocate handle\0%s:%s\0cvFsOpen #2:illegal device name\0cvFsOpen #4:device not found\0cvFsOpen #5:vtbl error\0cvFsOpen #6:can not open file\0cvFsClose #1:handle error\0cvFsClose #2:vtbl error\0cvFsTell #1:handle error\0cvFsTell #2:vtbl error\0cvFsSeek #1:handle error\0cvFsSeek #2:vtbl error\0cvFsReqRd #1:handle error\0cvFsReqRd #2:vtbl error\0cvFsReqWr #1:handle error\0cvFsReqWr #2:vtbl error\0cvFsStopTr #1:handle error\0cvFsStopTr #2:vtbl error\0cvFsGetStat #1:handle error\0cvFsGetStat #2:vtbl error\0cvFsGetFileSize #1:illegal file name\0cvFsGetFileSize #2:illegal device name\0cvFsGetFileSize #3:device not found\0cvFsGetFileSize #4:vtbl error\0cvFsGetFileSizeEx #1:illegal file name\0cvFsGetFileSizeEx #2:illegal device name\0cvFsGetFileSizeEx #3:device not found\0cvFsGetFileSizeEx #4:vtbl error\0cvFsGetFileSizeByHndl #1:illegal file handle\0cvFsGetFileSizeByHndl #2:command not found\0cvFsIsFileOpened #1:illegal file handle\0cvFsGetFreeSize #5:device not found\0cvFsGetFreeSize #6:vtbl error\0cvFsGetSctLen #1:handle error\0cvFsGetSctLen #2:vtbl error\0cvFsSetSctLen #3:handle error\0cvFsSetSctLen #4:vtbl error\0cvFsGetNumTr #1:handle error\0cvFsGetNumTr #2:vtbl error\0cvFsChangeDir #1:illegal directory name\0cvFsChangeDir #2:illegal device name\0cvFsChangeDir #3:device not found\0cvFsChangeDir #4:vtbl error\0cvFsIsExistFile #1:illegal file name\0cvFsIsExistFile #2:illegal device name\0cvFsIsExistFile #3:device not found\0cvFsIsExistFile #4:vtbl error\0cvFsGetMaxByteRate #1:handle error\0cvFsGetMaxByteRate #2:vtbl error\0cvFsMakeDir #1:illegal directory name\0cvFsMakeDir #2:illegal device name\0cvFsMakeDir #3:device not found\0cvFsMakeDir #4:vtbl error\0cvFsRemoveDir #1:illegal directory name\0cvFsRemoveDir #2:illegal device name\0cvFsRemoveDir #3:device not found\0cvFsRemoveDir #4:vtbl error\0cvFsDeleteFile #1:illegal file name\0cvFsDeleteFile #2:illegal device name\0cvFsDeleteFile #3:device not found\0cvFsDeleteFile #4:vtbl error\0cvFsGetDevName #1:vtbl error\0cvFsOptFn1 #1:handle error\0cvFsOptFn1 #2:vtbl error\0cvFsOptFn2 #1:handle error\0cvFsOptFn2 #2:vtbl error\0cvFsSetCurVolume #1:illegal device name\0cvFsSetCurVolume #2:illegal image handle\0cvFsSetCurVolume #3:device not found\0cvFsAddVolumeEx #1:illegal device name\0cvFsAddVolumeEx #2:illegal volume name\0cvFsAddVolumeEx #3:illegal image handle\0cvFsAddVolumeEx #3:device not found\0cvFsDelVolume #1:illegal device name\0cvFsDelVolume #2:illegal volume name\0cvFsDelVolume #3:device not found\0cvFsGetVolumeInfo #1:illegal device name\0cvFsGetVolumeInfo #2:illegal volume name\0cvFsGetVolumeInfo #3:device not found\0cvFsSetDefVol #1:illegal device name\0cvFsSetDefVol #2:illegal volume name\0cvFsSetDefVol #3:device not found\0cvFsReqClose #1:illegal file handle\0cvFsIsAvailableRetry #1:illegal file handle\0\0\0\0\0\0\0";
