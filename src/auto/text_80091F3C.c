/* Functions from 0x80091F3C to 0x800924D8, a part of text_8008F6C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
void fn_8009202C(void *arg0);
void fn_80092178(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_80091F94(void *arg0, s32 arg1);
#pragma cplusplus reset
extern void *lbl_803EA948[];
extern void *lbl_803EA9B0[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F418[];
extern u8 lbl_8056F420[];
extern u8 lbl_8056F428[];
#pragma cplusplus reset
/* fn_800924D8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)lbl_803EA948)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EA948, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803EA948[0x10] = { (void *)0x01211000, (void *)&lbl_8056F418, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01211001, (void *)&lbl_8056F420, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F428, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
char lbl_803EA988[] = "Fail Play Movie";
char lbl_803EA998[] = "Movie not Initialized";
void *lbl_803EA9B0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80091F94, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };
static PtmfConst lbl_803EA948_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80092178 };
static PtmfConst lbl_803EA948_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009202C };
#pragma cplusplus reset
void *fn_803AF448(void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
static inline void PushFloatArg80078F1C(void *list, f32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 1; M2C_FIELD(q, f32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
extern s8 lbl_8056F40C[8];
static inline void SetString90B48(u8 *p, s8 *text) {
s8 *name = text;
void *str;
s32 len;
M2C_FIELD(p,s32 *,4)=1;
M2C_FIELD(p,s32 *,0x10)=2;
str=M2C_FIELD(p,void **,8);
if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(void *)fn_803ACD98((s32 *)(p+8),(s32)name,len,0);
M2C_FIELD(p,void **,8)=str;
} else M2C_FIELD(p,void **,8)=NULL;
}
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;

static inline s32 Variant_GetInt(Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline f32 Variant_GetFloat(Variant *v) {
    
    if (v->type == 0) return (f32)v->value.i;
    if (v->type == 1) return v->value.f;
    return 0.0f;
}

static inline const char *Variant_GetString(Variant *v) {
    extern char lbl_8056ED60[8];
    extern char *lbl_8056FC10;
    if (v->type != 2) return lbl_8056ED60;
    if (v->obj != NULL) return (const char *)v->obj + 0xC;
    return lbl_8056FC10;
}

static inline s32 String_AppendBuffer(s32 *str, s32 cur, const char *s, s32 len) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    if (s == NULL || len <= 0) return cur;
    if (cur == 0) return fn_803ACD98(str, (s32)s, len, 0);
    return ((s32 (*)(s32 *, s32, const char *, s32))fn_803ACF1C)(str, cur, s, len);
}

static inline void String_AppendCStr(s32 *str, const char *s) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    s32 strlen(s32);
    s32 len;
    s32 cur;
    if (s != NULL && *s != 0) {
        len = strlen((s32) s);
        cur = *str;
        if (s != NULL && len > 0) {
            if (cur == 0) {
                cur = fn_803ACD98(str, (s32) s, len, 0);
            } else {
                cur = fn_803ACF1C(str, cur, s);
            }
        }
        *str = cur;
    }
}

static inline void String_AppendN(s32 *str, const char *s, s32 len) {
    s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
    s32 fn_803ACF1C(s32 *, s32, const char *);
    s32 cur = *str;
    if (s != NULL && len > 0) {
        if (cur == 0) {
            cur = fn_803ACD98(str, (s32) s, len, 0);
        } else {
            cur = fn_803ACF1C(str, cur, s);
        }
    }
    *str = cur;
}

static inline void String_Release(s32 *str) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *obj = (void *) *str;
    s32 count;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

#pragma push
#pragma dont_inline on
s32 fn_8008F6C4(const void *arg0);

#pragma pop
void fn_8008F73C(s32 *arg0, const Variant *arg1);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_8008F8D0(s32 *arg0, s32 arg1, s32 arg2);
#define APPEND(src) \
#define APPEND_CH() \
#define APPEND_NUM() \
#define RELEASE(o) \
#undef APPEND
#undef APPEND_CH
#undef APPEND_NUM
#undef RELEASE
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_8009008C(s32 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_80090578(s32 arg0);
#pragma pop
s32 fn_80090650(s32 arg0);

s32 fn_80090750(void *arg0, s32 arg1);

s32 fn_8009094C(void *arg0);

#pragma fp_contract off
f32 fn_800909CC(void *arg0);

#pragma global_optimizer off
void fn_80090B48(void *arg0, void *arg1);
#pragma global_optimizer reset

void fn_8009110C(void *arg0, void *arg1);

s32 fn_800914AC(void);

f32 fn_80091774(void);

f32 fn_8009195C(void);

#pragma fp_contract reset

s32 fn_80091B58(void);

f32 fn_80091C8C(void);

f32 fn_80091DE0(void);

s32 fn_80091F34(void);

#pragma cplusplus off
void * fn_80091F3C(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void *fn_80091F3C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80092000(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x121);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803EA9B0);
    fn_80092000(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803EA948));
    return arg0;
}

#pragma cplusplus off
void * fn_80091F94(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80091F94(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80092018();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803EA9B0);
        fn_80092018(arg0, ((M2C_UNK *)lbl_803EA9B0));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_80092000(void *arg0);
#pragma cplusplus reset
void fn_80092000(void *arg0) {
    
    s32 temp = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, s32 *, 4) = temp & 0xFFFF0000;
}

#pragma cplusplus off
void fn_80092018(void *arg0);
#pragma cplusplus reset
void fn_80092018(void *arg0) {
    M2C_UNK fn_80011D80();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        return;
    }
    fn_80011D80();
}

#pragma dont_inline on
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8009202C(void *arg0);
#pragma cplusplus reset
void fn_8009202C(void *arg0) {
s32 fn_80011D50(s32,s32,s32); s32 fn_80011D6C(s32); s32 fn_80011D9C(void);
M2C_UNK fn_800179FC(void*,char*,...);
void fn_8009429C(void*,s32*);

s32 a,b,c;
void *p;
s32 i;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case 0:
fn_80092018(arg0);
fn_80092000(arg0);
if(!fn_80011D50(M2C_FIELD(arg0,s32*,0x38),1,0)) {
fn_800179FC(arg0,lbl_803EA988); a=-1; fn_8009429C(arg0,&a); return;
}
p=(u8*)arg0+4;
for(i=1;i<M2C_FIELD(arg0,s32*,0x34);p=(u8*)p+4,i++) {
if(M2C_FIELD(p,s32*,0x38)>=0 && !fn_80011D6C(M2C_FIELD(p,s32*,0x38))) {
fn_800179FC(arg0,lbl_803EA988); b=-1; fn_8009429C(arg0,&b); return;
}
}
M2C_FIELD(arg0,s32*,4)|=0x4000;
M2C_FIELD(arg0,s32*,0x58)++;
break;
case 1:
if(fn_80011D9C()) {
M2C_FIELD(arg0,s32*,4)|=0x8000;
c=0; fn_8009429C(arg0,&c);
}
break;
}
}

#pragma fp_contract off
#pragma cplusplus off
void fn_80092178(void *arg0);
#pragma cplusplus reset
void fn_80092178(void *arg0) {
M2C_UNK fn_800179FC(void *, char *, ...);
void fn_8009429C(void *, s32 *);
M2C_UNK fn_80011D80(void);
void fn_80011D88(s32);
s32 fn_80011DA4(void);
s32 fn_80011DB8(void);
s32 fn_80091F34(void);
s32 fn_80092B6C(s32,s32);
s32 __cvt_fp2unsigned(f32);
void fn_803B0328(s32,s32);

extern u8 lbl_8043B210[];


    s32 spC;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r29;
    s32 temp_r30;
    s32 handle;
    u32 color;
    s32 alpha;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x58);
    switch (temp_r6) {                              /* irregular */
    case 0:
        if (((s32) M2C_FIELD(arg0, s32 *, 0x34) < 1) || (M2C_FIELD(arg0, f32 *, 0x38) <= 1.0f)) {
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) 1.0f;
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 0x34) < 2) || (M2C_FIELD(arg0, f32 *, 0x3C) <= 1.0f)) {
            M2C_FIELD(arg0, f32 *, 0x3C) = (f32) 1.0f;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x4) & 0x8000)) {
            fn_800179FC(arg0, lbl_803EA998);
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        fn_80011D88(0);
        M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) & 0xFFFF7FFF);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) 0.0f;
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
    case 1:
        temp_r30 = fn_80011DB8();
        var_r29 = 0;
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x94) = temp_f1;
        if (temp_f1 >= M2C_FIELD(arg0, f32 *, 0x38)) {
            var_r29 = 1;
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x38);
        }
        alpha = __cvt_fp2unsigned((255.0f * M2C_FIELD(arg0, f32 *, 0x94)) / M2C_FIELD(arg0, f32 *, 0x38));
        color = 0xFFFFFF | (alpha << 24);
        fn_803B0328(temp_r30, color);
        if (var_r29 != 0) {
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        }
        break;
    case 2:
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x94) = temp_f1_2;
        if (!(temp_f1_2 < 30.0f)) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x4);
            ++M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD(arg0, s32 *, 0x4) = temp_r5 | 0x2000;
            return;
        }
        break;
    case 3:
        if ((fn_80011DA4() != 0) || ((fn_80091F34() != 0) && (fn_80092B6C(0, 0x41000) != 0)) || (M2C_FIELD(arg0, s32 *, 0x4) & 0x1000)) {
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) 0.0f;
            M2C_FIELD(arg0, s32 *, 0x4) = (s32) (M2C_FIELD(arg0, s32 *, 0x4) | 0x400);
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x4) & 0x1000) {
                var_r29 = fn_80011DB8();
                temp_r30 = 0;
                temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x94) + ((f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44));
                M2C_FIELD(arg0, f32 *, 0x94) = temp_f1_3;
                        if (temp_f1_3 >= M2C_FIELD(arg0, f32 *, 0x3C)) {
                    temp_r30 = 1;
                    M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x3C);
                }
                alpha = 0xFF - __cvt_fp2unsigned((255.0f * M2C_FIELD(arg0, f32 *, 0x94)) / M2C_FIELD(arg0, f32 *, 0x3C));
                color = 0xFFFFFF | (alpha << 24);
                fn_803B0328(var_r29, color);
                if (temp_r30 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
                case 5:
                    fn_80011D80();
                    if ((handle = fn_80011DB8()) != 0) {
                        fn_803B0328(handle, -1);
                    }
                    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4) & 0xFFFF0000;
                    M2C_FIELD(arg0, s32 *, 0x4) = temp_r5;
                    sp8 = 0;
                    fn_8009429C(arg0, &sp8);
                }
            }
        }
        break;
    }
}
#pragma fp_contract reset

/* ---- the file's static initialiser (was auto/text_800924D8.c) ---- */

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u32 unk0;
    u32 unk4;
    Vec3 v;
} Entry800924D8;



#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_800924D8(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x8) = lbl_803EA948_ptmfA8;
    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x1C) = lbl_803EA948_ptmfB4;
    *(PtmfConst *)((u8 *)lbl_803EA948 + 0x30) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30EC)(void) = (void (*)(void))fn_800924D8;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F418[5] = "Play";
u8 lbl_8056F420[5] = "Init";
u8 lbl_8056F428[8] = "\0\0\0\0\0\0\0";
#pragma pop
