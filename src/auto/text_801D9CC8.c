/* Functions from 0x801D9CC8 to 0x801DB304, found by decomp-toolkit. */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
extern void *lbl_80407DE0[];
extern void *lbl_80407F50[];
extern void *lbl_80408008[];
extern void *lbl_80408048[];
extern void *lbl_80408054[];
extern void *lbl_80408060[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */
typedef struct MenuSelection {u8 pad[0xB8];s32 selected;} MenuSelection;


#pragma cplusplus off
void *fn_801D9DC4(void *arg0, s32 arg1);
void fn_801DA120(void *arg0);
void fn_801DA690(void *arg0);
void fn_801DA6D0(void *obj);
void fn_801DB300(void);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_80407DE0[0x5C] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000012, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000016, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma readonly_strings on
#pragma pool_strings off
void *lbl_80407F50[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10071000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
s32 strlen(const char *);
s32 fn_803ACD98(void **, const char *, s32, s32);
M2C_UNK fn_8037D0E8(void *, s32);
static inline void StrRef_init(void **self, const char *s) {
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *) ret;
}
static inline void StrRef_release(void **self) {
    s32 count;
    void *obj;

    obj = *self;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}
static inline void StrRef_setLocalized(void **slot, s32 lang, const char *s) {
    void fn_8008F8D0(void **, void **, s32);
    void fn_801D98C0(void **, void *);
    extern s32 lbl_8056FC10;
    void *src;
    void *conv;
    void *out;

    StrRef_init(&src, s);
    fn_8008F8D0(&conv, &src, lang);
    fn_801D98C0(&out, conv != NULL ? (u8 *)conv + 0xC : (void*)lbl_8056FC10);
    StrRef_release(slot);
    if (out != NULL) {
        M2C_FIELD(out, s32 *, 8)++;
    }
    *slot = out;
    StrRef_release(&out);
    StrRef_release(&conv);
    StrRef_release(&src);
}

extern u8 lbl_8043B210[];



#pragma cplusplus on
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
struct ActorOwner {
    u32 unk0; u32 flags; u8 pad8[0x8C];
    ActorVt *child94; ActorVt *child98;
    u8 pad9C[0x30]; ActorVt *childCC; ActorVt *childD0;
};
#pragma cplusplus reset

void *fn_801D9CC8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_801D9E48(void *);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_801D9D40(s32 *);
    void *fn_801D9D4C(void *, s32);
    
    

    fn_80093C3C(arg0, arg1, 0x1007);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80408008);
    fn_80215630((u8 *) arg0 + 0xA0, fn_801D9D40, fn_801D9D4C, 8, 3);
    fn_801D9E48(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407F50));
    return arg0;
}

void fn_801D9D40(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D9D4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_801D9DC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void fn_801D9E6C(void *);
    void *fn_801D9D4C(void *, s32);
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80408008);
        fn_801D9E6C(arg0);
        fn_80215728((u8 *) arg0 + 0xA0, fn_801D9D4C, 8, 3);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D9E48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801D9E6C(void *arg0) {
    ActorOwner *self = (ActorOwner *)arg0;
    if (self->child94) { self->child94->v11(); self->child94 = 0; }
    if (self->child98) { self->child98->v11(); self->child98 = 0; }
    if (self->childCC) { self->childCC->v11(); self->childCC = 0; }
    if (self->childD0) { self->childD0->v11(); self->childD0 = 0; }
    self->flags &= 0xFFFF0000;
}
#pragma cplusplus reset
#pragma pop

