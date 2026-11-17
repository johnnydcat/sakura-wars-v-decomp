/* Functions from 0x80209388 to 0x80211860, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline s32 VariantInt(const Variant *v) {
 if(v->type==0) return v->value.i;
 if(v->type==1) return (s32)v->value.f;
                return 0;
   }
static inline f32 VariantFloat80209388(const Variant *v) {
 extern f32 lbl_80574948;
 if(v->type==0) return (f32)v->value.i;
 if(v->type==1) return v->value.f;
                return lbl_80574948;
   }
typedef struct {
    u8 pad0[0x10];
    s32 count;
    Variant a;
    Variant b;
    Variant c;
} VarObj802105AC;
static inline void ReleaseObject09AF4(void *obj) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
if(obj) {s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
}
static inline void VariantClear09AF4(Variant *v) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void *obj=v->obj;
v->value.i=0;v->type=0;
if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
v->obj=0;
}
static inline void VariantClearAt09AF4(void *self, s32 off) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void *obj=M2C_FIELD(self,void**,off+4);
s32 count;
M2C_FIELD(self,s32*,off)=0;M2C_FIELD(self,s32*,off+16)=0;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(!count)fn_8037D0E8(obj,0);}
M2C_FIELD(self,void**,off+4)=0;
}
static inline BOOL VariantsSame09AF4(void *self, void *manager, s32 q) {
if (VariantInt((Variant *)((u8 *)self + 20)) != (M2C_FIELD(manager, void **, 0xb0) ? M2C_FIELD(M2C_FIELD(manager, void **, 0xb0), u16 *, 8) : 0)) return FALSE;
if (VariantInt((Variant *)((u8 *)self + 40)) != (M2C_FIELD(manager, void **, 0xb0) ? M2C_FIELD(M2C_FIELD(manager, void **, 0xb0), u16 *, 10) : 0)) return FALSE;
if (VariantInt((Variant *)((u8 *)self + 60)) != (M2C_FIELD(manager, void **, 0xb0) ? M2C_FIELD(M2C_FIELD(manager, void **, 0xb0), u16 *, 12) : 0)) return FALSE;
if (VariantInt((Variant *)((u8 *)self + 80)) != (M2C_FIELD(manager, void **, 0xb0) ? M2C_FIELD(M2C_FIELD(manager, void **, 0xb0), u16 *, 14) : 0)) return FALSE;
if (VariantInt((Variant *)((u8 *)self + 100)) != M2C_FIELD(q, s32 *, 0xf0)) return FALSE;
return TRUE;
}
static inline void VariantRelease09AF4(Variant *v) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
if(&v->obj) {void *obj=v->obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
}
static inline void *NewString8020E2E4(void *dst, const char *name) {
 s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
 s32 strlen(const char *);
 u32 flag;
 s32 len;
 void *ret;
 flag = name != 0;
 if (flag) flag = *(s8 *)name != 0;
 if (flag) {
  len = strlen(name);
  if (!name || len <= 0) ret = 0;
  else ret = (void *)fn_803ACD98(dst, name, len, 0);
 } else ret = 0;
 return ret;
}

static inline const char *VariantStr80209388(void *self) {
 extern u32 lbl_8056ED60[2];
 extern void *lbl_8056FC10;
 if (M2C_FIELD(self, s32 *, 0x24) != 2) return (const char *)lbl_8056ED60;
 if (M2C_FIELD(self, void **, 0x18) != NULL) return M2C_FIELD(self, const char **, 0x18) + 0xC;
 return (const char *)lbl_8056FC10;
}

static inline const char *VariantStrAt80209388(void *self, s32 off) {
 extern u32 lbl_8056ED60[2];
 extern void *lbl_8056FC10;
 if (M2C_FIELD(self, s32 *, off + 0x10) != 2) return (const char *)lbl_8056ED60;
 if (M2C_FIELD(self, void **, off + 0x4) != NULL) return M2C_FIELD(self, const char **, off + 0x4) + 0xC;
 return (const char *)lbl_8056FC10;
}

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};
struct VInit {
    virtual void v0();
    virtual void init();
    virtual void uninit();
};
typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;
extern "C" void *fn_8001787C(s32);
extern "C" s32 fn_800A6B60(void);
extern "C" void *fn_800D4234(void *, s32);
extern "C" M2C_UNK fn_8009AE54(s32, Variant *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
#pragma cplusplus off

#pragma cplusplus off
void fn_80209388(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_80090578(void **);
    M2C_UNK fn_8009008C(void **, void **, void *);
    M2C_UNK fn_8008F8D0(void **, void **, void *);
    s32 fn_8007100C(s32, const char *);
    M2C_UNK fn_802026A8(s32, void *);
    s32 fn_80009854(void);
    s32 fn_80090650(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern void *lbl_8056FC10;
    typedef struct {
        union {
            u16 id;
            s32 raw;
        } u;
        s32 value;
        s32 a;
        s32 b;
    } Info;
    Variant w, v;
    Info info;
    void *s30, *s2C, *s28, *s24, *s20;
    s32 f6, f5, f4, f3, f2, f1;
    s32 p, q, r, t;
    s32 x, y, z;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1000);
    q = fn_80095D1C(0x100B);
    r = fn_80095D1C(0x1003);
    t = fn_80095D1C(0x114);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x10) < 2) {
            obj = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            if (obj) {count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (!count) fn_8037D0E8(obj, 0);}
            M2C_FIELD(arg0, void **, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) < 3) {
            obj = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            if (obj) {count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (!count) fn_8037D0E8(obj, 0);}
            M2C_FIELD(arg0, void **, 0x40) = 0;
        }
        fn_80094348(q, 0x100B1000);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
        /* fall through */
    case 1:
        if (M2C_FIELD(q, u32 *, 4) & 0x80000000) {
            break;
        }
        if (M2C_FIELD(p, void **, 0xB0) != NULL) {
            info.u.raw = 0;
            info.value = 0;
            info.a = 0;
            info.b = 0;
            obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(p, void **, 0xB0), void **, 0x38), void **, 0xB0);
            info.u.id = obj != NULL ? M2C_FIELD(obj, u16 *, 8) : 0;
            info.value = VariantInt((Variant *)((u8 *)arg0 + 0x28));
            info.a = M2C_FIELD(arg0, s32 *, 0x1C);
            info.b = M2C_FIELD(arg0, s32 *, 0x20);
            s2C = NewString8020E2E4(&s2C, VariantStr80209388(arg0));
            x = fn_80090578(&s2C);
            ReleaseObject09AF4(s2C);
            if (x != 0) {
                info.a = 0;
                s28 = NewString8020E2E4(&s28, VariantStr80209388(arg0));
                fn_8009008C(&s24, &s28, M2C_FIELD(arg0, void **, 0x294));
                info.b = fn_8007100C(t, s24 != NULL ? (char *)s24 + 0xC : (char *)lbl_8056FC10);
                ReleaseObject09AF4(s24);
                ReleaseObject09AF4(s28);
            }
            fn_802026A8(r, &info);
        }
        s20 = NewString8020E2E4(&s20, VariantStr80209388(arg0));
        fn_8008F8D0(&s30, &s20, M2C_FIELD(arg0, void **, 0x294));
        ReleaseObject09AF4(s20);
        {
            const char *name = s30 != NULL ? (char *)s30 + 0xC : (char *)lbl_8056FC10;
            s32 len, ret;
            ReleaseObject09AF4(M2C_FIELD(p, void **, 0xBC));
            if (name != NULL && *name != 0) {
                len = strlen(name);
                if (name == NULL || len <= 0) ret = 0;
                else ret = fn_803ACD98((void *)(p + 0xBC), name, len, 0);
                M2C_FIELD(p, s32 *, 0xBC) = ret;
            } else {
                M2C_FIELD(p, s32 *, 0xBC) = 0;
            }
        }
        x = M2C_FIELD(arg0, s32 *, 0x2B8);
        y = VariantInt((Variant *)((u8 *)arg0 + 0x28));
        if (fn_80009854() != 0) {
            y = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) z = M2C_FIELD(arg0, s32 *, 0x3C);
        else if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) z = (s32)M2C_FIELD(arg0, f32 *, 0x3C);
        else z = 0;
        f1 = x;
        f2 = z;
        f3 = y;
        f4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x14);
        f5 = M2C_FIELD(arg0, s32 *, 0x20);
        f6 = M2C_FIELD(arg0, s32 *, 0x1C);
        fn_8009466C(p, 0x10001000, &f6, &f5, &f4, &f3, &f2, &f1);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C)++;
        if (fn_80090650(s30 != NULL ? (char *)s30 + 0xC : (char *)lbl_8056FC10) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) z = M2C_FIELD(arg0, s32 *, 0x3C);
            else if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) z = (s32)M2C_FIELD(arg0, f32 *, 0x3C);
            else z = 0;
            if (z == 0) {
                w.obj = NULL;
                w.value.i = 0;
                w.type = 0;
                M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
                fn_8009AE54((s32)arg0 + 0x29C, &w);
                if (&w.obj != 0) {obj = w.obj; if (obj) {count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (!count) fn_8037D0E8(obj, 0);}}
                ReleaseObject09AF4(s30);
                break;
            }
        }
        ReleaseObject09AF4(s30);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
        break;
    case 2:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.value.i = M2C_FIELD(p, s32 *, 0x80);
            v.obj = NULL;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != 0) {obj = v.obj; if (obj) {count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (!count) fn_8037D0E8(obj, 0);}}
        }
        break;
    }
}

