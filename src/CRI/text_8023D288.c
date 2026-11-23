/* Functions from 0x8023D288 to 0x8023ED88, a part of text_8023D288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D27F8.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* S_CriOpenNameE338_8023D288: first parameter of CriOpenNameE338; merged: S8023ECFC */
#define S_CriOpenNameE338_8023D288_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S_CriOpenNameE338_8023D288 { S_CriOpenNameE338_8023D288_MEMBERS } S_CriOpenNameE338_8023D288;
/* T_S_criProcess8026E334_8023D288_20AC: what S_criProcess8026E334_8023D288.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_8023D288_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_8023D288_20AC { T_S_criProcess8026E334_8023D288_20AC_MEMBERS } T_S_criProcess8026E334_8023D288_20AC;
/* S_criProcess8026E334_8023D288: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8023D288_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_8023D288_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8023D288 { S_criProcess8026E334_8023D288_MEMBERS } S_criProcess8026E334_8023D288;
/* S8023DF44: first parameter of cvFsTell; merged: S8023E0C4, S8023E278, S8023E6C0, S8023E780 */
#define S8023DF44_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8023DF44 { S8023DF44_MEMBERS } S8023DF44;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80454E30 T_lbl_80454E30;
typedef struct T_CriFindEmptyRegistration_entry T_CriFindEmptyRegistration_entry;
typedef struct T_CriRegisterNamedEntry_entry T_CriRegisterNamedEntry_entry;
typedef struct T_fn_8023D288_entry T_fn_8023D288_entry;
typedef struct T_fn_8023D7BC_p T_fn_8023D7BC_p;
typedef struct T_fn_8023D7BC_slot T_fn_8023D7BC_slot;
typedef struct T_fn_8023DE84_arg0 T_fn_8023DE84_arg0;
typedef struct T_fn_8023E004_arg0 T_fn_8023E004_arg0;
typedef struct T_fn_8023EA24_found T_fn_8023EA24_found;
typedef struct T_fn_8023EB8C_found T_fn_8023EB8C_found;
#define T_lbl_80454E30_MEMBERS \
    void *f0; \
    s32 f4;
struct T_lbl_80454E30 { T_lbl_80454E30_MEMBERS };
#define T_CriFindEmptyRegistration_entry_MEMBERS \
    u8 p0[0x4]; \
    s8 f4;
struct T_CriFindEmptyRegistration_entry { T_CriFindEmptyRegistration_entry_MEMBERS };
#define T_CriRegisterNamedEntry_entry_MEMBERS \
    void *f0;
struct T_CriRegisterNamedEntry_entry { T_CriRegisterNamedEntry_entry_MEMBERS };
#define T_fn_8023D288_entry_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_8023D288_entry { T_fn_8023D288_entry_MEMBERS };
#define T_fn_8023D7BC_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8023D7BC_p { T_fn_8023D7BC_p_MEMBERS };
#define T_fn_8023D7BC_slot_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_8023D7BC_slot { T_fn_8023D7BC_slot_MEMBERS };
#define T_fn_8023DE84_arg0_MEMBERS \
    void *f0; \
    s32 f4;
struct T_fn_8023DE84_arg0 { T_fn_8023DE84_arg0_MEMBERS };
#define T_fn_8023E004_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8023E004_arg0 { T_fn_8023E004_arg0_MEMBERS };
#define T_fn_8023EA24_found_MEMBERS \
    u8 p0[0x60]; \
    void *f60;
struct T_fn_8023EA24_found { T_fn_8023EA24_found_MEMBERS };
#define T_fn_8023EB8C_found_MEMBERS \
    u8 p0[0x60]; \
    void *f60;
