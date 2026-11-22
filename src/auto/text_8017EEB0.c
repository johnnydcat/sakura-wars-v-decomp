/* Functions from 0x8017EEB0 to 0x80183204, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
#pragma cplusplus reset
extern void *lbl_80404938[0xFC];
extern void *lbl_80404D28[0xC];
static inline f32 ActorRatio80180CB0(void *value) {
f32 fn_80381560(s32);

f32 d,r; s16 n;
if(M2C_FIELD(value,s16*,0x6C)<=0) return 0.0f;
n=M2C_FIELD(value,s16*,0x6E);
d=fn_80381560(M2C_FIELD(value,s16*,0x6C));
r=fn_80381560(n)/d;
if(r>1.0f) r=1.0f;
if(r<0.0f) r=0.0f;
return r;
}
#pragma cplusplus on
struct VSub80182CB0 { virtual void v00() = 0; virtual void v01(s32) = 0; virtual void v02() = 0; virtual void v03(s32) = 0; };
#pragma cplusplus reset
#pragma cplusplus on
struct VActor8018119C {
 u8 pad[0x10];
 virtual void v00();
 virtual void v01();
 virtual void v02();
 virtual void v03();
 virtual void v04();
 virtual void v05();
 virtual void v06();
 virtual void v07();
 virtual void v08();
 virtual void v09();
 virtual void v10();
 virtual void v11();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual void v43();
 virtual void v44();
 virtual void v45();
 virtual void v46();
 virtual s32 v47(s32,s32);
};
extern "C" static inline s32 ActorValue8018119C(void *obj,s32 a,s32 b) { return ((VActor8018119C *)obj)->v47(a,b); }
#pragma cplusplus reset

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;


static inline s32 GetIntValue(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        return (s32) M2C_FIELD(arg0, f32 *, 0x14);
    }
    return 0;
}

void fn_8017EEB0(s32 arg0);

void fn_8017EEB8(s32 arg0);

void *fn_8017EEC0(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        M2C_FIELD(temp_r3, void **, 0) = lbl_80404D28;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80404D28 + 0x1C;
    }
    return temp_r3;
}

void fn_8017EF74(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x90); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F0A0(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_80011EB8(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x94); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F1C8(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F1A4(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F1A4((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x94); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F330(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_8019F284(void *, s32);
    s32 fn_801C1074(void *, void *);
    extern void *lbl_8056FFBC;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    void *v1;
    void *v2;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v1 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, value);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    v2 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, value);
    if (v1 == NULL || v2 == NULL) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj != NULL) {
            if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((u8 *) arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        a.obj = NULL;
        a.value.i = 0;
        a.type = 0;
        a.value.i = fn_801C1074(v1, v2) != 0;
        a.type = 0;
        obj = a.obj;
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
        }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((u8 *) arg0 + 0x29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma push
#pragma global_optimizer off
void fn_8017F518(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
s32 fn_801C113C(void);
f32 fn_80377728(void *, void *);
extern void *lbl_8056FFBC;
Variant c; Variant b; Variant a; void *obj; s32 count; void *value;
f32 radius; f32 range; f32 r2; u32 n; void **list; u32 i; void *item; void *sys; BOOL flag;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) { c.obj = 0; c.value.i = 0; c.type = 0;
if (c.obj) { if (--M2C_FIELD(c.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
c.obj = 0;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if ((char *)&c + 4 != 0) { obj=c.obj; if (obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
radius = M2C_FIELD(value, f32 *, 0x264);
flag = !fn_801C113C();
if (flag) { sys = lbl_8056FFBC; range = M2C_FIELD(M2C_FIELD(sys, void **, 0x50), f32 *, 0x24); }
else { sys = lbl_8056FFBC; range = M2C_FIELD(M2C_FIELD(sys, void **, 0x50), f32 *, 0x28); }
n = M2C_FIELD(sys, u32 *, 0x3B4);
list = (void **)((u8 *)sys + 0x228);
for (i = 0; i < n; list++, i++) {
item = *list;
if (value != item && M2C_FIELD(item, s32 *, 0x94) == GetIntValue((u8 *)arg0 + 0x14)) {
r2 = M2C_FIELD(item, f32 *, 0x264);
if (fn_80377728((u8 *)value + 0xBC, (u8 *)item + 0xBC) - radius - r2 <= range) {
b.obj = 0; b.value.i = 1; b.type = 0;
if (b.obj) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = 0;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if ((char *)&b + 4 != 0) { obj=b.obj; if (obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } } }
a.obj = 0; a.value.i = 0; a.type = 0;
if (a.obj) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = 0;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if ((char *)&a + 4 != 0) { obj=a.obj; if (obj) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
#pragma pop
void fn_8017F7EC(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x9C); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F958(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s16*,0x6E); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FAC0(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;


Variant b; Variant a; void *obj; s32 count; void *p; f32 r; f32 d; s16 n;
p = fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if (p == NULL) { b.value.i = 0; b.obj = NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (M2C_FIELD(p, s16 *, 0x6C) <= 0) { r = 0.0f; } else { n = M2C_FIELD(p, s16 *, 0x6E); d = fn_80381560(M2C_FIELD(p, s16 *, 0x6C)); r = fn_80381560(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj;
if (obj != NULL) { if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FCA8(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *, s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((char *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s16*,0x74); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FE10(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;


Variant b; Variant a; void *obj; s32 count; void *value; f32 r; f32 d; s16 n;
value=fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.value.i = 0; b.obj = NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (M2C_FIELD(value, s16 *, 0x72) <= 0) { r = 0.0f; } else { n = M2C_FIELD(value, s16 *, 0x74); d = fn_80381560(M2C_FIELD(value, s16 *, 0x72)); r = fn_80381560(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj;
if (obj != NULL) { if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

#pragma function_align 4
void fn_8017FFF8(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Tmp v;
    void *obj;
    s32 count;
    s32 total;
    u32 i;

    total = 0;
    for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4); i++) {
        if (M2C_FIELD(((void **) ((char *) lbl_8056FFBC + 0x228))[i], s32 *, 0x48) == 1) {
            total++;
        }
    }
    v.ptr = NULL;
    v.f0 = total;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}
#pragma function_align reset
void fn_801800C4(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_801CC084(value);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801801B4(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
s32 fn_801C113C(void);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0)) == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=fn_801C113C(); a.type=0;
obj = a.obj;
if (obj != NULL) { if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80180338(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
s32 fn_801CC084(s32);
extern void *lbl_8056FF68;
Variant n; Variant a0; Variant b0; Variant a1; Variant b1; Variant a2; Variant b2; Variant d;
void *obj; s32 count; s32 v; s32 value; s32 sum;
v = GetIntValue(arg0);
if (fn_801CC084(v) != 0) { n.obj = NULL; n.value.i = 0; n.type = 0;
if (n.obj != NULL) { if (--M2C_FIELD(n.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
n.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&n);
if (&n.obj != NULL) { obj=n.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
value = M2C_FIELD(arg0, s32 *, 0x28);
} else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
} else {
value = 0;
}
switch (value) {
case 0:
if (v == 0) { sum = M2C_FIELD(lbl_8056FF68,s32*,0x48)+M2C_FIELD(lbl_8056FF68,s32*,0x88);
sum += M2C_FIELD(lbl_8056FF68,s32*,0xC8);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x108);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x148);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x188);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x1C8);
a0.obj = NULL; a0.value.i = sum; a0.type = 0;
if (a0.obj != NULL) { if (--M2C_FIELD(a0.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a0.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a0);
if (&a0.obj != NULL) { obj=a0.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b0.obj = NULL; b0.value.i = 0; b0.type = 0; b0.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10 + 2) * 4); b0.type = 0;
if (b0.obj != NULL) { if (--M2C_FIELD(b0.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b0.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b0);
if (&b0.obj != NULL) { obj=b0.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
case 1:
if (v == 0) { sum = M2C_FIELD(lbl_8056FF68,s32*,0x44)+M2C_FIELD(lbl_8056FF68,s32*,0x84);
sum += M2C_FIELD(lbl_8056FF68,s32*,0xC4);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x104);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x144);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x184);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x1C4);
a1.obj = NULL; a1.value.i = sum; a1.type = 0;
if (a1.obj != NULL) { if (--M2C_FIELD(a1.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a1.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a1);
if (&a1.obj != NULL) { obj=a1.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b1.obj = NULL; b1.value.i = 0; b1.type = 0; b1.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10 + 1) * 4); b1.type = 0;
if (b1.obj != NULL) { if (--M2C_FIELD(b1.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b1.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b1);
if (&b1.obj != NULL) { obj=b1.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
case 2:
if (v == 0) { sum = M2C_FIELD(lbl_8056FF68,s32*,0x40)+M2C_FIELD(lbl_8056FF68,s32*,0x80);
sum += M2C_FIELD(lbl_8056FF68,s32*,0xC0);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x100);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x140);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x180);
sum += M2C_FIELD(lbl_8056FF68,s32*,0x1C0);
a2.obj = NULL; a2.value.i = sum; a2.type = 0;
if (a2.obj != NULL) { if (--M2C_FIELD(a2.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a2.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a2);
if (&a2.obj != NULL) { obj=a2.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b2.obj = NULL; b2.value.i = 0; b2.type = 0; b2.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10) * 4); b2.type = 0;
if (b2.obj != NULL) { if (--M2C_FIELD(b2.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b2.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b2);
if (&b2.obj != NULL) { obj=b2.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
default:
d.obj = NULL; d.value.i = 0; d.type = 0;
if (d.obj != NULL) { if (--M2C_FIELD(d.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
d.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&d);
if (&d.obj != NULL) { obj=d.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
break;
}
}

void fn_801808C4(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x30) = value;
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801809A4(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F2E8(void *,s32,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0),GetIntValue((u8 *)arg0+0x14));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x90); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80180B44(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x3B4); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

#pragma push
#pragma global_optimizer off
void fn_80180CB0(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;


Variant b; Variant a; void *obj; s32 count; void *value; f32 r; f32 d; s16 n; s32 flag;
value=fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == 0) { b.obj = 0; b.value.i = -1; b.type = 0;
if (b.obj != 0) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = 0;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != 0) { obj=b.obj; if (obj != 0) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = 0; a.value.i = 0; a.type = 0;
if(M2C_FIELD(value,s16*,0x6C)<=0) flag=0;
else {
r=ActorRatio80180CB0(value);
flag=r<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8);
}
a.value.i = flag!=0; a.type = 0;
obj = a.obj;
if (obj != 0) { if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
a.obj = 0;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != 0) { obj=a.obj; if (obj != 0) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}
#pragma pop

void fn_80180EC4(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x454); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80181030(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x4C0); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8018119C(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=ActorValue8018119C(value,GetIntValue((u8 *)arg0+0x14),GetIntValue((u8 *)arg0+0x28)); a.type=0;
obj=a.obj; if (obj != NULL) { if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

#pragma function_align 4
void fn_80181390(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *); M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern void *lbl_8056FFBC;
Variant v; void *obj; s32 count; s32 total; void *item; u32 i;
total=0;
for(i=0;i<M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);i++){
item=((void**)((char*)lbl_8056FFBC+0x228))[i];
if(M2C_FIELD(item,s32*,0x94)==GetIntValue(arg0))total++;
}
v.obj=NULL;v.value.i=total;v.type=0;
if(v.obj!=NULL){if(--M2C_FIELD(v.obj,s32*,8)==0){fn_8037D0E8(NULL,0);}}
v.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)=(u16)(M2C_FIELD(arg0,u16*,0x2BC)|0x80);
fn_8009AE54((char*)arg0+0x29C,&v);
if(((char*)&v+4!=NULL)&&(v.obj!=NULL)){
obj=v.obj;count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
#pragma function_align reset
void fn_80181490(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Tmp v;
    void *obj;
    s32 count;

    v.ptr = NULL;
    v.f0 = 0;
    v.f10 = NULL;
    v.f0 = M2C_FIELD(lbl_8056FF68, s32 *, 0x3C);
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

#pragma push
#pragma global_optimizer off
void fn_80181534(void *arg0){
M2C_UNK fn_8009AE54(void*,void*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);void *fn_8018667C(void*,s32);
s32 fn_800A8A70(void*,u32);s32 fn_800A8AD0(void*,void*,u32,void*);
void fn_801C8D28(void*);s32 fn_803767F0(void*,void*);
extern void *lbl_8056FFBC,*lbl_8056FF88;
u8 box[36];Variant e,d,c,b,a;void *obj;s32 count;
void *value,*actor,*sys; s32 id,manager,mask,flags;u32 i,n;void *base;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value){e.obj=0;e.value.i=0;e.type=0;
if(e.obj){if(--M2C_FIELD(e.obj,s32*,8)==0)fn_8037D0E8(0,0);}
e.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&e);
if((char*)&e+4!=0){obj=e.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
if(!(M2C_FIELD(value,u32*,0x54)&0x10000)){d.obj=0;d.value.i=0;d.type=0;
if(d.obj){if(--M2C_FIELD(d.obj,s32*,8)==0)fn_8037D0E8(0,0);}
d.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&d);
if((char*)&d+4!=0){obj=d.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
id=M2C_FIELD(value,s32*,0x454);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x80):0;
actor=fn_8018667C((void*)manager,id);
if(!actor){c.obj=0;c.value.i=0;c.type=0;
if(c.obj){if(--M2C_FIELD(c.obj,s32*,8)==0)fn_8037D0E8(0,0);}
c.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if((char*)&c+4!=0){obj=c.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
mask=GetIntValue((u8*)arg0+0x14);
id*=0x17C;
mask=0x1000000<<(mask-1);
n=M2C_FIELD(actor,u32*,0x30);
for(i=0;i<n;i++){
flags=fn_800A8A70((u8*)actor+0x14,i);
if(flags&mask){
sys=M2C_FIELD(lbl_8056FFBC,void**,0x50);
base=sys?(u8 *)M2C_FIELD(sys,void**,0x20)+id:0;
if(fn_800A8AD0((u8*)actor+0x14,box,i,base?(u8*)base+0xD0:0)){
fn_801C8D28(value);
if(fn_803767F0((u8*)value+0x244,box)){b.obj=0;b.value.i=1;b.type=0;
if(b.obj){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if((char*)&b+4!=0){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
}}}
a.obj=0;a.value.i=0;a.type=0;
if(a.obj){if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if((char*)&a+4!=0){obj=a.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}

}
#pragma pop

#pragma global_optimizer off
void fn_8018191C(void *arg0) {
 M2C_UNK fn_8009AE54(void *, void *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 s32 fn_800A8A70(void *, u32);
 s32 fn_800A8AD0(void *, void *, u32, void *);
 void *fn_8018667C(void *, s32);
 void fn_801C8D28(void *);
 s32 fn_803767F0(void *, void *);
 extern void *lbl_8056FF88, *lbl_8056FFBC;
 u8 box[0x24]; Variant v;
 s32 id; u32 j,n; void *data; u32 total; void **list; s32 count; s32 mask; u32 i; void *actor; void *p,*obj,*owner; s32 ref,flags;
 count=0;
 mask=0x1000000 << (GetIntValue((u8*)arg0+0x14)-1);
 total=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
 list=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<total;list++,i++){
 actor=*list;
 if(M2C_FIELD(actor,s32*,0x94)==GetIntValue(arg0) && (M2C_FIELD(actor,u32*,0x54)&0x10000)){
 id=M2C_FIELD(actor,s32*,0x454);
 data=fn_8018667C(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,id);
 if(data){
 id *= 0x17C;
 n=M2C_FIELD(data,u32*,0x30);
 for(j=0;j<n;j++){
 flags=fn_800A8A70((u8*)data+0x14,i);
 if(flags & mask){
 owner=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 p=owner ? (u8*)M2C_FIELD(owner,void**,0x20)+id:NULL;
 if(fn_800A8AD0((u8*)data+0x14,box,j,p?(u8*)p+0xD0:NULL)){
 fn_801C8D28(actor);
 if(fn_803767F0((u8*)actor+0x244,box)){count++;break;}
 }
 }
 }
 }
 }
 }
 v.obj=NULL;v.value.i=count;v.type=0;
 if(v.obj!=0){if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);}
 v.obj=NULL;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&v);
 if(&v.obj!=0){obj=v.obj;if(obj){ref=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=ref;if(ref==0)fn_8037D0E8(obj,0);}}
}
#pragma global_optimizer reset

void fn_80181B48(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80169A2C(s32, s32, s32);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;
    s32 a;
    s32 b;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    v.value.i = fn_80169A2C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), a, b);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80181C74(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant c; Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { c.obj = NULL; c.value.i = 0; c.type = 0;
if (c.obj != NULL) { if (--M2C_FIELD(c.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
c.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if (&c.obj != NULL) { obj=c.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
else if (M2C_FIELD(value, s32 *, 0xAC) & 0x180D) { b.obj = NULL; b.value.i = 1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80181E58(void *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void fn_801BE980(void*); void fn_801C2F74(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC,*lbl_8056FF88;

Variant c,b,a;void *obj; s32 count; void *value; s32 x,ready;
value=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(!value) {c.obj=NULL; c.value.i=1; c.type=0;
if(c.obj!=NULL) {if(--M2C_FIELD(c.obj,s32*,8)==0)fn_8037D0E8(0,0);}
c.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&c);
if(&c.obj!=NULL) {obj=c.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}}
else switch(M2C_FIELD(arg0,s32*,0x2d4)) {
case 0:
x=0;if(M2C_FIELD(arg0,s32*,0x10)>0)x=GetIntValue(arg0);
if(!x) {fn_801BE980(value);fn_801C2F74(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL);b.obj=NULL; b.value.i=1; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return;}
M2C_FIELD(arg0,s32*,0x2d4)++;
case 1:fn_801A5B18(value,5,0,0,1,0.0f);M2C_FIELD(arg0,s32*,0x2d4)++;return;
case 2:
if(M2C_FIELD(M2C_FIELD(value,void**,0x1a8),s32*,0x48)==0)ready=1;
else ready=M2C_FIELD(value,u32*,0xb0)&0x80000000;
if(ready && fn_801B3688(value,8)) {a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}}
break;
}
}

void fn_80182104(void *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801C3378(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FF88, s32 *, 0x88);
    } else {
        var_r3 = 0;
    }
    fn_801C3378(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) = (u16) (M2C_FIELD(arg0, u16 *, 0x2BC) | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_801821C0(void *arg0) {
 M2C_UNK fn_8009AE54(void *, void *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 void *fn_8019F284(void *, s32);
 extern void *lbl_8056FFBC;
 Variant b; Variant a; void *obj; s32 count; void *value;
 value = fn_8019F284((u8*)lbl_8056FFBC+0x64, GetIntValue(arg0));
 if (value == NULL) {
 b.obj=NULL; b.value.i=0; b.type=0;
 if(b.obj != NULL) { if (--M2C_FIELD(b.obj,s32*,8)==0) fn_8037D0E8(0,0); }
 b.obj=NULL;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&b);
 if (&b.obj != NULL) { obj=b.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); }}
 } else {
 a.obj=NULL; a.value.i=0; a.type=0; a.value.i=M2C_FIELD(value,s16*,0x6C); a.type=0;
 if(a.obj != NULL) { if (--M2C_FIELD(a.obj,s32*,8)==0) fn_8037D0E8(0,0); }
 a.obj=NULL;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&a);
 if (&a.obj != NULL) { obj=a.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); }}
 }
}

void fn_80182328(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s16*,0x72); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80182490(void *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);
void fn_801C11E8(void*);void fn_801B6AC4(void*);void fn_801C0774(void*);
u32 fn_801B2D10(void*,s32);void *fn_801B3700(void*,s32,s32,s32);
void fn_801B3040(void*,s32,s32);void fn_801A0C20(void*,s32,s32,s32,s32,f32);
void fn_801C19C8(void*,s32);s32 fn_801B69D8(void*);void fn_801C123C(void*);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC,*lbl_8056FF88;
Variant b,a;void *obj; s32 count; void *value; void *sub; void *table; void *entry; u32 index; s32 data; f32 amount;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}} else switch(M2C_FIELD(arg0,s32*,0x2d4)) {
case 0:
if(GetIntValue((u8*)arg0+0x28)) {fn_801C11E8(value);fn_801B6AC4(M2C_FIELD(value,void**,0x464));}
if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
else amount=0.0f;
M2C_FIELD(value,f32*,0x3d8)+=amount;fn_801C0774(value);
if(GetIntValue((u8*)arg0+0x3c)) {
if(!M2C_FIELD(value,void**,0x21c)) data=0;
else {index=fn_801B2D10(value,0x13);table=M2C_FIELD(value,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)data=0;else data=M2C_FIELD(entry,s32*,4);}else data=0;}
obj=fn_801B3700(value,data,0x13,0);
fn_801B3040(obj,M2C_FIELD(value,s32*,0x90),-1);
obj=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL;
fn_801A0C20(M2C_FIELD(obj,void**,0x48),0x14,0,1,-1,0.0f);
fn_801C19C8(value,2);}
M2C_FIELD(arg0,s32*,0x2d4)++;
case 1:
if(GetIntValue((u8*)arg0+0x28)) {
sub=M2C_FIELD(value,void**,0x464);
if(sub && !fn_801B69D8(sub))return;
if(sub)fn_801C123C(value);}
if(GetIntValue((u8*)arg0+0x3c) && !fn_801B3688(value,0x13))return;
M2C_FIELD(arg0,s32*,0x2d4)++;
case 2:
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_801828A0(void *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);
void fn_801C11E8(void*);void fn_801B6AC4(void*);void fn_801C0774(void*);
u32 fn_801B2D10(void*,s32);void *fn_801B3700(void*,s32,s32,s32);
void fn_801B3040(void*,s32,s32);void fn_801A0C20(void*,s32,s32,s32,s32,f32);
void fn_801C19C8(void*,s32);s32 fn_801B69D8(void*);void fn_801C123C(void*);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC,*lbl_8056FF88;
Variant b,a;void *obj; s32 count; void *value; void *sub; void *table; void *entry; u32 index; s32 data; f32 amount;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}} else switch(M2C_FIELD(arg0,s32*,0x2d4)) {
case 0:
if(GetIntValue((u8*)arg0+0x28)) {fn_801C11E8(value);fn_801B6AC4(M2C_FIELD(value,void**,0x464));}
if(M2C_FIELD(arg0,s32*,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) amount=M2C_FIELD(arg0,f32*,0x28);
else amount=0.0f;
M2C_FIELD(value,f32*,0x3dc)+=amount;fn_801C0774(value);
if(GetIntValue((u8*)arg0+0x3c)) {
if(!M2C_FIELD(value,void**,0x21c)) data=0;
else {index=fn_801B2D10(value,0x15);table=M2C_FIELD(value,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)data=0;else data=M2C_FIELD(entry,s32*,4);}else data=0;}
obj=fn_801B3700(value,data,0x15,0);
fn_801B3040(obj,M2C_FIELD(value,s32*,0x90),-1);
obj=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL;
fn_801A0C20(M2C_FIELD(obj,void**,0x48),0x15,0,1,-1,0.0f);
fn_801C19C8(value,4);}
M2C_FIELD(arg0,s32*,0x2d4)++;
case 1:
if(GetIntValue((u8*)arg0+0x28)) {
sub=M2C_FIELD(value,void**,0x464);
if(sub && !fn_801B69D8(sub))return;
if(sub)fn_801C123C(value);}
if(GetIntValue((u8*)arg0+0x3c) && !fn_801B3688(value,0x15))return;
M2C_FIELD(arg0,s32*,0x2d4)++;
case 2:
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; M2C_FIELD(arg0,u16*,0x2bc)|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_80182CB0(void *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_8019F1A4(void *, s32);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    
    Variant b, c, d;
    void *obj, *p, *value;
    s32 count, flag;

    flag = 0;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) flag = 1;
    if (flag != 0) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        p = b.obj;
        if (p != NULL) {
            if (--M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
        }
        b.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((u8 *)arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        value = fn_8019F1A4((u8 *)lbl_8056FFBC + 0x64, GetIntValue(arg0));
        if (value == NULL) {
            c.obj = NULL;
            c.value.i = 0;
            c.type = 0;
            p = c.obj;
            if (p != NULL) {
                if (--M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
            }
            c.obj = NULL;
            M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
            fn_8009AE54((u8 *)arg0 + 0x29C, &c);
            if (&c.obj != NULL) {
                obj = c.obj;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        } else {
            switch (M2C_FIELD(arg0, s32 *, 0x2D4)) {
            case 0:
                fn_801AF86C(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0,
                            M2C_FIELD(value, s32 *, 0x90), M2C_FIELD(value, s32 *, 0x90), 0.0f);
                if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
                    #pragma cplusplus on
                    ((VSub80182CB0 *)((u8 *)arg0 + 0x2C0))->v01(0xE);
                    #pragma cplusplus reset
                }
                M2C_FIELD(arg0, s32 *, 0x2D4)++;
                break;
            case 1:
                if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
                M2C_FIELD(arg0, s32 *, 0x2D4)++;
            case 2:
                d.obj = NULL;
                d.value.i = 1;
                d.type = 0;
                p = d.obj;
                if (p != NULL) {
                    if (--M2C_FIELD(p, s32 *, 8) == 0) fn_8037D0E8(p, 0);
                }
                d.obj = NULL;
                M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
                fn_8009AE54((u8 *)arg0 + 0x29C, &d);
                if (&d.obj != NULL) {
                    obj = d.obj;
                    if (obj != NULL) {
                        count = M2C_FIELD(obj, s32 *, 8) - 1;
                        M2C_FIELD(obj, s32 *, 8) = count;
                        if (count == 0) fn_8037D0E8(obj, 0);
                    }
                }
                break;
            }
        }
    }
}

void fn_80182F4C(void *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=M2C_FIELD(value,s32*,0x4C4); a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void *fn_801830B4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = M2C_FIELD(arg0, void **, 0x2B0);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80183190(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8018319C(void) {

    return &lbl_80404938;
}

void *fn_801831A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* pragma state of the code above reset to the defaults */
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
/* ---- text_80183204.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
#pragma cplusplus off
extern void fn_8017EF74();
extern void fn_8017F0A0();
extern void fn_8017F1C8();
extern void fn_8017F330();
extern void fn_8017F518();
extern void fn_8017F7EC();
extern void fn_8017F958();
extern void fn_8017FAC0();
extern void fn_8017FCA8();
extern void fn_8017FE10();
extern void fn_8017FFF8();
extern void fn_801800C4();
extern void fn_801801B4();
extern void fn_80180338();
extern void fn_801808C4();
extern void fn_801809A4();
extern void fn_80180B44();
extern void fn_80180CB0();
extern void fn_80180EC4();
extern void fn_80181030();
extern void fn_8018119C();
extern void fn_80181390();
extern void fn_80181490();
extern void fn_80181534();
extern void fn_8018191C();
extern void fn_80181B48();
extern void fn_80181C74();
extern void fn_80181E58();
extern void fn_80182104();
extern void fn_801821C0();
extern void fn_80182328();
extern void fn_80182490();
extern void fn_801828A0();
extern void fn_80182CB0();
extern void fn_80182F4C();
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();


extern void fn_80183190();


extern void fn_801836DC();
extern void fn_801836E4();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_80183204 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80404938)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404938, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
#pragma readonly_strings on
void *lbl_80404938[0xFC] = { (void *)0x41000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveNo", (void *)0x00000000, (void *)0x41010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveCharId", (void *)0x00000000, (void *)0x41020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharIdByUnitNo", (void *)0x00000000, (void *)0x41030000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchUnit", (void *)0x00000000, (void *)0x41040000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchChar", (void *)0x00000000, (void *)0x41050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetTurnNum", (void *)0x00000000, (void *)0x41060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLife", (void *)0x00000000, (void *)0x41070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeRate", (void *)0x00000000, (void *)0x41080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoul", (void *)0x00000000, (void *)0x41090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulRate", (void *)0x00000000, (void *)0x410A0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistEnemyNum", (void *)0x00000000, (void *)0x410B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharType", (void *)0x00000000, (void *)0x410C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetBodyType", (void *)0x00000000, (void *)0x410D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDestroyNum", (void *)0x00000000, (void *)0x410E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSetHeroineChar", (void *)0x00000000, (void *)0x410F0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetUnitNoByCharId", (void *)0x00000000, (void *)0x41100000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetAtkSeries", (void *)0x00000000, (void *)0x41110000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsLifeLittle", (void *)0x00000000, (void *)0x41120000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetFieldNo", (void *)0x00000000, (void *)0x41130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttacker", (void *)0x00000000, (void *)0x41140000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSendExternalParam", (void *)0x00000000, (void *)0x41150000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistCharNum", (void *)0x00000000, (void *)0x41160000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLastAtkType", (void *)0x00000000, (void *)0x41170000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckIntersectPrimCol", (void *)0x00000000, (void *)0x41180000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharNumIntersectPrimCol", (void *)0x00000000, (void *)0x41190000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCoopLevel", (void *)0x00000000, (void *)0x411A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsStatusAbnormal", (void *)0x00000000, (void *)0x411B0800, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitActiveEndTurn", (void *)0x00000000, (void *)0x411C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitChangeNextTurn", (void *)0x00000000, (void *)0x411D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeMax", (void *)0x00000000, (void *)0x411E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulMax", (void *)0x00000000, (void *)0x411F0000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddLife", (void *)0x00000000, (void *)0x41200000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddSoul", (void *)0x00000000, (void *)0x41210000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitDamageInstantDeath", (void *)0x00000000, (void *)0x41220000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttackerCharId", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma readonly_strings reset
void *lbl_80404D28[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801830B4), (void *)fn_80183190, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_801836E4, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404D58[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801831A8), (void *)((void (*)())fn_8018319C), (void *)((void (*)())fn_8017EEC0), (void *)0x00000000, (void *)0x00000000, (void *)fn_801836DC, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80404938_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017EF74 };
static PtmfConst lbl_80404938_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F0A0 };
static PtmfConst lbl_80404938_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F1C8 };
static PtmfConst lbl_80404938_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F330 };
static PtmfConst lbl_80404938_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F518 };
static PtmfConst lbl_80404938_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F7EC };
static PtmfConst lbl_80404938_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F958 };
static PtmfConst lbl_80404938_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FAC0 };
static PtmfConst lbl_80404938_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FCA8 };
static PtmfConst lbl_80404938_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FE10 };
static PtmfConst lbl_80404938_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FFF8 };
static PtmfConst lbl_80404938_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801800C4 };
static PtmfConst lbl_80404938_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801801B4 };
static PtmfConst lbl_80404938_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180338 };
static PtmfConst lbl_80404938_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801808C4 };
static PtmfConst lbl_80404938_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801809A4 };
static PtmfConst lbl_80404938_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180B44 };
static PtmfConst lbl_80404938_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180CB0 };
static PtmfConst lbl_80404938_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180EC4 };
static PtmfConst lbl_80404938_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181030 };
static PtmfConst lbl_80404938_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018119C };
static PtmfConst lbl_80404938_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181390 };
static PtmfConst lbl_80404938_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181490 };
static PtmfConst lbl_80404938_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181534 };
static PtmfConst lbl_80404938_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018191C };
static PtmfConst lbl_80404938_ptmf574 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181B48 };
static PtmfConst lbl_80404938_ptmf580 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181C74 };
static PtmfConst lbl_80404938_ptmf58C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181E58 };
static PtmfConst lbl_80404938_ptmf598 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182104 };
static PtmfConst lbl_80404938_ptmf5A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801821C0 };
static PtmfConst lbl_80404938_ptmf5B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182328 };
static PtmfConst lbl_80404938_ptmf5BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182490 };
static PtmfConst lbl_80404938_ptmf5C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801828A0 };
static PtmfConst lbl_80404938_ptmf5D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182CB0 };
static PtmfConst lbl_80404938_ptmf5E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182F4C };
#pragma cplusplus reset

typedef struct Vec3i80183204 { s32 x, y, z; } Vec3i80183204;
typedef struct Entry80183204 { u8 pad[8]; Vec3i80183204 pos; u8 pad2[8]; } Entry80183204;
typedef struct Table80183204 {
    Entry80183204 entries[35];
    u8 pad[0x448 - 35 * 0x1C];
    Vec3i80183204 src[35];
} Table80183204;

static inline void CopyVec3i80183204(Vec3i80183204 *dst, const Vec3i80183204 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma use_lmw_stmw on
#pragma scheduling reset
#pragma use_lmw_stmw on
void fn_80183204(void) {
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x8) = lbl_80404938_ptmf448;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x24) = lbl_80404938_ptmf454;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x40) = lbl_80404938_ptmf460;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x5C) = lbl_80404938_ptmf46C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x78) = lbl_80404938_ptmf478;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x94) = lbl_80404938_ptmf484;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xB0) = lbl_80404938_ptmf490;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xCC) = lbl_80404938_ptmf49C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0xE8) = lbl_80404938_ptmf4A8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x104) = lbl_80404938_ptmf4B4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x120) = lbl_80404938_ptmf4C0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x13C) = lbl_80404938_ptmf4CC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x158) = lbl_80404938_ptmf4D8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x174) = lbl_80404938_ptmf4E4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x190) = lbl_80404938_ptmf4F0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1AC) = lbl_80404938_ptmf4FC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1C8) = lbl_80404938_ptmf508;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x1E4) = lbl_80404938_ptmf514;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x200) = lbl_80404938_ptmf520;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x21C) = lbl_80404938_ptmf52C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x238) = lbl_80404938_ptmf538;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x254) = lbl_80404938_ptmf544;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x270) = lbl_80404938_ptmf550;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x28C) = lbl_80404938_ptmf55C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2A8) = lbl_80404938_ptmf568;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2C4) = lbl_80404938_ptmf574;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2E0) = lbl_80404938_ptmf580;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x2FC) = lbl_80404938_ptmf58C;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x318) = lbl_80404938_ptmf598;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x334) = lbl_80404938_ptmf5A4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x350) = lbl_80404938_ptmf5B0;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x36C) = lbl_80404938_ptmf5BC;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x388) = lbl_80404938_ptmf5C8;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x3A4) = lbl_80404938_ptmf5D4;
    *(PtmfConst *)(((u8 *)lbl_80404938) + 0x3C0) = lbl_80404938_ptmf5E0;
}
#pragma use_lmw_stmw reset
/* ---- moved from auto/text_801836DC.c (functions 0x801836DC-0x801836EC: same original file) ---- */
#pragma use_lmw_stmw reset
#pragma cplusplus off
void fn_801836DC(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_801831A8)(arg0 - 4);
}

void fn_801836E4(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_801830B4)(arg0 - 0x2C0);
}
#pragma cplusplus reset
/* ---- end of moved functions (pragma state balanced) ---- */


#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3140)(void) = (void (*)(void))fn_80183204;
#pragma force_active reset