#pragma scheduling 750
void fn_80209AF4(void *arg0)
{
  s32 fn_80095D1C(s32);
  M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
  M2C_UNK fn_800943B0(s32, s32, s32 *);
  Variant v;
  Variant w;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 f;
  s32 g;
  s32 ta;
  s32 tb;
  s32 tc;
  s32 td;
  s32 te;
  void *obj;
  void *table;
  void *state;
  s32 count;
  s32 value;
  s32 q;
  u8 *new_var;
  s32 p = fn_80095D1C(0x1002);
  void *manager;
  q = fn_80095D1C(0x1000);
  manager = M2C_FIELD((M2C_FIELD(p, void **, 0x98)), void **, 0x38);
  switch (M2C_FIELD(arg0, s32 *, 0x2c0))
  {
    case 0:
      if ((M2C_FIELD(arg0, s32 *, 0x10)) < 4)
    {
      obj = M2C_FIELD(arg0, void **, 84);
      M2C_FIELD(arg0, s32 *, 80) = 0;
      M2C_FIELD(arg0, s32 *, 96) = 0;
      if (obj)
      {
        count = (M2C_FIELD(obj, s32 *, 8)) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (!count)
        {
          fn_8037D0E8(obj, 0);
        }
      }
      M2C_FIELD(arg0, void **, 84) = 0;
    }
      if ((M2C_FIELD(arg0, s32 *, 0x10)) < 5)
    {
      obj = M2C_FIELD(arg0, void **, 104);
      M2C_FIELD(arg0, s32 *, 100) = 0;
      M2C_FIELD(arg0, s32 *, 116) = 0;
      if (obj)
      {
        count = (M2C_FIELD(obj, s32 *, 8)) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (!count)
        {
          fn_8037D0E8(obj, 0);
        }
      }
      M2C_FIELD(arg0, void **, 104) = 0;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 20));
      if (value != ((M2C_FIELD(manager, void **, 0xb0)) ? (M2C_FIELD((M2C_FIELD(manager, void **, 0xb0)), u16 *, 8)) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 40));
      if (value != ((M2C_FIELD(manager, void **, 0xb0)) ? (M2C_FIELD((M2C_FIELD(manager, void **, 0xb0)), u16 *, 10)) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 60));
      if (value != ((M2C_FIELD(manager, void **, 0xb0)) ? (M2C_FIELD((M2C_FIELD(manager, void **, 0xb0)), u16 *, 12)) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 80));
      new_var = ((u8 *) arg0) + 40;
      if (value != ((M2C_FIELD(manager, void **, 0xb0)) ? (M2C_FIELD((M2C_FIELD(manager, void **, 0xb0)), u16 *, 14)) : (0)))
    {
      goto send;
    }
      value = VariantInt((Variant *) (((u8 *) arg0) + 100));
      if (value != (M2C_FIELD(q, s32 *, 0xf0)))
    {
      goto send;
    }
    {
      v.obj = 0;
      v.value.i = 0;
      v.type = 0;
      M2C_FIELD(arg0, u16 *, 0x2bc) |= 0x80;
      fn_8009AE54(((s32) arg0) + 0x29c, &v);
      if ((&v.obj) != 0)
      {
        obj = v.obj;
        if (obj)
        {
          count = (M2C_FIELD(obj, s32 *, 8)) - 1;
          M2C_FIELD(obj, s32 *, 8) = count;
          if (!count)
          {
            fn_8037D0E8(obj, 0);
          }
        }
      }
      return;
    }
      send:
    ta = VariantInt((Variant *) (((u8 *) arg0) + 20));
      tb = VariantInt((Variant *) (((u8 *) arg0) + 40));
      tc = VariantInt((Variant *) (((u8 *) arg0) + 60));
      td = VariantInt((Variant *) (((u8 *) arg0) + 80));
      te = VariantInt((Variant *) (((u8 *) arg0) + 100));
      f = te;
      e = td;
      d = tc;
      c = tb;
      b = ta;
      a = 0;
      fn_8009466C(p, 0x10021002, &a, &b, &c, &d, &e, &f);
      (M2C_FIELD(arg0, s32 *, 0x2c0))++;
      break;

    case 1:
      if (!((M2C_FIELD(p, u32 *, 4)) & 0x80000000))
    {
      state = M2C_FIELD((M2C_FIELD(arg0, void **, 0x294)), void **, 0x650);
      if ((M2C_FIELD(state, s32 *, 0x1c)) <= 0)
      {
        (M2C_FIELD(state, s32 *, 0x1c))++;
        g = M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, void **, 0x294)), void **, 0x650)), s32 *, 0x14);
        fn_800943B0(p, 0x10021000, &g);
        w.obj = 0;
        w.value.i = 0;
        w.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2bc) |= 0x80;
        fn_8009AE54(((s32) arg0) + 0x29c, &w);
        if ((&w.obj) != 0)
        {
          obj = w.obj;
          if (obj)
          {
            count = (M2C_FIELD(obj, s32 *, 8)) - 1;
            M2C_FIELD(obj, s32 *, 8) = (M2C_FIELD(obj, s32 *, 8)) - 1;
            if (!count)
            {
              fn_8037D0E8(obj, 0);
            }
          }
        }
      }
    }
      break;

  }

}
#pragma scheduling reset
void fn_80209FC4(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1002);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 0x10021001);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
        break;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_8020A088(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
Variant fn_800A6B68(s32,s32);
extern f32 lbl_80574948;
Variant a,t,b;
s32 n;
f32 f;
s32 p,x,count;
f32 value;
void *obj;
p=fn_80095D1C(0x1000);
switch(M2C_FIELD(arg0,s32*,0x2c0)) {
case 0:
if(M2C_FIELD(arg0,s32*,0x24)==0) x=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
if(x!=0) {a.obj=0;a.value.i=0;a.type=0; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&a);if(&a.obj!=NULL) { obj=a.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}return;}
t=fn_800A6B68(2,1);
if(M2C_FIELD(arg0,s32*,0x24)==0) x=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) x=(s32)M2C_FIELD(arg0,f32*,0x14);
else x=0;
if(t.type==0) value=(f32)t.value.i;
else if(t.type==1) value=t.value.f;
else value=lbl_80574948;
f=value;n=x;
fn_8009442C(p,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL) { obj=t.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
M2C_FIELD(arg0,s32*,0x2c0)++;
return;
case 1:
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {b.obj=0;b.value.i=0;b.type=0; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL) { obj=b.obj; if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}}
break;
}
}

void fn_8020A2B4(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80209200(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1000);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_80209200(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020A370(void *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);
 M2C_UNK fn_80209200(s32,s32);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 extern u32 lbl_8056ED60[2]; extern void *lbl_8056FC10;
 Variant a,b;
 s32 x,y,z,w; void *name;
 void *obj,*p,*str; s32 ref,t;
 s32 handle=fn_80095D1C(0x1000);
 switch(M2C_FIELD(arg0,s32*,0x2C0)){
 case 0:
 if(M2C_FIELD(arg0,s32*,0x10)==1){
 t=VariantInt((Variant*)((u8*)arg0+0x14));
 p=M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650);
 y=M2C_FIELD(p,s32*,0x14);x=t;
 fn_8009442C(handle,0x10001003,&x,&y);
 p=M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650);
 M2C_FIELD(p,s32*,0x1C)++;
 a.obj=NULL;a.value.i=0;a.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=NULL){obj=a.obj;if(obj!=NULL){ref=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=ref;if(ref==0)fn_8037D0E8(obj,0);}}
 break;
 }
 if(M2C_FIELD(arg0,s32*,0x10)>=3)fn_80209200(handle,VariantInt((Variant*)((u8*)arg0+0x3C)));
 t=VariantInt((Variant*)((u8*)arg0+0x14));
 if(M2C_FIELD(arg0,s32*,0x38)!=2)str=lbl_8056ED60;
 else {str=M2C_FIELD(arg0,void**,0x2C);if(str)str=(u8*)str+0xC;else str=lbl_8056FC10;}
 name=str;w=0;z=t;
 fn_800944BC(handle,0x10001003,&z,&w,(s32*)&name);
 M2C_FIELD(arg0,s32*,0x2C0)++;
 case 1:
 if(!(M2C_FIELD(handle,u32*,4)&0x80000000)){
 b.obj=NULL;b.value.i=0;b.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=NULL){obj=b.obj;if(obj!=NULL){ref=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=ref;if(ref==0)fn_8037D0E8(obj,0);}}
 }break;
 }
}

void fn_8020A5D8(s32 arg0) {
    void fn_8020A5E8(s32, s32);

    fn_8020A5E8(arg0, 0);
}

void fn_8020A5E0(s32 arg0) {
    void fn_8020A5E8();

    fn_8020A5E8(arg0, 1);
}

#pragma opt_common_subs off
void fn_8020A5E8(void *arg0, s32 arg1) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_800947C8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);
extern f32 lbl_80574948,lbl_80574958;
extern u32 lbl_8056ED60[2];extern void *lbl_8056FC10;
s32 v0,v1,v2;
s32 p,q,r;
s32 v4;f32 fv;
Variant t,b;
s32 n;f32 f,converted;
f32 f1;s32 i1;void *a1;s32 j1;
f32 f2;s32 i2;void *a2;s32 j2;void *b2;s32 k2;
f32 f3;s32 i3;void *a3;s32 j3;void *b3;s32 k3;void *c3;s32 l3;
void *x,*y,*z,*obj;
s32 count,ok,num,value;
p=fn_80095D1C(0x1002);
q=fn_80095D1C(0x1000);
r=fn_80095D1C(0x1004);
fn_80095D1C(0x114);
if(arg1){
if(M2C_FIELD(arg0,s32*,0x60)==0)v0=M2C_FIELD(arg0,s32*,0x50);else if(M2C_FIELD(arg0,s32*,0x60)==1)v0=(s32)M2C_FIELD(arg0,f32*,0x50);else v0=0;
if(M2C_FIELD(arg0,s32*,0x74)==0)v1=M2C_FIELD(arg0,s32*,0x64);else if(M2C_FIELD(arg0,s32*,0x74)==1)v1=(s32)M2C_FIELD(arg0,f32*,0x64);else v1=0;
if(M2C_FIELD(arg0,s32*,0x88)==0)v2=M2C_FIELD(arg0,s32*,0x78);else if(M2C_FIELD(arg0,s32*,0x88)==1)v2=(s32)M2C_FIELD(arg0,f32*,0x78);else v2=0;
if(M2C_FIELD(arg0,s32*,0x9c)==0)fv=(f32)M2C_FIELD(arg0,s32*,0x8c);else if(M2C_FIELD(arg0,s32*,0x9c)==1)fv=M2C_FIELD(arg0,f32*,0x8c);else fv=lbl_80574948;
if(M2C_FIELD(arg0,s32*,0xb0)==0)v4=M2C_FIELD(arg0,s32*,0xa0);else if(M2C_FIELD(arg0,s32*,0xb0)==1)v4=(s32)M2C_FIELD(arg0,f32*,0xa0);else v4=0;
}else{
v2=0;v1=0;v0=0;
if(M2C_FIELD(arg0,s32*,0x60)==0)fv=(f32)M2C_FIELD(arg0,s32*,0x50);else if(M2C_FIELD(arg0,s32*,0x60)==1)fv=M2C_FIELD(arg0,f32*,0x50);else fv=lbl_80574948;
if(M2C_FIELD(arg0,s32*,0x74)==0)v4=M2C_FIELD(arg0,s32*,0x64);else if(M2C_FIELD(arg0,s32*,0x74)==1)v4=(s32)M2C_FIELD(arg0,f32*,0x64);else v4=0;
}
switch(M2C_FIELD(arg0,s32*,0x2c0)){
case 0:fn_80094348(r,1);M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:if(M2C_FIELD(r,u32*,4)&0x80000000)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 2:if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1c)>0)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=lbl_80574948;
f=converted;
n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
M2C_FIELD(q,u32*,4)|=0x8000;M2C_FIELD(arg0,s32*,0x2c0)++;
case 4:if(M2C_FIELD(q,u32*,4)&0x80000000)break;
ok=0;if(M2C_FIELD(q,u32*,4)&0x40){if(M2C_FIELD(q,f32*,0x94)*M2C_FIELD(q,f32*,0x98)>=lbl_80574958)ok=1;}if(!ok)break;
M2C_FIELD(arg0,s32*,0x2c0)++;
case 5:num=0;if(M2C_FIELD(arg0,s32*,0x24)==2)num=1;if(M2C_FIELD(arg0,s32*,0x38)==2)num++;if(M2C_FIELD(arg0,s32*,0x4c)==2)num++;
switch(num){
case 1:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}
j1=v0;a1=x;i1=v4;f1=fv;fn_80094540(r,0x10041000,(s32*)&f1,&i1,(s32*)&a1,&j1);break;
case 2:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,56)!=2) y=lbl_8056ED60; else {y=M2C_FIELD(arg0,void**,44);if(y)y=(u8*)y+12;else y=lbl_8056FC10;}
k2=v1;b2=y;j2=v0;a2=x;i2=v4;f2=fv;fn_8009466C(r,0x10041000,(s32*)&f2,&i2,(s32*)&a2,&j2,(s32*)&b2,&k2);break;
case 3:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,56)!=2) y=lbl_8056ED60; else {y=M2C_FIELD(arg0,void**,44);if(y)y=(u8*)y+12;else y=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,76)!=2) z=lbl_8056ED60; else {z=M2C_FIELD(arg0,void**,64);if(z)z=(u8*)z+12;else z=lbl_8056FC10;}
l3=v2;c3=z;k3=v1;b3=y;j3=v0;a3=x;i3=v4;f3=fv;fn_800947C8(r,0x10041000,(s32*)&f3,&i3,(s32*)&a3,&j3,(s32*)&b3,&k3,(s32*)&c3,&l3);break;
}
M2C_FIELD(arg0,s32*,0x2c0)++;
case 6:if(M2C_FIELD(r,u32*,4)&0x80000000)break;
value=M2C_FIELD(r,s32*,0x80);
fn_80094348(p,0x10021003);M2C_FIELD(q,u32*,4)&=~0x8000;
fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}
#pragma opt_common_subs reset

