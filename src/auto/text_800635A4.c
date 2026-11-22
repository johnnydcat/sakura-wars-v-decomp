/* Functions from 0x800635A4 to 0x80063CA8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern char lbl_803B7D60[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E70F0[20];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8036ED10(s32,f32*,f32*);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

extern s32 lbl_805709A0;

#include "stdarg.h"

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

extern "C" void fn_80063770(void *);

extern "C" M2C_UNK fn_80017884(void *);

typedef void;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);
extern "C" void fn_80063A94(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000FC28(void);

s32 fn_8000FC40(void);

void fn_8000FCF8(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus off

#pragma cplusplus on
extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus reset

M2C_UNK fn_80360E3C();
M2C_UNK fn_80360E18();
M2C_UNK fn_80360EA0();

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Re

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

/* v for lbl_803E5F78 */

#pragma cplusplus off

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

void fn_800635A4(u32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
M2C_UNK fn_8036ED10(s32,f32 *,f32 *);
M2C_UNK fn_80360E28(f32 *,f32 *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(void *);
M2C_UNK fn_8039E28C();
M2C_UNK fn_80362410(void *,s32,s32);
extern s32 lbl_805709A0;

ColorVertex v[4];
f32 w,h,sw,sh;
f32 sx,sy;
void *ctx;
fn_8036ED10(M2C_FIELD(lbl_805709A0,s32 *,0x28),&w,&h);
fn_80360E28(&sw,&sh);
sx=sw/w; sy=sh/h;
v[0].z=-1.0f; v[1].z=-1.0f; v[2].z=-1.0f; v[3].z=-1.0f;
v[0].color=arg0; v[1].color=arg0; v[2].color=arg0; v[3].color=arg0;
v[0].x=farg0*sx; v[0].y=farg1*sy;
v[1].x=farg0*sx; v[1].y=farg3*sy;
v[2].x=farg2*sx; v[2].y=farg1*sy;
v[3].x=farg2*sx; v[3].y=farg3*sy;
fn_8000FC28();
fn_8000FCF8();
fn_80363004((void *)lbl_805709A0);
ctx=(void *)lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C(M2C_FIELD(ctx,s32 *,0x120),-1,0x800);
fn_8039E28C((void *)fn_80362980((void *)lbl_805709A0));
fn_80362410(v,4,1);
fn_80363074((void *)lbl_805709A0);
fn_8000FC40();
}

void *fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80063CA8(void *, s32, s32, s32, char *);
    void fn_80063A78(struct VTask *);

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D60);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E70F0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E4D4447;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    if (arg2 == 0) {
        fn_80063A78(arg0);
    }
    return arg0;
}

#pragma cplusplus on

void fn_80063770(void *arg0) {
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return;
    }
    fn_800643CC(arg0);
    if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x20000000)) {
        M2C_FIELD(arg0, volatile u32 *, 4) |= 0x20000000;
        return;
    }
    temp_r31 = M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 0x38), void **, 8);
    if (temp_r31 != NULL) {
        fn_80063A94(temp_r31, M2C_FIELD(temp_r31, s32 *, 0xF0));
        if (M2C_FIELD(M2C_FIELD(arg0, void * volatile *, 0x38), s32 *, 0x48) != 0) {
            temp_r3 = M2C_FIELD(arg0, void * volatile *, 0x38);
            if (M2C_FIELD(temp_r3, s32 *, 0x28) != 0
                && !(M2C_FIELD(M2C_FIELD(temp_r3, void **, 0), u32 *, 0x18) & 0x8000)) {
                ((VTask *) temp_r31)->v12();
            }
        }
    }
    temp_r4 = M2C_FIELD(arg0, void * volatile *, 0x38);
    temp_r3_2 = M2C_FIELD(temp_r4, void **, 4);
    if (temp_r3_2 != NULL) {
        temp_r5 = (void *) M2C_FIELD(arg0, volatile u32 *, 0x38);
        if (M2C_FIELD(temp_r5, s32 *, 0x38) == 0
            && M2C_FIELD(temp_r4, s32 *, 0x48) != 0
            && M2C_FIELD(temp_r5, s32 *, 0x28) != 0
            && !(M2C_FIELD(M2C_FIELD(temp_r5, void **, 0), u32 *, 0x18) & 0x8000)) {
            ((VTask *) temp_r3_2)->v12();
        }
    }
}

#pragma cplusplus off

