/* Functions from 0x8023ED88 to 0x8023FBA8, a part of text_8023ED88.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8023ED88: first parameter of criProcess8026E334 */
/* Obj80411EE8: vtable lbl_80411EE8 (CRI/text_8023ED88.c) */
/* GcCiFileInfo: the DVD file info (0x3C bytes) embedded in each slot; its file length at 0x34 */
typedef struct GcCiFileInfo { u8 p0[0x34]; s32 f34; u8 p38[0x4]; } GcCiFileInfo;
#define Obj80411EE8_MEMBERS \
    u8 f0; \
    u8 p1[0x1]; \
    u8 f2; \
    u8 p3[0x5]; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
GcCiFileInfo f28;
typedef struct Obj80411EE8 { Obj80411EE8_MEMBERS } Obj80411EE8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804552C4 T_lbl_804552C4;
typedef struct T_fn_8023F994_arg0 T_fn_8023F994_arg0;
#define T_lbl_804552C4_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8;
struct T_lbl_804552C4 { T_lbl_804552C4_MEMBERS };
#define T_fn_8023F994_arg0_MEMBERS \
    u8 p0[0x2]; \
    s8 f2;
struct T_fn_8023F994_arg0 { T_fn_8023F994_arg0_MEMBERS };
/* .bss of this file (0x804552B8-0x80456270), the ROM's objects in its order */
s32 gcg_ci_build_ptr[1] = {0};
s32 gcg_ci_err_func[1] = {0};          /* error callback */
s32 gcg_ci_err_obj[1] = {0};          /* its argument */
T_lbl_804552C4 gcg_ci_debug = {0};
Obj80411EE8 gcg_ci_obj[40] = {0};       /* 40 slots of 0x64 */
extern s32 lbl_80456270[];            /* the next file's */
extern u8 lbl_80456278[];

