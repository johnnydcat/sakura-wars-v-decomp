/* Functions from 0x801B9E38 to 0x801BAF78, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80407188.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/Obj803EC830.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B9E38: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, Actor_SubResource */
#define S_Actor_SetPosFrom_801B9E38_MEMBERS \
    u8 p0[0x3C]; \
    Obj803EC830 *f3C; \
    u8 p40[0x2C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x120]; \
    struct T_S_Actor_SubResource_801B9E38_21C *f21C; \
    u8 p220[0x8]; \
    S_Actor_SetPosFrom_801B9E38 *f228; \
    u8 p22C[0x8]; \
    S_Actor_SetPosFrom_801B9E38 *f234; \
    s32 f238; \
    u8 p23C[0x1BC]; \
    s32 f3F8;
typedef struct S_Actor_SetPosFrom_801B9E38 { S_Actor_SetPosFrom_801B9E38_MEMBERS } S_Actor_SetPosFrom_801B9E38;
/* T_S_Actor_SubResource_801B9E38_21C: what S_Actor_SetPosFrom_801B9E38.f21C points to (struct conversion, step 5) */
#define T_S_Actor_SubResource_801B9E38_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_Actor_SubResource_801B9E38_21C { T_S_Actor_SubResource_801B9E38_21C_MEMBERS } T_S_Actor_SubResource_801B9E38_21C;
/* S_fn_80197728_801B9E38: first parameter of fn_80197728 */
#define S_fn_80197728_801B9E38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B9E38 { S_fn_80197728_801B9E38_MEMBERS } S_fn_80197728_801B9E38;
/* T_S801BA994_48: what S801BA994.f48 points to (struct conversion, step 5) */
#define T_S801BA994_48_MEMBERS \
    u8 p0[0x228]; \
    s32 f228; \
    u8 p22C[0x8]; \
    s32 f234;
typedef struct T_S801BA994_48 { T_S801BA994_48_MEMBERS } T_S801BA994_48;
/* S801BA994: first parameter of fn_801BA994 */
#define S801BA994_MEMBERS \
    u8 p0[0x48]; \
    T_S801BA994_48 *f48;
typedef struct S801BA994 { S801BA994_MEMBERS } S801BA994;
/* Obj80406BD0: vtable lbl_80406BD0 (auto/text_801B9E38.c); ctor/dtor fn_801B9E38; base Obj803DFE00 */
#define Obj80406BD0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    S_Actor_SetPosFrom_801B9E38 *f48; \
    s32 f4C; \
    s32 f50; \
    Obj80407188 *f54; \
    f32 f58; \
    Obj803EC830 *f5C;
typedef struct Obj80406BD0 { Obj80406BD0_MEMBERS } Obj80406BD0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_fn_801BA068_obj T_fn_801BA068_obj;
typedef struct T_fn_801BADA4_record T_fn_801BADA4_record;
typedef struct T_801B9E38_9 T_801B9E38_9;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0xA8]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    void *f68; \
    u8 p6C[0x18]; \
    s32 f84;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    u32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_fn_801BA068_obj_MEMBERS \
    u8 p0[0x10C]; \
    s32 f10C;
struct T_fn_801BA068_obj { T_fn_801BA068_obj_MEMBERS };
#define T_fn_801BADA4_record_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801BADA4_record { T_fn_801BADA4_record_MEMBERS };
#define T_801B9E38_9_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_801B9E38_9 { T_801B9E38_9_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(void *p, s32 id) {
    T_S_Actor_SubResource_801B9E38_21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!((S_Actor_SetPosFrom_801B9E38 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_SetPosFrom_801B9E38 *)p)->f21C;
        if (index >= ((T_801B9E38_9 *)table->f18)->f8) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (((T_Actor_SubResource_entry *)entry)->f9 == 0) result = NULL;
            else result = ((T_Actor_SubResource_entry *)entry)->f4;
        } else result = NULL;
    }
    return result;
}

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_8019F8C0(void *);

