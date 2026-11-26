/* Functions from 0x801EE264 to 0x801F0194, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S801EE7A8: first parameter of AmvEvent_SetupEventPuppets, AmvEvent_GetLobbyShopFlags, AmvEventGetCon, AmvEvent_GetEventCount, AmvEvent_SetEventCounts */
#define S801EE7A8_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u8 p38[0x8]; \
    u8 *f40; \
    s32 f44; \
    u8 f48[0x8]; /* the script value root */
typedef struct S801EE7A8 { S801EE7A8_MEMBERS } S801EE7A8;
/* AmvEvent: vtable AmvEvent_vtbl (auto/text_801EE264.c); ctor/dtor AmvEvent_ctor, AmvEvent_dtor; alloc size 0x68 */
typedef struct AmvEvent {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    s32 f34;
    struct Obj80408A00_f38 *f38;
    struct Obj80408A00_f3C *f3C;
    union { s32 f40; u8 *f40_1; };
    s32 f44;
    u8 f48[0x8];
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
} AmvEvent;
#include "cls/GnuFile.h"
typedef struct StrPool_803C6B18 { u8 s0[2]; u8 s2[19]; u8 s15[38]; u8 s3B[28]; u8 s57[33]; u8 s78[6]; u8 s7E[7]; u8 s85[7]; u8 s8C[5]; u8 s91[5]; u8 s96[5]; u8 s9B[5]; u8 sA0[5]; u8 sA5[9]; u8 sAE[7]; u8 sB5[8]; u8 sBD[14]; u8 sCB[12]; u8 sD7[9]; u8 sE0[6]; u8 sE6[11]; u8 sF1[10]; u8 sFB[7]; u8 s102[7]; u8 s109[10]; u8 s113[11]; u8 s11E[13]; u8 s12B[14]; u8 s139[5]; u8 s13E[10]; } StrPool_803C6B18;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80408A00_f38 Obj80408A00_f38;
typedef struct Obj80408A00_f3C Obj80408A00_f3C;
typedef struct T_AmvEvent_ReadEvent_p T_AmvEvent_ReadEvent_p;
#define Obj80408A00_f38_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj80408A00_f38 { Obj80408A00_f38_MEMBERS };
#define Obj80408A00_f3C_MEMBERS \
    u32 f0;
struct Obj80408A00_f3C { Obj80408A00_f3C_MEMBERS };
#define T_AmvEvent_ReadEvent_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[4]; /* the text */
struct T_AmvEvent_ReadEvent_p { T_AmvEvent_ReadEvent_p_MEMBERS };

extern StrPool_803C6B18 lbl_803C6B18;

typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;

static inline s32 StringEquals(s32 a, s32 b) {
    s32 strcmp(s32, s32);
    return strcmp(a, b) == 0;
}

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkBufferHeapFree(s32);
M2C_UNK GnkMainHeapFree(s32, s32);

#include "cls/Variant.h"

static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

extern void *AmvEvent_vtbl[14];

void *AmvEvent_ctor(AmvEvent *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2();
#endif
    M2C_UNK IzHslNode_Init(void *);

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *)arg1); /* PC: r3/r4 passed through */
#else
    GnkTask_ctor2();
#endif
    arg0->f10 = AmvEvent_vtbl;
    IzHslNode_Init(arg0->f48);
    arg0->f34 = arg1;
    arg0->f0 = 0x56454D41;
    arg0->f50 = 0;
    arg0->f38 = 0;
    arg0->f64 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = arg2;
    if (arg2 == 0x63) {
        arg0->f44 = 0x15;
    }
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f4 &= ~0x20000000;
    return arg0;
}

