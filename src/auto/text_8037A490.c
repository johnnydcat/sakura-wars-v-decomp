/* Functions from 0x8037A490 to 0x8037BF84, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzFileBase.h"
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

#pragma cplusplus on
class StreamTarget;
#ifdef TARGET_PC
typedef swv_ptmf StreamMethod;
#else
typedef s32 (StreamTarget::*StreamMethod)();
#endif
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


void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

typedef StreamCmdHead Cmd12;

Cmd12 IzFileBase_DoOpen_pmfOpen[1] = {{0, 0x10, 0x10}};
Cmd12 IzFileBase_DoOpen_pmfGetSize = {0, 0x18, 0x10};
Cmd12 IzFileBase_DoRead_pmfOpen = {0, 0x10, 0x10};
Cmd12 IzFileBase_DoRead_pmfGetSize = {0, 0x18, 0x10};
Cmd12 IzFileBase_DoRead_pmfSeek = {0, 0x28, 0x10};
Cmd12 IzFileBase_DoRead_pmfRead = {0, 0x1C, 0x10};
Cmd12 IzFileBase_DoLoad_pmfOpen = {0, 0x10, 0x10};
Cmd12 IzFileBase_DoLoad_pmfGetSize = {0, 0x18, 0x10};
Cmd12 IzFileBase_DoLoad_pmfSeek = {0, 0x28, 0x10};
Cmd12 IzFileBase_DoLoad_pmfRead = {0, 0x1C, 0x10};
Cmd12 IzFileBase_DoLoadStream_pmfOpen = {0, 0x10, 0x10};
Cmd12 IzFileBase_DoLoadStream_pmfGetSize = {0, 0x18, 0x10};
Cmd12 IzFileBase_DoLoadStream_pmfSeek = {0, 0x28, 0x10};
Cmd12 IzFileBase_DoLoadStream_pmfReadStream = {0, 0x24, 0x10};
Cmd12 IzFileBase_DoSlot14_pmfSlot14 = {0, 0x14, 0x10};
Cmd12 IzFileBase_DoSlot14_pmfSlot20 = {0, 0x20, 0x10};
Cmd12 IzFileBase_DoOpenSync_pmfOpenSync = {0, 0x2C, 0x10};
Cmd12 IzFileBase_DoOpenSync_pmfGetSizeSync = {0, 0x34, 0x10};
Cmd12 IzFileBase_DoReadSync_pmfOpenSync = {0, 0x2C, 0x10};
Cmd12 IzFileBase_DoReadSync_pmfGetSizeSync = {0, 0x34, 0x10};
Cmd12 IzFileBase_DoReadSync_pmfSeekSync = {0, 0x40, 0x10};
Cmd12 IzFileBase_DoReadSync_pmfReadSync = {0, 0x38, 0x10};
Cmd12 IzFileBase_DoLoadSync_pmfOpenSync = {0, 0x2C, 0x10};
Cmd12 IzFileBase_DoLoadSync_pmfGetSizeSync = {0, 0x34, 0x10};
Cmd12 IzFileBase_DoLoadSync_pmfSeekSync = {0, 0x40, 0x10};
Cmd12 IzFileBase_DoLoadSync_pmfReadSync = {0, 0x38, 0x10};

#ifdef TARGET_PC
extern u8 HyTexCapture_vtbl[];
#else
u8 HyTexCapture_vtbl[];
#endif

void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);

/* the message strings of this file (lbl_803DA160, .rodata) */
typedef struct StreamMsgs8037A490 {
    char noServer[0x1C];   /* "File server does not exist." */
    char allocFail[0xC];   /* "alloc fail." */
    char badSeek[0x10];    /* "bad seek point." */
    char tooLarge[0x35];   /* "read request size is too large. limited to file-end." */
    char bufAlloc[0x1B];   /* "File buffer alloc fail." */
} StreamMsgs8037A490;
void *IzFileBase_ctor(IzFileBase *arg0, s32 arg1, s32 arg2) {
extern void * IzFileBase_vtbl[]; extern const StreamMsgs8037A490 lbl_803DA160;
void *IzFileServer_Get(void);
#ifdef TARGET_PC
s32 IzFileServer_ResolvePath(s32 arg0,s32 arg1,s32 arg2,s32 arg3);
#else
s32 IzFileServer_ResolvePath();
#endif
void IzFileServer_AddFile(void*,void*);
M2C_UNK IzWarning(void*,...);
void *ctx; s32 result;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=IzFileBase_vtbl;
arg0->f0=0x454C4946;
arg0->f14_h=0;
arg0->f16=0;
arg0->f30=0;
arg0->f2C=0;
arg0->f20=0;
arg0->f28=-1;
arg0->f18=0;
arg0->f1C=0;
arg0->f34=0;
arg0->f24=0;
ctx=IzFileServer_Get();
if(ctx==0) {
IzWarning((u8 *)lbl_803DA160.noServer);
arg0->f4|=0x40000000;
return arg0;
}
result=IzFileServer_ResolvePath(PC_CAST(s32) ctx,(s32)&arg0->f20,arg1,arg2);
arg0->f2C=result;
if(result==-1) {
arg0->f4|=0x40000000;
return arg0;
}
IzFileServer_AddFile(ctx,arg0);
arg0->f14_h=1;
arg0->f30=ctx;
return arg0;
}

