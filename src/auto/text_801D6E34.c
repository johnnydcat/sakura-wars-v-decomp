/* Functions from 0x801D6E34 to 0x801D9B80, found by decomp-toolkit. */
#include "common.h"
typedef const f32 F32_80573BE0;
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
    extern M2C_UNK lbl_80407A10[14];

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407A10;
    fn_801D6EE4(arg0);
    return arg0;
}

void *fn_801D6E78(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D6F08(void *);
    extern M2C_UNK lbl_80407A10[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407A10;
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
    extern const Vec801D6F6C lbl_80573BA8;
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
    extern const f32 lbl_80573BB0,lbl_80573BB4,lbl_80573BB8,lbl_80573BBC,lbl_80573BC0,lbl_80573BC4,lbl_80573BC8,lbl_80573BCC;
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
        
        if (temp_f1 >= lbl_80573BB0) {
            temp_r4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4,f32*,0xBC) = (f32) lbl_80573BB4;
            M2C_FIELD(temp_r4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4,s32*,0xF0) | 0x80000000);
            temp_r4_2 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_2,f32*,0xC0) = (f32) lbl_80573BB4;
            M2C_FIELD(temp_r4_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,0x74) = (s32) lbl_8056F558;
            temp_r4_3 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r4_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_3,s32*,0xF0) | 0x8000);
            temp_r4_4 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r4_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r4_4,s32*,0xF0) & 0xFFFF7FFF);
            M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) & 0xFFFFBFFF);
        }
        var_f1 = lbl_80573BB8;
        temp_r31 = (s32) M2C_FIELD(arg0,f32*,0x44) % 10;
        if ((f32) temp_r31 < lbl_80573BBC) {
            var_f1 = (f32) temp_r31 / lbl_80573BBC;
        }
        temp_r31_2 = fn_803A0C8C(-1, 0xFF404040, var_f1);
        if (lbl_80573BBC == (f32) temp_r31) {
            fn_800B8A9C(M2C_FIELD(arg0,void**,0x38), 1);
            temp_r3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3,f32*,0xBC) = (f32) lbl_80573BB4;
            M2C_FIELD(temp_r3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3,s32*,0xF0) | 0x80000000);
            temp_r3_2 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_2,f32*,0xC0) = (f32) lbl_80573BB4;
            M2C_FIELD(temp_r3_2,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_2,s32*,0xF0) | 0x80000000);
            M2C_FIELD(M2C_FIELD(arg0,void**,0x38),s32*,0x74) = temp_r31_2;
            temp_r3_3 = M2C_FIELD(arg0,void**,0x38);
            M2C_FIELD(temp_r3_3,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_3,s32*,0xF0) | 0x8000);
            temp_r3_4 = M2C_FIELD(arg0,void**,0x3C);
            M2C_FIELD(temp_r3_4,s32*,0xF0) = (s32) (M2C_FIELD(temp_r3_4,s32*,0xF0) & 0xFFFF7FFF);
        } else {
            temp_r0 = (s32) M2C_FIELD(arg0,f32*,0x44) % 20;
            if (((f32) temp_r0 < lbl_80573BBC) || ((f32) temp_r0 >= lbl_80573BC0)) {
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
            temp_f1_2 = lbl_80573BC4 * M2C_FIELD(arg0,f32*,0x44);
            M2C_FIELD(var_r29,f32*,0xBC) = fn_8039DFF4((s32) (temp_f1_2 / lbl_80573BC8));
            temp_r0 = M2C_FIELD(var_r29,s32*,0xF0);
            M2C_FIELD(var_r29,f32*,0xC0) = lbl_80573BB4;
            M2C_FIELD(var_r29,s32*,0xF0) = temp_r0 | 0x80000000;
            M2C_FIELD(var_r29,s32*,0x74) = temp_r31_2;
        }
        if (M2C_FIELD(arg0,s32*,0x4) & 0x2000) {
            
            if ((M2C_FIELD(arg0,f32*,0x44) >= lbl_80573BCC) && ((s32) M2C_FIELD(arg0,s32*,0x48) >= 0)) {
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

void *fn_801D73BC(void *arg0, void *owner) {
    M2C_UNK fn_800177E8();
    void fn_801D7474();
    void fn_801D76C8(void *);
    extern M2C_UNK lbl_80407A48[14];

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407A48;
    fn_801D7474(arg0, lbl_80407A48);
    fn_801D76C8(arg0);
    return arg0;
}

void *fn_801D7408(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D74A0(void *, void *);
    extern M2C_UNK lbl_80407A48[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407A48;
        fn_801D74A0(arg0, lbl_80407A48);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D7474(void *arg0) {
    extern const f32 lbl_80573BE0;

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80573BE0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573BE0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = lbl_80573BE0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

#pragma cplusplus on
extern "C" void fn_801D74A0(void *arg0, void *arg1) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x34);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
void fn_801D74F8(void *arg0,s32 arg1) {
 void fn_801D76C8(void *);
 void fn_801D77B4(s32,s32);
 void *fn_8000D760(s32);
 void *fn_800B784C(void *,s32);
 void fn_800B7980(void *,const void *,const void *,const void *,const void *);
 void fn_800B7AC0(void *,s32,s32,s32,f32,f32,f32,f32,f32,f32);
 M2C_UNK fn_80096DC8(s32,M2C_UNK,s32 *,s32 *);
 extern const u8 lbl_803C50B0[192];
 extern const f32 lbl_80573BE4,lbl_80573BE8,lbl_80573BEC,lbl_80573BF0,lbl_80573BF4;
 s32 spC,sp8;
 const u8 *p;
 s32 i;
 s32 j;
 const u8 *q;
 void *obj;
 fn_801D74A0(arg0,(void *)arg1);
 fn_801D7474(arg0);
 fn_801D76C8(arg0);
 obj=fn_8000D760(0x24);
 if(obj!=NULL) obj=fn_800B784C(obj,M2C_FIELD(arg0,s32 *,0x48));
 M2C_FIELD(arg0,void **,0x34)=obj;
 for(i=0,p=lbl_803C50B0;i<3;i++,p+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),p,p+8,p+16,p+24);
 fn_800B7AC0(M2C_FIELD(arg0,void **,0x34),0x800,-0x4000,0x4000,lbl_80573BE4,lbl_80573BE8,lbl_80573BEC,lbl_80573BEC,lbl_80573BF0,lbl_80573BF4);
 for(j=3,q=lbl_803C50B0+96;j<6;j++,q+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),q,q+8,q+16,q+24);
 sp8=(s32)arg0; spC=(s32)fn_801D77B4;
 fn_80096DC8(arg1,0x100,&spC,&sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_801D7628(void *arg0, s32 arg1, void *arg2) {
    void *fn_8000D760(s32);
    void *fn_800B784C(void *, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    void fn_801D77B4(s32, s32);
    s32 spC;
    s32 sp8;
    void *obj;

    fn_801D74A0(arg0, (void *) arg1);
    fn_801D7474(arg0);
    fn_8037EDD0((u8 *) arg0 + 0x48, arg2, 0x18);
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        obj = fn_800B784C(obj, ((Obj801D7628 *) arg0)->unk48);
    }
    M2C_FIELD(arg0, void **, 0x34) = obj;
    sp8 = (s32) arg0;
    spC = (s32) fn_801D77B4;
    fn_80096DC8(arg1, 0x100, &spC, &sp8);
    return M2C_FIELD(arg0, s32 *, 0x34);
}
#pragma dont_inline reset

static inline void *TableEntry_801D76C8(s32 *base, s32 index) {
    return &base[index];
}

#pragma push
#pragma opt_common_subs off
#pragma scheduling 750
void fn_801D76C8(void *arg0) {
    static const s32 colorsA[7] = {0xFFEEBA31, 0xFF71DF5E, 0xFF55E3E4, 0xFF55E3E4, 0xFF55E3E4, 0xFF4D96F9, 0xFF594FE1};
    static const s32 colorsB[7] = {0xFFFFFF9E, 0xFFC8FFDB, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFE6FFFF, 0xFFCFFFFF, 0xFFDBEAFF};
    static const s32 flags[8] = {1, 1, 1, 0, 0, 1, 1, 0};
    Config801D76C8 *config = (Config801D76C8 *)((u8 *)arg0 + 0x48);

    config->count = 7;
    config->first = (void *)colorsA;
    config->second = (void *)colorsB;
    config->color = 0xC0222D34;
    config->third = (void *)flags;
    config->scale = 16.0f;
}
#pragma pop
#pragma push
#pragma opt_common_subs off
void fn_801D7708(void *arg0) {
    extern F32_80573BE0 lbl_80573BE0;
    extern u32 lbl_8043B210[];
    f32 t;

    M2C_FIELD(arg0, f32 *, 0x44) -= FrameStep_801D7708();
    if (M2C_FIELD(arg0, f32 *, 0x44) < lbl_80573BE0) {
        M2C_FIELD(arg0, f32 *, 0x44) = lbl_80573BE0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x8000) {
        t = FrameStep_801D7708();
        M2C_FIELD(arg0, f32 *, 0x3C) += t;
        if (M2C_FIELD(arg0, f32 *, 0x3C) >= M2C_FIELD(arg0, f32 *, 0x38)) {
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x38);
        }
    }
}
#pragma pop

void fn_801D77B4(s32 arg0, s32 arg1) {
    void fn_801D77C4(s32, s32);
    fn_801D77C4(arg1, arg0);
}

void fn_801D77C4(s32 arg0,s32 arg1){
s32 fn_800B7C78(s32,f32);
s32 fn_800B0B68(s32,s32,f32);
void fn_800B7CC8(s32,s32,s32,s32,s32,f32,f32,f32);
extern F32_80573BE0 lbl_80573BE0,lbl_80573C08,lbl_80573C0C;
f32 t;
s32 i,value;
if(M2C_FIELD(arg0,u32*,4)&0x4000){
t=M2C_FIELD(arg0,f32*,0x3C)/M2C_FIELD(arg0,f32*,0x38);
i=fn_800B7C78(M2C_FIELD(arg0,s32*,0x34),t);
if(i!=M2C_FIELD(arg0,s32*,0x40)){
M2C_FIELD(arg0,s32*,0x40)=i;
if(M2C_FIELD(arg0,s32**,0x58)[i]) M2C_FIELD(arg0,f32*,0x44)=M2C_FIELD(arg0,f32*,0x5C);
}
value=GetEntry_801D77C4(arg0,0x4C,i);
if(M2C_FIELD(arg0,f32*,0x44)>lbl_80573BE0)
value=fn_800B0B68(value,GetEntry_801D77C4(arg0,0x50,i),M2C_FIELD(arg0,f32*,0x44)/M2C_FIELD(arg0,f32*,0x5C));
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,lbl_80573BE0,t,lbl_80573C08);
value=M2C_FIELD(arg0,s32*,0x54);
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,t,lbl_80573C0C,lbl_80573C08);
}
}
#pragma dummy_end_marker_none
void *fn_801D78C8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_801D7970(s32 *);
    void *fn_801D797C(void *, s32);
    void fn_801D7AA0(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80407D78[26];
    extern M2C_UNK lbl_80407C98[20];

    fn_80093C3C(arg0, arg1, 0x1004);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407D78;
    fn_80215630((u8 *) arg0 + 0xA0, fn_801D7970, fn_801D797C, 8, 3);
    fn_80215630((u8 *) arg0 + 0xBC, fn_801D7970, fn_801D797C, 8, 3);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    fn_801D7AA0(arg0);
    fn_8009518C(arg0, lbl_80407C98);
    return arg0;
}

void fn_801D7970(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D797C(void *arg0, s32 arg1) {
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

void *fn_801D79F4(void *arg0, s32 arg1) {
    M2C_UNK fn_801D7ACC(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *fn_801D797C(void *, s32);
    extern M2C_UNK lbl_80407D78[26];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407D78;
        fn_801D7ACC(arg0);
        if ((u8 *) arg0 + 0xF0 != NULL) {
            fn_802A6B00((u8 *) arg0 + 0xF0);
        }
        fn_80215728((u8 *) arg0 + 0xBC, fn_801D797C, 8, 3);
        fn_80215728((u8 *) arg0 + 0xA0, fn_801D797C, 8, 3);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D7AA0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

#pragma cplusplus on
extern "C" void fn_80011F78(void *);
extern "C" void fn_800121FC(void *);
#pragma opt_common_subs off
extern "C" M2C_UNK fn_801D7ACC(void *arg0) {
    VObj *p;

    if (M2C_FIELD(arg0, VObj **, 0x94) != NULL) {
        M2C_FIELD(arg0, VObj **, 0x94)->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    p = M2C_FIELD(arg0, VObj **, 0x98);
    if (p != NULL) {
        p->destroy();
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    p = M2C_FIELD(arg0, VObj **, 0xE4);
    if (p != NULL) {
        p->destroy();
        M2C_FIELD(arg0, void **, 0xE4) = NULL;
    }
    p = M2C_FIELD(arg0, VObj **, 0xE8);
    if (p != NULL) {
        p->destroy();
        M2C_FIELD(arg0, void **, 0xE8) = NULL;
    }
    p = M2C_FIELD(arg0, VObj **, 0xEC);
    if (p != NULL) {
        p->destroy();
        M2C_FIELD(arg0, void **, 0xEC) = NULL;
    }
    fn_80011F78((u8 *)arg0 + 0xF0);
    fn_800121FC((u8 *)arg0 + 0xF0);
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_801D7BC8(void *arg0, s32 *arr, s32 n) {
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

void fn_801D7D4C(void *arg0, f32 farg0, f32 farg1) {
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

#pragma push
#pragma dont_inline on
void fn_801D7DB4(void *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const char*);
void *fn_80097D50(void*,void*,s32,s32,const char*);
void *fn_80098C14(void*,void*,s32,s32);
void *fn_800B82D0(void*,void*,s32,s32);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
s32 fn_80095D1C(s32);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern char lbl_803C5220[];
extern u8 lbl_80407A80[];
s32 fail,done;
void *p;
s32 spr,tex,data,res,gtpa;
s32 spr2,tex2;
u32 flags;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case -1:
reset:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_801D7ACC(arg0);fn_801D7AA0(arg0);
fail=-1;fn_8009429C(arg0,&fail);
break;
case 0:
fn_801D7ACC(arg0);fn_801D7AA0(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C5220,lbl_803C5220+0xD,1,0,0);
M2C_FIELD(arg0,void**,0x98)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,4);
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
fn_800179FC(arg0,lbl_803C5220+0x1B);goto reset;
}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,19);
M2C_FIELD(arg0,void**,0x94)=p;
p=M2C_FIELD(arg0,void**,0x98);
spr=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48535052,M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0x98);
tex=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48544558,M2C_FIELD(p,s32*,0x4C));
if(!spr || !tex) {fn_800179FC(arg0,lbl_803C5220+0x2A);goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_800985C4(p,arg0,spr,tex,lbl_803C5220+0x36);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),0,p,1);
p=M2C_FIELD(arg0,void**,0x98);
data=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x41424441,M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0x98);
res=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x41425253,M2C_FIELD(p,s32*,0x4C));
if(!data || !res) {fn_800179FC(arg0,lbl_803C5220+0x2A);goto reset;}
p=fn_8001787C(0x3C);
if(p)p=fn_80097D50(p,arg0,data,res,lbl_803C5220+0x36);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),1,p,1);
p=M2C_FIELD(arg0,void**,0x98);
gtpa=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x47545041,M2C_FIELD(p,s32*,0x4C));
if(!gtpa) {fn_800179FC(arg0,lbl_803C5220+0x2A);goto reset;}
p=fn_8001787C(0x40);
if(p)p=fn_80098C14(p,arg0,gtpa,0);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x40),2,p,1);
p=M2C_FIELD(arg0,void**,0x98);
spr2=fn_800A8D38(M2C_FIELD(p,s32*,0x48),0x48535052,1,M2C_FIELD(p,s32*,0x4C));
p=M2C_FIELD(arg0,void**,0x98);
tex2=fn_800A8D38(M2C_FIELD(p,s32*,0x48),0x48544558,1,M2C_FIELD(p,s32*,0x4C));
if(!spr2 || !tex2) {fn_800179FC(arg0,lbl_803C5220+0x2A);goto reset;}
p=fn_8001787C(0x5C);
if(p)p=fn_800B82D0(p,arg0,spr2,tex2);
M2C_FIELD(arg0,void**,0xEC)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 3:
p=M2C_FIELD(arg0,void**,0x94);
if(M2C_FIELD(M2C_FIELD(p,void**,0x40),u32*,4)&0x80000000)break;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xEC),u32*,4)&0x80000000)break;
p=fn_8001787C(0x4C);
if(p)p=fn_801D6E34(p,arg0);
M2C_FIELD(arg0,void**,0xE8)=p;
fn_801D6F6C(M2C_FIELD(arg0,void**,0xE8),M2C_FIELD(arg0,s32*,0xEC),fn_80095D1C(0x1000));
p=M2C_FIELD(arg0,void**,0x98);
if(p) {
#pragma cplusplus on
((VObj*)p)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x98)=0;
}
fn_800972B8(M2C_FIELD(arg0,void**,0x94),19,lbl_80407A80,0x50,3);
p=fn_8001787C(0x60);
if(p)p=fn_801D73BC(p,arg0);
M2C_FIELD(arg0,void**,0xE4)=p;
fn_801D74F8(p,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),s32*,8));
done=0;fn_8009429C(arg0,&done);
break;
}
}
#pragma pop
#pragma use_lmw_stmw on
void fn_801D8234(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    void fn_80096CC0(s32,s32);
    s32 fn_80096D40(s32,s32,void *);
    extern u8 lbl_8044B848[][12];
    extern s32 lbl_8056FC10;
    s32 a,b,c;
    s32 offset;
    u8 *p;
    s32 root;
    s32 i;
    void *obj;
    i=0; p=arg0; offset=0;
    root=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,12);
    for (;i<M2C_FIELD(arg0,s32 *,0xB8);offset+=4,p+=8,i++) {
        fn_80096CC0(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),0x103);
        a=M2C_FIELD(p,s32 *,0xBC);
        if(a) a+=0xC; else a=lbl_8056FC10;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),0x101,&a);
        b=0;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),3,&b);
        obj=(void *)fn_80096C94(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14));
        c=M2C_FIELD(lbl_8044B848[M2C_FIELD(arg0,s32 *,0xB8)]+offset,s32 *,-12);
        M2C_FIELD(obj,s32 *,0xDC)=fn_80096D40(root,0x102,&c);
    }
}
#pragma use_lmw_stmw reset

