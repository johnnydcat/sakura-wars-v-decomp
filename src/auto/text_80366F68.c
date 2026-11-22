/* Functions from 0x80366F68 to 0x803698A0, a part of text_80366F68.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80438A40.h"
#include "cls/Obj80439668.h"
/* S80367E34: pointer type inferred from use (tinf): fn_80367E34:arg0, fn_803680E0:arg0, fn_80368114:arg0, fn_80368424:arg0, fn_8036858C:arg0, fn_80368624:arg0, fn_80369468:arg0 */
#define S80367E34_MEMBERS \
    u8 p0[0x28]; \
    void *f28; \
    u8 p2C[0x1E0]; \
    s32 f20C;
typedef struct S80367E34 { S80367E34_MEMBERS } S80367E34;
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80368424_info T_fn_80368424_info;
typedef struct T_fn_80368624_info T_fn_80368624_info;
typedef struct T_fn_80369160_state T_fn_80369160_state;
typedef struct T_fn_8036888C_info T_fn_8036888C_info;
#define T_fn_80368424_info_MEMBERS \
    u64 f0; \
    u8 p8[0x10]; \
    u64 f18;
struct T_fn_80368424_info { T_fn_80368424_info_MEMBERS };
#define T_fn_80368624_info_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94;
struct T_fn_80368624_info { T_fn_80368624_info_MEMBERS };
#define T_fn_80369160_state_MEMBERS \
    u8 p0[0x4C]; \
    u8 f4C; \
    u8 f4D;
struct T_fn_80369160_state { T_fn_80369160_state_MEMBERS };
#define T_fn_8036888C_info_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u8 p14[0x10]; \
    s32 f24;
struct T_fn_8036888C_info { T_fn_8036888C_info_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80369160_state_2 T_fn_80369160_state_2;
#define T_fn_80369160_state_2_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
struct T_fn_80369160_state_2 { T_fn_80369160_state_2_MEMBERS };

typedef struct Obj80438C08 {
    u8 pad0[0x4];
    s32 f4;
    u8 pad8[0x118];
    void *f120;
    u8 pad124[0xD0];
    void *f1F4;
    s32 f1F8;
    s32 f1FC;
    s32 f200;
    s32 f204;
    s32 f208;
    s32 f20C;
    s32 f210;
    s32 f214;
    f32 f218;
    s32 f21C;
    s32 f220;
    s32 f224;
} Obj80438C08;
typedef struct TexturedQuadVertex { f32 x,y,z,u,v; u32 color; } TexturedQuadVertex;
typedef struct QuadRenderFlags { u8 pad[0x4D]; u8 upper:5; u8 mode:3; } QuadRenderFlags;
M2C_UNK fn_8039F0F0(void *, ...);

#pragma cplusplus on

class HashCache { public: u8 pad[16]; virtual void v0(); virtual s32 load(u32, u32, u32); };
static inline s32 HashCacheLoad(void *cache, u32 id, u32 key, u32 value) { return ((HashCache*)cache)->load(id,key,value); }
#pragma cplusplus reset

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct DisplayObj {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2C];
    u8 unk68[1];
} DisplayObj;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };


struct Obj : ObjBase {
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
};
struct DrawObj : ObjBase {
    virtual void slot0();
    virtual void draw(s32);
};



#pragma cplusplus reset

/* the hash cache (HashCache above is its C++ view: vtable lbl_80438B08 at +0x10): 256 entries, 32 buckets of
   (head, used, free) lists */
typedef struct Ent66 { u16 idx; u16 a; u16 b; struct Ent66 *next; } Ent66;
typedef struct { Ent66 *a, *b, *c; } Bkt66;
typedef struct { s32 magic; s32 f4; s32 f8; s32 fC; void **vtable; Ent66 ent[256]; Bkt66 bkt[32]; s32 flag; } Pool66;

void fn_80364104();
void *lbl_80438B08[4] = { 0, 0, (void *)fn_80364104, 0 };

Pool66 *fn_80366F68(Pool66 *arg0) {
    void fn_80366FC0(Pool66 *);

    arg0->magic = 0x45534142; /* 'BASE' */
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->vtable = lbl_80438B08;
    fn_80366FC0(arg0);
    return arg0;
}

/* j is a one-member struct so its register is numbered above the bucket pointer's;
   the int copy of the unsigned index keeps each unrolled copy's index a separate web. */
void fn_80366FC0(Pool66 *pool) {
    int i;
    struct { u32 v; } j;
    int k;

    for (i = 0; i < 256; i++) {
        pool->ent[i].idx = i;
        pool->ent[i].a = 0;
        pool->ent[i].b = 0;
        pool->ent[i].next = &pool->ent[i + 1];
    }
    for (k = 0, j.v = 0; k < 32; k++, j.v += 8) {
        i = j.v;
        pool->bkt[k].a = pool->bkt[k].b = pool->bkt[k].c = &pool->ent[i];
        pool->ent[i + 7].next = NULL;
    }
    pool->flag = 1;
}

