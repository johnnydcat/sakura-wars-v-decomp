/* Functions from 0x802580C8 to 0x802598CC, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma push
#pragma force_active on
u8 lbl_80471E28[0x28];
u8 table802580C8B[0x50];
u8 table802580C8C[0x28];
u8 table802580C8D[0x28];
u8 table802580C8E[0x28];

#pragma pop

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x14]; } Unk802580C8Entry;

#include "stdarg.h"

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct {
    u8 pad[0xD2C];
    BufRange range;
} CriBufferOwner;

s32 strncmp(void *str1, s8 *str2, s32 n);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_80241950(s32 arg0, s32 arg1);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

#pragma use_lmw_stmw on

void fn_80256158(void *arg0, void **arg1);

void fn_80256540(void *arg0, void **arg1);

void fn_80256CB8(void *arg0, void **arg1);

s32 fn_802573D0(u8 *arg0);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_802580C8(void) {
    extern void fn_8025DFF0();
    extern void fn_8025E1F4();
    extern void fn_8025E2F8();
    extern void fn_8025E3FC();
    extern void fn_8025ED50();
    extern void fn_8025F704();
    extern u8 lbl_80471E28[];

    memset(&((Unk802580C8Entry*)lbl_80471E28)[0], 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8B), 0, 0x50);
    memset(((Unk802580C8Entry*)table802580C8C), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8D), 0, 0x28);
    memset(((Unk802580C8Entry*)table802580C8E), 0, 0x28);

    ((Unk802580C8Entry*)lbl_80471E28)[0].unk4 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unk8 = fn_8025ED50;
    ((Unk802580C8Entry*)lbl_80471E28)[0].unkC = fn_8025F704;
    ((Unk802580C8Entry*)table802580C8B)[0].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[0].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk4 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk8 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unkC = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8B)[1].unk10 = fn_8025DFF0;
    ((Unk802580C8Entry*)table802580C8C)->unk8 = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8C)->unkC = fn_8025E1F4;
    ((Unk802580C8Entry*)table802580C8D)->unkC = fn_8025E2F8;
    ((Unk802580C8Entry*)table802580C8E)->unkC = fn_8025E3FC;
}

void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0 + (arg1 * 0xC);
    M2C_FIELD(p, s32 *, 0xD5C) = arg2;
    M2C_FIELD(p, s32 *, 0xD60) = arg3;
    M2C_FIELD(p, s32 *, 0xD64) = arg4;
}

void fn_802581E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD90) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD94) = 0;
}

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0xD8C);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0xD94);
    }
}

s32 fn_8025821C(s32 arg0p,void *arg1p) {
void *arg0=(void*)arg0p;
s32 fn_8025A390();
s32 fn_802584D4(void *,void *);
s32 fn_80260998();
s32 fn_8025975C(void *,s32,void **);
s32 fn_80258594(void *,void **);
s32 fn_80258B68(void *,void **);
s32 fn_80258D30(void *,void **);
s32 fn_80259190(CriBufferOwner *,void **);
s32 fn_80259260(CriBufferOwner *,void **);
BufRange range,copy;
s32 ret,last,kind;
void **arg1=(void**)arg1p;
if(fn_8025A390(arg0)) return fn_80257BE8(NULL,0xFF03020C);
M2C_FIELD(arg0,s32 *,0xD94)=0;
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
copy=range;
if(fn_802584D4(arg0,&copy)==2) return fn_80260998(arg0,arg1);
last=0;
for(;;) {
ret=fn_8025975C(arg0,-1,arg1);
if(ret) return fn_80257BE8(arg0,ret);
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
if(range.size<4) kind=0; else kind=fn_802573D0((u8*)range.start);
if(!kind || (kind&3)) break;
if(kind&0x80) { ret=-2; break; }
switch(kind) {
case 0x40: last=0x40; fn_80258594(arg0,arg1); break;
case 8: last=8; fn_80258B68(arg0,arg1); break;
case 4: last=4; fn_80258D30(arg0,arg1); break;
case 0x10: ((s32(*)(void*,void**,s32))fn_80259190)(arg0,arg1,last); break;
case 0x20: ((s32(*)(void*,void**,s32))fn_80259260)(arg0,arg1,last); break;
}
}
return ret;
}

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025821C(s32, void *);
    s32 ret;
    void *obj;

    obj = (void *)fn_80241950(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = fn_8025821C(arg0, obj);
    *arg2 = arg1[1] - ((s32 (*)(void *, s32))M2C_FIELD(*(void **)obj, void **, 0x24))(obj, 1);
    ((void (*)(void *))M2C_FIELD(*(void **)obj, void **, 0xC))(obj);
    return ret;
}

s32 fn_802584D4(void *arg0, void *arg1);

s32 fn_802584D4(void *arg0, void *arg1) {
    s32 fn_802573D0();
    s32 fn_80257470(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = fn_80257470(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x40);
    if (temp_r3 == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_2 = temp_r3 + 4;
    if (fn_80257470(temp_r3_2, M2C_FIELD(arg1, s32 *, 4) - (temp_r3_2 - M2C_FIELD(arg1, s32 *, 0)), -1) == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_3 = fn_802573D0();
    if (temp_r3_3 & 0x10) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 2;
    } else if (temp_r3_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0xCFC);
}

#pragma global_optimizer off
s32 fn_80258594(void *arg0, void **arg1);

s32 fn_80258594(void *arg0, void **arg1) {
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    void fn_802864A0(s32 *, s32 *, u32);
    void fn_80286564(void *, s32, u32);
    extern s32 *lbl_80471DE8[];
    extern s32 *lbl_80471DF4[];
    BufRange sp8;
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
    M2C_FIELD(arg0, s32 *, 0xD58) = 1;
    M2C_FIELD(arg0, s32 *, 0xD00) = 0;
    M2C_FIELD(arg0, s32 *, 0xD38) = 0;
    M2C_FIELD(arg0, s32 **, 0x9AC) = lbl_80471DE8[2];
    M2C_FIELD(arg0, s32 *, 0xB90)++;
    M2C_FIELD(arg0, s32 *, 0xD9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xDA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC4) = 0;
    M2C_FIELD(*arg1, void (**)(void *, s32, s32, void *), 0x18)(arg1, 1, 0x7FFFFFFF, (u8 *) arg0 + 0xD2C);
    addr = M2C_FIELD(arg0, u32 *, 0xD2C);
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
            M2C_FIELD(arg0, u32 *, 0xB5C) = acc >> 0x14;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xB5C) = first >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xB5C) = first >> 0x14;
        acc = first << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x14) {
        bits -= 0x14;
        if (bits != 0) {
            acc = acc | (next >> (0xC - bits));
            M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xB60) = acc >> 0x14;
        acc = acc << 0xC;
        bits += 0xC;
    }
    if (bits >= 0x1C) {
        bits -= 0x1C;
        if (bits != 0) {
            acc = acc | (next >> (4 - bits));
            M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC44) = acc >> 0x1C;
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
    M2C_FIELD(arg0, u32 *, 0xB6C) = v;
    if (bits >= 0xE) {
        bits -= 0xE;
        if (bits != 0) {
            acc = acc | (next >> (0x12 - bits));
            M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC48) = acc >> 0xE;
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
            M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
            acc = next << bits;
        } else {
            M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
            acc = next;
        }
        next = *p++;
    } else {
        M2C_FIELD(arg0, u32 *, 0xC4C) = acc >> 0x16;
        acc = acc << 0xA;
        bits += 0xA;
    }
    M2C_FIELD(arg0, u32 *, 0xC50) = acc >> 0x1F;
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
            *((u8 *) arg0 + M2C_FIELD(arg0, s8 **, 0x9AC)[i] + 0x300) = b;
        }
    } else {
        fn_802864A0((s32 *) ((u8 *) arg0 + 0x300), lbl_80471DF4[2], 0x10);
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
            *((u8 *) arg0 + M2C_FIELD(arg0, s8 **, 0x9AC)[i] + 0x340) = b;
        }
    } else {
        fn_80286564((u8 *) arg0 + 0x340, 0x10101010, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0xB64) = (M2C_FIELD(arg0, s32 *, 0xB5C) + 0xF) >> 4;
    M2C_FIELD(arg0, s32 *, 0xB68) = (M2C_FIELD(arg0, s32 *, 0xB60) + 0xF) >> 4;
    M2C_FIELD(arg0, s32 *, 0xCE4) = M2C_FIELD(arg0, s32 *, 0xB68) * M2C_FIELD(arg0, s32 *, 0xB64) - 1;
    M2C_FIELD(arg0, s32 *, 0xBA4) = M2C_FIELD(arg0, s32 *, 0xC48);
    M2C_FIELD(arg0, s32 *, 0xBA8) = M2C_FIELD(arg0, s32 *, 0xC4C);
    M2C_FIELD(arg0, u8 *, 0xBB5) = M2C_FIELD(arg0, s32 *, 0xC44);
    M2C_FIELD(arg0, u8 *, 0xBB6) = M2C_FIELD(arg0, s32 *, 0xC50);
    fn_802449D0((BufRange *) ((u8 *) arg0 + 0xD2C), (u32) p + ((bits + 7) >> 3) - 8 - M2C_FIELD(arg0, u32 *, 0xD2C), (BufRange *) ((u8 *) arg0 + 0xD2C), &sp8);
    M2C_FIELD(*arg1, void (**)(void *, s32, void *), 0x20)(arg1, 0, (u8 *) arg0 + 0xD2C);
    M2C_FIELD(*arg1, void (**)(void *, s32, void *), 0x1C)(arg1, 1, &sp8);
    return 0;
}

s32 fn_80258B68(void *arg0, void **arg1);

s32 fn_80258B68(void *arg0, void **arg1) {
 
 BufRange out; u32 next; s32 bits; u32 word; u32 *p; u32 value; u32 *aligned; u32 first; u32 addr;
 M2C_FIELD(arg0,s32*,0xD58)=2;
 M2C_FIELD(arg0,s32*,0xB8C)++;
 M2C_FIELD(arg0,s32*,0xD9C)=0; M2C_FIELD(arg0,s32*,0xDA0)=0; M2C_FIELD(arg0,s32*,0xBC4)=0;
 M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
 addr=M2C_FIELD(arg0,u32*,0xD2C); aligned=(u32*)(addr&~3);
 first=aligned[1]; bits=(addr-(u32)aligned)*8;
 if(bits!=0) first<<=bits;
 next=aligned[2]; p=aligned+3;
 if(bits>=7) {
 bits-=7;
 if(bits!=0) { word=first|(next>>(25-bits)); value=word>>7; word=next<<bits; }
 else {value=first>>7; word=next;}
 next=*p++;
 } else {value=first>>7; word=first<<25; bits+=25;}
 M2C_FIELD(arg0,u32*,0xB88)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB84)=value&63; value>>=7;
 M2C_FIELD(arg0,u32*,0xB80)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB7C)=value&31; 
 M2C_FIELD(arg0,u32*,0xB78)=value>>5;
 M2C_FIELD(arg0,u32*,0xC54)=word>>31;
 if(bits==31) {word=next;bits=0;p++;} else {word<<=1;bits++;}
 M2C_FIELD(arg0,u32*,0xC58)=word>>31;
 if(bits==31) {bits=0;p++;} else bits++;
 fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&out);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&out);
 return 0;
}

s32 fn_80258D30(void *arg0, void **arg1);

s32 fn_80258D30(void *arg0, void **arg1)
{
  void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
  extern const u32 lbl_803D1470[6];
  BufRange sp8;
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
  u32 cValue;
  s32 col;
  u32 bBase;
  M2C_FIELD(arg0, s32 *, 0xD58) = 3;
  (M2C_FIELD((*arg1), void (**)(void *, s32, s32, void *), 0x18))(arg1, 1, 0x7FFFFFFF, ((u8 *) arg0) + 0xD2C);
  addr = M2C_FIELD(arg0, u32 *, 0xD2C);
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
      M2C_FIELD(arg0, u32 *, 0xB70) = acc >> 0x16;
      acc = next << bits;
    }
    else
    {
      M2C_FIELD(arg0, u32 *, 0xB70) = first >> 0x16;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0xB70) = first >> 0x16;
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
  M2C_FIELD(arg0, u32 *, 0xB74) = mode;
  if (bits >= 0x10)
  {
    bits -= 0x10;
    if (bits != 0)
    {
      acc |= next >> (0x10 - bits);
      M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
      acc = next << bits;
    }
    else
    {
      M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
      acc = next;
    }
    next = *(p++);
  }
  else
  {
    M2C_FIELD(arg0, u32 *, 0xC5C) = acc >> 0x10;
    acc = acc << 0x10;
    bits += 0x10;
  }
  mode = M2C_FIELD(arg0, s32 *, 0xB74);
  if (((u32) (mode - 1)) <= 1)
  {
    counter = M2C_FIELD(arg0, s32 *, 0xD9C);
    M2C_FIELD(arg0, s32 *, 0xDA0) = 0;
    counter++;
    M2C_FIELD(arg0, s32 *, 0xD9C) = counter;
    M2C_FIELD(arg0, u32 *, 0xBC4) = counter << 0x10;
  }
  else
  {
    counter = (M2C_FIELD(arg0, s32 *, 0xDA0)) + 1;
    M2C_FIELD(arg0, s32 *, 0xDA0) = counter;
    M2C_FIELD(arg0, u32 *, 0xBC4) = (((M2C_FIELD(arg0, s32 *, 0xD9C)) - 1) << 0x10) | counter;
  }
  if (((u32) (mode - 2)) <= 1)
  {
    M2C_FIELD(arg0, u32 *, 0xC90) = acc >> 0x1F;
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
    M2C_FIELD(arg0, u32 *, 0xC94) = v;
    M2C_FIELD(arg0, u32 *, 0xC98) = 0x1B - v;
    M2C_FIELD(arg0, u32 *, 0xC9C) = 1 << v;
  }
  if (mode == 3)
  {
    M2C_FIELD(arg0, u32 *, 0xCB4) = acc >> 0x1F;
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
    M2C_FIELD(arg0, u32 *, 0xCB8) = v;
    M2C_FIELD(arg0, u32 *, 0xCBC) = 0x1B - v;
    M2C_FIELD(arg0, u32 *, 0xCC0) = 1 << v;
  }
  t = M2C_FIELD(arg0, s32 *, 0xB28);
  col = M2C_FIELD(arg0, s32 *, 0xB20);
  sel = ((u32) ((3 - t) | (t - 3))) >> 31;
  idx = mode * 4;
  tableValue = *((u32 *) ((u8 *) lbl_803D1470 + idx));
  M2C_FIELD(arg0, u32 *, 0xC60) = tableValue;
  rowOff = sel * 0x14;
  tableIndex = idx + rowOff;
  bBase = (u32) table802580C8B;
  M2C_FIELD(arg0, u32 *, 0xC64) = *((u32 *)(lbl_80471E28 + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC70) = *((u32 *) ((rowOff + (col * 0x28)) + (idx + bBase)));
  M2C_FIELD(arg0, u32 *, 0xC78) = *((u32 *) (table802580C8D + tableIndex));
  cValue = *((u32 *) (table802580C8C + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC7C) = cValue;
  M2C_FIELD(arg0, u32 *, 0xC80) = *((u32 *) (table802580C8E + tableIndex));
  M2C_FIELD(arg0, u32 *, 0xC74) = cValue;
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
    if ((M2C_FIELD(arg0, s32 *, 0xD30)) <= ((s32) (((((u32) p) + ((bits + 7) >> 3)) - 8) - (M2C_FIELD(arg0, u32 *, 0xD2C)))))
    {
      return -3;
    }
  }

  fn_802449D0((BufRange *) (((u8 *) arg0) + 0xD2C), ((((u32) p) + ((bits + 7) >> 3)) - 8) - (M2C_FIELD(arg0, u32 *, 0xD2C)), (BufRange *) (((u8 *) arg0) + 0xD2C), &sp8);
  (M2C_FIELD((*arg1), void (**)(void *, s32, void *), 0x20))(arg1, 0, ((u8 *) arg0) + 0xD2C);
  (M2C_FIELD((*arg1), void (**)(void *, s32, void *), 0x1C))(arg1, 1, &sp8);
  return 0;
}

#pragma global_optimizer reset
s32 fn_80259190(CriBufferOwner *arg0, void **arg1);

s32 fn_80259190(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange rest;
s32 ptr, aligned;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
fn_802449D0((BufRange *)(&arg0->range),aligned+(((ptr-aligned)*8+7)>>3)+4-ptr,(BufRange *)(&arg0->range),&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return 0;
}

s32 fn_80259260(CriBufferOwner *arg0, void **arg1);

s32 fn_80259260(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80259358();
BufRange rest;
s32 ptr, aligned, result;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
result=fn_80259358(arg0,ptr,arg0->range.size);
fn_802449D0(&arg0->range,aligned+(((ptr-aligned)*8+7)>>3)+4-arg0->range.start,&arg0->range,&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return result;
}

s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2);

s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2)
{
  s32 fn_802573D0(u8 *);
  s32 fn_80259508(void *, u8 *, s32);
  M2C_UNK memcpy();
  struct Ent
  {
    void *obj;
    void (*cb)(void *, s32);
    void *arg;
  };
  BufRange sp10;
  BufRange sp8;
  void *obj;
  s32 i;
  u8 *buf;
  u8 *self;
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
  self = (u8 *) arg0;
  buf = (u8 *) arg1;
  ret.value = 0;
  found.value = 0;
  ret.value = found.value;
  i = 4;
  n.value = M2C_FIELD(self, s32 *, 0xD58);
  while (i < (arg2 - 3))
  {
    if (fn_802573D0(buf + i) != 0)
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
    found.value = fn_80259508(self, buf, i);
  }
  obj = ((struct Ent *) (self + 0xD5C))[n.value].obj;
  if (obj != NULL)
  {
    ((void (*)(void *, s32, s32, BufRange *)) (M2C_FIELD((*((void **) obj)), void **, 0x18)))(obj, 0, i, &sp10);
    memcpy(sp10.start, buf, sp10.size);
    ((void (*)(void *, s32, BufRange *)) (M2C_FIELD((*((void **) obj)), void **, 0x20)))(obj, 1, &sp10);
    if (sp10.size < i)
    {
      ((void (*)(void *, s32, s32, BufRange *)) (M2C_FIELD((*((void **) obj)), void **, 0x18)))(obj, 0, i - sp10.size, &sp8);
      memcpy(sp8.start, buf + sp10.size, sp8.size);
      ((void (*)(void *, s32, BufRange *)) (M2C_FIELD((*((void **) obj)), void **, 0x20)))(obj, 1, &sp8);
    }
    if (((struct Ent *) (self + 0xD5C))[n.value].cb != NULL)
    {
      ((struct Ent *) (self + 0xD5C))[n.value].cb(((struct Ent *) (self + 0xD5C))[n.value].arg, n.value);
    }
  }
  if ((n.value == 3) && ((M2C_FIELD(self, s32 *, 0xD8C)) != 0))
  {
    size = M2C_FIELD(self, s32 *, 0xD90);
    if (i < size)
    {
      size = i;
    }
    M2C_FIELD(self, s32 *, 0xD94) = size;
    memcpy(M2C_FIELD(self, s32 *, 0xD8C), buf, size);
  }
  if (found.value != 0)
  {
    ret.value = found.value;
  }
  return ret.value;
}

s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2);

s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2) {
 s32 strncmp(void *, s8 *, s32);
 s32 fn_8021E40C(u8 *);
 extern s8 lbl_803D1488[16];
 u8 *p;
 s32 ret;
 s32 i;
 ret = 0;
 for (i = 0; i < arg2 - 4; i++) {
  p = &i[arg1 + 4];
  if (strncmp(p, lbl_803D1488, 7) == 0) {
   if (fn_8021E40C(p + 0x10) == 0) M2C_FIELD(arg0, s32 *, 0xD38) = 0;
   else M2C_FIELD(arg0, s32 *, 0xD38) = 3;
  }
  if (strncmp(p, lbl_803D1488 + 8, 7) == 0) {
   M2C_FIELD(arg0, s32 *, 0xD00) = fn_8021E40C(p + 0x10);
   M2C_FIELD(arg0, s32 *, 0xD04) = fn_8021E40C(p + 0x18);
   M2C_FIELD(arg0, s32 *, 0xD08) = fn_8021E40C(p + 0x20);
  }
  if (fn_802573D0(p) != 0) break;
 }
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 8) ret = -1;
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 9) ret = -1;
 return ret;
}

s32 fn_80259608(s32 arg0);

s32 fn_80259608(s32 arg0) {
BufRange range,rest;
s32 found,result;
for(;;) {
((void (*)(s32,s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x18))(arg0,1,0x7FFFFFFF,&range);
if(range.size<4) {
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&range);
result=0;
break;
}
found=fn_80257470(range.start,range.size,-1);
if(!found) {
fn_802449D0(&range,range.size-3,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
continue;
}
result=fn_802573D0((u8 *)found);
fn_802449D0(&range,found-range.start,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
break;
}
return result;
}

s32 fn_8025975C(void *arg0, s32 arg1, void **arg2);

s32 fn_8025975C(void *arg0, s32 arg1, void **arg2) {
s32 fn_80259608(s32);
s32 pair[2];
s32 status;
s32 result;
s32 active=M2C_FIELD(arg0,s32*,0xB14);
if(M2C_FIELD(arg0,s32*,0xD24)) {
M2C_FIELD(arg0,s32*,0xD24)=0;
M2C_FIELD(arg0,s32*,0xD28)++;
M2C_FIELD(arg0,s32*,0xBE8)++;
if(!active) return -2;
M2C_FIELD(arg0,s32*,0xBEC)++;
}
result=-3;
if(!active) result=-2;
do {
status=fn_80259608((s32)arg2);
if(!status) break;
if(status&arg1) {result=0;break;}
M2C_FIELD(*arg2,void (**)(void **,s32,s32,s32*),0x18)(arg2,1,4,pair);
M2C_FIELD(*arg2,void (**)(void **,s32,s32*),0x20)(arg2,0,pair);
} while(pair[1]==4);
return result;
}

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];
    s32 flag = (u32)__cntlzw(arg1) >> 5;

    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32, s32 *), 0x18)(arg0, arg1, arg2, sp8);
    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32 *), 0x20)(arg0, flag, sp8);
    return sp8[1];
}

void fn_802864A0(s32*,s32*,u32);
void fn_80286564(void *, s32, u32);

s32 fn_8025A390(void *arg0);

/* fn_8025A3F0: byte-exact construction (d8x). The target behaves like optimizer-off code: every variable is ONE
 * allocator node (global_optimizer off), one variable per role declared in the target's colouring order (c is shared
 * by case 0's row pointer and case 4's third word: that is what puts the pointer in r8). The original very likely had
 * inline `asm { lfdux v1, c, stride }` / `asm { lwzux c, q, stride }` statements in cases 0 and 4 (with them plain
 * `c = p;` matches); in C the surviving `mr` needs a second reaching definition (One_a3 guard, folded by the backend)
 * and the seventh lfdux needs the pointer live at the post-RA peephole: the outer Zero_a3 guard computes the compare
 * before the stride load and the dead `dst = c` branch reuses it from a later block. All guards fold away. */

void fn_8025DFF0(void *arg0);

void fn_8025E1F4(void *arg0);

void fn_8025E2F8(void *arg0);
void fn_8025E3FC(void *arg0);

void fn_8025ED50(void *arg0, s32 arg1);

void fn_8025F704(void *arg0, s32 arg1);

s32 fn_80260998(void);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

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

/* .rodata 0x803D1318-0x803D1550 (this file's constants, in ROM order) */

const u32 lbl_803D1470[6] = { 0, (u32) fn_80256158, (u32) fn_80256540, (u32) fn_80256CB8, 0, 0 };
__declspec(section ".rodata") s8 lbl_803D1488[0x10] = { 0x49, 0x44, 0x43, 0x50, 0x52, 0x45, 0x43, 0x0, 0x53, 0x54, 0x43, 0x43, 0x4f, 0x44, 0x45, 0x0 };