void *AmvEvent_dtor(AmvEvent *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        arg0->f10 = AmvEvent_vtbl;
        if (arg0->f64 != 0) {
            GnkBufferHeapFree(arg0->f64);
            arg0->f64 = 0;
        }
        child = (GnkTaskV *)arg0->f38;
        if (child != NULL) {
            child->m800074F8();
#ifdef TARGET_PC
            arg0->f38 = 0;
#else
            arg0->f38 = (s32)NULL;
#endif
        }
        if (arg0->f3C != 0) {
            GnkMainHeapFree(((s32)arg0->f3C), 0);
            arg0->f3C = 0;
        }
        if (arg0->f40 != 0) {
            GnkMainHeapFree(arg0->f40, 0);
            arg0->f40 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma push
extern unsigned char lbl_803C69B8[];
extern unsigned char lbl_803C69C8[];
extern unsigned char lbl_803C69D8[];
extern unsigned char lbl_803C69E8[];
extern unsigned char lbl_803C69F8[];
extern unsigned char lbl_803C6A08[];
extern unsigned char lbl_803C6A18[];
extern unsigned char lbl_803C6A28[];
extern unsigned char lbl_803C6A38[];
extern unsigned char lbl_803C6A48[];
extern unsigned char lbl_803C6A58[];
extern unsigned char lbl_803C6A68[];
extern unsigned char lbl_803C6A78[];
extern unsigned char lbl_803C6A88[];
extern unsigned char lbl_803C6A98[];
extern unsigned char lbl_803C6AA8[];
extern unsigned char lbl_803C6AB8[];
extern unsigned char lbl_803C6AC8[];
extern unsigned char lbl_803C6AD8[];
extern unsigned char lbl_803C6AE8[];
extern unsigned char lbl_803C6AF8[];
extern unsigned char lbl_803C6B08[];
void *lbl_80408988[22] = {
    &lbl_803C69B8, &lbl_803C69C8, &lbl_803C69D8, &lbl_803C69E8,
    &lbl_803C69F8, &lbl_803C6A08, &lbl_803C6A18, &lbl_803C6A28,
    &lbl_803C6A38, &lbl_803C6A48, &lbl_803C6A58, &lbl_803C6A68,
    &lbl_803C6A78, &lbl_803C6A88, &lbl_803C6A98, &lbl_803C6AA8,
    &lbl_803C6AB8, &lbl_803C6AC8, &lbl_803C6AD8, &lbl_803C6AE8,
    &lbl_803C6AF8, &lbl_803C6B08
};  /* 0x80408988 size 0x58 */

#pragma opt_common_subs off
#pragma opt_propagation off
typedef struct V_AmvEvent_Phase2Pre_fn_800119B4 {
    u8 p0[0xC];
    s32 fC;
} V_AmvEvent_Phase2Pre_fn_800119B4;
void AmvEvent_Phase2Pre(AmvEvent *arg0) {
 s32 fn_801E61B4(s32); s32 AmvConductor_IsReady(s32); V_AmvEvent_Phase2Pre_fn_800119B4 *GnkGetArgv(void);
 void strncpy(void*,s32,s32); void strcat(void*,void*);
 s32 strlen(const char*); s32 fn_8000D848(void*,s32); s32 fn_8000D860(s32);
 void fn_8000D858(s32,s32,s32); void fn_8000D850(s32);
 s32 GnkBufferHeapAlloc(s32,s32); s32 GnkTask_New(s32);
 s32 GnuFile_ctor(s32,void*,void*,s32,s32,s32,s32);
 M2C_UNK GnkTagErrorf(void*,void*,...);
 s32 GnkMainHeapAlloc(s32,s32); void IzMemCopy(s32,s32,s32);
 void IzHsl_Setup(void*,s32); void IzHsl_GetRoot(void*,s32);
 u32 AmvEventGetEvent(s32);
 u8 path[256];
 s32 size;
 s32 handle;
 GnuFile *p;
 s32 i;
 s32 copySize, copySize2;
 s32 end;
 u32 a,b;
 switch(arg0->f50) {
 case -1: arg0->f4|=0x40000000; break;
 case 0:
 if(fn_801E61B4(arg0->f34)){
 u8 *buf;
 strncpy(path,GnkGetArgv()->fC,256);
 end=strlen((char*)GnkGetArgv()->fC);
 buf=path;
 if((s32)((u8*)(end+(s32)buf))[-1]!='\\') strcat(buf,lbl_803C6B18.s0);
 strcat(path,(void*)lbl_80408988[arg0->f44]);
 handle=fn_8000D848(path,2); size=fn_8000D860(handle);
 p=(GnuFile *)GnkBufferHeapAlloc(size,0); arg0->f64=(s32)p;
 if(!p) goto error;
 fn_8000D858(handle,(s32)p,size); fn_8000D850(handle);
 }else{
 p=(GnuFile *)GnkTask_New(0x168);
 if((s32)p) p=(GnuFile *)GnuFile_ctor((s32)p,arg0,lbl_803C6B18.s2,(s32)lbl_80408988[arg0->f44],1,0,0);
 arg0->f38=(Obj80408A00_f38 *)p;
 if(!p){GnkTagErrorf(arg0,lbl_803C6B18.s15);arg0->f50=-1;break;}
 }
 arg0->f50=1;break;
 case 1:
 if(fn_801E61B4(arg0->f34)){
 p=(GnuFile *)arg0->f64;a=p->f4;b=((u32)p->f8);
 copySize=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
 p=(GnuFile *)GnkMainHeapAlloc(copySize,0);arg0->f3C=(Obj80408A00_f3C *)p;
 if(!p) goto error;
 IzMemCopy((s32)p,arg0->f64,copySize);
 if(arg0->f64){GnkBufferHeapFree(arg0->f64);arg0->f64=0;}
 }else{
 p=(GnuFile *)arg0->f38;
 if(p->f4&0x80000000) break;
 p=(GnuFile *)p->f48;a=p->f4;b=((u32)p->f8);
 copySize2=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
 p=(GnuFile *)GnkMainHeapAlloc(copySize2,0);arg0->f3C=(Obj80408A00_f3C *)p;
 if(!p) goto error;
 IzMemCopy((s32)p,arg0->f38->f48,copySize2);
 p=(GnuFile *)arg0->f38;
 if(p){
 ((GnkTaskV*)p)->m800074F8();
 arg0->f38=0;
 }
 }
 if(arg0->f3C->f0==SWV_FOURCC(0x4748534C)){
 IzHsl_Setup((void *)&arg0->f48,((s32)arg0->f3C));IzHsl_GetRoot((void *)&arg0->f48,((s32)arg0->f3C));
 }else{arg0->f50=-1;GnkTagErrorf(arg0,lbl_803C6B18.s3B);}
 p=(GnuFile *)GnkMainHeapAlloc(AmvEventGetEvent((s32)arg0),0);arg0->f40=(s32)p;
 if(!p) goto error;
 for(i=0;i<(s32)AmvEventGetEvent((s32)arg0);i++) (arg0)->f40_1[i]=0;
 {u32 flags=arg0->f4;arg0->f50=2;arg0->f4=flags|0x20000000;}break;
 case 2: if(AmvConductor_IsReady(arg0->f34)) arg0->f50=3;break;
 }
 return;
 error:arg0->f50=-1;GnkTagErrorf(arg0,lbl_803C6B18.s57);
}
#pragma pop

s32 AmvEvent_ReadEvent(S801EE7A8 *arg0, void **arg1, s32 arg2, s32 arg3) {
M2C_UNK IzHslNode_Init(void *);
u64 IzHslNode_GetChild(s32,s32);
u64 IzHslNode_GetNext(u64 *);
u64 IzHslNode_GetAttr(u64 *,void *);
s32 IzHslNode_GetChildCount(u64 *);
u32 AmvEventGetCon(S801EE7A8 *, Word *);
M2C_UNK IzFree(void *,s32);
void *IzStringRep_Create(void **, char *, s32, s32);
s32 strlen(const char *);
extern StrPool_803C6B18 lbl_803C6B18;
Word root, year, month, item;
Word t1,t2,t3,t4,t5,t6,t7,t8,copy,t9,t10,t11,t12,t13,t14;
s32 count;
s32 y;
s32 n;
s32 prio;
s32 result;
s32 i;
s32 len;
T_AmvEvent_ReadEvent_p *p;
void *q;
IzHslNode_Init(&root); IzHslNode_Init(&year); IzHslNode_Init(&month); IzHslNode_Init(&item);
y=arg2/100;
arg2=arg2%100;
if(arg2>=90)arg2=90;
t1.v=IzHslNode_GetChild((s32)arg0->f48,0); root=t1;
t2.v=IzHslNode_GetChild((s32)&root,0); year=t2;
n=0;
while(t4.v=IzHslNode_GetAttr(&year.v,lbl_803C6B18.s78), y!=t4.i.lo){
t3.v=IzHslNode_GetNext(&year.v); n++; year=t3;
if(n==IzHslNode_GetChildCount(&root.v)) return -1;
}
t5.v=IzHslNode_GetChild((s32)&year,0); month=t5;
n=0;
while(t7.v=IzHslNode_GetAttr(&month.v,lbl_803C6B18.s7E), arg2!=t7.i.lo){
t6.v=IzHslNode_GetNext(&month.v); n++; month=t6;
if(n==IzHslNode_GetChildCount(&year.v)) return -1;
}
count=IzHslNode_GetChildCount(&month.v);
prio=-1;
result=-1;
for(i=0;i<count;i++){
t8.v=IzHslNode_GetChild((s32)&month,i); item=t8; copy=t8;
if(AmvEventGetCon(arg0,&copy)){
y=0; n=0;
t9.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s85);
if(t9.i.lo<=arg3){t10.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s8C);if(t10.i.lo>=arg3)n=1;}
if(n){t11.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91);if(t11.i.lo>prio)y=1;}
if(y){
t12.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s96); result=t12.i.lo;
t13.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91); prio=t13.i.lo;
t14.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s9B); y=t14.i.lo;
p=(T_AmvEvent_ReadEvent_p *)(*arg1);
if(p && (p->f8-=1)==0) IzFree(p,0);
if(y && *(char *)y){
len=strlen((char *)y);
if(y==0 || len<=0) q=NULL; else q=IzStringRep_Create(arg1,(char *)y,len,0);
*arg1=q;
} else *arg1=NULL;
}
}
}
return result;
}