struct T_fn_8023EB8C_found { T_fn_8023EB8C_found_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8023D7BC_slot_2 T_fn_8023D7BC_slot_2;
#define T_fn_8023D7BC_slot_2_MEMBERS \
    u8 *f0;
struct T_fn_8023D7BC_slot_2 { T_fn_8023D7BC_slot_2_MEMBERS };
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

typedef struct TCriOpenNameE338_found {
    u8 p0[0x8];
    s32 (*f8)(s8*);
} TCriOpenNameE338_found;
static inline s32 CriOpenNameE338(u8 *base,s8 *name,u8 *found,s8 *file){
extern const u8 lbl_803CC7D0[];void (*cb)(s32,const u8*,s32);s32 (*open)(s8*);
if((s32)name==0){cb=(void(*)(s32,const u8*,s32))((S_CriOpenNameE338_8023D288 *)base)->f0;if(cb)cb(((S_CriOpenNameE338_8023D288 *)base)->f4,lbl_803CC7D0+0x312,0);}
if(!found){cb=(void(*)(s32,const u8*,s32))((S_CriOpenNameE338_8023D288 *)base)->f0;if(cb)cb(((S_CriOpenNameE338_8023D288 *)base)->f4,lbl_803CC7D0+0x339,0);}
 open=((TCriOpenNameE338_found *)found)->f8;if(open)return open(file);
 cb=(void(*)(s32,const u8*,s32))((S_CriOpenNameE338_8023D288 *)base)->f0;if(cb)cb(((S_CriOpenNameE338_8023D288 *)base)->f4,lbl_803CC7D0+0x35D,0);return 0;
 }

static inline s32 CriFindEmptyRegistration(u8 *base) {
 u8 *entry=base;
 s32 i;
 for(i=0;i<32;entry+=16,i++) if(!((T_CriFindEmptyRegistration_entry *)entry)->f4) break;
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
((T_CriRegisterNamedEntry_entry *)entry)->f0=registered;
memcpy(entry+4,name,strlen((s8*)name)+1);
return registered;
}

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

typedef struct T8023D360_base {
    void (*f0)(s32,const u8*,s32);
} T8023D360_base;
typedef struct T8023D360_result {
    u8 p0[0x4];
    void (*f4)(void(*)(void),s32);
} T8023D360_result;
void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2) {
extern const u8 lbl_803CC7D0[];
s32 strncmp(void*,s8*,s32);
u32 strlen(s8*);
M2C_UNK memcpy(void*,const void*,u32);
s32 result;
u8 *base=(u8*)lbl_80454E30;
u32 n,j;
u8 *p;
void (*cb)(s32,const u8*,s32);
if(!arg0) {cb=((T8023D360_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0,0);return;}
if(!arg1) {cb=((T8023D360_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x22,0);return;}
n=strlen((s8*)arg0)+1;p=arg0;
for(j=0;j<n;j++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;p++;}
result=((s32(*)(void))arg1)();
result=(s32)CriRegisterNamedEntry(base,arg0,(void*)result);
if(!result){cb=((T8023D360_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x46,0);}
else {void (*set)(void(*)(void),s32)=((T8023D360_result *)result)->f4;if(set)set(fn_8023D33C,0);}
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
 u8 *base=(u8*)lbl_80454E30;
 s32 found, i;
 u8 *entry;
 s32 length;
 u8 *p; u32 n, j;
 void (*cb)(s32,const u8*,s32);
 if(arg0==0) {
 cb=(void (*)(s32,const u8*,s32))((s32)((T_lbl_80454E30 *)base)->f0);
 if(cb) cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x89,0);
 } else {
 length=strlen((s8*)arg0);
 if(length==0) {base[0x350]=0;return;}
 n=strlen((s8*)arg0)+1;p=arg0;
 for(j=0;j<n;j++,p++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;}
 entry=base+0x150;
 i=0;
 for(;;) {
 if(strncmp(arg0,(s8*)entry+4,length)==0) {found=1;break;}
 i++;entry+=16;if(i>=32) {found=0;break;}
 }
 if(found==1) {memcpy(base+0x350,arg0,length+1);return;}
 cb=(void (*)(s32,const u8*,s32))((s32)((T_lbl_80454E30 *)base)->f0);
 if(cb) cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xAE,0);
 }
}

typedef struct T8023D7BC_base {
    void (*f0)(s32,const u8*,s32);
} T8023D7BC_base;
typedef struct T8023D7BC_p {
    u8 p0[0x60];
    s32 (*f60)(s32,s32,s32,s32);
} T8023D7BC_p;
typedef struct T8023D7BC_e {
    u8 p0[0x10];
    s32 (*f10)(s8*,s32,s32);
} T8023D7BC_e;
s32 cvFsOpen(s32 a0, s32 arg1, s32 arg2) {
extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);void fn_8023DCEC(s8*,s8*,s8*);
s8 path[0x12C],file[0x12C];u8 *base=(u8*)lbl_80454E30;
s8 *name;u8 *found;u8 *slot;s32 i;s32 len,ret;u8 *p;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*,s32,s32);
if(!a0){cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xD3,0);return 0;}
fn_8023DCEC(path,file,(s8*)a0);
if(!file[0]){cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xD3,0);return 0;}
for(i=0,p=base+0x10;i<40;p+=8,i++){if(((T_fn_8023D7BC_p *)p)->f4==0)break;}
{u8 *slots;u32 off;off=i<<3;slots=base+0x10;slot=slots+off;}
if(i==40)slot=0;
if(!slot){cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xF1,0);return 0;}
name=path;
if(!path[0]){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);if(!path[0]){found=0;goto done;}}
{
s8 *lookup=name;
if(!lookup)lookup=(s8*)base+0x350;
{s32 l;u32 k;u8 *entry;
l=strlen(lookup);entry=base+0x150;k=0;
for(;;){if(strncmp(lookup,(s8*)entry+4,l)==0){u32 off=k<<4;u8 *slots=base+0x150;p=*(u8**)(slots+off);break;}k++;entry+=16;if(k>=32){p=0;break;}}
}
if(!p)ret=0;else {query=((T8023D7BC_p *)p)->f60;if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base+0x35C,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base+0x35C);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,(s8*)a0);}
done:
((T_fn_8023D7BC_slot_2 *)slot)->f0=found;
if((s32)path==0){((T_fn_8023D7BC_slot *)slot)->f4=0;((T_fn_8023D7BC_slot *)slot)->f0=0;cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x11B,0);return 0;}
if(!((u8*)((T_fn_8023D7BC_slot *)slot)->f0)){((T_fn_8023D7BC_slot *)slot)->f4=0;((T_fn_8023D7BC_slot *)slot)->f0=0;cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x13B,0);return 0;}
open=((T8023D7BC_e *)((T_fn_8023D7BC_slot *)slot)->f0)->f10;
if(open)((T_fn_8023D7BC_slot *)slot)->f4=open(file,arg1,arg2);
else{((T_fn_8023D7BC_slot *)slot)->f4=0;((T_fn_8023D7BC_slot *)slot)->f0=0;cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x158,0);return 0;}
if(!((T_fn_8023D7BC_slot *)slot)->f4){((T_fn_8023D7BC_slot *)slot)->f4=0;((T_fn_8023D7BC_slot *)slot)->f0=0;cb=((T8023D7BC_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x16F,0);return 0;}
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

typedef struct T8023DE84_vt {
    u8 p0[0x14];
    void (*f14)(s32);
    s32 (*f18)(s32,s32,s32);
    s32 (*f1C)(s32);
    u8 p20[0x10];
    s32 (*f30)(s32);
} T8023DE84_vt;
void cvFsClose(s32 arg) {
T_fn_8023DE84_arg0 *arg0=(void *)arg;
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
void (*func)(s32);
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x18D,0); }
else {
func=((T8023DE84_vt *)(*(void **)arg0))->f14;
if(func) {
func(arg0->f4);
arg0->f4=0;
arg0->f0=0;
return;
}
cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1A7,0);
}
}