void fn_801D8350(void *arg0) {
    M2C_UNK fn_801D7ACC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D7ACC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma push
#pragma scheduling 750
#pragma push
#pragma opt_common_subs off
void fn_801D8390(void *arg0) {
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32, s32, void *);
    s32 fn_80096D40(s32, s32, void *);
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    M2C_UNK fn_80096EF0(s32, M2C_UNK, s32 *, s32 *, f32 *, f32 *);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8008F8D0(void **, void **, s32);
    void fn_801D98C0(void **, char *);
    void fn_801D7BC8(void *, s32 *, s32);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_800BDB64(s32);
    s32 fn_80092B6C(s32, s32);
    void fn_80011FAC(void *, f32);
    void fn_80011F78(void *);
    void fn_801D95DC(void *, s32);
    void fn_801D974C(void *, s32);
    void fn_801D97B0(void *);
    f32 fn_8039E128(f32);
    void fn_801D7D4C(void *, f32, f32);
    void *fn_803ACD98(void **, char *, s32, s32);
    s32 strlen(const char *);
    extern char lbl_803C5220[];
    extern s32 lbl_8056FC10;
    extern const f32 lbl_80573C38, lbl_80573C3C, lbl_80573C40, lbl_80573C44, lbl_80573C48, lbl_80573C4C;
    extern const f32 lbl_80573C50, lbl_80573C54, lbl_80573C58, lbl_80573C5C, lbl_80573C60, lbl_80573C64, lbl_80573C68;
    static const f32 speeds[7] = { 1.0f, 1.0f, 1.0f, 1.0f, 1.5f, 1.5f, 2.0f };
    static const s32 openA[3] = { 7, 6, 5 };
    static const s32 moveA[3] = { 1, 4, 3 };
    static const s32 moveB[3] = { 0x1F, 0x1E, 0x1D };
    static const s32 closeA[3] = { 10, 9, 8 };
    static const s32 closeB[3] = { 0x1C, 0x1B, 0x1A };
    struct {s32 v;} off;
    s32 n;
    s32 i;
    u8 *self;
    char *s;
    u8 *slot;
    s32 a, b;
    s32 cA, cB, selected, total;
    s32 h;
    void *p, *res;
    f32 old, t;
    u32 flag;
    s32 len;
    s32 idx;
#define PRESSED(m) ((s32 (*)(u64)) fn_80092B6C)(m)
#define ARR(k) M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x94), void **, 0x38), s32 *, (k) * 4)
#define ARR_AT(o) M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(self, void **, 0x94), void **, 0x38) + (o), s32 *, 0x28)
#define BUILD(CNT, ARRO, IDX, T0, T1, T2) \
    s = M2C_FIELD(self + off.v, char **, 0x40); \
    flag = s != 0; \
    if (flag) flag = *s != 0; \
    if (flag) { \
        len = strlen(s); \
        if (s == 0 || len <= 0) res = 0; \
        else res = fn_803ACD98(&T0, s, len, 0); \
    } else res = 0; \
    T0 = res; \
    fn_8008F8D0(&T1, &T0, 0); \
    fn_801D98C0(&T2, T1 ? (char *)T1 + 0xC : (char *)lbl_8056FC10); \
    slot = self + M2C_FIELD(self, s32 *, CNT) * 8; \
    p = M2C_FIELD(slot, void **, ARRO); \
    if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0); \
    p = T2; \
    if (p != NULL) M2C_FIELD(p, s32 *, 8)++; \
    M2C_FIELD(slot, void **, ARRO) = p; \
    p = T2; if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0); \
    p = T1; if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0); \
    p = T0; if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0); \
    M2C_FIELD(self + M2C_FIELD(self, s32 *, CNT) * 8, s32 *, IDX) = i; \
    M2C_FIELD(self, s32 *, CNT)++;
    self = arg0;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        h = fn_80095D1C(0x1000);
        a = 1;
        fn_800943B0(h, 0x10001002, &a);
        b = 0;
        fn_8009429C(arg0, &b);
        break;
    case 0:
        { s32 offset, j;
        s32 count = 19;
        for (j = 0, offset = 0; j < count; j++, offset += 4) {
            s32 w = 3;
            fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38) + offset, s32 *, 0), 3, &w);
        }
}
        M2C_FIELD(self, u32 *, 4) &= ~0x80;
        if (M2C_FIELD(self, s32 *, 0x34) < 3) M2C_FIELD(self, char **, 0x40) = lbl_803C5220 + 0x37;
        if (M2C_FIELD(self, s32 *, 0x34) < 4) M2C_FIELD(self, s32 *, 0x44) = 0;
        if (M2C_FIELD(self, s32 *, 0x34) < 5) M2C_FIELD(self, char **, 0x48) = lbl_803C5220 + 0x48;
        if (M2C_FIELD(self, s32 *, 0x34) < 6) M2C_FIELD(self, s32 *, 0x4C) = 0;
        if (M2C_FIELD(self, s32 *, 0x34) < 7) M2C_FIELD(self, char **, 0x50) = lbl_803C5220 + 0x59;
        if (M2C_FIELD(self, s32 *, 0x34) < 8) M2C_FIELD(self, s32 *, 0x54) = 0;
        { s32 lv = M2C_FIELD(self, s32 *, 0x34);
        if (lv >= 3) n = 1;
        if (lv >= 5) n = 2;
        if (lv >= 7) n = 3;
        }
        off.v = 0;
        M2C_FIELD(self, s32 *, 0xB8) = off.v;
        i = 0;
        M2C_FIELD(self, s32 *, 0x9C) = off.v;
        for (; i < n; off.v += 8, i++) {
            if (M2C_FIELD(self + off.v, s32 *, 0x44) != 0) {
                void *t0, *t1, *t2;
                BUILD(0x9C, 0xA0, 0xA4, t0, t1, t2)
            } else {
                void *u0, *u1, *u2;
                BUILD(0xB8, 0xBC, 0xC0, u0, u1, u2)
            }
        }
        if (M2C_FIELD(self, s32 *, 0x3C) != 0) {
            fn_801D7BC8(self, (s32 *)(self + 0xA0), M2C_FIELD(self, s32 *, 0x9C));
            fn_801D7BC8(self, (s32 *)(self + 0xBC), M2C_FIELD(self, s32 *, 0xB8));
        }
        M2C_FIELD(self, s32 *, 0xF4) = 0;
        M2C_FIELD(self, s32 *, 0x58)++;
    case 1:
        fn_801D8234(self);
        {
            s32 x0, x1, x2, x3, x4, x5, x6;
            x1 = 0; x0 = 0;
            fn_80096DC8(ARR(3), 2, &x0, &x1);
            x2 = 0;
            fn_80096D40(ARR(1), 3, &x2);
            x3 = 0;
            fn_80096D40(ARR(9), 3, &x3);
            if (M2C_FIELD(self, s32 *, 0xB8) > 0) {
                x5 = 0;
                idx = M2C_FIELD(self, s32 *, 0xB8) - 1;
                x4 = openA[idx];
                fn_80096DC8(ARR(4), 2, &x4, &x5);
            }
            h = fn_80095D1C(0x1000);
            x6 = 0;
            fn_800943B0(h, 0x10001002, &x6);
        }
        M2C_FIELD(M2C_FIELD(self, void **, 0xE4), f32 *, 0x38) = M2C_FIELD(self, f32 *, 0x38);
        M2C_FIELD(M2C_FIELD(self, void **, 0xE4), u32 *, 4) |= 0x4000;
        cA = M2C_FIELD(self, s32 *, 0x9C);
        cB = M2C_FIELD(self, s32 *, 0xB8);
        total = cB + cA;
        if (total == 1) {
            if (cB != 0) selected = M2C_FIELD(self, s32 *, 0xC0); else selected = M2C_FIELD(self, s32 *, 0xA4);
        }
        if (total == 2) {
            if (cB != 0) selected = M2C_FIELD(self, s32 *, 0xC0); else selected = M2C_FIELD(self, s32 *, 0xA4);
        }
        if (total == 3) {
            if (cA != 0) selected = M2C_FIELD(self + (cA - 1) * 8, s32 *, 0xA4); else selected = M2C_FIELD(self, s32 *, 0xC8);
        }
        p = M2C_FIELD(self, void **, 0xE8);
        M2C_FIELD(p, s32 *, 0x48) = selected + 1;
        M2C_FIELD(p, f32 *, 0x44) = lbl_80573C38;
        M2C_FIELD(p, u32 *, 4) |= 0x6000;
        fn_8000CD34(0x11, 0, 0);
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C3C;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 2: {
        f32 r;
        old = M2C_FIELD(self, f32 *, 0xD8);
        t = old - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (old > lbl_80573C40 && t <= lbl_80573C40) {
            fn_800BDB64(1);
        }
        if (M2C_FIELD(self, f32 *, 0xD8) > lbl_80573C38 && M2C_FIELD(self, f32 *, 0xD8) <= lbl_80573C44) {
            r = fn_8039E128(lbl_80573C48) - lbl_80573C4C;
            fn_801D7D4C(self, fn_8039E128(lbl_80573C48) - lbl_80573C4C, r);
        }
        if (M2C_FIELD(self, f32 *, 0xD8) > lbl_80573C38) break;
        fn_801D7D4C(self, lbl_80573C38, lbl_80573C38);
        M2C_FIELD(self, s32 *, 0x58)++;
    }
    case 3:
    case3:
        M2C_FIELD(self, s32 *, 0x58) = 3;
        if (M2C_FIELD(self, s32 *, 0x9C) == 0) goto state10;
        {
            s32 v;
            s32 z0 = 0;
            v = moveA[M2C_FIELD(self, s32 *, 0xB8)];
            fn_80096DC8(ARR(3), 2, &v, &z0);
        }
        {
            s32 c3 = 3;
            fn_80096D40(ARR(4), 3, &c3);
        }
        {
            s32 v2;
            s32 z1 = 0;
            v2 = moveB[M2C_FIELD(self, s32 *, 0xB8)];
            fn_80096DC8(ARR(8), 2, &v2, &z1);
        }
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C44;
        fn_8000CD34(0x10, 0, 0);
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 4:
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) break;
        if (M2C_FIELD(self, s32 *, 0xB8) == 2) {
            p = M2C_FIELD(self, void **, 0xCC);
            if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
            p = M2C_FIELD(self, void **, 0xC4);
            if (p != NULL) M2C_FIELD(p, s32 *, 8)++;
            M2C_FIELD(self, void **, 0xCC) = p;
            M2C_FIELD(self, s32 *, 0xD0) = M2C_FIELD(self, s32 *, 0xC8);
            p = M2C_FIELD(self, void **, 0xC4);
            if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
            p = M2C_FIELD(self, void **, 0xA0);
            if (p != NULL) M2C_FIELD(p, s32 *, 8)++;
            M2C_FIELD(self, void **, 0xC4) = p;
            M2C_FIELD(self, s32 *, 0xC8) = M2C_FIELD(self, s32 *, 0xA4);
        } else {
            slot = self + M2C_FIELD(self, s32 *, 0xB8) * 8;
            p = M2C_FIELD(slot, void **, 0xBC);
            if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
            p = M2C_FIELD(self, void **, 0xA0);
            if (p != NULL) M2C_FIELD(p, s32 *, 8)++;
            M2C_FIELD(slot, void **, 0xBC) = p;
            M2C_FIELD(slot, s32 *, 0xC0) = M2C_FIELD(self, s32 *, 0xA4);
        }
        { u8 *next;
        s32 j;
        slot = self + 8;
        next = self + 0xA8;
        for (j = 1; j < M2C_FIELD(self, s32 *, 0x9C); ) {
            p = M2C_FIELD(slot, void **, 0x98);
            if (p != NULL && --M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
            p = M2C_FIELD(next, void **, 0);
            if (p != NULL) M2C_FIELD(p, s32 *, 8)++;
            M2C_FIELD(slot, void **, 0x98) = p;
            next += 8;
            j++;
            M2C_FIELD(slot, s32 *, 0x9C) = M2C_FIELD(slot, s32 *, 0xA4);
            slot += 8;
        }
        }
        cA=M2C_FIELD(self, s32 *, 0x9C);
        cB=M2C_FIELD(self, s32 *, 0xB8);
        M2C_FIELD(self, s32 *, 0x9C)=cA-1;
        M2C_FIELD(self, s32 *, 0xB8)=cB+1;
        fn_801D8234(self);
        M2C_FIELD(self, f32 *, 0xD8) += lbl_80573C44;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 5:
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) break;
        { s32 a5 = 3;
        fn_80096D40(ARR(8), 3, &a5); }
        goto case3;
    case 10: {
    state10:
        M2C_FIELD(self, s32 *, 0x58) = 10;
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C38;
        M2C_FIELD(self, f32 *, 0xDC) = lbl_80573C38;
        if (M2C_FIELD(self, s32 *, 0xB8) <= 2) {
            M2C_FIELD(self, s32 *, 0xD4) = 0;
        } else {
            M2C_FIELD(self, s32 *, 0xD4) = 1;
        }
        fn_801D95DC(self, M2C_FIELD(self, s32 *, 0xD4));
        {
            s32 e0, e1;
            f32 e2, e3;
            e3 = lbl_80573C50;
            e2 = lbl_80573C38;
            e1 = 1;
            e0 = 1;
            fn_80096EF0(ARR(3), 2, &e0, &e1, &e2, &e3);
        }
        { f32 r, rArg;
        r = lbl_80573C54 / M2C_FIELD(self, f32 *, 0x38);
        rArg = r;
        fn_80096D40(ARR(3), 0x101, &rArg);
        M2C_FIELD(self, f32 *, 0xE0) = lbl_80573C38;
        p = M2C_FIELD(self, void **, 0xE4);
        M2C_FIELD(p, u32 *, 4) |= 0xC000;
        M2C_FIELD(p, f32 *, 0x3C) = lbl_80573C38;
        M2C_FIELD(p, f32 *, 0x44) = lbl_80573C38;
        M2C_FIELD(p, s32 *, 0x40) = 0;
        fn_80011FAC(self + 0xF0, r); }
        M2C_FIELD(self, s32 *, 0x58)++;
    }
    case 11: {
        f32 speed, speedArg;
        old = (f32)M2C_FIELD(self, s32 *, 0xD4);
        if (PRESSED(0x1000000ULL) != 0) {
            if (M2C_FIELD(self, f32 *, 0xDC) >= lbl_80573C58) goto state20;
        }
        if (PRESSED(0x10000000ULL) != 0 && M2C_FIELD(self, s32 *, 0xD4) > 0) {
            M2C_FIELD(self, s32 *, 0xD4)--;
            fn_8000CD34(7, 0, 0);
        }
        if (PRESSED(0x20000000ULL) != 0 && M2C_FIELD(self, s32 *, 0xD4) < M2C_FIELD(self, s32 *, 0xB8) - 1) {
            M2C_FIELD(self, s32 *, 0xD4)++;
            fn_8000CD34(7, 0, 0);
        }
        if (old != (f32)M2C_FIELD(self, s32 *, 0xD4)) {
            fn_801D95DC(self, M2C_FIELD(self, s32 *, 0xD4));
        }
        speed = lbl_80573C54 / M2C_FIELD(self, f32 *, 0x38) * speeds[M2C_FIELD(M2C_FIELD(self, void **, 0xE4), s32 *, 0x40)];
        speedArg = speed;
        fn_80096D40(ARR(3), 0x101, &speedArg);
        M2C_FIELD(self, f32 *, 0xDC) += FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xE0) = M2C_FIELD(self, f32 *, 0xE0) - speed * FrameStep_801D7708();
        if (M2C_FIELD(self, f32 *, 0xE0) < lbl_80573C38) {
            s32 z2;
            M2C_FIELD(self, f32 *, 0xE0) += lbl_80573C5C;
            z2 = 0;
            fn_80096D40(ARR(M2C_FIELD(self, s32 *, 0xF4) + 10), 3, &z2);
            M2C_FIELD(self, s32 *, 0xF4)++;
            if (M2C_FIELD(self, s32 *, 0xF4) >= 8) M2C_FIELD(self, s32 *, 0xF4) = 0;
        }
        p = M2C_FIELD(self, void **, 0xE4);
        flag = M2C_FIELD(p, f32 *, 0x3C) >= M2C_FIELD(p, f32 *, 0x38);
        if (!flag) {
            if ((M2C_FIELD(self, u32 *, 4) & 0x80) == 0) break;
            M2C_FIELD(p, f32 *, 0x44) = lbl_80573C38;
            M2C_FIELD(p, f32 *, 0x3C) = M2C_FIELD(p, f32 *, 0x38);
        }
        goto state30;
    }
    case 20:
    state20:
        M2C_FIELD(self, s32 *, 0x58) = 0x14;
        p = M2C_FIELD(self, void **, 0xE4);
        M2C_FIELD(p, u32 *, 4) &= ~0x8000;
        fn_80011F78(self + 0xF0);
        {
            f32 g0 = lbl_80573C60;
            fn_80096D40(ARR(3), 0x101, &g0);
        }
        {
            s32 g1 = 5;
            fn_80096D40(ARR(3), 3, &g1);
        }
        for (i = 0, off.v = 0; i < 8; i++, off.v += 4) {
            s32 g2 = 5;
            s32 g3;
            fn_80096D40(ARR_AT(off.v), 3, &g2);
            g3 = 0;
            fn_80096D40(ARR_AT(off.v), 0x104, &g3);
        }
        fn_801D974C(self, M2C_FIELD(self, s32 *, 0xD4));
        fn_8000CD34(0xF, 0, 0);
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C50;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 21:
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) break;
        M2C_FIELD(self, s32 *, 0x58)++;
    case 22:
        {
            s32 h1, h0;
            h0 = 0; h1 = 2;
            fn_80096DC8(ARR(3), 2, &h1, &h0);
        }
        {
            s32 h3;
            s32 h2 = 0;
            idx = M2C_FIELD(self, s32 *, 0xB8) - 1;
            h3 = closeA[idx];
            fn_80096DC8(ARR(4), 2, &h3, &h2);
        }
        {
            s32 h4;
            h = fn_80095D1C(0x1000);
            h4 = 1;
            fn_800943B0(h, 0x10001002, &h4);
        }
        fn_8000CD34(0x12, 0, 0);
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C5C;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 23:
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) break;
        M2C_FIELD(self, u32 *, 4) &= ~0x80;
        {
            s32 k0 = M2C_FIELD(self + M2C_FIELD(self, s32 *, 0xD4) * 8, s32 *, 0xC0) + 1;
            fn_8009429C(self, &k0);
        }
        break;
    case 30:
    state30:
        M2C_FIELD(self, s32 *, 0x58) = 0x1E;
        p = M2C_FIELD(self, void **, 0xE4);
        M2C_FIELD(p, u32 *, 4) &= ~0x8000;
        fn_80011F78(self + 0xF0);
        {
            f32 m0 = lbl_80573C60;
            fn_80096D40(ARR(3), 0x101, &m0);
        }
        {
            s32 m1 = 2;
            fn_80096D40(ARR(3), 3, &m1);
        }
        {
            f32 m2 = lbl_80573C38;
            fn_80096D40(ARR(3), 0x100, &m2);
        }
        for (i = 0, off.v = 0; i < 8; i++, off.v += 4) {
            s32 m3 = 4;
            fn_80096D40(ARR_AT(off.v), 3, &m3);
        }
        {
            s32 m4 = 0;
            fn_80096D40(ARR(18), 3, &m4);
        }
        fn_801D97B0(self);
        fn_8000CD34(0x14, 0, 0);
        fn_800BDB64(2);
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C64;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    case 31: {
        f32 r;
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) {
            r = fn_8039E128(lbl_80573C68) - lbl_80573C48;
            fn_801D7D4C(self, fn_8039E128(lbl_80573C68) - lbl_80573C48, r);
            break;
        }
        fn_801D7D4C(self, lbl_80573C38, lbl_80573C38);
        M2C_FIELD(self, s32 *, 0x58) = 32;
        {
            s32 n1, n0;
            n1 = 2; n0 = 0;
            fn_80096DC8(ARR(3), 2, &n1, &n0);
        }
        {
            s32 n3;
            s32 n2 = 0;
            idx = M2C_FIELD(self, s32 *, 0xB8) - 1;
            n3 = closeB[idx];
            fn_80096DC8(ARR(4), 2, &n3, &n2);
        }
        {
            s32 n4;
            h = fn_80095D1C(0x1000);
            n4 = 1;
            fn_800943B0(h, 0x10001002, &n4);
        }
        fn_8000CD34(0x12, 0, 0);
        M2C_FIELD(self, f32 *, 0xD8) = lbl_80573C5C;
        M2C_FIELD(self, s32 *, 0x58)++;
        break;
    }
    case 33:
        t = M2C_FIELD(self, f32 *, 0xD8) - FrameStep_801D7708();
        M2C_FIELD(self, f32 *, 0xD8) = t;
        if (t > lbl_80573C38) break;
        M2C_FIELD(self, u32 *, 4) &= ~0x80;
        {
            s32 q0 = 0;
            fn_8009429C(self, &q0);
        }
        break;
    default:
        break;
    }