void fn_8020AC54(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    M2C_UNK fn_801D4B58(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK fn_801D48D8(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern f32 lbl_80574948;
    extern f32 lbl_80574958;
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant t;
    Variant v;
    s32 r;
    s32 q;
    s32 p;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = fn_80095D1C(0x1002);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x1005);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 1);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 1:
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) > 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 3:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = lbl_80574948;
        f = x;
        n = 1;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        M2C_FIELD(q, u32 *, 4) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 4:
        flags = M2C_FIELD(q, u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && M2C_FIELD(q, f32 *, 0x94) * M2C_FIELD(q, f32 *, 0x98) >= lbl_80574958) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 5:
        if (M2C_FIELD(arg0, s32 *, 0x24) != 2) str = lbl_8056ED60;
        else {
            str = M2C_FIELD(arg0, void **, 0x18);
            if (str) str = (u8 *)str + 0xC;
            else str = lbl_8056FC10;
        }
        fn_801D4B58(p, M2C_FIELD(arg0, void **, 0x294), str, str, str, str, str);
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) ta = (f32)M2C_FIELD(arg0, s32 *, 0x28);
        else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) ta = M2C_FIELD(arg0, f32 *, 0x28);
        else ta = lbl_80574948;
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0x50));
        td = VariantInt((Variant *)((u8 *)arg0 + 0x64));
        te = VariantInt((Variant *)((u8 *)arg0 + 0x78));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        fn_800945D0(p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 6:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            fn_80094348(r, 0x10021003);
            M2C_FIELD(q, u32 *, 4) &= ~0x8000;
            value = M2C_FIELD(p, s32 *, 0x80);
            fn_80094348(p, 2);
            fn_801D48D8(p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        }
        break;
    }
}

void fn_8020B080(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    M2C_UNK fn_801D4B58(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK fn_801D48D8(s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern f32 lbl_80574948;
    extern f32 lbl_80574958;
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant t;
    Variant v;
    s32 r;
    s32 q;
    s32 p;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str, *str2, *str3, *str4, *str5;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = fn_80095D1C(0x1002);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x1005);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 1);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 1:
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) > 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 3:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = lbl_80574948;
        f = x;
        n = 1;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        M2C_FIELD(q, u32 *, 4) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 4:
        flags = M2C_FIELD(q, u32 *, 4);
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && M2C_FIELD(q, f32 *, 0x94) * M2C_FIELD(q, f32 *, 0x98) >= lbl_80574958) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 5:
        if (M2C_FIELD(arg0, s32 *, 0x24) != 2) str = lbl_8056ED60;
        else {
            str = M2C_FIELD(arg0, void **, 0x18);
            if (str) str = (u8 *)str + 0xC;
            else str = lbl_8056FC10;
        }
        if (M2C_FIELD(arg0,s32*,56) != 2) str2=lbl_8056ED60;
else {str2=M2C_FIELD(arg0,void**,44);if(str2) str2=(u8*)str2+12;else str2=lbl_8056FC10;}
if (M2C_FIELD(arg0,s32*,76) != 2) str3=lbl_8056ED60;
else {str3=M2C_FIELD(arg0,void**,64);if(str3) str3=(u8*)str3+12;else str3=lbl_8056FC10;}
if (M2C_FIELD(arg0,s32*,96) != 2) str4=lbl_8056ED60;
else {str4=M2C_FIELD(arg0,void**,84);if(str4) str4=(u8*)str4+12;else str4=lbl_8056FC10;}
if (M2C_FIELD(arg0,s32*,116) != 2) str5=lbl_8056ED60;
else {str5=M2C_FIELD(arg0,void**,104);if(str5) str5=(u8*)str5+12;else str5=lbl_8056FC10;}
fn_801D4B58(p, M2C_FIELD(arg0, void **, 0x294), str, str2, str3, str4, str5);
        if (M2C_FIELD(arg0, s32 *, 0x88) == 0) ta = (f32)M2C_FIELD(arg0, s32 *, 0x78);
        else if (M2C_FIELD(arg0, s32 *, 0x88) == 1) ta = M2C_FIELD(arg0, f32 *, 0x78);
        else ta = lbl_80574948;
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x8C));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0xA0));
        td = VariantInt((Variant *)((u8 *)arg0 + 0xB4));
        te = VariantInt((Variant *)((u8 *)arg0 + 0xC8));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        fn_800945D0(p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 6:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            fn_80094348(r, 0x10021003);
            M2C_FIELD(q, u32 *, 4) &= ~0x8000;
            value = M2C_FIELD(p, s32 *, 0x80);
            fn_80094348(p, 2);
            fn_801D48D8(p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        }
        break;
    }
}

void fn_8020B54C(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D4810(s32, s32, s32, f32, f32);
    extern f32 lbl_80574948;
    Variant v;
    f32 a, b;
    s32 p;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x1005);
    if (M2C_FIELD(arg0,s32 *,0x10) <= 2) {
        if (M2C_FIELD(arg0,s32 *,0x24) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,s32 *,0x24) == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = lbl_80574948;
        if (M2C_FIELD(arg0,s32 *,0x38) == 0) b = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38) == 1) b = M2C_FIELD(arg0,f32 *,0x28);
        else b = lbl_80574948;
        fn_801D4810(p, 0, 0x10, a, b);
    } else {
        if (M2C_FIELD(arg0,s32 *,0x24) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,s32 *,0x24) == 1) a = M2C_FIELD(arg0,f32 *,0x14);
        else a = lbl_80574948;
        if (M2C_FIELD(arg0,s32 *,0x38) == 0) b = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38) == 1) b = M2C_FIELD(arg0,f32 *,0x28);
        else b = lbl_80574948;
        fn_801D4810(p, 1, VariantInt((Variant *)((u8 *)arg0 + 0x3C)), a, b);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020B724(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D4910(s32, s32, f32, f32, f32, f32, f32, f32);
    extern f32 lbl_80574948;
    Variant v;
    s32 h;
    s32 n;
    f32 a, b, c, d, e, f;
    void *obj;
    s32 count;
    h = fn_80095D1C(0x1005);
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) n = M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) n = (s32)M2C_FIELD(arg0,f32 *,0x14);
    else n = 0;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) a = M2C_FIELD(arg0,f32 *,0x28);
    else a = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x4C) == 0) b = (f32)M2C_FIELD(arg0,s32 *,0x3C);
    else if (M2C_FIELD(arg0,s32 *,0x4C) == 1) b = M2C_FIELD(arg0,f32 *,0x3C);
    else b = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x60) == 0) c = (f32)M2C_FIELD(arg0,s32 *,0x50);
    else if (M2C_FIELD(arg0,s32 *,0x60) == 1) c = M2C_FIELD(arg0,f32 *,0x50);
    else c = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x74) == 0) d = (f32)M2C_FIELD(arg0,s32 *,0x64);
    else if (M2C_FIELD(arg0,s32 *,0x74) == 1) d = M2C_FIELD(arg0,f32 *,0x64);
    else d = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x88) == 0) e = (f32)M2C_FIELD(arg0,s32 *,0x78);
    else if (M2C_FIELD(arg0,s32 *,0x88) == 1) e = M2C_FIELD(arg0,f32 *,0x78);
    else e = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x9C) == 0) f = (f32)M2C_FIELD(arg0,s32 *,0x8C);
    else if (M2C_FIELD(arg0,s32 *,0x9C) == 1) f = M2C_FIELD(arg0,f32 *,0x8C);
    else f = lbl_80574948;
    fn_801D4910(h, n, a, b, c, d, e, f);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

#pragma push
#pragma opt_common_subs off
void fn_8020B954(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);
extern f32 lbl_80574948,lbl_80574958;
extern u32 lbl_8056ED60[2];extern void *lbl_8056FC10;
Variant t,b;
s32 n;f32 f,converted;
s32 z1;void *a1;
s32 z2;void *a2,*b2;
s32 z3;void *a3,*b3,*c3;
void *x,*y,*z,*obj;
s32 count,ok,num,p,q,r,value;
p=fn_80095D1C(0x1002);
q=fn_80095D1C(0x1000);
r=fn_80095D1C(0x1007);
switch(M2C_FIELD(arg0,s32*,0x2c0)){
case 0:fn_80094348(r,1);M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:if(M2C_FIELD(r,u32*,4)&0x80000000)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 2:if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1c)>0)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=lbl_80574948;
f=converted;
n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
M2C_FIELD(q,u32*,4)|=0x8000;M2C_FIELD(arg0,s32*,0x2c0)++;
case 4:if(M2C_FIELD(q,u32*,4)&0x80000000)break;
ok=0;if(M2C_FIELD(q,u32*,4)&0x40){if(M2C_FIELD(q,f32*,0x94)*M2C_FIELD(q,f32*,0x98)>=lbl_80574958)ok=1;}if(!ok)break;
M2C_FIELD(arg0,s32*,0x2c0)++;
case 5:num=0;if(M2C_FIELD(arg0,s32*,0x24)==2)num=1;if(M2C_FIELD(arg0,s32*,0x38)==2)num++;if(M2C_FIELD(arg0,s32*,0x4c)==2)num++;
switch(num){
case 1:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}a1=x;z1=0;fn_8009442C(r,0x10071000,&z1,(s32*)&a1);break;
case 2:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,56)!=2) y=lbl_8056ED60; else {y=M2C_FIELD(arg0,void**,44);if(y)y=(u8*)y+12;else y=lbl_8056FC10;}b2=y;a2=x;z2=0;fn_800944BC(r,0x10071000,&z2,(s32*)&a2,(s32*)&b2);break;
case 3:if(M2C_FIELD(arg0,s32*,36)!=2) x=lbl_8056ED60; else {x=M2C_FIELD(arg0,void**,24);if(x)x=(u8*)x+12;else x=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,56)!=2) y=lbl_8056ED60; else {y=M2C_FIELD(arg0,void**,44);if(y)y=(u8*)y+12;else y=lbl_8056FC10;}if(M2C_FIELD(arg0,s32*,76)!=2) z=lbl_8056ED60; else {z=M2C_FIELD(arg0,void**,64);if(z)z=(u8*)z+12;else z=lbl_8056FC10;}c3=z;b3=y;a3=x;z3=0;fn_80094540(r,0x10071000,&z3,(s32*)&a3,(s32*)&b3,(s32*)&c3);break;
}
M2C_FIELD(arg0,s32*,0x2c0)++;
case 6:if(M2C_FIELD(r,u32*,4)&0x80000000)break;
fn_80094348(p,0x10021003);M2C_FIELD(q,u32*,4)&=~0x8000;
value=M2C_FIELD(r,s32*,0x80);fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