u32 AmvEventGetTag(void *arg0, void **arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 AmvEventGetMod(void *, void **);
    M2C_UNK IzFree(void *, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;
    T_AmvEvent_ReadEvent_p *ref;
    T_AmvEvent_ReadEvent_p *p;

    p = (T_AmvEvent_ReadEvent_p *)(*arg1);
    if (p != NULL) {
        p->f8 += 1;
    }
    ref = p;
    t1.v = AmvEventGetMod(arg0, (void **)(&ref));
    x = t1;
    p = ref;
    if (p != NULL) {
        if ((p->f8 -= 1) == 0) {
            IzFree(p, 0);
        }
    }
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sA0);
    return t2.i.lo;
}

u32 AmvEventGetMapType(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sA5);
    return t2.i.lo;
}

u32 AmvEventGetBegin(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sAE);
    return t2.i.lo;
}

u32 AmvEventGetFinish(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sB5);
    return t2.i.lo;
}

u32 AmvEventGetTimeUpModule(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sBD);
    return t2.i.lo;
}

u32 AmvEventGetStartPlace(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sCB);
    return t2.i.lo;
}

u32 AmvEventGetVersion(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    s32 IzHslNode_GetAttrCount(u64 *);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    if (IzHslNode_GetAttrCount(&x.v) != 0xB) {
        return -1;
    }
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sD7);
    return t2.i.lo;
}