void fn_8036722C(Pool66 *arg0) {
    s32 i;

    for (i = 0; i < 32; i++) {
        arg0->bkt[i].c = arg0->bkt[i].b;
        arg0->bkt[i].b = arg0->bkt[i].a;
    }
    arg0->flag = 0;
}

s32 fn_8036734C(Pool66 *arg0, u32 arg1, u32 arg2) {
    Ent66 *node;
    Ent66 **first, **bucket, **link;
    Ent66 *scan;
    s32 index = (s32)arg1 % 32;
    bucket = &arg0->bkt[index].a;
    first = bucket;
    link = bucket;
    while ((scan = *link) != NULL) {
        if (scan->a==arg1 && scan->b==arg2) {
move:
            node = *link;
            if (node == bucket[1]) bucket[1] = node->next;
            if (node == bucket[2]) bucket[2] = node->next;
            *link = node->next;
            node->next = *first;
            *first = node;
            return node->idx;
        }
        link = &scan->next;
    }
    do {
        if(bucket[2]) {
            link=bucket;
            while((*link)->next) link=&(*link)->next;
            node=*link;
            if (!HashCacheLoad(arg0,node->idx,arg1,arg2)) return -1;
            node->b=arg2;
            node->a=arg1;
            arg0->flag=1;
            goto move;
        }
        index=(index+1)%32;
        bucket=&arg0->bkt[index].a;
    } while(bucket!=first);
    return -1;
}

s32 fn_803674B8(Pool66 *arg0, u32 arg1, u32 arg2) {
    Ent66 **link = &arg0->bkt[(s32)arg1 % 32].a;

    while (*link != NULL) {
        Ent66 *node = *link;
        if (node->a == arg1 && node->b == arg2) {
            return node->idx;
        }
        link = &node->next;
    }
    return -1;
}

s32 fn_80367514(Pool66 *arg0) {
    Ent66 *node;
    s32 i;
    s32 count = 0;

    for (i = 0; i < 32; i++) {
        for (node = arg0->bkt[i].b; node != NULL; node = node->next) {
            count++;
        }
    }
    return count;
}

Obj80438C08 *lbl_805709B8 = 0;
struct Obj *lbl_805709BC = 0;
u64 lbl_805709C0 = 0;
u64 lbl_805709C8 = 0;
u32 lbl_805709D0 = 0;

s32 fn_80367598(s32 arg0) {
    void *fn_8000D760(M2C_UNK);
    void *fn_80367C8C(Obj80438C08 *, s32);
    void *fn_8036E988(void *);
    extern Obj80438C08 *lbl_805709B8;
    extern struct Obj *lbl_805709BC;
    void *obj;

    obj = fn_8000D760(0x228);
    if (obj != NULL) {
        obj = fn_80367C8C(obj, arg0);
    }
    lbl_805709B8 = obj;
    if (lbl_805709BC == NULL) {
        obj = fn_8000D760(0x88);
        if (obj != NULL) {
            obj = fn_8036E988(obj);
        }
        lbl_805709BC = obj;
    }
    if (lbl_805709B8 == NULL) {
        return 0;
    }
    return !(lbl_805709B8->f4 & 0x40000000);
}

#pragma cplusplus on
extern "C" void fn_80367624(void) {
    extern Obj80438C08 *lbl_805709B8;
    extern Obj *lbl_805709BC;

    if (lbl_805709B8 != NULL) {
        delete (DelObj10 *)lbl_805709B8;
        lbl_805709B8 = 0;
    }
    if (lbl_805709BC != 0) {
        lbl_805709BC->slot3();
        lbl_805709BC = 0;
    }
}
#pragma cplusplus reset

s32 fn_80367690(s32 arg0) {
    extern Obj80438C08 *lbl_805709B8;
    extern u64 lbl_805709C0;
    extern u64 lbl_805709C8;
    extern u32 lbl_805709D0;
    s32 fn_80369468(Obj80438C08 *);
    s32 fn_8036965C(void *);
    u64 fn_80382C50(void);
    u64 fn_80382C54(u64);
    s32 ret = 0;

    if ((lbl_805709B8 != NULL) && !(lbl_805709B8->f4 & 0x40000000)) {
        lbl_805709D0 = fn_80382C54(lbl_805709C8 - lbl_805709C0);
        lbl_805709C0 = fn_80382C50();
        switch (arg0) {
        case 0:
            ret = fn_8036965C(lbl_805709B8);
            break;
        case 1:
            ret = fn_80369468(lbl_805709B8);
            break;
        }
        lbl_805709C8 = fn_80382C50();
    }
    return ret;
}

void fn_80367748(s32 arg0) {
    extern Obj80438C08 *lbl_805709B8;
    if ((lbl_805709B8 != NULL) && !(lbl_805709B8->f4 & 0x40000000)) {
        lbl_805709B8->f1F8 = arg0 != 0;
    }
}

