/* Functions from 0x801FE5A8 to 0x801FF168, found by decomp-toolkit. */
#include "common.h"
/* the file's name table (.bss 0x8044BB58), defined with its static initialiser below */
typedef struct {
    char *name;
    s32 id;
    s32 flag;
} NameEntry;

typedef struct {
    NameEntry e[7];
    s32 unk54;
} NameEntryTable;
extern NameEntryTable lbl_8044BB58;
extern void *lbl_80409E90[];
extern void fn_800074F8();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
typedef struct CriSub801FED8C { u8 pad10[0x10]; s32 unk10; s32 unk14; u8 pad18[0x10]; s32 unk28; u8 pad2C[8]; s32 unk34; s32 unk38; u8 pad3C[0xC]; s32 unk48; s32 unk4C; } CriSub801FED8C;
typedef struct CriWork801FED8C { u8 pad18[0x18]; u32 unk18; u8 pad1C[0x1C]; CriSub801FED8C *unk38; } CriWork801FED8C;
extern u8 lbl_8043B948[16];
extern char lbl_803C8DD8[];
#pragma cplusplus on
struct VChild { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual u64 get(); };
struct VCtrl801FED8C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual u64 get();
};
extern "C" M2C_UNK fn_80017824(void*,M2C_UNK);
extern "C" M2C_UNK fn_80017884(void*);
extern "C" s32 fn_800B4718(u64*);
extern "C" void fn_80360E3C(void);
extern "C" void fn_80360E18(s32);
extern "C" void fn_80360EA0(void);
extern "C" void fn_8039F0F0(f32, f32, const char *, ...);
extern "C" void fn_80095D08(void);
extern "C" void fn_8009560C(void);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_801FE164(s32);
extern "C" void fn_801FE188(s32);
extern "C" void fn_800106B8(void);
extern "C" void fn_800E5C68(void);
extern "C" s32 fn_80010EB0(void);
extern "C" s32 fn_800117C8(void);
extern "C" s32 fn_8001142C(void);
extern "C" s32 fn_800116AC(void);
extern "C" s32 fn_8036C3A0(void);
extern "C" s32 fn_803738B4(void);
extern "C" f32 fn_8037F78C(void *, s32);
extern "C" s32 fn_80363EEC(void);
extern "C" s32 fn_80367514(void *);
extern "C" void fn_80065DF8(s32, s32, s32);
extern "C" void fn_801FF160(void *);
extern "C" u32 fn_8000EF38(void);
extern "C" s32 fn_8000F1B8(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800177E8(void *);
extern "C" void *fn_8001787C(u32);
extern "C" void *fn_800636FC(void *, void *, s32, const char *);
extern "C" void *fn_80065FB4(void *, void *, s32, const char *);
extern "C" void *fn_80068988(void *, void *, s32, const char *);
extern "C" void *fn_8006CD08(void *, void *, s32, const char *);
extern "C" void *fn_800659C0(void *, void *, s32, const char *, s32, s32);
extern "C" void *fn_80064BD8(void *, void *, s32, const char *);
extern "C" void *fn_80064CAC(void *, void *, s32, const char *, const char *, s32, s32, s32, s32, s32);
extern "C" void *fn_80065364(void *, void *, s32, const char *, void *, s32, s32);
extern "C" void *fn_80064E18(void *, void *, s32, const char *, const char *, s32, f32, f32, f32, f32);
extern "C" s32 fn_80010730(void);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" void *fn_801FE5A8(void *arg0) {
    
    extern s32 lbl_80570020;
    extern s32 lbl_80570024;
    extern s32 lbl_80570028;
    extern s32 lbl_8057002C;
    extern s32 lbl_80570030;
    extern s32 lbl_80570038;
    extern s32 lbl_80570034;
    
    void *p;
    void *grp;
    void *obj;
    void *grp3;
    void *grp4;
    void *grp5;
    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80409E90);
    M2C_FIELD(arg0, s32 *, 0) = 0x47424441;
    p = fn_8001787C(0xF4);
    if (p != NULL) p = fn_800636FC(p, arg0, 0, lbl_803C8DD8);
    M2C_FIELD(arg0, void **, 0x88) = p;
    grp = fn_8001787C(0xF4);
    if (grp != NULL) grp = fn_800636FC(grp, M2C_FIELD(arg0, void **, 0x88), -1, lbl_803C8DD8 + 0x14);
    p = fn_8001787C(0x104);
    if (p != NULL) fn_80065FB4(p, grp, -1, lbl_803C8DD8 + 0x22);
    p = fn_8001787C(0x144);
    if (p != NULL) fn_80068988(p, grp, -1, lbl_803C8DD8 + 0x3A);
    grp = fn_8001787C(0xF4);
    if (grp != NULL) grp = fn_800636FC(grp, M2C_FIELD(arg0, void **, 0x88), -1, lbl_803C8DD8 + 0x48);
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 4, lbl_803C8DD8 + 0x58, lbl_80570020, 1);
    M2C_FIELD(arg0, void **, 0x44) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 2, lbl_803C8DD8 + 0x64, lbl_80570024, 1);
    M2C_FIELD(arg0, void **, 0x3C) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 3, lbl_803C8DD8 + 0x6D, lbl_80570028, 1);
    M2C_FIELD(arg0, void **, 0x40) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 1, lbl_803C8DD8 + 0x77, lbl_8057002C, 1);
    M2C_FIELD(arg0, void **, 0x38) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 0xA, lbl_803C8DD8 + 0x81, lbl_80570030, 1);
    M2C_FIELD(arg0, void **, 0x5C) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 0xB, lbl_803C8DD8 + 0x91, lbl_80570038, 1);
    M2C_FIELD(arg0, void **, 0x60) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 0xC, lbl_803C8DD8 + 0x9D, lbl_80570034, 1);
    M2C_FIELD(arg0, void **, 0x64) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp, 6, lbl_803C8DD8 + 0xA7);
    M2C_FIELD(arg0, void **, 0x4C) = p;
    obj = fn_8001787C(0xF0);
    if (obj != NULL) obj = fn_80064CAC(obj, grp, 7, lbl_803C8DD8 + 0xB3, lbl_803C8DD8 + 0xBF, 0, 1, fn_80010730(), 1, 0);
    M2C_FIELD(arg0, void **, 0x50) = obj;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_80065364(p, grp, 8, lbl_803C8DD8 + 0xC2, (u8 *)&lbl_8044BB58, 7, 1);
    M2C_FIELD(arg0, void **, 0x54) = p;
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp, 9, lbl_803C8DD8 + 0xCD, 0, 1);
    M2C_FIELD(arg0, void **, 0x58) = p;
    grp3 = fn_8001787C(0xF4);
    if (grp3 != NULL) grp3 = fn_800636FC(grp3, M2C_FIELD(arg0, void **, 0x88), -1, lbl_803C8DD8 + 0xD6);
    p = fn_8001787C(0x164);
    if (p != NULL) fn_8006CD08(p, grp3, -1, lbl_803C8DD8 + 0xE4);
    grp4 = fn_8001787C(0xF4);
    if (grp4 != NULL) grp4 = fn_800636FC(grp4, M2C_FIELD(arg0, void **, 0x88), -1, lbl_803C8DD8 + 0xF1);
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0xD, lbl_803C8DD8 + 0xF6);
    M2C_FIELD(arg0, void **, 0x68) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0xE, lbl_803C8DD8 + 0x100);
    M2C_FIELD(arg0, void **, 0x6C) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0xF, lbl_803C8DD8 + 0x10A);
    M2C_FIELD(arg0, void **, 0x70) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0x10, lbl_803C8DD8 + 0x118);
    M2C_FIELD(arg0, void **, 0x74) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0x11, lbl_803C8DD8 + 0x124);
    M2C_FIELD(arg0, void **, 0x78) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064BD8(p, grp4, 0x12, lbl_803C8DD8 + 0x136);
    M2C_FIELD(arg0, void **, 0x7C) = p;
    grp5 = fn_8001787C(0xF4);
    if (grp5 != NULL) grp5 = fn_800636FC(grp5, M2C_FIELD(arg0, void **, 0x88), -1, lbl_803C8DD8 + 0x149);
    p = fn_8001787C(0x140);
    if (p != NULL) p = fn_800659C0(p, grp5, 0x13, lbl_803C8DD8 + 0x150, 0, 1);
    M2C_FIELD(arg0, void **, 0x80) = p;
    p = fn_8001787C(0xF0);
    if (p != NULL) p = fn_80064E18(p, grp5, 0x14, lbl_803C8DD8 + 0x157, lbl_803C8DD8 + 0x15D, 0, 0.0f, 4.0f, 0.0f, 0.1f);
    M2C_FIELD(arg0, void **, 0x84) = p;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x38), s32 *, 0x48) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x38), s32 *, 0x4C) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x38), s32 *, 0x28) = 0;
    fn_801FF160(arg0);
    fn_8000ECA8(lbl_803C8DD8 + 0x162);
    return arg0;
}

