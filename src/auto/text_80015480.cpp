/* Functions from 0x80015480 to 0x8001595C, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80015350.h"
#include "cls/Obj80439668.h"

extern "C" {
typedef struct Str803B7268 { char s0[0x15]; char s15[0x1A]; char s2F[0x20]; char s4F[0x1B]; char s6A[0x1C]; char s86[0x2]; } Str803B7268; /* lbl_803B7268: string pool, one object */
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S80015954: first parameter of fn_80015954 */
#define S80015954_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80015954 { S80015954_MEMBERS } S80015954;
/* S80016094: first parameter of fn_80016094 */
#define S80016094_MEMBERS \
    u8 p0[0x44]; \
    void *f44;
typedef struct S80016094 { S80016094_MEMBERS } S80016094;
/* Obj803DFCF0: vtable lbl_803DFCF0 (auto/text_800147A0.c); ctor/dtor fn_80015480, fn_80015504; base Obj803DFE00 */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    struct Entry80015574 *f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct Obj803DFCF0 { Obj803DFCF0_MEMBERS } Obj803DFCF0;
/* Obj803DFD28: vtable lbl_803DFD28 (auto/text_800147A0.c); ctor/dtor fn_80015DA8, fn_80015E3C; alloc size 0x48; base Obj803DFE00 */
#define Obj803DFD28_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44;
typedef struct Obj803DFD28 { Obj803DFD28_MEMBERS } Obj803DFD28;
/* pointee structs (pointer analysis, s58) */
typedef struct T_80015480_0 T_80015480_0;
#define T_80015480_0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14;
struct T_80015480_0 { T_80015480_0_MEMBERS };
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803DFCF0[14];
extern void *lbl_803DFD28[14];

f32 fn_803A10FC(void*,void*);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

extern const s32 lbl_803B7130[6];

extern const Str803B7268 lbl_803B7268;
typedef struct Entry80015574 { const char *name; void *(*create)(void *); } Entry80015574;

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 fn_8037F7C4(void *);

extern const f32 lbl_80570E98[];

void *memset(void *, int, unsigned long);

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

f32 fn_8000D5EC(void);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

void fn_8000DFA8(void);

void fn_8000E96C(void);

void fn_8000E998(void);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

s32 fn_8000F1C8(void);

s32 fn_8000FBB0(s32 arg0);

s32 fn_8000FC10(void);

s32 fn_8000FC7C(s32 arg0);

s32 fn_8000FCC0(s32 arg0);

s32 fn_8000FD38(void);

void fn_800106AC(void);

void fn_800106B0(void);

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

M2C_UNK fn_800147A0();

void * fn_8001480C(Obj803DFCB0 *arg0, s32 arg1);

void * fn_80014850(Obj803DFCB0 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);

void fn_800148F4(void *arg0,void *arg1);
void fn_800148F4(void *arg0,void *arg1);

ListNode214 * fn_80014AC0(ListNode214 *arg0, s32 arg1);

void fn_80014B64(void);
void fn_80014B64(void);

s32 fn_80014B68(Obj803DFCB0 *arg0, s32 arg1, f32 farg0);
s32 fn_80014B68(Obj803DFCB0 *arg0, s32 arg1, f32 farg0);
M2C_UNK fn_80014C50(Obj803DFCB0 *arg0);
M2C_UNK fn_80014C50(Obj803DFCB0 *arg0);

#pragma push
#pragma global_optimizer off
extern const f32 lbl_80570E98[1];

void fn_80014CDC(Obj803DFCB0 *arg0);
#pragma pop
s32 fn_80014E60(void *ptr);
s32 fn_80014E60(void *ptr);

void fn_80014F44(void *arg0);
void fn_80014F44(void *arg0);

void fn_80014FB4(Obj803DFCB0 *arg0);

u64 fn_800152F4(void *arg0);