void fn_80367774(s32 arg0) {
    extern Obj80438C08 *lbl_805709B8;
    if ((lbl_805709B8 != NULL) && !(lbl_805709B8->f4 & 0x40000000)) {
        lbl_805709B8->f204 = arg0;
    }
}

void fn_80367794(s32 arg0) {
    extern Obj80438C08 *lbl_805709B8;
    if ((lbl_805709B8 != NULL) && !(lbl_805709B8->f4 & 0x40000000)) {
        lbl_805709B8->f208 = arg0;
    }
}

void fn_803677B4(s32 arg0) {
    extern Obj80438C08 *lbl_805709B8;
    if ((lbl_805709B8 != NULL) && !(lbl_805709B8->f4 & 0x40000000)) {
        lbl_805709B8->f20C = arg0;
    }
}

void fn_803677D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_803677E0(s32, s32, s32, u32, u32, s32, f32, f32);
    
    fn_803677E0(arg0, arg1, arg2, arg3, arg4, arg5, 1.0f, 1.0f);
}

void fn_803677E0(s32 arg0,s32 arg1,s32 arg2,u32 arg3,u32 arg4,s32 arg5,f32 farg0,f32 farg1) {
 typedef struct Vertex {f32 x,y,z; s32 color;} Vertex;
 M2C_UNK fn_80362410(void *,s32,s32);
 Vertex v[4]; f32 z,y1,x1;
 v[0].x=arg0; v[0].y=arg1;
 x1=v[0].x+arg3*farg0; y1=v[0].y+arg4*farg1; z=arg2;
 
 v[3].x=x1; v[3].y=y1;
 v[1].x=v[0].x; v[2].x=x1; v[1].y=y1; v[2].y=v[0].y;
 v[3].z=z; v[2].z=z; v[1].z=z; v[0].z=z;
 v[3].color=arg5; v[2].color=arg5; v[1].color=arg5; v[0].color=arg5;
 fn_80362410(v,4,1);
}

/* .rodata: name tables (ROM order) */
const char lbl_803D8840[] = "Other Type";
const char lbl_803D8850[12][14] = { "RGBA_5551", "RGBA_8888", "RGB_888", "ARGB_8888", "ARGB_4444", "ARGB_1555", "RGB_565", "General 8bit", "General 16bit", "General 24bit", "General 32bit", "XRGB_8888" };
const char lbl_803D88F8[5][10] = { "RAW", "INDEX_4", "INDEX_8", "PALETTE_4", "PALETTE_8" };
const char lbl_803D8930[5][16] = { "INTERLEAVED", "TWIDDLED", "RASTER", "MPEG MACROBLOCK", "SWIZZLED" };
const char lbl_803D8980[2][8] = { "Single", "Double" };
const char lbl_803D8990[5][13] = { "PS2FIXFONT_H", "PS2FIXFONT_L", "FRAME_BUFFER", "LOCAL_BUFFER", "MEMORY_REFER" };

u8 *fn_803678B0(s32 arg0) {

    switch ((u8) arg0) {
    case 1:
        return (u8 *)lbl_803D8850[0];
    case 2:
        return (u8 *)lbl_803D8850[1];
    case 3:
        return (u8 *)lbl_803D8850[2];
    case 4:
        return (u8 *)lbl_803D8850[3];
    case 5:
        return (u8 *)lbl_803D8850[4];
    case 6:
        return (u8 *)lbl_803D8850[5];
    case 7:
        return (u8 *)lbl_803D8850[6];
    case 0x10:
        return (u8 *)lbl_803D8850[7];
    case 0x11:
        return (u8 *)lbl_803D8850[8];
    case 0x12:
        return (u8 *)lbl_803D8850[9];
    case 0x13:
        return (u8 *)lbl_803D8850[10];
    case 8:
        return (u8 *)lbl_803D8850[11];
    default:
        return (u8 *)lbl_803D8840;
    }
}

/* .data: name tables that follow fn_803678B0's jump table */
char lbl_80438B68[8][16] = { "CUSTOM", "ZERO", "ONE", "RATIO", "ADDITION", "SUBTRACTION", "MODULATION", "INVERSION" };
char lbl_80438BE8[3][10] = { "Point", "Bilinear", "Trilinear" };

