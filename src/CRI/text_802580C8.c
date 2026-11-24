/* Functions from 0x802580C8 to 0x802598CC, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/S80256B18.h"
#include "cls/S802581E4.h"
#include "cls/Obj803D1470.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_802580C8: first parameter of criProcess8026E334 */
/* S802581F8: first parameter of MPV_GetPicUsr, mpvhdec_DecShcSj, mpvhdec_DecGscSj, mpvhdec_DecSeqUdsc (merged: same object) */
/* a joint the analyzer copies chunks of one kind to, with a callback */
typedef struct SfhSjEnt { SJ sj; void (*cb)(void *, s32); void *arg; } SfhSjEnt;
#define S802581F8_MEMBERS \
    u8 p0[0x300]; \
    u8 f300[0x40]; \
    u8 f340[0x40]; \
    u8 p380[0x62C]; \
    s8 *f9AC; \
    u8 p9B0[0x1AC]; \
    u32 fB5C; \
    u32 fB60; \
    s32 fB64; \
    s32 fB68; \
    u32 fB6C; \
    u8 pB70[0x8]; \
    u32 fB78; \
    u32 fB7C; \
    u32 fB80; \
    u32 fB84; \
    u32 fB88; \
    s32 fB8C; \
    s32 fB90; \
    u8 pB94[0x10]; \
    s32 fBA4; \
    s32 fBA8; \
    u8 pBAC[0x9]; \
    u8 fBB5; \
    u8 fBB6; \
    u8 pBB7[0xD]; \
    s32 fBC4; \
    u8 pBC8[0x7C]; \
    u32 fC44; \
    u32 fC48; \
    u32 fC4C; \
    u32 fC50; \
    u32 fC54; \
    u32 fC58; \
    u8 pC5C[0x88]; \
    s32 fCE4; \
    u8 pCE8[0x18]; \
    s32 fD00; \
    s32 fD04; \
    s32 fD08; \
    u8 pD0C[0x20]; \
    SJCK fD2C; \
    u8 pD34[0x4]; \
    s32 fD38; \
    u8 pD3C[0x1C]; \
    s32 fD58; \
    SfhSjEnt fD5C[4]; \
    s32 fD8C; \
    s32 fD90; \
    s32 fD94; \
    u8 pD98[0x4]; \
    s32 fD9C; \
    s32 fDA0;
typedef struct S802581F8 { S802581F8_MEMBERS } S802581F8;
/* S802584D4: first parameter of fn_802584D4 */
#define S802584D4_MEMBERS \
    u8 p0[0xCFC]; \
    s32 fCFC;
typedef struct S802584D4 { S802584D4_MEMBERS } S802584D4;
/* pointee structs (pointer analysis, s58) */

/* decoder function tables: [row: 0 = not 3, 1 = 3][mode] */
typedef struct { void (*fn[2][5])(void *); } Unk802580C8Entry;

#pragma push
#pragma force_active on
Unk802580C8Entry lbl_80471E28[1];
Unk802580C8Entry table802580C8B[2];
Unk802580C8Entry table802580C8C[1];
Unk802580C8Entry table802580C8D[1];
Unk802580C8Entry table802580C8E[1];

#pragma pop

M2C_UNK memcpy();

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);



s32 strncmp(void *str1, s8 *str2, s32 n);

s32 SJMEM_Create(s32 arg0, s32 arg1);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

#pragma use_lmw_stmw on

void MPVDEC_DecIpicMb(void *arg0, void **arg1);

void MPVDEC_DecPpicMb(void *arg0, void **arg1);

void fn_80256CB8(void *arg0, void **arg1);

s32 MPV_CheckDelim(u8 *arg0);

s32 MPV_SearchDelim(s32 arg0, s32 arg1, s32 arg2);

s32 MPVERR_SetCode(void *arg0, s32 arg1);