void fn_801D9F34(void *arg0, s32 *arr, s32 n) {
    M2C_UNK fn_8037D0E8();
    f32 fn_8039E128(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    void *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) fn_8039E128((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (void *) a[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (void *) a[0];
        if (p != NULL) {
            if (--M2C_FIELD(p, s32 *, 8) == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        b = arr + j * 2;
        p = (void *) b[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (void *) b[0];
        if (p != NULL) {
            if (--M2C_FIELD(p, s32 *, 8) == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        p = (void *) tmp[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (void *) tmp[0];
            if (p != NULL) {
                if (--M2C_FIELD(p, s32 *, 8) == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
        }
    }
}

#pragma dont_inline on
void fn_801DA0B8(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}
#pragma dont_inline reset

#pragma dont_inline on
const s32 lbl_803C5298[3] = {
    4, 5, 4
};  /* 0x803C5298 size 0xC */
const s32 lbl_803C52A4[3] = {
    6, 7, 6
};  /* 0x803C52A4 size 0xC */
const s32 lbl_803C52B0[3][3] = {
    { 9, 9, 9 },
    { 11, 12, 12 },
    { 8, 9, 10 }
};  /* 0x803C52B0 size 0x24 */
const u8 lbl_803C52D4[36] = {
    0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x10,
    0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x0D, 0x00, 0x00, 0x00, 0x0E,
    0x00, 0x00, 0x00, 0x0F
};  /* 0x803C52D4 size 0x24 */

#pragma cplusplus on
extern "C" void fn_801DA120(void *arg0) {
 void *fn_8001787C(s32);
 void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
 void *fn_80097004(void*,void*,s32);
 void *fn_800985C4(void*,void*,s32,s32,const char*);
 void *fn_80097D50(void*,void*,s32,s32,const char*);
 s32 fn_800A8C9C(s32,u32,s32);
 s32 fn_800A8D38(s32,u32,s32,s32);
 void fn_8009625C(void*,s32,void*,s32);
 void fn_800972B8(void*,s32,void*,s32,s32);
 void *fn_80098C14(void*,void*,void*,s32);
 void *fn_800B82D0(void*,void*,void*,void*);
 void fn_801D9E6C(void*);
 void fn_801D9E48(void*);
 void *fn_801D6E34(void*,void*);
 void fn_801D6F6C(void*,void*,s32);
 s32 fn_80095D1C(s32);
 M2C_UNK fn_800179FC(void*,const char*,...);
 M2C_UNK fn_8009429C(void*,s32*);
 
 
 s32 fail,done;
 void *p;
 s32 tex,spr,data,res,gt;
 u32 flags;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case -1:
 reset:
  M2C_FIELD(arg0,s32*,0x58)=-1;
  fn_801D9E6C(arg0);fn_801D9E48(arg0);
  fail=-1;fn_8009429C(arg0,&fail);
  break;
 case 0:
  fn_801D9E6C(arg0);fn_801D9E48(arg0);
  p=fn_8001787C(0x168);
  if(p)p=fn_800AEEC0(p,arg0,"def+ADV/LIPS","ADV_SELECT.BFX",1,0,0);
  M2C_FIELD(arg0,void**,0x98)=p;
  M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
  flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,4);
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)) {
   fn_800179FC(arg0,"Fail Load File");goto reset;
  }
  M2C_FIELD(arg0,s32*,0x58)++;
 case 2:
  p=fn_8001787C(0x164);
  if(p)p=fn_80097004(p,arg0,0xD);
  M2C_FIELD(arg0,void**,0x94)=p;
  spr=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48535052,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  tex=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48544558,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!spr||!tex){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_800985C4(p,arg0,spr,tex,"");
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),0,p,1);
  data=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x41424441,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  res=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x41425253,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!data||!res){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_80097D50(p,arg0,data,res,"");
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),1,p,1);
  gt=fn_800A8C9C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x47545041,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!gt){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x40);
  if(p)p=fn_80098C14(p,arg0,(void*)gt,0);
  fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),2,p,1);
  tex=fn_800A8D38(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48535052,1,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  spr=fn_800A8D38(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x48),0x48544558,1,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0x4C));
  if(!tex||!spr){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x5C);
  if(p)p=fn_800B82D0(p,arg0,(void*)tex,(void*)spr);
  M2C_FIELD(arg0,void**,0xD0)=p;
  M2C_FIELD(arg0,s32*,0x58)++;
 case 3:
  if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),u32*,4)&0x80000000)break;
  if(M2C_FIELD(M2C_FIELD(arg0,void**,0xD0),u32*,4)&0x80000000)break;
  p=fn_8001787C(0x4C);
  if(p)p=fn_801D6E34(p,arg0);
  M2C_FIELD(arg0,void**,0xCC)=p;
  fn_801D6F6C(M2C_FIELD(arg0,void**,0xCC),M2C_FIELD(arg0,void**,0xD0),fn_80095D1C(0x1000));
  if(M2C_FIELD(arg0,ActorVt**,0x98)!=NULL){M2C_FIELD(arg0,ActorVt**,0x98)->v11();M2C_FIELD(arg0,void**,0x98)=NULL;}
  fn_800972B8(M2C_FIELD(arg0,void**,0x94),0xD,((u8 *)lbl_80407DE0),0x50,3);
  done=0;fn_8009429C(arg0,&done);
  break;
 }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