u8 *fn_8036799C(u32 arg0) {

    switch (arg0 & 0xF00) {
    case 0x0:
        return (u8 *)lbl_803D88F8[0];
    case 0x100:
        return (u8 *)lbl_803D88F8[1];
    case 0x200:
        return (u8 *)lbl_803D88F8[2];
    case 0x800:
        return (u8 *)lbl_803D88F8[3];
    case 0x900:
        return (u8 *)lbl_803D88F8[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367A20(u32 arg0) {

    switch (arg0 & 0xF000) {
    case 0x0:
        return (u8 *)lbl_803D8930[0];
    case 0x1000:
        return (u8 *)lbl_803D8930[1];
    case 0x2000:
        return (u8 *)lbl_803D8930[2];
    case 0x3000:
        return (u8 *)lbl_803D8930[3];
    case 0x4000:
        return (u8 *)lbl_803D8930[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367AA4(u32 arg0) {

    switch (arg0 & 0xF0000) {
    case 0x0:
        return (u8 *)lbl_803D8980[0];
    case 0x10000:
        return (u8 *)lbl_803D8980[1];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367AE4(u32 arg0) {

    switch (arg0 & 0xFF000000) {
    case 0xF2000000:
        return (u8 *)lbl_803D8990[2];
    case 0xF3000000:
        return (u8 *)lbl_803D8990[3];
    case 0xF4000000:
        return (u8 *)lbl_803D8990[4];
    default:
        return (u8 *)lbl_803D8840;
    }
}

void *fn_80367B4C(void) {

    return (void *)lbl_803D8840;
}

void *fn_80367B58(void) {

    return (void *)lbl_803D8840;
}

u8 *fn_80367B64(u32 arg0) {

    switch (arg0) {
    case 1:
        return (u8 *)lbl_80438B68[1];
    case 2:
        return (u8 *)lbl_80438B68[2];
    case 3:
        return (u8 *)lbl_80438B68[3];
    case 4:
        return (u8 *)lbl_80438B68[4];
    case 5:
        return (u8 *)lbl_80438B68[5];
    case 6:
        return (u8 *)lbl_80438B68[6];
    case 7:
        return (u8 *)lbl_80438B68[7];
    default:
        return (u8 *)lbl_803D8840;
    }
}

u8 *fn_80367C1C(u32 arg0) {

    switch (arg0) {
    case 0:
        return (u8 *)lbl_80438BE8[0];
    case 1:
        return (u8 *)lbl_80438BE8[1];
    case 3:
        return (u8 *)lbl_80438BE8[2];
    default:
        return (u8 *)lbl_803D8840;
    }
}

#pragma push
#pragma pool_strings off
char *lbl_8056FAB8[2] = { "Resident", "Dynamic" };
#pragma pop

s32 fn_80367C70(s32 arg0) {
    if (arg0 != 0) {
        return (s32)lbl_8056FAB8[0];
    }
    return (s32)lbl_8056FAB8[1];
}

void *fn_80367D38(void *arg0, s32 arg1);
void fn_80363674();
void fn_803639AC();
void *lbl_80438C08[6] = { 0, 0, (void *)fn_80367D38, (void *)fn_80363674, (void *)fn_803639AC, 0 };

void *fn_80367C8C(Obj80438C08 *arg0, s32 arg1) {
    M2C_UNK fn_803624D8(void *, s32);

    fn_803624D8(arg0, 0x40);
    ((Obj804392A0 *)arg0)->f10 = (u8 *)lbl_80438C08;
    arg0->f1F8 = 0;
    arg0->f204 = 0xC;
    arg0->f1FC = 0;
    arg0->f200 = 0;
    arg0->f208 = -1;
    arg0->f20C = 0xCC000000;
    arg0->f214 = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    arg0->f210 = 0;
    arg0->f21C = 1;
    arg0->f220 = 0;
    arg0->f224 = 3;
    arg0->f218 = 1.0f;
    if (!(arg0->f4 & 0x40000000)) {
        M2C_FIELD(arg0, s32 *, 0x1F4) = arg1;
    }
    return arg0;
}

void *fn_80367D38(void *arg0, s32 arg1) {
    M2C_UNK fn_803625BC(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803625BC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80367D90(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_80370F34(void);
    s32 fn_80370F80(s32);
    s32 fn_803983B8(void *);
    s32 fn_803983C0(void *);
    s32 fn_80374FE0(void *);
    s32 fn_80374F9C();
    DisplayObj *obj;

    arg1[1] = arg2;
    arg1[0] = fn_80370F34();
    obj = (DisplayObj *)fn_80370F80(arg2);
    arg1[9] = (s32)obj;
    if (obj == NULL) {
        return 0;
    }
    arg1[2] = obj->unk38;
    arg1[3] = fn_803983B8(obj->unk68);
    arg1[4] = fn_803983C0(obj->unk68);
    arg1[5] = fn_80374FE0(obj);
    arg1[6] = fn_80374F9C(obj);
    arg1[7] = 0;
    return 1;
}

#pragma global_optimizer off /* needed for the target's code (pmin-verified) */
s32 fn_80367E34(Obj80438C08 *arg0) {
s16 fn_8037F754(s32);
s32 fn_8037F8BC(void*,M2C_UNK);
s16 axis;
if(fn_8037F8BC(arg0->f1F4,1)) {
axis=((s16(*)(void*,s32))fn_8037F754)(arg0->f1F4,1);
if(axis>96) arg0->f1FC+=6;
else if(axis<=96 && axis>64) arg0->f1FC+=1;
else if(axis<=-64 && axis>-96) arg0->f1FC-=1;
else if(axis<=-96 && axis>=-128) arg0->f1FC-=6;
}
if(fn_8037F8BC(arg0->f1F4,0)) {
axis=((s16(*)(void*,s32))fn_8037F754)(arg0->f1F4,0);
if(axis>96) arg0->f200-=6;
else if(axis<=96 && axis>64) arg0->f200-=1;
else if(axis<=-64 && axis>-96) arg0->f200+=1;
else if(axis<=-96 && axis>=-128) arg0->f200+=6;
}
if(((Obj80439668 *)arg0->f1F4)->f48&0x440) {
if((((Obj80439668 *)arg0->f1F4)->f50&0xA00) && arg0->f210>0) --arg0->f210;
if((((Obj80439668 *)arg0->f1F4)->f50&0x41000) && arg0->f210<4) ++arg0->f210;
if(((Obj80439668 *)arg0->f1F4)->f48&1) arg0->f200-=6;
if(((Obj80439668 *)arg0->f1F4)->f48&2) arg0->f200+=6;
if(((Obj80439668 *)arg0->f1F4)->f48&4) arg0->f1FC-=6;
if(((Obj80439668 *)arg0->f1F4)->f48&8) arg0->f1FC+=6;
if(((Obj80439668 *)arg0->f1F4)->f60&0x10080) ++arg0->f204;
if((((Obj80439668 *)arg0->f1F4)->f60&0x20100) && ((u32)arg0->f204)>1) --arg0->f204;
if(((Obj80439668 *)arg0->f1F4)->f50&0x200020) {
arg0->f204=12;
arg0->f1FC=0;
arg0->f200=0;
}
}
return 1;
}
#pragma global_optimizer reset

#pragma dont_inline on /* from here to the end of the file; needed for the target's code (pmin-verified) */
void fn_803680E0(void *arg0, s32 *arg1) {
    void fn_803677D4(s32, s32, s32, s32, s32, s32);

    arg1[2] += 8;
    arg1[3] += 8;
    fn_803677D4(arg1[0] - 4, arg1[1] - 4, -1, arg1[2], arg1[3], ((S80367E34 *)arg0)->f20C);
}

void fn_80368114(Obj80438C08 *arg0, s32 x, s32 y, s32 *rect) {
s32 h = arg0->f204;
s32 width = h*30;
s32 height = h*12;
s32 indent;
s32 xpos;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
indent=arg0->f204*3;
fn_8039F0F0("[ Key ]",(f32)x,(f32)y);
xpos=x+indent;
y+=arg0->f204;
fn_8039F0F0("On / Off  : L1 + L2",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Prev Page : L1 + R1",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Next Page : L1 + R2",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Move      : L1 + U,D,L,R",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Scale     : L1 + X,Y",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Reset     : L1 + A",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Prev Tex  : R1",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Next Tex  : R2",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Trans     : A",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Filter & Blend : B",(f32)xpos,(f32)y);
y+=arg0->f204;
fn_8039F0F0("Texture Scale  : X,Y",(f32)xpos,(f32)y);
}

void fn_80368424(Obj80438C08 *arg0, s32 x, s32 y, s32 *rect) {
void *fn_80372FA8(void);
M2C_UNK fn_8039F0F0(void *, ...);
extern u32 lbl_805709D0;
s32 h = arg0->f204;
s32 width = h*24;
s32 height = h*4;
s32 indent, offset;
T_fn_80368424_info *info;
rect[0]=x; rect[1]=y; rect[2]=width; rect[3]=height;
info=(void *)fn_80372FA8();
offset=arg0->f204*4;
fn_8039F0F0("[ Performance ]",(f32)x,(f32)y);
indent=x+offset;
y+=arg0->f204;
fn_8039F0F0("INFO   : %6d [us]",(f32)indent,(f32)y,lbl_805709D0);
y+=arg0->f204;
fn_8039F0F0("CPU    : %6d [us]",(f32)indent,(f32)y,info->f0);
y+=arg0->f204;
fn_8039F0F0("RENDER : %6d [us]",(f32)indent,(f32)y,info->f18);
}
void fn_8036858C(Obj80438C08 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void *fn_80372FA8(void);
    M2C_UNK fn_8039F0F0(void *, ...);
    s32 scale;

    scale = arg0->f204;
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = scale * 0x2F;
    arg3[3] = scale * 6;
    fn_80372FA8();
    fn_8039F0F0("[ Draw Buffer ]  Current     Peak      Max", (f32)arg1, (f32)arg2);
}

void fn_80368624(Obj80438C08 *arg0, s32 x, s32 y, s32 *rect) {
    void *fn_80372FA8(void);
    M2C_UNK fn_8039F0F0(void *, ...);
    s32 h;
    int x2;
    T_fn_80368624_info *info;

    h = arg0->f204;
    rect[0] = x;
    rect[1] = y;
    rect[2] = h * 25;
    rect[3] = h * 8;
    info = fn_80372FA8();
    h = arg0->f204;
    x2 = h * 4;
    fn_8039F0F0("[   Texture Manage  ]", (f32)x, (f32)y, h);
    x2 = x + x2;
    y += arg0->f204;
    fn_8039F0F0("FreeMax   : %9d", (f32)x2, (f32)y, info->f84);
    y += arg0->f204;
    fn_8039F0F0("FreeTotal : %9d", (f32)x2, (f32)y, info->f80);
    y += arg0->f204;
    fn_8039F0F0("FreeMAX   : %9d", (f32)x2, (f32)y, info->f7C);
    y += arg0->f204;
    fn_8039F0F0("Texture count : %9d", (f32)x, (f32)y, info->f88);
    y += arg0->f204;
    fn_8039F0F0("Auto Reload   : %9s", (f32)x, (f32)y, info->f94 ? "Enable" : "Disable");
    y += arg0->f204;
    fn_8039F0F0("LoadCount/Frm : %9d", (f32)x, (f32)y, info->f8C);
    y += arg0->f204;
    fn_8039F0F0("LoadSize/Frm  : %9d", (f32)x, (f32)y, info->f90);
}

void fn_8036888C(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {

    /* only this function uses them: function-local statics (their stores don't alias arg0's) */
    static s32 lbl_805709D4;
    static s32 lbl_805709D8;
    s32 fn_80370F34(void);
    void fn_80369160();
    u32 info[10];
    s32 count;
    s32 cx;
    s32 w;
    s32 v;
    f32 f;
    s32 reset;
    Obj80438C08 *self = (Obj80438C08 *)arg0;
#define PRINT ((void (*)(f32, f32, const char *, ...))fn_8039F0F0)

    count = self->f204;
    arg3[0] = arg1;
    arg3[1] = arg2;
    arg3[2] = count * 0x1D;
    arg3[3] = count * 0x18;
    fn_80370F34();
    if (fn_80367D90(arg0, (s32 *) info, self->f214) != 0) {
        if (!(((Obj80439668 *)self->f1F4)->f48 & 0x440)) {
            if (((Obj80439668 *)self->f1F4)->f50 & 0x200020) {
                self->f21C = (self->f21C == 0);
            }
            if (((Obj80439668 *)self->f1F4)->f50 & 0x100010) {
                v = self->f220 == 0;
                self->f220 = v;
                if (v == 1) {
                    v = self->f224 + 1;
                    self->f224 = v;
                    if (v > 7) {
                        self->f224 = 1;
                    }
                }
            }
            if (((Obj80439668 *)self->f1F4)->f60 & 0xA00) {
                if (self->f214 != 0) {
                    self->f214--;
                    lbl_805709D8 = 0;
                    lbl_805709D4 = 0;
                    self->f218 = 1.0f;
                }
            }
            if (((Obj80439668 *)self->f1F4)->f60 & 0x20100) {
                f = self->f218;
                if (f > 0.100000001f) {
                    self->f218 = f - 0.100000001f;
                }
            }
            if (((Obj80439668 *)self->f1F4)->f60 & 0x10080) {
                self->f218 += 0.100000001f;
            }
            if (((Obj80439668 *)self->f1F4)->f48 & 1) {
                v = lbl_805709D8 + 8;
                if ((f32) info[4] * self->f218 - 256.0f >= (f32) v) {
                    lbl_805709D8 = v;
                }
            }
            if (((Obj80439668 *)self->f1F4)->f48 & 2) {
                v = lbl_805709D8 - 8;
                if (v >= 0) {
                    lbl_805709D8 = v;
                }
            }
            if (((Obj80439668 *)self->f1F4)->f48 & 4) {
                v = lbl_805709D4 + 8;
                if ((f32) info[3] * self->f218 - 256.0f >= (f32) v) {
                    lbl_805709D4 = v;
                }
            }
            if (((Obj80439668 *)self->f1F4)->f48 & 8) {
                v = lbl_805709D4 - 8;
                if (v >= 0) {
                    lbl_805709D4 = v;
                }
            }
        }
        w = self->f204 * 4;
        PRINT((f32) arg1, (f32) arg2, "[ Texture Info ]  %4d / %4d", info[1] + 1, info[0]);
        cx = arg1 + w;
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Size    : %8d", info[5]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Width   : %8d", info[3]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Height  : %8d", info[4]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "RefCount: %8d", info[2]);
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Env ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Trans  : %s", self->f21C != 0 ? "True" : "False");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Blend  : %s", fn_80367B64(self->f224));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Filter : %s", fn_80367C1C(self->f220));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Scale  : %5.2f", self->f218);
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Texture Format ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[6]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", fn_803678B0(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Pixel  : %-16s", fn_8036799C(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Order  : %-16s", fn_80367A20(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Buffer : %-16s", fn_80367AA4(info[6]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Special: %-16s", fn_80367AE4(info[6]));
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ SVR Format ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Value  : %-16x", info[7]);
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Color  : %-16s", ((void *(*)(u32))fn_80367B4C)(info[7]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Type   : %-16s", ((void *(*)(u32))fn_80367B58)(info[7]));
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Mipmap : %s", (info[7] >> 8) & 1 ? "True" : "False");
        arg2 += self->f204;
        PRINT((f32) arg1, (f32) arg2, "[ Other Info ]");
        arg2 += self->f204;
        PRINT((f32) cx, (f32) arg2, "Resident : %-14s", fn_80367C70(info[8]));
        fn_80369160(arg0, arg3[0] + arg3[2] + 0xA, arg3[1], lbl_805709D4, lbl_805709D8, info);
    }
#undef PRINT
}

void fn_80369160(Obj80438C08 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,void *arg5) {
 f32 fn_80381588(u32);
 f32 fn_80381560(s32);
 void fn_80362BB0(void*);
 void fn_803629C0(void*,s32);
 void fn_80362428(void*,s32,s32);
 
 TexturedQuadVertex v[4];
 f32 width,height;
 s32 h,w;
 s32 savedFlags;
 s32 mode,flags;
 s32 savedMode;
 T_fn_80369160_state_2 *state;
 width=arg0->f218*fn_80381588(((T_fn_8036888C_info *)arg5)->fC);
 height=arg0->f218*fn_80381588(((T_fn_8036888C_info *)arg5)->f10);
 w=(s32)(width>=256.0f?256.0f:width);
 h=(s32)(height>=256.0f?256.0f:height);
 if(arg3<0) arg3=0;
 if(arg4<0) arg4=0;
 if((f32)(arg3+w)>=width) arg3=width-(f32)w;
 if((f32)(arg4+h)>=height) arg4=height-(f32)h;
 v[0].x=arg1;v[0].y=arg2;v[3].x=v[0].x+w;v[3].y=v[0].y+h;
 v[0].u=fn_80381560(arg3)/width;
 v[0].v=fn_80381560(arg4)/height;
 v[3].u=fn_80381560(arg3+w)/width;
 v[3].v=fn_80381560(arg4+h)/height;
 v[1].u=v[0].u;v[2].u=v[3].u;v[1].v=v[3].v;v[2].v=v[0].v;
 v[1].x=v[0].x;v[2].x=v[3].x;v[1].y=v[3].y;v[2].y=v[0].y;
 v[0].z=v[1].z=v[2].z=v[3].z=-1.0f;
 v[0].color=v[1].color=v[2].color=v[3].color=-1;
 state=arg0->f120;
 savedMode=state->f4C;savedFlags=((T_fn_80369160_state *)state)->f4D&7;
 mode=arg0->f224;
 fn_80362BB0(arg0);
 ((T_fn_80369160_state *)arg0->f120)->f4C=mode;
 flags=arg0->f220;
 fn_80362BB0(arg0);
 state=arg0->f120;
 ((T_fn_80369160_state *)state)->f4D&=0xF8;
 ((QuadRenderFlags*)state)->mode=flags;
 fn_803629C0(arg0,((T_fn_8036888C_info *)arg5)->f24);
 fn_80362428(v,4,arg0->f21C);
 fn_80362BB0(arg0);
 ((T_fn_80369160_state *)arg0->f120)->f4C=savedMode;
 fn_80362BB0(arg0);
 state=arg0->f120;
 ((T_fn_80369160_state *)state)->f4D&=0xF8;
 ((QuadRenderFlags*)state)->mode=savedFlags;
}

s32 fn_80369468(Obj80438C08 *arg0) {
    void fn_80360E08(void);
    void fn_80360E0C(void);
    s32 fn_80360E10(void);
    void fn_80360E14(s32);
    void fn_80360E18(s32);
    void fn_80360E3C(void);
    void fn_80360EA0(void);
    s32 fn_80367E34(Obj80438C08 *);
    void fn_80368114(Obj80438C08 *, s32, s32, s32 *);
    void fn_80368624(Obj80438C08 *, s32, s32, s32 *);
    void fn_8036888C(void *, s32, s32, s32 *);
    M2C_UNK fn_8039F0F0(void *, ...);
    extern s32 lbl_805709A0;
    extern struct Obj *lbl_805709BC;
    s32 rect[4];
    s32 mode;
    s32 saved;
    s32 y;
    s32 x;
    s32 top;

    if (((u32)arg0->f4) & 0x40000000) return 0;
    if (M2C_FIELD(arg0->f1F4, u32 *, 0x4C) & 0x440) {
        arg0->f1F8 = arg0->f1F8 == 0;
    }
    if (arg0->f1F8 != 0) {
        fn_80367E34(arg0);
        saved = lbl_805709A0;
        lbl_805709A0 = (s32)arg0;
        mode = fn_80360E10();
        fn_80360E0C();
        fn_80360E3C();
        fn_80360E18(arg0->f204);
        fn_80360E14(arg0->f208);
        x = arg0->f1FC;
        y = arg0->f200;
        fn_8039F0F0("[ Page ] %2d / %2d", arg0->f210 + 1, 5, (f32)x, (f32)y);
        top = y + arg0->f204;
        switch (arg0->f210) {
        case 0: fn_80368114(arg0, x, top, rect); break;
        case 1: fn_80368424(arg0, x, top, rect); break;
        case 2: fn_8036858C(arg0, x, top, rect); break;
        case 3: fn_80368624(arg0, x, top, rect); break;
        case 4: fn_8036888C(arg0, x, top, rect); break;
        }
        rect[1] = arg0->f200;
        rect[3] += arg0->f204;
        fn_803680E0(arg0, rect);
        fn_80360EA0();
        if (mode != 0) fn_80360E0C();
        else fn_80360E08();
        ((S80367E34 *)arg0)->f28 = lbl_805709BC;
        ((struct DrawObj *)arg0)->draw(1);
        lbl_805709A0 = saved;
    }
    return 1;
}

s32 fn_8036965C(void *arg0) {
    s32 flag;

    flag = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !flag;
}

void fn_80369670(void) {
    M2C_UNK fn_8039BB6C(M2C_UNK);
    fn_8039BB6C(0);
}

s32 fn_80369678(void) {
    fn_80369670();
    return 1;
}

void *fn_8036981C(Obj80438A40 *arg0, s32 arg1);
void fn_80369898(void);
void fn_8036989C(void);
void fn_8035F48C();
void fn_8035DF74();
void fn_8035DF6C();
void *lbl_80438C20[8] = { 0, 0, (void *)fn_8036981C, (void *)fn_80369898, (void *)fn_8036989C, (void *)fn_8035F48C, (void *)fn_8035DF74, (void *)fn_8035DF6C };

s32 fn_8036969C(void) {
    return 1;
}

void *fn_803696A4(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_803698A0(void *, u8 *);

    fn_8035F2E4(arg0, 0);
    ((Obj80438C20 *)arg0)->f10 = (u8 *)lbl_80438C20;
    fn_803698A0(arg0, (u8 *)lbl_80438C20);
    if (((s32)((Obj80438C20 *)arg0)->f4) & 0x40000000) {
        return arg0;
    }
    ((Obj80438C20 *)arg0)->f1C = 0;
    /* hack: the volatile read makes the target reload the flags word after the 0x1C store (`|=` reuses the
       earlier load, 4 bytes shorter) */
    ((Obj80438C20 *)arg0)->f4 = (s32) (M2C_FIELD(arg0, volatile s32 *, 4) | 0x20000000);
    return arg0;
}

#pragma global_optimizer off /* needed for the target's code (pmin-verified) */
void *fn_80369714(Obj80438C20 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8035F2E4(void *, s32);
    void fn_803698A0(void *, u8 *);
    s32 fn_80387FCC(void *, s32);
    s32 fn_80388290(void *);
    void fn_80369D3C(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    s32 state;

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = (u8 *)lbl_80438C20;
    fn_803698A0(arg0, (u8 *)lbl_80438C20);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (fn_80387FCC((u8 *) arg0 + 0x3C, arg0->f20) == 0) {
        arg0->f4 |= 0x40000000;
        fn_8036A57C(3, 0x4D);
        return arg0;
    }
    state = fn_80388290((u8 *) arg0 + 0x3C);
    if (state == 3) {
        fn_80369D3C(arg0, 2);
    } else if (state == 4) {
        fn_80369D3C(arg0, 4);
    }
    if (state == 4 && arg2 == 6) {
        fn_80369D3C(arg0, arg2);
    }
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *fn_8036981C(Obj80438A40 *arg0, s32 arg1) {
    M2C_UNK fn_803880F0(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f10 = (u8 *)lbl_80438C20;
        if (((s32)arg0->f4) & 0x20000000) {
            fn_803880F0((s8 *) arg0 + 0x3C);
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80369898(void) {

}

void fn_8036989C(void) {

}

void fn_803698A0(void *arg0, u8 *arg1);

void fn_80369D3C(void *arg0, s32 arg1);

M2C_UNK fn_8035F3D4(void *, s32);

void * fn_8036E988(void *arg0);

u8 lbl_80439320[];

s32 fn_80370F34(void);

s32 fn_80370F80(s32 arg0);

void * fn_80372FA8(void);

s32 fn_80374F9C(const s32 *arg0);

s32 fn_80374FE0(void *arg0);

f32 fn_80381560(s32 arg0);

f32 fn_80381588(u32 arg0);

u64 fn_80382C50(void);

u64 fn_80382C54(u64 arg0);

