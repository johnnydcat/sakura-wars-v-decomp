/* Functions from 0x8003242C to 0x80032E5C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E59A0_30_fC T_Obj803E59A0_30_fC;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_80032560_node T_fn_80032560_node;
typedef struct T_fn_80032A50_arg2 T_fn_80032A50_arg2;
typedef struct T_8003242C_11 T_8003242C_11;
typedef struct T_8003242C_12 T_8003242C_12;
#define T_Obj803E59A0_30_fC_MEMBERS \
    u8 p0[0x4]; \
    struct T_8003242C_12 **f4;
struct T_Obj803E59A0_30_fC { T_Obj803E59A0_30_fC_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_80032560_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_80032560_node { T_fn_80032560_node_MEMBERS };
#define T_fn_80032A50_arg2_MEMBERS \
    u8 p0[0x20]; \
    struct Obj803E59A0_f38 *f20;
struct T_fn_80032A50_arg2 { T_fn_80032A50_arg2_MEMBERS };
#define T_8003242C_11_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E59A0_30 *f4;
struct T_8003242C_11 { T_8003242C_11_MEMBERS };
#define T_8003242C_12_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E59A0_f34 *f4;
struct T_8003242C_12 { T_8003242C_12_MEMBERS };

extern "C" {

extern void *AbkAction617_vtbl[16];
extern void *AbkAction614_vtbl[16];

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

M2C_UNK IzMtx_Identity(void*);

s32 GnkNew(s32);

s32 IzFtoI(f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

static inline s32 SwapAngle_80032560(f32 v) {
return IzFtoI(182.044449f * v);
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

M2C_UNK AbkAction617_ctor(AbkAction617 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction617_vtbl;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction617_dtor(AbkAction617 *arg0, s32 arg1) {
    void AbkAction617_FreeWork(AbkAction617 *);
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction617_vtbl;
        if (!(arg0->f0 & 0x08000000)) {
            AbkAction617_FreeWork(arg0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction617_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction617_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction617_ctor(AbkAction617 *, void *, M2C_UNK, M2C_UNK);
    AbkAction617 *ptr;

    ptr = (AbkAction617 *)AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction617_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction617_GetType(void) {
    return 0x269;
}

typedef struct T_fn_80032560_offset {
    void * f0;
} T_fn_80032560_offset;
void AbkAction617_CalcEnter(AbkAction617 *arg0) {
    s32 GnkNew(s32);
    s32 HyObject_ctor(s32);
    s32 IzHeap_Alloc(s32, s32, s32);
    void AbkAction617_FreeWork(AbkAction617 *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    extern s32 gAbkWorkHeap;
    Vec4W_80050C8C va, vb;
    u32 count;
    s32 offset, out, i;
    f32 *entry;
    s32 obj, buf;
    T_T_Obj803E5960_2C_0 *table;
    T_fn_80032560_node *node;

    if ((s32)arg0->f28->f20 != 0) {
        count = SwapU32_80048E44(arg0->f2C->f0->f0);
        if (count >= 1) {
            obj = GnkNew(0x150);
            if (obj != 0) {
                obj = HyObject_ctor(obj);
            }
            arg0->f34 = obj;
            if (obj != 0) {
                buf = IzHeap_Alloc(gAbkWorkHeap, count * 0x30, 0);
                arg0->f30 = buf;
                if (buf != 0) {
                    out = buf;
                    i = 0;
                    offset = 0;
                    while (i < count) {
                        table = arg0->f2C->f0;
                        T_fn_80032560_offset *vT_fn_80032560_offset = (T_fn_80032560_offset *)((u8 *) table->f4 + offset);
                        node = (T_fn_80032560_node *)(vT_fn_80032560_offset->f0);
                        entry = node->f4;
                        IzMtx_Identity((void *) out);
                        SetVec4W_80050C8C(&va, SwapF32p_8004747C(entry), SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2));
                        IzMtx_CopyTranslate(out, out, (s32) &va);
                        IzMtx_CopyRotZYX(out, out, SwapAngle_80032560(SwapF32p_8004747C(entry + 3)), SwapAngle_80032560(SwapF32p_8004747C(entry + 4)), SwapAngle_80032560(SwapF32p_8004747C(entry + 5)));
                        SetVec4W_80050C8C(&vb, SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7), SwapF32p_8004747C(entry + 8));
                        IzMtx_CopyScale(out, out, &vb);
                        offset += 4;
                        i += 1;
                        out += 0x30;
                    }
                    arg0->f0 |= 0x10000000;
                    return;
                }
            }
        }
        AbkAction617_FreeWork(arg0);
        arg0->f0 |= 0x40000000;
    }
}

void AbkAction617_CalcHold(AbkAction617 *arg0) {
    void AbkAction617_FreeWork(AbkAction617 *);

    if ((s32)arg0->f0 & 0x08000000) {
        return;
    }
    AbkAction617_FreeWork(arg0);
}

void AbkAction617_FreeWork(AbkAction617 *arg0) {
    GnkTaskV *child;

    if (arg0->f30 != 0) {
        IzHeap_Free(gAbkWorkHeap, arg0->f30, 0);
        arg0->f30 = 0;
    }
    child = (GnkTaskV *)arg0->f34;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f34 = (s32)NULL;
    }
    arg0->f0 |= 0x08000000;
}

void AbkAction617_CalcPost(AbkAction617 *arg0) {
    M2C_UNK HyObject_SetModel(s32, s32);
    M2C_UNK HyObject_SetF44(s32, s32);
    if (!((s32)arg0->f0 & 0x40000000)) {
        HyObject_SetModel(arg0->f34, arg0->f28->f20->f40);
        HyObject_SetF44(arg0->f34, arg0->f28->f20->f44);
    }
}

void AbkAction617_DrawPost(AbkAction617 *arg0) {
    void HyObject_DrawEx(s32, s32, s32);
    u32 raw;
    s32 size;

    if ((arg0->f0 & 0x40000000) != 0) {
        return;
    }
    raw = **(u32 **)arg0->f2C;
    size = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    HyObject_DrawEx(arg0->f34, arg0->f30, size);
}

M2C_UNK AbkAction614_ctor(AbkAction614 *arg0, void *arg1, M2C_UNK arg2,T_fn_80032A50_arg2 *arg3) {

    AbkAction_ctor(arg0, arg1, arg2, (M2C_UNK)arg3);
    arg0->f4 = AbkAction614_vtbl;
    arg0->f38 = arg3->f20;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = -1;
    arg0->f48 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction614_dtor(AbkAction614 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);
    
    extern s32 gAbkWorkHeap;
    s16 i;
    s32 entry;
    if (arg0 != NULL) {
        arg0->f4 = AbkAction614_vtbl;
        if (arg0->f48 != 0) {
            for (i = 0; i < arg0->f40; i++) {
                entry = (s32)arg0->f48[i].f10;
                if (entry != 0)
                    IzHeap_Free(gAbkWorkHeap, entry, 0);
            }
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f48, 0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0)
            AbkDelete(arg0);
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction614_Create(void *arg0, M2C_UNK arg1,T_fn_80032A50_arg2 *arg2) {
#else
void AbkAction614_Create(void *arg0, M2C_UNK arg1,T_fn_80032A50_arg2 *arg2) {
#endif
    M2C_UNK AbkAction614_ctor(AbkAction614 *, void *, M2C_UNK, T_fn_80032A50_arg2 *);
    AbkAction614 *ptr;

    ptr = (AbkAction614 *)AbkNew(0x4C);
    if (ptr != NULL) {
        AbkAction614_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction614_GetType(void) {
    return 0x266;
}

typedef struct T_fn_80032AB8_node {
    u32 f0;
} T_fn_80032AB8_node;


void AbkAction614_CalcEnter(AbkAction614 *arg0) {
    T_Obj803E59A0_30_fC *vObj803E59A0_30_fC; Obj803E59A0_f28 *vObj803E59A0_f28;
 s32 IzHeap_Alloc(s32,s32,s32);
 extern s32 gAbkWorkHeap;
 T_fn_80032AB8_node *node;
 Obj803E59A0_f34 *sub;
 Obj803E59A0_ent *e;
 u32 raw;
 s32 i, j;
 arg0->f44 = -1;
 vObj803E59A0_f28 = arg0->f28;
 arg0->f3C = vObj803E59A0_f28->f30;
 raw = arg0->f2C->f0->f0;
 arg0->f40 = ABDA_SWAP32(raw);
 arg0->f48 = (Obj803E59A0_ent *)IzHeap_Alloc(gAbkWorkHeap,(u32)arg0->f40*0x14,0);
 for (i = 0; i < arg0->f40; i++) {
  T_8003242C_11 *vT_8003242C_11 = (T_8003242C_11 *)arg0->f2C->f0->f4[i];
  node = (T_fn_80032AB8_node *)(vT_8003242C_11->f4);
  arg0->f30 = (T_Obj803E59A0_30 *)node;
  raw = node->f0;
  arg0->f48[i].f0 = ABDA_SWAP32(raw);
  arg0->f48[i].f4 = SwapF32p_8004747C(&arg0->f30->f4);
  arg0->f48[i].f8 = SwapF32p_8004747C(&arg0->f30->f8);
  e = &arg0->f48[i];
  if (e->f0+1 > arg0->f3C->f0) {
   arg0->f0 |= 0x40000000;
   return;
  }
  raw = *arg0->f30->fC;
  e->fC = ABDA_SWAP32(raw);
  arg0->f48[i].f10 = (Obj803E59A0_f34 *)IzHeap_Alloc(gAbkWorkHeap,arg0->f48[i].fC*8,0);
  for (j = 0; j < arg0->f48[i].fC; j++) {
   vObj803E59A0_30_fC = (T_Obj803E59A0_30_fC *)arg0->f30->fC;
   sub = vObj803E59A0_30_fC->f4[j]->f4;
   arg0->f34 = sub;
   raw = sub->f0;
   arg0->f48[i].f10[j].f0 = ABDA_SWAP32(raw);
   arg0->f48[i].f10[j].f4 = SwapF32p_8004747C(&arg0->f34->f4);
  }
 }
}

void AbkAction614_CalcUpdate(AbkAction614 *arg0,void *arg1) {
M2C_UNK HyCamera_GetPosition(s32,f32 *);
M2C_UNK IzMtx_GetTrans(f32 *,void *);
f32 IzVecDistance(void *,void *);
M2C_UNK HyObject_SetModel(s32,s32);
M2C_UNK IzModelLod_SetDistance(void *,s32,f32);
extern T_lbl_805709A0 *gHyCurrentEnv;
f32 sp18[4],sp8[4];
s32 offset;
s32 i;
s32 j;
f32 value;
Obj803E59A0_ent *entry;
Obj803E59A0_f34 *item;
u32 raw;
if(arg0->f0&0x40000000) return;
HyCamera_GetPosition(gHyCurrentEnv->f24,sp18);
IzMtx_GetTrans(sp8,arg1);
value=IzVecDistance(sp8,sp18);
for(i=0;i<arg0->f40;i++) {
entry=&arg0->f48[i];
if(entry->f4<value && value<entry->f8 && arg0->f44!=i) {
raw=*arg0->f3C->f4[i];
HyObject_SetModel((s32)arg0->f38,(s32)AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw)));
arg0->f44=i;
offset=i*0x14;
j=0;
while(entry=(Obj803E59A0_ent *)(offset+(s32)arg0->f48),j<entry->fC) {
item=&entry->f10[j];
IzModelLod_SetDistance(arg0->f38->f40->f40,item->f0,-item->f4);
j++;
}
return;
}
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5960-0x803E59E0 */
void *AbkAction617_vtbl[16] = {
    0, 0, &AbkAction617_dtor, &AbkAction617_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction617_CalcHold, &AbkAction617_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction617_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction614_vtbl[16] = {
    0, 0, &AbkAction614_dtor, &AbkAction614_CalcEnter,
    &AbkAction614_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
