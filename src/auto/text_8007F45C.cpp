/* Functions from 0x8007F45C to 0x80080D2C, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T8007F658_found: object behind MrsScene_LinkPlanes:found, MrsScene_loadhsl:node, MrsScene_load:node (inferred from its accesses, s51) */
#define T8007F658_found_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    s32 f8C; \
    u8 p90[0x28]; \
    s32 fB8;
typedef struct T8007F658_found { T8007F658_found_MEMBERS } T8007F658_found;
/* T8007F8AC_node: object behind MrsScene_FindPlane:node, MrsScene_GetNextPlane:arg1, MrsScene_CountActivePlanes:node, MrsScene_CountPlanes:node (+13 more) (inferred from its accesses, s51) */
/* TPushIntArgOld_q: object behind PushIntArgOld:q (inferred from its accesses, s51) */
#define TPushIntArgOld_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct TPushIntArgOld_q { TPushIntArgOld_q_MEMBERS } TPushIntArgOld_q;
/* TPushIntArgOld_str: object behind PushIntArgOld:str, MrsScene_GetFirstPlane:node, MrsScene_GetNextPlane:node, MrsScene_SetupFadePalette:q (+1 more) (inferred from its accesses, s51) */
#define TPushIntArgOld_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x68]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80; \
    u8 p84[0x1C]; \
    u32 fA0; \
    u8 pA4[0x3C]; \
    void *fE0; \
    u8 pE4[0x138]; \
    TPushIntArgOld_str *f21C;
typedef struct TPushIntArgOld_str { TPushIntArgOld_str_MEMBERS } TPushIntArgOld_str;
/* T_MrsScene_LinkPlanes_arg0: first parameter of MrsScene_LinkPlanes */
#define T_MrsScene_LinkPlanes_arg0_MEMBERS \
    u8 p0[0x3D4]; \
    s32 f3D4;
typedef struct T_MrsScene_LinkPlanes_arg0 { T_MrsScene_LinkPlanes_arg0_MEMBERS } T_MrsScene_LinkPlanes_arg0;
/* S8007F7F8: first parameter of MrsScene_DeletePlane, MrsScene_fade, MrsScene_face, MrsScene_facereq, MrsScene_load, MrsScene_loadid, MrsScene_lock */
#include "cls/GnuParts.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsScene_SetupFadePalette_found T_MrsScene_SetupFadePalette_found;
typedef struct T_PushStrArg7FD54_str T_PushStrArg7FD54_str;
#define T_MrsScene_SetupFadePalette_found_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_MrsScene_SetupFadePalette_found { T_MrsScene_SetupFadePalette_found_MEMBERS };
#define T_PushStrArg7FD54_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_PushStrArg7FD54_str { T_PushStrArg7FD54_str_MEMBERS };
typedef struct { s32 hi,lo; } ScriptPair;
typedef struct ScriptEvent { s32 unk0, unk4; void *str; s32 unkC, unk10; } ScriptEvent;
typedef union { u64 v; ScriptPair i; } ScriptWord;
extern u8 lbl_8056F1B8[8];
extern u8 lbl_8056F1AC[6];

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Obj, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Obj, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_Obj, 0x34, void (*)(void *))((void *)this); }
    void dispatch(void *a0, u8 *a1) { return SWV_VFN(swv_vt_Obj, 0x38, void (*)(void *, void *, u8 *))((void *)this, a0, a1); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
    virtual void dispatch(void *, u8 *);
#endif
};

