/* Functions from 0x801D1C10 to 0x801D2668, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80407660.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801D1CD4_arg0: object behind fn_801D1CD4:arg0, fn_801D1FD8:arg0 (inferred from its accesses, s51) */
#define T801D1CD4_arg0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    struct Obj80407608_f98 *f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    f32 fA8;
typedef struct T801D1CD4_arg0 { T801D1CD4_arg0_MEMBERS } T801D1CD4_arg0;
/* T801D2100_loaded: object behind fn_801D2100:child, fn_801D2100:loaded, fn_801D2100:p, fn_801D2100:status (inferred from its accesses, s51) */
#define T801D2100_loaded_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    void *f34; \
    u8 p38[0x4]; \
    void *f3C; \
    u8 p40[0xA4]; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x4]; \
    u32 fF0; \
    u8 pF4[0x2C]; \
    void *f120;
typedef struct T801D2100_loaded { T801D2100_loaded_MEMBERS } T801D2100_loaded;
/* Obj80407648: vtable lbl_80407648 (auto/text_801D1C10.c) */
#define Obj80407648_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    void *f94;
typedef struct Obj80407648 { Obj80407648_MEMBERS } Obj80407648;
/* Obj8040766C: vtable lbl_8040766C (auto/text_801D1C10.c) */
#define Obj8040766C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801D2100_loaded *f94; \
    T801D2100_loaded *f98; \
    T801D2100_loaded *f9C; \
    void *fA0; \
    s32 fA4; \
    f32 fA8;
typedef struct Obj8040766C { Obj8040766C_MEMBERS } Obj8040766C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80407608_f98 Obj80407608_f98;
typedef struct Obj80407648_f94 Obj80407648_f94;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_801D2100_text T_fn_801D2100_text;
#define Obj80407608_f98_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
struct Obj80407608_f98 { Obj80407608_f98_MEMBERS };
#define Obj80407648_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80407648_f94 { Obj80407648_f94_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_801D2100_text_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801D2100_text { T_fn_801D2100_text_MEMBERS };
extern void *lbl_80407520[];
extern void *lbl_80407608[];
extern void *lbl_80407648[];
extern void *lbl_80407654[];
extern void *lbl_80407660[];
extern void *lbl_8040766C[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */

struct VOwner;
void fn_801D1CF8(struct VOwner *);

typedef struct VTable {
    u8 pad[0x8];
    void (*dtor)(void *, s32);
    u8 pad2[0x34 - 0xC];
    void (*destroy)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

typedef struct VOwner {
    u8 pad0[0x94];
    VObject *child;
    VObject *child2;
    VObject *child3;
} VOwner;

#pragma readonly_strings on

extern void fn_800074F8();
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
void *lbl_80407520[0x19] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"load", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100E1000, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *fn_801D1C10(Obj80407608 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D1CD4(T801D1CD4_arg0 *arg0);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x100E);
    arg0->f10 = ((M2C_UNK *)lbl_80407608);
    ((void (*)(void *, void *))fn_801D1CD4)(arg0, ((M2C_UNK *)lbl_80407608));
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80407520));
    return arg0;
}