static inline s32 CriSlotReadingF4B4(Obj80411EE8 *slots) {
 Obj80411EE8 *slot; s32 i;
 slot=slots;
 for(i=0;i<40;slot++,i++) {
 if((s32)slot->f0==1 && (s8)slot->f2==2)return 1;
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
    t = *(W8023ED88 *)gcg_ci_build_ptr;
    *(W8023ED88 *)gcg_ci_build_ptr = t;
    memset(buf, 0, 0x100);
    gcg_ci_err_func[0] = 0;
    gcg_ci_err_obj[0] = 0;
    memset(&gcg_ci_debug, 0, 0xC);
    return ((u8 *)lbl_80411EE8);
}
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcci_ExecOne(Obj80411EE8 *arg0) {
 M2C_UNK DCInvalidateRange();
 s32 size, excess, bytes, total, need, count, limit, result, received, completed;
 u8 *tail;
 if((s32)arg0->f2==2) {
 result=DVDGetCommandBlockStatus(&arg0->f28);
 arg0->fC=result;
 gcg_ci_debug.f0=result;
 if(result == -1) goto error; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
 if(result == 0) goto complete;
 if(result == 10) goto partial;
 return;
 {
error: arg0->f2=3; gcg_ci_debug.f4=3; return;
 complete:
 size=arg0->f24*arg0->f10;
 DCInvalidateRange(arg0->f8,size);
 total=arg0->f1C+arg0->f24;
 need=total*arg0->f10;
 limit=arg0->f14;
 arg0->f20=size;
 arg0->f1C=total;
 if(need>limit) {
 excess=need-limit;
 tail=arg0->f8+size-excess;
 memset(tail,0,excess);
 DCStoreRange(tail,excess);
 }
 arg0->f2=1; gcg_ci_debug.f4=1; return;
 partial:
 received=DVDGetTransferredSize(&arg0->f28);
 DCInvalidateRange(arg0->f8,received);
 bytes=arg0->f10;
 count=received/bytes;
 completed=arg0->f1C+count;
 bytes*=count;
 arg0->f2=0;
 arg0->f1C=completed;
 arg0->f20=bytes;
 gcg_ci_debug.f4=0;

 }
 }
}
#pragma pop

void gcCiExecServer(void) {
    void gcci_ExecOne(Obj80411EE8 *);
    
    Obj80411EE8 *var_r31;
    s32 var_r30;

    var_r31 = gcg_ci_obj;
    var_r30 = 0;
    do {
        if ((s32) var_r31->f0 == 1) {
            gcci_ExecOne(var_r31);
        }
        var_r30 += 1;
        var_r31++;
    } while (var_r30 < 0x28);
}

void gcCiEntryErrFunc(s32 arg0, s32 arg1) {

    gcg_ci_err_func[0] = arg0;
    gcg_ci_err_obj[0] = arg1;
}

typedef struct Str803CD380 {
    /* 0x000 */ u8 s0[0x29]; /* "E0092901:fname is null.(gcCiGetFileSize)" */
    /* 0x029 */ u8 s29[0x2D]; /* "E0040201:can't open a file.(gcCiGetFileSize)" */
    /* 0x056 */ u8 s56[0x2E]; /* "E0040202:can't close a file.(gcCiGetFileSize)" */
    /* 0x084 */ u8 s84[0x22]; /* "E0092908:fname is null.(gcCiOpen)" */
    /* 0x0A6 */ u8 sA6[0x22]; /* "E0092909:rw is illigal.(gcCiOpen)" */
    /* 0x0C8 */ u8 sC8[0x2F]; /* "E0092910:not enough handle resource.(gcCiOpen)" */
    /* 0x0F7 */ u8 sF7[0x21]; /* "E0092911:DVDOpen fail.(gcCiOpen)" */
    /* 0x118 */ u8 s118[0x18]; /* "E0092912:handl is null." */
    /* 0x130 */ u8 s130[0x1E]; /* "E0092913:nsct < 0.(gcCiReqRd)" */
    /* 0x14E */ u8 s14E[0x21]; /* "E0092914:buf is null.(gcCiReqRd)" */
    /* 0x16F */ u8 s16F[0x1B]; /* "E0092917:DVDCancel failed." */
    /* 0x18A */ u8 s18A[0x1D]; /* "E0092918:DVDCancel time out." */
    /* 0x1A7 */ u8 s1A7[0x18]; /* "E0040301:handl is null." */
    /* 0x1BF */ u8 s1BF[0x18]; /* "E0040302:handl is null." */
    /* 0x1D7 */ u8 s1D7[0x1A]; /* "E0040303:invalidate size." */
    /* 0x1F1 */ u8 pad1F1[0x7];
} Str803CD380;
s32 gcCiGetFileSize(s32 arg0) {

    extern Str803CD380 lbl_803CD380;
    
    M2C_UNK strcpy(void *, void *);
    s32 strcat(void *, void *);
    u32 strlen(s8 *);
    s32 DVDOpen(void *, void *);
    s32 DVDClose(void *);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s8 buf[0x100];
    GcCiFileInfo st;
    u32 len;
    u32 i;
    s32 size;

    if (arg0 == 0) {
        base = lbl_803CD380.s0;
        msg = base;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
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
    if (DVDOpen(buf, &st) == 0) {
        base = lbl_803CD380.s0;
        msg = base + 0x29;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
        }
        return 0;
    }
    size = st.f34;
    if (size & 0x80000000) {
        size = 0x7FFFFFFF;
    }
    if (DVDClose(&st) == 0) {
        base = lbl_803CD380.s0;
        msg = base + 0x56;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
        }
        return 0;
    }
    return size;
}

