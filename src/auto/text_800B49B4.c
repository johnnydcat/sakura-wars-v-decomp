/* Functions from 0x800B49B4 to 0x800B6370, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ReleaseValueB5738_800B49B4: first parameter of ReleaseValueB5738 */
#define S_ReleaseValueB5738_800B49B4_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
typedef struct S_ReleaseValueB5738_800B49B4 { S_ReleaseValueB5738_800B49B4_MEMBERS } S_ReleaseValueB5738_800B49B4;
/* S800B4AC8: first parameter of fn_800B4AC8 */
#define S800B4AC8_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    void *f24;
typedef struct S800B4AC8 { S800B4AC8_MEMBERS } S800B4AC8;
/* S800B5000: first parameter of fn_800B5000 */
#define S800B5000_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
typedef struct S800B5000 { S800B5000_MEMBERS } S800B5000;
/* S800B5224: first parameter of fn_800B5224 */
#define S800B5224_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S800B5224 { S800B5224_MEMBERS } S800B5224;
/* Obj803EC408: vtable lbl_803EC408 (auto/text_800B49B4.c); ctor/dtor fn_800B4E80, fn_800B4ED0; alloc size 0x54; base Obj803DFE00 */
#define Obj803EC408_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    s32 f50;
typedef struct Obj803EC408 { Obj803EC408_MEMBERS } Obj803EC408;
/* Obj803EC440: vtable lbl_803EC440 (auto/text_800B49B4.c); ctor/dtor fn_800B49DC */
#define Obj803EC440_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x18]; \
    void *f24;
typedef struct Obj803EC440 { Obj803EC440_MEMBERS } Obj803EC440;
extern const char lbl_803B9430[];
extern void *lbl_803EC408[];
extern void *lbl_803EC440[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset
typedef const void *Arg800B4E48T;

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void *fn_803AF448();
void *fn_803ACD98();
void fn_8037D0E8();
s32 strlen();
static inline void ReleaseValueB5738(S_ReleaseValueB5738_800B49B4 *node) {
void *p=node->f8;
if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);
}
static inline void AppendIntB5738(void *parent,s32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=0; M2C_FIELD(node,s32*,0xC)=value;
ReleaseValueB5738(node); M2C_FIELD(node,void**,8)=0;
}
static inline void AppendFloatB5738(void *parent,f32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=1; M2C_FIELD(node,f32*,0xC)=value;
ReleaseValueB5738(node); M2C_FIELD(node,void**,8)=0;
}

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

typedef struct TransformB527C { u8 pad0[0x74]; u32 colors[4]; u8 pad84[0x18]; f32 position[4]; f32 offset[4]; f32 scale[4]; s32 rotation[3]; u8 padD8[0x18]; u32 flags; } TransformB527C;

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
  void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

void *fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0) {

    arg0->unk4 = 0.0f;
    arg0->vt = lbl_803EC440;
    arg0->unk10 = 0;
    arg0->unkC = 0;
    arg0->unk8 = 0;
    return arg0;
}

void * fn_800B49DC(Obj803EC440 *arg0, s32 arg1);
void *fn_800B49DC(Obj803EC440 *arg0, s32 arg1) {

    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f8;
        arg0->f0 = lbl_803EC440;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            arg0->f8 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800B4A54(struct { u8 pad[4]; f32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } *arg0, s32 arg1, s32 arg2, f32 farg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);

    arg0->unk10 = 0;
    arg0->unk4 = farg0;
    arg0->unk14 = arg1;
    arg0->unkC = arg2;
    if (arg0->unk8 != 0) {
        fn_8000D82C(arg0->unk8);
        arg0->unk8 = 0;
    }
    if (arg0->unkC > 0) {
        arg0->unk8 = fn_8000D7B8(arg0->unkC * 0x14);
    }
}

