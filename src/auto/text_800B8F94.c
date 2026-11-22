/* Functions from 0x800B8F94 to 0x800BC65C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9588[];
extern const u32 lbl_803B95BC[];
extern const char lbl_803B9640[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

typedef struct FontNodeB8F94 { u8 pad[0x1E]; s16 unk1E; s32 unk20; struct FontNodeB8F94 *next,*prev; } FontNodeB8F94;
typedef struct FontOwnerB8F94 { u8 pad[0x34]; FontNodeB8F94 nodes[126]; } FontOwnerB8F94;

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

static inline s32 IsHalfChar_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0xE0) <= 0x5E) r = 1; return r; }
static inline s32 IsLeadLow_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0x7F) <= 0x1E) r = 1; return r; }
static inline s32 IsLeadHigh_BB44C(u8 c) { s32 r = 0; if (c >= 0xE0) r = 1; return r; }
static inline s32 IsLeadByte_BB44C(u8 c) { s32 r = 1; if (!IsLeadLow_BB44C(c) && !IsLeadHigh_BB44C(c)) r = 0; return r; }
static inline s32 IsKana_BAA9C(u8 c) { s32 r=0; if((u8)(c+0x60)<=0x3F)r=1;return r; }
static inline u16 ConvertKana_BAA9C(u8 c) {
 extern u8 *lbl_8056F4A8;
 s32 offset;
 u8 *base;
 s8 hi,lo;
 if(!IsKana_BAA9C(c))return 0;
 offset=(c-0xA0)*2;
 base=lbl_8056F4A8;
 hi=base[offset];lo=*(s8*)(offset+(u32)base+1);
 return ((u16)hi<<8)|lo;
}
static inline s32 CharType_BB44C(u8 c) { s32 t; s32 l; if (IsHalfChar_BB44C(c)) { t = 0; } else { l = IsLeadByte_BB44C(c); t = 3; if (l) t = 1; } return t; }

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

typedef struct UnkBB714 { f32 unk0, unk4, unk8; s32 unkC; u8 unk10, unk11; s16 unk12; f32 unk14; s32 unk18; } UnkBB714;
typedef u8 BB714Arg;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" void fn_800BB2C4(void *, s32);
extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern "C"

#pragma cplusplus reset

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u32 fn_800B0960(void *arg0);

void * fn_800B09F4(void *arg0, u32 arg1);

s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3);

f32 fn_800B0ADC(void *arg0, u32 arg1, s32 arg2, f32 arg3);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B7230(Transform7230 *arg0);

void fn_800B74E0(void *arg0, void *arg1);

s32 fn_800B7520(void);

s32 fn_800B7528(void *arg0, s32 arg1, u32 arg2);

s32 fn_800B7538(void);

s32 fn_800B8F94(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
s32 fn_8000F660(u32);
u32 fn_8037EF34(u32);
void *fn_80363E1C(void*,void*,void*,void*,void*);
void *fn_80363EEC(void *);
void fn_8036491C(void *,s32);
extern void *lbl_803EC750[14];

extern s32 lbl_8056FE78;
u8 *a,*b;
struct { u32 v; } sig;
u8 *c;
struct { u32 v; } magic;
u8 *d,*e,*base;
void *font;
u32 offset, size;
int i;
FontOwnerB8F94 *owner=arg0;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_803EC750;
if(!lbl_8056FE78)lbl_8056FE78=(s32)arg0;
M2C_FIELD(arg0,u32*,0)=0x4D585447;
M2C_FIELD(arg0,u32*,0x1610)=0;
sig.v=*(u32*)fn_8000F660(5);
if(sig.v!=fn_8037EF34(0x53464E54)) {fn_800179FC((s32)arg0,(void*)lbl_803B9640);goto error;}
base=(u8*)fn_8000F660(5);
a=base+Swap32_B071C(M2C_FIELD(base,u32*,8));
offset=M2C_FIELD(a,u32*,4); size=M2C_FIELD(a,u32*,8);
b=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)a));
offset=M2C_FIELD(b,u32*,4); size=M2C_FIELD(b,u32*,8);
c=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)b));
offset=M2C_FIELD(c,u32*,4); size=M2C_FIELD(c,u32*,8);
d=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)c));
offset=M2C_FIELD(d,u32*,4); size=M2C_FIELD(d,u32*,8);
e=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)d));
magic.v=*(u32*)e;
if(magic.v!=fn_8037EF34(0x48465052))e=0;
font=fn_80363E1C(a,b,c,d,e);
if(!font){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x17));goto error;}
fn_8036491C(fn_80363EEC(font),7);
owner->nodes[0].prev=0;
owner->nodes[0].next=&owner->nodes[1];
owner->nodes[0].unk20=0;
owner->nodes[0].unk1E=0;
M2C_FIELD(arg0,void**,0x1604)=(u8*)arg0+0x15b0;
M2C_FIELD(arg0,u32*,0x1600)=0;
M2C_FIELD(arg0,u32*,0x15fc)=0;
M2C_FIELD(arg0,u16*,0x15fa)=0;
for(i=1;i<125;i++) {
owner->nodes[i].prev=&owner->nodes[i-1];
owner->nodes[i].next=&owner->nodes[i+1];
owner->nodes[i].unk20=0;
owner->nodes[i].unk1E=0;
}
M2C_FIELD(arg0,void**,0x160c)=(u8*)arg0+0x34;
M2C_FIELD(arg0,u32*,0x1608)=0;
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x20000000;
return (s32)arg0;
error:
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x40000000;
return (s32)arg0;
}

void *fn_800B93D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80363EA0(void);
    extern void *lbl_803EC750[14];

    extern s32 lbl_8056FE78;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC750;
        if (M2C_FIELD(arg0, s32 *, 0x1608) != 0) {
            fn_800179FC((s32) arg0, (void *) (lbl_803B9640 + 0x30));
        }
        if ((u32) lbl_8056FE78 == (u32) arg0) {
            lbl_8056FE78 = 0;
        }
        fn_80363EA0();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B9470(void *arg0, void *arg1) {
    void fn_800B94D8();
    void *temp_r0;

    fn_800B94D8();
    temp_r0 = M2C_FIELD(arg0, void **, 0x1610);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0x1610) = arg1;
        M2C_FIELD(arg1, void **, 0x5C) = NULL;
        M2C_FIELD(arg1, s32 *, 0x58) = 0;
        return;
    }
    M2C_FIELD(arg1, void **, 0x5C) = temp_r0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1610), void **, 0x58) = arg1;
    M2C_FIELD(arg0, void **, 0x1610) = arg1;
}

void fn_800B94D8(void *arg0, void *arg1);
void fn_800B94D8(void *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x58];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x1610) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x1610) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
}

void fn_800B9538(void *arg0) {
    void fn_800BB8A8(void *);
    M2C_UNK fn_800BBCE0(void *);
    M2C_UNK fn_80363EF4();
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x1610);
    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x8000;
        while (var_r31 != NULL) {
            fn_800BB8A8(var_r31);
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
        fn_80363EF4();
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
    } else {
        while (var_r31 != NULL) {
            fn_800BBCE0(var_r31);
            var_r31 = M2C_FIELD(var_r31, void **, 0x5C);
        }
    }
}

void fn_800B95D0(void *arg0) {
    M2C_UNK fn_80363F2C();

    if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x4000) {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        fn_80363F2C();
    }
}

s8 fn_800B95F0(void *arg0, UnkBB714 *arg1, u8 arg2) {
u16 fn_800B97C4(void*,u16*);
s32 memcmp(void*,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_800179FC(s32,void*,...);

void *entry;
u16 hash;
void *p;
hash=fn_800B97C4(arg0,(u16*)arg1);
for(p=M2C_FIELD(arg0,void**,0x1608);p;p=M2C_FIELD(p,void**,0x24)) {
if(M2C_FIELD(p,u16*,0x1C)==hash && memcmp(p,(s32)arg1,0x1C)==0) {
M2C_FIELD(p,s32*,0x20)++;
return (s8)((u32)((u8*)p-((u8*)arg0+0x34))/44);
}
}
entry=M2C_FIELD(arg0,void**,0x160C);
if(!entry){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x40));return 0;}
if(M2C_FIELD(entry,void**,0x24)) M2C_FIELD(M2C_FIELD(entry,void**,0x24),void**,0x28)=0;
M2C_FIELD(arg0,void**,0x160C)=M2C_FIELD(entry,void**,0x24);
M2C_FIELD(entry,void**,0x24)=M2C_FIELD(arg0,void**,0x1608);
if(M2C_FIELD(arg0,void**,0x1608)) M2C_FIELD(M2C_FIELD(arg0,void**,0x1608),void**,0x28)=entry;
M2C_FIELD(arg0,void**,0x1608)=entry;
fn_8037EDD0((s32)entry,(s32)arg1,0x1C);
M2C_FIELD(entry,s32*,0x20)=1;
M2C_FIELD(entry,u16*,0x1C)=hash;
M2C_FIELD(entry,u16*,0x1E)=1;
return (s8)((u32)((u8*)entry-((u8*)arg0+0x34))/44);
}

void fn_800B972C(void *arg0, s8 arg1) {
    typedef struct Node {
        u8 pad[0x1E];
        s16 unk1E;
        s32 unk20;
        struct Node *next;
        struct Node *prev;
    } Node;
    typedef struct Owner {
        u8 pad[0x34];
        Node nodes[1];
    } Owner;
    Node *node = &((Owner *) arg0)->nodes[arg1];
    Node *head;

    if (--node->unk20 <= 0) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            M2C_FIELD(arg0, Node **, 0x1608) = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = NULL;
        node->next = M2C_FIELD(arg0, Node **, 0x160C);
        head = M2C_FIELD(arg0, Node **, 0x160C);
        if (head != NULL) {
            head->prev = node;
        }
        M2C_FIELD(arg0, Node **, 0x160C) = node;
        node->unk1E = 0;
    }
}

s32 fn_800B97B0(s32 arg0, s8 arg1) {
    return arg0 + (arg1 * 0x2C) + 0x34;
}

u16 fn_800B97C4(void *arg0, u16 *arg1);
u16 fn_800B97C4(void *arg0, u16 *arg1) {
    u32 hash;
    s32 i;

    hash = 0;
    for (i = 0; i < 0xE; i++) {
        hash *= 17;
        hash = (hash + *arg1) & 0xFFFF;
        arg1++;
    }
    return hash;
}

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2) {
    void fn_800B9AD4(void *, s32, s32);
    void fn_800B9470(void *, void *);
    extern void *lbl_803EC724[];

    extern s32 lbl_8056FE78;

    M2C_FIELD(arg0, s32 *, 0x0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC724;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 640.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 480.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 640.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 480.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 24.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 24.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 2.0f;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, u32 *, 0x44) = 0xFF808080;
    M2C_FIELD(arg0, u8 *, 0x48) = 0;
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    M2C_FIELD(arg0, u16 *, 0x4A) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 24.0f;
    M2C_FIELD(arg0, s32 *, 0x8C) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    fn_800B9AD4(arg0, arg1, arg2);
    if (lbl_8056FE78 != 0) {
        fn_800B9470((void *) lbl_8056FE78, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x0) = 0x54584554;
    return (M2C_UNK) arg0;
}

void *fn_800B9988(void *arg0,s32 arg1) {
void fn_8037D0E8(void *,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
void fn_800BC238(void *,void *);
extern void *lbl_803EC724[]; extern u8 lbl_803DF4E0[];
extern s32 lbl_8056FE78;
s32 offset,count,i;
s8 value;
struct {u8 pad[0x90]; void *ref;} *self=arg0;
if(arg0) {
M2C_FIELD(arg0,void **,0x10)=lbl_803EC724;
if(M2C_FIELD(arg0,void **,0x14)) {
count=(M2C_FIELD(arg0,s32 *,0x1C)+1)*M2C_FIELD(arg0,s32 *,0x20);
for(i=0,offset=0;i<count;offset+=2,i++) {
value=M2C_FIELD(M2C_FIELD(arg0,u8 **,0x14)+offset,s8 *,1);
if(value>=0) fn_800B972C((void *)lbl_8056FE78,value);
}
if(M2C_FIELD(arg0,void **,0x14)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x14)); M2C_FIELD(arg0,void **,0x14)=NULL;}
}
if(M2C_FIELD(arg0,void **,0x18)) {fn_8000D82C(M2C_FIELD(arg0,s32 *,0x18)); M2C_FIELD(arg0,void **,0x18)=NULL;}
if(lbl_8056FE78) fn_800B94D8((void *)lbl_8056FE78,arg0);
if(M2C_FIELD(arg0,void **,0x68)) fn_800BC238(M2C_FIELD(arg0,void **,0x68),arg0);
if(&self->ref != NULL) {
void *ptr=self->ref;
if(ptr && --M2C_FIELD(ptr,s32 *,8)==0) fn_8037D0E8(ptr,0);
}
if(arg0) {M2C_FIELD(arg0,void **,0x10)=lbl_803DF4E0; M2C_FIELD(arg0,s32 *,0)=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

void fn_800B9AD4(void *arg0, s32 arg1, s32 arg2);
void fn_800B9AD4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FE78;
    s32 fn_8000D7B8(s32);
    void fn_800BB828(void *, void *, s32);
    s32 j;
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 src;
    s32 ent;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        n = (M2C_FIELD(arg0, s32 *, 0x1C) + 1) * M2C_FIELD(arg0, s32 *, 0x20);
        i = 0;
        j = 0;
        while (i < n) {
            c = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x14) + j, u8 *, 1);
            if ((s8) c >= 0) {
                fn_800B972C((void *) lbl_8056FE78, (s8) c);
            }
            j += 2;
            i++;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x14));
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = fn_8000D7B8((arg1 + 1) * arg2 * 2);
    M2C_FIELD(arg0, s32 *, 0x18) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x20) * 0x18);
    k = 0;
    j = 0;
    while (k < M2C_FIELD(arg0, s32 *, 0x20)) {
        src = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j, s32 *, 0) =
            src + k * (M2C_FIELD(arg0, s32 *, 0x1C) + 1) * 2;
        fn_800BB828(arg0, (void *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j), src);
        k++;
        ent = *(s32 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j);
        *((u8 *) ent + M2C_FIELD(arg0, s32 *, 0x1C) * 2) = 0x0A;
        ent = *(s32 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x18) + j);
        *((s8 *) ent + M2C_FIELD(arg0, s32 *, 0x1C) * 2 + 1) = -1;
        j += 0x18;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

void fn_800B9C4C(void *arg0) {
    f32 fn_800BB714(void *, u8 *, BB714Arg, s32, s32);
    s32 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 **, 0x18);
    if (temp_r4 != NULL) {
        fn_800BB714(arg0, (u8 *) *temp_r4, 0, 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0xE) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x12) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s16 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}

void fn_800B9CC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 lbl_8056FE78;
    UnkBB714 buf;
    s32 x;
    s32 rowOff;
    s32 xEnd;
    s32 yEnd;
    u8 *cell;
    s32 y;
    u8 *rowPtr;
    s32 col;
    s32 type;
    s32 var_r6, var_r7, var_r0, var_r5;

    var_r6 = arg3;
    var_r7 = arg4;
    x = arg1;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (arg1 > var_r0) x = var_r0;
    if (x < 0) x = 0;
    var_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    y = arg2;
    if (arg2 > var_r5) y = var_r5;
    if (y < 0) y = 0;
    var_r0 = var_r0 - x;
    if (var_r6 > var_r0) var_r6 = var_r0;
    if (var_r6 < 0) var_r6 = 0;
    var_r0 = var_r5 - y;
    if (var_r7 > var_r0) var_r7 = var_r0;
    if (var_r7 < 0) var_r7 = 0;
    rowOff = y * 0x18;
    xEnd = x + var_r6;
    yEnd = y + var_r7;
    for (; y < yEnd; rowOff += 0x18, y++) {
        rowPtr = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18) + rowOff, u8 **, 0);
        for (col = x; col < xEnd; col++) {
            cell = &rowPtr[col * 2];
            type = CharType_BB44C(cell[0]);
            if (type != 3) {
                fn_8037EDD0((s32) &buf, fn_800B97B0(lbl_8056FE78, (s8) cell[1]), 0x1C);
                fn_800B972C((void *) lbl_8056FE78, (s8) cell[1]);
                if (arg6 != 0) {
                    M2C_FIELD(&buf, s32 *, 0x18) = arg5;
                } else {
                    M2C_FIELD(&buf, s32 *, 0xC) = arg5;
                }
                cell[1] = ((s8 (*)(void *, UnkBB714 *)) fn_800B95F0)((void *) lbl_8056FE78, &buf);
                if (type == 1) {
                    col++;
                }
            }
        }
    }
}

f32 fn_800B9EA0(void *arg0) {

s32 i;
f32 sum=0.0f;
for(i=0;i<M2C_FIELD(arg0,s32 *,0x84);i++) {
u8 *p=M2C_FIELD(arg0,u8 **,0x18)+i*0x18;
sum+=M2C_FIELD(p,f32 *,8)+M2C_FIELD(p,f32 *,4);
}
if(M2C_FIELD(arg0,s32 *,0x88)>0) return sum+M2C_FIELD(M2C_FIELD(arg0,u8 **,0x18)+M2C_FIELD(arg0,s32 *,0x84)*0x18,f32 *,8);
if(i>0) return sum-M2C_FIELD(M2C_FIELD(arg0,u8 **,0x18)+(i-1)*0x18,f32 *,4);
return sum;
}

M2C_UNK fn_800BA014(void *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800BA140(void *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    s32 fn_8036E4CC(s32, u32);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r3;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;

    if ((M2C_FIELD(arg0, u32 *, 0x8C) >> 24) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x70);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_r31 = temp_r4 * 4;
    if (temp_r0 > temp_r4) {
        var_r31 = temp_r0 * 4;
    }
    if (var_r31 != 0) {
        var_r30 = fn_8000D7B8(var_r31 * 0x18);
        var_r29 = 1;
    } else {
        var_r30 = 0;
        var_r29 = 0;
    }
    sp8 = 0;
    fn_8036E2B0();
    fn_8036E4CC(3, 1);
    temp_r3 = fn_800BA140(arg0, 0, var_r30, var_r31, &sp8);
    if (temp_r3 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, temp_r3, 4);
    }
    sp8 = 0;
    var_r31 = fn_800BA140(arg0, 1, var_r30, var_r31, &sp8);
    if (var_r31 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, var_r31, 4);
    }
    fn_8036E3A4();
    if (var_r29 != 0) {
        fn_8000D82C(var_r30);
    }
}

s32 fn_800BA140(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 fn_800BA140(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_800B97B0(s32, s8);
    s32 fn_800BA7E8(void *, void *, u32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 fn_800BB44C(void *, u8 **);
    void *fn_80363EEC();
    s32 fn_80365764(void *, f32 *, u32);
    s32 fn_803658C4(void *, f32 *, u32);

    extern s32 lbl_8056FE78;

    f32 lineHeight;
    f32 advance;
    f32 lineAdvance;
    f32 fade;
    f32 offsetY;
    f32 x, y, h;
    f32 sp8[4];
    s32 c, t;
    u32 flags;
    u8 *p;
    s32 lineIndex;
    s32 type;
    u8 *tp;
    u32 color;
    s32 count;
    void *entry;
    s32 i;
    void *glyph;
    s32 alpha;
    u8 *tbl;
    s32 col;
    s32 row;

    if (fn_80363EEC() == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, void **, 0x18) == 0) {
        return 0;
    }
    advance = 0.0f;
    lineAdvance = advance;
    fade = M2C_FIELD(arg0, f32 *, 0x94);
    count = 0;
    for (lineIndex = 0; lineIndex < M2C_FIELD(arg0, s32 *, 0x20); lineIndex++) {
        entry = (u8 *) M2C_FIELD(arg0, void **, 0x18) + lineIndex * 0x18;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
            lineHeight = M2C_FIELD(arg0, f32 *, 0x30);
        } else {
            lineHeight = M2C_FIELD(arg0, f32 *, 0x2C);
        }
        h = 0.0f;
        if (M2C_FIELD(entry, u16 *, 0xC) != 0) {
            h = fn_800BB44C(arg0, (u8 **) entry);
        }
        switch (M2C_FIELD(entry, u16 *, 0xC)) {
        case 0:
            advance = 0.0f;
            break;
        case 1:
            advance = (lineHeight - h) / 2.0f;
            break;
        case 2:
            advance = lineHeight - h;
            break;
        }
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
            glyph = NULL;
            p = (u8 *) M2C_FIELD(entry, void **, 0) + i * 2;
            if ((s8) p[1] >= 0) {
                glyph = (void *) fn_800B97B0(lbl_8056FE78, (s8) p[1]);
            }
            c = p[0];
            type = CharType_BB44C(c);
            if (c == 9) {
                advance = M2C_FIELD(glyph, f32 *, 4);
                continue;
            }
            if (c == 0) {
                goto done;
            }
            if (c == 10) {
                break;
            }
            if (type == 3) {
                continue;
            }
            flags = M2C_FIELD(arg0, u32 *, 4);
            alpha = 0xFF;
            if (flags & 0x1000) {
                alpha = (s32) (255.0f * (fade / M2C_FIELD(arg0, f32 *, 0x98)));
                if (alpha > 0xFF) alpha = 0xFF;
                if (alpha < 0) alpha = 0;
                if (flags & 0x800) alpha = 0xFF - alpha;
                fade = fade - M2C_FIELD(arg0, f32 *, 0x9C);
            }
            if (type == arg1) {
                if (arg1 == 0) {
                    t = fn_80365764(fn_80363EEC(), sp8, (u8) c);
                } else {
                    t = fn_803658C4(fn_80363EEC(), sp8, (u16) ((p[2] & ~0xFF00) | ((c << 8) & 0xFF00)));
                }
                if (t != 0) {
                    if (*arg4 == 0) {
                        *arg4 = t;
                    } else if ((u32) *arg4 != (u32) t) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x4F));
                        return count;
                    }
                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                        h = M2C_FIELD(glyph, f32 *, 4);
                    } else {
                        h = M2C_FIELD(glyph, f32 *, 0);
                    }
                    switch (M2C_FIELD(glyph, u8 *, 0x10)) {
                    case 0:
                        offsetY = 0.0f;
                        break;
                    case 1:
                        offsetY = (M2C_FIELD(entry, f32 *, 8) - h) / 2.0f;
                        break;
                    case 2:
                        offsetY = M2C_FIELD(entry, f32 *, 8) - h;
                        break;
                    }
                    if (M2C_FIELD(glyph, u8 *, 0x11) != 0) {
                        tbl = (u8 *) lbl_803B9588 + M2C_FIELD(glyph, u8 *, 0x11) * 10;
                        color = M2C_FIELD(glyph, u32 *, 0x18);
                        color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                        for (col = 0; col < 3; col++) {
                            for (row = 0; row < 3; row++) {
                                if (tbl[col + row * 3 + 1] != 0) {
                                    if (count + 4 > arg3) {
                                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                                        return count;
                                    }
                                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                                        x = (f32) (col - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + ((M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x2C)) - lineAdvance)
                                          - offsetY - M2C_FIELD(glyph, f32 *, 4);
                                        y = (f32) (row - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x28) + advance);
                                    } else {
                                        x = (f32) (col - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x24) + advance);
                                        y = offsetY + ((f32) (row - 1) * M2C_FIELD(glyph, f32 *, 0x14)
                                          + (M2C_FIELD(arg0, f32 *, 0x28) + lineAdvance));
                                    }
                                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                                            M2C_FIELD(glyph, f32 *, 4), M2C_FIELD(glyph, f32 *, 0),
                                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                                        count += 4;
                                    }
                                }
                            }
                        }
                    }
                    if (count + 4 > arg3) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                        return count;
                    }
                    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                        x = ((M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x2C)) - lineAdvance)
                          - offsetY - M2C_FIELD(glyph, f32 *, 4);
                        y = M2C_FIELD(arg0, f32 *, 0x28) + advance;
                    } else {
                        x = M2C_FIELD(arg0, f32 *, 0x24) + advance;
                        y = offsetY + (M2C_FIELD(arg0, f32 *, 0x28) + lineAdvance);
                    }
                    color = M2C_FIELD(glyph, u32 *, 0xC);
                    color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                            M2C_FIELD(glyph, f32 *, 4), M2C_FIELD(glyph, f32 *, 0),
                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                        count += 4;
                    }
                }
            }
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                advance = advance + M2C_FIELD(glyph, f32 *, 8)
                        + M2C_FIELD(glyph, f32 *, 0);
            } else {
                advance = advance + M2C_FIELD(glyph, f32 *, 8)
                        + M2C_FIELD(glyph, f32 *, 4);
            }
            if (type == 1) {
                i++;
            }
        }
        lineAdvance = lineAdvance + M2C_FIELD(entry, f32 *, 8)
                    + M2C_FIELD(entry, f32 *, 4);
    }
done:
    if (fade >= M2C_FIELD(arg0, f32 *, 0x98)) {
        fade = 0.0f;
    }
    return count;
}

void fn_800BA7A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40);
}

void fn_800BA7B4(void *arg0) {
    extern s32 lbl_8056FE78;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x40) {
        if (lbl_8056FE78 != 0) {
            M2C_FIELD(lbl_8056FE78, s32 *, 4) |= 0x8000;
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
    }
}

s32 fn_800BA7E8(void *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1);
s32 fn_800BA7E8(void *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1) {
    
    u32 v;
    f32 dx, dy;
    f32 uu0, vv0;
    f32 x0, y0, w0, h0;

    v = M2C_FIELD(arg0, u32 *, 0x8C);
    if ((u32) (v + 0x10000) != 0xFFFFU) {
        color = (((u32) (((color & 0xFF) * (v & 0xFF)) + 0xFF) >> 8)
               | (((((color >> 8) & 0xFF) * ((v >> 8) & 0xFF)) + 0xFF) & 0xFFFFFF00))
              | ((((((color >> 24) * (v >> 24)) + 0xFF) << 16) & 0xFF000000)
               | ((((((color >> 16) & 0xFF) * ((v >> 16) & 0xFF)) + 0xFF) << 8) & 0xFFFF0000));
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x2000)) {
        M2C_FIELD(arg1, f32 *, 0x0) = x;
        M2C_FIELD(arg1, f32 *, 0x4) = y;
        M2C_FIELD(arg1, f32 *, 0x8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = u0;
        M2C_FIELD(arg1, f32 *, 0x10) = v0;
        M2C_FIELD(arg1, u32 *, 0x14) = color;
        M2C_FIELD(arg1, f32 *, 0x18) = x;
        M2C_FIELD(arg1, f32 *, 0x1C) = y + h;
        M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = u0;
        M2C_FIELD(arg1, f32 *, 0x28) = v1;
        M2C_FIELD(arg1, u32 *, 0x2C) = color;
        M2C_FIELD(arg1, f32 *, 0x30) = x + w;
        M2C_FIELD(arg1, f32 *, 0x34) = y;
        M2C_FIELD(arg1, f32 *, 0x38) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x3C) = u1;
        M2C_FIELD(arg1, f32 *, 0x40) = v0;
        M2C_FIELD(arg1, u32 *, 0x44) = color;
        M2C_FIELD(arg1, f32 *, 0x48) = x + w;
        M2C_FIELD(arg1, f32 *, 0x4C) = y + h;
        M2C_FIELD(arg1, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x54) = u1;
        M2C_FIELD(arg1, f32 *, 0x58) = v1;
        M2C_FIELD(arg1, u32 *, 0x5C) = color;
        return 1;
    }
    dx = x - M2C_FIELD(arg0, f32 *, 0x74);
    dy = y - M2C_FIELD(arg0, f32 *, 0x78);
    if ((dx >= (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C)))
     || (dy >= (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80)))
     || ((dx + w) <= M2C_FIELD(arg0, f32 *, 0x24))
     || ((dy + h) <= M2C_FIELD(arg0, f32 *, 0x28))) {
        return 0;
    }
    uu0 = u0;
    vv0 = v0;
    x0 = dx;
    y0 = dy;
    w0 = w;
    h0 = h;
    if (dx < M2C_FIELD(arg0, f32 *, 0x24)) {
        x0 = M2C_FIELD(arg0, f32 *, 0x24);
        uu0 = u0 + (((u1 - u0) * (M2C_FIELD(arg0, f32 *, 0x24) - dx)) / w);
        w0 = w - (M2C_FIELD(arg0, f32 *, 0x24) - dx);
    }
    if (dy < M2C_FIELD(arg0, f32 *, 0x28)) {
        y0 = M2C_FIELD(arg0, f32 *, 0x28);
        vv0 = v0 + (((v1 - v0) * (M2C_FIELD(arg0, f32 *, 0x28) - dy)) / h);
        h0 = h - (M2C_FIELD(arg0, f32 *, 0x28) - dy);
    }
    if ((dx + w) > (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C))) {
        u1 -= (((u1 - u0) * ((dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C)))) / w);
        w0 -= (dx + w) - (M2C_FIELD(arg0, f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x7C));
    }
    if ((dy + h) > (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80))) {
        v1 -= (((v1 - v0) * ((dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80)))) / h);
        h0 -= (dy + h) - (M2C_FIELD(arg0, f32 *, 0x28) + M2C_FIELD(arg0, f32 *, 0x80));
    }
    M2C_FIELD(arg1, f32 *, 0x0) = x0;
    M2C_FIELD(arg1, f32 *, 0x4) = y0;
    M2C_FIELD(arg1, f32 *, 0x8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = uu0;
    M2C_FIELD(arg1, f32 *, 0x10) = vv0;
    M2C_FIELD(arg1, u32 *, 0x14) = color;
    M2C_FIELD(arg1, f32 *, 0x18) = x0;
    M2C_FIELD(arg1, f32 *, 0x1C) = y0 + h0;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = uu0;
    M2C_FIELD(arg1, f32 *, 0x28) = v1;
    M2C_FIELD(arg1, u32 *, 0x2C) = color;
    M2C_FIELD(arg1, f32 *, 0x30) = x0 + w0;
    M2C_FIELD(arg1, f32 *, 0x34) = y0;
    M2C_FIELD(arg1, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x3C) = u1;
    M2C_FIELD(arg1, f32 *, 0x40) = vv0;
    M2C_FIELD(arg1, u32 *, 0x44) = color;
    M2C_FIELD(arg1, f32 *, 0x48) = x0 + w0;
    M2C_FIELD(arg1, f32 *, 0x4C) = y0 + h0;
    M2C_FIELD(arg1, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x54) = u1;
    M2C_FIELD(arg1, f32 *, 0x58) = v1;
    M2C_FIELD(arg1, u32 *, 0x5C) = color;
    return 1;
}

u8 *fn_800BAA9C(void *arg0, u8 *arg1) {
    void fn_800BB80C(void*,void*);
    void fn_800BBD30();
    f32 fn_800BB714(void*,u8*,BB714Arg,s32,s32);
    s32 fn_800BBC18(void*,u8**,f32*);
    s32 fn_800BBC7C(void*,u8**,s32*);
    void fn_800BBAA4(void*,f32);
    void fn_800BBAC0(void*,s32);
    void fn_800BBADC(void*,f32);
    void fn_800B972C(void*,s8);
    s8 fn_800B95F0(void*,UnkBB714*,u8);
    M2C_UNK fn_8037EEDC(s32,u8,s32);
    extern s32 lbl_8056FE78;
    extern u8 *lbl_8056F4A8;

    u8 *p;
    u8 *line;
    u8 *cur;
    u8 c;
    u32 v;
    s32 islead,half;
    f32 fTab;
    u32 fontColor;
    f32 fontSize,fontKern,fontMargin,fontAlpha;
    u32 drawColor;
    f32 drawBorder,drawType;
    f32 move,align,leading;
    u8 buf[0x1c];

    if(lbl_8056FE78) M2C_FIELD(lbl_8056FE78,u32*,4)|=0x8000;
    p=arg1;
loop:
    line=(u8*)M2C_FIELD(arg0,void**,0x18)+M2C_FIELD(arg0,s32*,0x84)*0x18;
    cur=(u8*)M2C_FIELD(line,u32*,0)+M2C_FIELD(arg0,s32*,0x88)*2;
    fn_800BB80C(arg0,line);
    if(M2C_FIELD(arg0,s32*,0x88)>=M2C_FIELD(arg0,s32*,0x1c)) {
        if((s32)*p!=0x0A) { fn_800BBD30((s32)arg0); goto loop; }
    }
    c=*p;
    if((s32)c==0) { fn_800BB714(arg0,cur,0,0,0); return p; }
    if((s32)c==0x0A) { fn_800BBD30((s32)arg0); p++; goto loop; }
    if(!(M2C_FIELD(arg0,u32*,4)&0x400)) {
        if((s32)c=='/' && (s32)p[1]=='/') { fn_800BBD30((s32)arg0); p+=2; goto loop; }
        if((s32)c!='@') goto charpath;
        p++;
        c=*p;
        switch(c) {
        case '/':case '@':goto charpath;
        case 'X':case 'x':fn_800B9C4C(arg0);p++;goto loop;
        case 'N':case 'n':fn_800BBD30((s32)arg0);p++;goto loop;
        case 'T':case 't':p++;if(!fn_800BBC18(arg0,&p,&fTab))goto loop;
        fn_8037EEDC((s32)buf,0,0x1c);M2C_FIELD(buf,f32*,4)=fTab;cur[0]=9;
        if((s8)cur[1]>=0)fn_800B972C((void*)lbl_8056FE78,(s8)cur[1]);
        cur[1]=((s8(*)(void*,UnkBB714*))fn_800B95F0)((void*)lbl_8056FE78,(UnkBB714*)buf);goto end;
        case 'F':case 'f':
            p++;switch((s32)*p){
            case 'C':case 'c':p++;if(fn_800BBC7C(arg0,&p,(s32*)&fontColor))M2C_FIELD(arg0,u32*,0x40)=(((fontColor>>16)&0xFF)|(fontColor&0xFF00)) | ((fontColor&0xFF000000)|((fontColor&0xFF)<<16));goto loop;
            case 'S':case 's':p++;if(fn_800BBC18(arg0,&p,&fontSize))M2C_FIELD(arg0,f32*,0x34)=fontSize;goto loop;
            case 'K':case 'k':p++;if(fn_800BBC18(arg0,&p,&fontKern)){M2C_FIELD(arg0,f32*,0x54)=fontKern;M2C_FIELD(arg0,u32*,4)|=0x4000;}goto loop;
            case 'M':case 'm':p++;if(fn_800BBC18(arg0,&p,&fontMargin))M2C_FIELD(arg0,f32*,0x38)=fontMargin;goto loop;
            case 'A':case 'a':p++;if(fn_800BBC18(arg0,&p,&fontAlpha))M2C_FIELD(arg0,u8*,0x49)=(s32)fontAlpha;goto loop;
            default:goto loop;
            }
        case 'D':case 'd':
            p++;
            switch((s32)*p){
            case 'c':case 'C':goto cmdDc;
            case 'b':case 'B':goto cmdDb;
            case 't':case 'T':goto cmdDt;
            }
            goto loop;

            cmdDc: {p++;if(fn_800BBC7C(arg0,&p,(s32*)&drawColor))M2C_FIELD(arg0,u32*,0x44)=(((drawColor>>16)&0xFF)|(drawColor&0xFF00)) | ((drawColor&0xFF000000)|((drawColor&0xFF)<<16));goto loop;}
            cmdDb: {p++;if(fn_800BBC18(arg0,&p,&drawBorder))M2C_FIELD(arg0,f32*,0x3c)=drawBorder;goto loop;}
            cmdDt: {p++;if(fn_800BBC18(arg0,&p,&drawType))M2C_FIELD(arg0,u8*,0x48)=(s32)drawType;goto loop;}
            goto loop;
        case 'L':case 'l':p++;
            switch((s32)*p){
            case 'm':case 'M':goto cmdPm;
            case 't':case 'T':goto cmdPt;
            case 'l':case 'L':goto cmdPl;
            }
            goto loop;

        cmdPm: {p++;if(fn_800BBC18(arg0,&p,&move))fn_800BBAA4(arg0,move);goto loop;}
        cmdPt: {p++;if(fn_800BBC18(arg0,&p,&align))fn_800BBAC0(arg0,(s32)align);goto loop;}
        cmdPl: {p++;if(fn_800BBC18(arg0,&p,&leading))fn_800BBADC(arg0,leading);goto loop;}
        default:goto loop;
        }
    }
charpath:
    c=*p;
    half=IsHalfChar_BB44C(c);
    if(half) {
        fn_800BB714(arg0,cur,c,1,0);
        M2C_FIELD(line,u16*,0x10)++;
        M2C_FIELD(line,u16*,0x14)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
        M2C_FIELD(arg0,s32*,0x6c)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
        p++;
        goto end;
    }
    if(!IsLeadByte_BB44C(c) && !IsKana_BAA9C(c)) goto invalid;
    if(M2C_FIELD(arg0,s32*,0x88)>=M2C_FIELD(arg0,s32*,0x1c)-1) { fn_800BBD30((s32)arg0); goto loop; }
    islead=1;half=0;if((u8)((u32)c+0x7FU)<=0x1E)half=1;
    if(!half){half=0;if((u32)c>=0xE0)half=1;if(!half)islead=0;}
    if(islead) {
        v=p[1];
        p+=2;
    } else {
        v=ConvertKana_BAA9C(c);
        c=(v>>8)&255;v&=255;p++;
    }
    half=0;if((u16)((((c<<8)&0xFF00)|(u8)v)+0x7D61)<=0xF7)half=1;
    fn_800BB714(arg0,cur,(u8)c,1,half);
    M2C_FIELD(line,u16*,0xE)++;
    M2C_FIELD(line,u16*,0x12)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
    M2C_FIELD(arg0,s32*,0x70)+=(u8)lbl_803B9588[(u8)M2C_FIELD(arg0,u8*,0x48)*10];
    M2C_FIELD(arg0,s32*,0x88)++;
    fn_800BB714(arg0,cur+2,(u8)(v&0xFF),0,0);
    goto end;
invalid:
    return p+1;
end:
    M2C_FIELD(arg0,s32*,0x88)++;
    fn_800BB714(arg0,(u8*)(M2C_FIELD(line,u32*,0)+M2C_FIELD(arg0,s32*,0x88)*2),0,0,0);
    return p;
}

M2C_UNK fn_800BB240(void *arg0, void *arg1) {
    u8 *fn_800BAA9C(void *, u8 *);

    while (*(s8 *) arg1 != 0) {
        arg1 = fn_800BAA9C(arg0, (u8 *)arg1);
    }
}

void fn_800BB284(void *arg0, s32 arg1, f32 farg0, f32 farg1) {

    void fn_800BB2C4(void *, s32);
    f64 d = farg1;

    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = farg0;
    M2C_FIELD(arg0, f32 *, 0x9C) = farg1;
    if ((f32)d < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x98) <= 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x98) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    }
    fn_800BB2C4(arg0, arg1);
}

void fn_800BB2C4(void *arg0, s32 arg1) {
    
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) | 0x1000;
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 | 0x800);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 & 0xFFFFF7FF);
}

f32 fn_800BB2F8(void *arg0, u32 arg1, f32 farg0) {
void *fn_80363EEC(void *);
u8 fn_803653D4(void *, u8);

f32 var_f0, var_f1;
s32 var_r0, var_r4, var_r4_2, var_r4_3, var_r5;
void *temp_r3;
temp_r3 = fn_80363EEC(arg0);
if (!temp_r3) return 0.0f;
var_r4=0;
if((u8)arg1>=0x20U && (u8)arg1<=0x7EU) var_r4=1;
if(var_r4) var_r0=0;
else {
var_r5=1; var_r4_2=0;
if((u8)arg1>=0x81U && (u8)arg1<=0x9FU) var_r4_2=1;
if(!var_r4_2) {
var_r4_3=0;
if((u8)arg1>=0xE0U) var_r4_3=1;
if(!var_r4_3) var_r5=0;
}
var_r0=3; if(var_r5) var_r0=1;
}
if(!var_r0) {
var_f1=(f32)fn_803653D4(temp_r3,arg1);
var_f0=(f32)M2C_FIELD(temp_r3,u16*,0xDE2);
} else {
var_f1=(f32)M2C_FIELD(temp_r3,u16*,0xDE0);
var_f0=(f32)M2C_FIELD(temp_r3,u16*,0xDE2);
}
return var_f1*(farg0/var_f0);
}

f32 fn_800BB44C(void *arg0, u8 **arg1);
f32 fn_800BB44C(void *arg0, u8 **arg1) {
    struct Iter { void *vt; s32 pad[2]; u8 name[4]; s32 state; };
    
    extern s32 lbl_8056FE78;
    extern u8 lbl_80439F78[];
    s32 fn_8021C530(void *, void *);
    void fn_803AD000(void *);
    void fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, void *);
    void fn_803AD0C0(void *);
    void fn_803AD110(void *, s32);
    u8 *last;
    s32 i;
    u8 *p;
    s32 type;
    f32 total;
    f32 adv;
    f32 width;
    f32 prev;
    u8 ch;
    s32 c;
    f32 *glyph;
    u8 buf[4];
    struct Iter it;

    total = 0.0f;
    last = NULL;
    adv = total;
    width = total;
    prev = total;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
        p = *arg1 + i * 2;
        c = *p;
        if (c == 0 || c == 10) break;
        type = CharType_BB44C(c);
        if (type != 3) {
            glyph = (f32 *)fn_800B97B0(lbl_8056FE78, (s8)p[1]);
            prev = width;
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                width = glyph[2];
                adv = glyph[0];
            } else {
                width = glyph[2];
                adv = glyph[1];
            }
            last = p;
            total += width + adv;
            if (type == 1) {
                i++;
            }
        }
    }
    total -= width;
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x200) && last) {
        fn_803AD000(&it);
        it.vt = lbl_80439F78;
        fn_803AD05C(&it, (u8 *)arg0 + 0x90);
        ch = last[0];
        if (CharType_BB44C(ch) == 0) {
            buf[0] = ch;
            buf[1] = 0;
        } else {
            buf[0] = ch;
            buf[1] = last[2];
            buf[2] = 0;
        }
        fn_803AD0C0(&it);
        while (it.state != 2) {
            if (fn_8021C530(it.name, buf) == 0) {
                total -= adv + prev;
                break;
            }
            fn_803AD110(&it, 1);
        }
        fn_803AD01C(&it, 0);
    }
    return total;
}

f32 fn_800BB714(void *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4);
f32 fn_800BB714(void *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4){
extern s32 lbl_8056FE78;

void fn_800B972C(void *,s8);

UnkBB714 sp;
s8 temp;

temp=arg1[1];
if(temp>=0) fn_800B972C((void *)lbl_8056FE78,temp);
arg1[0]=arg2;
if(arg3==0){
*((s8 *)arg1+1)=-1;
return 0.0f;
}
if((M2C_FIELD(arg0,u32 *,4)&0x4000)&&arg4!=0){
sp.unk0=M2C_FIELD(arg0,f32 *,0x54);
}else{
sp.unk0=M2C_FIELD(arg0,f32 *,0x34);
}
sp.unk4=fn_800BB2F8(arg0,arg2,sp.unk0);
sp.unk8=M2C_FIELD(arg0,f32 *,0x38);
sp.unkC=M2C_FIELD(arg0,s32 *,0x40);
sp.unk10=M2C_FIELD(arg0,u8 *,0x49);
sp.unk11=M2C_FIELD(arg0,u8 *,0x48);
sp.unk12=0;
sp.unk14=M2C_FIELD(arg0,f32 *,0x3C);
sp.unk18=M2C_FIELD(arg0,s32 *,0x44);
arg1[1]=fn_800B95F0((void *)lbl_8056FE78,&sp,M2C_FIELD(arg0,u8 *,0x48));
return sp.unk4;
}

void fn_800BB80C(void *arg0, void *arg1);
void fn_800BB80C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg1, u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x4A);
}

void fn_800BB828(void *arg0, void *arg1, s32 arg2);
void fn_800BB828(void *arg0, void *arg1, s32 arg2) {
    typedef struct Entry {
        s8 a;
        s8 b;
    } Entry;
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1C); i++) {
        M2C_FIELD(arg1, Entry **, 0)[i].a = 0;
        M2C_FIELD(arg1, Entry **, 0)[i].b = -1;
    }
    fn_800BB80C(arg0, arg1);
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    M2C_FIELD(arg1, s16 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0x12) = 0;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
}

void fn_800BB8A8(void *self);
void fn_800BB8A8(void *self) {
 void *fn_80363EEC(void *);
 void fn_80364C90(void *, u16);
 
 s32 lineoff;
 void *font;
 s32 line;
 void *row;
 s32 col;
 void *arg0=self;
 f32 y;
 if (M2C_FIELD(arg0,u32*,4)&0x40) return;
 font=fn_80363EEC(arg0);
 if (!font) return;
 y=0.0f;
 for(line=0,lineoff=0;line<M2C_FIELD(arg0,s32*,0x20);lineoff+=0x18,line++) {
 row=(u8*)M2C_FIELD(arg0,void**,0x18)+lineoff;
 if(M2C_FIELD(arg0,u32*,4)&0x8000) {
 f32 top, sum, h;
 h=M2C_FIELD(row,f32*,8);
 top=M2C_FIELD(arg0,f32*,0x74);
 sum=y+h;
 if(sum<=-top) continue;
 if(y>=M2C_FIELD(arg0,f32*,0x7C)-top) continue;
 y-=h+M2C_FIELD(row,f32*,4);
 } else {
 f32 top=M2C_FIELD(arg0,f32*,0x78);
 f32 h=M2C_FIELD(row,f32*,8);
 if(y+h<=top) continue;
 if(y>=top+M2C_FIELD(arg0,f32*,0x80)) continue;
 y+=h+M2C_FIELD(row,f32*,4);
 }
 for(col=0;col<M2C_FIELD(arg0,s32*,0x1C);col++) {
 u8 c=M2C_FIELD(col*2,u8*,M2C_FIELD(row,s32*,0));
 u8 *p=M2C_FIELD(row,u8**,0)+col*2;
 if(!c) return;
 if((s32)c==10) break;
 switch(CharType_BB44C(c)) {
 case 1: fn_80364C90(font,(u16)((c<<8)|p[2])); col++;break;
 case 0: fn_80364C90(font,c);break;
 }
 }
 }
}
void fn_800BBAA4(void *arg0, f32 farg0);
void fn_800BBAA4(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), f32 *, 4) = farg0;
}

void fn_800BBAC0(void *arg0, s32 arg1);
void fn_800BBAC0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x4A) = arg1;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), s16 *, 0xC) = arg1;
}

void fn_800BBADC(void *arg0, f32 farg0);
void fn_800BBADC(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x84) * 0x18)), f32 *, 8) = farg0;
}

f32 fn_800BBAF8(void *arg0,u8 **arg1) {

f32 value;
f32 scale;
u8 ch;
s32 digit;
s32 decimal;
s32 negative;
u8 *p;
decimal=0;
value=0.0f;
negative=0;
p=*arg1;
scale=1.0f;
if((s32)*p=='-') {negative=1;p++;}
for(;;p++) {
ch=*p;digit=ch-'0';
if((u32)digit<=9) {
if(!decimal) value=10.0f*value+(f32)digit;
else {value+=scale*(f32)digit;scale*=0.100000001f;}
} else if((s32)ch=='.' && !decimal) {decimal=1;scale=0.100000001f;}
else break;
}
*arg1=p;
if(negative) value=-value;
return value;
}

s32 fn_800BBBC0(void *arg0, u8 **arg1) {
    u8 c;
    u8 *p;
    s32 result;
    u32 digit;

    result = 0;
    p = *arg1;
    while (1) {
        c = *p;
        if ((u32) (c - 0x30) <= 9) {
            digit = c - 0x30;
        } else if ((u32) (c - 0x61) <= 5) {
            digit = c - 0x57;
        } else if ((u32) (c - 0x41) <= 5) {
            digit = c - 0x37;
        } else {
            break;
        }
        result = digit + (result << 4);
        p++;
    }
    *arg1 = p;
    return result;
}

s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2);
s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2) {
    f32 fn_800BBAF8(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBAF8(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2);
s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2) {
    s32 fn_800BBBC0(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBBC0(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

M2C_UNK fn_800BBCE0(void *arg0);
M2C_UNK fn_800BBCE0(void *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f1;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x1800) {
        temp_f1 = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x94) + temp_f1;
    }
}

typedef struct BBD30StateView {
 u8 pad0[0x18]; void *entries; s32 width; s32 count;
 u8 pad24[0x48]; s32 totalHeight; s32 totalWidth;
     u8 pad74[0x10]; s32 row; s32 column;
 } BBD30StateView;
void fn_800BBD30(void *arg0);
void fn_800BBD30(void *arg0) {
    typedef struct ElemBBD30 {
        u8 *unk0;
        u8 pad4[0xA];
        u16 unkE;
        u16 unk10;
        u16 unk12;
        u16 unk14;
        u16 unk16;
    } ElemBBD30;
    f32 fn_800BB714(void *, u8 *, BB714Arg, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    BBD30StateView *state=(BBD30StateView*)arg0;
    u8 *first;
    s32 i;
    s32 n;

    i = state->row;
    M2C_FIELD(((ElemBBD30*)state->entries)[i].unk0, u8 *, state->column * 2) = 0xA;
    i = state->row + 1;
    n = state->count;
    state->row = i;
    state->column = 0;
    if (i == n) {
        ElemBBD30 *elem;
        ElemBBD30 *array;

        i--;
        n--;
        array = ((ElemBBD30*)state->entries);
        state->row = i;
        elem = &array[i];
        state->totalWidth = state->totalWidth - elem->unk12;
        state->totalHeight = state->totalHeight - elem->unk14;
        first = array[0].unk0;
        fn_8037EDD0((s32) array, (s32) (array + 1), n * 0x18);
        ((ElemBBD30*)state->entries)[state->row].unk0 = first;
    }
    {
        ElemBBD30 *elem = &((ElemBBD30*)state->entries)[state->row];

        fn_800BB714(arg0, elem->unk0, 0, 0, 0);
        elem->unkE = 0;
        elem->unk10 = 0;
        elem->unk12 = 0;
        elem->unk14 = 0;
    }
}

M2C_UNK fn_800BBE38(void *arg0) {
    M2C_UNK fn_800B694C();
    extern void *lbl_803EC730[8];

    fn_800B694C(arg0);
    M2C_FIELD(arg0, s32 *, 0xF4) = 1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC730;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800BBE84(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    void *var_r4;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x110);
        while (var_r4 != NULL) {
            temp_r5 = M2C_FIELD(var_r4, void **, 0x64);
            M2C_FIELD(var_r4, s32 *, 0x60) = 0;
            M2C_FIELD(var_r4, s32 *, 0x64) = 0;
            M2C_FIELD(var_r4, s32 *, 0x68) = 0;
            var_r4 = temp_r5;
        }
        if (arg0 != NULL) {
            fn_800B6A00(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off

void fn_800BBF10(void *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800B7528(void *, s32, u32);
    s32 fn_800B7538();
    s32 fn_800BA140(void *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 fn_8036E7B4(s32, s32, s32, s32);
    u32 check;
    u32 m16;
    u32 m24;
    u32 m8;
    u32 m0;
    s32 i;
    s32 count;
    void *buf;
    s32 alloced;
    s32 used;
    void *self;
    void *node;
    u32 mul;
    void *p;
    s32 left;
    void *q;
    s32 size;
    s32 n;
    s32 max;
    s32 sp8;
    u32 color;
    s32 j;
    void *cur;

    self = arg0;
    cur = M2C_FIELD(self, void **, 0x110);
    if ((s32) cur == 0) {
        return;
    }
    if ((M2C_FIELD(self, u32 *, 0x74) >> 24) == 0) {
        return;
    }
    count = 0;
    while ((s32) cur != 0) {
        max = M2C_FIELD(cur, s32 *, 0x70);
        n = M2C_FIELD(cur, s32 *, 0x6C);
        size = max * 4;
        if (n > max) {
            size = n * 4;
        }
        count += size;
        cur = M2C_FIELD(cur, void **, 0x64);
    }
    if (count != 0) {
        buf = (void *) fn_8000D7B8(count * 0x18);
        alloced = 1;
    } else {
        buf = NULL;
        alloced = 0;
    }
    mul = M2C_FIELD(self, u32 *, 0x84);
    fn_800B7528(self, 3, 1);
    m16 = (mul >> 16) & 0xFF;
    m24 = mul >> 24;
    m8 = (mul >> 8) & 0xFF;
    m0 = mul & 0xFF;
    check = mul + 0x10000;
    for (i = 0; i < 2; i++) {
        used = 0;
        sp8 = 0;
        p = buf;
        left = count;
        node = M2C_FIELD(self, void **, 0x110);
        while ((s32) node != 0) {
            n = fn_800BA140(node, (u16) i, (s32) p, left, &sp8);
            node = M2C_FIELD(node, void **, 0x64);
            left -= n;
            used += n;
            p = (u8 *) p + n * 0x18;
        }
        if (check != 0xFFFFU) {
            q = buf;
            for (j = 0; j < used; j++) {
                color = M2C_FIELD(q, u32 *, 0x14);
                M2C_FIELD(q, u32 *, 0x14) =
                    (((u32) (((color & 0xFF) * m0) + 0xFF) >> 8)
                    | (((((color >> 8) & 0xFF) * m8) + 0xFF) & 0xFFFFFF00))
                    | ((((((color >> 24) * m24) + 0xFF) << 16) & 0xFF000000)
                    | ((((((color >> 16) & 0xFF) * m16) + 0xFF) << 8) & 0xFFFF0000));
                q = (u8 *) q + 0x18;
            }
        }
        if (sp8 != 0 && used > 0) {
            fn_8036E564(sp8);
            fn_8036E664(M2C_FIELD(self, s32 *, 0x98));
            if (fn_800B7538(self) != 0) {
                fn_8036E7B4((s32) buf, used, 4, (s32) self + 0x14);
            } else {
                fn_8036E6F8((s32) buf, used, 4);
            }
        }
    }
    if (alloced != 0) {
        fn_8000D82C((s32) buf);
    }
}
#pragma global_optimizer reset

void fn_800BC1CC(void *arg0, void *arg1) {
    void fn_800BC238();
    void *temp_r0;

    fn_800BC238();
    temp_r0 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 0x110) = arg1;
        M2C_FIELD(arg1, void **, 0x64) = NULL;
        M2C_FIELD(arg1, s32 *, 0x60) = 0;
    } else {
        M2C_FIELD(arg1, void **, 0x64) = temp_r0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x60) = arg1;
        M2C_FIELD(arg0, void **, 0x110) = arg1;
    }
    M2C_FIELD(arg1, void **, 0x68) = arg0;
}

void fn_800BC238(void *arg0, void *arg1);
void fn_800BC238(void *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x60];
        struct Node *prev;
        struct Node *next;
        s32 unk68;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x110) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x110) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
    node->unk68 = 0;
}

s32 fn_800BC29C(void *arg0,void *arg1,s32 index){

u8 table[16];s32 width,lines,maxwidth; s32 ascii,lead,low,high; s8 *p;u32 color,packed,flags;u8 ch; f32 a,b,c,d;
fn_800B071C(table,arg1);
if(index<0 || index>=(s32)fn_800B0960(table))return 0;
width=0;lines=1;maxwidth=0;
p=(s8*)fn_800B09F4(table,index);
while(*p){
ch=*p;
if(IsHalfChar_BB44C(ch)){width++;p++;}
else{
if(IsLeadByte_BB44C(ch)){width+=2;p+=2;}
else if((s8)ch==10){if(maxwidth<width)maxwidth=width;width=0;p++;lines++;}
else p++;
}}
if(maxwidth<width)maxwidth=width;
fn_800B9C4C(arg0);
lines=lines>fn_800B0A58(table,index,1,0)?lines:fn_800B0A58(table,index,1,0);
maxwidth=maxwidth>fn_800B0A58(table,index,0,0)?maxwidth:fn_800B0A58(table,index,0,0);
fn_800B9AD4(arg0,maxwidth,lines);
a=fn_800B0ADC(table,index,5,0.0f);
b=fn_800B0ADC(table,index,4,0.0f);
c=fn_800B0ADC(table,index,3,0.0f);
M2C_FIELD(arg0,f32*,0x24)=fn_800B0ADC(table,index,2,0.0f);
M2C_FIELD(arg0,f32*,0x28)=c;M2C_FIELD(arg0,f32*,0x2C)=b;M2C_FIELD(arg0,f32*,0x30)=a;
color=fn_800B0A58(table,index,6,0);
packed=(color&0xFF000000)|(color&0xFF00);
packed=(packed&~0xFF0000)|((color<<16)&0xFF0000);packed=(packed&~0xFF)|((color>>16)&0xFF);
M2C_FIELD(arg0,f32*,0x34)=18.0f;
M2C_FIELD(arg0,u32*,0x40)=packed;
fn_800BBADC(arg0,18.0f);
d=fn_800B0ADC(table,index,9,0.0f);
flags=M2C_FIELD(arg0,u32*,4)|0x4000;
M2C_FIELD(arg0,f32*,0x54)=d;M2C_FIELD(arg0,u32*,4)=flags;
M2C_FIELD(arg0,f32*,0x38)=fn_800B0ADC(table,index,10,0.0f);
fn_800BBAA4(arg0,fn_800B0ADC(table,index,11,0.0f));
M2C_FIELD(arg0,u8*,0x49)=fn_800B0A58(table,index,12,0);
fn_800BBAC0(arg0,fn_800B0A58(table,index,13,0));
color=fn_800B0A58(table,index,14,0);
M2C_FIELD(arg0,u32*,0x44)=(color&0xFF000000)|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF);
M2C_FIELD(arg0,f32*,0x3C)=fn_800B0ADC(table,index,15,0.0f);
M2C_FIELD(arg0,u8*,0x48)=fn_800B0A58(table,index,16,0);
fn_800BB284(arg0,1,fn_800B0ADC(table,index,17,0.0f),fn_800B0ADC(table,index,18,0.0f));
return 1;
}

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

/* dm2-tail-begin */
/* .data tail 0x803EC724-0x803EC788 (this unit's vtables) */
#pragma cplusplus off
extern void fn_800074F8();

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EC724[3] = {
    0, 0, &fn_800B9988
};  /* 0x803EC724 size 0xC */
void *lbl_803EC730[8] = {
    0, 0, &fn_800BBE84, &fn_800BBF10,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};  /* 0x803EC730 size 0x20 */