void *gcCiOpen(void *arg0, s32 arg1, s32 arg2) {
extern Str803CD380 lbl_803CD380;
M2C_UNK strcpy(void *, void *);
s32 strcat(void *, void *);
u32 strlen(s8 *);
s32 DVDOpen(void *, void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *base=(u8 *)gcg_ci_build_ptr;
Obj80411EE8 *slot,*slots;
s32 i;
Obj80411EE8 *p;
s8 buf[0x100];
u32 len;
void (*cb)(s32,u8*,s32);
u8 *msg;
s32 v,block;
if(!arg0) {
cb=(*(void (**)(s32,u8*,s32))gcg_ci_err_func);
msg=lbl_803CD380.s84;
if(cb) cb(gcg_ci_err_obj[0],msg,0);
return 0;
}
if(arg2) {
cb=(*(void (**)(s32,u8*,s32))gcg_ci_err_func);
msg=lbl_803CD380.sA6;
if(cb) cb(gcg_ci_err_obj[0],msg,0);
return 0;
}
slot=0;
p=gcg_ci_obj;
for(i=0;i<40;p++,i++) {
if((s8)p->f0==0) {slots=gcg_ci_obj; slot=&slots[i]; break;}
}
if(!slot) {
cb=(*(void (**)(s32,u8*,s32))gcg_ci_err_func);
msg=lbl_803CD380.sC8;
if(cb) cb(gcg_ci_err_obj[0],msg,0);
return 0;
}
strcpy(buf,lbl_80456278);
strcat(buf,arg0);
len=strlen(buf);
for(i=0;i<len;i++) {
if(buf[i]=='\\') buf[i]='/';
}
if(DVDOpen(buf,&slot->f28)==0) {
cb=(*(void (**)(s32,u8*,s32))gcg_ci_err_func);
msg=lbl_803CD380.sF7;
if(cb) cb(gcg_ci_err_obj[0],msg,0);
memset(slot,0,0x64);
return 0;
}
slot->f10=0x800;
v=slot->f28.f34;
if(v&0x80000000) v=0x7FFFFFFF;
slot->f14=v;
block=slot->f10;
slot->f18=(block+v-1)/block;
slot->f1C=0;
slot->f8=0;
slot->f24=0;
slot->f20=0;
slot->f2=0;
slot->f0=1;
return slot;
}

void gcCiClose(Obj80411EE8 *arg0) {
    void gcCiStopTr();
    M2C_UNK DVDClose(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 != NULL) {
        gcCiStopTr();
        DVDClose(&arg0->f28);
        arg0->f0 = 0;
        memset(arg0, 0, 0x64);
    }
}

s32 gcCiSeek(Obj80411EE8 *arg0, s32 arg1, s32 arg2) {

    extern Str803CD380 lbl_803CD380;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 limit;
    s32 value;

    if (arg0 == NULL) {
        base = lbl_803CD380.s0;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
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

    extern Str803CD380 lbl_803CD380;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380.s0;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
        }
        return 0;
    }
    return arg0->f1C;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 gcCiReqRd(void *object, s32 arg1, s32 arg2)
{
  extern Str803CD380 lbl_803CD380;
  M2C_UNK DCInvalidateRange(void *, u32);
  s32 DVDReadAsyncPrio(void *, s32, s32, s32, void (*)(void), s32);
  s32 DVDReadPrio(void *, s32, s32, s32, s32);
  void gcci_rd_cbfn(void);
  u8 *base = (u8 *) gcg_ci_build_ptr;
  Obj80411EE8 *arg0= object;
  s32 i;
  s32 offset;
  Obj80411EE8 *slot;
  u8 *msg;
  T_lbl_804552C4 *sub;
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
    cb = *((void (**)(s32, u8 *, void *)) gcg_ci_err_func);
    msg = lbl_803CD380.s118;
    if (cb)
    {
      cb(gcg_ci_err_obj[0], msg, 0);
    }
    return 0;
  }
  if (arg1 < 0)
  {
    cb = *((void (**)(s32, u8 *, void *)) gcg_ci_err_func);
    msg = lbl_803CD380.s130;
    if (cb)
    {
      cb(gcg_ci_err_obj[0], msg, arg0);
    }
    return 0;
  }
  if (!arg2)
  {
    cb = *((void (**)(s32, u8 *, void *)) gcg_ci_err_func);
    msg = lbl_803CD380.s14E;
    if (cb)
    {
      cb(gcg_ci_err_obj[0], msg, arg0);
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
  if (CriSlotReadingF4B4(gcg_ci_obj))
  {
    return 0;
  }
  if (!arg1)
  {
    arg0->f2 = 1;
    sub = &gcg_ci_debug;
    sub->f4 = 1;
    return 0;
  }
  arg0->f20 = 0;
  arg0->f8 = (void *)(arg2);
  arg0->f24 = arg1;
  slot = gcg_ci_obj;
  for (i = 0; i < 40; i++, slot++)
  {
    if (((s32) slot->f0) == 1)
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
      sub = &gcg_ci_debug;
      sub->f4 = 1;
      return arg1;
    }
  }
  aligned = (block + 31) & (~31);
  DCInvalidateRange((void *) arg2, aligned);
  if (!lbl_80456270[0])
  {
    result = DVDReadAsyncPrio(&arg0->f28, arg2, aligned, offset, gcci_rd_cbfn, 2);
  }
  else
  {
    result = DVDReadPrio(&arg0->f28, arg2, aligned, offset, 2);
  }
  if (!result)
  {
    return 0;
  }
  arg0->f2 = 2;
  gcg_ci_debug.f4 = 2;
  return arg0->f24;
}
#pragma global_optimizer reset

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcCiStopTr(void *object);

static inline s32 CriIdle8023F7E4(s32 s){ s32 r=1; if(s!=0 && s!=10) r=0; return r; }
void gcCiStopTr(void *object) {
extern Str803CD380 lbl_803CD380;
u32 OSGetTick(void);
void DVDGetDriveStatus(void);
s32 DVDCancel(void *);
s32 state;
void (*cb)(s32,u8*,void*);
T_lbl_804552C4 *sub;
u8 *msg;
u32 wrap, elapsed, now;
u32 start;
Obj80411EE8 *arg0=object;
s32 result;
if (!arg0) {
msg=lbl_803CD380.s118;
cb=(*(void (**)(s32,u8*,void*))gcg_ci_err_func);
if(cb) cb(gcg_ci_err_obj[0],msg,0);
} else if(arg0->f2>1) {
DVDGetCommandBlockStatus(&arg0->f28); DVDGetDriveStatus();
sub=&gcg_ci_debug; sub->f8=1;
result=DVDCancel(&arg0->f28);
sub->f8=0;
if(result<0) {
msg=lbl_803CD380.s16F;
cb=(*(void (**)(s32,u8*,void*))gcg_ci_err_func);
if(cb) cb(gcg_ci_err_obj[0],msg,arg0);
} else {
start=OSGetTick()/(*(u32*)0x800000F8/4/1000);
wrap=-1-start;
while(!CriIdle8023F7E4(state=arg0->fC)) {
result=DVDGetCommandBlockStatus(&arg0->f28);
arg0->fC=result; gcg_ci_debug.f0=result;
now=OSGetTick()/(*(u32*)0x800000F8/4/1000);
elapsed=now>=start ? now-start : wrap+now;
if((elapsed << __cntlzw(elapsed ^ 2000)) >> 31) {
msg=lbl_803CD380.s18A;
cb=(*(void (**)(s32,u8*,void*))gcg_ci_err_func);
if(cb) cb(gcg_ci_err_obj[0],msg,arg0);
break;
}
}
arg0->f2=0; gcg_ci_debug.f4=0;
DVDGetCommandBlockStatus(&arg0->f28); DVDGetDriveStatus();
}
}
}
#pragma global_optimizer reset

s32 gcCiGetStat(T_fn_8023F994_arg0 *arg0) {

    extern Str803CD380 lbl_803CD380;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380.s0;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
        }
        return 0;
    }
    return arg0->f2;
}