void MrsScene_DeletePlanes(MrsScene *arg0);
void *MrsScene_dtor(MrsScene *arg0, s32 arg1);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK MrsPalette_dtor(void *, s32);
M2C_UNK MrsUnit_dtor(void *, s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_80080BA4.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* command table entry {id, name, pointer to member function}; the functions are filled in by MrsScene_SInit */
typedef union PmfU_8007F45C { PtmfConst raw; Pmf fn; } PmfU_8007F45C;
typedef struct CmdEnt_8007F45C { u32 id; const char *name; mutable PmfU_8007F45C fn; } CmdEnt_8007F45C;
extern SWV_DATA_CONST CmdEnt_8007F45C MrsScene_CommandTable[11];
extern u32 lbl_803E8E54[0x5];
extern u32 MrsScene_vtbl[0x10];

void *MrsScene_ctor(MrsScene *arg0, void *arg1) {
    M2C_UNK MrsUnit_ctor(void *, void *, s32);
    M2C_UNK MrsPalette_ctor(void *);
    void MrsScene_InitPlanes(MrsScene *);
    void *GnkNew(s32);
    void *GnuParts_ctor(void *);
    s32 GnkEnvGetLastIndex(void);
    M2C_UNK MrsUnit_AddCommandTable(void *, u8 *);
    void *child;

    MrsUnit_ctor(arg0, arg1, 0x105);
    arg0->f10 = (void *)MrsScene_vtbl;
    MrsPalette_ctor(arg0->f9C);
    MrsScene_InitPlanes(arg0);
    arg0->f98 = 1;
    child = GnkNew(0x110);
    if (child != 0) {
        child = GnuParts_ctor(child);
    }
    arg0->f3D4 = child;
    arg0->f3D0 = GnkEnvGetLastIndex() - 1;
    { GnuParts *panel = (GnuParts *)arg0->f3D4; panel->fF0 &= ~0x2000; }
    arg0->f0 = 0x4E43534D;
    MrsUnit_AddCommandTable((void *)arg0, (u8 *)MrsScene_CommandTable);
    return arg0;
}

void MrsScene_InitPlanes(MrsScene *arg0) {
    arg0->f94 = 0;
}

void *MrsScene_dtor(MrsScene *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->f10 = (u8 *)MrsScene_vtbl;
        MrsScene_DeletePlanes(arg0);
        SWV_VDELETE(((GnkTaskV *)arg0->f3D4));
        MrsPalette_dtor(arg0->f9C, -1);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_8007F5A8_node {
    u8 p0[0x21C];
    Obj* f21C;
} V_fn_8007F5A8_node;
void MrsScene_DeletePlanes(MrsScene *arg0) {
    V_fn_8007F5A8_node *node;
    Obj *cur;

    node = (V_fn_8007F5A8_node *)((Obj *)(arg0)->f94);
    while (node != 0) {
        cur = (Obj *)node;
        node = (V_fn_8007F5A8_node *)node->f21C;
        cur->destroy();
    }
    arg0->f94 = 0;
}

void MrsScene_Phase3Pre(MrsScene *arg0) {
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK MrsScene_LinkPlanes(T_MrsScene_LinkPlanes_arg0 *arg0);
    M2C_UNK GnuParts_DrawRoot(s32);
    MrsScene_LinkPlanes((T_MrsScene_LinkPlanes_arg0 *)arg0);
    if (!(arg0->f4 & 0x8000)) {
        GnkEnvPush();
        GnkEnvSelect(arg0->f3D0);
        GnuParts_DrawRoot(((s32)arg0->f3D4));
        GnkEnvPop();
    }
}

s32 MrsScene_LinkPlanes(T_MrsScene_LinkPlanes_arg0 *arg0) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    void *MrsScene_FindPlane(MrsScene *, u32);
    void *MrsPlane_GetFirstLayer(void *, s32);
    s32 MrsPlane_GetNextLayer(void *, s32, s32);
    void MrsLayer_SetSortKey(void *, s32);
    M2C_UNK GnuParts_SetParent(s32, s32);
    M2C_UNK GnkTagErrorf(void *, ...);
    s32 n;
    MrsPlane *node;
    T8007F658_found *found;
    s32 item;

    n = 0x1F;
    node = (MrsPlane *)MrsScene_GetFirstPlane((MrsScene *)arg0, -1);
    while (node != 0) {
        if (n < 0) {
            GnkTagErrorf(arg0, lbl_803E8E54);
            n = 0;
        }
        if (node->fB0 == 0) {
            GnuParts_SetParent(((s32)node->fBC), arg0->f3D4);
        } else {
            found = (T8007F658_found *)MrsScene_FindPlane((MrsScene *)arg0, node->fB0);
            if (found != 0) {
                GnuParts_SetParent(((s32)node->fBC), found->fB8);
            } else {
                GnuParts_SetParent(((s32)node->fBC), arg0->f3D4);
                node->fB0 = 0;
            }
        }
        for (item = (s32)MrsPlane_GetFirstLayer(node, -1); item != 0; item = MrsPlane_GetNextLayer(node, item, -1)) {
            MrsLayer_SetSortKey((void *)item, n);
        }
        node = (MrsPlane *)MrsScene_GetNextPlane(arg0, node, -1);
        n--;
    }
}

s32 MrsScene_CreatePlane(MrsScene *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *MrsPlane_ctor(void *, void *, s32, s32, s32, s32);
    M2C_UNK MrsPlane_SetScene(void *, void *);
    M2C_UNK GnuParts_SetParent(s32, s32);
    MrsPlane *node;

    node = (MrsPlane *)GnkTask_New(0x22C);
    if (node != 0) {
        node = (MrsPlane *)MrsPlane_ctor(node, arg0, arg1, arg2, arg3, arg0->f98++);
    }
    MrsPlane_SetScene(node, arg0);
    GnuParts_SetParent(((s32)node->fBC), ((s32)arg0->f3D4));
    node->f21C = (s32)arg0->f94;
    arg0->f94 = node;
    return node->fA0;
}

typedef struct V_fn_8007F7F8_arg0 {
    u8 p0[0x94];
    Obj* f94;
} V_fn_8007F7F8_arg0;
typedef struct V_fn_8007F7F8_node {
    u8 p0[0xA0];
    u32 fA0;
    u8 pA4[0x178];
    Obj* f21C;
} V_fn_8007F7F8_node;
void MrsScene_DeletePlane(V_fn_8007F7F8_arg0 *arg0, u32 arg1) {
    V_fn_8007F5A8_node *prev;
    Obj *node;
    V_fn_8007F7F8_node *cur;
    V_fn_8007F7F8_arg0 *obj = arg0;

    prev = 0;
    node = obj->f94;
    while (node != 0) {
        cur = (V_fn_8007F7F8_node *)node;
        if (arg1 == cur->fA0) {
            if (prev == 0) {
                obj->f94 = cur->f21C;
                node->destroy();
                node = obj->f94;
            } else {
                prev->f21C = cur->f21C;
                node->destroy();
                node = prev->f21C;
            }
        } else {
            prev = (V_fn_8007F5A8_node *)node;
            node = cur->f21C;
        }
    }
}

void *MrsScene_FindPlane(MrsScene *arg0, u32 arg1) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    MrsPlane *node;

    node = (MrsPlane *)MrsScene_GetFirstPlane(arg0, -1);
    while (node != 0) {
        if (arg1 == node->fA0) {
            return node;
        }
        node = (MrsPlane *)MrsScene_GetNextPlane(arg0, node, -1);
    }
    return 0;
}

