/* Functions from 0x8025494C to 0x80255230, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804136F0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80254CD4: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80254CD4_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80254CD4 { S_criProcess8026E334_80254CD4_MEMBERS } S_criProcess8026E334_80254CD4;
/* S80254F70: first parameter of fn_80254F70 */
#define S80254F70_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    u8 pC[0x8]; \
    void *f14; \
    u8 p18[0xC]; \
    s32 f24;
typedef struct S80254F70 { S80254F70_MEMBERS } S80254F70;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80254CD4_entry T_fn_80254CD4_entry;
typedef struct T_fn_80254CD4_obj T_fn_80254CD4_obj;
typedef struct T_fn_80254F70_entry T_fn_80254F70_entry;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80254CD4_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80254CD4_entry { T_fn_80254CD4_entry_MEMBERS };
#define T_fn_80254CD4_obj_MEMBERS \
    u8 p0[0x5D8]; \
    s32 f5D8; \
    s32 f5DC; \
    void *f5E0; \
    s32 f5E4; \
    s32 f5E8; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8; \
    s32 f5FC;
struct T_fn_80254CD4_obj { T_fn_80254CD4_obj_MEMBERS };
#define T_fn_80254F70_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80254F70_entry { T_fn_80254F70_entry_MEMBERS };
/* ---- data moved from CRI/text_80253930.c ---- */
void *lbl_80471D98[4] = {0};

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXT_Init(void);

void ADXT_Finish(void);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void MWSFSVM_GotoIdleBorder(void);

void fn_80252AF8(void *arg0);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

/* ---- moved from CRI/text_80253930.c ---- */