#pragma push
void fn_8020BDC8(void *arg0){
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK fn_800947C8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);
extern f32 lbl_80574948,lbl_80574958;
extern u32 lbl_8056ED60[2];extern void *lbl_8056FC10;
Variant t,b,u,c;
s32 n; f32 f;
void *a1,*b1; s32 i1; f32 f1,f2,f3,f4,f5;
s32 n2; f32 f6;
f32 f7;void *a2,*b2,*c2;
struct {void *value;} first,second,third;
void *obj;
f32 v1,v2,v3,v4,v5,converted;
s32 count,ok,num,value;
if(M2C_FIELD(arg0,s32*,0x10)>0){
s32 p,q,r;
p=fn_80095D1C(0x1002);q=fn_80095D1C(0x1000);r=fn_80095D1C(0x100c);
switch(M2C_FIELD(arg0,s32*,0x2c0)){
case 0:fn_80094348(r,1);M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:if(M2C_FIELD(r,u32*,4)&0x80000000)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 2:if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1c)>0)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 3:t=fn_800A6B68(2,1);
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=lbl_80574948;
f=converted;n=1;fn_8009442C(q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=t.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
M2C_FIELD(q,u32*,4)|=0x8000;M2C_FIELD(arg0,s32*,0x2c0)++;
case 4:if(M2C_FIELD(q,u32*,4)&0x80000000)break;
ok=0;if(M2C_FIELD(q,u32*,4)&0x40){if(M2C_FIELD(q,f32*,0x94)*M2C_FIELD(q,f32*,0x98)>=lbl_80574958)ok=1;}if(ok==0)break;
M2C_FIELD(arg0,s32*,0x2c0)++;
case 5:
if(M2C_FIELD(arg0,s32*,36)!=2)first.value=lbl_8056ED60;else {first.value=M2C_FIELD(arg0,void**,24);if(first.value)first.value=(u8*)first.value+12;else first.value=lbl_8056FC10;}
if(M2C_FIELD(arg0,s32*,56)!=2)obj=lbl_8056ED60;else {obj=M2C_FIELD(arg0,void**,44);if(obj)obj=(u8*)obj+12;else obj=lbl_8056FC10;}
count=VariantInt((Variant*)((u8*)arg0+0x3c));
if(M2C_FIELD(arg0,s32*,96)==0) v1=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)v1=M2C_FIELD(arg0,f32*,80);else v1=lbl_80574948;
if(M2C_FIELD(arg0,s32*,116)==0) v2=(f32)M2C_FIELD(arg0,s32*,100);else if(M2C_FIELD(arg0,s32*,116)==1)v2=M2C_FIELD(arg0,f32*,100);else v2=lbl_80574948;
if(M2C_FIELD(arg0,s32*,136)==0) v3=(f32)M2C_FIELD(arg0,s32*,120);else if(M2C_FIELD(arg0,s32*,136)==1)v3=M2C_FIELD(arg0,f32*,120);else v3=lbl_80574948;
if(M2C_FIELD(arg0,s32*,156)==0) v4=(f32)M2C_FIELD(arg0,s32*,140);else if(M2C_FIELD(arg0,s32*,156)==1)v4=M2C_FIELD(arg0,f32*,140);else v4=lbl_80574948;
if(M2C_FIELD(arg0,s32*,176)==0) v5=(f32)M2C_FIELD(arg0,s32*,160);else if(M2C_FIELD(arg0,s32*,176)==1)v5=M2C_FIELD(arg0,f32*,160);else v5=lbl_80574948;
f5=v5;f4=v4;f3=v3;f2=v2;f1=v1;i1=count;b1=obj;a1=first.value;fn_800947C8(r,0x100c1000,(s32*)&a1,(s32*)&b1,&i1,(s32*)&f1,(s32*)&f2,(s32*)&f3,(s32*)&f4,(s32*)&f5);
M2C_FIELD(arg0,s32*,0x2c0)++;
case 6:if(M2C_FIELD(r,u32*,4)&0x80000000)break;
fn_80094348(p,0x10021003);M2C_FIELD(q,u32*,4)&=~0x8000;
value=M2C_FIELD(r,s32*,0x80);fn_80094348(r,2);
b.obj=0;b.value.i=value;b.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&b);if(&b.obj!=NULL){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}else{
s32 p,q,r;
p=fn_80095D1C(0x1002);q=fn_80095D1C(0x1000);r=fn_80095D1C(0x1008);
switch(M2C_FIELD(arg0,s32*,0x2c0)){
case 0:fn_80094348(r,1);M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:if(M2C_FIELD(r,u32*,4)&0x80000000)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 2:if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1c)>0)break;M2C_FIELD(arg0,s32*,0x2c0)++;
case 3:u=fn_800A6B68(2,1);
if(u.type==0)converted=(f32)u.value.i;else if(u.type==1)converted=u.value.f;else converted=lbl_80574948;
f6=converted;n2=1;fn_8009442C(q,0x10001001,&n2,(s32*)&f6);
if(&u.obj!=NULL){obj=u.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
M2C_FIELD(q,u32*,4)|=0x8000;M2C_FIELD(arg0,s32*,0x2c0)++;
case 4:if(M2C_FIELD(q,u32*,4)&0x80000000)break;
ok=0;if(M2C_FIELD(q,u32*,4)&0x40){if(M2C_FIELD(q,f32*,0x94)*M2C_FIELD(q,f32*,0x98)>=lbl_80574958)ok=1;}if(ok==0)break;
M2C_FIELD(arg0,s32*,0x2c0)++;
case 5:
if(M2C_FIELD(arg0,s32*,36)==0) converted=(f32)M2C_FIELD(arg0,s32*,20);else if(M2C_FIELD(arg0,s32*,36)==1)converted=M2C_FIELD(arg0,f32*,20);else converted=lbl_80574948;
if(M2C_FIELD(arg0,s32*,56)!=2)first.value=lbl_8056ED60;else {first.value=M2C_FIELD(arg0,void**,44);if(first.value)first.value=(u8*)first.value+12;else first.value=lbl_8056FC10;}
if(M2C_FIELD(arg0,s32*,76)!=2)second.value=lbl_8056ED60;else {second.value=M2C_FIELD(arg0,void**,64);if(second.value)second.value=(u8*)second.value+12;else second.value=lbl_8056FC10;}
if(M2C_FIELD(arg0,s32*,96)!=2)third.value=lbl_8056ED60;else {third.value=M2C_FIELD(arg0,void**,84);if(third.value)third.value=(u8*)third.value+12;else third.value=lbl_8056FC10;}
c2=third.value;b2=second.value;a2=first.value;f7=converted;fn_80094540(r,0x10081000,(s32*)&f7,(s32*)&a2,(s32*)&b2,(s32*)&c2);
M2C_FIELD(arg0,s32*,0x2c0)++;
case 6:if(M2C_FIELD(r,u32*,4)&0x80000000)break;
fn_80094348(p,0x10021003);M2C_FIELD(q,u32*,4)&=~0x8000;
value=M2C_FIELD(r,s32*,0x80);fn_80094348(r,2);
c.obj=0;c.value.i=value;c.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;fn_8009AE54((s32)arg0+0x29c,&c);if(&c.obj!=NULL){obj=c.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}}
#pragma pop

#pragma pop
void fn_8020C5A4(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_800943B0(s32,s32,s32 *);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern f32 lbl_80574948;
Variant v;
f32 value;
f32 x;
s32 p;
void *obj;
s32 count;
p=fn_80095D1C(0x1006);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0: fn_80094348(p,1); M2C_FIELD(arg0,s32*,0x2C0)++;
case 1: if(M2C_FIELD(p,u32*,4)&0x80000000) break;
M2C_FIELD(arg0,s32*,0x2C0)++;
case 2: if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0) break;
M2C_FIELD(arg0,s32*,0x2C0)++;
case 3:
if(M2C_FIELD(arg0,s32*,0x24)==0) x=(f32)M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) x=M2C_FIELD(arg0,f32*,0x14);
else x=lbl_80574948;
value=x;
fn_800943B0(p,0x10061000,(s32*)&value);
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
break;
}
}

extern char lbl_803C962C[];
void fn_8020C704(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801DF5B0(void);
    s32 fn_80098FE8(s32, s32);
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 result;

    fn_80095D1C(0x1006);
    if (fn_801DF5B0() == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        result = fn_80098FE8(M2C_FIELD(arg0, s32 *, 0x294) + 0x630, value);
        if (result < 0) {
            fn_80379EB8(lbl_803C962C);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x628) = result;
        }
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020C7F8(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801DF5C4(s32, s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1006);
    if (M2C_FIELD(param, u32 *, 4) & 0x80000000) {
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        fn_801DF5C4(param, value);
        return;
    }
    fn_80094348(param, 2);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020C8CC(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
Variant v;
void *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,te,tf;
s32 p=fn_80095D1C(0x1002);
switch(M2C_FIELD(arg0,s32*,0x2C0)) {
case 0:
if(M2C_FIELD(arg0,s32*,0x10)<5) {
obj=M2C_FIELD(arg0,void**,104);
M2C_FIELD(arg0,s32*,100)=0;
M2C_FIELD(arg0,s32*,116)=0;
if(obj) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0); }
M2C_FIELD(arg0,void**,104)=NULL;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
obj=M2C_FIELD(arg0,void**,124);
M2C_FIELD(arg0,s32*,120)=0;
M2C_FIELD(arg0,s32*,136)=0;
if(obj) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0); }
M2C_FIELD(arg0,void**,124)=NULL;
}
ta=VariantInt((Variant*)((u8*)arg0+20));
tb=VariantInt((Variant*)((u8*)arg0+40));
tc=VariantInt((Variant*)((u8*)arg0+60));
td=VariantInt((Variant*)((u8*)arg0+80));
te=VariantInt((Variant*)((u8*)arg0+100));
tf=VariantInt((Variant*)((u8*)arg0+120));
f=tf;e=te;d=td;c=tc;b=tb;a=ta;
fn_8009466C(p,0x10021002,&a,&b,&c,&d,&e,&f);
M2C_FIELD(arg0,s32*,0x2C0)++;
break;
case 1:
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0)fn_8037D0E8(obj,0);}
}
}
break;
}
}

