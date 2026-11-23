/* Functions from 0x8004F900 to 0x8004FE04, a part of text_8004F900.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_T_Obj803E67B8_2C_4: what T_Obj803E67B8_2C.f4 points to (struct conversion, step 5) */
#define T_T_Obj803E67B8_2C_4_MEMBERS \
    u32 f0; \
    void *f4;
typedef struct T_T_Obj803E67B8_2C_4 { T_T_Obj803E67B8_2C_4_MEMBERS } T_T_Obj803E67B8_2C_4;
/* T_T_Obj803E67B8_2C_0: what T_Obj803E67B8_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E67B8_2C_0_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct T_T_Obj803E67B8_2C_0 { T_T_Obj803E67B8_2C_0_MEMBERS } T_T_Obj803E67B8_2C_0;
/* T_Obj803E67B8_2C: what Obj803E67B8.f2C points to (struct conversion, step 5) */
#define T_Obj803E67B8_2C_MEMBERS \
    struct T_T_Obj803E67B8_2C_0 *f0; \
    struct T_T_Obj803E67B8_2C_4 *f4; \
    u32 f8;
typedef struct T_Obj803E67B8_2C { T_Obj803E67B8_2C_MEMBERS } T_Obj803E67B8_2C;
/* Obj803E67B8: vtable lbl_803E67B8 (auto/text_8004F900.c); ctor/dtor fn_8004F900; alloc size 0x64 */
#define Obj803E67B8_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct T_Obj803E67B8_2C *f2C; \
    struct Obj803E67B8_f30 *f30; \
    f32 f34; \
    u8 f38[0x2C];
typedef struct Obj803E67B8 { Obj803E67B8_MEMBERS } Obj803E67B8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E67B8_f30 Obj803E67B8_f30;
typedef struct T_fn_8004FAA0_node T_fn_8004FAA0_node;
typedef struct T_fn_8004FD2C_p T_fn_8004FD2C_p;
#define Obj803E67B8_f30_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct Obj803E67B8_f30 { Obj803E67B8_f30_MEMBERS };
#define T_fn_8004FAA0_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8004FAA0_node { T_fn_8004FAA0_node_MEMBERS };
#define T_fn_8004FD2C_p_MEMBERS \
    u32 f0; \
    struct T_fn_8004FD2C_p *f4;
struct T_fn_8004FD2C_p { T_fn_8004FD2C_p_MEMBERS };
extern void *lbl_803E67B8[16];
extern const f32 lbl_805714C0[1];

/* float constants named at their pool position */
#pragma explicit_zero_data on
extern const f32 lbl_805714C0[1] = {0.0f};

M2C_UNK fn_8037EAF8(void*,void*,f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

s32 fn_8000D7B8(s32 arg0);

void fn_8000D82C(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);



void *fn_8004F900(Obj803E67B8 *arg0, void *arg1, s32 arg2, s32 arg3) {
 void *fn_80022978(void *, void *, s32, s32);
 void fn_8037E2BC(void *);

 u32 x;
 u32 **p;
 fn_80022978(arg0, arg1, arg2, arg3);
 arg0->f4=lbl_803E67B8;
 fn_8037E2BC(arg0->f38);
 fn_80022E60(arg0);
 p=(u32**)arg0->f2C;
 x=*p[0];
 if(ABDA_SWAP32(x)<1U) { arg0->f0|=0x40000000; return arg0; }
 x=*p[1];
 if(ABDA_SWAP32(x)<2U) { arg0->f0|=0x40000000; return arg0; }
 arg0->f30 = 0;
 arg0->f34=lbl_805714C0[0];
 return arg0;
}

void *fn_8004F9D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x38, -1);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8004FA38(void *arg0, void *arg1, M2C_UNK arg2) {
    Obj803E67B8 *ptr;

    ptr = (Obj803E67B8 *)fn_8001BB14(0x64);
    if (ptr != NULL) {
        fn_8004F900(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8004FA98(void) {
    return 0x2C6;
}

typedef struct T_fn_8004FAA0_offset {
    void* f0;
} T_fn_8004FAA0_offset;
void fn_8004FAA0(Obj803E67B8 *arg0) {
void fn_8037ED84(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_8037E458(void *,void *,u32);

u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
arg0->f30=(Obj803E67B8_f30 *)arg0->f1C;
while(arg0->f30 && fn_80022E70(arg0->f30))
arg0->f30=(Obj803E67B8_f30 *)arg0->f30->f1C;
if(arg0->f30){
count=ABDA_SWAP32(arg0->f2C->f4->f0);
buffer=((u8*(*)(u32))fn_8000D7B8)(count*0x58);
if(buffer){
time=lbl_805714C0[0];
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++){
T_T_Obj803E67B8_2C_4 *table=arg0->f2C->f4;
T_fn_8004FAA0_node *node = (T_fn_8004FAA0_node *)(((T_fn_8004FAA0_offset *)((u8*)table->f4+offset))->f0);
entry=node->f4;
fn_8037ED84(out,time,SwapF32p_8004747C(entry+1),lbl_805714C0[0],lbl_805714C0[0],SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6));
time+=SwapF32p_8004747C(entry);
}
fn_8037E458(arg0->f38,buffer,count);
((void(*)(void*))fn_8000D82C)(buffer);
arg0->f0|=0x10000000;
return;
}
}
arg0->f0|=0x40000000;
}

void fn_8004FC84(Obj803E67B8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    f32 sp8[4];
    u32 raw;

    if ((arg0->f0 & 0x40000000) == 0) {
        raw = arg0->f2C->f8;
        fn_8037EAF8(arg0->f38, sp8, fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        arg0->f34 = sp8[0];
    }
}

void fn_8004FCEC(Obj803E67B8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8004FD2C(Obj803E67B8 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    T_fn_8004FD2C_p *p;
    Obj803E5180V *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = arg0->f2C->f0->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = (T_fn_8004FD2C_p *)(*(void **)((u8 *) arg0->f2C->f0->f4 + off));
        p = p->f4;
        val = p->f0;
        obj = (Obj803E5180V *)arg0->f30;
        obj->m800233D8( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
        off += 4;
        i += 1;
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E67B8-0x803E67F8 */
void *lbl_803E67B8[16] = {
    0, 0, &fn_8004F9D0, &fn_8004FAA0,
    &fn_8004FC84, &fn_80022C44, &fn_8004FCEC, &fn_8004FD2C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
