/* Functions from 0x80050468 to 0x80050900, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction603_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

void *AbkAction603_ctor(AbkAction603 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 IzHeap_Alloc(s32, s32, s32);
    extern s32 gAbkWorkHeap;

    s32 count;
    s32 i;
#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction603_vtbl;
    count = ABDA_SWAP32(**(u32 **)arg0->f2C);
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f30 = count;
    arg0->f40 = 0;
    if (count != 0) {
        s32 p = IzHeap_Alloc(gAbkWorkHeap, count * 4, 0);
        arg0->f40 = (s32 *)p;
        if (p != 0) {
            for (i = 0; i < arg0->f30; i++)
                arg0->f40[i] = 0;
            return arg0;
        }
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}

void *AbkAction603_dtor(AbkAction603 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction603_vtbl;
        if (arg0->f40 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f40, 0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction603_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction603_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction603_ctor(AbkAction603 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x44);
    if (ptr != NULL) {
        AbkAction603_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction603_GetType(void) {
    return 0x25B;
}

void AbkAction603_CalcUpdate(AbkAction603 *arg0) {
    f32 HyObject_GetFrameCount(void *);
    
    Obj803E6878_owner *motion;
    Obj803E6878_motion *track;
    T_T_Obj803E6878_2C_0 *table;
    Obj803E6878_key *node;
    Obj803E6878_key **nodes;
    s32 *done;
    f32 *entry;
    f32 t;
    f32 base;
    s32 i;
    s32 j;
    void (*cb)(s32, s32, s32, f32);

    if ((arg0->f0 & 0x40000000) ||
        (motion = arg0->f24, track = motion->f40) == NULL) {
        return;
    }
    {
        arg0->f38 = track->f4C;
        base = HyObject_GetFrameCount(motion->f40) - 1.0f;
        if (arg0->f38 < arg0->f3C) {
            for (i = 0; i < arg0->f30; i++) {
                table = arg0->f2C->f0;
                nodes = table->f4;
                node = nodes[i];
                entry = node->f4;
                if (SwapF32p_8004747C(entry) < 0.0f) {
                    t = base + SwapF32p_8004747C(entry);
                    if (t < 0.0f) {
                        t = 0.0f;
                    }
                } else {
                    t = SwapF32p_8004747C(entry);
                }
                done = arg0->f40;
                if (!done[i]) {
                    cb = (void (*)(s32, s32, s32, f32)) arg0->f20->f74;
                    if (cb) {
                        cb(3, (s32) SwapF32p_8004747C(entry + 1), (s32) SwapF32p_8004747C(entry + 2), t);
                    }
                }
                done = arg0->f40;
                done[i] = 0;
            }
        }
        for (j = 0; j < arg0->f30; j++) {
            table = arg0->f2C->f0;
            nodes = table->f4;
            node = nodes[j];
            entry = node->f4;
            if (SwapF32p_8004747C(entry) < 0.0f) {
                t = base + SwapF32p_8004747C(entry);
                if (t < 0.0f) {
                    t = 0.0f;
                }
            } else {
                t = SwapF32p_8004747C(entry);
            }
            done = arg0->f40;
            if (!done[j]
                && arg0->f38 >= t) {
                cb = (void (*)(s32, s32, s32, f32)) arg0->f20->f74;
                if (cb) {
                    cb(3, (s32) SwapF32p_8004747C(entry + 1), (s32) SwapF32p_8004747C(entry + 2), t);
                }
                done = arg0->f40;
                done[j] = 1;
            }
        }
        arg0->f3C = arg0->f38;
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6878-0x803E68B8 */
void *AbkAction603_vtbl[16] = {
    0, 0, &AbkAction603_dtor, &AbkAction_CalcEnter,
    &AbkAction603_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
