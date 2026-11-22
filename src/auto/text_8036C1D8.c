/* Functions from 0x8036C1D8 to 0x8036D040, a part of text_8036A5C0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439290.h"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036C6AC: first parameter of fn_8036C6AC */
#define S8036C6AC_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S8036C6AC { S8036C6AC_MEMBERS } S8036C6AC;
/* S8036C778: first parameter of fn_8036C778 */
#define S8036C778_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S8036C778 { S8036C778_MEMBERS } S8036C778;
/* S8036C820: first parameter of fn_8036C820 */
#define S8036C820_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S8036C820 { S8036C820_MEMBERS } S8036C820;
/* S8036C840: first parameter of fn_8036C840 */
#define S8036C840_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
typedef struct S8036C840 { S8036C840_MEMBERS } S8036C840;
/* S8036CDEC: first parameter of fn_8036CDEC */
#define S8036CDEC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    void *f48; \
    void *f4C; \
    u8 f50; \
    u8 p51[0x1]; \
    u16 f52;
typedef struct S8036CDEC { S8036CDEC_MEMBERS } S8036CDEC;
/* Obj80439260: vtable lbl_80439260 (auto/text_8036C1D8.c); ctor/dtor fn_8036C3C8, fn_8036C40C; alloc size 0x30; base Obj803DF4E0 */
#define Obj80439260_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439260 { Obj80439260_MEMBERS } Obj80439260;

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

typedef struct ListObj {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 *unk10;
    struct ListObj *unk14;
    struct ListObj *unk18;
    struct ListObj *unk1C;
    u8 pad20[0xC];
    s32 unk2C;
} ListObj;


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

typedef struct ListNode {
    u8 pad0[0x14];
    struct ListNode *prev;
    struct ListNode *next;
    u8 pad1C[0xC];
    s32 state;
} ListNode;

typedef struct ListOwner {
    u8 pad0[0x18];
    ListNode *active;
    ListNode *done;
} ListOwner;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8036A57C(s32, s32);
struct TimedNode : DelObj10 {
    TimedNode *prev;
    TimedNode *next;
    s32 timer;
};
struct TimedList {
    u8 pad0[0x1C];
    TimedNode *head;
    u8 pad20[8];
    s64 count;
};

extern "C" void fn_8037D0E8(s32, s32);
extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

s32 fn_8036C1D8(void) {
    extern void *lbl_805709F0;
    lbl_805709F0 = 0;
    return 1;
}

s32 fn_8036C1E8(void) {
    extern void *lbl_805709F0;
    M2C_UNK fn_8036A57C(s32, s32);

    if (lbl_805709F0 != NULL) {
        fn_8036A57C(3, 0x11);
        return 0;
    }
    return 1;
}

s32 fn_8036C228(s32 arg0) {
    extern void *lbl_805709F0;
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_8036C3C8(Obj80439260 *, s32);
    void *var_r3;

    if (lbl_805709F0 != NULL) {
        fn_8036A57C(3, 0x12);
        return 0;
    }
    var_r3 = fn_8000D760(0x30);
    if (var_r3 != NULL) {
        var_r3 = fn_8036C3C8(var_r3, arg0);
    }
    lbl_805709F0 = var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x10);
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8036C2AC(void) {
    extern void *lbl_805709F0;
    s32 var_r31;

    var_r31 = 0;
    if (lbl_805709F0 != NULL) {
        delete (DelObj10 *)lbl_805709F0;
        lbl_805709F0 = NULL;
        var_r31 = 1;
    } else {
        fn_8036A57C(3, 0x13);
    }
    return var_r31;
}
#pragma cplusplus reset

s32 fn_8036C318(void) {
    extern void *lbl_805709F0;
    void fn_8036C51C(void *);
    s32 var_r0;

    var_r0 = 0;
    if (lbl_805709F0 != NULL) {
        fn_8036C51C(lbl_805709F0);
        if (M2C_FIELD(lbl_805709F0, s32 *, 0x20) != 0) {
            M2C_FIELD(lbl_805709F0, s32 *, 0x20) = 0;
        }
        var_r0 = 1;
    }
    return var_r0;
}

s32 fn_8036C368(void) {
    extern void *lbl_805709F0;
    s32 fn_8036C840(S8036C840 *);
    s32 var_r0;

    var_r0 = 0;
    if (lbl_805709F0 != NULL) {
        var_r0 = fn_8036C840(lbl_805709F0);
    }
    return var_r0;
}

s32 fn_8036C3A0(void) {
    extern void *lbl_805709F0;
    return M2C_FIELD(lbl_805709F0, s32 *, 0x14);
}

void fn_8036C3AC(void) {
    extern void *lbl_805709F0;
    if (lbl_805709F0 != NULL) {
        M2C_FIELD(lbl_805709F0, s32 *, 0x20) = 1;
    }
}