s32 fn_800B4AC8(S800B4AC8 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend);
s32 fn_800B4AC8(S800B4AC8 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32,s32,s32);
    M2C_UNK fn_8000ED4C(char*,...);

    s32 buffer;
    s32 count;
    if(arg0->f10>=arg0->fC) {
        buffer=fn_8000D7B8((arg0->fC+8)*20);
        fn_8037EDD0(buffer,M2C_FIELD(arg0,s32*,8),arg0->fC*20);
        if(M2C_FIELD(arg0,s32*,8)) {
            fn_8000D82C(M2C_FIELD(arg0,s32*,8));
            M2C_FIELD(arg0,s32*,8)=0;
        }
        M2C_FIELD(arg0,s32*,8)=buffer;
        arg0->fC+=8;
    }
    if(start==end) return 0;
    if(start>end) { fn_8000ED4C((char *)lbl_803B9430); return 0; }
    count=arg0->f10;
    if(count>0 && M2C_FIELD(arg0->f8+(count-1)*20,f32*,16)>start) {
        fn_8000ED4C((char *)lbl_803B9430); return 0;
    }
    if(blend<0.0f) blend=0.0f;
    if(blend>1.0f) blend=1.0f;
    M2C_FIELD(arg0->f8+count*20,f32*,0)=a;
    M2C_FIELD(arg0->f8+arg0->f10*20,f32*,4)=a*(1.0f-blend)+b*blend;
    M2C_FIELD(arg0->f8+arg0->f10*20,f32*,8)=b;
    M2C_FIELD(arg0->f8+arg0->f10*20,f32*,12)=start;
    M2C_FIELD(arg0->f8+arg0->f10*20,f32*,16)=end;
    arg0->f10++;
    return 1;
}

#pragma global_optimizer off

f32 fn_800B4CC0(Obj803EC408 *arg0, f32 t) {
M2C_UNK fn_8000ED4C(char *,...);
f32 fn_800B4E48(void *,Arg800B4E48T,f32);

u8 *base;
s32 off;
u8 *p;
s32 count,i,n;
f32 d,duration,end,start;
count=M2C_FIELD(arg0,s32*,16);
if(count==0) {fn_8000ED4C((char *)lbl_803B9430+24); return 0.0f;}
if(t<0.0f) t=0.0f;
duration=M2C_FIELD(arg0,f32*,4);
if(t>duration) {
if(arg0->f14) {d=t-duration;t=d-duration*(s32)(d/duration);}
else t=duration;
}
n=M2C_FIELD(arg0,s32*,16);
for(i=0,off=0;n>0;--n) {
base=M2C_FIELD(arg0,u8**,8);
p=base+off;
start=M2C_FIELD(p,f32*,12);
if(t==start) return M2C_FIELD(base+i*20,f32*,0);
end=M2C_FIELD(p,f32*,16);
if(t==end) return M2C_FIELD(base+i*20,f32*,8);
if(t>start && t<end) {
base+=i*20;
return fn_800B4E48(arg0,base,(t-M2C_FIELD(base,f32*,12))/(M2C_FIELD(base,f32*,16)-M2C_FIELD(base,f32*,12)));
}
if(t<M2C_FIELD(p,f32*,12)) {
if(i>0) return M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(i-1)*20,f32*,8);
return M2C_FIELD(M2C_FIELD(arg0,u8**,8),f32*,0);
}
off+=20; ++i;
}
return M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(count-1)*20,f32*,8);
}
#pragma global_optimizer reset
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0);
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0) {
    f32 temp_f4;
    f32 temp_f1;

    temp_f4 = 1.0f - farg0;
    return (farg0 * (M2C_FIELD(arg1, f32 *, 8) * farg0)) + ((temp_f4 * (M2C_FIELD(arg1, f32 *, 0) * temp_f4)) + (temp_f4 * ((2.0f * M2C_FIELD(arg1, f32 *, 4)) * (temp_f1 = farg0))));
}

void *fn_800B4E80(Obj803EC408 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800B4F3C(Obj803EC408 *);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC408;
    fn_800B4F3C(arg0);
    arg0->f0 = 0x54434147;
    return arg0;
}