void MPVHDEC_Init(void) {
    extern void MPVUMC_Intra();
    extern void fn_8025E1F4();
    extern void fn_8025E2F8();
    extern void fn_8025E3FC();
    extern void MPVUMC_PpicSkipped();
    extern void fn_8025F704();

    memset(lbl_80471E28, 0, 0x28);
    memset(table802580C8B, 0, 0x50);
    memset(table802580C8C, 0, 0x28);
    memset(table802580C8D, 0, 0x28);
    memset(table802580C8E, 0, 0x28);

    lbl_80471E28[0].fn[0][1] = MPVUMC_PpicSkipped;
    lbl_80471E28[0].fn[0][2] = MPVUMC_PpicSkipped;
    lbl_80471E28[0].fn[0][3] = fn_8025F704;
    table802580C8B[0].fn[0][1] = MPVUMC_Intra;
    table802580C8B[0].fn[0][2] = MPVUMC_Intra;
    table802580C8B[0].fn[0][3] = MPVUMC_Intra;
    table802580C8B[0].fn[0][4] = MPVUMC_Intra;
    table802580C8B[1].fn[0][1] = MPVUMC_Intra;
    table802580C8B[1].fn[0][2] = MPVUMC_Intra;
    table802580C8B[1].fn[0][3] = MPVUMC_Intra;
    table802580C8B[1].fn[0][4] = MPVUMC_Intra;
    table802580C8C[0].fn[0][2] = fn_8025E1F4;
    table802580C8C[0].fn[0][3] = fn_8025E1F4;
    table802580C8D[0].fn[0][3] = fn_8025E2F8;
    table802580C8E[0].fn[0][3] = fn_8025E3FC;
}

void MPV_SetUsrSj(S802581F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SfhSjEnt *p = &arg0->fD5C[arg1];
    p->sj = (SJ)arg2;
    p->cb = (void (*)(void *, s32))arg3;
    p->arg = (void *)arg4;
}

void MPV_SetPicUsrBuf(S802581E4 *arg0, s32 arg1, s32 arg2) {
    arg0->fD8C = arg1;
    arg0->fD90 = arg2;
    arg0->fD94 = 0;
}

void MPV_GetPicUsr(S802581F8 *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = arg0->fD8C;
    }
    if (arg2 != NULL) {
        *arg2 = arg0->fD94;
    }
}

s32 MPV_DecodePicAtrSj(s32 arg0p,void *arg1p) {
S802581F8 *arg0 = (S802581F8 *)((void*)arg0p);
s32 MPVLIB_CheckHn();
s32 fn_802584D4(S802584D4 *,SJCK *);
s32 MPVM2V_DecodePicAtr();
s32 fn_8025975C(S80256B18 *,s32,SJ);
s32 mpvhdec_DecShcSj(S802581F8 *,SJ);
s32 mpvhdec_DecGscSj(S802581F8 *,SJ);
s32 mpvhdec_DecPscSj(Obj803D1470 *,SJ);
s32 fn_80259190(S802581F8 *,SJ);
s32 fn_80259260(S802581F8 *,SJ);
SJCK range,copy;
s32 ret,last,kind;
SJ arg1=(SJ)arg1p;
if(MPVLIB_CheckHn(((void *)arg0))) return MPVERR_SetCode(NULL,0xFF03020C);
arg0->fD94=0;
SJ_GetChunk(arg1,1,0x7FFFFFFF,&range);
SJ_UngetChunk(arg1,1,&range);
copy=range;
if(fn_802584D4(((void *)arg0),&copy)==2) return MPVM2V_DecodePicAtr(((void *)arg0),arg1);
last=0;
for(;;) {
ret=fn_8025975C(((void *)arg0),-1,arg1);
if(ret) return MPVERR_SetCode(((void *)arg0),ret);
SJ_GetChunk(arg1,1,0x7FFFFFFF,&range);
SJ_UngetChunk(arg1,1,&range);
if(range.len<4) kind=0; else kind=MPV_CheckDelim(range.data);
if(!kind || (kind&3)) break;
if(kind&0x80) { ret=-2; break; }
switch(kind) {
case 0x40: last=0x40; mpvhdec_DecShcSj(((void *)arg0),arg1); break;
case 8: last=8; mpvhdec_DecGscSj(((void *)arg0),arg1); break;
case 4: last=4; mpvhdec_DecPscSj(((void *)arg0),arg1); break;
case 0x10: ((s32(*)(void*,SJ,s32))fn_80259190)(((void *)arg0),arg1,last); break;
case 0x20: ((s32(*)(void*,SJ,s32))fn_80259260)(((void *)arg0),arg1,last); break;
}
}
return ret;
}

