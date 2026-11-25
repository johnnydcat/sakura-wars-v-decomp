/* Functions from 0x80017464 to 0x80017BA8, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/GnkTask.hpp"

extern "C" {
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkSystemMonitor_vtbl[14];
extern void *GnkTask_vtbl[14];

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

#include "stdarg.h"
#include "cls/Obj803B34F0.h"
#include "cls/GnkTask.h"
#include "cls/GnkTask.h"
/* structs of this unit (struct conversion, hgen) */
/* GnkSystemMonitor: vtable GnkSystemMonitor_vtbl (auto/text_80017464.c); ctor/dtor GnkSystemMonitor_ctor, GnkSystemMonitor_dtor; alloc size 0x4C; base GnkTask */
typedef struct GnkSystemMonitor {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    u32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    u32 f44;
    struct Obj803DFDC8_f48 *f48;
} GnkSystemMonitor;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFDC8_f48 Obj803DFDC8_f48;
#define Obj803DFDC8_f48_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u8 p50[0x4]; \
    u32 f54;
struct Obj803DFDC8_f48 { Obj803DFDC8_f48_MEMBERS };

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

extern s32 gGnkSequenceUnlocked;
extern s32 gGnkSequenceEndRequest;

M2C_UNK GnkTask_dtor(GnkSystemMonitor *, s32);
M2C_UNK GnkTask_Delete(GnkSystemMonitor *);

void *GnkTask_New(s32);

M2C_UNK GnkLogPuts(M2C_UNK arg0, s32 arg1);

void GnkSetPerfMeter(s32 arg0);

s32 GnkIsPerfMeter(void);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

void * GnkPadClient_ctor(void *arg0, s32 arg1);

void fn_80015D90(void);

s32 GnkIsSequenceEnd(void) {
    if (gGnkSequenceEndRequest != 0 && gGnkSequenceUnlocked != 0) {
        return 1;
    }
    return 0;
}

