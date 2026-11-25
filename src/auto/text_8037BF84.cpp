/* Functions from 0x8037BF84 to 0x8037CE98, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8037CBC0: first parameter of IzFileServer_ResolvePath */
#define S8037CBC0_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037CBC0_node *f18;
typedef struct S8037CBC0 { S8037CBC0_MEMBERS } S8037CBC0;
/* IzFileServer: vtable IzFileServer_vtbl (auto/text_8037BF84.cpp); ctor/dtor IzFileServer_ctor, IzFileServer_dtor; alloc size 0x28; base IzBase */
typedef struct IzFileServer {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    struct T_fn_8037C248_node *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} IzFileServer;
#include "cls/IzFileBase.h"
struct Pool_lbl_803DA1F8 {
    char s0[27];
    char s1B[27];
    char s36[27];
    char s51[29];
    char s6E[21];
    char s83[25];
    char s9C[43];
    char sC7[27];
    char sE2[20];
    char sF6[17];
    char s107[15];
    char s116[16];
    char s126[22];
    char s13C[21];
    char s151[26];
    char s16B[109];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037C248_node T_fn_8037C248_node;
typedef struct T_fn_8037C364_arg0 T_fn_8037C364_arg0;
typedef struct T_fn_8037C47C_arg1 T_fn_8037C47C_arg1;
typedef struct T_fn_8037CBC0_node T_fn_8037CBC0_node;
typedef struct T_fn_8037C248_node {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pC[0x4];
    T_fn_8037C248_node *f10;
} T_fn_8037C248_node;
#define T_fn_8037C364_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct Obj * f14;
struct T_fn_8037C364_arg0 { T_fn_8037C364_arg0_MEMBERS };
#define T_fn_8037C47C_arg1_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8037C47C_arg1 *f18; \
    struct T_fn_8037C47C_arg1 *f1C;
struct T_fn_8037C47C_arg1 { T_fn_8037C47C_arg1_MEMBERS };
#define T_fn_8037CBC0_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct T_fn_8037CBC0_node *f10;
struct T_fn_8037CBC0_node { T_fn_8037CBC0_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(const void *, ...);

extern const s32 lbl_803DA1E8[];
typedef struct MountNode8037 { char *name; s32 type, mode; char *path; struct MountNode8037 *next; } MountNode8037;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

extern class StreamTarget;;
#ifdef TARGET_PC
typedef swv_ptmf StreamMethod;
#else
typedef s32 (StreamTarget::*StreamMethod)();
#endif
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };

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

struct ObjBase { u8 pad[0x4]; s32 f4; u8 pad8[0x8]; };
struct DelObj10 : ObjBase { 
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
     };

struct Obj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj, 0x8, void (*)(void *))((void *)this); }
    s32 slot1() { return SWV_VFN(swv_vt_Obj, 0xC, s32 (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Obj, 0x14, void (*)(void *))((void *)this); }
    void slot4(void *a0) { return SWV_VFN(swv_vt_Obj, 0x18, void (*)(void *, void *))((void *)this, a0); }
    void slot5() { return SWV_VFN(swv_vt_Obj, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Obj, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Obj, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Obj, 0x28, void (*)(void *))((void *)this); }
#else
    virtual void slot0();
    virtual s32 slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(void *);
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
#endif
    u8 p14[0x4];
    Obj *f18;
};

void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

extern u8 HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

M2C_UNK IzInfo(const void *fmt, ...);

s32 IzFileBase_Process(void *arg0);

s32 IzFileServer_Get(void) {
    extern s32 gIzFileServer;
    return gIzFileServer;
}

s32 IzFileServer_Create(void) {
    void *GnkNew(M2C_UNK);
    M2C_UNK IzWarning(const void *, ...);
    void *IzFileServer_ctor(IzFileServer *);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
    IzFileServer *var_r3;

    if (gIzFileServer != 0) {
        IzWarning(lbl_803DA1F8.s0);
        return 0;
    }
    var_r3 = (IzFileServer *)GnkNew(0x28);
    if (var_r3 != NULL) {
        var_r3 = (IzFileServer *)IzFileServer_ctor(var_r3);
    }
    gIzFileServer = (s32)var_r3;
    return var_r3 != NULL;
}

