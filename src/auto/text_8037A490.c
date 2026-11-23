/* Functions from 0x8037A490 to 0x8037BF84, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8037A748.h"
#include "cls/IzFileBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S8037AA84: first parameter of IzFileBase_DoOpen; merged: S8037B51C */
/* S8037ABB4: first parameter of IzFileBase_DoRead; merged: S8037B64C */
/* S8037AE48: first parameter of IzFileBase_DoLoad; merged: S8037B8E0 */
#define S8037AE48_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0xA]; \
    s16 f16; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0xC]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    u8 p58[0x4]; \
    s32 f5C;
typedef struct S8037AE48 { S8037AE48_MEMBERS } S8037AE48;
/* S8037B410: first parameter of fn_8037B410; merged: S8037BC18 */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804395E4_f34 Obj804395E4_f34;
typedef struct T_fn_8037A844_top T_fn_8037A844_top;
typedef struct T_fn_8037B180_obj T_fn_8037B180_obj;
#define Obj804395E4_f34_MEMBERS \
    u8 p0[0x1C]; \
    struct Obj804395E4_f34 *f1C;
struct Obj804395E4_f34 { Obj804395E4_f34_MEMBERS };
typedef struct StreamCmdHead {
    s32 words[3];
} StreamCmdHead;
typedef struct T_fn_8037A844_top {
    u8 p0[0x60];
    s32 f60;
    StreamCmdHead f64; /* the saved command head */
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} T_fn_8037A844_top;
#define T_fn_8037B180_obj_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
struct T_fn_8037B180_obj { T_fn_8037B180_obj_MEMBERS };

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


typedef struct StreamCmd {
    StreamCmdHead head;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 next;
} StreamCmd;

void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

typedef struct { s32 a, b, c; } Cmd12;

Cmd12 lbl_80439428[1] = {{0, 0x10, 0x10}};
Cmd12 lbl_80439434 = {0, 0x18, 0x10};
Cmd12 lbl_80439440 = {0, 0x10, 0x10};
Cmd12 lbl_8043944C = {0, 0x18, 0x10};
Cmd12 lbl_80439458 = {0, 0x28, 0x10};
Cmd12 lbl_80439464 = {0, 0x1C, 0x10};
Cmd12 lbl_80439470 = {0, 0x10, 0x10};
Cmd12 lbl_8043947C = {0, 0x18, 0x10};
Cmd12 lbl_80439488 = {0, 0x28, 0x10};
Cmd12 lbl_80439494 = {0, 0x1C, 0x10};
Cmd12 lbl_804394A0 = {0, 0x10, 0x10};
Cmd12 lbl_804394AC = {0, 0x18, 0x10};
Cmd12 lbl_804394B8 = {0, 0x28, 0x10};
Cmd12 lbl_804394C4 = {0, 0x24, 0x10};
Cmd12 lbl_804394D0 = {0, 0x14, 0x10};
Cmd12 lbl_804394DC = {0, 0x20, 0x10};
Cmd12 lbl_804394E8 = {0, 0x2C, 0x10};
Cmd12 lbl_804394F4 = {0, 0x34, 0x10};
Cmd12 lbl_80439500 = {0, 0x2C, 0x10};
Cmd12 lbl_8043950C = {0, 0x34, 0x10};
Cmd12 lbl_80439518 = {0, 0x40, 0x10};
Cmd12 lbl_80439524 = {0, 0x38, 0x10};
Cmd12 lbl_80439530 = {0, 0x2C, 0x10};
Cmd12 lbl_8043953C = {0, 0x34, 0x10};
Cmd12 lbl_80439548 = {0, 0x40, 0x10};
Cmd12 lbl_80439554 = {0, 0x38, 0x10};

