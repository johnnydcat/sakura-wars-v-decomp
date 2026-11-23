/* Functions from 0x80016094 to 0x80016F70: one original file. Its first functions (fn_80016094 calls fn_800169C8; the others are the accessors of this file's .sdata/.sbss) were the end of text_800147A0.c, the rest was cut from text_800147A0.c where an original source file begins. */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80015350.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80016904_0 { u8 p0[0x8]; s32 *f8; } Vfn_80016904_0;
/* S80016094: first parameter of fn_80016094 */
typedef struct S80016094 {
    u8 p0[0x44];
    struct Obj803DFD90 *f44;
} S80016094;
/* Obj803DFCF0: vtable lbl_803DFCF0 (auto/text_800147A0.c); ctor/dtor fn_80015480, fn_80015504; base Obj803DFE00; merged: S80015954 */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct Obj803DFCF0 { Obj803DFCF0_MEMBERS } Obj803DFCF0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80016A00_pad T_fn_80016A00_pad;
/* Entry800160D8: a 0x1C-byte entry of the table at Obj803DFD90.f3C (id, kind, constructor, sub-id) */
typedef struct Entry800160D8 { s32 f0; s32 f4; union { s32 f8; u8 *(*f8_fn)(void *); }; u8 pC[0x8]; s32 f14; s32 f18; } Entry800160D8;
/* Str803B7400: this unit's string pool */
typedef struct Str803B7400 {
    char f0[0xA]; char fA[0xA]; char f14[0xC]; char f20[0xC]; char f2C[0x19]; char f45[0x8]; char f4D[0x3];
    char f50[0x2]; char f52[0x2]; char f54[0x10]; char f64[0x2]; char f66[0x8]; char f6E[0x26]; char f94[0x24];
} Str803B7400;
typedef struct Obj803DFD90 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    union { s32 f3C; void *f3C_1; struct Entry800160D8 *f3C_e; }; /* table of f40 + 1 entries, ends with f0 == -1 */
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    Obj803DFE00V *f58;
    s32 f5C;
    s32 f60;
    union { s32 f64; u32 f64_1; };
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} Obj803DFD90;
#define T_fn_80016A00_pad_MEMBERS \
    u8 p0[0x50]; \
    u64 f50; \
    u8 p58[0x8]; \
    union { s64 f60; struct { u32 f60_hi; u32 f64; }; };
