/* Functions from 0x8037BF84 to 0x8037CE98, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8037C320: first parameter of fn_8037C320 */
#define S8037C320_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8037C320 { S8037C320_MEMBERS } S8037C320;
/* S8037C364: first parameter of fn_8037C364 */
#define S8037C364_MEMBERS
typedef struct S8037C364 { u8 unused; } S8037C364;
/* S8037C3D0: first parameter of fn_8037C3D0 */
#define S8037C3D0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S8037C3D0 { S8037C3D0_MEMBERS } S8037C3D0;
/* S8037C460: first parameter of fn_8037C460 */
#define S8037C460_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8037C460 { S8037C460_MEMBERS } S8037C460;
/* S8037C47C: first parameter of fn_8037C47C */
#define S8037C47C_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8037C47C { S8037C47C_MEMBERS } S8037C47C;
/* S8037C52C: first parameter of fn_8037C52C */
#define S8037C52C_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S8037C52C { S8037C52C_MEMBERS } S8037C52C;
/* S8037CBC0: first parameter of fn_8037CBC0 */
#define S8037CBC0_MEMBERS \
    u8 p0[0x18]; \
    void *f18;
typedef struct S8037CBC0 { S8037CBC0_MEMBERS } S8037CBC0;
/* Obj80439638: vtable lbl_80439638 (auto/text_8037BF84.c); ctor/dtor fn_8037C208, fn_8037C248; alloc size 0x28; base Obj803DF4E0 */
#define Obj80439638_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439638 { Obj80439638_MEMBERS } Obj80439638;

M2C_UNK fn_80379EB8(void *, ...);

extern const s32 lbl_803DA1E8[];
typedef struct MountNode8037 { char *name; s32 type, mode; char *path; struct MountNode8037 *next; } MountNode8037;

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

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

M2C_UNK fn_80379D08(void *fmt, ...);

s32 fn_8037A844(void *arg0);

s32 fn_8037BF84(void) {
    extern s32 lbl_80570A80;
    return lbl_80570A80;
}

s32 fn_8037BF8C(void) {
    void *fn_8000D760(M2C_UNK);
    M2C_UNK fn_80379EB8(void *, ...);
    void *fn_8037C208(Obj80439638 *);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];
    void *var_r3;

    if (lbl_80570A80 != 0) {
        fn_80379EB8((u8 *)lbl_803DA1F8);
        return 0;
    }
    var_r3 = fn_8000D760(0x28);
    if (var_r3 != NULL) {
        var_r3 = fn_8037C208(var_r3);
    }
    lbl_80570A80 = (s32)var_r3;
    return var_r3 != NULL;
}

#pragma cplusplus on
extern "C" s32 fn_8037BFF0(void) {
 M2C_UNK fn_80379EB8(void *, ...);
 extern s32 lbl_80570A80;
 extern const u8 lbl_803DA1F8[];
 if (lbl_80570A80 != 0) {
 delete (DelObj10 *)lbl_80570A80;
 lbl_80570A80=0;
 return 1;
 }
 fn_80379EB8((u8 *)lbl_803DA1F8+0x1B);
 return 0;
}
#pragma cplusplus reset

