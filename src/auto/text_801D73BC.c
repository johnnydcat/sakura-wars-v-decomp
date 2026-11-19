/* Functions from 0x801D73BC to 0x801D78C8, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u32 lbl_803C50B0[48];
typedef const f32 F32_80573BE0;
#pragma cplusplus off
void * fn_801D7408(void *arg0, s32 arg1);
void fn_801D7708(void *arg0);
#pragma cplusplus reset
extern void *lbl_80407A48[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma cplusplus reset
void *lbl_80407A48[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801D7408, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801D7708, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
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

void * fn_801D6E34(void *arg0, void *owner);

void * fn_801D6E78(void *arg0, s32 arg1);

void fn_801D6EE4(void *arg0);

#pragma cplusplus on
extern "C" void fn_801D6F08(void *arg0);

#pragma cplusplus reset

#pragma dont_inline on
void fn_801D6F6C(void *arg0, s32 arg1, s32 arg2);

#pragma fp_contract off
void fn_801D7060(void *arg0);
#pragma fp_contract reset

#pragma dont_inline reset
void fn_801D73A4(void *arg0);

#pragma cplusplus off
void * fn_801D73BC(void *arg0, void *owner);
#pragma cplusplus reset
void *fn_801D73BC(void *arg0, void *owner) {
    M2C_UNK fn_800177E8();
    void fn_801D7474();
    void fn_801D76C8(void *);
    

    fn_800177E8();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A48);
    fn_801D7474(arg0, ((u8 *)lbl_80407A48));
    fn_801D76C8(arg0);
    return arg0;
}

#pragma cplusplus off
void * fn_801D7408(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801D7408(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D74A0(void *, void *);
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80407A48);
        fn_801D74A0(arg0, ((u8 *)lbl_80407A48));
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void fn_801D7474(void *arg0);
#pragma cplusplus reset
void fn_801D7474(void *arg0) {
    

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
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
#pragma cplusplus off
void fn_801D74F8(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_801D74F8(void *arg0,s32 arg1) {
 void fn_801D76C8(void *);
 void fn_801D77B4(s32,s32);
 void *fn_8000D760(s32);
 void *fn_800B784C(void *,s32);
 void fn_800B7980(void *,const void *,const void *,const void *,const void *);
 void fn_800B7AC0(void *,s32,s32,s32,f32,f32,f32,f32,f32,f32);
 M2C_UNK fn_80096DC8(s32,M2C_UNK,s32 *,s32 *);
 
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
 for(i=0,p=(const u8 *)lbl_803C50B0;i<3;i++,p+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),p,p+8,p+16,p+24);
 fn_800B7AC0(M2C_FIELD(arg0,void **,0x34),0x800,-0x4000,0x4000,556.0f,392.0f,54.0f,54.0f,66.0f,67.0f);
 for(j=3,q=(const u8 *)lbl_803C50B0+96;j<6;j++,q+=32) fn_800B7980(M2C_FIELD(arg0,void **,0x34),q,q+8,q+16,q+24);
 sp8=(s32)arg0; spC=(s32)fn_801D77B4;
 fn_80096DC8(arg1,0x100,&spC,&sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801D7628(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801D76C8(void *arg0);
#pragma cplusplus reset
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
const u32 lbl_803C50B0[48] = { 0x43270000, 0x43DF0000, 0x43270000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x43B30000, 0x43DF0000, 0x43B30000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x44088000, 0x43DF0000, 0x44088000, 0x43E58000, 0x440B0000, 0x43DF0000, 0x440B0000, 0x43E58000, 0x440B0000, 0x43A28000, 0x440B0000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x44088000, 0x43A28000, 0x44088000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43B30000, 0x43A28000, 0x43B30000, 0x43A90000, 0x43270000, 0x43A28000, 0x43270000, 0x43A90000 };
#pragma cplusplus off
void fn_801D7708(void *arg0);
#pragma cplusplus reset
void fn_801D7708(void *arg0) {
    extern u32 lbl_8043B210[];
    f32 t;

    M2C_FIELD(arg0, f32 *, 0x44) -= FrameStep_801D7708();
    if (M2C_FIELD(arg0, f32 *, 0x44) < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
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

#pragma cplusplus off
void fn_801D77B4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801D77B4(s32 arg0, s32 arg1) {
    void fn_801D77C4(s32, s32);
    fn_801D77C4(arg1, arg0);
}

#pragma cplusplus off
void fn_801D77C4(s32 arg0,s32 arg1);
#pragma cplusplus reset
void fn_801D77C4(s32 arg0,s32 arg1){
s32 fn_800B7C78(s32,f32);
s32 fn_800B0B68(s32,s32,f32);
void fn_800B7CC8(s32,s32,s32,s32,s32,f32,f32,f32);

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
if(M2C_FIELD(arg0,f32*,0x44)>0.0f)
value=fn_800B0B68(value,GetEntry_801D77C4(arg0,0x50,i),M2C_FIELD(arg0,f32*,0x44)/M2C_FIELD(arg0,f32*,0x5C));
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,0.0f,t,-0.1f);
value=M2C_FIELD(arg0,s32*,0x54);
fn_800B7CC8(M2C_FIELD(arg0,s32*,0x34),value,value,1,0,t,1.0f,-0.1f);
}
}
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

