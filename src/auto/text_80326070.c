/* Functions from 0x80326070 to 0x80326334, a part of text_80325114.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80326230: first parameter of fn_80326230 */
#define S80326230_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S80326230 { S80326230_MEMBERS } S80326230;
/* Obj80423E68: vtable lbl_80423E68 (auto/text_80326070.c); ctor/dtor fn_80326070 */
#define Obj80423E68_MEMBERS \
    void *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    u8 p18[0x10]; \
    u8 f28;
typedef struct Obj80423E68 { Obj80423E68_MEMBERS } Obj80423E68;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetTree80326_cast T_SetTree80326_cast;
typedef struct T_fn_80326070_arg1 T_fn_80326070_arg1;
typedef struct T_fn_80326070_insert T_fn_80326070_insert;
#define T_SetTree80326_cast_MEMBERS \
    u8 p0[0xF4]; \
    s32 fF4;
struct T_SetTree80326_cast { T_SetTree80326_cast_MEMBERS };
#define T_fn_80326070_arg1_MEMBERS \
    u8 p0[0x18]; \
    u16 f18;
struct T_fn_80326070_arg1 { T_fn_80326070_arg1_MEMBERS };
#define T_fn_80326070_insert_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8;
struct T_fn_80326070_insert { T_fn_80326070_insert_MEMBERS };

extern void *lbl_80423E88[2];

void *fn_80326180();

void *lbl_80423E68[3] = { &lbl_80423E88, 0, &fn_80326180 };
char lbl_80423E74[] = "nw4hbm::lyt::Group";
void *lbl_80423E88[2] = { &lbl_80423E74, 0 };

s32 MEMAllocFromAllocator(s32,s32);

int fn_803311B0();
#pragma cplusplus on

extern s32 lbl_804E73B8[];

struct VObj80326 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(s32);
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual s32 s11(u32);
    virtual void s12(u32, s32);
    virtual void *s13(s32, s32);
    virtual void *s14(s32, s32);
    virtual void s15(s32, s32);
    virtual void s16(s32, s32);
    virtual void s17();
    virtual void s18(s32, s32);
    virtual void s19();
    virtual void s20(s32, s32, s32);
};
static inline void *Lookup80326(void *obj, s32 key) { return ((VObj80326 *)obj)->s13(key, 1); }

extern "C" {
void fn_8000D810(void *);
M2C_UNK MEMFreeToAllocator(s32, s32);

M2C_UNK fn_803310D0(void *, s32);

}

extern "C" M2C_UNK fn_80331160(void *, void **);

struct DtorObj8032 {
    virtual ~DtorObj8032();
};

#pragma cplusplus off

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *memcpy(void *, const void *, unsigned long);

void *fn_80326070(Obj80423E68 *arg0, T_fn_80326070_arg1 *arg1, void *arg2) {
s32 MEMAllocFromAllocator(s32,s32);
int fn_803311B0();
extern void *lbl_80423E68[];
void *end;
void *list;
s32 offset;
u8 *entries;
s32 i;
void *value;
T_fn_80326070_insert *node;
void *insert;
arg0->f4=0;
arg0->f0=lbl_80423E68;
arg0->f8=0;
arg0->fC=0;
arg0->f10=(u8*)arg0+0x10;
arg0->f14=(u8*)arg0+0x10;
arg0->f28=0;
memcpy((u8*)arg0+0x18,(u8*)arg1+8,0x10);
entries=(u8*)arg1+0x1C;
for(i=0,offset=0;i<arg1->f18;offset+=0x10,i++) {
value=Lookup80326(arg2,(s32)(entries+offset));
if((s32)value!=0) {
node=(void*)MEMAllocFromAllocator(lbl_804E73B8[0],0xC);
if((s32)node!=0) {
insert=node;
if((s32)node!=0) { node->f0=0; node->f4=0; }
node->f8=value;
list=(u8*)arg0+0xC;
end=(u8*)arg0+0x10;
fn_803311B0(list,&end,insert);
}
}
}
return arg0;
}
void *fn_80326180(struct { void *vtbl; u8 pad[8]; u32 size; void *head; } *arg0, s32 arg1) {
    extern void *lbl_80423E68[];
    void fn_8000D810();
    M2C_UNK fn_803310D0(void *, s32);
    M2C_UNK MEMFreeToAllocator(s32, s32);
    struct It { void *p; } it, end, pos;
    void *cur;

    if (arg0) {
        arg0->vtbl = lbl_80423E68;
        it.p = arg0->head;
        end.p = &arg0->head;
        while (it.p != end.p) {
            cur = it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160(&arg0->size, &pos.p);
            MEMFreeToAllocator(lbl_804E73B8[0], (s32) cur);
        }
        if (&arg0->size) {
            fn_803310D0(&arg0->size, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_80326230(S80326230 *arg0, s32 arg1) {
    struct It { void *p; } it, end, pos;
    u8 *cur;
    DtorObj8032 *obj;

    if (arg0) {
        it.p = arg0->f4;
        end.p = (u8 *) arg0 + 4;
        while (it.p != end.p) {
            cur = (u8 *) it.p;
            it.p = M2C_FIELD(it.p, void **, 0);
            pos.p = cur;
            fn_80331160(arg0, &pos.p);
            if (cur[0x24] == 0) {
                obj = (DtorObj8032 *) (cur - 4);
                obj->~DtorObj8032();
                MEMFreeToAllocator(lbl_804E73B8[0], (s32) obj);
            }
        }
        if (arg0) {
            fn_803310D0(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_80326300(s32 arg0, s32 arg1) {
    s32 sp8;

    sp8 = arg0 + 4;
    fn_803311B0(arg0, &sp8, arg1 + 4);
}