s32 cvFsTell(S8023DF44 *arg0) {
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1BF,0); return 0; }
func=((T8023DE84_vt *)(*(void **)arg0))->f1C;
if(func) ret=func(arg0->f4);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1D8,0); }
return ret;
}

s32 cvFsSeek(s32 arg, s32 arg1, s32 arg2) {
T_fn_8023E004_arg0 *arg0=(void *)arg;
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32,s32,s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1EF,0); return 0; }
func=((T8023DE84_vt *)(*(void **)arg0))->f18;
if(func) ret=func(arg0->f4,arg1,arg2);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x208,0); }
return ret;
}

typedef struct T8023E0C4_vt {
    u8 p0[0x20];
    s32 (*f20)(s32, s32, s32);
    u8 p24[0x4];
    void (*f28)(s32);
    s32 (*f2C)(s32);
    u8 p30[0x8];
    s32 (*f38)(s32);
} T8023E0C4_vt;
M2C_UNK cvFsReqRd(S8023DF44 *arg0, s32 arg1, s32 arg2) {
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
    func = ((T8023E0C4_vt *)(*(void **) arg0))->f20;
    if (func != NULL) {
        ret = func(arg0->f4, arg1, arg2);
    } else {
        ret = 0;
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x239, 0);
        }
    }
    return ret;
}

