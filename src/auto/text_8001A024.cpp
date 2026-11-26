/* Functions from 0x8001A024 to 0x8001BB20, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
extern void *AbkPlayer_vtbl[10];
extern void *AbkBase_vtbl[4];

    M2C_UNK HyCamera_GetViewMatrixPtr(s32);

    M2C_UNK IzMtx_Copy(void *, void *);

s32 HyEnv_GetMatrix(void*);
M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzMtx_Identity(void*);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

s32 AbkData_SelectObject(void *, u32);

struct VSlot4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VSlot4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00(s32 a0) { return SWV_VFN(swv_vt_VSlot4, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(s32);
#endif
};

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

void *AbkPlayer_ctor(AbkPlayer *arg0,f32 farg0) {
#ifdef TARGET_PC
void AbkBase_ctor(AbkBase *); M2C_UNK IzMtx_Identity(void *);
#else
void AbkBase_ctor(AbkBase *); M2C_UNK IzMtx_Identity();
#endif
 
AbkBase_ctor((AbkBase *)arg0);
arg0->f0=0;
arg0->f4=AbkPlayer_vtbl;
arg0->f8=0;
arg0->fC=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->fB8=0;
arg0->fBC=0;
arg0->fC0=0.0f;
arg0->fC4=0.0f;
arg0->fC8=0;
arg0->fCC=0;
((M2C_UNK (*)(void *))IzMtx_Identity)(arg0->f10_m);
((M2C_UNK (*)(void *))IzMtx_Identity)(arg0->f40);
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f88=farg0;
arg0->f8C=farg0;
arg0->f90=0;
arg0->fA0=1.0f;
arg0->f94=1.0f;
arg0->f98=1.0f;
arg0->f9C=1.0f;
arg0->fA4=0;
arg0->fA8=0;
return arg0;
}

void *AbkPlayer_dtor(AbkPlayer *arg0, s32 arg1) {
    void *AbkBase_dtor(AbkPlayer *, s32);
    void AbkPlayer_Release(AbkPlayer *arg0);
    void AbkDelete(AbkPlayer *);

    if (arg0 != NULL) {
        arg0->f4 = AbkPlayer_vtbl;
        ((void (*)(void *, void *))AbkPlayer_Release)(arg0, AbkPlayer_vtbl);
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkPlayer_CheckVisible(AbkPlayer *arg0) {
    s32 HyCamera_GetViewMatrixPtr(s32);
    s32 HyScreen_IsSphereVisible(s32, s32, f32 *, f32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    f32 sp8[3];
    T_lbl_805709A0 *temp_r31;
    s32 temp_r30;

    arg0->fB8 = 0;
    if (((s32)arg0->fC->f4) & 3) {
        temp_r31 = gHyCurrentEnv;
        IzMtx_GetTrans(sp8, arg0->f10_m);
        temp_r30 = temp_r31->f28;
        if (HyScreen_IsSphereVisible(temp_r30, HyCamera_GetViewMatrixPtr(temp_r31->f24), sp8, arg0->fC->fC) == 0) {
            arg0->fB8 = 1;
        }
    }
}

void AbkPlayer_CheckDistance(AbkPlayer *arg0) {
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    f32 IzVecDistanceSq(f32 *, f32 *);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    f32 sp18[4];
    f32 sp8[3];

    arg0->fBC = 0;
    if (((s32)arg0->fC->f4) & 0x18) {
        HyCamera_GetPosition(gHyCurrentEnv->f24, sp18);
        IzMtx_GetTrans(sp8, arg0->f10_m);
        if (arg0->fC->f10 > 0.0f && IzVecDistanceSq(sp18, sp8) > arg0->fC->f10) {
            arg0->fBC = 1;
        }
    }
}

void AbkPlayer_Release(AbkPlayer *arg0);

void AbkPlayer_Release(AbkPlayer *arg0) {
    void AbkPlayer_DeleteScene(AbkPlayer *, u32);
    M2C_UNK AbkPlayer_FreeSceneArray(AbkPlayer *);
    M2C_UNK AbkPlayer_FreeSlotArray(AbkPlayer *);
    s32 AbkData_SelectChunk(void *, u32);
    AbkData *temp_r5;
    u32 i;

    if (arg0->f0 & 0x08000000) {
        return;
    }
    temp_r5 = arg0->f70;
    *(volatile u32 *)arg0 |= 0x08000000;
    if (temp_r5 != 0) {
        AbkData_SelectChunk(temp_r5, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkPlayer_DeleteScene(arg0, i);
        }
        AbkPlayer_FreeSceneArray(arg0);
        AbkPlayer_FreeSlotArray(arg0);
    }
}

void AbkPlayer_CreateScene(AbkPlayer *arg0, u32 arg1, s32 arg2) {
    s32 AbkData_SelectScene(void *, u32);
    M2C_UNK AbkNew(s32);
    s32 AbkScene_ctor(void *, void *, s32, s32);
    s32 fn_8001B9FC(void);
    void (*cb)(s32, s32, f32, s32);
    Obj803E5148_f10 *obj;
    s32 ptr;

    AbkData_SelectScene(arg0->f70, arg1);
    ptr = AbkNew(0xB4);
    if (ptr != 0) {
        ptr = AbkScene_ctor((void *)ptr, arg0->f10_m, (s32)arg0->fAC, arg2);
    }
    arg0->fAC[arg1] = (AbkScene *)ptr;
    if (arg0->fAC[arg1] == 0) {
        fn_8001B9FC();
    }
    cb = arg0->f84;
    obj = arg0->f70->f10;
    if (cb != NULL && (((s32)obj->f0) & 0x20)) {
#ifdef TARGET_PC
        ((void (*)(s32, s32, s32, f32))cb)(1, obj->f28, obj->f2C, arg0->fC4); /* PC: (r3, r4, r5, f1), the order of AbsMessageCallback(s32, s32, s32, f32); the int-only callbacks ignore the float */