void *fn_800B4ED0(Obj803EC408 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800B4F78();

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC408;
        fn_800B4F78(arg0, lbl_803EC408);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B4F3C(Obj803EC408 *arg0);
void fn_800B4F3C(Obj803EC408 *arg0) {

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f48 = 1.0f;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void fn_800B4F78(Obj803EC408 *arg0);
void fn_800B4F78(Obj803EC408 *arg0) {
    void *e;

    while ((e = arg0->f34) != NULL) {
        void *next = M2C_FIELD(e, void **, 0x24);

        if (e != NULL) {
            fn_800B49DC(e, -1);
            fn_8000D810(e);
        }
        arg0->f34 = next;
    }
    while (arg0->f38 != NULL) {
        void *next = M2C_FIELD(arg0->f38, void **, 8);

        fn_8000D810(arg0->f38);
        arg0->f38 = next;
    }
}

void fn_800B5000(S800B5000 *arg0, void *arg1) {
    void *fn_8000D760(M2C_UNK);
    void *temp_r3;

    temp_r3 = fn_8000D760(0xC);
    M2C_FIELD(temp_r3, void **, 0) = arg1;
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x108);
    M2C_FIELD(temp_r3, void **, 8) = (void *) arg0->f38;
    arg0->f38 = temp_r3;
}

void fn_800B5054(Obj803EC408 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f40 = farg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    arg0->f3C = farg0;
    arg0->f44 = farg1;
    arg0->f48 = farg2;
    arg0->f4C = arg1;
}

void fn_800B5078(Obj803EC408 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_800B5124(Obj803EC408 *, s32);
    void *fn_800B64AC(void *, u32);
    s32 fn_800B7580(void);
    void *var_r31;
    void *var_r30;

    var_r30 = NULL;
    var_r31 = arg0->f38;
    while (var_r31 != NULL) {
        if (fn_800B64AC((void *)fn_800B7580(), M2C_FIELD(var_r31, u32 *, 4)) == NULL) {
            if (var_r30 == NULL) {
                arg0->f38 = M2C_FIELD(var_r31, void **, 8);
                fn_8000D810(var_r31);
                var_r31 = arg0->f38;
            } else {
                M2C_FIELD(var_r30, void **, 8) = M2C_FIELD(var_r31, void **, 8);
                fn_8000D810(var_r31);
                var_r31 = M2C_FIELD(var_r30, void **, 8);
            }
        } else {
            fn_800B5124(arg0, M2C_FIELD(var_r31, s32 *, 0));
            var_r30 = var_r31;
            var_r31 = M2C_FIELD(var_r31, void **, 8);
        }
    }
}

void fn_800B5124(Obj803EC408 *arg0, s32 arg1);
void fn_800B5124(Obj803EC408 *arg0, s32 arg1) {
    f32 fn_800B4CC0(Obj803EC408 *, f32);
    void fn_800B527C(void *, TransformB527C *, u32, u32, f32);
    void *var_r31;

    if (arg1 != 0) {
        for (var_r31 = arg0->f34; var_r31 != NULL; var_r31 = M2C_FIELD(var_r31, void **, 0x24)) {
            f32 value = fn_800B4CC0(var_r31, arg0->f3C);
            fn_800B527C(arg0, (TransformB527C *)arg1, M2C_FIELD(var_r31, s32 *, 0x18), M2C_FIELD(var_r31, s32 *, 0x1C), value);
        }
    }
}

s32 fn_800B519C(Obj803EC408 *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *temp_r31;
    s32 temp_r0;

    temp_r31 = fn_8000D760(0x28);
    if (temp_r31 != NULL) {
        fn_800B49B4(temp_r31);
    }
    M2C_FIELD(temp_r31, s32 *, 0x18) = arg1;
    M2C_FIELD(temp_r31, s32 *, 0x1C) = arg2;
    temp_r0 = arg0->f50 + 1;
    arg0->f50 = temp_r0;
    M2C_FIELD(temp_r31, s32 *, 0x20) = temp_r0;
    M2C_FIELD(temp_r31, void **, 0x24) = arg0->f34;
    arg0->f34 = temp_r31;
    return M2C_FIELD(temp_r31, s32 *, 0x20);
}

void *fn_800B5224(S800B5224 *arg0, u32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);

    void *var_r3;

    for (var_r3 = arg0->f34; var_r3 != NULL; var_r3 = M2C_FIELD(var_r3, void **, 0x24)) {
        if (M2C_FIELD(var_r3, u32 *, 0x20) == arg1) {
            return var_r3;
        }
    }
    fn_8000ED4C((char *)lbl_803B9430 + 0x38);
    return NULL;
}

