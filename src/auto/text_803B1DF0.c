/* Functions from 0x803B1DF0 to 0x803B3068, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma function_align 4
typedef struct { u8 pad[0x40]; u32 upper:16; u32 index:16; u8 pad44[8]; u8 mode; u8 upperFlags:5; u8 flags:3; } GradientRenderState;
static inline void SetGradientColor(f32 *out, f32 a, f32 r, f32 g, f32 b) { out[3]=a; out[2]=r; out[1]=g; out[0]=b; }
typedef struct { f32 x,y,z,u,v; u32 color; } GradientVertex;
#pragma push
#pragma always_inline on
static inline void UnpackGradientColor(f32 *out, u32 c, f32 k) { out[3]=k*(f32)(c>>24); out[2]=k*(f32)((c>>16)&0xFF); out[1]=k*(f32)((c>>8)&0xFF); out[0]=k*(f32)(c&0xFF); }
#pragma pop
static inline void SetGradientVertex(GradientVertex *v, f32 x, f32 y, f32 z, f32 u, f32 t, u32 color) { v->x=x;v->y=y;v->z=z;v->u=u;v->v=t;v->color=color; }

#pragma push
#pragma always_inline on
#pragma optimization_level 2
static inline void call803B1B38(void *p, s32 off) {
    void fn_803B1B38();
    fn_803B1B38((u8 *) p + *(s32 *) ((u8 *) p + off) - 0x18);
}
#pragma pop


typedef struct StreamEntry {
    s32 kind;
    char *name;
    char *value;
    void *data;
    u8 pad[16];
    struct StreamEntry *next;
} StreamEntry;

static inline s32 ClampS32(s32 x, s32 lo, s32 hi) {
    if (x > hi) {
        return hi;
    }
    if (x < lo) {
        return lo;
    }
    return x;
}

#pragma cplusplus on
struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};
extern "C" {
M2C_UNK fn_80379EB8(const char *, ...);
extern const u32 lbl_803DC210[495];

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

static inline s32 FlagObjReady(FlagObj *obj) {
    u32 flags = M2C_FIELD(obj, u32 *, 4);

    return (flags & 0x80000000) && !(flags & 0x10000000) && (M2C_FIELD(M2C_FIELD(obj, void **, 0x2C), u32 *, 4) & 0x08000000);
}
void fn_803B1DF0(VStream *, void *);
void fn_803B1E60(VStream *, void *);
}
struct VItem {
    u8 pad[0x10];
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
};
#pragma cplusplus off
typedef struct {
    u8 pad[0x14];
    u32 count;
    s32 items[1];
} ItemList;

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(s32);
};
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_80251514(s32);
struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};
struct VDtor {
    u8 pad[0x10];
    virtual ~VDtor();
};
extern "C" s32 fn_803AFB88(void *);
extern "C" s32 fn_803AFC18(void *);
extern "C" s32 fn_803B27F4(void *);
struct VStep {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void update();
    virtual void v3();
    virtual void prepare();
};
struct VInit {
    u8 pad[0x48];
    virtual void v0();
    virtual void v1();
    virtual void init();
};
extern "C" M2C_UNK fn_8000D810(void *);
struct VOpen {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 slot24(s32);
    u8 pad14[0x1C];
    u8 file[0x4C];
    s32 handle;
};
struct VLoad {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void reset();
    virtual void v3();
    virtual void v4();
    virtual s32 load();
};
extern "C" {
static inline void VLoad_reset(void *obj) {
    ((VLoad *)obj)->reset();
}
static inline s32 VLoad_load(void *obj) {
    return ((VLoad *)obj)->load();
}
}
extern "C" s32 fn_8024F868(void *);
extern "C" s32 fn_80250A2C(void *);
extern "C" M2C_UNK fn_80251710(void (*)(VStream *, void *), void (*)(VStream *, void *), void *);
extern "C" M2C_UNK fn_803B1F90(void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_803B0F7C(void *, s32, f32);
#pragma cplusplus off

s32 fn_803AF7D8(void);

void * fn_803AF7E0(void *arg0, void *arg1, s32 arg2);

void * fn_803AF8BC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_803AF980(void *arg0, s32 arg1, u32 arg2);
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void fn_803AFE98(void *);
extern "C" void * fn_803AFA60(void *arg0, s32 arg1);
#pragma cplusplus off

void fn_803AFB14(void *arg0);

#pragma auto_inline off
#pragma dont_inline on
s32 fn_803AFB88(void *arg0);

s32 fn_803AFC18(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80251818(s32, s32, void *);
#pragma cplusplus on
extern "C" void fn_803AFD60(void *arg0);
#pragma cplusplus off

#pragma dont_inline reset
#pragma auto_inline reset

#pragma push
#pragma auto_inline off
void * fn_803AFE7C(void *arg0);
#pragma pop

void fn_803AFE98(void *arg0);

void * fn_803AFF10(void *arg0);

#pragma push
#pragma auto_inline off
void * fn_803AFFB8(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_803B0058(VStep *arg0);
#pragma cplusplus off

void fn_803B00B0(void *arg0, s32 arg1);

u32 fn_803B00B8(void *arg0);

void fn_803B00DC(void *arg0, s32 arg1);

M2C_UNK fn_803B00E4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_803B01F0(VInit *arg0, s32 arg1);
#pragma cplusplus off

s32 fn_803B028C(const s32 *arg0);

s32 fn_803B02B4(s32 *arg0);

void fn_803B0318(void *arg0, f32 farg0);

void fn_803B0320(void *arg0, f32 farg0);

void fn_803B0328(void *arg0, s32 arg1);

void fn_803B033C(void *arg0, s32 arg1);

void fn_803B0344(void *arg0, s32 arg1);

s32 fn_803B034C(void *arg0);

#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma fp_contract off
#pragma dont_inline on
#pragma push
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma peephole on
void fn_803B0354(void *arg0);
#pragma pop
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
#pragma fp_contract reset
s32 fn_803B09DC(void *arg0);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0);
#pragma cplusplus off

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
void fn_803B0B70(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma scheduling off
void fn_803B0B84(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 0
void fn_803B0B98(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
void fn_803B0BAC(void *arg0, s32 arg1);
#pragma pop

#pragma pop
#pragma cplusplus off
void * fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
void * fn_803B0CB4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803B0CB4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_803B0D68(void *arg0);
#pragma cplusplus reset
void fn_803B0D68(void *arg0);
#pragma pop

void fn_803B1B38(void *, u32);
#pragma cplusplus off
void fn_803B0D7C(void *arg0);
#pragma cplusplus reset
void fn_803B0D7C(void *arg0);

s32 fn_803B18B8(void *, u32, u32);
#pragma cplusplus off
s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);
#pragma cplusplus reset
s32 fn_803B0D90(void *arg0, u32 arg1, u32 arg2);

s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus off
s32 fn_803B0DA4(u8 *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803B0DA4(u8 *arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma optimization_level 1
#pragma cplusplus off
void fn_803B0DB8(void *arg0);
#pragma cplusplus reset
void fn_803B0DB8(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_803B0DCC(void *arg0);
#pragma cplusplus reset
void fn_803B0DCC(void *arg0);

#pragma cplusplus off
void fn_803B0DE0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0DE0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803B0DF4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B0DF4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_803B0DFC(s32 arg0);
#pragma cplusplus reset
void fn_803B0DFC(s32 arg0);

#pragma cplusplus off
s32 fn_803B0E04(void);
#pragma cplusplus reset
s32 fn_803B0E04(void);

#pragma cplusplus on
extern "C" s32 fn_803B0E0C(s32 arg0, f32 farg0);

extern "C" void fn_803B0EC8(void);

#pragma cplusplus off

#pragma cplusplus off
void fn_803B0F10(void);
#pragma cplusplus reset
void fn_803B0F10(void);

#pragma cplusplus off
s32 fn_803B0F24(s32 arg0);
#pragma cplusplus reset
s32 fn_803B0F24(s32 arg0);

#pragma cplusplus off
void fn_803B0F48(s32 arg0);
#pragma cplusplus reset
void fn_803B0F48(s32 arg0);

#pragma cplusplus off
s32 fn_803B0F64(void);
#pragma cplusplus reset
s32 fn_803B0F64(void);

#pragma cplusplus off
void * fn_803B0F7C(void *arg0, s32 arg1, f32 arg2);
#pragma cplusplus reset
void * fn_803B0F7C(void *arg0, s32 arg1, f32 arg2);

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
#pragma cplusplus off
ItemList * fn_803B10D4(ItemList *arg0, s32 arg1);
#pragma cplusplus reset
ItemList * fn_803B10D4(ItemList *arg0, s32 arg1);
#pragma opt_strength_reduction reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_803B1190(void *arg0);

extern "C" s32 fn_803B126C(s32 arg0, s32 arg1);

#pragma dont_inline reset
#pragma cplusplus off
#pragma cplusplus off
void fn_803B137C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B137C(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma cplusplus off
s32 fn_803B13E0(void *arg0);
#pragma cplusplus reset
s32 fn_803B13E0(void *arg0);

#pragma cplusplus off
void * fn_803B1438(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803B1438(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_803B14DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_803B14DC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma cplusplus reset
s32 fn_803B1594(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803B1770(void *arg0);
#pragma cplusplus reset
s32 fn_803B1770(void *arg0);

#pragma cplusplus off
s32 fn_803B1814(void *arg0);
#pragma cplusplus reset
s32 fn_803B1814(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma cplusplus reset
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_803B1B38(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_803B1B38(void *arg0,u32 arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_803B1CC8(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_803B1D20(void *arg0, void **arg1);
#pragma cplusplus reset
s32 fn_803B1D20(void *arg0, void **arg1);

#pragma cplusplus off
s32 fn_803B1D98(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_803B1D98(void *arg0, void *arg1);

#pragma dont_inline on
#pragma cplusplus off
void fn_803B1DDC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B1DDC(void *arg0, s32 arg1);
#pragma dont_inline reset

#pragma cplusplus on
void fn_803B1DF0(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(((const char *)lbl_803DC210));
    }
    arg0->slot28(arg1, 0x20);
}

#pragma cplusplus on
void fn_803B1E60(VStream *arg0, void *arg1) {
    if (arg0 == NULL || arg1 == NULL) {
        fn_80379EB8(((const char *)lbl_803DC210));
    }
    arg0->slot2C(arg1);
}

extern "C" u32 fn_8037EF34(u32);
extern "C" M2C_UNK fn_8037EEDC(void *, s32, s32);
#pragma dont_inline on
extern "C" M2C_UNK fn_803B1ECC(void *arg0) {
    extern void *lbl_8043A0E0[12];
    u32 x;
    s32 zero;

    fn_803AFF10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8043A0E0);
    x = fn_8037EF34(0x53464443);
    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = zero;
    M2C_FIELD(arg0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    M2C_FIELD(arg0, s32 *, 0x24) = zero;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = zero;
    M2C_FIELD(arg0, s32 *, 0x7C) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x30, 0, 0x4C);
    fn_8037EEDC((u8 *) arg0 + 0x80, 0, 0xA8);
    M2C_FIELD(arg0, s32 *, 0x128) = zero;
    M2C_FIELD(arg0, s32 *, 0x12C) = zero;
    fn_8037EEDC((u8 *) arg0 + 0x130, 0, 0x21);
    M2C_FIELD(arg0, s32 *, 0x15C) = zero;
    M2C_FIELD(arg0, s32 *, 0x154) = fn_803B0E04();
    return (M2C_UNK) arg0;
}
#pragma dont_inline reset
extern "C" s32 fn_803B1F90(void *arg0, s32 arg1) {
    void fn_803B27B8(s32);
    extern void *lbl_8043A0E0[12];
    VDel *child;
    void *node;
    void *cur;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VDel **, 0x2C);
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_8043A0E0);
        if (child != NULL) {
            if (child != NULL) {
                child->release(1);
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x154) != 0) {
            M2C_FIELD(arg0, s32 *, 0x154) = 0;
        }
        fn_803B27B8((s32) arg0);
        node = M2C_FIELD(arg0, void **, 0x20);
        if (node != NULL) {
            while (node != NULL) {
                cur = node;
                node = M2C_FIELD(node, void **, 0x20);
                if (M2C_FIELD(cur, void **, 4) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 4), 0);
                }
                if (M2C_FIELD(cur, void **, 8) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 8), 0);
                }
                if (M2C_FIELD(cur, void **, 0xC) != NULL) {
                    fn_8037D0E8(M2C_FIELD(cur, void **, 0xC), 0);
                }
                fn_8037D0E8(cur, 0);
            }
        }
        fn_803AFFB8(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (s32) arg0;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_803B20BC(void *arg0, char *arg1, char *arg2) {
void *fn_8037CF7C(s32, s32);
s32 fn_8037EEDC(void *, s32, s32);
s32 strlen(const char *);
char *strcpy(char *, const char *);
s32 fn_8037C158(void *, void *, void *);
StreamEntry *node;
StreamEntry *p;
u32 flags = M2C_FIELD(arg0,u32 *,4);
if (flags & 0x40000000) return 0;
if (flags & 0x10000000) return 0;
if (!arg2) return 0;
node=(StreamEntry *)fn_8037CF7C(0x24,0);
if (!node) return 0;
fn_8037EEDC(node,0,0x24);
node->kind=0;
if(arg1) {
char *str=(char *)fn_8037CF7C(strlen(arg1)+1,0);
node->name=str;
if(!str) goto fail;
strcpy(str,arg1);
} else {
char *str=(char *)fn_8037CF7C(1,0);
node->name=str;
if(!str) goto fail;
*str=0;
}
{
char *str=(char *)fn_8037CF7C(strlen(arg2)+1,0);
node->value=str;
if(!str) goto fail;
strcpy(str,arg2);
}
if(fn_8037C158(&node->data,node->name,node->value)==-1) goto fail;
if(!node->data) goto fail;
p=M2C_FIELD(arg0,StreamEntry **,32);
if(!p) M2C_FIELD(arg0,void **,32)=node;
else {
while(p->next) p=p->next;
p->next=node;
}
return 1;
fail:
if(node) {
if(node->name) fn_8037D0E8(node->name,0);
if(node->value) fn_8037D0E8(node->value,0);
if(node->data) fn_8037D0E8(node->data,0);
fn_8037D0E8(node,0);
}
M2C_FIELD(arg0,s32 *,28)=1;
return 1;
}
#pragma use_lmw_stmw reset

extern "C" s32 fn_803B2280(void *arg0) {
    if (fn_803B27F4(arg0) == 0) {
        return 0;
    }
    if (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4) & 0x20000000) || (fn_803AFB88(M2C_FIELD(arg0, void **, 0x2C)) != 0)) && (fn_803AFC18(M2C_FIELD(arg0, void **, 0x2C)) != 0)) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
        return 1;
    }
    if (M2C_FIELD(arg0, VDtor **, 0x2C) != NULL) {
        delete M2C_FIELD(arg0, VDtor **, 0x2C);
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    return 0;
}

#pragma push
#pragma cplusplus off
/* the first constant of this file's float pool, defined before the int-to-float constant fn_803B25EC creates
   (non-const, as its user reads it) */
