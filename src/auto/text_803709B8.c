/* Functions from 0x803709B8 to 0x803723F0, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

u32 fn_8037EF34(u32);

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

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

#pragma cplusplus on
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8036A57C(s32, s32);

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

f32 fn_8039DF20(f32 farg0);

#pragma optimization_level 3

M2C_UNK fn_8035F3D4(void *, s32);

void * lbl_80439320[];

void *fn_8037CF7C(s32,s32);

#pragma cplusplus on
extern "C" void *fn_803709B8(void *arg0, s32 arg1, s32 arg2) {
    extern void * lbl_80439330[];
    extern void *lbl_80570A28;
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_803745D0(void *, void *, s32, s32);
    void *resource;
    void *child;

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439330;
    M2C_FIELD(arg0, s32 *, 0) = 0x46535448;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    resource = lbl_80570A28;
    if (resource == NULL) {
        fn_8036A57C(3, 0x18);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    child = fn_8000D760(0xE8);
    if (child != NULL) {
        child = fn_803745D0(child, resource, arg1, arg2);
    }
    M2C_FIELD(arg0, void **, 0x3C) = child;
    if (child == NULL) {
        fn_8036A57C(3, 0x24);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(child, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x24);
        delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(child, s32 *, 0x38)++;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma use_lmw_stmw on
extern "C" void *fn_80370B34(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6){
extern void * lbl_80439330[];
M2C_UNK fn_8035F2E4(void*,s32);

void *fn_8037486C(void*,void*,s32,s32,s32,s32,s32,s32);
extern void *lbl_80570A28;
void *resource;
void *child;
fn_8035F2E4(arg0,0);
M2C_FIELD(arg0,void**,0x10)=lbl_80439330;
M2C_FIELD(arg0,s32*,0)=0x46535448;
M2C_FIELD(arg0,void**,0x3C)=0;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
resource=lbl_80570A28;
if(!resource){fn_8036A57C(3,0x18);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
child=fn_8000D760(0xE8);
if(child)child=fn_8037486C(child,resource,arg1,arg2,arg3,arg4,arg5,arg6);
M2C_FIELD(arg0,void**,0x3C)=child;
if(!child){fn_8036A57C(3,0x24);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
if(M2C_FIELD(child,u32*,4)&0x40000000){
fn_8036A57C(3,0x24);
delete M2C_FIELD(arg0,DelObj10**,0x3C);
M2C_FIELD(arg0,void**,0x3C)=0;
M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
}
M2C_FIELD(child,s32*,0x38)++;
M2C_FIELD(arg0,s32*,0x1C)=1;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80370CB8(void *arg0, s32 arg1) {
    extern void * lbl_80439330[];
    extern void *lbl_80570A28;
    M2C_UNK fn_8035F2E4(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_8000D760(s32);
    void *fn_80373D78(void *, void *, s32);
    void *owner;
    void *obj;

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80439330;
    M2C_FIELD(arg0, s32 *, 0) = 0x46535448;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return arg0;
    }
    owner = lbl_80570A28;
    if (owner == NULL) {
        fn_8036A57C(3, 0x18);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    obj = fn_8000D760(0xE8);
    if (obj != NULL) {
        obj = fn_80373D78(obj, owner, M2C_FIELD((void *) arg1, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, void **, 0x3C) = obj;
    if (obj == NULL) {
        fn_8036A57C(3, 0x24);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    if (M2C_FIELD(obj, u32 *, 4) & 0x40000000) {
        fn_8036A57C(3, 0x24);
        delete M2C_FIELD(arg0, DelObj10 **, 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(obj, s32 *, 0x38)++;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_80370E24(void *arg0, s32 arg1) {
    extern void * lbl_80439330[];
    void *ref;
    s32 count;

    if (arg0 != NULL) {
        ref = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439330;
        if (ref != NULL) {
            count = M2C_FIELD(ref, s32 *, 0x38) - 1;
            M2C_FIELD(ref, s32 *, 0x38) = count;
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

s32 fn_80370ED0(void *arg0, s32 arg1) {
    M2C_UNK fn_8036A57C(s32, s32);
    s32 fn_80374E1C(s32, s32);
    s32 handle = M2C_FIELD(arg0, s32 *, 0x3C);

    if (handle == 0) {
        fn_8036A57C(3, 0x31);
        return 0;
    }
    return fn_80374E1C(handle, arg1);
}

void fn_80370F10(void) {

}

void fn_80370F14(void) {

}

s32 fn_80370F18(void) {
    M2C_UNK fn_803723F0();
    extern s32 lbl_80570A20;
    extern s32 lbl_80570A24;
    extern void *lbl_80570A28;

    lbl_80570A24 = 0xA;
    lbl_80570A20 = 0;
    lbl_80570A28 = NULL;
    return fn_803723F0();
}

void fn_80370F30(void) {
    M2C_UNK fn_80372400();
    fn_80372400();
}

s32 fn_80370F34(void) {
    M2C_UNK fn_8036A57C(s32, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = M2C_FIELD(lbl_80570A28, s32 *, 0x38);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

s32 fn_80370F80(s32 arg0) {
    M2C_UNK fn_8036A57C(s32, s32);
    s32 fn_80370FD8(void *, s32);
    extern void *lbl_80570A28;
    s32 result = 0;

    if (lbl_80570A28 != NULL) {
        result = fn_80370FD8(lbl_80570A28, arg0);
    } else {
        fn_8036A57C(3, 0x18);
    }
    return result;
}

s32 fn_80370FD8(void *arg0, s32 arg1);

s32 fn_80370FD8(void *arg0, s32 arg1) {
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x18);
    while (var_r3 != NULL && arg1 != 0) {
        var_r3 = M2C_FIELD(var_r3, void **, 0x28);
        arg1--;
    }
    return (s32) var_r3;
}

#pragma push
static inline u32 SwapU32_80370FFC(u32 x) { return ((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000)); }
static inline u32 SwapU32p_80370FFC(u32 *p) { return SwapU32_80370FFC(*p); }

void *fn_80370FFC(void *arg0,void *arg1,s32 arg2){
 M2C_UNK fn_8035F2E4(void*,s32);
 M2C_UNK fn_8036A57C(s32,s32);
 void *fn_8037CF7C(s32,s32);
 void *fn_8000D760(s32);
 void *fn_803745D0(void*,void*,s32,s32);
 extern void * lbl_80439350[];extern void *lbl_80570A28;
 void **q; s32 i; void **p; struct { u8 *value; } source; s32 remaining; u8 *scan; s32 n; void *owner,*obj; s32 zero;u8 *vtable;u32 tag,magic,chunk, dataSize, headerSize;
 fn_8035F2E4(arg0,0);
 zero=0;vtable=(u8 *)lbl_80439350;tag=0x58455448;
 M2C_FIELD(arg0,void**,0x10)=vtable;
 M2C_FIELD(arg0,s32*,0)=tag;
 M2C_FIELD(arg0,s32*,0x3C)=zero;
 M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
 magic=M2C_FIELD(arg1,u32*,0);
 if(magic!=fn_8037EF34(0x48544558)){fn_8036A57C(3,0x1C);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 n=0;source.value=(u8*)arg1+SwapU32_80370FFC(M2C_FIELD(arg1,u32*,8));scan=source.value;remaining=SwapU32_80370FFC(M2C_FIELD(arg1,u32*,4));
 while(remaining>0 && (chunk=M2C_FIELD(scan,u32*,0),chunk==fn_8037EF34(0x48545346))){
 n++; headerSize=M2C_FIELD(scan,u32*,8); dataSize=M2C_FIELD(scan,u32*,4); remaining-=SwapU32_80370FFC(dataSize)+SwapU32_80370FFC(headerSize);
 scan=(u8*)(SwapU32p_80370FFC((u32*)(scan+4))+(SwapU32p_80370FFC((u32*)(scan+8))+(u32)scan));
 }
 if(!n){fn_8036A57C(1,0x25);return arg0;}
 p=(void**)fn_8037CF7C(n*8,0);M2C_FIELD(arg0,void***,0x40)=p;
 if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 p+=n;M2C_FIELD(arg0,s32*,0x3C)=n;M2C_FIELD(arg0,void***,0x44)=p;
 for(i=n;i>0;i--)*p++=0;
 owner=lbl_80570A28;
 p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);
 for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);i++,p++,q++){
 obj=fn_8000D760(0xE8);if(obj)obj=fn_803745D0(obj,owner,(s32)source.value,arg2);
 *p=obj;
 if(!obj){fn_8036A57C(3,0x21);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(M2C_FIELD(obj,u32*,4)&0x40000000){
 fn_8036A57C(3,0x24);
#pragma cplusplus on
 delete (DelObj10*)*p;
 *p=0;
 M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 M2C_FIELD(obj,s32*,0x38)++;
 *q=(u8*)*p+0x14;
 source.value=(u8*)(SwapU32_80370FFC(M2C_FIELD(source.value,u32*,4))+(SwapU32_80370FFC(M2C_FIELD(source.value,u32*,8))+(u32)source.value));
 }
 M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
}
#pragma pop

void *fn_8037139C(void *arg0,void **arg1,s32 arg2) {
M2C_UNK fn_8035F2E4(void *,s32);
void *fn_8037CF7C(s32,s32);
extern void * lbl_80439350[];
void *v; void **p; s32 i; void **q; s32 zero; u8 *vtable; u32 tag;
fn_8035F2E4(arg0,0);
zero=0;vtable=(u8 *)lbl_80439350;tag=0x58455448;
M2C_FIELD(arg0,void**,0x10)=vtable;M2C_FIELD(arg0,s32*,0)=tag;M2C_FIELD(arg0,s32*,0x3C)=zero;
M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
p=(void**)fn_8037CF7C(arg2*8,0);M2C_FIELD(arg0,void***,0x40)=p;
if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
p+=arg2;M2C_FIELD(arg0,s32*,0x3C)=arg2;M2C_FIELD(arg0,void***,0x44)=p;
for(i=arg2;i>0;i--) *p++=0;
p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);
for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);arg1++,i++,p++,q++){
*p=M2C_FIELD(*arg1,void**,0x3C);v=*p;
if(!v){fn_8036A57C(3,0x31);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
M2C_FIELD(v,s32*,0x38)++;
*q=(u8*)*p+0x14;
}
M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
return arg0;
}
#pragma cplusplus on
extern "C" void *fn_8037158C(void *arg0,void *arg1){
 M2C_UNK fn_8035F2E4(void*,s32);
 M2C_UNK fn_8036A57C(s32,s32);
 void *fn_8037CF7C(s32,s32);
 void *fn_8000D760(s32);
 void *fn_80373D78(void*,void*,s32);
 extern void * lbl_80439350[];extern void *lbl_80570A28;
 void **p; s32 n,i; void **q; s32 *src;void *owner,*obj; s32 zero;u8 *vtable;u32 tag;
 fn_8035F2E4(arg0,0);
 zero=0;vtable=(u8 *)lbl_80439350;tag=0x58455448;
 M2C_FIELD(arg0,void**,0x10)=vtable;
 M2C_FIELD(arg0,s32*,0)=tag;
 M2C_FIELD(arg0,s32*,0x3C)=zero;
 M2C_FIELD(arg0,s32*,0x40)=zero;M2C_FIELD(arg0,s32*,0x44)=zero;
 if(M2C_FIELD(arg0,u32*,4)&0x40000000)return arg0;
 n=M2C_FIELD(arg1,s32*,0x3C);
 p=(void**)fn_8037CF7C(n*8,0);M2C_FIELD(arg0,void***,0x40)=p;
 if(!p){fn_8036A57C(3,0x20);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 p+=n;M2C_FIELD(arg0,s32*,0x3C)=n;M2C_FIELD(arg0,void***,0x44)=p;
 for(i=n;i>0;i--)*p++=0;
 owner=lbl_80570A28;
 p=M2C_FIELD(arg0,void***,0x44);q=M2C_FIELD(arg0,void***,0x40);src=M2C_FIELD(arg1,s32**,0x44);
 for(i=0;i<M2C_FIELD(arg0,s32*,0x3C);src++,i++,p++,q++){
 obj=fn_8000D760(0xE8);if(obj)obj=fn_80373D78(obj,owner,*src);
 *p=obj;
 if(!obj){fn_8036A57C(3,0x21);M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;}
 if(M2C_FIELD(obj,u32*,4)&0x40000000){
 fn_8036A57C(3,0x24);delete (DelObj10*)*p;*p=0;
 M2C_FIELD(arg0,u32*,4)|=0x40000000;return arg0;
 }
 M2C_FIELD(obj,s32*,0x38)++;
 *q=(u8*)*p+0x14;
 }
 M2C_FIELD(arg0,s32*,0x1C)=1;M2C_FIELD(arg0,u32*,4)|=0x20000000;
 return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_803717DC(void *arg0, s32 arg1) {
    extern void * lbl_80439350[];
    s32 i;
    DelObj10 **p;
    s32 count;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80439350;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            p = M2C_FIELD(arg0, DelObj10 ***, 0x44);
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
                if (*p != NULL) {
                    count = M2C_FIELD(*p, s32 *, 0x38) - 1;
                    M2C_FIELD(*p, s32 *, 0x38) = count;
                    if (count <= 0) {
                        delete *p;
                    }
                }
                p++;
            }
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, void **, 0x44) = NULL;
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_803718D8(void *arg0) {
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x3C); i++) {
        if (M2C_FIELD(M2C_FIELD(arg0, void ***, 0x44)[i], s32 *, 0xE4) == 0) {
            return 0;
        }
    }
    return 1;
}

void fn_80371918(void) {

}

void fn_8037191C(void) {

}

void fn_80371920(void *arg0) {
    struct Node {
        u8 pad0[0x18];
        struct Node *head;
        u8 pad1[0xC];
        struct Node *next;
        struct Node *prev;
        u8 pad2[0xC];
        struct Node *owner;
    } *node = arg0;

    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        node->owner->head = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
}

void fn_8037195C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x18);
    M2C_FIELD(arg0, void **, 0x28) = temp_r4;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, void **, 0x2C) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x18) = arg0;
}

void fn_80371988(void *arg0, void *arg1) {
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const f32 lbl_803D9D28[];
    extern const f32 lbl_803D9D38[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    f32 m[3][4];
    f32 rot[3][4];
    CollVec4 a;
    CollVec4 b;
    CollVec4 trans;
    CollVec4 neg;
    CollVec4 q;
    CollVec4 cross;
    f32 s;
    f32 inv;

    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, (u8 *)lbl_803D9D28);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    b.y=lbl_80575770;
    fn_803A1100(&b.x, &b.x);
    fn_8039E750(&b, (u8 *)lbl_803D9D38, &b);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039E9C0(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371B44(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039EA04(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const f32 lbl_803D9D68[];
    extern const f32 lbl_803D9D78[];
    extern const f32 lbl_80575770;
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;
    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, (u8 *)lbl_803D9D68);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    b.x = lbl_80575770;
    fn_803A1100(&b.x, &b.x);
    fn_8039E750(&b, (u8 *)lbl_803D9D78, &b);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039EA04(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371D00(void *arg0, void *arg1) {
    typedef struct { f32 x, y, z, w; } Q4;
    typedef struct { f32 m[3][4]; } M34;
    void fn_8039E28C(u8 *);
    void fn_8039E2A8(s32, s32, u8 *);
    void fn_8039E338(s32, s32, void *);
    void fn_8039E528(void *, void *);
    void fn_8039E750(void *, void *, void *);
    void fn_8039E97C(void *, void *, s32);
    void fn_8039F828(void *, void *);
    M2C_UNK fn_803A1018(s32, void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    M2C_UNK fn_803A1100(f32 *, f32 *);
    extern const f32 lbl_803D9DA8[];
    extern const f32 lbl_80575774;
    extern const f32 lbl_80575778;
    extern const f32 lbl_8057577C;
    extern const f32 lbl_80575780;
    M34 m;
    M34 rot;
    Q4 a;
    Q4 b;
    Q4 trans;
    Q4 neg;
    Q4 q;
    Q4 cross;
    f32 s;
    f32 inv;

    fn_8039E28C((u8 *)&m);
    fn_8039E750(&a, arg1, (u8 *)lbl_803D9DA8);
    fn_803A1100(&a.x, &a.x);
    fn_8039E528(&b, arg1);
    fn_803A1100(&b.x, &b.x);
    s = fn_8039DF20(lbl_80575774 * (lbl_80575778 + fn_803A10FC(&a.x, &b.x)));
    if (s < lbl_8057577C) {
        fn_8039E97C(arg0, arg1, 0x8000);
        return;
    }
    inv = lbl_80575778 / s;
    fn_803A1018((s32)&cross, &a, &b);
    q.x = cross.x * inv;
    q.y = cross.y * inv;
    q.z = cross.z * inv;
    q.w = lbl_80575780 * s;
    fn_8039F828(&rot, &q);
    fn_8039E528(&trans, arg1);
    neg.x = -trans.x;
    neg.y = -trans.y;
    neg.z = -trans.z;
    fn_8039E338((s32)&m, (s32)&m, &trans);
    fn_8039E2A8((s32)&m, (s32)&m, (u8 *)&rot);
    fn_8039E338((s32)&m, (s32)&m, &neg);
    fn_8039E2A8((s32)arg0, (s32)&m, (u8 *)arg1);
}

void fn_80371EA0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1240(void *, s32, s32);
    fn_803A1240(arg0, arg1, arg2);
}

f32 fn_80371EA4(f32 farg0, f32 farg1, f32 farg2) {
    f32 fn_8039DF20(f32);
    return fn_8039DF20((farg2 * farg2) + ((farg0 * farg0) + (farg1 * farg1)));
}

f32 fn_80371EB4(void *arg0) {
    f32 fn_803A1194(void *);
    return fn_803A1194(arg0);
}

#pragma dont_inline on

void fn_80371EB8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    s32 fn_8039E0C4(f32, f32);
    extern const f32 lbl_80575770;

    M2C_FIELD(arg0, s32 *, 4) = fn_8039E0C4(farg0, farg2);
    farg2 = fn_80371EA4(farg0, lbl_80575770, farg2);
    M2C_FIELD(arg0, s32 *, 0) = -fn_8039E0C4(farg1, farg2);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_80371F58(void *arg0, void *arg1) {
    void fn_80371EB8(void *, f32, f32, f32);

    fn_80371EB8(arg0, M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 4), M2C_FIELD(arg1, f32 *, 8));
}

void fn_80371F68(void *arg0, s32 arg1, s32 arg2) {
    f32 sp8[3];

    fn_80371EA0(sp8, arg2, arg1);
    fn_80371EB8(arg0, sp8[0], sp8[1], sp8[2]);
}

#pragma opt_lifetimes off

void fn_80371FB8(M2C_UNK *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    const f32 *pos = (const f32 *)arg1;
    f32 *out = (f32 *)arg0;
    f32 sp8[3];
    f32 x;
    f32 y;
    f32 t;

    fn_80371EA0(sp8, arg2, arg1);
    fn_803A1100(sp8, sp8);
    t = sp8[0];
    x = pos[0];
    y = pos[1];
    t = t * farg0 + x;
    x = pos[2];
    out[0] = t;
    t = sp8[1];
    y = t * farg0 + y;
    out[1] = y;
    y = sp8[2];
    x = y * farg0 + x;
    out[2] = x;
}

s32 fn_8037204C(s32 *arg0, u32 *arg1, u32 arg2) {
    M2C_UNK __cvt_fp2unsigned();
    f32 fn_80372FDC(void);
    f32 fn_80372FEC(void);
    s32 fn_80372FFC(void);
    u32 width;
    u32 height;
    u32 align;
    u32 size;

    width = __cvt_fp2unsigned(fn_80372FDC());
    height = __cvt_fp2unsigned(fn_80372FEC());
    if (fn_80372FFC() == 0) {
        height >>= 1;
    }
    arg2 &= 0xFF;
    if (arg2 == 0x13) {
        align = 4;
        size = width * ((height + 0x1F) & ~0x1F) * 4;
    } else if (arg2 == 0x11) {
        align = 2;
        size = width * ((height + 0x3F) & ~0x3F) * 2;
    } else {
        *arg1 = 0;
        *arg0 = 0;
        return 0;
    }
    width = (width + 0x3F) >> 6;
    *arg0 = 0x400;
    size += (width + 1) << 13;
    size /= align;
    *arg1 = size >> 10;
    return 1;
}

s32 fn_80372128(void *arg0) {
    M2C_UNK fn_8039A658(u32, s32, M2C_UNK, s32, s32);
    void *temp_r3;
    void *temp_r7;

    temp_r7 = *M2C_FIELD(arg0, void ***, 8);
    temp_r3 = M2C_FIELD(M2C_FIELD(temp_r7, void **, 4), void **, 0x3C);
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x2000);
    fn_8039A658((u32) (M2C_FIELD(temp_r3, s32 *, 0x60) + 0x1F) >> 5U, M2C_FIELD(temp_r7, s32 *, 8), 1, M2C_FIELD(temp_r7, s32 *, 0x20), M2C_FIELD(temp_r7, s32 *, 0xC));
    return 1;
}

s32 fn_80372184(void *arg0) {
    M2C_UNK fn_8039A758(u32 **);
    M2C_UNK fn_8039A7D8(s32);
    u32 **temp_r3;
    u32 *temp_r31;

    temp_r3 = M2C_FIELD(arg0, u32 ***, 8);
    temp_r31 = *temp_r3;
    fn_8039A758(temp_r3);
    fn_8039A7D8(((u32) *temp_r31 >> 0x10U) & 1);
    return 1;
}

s32 fn_803721C4(void *arg0) {
    M2C_UNK fn_8039A840();
    M2C_UNK fn_8039A9CC(f32 *);
    f32 sp8[4];
    void *temp_r4;

    temp_r4 = *M2C_FIELD(arg0, void ***, 8);
    if ((u8) M2C_FIELD(temp_r4, s32 *, 0) == 1) {
        sp8[3] = M2C_FIELD(temp_r4, f32 *, 0x1C);
        sp8[0] = M2C_FIELD(temp_r4, f32 *, 0x10);
        sp8[1] = M2C_FIELD(temp_r4, f32 *, 0x14);
        sp8[2] = M2C_FIELD(temp_r4, f32 *, 0x18);
        fn_8039A9CC(sp8);
    }
    fn_8039A840();
    return 1;
}

s32 fn_80372228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5, f32 *arg6) {
    typedef struct {
        s32 a0;
        void *a4;
        s32 a8;
        s32 aC;
        f32 v[4];
        s32 a20;
    } Blk;
    s32 fn_80374F9C();
    s32 fn_80372F34(s32);
    void *fn_80362AA4(s32, s32, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    u32 type;
    s32 kind;
    Blk *buf;
    void *o1;
    void *o2;
    void *o3;

    if (M2C_FIELD(arg5, s32 *, 0x3C) != 0) {
        type = fn_80374F9C(M2C_FIELD(arg5, s32 *, 0x3C));
        if ((type & 0xFF000000) == 0xF3000000) {
            if ((u8)type == 0x13) {
                kind = 0;
            } else if ((u8)type == 0x11) {
                kind = 1;
            } else {
                goto fail;
            }
            buf = (Blk *)fn_80372F34(0x6C);
            if (buf == NULL) {
                return 0;
            }
            o1 = fn_80362AA4(arg0, 7, 4);
            o2 = fn_80362AA4(arg0, 7, 8);
            o3 = fn_80362AA4(arg0, 7, 0xC);
            if (o1 == NULL || o2 == NULL || o3 == NULL) {
                return 0;
            }
            buf[0].a0 = arg2;
            buf[0].a4 = arg5;
            buf[0].a8 = kind;
            buf[0].aC = arg4;
            buf[0].a20 = arg3;
            buf[1].a0 = arg2;
            buf[1].a4 = arg5;
            buf[1].a8 = kind;
            buf[1].aC = arg4;
            buf[1].a20 = arg3;
            buf[2].a0 = arg2;
            buf[2].a4 = arg5;
            buf[2].a8 = kind;
            buf[2].aC = arg4;
            buf[2].a20 = arg3;
            M2C_FIELD(M2C_FIELD(o1, void **, 8), void **, 4) = (void *)fn_80372128;
            M2C_FIELD(M2C_FIELD(o1, void **, 8), void **, 0) = &buf[0];
            M2C_FIELD(M2C_FIELD(o2, void **, 8), void **, 4) = (void *)fn_80372184;
            M2C_FIELD(M2C_FIELD(o2, void **, 8), void **, 0) = &buf[1];
            if (arg6 != NULL) {
                buf[2].v[0] = arg6[0];
                buf[2].v[1] = arg6[1];
                buf[2].v[2] = arg6[2];
                buf[2].v[3] = arg6[3];
            }
            M2C_FIELD(M2C_FIELD(o3, void **, 8), void **, 4) = (void *)fn_803721C4;
            M2C_FIELD(M2C_FIELD(o3, void **, 8), void **, 0) = &buf[2];
            return 1;
        }
    }
fail:
    fn_8036A57C(3, 0x60);
    return 0;
}

s32 fn_803723F0(void);

s32 fn_80372400(void);

s32 fn_80372F34(s32 arg0);

f32 fn_80372FDC(void);

f32 fn_80372FEC(void);

s32 fn_80372FFC(void);

void * fn_80373D78(void *arg0, void *arg1, s32 arg2);

void * fn_8037486C(void *arg0,void *arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);

s32 fn_80374E1C(s32 arg0, s32 arg1);

s32 fn_80374F9C(const s32 *arg0);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const f32 lbl_80575770 = 0.0f;
const f32 lbl_80575774 = 2.0f;
const f32 lbl_80575778 = 1.0f;
const f32 lbl_8057577C = 0.00999999978f;
const f32 lbl_80575780 = 0.5f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();

extern void *lbl_80439320[4];
void *lbl_80439330[8] = {
    0, 0, &fn_80370E24, &fn_80370F14,
    &fn_80370F10, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};
void *lbl_80439350[8] = {
    0, 0, &fn_803717DC, &fn_8037191C,
    &fn_80371918, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};

const f32 lbl_803D9D28[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
const f32 lbl_803D9D38[12] = { 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f };
const f32 lbl_803D9D68[4] = { 0.0f, 1.0f, 0.0f, 0.0f };
const f32 lbl_803D9D78[12] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f };
const f32 lbl_803D9DA8[4] = { 0.0f, 0.0f, -1.0f, 0.0f };

#pragma force_active on
s32 lbl_80570A20 = 0;  /* 0x80570A20 */
s32 lbl_80570A24 = 0;  /* 0x80570A24 */
void *lbl_80570A28 = 0;  /* 0x80570A28 */
