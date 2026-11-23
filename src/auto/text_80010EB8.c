/* Functions from 0x80010EB8 to 0x80011318, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80439648.h"
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of fn_80010EB8, fn_80010EF4, fn_80010F94, fn_80011094, fn_80010FF0 */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80011194: first parameter of fn_80011194 */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80010EF4_p T_fn_80010EF4_p;
typedef struct T_fn_80010F94_arg1 T_fn_80010F94_arg1;
typedef struct T_fn_80010FF0_e T_fn_80010FF0_e;
typedef struct T_fn_80010FF0_node T_fn_80010FF0_node;
typedef struct T_fn_80011094_node T_fn_80011094_node;
typedef struct T_fn_80011094_tail T_fn_80011094_tail;
typedef struct T_fn_80011194_node T_fn_80011194_node;
typedef struct T_fn_80011194_node_f8 T_fn_80011194_node_f8;
#define T_fn_80010EF4_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    struct T_fn_80010EF4_p *fC;
struct T_fn_80010EF4_p { T_fn_80010EF4_p_MEMBERS };
#define T_fn_80010F94_arg1_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_80010F94_arg1 { T_fn_80010F94_arg1_MEMBERS };
#define T_fn_80010FF0_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80010FF0_e { T_fn_80010FF0_e_MEMBERS };
#define T_fn_80010FF0_node_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80010FF0_node { T_fn_80010FF0_node_MEMBERS };
#define T_fn_80011094_node_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
struct T_fn_80011094_node { T_fn_80011094_node_MEMBERS };
#define T_fn_80011094_tail_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_80011094_tail { T_fn_80011094_tail_MEMBERS };
#define T_fn_80011194_node_MEMBERS \
    s32 f0; \
    u32 f4; \
    struct T_fn_80011194_node_f8 *f8; \
    struct T_fn_80011194_node *fC;
struct T_fn_80011194_node { T_fn_80011194_node_MEMBERS };
#define T_fn_80011194_node_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    s32 fC; \
    struct T_fn_80011194_node_f8 *f10;
struct T_fn_80011194_node_f8 { T_fn_80011194_node_f8_MEMBERS };

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

s32 fn_800160C8(void);