__declspec(section ".sdata2") f32 lbl_80575C80 = 1.0f;  /* 0x80575C80 */
#pragma pop
#pragma cplusplus off
#pragma cplusplus off
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_803B232C(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_803B2CF8(void *);
M2C_UNK fn_803B2C28(s32);
M2C_UNK fn_803B2B24(s32);
s32 fn_803B296C(void *,void *,void *);
s32 fn_803B2A54(void *);
s32 fn_803B2B8C(void *);
s32 fn_803B2C7C(void *);
s32 fn_803B2D4C(void *);
s32 fn_803B2E14(void *);
void fn_802536D4(s32,f32);
void fn_802531F0(s32,s32);
void fn_802551EC(s32,s32);
void fn_80254798(s32,s32);
void fn_80253264(s32,s32);
M2C_UNK fn_8037EEDC(void *,s32,s32);
extern f32 lbl_80575C80;
u32 flags=M2C_FIELD(arg0,u32*,4);
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(!arg1) return 0;
if(!M2C_FIELD(arg0,void**,0x20)) return 0;
fn_803B2CF8(arg0);
fn_803B2C28((s32)arg0);
VLoad_reset(arg0);
fn_803B2B24((s32)arg0);
((FlagObj*)arg0)->unk4_2=0;
((FlagObj*)arg0)->unk4_4=0;
((FlagObj*)arg0)->unk4_17=0;
if(!fn_803B296C(arg0,(u8*)arg0+0x30,arg1)) return 0;
M2C_FIELD(arg0,s32*,0x24)=M2C_FIELD(arg1,s32*,0x14);
if(!fn_803B2A54(arg0)) return 0;
if(!VLoad_load(arg0)) return 0;
if(!fn_803B2B8C(arg0)) return 0;
if(!fn_803B2C7C(arg0)) return 0;
fn_802536D4(M2C_FIELD(arg0,s32*,0x7c),lbl_80575C80);
fn_8037EEDC((u8*)arg0+0x80,0,0xa8);
switch(M2C_FIELD(arg0,s32*,0x24)) {
case 0:fn_802531F0(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
case 1:fn_802551EC(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
case 2:fn_80254798(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x128));break;
}
fn_80253264(M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x12c));
if(arg2) M2C_FIELD(arg0,u32*,4)|=0x4000;
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x20),s32*,0x20)) {
if(!fn_803B2D4C(arg0)) return 0;
} else {
if(!fn_803B2E14(arg0)) return 0;
}
M2C_FIELD(arg0,u32*,4)|=0x90000000;
return 1;
}
#pragma cplusplus on