void *fn_801B4334(void *, s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

M2C_UNK fn_8000ECA8(const char *, ...);

s32 fn_801CC084(s32);

s32 fn_80188810(void);

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

static void fn_80197728(S_fn_80197728_801B9E38 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B3B30(void *arg0, void *arg1);

extern void *lbl_80406BD0[20];

void *fn_801B9E38(Obj80406BD0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);

    s32 src;

    fn_800177E8(arg0, arg1);
    src = arg1;
    if (arg1 != 0) {
        src = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, src);
    arg0->f10 = lbl_80406BD0;
    arg0->f34 = lbl_80406BD0 + 14;
    arg0->f0 = 0x434D5553;
    arg0->f48 = (S_Actor_SetPosFrom_801B9E38 *)((struct S_Actor_SetPosFrom_801B9E38 *)arg1);
    arg0->f50 = 0;
    arg0->f54 = (Obj80407188 *)((void *)0);
    arg0->f58 = 960.0f;
    arg0->f5C = (Obj803EC830 *)((void *)0);
    arg0->f4C = 0;
    return arg0;
}

void fn_801BACF8(Obj80406BD0 *);
M2C_UNK fn_801BAA1C(Obj80406BD0 *);
s32 fn_801BA7E0(Obj80406BD0 *, void *);

s32 fn_80007BA4(s32);

void fn_801B9ECC(Obj80406BD0 *arg0) {
 Obj80407188 *q; S_Actor_SetPosFrom_801B9E38 *p; void *handle;
 if(arg0->f50==2) {
 q=arg0->f54;
 if(!(q->f4&0x80000000)) {
 p=arg0->f48;
 if(p->f228!=0 || p->f234!=0) {
 handle=((void *)q->f3C);
 while(!fn_80020690((s32)arg0->f48->f234,(s32)fn_800BE474(handle,3),0))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 while(!fn_800B065C((s32)arg0->f48->f228))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
 }
 Obj80406E20V *child=(Obj80406E20V *)arg0->f54;
 if(child) {child->m800074F8(); arg0->f54=0;}
 if(arg0->f5C) {fn_8037D0E8(arg0->f5C,0); arg0->f5C=0;}
 arg0->f18|=0x80000000;
}

typedef struct T801BA068_p {
    u8 p0[0x4];
    f32 f4;
} T801BA068_p;
void fn_801BA068(Obj80406BD0 *arg0) {

    extern const char lbl_803C3550[];
    extern void *lbl_8056FF88;
    struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
    void *actor;
    void *cfg;
    void *obj;
    s32 slot;
    void *res;
    void *p;
    void *table;
    void *entry;
    u32 index;
    s32 mode;
    BOOL zero;
    if (arg0->f4 & 0x40000000) return;
    switch (arg0->f50) {
    case 0:
        if (arg0->f58 > 0.0f) break;
        arg0->f50++;
    case 1:
        res=Actor_SubResource(arg0->f48,0x36);
        if (res == NULL) {
            arg0->f50 = 0;
            break;
        }
        cfg = (void *)fn_801CD344((Arg801CD344)(s32)arg0->f48->f21C, 7);
        if (cfg == NULL || *(s8 *)cfg == 0) {
            arg0->f50 = 0;
            break;
        }
        p = fn_8001787C(0x58);
        if (p) p = fn_801CC8E8(p, arg0, lbl_803C3550, (s32)cfg);
        arg0->f54 = (Obj80407188 *)p;
        if (p == NULL) goto failed;
        fn_801CCE20(arg0->f54, fn_800116AC(), 0);
        arg0->f50++;
    case 2:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        p = arg0->f54;
        if (((Obj80407188 *)p)->f4 & 0x80000000) break;
        if ((s32)arg0->f48->f228 != 0 || (s32)arg0->f48->f234 != 0) {
            if (!fn_80020690((s32)arg0->f48->f234, (s32)fn_800BE474(((void *)((Obj80407188 *)p)->f3C), 3), 0)) break;
            if (!fn_800B065C((s32)arg0->f48->f228)) break;
            goto child_block;
        } else {
            fn_801BA7E0(arg0, ((void *)((Obj80407188 *)p)->f3C));
            break;
        }
    child_block:
        {
            Obj80406E20V *child = (Obj80406E20V *)arg0->f54;
            if (child) { child->m800074F8(); arg0->f54 = 0; }
        }
        arg0->f50++;
    case 3:
        res=Actor_SubResource(arg0->f48,0x36);
        if (res == NULL) { fn_801BAA1C(arg0); break; }
        obj = fn_801B3700(arg0->f48, res, 0x2904, 0);
        if (obj == NULL) { fn_801BAA1C(arg0); break; }
        ((T_fn_801BA068_obj *)obj)->f10C = 2;
        slot = 10;
        {
            S_Actor_SetPosFrom_801B9E38 *a = arg0->f48;
            BOOL low;
            s32 n = a->f6C;
            if (n < 1) low = 0;
            else {
                f32 max;
                f32 ratio;
                cfg = (void *)(s32)a->f6E;
                max = fn_80381560(n);
                ratio = fn_80381560((s32)cfg) / max;
                if (ratio > 1.0f) ratio = 1.0f;
                if (ratio < 0.0f) ratio = 0.0f;
                low = ratio <= ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8;
            }
            if (low) {
                mode = 2;
                slot = 9;
            } else {
                a = arg0->f48;
                if (a->f94 == 1) {
                    if (((Obj80406E20V *)a)->m801A86D4(0, 1, 1) || ((Obj80406E20V *)arg0->f48)->m801A8AB8(0, 1, 1)) mode = 3;
                    else mode = 1;
                } else {
                    zero = fn_801CC084(a->f94) == 0;
                    if (zero) {
                        if (fn_80007BA4(arg0->f48->f94) == 2) {
                            mode = 3;
                            slot = 11;
                        } else mode = 1;
                    } else mode = 1;
                }
            }
        }
        ((Sub14Vt *)((u8 *)obj + 0x14))->v03(mode, 1);
        if (arg0->f4C == 1 && slot >= 0) {
            s32 st;
            s32 address=arg0->f48->f238;
            address += slot * 8;
            p=(void*)(address+0x554);
            st = fn_8019F8C0((u8 *)arg0 + 0x34);
            if (p && st != 0x15 && st != 0x16) {
                fn_801A2CF0(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->fA8 : 0, ((Obj80407188 *)p)->f0, 0, ((T801BA068_p *)p)->f4);
            }
        }
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5C);
        {
            s32 s = arg0->f50;
            arg0->f58 = 10.0f;
            arg0->f50 = s + 1;
        }
    case 4:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        if (arg0->f58 > 0.0f) break;
        arg0->f58 = 80.0f;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5D);
        arg0->f50++;
    case 5:
        if (fn_80188810()) fn_801BACF8(arg0);
        break;
    case 6:
        if (arg0->f58 > 0.0f) break;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5F);
        arg0->f4 |= 0x08000000;
        arg0->f50++;
    case 7:
        if (!(arg0->f48->fB0 & 0x10000000)) fn_801BAA1C(arg0);
        break;
    }
    return;
failed:
    arg0->f4 |= 0x40000000;
    fn_801BAA1C(arg0);
}