void fn_801DA574(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    void fn_80096CC0(s32,s32);
    s32 fn_80096D40(s32,s32,void *);
    extern s32 lbl_8044B870[];
    extern s32 lbl_8056FC10;
    s32 a,b,c;
    s32 offset;
    u8 *p;
    s32 root;
    s32 i;
    void *obj;
    i=0; p=arg0; offset=0;
    root=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,8);
    for (;i<M2C_FIELD(arg0,s32 *,0x9C);offset+=4,p+=8,i++) {
        fn_80096CC0(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x10),0x103);
        a=M2C_FIELD(p,s32 *,0xA0);
        if(a) a+=0xC; else a=lbl_8056FC10;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x10),0x101,&a);
        b=0;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x10),3,&b);
        obj=(void *)fn_80096C94(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x10));
        c=M2C_FIELD(((u8 (*)[12])lbl_8044B870)[M2C_FIELD(arg0,s32 *,0x9C)]+offset,s32 *,-12);
        M2C_FIELD(obj,s32 *,0xDC)=fn_80096D40(root,0x102,&c);
    }
}
#pragma use_lmw_stmw reset

void fn_801DA690(void *arg0) {
    void fn_801D9E6C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D9E6C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma cplusplus on
#pragma auto_inline off
#pragma opt_common_subs off
#pragma fp_contract off
extern "C" void fn_801DA6D0(void *obj) {
s32 fn_80095D1C(s32);void fn_800943B0(s32,s32,void*);M2C_UNK fn_8009429C(void*,s32*);
s32 fn_80096D40(s32,s32,void*);M2C_UNK fn_80096DC8(s32,s32,s32*,s32*);M2C_UNK fn_80096EF0(s32,s32,void*,void*,void*,void*);
M2C_UNK fn_80096C94(s32);void fn_801DA574(void*);void fn_801DB0DC(void*,s32);void fn_801DB29C(void*,s32);
void fn_8000CD34(s32,s32,s32);s32 fn_80092B6C(u64);void fn_800BDB64(s32);f32 fn_8039E128(f32);
extern s32 lbl_8044B870[];
u8 *strp,*item;s32 i;s32 selected;f32 old;
switch(M2C_FIELD(obj,s32*,0x58)){
case -1:{
s32 flag,done; s32 h;M2C_FIELD(obj,s32*,0x58)=-1;h=fn_80095D1C(0x1000);flag=1;fn_800943B0(h,0x10001002,&flag);done=0;fn_8009429C(obj,&done);break;}
case 0:
for(s32 k=0;k<13;k++){{s32 v0=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,k*4),3,&v0);}}
M2C_FIELD(obj,u32*,0x4)&=~0x80;
if(M2C_FIELD(obj,s32*,0x34)<2)M2C_FIELD(obj,const char**,0x3c)="\203f\203o\203b\203O\225\266\216\232\227\361\202P";
if(M2C_FIELD(obj,s32*,0x34)<3)M2C_FIELD(obj,const char**,0x40)="\203f\203o\203b\203O\225\266\216\232\227\361\202Q";
if(M2C_FIELD(obj,s32*,0x34)<4)M2C_FIELD(obj,const char**,0x44)="\203f\203o\203b\203O\225\266\216\232\227\361\202R";
if(M2C_FIELD(obj,s32*,0x34)>=2)M2C_FIELD(obj,s32*,0x9c)=1;if(M2C_FIELD(obj,s32*,0x34)>=3)M2C_FIELD(obj,s32*,0x9c)=2;if(M2C_FIELD(obj,s32*,0x34)>=4)M2C_FIELD(obj,s32*,0x9c)=3;
for(i=0,strp=(u8*)obj,item=(u8*)obj;i<M2C_FIELD(obj,s32*,0x9c);strp+=4,item+=8,i++){{void fn_8008F8D0(void**,void**,s32);void fn_801D98C0(void**,void*);extern s32 lbl_8056FC10;void *src,*conv,*out;void *value;StrRef_init(&src,M2C_FIELD(strp,const char**,0x3c));fn_8008F8D0(&conv,&src,0);fn_801D98C0(&out,conv?(u8*)conv+12:(void*)lbl_8056FC10);StrRef_release((void**)(item+0xA0));value=out;if(value)M2C_FIELD(value,s32*,8)++;M2C_FIELD(item,void**,0xA0)=value;StrRef_release(&out);StrRef_release(&conv);StrRef_release(&src);}M2C_FIELD(item,s32*,0xa4)=i;}
if(M2C_FIELD(obj,s32*,0x38))fn_801D9F34(obj,(s32*)((u8*)obj+0xA0),M2C_FIELD(obj,s32*,0x9c));
M2C_FIELD(obj,s32*,0x58)++;
case 1:
fn_801DA574(obj);
{s32 v1;s32 v2;v2=0;v1=0;fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,8),2,&v1,&v2);}{s32 v3;s32 v4;v4=0;v3=22;fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,32),2,&v3,&v4);}{s32 v5=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,4),3,&v5);}{s32 v6=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,36),3,&v6);}
if(M2C_FIELD(obj,s32*,0x9c)>0){{s32 v7;s32 v8;v8=0;v7=*(s32*)((u8*)lbl_803C5298+(M2C_FIELD(obj,s32*,0x9c)-1)*4);fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,12),2,&v7,&v8);}}
{s32 h=fn_80095D1C(0x1000);{s32 flag=0;fn_800943B0(h,0x10001002,&flag);}}
{s32 count=M2C_FIELD(obj,s32*,0x9c);if(count==1)selected=0;if(count==2)selected=0;if(count==3)selected=1;}
{void *p=M2C_FIELD(obj,void**,0xcc);M2C_FIELD(p,s32*,0x48)=M2C_FIELD((u8*)obj+selected*8,s32*,0xa4)+1;M2C_FIELD(p,f32*,0x44)=0.0f;M2C_FIELD(p,u32*,0x4)|=0x6000;}
{s32 value=*(s32*)((u8*)lbl_8044B870+(M2C_FIELD(obj,s32*,0x9c)-1)*12+selected*4);s32 h=fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,8),0x102,&value);M2C_FIELD((void*)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,28)),s32*,0xdc)=h;}
M2C_FIELD(obj,f32*,0xbc)=60.0f;fn_8000CD34(17,0,0);M2C_FIELD(obj,s32*,0x58)++;break;
case 2:
old=M2C_FIELD(obj,f32*,0xbc);M2C_FIELD(obj,f32*,0xbc)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(old>30.0f && M2C_FIELD(obj,f32*,0xbc)<=30.0f)fn_800BDB64(1);
if(M2C_FIELD(obj,f32*,0xbc)>0.0f && M2C_FIELD(obj,f32*,0xbc)<=20.0f){f32 y=fn_8039E128(4.0f)-2.0f;f32 x=fn_8039E128(4.0f)-2.0f;fn_801DA0B8(obj,x,y);}
if(M2C_FIELD(obj,f32*,0xbc)>0.0f)break;
fn_801DA0B8(obj,0.0f,0.0f);M2C_FIELD(obj,s32*,0x58)++;
case 10:
M2C_FIELD(obj,s32*,0x58)=10;M2C_FIELD(obj,f32*,0xbc)=0.0f;M2C_FIELD(obj,f32*,0xc0)=0.0f;
if(M2C_FIELD(obj,s32*,0x9c)<=2)M2C_FIELD(obj,s32*,0xb8)=0;else M2C_FIELD(obj,s32*,0xb8)=1;
fn_801DB0DC(obj,M2C_FIELD(obj,s32*,0xb8));
{s32 v9;s32 v10;f32 v11;f32 v12;v12=80.0f;v11=0.0f;v10=1;v9=1;fn_80096EF0(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,8),2,&v9,&v10,&v11,&v12);}{s32 v13;s32 v14;f32 v15;f32 v16;v16=80.0f;v15=0.0f;v14=1;v13=23;fn_80096EF0(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,32),2,&v13,&v14,&v15,&v16);}
M2C_FIELD(obj,f32*,0xc4)=25.0f;M2C_FIELD(obj,f32*,0xc8)=45.0f;M2C_FIELD(obj,s32*,0x58)++;
case 11:
old=(f32)M2C_FIELD(obj,s32*,0xb8);
if(fn_80092B6C(0x1000000ULL) && M2C_FIELD(obj,f32*,0xc0)>=10.0f)goto choose;
if(fn_80092B6C(0x10000000ULL) && M2C_FIELD(obj,s32*,0xb8)>0){M2C_FIELD(obj,s32*,0xb8)--;fn_8000CD34(7,0,0);}
if(fn_80092B6C(0x20000000ULL) && M2C_FIELD(obj,s32*,0xb8)<M2C_FIELD(obj,s32*,0x9c)-1){M2C_FIELD(obj,s32*,0xb8)++;fn_8000CD34(7,0,0);}
if(old!=(f32)M2C_FIELD(obj,s32*,0xb8))fn_801DB0DC(obj,M2C_FIELD(obj,s32*,0xb8));
M2C_FIELD(obj,f32*,0xc0)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(obj,f32*,0xc4)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(obj,f32*,0xc8)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);break;
case 20:
choose:
M2C_FIELD(obj,s32*,0x58)=20;{s32 v17=5;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,8),3,&v17);}{s32 v18=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,48),3,&v18);}{s32 v19;s32 v20;v20=0;v19=24;fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,32),2,&v19,&v20);}
fn_801DB29C(obj,M2C_FIELD(obj,s32*,0xb8));fn_8000CD34(15,0,0);M2C_FIELD(obj,f32*,0xbc)=80.0f;M2C_FIELD(obj,s32*,0x58)++;break;
case 21:
M2C_FIELD(obj,f32*,0xbc)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(obj,f32*,0xbc)>0.0f)break;M2C_FIELD(obj,s32*,0x58)++;
case 22:
{s32 v21;s32 v22;v22=0;v21=3;fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,8),2,&v21,&v22);}{s32 v23;s32 v24;v24=0;v23=*(s32*)((u8*)lbl_803C52A4+(M2C_FIELD(obj,s32*,0x9c)-1)*4);fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,12),2,&v23,&v24);}{s32 v25;s32 v26;v26=0;v25=25;fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(obj,void**,0x94),void**,0x38),s32*,32),2,&v25,&v26);}
{s32 h=fn_80095D1C(0x1000);{s32 flag=1;fn_800943B0(h,0x10001002,&flag);}}
fn_8000CD34(18,0,0);M2C_FIELD(obj,f32*,0xbc)=40.0f;M2C_FIELD(obj,s32*,0x58)++;break;
case 23:
M2C_FIELD(obj,f32*,0xbc)-=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
if(M2C_FIELD(obj,f32*,0xbc)>0.0f)break;
M2C_FIELD(obj,u32*,0x4)&=~0x80;{s32 result=M2C_FIELD((u8*)obj+M2C_FIELD(obj,s32*,0xb8)*8,s32*,0xa4)+1;fn_8009429C(obj,&result);}break;
}
}
void *lbl_80408008[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D9DC4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801DB300, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80408048[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA120 };
void *lbl_80408054[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA690 };
void *lbl_80408060[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA6D0, (void *)0x00000000 };

#pragma fp_contract reset
#pragma opt_common_subs reset
#pragma auto_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_propagation off
void fn_801DB0DC(void *arg0, s32 arg1) {
    s32 fn_80096D40(s32,s32,void *);
    M2C_UNK fn_80096C94(s32);
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32,s32,void *);
    
    extern s32 lbl_8044B870[];
    extern s32 lbl_8056FC10;
    s32 zero;s32 handle;void *q1,*q2,*q3;u8 *b1,*b2,*b3;char *v2;
    s32 a,b,c,d;
    char *e;
    s32 f,g;
    s32 index;
    char *value;
    u8 *p;
    s32 offset;
    s32 i;
    a=*(s32 *)((u8 *)lbl_803C52B0+(M2C_FIELD(arg0,s32 *,0x9C)-1)*12+arg1*4);
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0xC),2,&a);
    b=1;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0xC),3,&b);
    c=*(s32 *)((u8 *)lbl_8044B870+(M2C_FIELD(arg0,s32 *,0x9C)-1)*12+arg1*4);
    handle=fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,8),0x102,&c);
    M2C_FIELD((void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0x1C)),s32 *,0xDC)=handle;
    p=arg0;
    for(i=0,zero=0;i<M2C_FIELD(arg0,s32 *,0x9C);p+=8,i++){
        index=M2C_FIELD(p,s32 *,0xA4);
        offset=index*4;
        d=index==arg1;
        q1=M2C_FIELD(arg0,void **,0x94); b1=M2C_FIELD(q1,u8 **,0x38);
        fn_80096D40(M2C_FIELD(b1+offset,s32 *,0x10),0x105,&d);
        value=M2C_FIELD((u8 *)arg0+index*8,char **,0xA0);
        if(value) v2=value+12; else v2=(char *)lbl_8056FC10;
        e=v2;
        q2=M2C_FIELD(arg0,void **,0x94); b2=M2C_FIELD(q2,u8 **,0x38);
        fn_80096D40(M2C_FIELD(b2+offset,s32 *,0x10),0x101,&e);
        f=zero;
        q3=M2C_FIELD(arg0,void **,0x94); b3=M2C_FIELD(q3,u8 **,0x38);
        fn_80096D40(M2C_FIELD(b3+offset,s32 *,0x10),3,&f);
    }
    handle=fn_80095D1C(0x1002);
    g=M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0xB8)*8,s32 *,0xA4)+1;
    fn_800943B0(handle,0x10021004,&g);
}
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

