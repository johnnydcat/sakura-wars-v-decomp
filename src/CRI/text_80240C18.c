/* Functions from 0x80240C18 to 0x80241898, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80240C18: first parameter of criProcess8026E334 */
/* Obj80411F50: vtable lbl_80411F50 (CRI/text_80240C18.c) */
#define Obj80411F50_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 f1C[0x14]; /* file name */ \
    s32 f30; \
s32 f34;
typedef struct Obj80411F50 { Obj80411F50_MEMBERS } Obj80411F50;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80241484_arg0 T_fn_80241484_arg0;
#define T_fn_80241484_arg0_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
struct T_fn_80241484_arg0 { T_fn_80241484_arg0_MEMBERS };
/* .bss of this file (0x8045AB98-0x8045B590), in ROM order */
s32 lbl_8045AB98[1] = {0};
s32 lbl_8045AB9C[0x27D] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

M2C_UNK memcpy();

typedef struct CriMemoryFile41178 { u8 active, state; u8 pad2[2]; s32 block, size, blocks, position, transferred, requested; u8 name[20]; s32 offset, bytes; } CriMemoryFile41178;

static inline void CriParseSize_80240D88(u8 **end, s32 *out) {
    s32 strtoul(s32, s32 *, s32);
    if ((s32)out != 0) *out = strtoul((s32)*end, (s32*)end, 16);
}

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

  ;

s32 strtoul(s32 str, s32 *end, s32 base);

u8 *mfCiGetInterface(void) {
    extern const volatile s32 lbl_803CD9D0;
    extern void *lbl_80411F50[];

    lbl_803CD9D0;
    return ((u8 *)lbl_80411F50);
}

s32 fn_80240C2C(u8 *arg0, u8 **arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r7;
    u8 temp_r6;

    var_r7 = 0;
    while (1) {
        temp_r6 = *arg0;
        if ((u8) (temp_r6 - 0x30) <= 9) {
            var_r0 = (s8) temp_r6 - 0x30;
        } else if ((u8) (temp_r6 - 0x61) <= 5) {
            var_r0 = (s8) temp_r6 - 0x57;
        } else if ((u8) (temp_r6 - 0x41) <= 5) {
            var_r0 = (s8) temp_r6 - 0x37;
        } else {
            break;
        }
        var_r7 *= arg2;
        arg0 += 1;
        var_r7 += var_r0;
    }
    *arg1 = arg0;
    return var_r7;
}

void mfCiExecServer(void) {

}

void mfCiEntryErrFunc(s32 arg0, s32 arg1) {

    lbl_8045AB98[0] = arg0;
    lbl_8045AB9C[0] = arg1;
}

typedef struct Str803CD9D4 {
    /* 0x000 */ u8 s0[0x3E]; /* "E01100308:length of '%s' is over %d bytes.(mfci_get_adr_size" */
    /* 0x03E */ u8 s3E[0x23]; /* "E01100301:fname is null.(mfCiOpen)" */
    /* 0x061 */ u8 s61[0x23]; /* "E01100302:rw is illigal.(mfCiOpen)" */
    /* 0x084 */ u8 s84[0x30]; /* "E01100303:not enough handle resource.(mfCiOpen)" */
    /* 0x0B4 */ u8 sB4[0x18]; /* "E0092912:handl is null." */
    /* 0x0CC */ u8 sCC[0x19]; /* "E01100305:handl is null." */
    /* 0x0E5 */ u8 sE5[0x19]; /* "E01100306:handl is null." */
    /* 0x0FE */ u8 sFE[0x19]; /* "E01100307:handl is null." */
    /* 0x117 */ u8 s117[0x1F]; /* "E01100308:nsct < 0.(mfCiReqRd)" */
    /* 0x136 */ u8 s136[0x22]; /* "E01100309:buf is null.(mfCiReqRd)" */
    /* 0x158 */ u8 s158[0x18]; /* "E0040301:handl is null." */
    /* 0x170 */ u8 s170[0x18]; /* "E0040302:handl is null." */
    /* 0x188 */ u8 s188[0x2E]; /* "E1041001:invalid entry number.(mfCiOpenEntry)" */
    /* 0x1B6 */ u8 s1B6[0x27]; /* "E1041002:rw is illigal.(mfCiOpenEntry)" */
    /* 0x1DD */ u8 s1DD[0x34]; /* "E1041002:not enough handle resource.(mfCiOpenEntry)" */
    /* 0x211 */ u8 pad211[0x3];
} Str803CD9D4;
s32 mfCiGetFileSize(u8 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;
    s32 *base;

    base = lbl_8045AB98;
    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4.s0, arg0, 0x12);
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], (u8 *) (base + 2), 0);
        }
    }
    p = arg0;
    fn_80240C2C(arg0, &p, 0x10);
    if ((s8) *p != 0) {
        p += 1;
    }
    if (&result != NULL) {
        result = strtoul((s32) p, (s32 *) &p, 0x10);
    }
    return result;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void *mfCiOpen(void *arg0, s32 arg1, s32 arg2) {
extern Str803CD9D4 lbl_803CD9D4;
void fn_80249918(void *,s32,void *);
void fn_80249940(s32,s32,s32,...);
u32 strlen(s8 *);
s32 size;
u8 *end;
Obj80411F50 *slot,*slots;
s32 i;
Obj80411F50 *p;
s32 *base;
s32 block,parsed;
void (*cb)(s32,u8 *,s32);
u8 *msg;
base=lbl_8045AB98;
if(!arg0) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4.s3E;
if(cb) cb(base[1],msg,0);
return 0;
}
if(arg2) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4.s61;
if(cb) cb(base[1],msg,0);
return 0;
}
slot=0;
p=(Obj80411F50 *)((u8*)base+0x138);
for(i=0;i<40;p++,i++) {
if((s8)p->f0==0) {i*=0x38; slots=(Obj80411F50 *)((u8*)base+0x138); slot=(Obj80411F50 *)((u8 *)slots+i); break;}
}
if(!slot) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4.s84;
if(cb) cb(base[1],msg,0);
return 0;
}
fn_80249918(slot->f1C,0x12,arg0);
slot->f4=0x800;
if(strlen((s8*)slot->f1C)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4.s0,slot->f1C,0x12);
cb=(void(*)(s32,u8 *,s32))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=slot->f1C;
fn_80240C2C(end,&end,16);
if(*(s8*)end) end++;
CriParseSize_80240D88(&end,&size);
parsed=size;
slot->f8=parsed;
block=slot->f4;
slot->fC=(block+parsed-1)/block;
slot->f10=0;
slot->f18=0;
slot->f14=0;
slot->f1=0; slot->f0=1;
return slot;
}