#undef BUILD
#undef ARR_AT
#undef ARR
#undef PRESSED
}
#pragma opt_common_subs reset
#pragma pop

#pragma use_lmw_stmw on
void fn_801D95DC(void *arg0, s32 arg1) {
    s32 fn_80096D40(s32,s32,void *);
    s32 fn_80095D1C(s32);
    void fn_800943B0(s32,s32,void *);
    extern s32 lbl_803C51C8[][3];
    extern s32 lbl_8056FC10;
    s32 a,b,c;
    char *d;
    s32 e,f;
    s32 index,handle;
    char *value;
    u8 *p;
    s32 offset;
    s32 i;
    a=*(s32 *)((u8 *)lbl_803C51C8+(M2C_FIELD(arg0,s32 *,0xB8)-1)*12+arg1*4);
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0x10),2,&a);
    b=1;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38),s32 *,0x10),3,&b);
    p=arg0;
    for(i=0;i<M2C_FIELD(arg0,s32 *,0xB8);p+=8,i++){
        index=M2C_FIELD(p,s32 *,0xC0);
        offset=index*4;
        c=index==arg1;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),0x105,&c);
        value=M2C_FIELD((u8 *)arg0+index*8,char **,0xBC);
        if(value) value+=12; else value=(char *)lbl_8056FC10;
        d=value;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),0x101,&d);
        e=0;
        fn_80096D40(M2C_FIELD((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,0x38)+offset,s32 *,0x14),3,&e);
    }
    handle=fn_80095D1C(0x1002);
    f=M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0xD4)*8,s32 *,0xC0)+1;
    fn_800943B0(handle,0x10021004,&f);
}
#pragma use_lmw_stmw reset