#else
        cb(1, obj->f28, arg0->fC4, obj->f2C);
#endif
    }
}

s32 AbkData_SelectScene(void *, u32);
void AbkPlayer_DeleteScene(AbkPlayer *arg0, u32 arg1) {
    AbkScene **arr;
    VSlot4 *p;

    arr = arg0->fAC;
    if (arr != 0 && arr[arg1] != 0) {
        AbkData_SelectScene(arg0->f70, arg1);
        p = (VSlot4 *) arg0->fAC[arg1];
        if (p != 0) {
            p->v00(1);
        }
        arg0->fAC[arg1] = 0;
    }
}

s32 AbkPlayer_FindScene(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    u32 i;

    AbkData_SelectChunk(arg0->f70, arg0->f8);
    for (i = 0; i < arg0->fB0; i++) {
        AbkData_SelectScene(arg0->f70, i);
        if (arg1 == (arg0->f70->f10)->f4) {
            return (s32)arg0->fAC[i];
        }
    }
    return 0;
}

void AbkPlayer_UpdateLinks(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectScene(void *, u32);
    void AbkPlayer_CreateScene(AbkPlayer *, u32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_ClearRot(void *);
    u32 i;
    u32 j;
    s32 k;
    s32 saved;
    Obj803E5148_f10 *tbl;

    for (i = 0; i < arg0->fB0; i++) {
        if (arg0->fAC[i] != NULL
            && (arg0->fAC[i]->f0 & 0x08000000)) {
            AbkData_SelectScene(arg0->f70, i);
            tbl = arg0->f70->f10;
            for (j = 0; j < tbl->f30; j++) {
                k = tbl->f34[j]->f8;
                if (arg0->fAC[k] != NULL) {
                    if (tbl->f34[j]->f0 & 1) {
                        arg0->fB4[k].f0 = 1;
                    }
                } else {
                    arg0->fB4[k].f0 = 1;
                }
                arg0->fB4[k].f4 = 0;
                if (arg0->fB4[k].f0 != 0
                    && (tbl->f34[j]->f0 & 2)) {
                    IzMtx_Copy(arg0->fB4[k].f8,
                                arg0->fAC[i]->f8);
                    arg0->fB4[k].f4 = 1;
                    if (tbl->f34[j]->f4 == 0) {
                        IzMtx_ClearRot(arg0->fB4[k].f8);
                    }
                }
            }
            saved = arg0->fAC[i]->f6C;
            ((M2C_UNK (*)(void *, u32, void *)) AbkPlayer_DeleteScene)(arg0, i, arg0->fAC[i]);
            if (saved < 0) {
                if (arg1 == 0) {
                    AbkPlayer_CreateScene(arg0, i, 0);
                }
            } else if (saved - 1 > 0) {
                AbkPlayer_CreateScene(arg0, i, 0);
                arg0->fAC[i]->f6C = saved - 1;
            }
        }
    }

    for (i = 0; i < arg0->fB0; i++) {
        if (arg0->fB4[i].f0 != 0) {
            if (arg0->fAC[i] != NULL) {
                AbkPlayer_DeleteScene(arg0, i);
            }
            if (arg0->fB4[i].f4 != 0) {
                AbkPlayer_CreateScene(arg0, i, (s32) arg0->fB4[i].f8);
            } else {
                AbkPlayer_CreateScene(arg0, i, 0);
            }
            arg0->fB4[i].f0 = 0;
        }
    }
}

M2C_UNK AbkPlayer_FreeSceneArray(AbkPlayer *arg0);

M2C_UNK AbkPlayer_FreeSceneArray(AbkPlayer *arg0) {
    if (arg0->fAC != 0) {
        IzHeap_Free(gAbkWorkHeap, (s32)arg0->fAC, 0);
        arg0->fAC = 0;
    }
}

M2C_UNK AbkPlayer_FreeSlotArray(AbkPlayer *arg0);

M2C_UNK AbkPlayer_FreeSlotArray(AbkPlayer *arg0) {
    if (arg0->fB4 != 0) {
        IzHeap_Free(gAbkWorkHeap, (s32)arg0->fB4, 0);
        arg0->fB4 = 0;
    }
}

void AbkPlayer_Calc(AbkPlayer *arg0, f32 farg0) {
    s32 AbkData_SelectChunk(void *,u32);
    s32 AbkData_SelectScene(void *,u32);
    void AbkScene_Calc(void *);
    s32 HyEnv_GetMatrix(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    f32 step = farg0;
    s32 flags = ((s32)arg0->f0);
    u32 i;
    if ((flags & 0x10000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        if (farg0 < 0.0f) step = 0.0f;
        if (!(flags & 0x80000000)) {
            f32 time = arg0->fC0;
            if (time >= arg0->fC->f14)
                arg0->f0 |= 0x80000000;
            else arg0->fC0 = time + step;
        }
        if (!(arg0->f0 & 0x80000000)) return;
        AbkData_SelectChunk(arg0->f70,arg0->f8);
        arg0->f8C = step;
        AbkPlayer_CheckVisible(arg0);
        if ((arg0->fC->f4 & 1) && arg0->fB8) return;
        AbkPlayer_CheckDistance(arg0);
        if ((arg0->fC->f4 & 8) && arg0->fBC) return;
        if (arg0->fA4) IzMtx_Copy(arg0->f40,(void *)HyEnv_GetMatrix((void*)gHyCurrentEnv));
        for(i=0;i<arg0->fB0;i++) {
            if (arg0->fAC[i]) {
                AbkData_SelectScene(arg0->f70,i);
                AbkScene_Calc(arg0->fAC[i]);
            }
        }
    }
}

void AbkPlayer_Draw(AbkPlayer *arg0) {
s32 AbkData_SelectChunk(void *,u32);
s32 AbkData_SelectScene(void *,u32);
void AbkScene_Draw(void *);
s32 AbkLightServer_Push(UnkStack80021FC4 *);
s32 AbkLightServer_Pop(UnkStack80021FC4 *);
s32 HyEnv_GetMatrix(void *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK IzMtx_Copy(void *, void *);
extern T_lbl_805709A0 *gHyCurrentEnv;
u32 i;
void *ctx;
u32 flags=arg0->f0;
if((flags&0x10000000)&&(flags&0x80000000)&&!(flags&0x08000000)&&!(flags&0x40000000)) {
AbkData_SelectChunk(arg0->f70,arg0->f8);
ctx=(void*)gHyCurrentEnv;
flags=arg0->fC->f4;
if((flags&2)&&arg0->fB8) return;
if((flags&0x10)&&arg0->fBC) return;
if(arg0->fA4) IzMtx_Copy(arg0->f40,(void *)HyEnv_GetMatrix(ctx));
if(arg0->fC->f4&0x40) HyEnv_PushAttr(ctx);
if((arg0->fC->f4&0x200)&&((void*)arg0->f74)) AbkLightServer_Push(((UnkStack80021FC4*)arg0->f74));
for(i=0;i<arg0->fB0;i++) {
if(arg0->fAC[i]) {
AbkData_SelectScene(arg0->f70,i);
AbkScene_Draw(arg0->fAC[i]);
}
}
if((arg0->fC->f4&0x200)&&((void*)arg0->f74)) AbkLightServer_Pop(((UnkStack80021FC4*)arg0->f74));
if(arg0->fC->f4&0x40) HyEnv_PopAttr(ctx);
}
}

void AbkPlayer_Update(AbkPlayer *arg0) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    void AbkScene_Update(void *);
    void AbkPlayer_Release(AbkPlayer *);
    void AbkPlayer_UpdateLinks(AbkPlayer *, s32);
    
    u32 flags;
    u32 i;
    Obj803E50A0_fC_ev *p;
    f32 limit;
    f32 t;

    flags = arg0->f0;
    if ((flags & 0x10000000) && (flags & 0x80000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            if (arg0->fAC[i] != NULL) {
                AbkData_SelectScene(arg0->f70, i);
                AbkScene_Update(arg0->fAC[i]);
            }
        }
        if (0.0f != arg0->f8C) {
            t = arg0->fC4 + arg0->f8C;
            arg0->fC4 = t;
            limit = arg0->fC->f18;
            if (limit < 0.0f) {
                goto time_done;
            }
            if (t >= limit) {
                AbkPlayer_Release(arg0);
                return;
            }
        time_done:
            ;
        }
        if (arg0->f84 != NULL) {
            for (i = arg0->fC8; i < arg0->fC->f1C; i++) {
                if (arg0->fC4 >= arg0->fC->f20[arg0->fC8]->f0) {
                    p = arg0->fC->f20[i];
#ifdef TARGET_PC
                    ((M2C_UNK (*)(s32, s32, s32, f32)) arg0->f84)(0, p->f4, p->f8, arg0->fC4); /* PC: f1 still holds the player time (lfs f1, 0xc4(r31) before the compare); AbsMessageCallback passes it on as the notice time */
#else
                    ((M2C_UNK (*)(s32, s32, s32)) arg0->f84)(0, p->f4, p->f8);
#endif
                    arg0->fC8++;
                } else {
                    break;
                }
            }
        }
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        AbkPlayer_UpdateLinks(arg0, 0);
    }
}

s32 AbkPlayer_Start(AbkPlayer *arg0, AbkData *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    volatile AbkPlayer *varg0 = arg0;
s32 AbkData_SelectChunk(void *,u32);
s32 AbkData_SelectScene(void *,u32);
s32 AbkGetLightServer(void);
s32 AbkGetActionFactory(void);
s32 IzHeap_Alloc(s32,s32,s32);
u32 i;
Obj803E50A0_fC *p;
u32 flags=arg0->f0;
if (!(flags&0x10000000) && !(flags&0x80000000) && !(flags&0x08000000) && arg1) {
varg0->f0|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
AbkData_SelectChunk((void*)arg1,arg2);
arg0->f70=arg1;
arg0->f8=arg2;
arg0->fB0=arg1->fC->f24;
p=(Obj803E50A0_fC *)arg1->fC;
arg0->fC=p;
arg0->f7C=arg3;
arg0->f80=0;
arg0->fA8=(p->f4>>5)&1;
if (!arg4) arg0->f78=AbkGetActionFactory(); else arg0->f78=arg4;
if (!arg5) arg0->f74=AbkGetLightServer(); else arg0->f74=arg5;
arg0->fAC= (AbkScene **)(IzHeap_Alloc(gAbkWorkHeap,arg0->fB0*4,0));
arg0->fB4= (Obj803E50A0_slot *)(IzHeap_Alloc(gAbkWorkHeap,arg0->fB0*0x38,0));
if (!arg0->fAC||!arg0->fB4) {
AbkPlayer_FreeSceneArray(arg0); AbkPlayer_FreeSlotArray(arg0); arg0->f0|=0x40000000;
} else {
for(i=0;i<arg0->fB0;i++) {
arg0->fAC[i]=0;
arg0->fB4[i].f0=0;
AbkData_SelectScene(arg0->f70,i);
if ((arg0->f70->f10)->f0&1) AbkPlayer_CreateScene(arg0,i,0);
}
return 1;
}
}
return 0;
}

s32 AbkPlayer_Restart(AbkPlayer *arg0) {
    void AbkPlayer_Release(AbkPlayer *);
    M2C_UNK AbkPlayer_Start(AbkPlayer *, AbkData *, s32, s32, s32, s32);
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x10000000) || (flags & 0x80000000)) {
        AbkPlayer_Release(arg0);
        arg0->f0 = 0;
        AbkPlayer_Start((AbkPlayer *)((AbkPlayer *)(arg0)), (AbkData *)(((s32)arg0->f70)), ((s32)arg0->f8), arg0->f7C, arg0->f78, arg0->f74);
        return 1;
    }
    return 0;
}

void fn_8001AEA4(AbkPlayer *arg0, s32 arg1) {
    arg0->f7C = arg1;
    arg0->f80 = 0;
}

s32 AbkPlayer_Slot0C(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    u32 i;
    s32 result;
    AbkScene *obj;
    result = 0;
    if (arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) obj->f9C &= ~8;
                result = 1;
            }
        }
    }
    return result;
}