#pragma cplusplus off
#pragma dont_inline on
#pragma cplusplus off
void fn_803B256C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B256C(void *arg0);
#pragma cplusplus reset
void fn_803B256C(void *arg0) {
    s32 fn_80253370(s32);
    M2C_UNK fn_80252AF8(s32);
    M2C_UNK fn_803B2CF8(void *);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_r0 != 0) {
        if ((u32) (fn_80253370(temp_r0) - 1) <= 1U) {
            fn_80252AF8(M2C_FIELD(arg0, s32 *, 0x7C));
        }
        fn_803B2CF8(arg0);
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x18000000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
    }
}
#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_803B25D8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B25D8(void *arg0);
#pragma cplusplus reset
void fn_803B25D8(void *arg0) {
    void fn_80252C80(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp == 0) {
        return;
    }
    fn_80252C80(temp);
}

#pragma cplusplus off
f32 fn_803B25EC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_803B25EC(void *arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_803B25EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80253520(s32, s32 *, s32 *);
    s32 num;
    s32 den;
    f32 result;

    result = -1.0f;
    num = 0;
    den = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        fn_80253520(M2C_FIELD(arg0, s32 *, 0x7C), &num, &den);
        if (arg1 != 0) {
            result = num / den;
        } else {
            result = (num * 1000) / den;
        }
    }
    return result;
}