void fn_801D974C(void *arg0, s32 arg1) {
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    extern const u8 lbl_803C51EC[];
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C51EC + ((M2C_FIELD(arg0, s32 *, 0xB8) - 1) * 0xC)));
    fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0x10), 2, &spC, &sp8);
}

#pragma push
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_801D97B0(void *arg) {
 M2C_UNK fn_80096DC8(s32,M2C_UNK,s32*,s32*);
 s32 fn_80096D40(s32,s32,void*);
 extern const s32 lbl_803C5210[];
 extern s32 lbl_8056FC10;
 s32 sp18,sp14,sp10,spC,sp8;
 s32 off; s32 id; s32 i; void *arg0; void *p; s32 object; s32 value;
 arg0=arg;
 sp14=0;
 sp18=lbl_803C5210[(u32)(M2C_FIELD(arg0,s32*,0xB8)-1)];
 fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),s32*,0x10),2,&sp18,&sp14);
 p=arg0;
 for(i=0;i<M2C_FIELD(arg0,s32*,0xB8);p=(u8*)p+8,i++) {
 id=M2C_FIELD(p,s32*,0xC0);
 sp10=0; off=id*4;
 fn_80096D40(M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38)+off,s32*,0x14),0x105,&sp10);
 object=M2C_FIELD((u8*)arg0+id*8,s32*,0xBC);
 if(object) value=object+12; else value=lbl_8056FC10;
 spC=value;
 fn_80096D40(M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38)+off,s32*,0x14),0x101,&spC);
 sp8=0;
 fn_80096D40(M2C_FIELD((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38)+off,s32*,0x14),3,&sp8);
 }
}