void *fn_801D1C68(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        ((Obj80407608 *)arg0)->f10 = ((M2C_UNK *)lbl_80407608);
        fn_801D1CF8((VOwner *)arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D1CD4(T801D1CD4_arg0 *arg0) {
    
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0.0f;
    arg0->fA0 = 0;
}

void fn_801D1CF8(VOwner *arg0) {
    Obj803DFE00V *child;
    Obj803DFE00V *owned;

    child = ((Obj803DFE00V *)arg0->child);
    if (child != NULL) {
        child->m800074F8();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    owned = ((Obj803DFE00V *)arg0->child2);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    child = ((Obj803DFE00V *)arg0->child3);
    if (child != NULL) {
        child->m800074F8();
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

void fn_801D1DA4(Obj80407608 *arg0, void *arg1, char *arg2) {
    struct Str { u8 pad[8]; s32 ref; };
    struct Node { s32 unk0; s32 unk4; Str *str; s32 unkC; s32 unk10; };
    Node *fn_803AF448(void *);
    void fn_8037D0E8(void *, s32);
    Str *fn_803ACD98(Str **, char *, s32, s32);
    s32 strlen(const char *);
    Node *p;
    Str *s;
    s32 len;
    s32 v;

    if (arg0->f4 & 0x8000) {
        p = fn_803AF448(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
        if (arg2 != 0 && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == 0 || len <= 0) {
                s = 0;
            } else {
                s = fn_803ACD98(&p->str, arg2, len, 0);
            }
            p->str = s;
        } else {
            p->str = 0;
        }
        v = arg0->fA4;
        p = fn_803AF448(p);
        p->unk4 = 0;
        p->unk10 = 0;
        p->unkC = v;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
        p->str = 0;
    }
}

void fn_801D1ED0(Obj80407608 *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    Obj80407608_f98 *temp_r3;
    Obj80407608_f98 *temp_r3_2;

    if ((void *) arg0->f98 != NULL) {
        fn_80095D1C(0x1000);
        if (fn_802065C0() != 0) {
            temp_r3 = (Obj80407608_f98 *)arg0->f98;
            temp_r3->fF0 = (s32) (temp_r3->fF0 & 0xFFFF7FFF);
            return;
        }
        temp_r3_2 = (Obj80407608_f98 *)arg0->f98;
        temp_r3_2->fF0 = (s32) (temp_r3_2->fF0 | 0x8000);
    }
}

void fn_801D1F3C(Obj80407648 *arg0) {
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    void *fn_800AE494(void *, void *, char *, char *, s32);
    extern const char lbl_803C4EE0[];
    s32 sp8;
    void *p;

    switch (arg0->f58) {
    case 0:
        p = fn_8001787C(0x164);
        if (p != NULL) {
            p = fn_800AE494(p, arg0, (char *)lbl_803C4EE0, (char *)lbl_803C4EE0 + 0xF, 1);
        }
        arg0->f94 = p;
        arg0->f58 += 1;
        break;
    case 1:
        if (!(((Obj80407648_f94 *)arg0->f94)->f4 & 0x80000000)) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

void fn_801D1FD8(void *arg0) {
    void fn_801D1CD4(T801D1CD4_arg0 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D1CF8((VOwner *)arg0);
    fn_801D1CD4((T801D1CD4_arg0 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D2020(Obj80407660 *arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    typedef struct { s32 hi; s32 lo; } Pair;
    u64 fn_803AD394(Word *);
    u64 fn_803AD5E0(Pair *, s32);
    u64 fn_803AD7F8(Word *);
    void fn_80094ED8(void *, s32, s32 *, s32 *);
    void fn_8009429C(void *, s32 *);
    Pair src;
    Word x;
    Word t1;
    Word t2;
    Word t3;
    s32 lo;
    s32 one;
    s32 sp8;
    Pair *p;

    switch (arg0->f58) {
    case 0:
        p = M2C_FIELD(arg0, Pair **, 0x38);
        src.hi = p->hi;
        src.lo = p->lo;
        t1.v = fn_803AD5E0(&src, 0);
        x = t1;
        t2.v = fn_803AD394(&x);
        t3.v = fn_803AD7F8(&x);
        x = t3;
        one = 1;
        lo = t2.i.lo;
        fn_80094ED8(arg0, 0x100E1000, &lo, &one);
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801D2100(Obj8040766C *arg0) {
M2C_UNK fn_80095D1C(M2C_UNK);void fn_8009429C(void*,s32*);
void fn_801D2F90(void*);void fn_8009497C(void*,void*,u32,s32*);
void fn_800179FC(void*,const char*,...);void fn_803AC664(void**,const char*,...);
void *fn_8001787C(s32);void *fn_800BC744(void*,void*,const char*,const char*,s32);
void fn_8037D0E8(void*,s32);void fn_8000CD34(s32,s32,s32);
void *fn_800AEC00(void*,s32,s32);void fn_8001FFA0(void*,void*,u32,s32,s32,s32);void fn_8001B480(void*,s32,s32,s32);
extern const char lbl_803C4EE0[];extern const char *lbl_8056FC10;extern u8 lbl_8043B210[];

void *str;s32 error0,request,error11,error16,done21,done31;
void *owner=(void*)fn_80095D1C(0x100d);void *value;void *p;
switch(arg0->f58){
case 0:
arg0->fA4=arg0->f38;
if(!arg0->f3C&&(arg0->f4&0x8000))goto hide;
if(arg0->f3C&&!(arg0->f4&0x8000)){
if(arg0->fA4>=1000)goto load;
}else {error0=-1;fn_8009429C(arg0,&error0);break;}
case 10:
arg0->f58=10;
value=(u32)arg0->fA4<=7?M2C_FIELD((u8*)owner+arg0->fA4*4,void**,0x98):0;
if(!value){fn_801D2F90(owner);request=arg0->fA4;fn_8009497C(arg0,owner,0x100d1001,&request);arg0->f58++;break;}
case 11:
value=(u32)arg0->fA4<=7?M2C_FIELD((u8*)owner+arg0->fA4*4,void**,0x98):0;
arg0->fA0=value;
if(value)goto show;
fn_800179FC(arg0,lbl_803C4EE0+0x1d,arg0->fA4);
error11=-1;fn_8009429C(arg0,&error11);break;
case 15:
load:
arg0->f58=15;
{void *child=arg0->f9C;if(child){
((Obj803DFE00V*)child)->m800074F8();
arg0->f9C=0;}}
str=0;fn_803AC664(&str,lbl_803C4EE0+0x33,arg0->fA4);
p=fn_8001787C(0x48);
if(p)p=fn_800BC744(p,arg0,lbl_803C4EE0,str?(char*)str+12:lbl_8056FC10,1);
arg0->f9C=(T801D2100_loaded *)p;arg0->f58++;
{void *text=str;if(text && --((T_fn_801D2100_text *)text)->f8==0)fn_8037D0E8(text,0);}
break;
case 16:
{T801D2100_loaded *loaded;u32 status;loaded=arg0->f9C;status=loaded->f4;
if(status&0x80000000)break;
if((status&0x40000000)||!(status&0x20000000)){
fn_800179FC(arg0,lbl_803C4EE0+0x1d,arg0->fA4);
{void *child=arg0->f9C;if(child){
((Obj803DFE00V*)child)->m800074F8();
arg0->f9C=0;}}
error16=-1;fn_8009429C(arg0,&error16);break;
}
arg0->fA0=(M2C_FIELD(loaded,s32*,4)&0x20000000)?loaded->f3C:0;
}
case 20:
show:
arg0->f58=20;fn_8000CD34(0x4e76,0,0);
p=fn_800AEC00(arg0->f94,0,0);arg0->f98=(T801D2100_loaded *)p;
((T801D2100_loaded *)p)->fE4=2;
p=arg0->f98;((T801D2100_loaded *)p)->fF0|=0x2000;
arg0->f98->fE8=0xffff;
p=arg0->f98;((T801D2100_loaded *)p)->fF0|=0x1000;
p=arg0->f94;
fn_8001FFA0((((T801D2100_loaded *)p)->f4&0x20000000)?((T801D2100_loaded *)p)->f34:0,arg0->fA0,0x48544558,1,0,0);
p=arg0->f98->f120;if(p)fn_8001B480(p,0,0,0);
arg0->fA8=60.0f;arg0->f58++;break;
case 21:
arg0->fA8-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(!(arg0->fA8>0.0f)){arg0->f4|=0x8000;done21=0;fn_8009429C(arg0,&done21);}break;
case 30:
hide:
arg0->f58=30;fn_8000CD34(0x4e77,0,0);
p=arg0->f98->f120;if(p)fn_8001B480(p,0,0,1);
arg0->fA8=60.0f;arg0->f58++;
case 31:
arg0->fA8-=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0*((T_lbl_8043B210 *)lbl_8043B210)->f44;
if(!(arg0->fA8>0.0f)){arg0->f4&=~0x8000;done31=0;fn_8009429C(arg0,&done31);}break;
}
}
void *lbl_80407608[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D1C68, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_801D1ED0, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_801D1DA4, (void *)fn_80093DC0 };
void *lbl_80407648[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1F3C };
void *lbl_80407654[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D1FD8 };
void *lbl_80407660[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D2020 };
void *lbl_8040766C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801D2100 };

#pragma pop
/* ---- the file's static initialiser (was auto/text_801D25BC.c) ---- */

struct PmfClass_S3;
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */

typedef struct {
    u8 pad[8];
    S3 v;
} Entry801D25BC;

typedef struct {
    Entry801D25BC entries[5];
    u8 pad[0xC4];
} Table801D25BC;

void fn_801D25BC(void) {
    extern const S3 lbl_803C9750;

    (*(Table801D25BC *)((M2C_UNK *)lbl_80407520)).entries[0].v = (*(S3 *)((u8 *)lbl_80407648));
    (*(Table801D25BC *)((M2C_UNK *)lbl_80407520)).entries[1].v = (*(S3 *)((u8 *)lbl_80407654));
    (*(Table801D25BC *)((M2C_UNK *)lbl_80407520)).entries[2].v = (*(S3 *)((u8 *)lbl_80407660));
    (*(Table801D25BC *)((M2C_UNK *)lbl_80407520)).entries[3].v = (*(S3 *)((u8 *)lbl_8040766C));
    (*(Table801D25BC *)((M2C_UNK *)lbl_80407520)).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3148)(void) = (void (*)(void))fn_801D25BC;
#pragma force_active reset

extern const char lbl_803C4EE0[72] = 
    "def+ADV/CAMERA\0"
    "ADV_PHOTO.BFX\0"
    "photoId %d not found.\0"
    "ADV_PHOTO_%04d.HTX\0\0";

} /* extern "C" */