void fn_8020CB90(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801FCCD0(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_801FCCD0(fn_80095D1C(0x100A));
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020CC18(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_801FCCDC(s32,s16,s16);
M2C_UNK fn_801FCD78(s32,s16);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_8009AE54(s32,Variant *);
Variant v;
void *obj;
s32 p,a,b,c,d,count,type,t;
p=fn_80095D1C(0x100A);
type=M2C_FIELD(arg0,s32*,0x38);
if (type == 0) b = M2C_FIELD(arg0,s32*,0x28); else if (type == 1) b = (s32)M2C_FIELD(arg0,f32*,0x28); else b = 0;
if(b>0) {
t=M2C_FIELD(arg0,s32*,0x24);
if (t == 0) a = M2C_FIELD(arg0,s32*,0x14); else if (t == 1) a = (s32)M2C_FIELD(arg0,f32*,0x14); else a = 0;
if (type == 0) c = M2C_FIELD(arg0,s32*,0x28); else if (type == 1) c = (s32)M2C_FIELD(arg0,f32*,0x28); else c = 0;
fn_801FCCDC(p,(s16)a,(s16)c);
} else {
t=M2C_FIELD(arg0,s32*,0x24);
if (t == 0) a = M2C_FIELD(arg0,s32*,0x14); else if (t == 1) a = (s32)M2C_FIELD(arg0,f32*,0x14); else a = 0;
fn_801FCD78(p,(s16)a);
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8020CD88(void *arg0) {
    s32 fn_80095D1C(s32);
    extern f32 lbl_80574948;
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x100A);
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = lbl_80574948;
    M2C_FIELD(p,f32 *,0x98) = x;
    M2C_FIELD(p,f32 *,0x9C) = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020CE9C(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_8000ED4C(const char *, ...);
extern char lbl_803C962C[];
Variant a; Variant b; f32 values[2]; void *obj; s32 count; s32 p; u32 index; f32 value;
p=fn_80095D1C(0x100A);
if(M2C_FIELD(arg0,s32*,0x24)==0) index=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) index=(s32)M2C_FIELD(arg0,f32*,0x14);
else index=0;
if(index>1) {
fn_8000ED4C(lbl_803C962C+0x17);
a.obj=NULL; a.value.i=-1; a.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
values[0]=M2C_FIELD(p,f32*,0xA0); values[1]=M2C_FIELD(p,f32*,0xA4);
value=values[index]; b.obj=NULL; b.value.f=value; b.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

void fn_8020CFEC(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801FCE08(s32, s16, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;
    s32 type2;

    p = fn_80095D1C(0x100A);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (type2 == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type2 == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801FCE08(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020D0E0(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801FCE64(s32, s16);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100A);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_801FCE64(param, (s16) value);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020D1A0(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801FCEDC(f32, f32, f32, f32);
    extern f32 lbl_80574948;
    Variant v;
    f32 a, b, c, d;
    void *obj;
    s32 count;
    fn_80095D1C(0x100A);
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) a = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) a = M2C_FIELD(arg0,f32 *,0x14);
    else a = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) b = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) b = M2C_FIELD(arg0,f32 *,0x28);
    else b = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x4C) == 0) c = (f32)M2C_FIELD(arg0,s32 *,0x3C);
    else if (M2C_FIELD(arg0,s32 *,0x4C) == 1) c = M2C_FIELD(arg0,f32 *,0x3C);
    else c = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x60) == 0) d = (f32)M2C_FIELD(arg0,s32 *,0x50);
    else if (M2C_FIELD(arg0,s32 *,0x60) == 1) d = M2C_FIELD(arg0,f32 *,0x50);
    else d = lbl_80574948;
    fn_801FCEDC(a, b, c, d);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020D324(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    Variant fn_800A6B68(s32, s32);
    extern f32 lbl_80574948;
    Variant t;
    Variant v;
    s32 p;
    s32 q;
    s32 n;
    f32 f;
    f32 x;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x100A);
    q = fn_80095D1C(0x1000);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = lbl_80574948;
        f = x;
        n = 0;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj,s32 *,8) - 1;
                M2C_FIELD(obj,s32 *,8) = count;
                if (count == 0) fn_8037D0E8(obj,0);
            }
        }
        fn_80094348(p, 1);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 1:
        if ((M2C_FIELD(q, u32 *, 4) & 0x80000000) || (M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            break;
        }
        fn_80094348(p, 0x100A1000);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 2:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.value.i = M2C_FIELD(p, s32 *, 0x80);
            v.obj = NULL;
            v.type = 0;
            M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
            fn_8009AE54((s32)arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj,s32 *,8) - 1;
                    M2C_FIELD(obj,s32 *,8) = count;
                    if (count == 0) fn_8037D0E8(obj,0);
                }
            }
        }
        break;
    }
}

void fn_8020D4E8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x100A);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 2);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
void fn_8020D5B0(void *arg0){
s32 fn_80095D1C(s32);M2C_UNK fn_80094348(s32,s32);M2C_UNK fn_800943B0(s32,s32,s32*);M2C_UNK fn_8009442C(s32,s32,s32*,s32*);M2C_UNK fn_800944BC(s32,s32,s32*,s32*,s32*);M2C_UNK fn_80094540(s32,s32,s32*,s32*,s32*,s32*);
Variant fn_800A6B68(s32,s32);s32 fn_800C136C(void);M2C_UNK fn_800C1188(s32,s32);
extern f32 lbl_80574948;
Variant t,v;
s32 a,b,c,d,e;f32 f;s32 g;f32 k;s32 h;
f32 l,m,n,o,p0,p1,p2,p3,p4,p5;
f32 x,y,z,w,tmp;void *obj;s32 count;
s32 r,q,p,base,mode;
r=fn_80095D1C(0x1009);q=fn_80095D1C(0x11A);p=fn_80095D1C(0x105);base=fn_80095D1C(0x1000);
mode=M2C_FIELD(arg0,s32*,0x2C0);
if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;goto end;
stage0:
if(M2C_FIELD(arg0,s32*,0x10)<2)VariantClear09AF4((Variant*)((u8*)arg0+0x28));
a=VariantInt((Variant*)((u8*)arg0+0x14));fn_800943B0(r,0x10091004,&a);
c=12;b=1;fn_8009442C(q,0x11A1000,&b,&c);
d=-1;fn_800943B0(p,0x1051004,&d);M2C_FIELD(arg0,s32*,0x2C0)++;
stage1:
if(M2C_FIELD(r,u32*,4)&0x80000000)goto end;if(M2C_FIELD(q,u32*,4)&0x80000000)goto end;if(M2C_FIELD(p,u32*,4)&0x80000000)goto end;
if(VariantInt((Variant*)((u8*)arg0+0x28)))M2C_FIELD(r,u32*,4)|=0x800;else M2C_FIELD(r,u32*,4)&=~0x800;
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x1C)>0)goto end;
t=fn_800A6B68(2,1);
if(t.type==0)tmp=(f32)t.value.i;else if(t.type==1)tmp=t.value.f;else tmp=lbl_80574948;
f=tmp;e=0;fn_8009442C(base,0x10001001,&e,(s32*)&f);if((s32)&t.obj!=0){obj=t.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}M2C_FIELD(arg0,s32*,0x2C0)++;
stage2:
if(M2C_FIELD(base,u32*,4)&0x80000000)goto end;
g=1;fn_800943B0(p,0x1051006,&g);M2C_FIELD(arg0,s32*,0x2C0)++;goto end;
stage3:
if(M2C_FIELD(p,u32*,4)&0x80000000)goto end;
fn_800C1188(fn_800C136C(),1);M2C_FIELD(arg0,s32*,0x2C0)++;goto end;
stage4:
k=lbl_80574948;fn_800943B0(p,0x1051002,(s32*)&k);fn_80094348(p,0x1051005);
h=0;fn_800943B0(p,0x1051006,&h);
mode=M2C_FIELD(arg0,s32*,0x10);
if(mode<3)fn_80094348(r,0x10091002);
else if(mode<4){if(M2C_FIELD(arg0,s32*,76)==0)tmp=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)tmp=M2C_FIELD(arg0,f32*,60);else tmp=lbl_80574948;l=tmp;fn_800943B0(r,0x10091002,(s32*)&l);}
else if(mode<5){if(M2C_FIELD(arg0,s32*,76)==0)x=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)x=M2C_FIELD(arg0,f32*,60);else x=lbl_80574948;if(M2C_FIELD(arg0,s32*,96)==0)tmp=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)tmp=M2C_FIELD(arg0,f32*,80);else tmp=lbl_80574948;n=tmp;m=x;fn_8009442C(r,0x10091002,(s32*)&m,(s32*)&n);}
else if(mode<6){if(M2C_FIELD(arg0,s32*,76)==0)x=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)x=M2C_FIELD(arg0,f32*,60);else x=lbl_80574948;if(M2C_FIELD(arg0,s32*,96)==0)y=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)y=M2C_FIELD(arg0,f32*,80);else y=lbl_80574948;if(M2C_FIELD(arg0,s32*,116)==0)tmp=(f32)M2C_FIELD(arg0,s32*,100);else if(M2C_FIELD(arg0,s32*,116)==1)tmp=M2C_FIELD(arg0,f32*,100);else tmp=lbl_80574948;p1=tmp;p0=y;o=x;fn_800944BC(r,0x10091002,(s32*)&o,(s32*)&p0,(s32*)&p1);}
else{if(M2C_FIELD(arg0,s32*,76)==0)x=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)x=M2C_FIELD(arg0,f32*,60);else x=lbl_80574948;if(M2C_FIELD(arg0,s32*,96)==0)y=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)y=M2C_FIELD(arg0,f32*,80);else y=lbl_80574948;if(M2C_FIELD(arg0,s32*,116)==0)z=(f32)M2C_FIELD(arg0,s32*,100);else if(M2C_FIELD(arg0,s32*,116)==1)z=M2C_FIELD(arg0,f32*,100);else z=lbl_80574948;if(M2C_FIELD(arg0,s32*,136)==0)w=(f32)M2C_FIELD(arg0,s32*,120);else if(M2C_FIELD(arg0,s32*,136)==1)w=M2C_FIELD(arg0,f32*,120);else w=lbl_80574948;p5=w;p4=z;p3=y;p2=x;fn_80094540(r,0x10091002,(s32*)&p2,(s32*)&p3,(s32*)&p4,(s32*)&p5);}
fn_80094348(q,0x11A1001);M2C_FIELD(arg0,s32*,0x2C0)++;
stage5:
if(M2C_FIELD(q,u32*,4)&0x80000000)goto end;
v.obj=0;v.value.i=0;v.type=0;M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);if((s32)&v.obj!=0){obj=v.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
end:;
}
#pragma pop

void fn_8020DCB4(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
Variant fn_800A6B68(s32,s32);
s32 fn_800C136C(void);
M2C_UNK fn_800C1188(s32,s32);
Variant a;
Variant b;
s32 zero;
f32 value;
f32 temp;
s32 p,q;
p=fn_80095D1C(0x1009);
fn_80095D1C(0x100D);
q=fn_80095D1C(0x1000);
switch(M2C_FIELD(arg0,s32 *,0x2C0)) {
case 0:
a=fn_800A6B68(2,1);
if(a.type==0) temp=(f32)a.value.i;
else if(a.type==1) temp=a.value.f;
else temp=0.0f;
value=temp;
zero=0;
fn_8009442C(q,0x10001001,&zero,(s32 *)&value);
if (&a.obj != NULL) { void *obj=a.obj; if(obj) { s32 count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(!count) fn_8037D0E8(obj,0); } }
M2C_FIELD(arg0,s32 *,0x2C0)++;
case 1:
if(!(M2C_FIELD(q,u32 *,4)&0x80000000)) {
fn_800C1188(fn_800C136C(),1);
M2C_FIELD(arg0,s32 *,0x2C0)++;
}
break;
case 2:
fn_80094348(p,2);
b.obj=NULL; b.value.i=0; b.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { void *obj=b.obj; if(obj) { s32 count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(!count) fn_8037D0E8(obj,0); } }
break;
}
}