s32 AmvEventGetHost(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    s32 IzHslNode_HasAttr(u64 *, void *);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;
    Word t3;
    s32 result;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    result = t1.i.lo;
    switch (arg1) {
    case 0:
        if (IzHslNode_HasAttr(&x.v, lbl_803C6B18.sE0) != 0) {
            t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sE0);
            result = t2.i.lo;
        } else {
            result = 0;
        }
        break;
    case 1:
        if (IzHslNode_HasAttr(&x.v, lbl_803C6B18.sE6) != 0) {
            t3.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sE6);
            result = t3.i.lo;
        } else {
            result = -1;
        }
        break;
    }
    return result;
}

u32 AmvEventGetAreaFlag(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sF1);
    return t2.i.lo;
}

s32 AmvEventGetWatch(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.sFB);
    return t2.i.lo != 0;
}

u32 AmvEventGetEvent(s32 arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word x;
    Word t1;
    Word t2;

    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    x = t1;
    t2.v = IzHslNode_GetAttr(&x.v, lbl_803C6B18.s102);
    return t2.i.lo;
}

s32 AmvEvent_GetModuleCount(AmvEvent *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; u32 lo; } i; } Word;
u64 AmvEventGetMod(void *, void **);
M2C_UNK IzFree(void *, s32);
u64 IzHslNode_GetAttr(u64 *, void *);
extern StrPool_803C6B18 lbl_803C6B18;
extern void *gIzEmptyString;
Word x, t1, t2;
void *ref;
T_AmvEvent_ReadEvent_p *p = (T_AmvEvent_ReadEvent_p *)(*arg1);
s32 key;
key=(s32)(lbl_803C6B18.s109);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) return arg0->f54;
key=(s32)(lbl_803C6B18.s113);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) return arg0->f58;
key=(s32)(lbl_803C6B18.s11E);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) return arg0->f5C;
key=(s32)(lbl_803C6B18.s12B);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) return arg0->f60;
if (!(void*)arg0->f40) return 0;
if(p) p->f8 += 1;
ref=p;
t1.v=AmvEventGetMod(arg0,&ref);
x=t1;
p=(T_AmvEvent_ReadEvent_p *)ref;
if(p && (p->f8-=1)==0) IzFree(p,0);
t2.v=IzHslNode_GetAttr(&x.v,lbl_803C6B18.s96);
return arg0->f40_1[t2.i.lo];
}