void fn_800B527C(void *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0);
void fn_800B527C(void *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0)
{

  u32 temp_r0;
  temp_r0 = arg2 - 4;
  switch (arg2)
  {
    case 0:
      switch (arg3)
    {
      case 0:
      obj->position[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->position[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->position[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 1:
    {
      s32 rot = (s32) ((65536.0f * farg0) / 360.0f);
      switch (arg3)
      {
        case 0:
        obj->rotation[0] = rot;
          obj->flags |= 0x80000000;
          return;

        case 1:
        obj->rotation[1] = rot;
          obj->flags |= 0x80000000;
          return;

        case 2:
        obj->rotation[2] = rot;
          obj->flags |= 0x80000000;
          return;

      }

      break;
    }

    case 2:
      switch (arg3)
    {
      case 0:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->scale[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->scale[2] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 3:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        obj->scale[1] = farg0;
        return;

    }

      break;

    case 3:
      switch (arg3)
    {
      case 0:
      obj->offset[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->offset[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->offset[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 4:
    case 5:
    case 6:
    case 7:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF) | (v << 24); return;
        case 1: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF00) | (v & 0xFF); return;
        case 2: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFF00FF) | ((v << 8) & 0xFF00); return;
        case 3: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000); return;
      }
      break;
    }
    case 8:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF) | (v << 24);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF) | (v << 24);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF) | (v << 24);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF) | (v << 24);
          return;
        case 1:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF00) | (v & 0xFF);
          return;
        case 2:
          obj->colors[0] = (obj->colors[0] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[1] = (obj->colors[1] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[2] = (obj->colors[2] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[3] = (obj->colors[3] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          return;
        case 3:
          obj->colors[0] = (obj->colors[0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[1] = (obj->colors[1] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[2] = (obj->colors[2] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[3] = (obj->colors[3] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          return;
      }
      break;
    }
  }

  fn_8000ED4C((char *)lbl_803B9430 + 0x52);
}
#pragma push
#pragma optimization_level 2

void fn_800B5660(Obj803EC408 *arg0) {
    void fn_800B5078(Obj803EC408 *);
    f32 max;
    f32 prior;
    f32 speed;
    f32 coef;
    f32 converted;
    f32 cur;

    if (arg0->f4 & 0x8000) {
        converted = (f32)(u32)lbl_8043B210[0];
        coef = M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
        speed = arg0->f48;
        prior = arg0->f3C;
        coef = converted * coef;
        cur = speed * coef + prior;
        arg0->f3C = cur;
        max = arg0->f44;
        if (max >= 0.0f && cur >= max) {
            if (arg0->f4C != 0) {
                while (arg0->f3C >= arg0->f44) {
                    arg0->f3C = arg0->f3C - (arg0->f44 - arg0->f40);
                }
            } else {
                arg0->f3C = max;
                *(volatile u32 *)((u8 *)arg0 + 4) &= ~0x8000;
            }
        }
        fn_800B5078(arg0);
    }
}
#pragma pop

#pragma opt_common_subs off

void fn_800B5738(Obj803EC408 *arg0, void *arg1, const char *arg2) {

    void *group, *item, *node;
    struct {const char *p;} actionName,keyName;
    s32 i;

    group=fn_803AF448(arg1);
M2C_FIELD(group,s32*,4)=1; M2C_FIELD(group,s32*,0x10)=2;
ReleaseValueB5738(group);
{void *str; s32 len; const char *name=arg2; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)group+8,(char*)name,len,0); M2C_FIELD(group,void**,8)=str;} else M2C_FIELD(group,void**,8)=0;}
    AppendFloatB5738(group, arg0->f3C);
    AppendFloatB5738(group, arg0->f40);
    AppendFloatB5738(group, arg0->f44);
    AppendFloatB5738(group, arg0->f48);
    AppendIntB5738(group, arg0->f4C);
    AppendIntB5738(group, arg0->f50);
    {u16 value=(u16)arg0->f4; void *entry=fn_803AF448(group);
M2C_FIELD(entry,s32*,4)=0; M2C_FIELD(entry,s32*,0x10)=0; M2C_FIELD(entry,s32*,0xC)=value; ReleaseValueB5738(entry); M2C_FIELD(entry,void**,8)=0;}
    item=arg0->f34;
    if(item) {
        actionName.p=lbl_803B9430+0x6E;
        for(;item;item=M2C_FIELD(item,void**,0x24)) {
            node=fn_803AF448(group);
M2C_FIELD(node,s32*,4)=1; M2C_FIELD(node,s32*,0x10)=2;
ReleaseValueB5738(node);
{void *str; s32 len; const char *name=actionName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)node+8,(char*)name,len,0); M2C_FIELD(node,void**,8)=str;} else M2C_FIELD(node,void**,8)=0;}
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x18));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x1C));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x20));
            AppendFloatB5738(node, M2C_FIELD(item,f32*,4));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0x14));
            AppendIntB5738(node, M2C_FIELD(item,s32*,0xC));
            i=0;
            if(M2C_FIELD(item,s32*,0x10)>0) {
                keyName.p=lbl_803B9430+0x75;
                for(;i<M2C_FIELD(item,s32*,0x10);i++) {
                    void *child=fn_803AF448(node);
M2C_FIELD(child,s32*,4)=1; M2C_FIELD(child,s32*,0x10)=2;
ReleaseValueB5738(child);
{void *str; s32 len; const char *name=keyName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)child+8,(char*)name,len,0); M2C_FIELD(child,void**,8)=str;} else M2C_FIELD(child,void**,8)=0;}
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,4));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,8));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0xC));
                    AppendFloatB5738(child, M2C_FIELD(M2C_FIELD(item,u8**,8)+i*0x14,f32*,0x10));
                }
            }
        }
    }
}