void fn_8020DE64(void *arg0) {
s32 fn_80095D1C(s32);s32 fn_8007F8AC(s32,s32);
M2C_UNK fn_800945D0(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009466C(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
extern f32 lbl_80574948;
Variant a,b;
s32 n1;f32 x1,y1,z1,w1;
s32 n2;f32 x2,y2,z2,w2;s32 flags;
s32 manager,other,n,found,mode;
f32 x,y,z,w;
void *obj;
manager=fn_80095D1C(0x1009);other=fn_80095D1C(0x105);
if(M2C_FIELD(arg0,s32*,0x24)==0)n=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
found=fn_8007F8AC(other,n);
switch(M2C_FIELD(arg0,s32*,0x2c0)) {
case 0:
if(!found) {
a.obj=0;a.value.i=0;a.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((s32)arg0+0x29c,&a);
if(&a.obj!=0){obj=a.obj;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}break;
}
if(M2C_FIELD(arg0,s32*,0x10)<6) {
if(M2C_FIELD(arg0,s32*,0x24)==0)n=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
if(M2C_FIELD(arg0,s32*,56)==0)x=(f32)M2C_FIELD(arg0,s32*,40);else if(M2C_FIELD(arg0,s32*,56)==1)x=M2C_FIELD(arg0,f32*,40);else x=lbl_80574948;
if(M2C_FIELD(arg0,s32*,76)==0)y=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)y=M2C_FIELD(arg0,f32*,60);else y=lbl_80574948;
if(M2C_FIELD(arg0,s32*,96)==0)z=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)z=M2C_FIELD(arg0,f32*,80);else z=lbl_80574948;
if(M2C_FIELD(arg0,s32*,116)==0)w=(f32)M2C_FIELD(arg0,s32*,100);else if(M2C_FIELD(arg0,s32*,116)==1)w=M2C_FIELD(arg0,f32*,100);else w=lbl_80574948;

w1=w;z1=z;y1=y;x1=x;n1=n;
fn_800945D0(manager,0x10091001,(f32*)&n1,(s32*)&x1,(s32*)&y1,(s32*)&z1,(s32*)&w1);
} else {
if(M2C_FIELD(arg0,s32*,0x88)==0)n=M2C_FIELD(arg0,s32*,0x78);
else if(M2C_FIELD(arg0,s32*,0x88)==1)n=(s32)M2C_FIELD(arg0,f32*,0x78);
else n=0;
mode=0x40;if(n==0)mode=0xf0;
if(M2C_FIELD(arg0,s32*,0x24)==0)n=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1)n=(s32)M2C_FIELD(arg0,f32*,0x14);
else n=0;
if(M2C_FIELD(arg0,s32*,56)==0)x=(f32)M2C_FIELD(arg0,s32*,40);else if(M2C_FIELD(arg0,s32*,56)==1)x=M2C_FIELD(arg0,f32*,40);else x=lbl_80574948;
if(M2C_FIELD(arg0,s32*,76)==0)y=(f32)M2C_FIELD(arg0,s32*,60);else if(M2C_FIELD(arg0,s32*,76)==1)y=M2C_FIELD(arg0,f32*,60);else y=lbl_80574948;
if(M2C_FIELD(arg0,s32*,96)==0)z=(f32)M2C_FIELD(arg0,s32*,80);else if(M2C_FIELD(arg0,s32*,96)==1)z=M2C_FIELD(arg0,f32*,80);else z=lbl_80574948;
if(M2C_FIELD(arg0,s32*,116)==0)w=(f32)M2C_FIELD(arg0,s32*,100);else if(M2C_FIELD(arg0,s32*,116)==1)w=M2C_FIELD(arg0,f32*,100);else w=lbl_80574948;

flags=mode;w2=w;z2=z;y2=y;x2=x;n2=n;
fn_8009466C(manager,0x10091001,&n2,(s32*)&x2,(s32*)&y2,(s32*)&z2,(s32*)&w2,&flags);
}
M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:
if(!(M2C_FIELD(manager,u32*,4)&0x80000000)){
b.obj=0;b.value.i=0;b.type=0;M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((s32)arg0+0x29c,&b);
if(&b.obj!=0){obj=b.obj;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
}break;
}
}