#pragma cplusplus off
void fn_803B269C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B269C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B269C(void *arg0, s32 arg1) {
    M2C_UNK fn_802535F0(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        fn_802535F0(M2C_FIELD(arg0, s32 *, 0x7C), ClampS32(arg1, -0x3C0, 0));
    }
}

#pragma optimization_level 3
#pragma cplusplus off
void fn_803B26D4(FlagObj *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B26D4(FlagObj *arg0);
#pragma cplusplus reset
void fn_803B26D4(FlagObj *arg0) {
s32 fn_80253370(s32); void fn_803AFD60(void*); M2C_UNK fn_803B2CF8(void*); void fn_803B2ED4(void*);
s32 state;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return;
if(M2C_FIELD(arg0,void**,0x2C)) {
fn_803AFD60(M2C_FIELD(arg0,void**,0x2C));
if((M2C_FIELD(arg0,u32*,4)&0x80000000) && !(M2C_FIELD(arg0,u32*,4)&0x10000000) && (M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4)&0x08000000)) M2C_FIELD(arg0,volatile u32*,4)&=~0x80000000;
}
if(M2C_FIELD(arg0,s32*,0x7C)) {
state=fn_80253370(M2C_FIELD(arg0,s32*,0x7C));
if((u32)state>2) {
if(state==3) {fn_803B2CF8(arg0);arg0->unk4_4=1;arg0->unk4_3=0;arg0->unk4_17=0;}
else {fn_80379EB8(((const char *)lbl_803DC210)+0x24);M2C_FIELD(arg0,s32*,0x1C)=1;return;}
}}
fn_803B2ED4(arg0);
}
#pragma optimization_level reset
#pragma cplusplus off
s32 fn_803B27B0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B27B0(s32 arg0);
#pragma cplusplus reset
s32 fn_803B27B0(s32 arg0) {
    return arg0 + 0x30;
}

