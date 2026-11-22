/* Functions from 0x8017A33C to 0x8017BE40, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
#pragma cplusplus reset
extern void *lbl_80403FD8[0x9A];
extern void *lbl_80404240[0xC];
static inline f32 ScaleAmountA944(f32 ratio, f32 elapsed) { return ratio * elapsed; }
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
static inline s32 VariantIntB4F8(Variant *v) { if(v->type==0) return v->value.i; if(v->type==1) return (s32)v->value.f; return 0; }
static inline f32 VariantFloatB4F8(Variant *v) {  if(v->type==0) return (f32)v->value.i; if(v->type==1) return v->value.f; return 0.0f; }

void fn_8017A33C(s32 arg0);

void fn_8017A344(s32 arg0);

void *fn_8017A34C(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2E0);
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
        M2C_FIELD(temp_r3, void **, 0) = lbl_80404240;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80404240 + 0x1C;
    }
    return temp_r3;
}

void fn_8017A400(void *arg0) {
    s32 fn_80011DF4(s32, s32, s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FFBC;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    result = fn_80011DF4(value, 0, 1, 0);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x2C) = value;
    }
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) = result;
    if (result == -1) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj != NULL) {
            if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &b);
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
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &a);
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

void fn_8017A58C(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_80011F10(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; s32 value;
value=M2C_FIELD(lbl_8056FFBC,s32 *,0x3C);
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--M2C_FIELD(b.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
b.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else if(fn_80011F10(value)!=0) {
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--M2C_FIELD(a.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
a.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}

void fn_8017A6C4(void *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_80011EB8(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; s32 value;
value=M2C_FIELD(lbl_8056FFBC,s32 *,0x3C);
if(value == -1) { b.obj = NULL; b.value.i = 1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } } else { fn_80011EB8(value); a.obj = NULL; a.value.i = 1; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017A7F4(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_80011E6C(s32);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
extern s32 lbl_8056FF6C;
Variant b; Variant a; void *obj; s32 count; s32 value;
value=M2C_FIELD(lbl_8056FFBC,s32 *,0x3C);
if(value==-1) {
b.obj=NULL;
b.value.i=1;
b.type=0;
if(b.obj!=NULL) {
if(--M2C_FIELD(b.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
b.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
} else {
fn_80011E6C(value);
M2C_FIELD(lbl_8056FFBC,s32 *,0x3C)=-1;
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32 *,0x2C)=-1;
a.obj=NULL;
a.value.i=1;
a.type=0;
if(a.obj!=NULL) {
if(--M2C_FIELD(a.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
a.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {
obj=a.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}

void fn_8017A944(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80011F34(s32, f32, f32);
    extern void *lbl_8056FFBC;
    
    extern u8 lbl_8043B210[];
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    f32 amount;
    f32 level;

    value = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C);
    if (value == -1) {
        b.obj = NULL;
        b.value.i = 1;
        b.type = 0;
        if (b.obj != NULL) {
            if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        amount = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0x10) > 2) {
            if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
                amount = (f32) M2C_FIELD(arg0, s32 *, 0x3C);
            } else if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
                amount = M2C_FIELD(arg0, f32 *, 0x3C);
            }
            {
                f32 elapsed = (f32) M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
                amount = ScaleAmountA944(amount / 60.0f, elapsed);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            level = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
            level = M2C_FIELD(arg0, f32 *, 0x14);
        } else {
            level = 0.0f;
        }
        fn_80011F34(value, level, amount);
        a.obj = NULL;
        a.value.i = 1;
        a.type = 0;
        if (a.obj != NULL) {
            if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        a.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &a);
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

void fn_8017AB40(void *arg0) {
s32 fn_800121E8(void);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
s32 fn_801A0BFC(s32);
M2C_UNK fn_801A16F8(void *,s32,void *);
extern void *lbl_8056FF88;
extern char lbl_8056ED60[8];
extern void *lbl_8056FC10;
Variant v;
void *param,*name,*obj;
s32 count;
if(!(M2C_FIELD(arg0,s32 *,0x2D4)&1)) {
M2C_FIELD(arg0,s32 *,0x2DC)=fn_800121E8();
param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
if(M2C_FIELD(arg0,s32 *,0x24)!=2) name=lbl_8056ED60;
else {
name=M2C_FIELD(arg0,void **,0x18);
if(name) name=(u8 *)name+0xC; else name=lbl_8056FC10;
}
fn_801A16F8(param,2,name);
M2C_FIELD(arg0,s32 *,0x2D4)|=1;
} else {
param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
if(fn_801A0BFC(M2C_FIELD(param,s32 *,0x50))) {
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL) {
if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
}
}

void fn_8017AC78(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_800121F0(s32);
    M2C_UNK fn_801A0730(s32);
    extern void *lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    void *var_r3;

    fn_800121F0(M2C_FIELD(arg0, s32 *, 0x2DC));
    if (lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FF88, void **, 0x9C);
    } else {
        var_r3 = NULL;
    }
    fn_801A0730(M2C_FIELD(var_r3, s32 *, 0x50));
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
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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

void fn_8017AD40(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
s32 fn_801A0C20(s32,s32,s32,s32,s32,f32);
extern void *lbl_8056FF88;
Variant v;void *obj; s32 count,a,b,result;void *manager;
if(M2C_FIELD(arg0,s32*,0x10)==1) {
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):0;
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20);else a=0;
result=fn_801A0C20(M2C_FIELD(manager,s32*,0x50),a,0,1,-1,0.0f);
} else {
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):0;
if(M2C_FIELD(arg0,s32*,36)==0) a=M2C_FIELD(arg0,s32*,20); else if(M2C_FIELD(arg0,s32*,36)==1) a=(s32)M2C_FIELD(arg0,f32*,20);else a=0; if(M2C_FIELD(arg0,s32*,56)==0) b=M2C_FIELD(arg0,s32*,40); else if(M2C_FIELD(arg0,s32*,56)==1) b=(s32)M2C_FIELD(arg0,f32*,40);else b=0;
result=fn_801A0C20(M2C_FIELD(manager,s32*,0x50),a,b,1,-1,0.0f);
}
v.obj=NULL;v.value.i=result;v.type=0;
if(v.obj!=NULL){if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);}
v.obj=NULL; M2C_FIELD(arg0,u16*,0x2BC)|=0x80;fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}

void fn_8017AEE4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A0E4C(s32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    void *param = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_801A0E4C(M2C_FIELD(param, s32 *, 0x50), value);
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
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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

void fn_8017AFD8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A0EB0(s32);
    extern void *lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    void *var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FF88, void **, 0x9C);
    } else {
        var_r3 = NULL;
    }
    fn_801A0EB0(M2C_FIELD(var_r3, s32 *, 0x50));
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
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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

void fn_8017B098(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019ECE0(s32,s32,s32,f32);
extern void *lbl_8056FFC8;

Variant v;
void *obj;
s32 count;
s32 index;
s32 value=1;
if(M2C_FIELD(arg0,s32 *,0x10)>1) {
if(M2C_FIELD(arg0,s32 *,0x38)==0) value=M2C_FIELD(arg0,s32 *,0x28);
else if(M2C_FIELD(arg0,s32 *,0x38)==1) value=(s32)M2C_FIELD(arg0,f32 *,0x28);
else value=0;
}
if(M2C_FIELD(arg0,s32 *,0x24)==0) index=M2C_FIELD(arg0,s32 *,0x14);
else if(M2C_FIELD(arg0,s32 *,0x24)==1) index=(s32)M2C_FIELD(arg0,f32 *,0x14);
else index=0;
fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,s32 *,0x64),index,value,(-1.0f));
v.obj=NULL;
v.value.i=1;
v.type=0;
if(v.obj!=NULL) {
if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_8017B1C0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019EF84(s32, void *);
    extern void *lbl_8056FFC8;
    Variant v;
    void *obj;
    s32 count;

    if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64), lbl_8056FFC8) != 0) {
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
        fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_8017B274(void *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_8019EEBC(s32);
 M2C_UNK fn_8019EEA4(s32);
 void fn_8019ECE0(s32,s32,s32,f32);
 extern void *lbl_8056FFC8;
 
 Variant v; void *obj; s32 count; s32 value; s32 manager;
 if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
 else value=0;
 if(value==0) {
 manager=M2C_FIELD(lbl_8056FFC8,s32*,0x64);
 if(M2C_FIELD(manager,s32*,0x34)==4) fn_8019EEBC(manager);
 else fn_8019ECE0(manager,-1,0,0.0f);
 } else fn_8019EEA4(M2C_FIELD(lbl_8056FFC8,s32*,0x64));
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {
 if(--M2C_FIELD(v.obj,s32*,8)==0) fn_8037D0E8(0,0);
 }
 v.obj=NULL;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {
 obj=v.obj;
 if(obj!=NULL) {
 count=M2C_FIELD(obj,s32*,8)-1;
 M2C_FIELD(obj,s32*,8)=count;
 if(count==0) fn_8037D0E8(obj,0);
 }
 }
}

void fn_8017B38C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019EE44(s32, void *);
    M2C_UNK fn_8019EEBC(s32);
    extern void *lbl_8056FFC8;
    Variant v;
    void *obj;
    s32 count;

    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64), lbl_8056FFC8);
    fn_8019EEBC(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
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
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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

void fn_8017B444(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019EFE4(s32, void *);
    extern void *lbl_8056FFC8;
    Variant v;
    void *obj;
    s32 count;

    if (fn_8019EFE4(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64), lbl_8056FFC8) != 0) {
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
        fn_8009AE54((s32) arg0 + 0x29C, &v);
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
}

void fn_8017B4F8(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_8019EF2C(s32,u32,f32);
extern void *lbl_8056FFC8;

Variant v; void *obj; s32 count;
s32 a,b,c,d; u32 color; f32 amount;
a=VariantIntB4F8((Variant*)((u8*)arg0+0x28));
b=VariantIntB4F8((Variant*)((u8*)arg0+0x3C));
c=VariantIntB4F8((Variant*)((u8*)arg0+0x64));
d=VariantIntB4F8((Variant*)((u8*)arg0+0x50));
color=(a&255)|((b&255)<<8)|(((u32)c<<24)|((d&255)<<16));
amount=VariantFloatB4F8((Variant*)((u8*)arg0+0x14));
fn_8019EF2C(M2C_FIELD(lbl_8056FFC8,s32*,0x64),color,amount);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017B6CC(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_80184A00(s32,s32,s32,s32);
extern void *lbl_8056FF88;
Variant v;
void *obj;
s32 count;
s32 a,b,c;
s32 param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x98):0;
if(M2C_FIELD(arg0,s32*,0x24)==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
if(M2C_FIELD(arg0,s32*,0x38)==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
if(M2C_FIELD(arg0,s32*,0x4C)==0) c=M2C_FIELD(arg0,s32*,0x3C);
else if(M2C_FIELD(arg0,s32*,0x4C)==1) c=(s32)M2C_FIELD(arg0,f32*,0x3C);
else c=0;
fn_80184A00(param,a,b,c);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void fn_8017B828(void *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 void fn_801A1038(void *,s32,f32,f32);
 extern void *lbl_8056FF88;
 
 extern u8 lbl_8043B210[];
 Variant v;
 void *obj;
 s32 count;
 s32 value;
 void *param;
 f32 amount=0.0f;
 f32 level;
 if(M2C_FIELD(arg0,s32*,0x10)>2) {
 if(M2C_FIELD(arg0,s32*,0x4c)==0) amount=(f32)M2C_FIELD(arg0,s32*,0x3c);
 else if(M2C_FIELD(arg0,s32*,0x4c)==1) amount=M2C_FIELD(arg0,f32*,0x3c);
 { f32 elapsed=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 amount=ScaleAmountA944(amount/60.0f,elapsed); }
 }
 param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL;
 if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
 else value=0;
 if(M2C_FIELD(arg0,s32*,0x38)==0) level=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1) level=M2C_FIELD(arg0,f32*,0x28);
 else level=0.0f;
 fn_801A1038(M2C_FIELD(param,void**,0x50),value,level,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);}
 v.obj=NULL;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8017B9E4(void *arg0) {
 M2C_UNK fn_8009AE54(s32,Variant *);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 void fn_801A2734(void *,s32,f32);
 extern void *lbl_8056FFD0;
 
 Variant v;
 void *obj;
 s32 count;
 s32 value;
 f32 amount=0.0f;
 if(M2C_FIELD(arg0,s32 *,0x10)>1) {
 if(M2C_FIELD(arg0,s32 *,0x38)==0) amount=(f32)M2C_FIELD(arg0,s32 *,0x28);
 else if(M2C_FIELD(arg0,s32 *,0x38)==1) amount=M2C_FIELD(arg0,f32 *,0x28);
 }
 if(M2C_FIELD(arg0,s32 *,0x24)==0) value=M2C_FIELD(arg0,s32 *,0x14);
 else if(M2C_FIELD(arg0,s32 *,0x24)==1) value=(s32)M2C_FIELD(arg0,f32 *,0x14);
 else value=0;
 if(lbl_8056FFD0!=NULL) fn_801A2734(lbl_8056FFD0,value,amount);
 v.obj=NULL; v.value.i=1; v.type=0;
 if(v.obj!=NULL) {if(--M2C_FIELD(v.obj,s32 *,8)==0) fn_8037D0E8(0,0);}
 v.obj=NULL;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL) {obj=v.obj; if(obj!=NULL) {count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0);}}
}

void fn_8017BB14(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801A2748(void *);
    extern void *lbl_8056FFD0;
    Variant v;
    void *obj;
    s32 count;

    if (lbl_8056FFD0 != 0) {
        fn_801A2748(lbl_8056FFD0);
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
    fn_8009AE54((s32) arg0 + 0x29C, &v);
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

void fn_8017BBC8(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
void fn_80184AB8(s32,s32,s32);
extern void *lbl_8056FF88;
Variant v;
void *obj;
s32 count;
s32 a,b;
s32 param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x98):0;
if(M2C_FIELD(arg0,s32*,0x24)==0) a=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) a=(s32)M2C_FIELD(arg0,f32*,0x14);
else a=0;
if(M2C_FIELD(arg0,s32*,0x38)==0) b=M2C_FIELD(arg0,s32*,0x28);
else if(M2C_FIELD(arg0,s32*,0x38)==1) b=(s32)M2C_FIELD(arg0,f32*,0x28);
else b=0;
fn_80184AB8(param,a,b);
v.obj=NULL;v.value.i=1;v.type=0;
if(v.obj!=NULL){
if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);
}
v.obj=NULL;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
}

void *fn_8017BCF0(void *arg0, s32 arg1) {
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

void fn_8017BDCC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017BDD8(void) {

    return &lbl_80403FD8;
}

void *fn_8017BDE4(void *arg0, s32 arg1) {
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
/* ---- text_8017BE40.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
#pragma cplusplus off
extern void fn_8017A400();
extern void fn_8017A58C();
extern void fn_8017A6C4();
extern void fn_8017A7F4();
extern void fn_8017A944();
extern void fn_8017AB40();
extern void fn_8017AC78();
extern void fn_8017AD40();
extern void fn_8017AEE4();
extern void fn_8017AFD8();
extern void fn_8017B098();
extern void fn_8017B1C0();
extern void fn_8017B274();
extern void fn_8017B38C();
extern void fn_8017B444();
extern void fn_8017B4F8();
extern void fn_8017B6CC();
extern void fn_8017B828();
extern void fn_8017B9E4();
extern void fn_8017BB14();
extern void fn_8017BBC8();
#pragma cplusplus reset
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();


extern void fn_8017BDCC();


extern void fn_8017C100();
extern void fn_8017C108();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_8017BE40 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80403FD8)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403FD8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
#pragma readonly_strings on
void *lbl_80403FD8[0x9A] = { (void *)0x43000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmLoadStart", (void *)0x00000000, (void *)0x43010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmWaitLoad", (void *)0x00000000, (void *)0x43020000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmCancelPause", (void *)0x00000000, (void *)0x43030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmStop", (void *)0x00000000, (void *)0x43040800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysBgmVolumeSet", (void *)0x00000000, (void *)0x43050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLoad", (void *)0x00000000, (void *)0x43060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeRelease", (void *)0x00000000, (void *)0x43070800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSePlay", (void *)0x00000000, (void *)0x43080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStop", (void *)0x00000000, (void *)0x43090000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeStopAll", (void *)0x00000000, (void *)0x430A0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieLoadStart", (void *)0x00000000, (void *)0x430B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitLoad", (void *)0x00000000, (void *)0x430C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMoviePause", (void *)0x00000000, (void *)0x430D0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieStop", (void *)0x00000000, (void *)0x430E0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieWaitPlayEnd", (void *)0x00000000, (void *)0x430F0000, (void *)0x00000005, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysMovieFade", (void *)0x00000000, (void *)0x43100000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeLinkSimpleNotice", (void *)0x00000000, (void *)0x43110800, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeVolumeSet", (void *)0x00000000, (void *)0x43120800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationPlay", (void *)0x00000000, (void *)0x43130000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysVibrationStop", (void *)0x00000000, (void *)0x43140000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgSysSeUnLinkSimpleNotice", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma readonly_strings reset
void *lbl_80404240[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017BCF0), (void *)fn_8017BDCC, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C108, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404270[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_8017BDE4), (void *)((void (*)())fn_8017BDD8), (void *)((void (*)())fn_8017A34C), (void *)0x00000000, (void *)0x00000000, (void *)fn_8017C100, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80403FD8_ptmf2C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A400 };
static PtmfConst lbl_80403FD8_ptmf2CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A58C };
static PtmfConst lbl_80403FD8_ptmf2D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A6C4 };
static PtmfConst lbl_80403FD8_ptmf2E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A7F4 };
static PtmfConst lbl_80403FD8_ptmf2F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017A944 };
static PtmfConst lbl_80403FD8_ptmf2FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AB40 };
static PtmfConst lbl_80403FD8_ptmf308 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AC78 };
static PtmfConst lbl_80403FD8_ptmf314 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AD40 };
static PtmfConst lbl_80403FD8_ptmf320 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AEE4 };
static PtmfConst lbl_80403FD8_ptmf32C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017AFD8 };
static PtmfConst lbl_80403FD8_ptmf338 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B098 };
static PtmfConst lbl_80403FD8_ptmf344 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B1C0 };
static PtmfConst lbl_80403FD8_ptmf350 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B274 };
static PtmfConst lbl_80403FD8_ptmf35C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B38C };
static PtmfConst lbl_80403FD8_ptmf368 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B444 };
static PtmfConst lbl_80403FD8_ptmf374 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B4F8 };
static PtmfConst lbl_80403FD8_ptmf380 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B6CC };
static PtmfConst lbl_80403FD8_ptmf38C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B828 };
static PtmfConst lbl_80403FD8_ptmf398 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017B9E4 };
static PtmfConst lbl_80403FD8_ptmf3A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BB14 };
static PtmfConst lbl_80403FD8_ptmf3B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017BBC8 };
#pragma cplusplus reset

typedef struct Src12 {
    s32 a;
    s32 b;
    s32 c;
} Src12;

typedef struct Dst28 {
    u8 pad0[8];
    s32 a;
    s32 b;
    s32 c;
    s32 pad[2];
} Dst28;

typedef struct Tbl7 {
    Dst28 dst[21];
    u8 pad1[0x74];
    Src12 src[21];
} Tbl7;

typedef struct Tbl8017 {
    Dst28 d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10;
    Dst28 d11, d12, d13, d14, d15, d16, d17, d18, d19, d20;
    u8 pad1[0x74];
    Src12 s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10;
    Src12 s11, s12, s13, s14, s15, s16, s17, s18, s19, s20;
} Tbl8017;

static inline void CopyEntry8017(Dst28 *d, const Src12 *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
void fn_8017BE40(void) {
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x8) = lbl_80403FD8_ptmf2C0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x24) = lbl_80403FD8_ptmf2CC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x40) = lbl_80403FD8_ptmf2D8;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x5C) = lbl_80403FD8_ptmf2E4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x78) = lbl_80403FD8_ptmf2F0;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x94) = lbl_80403FD8_ptmf2FC;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xB0) = lbl_80403FD8_ptmf308;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xCC) = lbl_80403FD8_ptmf314;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0xE8) = lbl_80403FD8_ptmf320;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x104) = lbl_80403FD8_ptmf32C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x120) = lbl_80403FD8_ptmf338;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x13C) = lbl_80403FD8_ptmf344;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x158) = lbl_80403FD8_ptmf350;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x174) = lbl_80403FD8_ptmf35C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x190) = lbl_80403FD8_ptmf368;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1AC) = lbl_80403FD8_ptmf374;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1C8) = lbl_80403FD8_ptmf380;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x1E4) = lbl_80403FD8_ptmf38C;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x200) = lbl_80403FD8_ptmf398;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x21C) = lbl_80403FD8_ptmf3A4;
    *(PtmfConst *)(((u8 *)lbl_80403FD8) + 0x238) = lbl_80403FD8_ptmf3B0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
/* ---- moved from auto/text_8017C100.c (functions 0x8017C100-0x8017C110: same original file) ---- */
#pragma cplusplus off
void fn_8017C100(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017BDE4)(arg0 - 4);
}

void fn_8017C108(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017BCF0)(arg0 - 0x2C0);
}
#pragma cplusplus reset
/* ---- end of moved functions (pragma state balanced) ---- */


#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3138)(void) = (void (*)(void))fn_8017BE40;
#pragma force_active reset
