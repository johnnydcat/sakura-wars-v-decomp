/* Functions from 0x8023ED88 to 0x8023FBA8, a part of text_8023ED88.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8023ED88: first parameter of criProcess8026E334 */
/* Obj80411EE8: vtable lbl_80411EE8 (CRI/text_8023ED88.c) */
#define Obj80411EE8_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x5]; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
typedef struct Obj80411EE8 { Obj80411EE8_MEMBERS } Obj80411EE8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804552C4 T_lbl_804552C4;
typedef struct T_fn_8023EFBC_st T_fn_8023EFBC_st;
typedef struct T_fn_8023F11C_slot T_fn_8023F11C_slot;
typedef struct T_fn_8023F994_arg0 T_fn_8023F994_arg0;
#define T_lbl_804552C4_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8;
struct T_lbl_804552C4 { T_lbl_804552C4_MEMBERS };
#define T_fn_8023EFBC_st_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct T_fn_8023EFBC_st { T_fn_8023EFBC_st_MEMBERS };
#define T_fn_8023F11C_slot_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x34]; \
    s32 f5C;
struct T_fn_8023F11C_slot { T_fn_8023F11C_slot_MEMBERS };
#define T_fn_8023F994_arg0_MEMBERS \
    u8 p0[0x2]; \
    s8 f2;
struct T_fn_8023F994_arg0 { T_fn_8023F994_arg0_MEMBERS };
/* .bss of this file (0x804552B8-0x80456270), the ROM's objects in its order */
s32 lbl_804552B8[1] = {0};
s32 lbl_804552BC[1] = {0};          /* error callback */
s32 lbl_804552C0[1] = {0};          /* its argument */
u8 lbl_804552C4[0xC] = {0};
u8 lbl_804552D0[0xFA0] = {0};       /* 40 slots of 0x64 */
extern s32 lbl_80456270[];            /* the next file's */
extern u8 lbl_80456278[];

static inline s32 CriSlotReadingF4B4(u8 *slots) {
 u8 *slot; s32 i;
 slot=slots;
 for(i=0;i<40;slot+=100,i++) {
 if((s32)slot[0]==1 && ((s8*)slot)[2]==2)return 1;
 }
 return 0;
}

