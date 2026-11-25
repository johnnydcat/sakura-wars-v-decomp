/* Functions from 0x80016094 to 0x80016F70: one original file. Its first functions (GnkRootTask_RequestChange calls GnkAssistPermanence_RequestChange; the others are the accessors of this file's .sdata/.sbss) were the end of text_800147A0.c, the rest was cut from text_800147A0.c where an original source file begins. */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/S80015350.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80016904_0 { u8 p0[0x8]; s32 *f8; } Vfn_80016904_0;
/* S80016094: first parameter of GnkRootTask_RequestChange */
typedef struct S80016094 {
    u8 p0[0x44];
    struct GnkAssistPermanence *f44;
} S80016094;
/* GnkPermanence: vtable GnkPermanence_vtbl (auto/text_800147A0.c); ctor/dtor GnkPermanence_ctor, GnkPermanence_dtor; base GnkTask; merged: S80015954 */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct GnkPermanence { Obj803DFCF0_MEMBERS } GnkPermanence;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80016A00_pad T_fn_80016A00_pad;
/* Entry800160D8: a 0x1C-byte entry of the table at GnkAssistPermanence.f3C (id, kind, constructor, sub-id) */
typedef struct Entry800160D8 { s32 f0; s32 f4; union { s32 f8; u8 *(*f8_fn)(void *); }; u8 pC[0x8]; s32 f14; s32 f18; } Entry800160D8;
/* Str803B7400: this unit's string pool */
typedef struct Str803B7400 {
    char f0[0xA]; char fA[0xA]; char f14[0xC]; char f20[0xC]; char f2C[0x19]; char f45[0x8]; char f4D[0x3];
    char f50[0x2]; char f52[0x2]; char f54[0x10]; char f64[0x2]; char f66[0x8]; char f6E[0x26]; char f94[0x24];
} Str803B7400;
typedef struct GnkAssistPermanence {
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
    s32 f34;
    s32 f38;
    union { s32 f3C; void *f3C_1; struct Entry800160D8 *f3C_e; }; /* table of f40 + 1 entries, ends with f0 == -1 */
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    GnkTaskV *f58;
    s32 f5C;
    s32 f60;
    union { s32 f64; u32 f64_1; };
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} GnkAssistPermanence;
#define T_fn_80016A00_pad_MEMBERS \
    u8 p0[0x50]; \
    u64 f50; \
    u8 p58[0x8]; \
    union { s64 f60; struct { u32 SWV_U64_HALVES(f60_hi, f64); }; };