#pragma cplusplus off
void fn_803B27B8(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B27B8(s32 arg0);
#pragma cplusplus reset
void fn_803B27B8(s32 arg0) {
    M2C_UNK fn_803B2B24(s32);
    M2C_UNK fn_803B2C28(s32);
    M2C_UNK fn_803B2CF8();
    fn_803B2CF8();
    fn_803B2C28(arg0);
    fn_803B2B24(arg0);
}

#pragma cplusplus on
extern "C" void *fn_803AF7E0(void *,void *,s32);
extern "C" void *fn_803AF8BC(void *,s32,s32);
extern "C" void *fn_803AF980(void *,s32,u32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_803B27F4(void *arg0) {
u32 flags=M2C_FIELD(arg0,u32 *,4);
void *p;
void *desc;
if(flags&0x40000000) return 0;
if(flags&0x10000000) return 0;
if(flags&0x80000000) return 0;
if(M2C_FIELD(arg0,void **,0x2C)) return 0;
desc=M2C_FIELD(arg0,void **,0x20);
if(!desc) return 0;
switch(M2C_FIELD(desc,s32 *,0)) {
case 0:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF7E0(p,M2C_FIELD(desc,void **,4),M2C_FIELD(desc,s32 *,8));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
case 1:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF8BC(p,M2C_FIELD(desc,s32 *,0x10),M2C_FIELD(desc,s32 *,0x14));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
case 2:
p=fn_8000D760(0x90);
if(p) {
desc=M2C_FIELD(arg0,void **,0x20);
p=fn_803AF980(p,M2C_FIELD(desc,s32 *,0x18),M2C_FIELD(desc,u32 *,0x1C));
}
M2C_FIELD(arg0,void **,0x2C)=p;
break;
default:return 0;
}
p=M2C_FIELD(arg0,void **,0x2C);
if(!p) return 0;
if(M2C_FIELD(p,u32 *,4)&0x40000000) {
delete (VDtor*)p;
M2C_FIELD(arg0,void **,0x2C)=NULL;
return 0;
}
M2C_FIELD(p,void **,0x38)=(u8*)arg0+0x130;
return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off
s32 fn_803B296C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B296C(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
s32 fn_803B296C(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8037EEDC(void *, M2C_UNK, M2C_UNK);
    void *temp_r3;
    void *fn_803AFE7C(void *);
    void *handle;
    s32 e;
    s32 d;
    s32 c;
    s32 b;
    s32 a;

    if ((arg1 == NULL) || (arg2 == NULL)) {
        return 0;
    }
    fn_8037EEDC(arg1, 0, 0x4C);
    handle = M2C_FIELD(arg0, void **, 0x2C);
    a = M2C_FIELD(arg2, volatile s32 *, 0xC);
    b = M2C_FIELD(arg2, volatile s32 *, 0);
    c = M2C_FIELD(arg2, volatile s32 *, 4);
    d = M2C_FIELD(arg2, volatile s32 *, 8);
    e = M2C_FIELD(arg2, volatile s32 *, 0x10);
    M2C_FIELD(arg1, volatile s32 *, 0x20) = a;
    M2C_FIELD(arg1, volatile s32 *, 4) = b;
    M2C_FIELD(arg1, volatile s32 *, 0x10) = c;
    M2C_FIELD(arg1, volatile s32 *, 0x14) = d;
    M2C_FIELD(arg1, volatile s32 *, 0x24) = e;
    if (handle != NULL) {
        temp_r3 = fn_803AFE7C(handle);
        if (temp_r3 == NULL) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(temp_r3, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8) = M2C_FIELD(temp_r3, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(temp_r3, s32 *, 0xC);
    } else {
        c = M2C_FIELD(arg2, volatile s32 *, 0x1C);
        b = M2C_FIELD(arg2, volatile s32 *, 0x20);
        a = M2C_FIELD(arg2, volatile s32 *, 0x24);
        M2C_FIELD(arg1, volatile s32 *, 0) = c;
        M2C_FIELD(arg1, volatile s32 *, 8) = b;
        M2C_FIELD(arg1, volatile s32 *, 0xC) = a;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_802551E0(void);
extern "C" s32 fn_8037D034(s32, s32, s32);
extern "C" s32 fn_803B2A54(VStream *arg0) {
    s32 size;
    s32 heap;
    s32 ptr;

    size = fn_8024F868((char *) arg0 + 0x30);
    if (arg0->slot24((void *) size) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = size;
        ptr = arg0->slot28((void *) size, 0x40);
        M2C_FIELD(arg0, s32 *, 0x48) = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    heap = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        heap = fn_802551E0();
    }
    if (heap != 0) {
        ptr = fn_8037D034(heap, 0x40, 0);
        M2C_FIELD(arg0, s32 *, 0x28) = ptr;
        if (ptr == 0) {
            return 0;
        }
    }
    return 1;
}
extern "C" void fn_803B2B24(VChild *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        arg0->v9(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x28) != NULL) {
        fn_8037D0E8(M2C_FIELD(arg0, void **, 0x28), 0);
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
}

extern "C" s32 fn_803B2B8C(VOpen *arg0) {
    if (arg0->handle != 0) {
        return 0;
    }
    if (arg0->slot24(fn_8024F868(arg0->file)) != 0) {
        fn_80251710(fn_803B1DF0, fn_803B1E60, arg0);
    }
    arg0->handle = fn_80250A2C(arg0->file);
    if (arg0->handle == 0) {
        return 0;
    }
    return 1;
}

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_803B2C28(VChild *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        arg0->v4();
        fn_80251514(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
}
#pragma cplusplus off

#pragma cplusplus off
s32 fn_803B2C7C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B2C7C(void *arg0);
#pragma cplusplus reset
s32 fn_803B2C7C(void *arg0) {
    M2C_UNK fn_80255130(s32, s32, s32, s32);
    s32 fn_802551E0();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        if (((s32) M2C_FIELD(arg0, s32 *, 0x28) == 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x2000)) {
            return 0;
        }
        fn_80255130(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x28), fn_802551E0(), M2C_FIELD(arg0, s32 *, 0x128));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x2000);
        goto block_5;
    }
block_5:
    return 1;
}

#pragma cplusplus off
M2C_UNK fn_803B2CF8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_803B2CF8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_803B2CF8(void *arg0) {
    M2C_UNK fn_802551AC(s32);

    if (M2C_FIELD(arg0, s32 *, 0x24) == 1 && (M2C_FIELD(arg0, s32 *, 4) & 0x2000)) {
        fn_802551AC(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 4) &= ~0x2000;
    }
}

#pragma cplusplus off
s32 fn_803B2D4C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B2D4C(void *arg0);
#pragma cplusplus reset
s32 fn_803B2D4C(void *arg0) {
    M2C_UNK fn_8024D7D4(s32, s32);
    M2C_UNK fn_8024DB5C(s32, s32, s32);
    M2C_UNK fn_80252554(s32, s32);
    M2C_UNK fn_80252708(s32, s32, s32);
    M2C_UNK fn_80252DB8(s32, s32, s32);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x20);
    switch (M2C_FIELD(p, s32 *, 0)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            fn_80252554(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0xC));
        } else {
            fn_8024D7D4(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0xC));
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            fn_80252DB8(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(p, void **, 0x10), s32 *, 0x28), M2C_FIELD(p, s32 *, 0x14));
        } else {
            fn_8024DB5C(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(p, void **, 0x10), s32 *, 0x28), M2C_FIELD(p, s32 *, 0x14));
        }
        break;
    case 2:
        fn_80252708(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(p, s32 *, 0x18), M2C_FIELD(p, s32 *, 0x1C));
        break;
    default:
        return 0;
    }
    return 1;
}