void fn_80063884(void *arg0) {
 M2C_UNK fn_80360E3C();
 M2C_UNK fn_80360E18();
 M2C_UNK fn_80063F04(void *);
 s32 fn_80064378();
 void fn_800642FC(void *);
 void fn_80063FF4(void *, const char *);
 void fn_8039F0F0(f32,f32,const char *,...);
 
 void *o;
 if (M2C_FIELD(arg0, s32*, 0x34) == 0) {
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x18) = M2C_FIELD(o, s32*, 0x10);
  M2C_FIELD(o, s32*, 0x1C) = M2C_FIELD(o, s32*, 0x14);
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x20) = M2C_FIELD(o, s32*, 0x18);
  M2C_FIELD(o, s32*, 0x24) = M2C_FIELD(o, s32*, 0x1C);
  fn_80360E3C();
  fn_80360E18(M2C_FIELD(M2C_FIELD(arg0, void**, 0x38), s32*, 0xC));
 }
 if (fn_80064378(arg0) != 0) {
  fn_80063F04(arg0);
  o = M2C_FIELD(arg0, void**, 0x38);
  M2C_FIELD(o, s32*, 0x1C) += M2C_FIELD(o, s32*, 0xC);
  if (M2C_FIELD(arg0, s32*, 0xE4) != 0 && M2C_FIELD(M2C_FIELD(arg0, void**, 0x38), void**, 8) == arg0) {
   fn_800642FC(arg0);
   fn_80063FF4(arg0, lbl_803B7D60 + 1);
   o = M2C_FIELD(arg0, void**, 0x38);
   M2C_FIELD(o, s32*, 0x1C) += M2C_FIELD(o, s32*, 0xC);
   o = M2C_FIELD(arg0, void**, 0x38);
   fn_8039F0F0((f32)M2C_FIELD(o, s32*, 0x18), (f32)(M2C_FIELD(o, s32*, 0x1C) + M2C_FIELD(o, s32*, 0xC) * M2C_FIELD(arg0, s32*, 0xF0)), lbl_803B7D60 + 0xC);
   o = M2C_FIELD(arg0, void**, 0x38);
   M2C_FIELD(o, s32*, 0x18) += M2C_FIELD(o, s32*, 0xC) * 2;
  }
 }
#pragma cplusplus reset
}

#pragma cplusplus reset

void fn_800639E0(void *arg0) {
    void fn_800635A4(u32, f32, f32, f32, f32);
    M2C_UNK fn_80360EA0();
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x38);
        fn_800635A4(0xA0000000, (f32) M2C_FIELD(temp_r5, s32 *, 0x10), (f32) M2C_FIELD(temp_r5, s32 *, 0x14), (f32) M2C_FIELD(temp_r5, s32 *, 0x20), (f32) M2C_FIELD(temp_r5, s32 *, 0x24));
        fn_80360EA0();
    }
}

#pragma cplusplus on
extern "C" void fn_80063A78(VTask *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), VTask **, 8) = arg0;
    arg0->v16();
}
#pragma cplusplus reset

void fn_80063A90(void) {

}

void fn_80063A94(void *arg0, s32 arg1) {
    void *var_r5;
    s32 var_r6;
    void *temp_r4;

    var_r5 = M2C_FIELD(arg0, void **, 0xE4);
    if (var_r5 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) = NULL;
        return;
    }
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        while (M2C_FIELD(var_r5, void **, 0xEC) != NULL) {
            M2C_FIELD(arg0, s32 *, 0xF0) += 1;
            var_r5 = M2C_FIELD(var_r5, void **, 0xEC);
        }
        M2C_FIELD(M2C_FIELD(var_r5, void **, 0x38), void **, 4) = var_r5;
        return;
    }
    for (var_r6 = 0; var_r5 != NULL; var_r6++) {
        if (arg1 == 0) {
            M2C_FIELD(arg0, s32 *, 0xF0) = var_r6;
            M2C_FIELD(M2C_FIELD(var_r5, void **, 0x38), void **, 4) = var_r5;
            break;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0xEC);
        arg1--;
    }
    if (var_r5 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        temp_r4 = M2C_FIELD(arg0, void **, 0xE4);
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x38), void **, 4) = temp_r4;
    }
}

void fn_80063B44(void *arg0) {
 void fn_80063A78(struct VTask *);
 void fn_80063A94(void *,s32);
 void *p=M2C_FIELD(arg0,void**,0x38);
 if(M2C_FIELD(p,void**,8)==arg0) {
 s32 flags;
 void *q=M2C_FIELD(p,void**,0x28);
 flags=M2C_FIELD(q,s32*,0x64);
 if(flags&1) { fn_80063A94(arg0,M2C_FIELD(arg0,s32*,0xF0)-1); return; }
 if(flags&2) { fn_80063A94(arg0,M2C_FIELD(arg0,s32*,0xF0)+1); return; }
 if(((u64)M2C_FIELD(q,u32*,0x54)&0x200020) && M2C_FIELD(arg0,s32*,0x34)) {
 void *parent=M2C_FIELD(arg0,void**,0xE0);
 fn_80063A94(parent,M2C_FIELD(parent,s32*,0xF0));
 fn_80063A78((struct VTask *)parent);
 }
 } else if(((u64)M2C_FIELD(M2C_FIELD(p,void**,0x28),u32*,0x54)&0x100010) && M2C_FIELD(arg0,s32*,0x34)) {
 fn_80063A94(arg0,0);
 fn_80063A78((struct VTask *)arg0);
 }
}

s32 fn_80063C24(void) {
    return 0;
}

void fn_80063C2C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

u64 fn_80063C40(void *arg0) {
    return M2C_FIELD(arg0, u64 *, 0xBC);
}

void *fn_80063C50(void *arg0, s32 arg1) {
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

void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063FF4(void *arg0, const char *arg1);

void fn_800641FC(void *arg0);

void fn_800642FC(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E70F0-0x803E7140 */
void *lbl_803E70F0[20] = {
    0, 0, &fn_80063C50, &fn_803ABC60,
    &fn_803ABC64, &fn_80063770, &fn_803ABC6C, &fn_80063884,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7D60-0x803B7D70 */
__declspec(section ".rodata") char lbl_803B7D60[0x10] =
    "\0----------\0>";