#ifdef TARGET_PC
/* PC: some callers read the full word; i386 only defines the low part of eax for a narrow result */
u32 AmvEvent_GetEventCount(S801EE7A8 *arg0, s32 arg1) {
#else
u8 AmvEvent_GetEventCount(S801EE7A8 *arg0, s32 arg1) {
#endif
    u8 *p;

    p = arg0->f40;
    if (p != NULL) {
        return p[arg1];
    }
    return 0;
}

void AmvEvent_AddModuleCount(AmvEvent *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; u32 lo; } i; } Word;
u64 AmvEventGetMod(void *, void **);
M2C_UNK IzFree(void *, s32);
u64 IzHslNode_GetAttr(u64 *, void *);
extern StrPool_803C6B18 lbl_803C6B18;
extern void *gIzEmptyString;
Word x, t1, t2;
void *ref;
T_AmvEvent_ReadEvent_p *p = (T_AmvEvent_ReadEvent_p *)(*arg1);
s32 key;
key=(s32)(lbl_803C6B18.s109);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) { if (++arg0->f54>100) arg0->f54=100; return; }
key=(s32)(lbl_803C6B18.s113);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) { if (++arg0->f58>100) arg0->f58=100; return; }
key=(s32)(lbl_803C6B18.s11E);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) { if (++arg0->f5C>100) arg0->f5C=100; return; }
key=(s32)(lbl_803C6B18.s12B);
if (StringEquals(p ? (s32)p->fC : (s32)gIzEmptyString, key)) { if (++arg0->f60>100) arg0->f60=100; return; }
if(p) p->f8 += 1;
ref=p;
t1.v=AmvEventGetMod(arg0,&ref);
x=t1;
p=(T_AmvEvent_ReadEvent_p *)ref;
if(p && (p->f8-=1)==0) IzFree(p,0);
t2.v=IzHslNode_GetAttr(&x.v,lbl_803C6B18.s96);
arg0->f40_1[t2.i.lo]++;
}

void AmvEvent_SetupEventPuppets(S801EE7A8 *arg0, s32 arg1, s32 arg2) {
M2C_UNK IzHslNode_Init(void *);
u64 IzHslNode_GetChild(s32,s32);
u64 IzHslNode_GetAttr(u64 *,void *);
s32 IzHslNode_GetChildCount(u64 *);
u64 AmvEventGetArea(s32, s32);
u32 AmvEventGetCon(S801EE7A8 *, Word *);
s32 AmvMakePlaceID(s32, s32, s32);
M2C_UNK AmvConductor_SetEventPuppet(s32, s32, s32);
extern StrPool_803C6B18 lbl_803C6B18;
Word list, group, item, best;
Word t1,t2,t3,t4,t5,t6,copy,t7,t8,t9,t10;
s32 ok, better, inRange;
s32 go;
s32 i;
s32 j;
s32 bestPrio;
s32 found;
s32 id;
IzHslNode_Init(&list); IzHslNode_Init(&group); IzHslNode_Init(&item); IzHslNode_Init(&best);
t1.v=AmvEventGetArea((s32)arg0,arg1); list=t1;
for(i=0;i<IzHslNode_GetChildCount(&list.v);i++){
t2.v=IzHslNode_GetChild((s32)&list,i); group=t2;
bestPrio=-1;
found=0;
for(j=0;j<IzHslNode_GetChildCount(&group.v);j++){
t3.v=IzHslNode_GetChild((s32)&group,j); item=t3;
ok=0; better=0; inRange=0;
t4.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s85);
if(t4.i.lo<=arg2){
t5.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s8C);
if(t5.i.lo>=arg2) inRange=1;
}
if(inRange){
t6.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91);
if(t6.i.lo>bestPrio) better=1;
}
if(better){
copy=item;
if(AmvEventGetCon(arg0,&copy)==1) ok=1;
}
if(ok){
t7.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91);
bestPrio=t7.i.lo;
found=1;
best=item;
}
}
go=0;
if(found){
t8.v=IzHslNode_GetAttr(&best.v,lbl_803C6B18.sA0);
if(t8.i.lo==2) go=1;
}
if(go){
t9.v=IzHslNode_GetAttr(&group.v,lbl_803C6B18.s7E);
id=AmvMakePlaceID((s32)arg0,arg1,t9.i.lo);
t10.v=IzHslNode_GetAttr(&best.v,lbl_803C6B18.s139);
AmvConductor_SetEventPuppet(arg0->f34,t10.i.lo,id);
}
}
}