u8 HyTexCapture_vtbl[];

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
typedef struct V_fn_8037A490_arg0 {
    u8 p0[0x14];
    u16 f14;
    u16 f16;
} V_fn_8037A490_arg0;
void *IzFileBase_ctor(IzFileBase *arg0, s32 arg1, s32 arg2) {
extern void * IzFileBase_vtbl[]; extern const StreamMsgs8037A490 lbl_803DA160;
s32 IzFileServer_Get(void);
s32 IzFileServer_ResolvePath();
void IzFileServer_AddFile(void*,void*);
M2C_UNK IzWarning(void*,...);
s32 ctx, result;
    V_fn_8037A490_arg0 *obj = (V_fn_8037A490_arg0 *)arg0;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=IzFileBase_vtbl;
arg0->f0=0x454C4946;
obj->f14=0;
obj->f16=0;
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
result=IzFileServer_ResolvePath(ctx,(s32)&arg0->f20,arg1,arg2);
arg0->f2C= (void *)(result);
if(result==-1) {
arg0->f4|=0x40000000;
return arg0;
}
IzFileServer_AddFile((void*)ctx,arg0);
obj->f14=1;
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
        temp_r0 = ((void *)arg0->f30);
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
    typedef struct Key {
        u32 words[3];
    } Key;
    typedef struct Node {
        Key key;
        s32 c;
        s32 d;
        s32 e;
        s32 f;
        struct Node *next;
    } Node;
    M2C_UNK IzWarning(void *, ...);
    void *IzMalloc(s32, s32);
    extern const StreamMsgs8037A490 lbl_803DA160;
    IzFileBase *self = arg0;
    Node **link;

    for (link = (Node **)&self->f34; *link != NULL; link = &(*link)->next) {
    }
    *link = IzMalloc(0x20, 0);
    if (*link == NULL) {
        IzWarning((u8 *)lbl_803DA160.allocFail);
        return 0;
    }
    (*link)->next = NULL;
    (*link)->key = *(Key *) arg1;
    (*link)->c = arg2;
    (*link)->d = arg3;
    (*link)->e = arg4;
    (*link)->f = arg5;
    return 1;
}

s32 IzFileBase_HasRequest(S8037A748 *arg0) {
    return arg0->f34 != 0;
}

s32 IzFileBase_PopRequest(S8037A748 *arg0) {
    typedef struct {
        s32 words[3];
    } Head;
    typedef struct {
        Head head;
        s32 unkC;
        s32 unk10;
        s32 unk14;
        s32 unk18;
        s32 next;
    } Cmd;
    void IzFree(s32, s32);
    Cmd *p;
    Cmd *dst;

    p = ((Cmd *)arg0->f34);
    if (p == NULL) {
        return 0;
    }
    arg0->f34 = p->next;
    dst = (Cmd *)arg0->f3C;
    dst->head = p->head;
    dst->unkC = p->unkC;
    dst->unk10 = p->unk10;
    dst->unk14 = p->unk14;
    dst->unk18 = p->unk18;
    dst->next = p->next;
    IzFree((s32)p, 0);
    return 1;
}

s32 IzFileBase_ClearRequests(void *arg0);