s32 gcCiGetSctLen(Obj80411EE8 *arg0) {

    extern Str803CD380 lbl_803CD380;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380.s0;
        msg = base + 0x1A7;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
        }
        return 0;
    }
    return arg0->f10;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void gcCiSetSctLen(Obj80411EE8 *arg0, s32 arg1) {

extern Str803CD380 lbl_803CD380;
s32 old;
s32 count, pos;
void (*cb)(s32,u8 *,s32);
u8 *base;
u8 *msg;
if (!arg0) {
base=lbl_803CD380.s0; msg=base+0x1BF;
cb=(void (*)(s32,u8 *,s32))gcg_ci_err_func[0];
if(cb) cb(gcg_ci_err_obj[0],msg,0);
return;
}
old=arg0->f10;
if(old % 32) {
base=lbl_803CD380.s0; msg=base+0x1D7;
cb=(void (*)(s32,u8 *,s32))gcg_ci_err_func[0];
if(cb) cb(gcg_ci_err_obj[0],msg,0);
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

    extern Str803CD380 lbl_803CD380;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380.s0;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) gcg_ci_err_func[0];
        if (cb != NULL) {
            cb(gcg_ci_err_obj[0], msg, 0);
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
__declspec(section ".rodata") Str803CD380 lbl_803CD380 = {
    "E0092901:fname is null.(gcCiGetFileSize)",
    "E0040201:can't open a file.(gcCiGetFileSize)",
    "E0040202:can't close a file.(gcCiGetFileSize)",
    "E0092908:fname is null.(gcCiOpen)",
    "E0092909:rw is illigal.(gcCiOpen)",
    "E0092910:not enough handle resource.(gcCiOpen)",
    "E0092911:DVDOpen fail.(gcCiOpen)",
    "E0092912:handl is null.",
    "E0092913:nsct < 0.(gcCiReqRd)",
    "E0092914:buf is null.(gcCiReqRd)",
    "E0092917:DVDCancel failed.",
    "E0092918:DVDCancel time out.",
    "E0040301:handl is null.",
    "E0040302:handl is null.",
    "E0040303:invalidate size."
};

__declspec(section ".data") void *lbl_80411EE8[26] = { &gcCiExecServer, &gcCiEntryErrFunc, &gcCiGetFileSize, 0, &gcCiOpen, &gcCiClose, &gcCiSeek, &gcCiTell, &gcCiReqRd, 0, &gcCiStopTr, &gcCiGetStat, &gcCiGetSctLen, &gcCiSetSctLen, &gcCiGetNumTr, 0, &fn_8023FB7C, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
