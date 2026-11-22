/* Functions from 0x8037A490 to 0x8037BF84, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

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

typedef struct StreamCmdHead {
    s32 words[3];
} StreamCmdHead;

typedef struct StreamCmd {
    StreamCmdHead head;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 next;
} StreamCmd;

#pragma cplusplus on
struct StreamBase {
    u8 pad[0x10];
};
struct Stream : StreamBase {
    virtual void slot0();
    virtual s32 open(s32);
    virtual void close();
};

#pragma cplusplus reset

void fn_8037D0E8(s32, s32);

M2C_UNK fn_8000D810(void *);

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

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

u8 lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

#pragma dont_inline on

void *fn_8037A490(void *arg0, s32 arg1, s32 arg2) {
extern void * lbl_804395E4[]; extern const u8 lbl_803DA160[];
s32 fn_8037BF84(void);
s32 fn_8037CBC0();
void fn_8037C460(void*,void*);
M2C_UNK fn_80379EB8(void*,...);
s32 ctx, result;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,void **,16)=lbl_804395E4;
M2C_FIELD(arg0,u32*,0)=0x454C4946;
M2C_FIELD(arg0,u16*,0x14)=0;
M2C_FIELD(arg0,u16*,0x16)=0;
M2C_FIELD(arg0,s32*,48)=0;
M2C_FIELD(arg0,s32*,44)=0;
M2C_FIELD(arg0,s32*,32)=0;
M2C_FIELD(arg0,s32*,0x28)=-1;
M2C_FIELD(arg0,s32*,24)=0;
M2C_FIELD(arg0,s32*,28)=0;
M2C_FIELD(arg0,s32*,52)=0;
M2C_FIELD(arg0,s32*,36)=0;
ctx=fn_8037BF84();
if(ctx==0) {
fn_80379EB8((u8 *)lbl_803DA160);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
result=fn_8037CBC0(ctx,(s32)arg0+0x20,arg1,arg2);
M2C_FIELD(arg0,s32*,0x2c)=result;
if(result==-1) {
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
fn_8037C460((void*)ctx,arg0);
M2C_FIELD(arg0,u16*,0x14)=1;
M2C_FIELD(arg0,s32*,0x30)=ctx;
return arg0;
}

M2C_UNK fn_8037A5AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8037A7E4(void *);
    void fn_8037C47C(void *, void *);
    void fn_8037D0E8(s32, s32);
    extern void * lbl_804395E4[];
    extern u8 lbl_803DF4E0[];
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg0, void **, 0x10) = lbl_804395E4;
        if (temp_r0 != NULL) {
            fn_8037C47C(temp_r0, arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8037A7E4(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            fn_8037D0E8(M2C_FIELD(arg0, s32 *, 0x24), 0);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma use_lmw_stmw on

s32 fn_8037A67C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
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
    M2C_UNK fn_80379EB8(void *, ...);
    void *fn_8037CF7C(s32, s32);
    extern const u8 lbl_803DA160[];
    Node **link;

    for (link = (Node **) ((u8 *) arg0 + 0x34); *link != NULL; link = &(*link)->next) {
    }
    *link = fn_8037CF7C(0x20, 0);
    if (*link == NULL) {
        fn_80379EB8((u8 *)lbl_803DA160 + 0x1C);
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

s32 fn_8037A748(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x34) != 0;
}

s32 fn_8037A75C(void *arg0) {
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
    void fn_8037D0E8(s32, s32);
    Cmd *p;
    Cmd *dst;

    p = M2C_FIELD(arg0, Cmd **, 0x34);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = p->next;
    dst = (Cmd *)((u8 *)arg0 + 0x3C);
    dst->head = p->head;
    dst->unkC = p->unkC;
    dst->unk10 = p->unk10;
    dst->unk14 = p->unk14;
    dst->unk18 = p->unk18;
    dst->next = p->next;
    fn_8037D0E8((s32)p, 0);
    return 1;
}

s32 fn_8037A7E4(void *arg0);

s32 fn_8037A7E4(void *arg0) {
    void fn_8037D0E8(s32, s32);
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x1C);
        fn_8037D0E8((s32)p, 0);
        p = next;
    }
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_8037A844(void *arg0) {
void *top;
s32 depth;
if (M2C_FIELD(arg0,s16 *,0x14)==1) goto next;
if (M2C_FIELD(arg0,s16 *,0x14)==2) goto run;
goto done;
next:
M2C_FIELD(arg0,s16 *,0x14)=1;
if (!fn_8037A75C(arg0)) goto done;
M2C_FIELD(arg0,s32 *,0x5C)=0;
M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
run:
M2C_FIELD(arg0,s16 *,0x14)=2;
depth=M2C_FIELD(arg0,s32 *,0x5C);
if (!(((StreamTarget*)arg0)->*((StreamTarget*)arg0)->method)()) {
if(depth!=M2C_FIELD(arg0,s32 *,0x5C)) goto run;
goto done;
}
if(M2C_FIELD(arg0,s32 *,0x5C)>0) {
--M2C_FIELD(arg0,s32 *,0x5C);
top=(u8*)arg0+M2C_FIELD(arg0,s32 *,0x5C)*0x24;
M2C_FIELD(arg0,s32 *,0x38)=M2C_FIELD(top,s32 *,0x60);
((StreamCmd *)((u8*)arg0+0x3C))->head=((StreamCmd *)((u8*)top+0x64))->head;
M2C_FIELD(arg0,s32 *,72)=M2C_FIELD(top,s32 *,112);
M2C_FIELD(arg0,s32 *,76)=M2C_FIELD(top,s32 *,116);
M2C_FIELD(arg0,s32 *,80)=M2C_FIELD(top,s32 *,120);
M2C_FIELD(arg0,s32 *,84)=M2C_FIELD(top,s32 *,124);
M2C_FIELD(arg0,s32 *,88)=M2C_FIELD(top,s32 *,128);
goto run;
}
if(!fn_8037A748(arg0)) M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
goto next;
done: return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset

s32 fn_8037A984(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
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
    s->cmd.head = *(StreamCmdHead *)arg1;
    s->cmd.unkC = arg2;
    s->cmd.unk10 = arg3;
    s->cmd.unk14 = arg4;
    s->cmd.unk18 = arg5;
    return 1;
}

s32 fn_8037AA3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40000000);
    fn_8037A7E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return 1;
}

s32 fn_8037AA84(s32 *arg0) {
 s32 fn_8037A984(void *,void *,s32,s32,s32,s32);
 extern Cmd12 lbl_80439428[];
 extern Cmd12 lbl_80439434;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s32 *,0x28)>=0) return 1;
 if(M2C_FIELD(arg0,s16 *,0x16)==0){
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_80439428[0];
 if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_80439434;
 if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}

#pragma push
#pragma global_optimizer off
s32 fn_8037ABB4(void *arg0)
{
  extern const u8 lbl_803DA160[];
  Cmd12 cmd1;
  Cmd12 cmd2;
  Cmd12 cmd3;
  Cmd12 cmd4;
  u32 pos;
  u32 size;
  s32 state = M2C_FIELD(arg0, s32 *, 0x38);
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
  return fn_8037AA3C(arg0, 1);
  zero:
  if ((M2C_FIELD(arg0, s16 *, 0x16)) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x38) = state + 1;
    cmd1 = lbl_80439440;
    if (!fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
    {
      return fn_8037AA3C(arg0, 3);
    }
    return 0;
  }

  one:
  M2C_FIELD(arg0, s32 *, 0x38) = 1;

  if ((M2C_FIELD(arg0, s32 *, 0x28)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    cmd2 = lbl_8043944C;
    if (!fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
    {
      return fn_8037AA3C(arg0, 3);
    }
    return 0;
  }
  two:
  size = M2C_FIELD(arg0, u32 *, 0x28);

  M2C_FIELD(arg0, s32 *, 0x38) = 2;
  pos = M2C_FIELD(arg0, u32 *, 0x50);
  if (!(pos < size))
  {
    fn_80379EB8((u8 *)lbl_803DA160 + 0x28);
    return fn_8037AA3C(arg0, 13);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x54)) != 0)
  {
    if ((pos + (M2C_FIELD(arg0, u32 *, 0x54))) > size)
    {
      fn_80379EB8((u8 *)lbl_803DA160 + 0x38);
      M2C_FIELD(arg0, u32 *, 0x54) = (M2C_FIELD(arg0, u32 *, 0x28)) - (M2C_FIELD(arg0, u32 *, 0x50));
    }
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0x54) = size - pos;
  }
  (M2C_FIELD(arg0, s32 *, 0x38))++;
  cmd3 = lbl_80439458;
  if (!fn_8037A984(arg0, &cmd3, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
  three:
  M2C_FIELD(arg0, s32 *, 0x38) = state + 1;

  cmd4 = lbl_80439464;
  if (!fn_8037A984(arg0, &cmd4, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)))
  {
    return fn_8037AA3C(arg0, 3);
  }
  return 0;
}
s32 fn_8037AE48(void *arg0) {
extern const u8 lbl_803DA160[];
M2C_UNK fn_80379EB8(void *,...);
void *fn_8037CF7C(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
Cmd12 cmd1,cmd2,cmd3,cmd4;
u32 pos,size;
s32 state=M2C_FIELD(arg0,s32*,0x38);
if(state==0)goto zero;
if(state==1)goto one;
if(state==2)goto two;
if(state==3)goto three;
if(state==4)goto four;
if(state==5)goto five;
if(state==6)return 1;
return fn_8037AA3C(arg0,1);
zero:
if(M2C_FIELD(arg0,s16*,0x16)==0) {M2C_FIELD(arg0,s32*,0x38)=state+1;
cmd1=lbl_80439470;
if(!fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
one:
M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0) {M2C_FIELD(arg0,s32*,0x38)=2;
cmd2=lbl_8043947C;
if(!fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;}
two:
size=M2C_FIELD(arg0,u32 *,0x28);
M2C_FIELD(arg0,s32 *,0x38)=2;
pos=M2C_FIELD(arg0,u32 *,0x50);
if(!(pos<size)){fn_80379EB8((u8 *)lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,s32 *,0x54)!=0){
if(pos+M2C_FIELD(arg0,u32 *,0x54)>size){
fn_80379EB8((u8 *)lbl_803DA160+0x38);
M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
}
}else M2C_FIELD(arg0,u32 *,0x54)=size-pos;
M2C_FIELD(arg0,s32*,0x38)++;
three:
if(M2C_FIELD(arg0,s32*,0x24)){fn_8037D0E8(M2C_FIELD(arg0,s32*,0x24),0);M2C_FIELD(arg0,s32*,0x24)=0;}
if(!M2C_FIELD(arg0,s32*,0x48)) M2C_FIELD(arg0,void**,0x24)=fn_8037CF7C(M2C_FIELD(arg0,s32*,0x28),0);
else M2C_FIELD(arg0,s32*,0x24)=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x28),0);
if(!M2C_FIELD(arg0,s32*,0x24)){fn_80379EB8((u8 *)lbl_803DA160+0x6D);return fn_8037AA3C(arg0,4);}
M2C_FIELD(arg0,s32*,0x38)++;
four:
M2C_FIELD(arg0,s32*,0x38)++;
cmd3=lbl_80439488;
if(!fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
five:
M2C_FIELD(arg0,s32*,0x38)=state+1;
cmd4=lbl_80439494;
if(!fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x24),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54)))return fn_8037AA3C(arg0,3);return 0;
}

#pragma pop

#pragma global_optimizer off

s32 fn_8037B180(void *arg0) {
 extern const u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *, ...);
 void *fn_8037CF7C(s32,s32);
 Cmd12 cmd1,cmd2,cmd3,cmd4;
 void *obj;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_804394A0;
 if(!fn_8037A984(arg0,&cmd1,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_804394AC;
 if(!fn_8037A984(arg0,&cmd2,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 obj=M2C_FIELD(arg0,void **,0x24);
 M2C_FIELD(arg0,s32 *,0x38)=2;
 if(obj) {fn_8037D0E8((s32)obj,0); M2C_FIELD(arg0,void **,0x24)=NULL;}
 obj=fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x54)+0x44,0);
 M2C_FIELD(arg0,void **,0x24)=obj;
 if(!obj) {fn_80379EB8((u8 *)lbl_803DA160+0x6D); return fn_8037AA3C(arg0,4);}
 M2C_FIELD(obj,s32 *,0)=M2C_FIELD(arg0,s32 *,0x28);
 M2C_FIELD(obj,s32 *,8)=M2C_FIELD(arg0,s32 *,0x54);
 M2C_FIELD(obj,s32 *,12)=M2C_FIELD(arg0,s32 *,0x48);
 M2C_FIELD(arg0,s32 *,0x38)++;
 cmd3=lbl_804394B8;
 if(!fn_8037A984(arg0,&cmd3,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
three:
 M2C_FIELD(arg0,s32 *,0x38)++;
 cmd4=lbl_804394C4;
 if(!fn_8037A984(arg0,&cmd4,0,0,0,0)) return fn_8037AA3C(arg0,3);
 return 0;
}
#pragma global_optimizer reset

s32 fn_8037B410(void *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_804394D0;
    extern Cmd12 lbl_804394DC;
    s32 fn_8037A984(void *, void *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return fn_8037AA3C(arg0, 1);
    }
state0:
    M2C_FIELD(arg0, s32 *, 0x38)++;
    cmd1 = lbl_804394D0;
    if (fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
state1:
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    cmd2 = lbl_804394DC;
    if (fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
}

s32 fn_8037B51C(s32 *arg0) {
 s32 fn_8037A984(void *,void *,s32,s32,s32,s32);
 extern Cmd12 lbl_804394E8;
 extern Cmd12 lbl_804394F4;
 Cmd12 cmd1;
 Cmd12 cmd2;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s32 *,0x28)>=0) return 1;
 if(M2C_FIELD(arg0,s16 *,0x16)==0){
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 cmd1=lbl_804394E8;
 if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=2;
 cmd2=lbl_804394F4;
 if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}

s32 fn_8037B64C(void *arg0){
extern const u8 lbl_803DA160[];
Cmd12 cmd1,cmd2,cmd3,cmd4;
switch(M2C_FIELD(arg0,s32*,0x38)){case 0:goto state0;case 1:goto state1;case 2:goto state2;case 3:goto state3;case 4:return 1;default:return fn_8037AA3C(arg0,1);}
state0:if(M2C_FIELD(arg0,s16*,0x16)==0){
M2C_FIELD(arg0,s32*,0x38)++;
cmd1=lbl_80439500;
if(fn_8037A984(arg0,&cmd1,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state1:M2C_FIELD(arg0,s32*,0x38)=1;
if(M2C_FIELD(arg0,s32*,0x28)<0){
M2C_FIELD(arg0,s32*,0x38)=2;
cmd2=lbl_8043950C;
if(fn_8037A984(arg0,&cmd2,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;}
state2:M2C_FIELD(arg0,s32*,0x38)=2;
if(M2C_FIELD(arg0,u32*,0x50)>=M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8((u8 *)lbl_803DA160+0x28);return fn_8037AA3C(arg0,13);}
if(M2C_FIELD(arg0,u32*,0x54)){
if(M2C_FIELD(arg0,u32*,0x50)+M2C_FIELD(arg0,u32*,0x54)>M2C_FIELD(arg0,u32*,0x28)){fn_80379EB8((u8 *)lbl_803DA160+0x38);M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);}
}else M2C_FIELD(arg0,u32*,0x54)=M2C_FIELD(arg0,u32*,0x28)-M2C_FIELD(arg0,u32*,0x50);
M2C_FIELD(arg0,s32*,0x38)++;
cmd3=lbl_80439518;
if(fn_8037A984(arg0,&cmd3,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
state3:M2C_FIELD(arg0,s32*,0x38)++;
cmd4=lbl_80439524;
if(fn_8037A984(arg0,&cmd4,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x50),M2C_FIELD(arg0,s32*,0x54))==0)return fn_8037AA3C(arg0,3);return 0;
}

s32 fn_8037B8E0(void *arg0) {
 extern const u8 lbl_803DA160[];
 M2C_UNK fn_80379EB8(void *,...);
 void *fn_8037CF7C(s32,s32);
 s32 fn_8037D2CC(s32,s32,s32);
 void fn_8037D0E8(s32,s32);
 s32 fn_8037A984(void*,void*,s32,s32,s32,s32);
 Cmd12 a,b,c,d;
 u32 pos,size;
 s32 state=M2C_FIELD(arg0,s32 *,0x38);
 if(state==0) goto zero;
 if(state==1) goto one;
 if(state==2) goto two;
 if(state==3) goto three;
 if(state==4) goto four;
 if(state==5) goto five;
 if(state==6) return 1;
 return fn_8037AA3C(arg0,1);
zero:
 if(M2C_FIELD(arg0,s16 *,0x16)==0) {
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 a=lbl_80439530;
 if(fn_8037A984(arg0,&a,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
one:
 M2C_FIELD(arg0,s32 *,0x38)=1;
 if(M2C_FIELD(arg0,s32 *,0x28)<0) {
 M2C_FIELD(arg0,s32 *,0x38)=2;
 b=lbl_8043953C;
 if(fn_8037A984(arg0,&b,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
 }
two:
 size=M2C_FIELD(arg0,u32 *,0x28);
 M2C_FIELD(arg0,s32 *,0x38)=2;
 pos=M2C_FIELD(arg0,u32 *,0x50);
 if(!(pos<size)) {
 fn_80379EB8((u8 *)lbl_803DA160+0x28);
 return fn_8037AA3C(arg0,13);
 }
 if(M2C_FIELD(arg0,u32 *,0x54)!=0) {
 if(pos+M2C_FIELD(arg0,u32 *,0x54)>size) {
 fn_80379EB8((u8 *)lbl_803DA160+0x38);
 M2C_FIELD(arg0,u32 *,0x54)=M2C_FIELD(arg0,u32 *,0x28)-M2C_FIELD(arg0,u32 *,0x50);
 }
 }else M2C_FIELD(arg0,u32 *,0x54)=size-pos;
 M2C_FIELD(arg0,s32 *,0x38)++;
three:
 if(M2C_FIELD(arg0,s32 *,0x24)!=0) {
 fn_8037D0E8(M2C_FIELD(arg0,s32 *,0x24),0);
 M2C_FIELD(arg0,s32 *,0x24)=0;
 }
 if(!M2C_FIELD(arg0,s32 *,0x48)) M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037CF7C(M2C_FIELD(arg0,s32 *,0x28),0);
 else M2C_FIELD(arg0,void **,0x24)=(void *)fn_8037D2CC(M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x28),0);
 if(!M2C_FIELD(arg0,s32 *,0x24)) {
 fn_80379EB8((u8 *)lbl_803DA160+0x6D);
 return fn_8037AA3C(arg0,4);
 }
 M2C_FIELD(arg0,s32 *,0x38)++;
four:
 M2C_FIELD(arg0,s32 *,0x38)++;
 c=lbl_80439548;
 if(fn_8037A984(arg0,&c,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
five:
 M2C_FIELD(arg0,s32 *,0x38)=state+1;
 d=lbl_80439554;
 if(fn_8037A984(arg0,&d,M2C_FIELD(arg0,s32 *,0x48),M2C_FIELD(arg0,s32 *,0x24),M2C_FIELD(arg0,s32 *,0x50),M2C_FIELD(arg0,s32 *,0x54))==0) return fn_8037AA3C(arg0,3);
 return 0;
}

s32 fn_8037BC18(void *arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_80439560;
    extern Cmd12 lbl_8043956C;
    s32 fn_8037A984(void *, void *, s32, s32, s32, s32);
    Cmd12 cmd1;
    Cmd12 cmd2;

    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        goto state0;
    case 1:
        goto state1;
    case 2:
        return 1;
    default:
        return fn_8037AA3C(arg0, 1);
    }
state0:
    M2C_FIELD(arg0, s32 *, 0x38)++;
    cmd1 = lbl_80439560;
    if (fn_8037A984(arg0, &cmd1, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
state1:
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    cmd2 = lbl_8043956C;
    if (fn_8037A984(arg0, &cmd2, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        return fn_8037AA3C(arg0, 3);
    }
    return 0;
}

M2C_UNK fn_8037BD24(s32 arg0) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    extern Cmd12 lbl_80439578;
    void *obj = (void *) arg0;
    Cmd12 tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439578;
    if (fn_8037A67C(obj, &tmp, 0, 0, 0, 0) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    extern Cmd12 lbl_80439584;
    void *obj = (void *) arg0;
    Cmd12 tmp;

    M2C_FIELD(obj, u32 *, 4) = (M2C_FIELD(obj, u32 *, 4) | 0x80000000) & ~0x40000000;
    tmp = lbl_80439584;
    if (fn_8037A67C(obj, &tmp, 0, arg1, arg2, arg3) == 0) {
        M2C_FIELD(obj, u32 *, 4) &= ~0x80000000;
    }
}

s32 fn_8037BE24(s32 arg0) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_804395B4;
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    s32 fn_8037A844(void *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40000000;
    cmd = lbl_804395B4;
    ret = fn_8037A67C((void *)arg0, &cmd, 0, 0, 0, 0);
    while (ret != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x80000000)) {
        ret = fn_8037A844((void *)arg0);
    }
    if (ret == 0) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x80000000;
    }
    failed = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !failed;
}

s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Cmd12: file-scope type */
    extern Cmd12 lbl_804395C0;
    s32 fn_8037A67C(void *, void *, s32, s32, s32, s32);
    s32 fn_8037A844(void *);
    Cmd12 cmd;
    s32 ret;
    s32 failed;

    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x40000000;
    cmd = lbl_804395C0;
    ret = fn_8037A67C((void *)arg0, &cmd, 0, arg1, arg2, arg3);
    while (ret != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x80000000)) {
        ret = fn_8037A844((void *)arg0);
    }
    if (ret == 0) {
        M2C_FIELD(arg0, s32 *, 4) &= ~0x80000000;
    }
    failed = M2C_FIELD(arg0, s32 *, 4) & 0x40000000;
    return !failed;
}