#pragma cplusplus off
s32 fn_803B2E14(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B2E14(void *arg0);
#pragma cplusplus reset
s32 fn_803B2E14(void *arg0) {
    M2C_UNK fn_8024D4D0(s32, s32);
    M2C_UNK fn_8024D5F4(s32);
    M2C_UNK fn_8024D714(s32, M2C_UNK);
    M2C_UNK fn_8024D99C(s32);
    M2C_UNK fn_8024DA88(s32, s32, s32);
    void *temp_r5;
    void *var_r31;

    for (var_r31 = M2C_FIELD(arg0, void **, 0x20); var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, void **, 0x20)) {
        switch (M2C_FIELD(var_r31, s32 *, 0)) {
        case 0:
            fn_8024D4D0(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(var_r31, s32 *, 0xC));
            break;
        case 1:
            temp_r5 = M2C_FIELD(arg0, void **, 0x20);
            fn_8024DA88(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x10), s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0x14));
            break;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
        fn_8024D714(M2C_FIELD(arg0, s32 *, 0x7C), 1);
    } else {
        fn_8024D714(M2C_FIELD(arg0, s32 *, 0x7C), 0);
    }
    fn_8024D5F4(M2C_FIELD(arg0, s32 *, 0x7C));
    fn_8024D99C(M2C_FIELD(arg0, s32 *, 0x7C));
    return 1;
}

#pragma cplusplus on
extern "C" void fn_8024C51C(s32);
extern "C" void fn_8024BC74(s32,void *);
extern "C" void fn_8024D278(s32,void *);
extern "C" void fn_8024EB58(s32,s32,s32);
extern "C" void fn_80255344(s32,void *,void *);
extern "C" void DCFlushRangeNoSync(void *,u32);
extern "C" void *memset(void *,int,u32);
extern "C" void fn_8037413C(s32,void *,s32);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma opt_register_copy off
extern "C" void fn_803B2ED4(void *arg0) {
 s32 info[18];
 void *buffer;
 if((M2C_FIELD(arg0,u32 *,4)&0x10000000) && (((VStream *)arg0)->state==2 || ((VStream *)arg0)->state==0)) {
 if(M2C_FIELD(arg0,s32 *,0x80)) fn_8024C51C(((VStream *)arg0)->handle);
 fn_8024BC74(((VStream *)arg0)->handle,((VStream *)arg0)->frame);
 if(M2C_FIELD(arg0,s32 *,0x80)){
 fn_8024D278(((VStream *)arg0)->handle,info);
 fn_8024EB58(((VStream *)arg0)->handle,info[2]*4,info[3]);
 memset(((VStream *)arg0)->buffer,0,0x12C000);
 fn_80255344(((VStream *)arg0)->handle,((VStream *)arg0)->frame,((VStream *)arg0)->buffer);
 DCFlushRangeNoSync(((VStream *)arg0)->buffer,0x12C000);
 if(((VStream *)arg0)->v6()!=NULL) {
 buffer=((VStream *)arg0)->buffer;
 fn_8037413C(M2C_FIELD(((VStream *)arg0)->v6(),s32 *,0x3C),buffer,0);
 }
 if(M2C_FIELD(arg0,s32 *,4)&0x80000000)
 M2C_FIELD(arg0,u32 *,4)=(M2C_FIELD(arg0,volatile u32 *,4)&0x7fffffff)|0x20000000;
 fn_8024C51C(((VStream *)arg0)->handle);
 }
 }
}
#pragma pop
#pragma cplusplus off

