/* Functions from 0x801D9CC8 to 0x801DB44C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801D9E48_arg0: object behind fn_801D9E48:arg0 (inferred from its accesses, s51) */
#define T801D9E48_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8C]; \
    struct T801DA120_p *f94; \
    s32 f98; \
    u8 p9C[0x30]; \
    struct T801DA120_p *fCC; \
    struct T801DA120_p *fD0;
typedef struct T801D9E48_arg0 { T801D9E48_arg0_MEMBERS } T801D9E48_arg0;
/* T801D9F34_p: object behind fn_801D9F34:p (inferred from its accesses, s51) */
#define T801D9F34_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801D9F34_p { T801D9F34_p_MEMBERS } T801D9F34_p;
/* T801DA120_p: object behind fn_801DA120:p (inferred from its accesses, s51) */
#define T801DA120_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x38]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T801DA120_p { T801DA120_p_MEMBERS } T801DA120_p;
/* T801DA574_obj: object behind fn_801DA0B8:temp_r3, fn_801DA574:obj (inferred from its accesses, s51) */
#define T801DA574_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x38]; \
    s32 fDC; \
    u8 pE0[0x10]; \
    s32 fF0;
typedef struct T801DA574_obj { T801DA574_obj_MEMBERS } T801DA574_obj;
/* T801DA6D0_p: object behind fn_801DA6D0:p (inferred from its accesses, s51) */
#define T801DA6D0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    s32 f48;
typedef struct T801DA6D0_p { T801DA6D0_p_MEMBERS } T801DA6D0_p;
/* T801DB0DC_q3: object behind fn_801DB0DC:q1, fn_801DB0DC:q2, fn_801DB0DC:q3 (inferred from its accesses, s51) */
#define T801DB0DC_q3_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
typedef struct T801DB0DC_q3 { T801DB0DC_q3_MEMBERS } T801DB0DC_q3;
/* S801D9D4C: first parameter of fn_801D9D4C */
#define S801D9D4C_MEMBERS \
    struct S801D9D4C_f0 *f0;
typedef struct S801D9D4C { S801D9D4C_MEMBERS } S801D9D4C;
/* Obj80408048: vtable lbl_80408048 (auto/text_801D9CC8.c) */
#define Obj80408048_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801DA120_p *f94; \
    void *f98; \
    u8 p9C[0x30]; \
    T801DA120_p *fCC; \
    T801DA120_p *fD0;
typedef struct Obj80408048 { Obj80408048_MEMBERS } Obj80408048;
/* Obj80408060: vtable lbl_80408060 (auto/text_801D9CC8.c) */
#define Obj80408060_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    s32 f38; \
    char *f3C; \
    char *f40; \
    char *f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801DB0DC_q3 *f94; \
    u8 p98[0x4]; \
    s32 f9C; \
    void *fA0; \
    s32 fA4; \
    u8 pA8[0x10]; \
    s32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    T801DA6D0_p *fCC;
typedef struct Obj80408060 { Obj80408060_MEMBERS } Obj80408060;
/* pointee structs (pointer analysis, s58) */
typedef struct S801D9D4C_f0 S801D9D4C_f0;
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T801DB0DC_q3_f38 T801DB0DC_q3_f38;
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_fn_801DA0B8_temp_r3_2 T_fn_801DA0B8_temp_r3_2;
#define S801D9D4C_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S801D9D4C_f0 { S801D9D4C_f0_MEMBERS };
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T801DB0DC_q3_f38_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0xC]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x8]; \
    s32 f30;
struct T801DB0DC_q3_f38 { T801DB0DC_q3_f38_MEMBERS };
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };
#define T_fn_801DA0B8_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_fn_801DA0B8_temp_r3_2 { T_fn_801DA0B8_temp_r3_2_MEMBERS };
#pragma pool_strings on
extern void *lbl_80407DE0[];
extern void *lbl_80407F50[];
extern void *lbl_80408008[];
extern void *lbl_80408048[];
extern void *lbl_80408054[];
extern void *lbl_80408060[];

void fn_801DB300(void);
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
void *lbl_80407DE0[0x5C] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000012, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000016, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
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
    T_StrRef_release_obj *obj;

    obj = (T_StrRef_release_obj *)*self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

extern u8 lbl_8043B210[];

