/* Functions from 0x802378A4 to 0x80237F68, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_802378A4_20AC: what S_criProcess8026E334_802378A4.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_802378A4: first parameter of criProcess8026E334 */
/* S80232178: first parameter of ADX_DecodeInfo */
#define S80232178_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB; \
    u8 fC; \
    u8 fD; \
    u8 fE; \
    u8 fF;
typedef struct S80232178 { S80232178_MEMBERS } S80232178;

/* ADX stream header (big-endian file data; the fields this code reads natively) */
typedef struct ADX_LOOP {
    /* 0x00 */ s16 align;
    /* 0x02 */ s16 nloop;
    /* 0x04 */ s16 x4;
    /* 0x06 */ s16 type;
    /* 0x08 */ s32 start_sample;
    /* 0x0C */ s32 start_byte;
    /* 0x10 */ s32 end_sample;
    /* 0x14 */ s32 end_byte;
} ADX_LOOP;
typedef struct ADX_HDR {
    /* 0x00 */ u16 magic;          /* 0x8000 (0x8001: footer) */
    /* 0x02 */ s16 ofs;            /* header size - 4 */
    /* 0x04 */ u8 enc;
    /* 0x05 */ u8 blksz;
    /* 0x06 */ u8 bits;
    /* 0x07 */ u8 nch;
    /* 0x08 */ u32 sfreq;
    /* 0x0C */ u32 nsmpl;
    /* 0x10 */ s16 hpf;
    /* 0x12 */ u8 ver;
    /* 0x13 */ u8 flags;
    /* 0x14 */ union {
        ADX_LOOP v3loop;
        struct {
            /* 0x14 */ u8 x14[4];
            /* 0x18 */ s16 idly[2][2];
            /* 0x20 */ ADX_LOOP loop;
        } v4;
    } u;
} ADX_HDR;
/* AINF chunk that may follow the loop record */
typedef struct ADX_AINF {
    /* 0x00 */ u8 magic[4];        /* "AINF" */
    /* 0x04 */ s32 size;
    /* 0x08 */ u8 id[16];
    /* 0x18 */ s16 vol;
    /* 0x1A */ s16 x1A;
    /* 0x1C */ s16 pan[2];
} ADX_AINF;

M2C_UNK memcpy();

M2C_UNK MWSFSVM_Error(s32, ...);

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

static inline s32 inline_80237B70(ADX_HDR *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0->magic != 0x8000) {
        return -2;
    }
    if (arg0->ofs < 0x10) {
        return -1;
    }
    *arg2 = arg0->ver;
    *arg3 = arg0->flags;
    return 0;
}

f64 sqrt(f64);

s32 ADX_GetCoefficient(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
 f64 cos(f64);
 f32 a,b,c;
 a=(f32)cos((6.2831855f*(f32)arg0)/(f32)arg1);
 a=(f32)sqrt(2.0)-a;
 b=(f32)sqrt(2.0)-1.0f;
 c=(a-(f32)sqrt((a+b)*(a-b)))/b;
 *(s16*)arg2=(s16)(4096.0f*(2.0f*c));
 *(s16*)arg3=(s16)(4096.0f*(-c*c));
}

/* stri's .rodata as in the ROM */
void poolfill_802378A4_1(void) { MWSFSVM_Error((s32)"(c)CRI"); }

/* ---- moved from CRI/text_802379C8.c ---- */

