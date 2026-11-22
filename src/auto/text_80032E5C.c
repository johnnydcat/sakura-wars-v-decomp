/* Functions from 0x80032E5C to 0x8003402C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E59E0[16];
extern void *lbl_803E5A20[16];

s32 fn_8038155C();

    M2C_UNK fn_8039E270();

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk80033D30 { u8 pad[0x98]; f32 mtx[12]; } Unk80033D30;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};
extern "C" static inline void VBase4_v13(void *obj) { ((VBase4 *)obj)->v13(); }

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

u8 lbl_803DFDC8[];
extern

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

u8 fn_800233DC(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

void *fn_80032E5C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 M2C_UNK fn_8039E270();
 
 extern char lbl_804396A0[];
 u32 u;
 f32 v;
 void *p;
 u32 x, y;
 fn_80022978(arg0);
 M2C_FIELD(arg0,void**,4)=lbl_803E59E0;
 p=M2C_FIELD(arg0,void**,0x2C);
 M2C_FIELD(arg0,f32*,0x40)=0.0f;
 M2C_FIELD(arg0,s32*,0x4C)=0;
 M2C_FIELD(arg0,s32*,0x50)=-1;
 M2C_FIELD(arg0,s32*,0x3C)=0;
 M2C_FIELD(arg0,s32*,0x30)=0;
 x=M2C_FIELD(p,u32*,4);
 M2C_FIELD(arg0,u32*,0x38)=ABDA_SWAP32(x);
 y=*M2C_FIELD(p,u32**,0x14);
 M2C_FIELD(arg0,f32*,0x54)=0.0f;
 M2C_FIELD(arg0,u32*,0x34)=ABDA_SWAP32(y);
 v=M2C_FIELD(p,f32*,0x10);
 u=__lwbrx(&v,0);
 M2C_FIELD(arg0,s32*,0x64)=0;
 M2C_FIELD(arg0,f32*,0x58)=1.0f / (f32)*(f32*)&u;
 fn_8039E270((u8*)arg0+0x68, lbl_804396A0);
 fn_8039E270((u8*)arg0+0x98, lbl_804396A0);
 VBase4_v13(arg0);
 M2C_FIELD(arg0,s32*,0xC8)=0;
 if(M2C_FIELD(arg0,u32*,0x34)!=0) return arg0;
 M2C_FIELD(arg0,u32*,0)|=0x40000000;
 return arg0;
}

void *fn_80032F88(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80033728(s32 *);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E59E0;
        fn_80033728((s32 *) arg0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80032FF4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80032E5C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0xD8);
    if (ptr != NULL) {
        fn_80032E5C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033054(void) {
    return 0x1F5;
}

void fn_8003305C(void *arg0) {
 void fn_80033738(void *);
 f32 fn_8035FA74(void *);
 f32 len;
 f32 t;
 s32 n;
 if (M2C_FIELD(arg0, u32*, 0) & 0x40000000) return;
 M2C_FIELD(arg0, s32*, 0x4C) = M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), s32*, 0x30);
 fn_80033738(arg0);
 t = M2C_FIELD(arg0, f32*, 0xD0) * fn_80022D94(arg0) + M2C_FIELD(arg0, f32*, 0x40);
 M2C_FIELD(arg0, f32*, 0x40) = t;
 if (!(M2C_FIELD(arg0, u32*, 0) & 8)) {
  len = M2C_FIELD(arg0, f32*, 0x44);
  if (t >= len && 0.0f != t) {
   M2C_FIELD(arg0, f32*, 0x40) = t - len * (f32)(s32)(t / len);
  }
 } else {
  if (M2C_FIELD(arg0, f32*, 0x40) >= fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - 1.0f
      && 0.0f != M2C_FIELD(arg0, f32*, 0x40)) {
   n = M2C_FIELD(arg0, f32*, 0x40) / (fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - 1.0f);
   M2C_FIELD(arg0, f32*, 0x40) = M2C_FIELD(arg0, f32*, 0x40) - (f32)n * (fn_8035FA74(M2C_FIELD(arg0, void**, 0xD4)) - 1.0f);
  }
 }
 M2C_FIELD(arg0, u32*, 0) |= 0x10000000;
}

void fn_800331B4(void *arg0, f32 farg1) {
    void fn_80033708(void *);
    void fn_80033718(void *);
    void fn_80033738(void *);
    void fn_80033D30(Unk80033D30 *, s32, s32);
    M2C_UNK fn_8036B394(s32, f32, f32);
    M2C_UNK fn_8036B3BC(s32);
    f32 fn_8035FA74(void *);
    
    f32 f2;
    s32 handle;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 0) {
            if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0xC)) == 0) {
                fn_80033708(arg0);
            } else {
                fn_80033718(arg0);
            }
        }
        if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
            return;
        }
        f2 = M2C_FIELD(arg0, f32 *, 0xD0) * farg1 + M2C_FIELD(arg0, f32 *, 0x40);
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            if (!(M2C_FIELD(arg0, u32 *, 0) & 8)) {
                if (f2 >= M2C_FIELD(arg0, f32 *, 0x44)) {
                    if (M2C_FIELD(arg0, f32 *, 0x5C) > 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x5C) -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24)) != 0) {
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 0);
                    }
                    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
                    if (M2C_FIELD(arg0, s32 *, 0x48) > 0) {
                        M2C_FIELD(arg0, s32 *, 0x48)--;
                    }
                    goto block42;
                }
                M2C_FIELD(arg0, f32 *, 0x40) = f2;
            } else {
                if (f2 < M2C_FIELD(arg0, f32 *, 0x44)) {
                    if (M2C_FIELD(arg0, f32 *, 0x5C) > 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x5C) -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24)) != 0) {
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 1);
                    }
                    M2C_FIELD(arg0, f32 *, 0x40) = fn_8035FA74(M2C_FIELD(arg0, void **, 0xD4)) - 1.0f;
                    if (M2C_FIELD(arg0, s32 *, 0x48) > 0) {
                        M2C_FIELD(arg0, s32 *, 0x48)--;
                    }
                    goto block42;
                }
                M2C_FIELD(arg0, f32 *, 0x40) = f2;
            }
        } else {
            if (!(M2C_FIELD(arg0, u32 *, 0) & 8)) {
                if (f2 > M2C_FIELD(arg0, f32 *, 0x44) - 1.0f) {
                    if (M2C_FIELD(arg0, f32 *, 0x60) > 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x60) -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24)) != 0) {
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 0);
                    }
                    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x44) - 1.0f;
                    if ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) != 2) {
                        fn_80033738(arg0);
                    }
                    goto block42;
                }
                M2C_FIELD(arg0, f32 *, 0x40) = f2;
            } else {
                if (f2 < M2C_FIELD(arg0, f32 *, 0x44)) {
                    if (M2C_FIELD(arg0, f32 *, 0x60) > 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x60) -= farg1;
                        goto block42;
                    }
                    if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24)) != 0) {
                        fn_80033D30((Unk80033D30 *) arg0, (s32) f2, 1);
                    }
                    M2C_FIELD(arg0, f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x44);
                    if ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0)) != 2) {
                        fn_80033738(arg0);
                    }
                    goto block42;
                }
                M2C_FIELD(arg0, f32 *, 0x40) = f2;
            }
        }
    }
block42:
    handle = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
    if (handle != 0 && (M2C_FIELD(arg0, u32 *, 0) & 2)) {
        f32 t;
        fn_8036B394(handle, 0.0f, M2C_FIELD(arg0, f32 *, 0x54));
        t = M2C_FIELD(arg0, f32 *, 0x58) * farg1 + M2C_FIELD(arg0, f32 *, 0x54);
        M2C_FIELD(arg0, f32 *, 0x54) = t;
        if (t > 1.0f) {
            fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
            M2C_FIELD(arg0, u32 *, 0) &= ~2;
        }
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_80033548(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
    void fn_80033728(s32 *);
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        fn_80033728(arg0);
        *arg0 |= 0x08000000;
    }
}

void fn_800335A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 0x30) < M2C_FIELD(arg0, u32 *, 0x34) && M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8039E2A8((s32) ((u8 *) arg0 + 0x68), (s32) ((u8 *) arg0 + 0x68), (u8 *) arg0 + 0x98);
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    fn_8039E2A8(arg1, arg1, (u8 *) arg0 + 0x68);
}

void fn_8003362C(void *arg0) {
    f32 fn_80022D94(void *);
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    void *obj;
    void *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 8);
    kind = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (kind) {
    case 0: {
        s32 v;
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        v = fn_8038155C();
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(v + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    }
    case 1: {
        s32 v;
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        off = M2C_FIELD(obj, u16 *, 0x56);
        v = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        M2C_FIELD(arg0, u32 *, 0x30) = fn_800233DC(v + off) % M2C_FIELD(arg0, u32 *, 0x34);
        break;
    }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x30) = fn_8039E1C8(M2C_FIELD(arg0, s32 *, 0x34));
        break;
    }
}

void fn_80033708(void *arg0);

void fn_80033708(void *arg0) {
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    fn_8036AF3C(M2C_FIELD(temp_r4, s32 *, 0x20), temp_r4, M2C_FIELD(arg0, f32 *, 0x40));
}

void fn_80033718(void *arg0);

void fn_80033718(void *arg0) {
    M2C_UNK fn_8036AF68(s32, void *, f32);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    fn_8036AF68(M2C_FIELD(temp_r4, s32 *, 0x20), temp_r4, M2C_FIELD(arg0, f32 *, 0x40));
}

void fn_80033728(s32 *arg0);

void fn_80033728(s32 *arg0) {
    *arg0 &= 0xFFFFFFFB;
}

#pragma opt_common_subs off
void fn_80033738(void *arg0) {
    f32 fn_80022D94(void *);
    void fn_80033728(s32 *);
    void fn_80033C74(void *);
    f32 fn_8035FA74(void *);
    f32 fn_8036F7A4(void *);
    void *fn_8001FE80(void *, s32);
    M2C_UNK fn_8036AEF4(s32, u32);
    M2C_UNK fn_8036AF2C(s32, u32);
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    M2C_UNK fn_8036AF68(s32, void *, f32);
    
    u32 a;
    u32 b;
    void *hdr;
    void *e;
    void *t;
    void *o;
    u32 raw;
    f32 dur;
    void *self = arg0;

    hdr = M2C_FIELD(self, void **, 0x2C);
    raw = M2C_FIELD(hdr, u32 *, 0);
    raw = ABDA_SWAP32(raw);
    switch ((s32)raw) {
    case 0:
        if (M2C_FIELD(self, u32 *, 0) & 1) {
            if (M2C_FIELD(self, u32 *, 0x30) == M2C_FIELD(self, u32 *, 0x34) - 1) {
                if (M2C_FIELD(self, s32 *, 0x38) == 0) {
                    raw = M2C_FIELD(hdr, u32 *, 0x18);
                    if (ABDA_SWAP32(raw) != 0 && M2C_FIELD(M2C_FIELD(self, void **, 0x20), s32 *, 0x74) != 0) {
                        b = M2C_FIELD(hdr, u32 *, 0x20);
                        a = M2C_FIELD(hdr, u32 *, 0x1C);
                        fn_80022D94(self);
                        M2C_FIELD(M2C_FIELD(self, void **, 0x20), void (**)(s32, u32, u32), 0x74)(3, ABDA_SWAP32(a), ABDA_SWAP32(b));
                    }
                    fn_80033728((s32 *)self);
                    M2C_FIELD(self, u32 *, 0) |= 0x08000000;
                    M2C_FIELD(self, u32 *, 0x30)++;
                    return;
                }
                if (M2C_FIELD(self, s32 *, 0x38) > 0) {
                    M2C_FIELD(self, s32 *, 0x38)--;
                }
                M2C_FIELD(self, u32 *, 0x30) = 0;
            } else {
                M2C_FIELD(self, u32 *, 0x30)++;
            }
        }
        break;
    case 2:
        if (!(M2C_FIELD(self, u32 *, 0) & 1)) {
            fn_8003362C(self);
        }
        break;
    case 1:
        fn_8003362C(self);
        break;
    }
    M2C_FIELD(self, void **, 0x3C) = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), void **, 0x14), void ***, 4)[M2C_FIELD(self, u32 *, 0x30)], void **, 4);
    if (M2C_FIELD(self, f32 *, 0xD0) >= 0.0f) {
        M2C_FIELD(self, u32 *, 0) &= ~8;
    } else {
        M2C_FIELD(self, u32 *, 0) |= 8;
    }
    dur = 0.0f;
    if (M2C_FIELD(M2C_FIELD(self, void **, 0x28), s32 *, 0x2C) == 0) {
        e = M2C_FIELD(self, void **, 0x3C);
        raw = M2C_FIELD(e, u32 *, 0xC);
        if (ABDA_SWAP32(raw) == 0) {
            t = M2C_FIELD(self, void **, 0x4C);
            a = M2C_FIELD(e, u32 *, 0);
            b = M2C_FIELD(t, u32 *, 8);
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                M2C_FIELD(self, u32 *, 0) |= 0x40000000;
            } else {
                raw = *M2C_FIELD(t, u32 ***, 0xC)[ABDA_SWAP32(a)];
                M2C_FIELD(self, void **, 0xD4) = fn_8001FE80(M2C_FIELD(self, void **, 8), ABDA_SWAP32(raw));
                dur = fn_8035FA74(M2C_FIELD(self, void **, 0xD4));
                fn_8036AEF4(M2C_FIELD(M2C_FIELD(self, void **, 0x28), s32 *, 0x20), M2C_FIELD(self, u32 *, 0xD4));
                fn_80033C74(self);
            }
        } else {
            t = M2C_FIELD(self, void **, 0x4C);
            a = M2C_FIELD(e, u32 *, 0);
            b = M2C_FIELD(t, u32 *, 0x10);
            if (ABDA_SWAP32(a) >= ABDA_SWAP32(b)) {
                M2C_FIELD(self, u32 *, 0) |= 0x40000000;
            } else {
                raw = *M2C_FIELD(t, u32 ***, 0x14)[ABDA_SWAP32(a)];
                M2C_FIELD(self, void **, 0xD4) = fn_8001FE80(M2C_FIELD(self, void **, 8), ABDA_SWAP32(raw));
                dur = fn_8036F7A4(M2C_FIELD(self, void **, 0xD4));
                fn_8036AF2C(M2C_FIELD(M2C_FIELD(self, void **, 0x28), s32 *, 0x20), M2C_FIELD(self, u32 *, 0xD4));
            }
        }
    } else {
        M2C_FIELD(self, u32 *, 0) |= 0x40000000;
        return;
    }
    if (!(M2C_FIELD(self, u32 *, 0) & 8)) {
        if (M2C_FIELD(self, s32 *, 0xC8) >= 1 && ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x2C)) != 0) {
            M2C_FIELD(self, f32 *, 0x40) = 0.0f;
        } else {
            M2C_FIELD(self, f32 *, 0x40) = M2C_FIELD(self, f32 *, 0xCC);
        }
        if (M2C_FIELD(self, f32 *, 0x40) < 0.0f) {
            M2C_FIELD(self, f32 *, 0x40) = 0.0f;
        }
        M2C_FIELD(self, f32 *, 0x44) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(self, void **, 0x3C), f32 *, 4));
        if (M2C_FIELD(self, f32 *, 0x44) < 0.0f) {
            M2C_FIELD(self, f32 *, 0x44) = dur;
        }
    } else {
        if (M2C_FIELD(self, s32 *, 0xC8) >= 1 && ABDA_SWAP32(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), u32 *, 0x2C)) != 0) {
            M2C_FIELD(self, f32 *, 0x40) = 0.0f;
        } else {
            M2C_FIELD(self, f32 *, 0x40) = M2C_FIELD(self, f32 *, 0xCC);
        }
        if (M2C_FIELD(self, f32 *, 0x40) < 0.0f) {
            M2C_FIELD(self, f32 *, 0x40) = dur - 1.0f;
        }
        M2C_FIELD(self, f32 *, 0x44) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(self, void **, 0x3C), f32 *, 4));
        if (M2C_FIELD(self, f32 *, 0x44) < 0.0f) {
            M2C_FIELD(self, f32 *, 0x44) = 0.0f;
        }
    }
    e = M2C_FIELD(self, void **, 0x3C);
    raw = M2C_FIELD(M2C_FIELD(self, void **, 0x3C), u32 *, 8);
    M2C_FIELD(self, u32 *, 0x48) = ABDA_SWAP32(raw);
    M2C_FIELD(self, f32 *, 0x5C) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(self, void **, 0x3C), f32 *, 0x10));
    M2C_FIELD(self, f32 *, 0x60) = ReadSwapF32(&M2C_FIELD(M2C_FIELD(self, void **, 0x3C), f32 *, 0x14));
    o = M2C_FIELD(self, void **, 0x28);
    if (M2C_FIELD(o, s32 *, 0x2C) == 0) {
        raw = M2C_FIELD(M2C_FIELD(self, void **, 0x3C), u32 *, 0xC);
        if (ABDA_SWAP32(raw) == 0) {
            ((M2C_UNK (*)(s32, f32))fn_8036AF3C)(M2C_FIELD(o, s32 *, 0x20), M2C_FIELD(self, f32 *, 0x40));
        } else {
            ((M2C_UNK (*)(s32, f32))fn_8036AF68)(M2C_FIELD(o, s32 *, 0x20), M2C_FIELD(self, f32 *, 0x40));
        }
    }
    M2C_FIELD(self, s32 *, 0xC8)++;
}

void fn_80033C74(void *arg0) {
    M2C_UNK fn_8036B3BC(s32);
    u32 raw;
    u32 swapped;

    if (M2C_FIELD(arg0, u32 *, 0) & 2) {
        fn_8036B3BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20));
        M2C_FIELD(arg0, u32 *, 0) &= ~2;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
    swapped = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (swapped != 0) {
        if (M2C_FIELD(arg0, volatile u32 *, 0) & 1) {
            M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
            M2C_FIELD(arg0, u32 *, 0) |= 2;
        }
    }
}

void fn_80033D00(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 2U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0xCC) += farg0;
    }
}

void fn_80033D20(void *arg0) {

    M2C_FIELD(arg0, f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
}

f32 fn_8035FA74(void *);
void fn_8035FA90(void *, void *, s32, u32, f32);
void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2);

void fn_80033D30(Unk80033D30 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8039E414(void *, void *);
 u32 x;
 if (arg2) {
 x=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x28);
 fn_8035FA90(M2C_FIELD(arg0,void **,0xD4),&arg0->mtx,0,ABDA_SWAP32(x),fn_8035FA74(M2C_FIELD(arg0,void **,0xD4))-1.0f);
 } else {
 x=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x28);
 fn_8035FA90(M2C_FIELD(arg0,void **,0xD4),&arg0->mtx,0,ABDA_SWAP32(x),(f32)arg1-1.0f);
 }
 if(arg2) fn_8039E414(&arg0->mtx,&arg0->mtx);
 M2C_FIELD(arg0,s32 *,0x64)=1;
}

/* vtable setup for lbl_803E5A20 */