void cvFsStopTr(Obj803D27F8 *arg0) {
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
    func = ((T8023E0C4_vt *)(*(void **) arg0))->f28;
    if (func != NULL) {
        func(arg0->f4);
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

s32 cvFsGetStat(S8023DF44 *arg0) {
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
    func = ((T8023E0C4_vt *)(*(void **) arg0))->f2C;
    if (func != NULL) {
        ret = func(arg0->f4);
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2D3, 0);
        }
    }
    return ret;
}

typedef struct T8023E338_base {
    void (*f0)(s32,const u8*,s32);
} T8023E338_base;
typedef struct T8023E338_found {
    u8 p0[0x60];
    s32 (*f60)(s32,s32,s32,s32);
} T8023E338_found;
s32 cvFsGetFileSize(s32 a0){
extern const u8 lbl_803CC7D0[];
u32 strlen(s8*);s32 strncmp(void*,s8*,s32);M2C_UNK memcpy(void*,const void*,u32);
void fn_80249918(void*,s32,void*);void fn_80249940(s32,s32,s32,...);
s8 path[0x12C],file[0x12C];u8 *base=(u8*)lbl_80454E30;
s8 *name; s8 *arg0=(s8*)a0;u8 *found,*entry2;s32 len,ret;u32 j; s8 *lookup; s32 len2; u32 i; u8 *entry;
void (*cb)(s32,const u8*,s32);s32 (*query)(s32,s32,s32,s32);s32 (*open)(s8*);
if(!arg0){cb=((T8023E338_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x2ED,0);return 0;}
fn_8023DCEC(path,file,arg0);
if(!file[0]){cb=((T8023E338_base *)base)->f0;if(cb)cb(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0x2ED,0);return 0;}
name=path;
if(!path[0]){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);if(!path[0]){found=0;goto done;}}
{
lookup=name;
if(!lookup)lookup=(s8*)base+0x350;
len2=strlen(lookup);entry=base+0x150;i=0;
for(;;){if(strncmp(lookup,(s8*)entry+4,len2)==0){u32 off=i<<4;u8 *slots=base+0x150;found=*(u8**)(slots+off);break;}i++;entry+=16;if(i>=32){found=0;break;}}
if(!found)ret=0;else {query=((T8023E338_found *)found)->f60;if(query)ret=query(0,100,0,0);else ret=0;}
if(ret==1){fn_80249918(base+0x35C,0x129,file);fn_80249940((s32)file,0x129,(s32)(lbl_803CC7D0+0x115),lookup,base+0x35C);}
}
found=CriLookupNameE338a(base,name);
if(!found){len=strlen((s8*)base+0x350);if(!*(s8*)(base+0x350))path[0]=0;else memcpy(name,base+0x350,len+1);found=CriLookupNameE338c(base,name);
if(!found)found=0;else fn_80249918(file,0x129,arg0);}
done:
return CriOpenNameE338(base,path,found,file);
}

s32 cvFsGetSctLen(S8023DF44 *arg0) {
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret=0;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4D3,0); return 0; }
func=((T8023DE84_vt *)(*(void **)arg0))->f30;
if(func) ret=func(arg0->f4);
else {  cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4F1,0); }
return ret;
}