typedef struct V_fn_8007F920_node {
    u8 p0[0x94];
    s32 f94;
    s32 f98;
    u32 f9C;
} V_fn_8007F920_node;
void *MrsScene_FindPlaneByParams(MrsScene *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    V_fn_8007F920_node *node;

    for (node = (V_fn_8007F920_node *)MrsScene_GetFirstPlane(arg0, -1); node != 0; node = (V_fn_8007F920_node *)((MrsScene_GetNextPlane)(arg0, node, -1))) {
        if (arg1 == node->f94 && (arg2 == 0 || arg2 == node->f98) &&
            (arg3 == 3 || arg3 == node->f9C)) {
            return node;
        }
    }
    return 0;
}

void *MrsScene_GetFirstPlane(MrsScene *arg0, s32 arg1) {
TPushIntArgOld_str *node=(TPushIntArgOld_str *)(arg0)->f94;
while(node != 0) {
if((u32)(arg1+0x10000)==0xFFFF || (u32)arg1==node->fA0) return node;
node=(TPushIntArgOld_str *)node->f21C;
}
return 0;
}

void *MrsScene_GetNextPlane(void *arg0, void *arg1, s32 arg2) {
TPushIntArgOld_str *cur=(TPushIntArgOld_str *)arg1;
TPushIntArgOld_str *node=cur->f21C;
while(node != 0) {
if((u32)(arg2+0x10000)==0xFFFF || (u32)arg2==node->fA0) return node;
node=(TPushIntArgOld_str *)node->f21C;
}
return 0;
}
s32 MrsScene_CountActivePlanes(MrsScene *arg0) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    s32 count;
    MrsPlane *node;

    count = 0;
    for (node = (MrsPlane *)MrsScene_GetFirstPlane(arg0, -1); node != 0; node = (MrsPlane *)MrsScene_GetNextPlane(arg0, node, -1)) {
        if (!(node->f4 & 0x8000)) {
            count += 1;
        }
    }
    return count;
}