extern "C" void *fn_801FEBB8(void *arg0,s32 arg1) {


extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; VChild *obj;
if(arg0) { M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_80409E90);
obj=M2C_FIELD(arg0,VChild**,68); a=obj->get(); lbl_80570020=fn_800B4718(&a)!=0;
obj=M2C_FIELD(arg0,VChild**,60); b=obj->get(); lbl_80570024=fn_800B4718(&b)!=0;
obj=M2C_FIELD(arg0,VChild**,64); c=obj->get(); lbl_80570028=fn_800B4718(&c)!=0;
obj=M2C_FIELD(arg0,VChild**,56); d=obj->get(); lbl_8057002C=fn_800B4718(&d)!=0;
obj=M2C_FIELD(arg0,VChild**,92); e=obj->get(); lbl_80570030=fn_800B4718(&e)!=0;
obj=M2C_FIELD(arg0,VChild**,96); f=obj->get(); lbl_80570038=fn_800B4718(&f)!=0;
obj=M2C_FIELD(arg0,VChild**,100); g=obj->get(); lbl_80570034=fn_800B4718(&g)!=0;
fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
} return arg0; }

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_801FED8C(void *arg0) {
    void *self = arg0;
    CriWork801FED8C *w;
    s32 a, b, h;

    if (M2C_FIELD(self, CriWork801FED8C**, 0x88) == NULL) {
        return;
    }
    if (fn_8000F1B8() == 0) {
        return;
    }
    if (fn_8000EF38() != 2) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x48) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x4C) = 0;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), u32 *, 0x18) |= 0xEF08000;
        return;
    }
    M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), u32 *, 0x18) &= 0xF10F7FFF;
    if ((M2C_FIELD(M2C_FIELD(lbl_8043B948, void **, 4), u32 *, 0x4C) & 0x200)
        && (M2C_FIELD(M2C_FIELD(lbl_8043B948, void **, 4), u32 *, 0x54) & 0x400)) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x48) =
            (s32) ((u32) __cntlzw(M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C* volatile *, 0x38), s32 *, 0x48)) >> 5);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x4C) =
            M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C* volatile *, 0x38), s32 *, 0x48);
    }
    if ((M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), u32 *, 0x18) & 0xEF08000) == 0xEF08000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C* volatile *, 0x38), u32 *, 0x48) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x28) = (s32) M2C_FIELD(lbl_8043B948, void **, 4);
    if (M2C_FIELD(M2C_FIELD(lbl_8043B948, void **, 4), u32 *, 0x4C) & 0x200) {
        a = (s32) (-20.0f * fn_8037F78C(M2C_FIELD(lbl_8043B948, void **, 4), 0));
        b = (s32) (20.0f * fn_8037F78C(M2C_FIELD(lbl_8043B948, void **, 4), 1));
        w = M2C_FIELD(self, CriWork801FED8C**, 0x88);
        M2C_FIELD(M2C_FIELD(w, CriSub801FED8C**, 0x38), s32 *, 0x10) += b;
        M2C_FIELD(M2C_FIELD(w, CriSub801FED8C**, 0x38), s32 *, 0x14) += a;
    }
    fn_801FF160(self);
    fn_80360E3C();
    fn_80360E18(0xC);
    {
        u64 v;
        v = M2C_FIELD(self, VChild**, 0x58)->get();
        if (fn_800B4718(&v) != 0) {
            fn_8039F0F0(320.0f, 320.0f, lbl_803C8DD8 + 0x17c, fn_80367514((void *) fn_80363EEC()));
        }
    }
    fn_80360EA0();
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x38) == 0) {
        return;
    }
    switch (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x34)) {
    case 6:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x38) == 1) {
            fn_80095D08();
            fn_8009560C();
        }
        break;
    case 10:
        h = fn_80095D1C(0x100a);
        if (h != 0) {
            u64 v;
            v = M2C_FIELD(self, VChild**, 0x5c)->get();
            if (fn_800B4718(&v) != 0) {
                fn_801FE164(h);
            } else {
                fn_801FE188(h);
            }
        }
        break;
    case 7:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x38) == 1) {
            u64 v;
            v = M2C_FIELD(self, VChild**, 0x50)->get();
            fn_800B4718(&v);
            fn_800106B8();
        }
        break;
    case 8:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x38) == 1) {
            u64 v;
            v = M2C_FIELD(self, VChild**, 0x54)->get();
            fn_800B4718(&v);
            fn_800E5C68();
        }
        break;
    case 13:
        fn_80065DF8(fn_80010EB0(), (s32) (lbl_803C8DD8 + 0xf6), 1);
        break;
    case 14:
        fn_80065DF8(fn_800117C8(), (s32) (lbl_803C8DD8 + 0x100), 1);
        break;
    case 15:
        fn_80065DF8(fn_8001142C(), (s32) (lbl_803C8DD8 + 0x10a), 1);
        break;
    case 16:
        fn_80065DF8(fn_800116AC(), (s32) (lbl_803C8DD8 + 0x118), 1);
        break;
    case 17:
        fn_80065DF8(fn_8036C3A0(), (s32) (lbl_803C8DD8 + 0x188), 1);
        break;
    case 18:
        fn_80065DF8(fn_803738B4(), (s32) (lbl_803C8DD8 + 0x19d), 1);
        break;
    }
}
#pragma cplusplus off
void *fn_801FEBB8(void *arg0,s32 arg1);
void fn_801FED8C(void *arg0);
void fn_801FF164(void);
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
void *lbl_80409E90[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FEBB8, (void *)fn_801FED8C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801FF164, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };


