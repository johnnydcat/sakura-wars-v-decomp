/* Functions from 0x80240C18 to 0x80241898, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80240C18: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80240C18_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80240C18 { S_criProcess8026E334_80240C18_MEMBERS } S_criProcess8026E334_80240C18;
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
    s32 f18;
typedef struct Obj80411F50 { Obj80411F50_MEMBERS } Obj80411F50;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80240D88_slot T_fn_80240D88_slot;
typedef struct T_fn_80241484_arg0 T_fn_80241484_arg0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80240D88_slot_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
struct T_fn_80240D88_slot { T_fn_80240D88_slot_MEMBERS };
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

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

  ;

s32 strtoul(s32 str, s32 *end, s32 base);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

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

s32 mfCiGetFileSize(u8 *arg0) {
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;
    s32 *base;

    base = lbl_8045AB98;
    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4, arg0, 0x12);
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
extern u8 lbl_803CD9D4[];
void fn_80249918(void *,s32,void *);
void fn_80249940(s32,s32,s32,...);
u32 strlen(s8 *);
s32 size;
u8 *end;
u8 *slot,*slots;
s32 i;
u8 *p;
s32 *base;
s32 block,parsed;
void (*cb)(s32,u8 *,s32);
u8 *msg;
base=lbl_8045AB98;
if(!arg0) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x3E;
if(cb) cb(base[1],msg,0);
return 0;
}
if(arg2) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x61;
if(cb) cb(base[1],msg,0);
return 0;
}
slot=0;
p=(u8*)base+0x138;
for(i=0;i<40;p+=0x38,i++) {
if(*(s8*)p==0) {i*=0x38; slots=(u8*)base+0x138; slot=slots+i; break;}
}
if(!slot) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x84;
if(cb) cb(base[1],msg,0);
return 0;
}
fn_80249918(slot+0x1C,0x12,arg0);
((T_fn_80240D88_slot *)slot)->f4=0x800;
if(strlen((s8*)slot+0x1C)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,slot+0x1C,0x12);
cb=(void(*)(s32,u8 *,s32))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=slot+0x1C;
fn_80240C2C(end,&end,16);
if(*(s8*)end) end++;
CriParseSize_80240D88(&end,&size);
parsed=size;
((T_fn_80240D88_slot *)slot)->f8=parsed;
block=((T_fn_80240D88_slot *)slot)->f4;
((T_fn_80240D88_slot *)slot)->fC=(block+parsed-1)/block;
((T_fn_80240D88_slot *)slot)->f10=0;
((T_fn_80240D88_slot *)slot)->f18=0;
((T_fn_80240D88_slot *)slot)->f14=0;
slot[1]=0; slot[0]=1;
return slot;
}

void mfCiClose(Obj80411F50 *arg0) {
#pragma global_optimizer reset
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 != NULL) {
        if (arg0 == NULL) {
            base = lbl_803CD9D4;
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
extern u8 lbl_803CD9D4[];
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
void (*cb)(s32,u8 *,s32);
u8 *base; u8 *msg;
s32 limit; s32 value;
if(arg0 == NULL) {
base=lbl_803CD9D4; msg=base+0xCC;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
extern u8 lbl_803CD9D4[];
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
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0xFE;
if(cb) cb(base[1],msg,0);return 0;
}
if(arg1<0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x117;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg2) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x136;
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
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,arg0->name,0x12);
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
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 old;
    s32 count;
    s32 size;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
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
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *msg;

    if (arg0 == NULL) {
        msg = lbl_803CD9D4 + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], msg, 0);
        }
        return 0;
    }
    return arg0->f14;
}
static inline s32 CriParseHex_80240CB8(s32 *base, u8 *arg0) {
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;

    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4, arg0, 0x12);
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

typedef struct Obj803D1C28_f20AC_80240C18 {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} Obj803D1C28_f20AC_80240C18;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80240C18 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80240C18 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((Obj803D1C28_f20AC_80240C18 *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80240C18 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80240C18 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80240C18 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80240C18 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80240C18 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80240C18 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80240C18 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CD9A0-0x803CDBE8), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CD9A0[0x2F] = "\nMFCI/WII Ver.1.23 Build:Oct 28 2009 21:11:24\n";
__declspec(section ".rodata") const volatile s32 lbl_803CD9D0 = (s32)lbl_803CD9A0;
__declspec(section ".rodata") u8 lbl_803CD9D4[0x214] = "E01100308:length of '%s' is over %d bytes.(mfci_get_adr_size)\0E01100301:fname is null.(mfCiOpen)\0E01100302:rw is illigal.(mfCiOpen)\0E01100303:not enough handle resource.(mfCiOpen)\0E0092912:handl is null.\0E01100305:handl is null.\0E01100306:handl is null.\0E01100307:handl is null.\0E01100308:nsct < 0.(mfCiReqRd)\0E01100309:buf is null.(mfCiReqRd)\0E0040301:handl is null.\0E0040302:handl is null.\0E1041001:invalid entry number.(mfCiOpenEntry)\0E1041002:rw is illigal.(mfCiOpenEntry)\0E1041002:not enough handle resource.(mfCiOpenEntry)\0\0\0";

__declspec(section ".data") void *lbl_80411F50[26] = { &mfCiExecServer, &mfCiEntryErrFunc, &mfCiGetFileSize, 0, &mfCiOpen, &mfCiClose, &mfCiSeek, &mfCiTell, &mfCiReqRd, 0, &mfCiStopTr, &mfCiGetStat, &mfCiGetSctLen, &mfCiSetSctLen, &mfCiGetNumTr, 0, 0, 0, 0, 0, 0, 0, 0, 0, &mfCiOptFn, 0 };