s32 AbkPlayer_Slot10(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    u32 i;
    s32 result;
    AbkScene *obj;
    result = 0;
    if (arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) obj->f9C |= 8;
                result = 1;
            }
        }
    }
    return result;
}

s32 AbkPlayer_StartScene(AbkPlayer *arg0, s32 arg1, s32 arg2) {
 s32 AbkData_SelectChunk(void *, u32);
 s32 AbkData_SelectScene(void *, u32);
 u32 i;
 s32 result=0;
 if (!(arg0->f0&0x40000000) && arg0->fAC) {
 AbkData_SelectChunk(arg0->f70,arg0->f8);
 for(i=0;i<arg0->fB0;++i) {
 AbkData_SelectScene(arg0->f70,i);
 if(arg1==(arg0->f70->f10)->f4 || arg1==-1) {
 if(arg0->fAC[i]==0) {
 AbkPlayer_CreateScene(arg0,i,0); result=1;
 } else if(arg2) {
 AbkPlayer_DeleteScene(arg0,i);
 AbkPlayer_CreateScene(arg0,i,0); result=1;
 }
 }
 }
 }
 return result;
}

s32 AbkPlayer_Slot18(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    u32 i;
    s32 result;
    AbkScene *obj;
    result = 0;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    result = 1;
                    obj->f0 |= 0x04000000;
                }
            }
        }
    }
    return result;
}

