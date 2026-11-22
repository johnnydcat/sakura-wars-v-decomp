/* Functions from 0x8002EFBC to 0x8002F87C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5720_f2C: object pointed to by Obj803E5720.f2C (pointee struct, s52) */
#define Obj803E5720_f2C_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14; \
    u32 f18;
typedef struct Obj803E5720_f2C { Obj803E5720_f2C_MEMBERS } Obj803E5720_f2C;
/* Obj803E5720: vtable lbl_803E5720 (auto/text_8002EFBC.c); ctor/dtor fn_8002EFBC; alloc size 0xB0 */
#define Obj803E5720_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28; \
    struct Obj803E5720_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x4]; \
    f32 f44; \
    u8 p48[0x18]; \
    f32 f60; \
    u8 p64[0x18]; \
    f32 f7C; \
    u8 p80[0x18]; \
    f32 f98;
typedef struct Obj803E5720 { Obj803E5720_MEMBERS } Obj803E5720;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002EFBC_e T_fn_8002EFBC_e;
typedef struct T_fn_8002F1E0_dst T_fn_8002F1E0_dst;
typedef struct T_fn_8002F1E0_p T_fn_8002F1E0_p;
typedef struct T_fn_8002F1E0_obj T_fn_8002F1E0_obj;
typedef struct T_fn_8002F328_state T_fn_8002F328_state;
typedef struct T_fn_8002F328_state_f0 T_fn_8002F328_state_f0;
typedef struct T_fn_8002F684_entry T_fn_8002F684_entry;
typedef struct T_fn_8002F684_list T_fn_8002F684_list;
typedef struct T_fn_8002F684_entry_f40 T_fn_8002F684_entry_f40;
typedef struct T_fn_8002F724_e T_fn_8002F724_e;
typedef struct T_fn_8002F724_e_f0 T_fn_8002F724_e_f0;
typedef struct T_8002EFBC_11 T_8002EFBC_11;
typedef struct T_8002EFBC_12 T_8002EFBC_12;
#define T_fn_8002EFBC_e_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x8]; \
    f32 f4C; \
    s32 f50; \
    u8 p54[0x4]; \
    f32 f58;
struct T_fn_8002EFBC_e { T_fn_8002EFBC_e_MEMBERS };
#define T_fn_8002F1E0_dst_MEMBERS \
    u8 p0[0x18]; \
    f32 f18;
struct T_fn_8002F1E0_dst { T_fn_8002F1E0_dst_MEMBERS };
#define T_fn_8002F1E0_p_MEMBERS \
    u32 f0; \
    void *f4;
struct T_fn_8002F1E0_p { T_fn_8002F1E0_p_MEMBERS };
#define T_fn_8002F1E0_obj_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    u8 pC[0x8]; \
    u32 f14;
struct T_fn_8002F1E0_obj { T_fn_8002F1E0_obj_MEMBERS };
#define T_fn_8002F328_state_MEMBERS \
    struct T_fn_8002F328_state_f0 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18;
struct T_fn_8002F328_state { T_fn_8002F328_state_MEMBERS };
#define T_fn_8002F328_state_f0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_8002F328_state_f0 { T_fn_8002F328_state_f0_MEMBERS };
#define T_fn_8002F684_entry_MEMBERS \
    u8 p0[0x40]; \
    struct T_fn_8002F684_entry_f40 *f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    s32 f50; \
    f32 f54;
struct T_fn_8002F684_entry { T_fn_8002F684_entry_MEMBERS };
#define T_fn_8002F684_list_MEMBERS \
    u8 p0[0x4]; \
    struct T_8002EFBC_12 **f4;
struct T_fn_8002F684_list { T_fn_8002F684_list_MEMBERS };
#define T_fn_8002F684_entry_f40_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_8002F684_entry_f40 { T_fn_8002F684_entry_f40_MEMBERS };
#define T_fn_8002F724_e_MEMBERS \
    struct T_fn_8002F724_e_f0 *f0; \
    f32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    s32 f10;