typedef struct T8025494C_temp_r5 {
    u8 p0[0x14];
    void (*f14)(s32, s32);
} T8025494C_temp_r5;
void MWSST_StartSj(s32 *arg0) {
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
            temp_r12 = ((T8025494C_temp_r5 *)temp_r5)->f14;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

typedef struct T802549CC_temp_r5 {
    u8 p0[0x18];
    void (*f18)(s32);
} T802549CC_temp_r5;
void MWSST_Stop(s32 *arg0) {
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
            temp_r12 = ((T802549CC_temp_r5 *)temp_r5)->f18;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

typedef struct T80254A50_temp_r4 {
    u8 p0[0x1C];
    s32 (*f1C)(s32);
} T80254A50_temp_r4;
s32 MWSST_GetStat(void *arg0_) {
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
        temp_r12 = ((T80254A50_temp_r4 *)temp_r4)->f1C;
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

typedef struct T80254AF4_temp_r4 {
    u8 p0[0x24];
    void (*f24)(s32, s32);
} T80254AF4_temp_r4;
void MWSST_Pause(s32 *arg0, s32 arg1) {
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
            temp_r12 = ((T80254AF4_temp_r4 *)temp_r4)->f24;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

typedef struct T80254B6C_temp_r4 {
    u8 p0[0x28];
    void (*f28)(s32, s32);
} T80254B6C_temp_r4;
void MWSST_SetOutVol(void *arg0_, s32 arg1) {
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
            temp_r12 = ((T80254B6C_temp_r4 *)temp_r4)->f28;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

typedef struct T80254BE4_temp_r4 {
    u8 p0[0x30];
    void (*f30)(s32, s32);
} T80254BE4_temp_r4;
void MWSST_GetOutVol(s32 *arg0, s32 arg1) {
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
            temp_r12 = ((T80254BE4_temp_r4 *)temp_r4)->f30;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

typedef struct T80254C5C_temp_r4 {
    u8 p0[0x34];
    void (*f34)(s32);
} T80254C5C_temp_r4;
void fn_80254C5C(s32 *arg0) {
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
            temp_r12 = ((T80254C5C_temp_r4 *)temp_r4)->f34;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}
/* ---- end of moved functions ---- */

typedef struct T80254CD4_table {
    void (*f0)(void);
    u8 p4[0x4];
    s32 (*f8)(s32*,s32*,s32*);
    s32 (*fC)(s32,s32);
} T80254CD4_table;
s32 MWSST_Create(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 extern void *lbl_80471D98[];
 s32 a,b,c; void *obj; T80254CD4_table *table; void **entry; s32 result;
 entry=&lbl_80471D98[arg1*2];table=*entry;
 if(!table)return 0;
 if(table) {
 if(((T_fn_80254CD4_entry *)entry)->f4==0) {void (*init)(void)=table->f0;if(init)init();}
 ((T_fn_80254CD4_entry *)entry)->f4++;
 }
 obj=(u8*)arg0+arg1*0x28;
 ((T_fn_80254CD4_obj *)obj)->f5DC=arg1;((T_fn_80254CD4_obj *)obj)->f5E0=table;
 ((T_fn_80254CD4_obj *)obj)->f5E4=arg2;((T_fn_80254CD4_obj *)obj)->f5E8=arg3;
 ((T_fn_80254CD4_obj *)obj)->f5F4=arg4;((T_fn_80254CD4_obj *)obj)->f5F0=1;((T_fn_80254CD4_obj *)obj)->f5F8=-1;
 result=0;
 table=*entry;
 if(table) {s32 (*size)(s32*,s32*,s32*)=table->f8;if(size)result=size(&a,&b,&c);}
 if(result>arg3) {MWSFSVM_Error((s32)"E303111 MWSST_Create: worksize is short.");return 0;}
 result=SJRBF_Create(arg2+a,b,c);
 if(!result) {MWSFSVM_Error((s32)("E303112 MWSST_Create: can't create SJ."));return 0;}
 ((T_fn_80254CD4_obj *)obj)->f5EC=result;result=0;
 table=*entry;
 {s32 offset=a;
 if(table) {s32 (*create)(s32,s32)=table->fC;if(create)result=create(arg2,offset);}
 }
 if(!result) {MWSFSVM_Error((s32)("E303112 MWSST_Create: can't create corehn."));return 0;}
 ((T_fn_80254CD4_obj *)obj)->f5FC=result;((T_fn_80254CD4_obj *)obj)->f5D8=1;return result;
}

typedef struct T80254E74_cbobj {
    u8 p0[0x18];
    void (*f18)(s32);
} T80254E74_cbobj;
typedef struct T80254E74_vt {
    u8 p0[0x14];
    void (*f14)(void *);
} T80254E74_vt;
void fn_80254E74(s32 arg0, s32 arg1) {
extern void *lbl_80471D98[];
s32 *p=(s32 *)(arg0+arg1*0x28);
void **obj=(void **)p[0x5EC/4];
void *entry=lbl_80471D98[p[0x5DC/4]*2];
s32 valid;
T80254E74_cbobj *cbobj;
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
cb=cbobj->f18;
if(cb!=NULL) cb(handle);
}
}
((T80254E74_vt *)(*obj))->f14(obj);
}
}

typedef struct T80254F70_table {
    u8 p0[0x4];
    void (*f4)(void);
    u8 p8[0x4];
    void (*fC)(void*);
    void (*f10)(void*);
    u8 p14[0x4];
    void (*f18)(void*);
} T80254F70_table;
void fn_80254F70(s32 arg0) {
 extern void *lbl_80471D98[];
 void **entry; void *handle; void *resource; T80254F70_table *table; s32 valid;
 entry=&lbl_80471D98[((S80254F70 *)arg0)->f4*2];
 if(!*entry)valid=0;else if(((S80254F70 *)arg0)->f0!=1)valid=0;else valid=((S80254F70 *)arg0)->f24!=0;
 if(valid==1) {
 handle=((void*)((S80254F70 *)arg0)->f24);resource=((S80254F70 *)arg0)->f14;
 if(handle) {
 MWSFSVM_GotoIdleBorder();
 if(!lbl_80471D98[((S80254F70 *)arg0)->f4*2])valid=0;else if(((S80254F70 *)arg0)->f0!=1)valid=0;else valid=((S80254F70 *)arg0)->f24!=0;
 if(valid==1) {
 void *h=((void*)((S80254F70 *)arg0)->f24);table=((S80254F70 *)arg0)->f8;
 if(h&&table) {void (*stop)(void*)=table->f18;if(stop)stop(h);}
 }
 ((S80254F70 *)arg0)->f0=0;
 table=*entry;
 if(handle&&table) {void (*destroy)(void*)=table->f10;if(destroy)destroy(handle);}
 table=*(void**)resource;
 table->fC(resource);
 ((S80254F70 *)arg0)->f24=0;
 table=*entry;
 if(table) {
 s32 refs=((T_fn_80254F70_entry *)entry)->f4;
 if(refs) {
 refs--;((T_fn_80254F70_entry *)entry)->f4=refs;
 if(!refs) {void (*finish)(void)=table->f4;if(finish)finish();}
 }
 }
 }
 }
}

M2C_UNK fn_8025511C(void *arg0, s32 arg1) {
    extern void *lbl_80471D98[];

    lbl_80471D98[arg1 * 2] = arg0;
}

void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8025511C(void *, s32);
    void fn_80252AF8();
    M2C_UNK MWSST_Create(s32, s32, s32, s32, s32);
    extern void *lbl_804136F0[];

    fn_8025511C(((u8 *)lbl_804136F0), 1);
    fn_80252AF8(arg0);
    MWSST_Create(arg0, 1, arg1, arg2, arg3);
}

void fn_802551AC(s32 arg0) {
    void fn_80252AF8();
    void fn_80254F70(s32);
    fn_80252AF8();
    fn_80254F70(arg0 + 0x600);
}

s32 fn_802551E0(void) {
    return 0x2CEA0;
}

void fn_802551EC(s32 arg0, s32 arg1) {
    void fn_80254834(s32, s32, s32);

    fn_80254834(arg0, 1, arg1);
}

void fn_802551F8(void) {
    ADXT_Init();
}

void fn_802551FC(void) {
    void ADXT_Finish(void);
    ADXT_Finish();
}

s32 fn_80255200(s32 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = 0x291E4;
    *arg1 = 0x34BC;
    *arg2 = 0x800;
    return *arg0 + *arg1 + *arg2;
}

s32 fn_80255230(s32 arg0, s32 arg1);

void fn_802552B4(void);

void fn_802552B8(void);

void fn_802552BC(void);

s32 fn_802552C0(void);

void fn_80255330(void);

void fn_80255334(void);

void fn_80255338(void);

void fn_8025533C(void);

void fn_80255340(void);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80254CD4 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80254CD4 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80254CD4 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80254CD4 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80254CD4 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80254CD4 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80254CD4 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80254CD4 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80254CD4 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
typedef struct const_void_80254CD4 {
    u8 p0[0x20AC];
    void **f20AC;
} const_void_80254CD4;
typedef struct const_void_80254CD4_2 {
    u8 p0[0x20AC];
    void *f20AC;
} const_void_80254CD4_2;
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
    extern  s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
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
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((const_void_80254CD4 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((const_void_80254CD4_2 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

extern 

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

__declspec(section ".data") void *lbl_804136F0[14] = { &fn_802551F8, &fn_802551FC, &fn_80255200, &fn_80255230, &fn_802552B4, &fn_802552B8, &fn_802552BC, &fn_802552C0, 0, &fn_80255330, &fn_80255334, &fn_80255338, &fn_8025533C, &fn_80255340 };