struct T_fn_80016A00_pad { T_fn_80016A00_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */




void *memset(void *, int, unsigned long);


/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */

void fn_80016094(S80016094 *arg0) {
    void fn_800169C8(Obj803DFD90 *);
    Obj803DFD90 *temp;

    temp = arg0->f44;
    if (temp == NULL) {
        return;
    }
    fn_800169C8(temp);
}

void fn_800160A8(s32 arg0) {
    extern s32 lbl_8056EC68;
    lbl_8056EC68 = arg0;
}

s32 fn_800160B0(void) {
    extern s32 lbl_8056EC68;
    return lbl_8056EC68;
}

void fn_800160B8(s32 arg0) {
    extern s32 lbl_8056EC6C;
    lbl_8056EC6C = arg0;
}

s32 fn_800160C0(void) {
    extern s32 lbl_8056EC6C;
    return lbl_8056EC6C;
}

s32 fn_800160C8(void) {
    extern s32 lbl_8056EC70;
    return lbl_8056EC70;
}

void fn_800160D0(s32 arg0) {
    extern s32 lbl_8056FD34;
    lbl_8056FD34 = arg0;
}

void fn_800169C8(Obj803DFD90 *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sdata / .sbss / .rodata of this file before the ones of text_800160D8's part */
s32 lbl_8056EC68 = -1;
s32 lbl_8056EC6C = -1;
s32 lbl_8056EC70 = -1;
extern const char lbl_803B73C8[];
s32 lbl_8056EC74 = (s32)lbl_803B73C8;
s32 lbl_8056FD30 = 0;  /* first .sbss object of this file */
s32 lbl_8056FD34 = 0;
extern const char lbl_803B73C8[50] = "-------------------------------------------------";

/* ----- the rest of the file (the former unit) ----- */
/* structs of this unit (struct conversion, hgen) */
/* S800169EC: first parameter of fn_800169EC */
#define S800169EC_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800169EC { S800169EC_MEMBERS } S800169EC;
/* Obj803DFD90: vtable lbl_803DFD90 (auto/text_800160D8.c); ctor/dtor fn_800160D8, fn_80016240; alloc size 0x68/0x84; base Obj803DFE00 */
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
extern void *lbl_803DFD90[14];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_80010EB0(void);

s32 fn_800116AC(void);
s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

f32 fn_8000D5EC(void);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

s32 fn_8000F1B8(void);

void * fn_8000F2D8(void);

void * fn_8000F2E4(void);

s32 fn_8000FC10(void);

void fn_8000FC58(s32 arg0, s32 arg1);

void fn_800106B8(u32 arg0);

void * fn_80010EB8(void *arg0);

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

void fn_80011094(s32 arg0);

void fn_80011194(void *arg0);

s32 fn_8001142C(void);

s32 fn_800117C8(void);

void * fn_80015480(void *arg0);

s32 fn_80015868(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80015954(void *arg0);

void *fn_800160D8(Obj803DFD90 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_800177E8(void*);
 void *fn_80010EB8(void*);
 
 extern const Str803B7400 lbl_803B7400;
 extern s32 lbl_8056EC70;
 extern s32 lbl_8056FD30;
 s32 p;
 fn_800177E8(arg0);
 arg0->f10=lbl_803DFD90;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40=0;
 arg0->f44=-1;
 arg0->f48=0;
 arg0->f4C=arg2;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 arg0->f5C=0;
 arg0->f60=0;
 arg0->f64=0;
 arg0->f68=fn_8000D5EC();
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 arg0->f80=0;
 if(fn_8000D5AC()) {
 p=fn_8000D760(8);
 if(p) p=(s32)fn_80010EB8((void*)p);
 arg0->f80=p;
 fn_80010FF0(arg0->f80,fn_80010EB0(),(s32)lbl_803B7400.f0);
 fn_80010FF0(arg0->f80,fn_800117C8(),(s32)lbl_803B7400.fA);
 fn_80010FF0(arg0->f80,fn_8001142C(),(s32)lbl_803B7400.f14);
 fn_80010FF0(arg0->f80,fn_800116AC(),(s32)lbl_803B7400.f20);
 }
 lbl_8056EC70=-1;
 lbl_8056FD30=0;
 if(fn_8000F1B8()) arg0->f48=0;
 else arg0->f48=1;
 arg0->f0=0x4B4E4753;
 arg0->f34=1;
 return arg0;
}

void *fn_80016240(Obj803DFD90 *arg0, s32 arg1) {
    M2C_UNK fn_80010EF4(s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f80;
        arg0->f10 = lbl_803DFD90;
        if (temp_r0 != 0) {
            fn_80010EF4(temp_r0, 1);
            arg0->f80 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

Entry800160D8 *fn_800162C8(Obj803DFD90 *arg0) {
    Entry800160D8 *p;
    Entry800160D8 *found;

    p = arg0->f3C_e;
    found = 0;
    while (p->f0 != -1) {
        if (p->f0 == arg0->f44) {
            found = p;
            break;
        }
        p++;
    }
    return found;
}

void fn_80016300(Obj803DFD90 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    Entry800160D8 *p;
    s32 i;
    s32 found;

    p = arg0->f3C_e;
    i = 0;
    found = 0;
    if (arg2 != NULL && arg3 != NULL) {
        while (p->f0 != -1) {
            if (p->f0 == arg1) {
                found = 1;
                break;
            }
            p++;
            i++;
        }
        if (found) {
            *arg2 = i / 23;
            *arg3 = i % 23;
            return;
        }
    }
    if (arg2 != NULL) {
        *arg2 = -1;
    }
    if (arg3 != NULL) {
        *arg3 = -1;
    }
}

Entry800160D8 *fn_800163AC(Obj803DFD90 *arg0, s32 arg1) {
    Entry800160D8 *temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->f3C_e;
    temp_r4 = arg1 * 0x17;
    if ((temp_r5 != 0) && (temp_r4 <= (u32) ((u32)arg0->f40))) {
        return &temp_r5[temp_r4];
    }
    return 0;
}

void fn_800163DC(Obj803DFD90 *arg0, s32 arg1) {
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char *,...);
extern const Str803B7400 lbl_803B7400;
extern const f32 lbl_80570EA8;
u32 y;
Entry800160D8 *p;
u32 i;
p=fn_800163AC(arg0, arg1);
if(p) {
fn_80360E3C();
fn_80360E18(12);
for(i=0,y=0;i<23;i++,p++,y+=12) {
if(p->f0==-1) break;
if(p->f8==0)
fn_8039F0F0(60.0f,(f32)(y+84),lbl_803B7400.f2C,p->f0);
else
fn_8039F0F0(60.0f,(f32)(y+84),lbl_803B7400.f45,p->f0,p->f4);
}
fn_80360EA0();
}
}

s32 fn_800164CC(Obj803DFD90 *arg0) {
    u32 temp_r5;
    u32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r5 = ((u32)arg0->f40);
        temp_r3 = temp_r5 / 23;
        if (temp_r5 % 23 != 0) {
            return temp_r3 + 1;
        }
        return temp_r3;
    }
    return -1;
}

void fn_80016508(Obj803DFD90 *arg0) {
    s32 fn_800164CC(Obj803DFD90 *);
    s32 temp_r3;

    if (arg0->f3C != 0) {
        temp_r3 = fn_800164CC(arg0) - 1;
        if (arg0->f70 >= temp_r3) {
            arg0->f70 = 0;
            return;
        }
        arg0->f70 = arg0->f70 + 1;
    }
}

void fn_80016564(Obj803DFD90 *arg0) {
    s32 fn_800164CC(Obj803DFD90 *);
    s32 temp_r4;

    if ((s32) arg0->f3C != 0) {
        temp_r4 = arg0->f70;
        if (temp_r4 == 0) {
            arg0->f70 = (s32) (fn_800164CC(arg0) - 1);
            return;
        }
        arg0->f70 = (s32) (temp_r4 - 1);
    }
}

s32 fn_800165BC(Obj803DFD90 *arg0) {
    Entry800160D8 *temp_r5;
    s32 temp_r4;

    temp_r5 = arg0->f3C_e;
    temp_r4 = arg0->f74 + arg0->f70 * 0x17;
    if (temp_r5 != NULL && temp_r4 <= arg0->f40) {
        if (temp_r5[temp_r4].f8 != 0) {
            return temp_r5[temp_r4].f0;
        }
    }
    return -1;
}

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18(s32);
void fn_80016608(Obj803DFD90 *arg0) {
extern void *lbl_8043B948[4];
extern const Str803B7400 lbl_803B7400;
extern s32 lbl_8056EC74;
extern const f32 lbl_80570EA8;
Vfn_80016904_0 *fn_80017BB0(void);
M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0();
void fn_8039F0F0(f32,f32,const char*,...);
T_fn_80016A00_pad *pad = (T_fn_80016A00_pad *)(lbl_8043B948[0]);
const Str803B7400 *base; s32 n; union {s32 *ptr; s32 value;} resource;
fn_80360E3C();
fn_80360E18(12);
resource.ptr=(s32*)fn_80017BB0();
base=&lbl_803B7400;
fn_8039F0F0(36.0f,36.0f,base->f4D,resource.ptr[0]);
fn_8039F0F0(36.0f,48.0f,base->f4D,resource.ptr[1]);
fn_8039F0F0(24.0f,60.0f,base->f4D,lbl_8056EC74);
fn_8039F0F0(24.0f,72.0f,base->f50);
fn_8039F0F0(600.0f,72.0f,base->f52);
fn_8039F0F0(24.0f,372.0f,base->f4D,lbl_8056EC74);
resource.value=(s32)fn_8000F2E4();
fn_8039F0F0(276.0f,384.0f,base->f54,fn_8000F2D8(),resource.value);
if(pad->f64&1){
 if(--arg0->f74<0){fn_80016564(arg0);arg0->f74=22;}
}
if(pad->f64&2){
 if(++arg0->f74>=23){fn_80016508(arg0);arg0->f74=0;}
}
if(pad->f60&0x2000E0){
 if(pad->f60&0x200020){
 do {if(++arg0->f74>=23){fn_80016508(arg0);arg0->f74=0;}}while(fn_800165BC(arg0)!=-1);
 }
 if(pad->f64&0xC0){
 if(--arg0->f74<0){fn_80016564(arg0);arg0->f74=22;}
 do {if(--arg0->f74<0){fn_80016564(arg0);arg0->f74=22;}}while(fn_800165BC(arg0)!=-1);
 }
 if(++arg0->f74>=23){fn_80016508(arg0);arg0->f74=0;}
}
fn_8039F0F0(48.0f,(f32)((arg0->f74+7)*12),lbl_803B7400.f64);
if(pad->f64&0x10404)fn_80016564(arg0);
if(pad->f64&0x20808)fn_80016508(arg0);
fn_800163DC(arg0,arg0->f70);
n=fn_800164CC(arg0);
fn_8039F0F0(552.0f,360.0f,lbl_803B7400.f66,arg0->f70,n-1);
fn_80360EA0();
}

s32 fn_80016904(Obj803DFD90 *arg0) {
    extern s32 lbl_8056EC68;
    extern s32 lbl_8056EC70;
    Vfn_80016904_0 *fn_80017BB0(void);
    s32 *p;

    if (arg0->f34 != 0 && arg0->f38 == 0) {
        if (lbl_8056EC68 == -1) {
            arg0->f50 = 2;
            arg0->f54 = 1;
        } else {
            p = fn_80017BB0()->f8;
            arg0->f3C = (s32)p;
            lbl_8056EC70 = arg0->f44 = lbl_8056EC68;
            while (*p != -1) {
                p += 7;
                arg0->f40++;
            }
            fn_80016300(arg0, arg0->f44, &arg0->f70, &arg0->f74);
            arg0->f38 = 1;
            arg0->f50 = 1;
            return 1;
        }
    }
    return 0;
}

void fn_800169C8(Obj803DFD90 *arg0) {
    if (((s32) arg0->f34 != 0) && ((s32) arg0->f38 != 0)) {
        arg0->f60 = 1;
    }
}

s32 fn_800169EC(S800169EC *arg0) {
    return (arg0->f48 - 0xD) == 0;
}

extern s32 lbl_8056FD38;
void fn_80016A00(void *arg0) {
    extern void *lbl_8043B948[4];
    extern s32 lbl_8056EC70;
    extern s32 lbl_8056EC68;
    extern s32 lbl_8056FD30;
    static s32 lbl_8056FD38;
    extern const Str803B7400 lbl_803B7400;
    void fn_8001743C(void);
    void *fn_8001787C(s32);
    void fn_800173EC(void);
    s32 fn_80017434(void);
    s32 fn_8001745C(void);
    void fn_800173D4(void);
    s32 fn_8001952C(void);
    s32 fn_8001A008(void);
    s32 fn_800E22B8(void);
    s32 fn_8036C368(void);
    void *fn_803ABBE4(void *, u32, void *);
    T_fn_80016A00_pad *pad;
    Obj803DFCF0 *found;
    Entry800160D8 *ent;
    void *r;
    s32 id; Obj803DFD90 *obj = (Obj803DFD90 *)arg0;

    if (obj->f34 == 0 && obj->f38 == 0) {
        return;
    }
    if (obj->f3C == 0) {
        return;
    }
    if (((u32)obj->f50) == 2) {
        return;
    }
    pad = (T_fn_80016A00_pad *)(lbl_8043B948[0]);
    switch (((u32)obj->f48)) {
    case 0:
        if (obj->f78 != 1) {
            s32 sel;
            fn_80016608(obj);
            if (pad->f50 & 0x1000000) {
                sel = fn_800165BC(obj);
                if (sel != -1) {
                    obj->f44 = sel;
                    fn_800160A8(sel);
                    lbl_8056EC70 = sel;
                    obj->f48 = 1;
                }
            }
        }
        if (pad->f50 & 0x82000) {
            if (++obj->f78 > 1) {
                obj->f78 = 0;
            }
        }
        break;
    case 1:
        obj->f48 = 2;
        if (lbl_8056FD38 >= 2) {
            lbl_8056FD30 = 1;
        } else {
            lbl_8056FD30 = 0;
        }
        if (lbl_8056FD38 < 3) {
            lbl_8056FD38++;
        }
        break;
    case 2:
        if (lbl_8056FD30 != 0) break;
        if (fn_8001952C() == 0) break;
        if (fn_800E22B8() < 5) break;
        if (fn_8001A008() == 0) break;
        obj->f48 = 3;
        if (fn_8000D5AC()) {
            fn_80011094(obj->f80);
        }
        break;
    case 3:
        ent = ((Entry800160D8 *(*)(void *, s32))fn_800162C8)(arg0, obj->f44);
        if (ent == NULL) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        switch (ent->f18) {
        case 0:
            break;
        default:
            fn_800106B8(0);
            break;
        case 2:
            fn_800106B8(1);
            break;
        }
        if (ent->f14 == 0) {
            obj->f7C = 0;
            obj->f48 = 5;
            break;
        }
        fn_8001743C();
        r = fn_8001787C(0x68);
        if (r != NULL) {
            r = ((void *(*)(void *, void *))fn_80015480)(r, arg0);
        }
        obj->f7C = (s32)r;
        if (r == NULL) break;
        fn_8000ECA8(lbl_803B7400.f6E);
        fn_80015868(((void*)obj->f7C), (s32)arg0, ((s32 *)ent->f14));
        obj->f48 = 4;
    case 4:
        if (fn_80015954(((void*)obj->f7C)) == 0) break;
        {
            u32 i;
            for (i = 0; i < fn_8000FC10(); i++) {
                fn_8000FC58(i, 1);
            }
        }
        fn_800173EC();
        fn_8000ECA8(lbl_803B7400.f94);
        obj->f48 = 5;
    case 5:
        ent = ((Entry800160D8 *(*)(void *, s32))fn_800162C8)(arg0, obj->f44);
        if (ent == NULL) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        found = (Obj803DFCF0 *)ent->f8_fn(arg0);
        obj->f58 = (Obj803DFE00V *)found;
        if (found == NULL) {
            obj->f50 = 2;
            obj->f54 = 2;
            break;
        }
        obj->f5C = found->f14;
        obj->f48 = 6;
        break;
    case 6:
        if (obj->f4C != 0) {
            if (fn_8001745C()) {
                obj->f6C = 0;
                obj->f68 = fn_8000D5EC();
            }
            if (obj->f6C != 0 && fn_80017434()) {
                fn_8000D5A4();
                ((void (*)(void))fn_800160A8)();
                fn_800169C8(obj);
            }
        }
        if (obj->f60 == 0) break;
        if (fn_80017434() == 0) {
            obj->f6C = 0;
            obj->f68 = fn_8000D5EC();
        }
        obj->f58->f18 |= 0x0EF08000;
        obj->f64 = 0;
        obj->f48 = 7;
        break;
    case 7:
        if (++obj->f64_1 < 5) break;
        obj->f58->m800074F8();
        obj->f58 = 0;
        obj->f64 = 0;
        obj->f48 = 8;
        break;
    case 8:
        if (fn_803ABBE4(arg0, ((u32)obj->f5C), arg0) != 0) break;
        found = (Obj803DFCF0 *)obj->f7C;
        obj->f5C = found->f14;
        if (found != NULL) {
            found->f50 = 5;
            obj->f7C = 0;
        }
        obj->f60 = 0;
        fn_800160B8(lbl_8056EC70);
        fn_800160D0(0);
        id = lbl_8056EC68;
        obj->f44 = id;
        lbl_8056EC70 = id;
        if (id == -1) {
            obj->f50 = 2;
            obj->f54 = 1;
            break;
        }
        fn_80016300(obj, id, &obj->f70, &obj->f74);
        obj->f48 = 9;
        obj->f64 = 0;
        break;
    case 9:
        if (fn_803ABBE4(arg0, ((u32)obj->f5C), arg0) != 0) break;
        if (fn_8036C368() != 0) break;
        obj->f5C = 0;
        obj->f48 = 10;
        break;
    case 10:
        if (obj->f44 == -2) {
            obj->f48 = 11;
            break;
        }
        if (fn_8000F1B8()) {
            obj->f48 = 0;
        } else {
            obj->f48 = 1;
        }
        if (fn_8000D5AC()) {
            fn_80011194(((void*)obj->f80));
        }
        if (obj->f6C != 0) {
            obj->f6C = 0;
            obj->f68 = fn_8000D5EC();
            obj->f48 = 13;
        }
        break;
    case 11:
        fn_800173D4();
        obj->f48 = 12;
        break;
    }
}

s32 fn_80016F4C(void) {
    extern s32 lbl_8056FD30;
    if ((s32) lbl_8056FD30 != 0) {
        lbl_8056FD30 = 0;
        return 1;
    }
    return 0;
}

extern void *lbl_8043B948[4];

void fn_800173D4(void);

void fn_800173EC(void);

s32 fn_80017434(void);

void fn_8001743C(void);

s32 fn_8001745C(void);

M2C_UNK fn_800177E8(void *arg0);

s32 fn_8001952C(void);

s32 fn_8001A008(void);

/* .data 0x803DFD60-0x803DFDC8 */
void *lbl_803DFD90[14] = {
    0, 0, &fn_80016240, &fn_803ABC60,
    &fn_803ABC64, &fn_80016A00, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

extern const Str803B7400 lbl_803B7400 = {
    "Main Heap", "Task Heap", "Effect Heap", "Read Buffer",
    "------------------------", "%04d.%s", "%s", "L", "R", "AREA[%s] TV[%s]", ">", "%2d/%2d",
    "[Gnk]Assist permanence initial start.",
    "[Gnk]Assist permanence initialized."
};

} /* extern "C" */
