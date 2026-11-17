/* Functions from 0x802B1800 to 0x802B2308, split off text_802B02DC.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* nw4r::math::FSelect, as in the ogws decomp's math_arithmetic.h (CC0): fsel as inline asm, no rounding after it */
static inline f32 FSelect(register f32 value, register f32 ge_zero, register f32 lt_zero) {
    register f32 ret;

    asm {
        fsel ret, value, ge_zero, lt_zero
    }

    return ret;
}
/* nw4r::ut::Rect and Rect::Normalize */
typedef struct UtRect_802B1800 { f32 left, top, right, bottom; } UtRect_802B1800;
static inline void UtRect_Normalize(UtRect_802B1800 *rect) {
    f32 l = rect->left;
    f32 t = rect->top;
    f32 r = rect->right;
    f32 b = rect->bottom;

    rect->left = FSelect(r - l, l, r);
    rect->right = FSelect(r - l, r, l);
    rect->top = FSelect(b - t, t, b);
    rect->bottom = FSelect(b - t, b, t);
}
static inline void UtRect_NormalizeTopFirst(UtRect_802B1800 *rect) {
    f32 l = rect->left;
    f32 t = rect->top;
    f32 r = rect->right;
    f32 b = rect->bottom;

    rect->top = FSelect(b - t, t, b);
    rect->left = FSelect(r - l, l, r);
    rect->right = FSelect(r - l, r, l);
    rect->bottom = FSelect(b - t, b, t);
}
typedef void Ret802B1200;
#pragma cplusplus on
struct WsdSource {
    virtual void v0();
    virtual s32 Read(void *,void *,void *,s32,s32,s32,u32);
    virtual s32 v2();
};
#pragma cplusplus reset
typedef struct {
    s32 unk0;
    u8 unk4, unk5, unk6, unk7, unk8, unk9, unkA, unkB, unkC;
    f32 unk10;
} WsdNoteInfo;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} WsdHeader;

typedef struct {
    WsdHeader *unk0;
    void *unk4;
    void *unk8;
} WsdReader;

#include "adpcm_state.h"

static inline s32 IsValidWsdHeader(WsdHeader *header) {
    if (header->signature != 0x52575344) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x103;
}

static inline s32 HasActiveChild(void *arg0) {
    s32 flag = 0;
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
        flag = 1;
    }
    return flag;
}

static inline void SetChildFlag(void *arg0, u32 arg1) {
    M2C_UNK Pause__Q44nw4r3snd6detail5VoiceFb(s32, u32);
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (arg1 != (u32) (M2C_FIELD(node, u8 *, 0x35) != 0)) {
        M2C_FIELD(node, u8 *, 0x35) = arg1;
        Pause__Q44nw4r3snd6detail5VoiceFb(M2C_FIELD(node, s32 *, 0xD0), arg1);
    }
}

void fn_802B02E0(void **arg0);

void fn_802B0320(void *arg0, void *arg1);

