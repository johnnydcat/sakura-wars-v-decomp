/* Functions from 0x801FE5A8 to 0x801FF168, found by decomp-toolkit. */
#include "common.h"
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
extern "C" f32 lbl_8057468C, lbl_80574690, lbl_80574694;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_801FEBB8(void *arg0,s32 arg1) {

extern u8 lbl_80409E90[];
extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; VChild *obj;
if(arg0) { M2C_FIELD(arg0,void**,0x10)=lbl_80409E90;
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
            (s32) ((u32) __cntlzw(M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x48)) >> 5);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x4C) =
            M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x48);
    }
    if ((M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), u32 *, 0x18) & 0xEF08000) == 0xEF08000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), u32 *, 0x48) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(self, CriWork801FED8C**, 0x88), CriSub801FED8C**, 0x38), s32 *, 0x28) = (s32) M2C_FIELD(lbl_8043B948, void **, 4);
    if (M2C_FIELD(M2C_FIELD(lbl_8043B948, void **, 4), u32 *, 0x4C) & 0x200) {
        a = (s32) (lbl_8057468C * fn_8037F78C(M2C_FIELD(lbl_8043B948, void **, 4), 0));
        b = (s32) (lbl_80574690 * fn_8037F78C(M2C_FIELD(lbl_8043B948, void **, 4), 1));
        {
            CriWork801FED8C *w = M2C_FIELD(self, CriWork801FED8C**, 0x88);
            M2C_FIELD(M2C_FIELD(w, CriSub801FED8C**, 0x38), s32 *, 0x10) += b;
            M2C_FIELD(M2C_FIELD(w, CriSub801FED8C**, 0x38), s32 *, 0x14) += a;
        }
    }
    fn_801FF160(self);
    fn_80360E3C();
    fn_80360E18(0xC);
    {
        u64 v;
        v = M2C_FIELD(self, VChild**, 0x58)->get();
        if (fn_800B4718(&v) != 0) {
            fn_8039F0F0(lbl_80574694, lbl_80574694, lbl_803C8DD8 + 0x17c, fn_80367514((void *) fn_80363EEC()));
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

#pragma pop
#pragma cplusplus reset
void fn_801FF160(void *arg0) {

}

void fn_801FF164(void) {

}