void mfCiClose(Obj80411F50 *arg0) {
#pragma global_optimizer reset
    extern Str803CD9D4 lbl_803CD9D4;
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 != NULL) {
        if (arg0 == NULL) {
            base = lbl_803CD9D4.s0;
            msg = base + 0xB4;
            cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
            if (cb != NULL) {
                cb(lbl_8045AB9C[0], msg, 0);
            }
        } else {
            fn_80244D08();
            arg0->f1 = 0;
            fn_80244D70();
        }
        if ((s32) arg0->f0 == 1) {
            arg0->f0 = 0;
            memset(arg0, 0, 0x38);
        }
    }
}

s32 mfCiSeek(Obj80411F50 *arg0, s32 arg1, s32 arg2) {
extern Str803CD9D4 lbl_803CD9D4;
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
void (*cb)(s32,u8 *,s32);
u8 *base; u8 *msg;
s32 limit; s32 value;
if(arg0 == NULL) {
base=lbl_803CD9D4.s0; msg=base+0xCC;
cb=(void (*)(s32,u8 *,s32))lbl_8045AB98[0];
if(cb != NULL) cb(lbl_8045AB9C[0],msg,0);
return 0;
}
fn_80244D08();
if(arg2==0) arg0->f10=arg1;
else if(arg2==2) arg0->f10=arg0->fC+arg1;
else if(arg2==1) arg0->f10+=arg1;
limit=arg0->fC; value=arg0->f10;
if(value<limit) limit=value;
limit=limit>0?limit:0;
arg0->f10=limit;
fn_80244D70();
return arg0->f10;
}

s32 mfCiTell(Obj80411F50 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0xE5;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return arg0->f10;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 mfCiReqRd(void *a0,s32 arg1,s32 a2) {
extern Str803CD9D4 lbl_803CD9D4;
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
u32 strlen(s8 *);
void fn_80249940(s32,s32,s32,...);
M2C_UNK memcpy(); M2C_UNK memset();
s32 size;
u8 *end;
s32 *base=lbl_8045AB98;
void (*cb)(s32,u8*,void*);
u8 *msg;
s32 count,block,bytes,offset,addr,n,remain;
s32 transferred,position,completed;
CriMemoryFile41178 *arg0=a0;
s32 arg2=a2;
if(!arg0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4.sFE;
if(cb) cb(base[1],msg,0);return 0;
}
if(arg1<0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4.s117;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg2) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4.s136;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg1) {arg0->state=1;return 0;}
if((s32)arg0->state==2) return 0;
fn_80244D08();
arg0->transferred=0;
count=arg0->blocks-arg0->position;
count=arg1<count ? arg1 : count;
block=arg0->block;
bytes=count*block;
arg0->requested=count;
offset=arg0->position*block;
if(!bytes) {arg0->state=1;fn_80244D70();return 0;}
arg0->offset=offset;
arg0->bytes=bytes;
arg0->state=2;
if(strlen((s8*)arg0->name)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4.s0,arg0->name,0x12);
cb=(void(*)(s32,u8*,void*))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=arg0->name;
addr=fn_80240C2C(end,&end,16);
if(*(s8*)end)end++;
CriParseSize_80240D88(&end,&size);
n=arg0->bytes;
if(n>size-arg0->offset)n=size-arg0->offset;
fn_80244D70();
memcpy(arg2,addr+arg0->offset,n);
remain=arg0->bytes-n;
if(remain>0)memset((u8*)arg2+n,0,remain);
fn_80244D08();
completed=arg0->requested;
transferred=completed*arg0->block;
position=arg0->position+completed;
arg0->state=1;
arg0->position=position;
arg0->transferred=transferred;
fn_80244D70();
return arg0->requested;
}