s32 IzFileBase_ClearRequests(void *arg0) {
    void IzFree(s32, s32);
    Obj804395E4_f34 *p;
    Obj804395E4_f34 *next;
    IzFileBase *obj = (IzFileBase *)arg0;

    p = ((void *)obj->f34);
    while (p != NULL) {
        next = p->f1C;
        IzFree((s32)p, 0);
        p = next;
    }
    obj->f34 = 0;
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
extern "C" s32 IzFileBase_Process(S8037A748 *arg0) {
T_fn_8037A844_top *top;
s32 depth;
    StreamTarget *obj = (StreamTarget *)arg0;
if (arg0->f14==1) goto next; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
if (arg0->f14==2) goto run;
goto done;
next:
arg0->f14=1;
if (!IzFileBase_PopRequest(arg0)) goto done;
arg0->f5C=0;
arg0->f38=0;
arg0->f4|=0x80000000;
run:
arg0->f14=2;
depth=arg0->f5C;
if (!(obj->*obj->method)()) {
if(depth!=arg0->f5C) goto run;
goto done;
}
if(arg0->f5C>0) {
--arg0->f5C;
top=(T_fn_8037A844_top *)((u8*)arg0+arg0->f5C*0x24);
arg0->f38=top->f60;
((StreamCmd *)arg0->f3C)->head=top->f64;
arg0->f48=top->f70;
arg0->f4C=top->f74;
arg0->f50=top->f78;
arg0->f54=top->f7C;
arg0->f58=top->f80;
goto run;
}
if(!IzFileBase_HasRequest(arg0)) arg0->f4&=0x7FFFFFFF;
goto next;
done: return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset

s32 IzFileBase_CallOp(void *arg0,StreamCmdHead *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    typedef struct {
        s32 state;
        StreamCmd cmd;
    } Saved;
    typedef struct {
        u8 pad[0x38];
        s32 state;
        StreamCmd cmd;
        s32 depth;
        Saved stack[1];
    } Stream;
    Stream *s = arg0;
    Saved *top;

    if (s->depth >= 1) {
        return 0;
    }
    s->stack[s->depth].state = s->state;
    top = &s->stack[s->depth];
    top->cmd.head = s->cmd.head;
    top->cmd.unkC = s->cmd.unkC;
    top->cmd.unk10 = s->cmd.unk10;
    top->cmd.unk14 = s->cmd.unk14;
    top->cmd.unk18 = s->cmd.unk18;
    top->cmd.next = s->cmd.next;
    s->depth = s->depth + 1, s->state = 0;
    s->cmd.next = s->state;
    s->cmd.head = *arg1;
    s->cmd.unkC = arg2;
    s->cmd.unk10 = arg3;
    s->cmd.unk14 = arg4;
    s->cmd.unk18 = arg5;
    return 1;
}

s32 IzFileBase_Fail(S8037AE48 *arg0, s32 arg1) {
    M2C_UNK IzFileBase_ClearRequests();
    IzAdxFile *obj = (IzAdxFile *)arg0;
    arg0->f8 = arg1;
    obj->f4 = (s32) (((s32)obj->f4) | 0x40000000);
    IzFileBase_ClearRequests();
    arg0->f5C = 0;
    return 1;
}

s32 IzFileBase_DoOpen(S8037AE48 *arg0) {
 s32 IzFileBase_CallOp(void *,StreamCmdHead *,s32,s32,s32,s32);
 extern Cmd12 lbl_80439428[];
 extern Cmd12 lbl_80439434;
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
 cmd1=lbl_80439428[0];
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=2;
 cmd2=lbl_80439434;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 IzFileBase_DoRead(S8037AE48 *arg0)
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
    cmd1 = lbl_80439440;
    if (!IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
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
    cmd2 = lbl_8043944C;
    if (!IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
    {
      return IzFileBase_Fail(arg0, 3);
    }
    return 0;
  }
  two:
  size = arg0->f28;

  arg0->f38 = 2;
  pos = ((u32)arg0->f50);
  if (!(pos < size))
  {
    IzWarning((u8 *)lbl_803DA160.badSeek);
    return IzFileBase_Fail(arg0, 13);
  }
  if ((arg0->f54) != 0)
  {
    if ((pos + (((u32)arg0->f54))) > size)
    {
      IzWarning((u8 *)lbl_803DA160.tooLarge);
      arg0->f54 = (arg0->f28) - (((u32)arg0->f50));
    }
  }
  else
  {
    arg0->f54 = size - pos;
  }
  (arg0->f38)++;
  cmd3 = lbl_80439458;
  if (!IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd3), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
  {
    return IzFileBase_Fail(arg0, 3);
  }
  return 0;
  three:
  arg0->f38 = state + 1;

  cmd4 = lbl_80439464;
  if (!IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd4), arg0->f48, arg0->f4C, arg0->f50, arg0->f54))
  {
    return IzFileBase_Fail(arg0, 3);
  }
  return 0;
}
s32 IzFileBase_DoLoad(S8037AE48 *arg0) {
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
cmd1=lbl_80439470;
if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;}
one:
arg0->f38=1;
if(arg0->f28<0) {arg0->f38=2;
cmd2=lbl_8043947C;
if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;}
two:
size=((u32)arg0->f28);
arg0->f38=2;
pos=((u32)arg0->f50);
if(!(pos<size)){IzWarning((u8 *)lbl_803DA160.badSeek);return IzFileBase_Fail(arg0,13);}
if(arg0->f54!=0){
if(pos+((u32)arg0->f54)>size){
IzWarning((u8 *)lbl_803DA160.tooLarge);
arg0->f54=((u32)arg0->f28)-((u32)arg0->f50);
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
cmd3=lbl_80439488;
if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd3),arg0->f48,arg0->f4C,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;
five:
arg0->f38=state+1;
cmd4=lbl_80439494;
if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd4),arg0->f48,arg0->f24,arg0->f50,arg0->f54))return IzFileBase_Fail(arg0,3);return 0;
}