s32 IzFileServer_Destroy(void) {
 M2C_UNK IzWarning(const void *, ...);
 extern s32 gIzFileServer;
 extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
 if (gIzFileServer != 0) {
 SWV_VDELETE((DelObj10 *)gIzFileServer);
 gIzFileServer=0;
 return 1;
 }
 IzWarning(lbl_803DA1F8.s1B);
 return 0;
}

s32 IzFileServer_Update(void) {
    s32 IzFileServer_ProcessFiles(IzFileServer *);
    M2C_UNK IzWarning(const void *, ...);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;

    if (gIzFileServer != 0) {
        return IzFileServer_ProcessFiles((IzFileServer *)gIzFileServer);
    }
    IzWarning(lbl_803DA1F8.s1B);
    return 0;
}

s32 IzFileServer_Assign(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzWarning(const void *, ...);
    s32 IzFileServer_AssignDevice(IzFileServer *, s32, s32, s32, s32);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;

    if (gIzFileServer != 0) {
        return IzFileServer_AssignDevice((IzFileServer *)gIzFileServer, arg0, arg1, arg2, arg3);
    }
    IzWarning(lbl_803DA1F8.s1B);
    return 0;
}

s32 IzFileServer_Unassign(s32 arg0) {
#ifdef TARGET_PC
    s32 IzFileServer_UnassignDevice(IzFileServer *, s32);
#else
    s32 IzFileServer_UnassignDevice(s32, s32);
#endif
    M2C_UNK IzWarning(const void *, ...);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;

    if (gIzFileServer != 0) {
#ifdef TARGET_PC
        return IzFileServer_UnassignDevice((IzFileServer *)gIzFileServer, arg0);
#else
        return IzFileServer_UnassignDevice(gIzFileServer, arg0);
#endif
    }
    IzWarning(lbl_803DA1F8.s1B);
    return 0;
}

s32 IzFileServer_MakePath(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzWarning(const void *, ...);
    s32 IzFileServer_ResolvePath(S8037CBC0 *, s32, s32, s32);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;

    if (gIzFileServer != 0) {
        return IzFileServer_ResolvePath((S8037CBC0 *)gIzFileServer, arg0, arg1, arg2);
    }
    IzWarning(lbl_803DA1F8.s1B);
    return -1;
}

s32 fn_8037C1B8(s32 arg0) {
    s32 fn_8037C3D0(IzFileServer *, s32);
    M2C_UNK IzWarning(const void *, ...);
    extern s32 gIzFileServer;
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;

    if (gIzFileServer != 0) {
        return fn_8037C3D0((IzFileServer *)gIzFileServer, arg0);
    }
    IzWarning(lbl_803DA1F8.s1B);
    return 0;
}

void * IzFileServer_ctor(IzFileServer *arg0);

void *IzFileServer_ctor(IzFileServer *arg0) {
    extern void * IzFileServer_vtbl[];
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = IzFileServer_vtbl;
    arg0->f0 = 0x56534C46;
    arg0->f18 = (T_fn_8037C248_node *)0;
    arg0->f14 = (void *)0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    return arg0;
}