#pragma global_optimizer reset
#pragma push
#pragma opt_dead_code off
void fn_801D98C0(void **arg0, char *arg1) {
s32 strlen(const char *);
extern char lbl_803C5220[];
void *value;
s32 length;
char *str;
s32 valid = arg1 != 0;
if(valid) valid = (s8)*arg1 != 0;
if(valid) {
s32 n = strlen(arg1);
void *result;
if(arg1 == 0 || n <= 0) result = 0;
else result = fn_803ACD98(arg0,arg1,n,0);
value=result;
} else value = 0;
*arg0 = value;
length = value ? M2C_FIELD(value,s32 *,4) : 0;
if(length <= 12) {
str = lbl_803C5220 + 106;
if(str && *str) { value = StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 16) {
str = lbl_803C5220 + 111;
if(str && *str) { value = StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 20) {
str = lbl_803C5220 + 115;
if(str && *str) { value = StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 24) {
str = lbl_803C5220 + 118;
if(str && *str) { value = StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
}
#pragma pop
void fn_801D9B7C(void) {

}

const u8 lbl_803C5170[88] = {
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00,
    0x3F, 0x80, 0x00, 0x00, 0x3F, 0x80, 0x00, 0x00,
    0x3F, 0xC0, 0x00, 0x00, 0x3F, 0xC0, 0x00, 0x00,
    0x40, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x07, 0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x1F, 0x00, 0x00, 0x00, 0x1E, 0x00, 0x00, 0x00, 0x1D,
    0x00, 0x00, 0x00, 0x0A, 0x00, 0x00, 0x00, 0x09, 0x00, 0x00, 0x00, 0x08,
    0x00, 0x00, 0x00, 0x1C, 0x00, 0x00, 0x00, 0x1B, 0x00, 0x00, 0x00, 0x1A,
};