s32 MrsScene_CountPlanes(MrsScene *arg0) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    s32 count;
    MrsPlane *node;

    count = 0;
    for (node = (MrsPlane *)MrsScene_GetFirstPlane(arg0, -1); node != 0; node = (MrsPlane *)MrsScene_GetNextPlane(arg0, node, -1)) {
        count += 1;
    }
    return count;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsScene_SetupFadePalette(MrsScene *arg0,s32 arg1) {
void *MrsScene_GetFirstPlane(MrsScene *,s32); void *MrsScene_GetNextPlane(void *,void *,s32);
void MrsScene_SetPalette(MrsScene *,void *); void MrsScene_ApplyPalette(MrsScene *); void *memcpy(void *,const void *,u32);
u32 data[8]; u32 zero[8]; u32 tmp; f32 f;
MrsScene *self = arg0; T_MrsScene_SetupFadePalette_found *found =0; s32 mode=arg1; f32 *src; u32 *dst; MrsPlane *p; TPushIntArgOld_str *q; s32 empty; s32 i; u32 x;
for(p=(MrsPlane *)MrsScene_GetFirstPlane(self,-1);p;p=(MrsPlane *)MrsScene_GetNextPlane(self,p,-1)) {
if(p->f9C==0 && ((mode && (p->f4&0x40)) || (!mode && !(p->f4&0x40)))) {
q=(TPushIntArgOld_str *)p->fB8; empty=1;
if(q->f74>>24) empty=0;
else if(q->f78>>24) empty=0;
else if(q->f7C>>24) empty=0;
else if(q->f80>>24) empty=0;
if(!empty) {q=(TPushIntArgOld_str *)p->fC8; found=(T_MrsScene_SetupFadePalette_found *)(q?q->fE0:0); if(found) break;}
}}
if(found) { x=found->f8;
memcpy(data,(u8*)found+SWV_SWAP32(x, (((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000)))),32);
tmp=data[0]; data[0]=__lwbrx(&tmp,0);
src=(f32*)data; dst=data+1; for(i=0;i<7;i++) {f=*++src; *dst++=__lwbrx(&f,0);}
MrsScene_SetPalette(self,data);
} else {zero[0]=0; zero[1]=0; zero[2]=0; zero[3]=0; zero[4]=0; zero[5]=0; zero[6]=0; zero[7]=0; MrsScene_SetPalette(self,zero);}
MrsScene_ApplyPalette(self);
}
#pragma pop

void MrsScene_SetPalette(MrsScene *arg0, void *arg1) {
    M2C_UNK MrsPalette_Setup(void *, void *);
    MrsPalette_Setup(arg0->f9C, arg1);
}

void MrsScene_ApplyPalette(MrsScene *arg0) {
    M2C_UNK MrsPlane_ApplyPalette(void *);
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    void *node;

    for (node = MrsScene_GetFirstPlane(arg0, -1); node != 0; node = (MrsScene_GetNextPlane)(arg0, node, -1)) {
        MrsPlane_ApplyPalette(node);
    }
}

void *IzHslElement_AddChild(void *);
void *IzStringRep_Create(void *,s8 *,s32,s32);
void IzFree(void *,s32);
void MrsPalette_SaveHsl(void *,void *);
s32 strlen(const s8 *);

static inline ScriptEvent *PushStrArg7FD54(void *list, s8 *s) {
    ScriptEvent *p = (ScriptEvent *)IzHslElement_AddChild(list);
    T_PushStrArg7FD54_str *str;
    s32 len;
    p->unk4 = 1; p->unk10 = 2;
    str = (T_PushStrArg7FD54_str *)p->str;
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (s && *s) {
        len = strlen(s);
        if (!s || len <= 0) str = 0;
        else str = (T_PushStrArg7FD54_str *)(IzStringRep_Create(&p->str, s, len, 0));
        p->str = str;
    } else p->str = 0;
    return p;
}
static inline void PushIntArgOld(ScriptEvent *list, s32 v) {
    TPushIntArgOld_q *q = (TPushIntArgOld_q *)IzHslElement_AddChild(list);
    TPushIntArgOld_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (TPushIntArgOld_str *)q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}
void MrsScene_SaveHsl(MrsScene *arg0,void *arg1,s8 *arg2) {
ScriptEvent *p;
s32 count,i;
Obj **list;
Obj *node;
p=PushStrArg7FD54(arg1,arg2);
PushIntArgOld(p, arg0->f3D0);
PushIntArgOld(p, arg0->f98);
PushIntArgOld(p, arg0->f4 & 0xFFFF);
MrsPalette_SaveHsl(arg0->f9C,p);
count=MrsScene_CountPlanes(arg0);
list=(Obj**)__alloca(count*4);
node=(Obj *)(MrsScene_GetFirstPlane(arg0,-1));
for(i=0;i<count;i++) { (list+(count-i))[-1]=node; node=(Obj *)(MrsScene_GetNextPlane(arg0,node,-1)); }
for(i=0;i<count;i++) { (*list)->dispatch(p,lbl_8056F1AC); list++; }
}