s32 cvFsGetNumTr(S8023DF44 *arg0) {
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
    func = ((T8023E0C4_vt *)(*(void **) arg0))->f38;
    if (func != NULL) {
        ret = func(arg0->f4);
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

typedef struct T8023E874_base {
    void (*f0)(s32, const u8 *, s32);
} T8023E874_base;
typedef struct T8023E874_found {
    u8 p0[0x60];
    s32 (*f60)(s32 *, s32, s32, s32);
} T8023E874_found;
s32 cvFsAddVolumeEx(void *name, s32 arg1, s32 arg2, s32 arg3) {
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 strncmp(void *, s8 *, s32);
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
        cb = ((T8023E874_base *)base)->f0;
        if (cb) cb(((T_lbl_80454E30 *)base)->f4, lbl_803CC7D0 + 0x96F, 0);
        return -1;
    }
    if (arg1 == 0) {
        cb = ((T8023E874_base *)base)->f0;
        if (cb) cb(((T_lbl_80454E30 *)base)->f4, lbl_803CC7D0 + 0x996, 0);
        return -1;
    }
    if (arg2 == 0) {
        cb = ((T8023E874_base *)base)->f0;
        if (cb) cb(((T_lbl_80454E30 *)base)->f4, lbl_803CC7D0 + 0x9BD, 0);
        return -1;
    }
    len = strlen((s8 *)name); entry = base + 0x150; i = 0;
    for (;;) { if (strncmp(name, (s8 *)entry + 4, len) == 0) { off = i << 4; slots = base + 0x150; found = *(u8 **)(slots + off); break; } i++; entry += 16; if (i >= 32) { found = 0; break; } }
    if (found == 0) {
        cb = ((T8023E874_base *)base)->f0;
        if (cb) cb(((T_lbl_80454E30 *)base)->f4, lbl_803CC7D0 + 0x9E5, 0);
        return -1;
    }
    memset(args, 0, 0x14);
    args[0] = arg2;
    args[1] = arg1;
    args[2] = arg3;
    fn = ((T8023E874_found *)found)->f60;
    if (fn) return fn(args, 2, 0, 0);
    return -1;
}

s32 cvFsDelVolume(u8 *arg0,s32 arg1) {
 extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 strncmp(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i, off; u8 *slots; void *found; s32 len; u8 *entry;
if(!arg0) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+2569,0); return -1; }
if(!arg1) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+2606,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(strncmp((void*)arg0,(s8*)entry+4,len)==0) {off=i<<4; slots=base+0x150; found=*(void**)(slots+off);break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+2643,0); return -1; }
memset(params,0,20);params[1]=arg1;
if(((T_fn_8023EA24_found *)found)->f60) return ((s32(*)(void*,s32,s32,s32))((T_fn_8023EA24_found *)found)->f60)(params,3,0,0);
return -1;
}

s32 cvFsGetVolumeInfo(u8 *arg0,s32 arg1,s32 *arg2) {
 extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 strncmp(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i, off; u8 *slots; void *found; s32 len; u8 *entry;
if(!arg0) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xA75,0); return -1; }
if(!arg1) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xA9E,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(strncmp((void*)arg0,(s8*)entry+4,len)==0) {off=i<<4; slots=base+0x150; found=*(void**)(slots+off);break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(((T_lbl_80454E30 *)base)->f0) ((void(*)(s32,const u8*,s32))((T_lbl_80454E30 *)base)->f0)(((T_lbl_80454E30 *)base)->f4,lbl_803CC7D0+0xAC7,0); return -1; }
memset(params,0,20);params[1]=arg1;params[2]=(s32)arg2;
if(((T_fn_8023EB8C_found *)found)->f60) return ((s32(*)(void*,s32,s32,s32))((T_fn_8023EB8C_found *)found)->f60)(params,5,0,0);
return -1;
}

