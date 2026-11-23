/* Functions from 0x8025494C to 0x80255230, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/mwsfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80254CD4: first parameter of criProcess8026E334 */
/* S80254F70: first parameter of fn_80254F70 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80254CD4_entry T_fn_80254CD4_entry;
typedef struct T_fn_80254F70_entry T_fn_80254F70_entry;
#define T_fn_80254CD4_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80254CD4_entry { T_fn_80254CD4_entry_MEMBERS };
#define T_fn_80254F70_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80254F70_entry { T_fn_80254F70_entry_MEMBERS };
/* ---- data moved from CRI/text_80253930.c ---- */
void *lbl_80471D98[4] = {0};

s32 SJRBF_Create(s32, s32, s32);

M2C_UNK MWSFSVM_Error(s32, ...);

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

void ADXT_Init(void);

void ADXT_Finish(void);

void MWSFSVM_GotoIdleBorder(void);

void fn_80252AF8(void *arg0);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

/* ---- moved from CRI/text_80253930.c ---- */

void MWSST_StartSj(MWSST_OBJ *arg0) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    MWSST_IF *temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r5 = arg0->ifc;
        temp_r0 = arg0->hn;
        temp_r4 = arg0->sj;
        if (temp_r5 != 0) {
            temp_r12 = temp_r5->StartSj;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

void MWSST_Stop(MWSST_OBJ *arg0) {
    void (*temp_r12)(s32);
    s32 var_r0;
    MWSST_IF *temp_r5;
    s32 temp_r0;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r0 = arg0->hn;
        temp_r5 = arg0->ifc;
        if (temp_r0 != 0 && temp_r5 != 0) {
            temp_r12 = temp_r5->Stop;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

s32 MWSST_GetStat(void *arg0_) {
    MWSST_OBJ *arg0 = arg0_;
    s32 (*temp_r12)(s32);
    s32 var_r0;
    s32 var_r5;
    MWSST_IF *temp_r4;
    s32 temp_r0;

    var_r5 = 0;
    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    temp_r4 = arg0->ifc;
    temp_r0 = arg0->hn;
    if (temp_r4 != 0) {
        temp_r12 = temp_r4->GetStat;
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

void MWSST_Pause(MWSST_OBJ *arg0, s32 arg1) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    MWSST_IF *temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0->ifc;
        temp_r0 = arg0->hn;
        if (temp_r4 != 0) {
            temp_r12 = temp_r4->Pause;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void MWSST_SetOutVol(void *arg0_, s32 arg1) {
    MWSST_OBJ *arg0 = arg0_;
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    MWSST_IF *temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0->ifc;
        temp_r0 = arg0->hn;
        if (temp_r4 != 0) {
            temp_r12 = temp_r4->SetOutVol;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void MWSST_GetOutVol(MWSST_OBJ *arg0, s32 arg1) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    MWSST_IF *temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0->ifc;
        temp_r0 = arg0->hn;
        if (temp_r4 != 0) {
            temp_r12 = temp_r4->GetOutVol;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254C5C(MWSST_OBJ *arg0) {
    void (*temp_r12)(s32);
    s32 var_r0;
    MWSST_IF *temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0->kind * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0->used != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0->hn != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0->ifc;
        temp_r0 = arg0->hn;
        if (temp_r4 != 0) {
            temp_r12 = temp_r4->x34;
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}
/* ---- end of moved functions ---- */

s32 MWSST_Create(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 extern void *lbl_80471D98[];
 s32 a,b,c; MWSST_OBJ *obj; MWSST_IF *table; void **entry; s32 result;
 entry=&lbl_80471D98[arg1*2];table=*entry;
 if(!table)return 0;
 if(table) {
 if(((T_fn_80254CD4_entry *)entry)->f4==0) {void (*init)(void)=table->x00;if(init)init();}
 ((T_fn_80254CD4_entry *)entry)->f4++;
 }
 obj=&((MWPLY_OBJ *)arg0)->sst[arg1];
 obj->kind=arg1;obj->ifc=table;
 obj->work=arg2;obj->wksize=arg3;
 obj->x1C=arg4;obj->x18=1;obj->x20=-1;
 result=0;
 table=*entry;
 if(table) {s32 (*size)(s32*,s32*,s32*)=table->x08;if(size)result=size(&a,&b,&c);}
 if(result>arg3) {MWSFSVM_Error((s32)"E303111 MWSST_Create: worksize is short.");return 0;}
 result=SJRBF_Create(arg2+a,b,c);
 if(!result) {MWSFSVM_Error((s32)("E303112 MWSST_Create: can't create SJ."));return 0;}
 obj->sj=result;result=0;
 table=*entry;
 {s32 offset=a;
 if(table) {s32 (*create)(s32,s32)=table->x0C;if(create)result=create(arg2,offset);}
 }
 if(!result) {MWSFSVM_Error((s32)("E303112 MWSST_Create: can't create corehn."));return 0;}
 obj->hn=result;obj->used=1;return result;
}

typedef struct T80254E74_cbobj {
    u8 p0[0x18];
    void (*f18)(s32);
} T80254E74_cbobj;
typedef struct T80254E74_vt {
    u8 p0[0x14];
    void (*f14)(void *);
} T80254E74_vt;
void fn_80254E74(MWPLY_OBJ *arg0, s32 arg1) {
extern void *lbl_80471D98[];
MWSST_OBJ *p=&arg0->sst[arg1];
void **obj=(void **)p->sj;
void *entry=lbl_80471D98[p->kind*2];
s32 valid;
T80254E74_cbobj *cbobj;
void (*cb)(s32);
if(entry==NULL) valid=0;
else if(p->used!=1) valid=0;
else valid=p->hn!=0;
if(valid==1) {
if(entry==NULL) valid=0;
else if(p->used!=1) valid=0;
else valid=p->hn!=0;
if(valid==1) {
s32 handle=p->hn;
cbobj=(void *)p->ifc;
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
void fn_80254F70(MWSST_OBJ *arg0) {
 extern void *lbl_80471D98[];
 void **entry; void *handle; void *resource; T80254F70_table *table; s32 valid;
 entry=&lbl_80471D98[arg0->kind*2];
 if(!*entry)valid=0;else if(arg0->used!=1)valid=0;else valid=arg0->hn!=0;
 if(valid==1) {
 handle=((void*)arg0->hn);resource=(void *)arg0->sj;
 if(handle) {
 MWSFSVM_GotoIdleBorder();
 if(!lbl_80471D98[arg0->kind*2])valid=0;else if(arg0->used!=1)valid=0;else valid=arg0->hn!=0;
 if(valid==1) {
 void *h=((void*)arg0->hn);table=(T80254F70_table *)arg0->ifc;
 if(h&&table) {void (*stop)(void*)=table->f18;if(stop)stop(h);}
 }
 arg0->used=0;
 table=*entry;
 if(handle&&table) {void (*destroy)(void*)=table->f10;if(destroy)destroy(handle);}
 table=*(void**)resource;
 table->fC(resource);
 arg0->hn=0;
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

void fn_802551AC(MWPLY_OBJ *arg0) {
    void fn_80252AF8();
    void fn_80254F70(MWSST_OBJ *);
    fn_80252AF8();
    fn_80254F70(&arg0->sst[1]);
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

__declspec(section ".data") void *lbl_804136F0[14] = { &fn_802551F8, &fn_802551FC, &fn_80255200, &fn_80255230, &fn_802552B4, &fn_802552B8, &fn_802552BC, &fn_802552C0, 0, &fn_80255330, &fn_80255334, &fn_80255338, &fn_8025533C, &fn_80255340 };