void MrsScene_SetMouth(MrsScene *arg0, s32 arg1, s32 arg2) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    M2C_UNK MrsPlane_SetMouth(void *, s32, s32);
    void *node;

    node = MrsScene_GetFirstPlane(arg0, -1);
    while (node != 0) {
        MrsPlane_SetMouth(node, arg1, arg2);
        node = MrsScene_GetNextPlane(arg0, node, -1);
    }
}

void MrsScene_SetEye(MrsScene *arg0, s32 arg1, s32 arg2) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    M2C_UNK MrsPlane_SetEye(void *, s32, s32);
    void *node;

    node = MrsScene_GetFirstPlane(arg0, -1);
    while (node != 0) {
        MrsPlane_SetEye(node, arg1, arg2);
        node = MrsScene_GetNextPlane(arg0, node, -1);
    }
}

void MrsScene_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsScene_stop(MrsScene *arg0) {
    void MrsScene_InitPlanes(MrsScene *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsScene_DeletePlanes(arg0);
    MrsScene_InitPlanes(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsScene_loadhsl(MrsScene *arg0) {
 u64 IzHslNode_GetChild(ScriptPair*,s32);u64 IzHslNode_GetValue(ScriptWord*);u64 IzHslNode_GetNext(ScriptWord*);
 u64 IzHslNode_GetChildNamed(ScriptPair*,void*,s32);u64 IzHslNode_GetNextNamed(ScriptWord*,void*);
 s32 IzHslNode_GetKind(ScriptWord*);
 void MrsPalette_LoadHsl(void*,ScriptPair*);
 void MrsUnit_PostCommandWait1(void*,void*,s32,s32*);
 void MrsUnit_SetResult(void*,s32*);
 ScriptPair src; ScriptWord x,y,t1,t2,t3,t4,t5,t6,t7;
 ScriptPair copy; ScriptWord t8,t9,copy2; s32 zero;void *handle;ScriptPair *p;T8007F658_found *node;
 switch(arg0->f58) {
 case 0:
 MrsScene_DeletePlanes(arg0);MrsScene_InitPlanes(arg0);
 p=((ScriptPair *)arg0->f38);src.hi=p->hi;src.lo=p->lo;
 t1.v=IzHslNode_GetChild(&src,0);x=t1;
 t2.v=IzHslNode_GetValue(&x);arg0->f3D0=t2.i.lo;
 t3.v=IzHslNode_GetNext(&x);x=t3;
 t4.v=IzHslNode_GetValue(&x);arg0->f98=t4.i.lo;
 t5.v=IzHslNode_GetNext(&x);x=t5;
 t6.v=IzHslNode_GetValue(&x);arg0->f4|=(u16)t6.i.lo;
 t7.v=IzHslNode_GetChildNamed(&src,lbl_8056F1B8,0);y=t7;
 if(IzHslNode_GetKind(&y)!=0xc0) {copy=y.i;MrsPalette_LoadHsl(arg0->f9C,&copy);}
 t8.v=IzHslNode_GetChildNamed(&src,lbl_8056F1AC,0);y=t8;
 while(IzHslNode_GetKind(&y)!=0xc0) {
 node=(T8007F658_found *)(MrsScene_FindPlane(arg0,MrsScene_CreatePlane(arg0,0,0,0)));
#ifdef TARGET_PC
 /* PC: the HSL node is two pointers in memory order {node, string table}; the u64 view's ">> 32" is the first
    word only on a big-endian host (the plane got {string table, node}: "[HSL] Not Data", then a crash, on Continue) */
 copy2.i.hi=y.i.hi;copy2.i.lo=y.i.lo;{s32 *word=&node->f88;*word=copy2.i.hi;node->f8C=copy2.i.lo;handle=word;}
#else
 copy2.i.hi=y.i.hi;copy2.i.lo=y.i.lo;{s32 *word=&node->f88;*word=copy2.v>>32;node->f8C=(u32)copy2.v;handle=word;}
#endif
 MrsUnit_PostCommandWait1(arg0,node,3,(s32*)&handle);
 t9.v=IzHslNode_GetNextNamed(&y,lbl_8056F1AC);y=t9;
 }
 arg0->f58++;break;
 case 1:zero=0;MrsUnit_SetResult(arg0,&zero);break;
 }
}

void MrsScene_face(MrsScene *arg0) {
void MrsUnit_SetResult(void *,s32 *);
void MrsUnit_PostCommandWait5(void *,void *,s32,s32 *,s32 *,s32 *,s32 *,s32 *);
s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
void *node;
switch(arg0->f58) {
case 0:
if(arg0->f34<3) arg0->f40=0;
if(arg0->f34<4) arg0->f44=-1;
if(arg0->f34<5) arg0->f48=0;
if(arg0->f34<6) arg0->f4C=0;
node=MrsScene_GetFirstPlane(arg0,arg0->f44);
if(node==0) {sp20=0; MrsUnit_SetResult(arg0,&sp20); break;}
for(;node!=0;node=MrsScene_GetNextPlane(arg0,node,arg0->f44)) {
spC=arg0->f4C;
sp10=arg0->f48;
sp14=arg0->f40;
sp18=arg0->f3C;
sp1C=arg0->f38;
MrsUnit_PostCommandWait5(arg0,node,0x01061001,&sp1C,&sp18,&sp14,&sp10,&spC);
}
arg0->f58++;
break;
case 1: sp8=0; MrsUnit_SetResult(arg0,&sp8); break;
}
}

void MrsScene_facereq(MrsScene *arg0) {
void *MrsScene_GetFirstPlane(MrsScene *,s32);
void *MrsScene_GetNextPlane(void *,void *,s32);
void MrsUnit_SetResult(void *,s32 *);
void MrsUnit_PostCommandWait4(void *,void *,s32,s32 *,s32 *,s32 *,s32 *);
s32 a,b,c,d,e,f;
void *p;
switch(arg0->f58){
case 0:
if(arg0->f34<3) arg0->f40=0;
if(arg0->f34<4) arg0->f44=0;
if(arg0->f34<5) arg0->f48=-1;
p=MrsScene_GetFirstPlane(arg0,arg0->f48);
if(!p){a=0;MrsUnit_SetResult(arg0,&a);break;}
for(;p;p=MrsScene_GetNextPlane(arg0,p,arg0->f48)){
e=arg0->f44;
d=arg0->f40;
c=arg0->f3C;
b=arg0->f38;
MrsUnit_PostCommandWait4(arg0,p,0x1061002,&b,&c,&d,&e);
}
arg0->f58++;break;
case 1:f=0;MrsUnit_SetResult(arg0,&f);break;
}
}

void MrsScene_fade(MrsScene *arg0) {
 void *MrsScene_GetFirstPlane(MrsScene *,s32);void *MrsScene_GetNextPlane(void*,void*,s32);void MrsScene_DeletePlane(V_fn_8007F7F8_arg0 *,u32);
 void MrsUnit_SetResult(void*,s32*);void MrsUnit_PostCommandWait0(void*,void*,s32);void MrsUnit_PostCommandWait1(void*,void*,s32,s32*);
 void MrsUnit_PostCommandWait2(void*,void*,s32,s32*,s32*);void MrsUnit_PostCommandWait3(void*,void*,s32,s32*,s32*,s32*);
 void *ScrSystem_Get(void);void *ScrSystem_FindProcess(void*,s32);
 s32 a,b,c,d,e,f,zero;
 MrsPlane *node,*next,*object;
 switch(arg0->f58){
 case 0:
 if(arg0->f34<4)arg0->f44=-1;
 if(arg0->f34<5)arg0->f48=0;
 for(node=(MrsPlane *)MrsScene_GetFirstPlane(arg0,arg0->f44);node;node=(MrsPlane *)MrsScene_GetNextPlane(arg0,node,arg0->f44))
 if(node->f4&0x80000000)return;
 MrsScene_SetupFadePalette(arg0,arg0->f3C!=0);
 for(node=(MrsPlane *)MrsScene_GetFirstPlane(arg0,arg0->f44);node;node=(MrsPlane *)MrsScene_GetNextPlane(arg0,node,arg0->f44)){
 volatile MrsPlane *vnode=node; /* hack: a volatile read keeps the target's load/store order; the plain access compiles differently */
 if(vnode->f4&0x8000){
 node->f4|=0x4000;
 switch(arg0->f34){
 case 0:MrsUnit_PostCommandWait0(arg0,node,0x1061005);break;
 case 1:a=arg0->f38;MrsUnit_PostCommandWait1(arg0,node,0x1061005,&a);break;
 case 2:c=arg0->f3C;b=arg0->f38;MrsUnit_PostCommandWait2(arg0,node,0x1061005,&b,&c);break;
 default:f=arg0->f40;e=arg0->f3C;d=arg0->f38;MrsUnit_PostCommandWait3(arg0,node,0x1061005,&d,&e,&f);break;
 }
 }
 }
 arg0->f58++;break;
 case 1:
 node=(MrsPlane *)MrsScene_GetFirstPlane(arg0,-1);
 while(node){
 if((node->f4&0x40)&&(node->f4&0x4000)){
 next=(MrsPlane *)MrsScene_GetNextPlane(arg0,node,-1);MrsScene_DeletePlane((V_fn_8007F7F8_arg0 *)arg0,node->fA0);node=next;
 }else{node->f4&=~0x4000;node=(MrsPlane *)MrsScene_GetNextPlane(arg0,node,-1);}
 }
 node=(MrsPlane *)(arg0->f48);
 if(node){object=(MrsPlane *)ScrSystem_FindProcess(ScrSystem_Get(),(s32)node);if(object)object->f1C--;}
 zero=0;MrsUnit_SetResult(arg0,&zero);break;
 }
}

void MrsScene_load(MrsScene *arg0) {
 void MrsUnit_SetResult(void *, s32 *);
 void MrsUnit_PostCommandWait0(void *, void *, s32);
 s32 sp8;
 s32 n;
 s32 b;
 s32 c;
 s32 a;
 void *node;
 n=arg0->f34;
 a=arg0->f38;
 if(n>=2) b=arg0->f3C; else b=0;
 if(n>=3) c=arg0->f40; else c=b!=0;
 switch(arg0->f58) {
 case 0:
 node=MrsScene_FindPlaneByParams(arg0,a,b,c);
 if(node==0) node=MrsScene_FindPlane(arg0,MrsScene_CreatePlane(arg0,a,b,c));
 MrsUnit_PostCommandWait0(arg0,node,0x01061000);
 arg0->f58++;
 break;
 case 1: sp8=0; MrsUnit_SetResult(arg0,&sp8); break;
 }
}
void MrsScene_loadid(MrsScene *arg0) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsUnit_PostCommandWait0(void *, void *, s32);
    s32 spC;
    s32 sp8;
    void *var_r30;

    if (arg0->f34 < 1) {
        arg0->f38 = -1;
    }
    switch (arg0->f58) {
    case 0:
        var_r30 = MrsScene_GetFirstPlane(arg0, arg0->f38);
        if (var_r30 == 0) {
            spC = 0;
            MrsUnit_SetResult(arg0, &spC);
            break;
        }
        for (; var_r30 != 0; var_r30 = MrsScene_GetNextPlane(arg0, var_r30, arg0->f38)) {
            MrsUnit_PostCommandWait0(arg0, var_r30, 0x01061000);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

void MrsScene_purge(MrsScene *arg0) {
    void MrsScene_DeletePlane(V_fn_8007F7F8_arg0 *, u32);
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    MrsPlane *node;
    MrsPlane *next;

    node = (MrsPlane *)MrsScene_GetFirstPlane(arg0, -1);
    while (node != 0) {
        if (node->f4 & 0x40) {
            next = (MrsPlane *)(MrsScene_GetNextPlane(arg0, node, -1));
            MrsScene_DeletePlane((V_fn_8007F7F8_arg0 *)arg0, node->fA0);
            node = next;
        } else {
            node = (MrsPlane *)MrsScene_GetNextPlane(arg0, node, -1);
        }
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsScene_lock(MrsScene *arg0) {
    void *MrsScene_GetFirstPlane(MrsScene *, s32);
    void *MrsScene_GetNextPlane(void *, void *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsUnit_PostCommandWait1(void *, void *, s32, s32 *);
    s32 spC;
    s32 sp8;
    void *var_r30;

    switch (arg0->f58) {
    case 0:
        for (var_r30 = MrsScene_GetFirstPlane(arg0, -1); var_r30 != 0; var_r30 = MrsScene_GetNextPlane(arg0, var_r30, -1)) {
            spC = arg0->f38;
            MrsUnit_PostCommandWait1(arg0, var_r30, 0x01061006, &spC);
        }
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

/* ---- the file's data and static initialiser (merged from auto/text_80080BA4.c) ---- */
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
__declspec(section ".data") extern SWV_DATA_CONST CmdEnt_8007F45C MrsScene_CommandTable[11] = {
    { 0x1, lbl_8056F160, { { 0, 0, 0 } } },
    { 0x2, lbl_8056F168, { { 0, 0, 0 } } },
    { 0x3, lbl_8056F170, { { 0, 0, 0 } } },
    { 0x1051000, lbl_8056F178, { { 0, 0, 0 } } },
    { 0x1051001, lbl_8056F180, { { 0, 0, 0 } } },
    { 0x1051002, lbl_8056F188, { { 0, 0, 0 } } },
    { 0x1051003, lbl_8056F170, { { 0, 0, 0 } } },
    { 0x1051004, lbl_8056F190, { { 0, 0, 0 } } },
    { 0x1051005, lbl_8056F198, { { 0, 0, 0 } } },
    { 0x1051006, lbl_8056F1A0, { { 0, 0, 0 } } },
    { 0x0, lbl_8056F1A8, { { 0, 0, 0 } } },
};
u32 lbl_803E8E54[0x5] = { SWV_FOURCC(0x546F6F20), SWV_FOURCC(0x4D616E79), SWV_FOURCC(0x20506C61), SWV_FOURCC(0x6E657321), SWV_FOURCC(0x00000000) };
u32 MrsScene_vtbl[0x10] = { 0x0, 0x0, (u32)MrsScene_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)MrsScene_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsScene_SaveHsl, (u32)MrsUnit_PrintStatus };
static PmfU_8007F45C lbl_803E8D78_ptmf130 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_start } };
static PmfU_8007F45C lbl_803E8D78_ptmf13C = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_stop } };
static PmfU_8007F45C lbl_803E8D78_ptmf148 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_loadhsl } };
static PmfU_8007F45C lbl_803E8D78_ptmf154 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_face } };
static PmfU_8007F45C lbl_803E8D78_ptmf160 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_facereq } };
static PmfU_8007F45C lbl_803E8D78_ptmf16C = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_fade } };
static PmfU_8007F45C lbl_803E8D78_ptmf178 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_load } };
static PmfU_8007F45C lbl_803E8D78_ptmf184 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_loadid } };
static PmfU_8007F45C lbl_803E8D78_ptmf190 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_purge } };
static PmfU_8007F45C lbl_803E8D78_ptmf19C = { { 0x00000000, 0xFFFFFFFF, (u32)MrsScene_lock } };