void mfCiStopTr(Obj80411F50 *arg0) {
#pragma global_optimizer on
    extern Str803CD9D4 lbl_803CD9D4;
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
    } else {
        fn_80244D08();
        arg0->f1 = 0;
        fn_80244D70();
    }
}

s32 mfCiGetStat(T_fn_80241484_arg0 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return arg0->f1;
}

s32 mfCiGetSctLen(Obj80411F50 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0x158;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return arg0->f4;
}

void mfCiSetSctLen(Obj80411F50 *arg0, s32 arg1) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 old;
    s32 count;
    s32 size;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0x170;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return;
    }
    count = arg0->f8;
    old = arg0->f4;
    arg0->f4 = arg1;
    count = (arg1 + count - 1) / arg1;
    arg0->fC = count;
    size = arg0->f10;
    size = size * old;
    arg0->f10 = size / arg1;
    arg0->f14 = arg0->f18 * arg1;
}

s32 mfCiGetNumTr(Obj80411F50 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4.s0;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return arg0->f14;
}

static inline s32 CriGetRuntimeValue_802415C0(s32 *base, Obj80411F50 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    void (*cb)(s32, u8 *, s32);
    u8 *msg;

    if (arg0 == NULL) {
        msg = lbl_803CD9D4.sB4;
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], msg, 0);
        }
        return 0;
    }
    return arg0->f14;
}
static inline s32 CriParseHex_80240CB8(s32 *base, u8 *arg0) {
    extern Str803CD9D4 lbl_803CD9D4;
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;

    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4.s0, arg0, 0x12);
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], (u8 *) (base + 2), 0);
        }
    }
    p = arg0;
    fn_80240C2C(arg0, &p, 0x10);
    if ((s8) *p != 0) {
        p += 1;
    }
    if (&result != NULL) {
        result = strtoul((s32) p, (s32 *) &p, 0x10);
    }
    return result;
}

s32 mfCiOptFn(Obj80411F50 *arg0, s32 arg1) {
    s32 *base = lbl_8045AB98;
    if (arg0 == NULL) {
        return 0;
    }
    switch (arg1) {
    case 0x12C:
        return arg0->f8;
    case 0x12D:
        return 0;
    case 0x12E:
        return arg0->f8;
    case 0xC8:
        return 0;
    case 0xC9:
        return CriGetRuntimeValue_802415C0(base, arg0);
    case 0xCA:
        return 0;
    case 0xCB:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0xCC:
        return 0;
    case 0xCD:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0x12B:
        return 0;
    case 0x258:
        return 1;
    case 0x190:
        return 0;
    }
    return -1;
}

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

/* .rodata of this file (0x803CD9A0-0x803CDBE8), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CD9A0[0x2F] = "\nMFCI/WII Ver.1.23 Build:Oct 28 2009 21:11:24\n";
__declspec(section ".rodata") const volatile s32 lbl_803CD9D0 = (s32)lbl_803CD9A0;
__declspec(section ".rodata") Str803CD9D4 lbl_803CD9D4 = {
    "E01100308:length of '%s' is over %d bytes.(mfci_get_adr_size)",
    "E01100301:fname is null.(mfCiOpen)",
    "E01100302:rw is illigal.(mfCiOpen)",
    "E01100303:not enough handle resource.(mfCiOpen)",
    "E0092912:handl is null.",
    "E01100305:handl is null.",
    "E01100306:handl is null.",
    "E01100307:handl is null.",
    "E01100308:nsct < 0.(mfCiReqRd)",
    "E01100309:buf is null.(mfCiReqRd)",
    "E0040301:handl is null.",
    "E0040302:handl is null.",
    "E1041001:invalid entry number.(mfCiOpenEntry)",
    "E1041002:rw is illigal.(mfCiOpenEntry)",
    "E1041002:not enough handle resource.(mfCiOpenEntry)"
};

__declspec(section ".data") void *lbl_80411F50[26] = { &mfCiExecServer, &mfCiEntryErrFunc, &mfCiGetFileSize, 0, &mfCiOpen, &mfCiClose, &mfCiSeek, &mfCiTell, &mfCiReqRd, 0, &mfCiStopTr, &mfCiGetStat, &mfCiGetSctLen, &mfCiSetSctLen, &mfCiGetNumTr, 0, 0, 0, 0, 0, 0, 0, 0, 0, &mfCiOptFn, 0 };