s32 MPV_DecodePicAtr(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 MPV_DecodePicAtrSj(s32, void *);
    s32 ret;
    struct SJ_OBJ *obj;

    obj = (void *)SJMEM_Create(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = MPV_DecodePicAtrSj(arg0, obj);
    *arg2 = arg1[1] - SJ_GetNumData(obj, 1);
    SJ_Destroy(obj);
    return ret;
}

s32 fn_802584D4(S802584D4 *arg0, SJCK *arg1);

s32 fn_802584D4(S802584D4 *arg0, SJCK *arg1) {
    s32 MPV_CheckDelim();
    s32 MPV_SearchDelim(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = arg0->fCFC;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = MPV_SearchDelim((s32)arg1->data, arg1->len, 0x40);
    if (temp_r3 == 0) {
        return arg0->fCFC;
    }
    temp_r3_2 = temp_r3 + 4;
    if (MPV_SearchDelim(temp_r3_2, arg1->len - (temp_r3_2 - (s32)arg1->data), -1) == 0) {
        return arg0->fCFC;
    }
    temp_r3_3 = MPV_CheckDelim();
    if (temp_r3_3 & 0x10) {
        arg0->fCFC = 2;
    } else if (temp_r3_3 != 0) {
        arg0->fCFC = 1;
    }
    return arg0->fCFC;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 mpvhdec_DecShcSj(S802581F8 *arg0, SJ arg1);

s32 mpvhdec_DecShcSj(S802581F8 *arg0, SJ arg1) {
    void SJ_SplitChunk(SJCK *, s32, SJCK *, SJCK *);
    void UTY_MemcpyDword(s32 *, s32 *, u32);
    void fn_80286564(void *, s32, u32);
    extern s32 *lbl_80471DE8[];
    extern s32 *lbl_80471DF4[];
    SJCK sp8;
    u32 next;
    s32 bits;
    u32 acc;
    u32 *p;
    u32 v;
    u32 b;
    u32 *aligned;
    u32 first;
    u32 addr;
    s32 i;
    arg0->fD58 = 1;
    arg0->fD00 = 0;
    arg0->fD38 = 0;
    arg0->f9AC = (s8 *)lbl_80471DE8[2];
    arg0->fB90++;
    arg0->fD9C = 0;
    arg0->fDA0 = 0;
    arg0->fBC4 = 0;
    SJ_GetChunk(arg1, 1, 0x7FFFFFFF, &arg0->fD2C);
    addr = (u32)arg0->fD2C.data;
    aligned = (u32 *) (addr & ~3);
    first = aligned[1];
    bits = (addr - (u32) aligned) * 8;
    if (bits != 0) {
        first <<= bits;
    }
    next = aligned[2];
    p = aligned + 3;
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = first | (next >> (0xC - bits));
            arg0->fB5C = acc >> 0x14;
            acc = next << bits;
        } else {
            arg0->fB5C = first >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fB5C = first >> 0x14;
        acc = first << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = acc | (next >> (0xC - bits));
            arg0->fB60 = acc >> 0x14;
            acc = next << bits;
        } else {
            arg0->fB60 = acc >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fB60 = acc >> 0x14;
        acc = acc << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            arg0->fC44 = acc >> 0x1C;
            acc = next << bits;
        } else {
            arg0->fC44 = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC44 = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            v = acc >> 0x1C;
            acc = next << bits;
        } else {
            v = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        v = acc >> 0x1C;
        acc = acc << 4;
        bits += 4;
    }
    arg0->fB6C = v;
    if (bits >= 0xE) {
        bits -= 0xE;
        if (bits != 0) {
            acc = acc | (next >> (0x12 - bits));
            arg0->fC48 = acc >> 0xE;
            acc = next << bits;
        } else {
            arg0->fC48 = acc >> 0xE;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC48 = acc >> 0xE;
        acc = acc << 0x12;
        bits += 0x12;
    }
    bits += 1;
    if (bits >= 0x20) {
        bits -= 0x20;
        acc = next << bits;
        next = *p++;
    } else {
        acc = acc << 1;
    }
    if (bits >= 0x16) {
        bits -= 0x16;
        if (bits != 0) {
            acc = acc | (next >> (0xA - bits));
            arg0->fC4C = acc >> 0x16;
            acc = next << bits;
        } else {
            arg0->fC4C = acc >> 0x16;
            acc = next;
        }
        next = *p++;
    } else {
        arg0->fC4C = acc >> 0x16;
        acc = acc << 0xA;
        bits += 0xA;
    }
    arg0->fC50 = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            arg0->f300[arg0->f9AC[i]] = b;
        }
    } else {
        UTY_MemcpyDword((s32 *) arg0->f300, lbl_80471DF4[2], 0x10);
    }
    v = acc >> 0x1F;
    if (bits == 0x1F) {
        acc = next;
        next = *p++;
        bits = 0;
    } else {
        acc = acc << 1;
        bits += 1;
    }
    if (v != 0) {
        for (i = 0; i < 0x40; i++) {
            if (bits >= 0x18) {
                bits -= 0x18;
                if (bits != 0) {
                    acc = acc | (next >> (8 - bits));
                    b = acc >> 0x18;
                    acc = next << bits;
                } else {
                    b = acc >> 0x18;
                    acc = next;
                }
                next = *p++;
            } else {
                b = acc >> 0x18;
                acc = acc << 8;
                bits += 8;
            }
            arg0->f340[arg0->f9AC[i]] = b;
        }
    } else {
        fn_80286564(arg0->f340, 0x10101010, 0x10);
    }
    arg0->fB64 = (((s32)arg0->fB5C) + 0xF) >> 4;
    arg0->fB68 = (((s32)arg0->fB60) + 0xF) >> 4;
    arg0->fCE4 = arg0->fB68 * arg0->fB64 - 1;
    arg0->fBA4 = ((s32)arg0->fC48);
    arg0->fBA8 = ((s32)arg0->fC4C);
    arg0->fBB5 = ((s32)arg0->fC44);
    arg0->fBB6 = ((s32)arg0->fC50);
    SJ_SplitChunk(&arg0->fD2C, (u32) p + ((bits + 7) >> 3) - 8 - (u32)arg0->fD2C.data, &arg0->fD2C, &sp8);
    SJ_PutChunk(arg1, 0, &arg0->fD2C);
    SJ_UngetChunk(arg1, 1, &sp8);
    return 0;
}

s32 mpvhdec_DecGscSj(S802581F8 *arg0, SJ arg1);

s32 mpvhdec_DecGscSj(S802581F8 *arg0, SJ arg1) {
 
 SJCK out; u32 next; s32 bits; u32 word; u32 *p; u32 value; u32 *aligned; u32 first; u32 addr;
 arg0->fD58=2;
 arg0->fB8C++;
 arg0->fD9C=0; arg0->fDA0=0; arg0->fBC4=0;
 SJ_GetChunk(arg1, 1,0x7FFFFFFF,&arg0->fD2C);
 addr=(u32)arg0->fD2C.data; aligned=(u32*)(addr&~3);
 first=aligned[1]; bits=(addr-(u32)aligned)*8;
 if(bits!=0) first<<=bits;
 next=aligned[2]; p=aligned+3;
 if(bits>=7) {
 bits-=7;
 if(bits!=0) { word=first|(next>>(25-bits)); value=word>>7; word=next<<bits; }
 else {value=first>>7; word=next;}
 next=*p++;
 } else {value=first>>7; word=first<<25; bits+=25;}
 arg0->fB88=value&63; value>>=6;
 arg0->fB84=value&63; value>>=7;
 arg0->fB80=value&63; value>>=6;
 arg0->fB7C=value&31; 
 arg0->fB78=value>>5;
 arg0->fC54=word>>31;
 if(bits==31) {word=next;bits=0;p++;} else {word<<=1;bits++;}
 arg0->fC58=word>>31;
 if(bits==31) {bits=0;p++;} else bits++;
 SJ_SplitChunk(&arg0->fD2C,((u32)p+((bits+7)>>3)-8)-(u32)arg0->fD2C.data,&arg0->fD2C,&out);
 SJ_PutChunk(arg1, 0,&arg0->fD2C);
 SJ_UngetChunk(arg1, 1,&out);
 return 0;
}

s32 mpvhdec_DecPscSj(Obj803D1470 *arg0, SJ arg1);

s32 mpvhdec_DecPscSj(Obj803D1470 *arg0, SJ arg1)
{
  void SJ_SplitChunk(SJCK *, s32, SJCK *, SJCK *);
  extern const u32 dec_mbs_func[6];
  SJCK sp8;
  u32 next;
  s32 bits;
  u32 acc;
  u32 *p;
  u32 v;
  u32 *aligned;
  u32 first;
  u32 addr;
  s32 mode;
  s32 t;
  s32 counter;
  s32 sel;
  s32 idx;
  s32 tableIndex;
  u32 tableValue;
  s32 rowOff;
  void (*cValue)(void *);
  s32 col;
  u32 bBase;
  arg0->fD58 = 3;
  SJ_GetChunk(arg1, 1, 0x7FFFFFFF, &arg0->fD2C_ck);
  addr = arg0->fD2C;
  aligned = (u32 *) (addr & (~3));
  first = aligned[1];
  bits = (addr - ((u32) aligned)) * 8;
  if (bits != 0)
  {
    first <<= bits;
  }
  next = aligned[2];
  p = aligned + 3;
  if (bits >= 0x16)
  {
    bits -= 0x16;
    if (bits != 0)
    {
      acc = first | (next >> (0xA - bits));
      arg0->fB70 = acc >> 0x16;
      acc = next << bits;
    }
    else
    {
      arg0->fB70 = first >> 0x16;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    arg0->fB70 = first >> 0x16;
    acc = first << 0xA;
    bits += 0xA;
  }
  if (bits >= 0x1D)
  {
    bits -= 0x1D;
    if (bits != 0)
    {
      acc |= next >> (3 - bits);
      mode = acc >> 0x1D;
      acc = next << bits;
    }
    else
    {
      mode = acc >> 0x1D;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    mode = acc >> 0x1D;
    acc = acc << 3;
    bits += 3;
  }
  arg0->fB74 = mode;
  if (bits >= 0x10)
  {
    bits -= 0x10;
    if (bits != 0)
    {
      acc |= next >> (0x10 - bits);
      arg0->fC5C = acc >> 0x10;
      acc = next << bits;
    }
    else
    {
      arg0->fC5C = acc >> 0x10;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    arg0->fC5C = acc >> 0x10;
    acc = acc << 0x10;
    bits += 0x10;
  }
  mode = ((s32)arg0->fB74);
  if (((u32) (mode - 1)) <= 1)
  {
    counter = arg0->fD9C;
    arg0->fDA0 = 0;
    counter++;
    arg0->fD9C = counter;
    arg0->fBC4 = counter << 0x10;
  }
  else
  {
    counter = (arg0->fDA0) + 1;
    arg0->fDA0 = counter;
    arg0->fBC4 = (((arg0->fD9C) - 1) << 0x10) | counter;
  }
  if (((u32) (mode - 2)) <= 1)
  {
    arg0->fC90 = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    arg0->fC94 = v;
    arg0->fC98 = 0x1B - v;
    arg0->fC9C = 1 << v;
  }
  if (mode == 3)
  {
    arg0->fCB4 = acc >> 0x1F;
    if (bits == 0x1F)
    {
      acc = next;
      next = *(p++);
      bits = 0;
    }
    else
    {
      acc = acc << 1;
      bits += 1;
    }
    if (bits >= 0x1D)
    {
      bits -= 0x1D;
      if (bits != 0)
      {
        acc |= next >> (3 - bits);
        v = acc >> 0x1D;
        acc = next << bits;
      }
      else
      {
        v = acc >> 0x1D;
        acc = next;
      }
      next = *(p++);
    }
    else
    {
      v = acc >> 0x1D;
      acc = acc << 3;
      bits += 3;
    }
    v -= 1;
    arg0->fCB8 = v;
    arg0->fCBC = 0x1B - v;
    arg0->fCC0 = 1 << v;
  }
  t = arg0->fB28;
  col = arg0->fB20;
  sel = ((u32) ((3 - t) | (t - 3))) >> 31;
  idx = mode * 4;
  tableValue = *((u32 *) ((u8 *) dec_mbs_func + idx));
  arg0->fC60 = tableValue;
  rowOff = sel * 0x14;
  tableIndex = idx + rowOff;
  bBase = (u32) table802580C8B;
  arg0->fC64 = *((void (**)(void *))((u8 *)lbl_80471E28 + tableIndex));
  arg0->fC70 = *((void (**)(void *)) ((rowOff + (col * 0x28)) + (idx + bBase)));
  arg0->fC78 = *((void (**)(void *)) ((u8 *)table802580C8D + tableIndex));
  cValue = *((void (**)(void *)) ((u8 *)table802580C8C + tableIndex));
  arg0->fC7C = cValue;
  arg0->fC80 = *((void (**)(void *)) ((u8 *)table802580C8E + tableIndex));
  arg0->fC74 = cValue;
  for (;;)
  {
    if ((acc >> 0x1F) == 0)
    {
      bits += 1;
      if (bits >= 0x20)
      {
        bits -= 0x20;
        p += 1;
      }
      break;
    }
    bits += 9;
    if (bits >= 0x20)
    {
      bits -= 0x20;
      acc = next << bits;
      next = *(p++);
    }
    else
    {
      acc = acc << 9;
    }
    if ((arg0->fD30) <= ((s32) (((((u32) p) + ((bits + 7) >> 3)) - 8) - (arg0->fD2C))))
    {
      return -3;
    }
  }

  SJ_SplitChunk(&arg0->fD2C_ck, ((((u32) p) + ((bits + 7) >> 3)) - 8) - (arg0->fD2C), &arg0->fD2C_ck, &sp8);
  SJ_PutChunk(arg1, 0, &arg0->fD2C_ck);
  SJ_UngetChunk(arg1, 1, &sp8);
  return 0;
}

#pragma global_optimizer reset
s32 fn_80259190(S802581F8 *arg0, SJ arg1);

s32 fn_80259190(S802581F8 *arg0, SJ arg1) {
s32 MPV_GoNextDelimSj(SJ);
SJCK rest;
s32 ptr, aligned;
SJ_GetChunk(arg1,1,0x7FFFFFFF,&arg0->fD2C);
ptr=(s32)arg0->fD2C.data;
aligned=ptr&~3;
SJ_SplitChunk(&arg0->fD2C,aligned+(((ptr-aligned)*8+7)>>3)+4-ptr,&arg0->fD2C,&rest);
SJ_PutChunk(arg1,0,&arg0->fD2C);
SJ_UngetChunk(arg1,1,&rest);
MPV_GoNextDelimSj(arg1);
return 0;
}

s32 fn_80259260(S802581F8 *arg0, SJ arg1);

s32 fn_80259260(S802581F8 *arg0, SJ arg1) {
s32 MPV_GoNextDelimSj(SJ);
s32 mpvhdec_AnalyUd();
SJCK rest;
s32 ptr, aligned, result;
SJ_GetChunk(arg1,1,0x7FFFFFFF,&arg0->fD2C);
ptr=(s32)arg0->fD2C.data;
aligned=ptr&~3;
result=mpvhdec_AnalyUd(arg0,ptr,arg0->fD2C.len);
SJ_SplitChunk(&arg0->fD2C,aligned+(((ptr-aligned)*8+7)>>3)+4-(s32)arg0->fD2C.data,&arg0->fD2C,&rest);
SJ_PutChunk(arg1,0,&arg0->fD2C);
SJ_UngetChunk(arg1,1,&rest);
MPV_GoNextDelimSj(arg1);
return result;
}

s32 mpvhdec_AnalyUd(S802581F8 *arg0, s32 arg1, s32 arg2);

s32 mpvhdec_AnalyUd(S802581F8 *arg0, s32 arg1, s32 arg2)
{
  s32 MPV_CheckDelim(u8 *);
  s32 mpvhdec_DecSeqUdsc(S802581F8 *, u8 *, s32);
  M2C_UNK memcpy();
  SJCK sp10;
  SJCK sp8;
  SJ obj;
  s32 i;
  u8 *buf;
  S802581F8 *self;
  struct 
  {
    s32 value;
  } n;
  struct 
  {
    s32 value;
  } ret;
  struct 
  {
    s32 value;
  } found;
  s32 size;
  self = arg0;
  buf = (u8 *) arg1;
  ret.value = 0;
  found.value = 0;
  ret.value = found.value;
  i = 4;
  n.value = self->fD58;
  while (i < (arg2 - 3))
  {
    if (MPV_CheckDelim(buf + i) != 0)
    {
      break;
    }
    i++;
  }

  if (i == (arg2 - 3))
  {
    ret.value = -1;
  }
  if (n.value == 1)
  {
    found.value = mpvhdec_DecSeqUdsc(self, buf, i);
  }
  obj = self->fD5C[n.value].sj;
  if (obj != NULL)
  {
    SJ_GetChunk(obj, 0, i, &sp10);
    memcpy(sp10.data, buf, sp10.len);
    SJ_PutChunk(obj, 1, &sp10);
    if (sp10.len < i)
    {
      SJ_GetChunk(obj, 0, i - sp10.len, &sp8);
      memcpy(sp8.data, buf + sp10.len, sp8.len);
      SJ_PutChunk(obj, 1, &sp8);
    }
    if (self->fD5C[n.value].cb != NULL)
    {
      self->fD5C[n.value].cb(self->fD5C[n.value].arg, n.value);
    }
  }
  if ((n.value == 3) && ((self->fD8C) != 0))
  {
    size = self->fD90;
    if (i < size)
    {
      size = i;
    }
    self->fD94 = size;
    memcpy(self->fD8C, buf, size);
  }
  if (found.value != 0)
  {
    ret.value = found.value;
  }
  return ret.value;
}

s32 mpvhdec_DecSeqUdsc(S802581F8 *arg0, u8 *arg1, s32 arg2);

s32 mpvhdec_DecSeqUdsc(S802581F8 *arg0, u8 *arg1, s32 arg2) {
 s32 strncmp(void *, s8 *, s32);
 s32 atoi(u8 *);
 extern s8 lbl_803D1488[16];
 u8 *p;
 s32 ret;
 s32 i;
 ret = 0;
 for (i = 0; i < arg2 - 4; i++) {
  p = &i[arg1 + 4];
  if (strncmp(p, lbl_803D1488, 7) == 0) {
   if (atoi(p + 0x10) == 0) arg0->fD38 = 0;
   else arg0->fD38 = 3;
  }
  if (strncmp(p, lbl_803D1488 + 8, 7) == 0) {
   arg0->fD00 = atoi(p + 0x10);
   arg0->fD04 = atoi(p + 0x18);
   arg0->fD08 = atoi(p + 0x20);
  }
  if (MPV_CheckDelim(p) != 0) break;
 }
 if (arg0->fD00 == 8) ret = -1;
 if (arg0->fD00 == 9) ret = -1;
 return ret;
}

s32 MPV_GoNextDelimSj(SJ arg0);

s32 MPV_GoNextDelimSj(SJ arg0) {
SJCK range,rest;
s32 found,result;
for(;;) {
SJ_GetChunk(arg0,1,0x7FFFFFFF,&range);
if(range.len<4) {
SJ_UngetChunk(arg0,1,&range);
result=0;
break;
}
found=MPV_SearchDelim((s32)range.data,range.len,-1);
if(!found) {
SJ_SplitChunk(&range,range.len-3,&range,&rest);
SJ_PutChunk(arg0,0,&range);
SJ_UngetChunk(arg0,1,&rest);
continue;
}
result=MPV_CheckDelim((u8 *)found);
SJ_SplitChunk(&range,found-(s32)range.data,&range,&rest);
SJ_PutChunk(arg0,0,&range);
SJ_UngetChunk(arg0,1,&rest);
break;
}
return result;
}

s32 fn_8025975C(S80256B18 *arg0, s32 arg1, SJ arg2);

s32 fn_8025975C(S80256B18 *arg0, s32 arg1, SJ arg2) {
s32 MPV_GoNextDelimSj(SJ);
SJCK pair;
s32 status;
s32 result;
s32 active=arg0->fB14;
if(arg0->fD24) {
arg0->fD24=0;
arg0->fD28++;
arg0->fBE8++;
if(!active) return -2;
arg0->fBEC++;
}
result=-3;
if(!active) result=-2;
do {
status=MPV_GoNextDelimSj(arg2);
if(!status) break;
if(status&arg1) {result=0;break;}
SJ_GetChunk(arg2,1,4,&pair);
SJ_PutChunk(arg2,0,&pair);
} while(pair.len==4);
return result;
}

s32 fn_80259860(SJ arg0, s32 arg1, s32 arg2) {
    SJCK sp8[2];
    s32 flag = (u32)__cntlzw(arg1) >> 5;

    SJ_GetChunk(arg0, arg1, arg2, sp8);
    SJ_PutChunk(arg0, flag, sp8);
    return sp8[0].len;
}

void UTY_MemcpyDword(s32*,s32*,u32);
void fn_80286564(void *, s32, u32);

s32 MPVLIB_CheckHn(void *arg0);

void MPVUMC_Intra(void *arg0);

void fn_8025E1F4(void *arg0);

void fn_8025E2F8(void *arg0);
void fn_8025E3FC(void *arg0);

void MPVUMC_PpicSkipped(void *arg0, s32 arg1);

void fn_8025F704(void *arg0, s32 arg1);

s32 MPVM2V_DecodePicAtr(void);

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const u32 dec_mbs_func[6] = { 0, (u32) MPVDEC_DecIpicMb, (u32) MPVDEC_DecPpicMb, (u32) fn_80256CB8, 0, 0 };
__declspec(section ".rodata") s8 lbl_803D1488[0x10] = { 0x49, 0x44, 0x43, 0x50, 0x52, 0x45, 0x43, 0x0, 0x53, 0x54, 0x43, 0x43, 0x4f, 0x44, 0x45, 0x0 };