struct T_fn_80016A00_pad { T_fn_80016A00_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */




void *memset(void *, int, unsigned long);


/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */

void GnkRootTask_RequestChange(S80016094 *arg0) {
    void GnkAssistPermanence_RequestChange(GnkAssistPermanence *);
    GnkAssistPermanence *temp;

    temp = arg0->f44;
    if (temp == NULL) {
        return;
    }
    GnkAssistPermanence_RequestChange(temp);
}

void GnkSetNextSequence(s32 arg0) {
    extern s32 gGnkNextSequenceId;
    gGnkNextSequenceId = arg0;
}

s32 GnkGetNextSequence(void) {
    extern s32 gGnkNextSequenceId;
    return gGnkNextSequenceId;
}

void GnkSetPrevSequenceId(s32 arg0) {
    extern s32 gGnkPrevSequenceId;
    gGnkPrevSequenceId = arg0;
}

s32 GnkGetPrevSequenceId(void) {
    extern s32 gGnkPrevSequenceId;
    return gGnkPrevSequenceId;
}

s32 GnkGetSequenceId(void) {
    extern s32 gGnkSequenceId;
    return gGnkSequenceId;
}

void fn_800160D0(s32 arg0) {
    extern s32 lbl_8056FD34;
    lbl_8056FD34 = arg0;
}

void GnkAssistPermanence_RequestChange(GnkAssistPermanence *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sdata / .sbss / .rodata of this file before the ones of text_800160D8's part */
s32 gGnkNextSequenceId = -1;
s32 gGnkPrevSequenceId = -1;
s32 gGnkSequenceId = -1;
extern const char lbl_803B73C8[];
s32 lbl_8056EC74 = (s32)lbl_803B73C8;
s32 gGnkReinitRequest = 0;  /* first .sbss object of this file */
s32 lbl_8056FD34 = 0;
extern const char lbl_803B73C8[50] = "-------------------------------------------------";

/* ----- the rest of the file (the former unit) ----- */
/* structs of this unit (struct conversion, hgen) */
/* S800169EC: first parameter of fn_800169EC */
#define S800169EC_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800169EC { S800169EC_MEMBERS } S800169EC;
/* GnkAssistPermanence: vtable GnkAssistPermanence_vtbl (auto/text_800160D8.c); ctor/dtor GnkAssistPermanence_ctor, GnkAssistPermanence_dtor; alloc size 0x68/0x84; base GnkTask */
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkAssistPermanence_vtbl[14];

void IzDbgPrint(f32, f32, const char *, ...);

s32 GnkGetMainHeap(void);

s32 GnkGetBufferHeap(void);
s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

f32 GnkGetDefaultFrameRate(void);

M2C_UNK GnkPrintf(const void *arg0, ...);

s32 GnkIsDebugMode(void);

void * GnkGetLanguageName(void);

void * GnkGetTvFormatName(void);

s32 GnkEnvGetCount(void);

void GnkEnvSetEnable(s32 arg0, s32 arg1);

void GnkFileChangeDisk(u32 arg0);

void * GnkLeakChecker_ctor(void *arg0);

M2C_UNK GnkLeakChecker_dtor(s32 arg0, s32 arg1);

void GnkLeakChecker_AddHeap(s32 arg0, s32 arg1, s32 arg2);

void GnkLeakChecker_Snapshot(s32 arg0);

void GnkLeakChecker_Check(void *arg0);

s32 GnkGetEffectHeap(void);

s32 GnkGetTaskHeap(void);

void * GnkPermanence_ctor(void *arg0);

s32 GnkPermanence_SetTable(void *arg0, s32 arg1, s32 *arg2);

s32 GnkPermanence_GetState(void *arg0);

void *GnkAssistPermanence_ctor(GnkAssistPermanence *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
 M2C_UNK GnkTask_ctor2(void*, s32);
#else
 M2C_UNK GnkTask_ctor2(void*);
#endif
 void *GnkLeakChecker_ctor(void*);
 
 extern const Str803B7400 lbl_803B7400;
 extern s32 gGnkSequenceId;
 extern s32 gGnkReinitRequest;
 s32 p;
#ifdef TARGET_PC
 GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 (parent) per asm */
#else
 GnkTask_ctor2(arg0);
#endif
 arg0->f10=GnkAssistPermanence_vtbl;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40=0;
 arg0->f44=-1;
 arg0->f48=0;
 arg0->f4C=arg2;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 arg0->f5C=0;
 arg0->f60=0;
 arg0->f64=0;
 arg0->f68=GnkGetDefaultFrameRate();
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 arg0->f80=0;
 if(fn_8000D5AC()) {
 p=GnkNew(8);
 if(p) p=(s32)GnkLeakChecker_ctor((void*)p);
 arg0->f80=p;
 GnkLeakChecker_AddHeap(arg0->f80,GnkGetMainHeap(),(s32)lbl_803B7400.f0);
 GnkLeakChecker_AddHeap(arg0->f80,GnkGetTaskHeap(),(s32)lbl_803B7400.fA);
 GnkLeakChecker_AddHeap(arg0->f80,GnkGetEffectHeap(),(s32)lbl_803B7400.f14);
 GnkLeakChecker_AddHeap(arg0->f80,GnkGetBufferHeap(),(s32)lbl_803B7400.f20);
 }
 gGnkSequenceId=-1;
 gGnkReinitRequest=0;
 if(GnkIsDebugMode()) arg0->f48=0;
 else arg0->f48=1;
 arg0->f0=0x4B4E4753;
 arg0->f34=1;
 return arg0;
}

void *GnkAssistPermanence_dtor(GnkAssistPermanence *arg0, s32 arg1) {
    M2C_UNK GnkLeakChecker_dtor(s32, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f80;
        arg0->f10 = GnkAssistPermanence_vtbl;
        if (temp_r0 != 0) {
            GnkLeakChecker_dtor(temp_r0, 1);
            arg0->f80 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

Entry800160D8 *GnkAssistPermanence_FindSequence(GnkAssistPermanence *arg0) {
    Entry800160D8 *p;
    Entry800160D8 *found;

    p = arg0->f3C_e;
    found = 0;
    while (p->f0 != -1) {
        if (p->f0 == arg0->f44) {
            found = p;
            break;
        }
        p++;
    }
    return found;
}

void GnkAssistPermanence_GetSequencePos(GnkAssistPermanence *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    Entry800160D8 *p;
    s32 i;
    s32 found;

    p = arg0->f3C_e;
    i = 0;
    found = 0;
    if (arg2 != NULL && arg3 != NULL) {
        while (p->f0 != -1) {
            if (p->f0 == arg1) {
                found = 1;
                break;
            }
            p++;
            i++;
        }
        if (found) {
            *arg2 = i / 23;
            *arg3 = i % 23;
            return;
        }
    }
    if (arg2 != NULL) {
        *arg2 = -1;
    }
    if (arg3 != NULL) {
        *arg3 = -1;
    }
}

Entry800160D8 *GnkAssistPermanence_GetPageEntry(GnkAssistPermanence *arg0, s32 arg1) {
    Entry800160D8 *temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->f3C_e;
    temp_r4 = arg1 * 0x17;
    if ((temp_r5 != 0) && (temp_r4 <= (u32) ((u32)arg0->f40))) {
        return &temp_r5[temp_r4];
    }
    return 0;
}

void GnkAssistPermanence_DrawPage(GnkAssistPermanence *arg0, s32 arg1) {
M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop();
void IzDbgPrint(f32,f32,const char *,...);
extern const Str803B7400 lbl_803B7400;
extern const f32 lbl_80570EA8;
u32 y;
Entry800160D8 *p;
u32 i;
p=GnkAssistPermanence_GetPageEntry(arg0, arg1);
if(p) {
HyDbgPrint_Push();
HyDbgPrint_SetSize(12);
for(i=0,y=0;i<23;i++,p++,y+=12) {
if(p->f0==-1) break;
if(p->f8==0)
IzDbgPrint(60.0f,(f32)(y+84),lbl_803B7400.f2C,p->f0);
else
IzDbgPrint(60.0f,(f32)(y+84),lbl_803B7400.f45,p->f0,p->f4);
}
HyDbgPrint_Pop();
}
}

s32 GnkAssistPermanence_GetPageCount(GnkAssistPermanence *arg0) {
    u32 temp_r5;
    u32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r5 = ((u32)arg0->f40);
        temp_r3 = temp_r5 / 23;
        if (temp_r5 % 23 != 0) {
            return temp_r3 + 1;
        }
        return temp_r3;
    }
    return -1;
}

void GnkAssistPermanence_NextPage(GnkAssistPermanence *arg0) {
    s32 GnkAssistPermanence_GetPageCount(GnkAssistPermanence *);
    s32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r3 = GnkAssistPermanence_GetPageCount(arg0) - 1;
        if (arg0->f70 >= temp_r3) {
            arg0->f70 = 0;
            return;
        }
        arg0->f70 = arg0->f70 + 1;
    }
}

void GnkAssistPermanence_PrevPage(GnkAssistPermanence *arg0) {
    s32 GnkAssistPermanence_GetPageCount(GnkAssistPermanence *);
    s32 temp_r4;

    if ((s32) arg0->f3C != 0) {
        temp_r4 = arg0->f70;
        if (temp_r4 == 0) {
            arg0->f70 = (s32) (GnkAssistPermanence_GetPageCount(arg0) - 1);
            return;
        }
        arg0->f70 = (s32) (temp_r4 - 1);
    }
}

s32 GnkAssistPermanence_GetSelectedId(GnkAssistPermanence *arg0) {
    Entry800160D8 *temp_r5;
    s32 temp_r4;

    temp_r5 = arg0->f3C_e;
    temp_r4 = arg0->f74 + arg0->f70 * 0x17;
    if (temp_r5 != NULL && temp_r4 <= arg0->f40) {
        if (temp_r5[temp_r4].f8 != 0) {
            return temp_r5[temp_r4].f0;
        }
    }
    return -1;
}

M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
void GnkAssistPermanence_UpdateMenu(GnkAssistPermanence *arg0) {
extern void *gGnkPads[4];
extern const Str803B7400 lbl_803B7400;
extern s32 lbl_8056EC74;
extern const f32 lbl_80570EA8;
Vfn_80016904_0 *GnkGetSystemParam(void);
M2C_UNK HyDbgPrint_Push();
M2C_UNK HyDbgPrint_SetSize(s32);
M2C_UNK HyDbgPrint_Pop();
void IzDbgPrint(f32,f32,const char*,...);
T_fn_80016A00_pad *pad = (T_fn_80016A00_pad *)(gGnkPads[0]);
const Str803B7400 *base; s32 n; union {s32 *ptr; s32 value;} resource;
HyDbgPrint_Push();
HyDbgPrint_SetSize(12);
resource.ptr=(s32*)GnkGetSystemParam();
base=&lbl_803B7400;
IzDbgPrint(36.0f,36.0f,base->f4D,resource.ptr[0]);
IzDbgPrint(36.0f,48.0f,base->f4D,resource.ptr[1]);
IzDbgPrint(24.0f,60.0f,base->f4D,lbl_8056EC74);
IzDbgPrint(24.0f,72.0f,base->f50);
IzDbgPrint(600.0f,72.0f,base->f52);
IzDbgPrint(24.0f,372.0f,base->f4D,lbl_8056EC74);
resource.value=(s32)GnkGetTvFormatName();
IzDbgPrint(276.0f,384.0f,base->f54,GnkGetLanguageName(),resource.value);
if(pad->f64&1){
 if(--arg0->f74<0){GnkAssistPermanence_PrevPage(arg0);arg0->f74=22;}
}
if(pad->f64&2){
 if(++arg0->f74>=23){GnkAssistPermanence_NextPage(arg0);arg0->f74=0;}
}
if(pad->f60&0x2000E0){
 if(pad->f60&0x200020){
 do {if(++arg0->f74>=23){GnkAssistPermanence_NextPage(arg0);arg0->f74=0;}}while(GnkAssistPermanence_GetSelectedId(arg0)!=-1);
 }
 if(pad->f64&0xC0){
 if(--arg0->f74<0){GnkAssistPermanence_PrevPage(arg0);arg0->f74=22;}
 do {if(--arg0->f74<0){GnkAssistPermanence_PrevPage(arg0);arg0->f74=22;}}while(GnkAssistPermanence_GetSelectedId(arg0)!=-1);
 }
 if(++arg0->f74>=23){GnkAssistPermanence_NextPage(arg0);arg0->f74=0;}
}
IzDbgPrint(48.0f,(f32)((arg0->f74+7)*12),lbl_803B7400.f64);
if(pad->f64&0x10404)GnkAssistPermanence_PrevPage(arg0);
if(pad->f64&0x20808)GnkAssistPermanence_NextPage(arg0);
GnkAssistPermanence_DrawPage(arg0,arg0->f70);
n=GnkAssistPermanence_GetPageCount(arg0);
IzDbgPrint(552.0f,360.0f,lbl_803B7400.f66,arg0->f70,n-1);
HyDbgPrint_Pop();
}

s32 GnkAssistPermanence_StartSequence(GnkAssistPermanence *arg0) {
    extern s32 gGnkNextSequenceId;
    extern s32 gGnkSequenceId;
    Vfn_80016904_0 *GnkGetSystemParam(void);
    s32 *p;

    if (arg0->f34 != 0 && arg0->f38 == 0) {
        if (gGnkNextSequenceId == -1) {
            arg0->f50 = 2;
            arg0->f54 = 1;
        } else {
            p = GnkGetSystemParam()->f8;
            arg0->f3C = (s32)p;
            gGnkSequenceId = arg0->f44 = gGnkNextSequenceId;
            while (*p != -1) {
                p += 7;
                arg0->f40++;
            }
            GnkAssistPermanence_GetSequencePos(arg0, arg0->f44, &arg0->f70, &arg0->f74);
            arg0->f38 = 1;
            arg0->f50 = 1;
            return 1;
        }
    }
    return 0;
}

void GnkAssistPermanence_RequestChange(GnkAssistPermanence *arg0) {
    if (((s32) arg0->f34 != 0) && ((s32) arg0->f38 != 0)) {
        arg0->f60 = 1;
    }
}

s32 fn_800169EC(S800169EC *arg0) {
    return (arg0->f48 - 0xD) == 0;
}

extern s32 lbl_8056FD38;
void GnkAssistPermanence_Phase2Pre(void *arg0) {
    extern void *gGnkPads[4];
    extern s32 gGnkSequenceId;
    extern s32 gGnkNextSequenceId;
    extern s32 gGnkReinitRequest;
    static s32 lbl_8056FD38;
    extern const Str803B7400 lbl_803B7400;
    void GnkSequenceLockHold(void);
    void *GnkTask_New(s32);
    void GnkSequenceUnlock(void);
    s32 GnkIsSequenceUnlocked(void);
    s32 GnkIsSequenceLockHeld(void);
    void GnkRequestSequenceEnd(void);
    s32 GnkHbmGetState(void);
    s32 WdcGetState(void);
    s32 SysNowLoading_GetState(void);
    s32 HyObjManager_GetReleasedCountSystem(void);
    void *IzTask_Find(void *, u32, void *);
    T_fn_80016A00_pad *pad;
    GnkPermanence *found;
    Entry800160D8 *ent;
    void *r;
    s32 id; GnkAssistPermanence *obj = (GnkAssistPermanence *)arg0;

    if (obj->f34 == 0 && obj->f38 == 0) {
        return;
    }
    if (obj->f3C == 0) {
        return;
    }
    if (((u32)obj->f50) == 2) {
        return;
    }
    pad = (T_fn_80016A00_pad *)(gGnkPads[0]);
    switch (((u32)obj->f48)) {
    case 0:
        if (obj->f78 != 1) {
            s32 sel;
            GnkAssistPermanence_UpdateMenu(obj);
            if (pad->f50 & 0x1000000) {
                sel = GnkAssistPermanence_GetSelectedId(obj);
                if (sel != -1) {
                    obj->f44 = sel;
                    GnkSetNextSequence(sel);
                    gGnkSequenceId = sel;
                    obj->f48 = 1;
                }
            }
        }
        if (pad->f50 & 0x82000) {
            if (++obj->f78 > 1) {
                obj->f78 = 0;
            }
        }
        break;
    case 1:
        obj->f48 = 2;
        if (lbl_8056FD38 >= 2) {
            gGnkReinitRequest = 1;
        } else {
            gGnkReinitRequest = 0;
        }
        if (lbl_8056FD38 < 3) {
            lbl_8056FD38++;
        }
        break;
    case 2:
        if (gGnkReinitRequest != 0) break;
        if (GnkHbmGetState() == 0) break;
        if (SysNowLoading_GetState() < 5) break;
        if (WdcGetState() == 0) break;
        obj->f48 = 3;
        if (fn_8000D5AC()) {
            GnkLeakChecker_Snapshot(obj->f80);
        }
        break;
    case 3:
        ent = ((Entry800160D8 *(*)(void *, s32))GnkAssistPermanence_FindSequence)(arg0, obj->f44);
        if (ent == NULL) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        switch (ent->f18) {
        case 0:
            break;
        default:
            GnkFileChangeDisk(0);
            break;
        case 2:
            GnkFileChangeDisk(1);
            break;
        }
        if (ent->f14 == 0) {
            obj->f7C = 0;
            obj->f48 = 5;
            break;
        }
        GnkSequenceLockHold();
        r = GnkTask_New(0x68);
        if (r != NULL) {
            r = ((void *(*)(void *, void *))GnkPermanence_ctor)(r, arg0);
        }
        obj->f7C = (s32)r;
        if (r == NULL) break;
        GnkPrintf(lbl_803B7400.f6E);
        GnkPermanence_SetTable(((void*)obj->f7C), (s32)arg0, ((s32 *)ent->f14));
        obj->f48 = 4;
    case 4:
        if (GnkPermanence_GetState(((void*)obj->f7C)) == 0) break;
        {
            u32 i;
            for (i = 0; i < GnkEnvGetCount(); i++) {
                GnkEnvSetEnable(i, 1);
            }
        }
        GnkSequenceUnlock();
        GnkPrintf(lbl_803B7400.f94);
        obj->f48 = 5;
    case 5:
        ent = ((Entry800160D8 *(*)(void *, s32))GnkAssistPermanence_FindSequence)(arg0, obj->f44);
        if (ent == NULL) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        found = (GnkPermanence *)ent->f8_fn(arg0);
        obj->f58 = (GnkTaskV *)found;
        if (found == NULL) {
            obj->f50 = 2;
            obj->f54 = 2;
            break;
        }
        obj->f5C = found->f14;
        obj->f48 = 6;
        break;
    case 6:
        if (obj->f4C != 0) {
            if (GnkIsSequenceLockHeld()) {
                obj->f6C = 0;
                obj->f68 = GnkGetDefaultFrameRate();
            }
            if (obj->f6C != 0 && GnkIsSequenceUnlocked()) {
#ifdef TARGET_PC
                GnkSetNextSequence(fn_8000D5A4()); /* r3 = fn_8000D5A4's result */
#else
                fn_8000D5A4();
                ((void (*)(void))GnkSetNextSequence)();
#endif
                GnkAssistPermanence_RequestChange(obj);
            }
        }
        if (obj->f60 == 0) break;
        if (GnkIsSequenceUnlocked() == 0) {
            obj->f6C = 0;
            obj->f68 = GnkGetDefaultFrameRate();
        }
        obj->f58->f18 |= 0x0EF08000;
        obj->f64 = 0;
        obj->f48 = 7;
        break;
    case 7:
        if (++obj->f64_1 < 5) break;
        obj->f58->m800074F8();
        obj->f58 = 0;
        obj->f64 = 0;
        obj->f48 = 8;
        break;
    case 8:
        if (IzTask_Find(arg0, ((u32)obj->f5C), arg0) != 0) break;
        found = (GnkPermanence *)obj->f7C;
        obj->f5C = found->f14;
        if (found != NULL) {
            found->f50 = 5;
            obj->f7C = 0;
        }
        obj->f60 = 0;
        GnkSetPrevSequenceId(gGnkSequenceId);
        fn_800160D0(0);
        id = gGnkNextSequenceId;
        obj->f44 = id;
        gGnkSequenceId = id;
        if (id == -1) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        GnkAssistPermanence_GetSequencePos(obj, id, &obj->f70, &obj->f74);
        obj->f48 = 9;
        obj->f64 = 0;
        break;
    case 9:
        if (IzTask_Find(arg0, ((u32)obj->f5C), arg0) != 0) break;
        if (HyObjManager_GetReleasedCountSystem() != 0) break;
        obj->f5C = 0;
        obj->f48 = 10;
        break;
    case 10:
        if (obj->f44 == -2) {
            obj->f48 = 11;
            break;
        }
        if (GnkIsDebugMode()) {
            obj->f48 = 0;
        } else {
            obj->f48 = 1;
        }
        if (fn_8000D5AC()) {
            GnkLeakChecker_Check(((void*)obj->f80));
        }
        if (obj->f6C != 0) {
            obj->f6C = 0;
            obj->f68 = GnkGetDefaultFrameRate();
            obj->f48 = 13;
        }
        break;
    case 11:
        GnkRequestSequenceEnd();
        obj->f48 = 12;
        break;
    }
}

s32 GnkCheckReinitRequest(void) {
    extern s32 gGnkReinitRequest;
    if ((s32) gGnkReinitRequest != 0) {
        gGnkReinitRequest = 0;
        return 1;
    }
    return 0;
}

extern void *gGnkPads[4];

void GnkRequestSequenceEnd(void);

void GnkSequenceUnlock(void);

s32 GnkIsSequenceUnlocked(void);

void GnkSequenceLockHold(void);

s32 GnkIsSequenceLockHeld(void);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, s32 arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

s32 GnkHbmGetState(void);

s32 WdcGetState(void);

/* .data 0x803DFD60-0x803DFDC8 */
void *GnkAssistPermanence_vtbl[14] = {
    0, 0, &GnkAssistPermanence_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkAssistPermanence_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

extern const Str803B7400 lbl_803B7400 = {
    "Main Heap", "Task Heap", "Effect Heap", "Read Buffer",
    "------------------------", "%04d.%s", "%s", "L", "R", "AREA[%s] TV[%s]", ">", "%2d/%2d",
    "[Gnk]Assist permanence initial start.",
    "[Gnk]Assist permanence initialized."
};

} /* extern "C" */