struct ActorOwner {
    u32 unk0; u32 flags; u8 pad8[0x8C];
    Obj803DFE00V *child94; Obj803DFE00V *child98;
    u8 pad9C[0x30]; Obj803DFE00V *childCC; Obj803DFE00V *childD0;
};

void *fn_801D9CC8(Obj80408008 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void fn_801D9E48(void *);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_801D9D40(s32 *);
    void *fn_801D9D4C(S801D9D4C *, s32);

    fn_80093C3C(arg0, arg1, 0x1007);
    arg0->f10 = ((M2C_UNK *)lbl_80408008);
    __construct_array((u8 *) arg0 + 0xA0, fn_801D9D40, fn_801D9D4C, 8, 3);
    fn_801D9E48(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407F50));
    return arg0;
}

void fn_801D9D40(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D9D4C(S801D9D4C *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    S801D9D4C_f0 *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = arg0->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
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

void *fn_801D9DC4(Obj80408008 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void fn_801D9E6C(void *);
    void *fn_801D9D4C(S801D9D4C *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_80408008);
        fn_801D9E6C(arg0);
        __destroy_arr((u8 *) arg0 + 0xA0, fn_801D9D4C, 8, 3);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D9E48(void *arg0) {
    ((T801D9E48_arg0 *)arg0)->f94 = 0;
    ((T801D9E48_arg0 *)arg0)->f98 = 0;
    ((T801D9E48_arg0 *)arg0)->fCC = 0;
    ((T801D9E48_arg0 *)arg0)->fD0 = 0;
    ((T801D9E48_arg0 *)arg0)->f4 = (s32) (((T801D9E48_arg0 *)arg0)->f4 & 0xFFFF0000);
}

#pragma push
void fn_801D9E6C(void *arg0) {
    ActorOwner *self = (ActorOwner *)arg0;
    if (self->child94) { self->child94->m800074F8(); self->child94 = 0; }
    if (self->child98) { self->child98->m800074F8(); self->child98 = 0; }
    if (self->childCC) { self->childCC->m800074F8(); self->childCC = 0; }
    if (self->childD0) { self->childD0->m800074F8(); self->childD0 = 0; }
    self->flags &= 0xFFFF0000;
}
#pragma pop

void fn_801D9F34(void *arg0, s32 *arr, s32 n) {
    M2C_UNK fn_8037D0E8(void *, s32);
    f32 fn_8039E128(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    T801D9F34_p *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) fn_8039E128((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (T801D9F34_p *) a[0];
        if (p != NULL) {
            p->f8++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (T801D9F34_p *) a[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        b = arr + j * 2;
        p = (T801D9F34_p *) b[0];
        if (p != NULL) {
            p->f8++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (T801D9F34_p *) b[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        p = (T801D9F34_p *) tmp[0];
        if (p != NULL) {
            p->f8++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (T801D9F34_p *) tmp[0];
            if (p != NULL) {
                if (--p->f8 == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
        }
    }
}

void fn_801DA0B8(Obj80408060 *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    T801DA574_obj *temp_r3;
    T_fn_801DA0B8_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = (T801DA574_obj *) fn_80096C94(((T801DB0DC_q3_f38 *)arg0->f94->f38)->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_fn_801DA0B8_temp_r3_2 *)(void *) fn_80095D1C(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

extern const s32 lbl_803C5298[3] = {
    4, 5, 4
};  /* 0x803C5298 size 0xC */
extern const s32 lbl_803C52A4[3] = {
    6, 7, 6
};  /* 0x803C52A4 size 0xC */
extern const s32 lbl_803C52B0[3][3] = {
    { 9, 9, 9 },
    { 11, 12, 12 },
    { 8, 9, 10 }
};  /* 0x803C52B0 size 0x24 */
extern const u8 lbl_803C52D4[36] = {
    0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x10,
    0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x0D, 0x00, 0x00, 0x00, 0x0E,
    0x00, 0x00, 0x00, 0x0F
};  /* 0x803C52D4 size 0x24 */

void fn_801DA120(Obj80408048 *arg0) {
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
 switch(arg0->f58) {
 case -1:
 reset:
  arg0->f58=-1;
  fn_801D9E6C(arg0);fn_801D9E48(arg0);
  fail=-1;fn_8009429C(arg0,&fail);
  break;
 case 0:
  fn_801D9E6C(arg0);fn_801D9E48(arg0);
  p=fn_8001787C(0x168);
  if(p)p=fn_800AEEC0(p,arg0,"def+ADV/LIPS","ADV_SELECT.BFX",1,0,0);
  arg0->f98=p;
  arg0->f58++;
 case 1:
  flags=((Obj803DFE00 *)arg0->f98)->f4;
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)) {
   fn_800179FC(arg0,"Fail Load File");goto reset;
  }
  arg0->f58++;
 case 2:
  p=fn_8001787C(0x164);
  if(p)p=fn_80097004(p,arg0,0xD);
  arg0->f94=(T801DA120_p *)p;
  spr=fn_800A8C9C(M2C_FIELD(arg0->f98,s32*,0x48),0x48535052,M2C_FIELD(arg0->f98,s32*,0x4C));
  tex=fn_800A8C9C(M2C_FIELD(arg0->f98,s32*,0x48),0x48544558,M2C_FIELD(arg0->f98,s32*,0x4C));
  if(!spr||!tex){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_800985C4(p,arg0,spr,tex,"");
  fn_8009625C(arg0->f94->f40,0,p,1);
  data=fn_800A8C9C(M2C_FIELD(arg0->f98,s32*,0x48),0x41424441,M2C_FIELD(arg0->f98,s32*,0x4C));
  res=fn_800A8C9C(M2C_FIELD(arg0->f98,s32*,0x48),0x41425253,M2C_FIELD(arg0->f98,s32*,0x4C));
  if(!data||!res){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x3C);
  if(p)p=fn_80097D50(p,arg0,data,res,"");
  fn_8009625C(arg0->f94->f40,1,p,1);
  gt=fn_800A8C9C(M2C_FIELD(arg0->f98,s32*,0x48),0x47545041,M2C_FIELD(arg0->f98,s32*,0x4C));
  if(!gt){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x40);
  if(p)p=fn_80098C14(p,arg0,(void*)gt,0);
  fn_8009625C(arg0->f94->f40,2,p,1);
  tex=fn_800A8D38(M2C_FIELD(arg0->f98,s32*,0x48),0x48535052,1,M2C_FIELD(arg0->f98,s32*,0x4C));
  spr=fn_800A8D38(M2C_FIELD(arg0->f98,s32*,0x48),0x48544558,1,M2C_FIELD(arg0->f98,s32*,0x4C));
  if(!tex||!spr){fn_800179FC(arg0,"Chunk Error");goto reset;}
  p=fn_8001787C(0x5C);
  if(p)p=fn_800B82D0(p,arg0,(void*)tex,(void*)spr);
  arg0->fD0=(T801DA120_p *)p;
  arg0->f58++;
 case 3:
  if(((Obj803DFE00_f40 *)arg0->f94->f40)->f4&0x80000000)break;
  if(arg0->fD0->f4&0x80000000)break;
  p=fn_8001787C(0x4C);
  if(p)p=fn_801D6E34(p,arg0);
  arg0->fCC=(T801DA120_p *)p;
  fn_801D6F6C(arg0->fCC,arg0->fD0,fn_80095D1C(0x1000));
  if(arg0->f98!=NULL){((Obj803DFE00V *)arg0->f98)->m800074F8();arg0->f98=NULL;}
  fn_800972B8(arg0->f94,0xD,((u8 *)lbl_80407DE0),0x50,3);
  done=0;fn_8009429C(arg0,&done);
  break;
 }
}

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
    T801DA574_obj *obj;
    i=0; p=(u8 *)arg0; offset=0;
    root=((T801DB0DC_q3_f38 *)((Obj80408060 *)arg0)->f94->f38)->f8;
    for (;i<((Obj80408060 *)arg0)->f9C;offset+=4,p+=8,i++) {
        fn_80096CC0(M2C_FIELD((u8 *)((Obj80408060 *)arg0)->f94->f38+offset,s32 *,0x10),0x103);
        a=((s32)((Obj80408060 *)p)->fA0);
        if(a) a+=0xC; else a=lbl_8056FC10;
        fn_80096D40(M2C_FIELD((u8 *)((Obj80408060 *)arg0)->f94->f38+offset,s32 *,0x10),0x101,&a);
        b=0;
        fn_80096D40(M2C_FIELD((u8 *)((Obj80408060 *)arg0)->f94->f38+offset,s32 *,0x10),3,&b);
        obj=(T801DA574_obj *)fn_80096C94(M2C_FIELD((u8 *)((Obj80408060 *)arg0)->f94->f38+offset,s32 *,0x10));
        c=M2C_FIELD(((u8 (*)[12])lbl_8044B870)[((Obj80408060 *)arg0)->f9C]+offset,s32 *,-12);
        obj->fDC=fn_80096D40(root,0x102,&c);
    }
}

void fn_801DA690(void *arg0) {
    void fn_801D9E6C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D9E6C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801DA6D0(Obj80408060 *obj) {
s32 fn_80095D1C(s32);void fn_800943B0(s32,s32,void*);M2C_UNK fn_8009429C(void*,s32*);
s32 fn_80096D40(s32,s32,void*);M2C_UNK fn_80096DC8(s32,s32,s32*,s32*);M2C_UNK fn_80096EF0(s32,s32,void*,void*,void*,void*);
M2C_UNK fn_80096C94(s32);void fn_801DA574(void*);void fn_801DB0DC(void*,s32);void fn_801DB29C(Obj80408060 *,s32);
void fn_8000CD34(s32,s32,s32);s32 fn_80092B6C(u64);void fn_800BDB64(s32);f32 fn_8039E128(f32);
extern s32 lbl_8044B870[];
u8 *strp,*item;s32 i;s32 selected;f32 old;
switch(obj->f58){
case -1:{
s32 flag,done; s32 h;obj->f58=-1;h=fn_80095D1C(0x1000);flag=1;fn_800943B0(h,0x10001002,&flag);done=0;fn_8009429C(obj,&done);break;}
case 0:
for(s32 k=0;k<13;k++){{s32 v0=3;fn_80096D40(M2C_FIELD(obj->f94->f38,s32*,k*4),3,&v0);}}
obj->f4&=~0x80;
if(obj->f34<2)obj->f3C="\203f\203o\203b\203O\225\266\216\232\227\361\202P";
if(obj->f34<3)obj->f40="\203f\203o\203b\203O\225\266\216\232\227\361\202Q";
if(obj->f34<4)obj->f44="\203f\203o\203b\203O\225\266\216\232\227\361\202R";
if(obj->f34>=2)obj->f9C=1;if(obj->f34>=3)obj->f9C=2;if(obj->f34>=4)obj->f9C=3;
for(i=0,strp=(u8*)obj,item=(u8*)obj;i<obj->f9C;strp+=4,item+=8,i++){{void fn_8008F8D0(void**,void**,s32);void fn_801D98C0(void**,void*);extern s32 lbl_8056FC10;void *src,*conv,*out;void *value;StrRef_init(&src,((Obj80408060 *)strp)->f3C);fn_8008F8D0(&conv,&src,0);fn_801D98C0(&out,conv?(u8*)conv+12:(void*)lbl_8056FC10);StrRef_release((void**)(item+0xA0));value=out;if(value)M2C_FIELD(value,s32*,8)++;((Obj80408060 *)item)->fA0=value;StrRef_release(&out);StrRef_release(&conv);StrRef_release(&src);}((Obj80408060 *)item)->fA4=i;}
if(obj->f38)fn_801D9F34(obj,(s32*)((u8*)obj+0xA0),obj->f9C);
obj->f58++;
case 1:
fn_801DA574(obj);
{s32 v1;s32 v2;v2=0;v1=0;fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->f8,2,&v1,&v2);}{s32 v3;s32 v4;v4=0;v3=22;fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->f20,2,&v3,&v4);}{s32 v5=0;fn_80096D40(((T801DB0DC_q3_f38 *)obj->f94->f38)->f4,3,&v5);}{s32 v6=0;fn_80096D40(((T801DB0DC_q3_f38 *)obj->f94->f38)->f24,3,&v6);}
if(obj->f9C>0){{s32 v7;s32 v8;v8=0;v7=*(s32*)((u8*)lbl_803C5298+(obj->f9C-1)*4);fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->fC,2,&v7,&v8);}}
{s32 h=fn_80095D1C(0x1000);{s32 flag=0;fn_800943B0(h,0x10001002,&flag);}}
{s32 count=obj->f9C;if(count==1)selected=0;if(count==2)selected=0;if(count==3)selected=1;}
{T801DA6D0_p *p=obj->fCC;p->f48=M2C_FIELD((u8*)obj+selected*8,s32*,0xa4)+1;p->f44=0.0f;p->f4|=0x6000;}
{s32 value=*(s32*)((u8*)lbl_8044B870+(obj->f9C-1)*12+selected*4);s32 h=fn_80096D40(((T801DB0DC_q3_f38 *)obj->f94->f38)->f8,0x102,&value);M2C_FIELD((void*)fn_80096C94(((T801DB0DC_q3_f38 *)obj->f94->f38)->f1C),s32*,0xdc)=h;}
obj->fBC=60.0f;fn_8000CD34(17,0,0);obj->f58++;break;
case 2:
old=obj->fBC;obj->fBC-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(old>30.0f && obj->fBC<=30.0f)fn_800BDB64(1);
if(obj->fBC>0.0f && obj->fBC<=20.0f){f32 y=fn_8039E128(4.0f)-2.0f;f32 x=fn_8039E128(4.0f)-2.0f;fn_801DA0B8(obj,x,y);}
if(obj->fBC>0.0f)break;
fn_801DA0B8(obj,0.0f,0.0f);obj->f58++;
case 10:
obj->f58=10;obj->fBC=0.0f;obj->fC0=0.0f;
if(obj->f9C<=2)obj->fB8=0;else obj->fB8=1;
fn_801DB0DC(obj,obj->fB8);
{s32 v9;s32 v10;f32 v11;f32 v12;v12=80.0f;v11=0.0f;v10=1;v9=1;fn_80096EF0(((T801DB0DC_q3_f38 *)obj->f94->f38)->f8,2,&v9,&v10,&v11,&v12);}{s32 v13;s32 v14;f32 v15;f32 v16;v16=80.0f;v15=0.0f;v14=1;v13=23;fn_80096EF0(((T801DB0DC_q3_f38 *)obj->f94->f38)->f20,2,&v13,&v14,&v15,&v16);}
obj->fC4=25.0f;obj->fC8=45.0f;obj->f58++;
case 11:
old=(f32)obj->fB8;
if(fn_80092B6C(0x1000000ULL) && obj->fC0>=10.0f)goto choose;
if(fn_80092B6C(0x10000000ULL) && obj->fB8>0){obj->fB8--;fn_8000CD34(7,0,0);}
if(fn_80092B6C(0x20000000ULL) && obj->fB8<obj->f9C-1){obj->fB8++;fn_8000CD34(7,0,0);}
if(old!=(f32)obj->fB8)fn_801DB0DC(obj,obj->fB8);
obj->fC0+=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
obj->fC4-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
obj->fC8-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;break;
case 20:
choose:
obj->f58=20;{s32 v17=5;fn_80096D40(((T801DB0DC_q3_f38 *)obj->f94->f38)->f8,3,&v17);}{s32 v18=0;fn_80096D40(((T801DB0DC_q3_f38 *)obj->f94->f38)->f30,3,&v18);}{s32 v19;s32 v20;v20=0;v19=24;fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->f20,2,&v19,&v20);}
fn_801DB29C(obj,obj->fB8);fn_8000CD34(15,0,0);obj->fBC=80.0f;obj->f58++;break;
case 21:
obj->fBC-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(obj->fBC>0.0f)break;obj->f58++;
case 22:
{s32 v21;s32 v22;v22=0;v21=3;fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->f8,2,&v21,&v22);}{s32 v23;s32 v24;v24=0;v23=*(s32*)((u8*)lbl_803C52A4+(obj->f9C-1)*4);fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->fC,2,&v23,&v24);}{s32 v25;s32 v26;v26=0;v25=25;fn_80096DC8(((T801DB0DC_q3_f38 *)obj->f94->f38)->f20,2,&v25,&v26);}
{s32 h=fn_80095D1C(0x1000);{s32 flag=1;fn_800943B0(h,0x10001002,&flag);}}
fn_8000CD34(18,0,0);obj->fBC=40.0f;obj->f58++;break;
case 23:
obj->fBC-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(obj->fBC>0.0f)break;
obj->f4&=~0x80;{s32 result=M2C_FIELD((u8*)obj+obj->fB8*8,s32*,0xa4)+1;fn_8009429C(obj,&result);}break;
}
}
void *lbl_80408008[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D9DC4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801DB300, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
void *lbl_80408048[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA120 };
void *lbl_80408054[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA690 };
void *lbl_80408060[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801DA6D0, (void *)0x00000000 };

#pragma opt_common_subs reset

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801DB0DC(void *arg0, s32 arg1) {
    s32 fn_80096D40(s32,s32,void *);
    M2C_UNK fn_80096C94(s32);
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32,s32,void *);
    
    extern s32 lbl_8044B870[];
    extern s32 lbl_8056FC10;
    s32 zero;s32 handle;T801DB0DC_q3 *q1,*q2,*q3;u8 *b1,*b2,*b3;char *v2;
    s32 a,b,c,d;
    char *e;
    s32 f,g;
    s32 index;
    char *value;
    u8 *p;
    s32 offset;
    s32 i;
    a=*(s32 *)((u8 *)lbl_803C52B0+(((Obj80408060 *)arg0)->f9C-1)*12+arg1*4);
    fn_80096D40(((T801DB0DC_q3_f38 *)((Obj80408060 *)arg0)->f94->f38)->fC,2,&a);
    b=1;
    fn_80096D40(((T801DB0DC_q3_f38 *)((Obj80408060 *)arg0)->f94->f38)->fC,3,&b);
    c=*(s32 *)((u8 *)lbl_8044B870+(((Obj80408060 *)arg0)->f9C-1)*12+arg1*4);
    handle=fn_80096D40(((T801DB0DC_q3_f38 *)((Obj80408060 *)arg0)->f94->f38)->f8,0x102,&c);
    M2C_FIELD((void *)fn_80096C94(((T801DB0DC_q3_f38 *)((Obj80408060 *)arg0)->f94->f38)->f1C),s32 *,0xDC)=handle;
    p=(u8 *)arg0;
    for(i=0,zero=0;i<((Obj80408060 *)arg0)->f9C;p+=8,i++){
        index=((Obj80408060 *)p)->fA4;
        offset=index*4;
        d=index==arg1;
        q1=((Obj80408060 *)arg0)->f94; b1=(u8 *)q1->f38;
        fn_80096D40(M2C_FIELD(b1+offset,s32 *,0x10),0x105,&d);
        value=M2C_FIELD((u8 *)arg0+index*8,char **,0xA0);
        if(value) v2=value+12; else v2=(char *)lbl_8056FC10;
        e=v2;
        q2=((Obj80408060 *)arg0)->f94; b2=(u8 *)((T801DB0DC_q3 *)q2)->f38;
        fn_80096D40(M2C_FIELD(b2+offset,s32 *,0x10),0x101,&e);
        f=zero;
        q3=((Obj80408060 *)arg0)->f94; b3=(u8 *)((T801DB0DC_q3 *)q3)->f38;
        fn_80096D40(M2C_FIELD(b3+offset,s32 *,0x10),3,&f);
    }
    handle=fn_80095D1C(0x1002);
    g=M2C_FIELD((u8 *)arg0+((Obj80408060 *)arg0)->fB8*8,s32 *,0xA4)+1;
    fn_800943B0(handle,0x10021004,&g);
}
#pragma opt_propagation reset

void fn_801DB29C(Obj80408060 *arg0, s32 arg1) {
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C52D4 + ((arg0->f9C - 1) * 0xC)));
    fn_80096DC8(((T801DB0DC_q3_f38 *)arg0->f94->f38)->fC, 2, &spC, &sp8);
}

void fn_801DB300(void) {

}

/* ---- the file's static initialiser (was auto/text_801DB304.c) ---- */
extern s32 lbl_8044B870[];
struct PmfClass_TagTriple;
typedef void (PmfClass_TagTriple::*TagTriple)(); /* {0, -1, fn}: a pointer to member function */

extern TagTriple lbl_803C9750;
typedef struct { u32 id, flags; TagTriple action; } TagEntry;

typedef struct { TagEntry e[12]; u8 pad[8]; } TagTable;
static inline u32 SwapTag(u32 tag) { return __lwbrx(&tag, 0); }

void fn_801DB304(void) {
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

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3158)(void) = (void (*)(void))fn_801DB304;
#pragma force_active reset

s32 lbl_8044B870[10] = {0};

} /* extern "C" */