s32 AmvEvent_GetLobbyShopFlags(S801EE7A8 *arg0, s32 arg1) {
u32 AmvEventGetCon(S801EE7A8 *,Word *);
M2C_UNK IzHslNode_Init(void *);
u64 IzHslNode_GetChild(s32,s32);
u64 IzHslNode_GetAttr(u64 *,void *);
s32 IzHslNode_GetChildCount(u64 *);
u64 AmvEventGetArea(s32,s32);
s32 AmvMakePlaceID(s32,s32,s32);
M2C_UNK ScrReadFlag(Variant *,s32,s32);
M2C_UNK IzFree(void *,s32);
extern StrPool_803C6B18 lbl_803C6B18;
Variant v;
Word list,group,item,best;
Word t1,t2,t3,t4,t5,t6,t7,copy,t8,t9;
s32 ok,better,inRange;
s32 j;
s32 bestPrio;
s32 found;
s32 i;
s32 id;
s32 flags;
s32 value;
s32 kind;
T_AmvEvent_ReadEvent_p *obj;
IzHslNode_Init(&list); IzHslNode_Init(&group); IzHslNode_Init(&item); IzHslNode_Init(&best);
flags=0;
t1.v=AmvEventGetArea((s32)arg0,4);list=t1;
for(i=0;i<IzHslNode_GetChildCount(&list.v);i++){
t2.v=IzHslNode_GetChild((s32)&list,i);group=t2;
bestPrio=-1;found=0;
t3.v=IzHslNode_GetAttr(&group.v,lbl_803C6B18.s7E);
id=AmvMakePlaceID((s32)arg0,4,t3.i.lo);
if(id!=0x1F6 && id!=0x1F7)continue;
{
for(j=0;j<IzHslNode_GetChildCount(&group.v);j++){
t4.v=IzHslNode_GetChild((s32)&group,j);item=t4;
ok=0;better=0;inRange=0;
t5.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s85);
if(t5.i.lo<=arg1){t6.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s8C);if(t6.i.lo>=arg1)inRange=1;}
if(inRange){t7.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91);if(t7.i.lo>bestPrio)better=1;}
if(better){copy=item;if(AmvEventGetCon(arg0, &copy)==1)ok=1;}
if(ok){t8.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s91);bestPrio=t8.i.lo;found=1;best=item;}
}
if(found){t9.v=IzHslNode_GetAttr(&best.v,lbl_803C6B18.s139);
kind=t9.i.lo;
if(id==0x1F6 && kind==10)flags|=1;
if(id==0x1F7 && kind==11)flags|=2;
}
}
}
if(arg0->f44==20){
ScrReadFlag(&v,4,0);
if(v.type==0)value=v.value.i;else if(v.type==1)value=(s32)v.value.f;else value=0;
value=-(value==0);
flags=(flags|3)&value;
if(&v.obj!=NULL){obj=(T_AmvEvent_ReadEvent_p *)v.obj;if(obj && (obj->f8-=1)==0)IzFree(obj,0);}
}
return flags;
}