void *lbl_803EC750[14] = {
    0, 0, &fn_800B93D0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x803EC750 size 0x38 */
/* dm2-tail-end */

/* .rodata 803B9588-803B96E8 */
const char lbl_803B9588[52] = "\x01\0\0\0\0\0\0\0\0\0\x02\0\0\0\0\0\0\0\0\x01\x09\x01\x01\x01\x01\0\x01\x01\x01\x01\x05\0\x01\0\x01\0\x01\0\x01\0\x02\0\0\0\0\0\0\0\x01";
const u32 lbl_803B95BC[33] = {
    0x81408142, 0x81758176, 0x81418145, 0x83928340, 0x83428344, 0x83468348, 0x83838385, 0x83878362,
    0x815B8341, 0x83438345, 0x83478349, 0x834A834C, 0x834E8350, 0x83528354, 0x83568358, 0x835A835C,
    0x835E8360, 0x83638365, 0x83678369, 0x836A836B, 0x836C836D, 0x836E8371, 0x83748377, 0x837A837D,
    0x837E8380, 0x83818382, 0x83848386, 0x83888389, 0x838A838B, 0x838C838D, 0x838F8393, 0x814A814B,
    0
};
const char lbl_803B9640[168] = "[FTL] Font not Loaded.\0[FTL] Font Startup Fail.\0Use List Remain\0Text Info Full\0[ERR] Font Texture Surface Error\0[ERR] GnuText : Buffer Overflow!\0[ERR] Text Format";

s32 lbl_8056FE78 = 0;

u8 *lbl_8056F4A8 = (u8 *)&lbl_803B95BC;