typedef struct T8023ECFC_e {
    u8 p0[0x60];
    s32 (*f60)(s32, s32, s32, s32);
} T8023ECFC_e;
s32 cvFsIsAvailableRetry(S_CriOpenNameE338_8023D288 *arg0) {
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
    method = ((T8023ECFC_e *)arg0->f0)->f60;
    if (method != NULL) {
        return method(arg0->f4, 0x190, 0, 0);
    }
    return 1;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    T_S_criProcess8026E334_8023D288_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8023D288 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8023D288 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8023D288 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_8023D288_20AC *vt2 = ((S_criProcess8026E334_8023D288 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8023D288 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8023D288 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8023D288 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8023D288 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8023D288 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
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
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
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
    T_S_criProcess8026E334_8023D288_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8023D288 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8023D288 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8023D288 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_8023D288 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8023D288 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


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

/* .rodata of this file (0x803CC7D0-0x803CD380), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803CC7D0[0xBB0] = "cvFsAddDev #1:illegal device name\0cvFsAddDev #2:illegal I/F func name\0cvFsAddDev #3:can not add device\0cvFsDelDev #1:illegal device name\0cvFsSetDefDev #1:illegal device name\0cvFsSetDefDev #2:unknown device name\0cvFsOpen #1:illegal file name\0cvFsOpen #3:can not allocate handle\0%s:%s\0cvFsOpen #2:illegal device name\0cvFsOpen #4:device not found\0cvFsOpen #5:vtbl error\0cvFsOpen #6:can not open file\0cvFsClose #1:handle error\0cvFsClose #2:vtbl error\0cvFsTell #1:handle error\0cvFsTell #2:vtbl error\0cvFsSeek #1:handle error\0cvFsSeek #2:vtbl error\0cvFsReqRd #1:handle error\0cvFsReqRd #2:vtbl error\0cvFsReqWr #1:handle error\0cvFsReqWr #2:vtbl error\0cvFsStopTr #1:handle error\0cvFsStopTr #2:vtbl error\0cvFsGetStat #1:handle error\0cvFsGetStat #2:vtbl error\0cvFsGetFileSize #1:illegal file name\0cvFsGetFileSize #2:illegal device name\0cvFsGetFileSize #3:device not found\0cvFsGetFileSize #4:vtbl error\0cvFsGetFileSizeEx #1:illegal file name\0cvFsGetFileSizeEx #2:illegal device name\0cvFsGetFileSizeEx #3:device not found\0cvFsGetFileSizeEx #4:vtbl error\0cvFsGetFileSizeByHndl #1:illegal file handle\0cvFsGetFileSizeByHndl #2:command not found\0cvFsIsFileOpened #1:illegal file handle\0cvFsGetFreeSize #5:device not found\0cvFsGetFreeSize #6:vtbl error\0cvFsGetSctLen #1:handle error\0cvFsGetSctLen #2:vtbl error\0cvFsSetSctLen #3:handle error\0cvFsSetSctLen #4:vtbl error\0cvFsGetNumTr #1:handle error\0cvFsGetNumTr #2:vtbl error\0cvFsChangeDir #1:illegal directory name\0cvFsChangeDir #2:illegal device name\0cvFsChangeDir #3:device not found\0cvFsChangeDir #4:vtbl error\0cvFsIsExistFile #1:illegal file name\0cvFsIsExistFile #2:illegal device name\0cvFsIsExistFile #3:device not found\0cvFsIsExistFile #4:vtbl error\0cvFsGetMaxByteRate #1:handle error\0cvFsGetMaxByteRate #2:vtbl error\0cvFsMakeDir #1:illegal directory name\0cvFsMakeDir #2:illegal device name\0cvFsMakeDir #3:device not found\0cvFsMakeDir #4:vtbl error\0cvFsRemoveDir #1:illegal directory name\0cvFsRemoveDir #2:illegal device name\0cvFsRemoveDir #3:device not found\0cvFsRemoveDir #4:vtbl error\0cvFsDeleteFile #1:illegal file name\0cvFsDeleteFile #2:illegal device name\0cvFsDeleteFile #3:device not found\0cvFsDeleteFile #4:vtbl error\0cvFsGetDevName #1:vtbl error\0cvFsOptFn1 #1:handle error\0cvFsOptFn1 #2:vtbl error\0cvFsOptFn2 #1:handle error\0cvFsOptFn2 #2:vtbl error\0cvFsSetCurVolume #1:illegal device name\0cvFsSetCurVolume #2:illegal image handle\0cvFsSetCurVolume #3:device not found\0cvFsAddVolumeEx #1:illegal device name\0cvFsAddVolumeEx #2:illegal volume name\0cvFsAddVolumeEx #3:illegal image handle\0cvFsAddVolumeEx #3:device not found\0cvFsDelVolume #1:illegal device name\0cvFsDelVolume #2:illegal volume name\0cvFsDelVolume #3:device not found\0cvFsGetVolumeInfo #1:illegal device name\0cvFsGetVolumeInfo #2:illegal volume name\0cvFsGetVolumeInfo #3:device not found\0cvFsSetDefVol #1:illegal device name\0cvFsSetDefVol #2:illegal volume name\0cvFsSetDefVol #3:device not found\0cvFsReqClose #1:illegal file handle\0cvFsIsAvailableRetry #1:illegal file handle\0\0\0\0\0\0\0";