#pragma pop
#pragma cplusplus reset
void fn_801FF160(void *arg0) {

}

void fn_801FF164(void) {

}

/* ---- functions from auto/text_801FF168.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
NameEntryTable lbl_8044BB58;
#define lbl_8044BB58 lbl_8044BB58.e

static inline void NameEntry_init(char *name, s32 id, s32 flag, NameEntry *e) {
    e->name = name;
    e->id = id;
    e->flag = flag;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma global_optimizer off
#pragma global_optimizer on
void fn_801FF168(void)
{
  extern char lbl_803C8DD8[];
  char *s = lbl_803C8DD8;
  char *n0 = s + 0x1b3;
  char *n1 = s + 0x1bb;
  char *n2 = s + 0x1c3;
  char *n3 = s + 0x1cb;
  char *n4 = s + 0x1d3;
  char *n5 = s + 0x1db;
  char *n6 = s + 0x1e3;

  lbl_8044BB58[0].name = n0;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[0].id = 1;
  lbl_8044BB58[0].flag = 1;
  lbl_8044BB58[1].name = n1;
  lbl_8044BB58[1].id = 2;
  lbl_8044BB58[1].flag = 1;
  lbl_8044BB58[2].name = n2;
  lbl_8044BB58[2].id = 3;
  lbl_8044BB58[2].flag = 1;
  lbl_8044BB58[3].name = n3;
  lbl_8044BB58[3].id = 4;
  lbl_8044BB58[3].flag = 1;
  lbl_8044BB58[4].name = n4;
  lbl_8044BB58[4].id = 5;
  lbl_8044BB58[4].flag = 1;
  lbl_8044BB58[5].name = n5;
  lbl_8044BB58[5].id = 6;
  lbl_8044BB58[5].flag = 1;
  lbl_8044BB58[6].name = n6;
  lbl_8044BB58[6].id = 7;
  lbl_8044BB58[6].flag = 1;
}
#pragma global_optimizer off
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3178)(void) = (void (*)(void))fn_801FF168;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") char lbl_803C8DD8[496] = 
    "Adv Debug Main Menu\0"
    "Debug Package\0"
    "Background Color Editor\0"
    "Screen Editor\0"
    "Infomation View\0"
    "Flag Editor\0"
    "Flag Log\0"
    "Trust Log\0"
    "Debug Log\0"
    "Click Collision\0"
    "Analog Lips\0"
    "Fast Skip\0"
    "Unit Status\0"
    "Disk layer \0"
    "%d\0"
    "EBG Viewer\0"
    "NUM Font\0"
    "Scene Control\0"
    "Scene   Edit\0"
    "Heap\0"
    "Main Heap\0"
    "Task Heap\0"
    "Acrobata Heap\0"
    "Read Buffer\0"
    "Hyuga Object Heap\0"
    "Hyuga Texture Heap\0"
    "Smoose\0"
    "enable\0"
    "range\0"
    "%.1f\0"
    "[ADV][Debug] Initialized.\0"
    "Num Font:%d\0"
    "Hyuga Object Manager\0"
    "Hyuga Texture Manager\0"
    "OTHER  \0"
    "GEMINI \0"
    "SAGITTA\0"
    "RIKA   \0"
    "DIANA  \0"
    "SUBARU \0"
    "RATCHET\0\0\0\0\0";
#pragma pop

#pragma push
#pragma cplusplus off
s32 lbl_80570020 = 0;
s32 lbl_80570024 = 0;
s32 lbl_80570028 = 0;
s32 lbl_8057002C = 0;
s32 lbl_80570030 = 0;
s32 lbl_80570034 = 0;
s32 lbl_80570038 = 0;
#pragma pop