s32 ADX_ScanInfoCode(u8 *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 1; i += 2) {
        if (*(u16 *) (arg0 + i) == 0x8000) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

s32 ADX_DecodeInfo(S80232178 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    u8 temp_r0;

    if (arg1 < 0x10) {
        return -1;
    }
    if ((u16) ((arg0->f1 & ~0xFF00) | ((arg0->f0 << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    *arg2 = ((arg0->f3 & ~0xFF00) | ((arg0->f2 << 8) & 0xFF00)) + 4;
    *arg3 = arg0->f4;
    *arg5 = arg0->f5;
    *arg4 = arg0->f6;
    *arg6 = arg0->f7;
    *arg7 = ((arg0->fA << 8) | arg0->fB) | ((arg0->f8 << 0x18) | (arg0->f9 << 0x10));
    *arg8 = ((arg0->fE << 8) | arg0->fF) | ((arg0->fC << 0x18) | (arg0->fD << 0x10));
    temp_r0 = *arg4;
    if ((s8) temp_r0 == 0) {
        *arg9 = 0;
    } else {
        *arg9 = (s32) (((s8) *arg5 - 2) * 8) / (s8) temp_r0;
    }
    return 0;
}

s32 ADX_DecodeInfoExADPCM2(ADX_HDR *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x12) {
        return -1;
    }
    if (arg0->magic != 0x8000) {
        return -2;
    }
    if (arg0->ofs < 0xE) {
        return -1;
    }
    *arg2 = arg0->hpf;
    return 0;
}

s32 ADX_DecodeInfoExVer(ADX_HDR *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0->magic != 0x8000) {
        return -2;
    }
    if (arg0->ofs < 0x10) {
        return -1;
    }
    *arg2 = arg0->ver;
    *arg3 = arg0->flags;
    return 0;
}

s32 ADX_DecodeInfoExIdly(ADX_HDR *arg0, s32 arg1, s16 *arg2, s16 *arg3) {
    u8 ver;
    u8 sub;

    if (inline_80237B70(arg0, arg1, &ver, &sub) != 0) {
        return -1;
    }
    if (ver >= 4) {
        if (arg1 < 0x20) {
            return -1;
        }
        if (arg0->magic != 0x8000) {
            return -2;
        }
        if (arg0->ofs < 0x1C) {
            return -1;
        }
        arg2[0] = arg0->u.v4.idly[0][0];
        arg3[0] = arg0->u.v4.idly[0][1];
        arg2[1] = arg0->u.v4.idly[1][0];
        arg3[1] = arg0->u.v4.idly[1][1];
    } else {
        arg3[1] = 0;
        arg2[1] = 0;
        arg3[0] = 0;
        arg2[0] = 0;
    }
    return 0;
}

s32 ADX_DecodeInfoExLoop(ADX_HDR *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8) {
s32 result, size, offset;
u32 type;
ADX_LOOP *p;
s16 value;
*arg3=0;
if(arg1<0x14) result=-1;
else if(arg0->magic!=0x8000) result=-2;
else if(arg0->ofs<0x10) result=-1;
else {type=arg0->ver; result=0;}
if(result!=0) return result;
size=0x30;
if(type==4) size=0x3C;
if(arg1<size) return -1;
if(arg0->magic!=0x8000) return -2;
if(arg0->ofs<size-4) return -1;
offset=0x14;
if(type==4) offset=0x20;
{ADX_LOOP *l=(ADX_LOOP*)((u8 *)arg0+offset);*arg2=l->align;}
p=(ADX_LOOP*)(offset+(u32)arg0);
value=p->nloop;
*arg3=value;
if(value!=1) return -2;
*arg4=p->type;
*arg5=p->start_sample;
*arg6=p->start_byte;
*arg7=p->end_sample;
*arg8=p->end_byte;
return 0;
}

s32 ADX_DecodeInfoAinf(ADX_HDR *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5) {
 M2C_UNK memcpy();
 s32 err, offset, size;
 u32 version;
 ADX_AINF *p;
 ADX_LOOP *q;
 ADX_AINF *r;
 *arg2=0;
 if(arg1<20) err=-1;
 else if(arg0->magic!=0x8000) err=-2;
 else if(arg0->ofs<16) err=-1;
 else {version=arg0->ver;err=0;}
 if(err) return err;
 size=60; if(version==4) size=72;
 if(arg1<size) return -1;
 if(arg0->magic!=0x8000) return -2;
 if(arg0->ofs<size-4) return -1;
 offset=20;if(version==4) offset=32;
 q=(ADX_LOOP*)(offset+(u32)arg0);offset+=4;
 if(q->nloop) offset+=20;
 p=(ADX_AINF*)((u8*)arg0+offset);
 if(((p->magic[3]|(p->magic[2]<<8))|((p->magic[0]<<24)|(p->magic[1]<<16)))!=0x41494E46) return -2;
 *arg2=p->size;
 memcpy(arg3,p->id,16);
 r=(ADX_AINF*)(offset+(u32)arg0);
 *arg4=r->vol;
 arg5[0]=r->pan[0];arg5[1]=r->pan[1];
 return 0;
}

s32 ADX_DecodeFooter(ADX_HDR *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x10) {
        return -1;
    }
    if (arg0->magic != 0x8001) {
        return -2;
    }
    *arg2 = arg0->ofs + 4;
    return 0;
}
/* ---- end of moved functions ---- */