struct T_fn_8002F724_e { T_fn_8002F724_e_MEMBERS };
#define T_fn_8002F724_e_f0_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_8002F724_e_f0 { T_fn_8002F724_e_f0_MEMBERS };
#define T_8002EFBC_11_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
struct T_8002EFBC_11 { T_8002EFBC_11_MEMBERS };
#define T_8002EFBC_12_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8002F684_entry_f40 *f4;
struct T_8002EFBC_12 { T_8002EFBC_12_MEMBERS };
extern void *lbl_803E5720[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

s32 fn_8002F684(Obj803E5720 *, s32);

M2C_UNK fn_8002EFBC(Obj803E5720 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void *fn_80022978();
 f32 one, zero;
 s32 off, i;
 u32 **p;
 fn_80022978(arg0);
 p=(u32 **)arg0->f2C;
 arg0->f4=lbl_803E5720;
 if (!SwapU32_80048E44(*p[0]) || !SwapU32_80048E44(*p[1]) || !SwapU32_80048E44(*p[2]) || !SwapU32_80048E44(*p[3])) {
 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
 }
 zero=1.0f; one=0.0f;
 i=0; off=0;
 do {
 void *e=(u8*)arg0+off;
 ((T_fn_8002EFBC_e *)e)->f4C=zero;
 ((T_fn_8002EFBC_e *)e)->f50=0;
 ((T_fn_8002EFBC_e *)e)->f58=one;
 ((T_fn_8002EFBC_e *)e)->f40=0;
 fn_8002F684(arg0,i);
 i++;off+=0x1C;
 } while(i<4);
 arg0->f3C=1.0f;
 arg0->f30=1.0f;
 arg0->f34=1.0f;
 arg0->f38=1.0f;
 return (M2C_UNK)arg0;
}

void *fn_8002F120(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8002F178(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8002EFBC(Obj803E5720 *, s32, s32, s32);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xB0);
    if (ptr != NULL) {
        fn_8002EFBC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002F1D8(void) {
    return 0xCC;
}

void fn_8002F1E0(Obj803E5720 *arg0) {
f32 fn_80022DB8(void*,u32);
f64 fn_80224580(f32,f32);

u32 u0; f32 v0;
f32 sum;
void *dst;
s32 offset,i;
void *p; Obj803E5720_f2C *q;
s32 off;
s32 ok;
u32 j,raw,count;
void *obj;
dst=(u8*)arg0+0x40; i=0; offset=0;
do {
q=arg0->f2C;
raw=q->f10;
p=M2C_FIELD(q,void**,offset);
((T_fn_8002F1E0_dst *)dst)->f18=fn_80022DB8(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=((T_fn_8002F1E0_p *)p)->f0; count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=M2C_FIELD(M2C_FIELD(((T_fn_8002F1E0_p *)p)->f4,void**,off),void**,4);
raw=((T_fn_8002F1E0_obj *)obj)->f14;
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=((T_fn_8002F1E0_obj *)obj)->f8; u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(((T_fn_8002F1E0_dst *)dst)->f18<=sum)) {
v0=fn_80224580(((T_fn_8002F1E0_dst *)dst)->f18,sum);
((T_fn_8002F1E0_dst *)dst)->f18=v0+sum;
}
i++;dst=(u8*)dst+0x1C;offset+=4;
}while(i<4);
arg0->f0|=0x10000000;
}

void fn_8002F328(Obj803E5720 *arg0, f32 dt) {

 void *state;
 s32 off,i;
 u32 initial;
 s32 changed;
 u32 flag;
 void *data;
 f32 rawf,scale,curve,duration,key,raw_curve;
 u32 shape;
 u32 u0; f32 v0;
 u32 u1; f32 v1;
 u32 u2; f32 v2;
 u32 u3; f32 v3;
 s32 index;
 
 if(!(arg0->f0&0x40000000)) {
 state=(u8*)arg0+0x40;
 i=0;off=0;
 do {
 if(((T_fn_8002F328_state *)state)->f0) {
 initial=((T_fn_8002F328_state *)state)->f10; changed=0;
 while(((T_fn_8002F328_state *)state)->f18>=((T_fn_8002F328_state *)state)->f14) {
 data=((T_fn_8002F328_state *)state)->f0;
 flag=SwapU32_80048E44(((T_fn_8002F328_state_f0 *)data)->f14);
 if(!flag) {((T_fn_8002F328_state *)state)->f4=((T_fn_8002F328_state *)state)->fC;goto next;}
 ((T_fn_8002F328_state *)state)->f18-=((T_fn_8002F328_state *)state)->f14;
 if(((T_fn_8002F328_state *)state)->f10==SwapU32_80048E44(**(u32**)(off+(s32)arg0->f2C))-1)
 ((T_fn_8002F328_state *)state)->f10=0;
 else ((T_fn_8002F328_state *)state)->f10++;
 changed|=fn_8002F684(arg0,i);
 if(initial==((T_fn_8002F328_state *)state)->f10&&!changed) {
 ((T_fn_8002F328_state *)state)->f0=0;
 ((T_fn_8002F328_state *)state)->f4=((T_fn_8002F328_state *)state)->fC;goto next;
 }
 }
 ((T_fn_8002F328_state *)state)->f14-=((T_fn_8002F328_state *)state)->f18;
 ((T_fn_8002F328_state *)state)->f18=dt;
 data=((T_fn_8002F328_state *)state)->f0;
 rawf=((T_fn_8002F328_state_f0 *)data)->f8;
 v0=rawf; u0=__lwbrx(&v0,0); key=*(f32*)&u0;
 if(0.0f==key) ((T_fn_8002F328_state *)state)->f4=((T_fn_8002F328_state *)state)->fC;
 else {
 raw_curve=((T_fn_8002F328_state_f0 *)data)->fC; v3=raw_curve; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
 shape=((T_fn_8002F328_state_f0 *)data)->f10;
 v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
 v1=rawf; u1=__lwbrx(&v1,0);
 scale=fn_800232F0(arg0,SwapU32_80048E44(((T_fn_8002F328_state_f0 *)data)->f4),SwapU32_80048E44(shape),*(f32*)&u1-((T_fn_8002F328_state *)state)->f14,duration,curve);
 ((T_fn_8002F328_state *)state)->f4=scale*(((T_fn_8002F328_state *)state)->fC-((T_fn_8002F328_state *)state)->f8)+((T_fn_8002F328_state *)state)->f8;
 }
 }
 next:
 i++;state=(u8*)state+0x1C;off+=4;
 }while(i<4);
 {f32 x,y,z,w;w=arg0->f98;z=arg0->f7C;y=arg0->f60;x=arg0->f44;
 arg0->f3C=w;arg0->f30=x;arg0->f34=y;arg0->f38=z;}
 }
}

void fn_8002F57C(Obj803E5720 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8002F5BC(Obj803E5720 *arg0) {
M2C_UNK fn_80022E7C();
u32 raw2; u32 raw; Obj803E5720_f2C *obj;
if ((arg0->f0&0x40000000) || !(arg0->f0&0x10000000)) return;
{
obj=arg0->f2C;
raw=obj->f14;
if ((((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)))==0) {
raw2=obj->f18;
fn_80022E7C(arg0,arg0->f28,((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
((T_8002EFBC_11 *)((void *)arg0->f28))->f58|=2;
} else {
raw2=obj->f18;
fn_80022E7C(arg0,arg0->f28+0x10,((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000)),(u8 *)arg0+0x30,0);
}
}
}

s32 fn_8002F684(Obj803E5720 *arg0, s32 arg1) {
    
    void *list;
    void *entry;

    list = ((void **) arg0->f2C)[arg1];
    entry = (u8 *) arg0 + arg1 * 0x1C;
    ((T_fn_8002F684_entry *)entry)->f48 = ((T_fn_8002F684_entry *)entry)->f4C;
    ((T_fn_8002F684_entry *)entry)->f40 = ((T_fn_8002F684_list *)list)->f4[((T_fn_8002F684_entry *)entry)->f50]->f4;
    ((T_fn_8002F684_entry *)entry)->f54 = SwapF32p_8004747C(&((T_fn_8002F684_entry *)entry)->f40->f8);
    ((T_fn_8002F684_entry *)entry)->f4C = SwapF32p_8004747C(((f32 *)((T_fn_8002F684_entry *)entry)->f40));
    if (0.0f == ((T_fn_8002F684_entry *)entry)->f54) {
        ((T_fn_8002F684_entry *)entry)->f44 = ((T_fn_8002F684_entry *)entry)->f4C;
        return 0;
    }
    return 1;
}

void fn_8002F724(Obj803E5720 *arg0, s32 arg1, u32 arg2) {
 switch (arg1) {
 case 0: {
  u8 *e; s32 off; u32 i; s32 v;
  e = (u8 *)arg0 + 0x40;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if (arg2 & (1 << i)) {
    v = ABDA_SWAP32(((T_fn_8002F724_e *)e)->f0->f18);
    if (v >= 0 && (u32)v < ABDA_SWAP32(**(u32 **)((u8 *)arg0->f2C + off))) {
     ((T_fn_8002F724_e *)e)->f10 = v;
     ((T_fn_8002F724_e *)e)->fC = ((T_fn_8002F724_e *)e)->f4;
     fn_8002F684(arg0, i);
    }
   }
  }
  break;
 }
 case 1: {
  u8 *e; s32 off; s32 hi; u32 i;
  e = (u8 *)arg0 + 0x40;
  hi = arg2 >> 16;
  for (i = 0, off = 0; i < 4; e += 0x1C, i++, off += 4) {
   if ((arg2 & (1 << i)) && hi >= 0 && (u32)hi < ABDA_SWAP32(**(u32 **)((u8 *)arg0->f2C + off))) {
    ((T_fn_8002F724_e *)e)->f10 = hi;
    ((T_fn_8002F724_e *)e)->fC = ((T_fn_8002F724_e *)e)->f4;
    fn_8002F684(arg0, i);
   }
  }
  break;
 }
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5720-0x803E5760 */
void *lbl_803E5720[16] = {
    0, 0, &fn_8002F120, &fn_8002F1E0,
    &fn_8002F328, &fn_80022C44, &fn_8002F57C, &fn_8002F5BC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8002F724, &fn_800233D8, &fn_80021C54
};