#pragma pop

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 IzFileBase_DoLoadStream(S8037AE48 *arg0) {
 extern const StreamMsgs8037A490 lbl_803DA160;
 M2C_UNK IzWarning(void *, ...);
 void *IzMalloc(s32,s32);
 Cmd12 cmd1,cmd2,cmd3,cmd4;
 T_fn_8037B180_obj *obj;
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
 cmd1=lbl_804394A0;
 if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd1),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=1;
 if(arg0->f28<0) {
 arg0->f38=2;
 cmd2=lbl_804394AC;
 if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd2),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
 }
two:
 obj=((void *)arg0->f24);
 arg0->f38=2;
 if(obj) {IzFree((s32)obj,0); arg0->f24= 0;}
 obj=IzMalloc(arg0->f54+0x44,0);
 arg0->f24= (s32)(obj);
 if(!obj) {IzWarning((u8 *)lbl_803DA160.bufAlloc); return IzFileBase_Fail(arg0,4);}
 obj->f0=arg0->f28;
 obj->f8=arg0->f54;
 obj->fC=arg0->f48;
 arg0->f38++;
 cmd3=lbl_804394B8;
 if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd3),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
three:
 arg0->f38++;
 cmd4=lbl_804394C4;
 if(!IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd4),0,0,0,0)) return IzFileBase_Fail(arg0,3);
 return 0;
}
#pragma global_optimizer reset

s32 fn_8037B410(S8037AE48 *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_804394D0;
    extern Cmd12 lbl_804394DC;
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
    cmd1 = lbl_804394D0;
    if (IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
state1:
    arg0->f38 = 2;
    cmd2 = lbl_804394DC;
    if (IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
}

s32 IzFileBase_DoOpenSync(S8037AE48 *arg0) {
 s32 IzFileBase_CallOp(void *,StreamCmdHead *,s32,s32,s32,s32);
 extern Cmd12 lbl_804394E8;
 extern Cmd12 lbl_804394F4;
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
 cmd1=lbl_804394E8;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=2;
 cmd2=lbl_804394F4;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

s32 IzFileBase_DoReadSync(S8037AE48 *arg0){
extern const StreamMsgs8037A490 lbl_803DA160;
Cmd12 cmd1,cmd2,cmd3,cmd4;
switch(arg0->f38){case 0:goto state0;case 1:goto state1;case 2:goto state2;case 3:goto state3;case 4:return 1;default:return IzFileBase_Fail(arg0,1);}
state0:if(arg0->f16==0){
arg0->f38++;
cmd1=lbl_80439500;
if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd1),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;}
state1:arg0->f38=1;
if(((s32)arg0->f28)<0){
arg0->f38=2;
cmd2=lbl_8043950C;
if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd2),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;}
state2:arg0->f38=2;
if(((u32)arg0->f50)>=arg0->f28){IzWarning((u8 *)lbl_803DA160.badSeek);return IzFileBase_Fail(arg0,13);}
if(((u32)arg0->f54)){
if(((u32)arg0->f50)+((u32)arg0->f54)>arg0->f28){IzWarning((u8 *)lbl_803DA160.tooLarge);arg0->f54=arg0->f28-((u32)arg0->f50);}
}else arg0->f54=arg0->f28-((u32)arg0->f50);
arg0->f38++;
cmd3=lbl_80439518;
if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd3),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;
state3:arg0->f38++;
cmd4=lbl_80439524;
if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&cmd4),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0)return IzFileBase_Fail(arg0,3);return 0;
}

s32 IzFileBase_DoLoadSync(S8037AE48 *arg0) {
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
 a=lbl_80439530;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&a),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
one:
 arg0->f38=1;
 if(arg0->f28<0) {
 arg0->f38=2;
 b=lbl_8043953C;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&b),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
 }
two:
 size=((u32)arg0->f28);
 arg0->f38=2;
 pos=((u32)arg0->f50);
 if(!(pos<size)) {
 IzWarning((u8 *)lbl_803DA160.badSeek);
 return IzFileBase_Fail(arg0,13);
 }
 if(((u32)arg0->f54)!=0) {
 if(pos+((u32)arg0->f54)>size) {
 IzWarning((u8 *)lbl_803DA160.tooLarge);
 arg0->f54=((u32)arg0->f28)-((u32)arg0->f50);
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
 c=lbl_80439548;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&c),arg0->f48,arg0->f4C,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
five:
 arg0->f38=state+1;
 d=lbl_80439554;
 if(IzFileBase_CallOp(arg0,(StreamCmdHead *)(&d),arg0->f48,arg0->f24,arg0->f50,arg0->f54)==0) return IzFileBase_Fail(arg0,3);
 return 0;
}