void *fn_80033E20(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = (void *) lbl_803E5A20;
    return arg0;
}

void *fn_80033E5C(void *arg0, s32 arg1) {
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

void fn_80033EB4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80033E20(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80033E20(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80033F14(void) {
    return 0x26A;
}

void fn_80033F1C(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 spC;
    f32 sp8;
    f32 temp_f1;
    s32 temp_r0;
    s32 var_r3;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_s4;
    u32 temp_s8;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 1)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0xC);
        temp_f1 = fn_80022DB8(arg0, ((temp_r5 >> 24) | ((temp_r5 >> 8) & 0xFF00)) | ((temp_r5 << 24) | ((temp_r5 << 8) & 0xFF0000)));
        temp_r5 = (u32) M2C_FIELD(arg0, void **, 0x2C);
        sp8 = M2C_FIELD(temp_r5, f32 *, 0);
        spC = __lwbrx(&sp8, 0);
        if (!(temp_f1 < *(f32 *) &spC)) {
            temp_r6 = M2C_FIELD(temp_r5, u32 *, 0x10);
            var_r3 = 0;
            temp_r0 = (s32) (((temp_r6 >> 24) | ((temp_r6 >> 8) & 0xFF00)) | ((temp_r6 << 24) | ((temp_r6 << 8) & 0xFF0000)));
            if (temp_r0 == 0) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
            } else if (temp_r0 == 1) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x6C);
            } else if (temp_r0 == 2) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
            }
            if (var_r3 != 0) {
                temp_r7 = M2C_FIELD(temp_r5, u32 *, 4);
                temp_r8 = M2C_FIELD(temp_r5, u32 *, 8);
                temp_s4 = ((temp_r7 >> 24) | ((temp_r7 >> 8) & 0xFF00)) | ((temp_r7 << 24) | ((temp_r7 << 8) & 0xFF0000));
                temp_s8 = ((temp_r8 >> 24) | ((temp_r8 >> 8) & 0xFF00)) | ((temp_r8 << 24) | ((temp_r8 << 8) & 0xFF0000));
                fn_8036BD48(var_r3, temp_s4, temp_s8);
                M2C_FIELD(arg0, u32 *, 0) |= 1;
            }
        }
    }
}

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5960-0x803E5AA0 */

void *lbl_803E59E0[16] = {
    0, 0, &fn_80032F88, &fn_8003305C,
    &fn_800331B4, &fn_80022C44, &fn_80033548, &fn_800335A8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80033D00, &fn_80033D20
};
void *lbl_803E5A20[16] = {
    0, 0, &fn_80033E5C, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80033F1C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B18-0x803B7B28 */