void MrsScene_SInit(void);

void MrsScene_SInit(void) {
    extern Pmf lbl_803C9750;
    MrsScene_CommandTable[0].fn.fn = lbl_803E8D78_ptmf130.fn;
    MrsScene_CommandTable[1].fn.fn = lbl_803E8D78_ptmf13C.fn;
    MrsScene_CommandTable[2].fn.fn = lbl_803E8D78_ptmf148.fn;
    MrsScene_CommandTable[3].fn.fn = lbl_803E8D78_ptmf154.fn;
    MrsScene_CommandTable[4].fn.fn = lbl_803E8D78_ptmf160.fn;
    MrsScene_CommandTable[5].fn.fn = lbl_803E8D78_ptmf16C.fn;
    MrsScene_CommandTable[6].fn.fn = lbl_803E8D78_ptmf178.fn;
    MrsScene_CommandTable[7].fn.fn = lbl_803E8D78_ptmf184.fn;
    MrsScene_CommandTable[8].fn.fn = lbl_803E8D78_ptmf190.fn;
    MrsScene_CommandTable[9].fn.fn = lbl_803E8D78_ptmf19C.fn;
    MrsScene_CommandTable[10].fn.fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30BC)(void) = MrsScene_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F160[6] = "start";
char lbl_8056F168[5] = "stop";
char lbl_8056F170[5] = "load";
char lbl_8056F178[5] = "face";
char lbl_8056F180[8] = "facereq";
char lbl_8056F188[5] = "fade";
char lbl_8056F190[7] = "loadid";
char lbl_8056F198[6] = "purge";
char lbl_8056F1A0[5] = "lock";
char lbl_8056F1A8[4] = "\0\0\0";
u8 lbl_8056F1AC[6] = "Plane";
u8 lbl_8056F1B8[8] = "Palette";

} /* extern "C" */