s32 fn_8037C058(void) {
    s32 fn_8037C320(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C320(lbl_80570A80);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037C52C(s32, s32, s32, s32, s32);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C52C(lbl_80570A80, arg0, arg1, arg2, arg3);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C108(s32 arg0) {
    s32 fn_8037C8E0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C8E0(lbl_80570A80, arg0);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

s32 fn_8037C158(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8037CBC0();
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037CBC0(lbl_80570A80, arg0, arg1, arg2);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return -1;
}

s32 fn_8037C1B8(s32 arg0) {
    s32 fn_8037C3D0(s32, s32);
    M2C_UNK fn_80379EB8(void *, ...);
    extern s32 lbl_80570A80;
    extern const u8 lbl_803DA1F8[];

    if (lbl_80570A80 != 0) {
        return fn_8037C3D0(lbl_80570A80, arg0);
    }
    fn_80379EB8((u8 *)lbl_803DA1F8 + 0x1B);
    return 0;
}

void * fn_8037C208(Obj80439638 *arg0);

void *fn_8037C208(Obj80439638 *arg0) {
    extern void * lbl_80439638[];
    M2C_FIELD(arg0, s32 *, 4) = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439638;
    arg0->f0 = 0x56534C46;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    return arg0;
}

void *fn_8037C248(Obj80439638 *arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80229B9C(s32);
    extern void * lbl_80439638[];
    extern u8 lbl_803DF4E0[];
    s32 node;
    s32 next;

    if (arg0 != NULL) {
        node = M2C_FIELD(arg0, s32 *, 0x18);
        arg0->f10 = lbl_80439638;
        while (node != 0) {
            next = M2C_FIELD(node, s32 *, 0x10);
            if (M2C_FIELD(node, s32 *, 8) == 2) {
                fn_80229B9C(M2C_FIELD(node, s32 *, 0));
            }
            fn_8037D0E8(node, 0);
            node = next;
        }
        if (arg0->f24 != 0) {
            fn_8037D0E8(arg0->f24, 0);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8037C320(s32 arg0);

s32 fn_8037C320(s32 arg0) {
    M2C_UNK fn_8037A844(void *);
    void *var_r31;

    var_r31 = ((S8037C320 *)arg0)->f14;
    while (var_r31 != NULL) {
        fn_8037A844(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x18);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_8037C364(void *arg0) {
    Obj *p;

    for (p = M2C_FIELD(arg0, Obj **, 0x14); p != NULL; p = M2C_FIELD(p, Obj **, 0x18)) {
        if (!(M2C_FIELD(p, s32 *, 4) & 0x80000000) && p->slot1() != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus reset

s32 fn_8037C3D0(s32 arg0, s32 arg1);

s32 fn_8037C3D0(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 str;

    str = ((S8037C3D0 *)arg0)->f24;
    if (str != 0) {
        fn_8037D0E8(str, 0);
        ((S8037C3D0 *)arg0)->f24 = 0;
    }
    if (arg1 != 0) {
        void *buf = fn_8037CF7C(strlen(arg1) + 1, 0);

        M2C_FIELD(arg0, void **, 0x24) = buf;
        if (buf == NULL) {
            return 0;
        }
        strcpy(buf, arg1);
    }
    return 1;
}

void fn_8037C460(S8037C460 *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = arg0->f14;
    M2C_FIELD(arg1, void **, 0x18) = temp_r5;
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x1C) = arg1;
    }
    arg0->f14 = arg1;
}

void fn_8037C47C(S8037C47C *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg1, void **, 0x1C);
    if (temp_r5 == NULL) {
        arg0->f14 = (void *) M2C_FIELD(arg1, void **, 0x18);
        temp_r3 = M2C_FIELD(arg1, void **, 0x18);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0x1C) = NULL;
        }
    } else {
        M2C_FIELD(temp_r5, void **, 0x18) = (void *) M2C_FIELD(arg1, void **, 0x18);
        temp_r3_2 = M2C_FIELD(arg1, void **, 0x18);
        if (temp_r3_2 != NULL) {
            M2C_FIELD(temp_r3_2, void **, 0x1C) = (void *) M2C_FIELD(arg1, void **, 0x1C);
        }
    }
}

void fn_8037C4C8(u8 *dst, const char *src) {
    while (*src != 0) {
        *dst = *src;
        if (*++src == 0 && (s32) *dst == '+') {
            break;
        }
        if ((u8) (*dst - 'a') <= 25) {
            *dst -= 0x20;
        }
        dst++;
    }
    *dst = 0;
}

#pragma dont_inline on

void fn_8037C520(void *arg0, u8 *dst, char *src) {
    fn_8037C4C8(dst, src);
}

#pragma use_lmw_stmw on
s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8037C52C(s32 arg0, s32 name, s32 arg2, s32 arg3, s32 arg4) {
extern const u8 lbl_803DA1F8[];
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 fn_8021C530(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
s32 fn_80229AC4(char *,char *,s32);
void fn_8037D0E8(s32,s32);
u8 *arg1=(u8*)name;

u8 buf[17];
s32 n,i,total;
char *out;
MountNode8037 *node;
MountNode8037 **link;
MountNode8037 *entry;

n=strlen((s32)arg1);
if(n>16){fn_80379EB8((u8 *)lbl_803DA1F8+0x36);return 0;}
if(n<=0 || (s32)*(u8*)(n+name-1)!='+'){fn_80379EB8((u8 *)lbl_803DA1F8+0x51);return 0;}
fn_8037C4C8(buf,(char*)arg1);
for(i=0;lbl_803DA1E8[i]!=6;i++) if(arg2==lbl_803DA1E8[i])break;
if(lbl_803DA1E8[i]==6){fn_80379EB8((u8 *)lbl_803DA1F8+0x6E);return 0;}
n=strlen((s32)arg3);
total=strlen((s32)buf);
total+=n;
entry=fn_8037CF7C(total+0x16,0);
if(!entry){fn_80379EB8((u8 *)lbl_803DA1F8+0x83);return 0;}
entry->name=(char*)(entry+1);
entry->path=entry->name+strlen((s32)buf)+1;
entry->type=arg2;entry->mode=arg4;entry->next=0;
strcpy(entry->name,(s32)buf);
*entry->path=0;
out=entry->path+strlen((s32)entry->path);
if(arg2!=5 || arg4==2){
while((s8)*(char*)arg3){u8 c=*(char*)arg3;*out=c;arg3++;if((s8)c=='\\')*out='/';if(!(s8)*(char*)arg3 && (s32)(u8)*out=='/')break;out++;}
}
*out=0;
link=(MountNode8037**)((u8*)arg0+0x18);
while((node=*link)!=0){if(fn_8021C530((s32)node->name,buf)==0)break;link=&node->next;}
if(node){
fn_80379D08((u8 *)lbl_803DA1F8+0x9C);
entry->next=(*link)->next;
if((*link)->mode==2)fn_80229B9C((s32)(*link)->name);
if(arg4==2 && fn_80229AC4(entry->name,entry->path,((S8037C52C *)arg0)->f24)!=0){
fn_80379EB8((u8 *)lbl_803DA1F8+0xC7,entry->name);
if((*link)->mode==2){*link=(*link)->next;fn_8037D0E8((s32)*link,0);}
fn_8037D0E8((s32)entry,0);return 0;
}
fn_8037D0E8((s32)*link,0);
}else if(arg4==2 && fn_80229AC4(entry->name,entry->path,((S8037C52C *)arg0)->f24)!=0){
fn_80379EB8((u8 *)lbl_803DA1F8+0xC7,entry->name);fn_8037D0E8((s32)entry,0);return 0;
}
*link=entry;
switch(entry->type){
case 1:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0xF6);break;
case 2:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0x107);break;
default:fn_80379D08((u8 *)lbl_803DA1F8+0xE2,entry->name,(u8 *)lbl_803DA1F8+0x116);break;
}
return 1;
}

s32 fn_8037C8E0(s32 arg0, s32 arg1);

s32 fn_8037C8E0(s32 arg0, s32 arg1) {
extern const u8 lbl_803DA1F8[];
s32 strlen(s32);
s32 fn_8021C530(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
void fn_8037D0E8(s32,s32);
u8 buf[17];
void *node;
void **link;
if ((u32)strlen(arg1)>16) { fn_80379EB8((u8 *)lbl_803DA1F8+0x36); return 0; }
fn_8037C4C8(buf,(const char*)arg1);
link=(void**)((u8*)arg0+0x18);
while ((node=*link)!=0) {
if(fn_8021C530(M2C_FIELD(node,s32*,0),buf)==0) break;
link=(void**)((u8*)node+0x10);
}
if(node) {
*link=M2C_FIELD(node,void**,0x10);
switch(M2C_FIELD(node,s32*,4)) {
case 1: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0xF6); break;
case 2: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0x107); break;
default: fn_80379D08((u8 *)lbl_803DA1F8+0x126,M2C_FIELD(node,s32*,0),(u8 *)lbl_803DA1F8+0x116); break;
}
if(M2C_FIELD(node,s32*,8)==2) fn_80229B9C(M2C_FIELD(node,s32*,0));
fn_8037D0E8((s32)node,0);
return 1;
}
fn_80379EB8((u8 *)lbl_803DA1F8+0x13C); return 0;
}

s32 fn_8037CA3C(void *arg0, s32 arg1) {
    typedef struct NameNode {
        s32 key;
        s32 pad4;
        s32 value;
        s32 padC;
        struct NameNode *next;
    } NameNode;
    extern const u8 lbl_803DA1F8[];
    s32 strlen(s32);
    M2C_UNK fn_80379EB8(void *, ...);
    s32 fn_8021C530(s32, u8 *);
    u8 buf[0x11];
    NameNode **link;
    NameNode *node;

    if ((u32)strlen(arg1) > 0x10) {
        fn_80379EB8((u8 *)lbl_803DA1F8 + 0x36);
        return 0;
    }
    fn_8037C4C8(buf, (const char *)arg1);
    link = (NameNode **)((u8 *)arg0 + 0x18);
    while ((node = *link) != NULL) {
        if (fn_8021C530(node->key, buf) == 0) {
            break;
        }
        link = &node->next;
    }
    if (node != NULL) {
        return node->value;
    }
    return 0;
}

void fn_8037CAE8(char *dst, char *path, char *tail, s32 absolute) {
    char c;
    s32 started;

    started = 0;
    if (absolute != 0 && *path != '/' && *path != '\\') {
        *dst++ = '/';
    }
    while ((c = *path) != 0) {
        if (absolute == 0 && started == 0) {
            if (c == '/' || c == '\\') {
                started = 1;
                path++;
            }
        } else {
            *dst = c;
            path++;
            if (c == '\\') {
                *dst = '/';
            }
            if (*path == 0 && (s32)*(u8 *)dst != '/') {
                *++dst = '/';
            }
            dst++;
        }
    }
    while (*tail != 0) {
        *dst++ = *tail++;
    }
    *dst = 0;
}

#pragma global_optimizer off
s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 fn_8021C530(s32,u8 *);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_80379EB8(void *,...);
extern const u8 lbl_803DA1F8[];
u8 key[17];
char buf[17];
u8 ch;
s32 n;
char *dst;
void *node;
s32 a,b,size,absolute;
char *out;
struct {char *p;} write;
n=0;
write.p=buf;
while(n<=16 && (s8)(ch=((char*)arg2)[n])!=0 && (s8)ch!='+'){
*write.p++=ch;
n++;
}
if(n>16){*(char**)arg1=NULL;return -1;}
if(((char*)arg2)[n]==0){
out=fn_8037CF7C(strlen((s32)arg2)+strlen((s32)arg3)+3,0);
*(char**)arg1=out;
if(!out){fn_80379EB8((u8 *)lbl_803DA1F8+0x151);return -1;}
fn_8037CAE8(out,(char*)arg2,(char*)arg3,1);
return 0;
}
buf[n]=0;
a=n+arg2;
arg2=a+1;
fn_8037C4C8(key,buf);
node=((S8037CBC0 *)arg0)->f18;
while(node){if(fn_8021C530(M2C_FIELD(node,s32*,0),key)==0)break;node=M2C_FIELD(node,void**,0x10);}
if(!node){fn_80379EB8((u8 *)lbl_803DA1F8+0x16B);*(char**)arg1=NULL;return -1;}
if(M2C_FIELD(node,s32*,4)==5)size=32;
else if(M2C_FIELD(node,s32*,8)==2){size=strlen(M2C_FIELD(node,s32*,0xC))+strlen((s32)arg3)+3;}
else {a=strlen((s32)arg2);b=strlen(M2C_FIELD(node,s32*,0xC));size=strlen((s32)arg3)+(b+a)+3;}
out=fn_8037CF7C(size,0);
*(char**)arg1=out;
if(!out){fn_80379EB8((u8 *)lbl_803DA1F8+0x151);return -1;}
dst=out;
if(M2C_FIELD(node,s32*,8)==2){
strcpy(out,M2C_FIELD(node,s32*,0));
while(*dst)dst++;
*dst=':';dst++;
while(*(s8*)arg3){*dst=*(u8*)arg3;arg3++;dst++;}
*dst=0;
}else{
strcpy(out,M2C_FIELD(node,s32*,0xC));
while(*dst)dst++;
if((u32)(M2C_FIELD(node,s32*,8)-1)>1)absolute=1;
else if(strlen(M2C_FIELD(node,s32*,0xC))==0 || M2C_FIELD(node,s32*,4)==5)absolute=0;
else absolute=1;
fn_8037CAE8(dst,(char*)arg2,(char*)arg3,absolute);
}
return M2C_FIELD(node,s32*,4);
}

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const s32 lbl_803DA1E8[4] = {
    1, 2, 6, 0
};
const u8 lbl_803DA1F8[0x1D8] = "fileserver already exists.\0fileserver does not exist.\0assign letter is too long.\0Illegal letter delimitation.\0illegal device type.\0assign allocation error.\0warning: assign already exists, replacing.\0ROFS assign is failed: %s.\0assigned: %s as %s.\0IZFS_DEVICE_HOST\0IZFS_DEVICE_CD\0IZFS_DEVICE_END\0unassigned: %s as %s.\0assign is not found.\0Filename allocation fail.\0Assign is not found.\0%s:%s\0load rofs directory info failed.\0not rofs letter.\0set rofs directory info failed.";

void *lbl_80439638[4] = {
    0, 0, &fn_8037C248, 0
};

#pragma force_active on
s32 lbl_80570A80 = 0;  /* 0x80570A80 */