s32 fn_80015330(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
f32 fn_80015350(S80015350 *arg0, s32 arg1);
#pragma pop

void *fn_80015480(Obj803DFCF0 *arg0) {
    M2C_UNK fn_800177E8(void *);

    fn_800177E8(arg0);
    arg0->f10 = lbl_803DFCF0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f0 = 0x52455053;
    arg0->f34 = 1;
    return arg0;
}

void *fn_80015504(Obj803DFCF0 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80015570(Obj803DFCF0 *, void *);

    if (arg0 != 0) {
        arg0->f10 = lbl_803DFCF0;
        fn_80015570(arg0, lbl_803DFCF0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80015570(Obj803DFCF0 *unused0, void * unused1) {

}

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void *lbl_803DFCB0[6];

void fn_80015574(Obj803DFCF0 *arg0) {
void fn_8001741C(void);
void fn_800173EC(void);
M2C_UNK fn_8000ECA8(const void *, ...);
void fn_80010E90(s32,s32);
void *fn_803ABBE4(void *, u32, void *);

 u32 index;
 if (arg0->f34==0 && arg0->f38==0) return;
 if (!((void *)arg0->f40)) return;
 if (arg0->f54==2) return;
 index=arg0->f5C;
 switch(arg0->f50) {
 case 0: fn_8001741C(); arg0->f50=1;
 case 1:
 if(arg0->f40[index].name)
 fn_8000ECA8(lbl_803B7268.s0,arg0->f40[index].name);
 else fn_8000ECA8(lbl_803B7268.s15);
 if(arg0->f40[index].create) {
 ((void **)arg0->f48)[index]=arg0->f40[index].create(arg0->f3C);
 T_80015480_0 *vT_80015480_0 = (T_80015480_0 *)((void **)arg0->f48)[index];
 ((u32 *)arg0->f4C)[index]=vT_80015480_0->f14;
 } else { fn_8000ECA8(lbl_803B7268.s2F); arg0->f50=3; break; }
 arg0->f50=2;
 case 2:
 T_80015480_0 *vT_80015480_02 = (T_80015480_0 *)((void **)arg0->f48)[index]; if(vT_80015480_02->f4&0x20000000) {
 fn_8000ECA8(lbl_803B7268.s4F); arg0->f50=3;
 } break;
 case 3:
 if((arg0->f5C=index+1)>=((u32)arg0->f44)) {
 arg0->f54=1; fn_800173EC(); arg0->f50=4;
 } else arg0->f50=1;
 break;
 case 5:
 if(!((u32)arg0->f44)) {arg0->f50=8; break;}
 arg0->f64=((u32)arg0->f44)-1;
 arg0->f50=6;
 case 6:
 ((VTask**)arg0->f48)[arg0->f64]->v11();
 if(arg0->f40[arg0->f64].name)
 fn_8000ECA8(lbl_803B7268.s0,arg0->f40[arg0->f64].name);
 else fn_8000ECA8(lbl_803B7268.s15);
 arg0->f50=7;
 case 7:
 if(fn_803ABBE4(arg0->f3C,((u32 *)arg0->f4C)[arg0->f64],arg0->f3C)) break;
 fn_8000ECA8(lbl_803B7268.s6A);
 if(--arg0->f64>=0) {arg0->f50=6; break;}
 if(arg0->f48) fn_80010E90(arg0->f48,0);
 arg0->f48=0;
 if(arg0->f4C) fn_80010E90(arg0->f4C,0);
 arg0->f4C=0;
 arg0->f50=8;
 case 8:
 ((VTask *)arg0)->v11();
 arg0->f50=9; break;
 }
}

s32 fn_80015868(Obj803DFCF0 *arg0, s32 arg1, s32 *arg2) {
if (arg0->f34 && arg2 && arg1 && !arg0->f38) {
arg0->f3C= (void *)(arg1);
arg0->f40= (Entry80015574 *)(s32)(arg2);
while(*arg2) {
arg2+=2;
arg0->f44++;
}
if(arg0->f44) {
arg0->f48=fn_80010E2C(arg0->f44*4,0);
memset(((void *)arg0->f48),0,arg0->f44*4);
arg0->f4C=fn_80010E2C(arg0->f44*4,0);
memset(((void *)arg0->f4C),0,arg0->f44*4);
} else {
arg0->f48=0;
arg0->f4C=0;
}
arg0->f38=1;
return 1;
}
return 0;
}

s32 fn_80015954(S80015954 *arg0) {
    return arg0->f54;
}

void fn_8001595C(void);

s32 fn_80015970(s32 a,s32 b);

void fn_80015A54(void);

void fn_803B0F10(void);
void fn_803AB6AC(s32);
void fn_803AB704(s32);
void fn_800BC71C(void);
void fn_8035FCF4(u32);
s32 fn_80015A9C(void);

void fn_80015CE4(void);

void fn_80015D90(void);

void * fn_80015DA8(Obj803DFD28 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_80015DA8(Obj803DFD28 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80015F04(Obj803DFD28 *arg0);
void fn_80016094(S80016094 *arg0);
void fn_80016094(S80016094 *arg0);

void fn_800160A8(s32 arg0);
void fn_800160A8(s32 arg0);

s32 fn_800160B0(void);

void fn_800160B8(s32 arg0);

s32 fn_800160C0(void);

s32 fn_800160C8(void);

void fn_800160D0(s32 arg0);

void * fn_800160D8(void *arg0, s32 arg1, s32 arg2);

s32 fn_80017BB0(void);

s32 fn_80016904(void *arg0);

void fn_800169C8(void *arg0);

s32 fn_800169EC(void *arg0);

extern s32 lbl_8043B210[24];

void fn_800173EC(void);

void fn_8001741C(void);

void fn_8001743C(void);

M2C_UNK fn_800177E8(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFCC8-0x803DFD60 */
void *lbl_803DFCF0[14] = {
    0, 0, &fn_80015504, &fn_803ABC60,
    &fn_803ABC64, &fn_80015574, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
extern void *lbl_803DFD28[14];

extern f32 lbl_8056EC60;
extern s32 lbl_8056EC64;

extern const u8 lbl_803B70A0[144];
extern const s32 lbl_803B7130[6];
extern const Unk80015350Entry lbl_803B7148[12];
extern const Str803B7268 lbl_803B7268 = { "[Gnk]Permanence : %s", "[Gnk]Permanence : unknown", "[Gnk]No startup function, skip.", "[Gnk]Permanence...Started.", "[Gnk]Permanence...Finished.", "" };

} /* extern "C" */