void AmvEvent_SetEventCounts(S801EE7A8 *arg0,u8 *arg1) {
s32 size=AmvEventGetEvent((s32)arg0);
s32 i;
for(i=0;i<size;i++) arg0->f40[i]=arg1[i];
}
u64 AmvEventGetArea(s32 arg0, s32 arg1) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    M2C_UNK IzHslNode_Init(void *);
    u64 IzHslNode_GetChild(s32, s32);
    u64 IzHslNode_GetAttr(u64 *, void *);
    s32 IzHslNode_GetChildCount(u64 *);
    extern StrPool_803C6B18 lbl_803C6B18;
    Word list;
    Word item;
    Word result;
    Word t1;
    Word t2;
    Word t3;
    s32 i;

    IzHslNode_Init(&list);
    IzHslNode_Init(&item);
    IzHslNode_Init(&result);
    t1.v = IzHslNode_GetChild(arg0 + 0x48, 0);
    list = t1;
    for (i = 0; i < IzHslNode_GetChildCount(&list.v); i++) {
        t2.v = IzHslNode_GetChild((s32) &list, i);
        item = t2;
        t3.v = IzHslNode_GetAttr(&item.v, lbl_803C6B18.s78);
        if (arg1 + 1 == t3.i.lo) {
            return item.v;
        }
    }
    return result.v;
}

u64 AmvEventGetMod(void *arg0, void **arg1) {
typedef union { u64 v; struct { s32 hi; s32 lo; } i; } Word;
M2C_UNK IzHslNode_Init(void *);
u64 IzHslNode_GetChild(s32,s32);
u64 IzHslNode_GetAttr(u64 *,void *);
s32 IzHslNode_GetChildCount(u64 *);
s32 strcmp(s32,s32);
extern StrPool_803C6B18 lbl_803C6B18;
extern void *gIzEmptyString;
Word list, group, entries, item, result;
Word t1,t2,t3,t4,t5;
s32 i,j,k;
s32 str;
IzHslNode_Init(&list); IzHslNode_Init(&group); IzHslNode_Init(&entries); IzHslNode_Init(&item); IzHslNode_Init(&result);
{AmvEvent *ev=(AmvEvent *)arg0; t1.v=IzHslNode_GetChild((s32)ev->f48,0);} list=t1;
for(i=0;i<IzHslNode_GetChildCount(&list.v);i++){
t2.v=IzHslNode_GetChild((s32)&list,i);group=t2;
for(j=0;j<IzHslNode_GetChildCount(&group.v);j++){
t3.v=IzHslNode_GetChild((s32)&group,j);entries=t3;
for(k=0;k<IzHslNode_GetChildCount(&entries.v);k++){
t4.v=IzHslNode_GetChild((s32)&entries,k);item=t4;
t5.v=IzHslNode_GetAttr(&item.v,lbl_803C6B18.s9B);
str=*arg1 ? (s32)*arg1+0xC : (s32)gIzEmptyString;
if(StringEquals(t5.i.lo,str)) return item.v;
}}}
return result.v;
}