M2C_UNK fn_8037D388(s32, s32, s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * fn_8000D61C(s32 arg0, s32 arg1);
void * fn_8000D6A8(void);

void * fn_8000D6B8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

void fn_80010CC0(u32 arg0);

M2C_UNK * fn_80010D10(void);

s32 fn_80010D1C(s32 arg0);

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80010EB0(void);

#pragma cplusplus off
void * fn_80010EB8(S80010EB8 *arg0);
#pragma cplusplus reset
void *fn_80010EB8(S80010EB8 *arg0) {
    s32 fn_80011560(void);

    arg0->f0 = 0;
    arg0->f4 = fn_80011560();
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_80010EF4(S80010EB8 *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_80010EF4(S80010EB8 *arg0, s32 arg1) {
    s32 fn_8000D810(void *);
    M2C_UNK fn_80010F94(S80010EB8 *, T_fn_80010F94_arg1 *);
    M2C_UNK fn_8037D388(s32, s32, s32);
    T_fn_80010EF4_p *p;
    void *next;

    if (arg0 != 0) {
        if (arg0->f4 != 0) {
            p = ((void*)arg0->f0);
            while (p != NULL) {
                next = p->fC;
                fn_80010F94((S80010EB8 *)((long)arg0), (T_fn_80010F94_arg1 *)p->f8);
                fn_8037D388(arg0->f4, (s32) p, 0);
                p = next;
            }
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return (long)arg0;
}

M2C_UNK fn_80010F94(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1);

#pragma cplusplus off
M2C_UNK fn_80010F94(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1);
#pragma cplusplus reset
M2C_UNK fn_80010F94(S80010EB8 *arg0, T_fn_80010F94_arg1 *arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 next;

    if (arg0->f4 != 0) {
        while (arg1 != 0) {
            next = arg1->f10;
            fn_8037D388(arg0->f4, (long)arg1, 0);
            arg1 = (T_fn_80010F94_arg1 *)next;
        }
    }
}

#pragma cplusplus off
void fn_80010FF0(S80010EB8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80010FF0(S80010EB8 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 node;
    T_fn_80010FF0_e *e;
    s32 next;

    if (arg0->f4 != 0) {
        node = arg0->f0;
        e = (T_fn_80010FF0_e *)fn_8037D2CC(arg0->f4, 0x10, 0);
        e->f0 = arg1;
        e->f4 = arg2;
        e->f8 = 0;
        e->fC = 0;
        if (node == 0) {
            arg0->f0 = (long)e;
        } else {
            for (; (next = ((T_fn_80010FF0_node *)node)->fC) != 0; node = next) {
            }
            ((T_fn_80010FF0_node *)node)->fC = (long)e;
        }
    }
}

#pragma cplusplus off
void fn_80011094(S80010EB8 *arg0);
#pragma cplusplus reset
void fn_80011094(S80010EB8 *arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
s32 node; T_fn_80011094_tail *tail; T_fn_80011094_tail *e; s32 item;
if (arg0->f4) {
for(node=arg0->f0;node;node=((T_fn_80011094_node *)node)->fC) {
fn_80010F94((S80010EB8 *)((long)arg0),(T_fn_80010F94_arg1 *)(((T_fn_80011094_node *)node)->f8));
((T_fn_80011094_node *)node)->f8=0;
}
for(node=arg0->f0;node;node=((T_fn_80011094_node *)node)->fC) {
tail=(T_fn_80011094_tail *)(((T_fn_80011094_node *)node)->f8);
for(item=fn_8037D4B4(((T_fn_80011094_node *)node)->f0,0);item;item=fn_8037D1A4(item,0)) {
e=(T_fn_80011094_tail *)fn_8037D2CC(arg0->f4,20,0);
e->f0=item;
e->f4=fn_8037D184(item,0);
e->f8=fn_8037D194(item,0);
e->fC=0;
e->f10=0;
if(!tail) {((T_fn_80011094_node *)node)->f8=(long)e;tail=(T_fn_80011094_tail *)((long)e);}
else {tail->f10=(long)e;tail=(T_fn_80011094_tail *)((long)e);}
}
}
}
}

#pragma cplusplus off
void fn_80011194(S80011194 *arg0);
#pragma cplusplus reset
void fn_80011194(S80011194 *arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
extern const char lbl_803B40A8[];
u32 size;
T_fn_80011194_node_f8 *entry;
T_fn_80011194_node_f8 *check;
T_fn_80011194_node *node;
s32 item;
s32 found;
s32 changed;
if(arg0->f4!=0) {
for(node=arg0->f0;node;node=node->fC) {
fn_8000ECA8(lbl_803B40A8,node->f4);
changed=0;
for(item=fn_8037D4B4(node->f0,0);item;item=fn_8037D1A4(item,0)) {
entry=node->f8;
found=0;
while(entry) {
if(entry->f0==(u32)item && entry->f4==(u32)fn_8037D184(item,0) && entry->f8==(u32)fn_8037D194(item,0)) {
found=1;entry->fC=1;break;
}
entry=entry->f10;
}
if(!found) {
changed=1;
size=fn_8037D184(item,0);
fn_8000ECA8(lbl_803B40A8+0x14,fn_8037D194(item,0),item,size);
}
}
for(check=node->f8;check;check=check->f10) {
if(check->fC==0) {
changed=1;
fn_8000ECA8(lbl_803B40A8+0x45,check->f8,((s32)check->f0),check->f4);
}
check->fC=0;
}
if(!changed)fn_8000ECA8(lbl_803B40A8+0x76);
}
}
}

s32 fn_80011318(s32 arg0);

#pragma push

#pragma pop

#pragma push

#pragma pop
s32 fn_80011560(void);

#pragma push

#pragma pop

#pragma push

#pragma pop

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

const char lbl_803B40A8[136] = 
    "[Gnk]%s Checking...\0"
    "[Gnk][Err](Leak)Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk][War]/Lost/Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk]...OK.\0\0\0\0\0\0";