#pragma opt_propagation off
void fn_8020E2E4(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009466C(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern char lbl_803C962C[];
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    extern f32 lbl_8057495C;
    extern f32 lbl_80574948;
    Variant v;
    s32 zero;
    void *str;
    s32 a;
    f32 b;
    s32 c;
    s32 d;
    s32 e;
    void *f;
    s32 p1009;
    s32 p1000;
    void *obj;
    s32 count;
    union {const char *name; s32 value;} arg;
    u32 flag;
    s32 len;
    void *ret;
    void *p;
    f32 fb;
    s32 ic;

    p1000 = fn_80095D1C(0x1000);
    p1009 = fn_80095D1C(0x1009);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        zero = 0;
        fn_800943B0(p1000, 0x10001001, &zero);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (M2C_FIELD(p1000, u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(arg0, s32 *, 0x10) < 2) {
            obj = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(arg0, f32 *, 0x28) = lbl_8057495C;
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) < 3) {
            obj = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); }
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) < 4) {
            arg.name = lbl_803C962C + 0x21;
            flag = arg.name != 0;
            if (flag) flag = *(s8 *)arg.name != 0;
            if (flag) {
                len = strlen(arg.name);
                if (!arg.name || len <= 0) ret = 0;
                else ret = (void *)fn_803ACD98(&str, arg.name, len, 0);
            } else ret = 0;
            str = ret;
            obj = M2C_FIELD(arg0, void **, 0x54);
            if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); }
            obj = str;
            if (obj) M2C_FIELD(obj, s32 *, 8)++;
            M2C_FIELD(arg0, void **, 0x54) = obj;
            M2C_FIELD(arg0, s32 *, 0x58) = 0;
            M2C_FIELD(arg0, s32 *, 0x5C) = 0;
            M2C_FIELD(arg0, s32 *, 0x60) = 2;
            obj = str;
            if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); }
        }
        arg.value = VariantInt((Variant *)((u8 *)arg0 + 0x14));
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) fb = M2C_FIELD(arg0, s32 *, 0x28);
        else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) fb = M2C_FIELD(arg0, f32 *, 0x28);
        else fb = lbl_80574948;
        ic = VariantInt((Variant *)((u8 *)arg0 + 0x3C));
        if (M2C_FIELD(arg0, s32 *, 0x60) != 2) p = lbl_8056ED60;
        else {
            p = M2C_FIELD(arg0, void **, 0x54);
            if (p) p = (u8 *)p + 0xC;
            else p = lbl_8056FC10;
        }
        f = p;
        e = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x14);
        d = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x14);
        c = ic;
        b = fb;
        a = arg.value;
        fn_8009466C(p1009, 0x10091000, &a, (s32 *)&b, &c, &d, &e, (s32 *)&f);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 2:
        if (M2C_FIELD(p1009, u32 *, 4) & 0x80000000) break;
        v.value.i = M2C_FIELD(p1009, s32 *, 0x80);
        v.obj = NULL;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); }
        }
        break;
    }
}
#pragma opt_propagation reset
void fn_8020E6B0(void *arg0) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80095D1C(s32);
f32 fn_801CF128(s32,s32,s32);
M2C_UNK fn_8009AE54(s32,Variant *);
extern f32 lbl_80574948;
Variant v; void *obj; s32 p,a,b,count,type; f32 value;
p=fn_80095D1C(0x1009);
type=M2C_FIELD(arg0,s32*,0x24);
if(type==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(type==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
type=M2C_FIELD(arg0,s32*,0x38);
if(type==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(type==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
p=M2C_FIELD(p,s32*,0xC8);
if(p) value=fn_801CF128(p,a,b); else value=lbl_80574948;
v.obj=NULL; v.value.f=value; v.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8020E7B8(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_801D0C5C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_801D0C5C(fn_80095D1C(0x1009)) != 0;
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020E84C(void *arg0) {
    s32 fn_80095D1C(s32);
    f32 fn_801D0C38(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    f32 value;

    value = fn_801D0C38(fn_80095D1C(0x1009));
    v.obj = NULL;
    v.value.f = value;
    v.type = 1;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020E8D8(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x94);
    v.obj = NULL;
    v.type = 1;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020E964(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x98);
    v.obj = NULL;
    v.type = 1;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020E9F0(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.value.f = M2C_FIELD(fn_80095D1C(0x1009), f32 *, 0x9C);
    v.obj = NULL;
    v.type = 1;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020EA7C(void *arg0) {
 M2C_UNK fn_80095D1C(s32);
 M2C_UNK fn_80094348(s32,s32);
 extern f32 lbl_80574948;
 Variant v;
 s32 p;
 void *obj;
 s32 count;
 f32 a,b;
 p=fn_80095D1C(0x1009);
 switch(M2C_FIELD(arg0,s32*,0x2C0)) {
 case 0:
 fn_80094348(p,1);
 M2C_FIELD(arg0,s32*,0x2C0)++;
 case 1:
 if (!(M2C_FIELD(p,u32*,4)&0x80000000)) {
 if(M2C_FIELD(arg0,s32*,0x24)==0) a=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) a=M2C_FIELD(arg0,f32*,0x14);
 else a=lbl_80574948;
 if(M2C_FIELD(arg0,s32*,0x38)==0) b=M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) b=M2C_FIELD(arg0,f32*,0x28);
 else b=lbl_80574948;
 M2C_FIELD(p,f32*,0xDC)=a;
 M2C_FIELD(p,f32*,0xE0)=b;
 v.obj=NULL; v.value.i=0; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
 obj=v.obj;
 if(obj!=NULL) {
 count=M2C_FIELD(obj,s32*,8)-1;
 M2C_FIELD(obj,s32*,8)=count;
 if(count==0) fn_8037D0E8(obj,0);
 }
 }
 }
 }
}

void fn_8020EBD4(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    extern f32 lbl_80574948;
    Variant v;
    s32 p;
    f32 x, y;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x1009);
    switch (M2C_FIELD(arg0,s32 *,0x2C0)) {
    case 0:
        fn_80094348(p,1);
        M2C_FIELD(arg0,s32 *,0x2C0)++;
    case 1:
    if (!(M2C_FIELD(p,u32 *,4) & 0x80000000)) {
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = lbl_80574948;
    if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
    else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
    else y = lbl_80574948;
    M2C_FIELD(p,f32 *,0xE4) = x;
    M2C_FIELD(p,f32 *,0xE8) = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
    }
    break;
    }
}

void fn_8020ED2C(void *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_80094348(s32,s32);
 M2C_UNK fn_8009442C(s32,s32,s32 *,s32 *);
 Variant fn_800A6B68(s32,s32);
 extern f32 lbl_80574948;
 Variant t,v;
 s32 p,q,n;
 f32 f,x;
 s32 a,b;
 s32 av,bv;
 void *obj;
 s32 count;
 p=fn_80095D1C(0x100E);
 q=fn_80095D1C(0x1000);
 switch(M2C_FIELD(arg0,s32 *,0x2C0)) {
 case 0:
 t=fn_800A6B68(2,1);
 if(t.type==0) x=(f32)t.value.i;
 else if(t.type==1) x=t.value.f;
 else x=lbl_80574948;
 f=x;n=0;
 fn_8009442C(q,0x10001001,&n,(s32 *)&f);
 if(&t.obj!=NULL) {obj=t.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
 M2C_FIELD(arg0,s32 *,0x2C0)++;
 case 1:
 if(M2C_FIELD(q,u32 *,4)&0x80000000) break;
 av=VariantInt((Variant *)((u8 *)arg0+0x14));
 bv=VariantInt((Variant *)((u8 *)arg0+0x28));
 b=bv;a=av;
 fn_8009442C(p,0x100E1000,&a,&b);
 M2C_FIELD(arg0,s32 *,0x2C0)++;
 case 2:
 if(M2C_FIELD(p,u32 *,4)&0x80000000) break;
 if(VariantInt((Variant *)((u8 *)arg0+0x28))==0) fn_80094348(p,2);
 v.obj=NULL;v.value.i=0;v.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
 break;
 }
}

void fn_8020EF94(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_801D30B4(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = fn_80095D1C(0x100D);
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (type == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    type = M2C_FIELD(arg0, s32 *, 0x38);
    if (type == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (type == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    fn_801D30B4(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020F084(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801D3144(s32,s32,s32,s32);
    Variant v;
    void *obj;
    s32 count;
    s32 a,b,c;
    s32 p = fn_80095D1C(0x100D);
    if (M2C_FIELD(arg0,s32 *,0x10) < 3) {
        obj = M2C_FIELD(arg0,void **,0x40);
        M2C_FIELD(arg0,s32 *,0x3C) = 2;
        M2C_FIELD(arg0,s32 *,0x4C) = 0;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
        M2C_FIELD(arg0,void **,0x40) = NULL;
    }
    if(M2C_FIELD(arg0,s32*,0x24)==0) a=M2C_FIELD(arg0,s32*,0x14);
    else if(M2C_FIELD(arg0,s32*,0x24)==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
    else a=0;
    if(M2C_FIELD(arg0,s32*,0x4C)==0) b=M2C_FIELD(arg0,s32*,0x3C);
    else if(M2C_FIELD(arg0,s32*,0x4C)==1) b=(s32)M2C_FIELD(arg0,f32*,0x3C);
    else b=0;
    if(M2C_FIELD(arg0,s32*,0x38)==0) c=M2C_FIELD(arg0,s32*,0x28);
    else if(M2C_FIELD(arg0,s32*,0x38)==1) c=(s32)M2C_FIELD(arg0,f32*,0x28);
    else c=0;
    fn_801D3144(p,a,b,c);
    v.obj=NULL; v.value.i=0; v.type=0;
    M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if(&v.obj!=NULL){
        obj=v.obj;
        if(obj!=NULL){
            count=M2C_FIELD(obj,s32*,8)-1;
            M2C_FIELD(obj,s32*,8)=count;
            if(count==0)fn_8037D0E8(obj,0);
        }
    }
}

void fn_8020F200(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800944BC(s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 a, b, c;
    s32 ta, tb, tc;
    s32 p = fn_80095D1C(0x100D);

    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x10) < 3) {
            obj = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(arg0, s32 *, 0x3C) = 2;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        ta = VariantInt((Variant *) ((u8 *) arg0 + 0x14));
        tb = VariantInt((Variant *) ((u8 *) arg0 + 0x3C));
        tc = VariantInt((Variant *) ((u8 *) arg0 + 0x28));
        c = tc;
        b = tb;
        a = ta;
        fn_800944BC(p, 0x100D1002, &a, &b, &c);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_8020F3CC(void *arg0) {
s32 fn_80095D1C(s32);
void fn_801D31A4(s32,s32*,s32,s32);
M2C_UNK fn_801D30B4(s32,s32,s32);
Variant v;
s32 a[4];
void *obj;
s32 count;
s32 p=fn_80095D1C(0x100D);
a[0]=VariantInt((Variant*)((u8*)arg0+20));
a[1]=VariantInt((Variant*)((u8*)arg0+40));
a[2]=VariantInt((Variant*)((u8*)arg0+60));
a[3]=VariantInt((Variant*)((u8*)arg0+80));
fn_801D31A4(p,a,4,1);
fn_801D30B4(p,0,-1);
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8020F560(void *arg0) {
s32 fn_80095D1C(s32);
M2C_UNK fn_80094348(s32,s32);
Variant v; s32 p; void *obj; s32 count;
p=fn_80095D1C(0x1009);
switch(M2C_FIELD(arg0,s32*,0x2c0)) {
case 0:fn_80094348(p,1);M2C_FIELD(arg0,s32*,0x2c0)++;
case 1:
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
switch(VariantInt((Variant*)((u8*)arg0+0x14))) {
case 0:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)M2C_FIELD(p,u32*,4)|=128;else M2C_FIELD(p,u32*,4)&=~128;break;
case 1:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)M2C_FIELD(p,u32*,4)|=64;else M2C_FIELD(p,u32*,4)&=~64;break;
case 2:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)M2C_FIELD(p,u32*,4)|=32;else M2C_FIELD(p,u32*,4)&=~32;break;
case 3:if(VariantInt((Variant*)((u8*)arg0+0x28))==0)M2C_FIELD(p,u32*,4)|=16;else M2C_FIELD(p,u32*,4)&=~16;break;
}
v.obj=0;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((s32)arg0+0x29c,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
}break;
}
}

void fn_8020F7EC(void *arg0) {
    s32 fn_8000CD24();
    s32 fn_80095D1C(s32);
    s32 fn_80212B20(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;
    s32 value;

    if (fn_8000CD24() != 0) {
        p = fn_80095D1C(0x100F);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                value = M2C_FIELD(arg0, s32 *, 0x14);
            } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
                value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
            } else {
                value = 0;
            }
            v.value.i = fn_80212B20(p, value, 0);
            v.obj = NULL;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
    }
}

void fn_8020F8C4(void *arg0) {
    s32 fn_8000CD24();
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80212C0C(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;
    s32 value;

    if (fn_8000CD24() != 0) {
        p = fn_80095D1C(0x100F);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                value = M2C_FIELD(arg0, s32 *, 0x14);
            } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
                value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
            } else {
                value = 0;
            }
            fn_80212C0C(p, value);
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
    }
}

void fn_8020F998(void *arg0) {
    s32 fn_8000CD24(void);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 a;
    s32 b;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    if (fn_8000CD24() != 0) {
        param = fn_80095D1C(0x100F);
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            value = M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            value = 0;
        }
        b = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x14);
        a = value;
        fn_8009442C(param, 0x100F1001, &a, &b);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) += 1;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8020FA98(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 arg;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100F);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    arg = value;
    fn_800943B0(param, 0x100F1000, &arg);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020FB64(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_80212D44(s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x100F);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_80212D44(param, value, 0);
    v.obj = NULL;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020FC24(void *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_80212DBC(s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_80212DBC(fn_80095D1C(0x100F));
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_8020FCAC(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_8007FA44(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009442C(s32, s32, s32 *, s32 *);
    M2C_UNK fn_800945D0(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK fn_800943B0(s32, s32, s32 *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant fn_800A6B68(s32, s32);
    s32 fn_80092B6C(s32, s32);
    void fn_80202258(void);
    void fn_8020226C(void);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern f32 lbl_80574948;
    Variant t;
    Variant u;
    Variant w;
    Variant v;
    s32 ia, ib, ic, id, ie;
    s32 n;
    f32 f;
    f32 a, b;
    f32 fz;
    s32 r, q, p;
    u8 *e;
    s32 i;
    void *obj;
    s32 count;
    f32 x;
    f32 fa, fb;
    s32 ta, tb, tc, td, te;
    s32 rel;

    r = fn_80095D1C(0x105);
    q = fn_80095D1C(0x1000);
    p = fn_80095D1C(0x121);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        for (i = M2C_FIELD(arg0, s32 *, 0x10), e = (u8 *)arg0 + i * 0x14; i < 8; e += 0x14, i++) {
            M2C_FIELD(e, s32 *, 0x14) = -1;
            M2C_FIELD(e, s32 *, 0x24) = 0;
            obj = M2C_FIELD(e, void **, 0x18);
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
            M2C_FIELD(e, void **, 0x18) = NULL;
        }
        if (!fn_8007FA44(r)) goto set;
        fn_80094348(r, 0x01051004);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 1:
        if (M2C_FIELD(r, u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x100F), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x120), u32 *, 4) & 0x80000000) break;
    set:
        M2C_FIELD(arg0, s32 *, 0x2C0) = 1;
        ta = VariantInt((Variant *)((u8 *)arg0 + 0x14));
        tb = VariantInt((Variant *)((u8 *)arg0 + 0x64));
        tc = VariantInt((Variant *)((u8 *)arg0 + 0x78));
        td = VariantInt((Variant *)((u8 *)arg0 + 0x8C));
        te = VariantInt((Variant *)((u8 *)arg0 + 0xA0));
        ie = te;
        id = td;
        ic = tc;
        ib = tb;
        ia = ta;
        fn_800945D0(p, 0x01211001, (f32 *)&ia, &ib, &ic, &id, &ie);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 2:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), s32 *, 0x1C) > 0) break;
        t = fn_800A6B68(2, 1);
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = lbl_80574948;
        f = x;
        n = 0;
        fn_8009442C(q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = t.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 3:
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(q, u32 *, 4) & 0x80000000) break;
        rel = 0;
        if (VariantInt((Variant *)((u8 *)arg0 + 0x3C))) {
            u = fn_800A6B68(2, 0x1D);
            rel = 1;
            if (u.type == 0) fa = (f32)u.value.i;
            else if (u.type == 1) fa = u.value.f;
            else fa = lbl_80574948;
        } else {
            fa = lbl_80574948;
        }
        if (rel && &u.obj != NULL) {
            obj = u.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        rel = 0;
        if (VariantInt((Variant *)((u8 *)arg0 + 0x50))) {
            w = fn_800A6B68(2, 0x1E);
            rel = 1;
            if (w.type == 0) fb = (f32)w.value.i;
            else if (w.type == 1) fb = w.value.f;
            else fb = lbl_80574948;
        } else {
            fb = lbl_80574948;
        }
        if (rel && &w.obj != NULL) {
            obj = w.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        b = fb;
        a = fa;
        fn_8009442C(p, 0x01211000, (s32 *)&a, (s32 *)&b);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 4:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x2000)) break;
        fn_80202258();
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
    case 5:
        if (!(VariantInt((Variant *)((u8 *)arg0 + 0x28)) && fn_80092B6C(0, 0x41000))) {
            if (!(M2C_FIELD(p, u32 *, 4) & 0x400)) break;
        }
        M2C_FIELD(arg0, s32 *, 0x2C0) = 10;
    case 10:
        fn_8020226C();
        fz = lbl_80574948;
        fn_800943B0(r, 0x01051002, (s32 *)&fz);
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 11:
        if (M2C_FIELD(r, u32 *, 4) & 0x80000000) break;
        M2C_FIELD(p, u32 *, 4) |= 0x1000;
        M2C_FIELD(arg0, s32 *, 0x2C0) += 1;
        break;
    case 12:
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
        break;
    }
}

void fn_80210344(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 1);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(p, volatile u32 *, 4) & 0x80000000)) {
            M2C_FIELD(p, volatile u32 *, 4) |= 0x8000;
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_80210418(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 0x10121000);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_802104E4(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1012);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 2);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

#pragma opt_lifetimes off
void fn_802105AC(VarObj802105AC *arg0) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803C962C[];
    Variant fn_800A6B68(s32, s32);
    void fn_800A6BDC(s32, s32, Variant *);
    s32 fn_80095D1C(s32);
    void fn_8000CD34(s32, s32, s32);
    void fn_802143DC(s32, s32, s32);
    Variant err, value1, out1, value2, out2, empty;
    struct { s32 value; } id1;
    struct { s32 value; } id2;
    s32 sound, a, b, handle, count;
    void *obj;
#define REL(v) if (&v.obj != NULL) { obj = v.obj; if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }

    if (VariantInt(&arg0->a) >= 2) {
        if (VariantInt(&arg0->a) <= 9) goto ok;
    }
    fn_8000ED4C(lbl_803C962C + 0x22);
    err.obj = 0; err.value.i = -1; err.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &err);
    REL(err)
    return;
ok:
    if (arg0->count >= 3) {
        if (VariantInt(&arg0->c) != 0) goto skip;
    }
    sound = 0;
    if (VariantInt(&arg0->b) <= -3) sound = 0xB;
    else if (VariantInt(&arg0->b) < 0) sound = 0xA;
    else if (VariantInt(&arg0->b) >= 3) sound = 0xD;
    else if (VariantInt(&arg0->b) > 0) sound = 0xC;
    if (sound != 0) fn_8000CD34(sound, 0, 0);
skip:
    id1.value = VariantInt(&arg0->a) * 16;
    id2.value = VariantInt(&arg0->a) * 16 + 1;
    value1 = fn_800A6B68(1, id1.value);
    a = VariantInt(&value1);
    b = VariantInt(&arg0->b);
    out1.obj = 0; out1.value.i = a + b; out1.type = 0;
    fn_800A6BDC(1, id1.value, &out1);
    REL(out1)
    REL(value1)
    value2 = fn_800A6B68(1, id2.value);
    a = VariantInt(&value2);
    b = VariantInt(&arg0->b);
    out2.obj = 0; out2.value.i = a + b; out2.type = 0;
    fn_800A6BDC(1, id2.value, &out2);
    REL(out2)
    REL(value2)
    handle = fn_80095D1C(0x1011);
    fn_802143DC(handle, VariantInt(&arg0->a), VariantInt(&arg0->b));
    empty.obj = 0; empty.value.i = 0; empty.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &empty);
    REL(empty)
#undef REL
}
#pragma opt_lifetimes reset

#pragma dont_inline off
void fn_80210B4C(void *arg0) {
 s32 fn_800160C8(void); s32 fn_80200808(s32,s32);
 Variant fn_800A6B68(s32,s32); void fn_800A6BDC(s32,s32,Variant*);
 s32 fn_80095D1C(s32); void fn_80214608(s32,s32,s32,s32); void fn_8000CD34(s32,s32,s32);
 Variant value,out,empty;
 s32 a,b,c,id,total,handle,count;
 void *obj;
 s32 sound=0;
 if(fn_800160C8()/1000==2) {
 if(M2C_FIELD(arg0,s32*,0x10)<4)sound=1;
 else {if(M2C_FIELD(arg0,s32*,0x60)==0)a=M2C_FIELD(arg0,s32*,0x50);else if(M2C_FIELD(arg0,s32*,0x60)==1)a=(s32)M2C_FIELD(arg0,f32*,0x50);else a=0;sound=a==0;}
 }
 if(M2C_FIELD(arg0,s32*,36)==0)a=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,36)==1)a=(s32)M2C_FIELD(arg0,f32*,0x14);else a=0;if(M2C_FIELD(arg0,s32*,56)==0)b=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,56)==1)b=(s32)M2C_FIELD(arg0,f32*,0x28);else b=0;
 id=fn_80200808(a,b);
 if(id>=0) {
 value=fn_800A6B68(1,id);
 a=VariantInt(&value);if(M2C_FIELD(arg0,s32*,76)==0)b=M2C_FIELD(arg0,s32*,0x3c);else if(M2C_FIELD(arg0,s32*,76)==1)b=(s32)M2C_FIELD(arg0,f32*,0x3c);else b=0;
 total=a+b;
 if(&value.obj!=NULL){obj=value.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
 if(total>=1000)total=999;
 out.obj=0;out.value.i=total;out.type=0;
 fn_800A6BDC(1,id,&out);
 if(&out.obj!=NULL){obj=out.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
 handle=fn_80095D1C(0x1011);
 if(M2C_FIELD(arg0,s32*,36)==0)a=M2C_FIELD(arg0,s32*,0x14);else if(M2C_FIELD(arg0,s32*,36)==1)a=(s32)M2C_FIELD(arg0,f32*,0x14);else a=0;if(M2C_FIELD(arg0,s32*,56)==0)b=M2C_FIELD(arg0,s32*,0x28);else if(M2C_FIELD(arg0,s32*,56)==1)b=(s32)M2C_FIELD(arg0,f32*,0x28);else b=0;if(M2C_FIELD(arg0,s32*,76)==0)c=M2C_FIELD(arg0,s32*,0x3c);else if(M2C_FIELD(arg0,s32*,76)==1)c=(s32)M2C_FIELD(arg0,f32*,0x3c);else c=0;
 fn_80214608(handle,a,b,c);
 if(sound)fn_8000CD34(0x1b,0,0);
 }
 empty.obj=0;empty.value.i=0;empty.type=0;
 M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
 fn_8009AE54((s32)arg0+0x29c,&empty);
 if(&empty.obj!=NULL){obj=empty.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
#pragma dont_inline reset

void fn_80210E90(void *arg0) {
    M2C_UNK fn_802054BC(void *);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 count;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        p = lbl_8056ED60;
    } else {
        p = M2C_FIELD(arg0, void **, 0x18);
        if (p != NULL) {
            p = (void *) ((s32) p + 0xC);
        } else {
            p = lbl_8056FC10;
        }
    }
    fn_802054BC(p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80210F3C(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8020552C(s32, void *, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    extern u32 lbl_8056ED60[2];
    extern void *lbl_8056FC10;
    Variant v;
    void *obj;
    void *p;
    s32 a, b, count, type;
    type = M2C_FIELD(arg0, s32 *, 0x24);
    if (type == 0) a = M2C_FIELD(arg0, s32 *, 0x14);
    else if (type == 1) a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    else a = 0;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 2) p = lbl_8056ED60;
    else {
        p = M2C_FIELD(arg0, void **, 0x2C);
        if (p != NULL) p = (u8 *)p + 0xC;
        else p = lbl_8056FC10;
    }
    type = M2C_FIELD(arg0, s32 *, 0x4C);
    if (type == 0) b = M2C_FIELD(arg0, s32 *, 0x3C);
    else if (type == 1) b = (s32) M2C_FIELD(arg0, f32 *, 0x3C);
    else b = 0;
    fn_8020552C(a, p, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80211054(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_802025B8(s32, u16, u16);
    M2C_UNK fn_80202628(s32, u16);
    Variant v;
    s32 p;
    void *obj;
    s32 count;
    p = fn_80095D1C(0x1003);
    if (VariantInt((Variant *)((u8 *)arg0 + 0x14)) != VariantInt((Variant *)((u8 *)arg0 + 0x28))) {
        fn_802025B8(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)), VariantInt((Variant *)((u8 *)arg0 + 0x28)));
    } else {
        fn_80202628(p, VariantInt((Variant *)((u8 *)arg0 + 0x14)));
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

void fn_802111F0(void *arg0) {
    s32 fn_80095D1C(s32);
    M2C_UNK fn_80094348(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    s32 p;
    void *obj;
    s32 count;

    p = fn_80095D1C(0x1010);
    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        fn_80094348(p, 0x10101001);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) {
            break;
        }
        fn_80094348(p, 2);
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 2:
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void fn_802112E8(void *arg0) {
 s32 fn_80095D1C(s32);
 M2C_UNK fn_800943B0(s32,s32,s32*);
 M2C_UNK fn_8009442C(s32,s32,s32*,s32*);
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 Variant v; s32 one; s32 a; s32 b; s32 x; s32 y; s32 p; void *obj; s32 count;
 p=fn_80095D1C(0x1010);
 if(M2C_FIELD(arg0,s32*,0x10)==1) {
 x=VariantInt((Variant*)((u8*)arg0+20));
 one=x; fn_800943B0(p,0x10101000,&one);
 } else {
 x=VariantInt((Variant*)((u8*)arg0+20));
 y=VariantInt((Variant*)((u8*)arg0+40));

 b=y; a=x; fn_8009442C(p,0x10101000,&a,&b);
 }
 v.obj=NULL; v.value.i=0; v.type=0;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); }}
}

#pragma cplusplus on
extern "C" void fn_80211448(void *arg0) {
    Variant v;
    VChild *p;
    void *obj;
    s32 count;

    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        p = (VChild *) fn_8001787C(0x7C);
        if (p != NULL) {
            p = (VChild *) fn_800D4234(p, fn_800A6B60());
        }
        M2C_FIELD(arg0, VChild **, 0x2DC) = p;
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        p = M2C_FIELD(arg0, VChild **, 0x2DC);
        if (!(M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
            p->destroy();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void *fn_8001787C(s32);
extern "C" s32 fn_800A6B60(void);
extern "C" void *fn_800D4DB0(void *, s32);
extern "C" M2C_UNK fn_8009AE54(s32, Variant *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" void fn_8021153C(void *arg0) {
    Variant v;
    void *obj;
    s32 count;
    void *child;

    switch (M2C_FIELD(arg0, s32 *, 0x2C0)) {
    case 0:
        child = fn_8001787C(0x78);
        if (child != NULL) {
            child = fn_800D4DB0(child, fn_800A6B60());
        }
        M2C_FIELD(arg0, void **, 0x2DC) = child;
        M2C_FIELD(arg0, s32 *, 0x2C0)++;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), u32 *, 4) & 0x80000000)) {
            M2C_FIELD(arg0, VChild **, 0x2DC)->destroy();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((s32) arg0 + 0x29C, &v);
            if (&v.obj != NULL) {
                obj = v.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        break;
    }
}
#pragma cplusplus off

void *fn_80211630(void) {
    extern u8 lbl_8040A800[720];

    return &lbl_8040A800;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
extern "C" void *fn_8000D760(s32);
extern "C" M2C_UNK fn_800735AC[];
extern "C" M2C_UNK fn_80007508[];
extern "C" M2C_UNK lbl_803EB318[7];
extern "C" M2C_UNK lbl_8040AF4C[203];
extern "C" void *fn_8021163C(void) {
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2E0);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        M2C_FIELD(temp_r3, void **, 0) = lbl_8040AF4C;
        ((VInit *) temp_r3)->init();
    }
    return temp_r3;
}
#pragma cplusplus off

void fn_802116D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
}

#pragma cplusplus on
extern "C" void fn_802116E8(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x2DC);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x2DC) = NULL;
    }
}

extern "C" void fn_8000D810(void *);
extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
extern "C" void *fn_80211738(void *arg0, s32 arg1) {
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_8040AF4C;
        ((VInit *) arg0)->uninit();
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = M2C_FIELD(arg0, void **, 0x2B0);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off

void *fn_80211820(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