M2C_UNK IzFileBase_dtor(IzFileBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    s32 IzFileBase_ClearRequests(void *);
    void IzFileServer_RemoveFile(void *, void *);
    void IzFree(s32, s32);
    extern void * IzFileBase_vtbl[];
    extern u8 IzBase_vtbl[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f30;
        arg0->f10 = IzFileBase_vtbl;
        if (temp_r0 != NULL) {
            IzFileServer_RemoveFile(temp_r0, arg0);
        }
        if (arg0->f34 != 0) {
            IzFileBase_ClearRequests(arg0);
        }
        if (arg0->f20 != 0) {
            IzFree(arg0->f20, 0);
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
    return (M2C_UNK) arg0;
}

s32 IzFileBase_PushRequest(void *arg0, Cmd12 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK IzWarning(void *, ...);
    void *IzMalloc(s32, s32);
    extern const StreamMsgs8037A490 lbl_803DA160;
    IzFileBase *self = PC_CAST(IzFileBase *) arg0;
    StreamCmd **link;

    for (link = &self->f34; *link != NULL; link = &(*link)->next) {
    }
    *link = PC_CAST(StreamCmd *) IzMalloc(0x20, 0);
    if (*link == NULL) {
        IzWarning((u8 *)lbl_803DA160.allocFail);
        return 0;
    }
    (*link)->next = PC_CAST(StreamCmd *) NULL;
    (*link)->head = *arg1;
    (*link)->fC = arg2;
    (*link)->f10 = arg3;
    (*link)->f14 = arg4;
    (*link)->f18 = arg5;
    return 1;
}

s32 IzFileBase_HasRequest(IzFileBase *arg0) {
    return arg0->f34 != 0;
}

s32 IzFileBase_PopRequest(IzFileBase *arg0) {
    void IzFree(s32, s32);
    StreamCmd *p;

    p = arg0->f34;
    if (p == NULL) {
        return 0;
    }
    arg0->f34 = p->next;
    arg0->f3C = p->head;
    arg0->f48 = p->fC;
    arg0->f4C = p->f10;
    arg0->f50 = p->f14;
    arg0->f54 = p->f18;
    arg0->f58 = (s32)p->next;
    IzFree((s32)p, 0);
    return 1;
}

s32 IzFileBase_ClearRequests(void *arg0);

s32 IzFileBase_ClearRequests(void *arg0) {
    void IzFree(s32, s32);
    StreamCmd *p;
    StreamCmd *next;
    IzFileBase *obj = (IzFileBase *)arg0;

    p = obj->f34;
    while (p != NULL) {
        next = p->next;
        IzFree((s32)p, 0);
        p = next;
    }
    obj->f34 = 0;
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
extern "C" s32 IzFileBase_Process(IzFileBase *arg0) {
IzFileBaseFrame *top;
s32 depth;
    StreamTarget *obj = (StreamTarget *)arg0;
if (arg0->f14_h==1) goto next; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if (arg0->f14_h==2) goto run;
goto done;
next:
arg0->f14_h=1;
if (!IzFileBase_PopRequest(arg0)) goto done;
arg0->f5C=0;
arg0->f38=0;
arg0->f4|=0x80000000;
run:
arg0->f14_h=2;
depth=arg0->f5C;
#ifdef TARGET_PC
if (!swv_pmf<s32()>::call(obj, obj->method)) {
#else
if (!(obj->*obj->method)()) {
#endif
if(depth!=arg0->f5C) goto run;
goto done;
}
if(arg0->f5C>0) {
--arg0->f5C;
top=&arg0->f60[arg0->f5C];
arg0->f38=top->f0;
arg0->f3C=top->f4;
arg0->f48=top->f10;
arg0->f4C=top->f14;
arg0->f50=top->f18;
arg0->f54=top->f1C;
arg0->f58=top->f20;
goto run;
}
if(!IzFileBase_HasRequest(arg0)) arg0->f4&=0x7FFFFFFF;
goto next;
done: return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset

s32 IzFileBase_CallOp(void *arg0,StreamCmdHead *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    IzFileBase *s = PC_CAST(IzFileBase *) arg0;
    IzFileBaseFrame *top;

    if (s->f5C >= 1) {
        return 0;
    }
    s->f60[s->f5C].f0 = s->f38;
    top = &s->f60[s->f5C];
    top->f4 = s->f3C;
    top->f10 = s->f48;
    top->f14 = s->f4C;
    top->f18 = s->f50;
    top->f1C = s->f54;
    top->f20 = s->f58;
    s->f5C = s->f5C + 1, s->f38 = 0;
    s->f58 = s->f38;
    s->f3C = *arg1;
    s->f48 = arg2;
    s->f4C = arg3;
    s->f50 = arg4;
    s->f54 = arg5;
    return 1;
}

s32 IzFileBase_Fail(IzFileBase *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 IzFileBase_ClearRequests(void *);
#else
    M2C_UNK IzFileBase_ClearRequests();
#endif
    arg0->f8 = arg1;
    arg0->f4 |= 0x40000000;
#ifdef TARGET_PC
    IzFileBase_ClearRequests(arg0); /* PC: r3 still holds arg0 */
#else
    IzFileBase_ClearRequests();
#endif
    arg0->f5C = 0;
    return 1;
}

s32 IzFileBase_DoOpen(IzFileBase *arg0) {
 s32 IzFileBase_CallOp(void *,StreamCmdHead *,s32,s32,s32,s32);
 extern Cmd12 IzFileBase_DoOpen_pmfOpen[];
 extern Cmd12 IzFileBase_DoOpen_pmfGetSize;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=arg0->f38;
 if(state==0) goto zero; /* goto ladder kept: the target is an if-chain falling into shared state code; the switch forms tried differ */
 if(state==1) goto one;
 if(state==2) return 1;
 return IzFileBase_Fail(arg0,1);
zero:
 if(arg0->f28>=0) return 1;
 if(arg0->f16==0){
 arg0->f38=state+1;
 cmd1=IzFileBase_DoOpen_pmfOpen[0];
 if(IzFileBase_CallOp(arg0,(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=2;
 cmd2=IzFileBase_DoOpen_pmfGetSize;
 if(IzFileBase_CallOp(arg0,(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 IzFileBase_DoRead(IzFileBase *arg0)
{
  extern const StreamMsgs8037A490 lbl_803DA160;
  Cmd12 cmd1;
  Cmd12 cmd2;
  Cmd12 cmd3;
  Cmd12 cmd4;
  u32 pos;
  u32 size;
  s32 state = arg0->f38;
  if (state == 0)
  {
    goto zero;
  }
  if (state == 1)
  {
    goto one;
  }
  if (state == 2)
  {
    goto two;
  }
  if (state == 3)
  {
    goto three;
  }
  if (state == 4)
  {
    return 1;
  }
  return IzFileBase_Fail(arg0, 1);
  zero:
  if ((arg0->f16) == 0)
  {
    arg0->f38 = state + 1;
    cmd1 = IzFileBase_DoRead_pmfOpen;
    if (!IzFileBase_CallOp(arg0, (&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
    {
      return IzFileBase_Fail(arg0, 3);
    }
    return 0;
  }

  one:
  arg0->f38 = 1;

  if ((((s32)arg0->f28)) < 0)
  {
    arg0->f38 = 2;
    cmd2 = IzFileBase_DoRead_pmfGetSize;
    if (!IzFileBase_CallOp(arg0, (&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
    {
      return IzFileBase_Fail(arg0, 3);
    }
    return 0;
  }
  two:
  size = arg0->f28;

  arg0->f38 = 2;
  pos = arg0->f50;
  if (!(pos < size))
  {
    IzWarning((u8 *)lbl_803DA160.badSeek);
    return IzFileBase_Fail(arg0, 13);
  }
  if ((arg0->f54) != 0)
  {
    if ((pos + (arg0->f54)) > size)
    {
      IzWarning((u8 *)lbl_803DA160.tooLarge);
      arg0->f54 = (arg0->f28) - (arg0->f50);
    }
  }
  else
  {
    arg0->f54 = size - pos;
  }
  (arg0->f38)++;
  cmd3 = IzFileBase_DoRead_pmfSeek;
  if (!IzFileBase_CallOp(arg0, (&cmd3), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
  {
    return IzFileBase_Fail(arg0, 3);
  }
  return 0;
  three:
  arg0->f38 = state + 1;

  cmd4 = IzFileBase_DoRead_pmfRead;
  if (!IzFileBase_CallOp(arg0, (&cmd4), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
  {
    return IzFileBase_Fail(arg0, 3);
  }
  return 0;
}
s32 IzFileBase_DoLoad(IzFileBase *arg0) {
extern const StreamMsgs8037A490 lbl_803DA160;
M2C_UNK IzWarning(void *,...);
void *IzMalloc(s32,s32);
s32 IzHeap_Alloc(s32,s32,s32);
Cmd12 cmd1,cmd2,cmd3,cmd4;
u32 pos,size;
s32 state=arg0->f38;
if(state==0)goto zero; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if(state==1)goto one;
if(state==2)goto two;
if(state==3)goto three;
if(state==4)goto four;
if(state==5)goto five;
if(state==6)return 1;
return IzFileBase_Fail(arg0,1);
zero:
if(arg0->f16==0) {arg0->f38=state+1;
cmd1=IzFileBase_DoLoad_pmfOpen;
if(!IzFileBase_CallOp(arg0,(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;}
one:
arg0->f38=1;
if(arg0->f28<0) {arg0->f38=2;
cmd2=IzFileBase_DoLoad_pmfGetSize;
if(!IzFileBase_CallOp(arg0,(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;}
two:
size=((u32)arg0->f28);
arg0->f38=2;
pos=arg0->f50;
if(!(pos<size)){IzWarning((u8 *)lbl_803DA160.badSeek);return IzFileBase_Fail(arg0,13);}
if(arg0->f54!=0){
if(pos+arg0->f54>size){
IzWarning((u8 *)lbl_803DA160.tooLarge);
arg0->f54=((u32)arg0->f28)-arg0->f50;
}
}else arg0->f54=size-pos;
arg0->f38++;
three:
if(arg0->f24){IzFree(arg0->f24,0);arg0->f24=0;}
if(!arg0->f48) arg0->f24= (s32)(IzMalloc(arg0->f28,0));
else arg0->f24=IzHeap_Alloc(arg0->f48,arg0->f28,0);
if(!arg0->f24){IzWarning((u8 *)lbl_803DA160.bufAlloc);return IzFileBase_Fail(arg0,4);}
arg0->f38++;
four:
arg0->f38++;
cmd3=IzFileBase_DoLoad_pmfSeek;
if(!IzFileBase_CallOp(arg0,(&cmd3),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;
five:
arg0->f38=state+1;
cmd4=IzFileBase_DoLoad_pmfRead;
if(!IzFileBase_CallOp(arg0,(&cmd4),arg0->f48,arg0->f24,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;
}

#pragma pop

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 IzFileBase_DoLoadStream(IzFileBase *arg0) {
 extern const StreamMsgs8037A490 lbl_803DA160;
 M2C_UNK IzWarning(void *, ...);
 void *IzMalloc(s32,s32);
 Cmd12 cmd1,cmd2,cmd3,cmd4;
 Obj804393A0_f24 *obj;
 s32 state=arg0->f38;
 if(state==0) goto zero; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) return 1;
 return IzFileBase_Fail(arg0,1);
zero:
 if(arg0->f16==0) {
 arg0->f38=state+1;
 cmd1=IzFileBase_DoLoadStream_pmfOpen;
 if(!IzFileBase_CallOp(arg0,(&cmd1),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=1;
 if(arg0->f28<0) {
 arg0->f38=2;
 cmd2=IzFileBase_DoLoadStream_pmfGetSize;
 if(!IzFileBase_CallOp(arg0,(&cmd2),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
 }
two:
 obj=arg0->f24_p;
 arg0->f38=2;
 if(obj) {IzFree((s32)obj,0); arg0->f24= 0;}
 obj=PC_CAST(Obj804393A0_f24 *) IzMalloc(arg0->f54+0x44,0);
 arg0->f24_p=obj;
 if(!obj) {IzWarning((u8 *)lbl_803DA160.bufAlloc); return IzFileBase_Fail(arg0,4);}
 obj->f0=arg0->f28;
 obj->f8=arg0->f54;
 obj->fC=(void *)arg0->f48;
 arg0->f38++;
 cmd3=IzFileBase_DoLoadStream_pmfSeek;
 if(!IzFileBase_CallOp(arg0,(&cmd3),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
three:
 arg0->f38++;
 cmd4=IzFileBase_DoLoadStream_pmfReadStream;
 if(!IzFileBase_CallOp(arg0,(&cmd4),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
}
#pragma global_optimizer reset

s32 IzFileBase_DoSlot14(IzFileBase *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_DoSlot14_pmfSlot14;
    extern Cmd12 IzFileBase_DoSlot14_pmfSlot20;
    s32 IzFileBase_CallOp(void *, StreamCmdHead *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (arg0->f38) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return IzFileBase_Fail(arg0, 1);
    }
state0:
    arg0->f38++;
    cmd1 = IzFileBase_DoSlot14_pmfSlot14;
    if (IzFileBase_CallOp(arg0, (&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
state1:
    arg0->f38 = 2;
    cmd2 = IzFileBase_DoSlot14_pmfSlot20;
    if (IzFileBase_CallOp(arg0, (&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
}

s32 IzFileBase_DoOpenSync(IzFileBase *arg0) {
 s32 IzFileBase_CallOp(void *,StreamCmdHead *,s32,s32,s32,s32);
 extern Cmd12 IzFileBase_DoOpenSync_pmfOpenSync;
 extern Cmd12 IzFileBase_DoOpenSync_pmfGetSizeSync;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=arg0->f38;
 if(state==0) goto zero; /* goto ladder kept: the target is an if-chain falling into shared state code; the switch forms tried differ */
 if(state==1) goto one;
 if(state==2) return 1;
 return IzFileBase_Fail(arg0,1);
zero:
 if(arg0->f28>=0) return 1;
 if(arg0->f16==0){
 arg0->f38=state+1;
 cmd1=IzFileBase_DoOpenSync_pmfOpenSync;
 if(IzFileBase_CallOp(arg0,(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=2;
 cmd2=IzFileBase_DoOpenSync_pmfGetSizeSync;
 if(IzFileBase_CallOp(arg0,(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

s32 IzFileBase_DoReadSync(IzFileBase *arg0){
extern const StreamMsgs8037A490 lbl_803DA160;
Cmd12 cmd1,cmd2,cmd3,cmd4;
switch(arg0->f38){case 0:goto state0;case 1:goto state1;case 2:goto state2;case 3:goto state3;case 4:return 1;default:return IzFileBase_Fail(arg0,1);}
state0:if(arg0->f16==0){
arg0->f38++;
cmd1=IzFileBase_DoReadSync_pmfOpenSync;
if(IzFileBase_CallOp(arg0,(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;}
state1:arg0->f38=1;
if(((s32)arg0->f28)<0){
arg0->f38=2;
cmd2=IzFileBase_DoReadSync_pmfGetSizeSync;
if(IzFileBase_CallOp(arg0,(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;}
state2:arg0->f38=2;
if(arg0->f50>=arg0->f28){IzWarning((u8 *)lbl_803DA160.badSeek);return IzFileBase_Fail(arg0,13);}
if(arg0->f54){
if(arg0->f50+arg0->f54>arg0->f28){IzWarning((u8 *)lbl_803DA160.tooLarge);arg0->f54=arg0->f28-arg0->f50;}
}else arg0->f54=arg0->f28-arg0->f50;
arg0->f38++;
cmd3=IzFileBase_DoReadSync_pmfSeekSync;
if(IzFileBase_CallOp(arg0,(&cmd3),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;
state3:arg0->f38++;
cmd4=IzFileBase_DoReadSync_pmfReadSync;
if(IzFileBase_CallOp(arg0,(&cmd4),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;
}

s32 IzFileBase_DoLoadSync(IzFileBase *arg0) {
 extern const StreamMsgs8037A490 lbl_803DA160;
 M2C_UNK IzWarning(void *,...);
 void *IzMalloc(s32,s32);
 s32 IzHeap_Alloc(s32,s32,s32);
 void IzFree(s32,s32);
 s32 IzFileBase_CallOp(void*,StreamCmdHead *,s32,s32,s32,s32);
 Cmd12 a,b,c,d;
 u32 pos,size;
 s32 state=arg0->f38;
 if(state==0) goto zero; /* goto ladder kept: the target is an if-chain falling into shared state code; the switch forms tried differ */
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) goto four;
 if(state==5) goto five;
 if(state==6) return 1;
 return IzFileBase_Fail(arg0,1);
zero:
 if(arg0->f16==0) {
 arg0->f38=state+1;
 a=IzFileBase_DoLoadSync_pmfOpenSync;
 if(IzFileBase_CallOp(arg0,(&a),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=1;
 if(arg0->f28<0) {
 arg0->f38=2;
 b=IzFileBase_DoLoadSync_pmfGetSizeSync;
 if(IzFileBase_CallOp(arg0,(&b),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
two:
 size=((u32)arg0->f28);
 arg0->f38=2;
 pos=arg0->f50;
 if(!(pos<size)) {
 IzWarning((u8 *)lbl_803DA160.badSeek);
 return IzFileBase_Fail(arg0,13);
 }
 if(arg0->f54!=0) {
 if(pos+arg0->f54>size) {
 IzWarning((u8 *)lbl_803DA160.tooLarge);
 arg0->f54=((u32)arg0->f28)-arg0->f50;
 }
 }else arg0->f54=size-pos;
 arg0->f38++;
three:
 if(arg0->f24!=0) {
 IzFree(arg0->f24,0);
 arg0->f24=0;
 }
 if(!arg0->f48) arg0->f24= (s32)((void *)IzMalloc(arg0->f28,0));
 else arg0->f24= (s32)((void *)IzHeap_Alloc(arg0->f48,arg0->f28,0));
 if(!arg0->f24) {
 IzWarning((u8 *)lbl_803DA160.bufAlloc);
 return IzFileBase_Fail(arg0,4);
 }
 arg0->f38++;
four:
 arg0->f38++;
 c=IzFileBase_DoLoadSync_pmfSeekSync;
 if(IzFileBase_CallOp(arg0,(&c),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
five:
 arg0->f38=state+1;
 d=IzFileBase_DoLoadSync_pmfReadSync;
 if(IzFileBase_CallOp(arg0,(&d),arg0->f48,arg0->f24,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

s32 IzFileBase_DoSlot30(IzFileBase *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_DoSlot30_pmfSlot30;
    extern Cmd12 IzFileBase_DoSlot30_pmfSlot3C;
    s32 IzFileBase_CallOp(void *, StreamCmdHead *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (arg0->f38) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return IzFileBase_Fail(arg0, 1);
    }
state0:
    arg0->f38++;
    cmd1 = IzFileBase_DoSlot30_pmfSlot30;
    if (IzFileBase_CallOp(arg0, (&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
state1:
    arg0->f38 = 2;
    cmd2 = IzFileBase_DoSlot30_pmfSlot3C;
    if (IzFileBase_CallOp(arg0, (&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
}

M2C_UNK IzFileBase_RequestOpen(s32 arg0) {
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    extern Cmd12 IzFileBase_opOpen;
    IzFileBase *obj = (IzFileBase *) arg0;
    Cmd12 tmp;

    obj->f4 = (((u32)obj->f4) | 0x80000000) & ~0x40000000;
    tmp = IzFileBase_opOpen;
    if (IzFileBase_PushRequest(obj, &tmp, 0, 0, 0, 0) == 0) {
        obj->f4 &= ~0x80000000;
    }
}

M2C_UNK IzFileBase_RequestRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    extern Cmd12 IzFileBase_opRead;
    IzFileBase *obj = (IzFileBase *) arg0;
    Cmd12 tmp;

    obj->f4 = (((u32)obj->f4) | 0x80000000) & ~0x40000000;
    tmp = IzFileBase_opRead;
    if (IzFileBase_PushRequest(obj, &tmp, 0, arg1, arg2, arg3) == 0) {
        obj->f4 &= ~0x80000000;
    }
}

s32 IzFileBase_OpenSync(IzFileBase *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_opOpenSync;
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    s32 IzFileBase_Process(IzFileBase *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x40000000;
    cmd = IzFileBase_opOpenSync;
    ret = IzFileBase_PushRequest(arg0, &cmd, 0, 0, 0, 0);
    while (ret != 0 && (arg0->f4 & 0x80000000)) {
        ret = IzFileBase_Process(arg0);
    }
    if (ret == 0) {
        arg0->f4 &= ~0x80000000;
    }
    failed = arg0->f4 & 0x40000000;
    return !failed;
}

s32 IzFileBase_ReadSync(IzFileBase *arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_opReadSync;
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    s32 IzFileBase_Process(IzFileBase *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x40000000;
    cmd = IzFileBase_opReadSync;
    ret = IzFileBase_PushRequest(arg0, &cmd, 0, arg1, arg2, arg3);
    while (ret != 0 && (arg0->f4 & 0x80000000)) {
        ret = IzFileBase_Process(arg0);
    }
    if (ret == 0) {
        arg0->f4 &= ~0x80000000;
    }
    failed = arg0->f4 & 0x40000000;
    return !failed;
}

void *IzFileServer_Get(void);

void IzFileServer_AddFile(void *arg0, void *arg1);

void IzFileServer_RemoveFile(void *arg0, void *arg1);

s32 IzFileServer_ResolvePath(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma push

#pragma pop

const StreamMsgs8037A490 lbl_803DA160 = {
    "File server does not exist.", "alloc fail.", "bad seek point.",
    "read request size is too large. limited to file-end.", "File buffer alloc fail."
};

Cmd12 IzFileBase_DoSlot30_pmfSlot30 = { 0, 0x30, 0x10 };
Cmd12 IzFileBase_DoSlot30_pmfSlot3C = { 0, 0x3C, 0x10 };
Cmd12 IzFileBase_opOpen = { 0, -1, (s32) IzFileBase_DoOpen };
Cmd12 IzFileBase_opRead = { 0, -1, (s32) IzFileBase_DoRead };
Cmd12 IzFileBase_opLoad = { 0, -1, (s32) IzFileBase_DoLoad };
Cmd12 IzFileBase_opLoadStream = { 0, -1, (s32) IzFileBase_DoLoadStream };
Cmd12 IzFileBase_opSlot14 = { 0, -1, (s32) IzFileBase_DoSlot14 };
Cmd12 IzFileBase_opOpenSync = { 0, -1, (s32) IzFileBase_DoOpenSync };
Cmd12 IzFileBase_opReadSync = { 0, -1, (s32) IzFileBase_DoReadSync };
Cmd12 IzFileBase_opLoadSync = { 0, -1, (s32) IzFileBase_DoLoadSync };
Cmd12 IzFileBase_opSlot30 = { 0, -1, (s32) IzFileBase_DoSlot30 };
void *IzFileBase_vtbl[21] = {
    0, 0, &IzFileBase_dtor, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};