#ifdef TARGET_PC
void * GnkSystemMonitor_Create(s32 arg0) {
#else
void GnkSystemMonitor_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnkSystemMonitor_ctor(GnkSystemMonitor *, s32);
    GnkSystemMonitor *temp_r3;

    temp_r3 = (GnkSystemMonitor *)GnkTask_New(0x4C);
    if (temp_r3 != 0) {
        GnkSystemMonitor_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void GnkSystemMonitor_Enable(void) {
    extern GnkSystemMonitor *gGnkSystemMonitor;
    if (gGnkSystemMonitor != NULL) {
        gGnkSystemMonitor->f3C = 1;
    }
}
void GnkSystemMonitor_Disable(void) {
    extern GnkSystemMonitor *gGnkSystemMonitor;
    if (gGnkSystemMonitor != NULL) {
        gGnkSystemMonitor->f3C = 0;
    }
}

M2C_UNK GnkSystemMonitor_ctor(GnkSystemMonitor *arg0, s32 arg1) {
    void *GnkPadClient_ctor(void *, s32);
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(GnkTask *, void *);
#else
    M2C_UNK GnkTask_ctor2(GnkTask *);
#endif
#ifdef TARGET_PC
    M2C_UNK HyDebugViewer_Create(s32);
#else
    M2C_UNK HyDebugViewer_Create();
#endif
    M2C_UNK HyDebugViewer_SetEnable(s32);
    M2C_UNK HyDebugViewer_SetTextSize(s32);
    M2C_UNK HyDebugViewer_SetTextColor(s32);
    M2C_UNK HyDebugViewer_SetBgColor(void *);
    
    extern GnkSystemMonitor *gGnkSystemMonitor;
    Obj803DFDC8_f48 *temp_r3;
    Obj803DFDC8_f48 *var_r3;

#ifdef TARGET_PC
    GnkTask_ctor2((GnkTask *)arg0, (void *)arg1);
#else
    GnkTask_ctor2((GnkTask *)arg0);
#endif
    arg0->f10 = GnkSystemMonitor_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0x3C;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    temp_r3 = (Obj803DFDC8_f48 *)GnkNew(0x218);
    var_r3 = temp_r3;
    if (temp_r3 != 0) {
        var_r3 = (Obj803DFDC8_f48 *)GnkPadClient_ctor((void *) temp_r3, 1);
    }
    arg0->f48 = var_r3;
#ifdef TARGET_PC
    HyDebugViewer_Create((s32)var_r3) /* PC: r3 held var_r3 here */;
#else
    HyDebugViewer_Create();
#endif
    HyDebugViewer_SetEnable(1);
    HyDebugViewer_SetTextSize(0xC);
    HyDebugViewer_SetTextColor(-1);
    HyDebugViewer_SetBgColor((void *)0x80202020);
    arg0->f0 = 0x4D534E47;
    arg0->f4 = ((s32)arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    gGnkSystemMonitor = arg0;
    return (M2C_UNK) arg0;
}

M2C_UNK HyDebugViewer_Destroy();

extern GnkSystemMonitor *gGnkSystemMonitor;
void *GnkSystemMonitor_dtor(GnkSystemMonitor *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = ((GnkTaskV *)arg0->f48);
        arg0->f10 = GnkSystemMonitor_vtbl;
        SWV_VDELETE(child);
        arg0->f48 = 0;
        HyDebugViewer_Destroy();
        if (gGnkSystemMonitor == arg0) {
            gGnkSystemMonitor = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnkSystemMonitor_Phase4Pre(GnkSystemMonitor *arg0) {
M2C_UNK HyDebugViewer_Update(M2C_UNK);
u32 state=arg0->f34;
switch(state) {
case 0:
if(--arg0->f38==0) arg0->f34=1;
break;
case 1:
if(arg0->f3C) arg0->f34=2;
break;
case 2:
if(SWV_U64_LO(arg0->f48->f54)&0x100) {
if(arg0->f40) arg0->f40=0;
else arg0->f40=1;
}
if(arg0->f40) HyDebugViewer_Update(1);
if(SWV_U64_LO(arg0->f48->f54)&0x80) {
if(GnkIsPerfMeter()) GnkSetPerfMeter(0); else GnkSetPerfMeter(1);
}
if(SWV_U64_LO(arg0->f48->f4C)&0x80) {
if(++arg0->f44>60) {
fn_80015D90();
arg0->f44=0;
}
} else arg0->f44=0;
if(!arg0->f3C) arg0->f34=1;
}
}

void GnkSystemMonitor_Phase3Pre(void) {

}

#ifdef TARGET_PC
void *GnkTask_ctor(GnkTask *arg0, void *arg1) {
#else
void *GnkTask_ctor(GnkTask *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK IzTask_ctor(void *, void *);
#else
    M2C_UNK IzTask_ctor();
#endif

#ifdef TARGET_PC
    IzTask_ctor(arg0, arg1);
#else
    IzTask_ctor();
#endif
    arg0->f10 = GnkTask_vtbl;
    return arg0;
}

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(GnkTask *arg0, void *arg1) {
#else
M2C_UNK GnkTask_ctor2(GnkTask *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK IzTask_ctor2(void *, void *);
#else
    M2C_UNK IzTask_ctor2();
#endif

#ifdef TARGET_PC
    IzTask_ctor2(arg0, arg1);
#else
    IzTask_ctor2();
#endif
    arg0->f10 = GnkTask_vtbl;
    return (M2C_UNK) arg0;
}

M2C_UNK GnkTask_dtor(GnkSystemMonitor *arg0, s32 arg1) {
    M2C_UNK IzTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(GnkSystemMonitor *);

    if (arg0 != NULL) {
        IzTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *GnkTask_New(s32 arg0) {
    s32 GnkMainHeapAlloc(s32, s32);

#ifdef TARGET_PC
    return (void *)(GnkMainHeapAlloc(arg0, 0)); /* PC: the PPC returned its r3 */
#else
    GnkMainHeapAlloc(arg0, 0);
#endif
}

M2C_UNK GnkTask_Delete(GnkSystemMonitor *arg0) {
    GnkMainHeapFree((s32) arg0, 0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK GnkTagPrintf(void *arg0, void *fmt, ...) {
M2C_UNK vsnprintf(char*,M2C_UNK,const char*,void*);
u32 strlen(const char*);
char buffer[512];
va_list list;
u32 raw;
s32 len;
char *end;
s8 c1,c4;
u8 c2,c3;
buffer[511]=0;
buffer[0]='(';
raw=*(u32*)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
buffer[1]=c1;buffer[2]=c2;buffer[3]=c3;buffer[4]=c4;
buffer[5]=')';buffer[6]='/';buffer[7]=0;
len=strlen(buffer);
#ifdef TARGET_PC
__builtin_va_start(list, fmt);
#else
__builtin_va_info(&list);
#endif
vsnprintf(buffer+len,510-len,(const char*)fmt,list);
len=strlen(buffer);
buffer[len]='\n';
end=buffer;
end=(char*)((s32)len+(s32)end);
end[1]=0;
#ifdef TARGET_PC
return (M2C_UNK)(GnkLogPuts(1,(s32)buffer)); /* PC: the PPC returned its r3 */
#else
GnkLogPuts(1,(s32)buffer);
#endif
}

M2C_UNK GnkTagErrorf(void *arg0,void *fmt,...) {
s32 snprintf(char *,u32,const char *,...);
M2C_UNK vsnprintf(char *,M2C_UNK,const char *,void *);
u32 strlen(const char *);
extern const char lbl_803B75B8[];
char buffer[512];
va_list list;
char *end;
s32 len;
u32 raw;
char *tail;
char *base;
s32 zero=0;
s8 c1,c4;
u8 c2,c3;
buffer[511]=zero;
snprintf(buffer,511,lbl_803B75B8,0);
buffer[511]=zero;
end=(char *)strlen(buffer);
base=buffer;
buffer[(u32)end]='(';
end+=(u32)base;
raw=*(u32 *)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
end[1]=c1; end[2]=c2; end[3]=c3; end[4]=c4;
end[5]=')'; end[6]='/'; end[7]=zero;
len=strlen(buffer);
#ifdef TARGET_PC
__builtin_va_start(list, fmt);
#else
__builtin_va_info(&list);
#endif
vsnprintf(buffer+len,511-len,(const char *)fmt,list);
tail=(char *)strlen(buffer);
buffer[(u32)tail]='\n';
tail+=(u32)base;
tail[1]=zero;
#ifdef TARGET_PC
return (M2C_UNK)(GnkLogPuts(0,(s32)buffer)); /* PC: the PPC returned its r3 */
#else
GnkLogPuts(0,(s32)buffer);
#endif
}

/* .data 0x803DFDC8-0x803DFE38 */
void *GnkSystemMonitor_vtbl[14] = {
    0, 0, &GnkSystemMonitor_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &GnkSystemMonitor_Phase3Pre,
    &IzTask_Phase3Post, &GnkSystemMonitor_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnkTask_vtbl[14] = {
    0, 0, &GnkTask_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
GnkSystemMonitor *gGnkSystemMonitor = 0;

extern __declspec(section ".rodata") const char lbl_803B75B8[5] = "%08x";

} /* extern "C" */