s32 fn_8037BF84(void);

void fn_8037C460(void *arg0, void *arg1);

void fn_8037C47C(void *arg0, void *arg1);

s32 fn_8037CBC0(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const u8 lbl_803DA160[0x88] = "File server does not exist.\0alloc fail.\0bad seek point.\0read request size is too large. limited to file-end.\0File buffer alloc fail.";

Cmd12 lbl_80439560 = { 0, 0x30, 0x10 };
Cmd12 lbl_8043956C = { 0, 0x3C, 0x10 };
Cmd12 lbl_80439578 = { 0, -1, (s32) fn_8037AA84 };
Cmd12 lbl_80439584 = { 0, -1, (s32) fn_8037ABB4 };
Cmd12 lbl_80439590 = { 0, -1, (s32) fn_8037AE48 };
Cmd12 lbl_8043959C = { 0, -1, (s32) fn_8037B180 };
Cmd12 lbl_804395A8 = { 0, -1, (s32) fn_8037B410 };
Cmd12 lbl_804395B4 = { 0, -1, (s32) fn_8037B51C };
Cmd12 lbl_804395C0 = { 0, -1, (s32) fn_8037B64C };
Cmd12 lbl_804395CC = { 0, -1, (s32) fn_8037B8E0 };
Cmd12 lbl_804395D8 = { 0, -1, (s32) fn_8037BC18 };
void *lbl_804395E4[21] = {
    0, 0, &fn_8037A5AC, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};

