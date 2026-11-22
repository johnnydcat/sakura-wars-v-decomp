/* Functions from 0x8016678C to 0x801682DC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

void fn_80164F2C(void *, void *, s32);

typedef struct { u32 v[8]; } Params673B4;

extern const Params673B4 lbl_803C0B18;

void *fn_8019F284(void *, s32);

extern void *lbl_8056FFBC;

static inline void FinishStage66BF0(void *arg0, void *sub) {
    u8 busy;
    void *obj;
            busy = 0;
            obj = M2C_FIELD(sub,void **,0x8C);
            if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
                busy = 1;
            }
            if (busy == 0) {
                if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)) == NULL ||
                    (M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(obj, s32 *, 0x198)), u32 *, 0x54) & 0x100000)) {
                    M2C_FIELD(obj, u32 *, 4) &= ~0x10;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 9;
}

typedef struct { s32 zero, owner, id; f32 value; s32 enabled, tail; } Event6678C;
extern void *lbl_804034D0[];
extern const char lbl_803C0B38[];

extern void *lbl_8056FFB0;

extern void *lbl_8056FF40;
s32 fn_80188764();

M2C_UNK fn_801C8D28(void *);

#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" void fn_80166118(s32);

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};

extern "C" M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
struct VSlot1 {
    virtual void slot0();
    virtual void slot1(s32);
};

extern "C" s32 fn_8014BFF0(void *);
extern "C" void fn_8014B810(void *, s32, s32, s32);
extern "C" void fn_801660D4(s32);
extern "C" void fn_8019E6A8(void *);
extern "C" s32 fn_801CD584(s32);
extern "C" void fn_801A2E48(void *, s32, s32, f32);
extern "C" void fn_801A302C(void *, s32);
extern "C" void fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" s32 fn_8001B544(s32);
extern "C" void fn_80186400(void *, f32, f32);
extern "C" void fn_801C3994(void *, f32, f32);
extern "C" void fn_80167294(void *);
extern "C" void fn_80167B3C(void *);
extern "C" void fn_80167D9C(void *);
extern "C" void fn_80167E58(void *);
struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};

extern void *lbl_8056FF88;

extern "C" s32 fn_801C113C(void *);

extern "C" void fn_8039E270(void *, s32);

#pragma cplusplus off

void fn_801652EC(void *arg0, void *arg1, s32 arg2);

s32 fn_801661D0(s32 arg0);

s32 fn_80166244(s32 arg0);

void *fn_8016678C(void *arg0) {
void fn_8014B41C(void *);
void fn_8019E74C(void *, void *);
s32 fn_801C0B18(s32);
Event6678C a, b, c;
s32 owner;
fn_8014B41C(arg0);
M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804034D0);
M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_804034D0) + 0x38;
M2C_FIELD(arg0, s32 *, 0) = 0x43544153;
M2C_FIELD(arg0, s32 *, 0x4C) = 0;
M2C_FIELD(arg0, s32 *, 0x50) = 0;
M2C_FIELD(arg0, s32 *, 0x194) = 0;
M2C_FIELD(arg0, s32 *, 0x198) = 0;
M2C_FIELD(arg0, s32 *, 0x19C) = 0;
owner = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x64);
switch(fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68))) {
case 0:
if(lbl_8056FFB0) { a.zero=0; a.owner=owner; a.id=0x114; a.value=20.0f; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); } break;
case 1:
if(lbl_8056FFB0) { b.zero=0; b.owner=owner; b.id=0x115; b.value=20.0f; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); } break;
case 2:
if(lbl_8056FFB0) { c.zero=0; c.owner=owner; c.id=0x116; c.value=20.0f; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); } break;
}
fn_8000ECA8(((char *)lbl_803C0B38));
return arg0;
}

void *fn_801668F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8016694C(void *arg0) {
    extern const char lbl_803C0B38[];
    VChild *child;

    fn_8000ECA8(((char *)((char *)lbl_803C0B38)) + 0x23);
    child = M2C_FIELD(arg0, VChild **, 0x194);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x194) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0x198);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x198) = NULL;
    }
    child = M2C_FIELD(arg0, VChild **, 0x19C);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x19C) = NULL;
    }
    fn_80166118(4);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
#pragma opt_propagation off
#pragma optimize_for_size on

void fn_80166A08(void *arg0) {
void fn_80167F00(void *,s32);
s32 fn_801680F0(void *);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern void *lbl_8056FF40;
 
 s32 n;
 void *self=arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 void *input;
 if((M2C_FIELD(self,u32*,4)&0x40000000) || M2C_FIELD(self,s32*,0x4C)==9) return;
 if(M2C_FIELD(self,s32*,0x4C)!=5) return;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { input=lbl_8056FF40; mask=0x100000; bits=M2C_FIELD(input,u32*,0x84)&(mask+16); v=bits ? 1 : 0; }
 if(v){if(fn_801680F0(self)){M2C_FIELD(self,u32*,0x18)|=0x08000000;}return;}
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020ULL)!=0; }
 if(v){M2C_FIELD(self,s32*,0x4C)=7;if(lbl_8056FFB0)fn_8019E6A8(lbl_8056FFB0);fn_801A1818(3,0,1,-1,0.0f);return;}
 n=0;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x200000002ULL)!=0; }
 if(v)n=1;
 if(!lbl_8056FF40 || !fn_80188764())v=0;
 else { v=(M2C_FIELD(lbl_8056FF40,u64*,0x90)&0x100000001ULL)!=0; }
 if(v)n--;
 if(n)fn_80167F00(self,n<=0);
}
#pragma optimize_for_size reset
#pragma opt_propagation reset
#pragma cplusplus on

extern "C" void fn_80166BF0(void *arg0) {
    
    void *obj;
    void *mgr;
    void *sub;
    s32 flag;
s32 held;
u32 flags;
    f32 rate;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 9) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x4C)) {
    case 0:
        if (fn_801661D0(3) == 0) break;
        fn_8014B810(arg0, 10, fn_80166244(3), 0);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), s32 *, 0xE8) = 100;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), s32 *, 0xE8) = 0x69;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), s32 *, 0xE8) = 0x6A;
        if (M2C_FIELD(arg0, volatile u32 *, 4) & 1) {
            flags=M2C_FIELD(arg0,u32 *,4);
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0,u32 *,4)=flags&~1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        }
        break;
    case 2:
        fn_801660D4(4);
        fn_80167294(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
        M2C_FIELD(arg0, f32 *, 0x54) = 8.0f;
    case 3:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_80167D9C(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
        M2C_FIELD(arg0, f32 *, 0x54) = 4.0f;
    case 4:
        if (fn_8014BFF0(arg0) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x4C) = 5;
        break;
    case 6:
        if (fn_8014BFF0(arg0) == 0) break;
        M2C_FIELD(arg0, s32 *, 0x4C) = 5;
        break;
    case 7:
        fn_80167E58(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        M2C_FIELD(arg0, f32 *, 0x54) = 12.0f;
        break;
    case 8:
        if (fn_8014BFF0(arg0) != 0) {
            sub = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
            FinishStage66BF0(arg0,sub);
        }
        break;
    case 10:
        if (!(lbl_8056FFB0 != NULL ? M2C_FIELD(lbl_8056FFB0, u32 *, 4) & 0x08000000 : 0)) break;
        if (lbl_8056FFB0 != NULL) {
            fn_8019E6A8(lbl_8056FFB0);
        }
        flags=M2C_FIELD(arg0,u32 *,4);
M2C_FIELD(arg0, s32 *, 0x4C) = 11;
M2C_FIELD(arg0,u32 *,4)=flags|2;
    case 11:
        if (fn_801661D0(4) == 0) break;
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : NULL;
        fn_801A2E48(obj, fn_801CD584(M2C_FIELD(arg0, s32 *, 0x50)), 0, 0.0f);
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 0x16, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x4C) = 12;
        break;
    case 12:
        fn_80167B3C(arg0);
        fn_80167E58(arg0);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x80) : NULL;
        if (sub) fn_80186400(mgr ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x80) : NULL, 0.0f, 5.0f);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x88) : NULL;
        if (sub) fn_801C3994(mgr ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x88) : NULL, 0.0f, 5.0f);
        M2C_FIELD(arg0, s32 *, 0x4C) = 13;
    case 13:
        flag = 0;
        rate = 0.0f;
        if (!lbl_8056FF40 || !fn_80188764()) held=0;
else held=(M2C_FIELD(lbl_8056FF40,u64 *,0x80)&0x200020ULL)!=0;
if (held) {
            rate = 0.0f;
            flag = 1;
        } else if (fn_8001B544(M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x34))) {
            flag = 1;
            rate = 5.0f;
        }
        if (!flag) break;
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : NULL;
        fn_801A302C(obj, fn_801CD584(M2C_FIELD(arg0, s32 *, 0x50)));
        if (M2C_FIELD(arg0, VChild **, 0x194) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x194)->destroy();
            M2C_FIELD(arg0, void **, 0x194) = NULL;
        }
        if (M2C_FIELD(arg0, VChild **, 0x198) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x198)->destroy();
            M2C_FIELD(arg0, void **, 0x198) = NULL;
        }
        if (M2C_FIELD(arg0, VChild **, 0x19C) != NULL) {
            M2C_FIELD(arg0, VChild **, 0x19C)->destroy();
            M2C_FIELD(arg0, void **, 0x19C) = NULL;
        }
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x80) : NULL;
        if (sub) fn_80186400(mgr ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x80) : NULL, 1.0f, rate);
        mgr = lbl_8056FF88; sub = mgr ? M2C_FIELD(mgr, void **, 0x88) : NULL;
        if (sub) fn_801C3994(mgr ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x88) : NULL, 1.0f, rate);
        M2C_FIELD(arg0, s32 *, 0x4C) = 14;
        M2C_FIELD(arg0, f32 *, 0x54) = rate;
    case 14:
        if (fn_8014BFF0(arg0) == 0) break;
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 6, 0, 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        break;
    }
}

#pragma cplusplus reset

void fn_8016719C(void *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B5B4();
    }
}

void fn_801671C8(void *arg0) {
    M2C_UNK fn_8014B6A0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B6A0();
    }
}

void fn_801671F4(void *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 9:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

void fn_80167220(s32 arg0, s32 arg1) {
    extern void *lbl_8056FFBC;

    switch (arg1) {
    case 0x47:
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x88) = 1;
        break;
    case 0x48:
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x88) = 0;
        break;
    }
}

s32 fn_80167254(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

#pragma cplusplus on
extern "C" void fn_801673B4(void *);
extern "C" void fn_8014BD84(void *,s32); extern "C" void fn_8014BE10(void *,s32);
extern "C" void fn_800B7980(void *,void *,void *,void *,void *);
extern "C" void fn_8015CEE0(void *,s32);
extern "C" void fn_801676D4(void *);
extern "C" void fn_801677AC(void *, s32, s32, s32);
extern "C" s32 fn_801C0B18(s32);
extern "C" void fn_80167294(void *arg0) {
    extern void *lbl_8056FFBC;
    
    void *temp;
    s32 id;

    id = fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68));
    switch (id) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0x50) = 2;
        break;
    }
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 0, 0, -1, 0.0f, 0.0f);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), 0xB, 0, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    fn_801677AC(arg0, 0, 4, 5);
    fn_801677AC(arg0, 1, 6, 7);
    fn_801677AC(arg0, 2, 8, 9);
    fn_801673B4(arg0);
    fn_801676D4(arg0);
    ((VSlot1 *) ((u8 *) arg0 + 0x34))->slot1(0x70);
}

void fn_801673B4(void *arg0) {
void fn_8014BD84(void *,s32); void fn_8014BE10(void *,s32);
void fn_800B7980(void *,void *,void *,void *,void *);
void fn_8015CEE0(void *,s32);
Params673B4 params;
u32 tag;
u32 id; s32 i;
void *p; void *mgr; s32 result;
fn_8014BD84(arg0,3); fn_8014BE10(arg0,1);
params=(*(Params673B4 *)&lbl_803C0B18);
fn_800B7980(M2C_FIELD(arg0,void***,0x70)[0],&params.v[0],&params.v[2],&params.v[4],&params.v[6]);
for(i=0,id=0x534C5341;i<3;i++,id+=2){
M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void**,0x1C)=M2C_FIELD(arg0,void***,0x70)[0];
p=M2C_FIELD(arg0,void***,0x68)[i];
M2C_FIELD(p,u32*,4)|=2;
fn_8015CEE0(M2C_FIELD(arg0,void***,0x68)[i],3);
tag=id;
{ u32 swapped=__lwbrx(&tag,0);
result=((VModel *)M2C_FIELD(arg0,void***,0x60)[0])->slot3(swapped);
}
fn_801652EC(M2C_FIELD(arg0,void***,0x60)[0],M2C_FIELD(arg0,void***,0x68)[i],result);
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,0);
M2C_FIELD(p,s32*,0x14)=101;
M2C_FIELD(p,f32*,0x18)=0.0f;
M2C_FIELD(p,f32*,0x1C)=1.0f;
M2C_FIELD(p,u32*,0x38)=0xFFA46F47;
M2C_FIELD(p,u32*,0x3C)=0xFFF3CF75;
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,4);
M2C_FIELD(p,s32*,0x14)=102;
M2C_FIELD(p,f32*,0x18)=0.0f;
M2C_FIELD(p,f32*,0x1C)=1.0f;
M2C_FIELD(p,u32*,0x38)=0xFFFFFFFF;
M2C_FIELD(p,u32*,0x3C)=0xFFFFFFFF;
mgr=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x90):NULL;
M2C_FIELD(p,u32*,0x80)=M2C_FIELD(mgr,u32*,0x74);
M2C_FIELD(p,f32*,0x94)=40.0f;
}
for(i=0;i<3;i++){
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void***,0x68)[i],void***,0x50),void**,8);
M2C_FIELD(p,s32*,0x14)=103;
M2C_FIELD(p,f32*,0x18)=0.0f;
M2C_FIELD(p,f32*,0x1C)=0.0f;
M2C_FIELD(p,u32*,0x38)=0x80000000;
M2C_FIELD(p,u32*,0x3C)=0x80000000;
}
}

#pragma cplusplus reset

void fn_801676D4(void *arg0) {

    f32 off;
    f32 on;
    s32 i;
    void *temp;

    on = 0.0f;
    off = 1.0f;
    for (i = 0; i < 3; i++) {
        if (i == M2C_FIELD(arg0, s32 *, 0x50)) {
            temp = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(temp, f32 *, 0x18) = on;
            M2C_FIELD(temp, f32 *, 0x1C) = on;
        } else {
            temp = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x50), void **, 8);
            M2C_FIELD(temp, f32 *, 0x18) = on;
            M2C_FIELD(temp, f32 *, 0x1C) = off;
        }
    }
}

void fn_801677AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80167898(void *, s32, s32, s32, s32, s32);
    s32 fn_801C0B18(s32);
    extern void *lbl_8056FFBC;
    s32 a;
    s32 b;
    u8 *entry;

    entry = M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + arg1 * 0x10;
    if (M2C_FIELD(entry, s16 *, 0x220) < M2C_FIELD(entry, s16 *, 0x222)) {
        b = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[arg3], s32 *, 0xE8);
        a = b + 1;
    } else {
        a = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[arg2], s32 *, 0xE8);
        b = a + 1;
    }
    fn_80167898(arg0, arg1, M2C_FIELD(entry, s16 *, 0x220), arg2,
                arg1 == fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68)) ? 0x10 : 0x11, a);
    fn_80167898(arg0, arg1, M2C_FIELD(entry, s16 *, 0x222), arg3,
                arg1 == fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68)) ? 0x12 : 0x13, b);
}

#pragma cplusplus on

extern "C" void fn_80167898(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
extern void *lbl_8056FFBC;

s32 tag; u32 index; s16 quotient; void *obj;
obj=M2C_FIELD(arg0,void ***,0x60)[arg3];
s16 divisor=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x68),s16 *,0x7E);
index=0;
if(divisor != 0) {
quotient=arg2/divisor;
if((u16)((s32)quotient-1)>9U) { M2C_FIELD(obj,u32 *,0xF0)&=~0x8000; return; }
fn_80165394(obj,arg4,0,-1,0.0f,0.0f);
switch(arg1) {case 0:index=0;break;case 1:index=1;break;case 2:index=2;break;}
tag=index*2+0x534C5341;
u32 swapped=__lwbrx(&tag,0);
s32 id=((VModel *)M2C_FIELD(arg0,void ***,0x60)[0])->slot3(swapped);
fn_80164F2C(M2C_FIELD(arg0,void ***,0x60)[0],obj,id);
M2C_FIELD(obj,f32 *,0x1E8)=44.0f*(quotient-1);
M2C_FIELD(obj,f32 *,0x1EC)=-24.0f;
M2C_FIELD(obj,s32 *,0xE8)=arg5;
M2C_FIELD(obj,u32 *,0xF0)|=0x1000;
}}
#pragma cplusplus reset

void fn_801679F0(void *arg0) {

s32 i, second, first;
void *obj;
i=0;
do {
switch(i) {
case 0: first=4; second=5; break;
case 1: first=6; second=7; break;
default: first=8; second=9; break;
}
if(i==M2C_FIELD(arg0,s32*,0x50)){
obj=M2C_FIELD(arg0,void***,0x60)[first];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x10,0,-1,0.0f,0.0f);
obj=M2C_FIELD(arg0,void***,0x60)[second];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x12,0,-1,0.0f,0.0f);
}else{
obj=M2C_FIELD(arg0,void***,0x60)[first];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x11,0,-1,0.0f,0.0f);
obj=M2C_FIELD(arg0,void***,0x60)[second];
if(M2C_FIELD(obj,u32*,0xF0)&0x8000) fn_80165394(obj,0x13,0,-1,0.0f,0.0f);
}
i++;
}while(i<3);
}

#pragma cplusplus on

extern "C" void *fn_8001787C(s32);
extern "C" void *fn_8014796C(void *, void *);
extern "C" M2C_UNK fn_80147AE4(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8036B194(void *, void *, void *, s32);

extern "C" M2C_UNK fn_8001AEA4(void *, void *);
extern "C" void fn_80167B3C(void *arg0) {
 
 u8 sp8[0x30];
 void *info;
 s32 res;
 void *cam;
 void *p;
 info = (void *)fn_80166244(4);
 if (M2C_FIELD(info, s32 **, 0x4C) == NULL || M2C_FIELD(info, s32 *, 0x50) == 0) res = 0;
 else res = *M2C_FIELD(info, s32 **, 0x4C);
 if (M2C_FIELD(arg0, VChild **, 0x194)) {
  M2C_FIELD(arg0, VChild **, 0x194)->destroy();
  M2C_FIELD(arg0, void **, 0x194) = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 M2C_FIELD(arg0, void **, 0x194) = p;
 M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x48) = 0;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x44) = 3;
 fn_80147AE4(M2C_FIELD(arg0, void **, 0x194), res, M2C_FIELD(arg0, s32 *, 0x50), 0);
 if (M2C_FIELD(arg0, VChild **, 0x198)) {
  M2C_FIELD(arg0, VChild **, 0x198)->destroy();
  M2C_FIELD(arg0, void **, 0x198) = NULL;
 }
 p = fn_8001787C(0x4C);
 if (p) p = fn_8014796C(p, arg0);
 M2C_FIELD(arg0, void **, 0x198) = p;
 M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x48) = 0;
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0x44) = 1;
 fn_80147AE4(M2C_FIELD(arg0, void **, 0x198), res, M2C_FIELD(arg0, s32 *, 0x50) + 3, 0);
 cam = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
 fn_801C8D28(cam);
 fn_8036B194(M2C_FIELD(cam, void **, 0x1A8), sp8, (u8 *)cam + 0x150, 0);
 fn_8039E270((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), void **, 0x34) + 0x10, (s32)sp8);
 if (fn_801C113C(cam) == 0) {
  if (M2C_FIELD(arg0, VChild **, 0x19C)) {
   M2C_FIELD(arg0, VChild **, 0x19C)->destroy();
   M2C_FIELD(arg0, void **, 0x19C) = NULL;
  }
  p = fn_8001787C(0x4C);
  if (p) p = fn_8014796C(p, arg0);
  M2C_FIELD(arg0, void **, 0x19C) = p;
  M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x48) = 0x1B57;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), s32 *, 0x44) = 1;
  fn_80147AE4(M2C_FIELD(arg0, void **, 0x19C), res, 6, 0);
  fn_8039E270((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34) + 0x10, (s32)sp8);
  fn_8001AEA4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), void **, 0x34), M2C_FIELD(cam, void **, 0x1A8));
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x19C), f32 *, 0x38) = 12.0f;
 }
}
#pragma cplusplus reset

void fn_80167D9C(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), M2C_FIELD(arg0, s32 *, 0x50) + 2, 0, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4);
    M2C_FIELD(temp, u16 *, 0x128) |= 0x4000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), M2C_FIELD(arg0, s32 *, 0x50) + 8, 0, -1, 0.0f, 0.0f);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x50) + 0xD, 0, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u16 *, 0x128) |= 0x4000;
}

#pragma cplusplus on
extern "C" void fn_80167E58(void *arg0) {
    
    void *temp;

    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0), 1, 1, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), 0xC, 1, -1, 0.0f, 0.0f);
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp, u32 *, 0xF0) &= ~0x8000;
    ((VSlot1 *) ((u8 *) arg0 + 0x34))->slot1(0x71);
}

extern "C" M2C_UNK fn_8019E710(void *, void *, s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
#pragma global_optimizer off
extern "C" void fn_80167F00(void *arg0, s32 arg1) {

    s32 temp_r30;
    s32 temp_r3_2;
    void *temp_r4;
    void *temp_r3;

    if (arg1 != 0) {
        if (--((s32 *)arg0)[0x14] < 0) {
            ((s32 *)arg0)[0x14] = 2;
        }
    } else {
        if (++((s32 *)arg0)[0x14] >= 3) {
            ((s32 *)arg0)[0x14] = 0;
        }
    }
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), M2C_FIELD(arg0, s32 *, 0x50) + 2, 0, -1, 0.0f, 0.0f);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8), M2C_FIELD(arg0, s32 *, 0x50) + 8, 0, -1, 0.0f, 0.0f);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 8);
    M2C_FIELD(temp_r3, u16 *, 0x128) |= 0x4000;
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x50) + 0xD, 0, -1, 0.0f, 0.0f);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC);
    M2C_FIELD(temp_r4, u16 *, 0x128) |= 0x4000;
    fn_801676D4(arg0);
    fn_801679F0(arg0);
    fn_801A1818(5, 0, 1, -1, 0.0f);
    temp_r30 = fn_80167254(arg0);
    temp_r3_2 = fn_801C0B18(M2C_FIELD(lbl_8056FFBC, s32 *, 0x68));
    temp_r4 = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x64);
    if (temp_r30 == 0) goto L0;
    if (temp_r30 == 1) goto L1;
    if (temp_r30 == 2) goto L2;
    goto end;
L0:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x114 : 0x111);
    }
    goto end;
L1:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x115 : 0x112);
    }
    goto end;
L2:
    if (lbl_8056FFB0 != 0) {
        fn_8019E710(lbl_8056FFB0, temp_r4, temp_r30 == temp_r3_2 ? 0x116 : 0x113);
    }
end:
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, f32 *, 0x54) = 2.0f;
}
#pragma global_optimizer reset
extern "C" s32 fn_801680F0(void *arg0) {
    void fn_8019E74C(void *, void *);
    M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
    M2C_UNK fn_801C0A04(s32,s32);
    s32 fn_801C0B18(s32);

    Event6678C a,b,c;
    s32 owner, selection, manager;
    void *p;
    manager=M2C_FIELD(lbl_8056FFBC,s32*,0x68);
    selection=fn_80167254(arg0);
    if(selection==fn_801C0B18(manager)) {
        fn_801A1818(4,0,1,-1,0.0f); return 0;
    }
    fn_801C0A04(manager,selection);
    fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,4),M2C_FIELD(arg0,s32*,0x50)+5,0,-1,0.0f,0.0f);
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,4);
    M2C_FIELD(p,u16*,0x128)&=0xBFFF;
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,8);
    M2C_FIELD(p,u16*,0x128)&=0xBFFF;
    p=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,12);
    M2C_FIELD(p,u32*,0xF0)&=0xFFFF7FFF;
    M2C_FIELD(arg0,s32*,0x4C)=10;
    M2C_FIELD(arg0,f32*,0x54)=2.0f;
    owner=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x64);
    switch(selection) {
    case 0: a.zero=1; a.owner=owner; a.id=0x117; a.value=0.0f; a.enabled=1; a.tail=0; fn_8019E74C(lbl_8056FFB0,&a); break;
    case 1: b.zero=1; b.owner=owner; b.id=0x118; b.value=0.0f; b.enabled=1; b.tail=0; fn_8019E74C(lbl_8056FFB0,&b); break;
    case 2: c.zero=1; c.owner=owner; c.id=0x119; c.value=0.0f; c.enabled=1; c.tail=0; fn_8019E74C(lbl_8056FFB0,&c); break;
    }
    fn_801A1818(2,0,1,-1,0.0f);
    return 1;
}

#pragma cplusplus reset

void fn_801682CC(s32 arg0, s32 arg1) {
    void *fn_801668F4(void *, s32);
    fn_801668F4((void *) (arg0 - 0x34), arg1);
}

void fn_801682D4(s32 arg0, s32 arg1) {
    fn_80167220(arg0 - 0x34, arg1);
}

/* data (moved from auto_data/data_804034CC.c) */
extern void fn_803ABC64();

extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_8019A3D0();
void *lbl_804034D0[20] = {
    0, 0, &fn_801668F4, &fn_80166A08,
    &fn_803ABC64, &fn_80166BF0, &fn_8016719C, &fn_801671C8,
    &fn_801671F4, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8016694C, 0, 0,
    &fn_801682CC, &fn_8019A3D0, &fn_801682D4, &fn_80167220
};

/* data (moved from auto_data/rodata_803C0250.c) */
const Params673B4 lbl_803C0B18 = { { 0, 0, 0, 0x41E80000, 0x43DD0000, 0, 0x43DD0000, 0x41E80000 } };
const char lbl_803C0B38[72] = "[SLG][SlgArmsTactics] Initialized.\000[SLG][SlgArmsTactics] Released.";