void fn_800B5EAC(Obj803EC408 *arg0,void *arg1) {
u64 fn_803AD394(void*);
u64 fn_803AD5E0(void*,s32);
u64 fn_803AD6E0(void*,s32,s32);
u64 fn_803AD7F8(void*);
s32 fn_803AD36C(void*);
void *fn_8000D760(s32);

ScriptValue outer,inner,element;
ScriptValue t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30,t31,t32,t33,t34,t35,t36,t37,t38,t39;
void *node;
f32 a,b,c,d,e;
fn_800B4F78(arg0);
fn_800B4F3C(arg0);
t0.value=fn_803AD5E0(arg1,0);
outer.words[0]=t0.words[0];outer.words[1]=t0.words[1];
t1.value=fn_803AD394(&outer);
arg0->f3C=M2C_FIELD(&t1,f32*,4);
t2.value=fn_803AD7F8(&outer);
outer.words[0]=t2.words[0];outer.words[1]=t2.words[1];
t3.value=fn_803AD394(&outer);
arg0->f40=M2C_FIELD(&t3,f32*,4);
t4.value=fn_803AD7F8(&outer);
outer.words[0]=t4.words[0];outer.words[1]=t4.words[1];
t5.value=fn_803AD394(&outer);
arg0->f44=M2C_FIELD(&t5,f32*,4);
t6.value=fn_803AD7F8(&outer);
outer.words[0]=t6.words[0];outer.words[1]=t6.words[1];
t7.value=fn_803AD394(&outer);
arg0->f48=M2C_FIELD(&t7,f32*,4);
t8.value=fn_803AD7F8(&outer);
outer.words[0]=t8.words[0];outer.words[1]=t8.words[1];
t9.value=fn_803AD394(&outer);
M2C_FIELD(arg0,u32*,76)=t9.words[1];
t10.value=fn_803AD7F8(&outer);
outer.words[0]=t10.words[0];outer.words[1]=t10.words[1];
t11.value=fn_803AD394(&outer);
M2C_FIELD(arg0,u32*,80)=t11.words[1];
t12.value=fn_803AD7F8(&outer);
outer.words[0]=t12.words[0];outer.words[1]=t12.words[1];
arg0->f4&=0xffff0000;
t13.value=fn_803AD394(&outer);
arg0->f4|=(u16)t13.words[1];
t14.value=fn_803AD6E0(arg1,(s32)(lbl_803B9430+0x6e),0);
outer.words[0]=t14.words[0];outer.words[1]=t14.words[1];
while(fn_803AD36C(&outer)!=0xc0){
t15.value=fn_803AD5E0(&outer,0);
inner.words[0]=t15.words[0];inner.words[1]=t15.words[1];
node=fn_8000D760(0x28);if(node)fn_800B49B4(node);
t16.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,24)=t16.words[1];
t17.value=fn_803AD7F8(&inner);
inner.words[0]=t17.words[0];inner.words[1]=t17.words[1];
t18.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,28)=t18.words[1];
t19.value=fn_803AD7F8(&inner);
inner.words[0]=t19.words[0];inner.words[1]=t19.words[1];
t20.value=fn_803AD394(&inner);
M2C_FIELD(node,u32*,32)=t20.words[1];
t21.value=fn_803AD7F8(&inner);
inner.words[0]=t21.words[0];inner.words[1]=t21.words[1];
M2C_FIELD(node,void**,0x24)=arg0->f34;
arg0->f34=node;
t22.value=fn_803AD394(&inner);
a=M2C_FIELD(&t22,f32*,4);
t23.value=fn_803AD7F8(&inner);
inner.words[0]=t23.words[0];inner.words[1]=t23.words[1];
t24.value=fn_803AD394(&inner);
t25.value=fn_803AD7F8(&inner);
inner.words[0]=t25.words[0];inner.words[1]=t25.words[1];
t26.value=fn_803AD394(&inner);
fn_800B4A54(node,t24.words[1],t26.words[1],a);
t27.value=fn_803AD6E0(&outer,(s32)(lbl_803B9430+0x75),0);
inner.words[0]=t27.words[0];inner.words[1]=t27.words[1];
while(fn_803AD36C(&inner)!=0xc0){
t28.value=fn_803AD5E0(&inner,0);
element.words[0]=t28.words[0];element.words[1]=t28.words[1];
t29.value=fn_803AD394(&element);
a=M2C_FIELD(&t29,f32*,4);
t30.value=fn_803AD7F8(&element);
element.words[0]=t30.words[0];element.words[1]=t30.words[1];
t31.value=fn_803AD394(&element);
b=M2C_FIELD(&t31,f32*,4);
t32.value=fn_803AD7F8(&element);
element.words[0]=t32.words[0];element.words[1]=t32.words[1];
t33.value=fn_803AD394(&element);
c=M2C_FIELD(&t33,f32*,4);
t34.value=fn_803AD7F8(&element);
element.words[0]=t34.words[0];element.words[1]=t34.words[1];
t35.value=fn_803AD394(&element);
d=M2C_FIELD(&t35,f32*,4);
t36.value=fn_803AD7F8(&element);
element.words[0]=t36.words[0];element.words[1]=t36.words[1];
t37.value=fn_803AD394(&element);
e=M2C_FIELD(&t37,f32*,4);
fn_800B4AC8(node,d,e,a,c,(b-a)/(c-a));
t38.value=fn_803AD7F8(&inner);
inner.words[0]=t38.words[0];inner.words[1]=t38.words[1];
}
t39.value=fn_803AD7F8(&outer);
outer.words[0]=t39.words[0];outer.words[1]=t39.words[1];
}
}

void * fn_800B64AC(void *arg0, u32 arg1);

s32 fn_800B7580(void);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC408-803EC450 */
void fn_800074F8();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC408[14] = {
    0, 0, &fn_800B4ED0, &fn_800B5660,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC440[4] = {
    0, 0, &fn_800B49DC, 0
};

/* .rodata 803B9430-803B94B0 */
const char lbl_803B9430[128] = "KeyFrame - Time Invalid\0KeyFrame -GetFrame Key Not Set.\0parts action:id not found\0parts action:type not found\0" "Action\0Key";