s32 fn_8037BC18(S8037AE48 *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_80439560;
    extern Cmd12 lbl_8043956C;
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
    cmd1 = lbl_80439560;
    if (IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd1), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
state1:
    arg0->f38 = 2;
    cmd2 = lbl_8043956C;
    if (IzFileBase_CallOp(arg0, (StreamCmdHead *)(&cmd2), arg0->f48, arg0->f4C, arg0->f50, arg0->f54) == 0) {
        return IzFileBase_Fail(arg0, 3);
    }
    return 0;
}

M2C_UNK IzFileBase_RequestOpen(s32 arg0) {
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    extern Cmd12 IzFileBase_opOpen;
    S8037A748 *obj = (void *) arg0;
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
    S8037A748 *obj = (void *) arg0;
    Cmd12 tmp;

    obj->f4 = (((u32)obj->f4) | 0x80000000) & ~0x40000000;
    tmp = IzFileBase_opRead;
    if (IzFileBase_PushRequest(obj, &tmp, 0, arg1, arg2, arg3) == 0) {
        obj->f4 &= ~0x80000000;
    }
}

s32 IzFileBase_OpenSync(S8037A748 *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_opOpenSync;
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    s32 IzFileBase_Process(S8037A748 *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x40000000;
    cmd = IzFileBase_opOpenSync;
    ret = IzFileBase_PushRequest((void *)arg0, &cmd, 0, 0, 0, 0);
    while (ret != 0 && (arg0->f4 & 0x80000000)) {
        ret = IzFileBase_Process((void *)arg0);
    }
    if (ret == 0) {
        arg0->f4 &= ~0x80000000;
    }
    failed = arg0->f4 & 0x40000000;
    return !failed;
}

s32 IzFileBase_ReadSync(S8037A748 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Cmd12: file-scope type */
    extern Cmd12 IzFileBase_opReadSync;
    s32 IzFileBase_PushRequest(void *, Cmd12 *, s32, s32, s32, s32);
    s32 IzFileBase_Process(S8037A748 *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x40000000;
    cmd = IzFileBase_opReadSync;
    ret = IzFileBase_PushRequest((void *)arg0, &cmd, 0, arg1, arg2, arg3);
    while (ret != 0 && (arg0->f4 & 0x80000000)) {
        ret = IzFileBase_Process((void *)arg0);
    }
    if (ret == 0) {
        arg0->f4 &= ~0x80000000;
    }
    failed = arg0->f4 & 0x40000000;
    return !failed;
}

s32 IzFileServer_Get(void);

void IzFileServer_AddFile(void *arg0, void *arg1);

void IzFileServer_RemoveFile(void *arg0, void *arg1);

s32 IzFileServer_ResolvePath(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma push

#pragma pop

const StreamMsgs8037A490 lbl_803DA160 = {
    "File server does not exist.", "alloc fail.", "bad seek point.",
    "read request size is too large. limited to file-end.", "File buffer alloc fail."
};

Cmd12 lbl_80439560 = { 0, 0x30, 0x10 };
Cmd12 lbl_8043956C = { 0, 0x3C, 0x10 };
Cmd12 IzFileBase_opOpen = { 0, -1, (s32) IzFileBase_DoOpen };
Cmd12 IzFileBase_opRead = { 0, -1, (s32) IzFileBase_DoRead };
Cmd12 IzFileBase_opLoad = { 0, -1, (s32) IzFileBase_DoLoad };
Cmd12 IzFileBase_opLoadStream = { 0, -1, (s32) IzFileBase_DoLoadStream };
Cmd12 lbl_804395A8 = { 0, -1, (s32) fn_8037B410 };
Cmd12 IzFileBase_opOpenSync = { 0, -1, (s32) IzFileBase_DoOpenSync };
Cmd12 IzFileBase_opReadSync = { 0, -1, (s32) IzFileBase_DoReadSync };
Cmd12 IzFileBase_opLoadSync = { 0, -1, (s32) IzFileBase_DoLoadSync };
Cmd12 lbl_804395D8 = { 0, -1, (s32) fn_8037BC18 };
void *IzFileBase_vtbl[21] = {
    0, 0, &IzFileBase_dtor, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};