void fn_801DB29C(void *arg0, s32 arg1) {
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C52D4 + ((M2C_FIELD(arg0, s32 *, 0x9C) - 1) * 0xC)));
    fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0xC), 2, &spC, &sp8);
}

void fn_801DB300(void) {

}


#pragma pop
/* ---- the file's static initialiser (was auto/text_801DB304.c) ---- */
extern s32 lbl_8044B870[];
#pragma cplusplus on
struct TagOwner;
typedef void (TagOwner::*TagMethod)();
#pragma cplusplus reset
typedef struct { u32 a, b, c; } TagTriple;
typedef struct { TagTriple a, b, c; } TagGroup;
extern TagTriple lbl_803C9750;
typedef struct { u32 id, flags; TagTriple action; } TagEntry;
typedef struct { u8 d[0x170]; } TagHead;
typedef struct { TagEntry e[12]; u8 pad[8]; } TagTable;
static inline u32 SwapTag(u32 tag) { return __lwbrx(&tag, 0); }
static inline void InitTagEntry(TagEntry *entry, const TagTriple *action) { entry->action = *action; }

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801DB304(void) {
((u32 *)lbl_8044B870)[0]=SwapTag(0x4E464142);
((u32 *)lbl_8044B870)[1]=SwapTag(0x58585858);
((u32 *)lbl_8044B870)[2]=SwapTag(0x58585858);
((u32 *)lbl_8044B870)[3]=SwapTag(0x4E464241);
((u32 *)lbl_8044B870)[4]=SwapTag(0x4E464242);
((u32 *)lbl_8044B870)[5]=SwapTag(0x58585858);
((u32 *)lbl_8044B870)[6]=SwapTag(0x4E464141);
((u32 *)lbl_8044B870)[7]=SwapTag(0x4E464142);
((u32 *)lbl_8044B870)[8]=SwapTag(0x4E464143);
(*(TagTable *)((M2C_UNK *)lbl_80407F50)).e[0].action=(*(TagTriple *)((u8 *)lbl_80408048));
(*(TagTable *)((M2C_UNK *)lbl_80407F50)).e[1].action=(*(TagTriple *)((u8 *)lbl_80408054));
(*(TagTable *)((M2C_UNK *)lbl_80407F50)).e[2].action=(*(TagTriple *)((u8 *)lbl_80408060));
(*(TagTable *)((M2C_UNK *)lbl_80407F50)).e[3].action=lbl_803C9750;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3158)(void) = (void (*)(void))fn_801DB304;
#pragma force_active reset

#pragma push
#pragma cplusplus off
s32 lbl_8044B870[10] = {0};
#pragma pop