#pragma cplusplus off
void fn_803B3008(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_803B3008(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803B3008(void *arg0, s32 arg1) {
    M2C_UNK strncpy(void *, s32, s32);

    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x130) = 0;
        return;
    }
    strncpy((u8 *) arg0 + 0x130, arg1, 0x20);
}

#pragma cplusplus off
s32 fn_803B302C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_803B302C(void *arg0);
#pragma cplusplus reset
s32 fn_803B302C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 == NULL) {
        return 1;
    }
    if (((s32) M2C_FIELD(temp_r4, s32 *, 0x88) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0)) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
void *lbl_8043A0E0[12] = {
    0, 0, &fn_803B1F90, &fn_803B0058,
    0, &fn_803B26D4, &fn_803B256C, 0,
    0, 0, 0, 0
};  /* 0x8043A0E0 size 0x30 */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma force_active on
#pragma explicit_zero_data on
const u32 lbl_803DC210[495] = {
    0x5B6D6C73, 0x66645D65, 0x72723A20, 0x696C6C65, 0x67616C20, 0x66756E63, 0x74696F6E, 0x2063616C,
    0x6C2E0A00, 0x5B6D6C73, 0x66645D65, 0x72723A20, 0x736F6664, 0x65632065, 0x72726F72, 0x20737461,
    0x7475732E, 0x0A000A5B, 0x6D6C7366, 0x645D2D2D, 0x20636F6E, 0x74726F6C, 0x2E0A0009, 0x096D6F64,
    0x65202020, 0x20202E2E, 0x2E200009, 0x66696C65, 0x5B25645D, 0x0025736E, 0x6F726D61, 0x6C002573,
    0x61667300, 0x25736D65, 0x6D6F7279, 0x00257375, 0x6E6B6E6F, 0x776E2825, 0x64290009, 0x09646972,
    0x20202020, 0x20202E2E, 0x2E202573, 0x00090966, 0x6E616D65, 0x20202020, 0x2E2E2E20, 0x25730009,
    0x09667061, 0x74682020, 0x20202E2E, 0x2E202573, 0x00090970, 0x746D616E, 0x20202020, 0x2E2E2E20,
    0x25640009, 0x09666964, 0x20202020, 0x20202E2E, 0x2E202564, 0x00090964, 0x61746120, 0x20202020,
    0x2E2E2E20, 0x25700009, 0x09647369, 0x7A652020, 0x20202E2E, 0x2E202575, 0x0009736F, 0x756E6420,
    0x74797065, 0x202E2E2E, 0x20002573, 0x41445800, 0x25734148, 0x58002573, 0x444F4C4C, 0x42590009,
    0x736F756E, 0x6420776F, 0x726B202E, 0x2E2E2025, 0x70000961, 0x6E616C79, 0x7A652072, 0x6573756C,
    0x74000909, 0x706C6179, 0x61626C65, 0x20202020, 0x202E2E2E, 0x20257300, 0x79657300, 0x6E6F0009,
    0x09667479, 0x70652020, 0x20202020, 0x20202E2E, 0x2E200025, 0x73536F66, 0x64656320, 0x64617461,
    0x20287669, 0x64656F2B, 0x736F756E, 0x64290025, 0x73536F66, 0x64656320, 0x76696465, 0x6F202876,
    0x6964656F, 0x206F6E6C, 0x79290025, 0x73536F66, 0x64656320, 0x64617461, 0x20287669, 0x64656F20,
    0x6F6E6C79, 0x29002573, 0x4D504547, 0x2D322054, 0x72616E73, 0x706F7274, 0x20537472, 0x65616D00,
    0x09097769, 0x64746820, 0x20202020, 0x2020202E, 0x2E2E2025, 0x64000909, 0x68656967, 0x68742020,
    0x20202020, 0x202E2E2E, 0x20256400, 0x09096670, 0x73202020, 0x20202020, 0x2020202E, 0x2E2E2025,
    0x2E336600, 0x09096672, 0x65717565, 0x6E636520, 0x2020202E, 0x2E2E2025, 0x64000909, 0x61756469,
    0x6F206368, 0x206E756D, 0x202E2E2E, 0x20256400, 0x09096672, 0x616D6520, 0x6E756D20, 0x2020202E,
    0x2E2E2025, 0x64000968, 0x616E646C, 0x65207061, 0x72616D00, 0x09096674, 0x79706520, 0x20202020,
    0x202E2E2E, 0x20000909, 0x6D617820, 0x62707320, 0x2020202E, 0x2E2E2025, 0x64000909, 0x6D617820,
    0x77696474, 0x6820202E, 0x2E2E2025, 0x64000909, 0x6D617820, 0x68656967, 0x6874202E, 0x2E2E2025,
    0x64000909, 0x6672616D, 0x6520706F, 0x6F6C202E, 0x2E2E2025, 0x64000909, 0x6D617820, 0x73747265,
    0x616D202E, 0x2E2E2025, 0x64000909, 0x776F726B, 0x20202020, 0x2020202E, 0x2E2E2025, 0x70000909,
    0x776F726B, 0x2073697A, 0x6520202E, 0x2E2E2025, 0x64000909, 0x636F6D70, 0x6F206D6F, 0x6465202E,
    0x2E2E2000, 0x25736175, 0x746F0025, 0x736F7061, 0x71756500, 0x2573616C, 0x70686120, 0x66756C6C,
    0x00257361, 0x6C706861, 0x206C756D, 0x696E6F75, 0x73002573, 0x616C7068, 0x61203320, 0x76616C75,
    0x65002573, 0x5A000909, 0x62756620, 0x666F726D, 0x6174202E, 0x2E2E2000, 0x25736465, 0x6661756C,
    0x74002573, 0x59434320, 0x343A323A, 0x30204D61, 0x63726F62, 0x6C6F636B, 0x00257352, 0x47422033,
    0x32626974, 0x204D6163, 0x726F626C, 0x6F636B00, 0x25735943, 0x4320343A, 0x323A3020, 0x506C616E,
    0x65000973, 0x796E6320, 0x6D6F6465, 0x202E2E2E, 0x20002573, 0x6E6F6E65, 0x00257356, 0x2D53796E,
    0x63002573, 0x61756469, 0x6F000966, 0x72616D65, 0x20676574, 0x2073796E, 0x63202E2E, 0x2E200025,
    0x7374696D, 0x65000970, 0x61757365, 0x202E2E2E, 0x20257300, 0x09617564, 0x696F2063, 0x68616E6E,
    0x656C202E, 0x2E2E2025, 0x64000976, 0x6964656F, 0x20636861, 0x6E6E656C, 0x202E2E2E, 0x20256400,
    0x09636970, 0x68657220, 0x6B657963, 0x6F646520, 0x2E2E2E20, 0x2573006E, 0x6F6E002D, 0x2D005354,
    0x41542020, 0x20202020, 0x00257353, 0x544F5000, 0x25735052, 0x45500025, 0x73504C41, 0x59494E47,
    0x00257350, 0x4C415945, 0x4E440025, 0x73455252, 0x4F520056, 0x4F4C554D, 0x45202020, 0x20256400,
    0x50414E20, 0x204C2020, 0x20202564, 0x0050414E, 0x20205220, 0x20202025, 0x64005359, 0x4E43204D,
    0x4F444520, 0x0025734E, 0x4F4E4500, 0x2573562D, 0x53594E43, 0x00257341, 0x5544494F, 0x0046524D,
    0x2053594E, 0x43202000, 0x25735449, 0x4D450059, 0x6573004E, 0x6F005041, 0x55534520, 0x20202020,
    0x25730050, 0x4F4F4C20, 0x20202020, 0x20256400, 0x44524F50, 0x2046524D, 0x20202564, 0x00444543,
    0x2020534B, 0x49502025, 0x64004449, 0x53502053, 0x4B495020, 0x25640041, 0x5544494F, 0x20434820,
    0x20256400, 0x56494445, 0x4F204348, 0x20202564, 0x00544F54, 0x414C2046, 0x524D2025, 0x6400434F,
    0x4D504F20, 0x20202020, 0x00257341, 0x55544F00, 0x25734F50, 0x41510025, 0x73414C50, 0x48412046,
    0x554C4C00, 0x2573414C, 0x50484120, 0x4C554D49, 0x00257341, 0x4C504841, 0x20335641, 0x4C004C55,
    0x4D492049, 0x4E202020, 0x2564004C, 0x554D4920, 0x4F555420, 0x20256400, 0x4C554D49, 0x204B4559,
    0x20200025, 0x73424C41, 0x434B0025, 0x73574849, 0x54450033, 0x56414C20, 0x5A45524F, 0x20256400,
    0x3356414C, 0x2048414C, 0x46202564, 0x00335641, 0x4C204655, 0x4C4C2025, 0x64004255, 0x46414452,
    0x20202020, 0x20202020, 0x25700042, 0x5546464D, 0x54202020, 0x20202020, 0x20002573, 0x44454641,
    0x554C5400, 0x25734D42, 0x20594343, 0x0025734D, 0x42204152, 0x47420025, 0x73504C20, 0x59434300,
    0x57494454, 0x48202020, 0x20202020, 0x20202564, 0x00484549, 0x47485420, 0x20202020, 0x20202025,
    0x64005820, 0x4D422020, 0x20202020, 0x20202020, 0x25640059, 0x204D4220, 0x20202020, 0x20202020,
    0x20256400, 0x50545950, 0x45202020, 0x20202020, 0x20200025, 0x73490025, 0x73205000, 0x25732020,
    0x42002573, 0x20202044, 0x00465053, 0x20202020, 0x20202020, 0x20202025, 0x2E326600, 0x46524D20,
    0x4E4F2020, 0x20202020, 0x20202564, 0x0054494D, 0x45202020, 0x20202020, 0x20202025, 0x64005449,
    0x4D452055, 0x4E495420, 0x20202020, 0x25640043, 0x4F4E4341, 0x5420434E, 0x54202020, 0x20256400,
    0x464E4F20, 0x50455220, 0x46494C45, 0x20202564, 0x0054494D, 0x45205045, 0x52204649, 0x4C452025,
    0x64004552, 0x5220434E, 0x54202020, 0x20202020, 0x25640045, 0x52522052, 0x43562043, 0x4E542020,
    0x20256400, 0x55534552, 0x20444154, 0x20202020, 0x20202570, 0x00555345, 0x52204441, 0x54205349,
    0x53452025, 0x64004652, 0x4D205459, 0x50452020, 0x20202020, 0x00257355, 0x4E4B4E4F, 0x574E0025,
    0x7350524F, 0x47524553, 0x53495645, 0x00257349, 0x4E544552, 0x4C414345, 0
};  /* 0x803DC210 size 0x7BC */
#pragma pop