s32 DVDGetTransferredSize(void *);
s32 DVDGetCommandBlockStatus(void *);
void DCStoreRange(void *, u32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

M2C_UNK strcpy(void *dst, void *src);

s32 strcat(void *dst, void *src);

typedef struct W8023ED88 { u32 v; } W8023ED88;

u8 *gcCiGetInterface(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern void *lbl_80411EE8[];

    volatile W8023ED88 t; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
    u8 *buf;

    buf = lbl_80456278;
    t = *(W8023ED88 *)lbl_804552B8;
    *(W8023ED88 *)lbl_804552B8 = t;
    memset(buf, 0, 0x100);
    lbl_804552BC[0] = 0;
    lbl_804552C0[0] = 0;
    memset(lbl_804552C4, 0, 0xC);
    return ((u8 *)lbl_80411EE8);
}
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcci_ExecOne(u8 *arg0) {
 M2C_UNK DCInvalidateRange();
 s32 size, excess, bytes, total, need, count, limit, result, received, completed;
 u8 *tail;
 if((s32)((Obj80411EE8 *)arg0)->f2==2) {
 result=DVDGetCommandBlockStatus((u8*)arg0+0x28);
 ((Obj80411EE8 *)arg0)->fC=result;
 ((T_lbl_804552C4 *)lbl_804552C4)->f0=result;
 if(result == -1) goto error; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
 if(result == 0) goto complete;
 if(result == 10) goto partial;
 return;
 {
error: ((Obj80411EE8 *)arg0)->f2=3; lbl_804552C4[4]=3; return;
 complete:
 size=((Obj80411EE8 *)arg0)->f24*((Obj80411EE8 *)arg0)->f10;
 DCInvalidateRange(((Obj80411EE8 *)arg0)->f8,size);
 total=((Obj80411EE8 *)arg0)->f1C+((Obj80411EE8 *)arg0)->f24;
 need=total*((Obj80411EE8 *)arg0)->f10;
 limit=((Obj80411EE8 *)arg0)->f14;
 ((Obj80411EE8 *)arg0)->f20=size;
 ((Obj80411EE8 *)arg0)->f1C=total;
 if(need>limit) {
 excess=need-limit;
 tail=((u8 *)((Obj80411EE8 *)arg0)->f8)+size-excess;
 memset(tail,0,excess);
 DCStoreRange(tail,excess);
 }
 ((Obj80411EE8 *)arg0)->f2=1; lbl_804552C4[4]=1; return;
 partial:
 received=DVDGetTransferredSize((u8*)arg0+0x28);
 DCInvalidateRange(((Obj80411EE8 *)arg0)->f8,received);
 bytes=((Obj80411EE8 *)arg0)->f10;
 count=received/bytes;
 completed=((Obj80411EE8 *)arg0)->f1C+count;
 bytes*=count;
 ((Obj80411EE8 *)arg0)->f2=0;
 ((Obj80411EE8 *)arg0)->f1C=completed;
 ((Obj80411EE8 *)arg0)->f20=bytes;
 lbl_804552C4[4]=0;

 }
 }
}
#pragma pop

void gcCiExecServer(void) {
    void gcci_ExecOne(u8 *);
    
    u8 *var_r31;
    s32 var_r30;

    var_r31 = lbl_804552D0;
    var_r30 = 0;
    do {
        if ((s32) *var_r31 == 1) {
            gcci_ExecOne(var_r31);
        }
        var_r30 += 1;
        var_r31 += 0x64;
    } while (var_r30 < 0x28);
}

void gcCiEntryErrFunc(s32 arg0, s32 arg1) {

    lbl_804552BC[0] = arg0;
    lbl_804552C0[0] = arg1;
}

s32 gcCiGetFileSize(s32 arg0) {

    extern u8 lbl_803CD380[];
    
    M2C_UNK strcpy(void *, void *);
    s32 strcat(void *, void *);
    u32 strlen(s8 *);
    s32 DVDOpen(void *, void *);
    s32 DVDClose(void *);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s8 buf[0x100];
    u8 st[0x40];
    u32 len;
    u32 i;
    s32 size;

    if (arg0 == 0) {
        base = lbl_803CD380;
        msg = base;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    strcpy(buf, lbl_80456278);
    strcat(buf, (void *) arg0);
    len = strlen(buf);
    for (i = 0; i < len; i++) {
        if (buf[i] == '\\') {
            buf[i] = '/';
        }
    }
    if (DVDOpen(buf, st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x29;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    size = ((T_fn_8023EFBC_st *)st)->f34;
    if (size & 0x80000000) {
        size = 0x7FFFFFFF;
    }
    if (DVDClose(st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x56;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return size;
}

void *gcCiOpen(void *arg0, s32 arg1, s32 arg2) {
extern u8 lbl_803CD380[];
M2C_UNK strcpy(void *, void *);
s32 strcat(void *, void *);
u32 strlen(s8 *);
s32 DVDOpen(void *, void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *base=(u8 *)lbl_804552B8;
u8 *slot,*slots;
s32 i;
u8 *p;
s8 buf[0x100];
u32 len;
void (*cb)(s32,u8*,s32);
u8 *msg;
s32 v,block;
if(!arg0) {
cb=(*(void (**)(s32,u8*,s32))lbl_804552BC);
msg=lbl_803CD380+0x84;
if(cb) cb(lbl_804552C0[0],msg,0);
return 0;
}
if(arg2) {
cb=(*(void (**)(s32,u8*,s32))lbl_804552BC);
msg=lbl_803CD380+0xa6;
if(cb) cb(lbl_804552C0[0],msg,0);
return 0;
}
slot=0;
p=lbl_804552D0;
for(i=0;i<40;p+=0x64,i++) {
if(*(s8*)p==0) {i*=0x64; slots=lbl_804552D0; slot=slots+i; break;}
}
if(!slot) {
cb=(*(void (**)(s32,u8*,s32))lbl_804552BC);
msg=lbl_803CD380+0xc8;
if(cb) cb(lbl_804552C0[0],msg,0);
return 0;
}
strcpy(buf,lbl_80456278);
strcat(buf,arg0);
len=strlen(buf);
for(i=0;i<len;i++) {
if(buf[i]=='\\') buf[i]='/';
}
if(DVDOpen(buf,slot+0x28)==0) {
cb=(*(void (**)(s32,u8*,s32))lbl_804552BC);
msg=lbl_803CD380+0xf7;
if(cb) cb(lbl_804552C0[0],msg,0);
memset(slot,0,0x64);
return 0;
}
((T_fn_8023F11C_slot *)slot)->f10=0x800;
v=((T_fn_8023F11C_slot *)slot)->f5C;
if(v&0x80000000) v=0x7FFFFFFF;
((T_fn_8023F11C_slot *)slot)->f14=v;
block=((T_fn_8023F11C_slot *)slot)->f10;
((T_fn_8023F11C_slot *)slot)->f18=(block+v-1)/block;
((T_fn_8023F11C_slot *)slot)->f1C=0;
((T_fn_8023F11C_slot *)slot)->f8=0;
((T_fn_8023F11C_slot *)slot)->f24=0;
((T_fn_8023F11C_slot *)slot)->f20=0;
slot[2]=0;
slot[0]=1;
return slot;
}

void gcCiClose(u8 *arg0) {
    void gcCiStopTr();
    M2C_UNK DVDClose(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 != NULL) {
        gcCiStopTr();
        DVDClose(arg0 + 0x28);
        *arg0 = 0;
        memset(arg0, 0, 0x64);
    }
}

s32 gcCiSeek(Obj80411EE8 *arg0, s32 arg1, s32 arg2) {

    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 limit;
    s32 value;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    if (arg2 == 0) {
        arg0->f1C = arg1;
    } else if (arg2 == 2) {
        arg0->f1C = arg0->f18 + arg1;
    } else if (arg2 == 1) {
        arg0->f1C = arg0->f1C + arg1;
    }
    limit = arg0->f18;
    value = arg0->f1C;
    if (value < limit) {
        limit = value;
    }
    limit = limit > 0 ? limit : 0;
    arg0->f1C = limit;
    return limit;
}

s32 gcCiTell(Obj80411EE8 *arg0) {

    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return arg0->f1C;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 gcCiReqRd(void *object, s32 arg1, s32 arg2)
{
  extern u8 lbl_803CD380[];
  M2C_UNK DCInvalidateRange(void *, u32);
  s32 DVDReadAsyncPrio(void *, s32, s32, s32, void (*)(void), s32);
  s32 DVDReadPrio(void *, s32, s32, s32, s32);
  void gcci_rd_cbfn(void);
  u8 *base = (u8 *) lbl_804552B8;
  Obj80411EE8 *arg0= object;
  s32 i;
  s32 offset;
  u8 *slot;
  u8 *msg;
  u8 *sub;
  s32 valid;
  s32 valid2;
  s32 busy;
  s32 aligned;
  s32 result;
  s32 block;
  s32 length;
  long len;
  void (*cb)(s32, u8 *, void *);
  if (!arg0)
  {
    cb = *((void (**)(s32, u8 *, void *)) lbl_804552BC);
    msg = lbl_803CD380 + 0x118;
    if (cb)
    {
      cb(lbl_804552C0[0], msg, 0);
    }
    return 0;
  }
  if (arg1 < 0)
  {
    cb = *((void (**)(s32, u8 *, void *)) lbl_804552BC);
    msg = lbl_803CD380 + 0x130;
    if (cb)
    {
      cb(lbl_804552C0[0], msg, arg0);
    }
    return 0;
  }
  if (!arg2)
  {
    cb = *((void (**)(s32, u8 *, void *)) lbl_804552BC);
    msg = lbl_803CD380 + 0x14E;
    if (cb)
    {
      cb(lbl_804552C0[0], msg, arg0);
    }
    return 0;
  }
  valid = 1;
  if (((((s8)arg0->f2)) != 1) && ((((s8)arg0->f2)) != 0))
  {
    valid = 0;
  }
  if (!valid)
  {
    return 0;
  }
  length = arg0->fC;
  valid2 = 1;
  if ((length != 0) && (length != 10))
  {
    valid2 = 0;
  }
  if (!valid2)
  {
    return 0;
  }
  if (CriSlotReadingF4B4(lbl_804552D0))
  {
    return 0;
  }
  if (!arg1)
  {
    arg0->f2 = 1;
    sub = lbl_804552C4;
    sub[4] = 1;
    return 0;
  }
  arg0->f20 = 0;
  arg0->f8 = (void *)(arg2);
  arg0->f24 = arg1;
  slot = lbl_804552D0;
  for (i = 0; i < 40; i++, slot += 0x64)
  {
    if (((s32) slot[0]) == 1)
    {
      gcci_ExecOne(slot);
    }
  }

  block = arg0->f10;
  offset = (arg0->f1C) * block;
  block = (arg0->f24) * block;
  len = arg0->f14;
  if ((offset + block) > len)
  {
    block = len - offset;
    if (block < 0)
    {
      arg0->f2 = 1;
      sub = lbl_804552C4;
      sub[4] = 1;
      return arg1;
    }
  }
  aligned = (block + 31) & (~31);
  DCInvalidateRange((void *) arg2, aligned);
  if (!lbl_80456270[0])
  {
    result = DVDReadAsyncPrio(((u8 *) arg0) + 0x28, arg2, aligned, offset, gcci_rd_cbfn, 2);
  }
  else
  {
    result = DVDReadPrio(((u8 *) arg0) + 0x28, arg2, aligned, offset, 2);
  }
  if (!result)
  {
    return 0;
  }
  arg0->f2 = 2;
  lbl_804552C4[4] = 2;
  return arg0->f24;
}
#pragma global_optimizer reset

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcCiStopTr(void *object);

static inline s32 CriIdle8023F7E4(s32 s){ s32 r=1; if(s!=0 && s!=10) r=0; return r; }
void gcCiStopTr(void *object) {
extern u8 lbl_803CD380[];
u32 OSGetTick(void);
void DVDGetDriveStatus(void);
s32 DVDCancel(void *);
s32 state;
void (*cb)(s32,u8*,void*);
u8 *sub;
u8 *msg;
u32 wrap, elapsed, now;
u32 start;
Obj80411EE8 *arg0=object;
s32 result;
if (!arg0) {
msg=lbl_803CD380+0x118;
cb=(*(void (**)(s32,u8*,void*))lbl_804552BC);
if(cb) cb(lbl_804552C0[0],msg,0);
} else if(arg0->f2>1) {
DVDGetCommandBlockStatus((u8*)arg0+0x28); DVDGetDriveStatus();
sub=lbl_804552C4; ((T_lbl_804552C4 *)sub)->f8=1;
result=DVDCancel((u8*)arg0+0x28);
((T_lbl_804552C4 *)sub)->f8=0;
if(result<0) {
msg=lbl_803CD380+0x16f;
cb=(*(void (**)(s32,u8*,void*))lbl_804552BC);
if(cb) cb(lbl_804552C0[0],msg,arg0);
} else {
start=OSGetTick()/(*(u32*)0x800000F8/4/1000);
wrap=-1-start;
while(!CriIdle8023F7E4(state=arg0->fC)) {
result=DVDGetCommandBlockStatus((u8*)arg0+0x28);
arg0->fC=result; ((T_lbl_804552C4 *)lbl_804552C4)->f0=result;
now=OSGetTick()/(*(u32*)0x800000F8/4/1000);
elapsed=now>=start ? now-start : wrap+now;
if((elapsed << __cntlzw(elapsed ^ 2000)) >> 31) {
msg=lbl_803CD380+0x18a;
cb=(*(void (**)(s32,u8*,void*))lbl_804552BC);
if(cb) cb(lbl_804552C0[0],msg,arg0);
break;
}
}
arg0->f2=0; ((T_lbl_804552C4 *)lbl_804552C4)->f4=0;
DVDGetCommandBlockStatus((u8*)arg0+0x28); DVDGetDriveStatus();
}
}
}
#pragma global_optimizer reset

s32 gcCiGetStat(T_fn_8023F994_arg0 *arg0) {

    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return arg0->f2;
}

s32 gcCiGetSctLen(Obj80411EE8 *arg0) {

    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x1A7;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return arg0->f10;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcCiSetSctLen(Obj80411EE8 *arg0, s32 arg1) {

extern u8 lbl_803CD380[];
s32 old;
s32 count, pos;
void (*cb)(s32,u8 *,s32);
u8 *base;
u8 *msg;
if (!arg0) {
base=lbl_803CD380; msg=base+0x1BF;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
old=arg0->f10;
if(old % 32) {
base=lbl_803CD380; msg=base+0x1D7;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
count = arg0->f14;
pos = arg0->f1C;
arg0->f10=arg1;
count = (arg1 + count - 1) / arg1;
arg0->f18= count;
old = pos * old;
arg0->f1C= old / arg1;
arg0->f20= arg0->f24 * arg1;
}
#pragma global_optimizer reset

s32 gcCiGetNumTr(Obj80411EE8 *arg0) {

    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return arg0->f20;
}

s32 fn_8023FB7C(void) {
    u32 DVDConvertPathToEntrynum();
    return (DVDConvertPathToEntrynum() >> 0x1FU) ^ 1;
}

void gcci_rd_cbfn(void);

void gcci_rd_cbfn(void) {

}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* .rodata of this file (0x803CD380-0x803CD578), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CD380[0x1F8] = "E0092901:fname is null.(gcCiGetFileSize)\0E0040201:can't open a file.(gcCiGetFileSize)\0E0040202:can't close a file.(gcCiGetFileSize)\0E0092908:fname is null.(gcCiOpen)\0E0092909:rw is illigal.(gcCiOpen)\0E0092910:not enough handle resource.(gcCiOpen)\0E0092911:DVDOpen fail.(gcCiOpen)\0E0092912:handl is null.\0E0092913:nsct < 0.(gcCiReqRd)\0E0092914:buf is null.(gcCiReqRd)\0E0092917:DVDCancel failed.\0E0092918:DVDCancel time out.\0E0040301:handl is null.\0E0040302:handl is null.\0E0040303:invalidate size.\0\0\0\0\0\0\0";

__declspec(section ".data") void *lbl_80411EE8[26] = { &gcCiExecServer, &gcCiEntryErrFunc, &gcCiGetFileSize, 0, &gcCiOpen, &gcCiClose, &gcCiSeek, &gcCiTell, &gcCiReqRd, 0, &gcCiStopTr, &gcCiGetStat, &gcCiGetSctLen, &gcCiSetSctLen, &gcCiGetNumTr, 0, &fn_8023FB7C, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
