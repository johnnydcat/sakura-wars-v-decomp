/* Functions from 0x802B1990 to 0x802B22F0, a part of text_802B1800.c cut where an original source file begins (its data is first in its sections). */
#pragma ipa file
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80415F90: vtable lbl_80415F90 (auto/text_802B1990.c) */
#define Obj80415F90_MEMBERS
typedef struct Obj80415F90 { u8 unused; } Obj80415F90;
/* Obj80415FA4: vtable lbl_80415FA4 (auto/text_802B1990.c) */
#define Obj80415FA4_MEMBERS
typedef struct Obj80415FA4 { u8 unused; } Obj80415FA4;
/* nw4r::math::FSelect, as in the ogws decomp's math_arithmetic.h (CC0): fsel as inline asm, no rounding after it */

/* nw4r::ut::TagProcessorBase<T>::CalcRect (as in the ss decomp, CC0): writer = TextWriterBase<T>, ctx = PrintContext<T> */
f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
f32 GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
f32 fn_802B3840(void *); /* TextWriterBase<char>::GetLineHeight */
f32 fn_802B61A0(void *); /* TextWriterBase<wchar_t>::GetLineHeight */
#pragma cplusplus on
struct TpbCharWriter_802B1800 {
    u8 pad0[0x2C];
    f32 mCursorX;
    f32 mCursorY;
    u8 pad34[0x43 - 0x34];
    bool mWidthFixed;
    f32 mFixedWidth;
    f32 GetCursorX() const { return mCursorX; }
    f32 GetCursorY() const { return mCursorY; }
    void SetCursorX(f32 x) { mCursorX = x; }
    void SetCursorY(f32 y) { mCursorY = y; }
    bool IsWidthFixed() const { return mWidthFixed; }
    f32 GetFixedWidth() const { return mFixedWidth; }
    f32 GetFontWidth() const { return GetFontWidth__Q34nw4r2ut10CharWriterCFv((void *)this); }
    f32 GetFontHeight() const { return GetFontHeight__Q34nw4r2ut10CharWriterCFv((void *)this); }
};
struct TpbWriterC_802B1800 : TpbCharWriter_802B1800 {
    u8 pad48[0x58 - 0x48];
    int mTabWidth;
    int GetTabWidth() const { return mTabWidth; }
};
struct TpbWriterW_802B1800 : TpbCharWriter_802B1800 {
    u8 pad48[0x58 - 0x48];
    int mTabWidth;
    int GetTabWidth() const { return mTabWidth; }
};
inline f32 TpbFSelect(register f32 value, register f32 ge_zero, register f32 lt_zero) {
    register f32 ret;

    asm {
        fsel ret, value, ge_zero, lt_zero
    }

    return ret;
}
struct TpbRect_802B1800 {
    f32 left, top, right, bottom;
    void Normalize() {
        f32 l = left;
        f32 t = top;
        f32 r = right;
        f32 b = bottom;

        left = TpbFSelect(r - l, l, r);
        right = TpbFSelect(r - l, r, l);
        top = TpbFSelect(b - t, t, b);
        bottom = TpbFSelect(b - t, b, t);
    }
};
struct TpbCtxC_802B1800 { TpbWriterC_802B1800 *writer; const void *str; f32 x; f32 y; };
inline void TpbProcessTabC(TpbCtxC_802B1800 *ctx) {
    TpbWriterC_802B1800 &writer = *ctx->writer;

    int tabWidth = writer.GetTabWidth();
    if (tabWidth <= 0) {
        return;
    }

    f32 charWidth = writer.IsWidthFixed() ? writer.GetFixedWidth() : GetFontWidth__Q34nw4r2ut10CharWriterCFv(&writer);

    f32 dx = writer.GetCursorX() - ctx->x;
    f32 tabPixel = tabWidth * charWidth;
    int numTab = static_cast<int>(dx / tabPixel) + 1;
    f32 x = ctx->x + (tabPixel * numTab);

    writer.SetCursorX(x);
}
inline void TpbProcessLinefeedC(TpbCtxC_802B1800 *ctx) {
    TpbWriterC_802B1800 &writer = *ctx->writer;

    f32 x = ctx->x;
    f32 y = writer.GetCursorY() + fn_802B3840(&writer);

    writer.SetCursorX(x);
    writer.SetCursorY(y);
}
struct TpbCtxW_802B1800 { TpbWriterW_802B1800 *writer; const void *str; f32 x; f32 y; };
inline void TpbProcessTabW(TpbCtxW_802B1800 *ctx) {
    TpbWriterW_802B1800 &writer = *ctx->writer;

    int tabWidth = writer.GetTabWidth();
    if (tabWidth <= 0) {
        return;
    }

    f32 charWidth = writer.IsWidthFixed() ? writer.GetFixedWidth() : GetFontWidth__Q34nw4r2ut10CharWriterCFv(&writer);

    f32 dx = writer.GetCursorX() - ctx->x;
    f32 tabPixel = tabWidth * charWidth;
    int numTab = static_cast<int>(dx / tabPixel) + 1;
    f32 x = ctx->x + (tabPixel * numTab);

    writer.SetCursorX(x);
}
inline void TpbProcessLinefeedW(TpbCtxW_802B1800 *ctx) {
    TpbWriterW_802B1800 &writer = *ctx->writer;

    f32 x = ctx->x;
    f32 y = writer.GetCursorY() + fn_802B61A0(&writer);

    writer.SetCursorX(x);
    writer.SetCursorY(y);
}
#pragma cplusplus reset