s32 AbkPlayer_Slot1C(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    u32 i;
    s32 result;
    AbkScene *obj;

    result = 0;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    result = 1;
                    obj->f0 &= ~0x04000000;
                }
            }
        }
    }
    return result;
}

s32 AbkPlayer_Slot20(AbkPlayer *arg0, s32 arg1) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    void fn_8001DA38(void *);
    void AbkPlayer_UpdateLinks(AbkPlayer *, s32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    fn_8001DA38(obj);
                    result = 1;
                }
            }
        }
        AbkPlayer_UpdateLinks(arg0, 1);
    }
    return result;
}

s32 AbkPlayer_IsScenePlaying(AbkPlayer *arg0, s32 arg1) {
s32 AbkScene_HasObjects(void *);

u32 i,j;
AbkScene **list;
AbkScene *p;
AbkScene *q;
if (!(arg0->f0&0x40000000)) {
list=arg0->fAC;
if(list) {
for(i=0;i<arg0->fB0;i++) {
p=list[i];
if(p && arg1==p->f90->f4 && !(p->f0&0x08000000)) {
if(AbkScene_HasObjects(p)) return 1;
list=arg0->fAC; q=list[i];
if(q->f90->f14>0.0f) return 1;
for(j=0;j<q->fAC;j++) {
if(q->fA8 && !q->fA8[j]) return 1;
}
}
}
}
}
return 0;
}