void fn_8036C3C4(void) {

}

extern void * lbl_80439260[];
void fn_8036C51C(void *);
s32 fn_8036C840(S8036C840 *);
void * fn_8036C3C8(Obj80439260 *arg0, s32 arg1);

void *fn_8036C3C8(Obj80439260 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439260;
    arg0->f0 = 0x4E4D4F48;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    arg0->f1C = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    arg0->f28 = 0;
    arg0->f20 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8036C40C(Obj80439260 *arg0,s32 arg1){
extern void * lbl_80439260[];
extern u8 lbl_803DF4E0[];
TimedNode *node,*next;
if(arg0){
arg0->f10=lbl_80439260;
fn_8036C3C4();
node=M2C_FIELD(arg0,TimedNode**,0x1C);
while(node){
next=node->next;
delete node;
M2C_FIELD(arg0,s64*,0x28)--;
node=next;
}
M2C_FIELD(arg0,void**,0x1C)=0;
if(M2C_FIELD(arg0,s32*,0x18) || M2C_FIELD(arg0,s64*,0x28)!=0)fn_8036A57C(3,0x14);
if(arg0){M2C_FIELD(arg0,u8**,0x10)=lbl_803DF4E0;arg0->f0=0x44414544;}
if(arg1>0)fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8036C51C(void *arg0) {
    TimedList *list = (TimedList *) arg0;
    TimedNode *node = list->head;
    TimedNode *next;

    while (node != NULL) {
        next = node->next;
        if (--node->timer < 0) {
            if (node->prev != NULL) {
                node->prev->next = node->next;
            } else {
                list->head = node->next;
            }
            if (node->next != NULL) {
                node->next->prev = node->prev;
            }
            delete node;
            list->count--;
        }
        node = next;
    }
}
#pragma cplusplus reset

void fn_8036C5EC(Obj80439260 *arg0, void *arg1) {
    void *next;

    if (M2C_FIELD(arg1, s32 *, 0x28) == 0) {
        M2C_FIELD(arg1, void **, 0x14) = NULL;
        next = arg0->f18;
        M2C_FIELD(arg1, void **, 0x18) = next;
        if (next != NULL) {
            M2C_FIELD(next, void **, 0x14) = arg1;
        }
        arg0->f18 = arg1;
        M2C_FIELD(arg1, s32 *, 0x28) = 1;
        M2C_FIELD(arg0, s64 *, 0x28) += 1;
    }
}

void fn_8036C640(ListOwner *owner, ListNode *node) {
    ListNode *head;

    if (node->state == 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            owner->active = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = NULL;
        head = owner->done;
        node->next = head;
        if (head != NULL) {
            head->prev = node;
        }
        owner->done = node;
        node->state = 2;
    }
}

void *fn_8036C6AC(S8036C6AC *arg0, void *arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    void *p;
    register s32 size;
    u32 a;
    u32 b;

    b = M2C_FIELD(arg1, u32 *, 8);
    a = M2C_FIELD(arg1, u32 *, 4);
    size = (((a >> 24) | ((a >> 8) & (s32)0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    if (arg0->f14 != 0) {
        p = (void *)fn_8037D2CC(arg0->f14, size, 0);
    } else {
        p = fn_8037CF7C(size, 0);
    }
    if (p == NULL) {
        fn_8036A57C(3, 0x15);
        return NULL;
    }
    fn_8037EDD0(p, arg1, size);
    return p;
}

void *fn_8036C778(S8036C778 *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    u32 size;
    s32 total;
    void *p;

    size = (arg1 + 0xF) & ~0xF;
    total = size + 0x10;
    if (arg0->f14 != 0) {
        p = (void *)fn_8037D2CC(arg0->f14, total, 0);
    } else {
        p = fn_8037CF7C(total, 0);
    }
    if (p == NULL) {
        fn_8036A57C(3, 0x15);
        return NULL;
    }
    M2C_FIELD(p, u32 *, 0x0) = 0x454D5054;
    M2C_FIELD(p, u32 *, 0x4) = ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000));
    M2C_FIELD(p, u32 *, 0x8) = 0x10000000;
    M2C_FIELD(p, u16 *, 0xC) = 0;
    M2C_FIELD(p, u16 *, 0xE) = 0;
    return p;
}

void fn_8036C820(S8036C820 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    void fn_8037D0E8(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        fn_8037D388(temp_r3, arg1, 0);
    } else {
        fn_8037D0E8(arg1, 0);
    }
}

s32 fn_8036C840(S8036C840 *arg0) {
    void *p;
    s32 count;

    count = 0;
    for (p = arg0->f1C; p != NULL; p = M2C_FIELD(p, void **, 0x18)) {
        count++;
    }
    return count;
}

#pragma cplusplus on
extern "C" void *fn_8036C860(Obj80439270 *arg0,s32 arg1,s32 arg2,s32 arg3){
extern void * lbl_80439270[];
M2C_UNK fn_8035F2E4(void*,s32);
s32 fn_80372408(void);
void *fn_8036CB48(void*,s32,s32,s32,s32);
s32 resource;
void *child;
fn_8035F2E4(arg0,0);
arg0->f10=lbl_80439270;
arg0->f0=0x4C415048;
M2C_FIELD(arg0,void**,0x3C)=0;
if(arg0->f4&0x40000000)return arg0;
resource=fn_80372408();
if(!resource){fn_8036A57C(3,0x36);arg0->f4|=0x40000000;return arg0;}
child=fn_8000D760(0x54);
if(child)child=fn_8036CB48(child,resource,arg1,arg2,arg3);
M2C_FIELD(arg0,void**,0x3C)=child;
if(!child){fn_8036A57C(3,0x39);arg0->f4|=0x40000000;return arg0;}
if(M2C_FIELD(child,u32*,4)&0x40000000){
fn_8036A57C(3,0x39);
delete M2C_FIELD(arg0,DelObj10**,0x3C);
M2C_FIELD(arg0,void**,0x3C)=0;
arg0->f4|=0x40000000;return arg0;
}
M2C_FIELD(child,s32*,0x20)++;
arg0->f1C=1;
arg0->f4|=0x20000000;
return arg0;
}
#pragma cplusplus reset

void *fn_8036C9D0(Obj80439270 *arg0, void *arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_80439270[];
    void *temp_r6;

    fn_8035F2E4(arg0, 0);
    arg0->f10 = lbl_80439270;
    arg0->f0 = 0x4C415048;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return arg0;
    }
    temp_r6 = M2C_FIELD(arg1, void **, 0x3C);
    if (temp_r6 == NULL) {
        fn_8036A57C(3, 0x3D);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, void **, 0x3C) = temp_r6;
    M2C_FIELD(temp_r6, s32 *, 0x20) += 1;
    arg0->f1C = 1;
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);

extern "C" void *fn_8036CA94(Obj80439270 *arg0, s32 arg1) {
    extern void * lbl_80439270[];
    void *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = M2C_FIELD(arg0, void **, 0x3C);
        arg0->f10 = lbl_80439270;
        if (ref != NULL) {
            count = M2C_FIELD(ref, s32 *, 0x20) - 1;
            M2C_FIELD(ref, s32 *, 0x20) = count;
            if (count <= 0) {
                delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
            }
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8036CB40(void) {

}

void fn_8036CB44(void) {

}

#pragma global_optimizer off
void * fn_8036CB48(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void *fn_8036CB48(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void fn_80398268(void *);
s32 fn_80398588(void *,s32,void *);
void *fn_803725D0(void *,s32);
M2C_UNK fn_8037EDD0(void *,void *,s32);
extern void * lbl_80439290[];
s32 size,format;
void *p;
M2C_FIELD(arg0,s32*,4)=0;((Obj80439290 *)arg0)->f8=0;((Obj80439290 *)arg0)->fC=0;
((Obj80439290 *)arg0)->f10=lbl_80439290;
((Obj80439290 *)arg0)->f0=0x554C5048;
((Obj80439290 *)arg0)->f1C=(void*)arg1;
((Obj80439290 *)arg0)->f20=0;
p=M2C_FIELD(arg1,void**,0x18);
((Obj80439290 *)arg0)->f18=p;
if(p) M2C_FIELD(p,void**,0x14)=arg0;
((Obj80439290 *)arg0)->f14=0;
M2C_FIELD(((Obj80439290 *)arg0)->f1C,void**,0x18)=arg0;
((Obj80439290 *)arg0)->f24=0;((Obj80439290 *)arg0)->f28=0;M2C_FIELD(arg0,s32*,0x2C)=0;((Obj80439290 *)arg0)->f30=0;((Obj80439290 *)arg0)->f38=0;
fn_80398268((u8*)arg0+0x3C);
if(arg3!=16 && arg3!=256){fn_8036A57C(3,0x3C);((Obj80439290 *)arg0)->f4|=0x40000000;return arg0;}
if((u32)arg2==1){size=2;if(arg3==16)format=0;else format=2;}
else if((u32)arg2==2){size=4;if(arg3==16)format=1;else format=3;}
else {fn_8036A57C(3,0x3B);((Obj80439290 *)arg0)->f4|=0x40000000;return arg0;}
size*=arg3;
p=fn_803725D0(((Obj80439290 *)arg0)->f1C,size);
((Obj80439290 *)arg0)->f2C=p;
if(!p){fn_8036A57C(3,0x38);((Obj80439290 *)arg0)->f4|=0x40000000;return arg0;}
if(arg4)fn_8037EDD0(p,(void*)arg4,size);
if(!fn_80398588((u8*)arg0+0x3C,format,((Obj80439290 *)arg0)->f2C)){((Obj80439290 *)arg0)->f4|=0x40000000;return arg0;}
((Obj80439290 *)arg0)->f24=arg3;M2C_FIELD(arg0,u32*,0x28)=arg2;((Obj80439290 *)arg0)->f30=size;((Obj80439290 *)arg0)->f38=format;
return arg0;
}
#pragma global_optimizer reset

M2C_UNK fn_8036CD14(ListObj *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_803725F0(s32, s32);
    s32 fn_803725FC(void *);
    extern void * lbl_80439290[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->unk10 = (u8 *)lbl_80439290;
        if (arg0->unk4 & 0x20000000) {
            fn_803725FC(arg0);
        }
        if (arg0->unk2C != 0) {
            fn_803725F0((s32) arg0->unk1C, arg0->unk2C);
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            arg0->unk1C->unk18 = arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = lbl_803DF4E0;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma global_optimizer off

/* the first two constants of this file's float pool: they precede the int-to-float constant fn_8036CDEC creates, so
   they are defined before it, non-const (a visible const initialiser would be folded into a new literal) */
__declspec(section ".sdata2") f32 lbl_805756F8 = 255.0f;  /* 0x805756F8 */
__declspec(section ".sdata2") f32 lbl_805756FC = 0.0078125f;  

s32 fn_8036CDEC(S8036CDEC *arg0,void *arg1){
M2C_UNK fn_8037EDD0(void*,void*,s32);M2C_UNK fn_8039EBFC(void*,s32,s32);void DCFlushRange(void*,u32);s32 fn_803725FC(void*);
u8 first[512],second[512];u8 *p,*q,*pixel;u32 index;u32 i;u8 *base; s32 a; u16 color,result,count; s32 b,g,r;u32 j;u16 *dest;f32 alpha;
u32 flags=arg0->f4;
if(flags&0x40000000)return 0;
if(flags&0x80000000){fn_8036A57C(3,0x3A);return 0;}
if(arg1){
fn_8037EDD0(arg0->f48,arg1,((u32)arg0->f50>>3)*arg0->f52);
if(arg0->f50==32){
base=M2C_FIELD(arg0,u8**,0x48);p=first;q=second;
for(i=0;i<(count=arg0->f52);i++){
if(count>16)index=(i&0xE7)|((i<<1)&0x10)|((i>>1)&8);else index=i;
pixel=base+index*4;alpha=lbl_805756F8*(f32)pixel[3];
p[0]=pixel[1];p[1]=pixel[0];p+=2;
q[0]=(s8)(alpha*lbl_805756FC);q[1]=pixel[2];q+=2;
}
fn_8039EBFC(arg0->f48,(s32)first,(s32)(((u32)arg0->f50>>3)*arg0->f52)/2);
fn_8039EBFC(arg0->f4C,(s32)second,(s32)(((u32)arg0->f50>>3)*arg0->f52)/2);
}else{
dest=M2C_FIELD(arg0,u16**,0x48);
for(j=0;j<arg0->f52;j++){
color=*dest;a=color&0x8000;
if((s32)(((u32)color>>15)&1)>=0xE0){
r=(((u32)color>>7)&0xF8);b=((color<<3)&0xF8);g=(((u32)color>>2)&0xF8);
r|=3;b|=3;g|=3;
result=0x8000|(((r&0xF8)>>3)|(((b&0xF8)<<7)|((g&0xF8)<<2)));
}else{
result=((((((color&0x7C00)>>7)|3)&0xF0)>>4)|((((((color<<3)&0xF8)|3)&0xF0)<<4)|(((((color&0x3E0)>>2)|3)&0xF0))))|((((u8)(a?0xFF:0))>>5)<<12);
}
*dest++=result;
}
}
DCFlushRange(arg0->f48,((u32)arg0->f50>>3)*arg0->f52);
}
if(arg0->f4&0x20000000)fn_803725FC(arg0);
return 1;
}

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

s32 fn_80372408(void);

void * fn_803725D0(void *arg0, s32 arg1);

void fn_803725F0(s32 arg0, s32 arg1);

s32 fn_803725FC(void *arg0);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8037EDD0(void *arg0, void *arg1, s32 n);

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

void *lbl_80439260[4] = {
    0, 0, &fn_8036C40C, 0
};
void *lbl_80439270[8] = {
    0, 0, &fn_8036CA94, &fn_8036CB44,
    &fn_8036CB40, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};
void *lbl_80439290[4] = {
    0, 0, &fn_8036CD14, 0
};

#pragma force_active on
void *lbl_805709F0 = 0;  /* 0x805709F0 */