u32 AmvEventGetCon(S801EE7A8 *arg0, Word *arg1) {
u64 IzHslNode_GetChild(s32,s32);
u64 IzHslNode_GetValue(Word *);
u64 IzHslNode_GetAttr(u64 *,void *);
M2C_UNK ScrReadFlag(Variant *,s32,s32);
M2C_UNK ScrValue_Assign(s32,Variant *);
M2C_UNK IzFree(void *,s32);
extern StrPool_803C6B18 lbl_803C6B18;
Variant v,v0,v1,v2;
Word w1,t1,w2,t2,w3,t3,w4,t4,entry;
s32 major,i,val,cond,operand,mode;
u32 result;
T_AmvEvent_ReadEvent_p *obj;
v.obj=0;
v.value.i=0;
v.type=0;
result=1;
i=0;
while(entry.v=IzHslNode_GetAttr((u64 *)arg1,lbl_803C6B18.s13E),i<entry.i.lo){
t1.v=IzHslNode_GetChild((s32)arg1,i*4);
w1.v=IzHslNode_GetValue(&t1);
val=w1.i.lo;
t2.v=IzHslNode_GetChild((s32)arg1,i*4+1);
w2.v=IzHslNode_GetValue(&t2);
cond=w2.i.lo;
t3.v=IzHslNode_GetChild((s32)arg1,i*4+2);
w3.v=IzHslNode_GetValue(&t3);
operand=w3.i.lo;
t4.v=IzHslNode_GetChild((s32)arg1,i*4+3);
w4.v=IzHslNode_GetValue(&t4);
mode=w4.i.lo;
major=val/1000;
val=val%1000;
switch(major){
case 0:
ScrReadFlag(&v0,0,val);
ScrValue_Assign((s32)&v,&v0);
if(&v0.obj!=NULL){obj=(T_AmvEvent_ReadEvent_p *)v0.obj;if(obj && (obj->f8-=1)==0)IzFree(obj,0);}
break;
case 1:
ScrReadFlag(&v1,1,val);
ScrValue_Assign((s32)&v,&v1);
if(&v1.obj!=NULL){obj=(T_AmvEvent_ReadEvent_p *)v1.obj;if(obj && (obj->f8-=1)==0)IzFree(obj,0);}
break;
case 2:
ScrReadFlag(&v2,4,val);
ScrValue_Assign((s32)&v,&v2);
if(&v2.obj!=NULL){obj=(T_AmvEvent_ReadEvent_p *)v2.obj;if(obj && (obj->f8-=1)==0)IzFree(obj,0);}
break;
}
switch(major){
case 0:
case 1:
case 2:
switch(cond){
case 0: if(operand==VariantInt2E3C(&v)) result=1; else result=0; break;
case 1: if(VariantInt2E3C(&v)>operand) result=1; else result=0; break;
case 2: if(VariantInt2E3C(&v)<operand) result=1; else result=0; break;
case 3: if(operand!=VariantInt2E3C(&v)) result=1; else result=0; break;
case 4: if((operand|VariantInt2E3C(&v))!=0) result=1; else result=0; break;
case 5: if((operand&VariantInt2E3C(&v))!=0) result=1; else result=0; break;
case 6: if((operand|VariantInt2E3C(&v))!=0) result=0; else result=1; break;
case 7: if((operand&VariantInt2E3C(&v))!=0) result=0; else result=1; break;
}
break;
case 3:
if((operand==0 && arg0->f40[val]==0) || (operand==1 && arg0->f40[val]!=0)) result=1; else result=0;
break;
}
switch(mode){
case 0: goto done;
case 1: if(result==0) goto done; break;
case 2: if(result==1) goto done; break;
}
i++;
}
done:
if(&v.obj!=NULL){obj=(T_AmvEvent_ReadEvent_p *)v.obj;if(obj && (obj->f8-=1)==0)IzFree(obj,0);}
return result;
}

s32 AmvMakePlaceID(s32 arg0, s32 arg1, s32 arg2) {
    return arg2 + ((arg1 + 1) * 0x64);
}

extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvEvent_vtbl[14] = {
    0, 0, &AmvEvent_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AmvEvent_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80408A00 size 0x38 */

__declspec(section ".rodata") unsigned char lbl_803C69B8[16] = "AM_EVENT_00.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69C8[16] = "AM_EVENT_01.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69D8[16] = "AM_EVENT_02.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69E8[16] = "AM_EVENT_03.BIN";
__declspec(section ".rodata") unsigned char lbl_803C69F8[16] = "AM_EVENT_04.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A08[16] = "AM_EVENT_05.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A18[16] = "AM_EVENT_06.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A28[16] = "AM_EVENT_07.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A38[16] = "AM_EVENT_08.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A48[16] = "AM_EVENT_09.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A58[16] = "AM_EVENT_10.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A68[16] = "AM_EVENT_11.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A78[16] = "AM_EVENT_12.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A88[16] = "AM_EVENT_13.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6A98[16] = "AM_EVENT_14.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AA8[16] = "AM_EVENT_15.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AB8[16] = "AM_EVENT_16.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AC8[16] = "AM_EVENT_17.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AD8[16] = "AM_EVENT_18.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AE8[16] = "AM_EVENT_19.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6AF8[16] = "AM_EVENT_20.BIN";
__declspec(section ".rodata") unsigned char lbl_803C6B08[16] = "AM_EVENT_99.BIN";
__declspec(section ".rodata") StrPool_803C6B18 lbl_803C6B18 = { "\134", "def+ADV/MOVE/EVENT", "[AMV] AMEvent Error (_PHASE_LOAD_TAG)", "[AMV] EVENT  ...CHUNK ERROR", "[AMV] EVENT  GnkHeapAlloc Failed", "nArea", "nPlace", "nStart", "nEnd", "nPri", "nEve", "sMod", "nTag", "nMapType", "nBegin", "nFinish", "sTimeUpModule", "nStartPlace", "nVersion", "nHost", "nCompanion", "nAreaFlag", "bWatch", "nEvent", "RadioShow", "CameraTron", "CameraFinish", "CameraTheater", "nPup", "nCon\000\000\000\000\000" };

} /* extern "C" */