void fn_802B1990(void **arg0) {
    extern void * lbl_80415FA4[];

    *arg0 = lbl_80415FA4;
}

void *fn_802B19A0(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

s32 fn_802B19E0(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 fn_802B3840(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    void *temp_r31;
    s32 temp_r30;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_f31 = M2C_FIELD(arg2, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B3840(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        return 3;
    case 9:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30 > 0) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = GetFontWidth__Q34nw4r2ut10CharWriterCFv(temp_r31);
            }
            {
                f32 period = (f32) temp_r30 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg2, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        return 1;
    default:
        return 0;
    }
}

#pragma cplusplus on
#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_802B1B10(void *self, TpbRect_802B1800 *rect, u16 ch, TpbCtxC_802B1800 *ctx) {
    switch (ch) {
    case '\n': {
        const TpbWriterC_802B1800 &writer = *ctx->writer;
        rect->right = writer.GetCursorX();
        rect->top = writer.GetCursorY();
        TpbProcessLinefeedC(ctx);
        rect->left = writer.GetCursorX();
        rect->bottom = writer.GetCursorY() + GetFontHeight__Q34nw4r2ut10CharWriterCFv(ctx->writer);
        rect->Normalize();
        return 3;
    }
    case '\t': {
        const TpbWriterC_802B1800 &writer = *ctx->writer;
        rect->left = writer.GetCursorX();
        TpbProcessTabC(ctx);
        rect->right = writer.GetCursorX();
        rect->top = writer.GetCursorY();
        rect->bottom = rect->top + GetFontHeight__Q34nw4r2ut10CharWriterCFv((void *)&writer);
        rect->Normalize();
        return 1;
    }
    }
    return 0;
}
#pragma cplusplus reset
/* TagProcessorBase<T>::ProcessLinefeed/ProcessTab: inlined everywhere but kept by the game's linker */
#pragma force_active on

void fn_802B1D00(M2C_UNK arg0, void *arg1) {
    f32 fn_802B3840(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg1, void **, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    temp_f31 = M2C_FIELD(temp_r31, f32 *, 0x30);
    temp_f1 = fn_802B3840(temp_r31);
    M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f30;
    M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f31 + temp_f1);
}

void fn_802B1D70(void *arg0, void *arg1) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 step;
    s32 n;
    void *obj;

    obj = M2C_FIELD(arg1, void **, 0);
    n = M2C_FIELD(obj, s32 *, 0x58);
    if (n > 0) {
        if ((s32) M2C_FIELD(obj, u8 *, 0x43) != 0) {
            step = M2C_FIELD(obj, f32 *, 0x44);
        } else {
            step = GetFontWidth__Q34nw4r2ut10CharWriterCFv(obj);
        }
        {
            f32 period = (f32) n * step;
            f32 base;
            f32 pos;
            f32 add;
            pos = M2C_FIELD(obj, f32 *, 0x2C);
            base = M2C_FIELD(arg1, f32 *, 8);
            pos -= base;
            add = period * (f32) ((s32) (pos / period) + 1);
            M2C_FIELD(obj, f32 *, 0x2C) = base + add;
        }
    }
}
#pragma force_active reset