void *IzFileServer_dtor(IzFileServer *arg0, s32 arg1) {
    void IzFree(s32, s32);
    M2C_UNK GnkDelete(void *);
    M2C_UNK fn_80229B9C(s32);
    extern void * IzFileServer_vtbl[];
    extern u8 IzBase_vtbl[];
    T_fn_8037C248_node *node;
    T_fn_8037C248_node *next;

    if (arg0 != NULL) {
        node = arg0->f18;
        arg0->f10 = IzFileServer_vtbl;
        while (node != 0) {
            next = node->f10;
            if (node->f8 == 2) {
                fn_80229B9C(node->f0);
            }
            IzFree((s32)node, 0);
            node = next;
        }
        if (arg0->f24 != 0) {
            IzFree(arg0->f24, 0);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 IzFileServer_ProcessFiles(IzFileServer *arg0);

s32 IzFileServer_ProcessFiles(IzFileServer *arg0) {
    M2C_UNK IzFileBase_Process(void *);
    IzFileBase *var_r31;

    var_r31 = (IzFileBase *)(arg0->f14);
    while (var_r31 != NULL) {
        IzFileBase_Process(var_r31);
        var_r31 = var_r31->f18;
    }
    return 1;
}

s32 IzFileServer_CloseIdleFile(T_fn_8037C364_arg0 *arg0) {
    Obj *p;

    for (p = arg0->f14; p != NULL; p = p->f18) {
        if (!(p->f4 & 0x80000000) && p->slot1() != 0) {
            return 1;
        }
    }
    return 0;
}

s32 fn_8037C3D0(IzFileServer *arg0, s32 arg1);

s32 fn_8037C3D0(IzFileServer *arg0, s32 arg1) {
    void IzFree(s32, s32);
    void *IzMalloc(s32, s32);
    s32 strlen(s32);
    M2C_UNK strcpy(void *, s32);
    s32 str;

    str = arg0->f24;
    if (str != 0) {
        IzFree(str, 0);
        arg0->f24 = 0;
    }
    if (arg1 != 0) {
        void *buf = IzMalloc(strlen(arg1) + 1, 0);

        arg0->f24 = (s32)buf;
        if (buf == NULL) {
            return 0;
        }
        strcpy(buf, arg1);
    }
    return 1;
}

typedef struct T_fn_8037C460_arg1 {
    u8 pad0[0x18];
    void * f18;
} T_fn_8037C460_arg1;

typedef struct T_fn_8037C460_temp_r5 {
    u8 pad0[0x1C];
    void * f1C;
} T_fn_8037C460_temp_r5;
void IzFileServer_AddFile(IzFileServer *arg0, T_fn_8037C460_arg1 *arg1) {
    T_fn_8037C460_temp_r5 *temp_r5;

    temp_r5 = (T_fn_8037C460_temp_r5 *)arg0->f14;
    arg1->f18 = temp_r5;
    if (temp_r5 != NULL) {
        temp_r5->f1C = arg1;
    }
    arg0->f14 = arg1;
}



void IzFileServer_RemoveFile(IzFileServer *arg0, T_fn_8037C47C_arg1 *arg1) {
    T_fn_8037C460_temp_r5 *temp_r3;
    T_fn_8037C460_temp_r5 *temp_r3_2;
    T_fn_8037C460_arg1 *temp_r5;

    temp_r5 = (T_fn_8037C460_arg1 *)arg1->f1C;
    if (temp_r5 == NULL) {
        arg0->f14 = (void *) arg1->f18;
        temp_r3 = (T_fn_8037C460_temp_r5 *)arg1->f18;
        if (temp_r3 != NULL) {
            temp_r3->f1C = NULL;
        }
    } else {
        temp_r5->f18 = (void *) arg1->f18;
        temp_r3_2 = (T_fn_8037C460_temp_r5 *)arg1->f18;
        if (temp_r3_2 != NULL) {
            temp_r3_2->f1C = (void *) arg1->f1C;
        }
    }
}

void IzFileServer_NormalizeLetter(u8 *dst, const char *src) {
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

void IzFileServer_NormalizeLetterThunk(void *arg0, u8 *dst, char *src) {
    IzFileServer_NormalizeLetter(dst, src);
}

#pragma use_lmw_stmw on
s32 IzFileServer_AssignDevice(IzFileServer *arg0, s32 name, s32 arg2, s32 arg3, s32 arg4);

s32 IzFileServer_AssignDevice(IzFileServer *arg0, s32 name, s32 arg2, s32 arg3, s32 arg4) {
extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 strcmp(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
s32 fn_80229AC4(char *,char *,s32);
void IzFree(s32,s32);
u8 *arg1=(u8*)name;

u8 buf[17];
s32 n,i,total;
char *out;
MountNode8037 *node;
MountNode8037 **link;
MountNode8037 *entry;

n=strlen((s32)arg1);
if(n>16){IzWarning(lbl_803DA1F8.s36);return 0;}
if(n<=0 || (s32)*(u8*)(n+name-1)!='+'){IzWarning(lbl_803DA1F8.s51);return 0;}
IzFileServer_NormalizeLetter(buf,(char*)arg1);
for(i=0;lbl_803DA1E8[i]!=6;i++) if(arg2==lbl_803DA1E8[i])break;
if(lbl_803DA1E8[i]==6){IzWarning(lbl_803DA1F8.s6E);return 0;}
n=strlen((s32)arg3);
total=strlen((s32)buf);
total+=n;
entry=(MountNode8037 *)IzMalloc(total+0x16,0);
if(!entry){IzWarning(lbl_803DA1F8.s83);return 0;}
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
link=(MountNode8037* *)&arg0->f18;
while((node=*link)!=0){if(strcmp((s32)node->name,buf)==0)break;link=&node->next;}
if(node){
IzInfo(lbl_803DA1F8.s9C);
entry->next=(*link)->next;
if((*link)->mode==2)fn_80229B9C((s32)(*link)->name);
if(arg4==2 && fn_80229AC4(entry->name,entry->path,arg0->f24)!=0){
IzWarning(lbl_803DA1F8.sC7,entry->name);
if((*link)->mode==2){*link=(*link)->next;IzFree((s32)*link,0);}
IzFree((s32)entry,0);return 0;
}
IzFree((s32)*link,0);
}else if(arg4==2 && fn_80229AC4(entry->name,entry->path,arg0->f24)!=0){
IzWarning(lbl_803DA1F8.sC7,entry->name);IzFree((s32)entry,0);return 0;
}
*link=entry;
switch(entry->type){
case 1:IzInfo(lbl_803DA1F8.sE2,entry->name,lbl_803DA1F8.sF6);break;
case 2:IzInfo(lbl_803DA1F8.sE2,entry->name,lbl_803DA1F8.s107);break;
default:IzInfo(lbl_803DA1F8.sE2,entry->name,lbl_803DA1F8.s116);break;
}
return 1;
}

s32 IzFileServer_UnassignDevice(IzFileServer *arg0, s32 arg1);

s32 IzFileServer_UnassignDevice(IzFileServer *arg0, s32 arg1) {
extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
s32 strlen(s32);
s32 strcmp(s32,u8 *);
M2C_UNK fn_80229B9C(s32);
void IzFree(s32,s32);
u8 buf[17];
T_fn_8037C248_node *node;
T_fn_8037C248_node **link;
if ((u32)strlen(arg1)>16) { IzWarning(lbl_803DA1F8.s36); return 0; }
IzFileServer_NormalizeLetter(buf,(const char*)arg1);
link=&arg0->f18;
while ((node=*link)!=0) {
if(strcmp(node->f0,buf)==0) break;
link=&node->f10;
}
if(node) {
*link=node->f10;
switch(node->f4) {
case 1: IzInfo(lbl_803DA1F8.s126,node->f0,lbl_803DA1F8.sF6); break;
case 2: IzInfo(lbl_803DA1F8.s126,node->f0,lbl_803DA1F8.s107); break;
default: IzInfo(lbl_803DA1F8.s126,node->f0,lbl_803DA1F8.s116); break;
}
if(node->f8==2) fn_80229B9C(node->f0);
IzFree((s32)node,0);
return 1;
}
IzWarning(lbl_803DA1F8.s13C); return 0;
}

s32 IzFileServer_GetDeviceType(IzFileServer *arg0, s32 arg1) {
    extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
    s32 strlen(s32);
    M2C_UNK IzWarning(const void *, ...);
    s32 strcmp(s32, u8 *);
    u8 buf[0x11];
    T_fn_8037C248_node **link;
    T_fn_8037C248_node *node;

    if ((u32)strlen(arg1) > 0x10) {
        IzWarning(lbl_803DA1F8.s36);
        return 0;
    }
    IzFileServer_NormalizeLetter(buf, (const char *)arg1);
    link = &arg0->f18;
    while ((node = *link) != NULL) {
        if (strcmp(node->f0, buf) == 0) {
            break;
        }
        link = &node->f10;
    }
    if (node != NULL) {
        return node->f8;
    }
    return 0;
}

void IzFileServer_JoinPath(char *dst, char *path, char *tail, s32 absolute) {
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
s32 IzFileServer_ResolvePath(S8037CBC0 *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 IzFileServer_ResolvePath(S8037CBC0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 strlen(s32);
M2C_UNK strcpy(void *,s32);
s32 strcmp(s32,u8 *);
void *IzMalloc(s32,s32);
M2C_UNK IzWarning(const void *,...);
extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8;
u8 key[17];
char buf[17];
u8 ch;
s32 n;
char *dst;
T_fn_8037CBC0_node *node;
s32 a,b,size,absolute;
char *out;
struct {char *p;} write;
n=0;
write.p=buf;
while(n<=16 && (s8)(ch=((char*)arg2)[n])!=0 && (s8)ch!='+'){
*write.p++=ch;
n++;
}
if(n>16){*(char**)arg1=(char *)NULL;return -1;}
if(((char*)arg2)[n]==0){
out=(char *)IzMalloc(strlen((s32)arg2)+strlen((s32)arg3)+3,0);
*(char**)arg1=out;
if(!out){IzWarning(lbl_803DA1F8.s151);return -1;}
IzFileServer_JoinPath(out,(char*)arg2,(char*)arg3,1);
return 0;
}
buf[n]=0;
a=n+arg2;
arg2=a+1;
IzFileServer_NormalizeLetter(key,buf);
node=arg0->f18;
while(node){if(strcmp(node->f0,key)==0)break;node=node->f10;}
if(!node){IzWarning(lbl_803DA1F8.s16B);*(char**)arg1=(char *)NULL;return -1;}
if(node->f4==5)size=32;
else if(node->f8==2){size=strlen(node->fC)+strlen((s32)arg3)+3;}
else {a=strlen((s32)arg2);b=strlen(node->fC);size=strlen((s32)arg3)+(b+a)+3;}
out=(char *)IzMalloc(size,0);
*(char**)arg1=out;
if(!out){IzWarning(lbl_803DA1F8.s151);return -1;}
dst=out;
if(node->f8==2){
strcpy(out,node->f0);
while(*dst)dst++;
*dst=':';dst++;
while(*(s8*)arg3){*dst=*(u8*)arg3;arg3++;dst++;}
*dst=0;
}else{
strcpy(out,node->fC);
while(*dst)dst++;
if((u32)(node->f8-1)>1)absolute=1;
else if(strlen(node->fC)==0 || node->f4==5)absolute=0;
else absolute=1;
IzFileServer_JoinPath(dst,(char*)arg2,(char*)arg3,absolute);
}
return node->f4;
}

#pragma push

#pragma pop

extern const s32 lbl_803DA1E8[4] = {
    1, 2, 6, 0
};
extern const struct Pool_lbl_803DA1F8 lbl_803DA1F8 = {
    "fileserver already exists.",
    "fileserver does not exist.",
    "assign letter is too long.",
    "Illegal letter delimitation.",
    "illegal device type.",
    "assign allocation error.",
    "warning: assign already exists, replacing.",
    "ROFS assign is failed: %s.",
    "assigned: %s as %s.",
    "IZFS_DEVICE_HOST",
    "IZFS_DEVICE_CD",
    "IZFS_DEVICE_END",
    "unassigned: %s as %s.",
    "assign is not found.",
    "Filename allocation fail.",
    "Assign is not found.\0%s:%s\0load rofs directory info failed.\0not rofs letter.\0set rofs directory info failed."
};

void *IzFileServer_vtbl[4] = {
    0, 0, &IzFileServer_dtor, 0
};

#pragma force_active on
s32 gIzFileServer = 0;  /* 0x80570A80 */

} /* extern "C" */
