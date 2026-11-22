/* Functions from 0x801D6E34 to 0x801D73BC, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef const f32 F32_80573BE0;
#pragma cplusplus off
void *fn_801D6E78(void *arg0, s32 arg1);
void fn_801D7060(void *arg0);
void fn_801D73A4(void *arg0);
#pragma cplusplus reset
extern void *lbl_80407A10[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_80407A10[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D6E78, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801D7060, (void *)fn_803ABC6C, (void *)fn_801D73A4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
static inline s32 GetEntry_801D77C4(s32 obj, s32 off, s32 i) { return M2C_FIELD(obj, s32 **, off)[i]; }
extern void *fn_803ACD98(void **, char *, s32, s32);
extern void *fn_803ACF1C(void **, void *, char *, s32);
static inline void Append_801D98C0(void **self, void **value, char *str, s32 n) {
    if (!str || n <= 0) return;
    if (!*value) *value = fn_803ACD98(self,str,n,0);
    else *value = fn_803ACF1C(self,*value,str,n);
}
static inline void *StrCat_801D98C0(void **self, void *cur, char *s, s32 n) {
    if (s == 0 || n <= 0) return cur;
    if (cur == 0) return fn_803ACD98(self,s,n,0);
    return fn_803ACF1C(self,cur,s,n);
}

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct VOwner {
    u8 pad[0xF0];
    u8 sub[0x10];
};
extern "C" void fn_80011F78(void *);
extern "C" void fn_800121FC(void *);
struct VOwnerSub {
    u8 pad[0x10];
    void stop() { fn_80011F78(this); }
    void clear() { fn_800121FC(this); }
};
struct VOwner2 {
    u8 pad[0xF0];
    VOwnerSub sub;
};
struct VObj : ObjBase {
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
#pragma cplusplus reset

static inline f32 FrameStep_801D7708(void) {
    extern u32 lbl_8043B210[];

    return (f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
}

typedef struct Table801D76C8 {
    s32 first[7];
    s32 second[7];
    s32 third[8];
} Table801D76C8;

static inline s32 TableAt_801D8390(const s32 *row, s32 i) {
    return row[i];
}

typedef struct Config801D76C8 {
    s32 count;
    void *first;
    void *second;
    u32 color;
    void *third;
    f32 scale;
} Config801D76C8;

static inline void ConfigInit_801D76C8(Config801D76C8 *config, s32 count, void *first, void *second, u32 color, void *third, f32 scale) {
    config->count = count;
    config->first = first;
    config->second = second;
    config->color = color;
    config->third = third;
    config->scale = scale;
}

typedef struct {
    u8 pad[0x48];
    s32 unk48;
} Obj801D7628;

void *fn_801D6E34(void *arg0, void *owner) {
    void fn_801D6EE4(void *);
    M2C_UNK fn_800177E8();
    

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A10);
    fn_801D6EE4(arg0);
    return arg0;
}

void *fn_801D6E78(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D6F08(void *);
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A10);
        fn_801D6F08(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D6EE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus on
extern "C" void fn_801D6F08(void *arg0) {
    DelObj *child;

    child = M2C_FIELD(arg0, DelObj **, 0x38);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, DelObj **, 0x38) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus reset

#pragma dont_inline on
void fn_801D6F6C(void *arg0, s32 arg1, s32 arg2) {
    typedef struct Vec801D6F6C {
        f32 x;
        f32 y;
    } Vec801D6F6C;
    static const Vec801D6F6C lbl_80573BA8 = { 104.0f, 384.0f };
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, s32);
    void fn_801D6EE4(void *);
    void fn_801D6F08(void *);
    s32 fn_802061C0(s32);
    void *p;
    f32 x;
    f32 y;

    fn_801D6F08(arg0);
    fn_801D6EE4(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    p = fn_8000D760(0x134);
    if (p != NULL) {
        p = fn_800B8988(p, M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, void **, 0x38) = p;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_802061C0(arg2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xE8) = 0x60;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 0xF0) |= 0x1000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xE4) = 3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 0xF0) |= 0x2000;
    x = lbl_80573BA8.x;
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0xAC) = x;
    M2C_FIELD(p, u32 *, 0xF0) |= 0x80000000;
    y = lbl_80573BA8.y;
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0xB0) = y;
    M2C_FIELD(p, u32 *, 0xF0) |= 0x80000000;
    M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
}

#pragma fp_contract off
void fn_801D7060(void *arg0) {
    s32 fn_80095D1C(s32); void fn_800943B0(s32,s32,void*);
    void fn_800B8A9C(void*,s32); f32 fn_8039DFF4(s32); s32 fn_803A0C8C(s32,u32,f32);
    extern u32 lbl_8043B210[];
    extern s32 lbl_8056F558;
    
    s32 handle;
    s32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r31_2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r3_7;
    void *temp_r3_8;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *var_r29;

    if (M2C_FIELD(arg0,s32*,0x4) & 0x4000) {
        temp_f1 = M2C_FIELD(arg0,f32*,0x44) + ((f32) lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44));
        M2C_FIELD(arg0,f32*,0x44) = temp_f1;
        
        if (temp_f1 >= 40.0f) {
            temp_r4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4,f32*,0xBC) = (f32) 1.0f;
            M2C_FIELD(temp_r4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4,s32*,0xF0) | 0x80000000);
            temp_r4_2 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_2,f32*,0xC0) = (f32) 1.0f;
            M2C_FIELD(temp_r4_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x74) = (s32) lbl_8056F558;
            temp_r4_3 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_3,s32*,0xF0) | 0x8000);
            temp_r4_4 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r4_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_4,s32*,0xF0) & 0xFFFF7FFF);
            M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0xFFFFBFFF);
        }
        var_f1 = 0.0f;
        temp_r31 = (s32) M2C_FIELD(arg0,f32*,0x44) % 10;
        if ((f32) temp_r31 < 5.0f) {
            var_f1 = (f32) temp_r31 / 5.0f;
        }
        temp_r31_2 = fn_803A0C8C(-1, 0xFF404040, var_f1);
        if (5.0f == (f32) temp_r31) {
            fn_800B8A9C(M2C_FIELD(arg0,void**,0x38), 1);
            temp_r3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3,f32*,0xBC) = (f32) 1.0f;
            M2C_FIELD(temp_r3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3,s32*,0xF0) | 0x80000000);
            temp_r3_2 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_2,f32*,0xC0) = (f32) 1.0f;
            M2C_FIELD(temp_r3_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x74) = temp_r31_2;
            temp_r3_3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_3,s32*,0xF0) | 0x8000);
            temp_r3_4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r3_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_4,s32*,0xF0) & 0xFFFF7FFF);
        } else {
            temp_r0 = (s32) M2C_FIELD(arg0,f32*,0x44) % 20;
            if (((f32) temp_r0 < 5.0f) || ((f32) temp_r0 >= 15.0f)) {
                temp_r3_5 = M2C_FIELD(arg0,void**,0x38);
                var_r29 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_5,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xF0) & 0xFFFF7FFF);
                temp_r3_6 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_6,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_6,s32*,0xF0) | 0x8000);
            } else {
                var_r29 = M2C_FIELD(arg0,void**,0x38);
                fn_800B8A9C(var_r29, 0);
                temp_r3_7 = M2C_FIELD(arg0,void**,0x38);
                M2C_FIELD(temp_r3_7,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_7,s32*,0xF0) | 0x8000);
                temp_r3_8 = M2C_FIELD(arg0,void**,0x3C);
                M2C_FIELD(temp_r3_8,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_8,s32*,0xF0) & 0xFFFF7FFF);
            }
            temp_f1_2 = 65536.0f * M2C_FIELD(arg0,f32*,0x44);
            M2C_FIELD(var_r29,f32*,0xBC) = fn_8039DFF4((s32) (temp_f1_2 / 20.0f));
            temp_r0 = M2C_FIELD(var_r29,s32*,0xF0);
            M2C_FIELD(var_r29,f32*,0xC0) = 1.0f;
            M2C_FIELD(var_r29,s32*,0xF0) = temp_r0 | 0x80000000;
            M2C_FIELD(var_r29,s32*,0x74) = temp_r31_2;
        }
        if (M2C_FIELD(arg0,s32*,0x4) & 0x2000) {
            
            if ((M2C_FIELD(arg0,f32*,0x44) >= 30.0f) && ((s32) M2C_FIELD(arg0,s32*,0x48) >= 0)) {
                handle=fn_80095D1C(0x1002);
                sp8 = M2C_FIELD(arg0,s32*,0x48);
                fn_800943B0(handle,0x10021004, &sp8);
                M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0xFFFFDFFF);
            }
        }
    }
}
#pragma fp_contract reset

#pragma dont_inline reset
void fn_801D73A4(void *arg0) {
    M2C_UNK fn_800B6C20(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x4000) {
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void * fn_801D73BC(void *arg0, void *owner);

void * fn_801D7408(void *arg0, s32 arg1);

void fn_801D7474(void *arg0);

#pragma cplusplus on
extern "C" void fn_801D74A0(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma dont_inline on
void fn_801D74F8(void *arg0,s32 arg1);
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801D7628(void *arg0, s32 arg1, void *arg2);
#pragma dont_inline reset

static inline void *TableEntry_801D76C8(s32 *base, s32 index) {
    return &base[index];
}

#pragma push
#pragma opt_common_subs off
#pragma scheduling 750
void fn_801D76C8(void *arg0);
#pragma pop
#pragma push
#pragma opt_common_subs off
void fn_801D7708(void *arg0);
#pragma pop

void fn_801D77B4(s32 arg0, s32 arg1);

void fn_801D77C4(s32 arg0,s32 arg1);
#pragma dummy_end_marker_none
void * fn_801D78C8(void *arg0, M2C_UNK arg1);

void fn_801D7970(s32 *arg0);

void * fn_801D797C(void *arg0, s32 arg1);

void * fn_801D79F4(void *arg0, s32 arg1);

void fn_801D7AA0(void *arg0);

#pragma cplusplus on
extern "C" void fn_80011F78(void *);
extern "C" void fn_800121FC(void *);
#pragma opt_common_subs off
extern "C" M2C_UNK fn_801D7ACC(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_801D7BC8(void *arg0, s32 *arr, s32 n);

void fn_801D7D4C(void *arg0, f32 farg0, f32 farg1);

#pragma push
#pragma dont_inline on
void fn_801D7DB4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma use_lmw_stmw on
void fn_801D8234(void *arg0);
#pragma use_lmw_stmw reset

void fn_801D8350(void *arg0);

#pragma push
#pragma scheduling 750
#pragma push
#pragma opt_common_subs off
void fn_801D8390(void *arg0);
#define PRESSED(m) ((s32 (*)(u64)) fn_80092B6C)(m)
#define ARR(k) M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x94), void **, 0x38), s32 *, (k) * 4)
#define ARR_AT(o) M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(self, void **, 0x94), void **, 0x38) + (o), s32 *, 0x28)
#define BUILD(CNT, ARRO, IDX, T0, T1, T2) \
#undef BUILD
#undef ARR_AT
#undef ARR
#undef PRESSED
#pragma opt_common_subs reset
#pragma pop

#pragma use_lmw_stmw on
void fn_801D95DC(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void fn_801D974C(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_801D97B0(void *arg);

#pragma global_optimizer reset
#pragma push
#pragma opt_dead_code off
void fn_801D98C0(void **arg0, char *arg1);
#pragma pop
void fn_801D9B7C(void);


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s32 lbl_8056F558 = -1;
#pragma pop