s32 fn_802B03B0(const WsdReader *arg0, u8 *arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_802B04D0(const WsdReader *arg0,WsdNoteInfo *arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma opt_lifetimes off
s32 fn_802B05F0(const void *arg0, u32 arg1, s32 arg2, s32 arg3);
#pragma opt_lifetimes reset

void * __ct__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
M2C_UNK fn_80298840();

void InitParam__Q44nw4r3snd6detail9WsdPlayerFiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_8029CF10();

s32 Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

s32 Start__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void Stop__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

void Pause__Q44nw4r3snd6detail9WsdPlayerFb(void *arg0, u32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(void *arg0, s8 arg1);

void SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(void *arg0, s8 arg1);

void InvalidateData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv(void *arg0, u32 arg1, u32 arg2);

void Update__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

#pragma cplusplus on
extern "C" s32 StartChannel__Q44nw4r3snd6detail9WsdPlayerFPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, WsdSource *arg1, u32 arg2);

#pragma push
#pragma fp_contract off
extern "C" Ret802B1200 UpdateChannel__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
#pragma pop
#pragma cplusplus reset
void ChannelCallbackFunc__Q44nw4r3snd6detail9WsdPlayerFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl(s32 arg0, s32 arg1, void *arg2);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail9WsdPlayerFv(s32 arg0);
#pragma cplusplus reset
void InvalidateWaveData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv(s32 arg0);

s32 IsPause__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

s32 IsStarted__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

s32 IsActive__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

#pragma dont_inline on
void fn_802B1710(s32 arg0);
#pragma dont_inline off

void fn_802B1720(s32 arg0);
void InvalidateData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv();

void fn_802B1730(s32 arg0);

#pragma dont_inline on
void fn_802B1740(s32 arg0);
#pragma dont_inline off

#pragma dont_inline on
void fn_802B1750(s32 arg0);
void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9WsdPlayerFv();
#pragma dont_inline off

void fn_802B1760(s32 arg0);

static inline s32 AdpcmMul(s32 a, s32 b) { return a * b; }

#pragma push
#pragma peephole on
#pragma opt_lifetimes off
s32 DecodeDspAdpcm__Q34nw4r3snd6detailFP10_AXPBADPCMUc(AdpcmState *arg0, u8 arg1);
#pragma opt_lifetimes reset
#pragma pop

void *fn_802B1800(void *arg0, s32 arg1) {
    void fn_8000D810();
    void *var_r7;
    void *temp_r8;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r7 = M2C_FIELD(arg0, void **, 4);
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = M2C_FIELD(var_r7, void **, 0);
            temp_r5 = M2C_FIELD(var_r7, void **, 4);
            M2C_FIELD(temp_r8, void **, 4) = temp_r5;
            M2C_FIELD(temp_r5, void **, 0) = temp_r8;
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
            M2C_FIELD(var_r7, void **, 0) = NULL;
            M2C_FIELD(var_r7, void **, 4) = NULL;
            var_r7 = temp_r8;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802B1890(s32 *arg0, void **arg1) {
    void *temp_r4;
    void *temp_r5;
    void *var_r6;
    void *temp_r7;

    var_r6 = *arg1;
    temp_r5 = M2C_FIELD(var_r6, void **, 0);
    while (var_r6 != temp_r5) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        *arg0 -= 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
    return temp_r5;
}

void fn_802B18E0(void *arg0) {
    void *var_r6;
    void *temp_r7;
    void *temp_r4;

    var_r6 = M2C_FIELD(arg0, void **, 4);
    while (var_r6 != (void *) ((u8 *) arg0 + 4)) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
}

void *fn_802B1930(s32 *arg0, void *arg1, void *arg2) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg1, void **, 0);
    temp_r6 = M2C_FIELD(temp_r4, void **, 4);
    M2C_FIELD(arg2, void **, 4) = temp_r6;
    M2C_FIELD(arg2, void **, 0) = temp_r4;
    M2C_FIELD(temp_r4, void **, 4) = arg2;
    M2C_FIELD(temp_r6, void **, 0) = arg2;
    *arg0 = *arg0 + 1;
    return arg2;
}

void *fn_802B1960(s32 *arg0, void *arg1) {
    void **temp_r5;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg1, void **, 0);
    temp_r5 = M2C_FIELD(arg1, void ***, 4);
    M2C_FIELD(temp_r6, void ***, 4) = temp_r5;
    *temp_r5 = temp_r6;
    *arg0 -= 1;
    M2C_FIELD(arg1, void **, 0) = NULL;
    M2C_FIELD(arg1, void ***, 4) = NULL;
    return temp_r6;
}

