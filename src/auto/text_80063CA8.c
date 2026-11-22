/* Functions from 0x80063CA8 to 0x80064BD8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B7D70[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7140[18];
extern void *lbl_803E7188[18];
extern void *lbl_803E71D0[18];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct RangeValue646FC { s32 value; s32 type; };
struct Range646FC { u8 pad[0xBC]; RangeValue646FC current, lower, upper; s32 unkD4, unkD8, wrap; };

extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

s32 fn_8000D810(void *arg0);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_800177E8(void *arg0);

/* Constructor uses the offset loop form. */

/* Re *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void *fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8037EEDC(void *, s32, u32);
    void *strncpy(void *, const void *, u32);
    void fn_800643CC(void *);
    
    void *p;
    fn_800177E8(arg0);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E71D0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, u32 *, 0) = 0x424D4447;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    strncpy((u8 *)arg0 + 0x3C, (void *)arg3, 0x3F);
    strncpy((u8 *)arg0 + 0x7C, arg4, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, void **, 0xE4) = NULL;
    M2C_FIELD(arg0, void **, 0xE8) = NULL;
    M2C_FIELD(arg0, void **, 0xEC) = NULL;
    M2C_FIELD(arg0, void **, 0x38) = NULL;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 1;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, void **, 0x38) = (void *)fn_8000D760(0x58);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0) = arg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0xC) = 0xC;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x4) = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x10) = 0x18;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14) = 0x18;
        p = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(p, s32 *, 0x18) = M2C_FIELD(p, s32 *, 0x10);
        M2C_FIELD(p, s32 *, 0x1C) = M2C_FIELD(p, s32 *, 0x14);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x48) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x4C) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x50) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x54) = 0;
        fn_8037EEDC((u8 *)M2C_FIELD(arg0, void **, 0x38) + 0x2C, 0, 0x14);
        fn_800643CC(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x3C) = 0;
    } else {
        if (M2C_FIELD(arg1, void **, 0xE4) == NULL) {
            M2C_FIELD(arg1, void **, 0xE4) = arg0;
        } else {
            p = M2C_FIELD(arg1, void **, 0xE4);
            while (M2C_FIELD(p, void **, 0xEC) != NULL) {
                p = M2C_FIELD(p, void **, 0xEC);
            }
            M2C_FIELD(p, void **, 0xEC) = arg0;
            M2C_FIELD(arg0, void **, 0xE8) = p;
        }
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x38);
        M2C_FIELD(arg0, void **, 0x38) = p;
        if (M2C_FIELD(p, void **, 0x4) == NULL) {
            M2C_FIELD(p, void **, 0x4) = arg0;
        }
    }
    return arg0;
}

M2C_UNK fn_80063E80(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    s32 temp;

    if (arg0 != NULL) {
        temp = M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E71D0;
        if (temp == 0) {
            fn_8000D810(M2C_FIELD(arg0, void **, 0x38));
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80063F04(void *arg0) {
    void fn_800640C4(void *, s32, s32, void *);

    fn_800640C4(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x1C), (u8 *) arg0 + 0x3C);
}

void fn_80063F18(void *arg0, void *fmt, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    void fn_800640C4(void *, s32, s32, void *);
    M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
    char buf[0x40];
    va_list_t list;
    void *obj;
    s32 v;

    buf[0x3F] = 0;
    __builtin_va_info(&list);
    vsnprintf(buf, 0x3F, (const char *)fmt, list);
    obj = M2C_FIELD(arg0, void **, 0x38);
    v = M2C_FIELD(obj, s32 *, 0x18);
    fn_800640C4(arg0, v + M2C_FIELD(obj, s32 *, 0xC) * M2C_FIELD(obj, s32 *, 0x44), M2C_FIELD(obj, s32 *, 0x1C), buf);
}

void fn_80063FF4(void *arg0, const char *arg1) {
void fn_8039F0F0(f32,f32,const char *,...);
u32 strlen(const char *);

void *data;
s32 width;
s32 x;
u32 max;
void *obj;
obj=M2C_FIELD(arg0,void **,0x38);
fn_8039F0F0((f32)M2C_FIELD(obj,s32 *,0x18),(f32)M2C_FIELD(obj,s32 *,0x1C),lbl_803B7D70,arg1);
data=M2C_FIELD(arg0,void **,0x38);
width=M2C_FIELD(data,s32 *,0xC);
x=M2C_FIELD(data,s32 *,0x18);
max=M2C_FIELD(data,u32 *,0x20);
if((u32)(x+width*strlen(arg1))>max) max=x+width*strlen(arg1);
M2C_FIELD(data,u32 *,0x20)=max;
obj=M2C_FIELD(arg0,void **,0x38);
M2C_FIELD(obj,s32 *,0x24)=M2C_FIELD(obj,s32 *,0x1C)+M2C_FIELD(obj,s32 *,0xC);
}

void fn_800640C4(void *arg0, s32 arg1, s32 arg2, void *arg3);

void fn_800640C4(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void fn_8039F0F0(f32, f32, const char *, ...);
    u32 strlen(const char *);
    
    void *data;
    s32 width;
    u32 max;
    void *obj;
    fn_8039F0F0((f32)arg1, (f32)arg2, lbl_803B7D70, arg3);
    data = M2C_FIELD(arg0, void **, 0x38);
    width = M2C_FIELD(data, s32 *, 0xC);
    max = M2C_FIELD(data, u32 *, 0x20);
    if ((u32)(arg1 + width * strlen(arg3)) > max) {
        max = arg1 + width * strlen(arg3);
    }
    M2C_FIELD(data, u32 *, 0x20) = max;
    obj = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(obj, s32 *, 0x24) = arg2 + M2C_FIELD(obj, s32 *, 0xC);
}

void *fn_8006418C(void *arg0, s32 arg1) {
    void *temp_r3;
    void *var_r31;

    if (M2C_FIELD(arg0, s32 *, 0x34) == arg1) {
        return arg0;
    }
    var_r31 = M2C_FIELD(arg0, void **, 0xE4);
    while (var_r31 != NULL) {
        temp_r3 = fn_8006418C(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0xEC);
    }
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_800641FC(void *arg0) {
    VTask *child;
    VTask *next;
    void *p;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) == arg0) {
        p = M2C_FIELD(arg0, void **, 0xEC);
        if (p != NULL) {
            M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 4) = p;
        } else {
            p = M2C_FIELD(arg0, void **, 0xE8);
            if (p != NULL) {
                M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 4) = p;
            } else {
                M2C_FIELD(*(void * volatile *)((u8 *) arg0 + 0x38), void **, 4) = NULL;
            }
        }
    }
    for (child = M2C_FIELD(arg0, VTask **, 0xE4); child != NULL; child = next) {
        next = M2C_FIELD(child, VTask **, 0xEC);
        child->v11();
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        p = M2C_FIELD(arg0, void **, 0xE0);
        if (M2C_FIELD(p, void **, 0xE4) == arg0) {
            M2C_FIELD(p, void **, 0xE4) = M2C_FIELD(arg0, void **, 0xEC);
        } else {
            p = M2C_FIELD(arg0, void **, 0xE8);
            if (p != NULL) {
                M2C_FIELD(p, void **, 0xEC) = M2C_FIELD(arg0, void **, 0xEC);
            }
            p = M2C_FIELD(arg0, void **, 0xEC);
            if (p != NULL) {
                M2C_FIELD(p, void **, 0xE8) = M2C_FIELD(arg0, void **, 0xE8);
            }
        }
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off

void fn_800642FC(void *arg0) {
    u32 strlen(const char *);
    u32 max;
    void *p;

    max = 0;
    for (p = M2C_FIELD(arg0, void **, 0xE4); p != NULL; p = M2C_FIELD(p, void **, 0xEC)) {
        max = max > strlen((char *) p + 0x3C) ? max : strlen((char *) ((s32) p + 0x3C));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x44) = max + 2;
}

s32 fn_80064378(void *arg0) {
    void *temp;
    void *owner;

    temp = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(temp, s32 *, 0x48) == 0) {
        return 0;
    }
    owner = M2C_FIELD(temp, void **, 8);
    if (arg0 == owner) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0 && M2C_FIELD(arg0, void **, 0xE0) == owner) {
        return 1;
    }
    return 0;
}

void fn_800643CC(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x34) = -1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x38) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) = 0;
    }
}

void fn_800643FC(void *arg0, s32 arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x3C) == 0) {
        M2C_FIELD(temp_r5, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x38) = arg1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x2C) = arg0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x30) = 0;
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xE0);
    }
}

void *fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    fn_80063CA8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7188;
    M2C_FIELD(arg0, s32 *, 0) = 0x494D4447;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg5;
    return arg0;
}

void fn_800644A8(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);

Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(M2C_FIELD(input,void**,0x28),u64*,0x50)&0x100010) {
fn_800643FC(arg0,1);return;
}
value.value=0;value.type=0;
flags=M2C_FIELD(M2C_FIELD(input,void**,0x28),u32*,0x64);
if(flags&8) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { a.type=2;*(f32*)&a.value=100.0f*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=10.0f*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy1);
#pragma cplusplus reset
} else if(flags&4) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { d.type=2;*(f32*)&d.value=100.0f*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=10.0f*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy2);
#pragma cplusplus reset
} else return;
fn_800643FC(arg0,2);
}

#pragma cplusplus on
extern "C" void fn_800646FC(void *arg0, void *arg1) {
Range646FC *obj = (Range646FC *)arg0;
s32 bound;
s32 value;
bound = fn_800B4718(&obj->lower);
if (fn_800B4718(arg1) < bound) {
if (M2C_FIELD(arg0,s32 *,0xDC)) value = fn_800B4718(&obj->upper);
else value = fn_800B4718(&obj->lower);
M2C_FIELD(arg0,s32 *,0xBC) = value;
M2C_FIELD(arg0,s32 *,0xC0) = 1;
return;
}
bound = fn_800B4718(&obj->upper);
if (fn_800B4718(arg1) > bound) {
if (M2C_FIELD(arg0,s32 *,0xDC)) value = fn_800B4718(&obj->lower);
else value = fn_800B4718(&obj->upper);
M2C_FIELD(arg0,s32 *,0xBC) = value;
M2C_FIELD(arg0,s32 *,0xC0) = 1;
return;
}
M2C_FIELD(arg0,s32 *,0xBC) = M2C_FIELD(arg1,s32 *,0);
M2C_FIELD(arg0,s32 *,0xC0) = M2C_FIELD(arg1,s32 *,4);
}
#pragma cplusplus reset

void *fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    fn_80063CA8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7140;
    M2C_FIELD(arg0, s32 *, 0) = 0x464D4447;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg5;
    return arg0;
}

void fn_80064838(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);

Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(M2C_FIELD(input,void**,0x28),u64*,0x50)&0x100010) {
fn_800643FC(arg0,1);return;
}
value.value=0;value.type=0;
flags=M2C_FIELD(M2C_FIELD(input,void**,0x28),u32*,0x64);
if(flags&8) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { a.type=2;*(f32*)&a.value=100.0f*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=10.0f*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy1);
#pragma cplusplus reset
} else if(flags&4) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x28),u32*,0x4C);
if(flags&0x140) { d.type=2;*(f32*)&d.value=100.0f*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=10.0f*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
#pragma cplusplus on
((VTask*)arg0)->v14(&copy2);
#pragma cplusplus reset
} else return;
fn_800643FC(arg0,2);
}

void fn_80064A44(void *arg0, void *arg1) {
Unk80064A44 *self = (Unk80064A44 *)arg0;
f32 bound = fn_800B4758(&self->lower);
f32 value;
if(fn_800B4758(arg1)<bound) {
if(self->unkDC) value=fn_800B4758(&self->upper);
else value=fn_800B4758(&self->lower);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
bound=fn_800B4758(&self->upper);
if(fn_800B4758(arg1)>bound) {
if(self->unkDC) value=fn_800B4758(&self->lower);
else value=fn_800B4758(&self->upper);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
self->current.value=((Unk80064A44Value*)arg1)->value;
self->current.type=((Unk80064A44Value*)arg1)->type;
}
}
}

void *fn_80064B28(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80064B80(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *strncpy(void *,const void *,u32);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7140-0x803E7218 */
void *lbl_803E7140[18] = {
    0, 0, &fn_80064B80, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7188[18] = {
    0, 0, &fn_80064B28, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_80063C40,
    &fn_800646FC, &fn_80063C24
};
void *lbl_803E71D0[18] = {
    0, 0, &fn_80063E80, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, 0, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24
};

/* .rodata 0x803B7D70-0x803B7D78 */
__declspec(section ".rodata") const char lbl_803B7D70[3] = "%s";