void fn_802B1E40(void **arg0) {
    extern void * lbl_80415F90[];

    *arg0 = lbl_80415F90;
}

void *fn_802B1E50(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

s32 fn_802B1E90(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 fn_802B61A0(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    void *temp_r31;
    s32 temp_r30;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_f31 = M2C_FIELD(arg2, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B61A0(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        return 3;
    case 9:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30 > 0) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = GetFontWidth__Q34nw4r2ut10CharWriterCFv(temp_r31);
            }
            {
                f32 period = (f32) temp_r30 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg2, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        return 1;
    default:
        return 0;
    }
}

#pragma cplusplus on
extern "C" s32 fn_802B1FC0(void *self, TpbRect_802B1800 *rect, u16 ch, TpbCtxW_802B1800 *ctx) {
    switch (ch) {
    case '\n': {
        const TpbWriterW_802B1800 &writer = *ctx->writer;
        rect->right = writer.GetCursorX();
        rect->top = writer.GetCursorY();
        TpbProcessLinefeedW(ctx);
        rect->left = writer.GetCursorX();
        rect->bottom = writer.GetCursorY() + GetFontHeight__Q34nw4r2ut10CharWriterCFv(ctx->writer);
        rect->Normalize();
        return 3;
    }
    case '\t': {
        const TpbWriterW_802B1800 &writer = *ctx->writer;
        rect->left = writer.GetCursorX();
        TpbProcessTabW(ctx);
        rect->right = writer.GetCursorX();
        rect->top = writer.GetCursorY();
        rect->bottom = rect->top + GetFontHeight__Q34nw4r2ut10CharWriterCFv((void *)&writer);
        rect->Normalize();
        return 1;
    }
    }
    return 0;
}
#pragma cplusplus reset

/* TagProcessorBase<T>::ProcessLinefeed/ProcessTab: inlined everywhere but kept by the game's linker */
#pragma force_active on

void fn_802B21B0(M2C_UNK arg0, void *arg1) {
    f32 fn_802B61A0(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg1, void **, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    temp_f31 = M2C_FIELD(temp_r31, f32 *, 0x30);
    temp_f1 = fn_802B61A0(temp_r31);
    M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f30;
    M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f31 + temp_f1);
}

void fn_802B2220(void *arg0, void *arg1) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 step;
    s32 n;
    void *obj;

    obj = M2C_FIELD(arg1, void **, 0);
    n = M2C_FIELD(obj, s32 *, 0x58);
    if (n > 0) {
        if ((s32) M2C_FIELD(obj, u8 *, 0x43) != 0) {
            step = M2C_FIELD(obj, f32 *, 0x44);
        } else {
            step = GetFontWidth__Q34nw4r2ut10CharWriterCFv(obj);
        }
        {
            f32 period = (f32) n * step;
            f32 base;
            f32 pos;
            f32 add;
            pos = M2C_FIELD(obj, f32 *, 0x2C);
            base = M2C_FIELD(arg1, f32 *, 8);
            pos -= base;
            add = period * (f32) ((s32) (pos / period) + 1);
            M2C_FIELD(obj, f32 *, 0x2C) = base + add;
        }
    }
}
#pragma force_active reset

void *lbl_80415F90[5] = {
    0, 0, &fn_802B1E50, &fn_802B1E90,
    &fn_802B1FC0
};
void *lbl_80415FA4[5] = {
    0, 0, &fn_802B19A0, &fn_802B19E0,
    &fn_802B1B10
};