void AbkPlayer_SetCurrentMomlistId(AbkPlayer *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    void AbkScene_SetCurrentMomlistId(void *, s32, s32);
    u32 i;
    void *obj;

    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) {
                    AbkScene_SetCurrentMomlistId(obj, arg2, arg3);
                }
            }
        }
    }
}

void AbkPlayer_SetCallback(AbkPlayer *arg0, s32 arg1) {
    arg0->f84 = (void (*)(s32, s32, f32, s32))arg1;
}

s32 AbkPlayer_IsFinished(AbkPlayer *arg0) {
s32 AbkScene_HasObjects(void *);
s32 AbkData_SelectChunk(void *, u32);
s32 AbkData_SelectScene(void *, u32);

u32 i,j;
AbkScene *p;
AbkScene *q;
AbkData_SelectChunk(arg0->f70,((s32)arg0->f8));
if (!(arg0->f0&0x40000000) && arg0->fAC) {
for(i=0;i<arg0->fB0;i++) {
p=arg0->fAC[i];
if(p) {
if(p->f0&0x08000000) {
AbkData_SelectScene(arg0->f70,i);
if(((s32)(arg0->f70->f10)->f30)) return 0;
} else {
if(AbkScene_HasObjects(p)) { arg0->fCC=1; return 0; }
q=arg0->fAC[i];
if(q->f90->f14>0.0f) return 0;
for(j=0;j<q->fAC;j++) {
if(q->fA8 && !q->fA8[j]) return 0;
}
}
}
}
}
return arg0->fCC!=0;
}