void fn_802B1990(void **arg0) {
    extern u8 lbl_80415FA4[20];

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
#pragma push
#pragma peephole on
#pragma opt_store_scheduling off
#pragma opt_propagation off
extern "C" s32 fn_802B1B10(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
    f32 fn_802B3840(void *);
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    s32 temp_r30_2;
    void *temp_r30;
    void *temp_r31;
    void *temp_r29;

    switch (arg2) {
    case 10:
        temp_r30 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_f31 = M2C_FIELD(arg3, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f30 = temp_f30 + fn_802B3840(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = temp_f30;
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        {
            f32 y = M2C_FIELD(temp_r30, f32 *, 0x30);
            M2C_FIELD(arg1, f32 *, 0xC) = y + GetFontHeight__Q34nw4r2ut10CharWriterCFv(M2C_FIELD(arg3, void **, 0));
        }
        {
            f32 dt;
            f32 dl;
            f32 b;
            f32 r;
            f32 t;
            f32 l;
            b = M2C_FIELD(arg1, f32 *, 0xC);
            t = M2C_FIELD(arg1, f32 *, 4);
            l = M2C_FIELD(arg1, f32 *, 0);
            r = M2C_FIELD(arg1, f32 *, 8);
            dt = b - t;
            dl = r - l;
            M2C_FIELD(arg1, f32 *, 4) = FSelect(dt, t, b);
            M2C_FIELD(arg1, f32 *, 0) = FSelect(dl, l, r);
            M2C_FIELD(arg1, f32 *, 8) = FSelect(dl, r, l);
            M2C_FIELD(arg1, f32 *, 0xC) = FSelect(dt, b, t);
        }
        return 3;
    case 9:
        temp_r29 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_r30_2 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30_2 > 0) {
            if (M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = GetFontWidth__Q34nw4r2ut10CharWriterCFv(temp_r31);
            }
            {
                f32 period = (f32) temp_r30_2 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg3, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r29, f32 *, 0x30);
        M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 4) + GetFontHeight__Q34nw4r2ut10CharWriterCFv(temp_r29);
        {
            f32 dt;
            f32 r;
            f32 l;
            f32 b;
            f32 t;
            b = M2C_FIELD(arg1, f32 *, 0xC);
            t = M2C_FIELD(arg1, f32 *, 4);
            l = M2C_FIELD(arg1, f32 *, 0);
            r = M2C_FIELD(arg1, f32 *, 8);
            dt = b - t;
            M2C_FIELD(arg1, f32 *, 0) = FSelect(r - l, l, r);
            M2C_FIELD(arg1, f32 *, 8) = FSelect(r - l, r, l);
            M2C_FIELD(arg1, f32 *, 4) = FSelect(dt, t, b);
            M2C_FIELD(arg1, f32 *, 0xC) = FSelect(dt, b, t);
        }
        return 1;
    default:
        return 0;
    }
}
#pragma pop
#pragma cplusplus reset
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

void fn_802B1E40(void **arg0) {
    extern u8 lbl_80415F90[20];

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

#pragma scheduling reset
s32 fn_802B1FC0(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3) {
    f32 GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *);
    f32 GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
    f32 fn_802B61A0(void *);
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    s32 temp_r30_2;
    void *temp_r30;
    void *temp_r31;
    void *temp_r29;

    switch (arg2) {
    case 10:
        temp_r30 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_f31 = M2C_FIELD(arg3, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f30 = temp_f30 + fn_802B61A0(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = temp_f30;
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        {
            f32 y = M2C_FIELD(temp_r30, f32 *, 0x30);
            M2C_FIELD(arg1, f32 *, 0xC) = y + GetFontHeight__Q34nw4r2ut10CharWriterCFv(M2C_FIELD(arg3, void **, 0));
        }
        {
            f32 dt;
            f32 dl;
            f32 b;
            f32 r;
            f32 t;
            f32 l;
            b = M2C_FIELD(arg1, f32 *, 0xC);
            t = M2C_FIELD(arg1, f32 *, 4);
            l = M2C_FIELD(arg1, f32 *, 0);
            r = M2C_FIELD(arg1, f32 *, 8);
            dt = b - t;
            dl = r - l;
            M2C_FIELD(arg1, f32 *, 4) = FSelect(dt, t, b);
            M2C_FIELD(arg1, f32 *, 0) = FSelect(dl, l, r);
            M2C_FIELD(arg1, f32 *, 8) = FSelect(dl, r, l);
            M2C_FIELD(arg1, f32 *, 0xC) = FSelect(dt, b, t);
        }
        return 3;
    case 9:
        temp_r29 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_r30_2 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30_2 > 0) {
            if (M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = GetFontWidth__Q34nw4r2ut10CharWriterCFv(temp_r31);
            }
            {
                f32 period = (f32) temp_r30_2 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg3, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r29, f32 *, 0x30);
        M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg1, f32 *, 4) + GetFontHeight__Q34nw4r2ut10CharWriterCFv(temp_r29);
        {
            f32 dt;
            f32 r;
            f32 l;
            f32 b;
            f32 t;
            b = M2C_FIELD(arg1, f32 *, 0xC);
            t = M2C_FIELD(arg1, f32 *, 4);
            l = M2C_FIELD(arg1, f32 *, 0);
            r = M2C_FIELD(arg1, f32 *, 8);
            dt = b - t;
            M2C_FIELD(arg1, f32 *, 0) = FSelect(r - l, l, r);
            M2C_FIELD(arg1, f32 *, 8) = FSelect(r - l, r, l);
            M2C_FIELD(arg1, f32 *, 4) = FSelect(dt, t, b);
            M2C_FIELD(arg1, f32 *, 0xC) = FSelect(dt, b, t);
        }
        return 1;
    default:
        return 0;
    }
}
#pragma scheduling reset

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

s32 fn_802B22F0(void) {
    return 0;
}

s32 fn_802B2300(void) {
    return 0;
}