void fn_801BA644(void) {

}

void fn_801BA648(Obj80406BD0 *arg0) {
 void fn_801BACF8(Obj80406BD0 *);
 extern void *lbl_80570010;
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 
 s32 state; f32 delta;
 if(arg0->f4&0x40000000) return;
 state=arg0->f50;
 switch(state) { case 0:
 if(arg0->f48->f3F8!=6 ||
 !(lbl_80570010 ? ((T_lbl_80570010 *)lbl_80570010)->f58&1:0) ||
 ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=0 ||
 ((T_lbl_8056FFBC *)lbl_8056FFBC)->f4!=0) {
 arg0->f58=960.0f; return;
 }
 if(arg0->f58>0.0f) {
 delta=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f58-=delta;
 }
 break; case 5:
 if(arg0->f4C!=0) return;
 delta=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f58-=delta;
 if(arg0->f58<=0.0f) fn_801BACF8(arg0);
 break; case 4:
 delta=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f58-=delta;
 break; case 6:
 delta=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f58-=delta;
 }
}

s32 fn_801BA7E0(Obj80406BD0 *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, u32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    void *fn_8000D760(s32);
    void *fn_800BE474(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_801BAAD8(Obj80406BD0 *);
    extern const char lbl_803C3550[];
    void *p;
    s32 size;
    arg0->f4 &= ~0x40000000;
    size = fn_801CCFB4(arg1, 1);
    arg0->f5C = (Obj803EC830 *)fn_8037CF7C(size, 0);
    if (arg0->f5C != NULL) {
        void *q;
        fn_8037EDD0((s32)arg0->f5C, (s32)arg1, size);
        p = fn_8000D760(0x7C);
        if (p != NULL) {
            p = fn_800AF588(p, fn_800BE474(arg0->f5C, 0), fn_800BE474(arg1, 2));
        }
        arg0->f48->f228 = (S_Actor_SetPosFrom_801B9E38 *)p;
        if (arg0->f48->f228 != NULL) {
            q = (void *)fn_8001BB14(0x3C);
            if (q != NULL) {
                q = fn_8001E1F0(q, fn_800BE474(arg0->f5C, 1));
            }
            arg0->f48->f234 = (S_Actor_SetPosFrom_801B9E38 *)q;
            if (arg0->f48->f234 != NULL) {
                fn_8001FB40((s32)arg0->f48->f234, (s32)fn_800BE474(arg1, 3), 0);
                fn_800B43DC((void *)arg0->f48->f21C, 7, arg0->f48->f228);
                fn_800B4614((void *)arg0->f48->f21C, 7, arg0->f48->f234);
                fn_8000ECA8(lbl_803C3550 + 0xD);
                return 1;
            }
        }
    }
    fn_8000ED4C((char *)lbl_803C3550 + 0x2B);
    fn_801BAAD8(arg0);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 fn_801BA994(S801BA994 *arg0, s32 arg1) {
    s32 fn_80020690(s32, s32, s32);
    s32 fn_800B065C(s32);
    T_S801BA994_48 *temp_r5;

    temp_r5 = arg0->f48;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (temp_r5->f234 != 0) {
        if (fn_80020690(temp_r5->f234, arg1, 0) == 0) {
            return 0;
        }
    }
    if (arg0->f48->f228 != 0) {
        if (fn_800B065C(arg0->f48->f228) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_801BAA1C(Obj80406BD0 *arg0) {
    void fn_801BAAD8(Obj80406BD0 *);
    extern const char lbl_803C3550[];

    if (!(arg0->f4 & 0x08000000)) {
        if (fn_801B4334(arg0->f48, 0x2904)) {
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5F);
        }
        arg0->f4 |= 0x08000000;
    }
    if (!(arg0->f4 & 1)) {
        fn_801BAAD8(arg0);
        arg0->f50 = 0;
        arg0->f58 = 960.0f;
        fn_8000ECA8(lbl_803C3550 + 0x6C);
    }
}
#pragma global_optimizer reset

void fn_801BAAD8(Obj80406BD0 *arg0) {
void *p; void *handle;
if(arg0->f48->f234) {
p=arg0->f54;
if(p) {
handle=((S_Actor_SetPosFrom_801B9E38 *)p)->f3C;
if(handle) while(!fn_80020690((s32)arg0->f48->f234,(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
p=arg0->f48;
fn_801B3B30(p,((S_Actor_SetPosFrom_801B9E38 *)p)->f234);
fn_800B469C((void*)arg0->f48->f21C,7);
p=arg0->f48->f234;
if(p) { delete (DelObj4*)p; arg0->f48->f234=0; }
}
if(arg0->f48->f228) {
while(!fn_800B065C((s32)arg0->f48->f228))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
fn_800B4568((void*)arg0->f48->f21C,7);
p=arg0->f48->f228;
if(p) { delete (DelObj*)p; arg0->f48->f228=0; }
}
p=arg0->f54;
if(p) { ((Obj80406E20V*)p)->m800074F8(); arg0->f54=0; }
if(arg0->f5C) { fn_8037D0E8(arg0->f5C,0); arg0->f5C=0; }
}

M2C_UNK fn_8001B480(void *, s32, s32, s32);

void fn_801BACF8(Obj80406BD0 *arg0) {
    
    void *temp_r3;
    s32 state;

    state = arg0->f50;
    if ((u32) (state - 6) > 1) {
        switch (state) {
        case 2:
            fn_801BAA1C(arg0);
            break;
        case 0:
            break;
        default:
            arg0->f50 = 6;
            temp_r3 = fn_801B4334(arg0->f48, 0x2904);
            if (temp_r3 != NULL) {
                arg0->f58 = 10.0f;
                fn_8001B480((u8 *) temp_r3 + 0x14, 0xA, 0, 1);
                ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            }
            break;
        }
    }
    arg0->f4C = 1;
}

typedef struct T801BADA4_data {
    u8 p0[0x18];
    void* f18;
    void* f1C;
} T801BADA4_data;
void fn_801BADA4(Obj80406BD0 *arg0,s32 arg1) {
s32 fn_801B2D10(void*,s32);
void fn_801BACF8(Obj80406BD0 *);
extern void *lbl_8056FFBC;

void *actor,*data,*record;
u32 index;
s32 value;
u32 flags;
actor=arg0->f48;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68==actor) {
switch(arg1) {
case 0x3F:
if(!(void*)((S_Actor_SetPosFrom_801B9E38 *)actor)->f21C) value=0;
else {
index=fn_801B2D10(actor,0x36);
data=(void*)((S_Actor_SetPosFrom_801B9E38 *)actor)->f21C;
if(index>=((T_801B9E38_9 *)((T801BADA4_data *)data)->f18)->f8) record=0;
else record=(u8*)((T801BADA4_data *)data)->f1C+index*12;
if(record) {
if(((T_fn_801BADA4_record *)record)->f9==0) value=0;
else value=((T_fn_801BADA4_record *)record)->f4;
} else value=0;
}
if(value==0 || (arg0->f48->fAC&4)) { arg0->f50=0; break; }
flags=arg0->f4;
arg0->f58=10.0f;
arg0->f4C=0;
arg0->f50=3;
arg0->f4=flags&~0x08000000;
break;
case 0x40: arg0->f4&=~1; fn_801BACF8(arg0); break;
case 0x42: fn_801BACF8(arg0); break;
case 0x5C: ((T_lbl_8056FFBC *)lbl_8056FFBC)->f84=1; break;
case 0x5F: ((T_lbl_8056FFBC *)lbl_8056FFBC)->f84=0; break;
}
}
}

M2C_UNK fn_801BAF00(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801BAF68(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BAF00(s32, s32);
    fn_801BAF00(arg0 - 0x34, arg1);
}

void fn_801BAF70(s32 arg0, s32 arg1) {
    void fn_801BADA4(Obj80406BD0 *, s32);
    fn_801BADA4((Obj80406BD0 *)(arg0 - 0x34), arg1);
}

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406BD0[20] = {
    0, 0, &fn_801BAF00, &fn_801BA068,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BA644,
    &fn_803ABC74, &fn_801BA648, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801B9ECC, 0, 0,
    &fn_801BAF68, &fn_8019A3D0, &fn_801BAF70, &fn_801BADA4
};  /* 0x80406BD0 size 0x50 */

extern const char lbl_803C3550[144] = 
    "def+SLG/UNIT\0"
    "[SLG][MyTurnNc] Set resource.\0"
    "[Error][SLG][MyTurnNc] Cannot allocate resident resource memory.\0"
    "[SLG][MyTurnNc] Release resource.\0\0";

void *lbl_80570010 = 0;

} /* extern "C" */