void AbkPlayer_SendMessage(AbkPlayer *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 AbkData_SelectChunk(void *, u32);
    s32 AbkData_SelectScene(void *, u32);
    void AbkScene_SendMessage(void *, s32, s32, s32);
    u32 i;
    void *obj;
    if (!(arg0->f0 & 0x40000000) && arg0->fAC != 0) {
        AbkData_SelectChunk(arg0->f70, arg0->f8);
        for (i = 0; i < arg0->fB0; i++) {
            AbkData_SelectScene(arg0->f70, i);
            if (arg1 == (arg0->f70->f10)->f4 || arg1 == -1) {
                obj = arg0->fAC[i];
                if (obj != NULL) AbkScene_SendMessage(obj, arg2, arg3, arg4);
            }
        }
    }
}

#ifdef TARGET_PC
s32 AbkPlayer_GetSceneRootMatrix(s32 *arg0, s32 arg1) { /* PC: r4 (the scene id) passes through to FindScene */
#else
s32 AbkPlayer_GetSceneRootMatrix(s32 *arg0) {
#endif
    s32 AbkPlayer_FindScene(AbkPlayer *arg0, s32 arg1);
    s32 AbkScene_GetRootMatrix(void *arg0);
    s32 r;
#ifdef TARGET_PC
    if (!(*arg0 & 0x40000000) && ((r = AbkPlayer_FindScene((AbkPlayer *)arg0, arg1)) != 0)) {
#else
    if (!(*arg0 & 0x40000000) && ((r = ((s32 (*)(s32 *))AbkPlayer_FindScene)(arg0)) != 0)) {
#endif
        return AbkScene_GetRootMatrix((void *)r);
    }
    return 0;
}

#ifdef TARGET_PC
s32 AbkPlayer_GetSceneRootHyObject(s32 *arg0, s32 arg1) { /* PC: r4 (the scene id) passes through to FindScene */
#else
s32 AbkPlayer_GetSceneRootHyObject(s32 *arg0) {
#endif
    s32 AbkPlayer_FindScene(AbkPlayer *arg0, s32 arg1);
    s32 AbkScene_GetRootHyObject(void *arg0);
    s32 r;
#ifdef TARGET_PC
    if (!(*arg0 & 0x40000000) && ((r = AbkPlayer_FindScene((AbkPlayer *)arg0, arg1)) != 0)) {
#else
    if (!(*arg0 & 0x40000000) && ((r = ((s32 (*)(s32 *))AbkPlayer_FindScene)(arg0)) != 0)) {
#endif
        return AbkScene_GetRootHyObject((void *)r);
    }
    return 0;
}

s32 AbkPlayer_ChangeCurrentModel(AbkPlayer *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 AbkData_SelectScene(void *,u32);
void AbkScene_ChangeCurrentModel(void *,u32,s8);
u32 j;
AbkData *obj;
u32 i;
obj=arg0->f70;
if(obj) {
for(i=0;i<arg0->fB0;i++) {
if(arg0->fAC[i]) {
AbkData_SelectScene(obj,i);
if(arg1==arg0->fAC[i]->f90->f4) {
for(j=0;j<obj->f10->f40;j++) {
AbkData_SelectObject(obj,j);
if(obj->f14_p->f4==arg2)
AbkScene_ChangeCurrentModel(arg0->fAC[i],j,arg3);
}}}}
return 1;
}return 0;
}


s32 AbkPlayer_ChangeCurrentTexture(AbkPlayer *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 AbkData_SelectScene(void *,u32);
void AbkScene_ChangeCurrentTexture(void *,u32,s8);
u32 j;
AbkData *obj;
u32 i;
obj=arg0->f70;
if(obj) {
for(i=0;i<obj->fC->f24;i++) {
if(arg0->fAC[i]) {
AbkData_SelectScene(obj,i);
if(obj->f10->f4==arg1) {
for(j=0;j<obj->f10->f40;j++) {
AbkData_SelectObject(obj,j);
if(obj->f14_p->f4==arg2)
AbkScene_ChangeCurrentTexture(arg0->fAC[i],j,arg3);
}}}}
return 1;
}return 0;
}

void AbkHeapInit(s32 arg0) {
    extern s32 lbl_8056FD90;
    extern s32 gAbkHeap;
    extern s32 lbl_8056FD98;
    extern s32 lbl_8056FD9C;

    if (lbl_8056FD90 == 0) {
        gAbkHeap = arg0;
        lbl_8056FD90 = 1;
        lbl_8056FD98 = 0;
        lbl_8056FD9C = 0;
    }
}

void AbkHeapRelease(void) {
    extern s32 lbl_8056FD90;
    extern s32 gAbkHeap;
    if (lbl_8056FD90 != 0) {
        gAbkHeap = 0;
        lbl_8056FD90 = 0;
    }
}

s32 fn_8001B9FC(void);

s32 fn_8001B9FC(void) {
    extern s32 lbl_8056FD98;
    return lbl_8056FD98;
}

s32 AbkHeapAlloc(s32 arg0, s32 arg1) {
    s32 IzHeap_Alloc(s32, s32, s32);
    extern s32 gAbkHeap;

    if (arg1 == 0) {
        arg1 = 0;
    }
    return IzHeap_Alloc(gAbkHeap, arg0, arg1);
}

s32 AbkHeapFree(s32);

s32 AbkHeapFree(s32 arg0) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    extern s32 gAbkHeap;

    return IzHeap_Free(gAbkHeap, arg0, 0);
}

s32 AbkGetHeap(void) {
    extern s32 gAbkHeap;
    return gAbkHeap;
}

void AbkSetHeap(s32 arg0) {
    extern s32 gAbkHeap;
    gAbkHeap = arg0;
}

void fn_8001BA44(void) {
    void IzHeap_GetInfo(s32, void *, s32);
    extern s32 gAbkHeap;
    u8 sp8[0x28];

    if (gAbkHeap != 0) {
        IzHeap_GetInfo(gAbkHeap, sp8, 0);
    }
}

void fn_8001BA78(s32 arg0) {
    extern s32 lbl_8056FD9C;
    lbl_8056FD9C = arg0;
}

s32 fn_8001BA80(void) {
    extern s32 lbl_8056FD9C;
    return lbl_8056FD9C;
}

void fn_8001BA88(s32 arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B9D8[4];
    lbl_8043B9D8[0] = arg0;
    lbl_8043B9D8[1] = arg1;
    lbl_8043B9D8[2] = arg2;
}

s32 fn_8001BAA0(s32 arg0) {
    extern M2C_UNK lbl_8043B9D8[4];
    return lbl_8043B9D8[arg0];
}

void AbkBase_ctor(AbkBase *arg0);

void AbkBase_ctor(AbkBase *arg0) {
    
    extern s32 gAbkHeap;
    extern s32 gAbkWorkHeap;
    arg0->f4 = AbkBase_vtbl;
    arg0->f0 = 0;
    gAbkWorkHeap = gAbkHeap;
}

void * AbkBase_dtor(AbkPlayer *arg0, s32 arg1);

void *AbkBase_dtor(AbkPlayer *arg0, s32 arg1) {
    void AbkDelete(AbkPlayer *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        AbkDelete(arg0);
    }
    return arg0;
}

M2C_UNK AbkNew(s32 arg0);

M2C_UNK AbkNew(s32 arg0) {
    M2C_UNK AbkHeapAlloc(s32, s32);

    return AbkHeapAlloc(arg0, 0);
}

void AbkDelete(AbkPlayer *);

void AbkDelete(AbkPlayer *arg0) {
    AbkHeapFree((s32)arg0);
}

s32 IzHeap_Alloc(s32, s32, s32);

s32 AbkScene_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3);

void AbkScene_Calc(void *arg0);

void AbkScene_Draw(void *arg0);
void AbkScene_Update(void *arg0);

void fn_8001DA38(void *arg0);

s32 AbkScene_HasObjects(void *arg0);

void AbkScene_SendMessage(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 AbkScene_GetRootHyObject(void *arg0);

s32 AbkScene_GetRootMatrix(void *arg0);

void AbkScene_SetCurrentMomlistId(void *arg0, s32 arg1, s32 arg2);

void AbkScene_ChangeCurrentModel(void *arg0, u32 arg1, s8 arg2);

void AbkScene_ChangeCurrentTexture(void *arg0, u32 arg1, s8 arg2);

s32 AbkData_SelectChunk(void *arg0, u32 arg1);

s32 AbkLightServer_Push(UnkStack80021FC4 *arg0);

s32 AbkLightServer_Pop(UnkStack80021FC4 *arg0);

s32 AbkGetLightServer(void);

s32 AbkGetActionFactory(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E50A0-0x803E50D8 */
void *AbkPlayer_vtbl[10] = {
    0, 0, &AbkPlayer_dtor, &AbkPlayer_Slot0C,
    &AbkPlayer_Slot10, &AbkPlayer_StartScene, &AbkPlayer_Slot18, &AbkPlayer_Slot1C,
    &AbkPlayer_Slot20, 0
};
void *AbkBase_vtbl[4] = {
    0, 0, &AbkBase_dtor, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD90 = 0;
s32 gAbkHeap = 0;
s32 lbl_8056FD98 = 0;
s32 lbl_8056FD9C = 0;
s32 gAbkWorkHeap = 0;

M2C_UNK lbl_8043B9D8[4] = {0};

} /* extern "C" */
