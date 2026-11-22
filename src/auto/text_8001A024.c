/* Functions from 0x8001A024 to 0x8001BB20, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E50A0[10];
extern void *lbl_803E50C8[4];

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E270();

s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E28C(void*);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

s32 fn_8001F110(void *, u32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VSlot4 {
    u8 pad[4];
    virtual void v00(s32);
};

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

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

void *fn_8001A024(void *arg0,f32 farg0) {
void fn_8001BAB4(void *); M2C_UNK fn_8039E28C();
 
fn_8001BAB4(arg0);
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,void **,4)=lbl_803E50A0;
M2C_FIELD(arg0,s32 *,0x8)=0;
M2C_FIELD(arg0,s32 *,0xc)=0;
M2C_FIELD(arg0,s32 *,0xac)=0;
M2C_FIELD(arg0,s32 *,0xb0)=0;
M2C_FIELD(arg0,s32 *,0xb4)=0;
M2C_FIELD(arg0,s32 *,0xb8)=0;
M2C_FIELD(arg0,s32 *,0xbc)=0;
M2C_FIELD(arg0,f32 *,0xC0)=0.0f;
M2C_FIELD(arg0,f32 *,0xC4)=0.0f;
M2C_FIELD(arg0,s32 *,0xC8)=0;
M2C_FIELD(arg0,s32 *,0xCC)=0;
fn_8039E28C((u8 *)arg0+0x10);
fn_8039E28C((u8 *)arg0+0x40);
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,s32 *,0x7c)=0;
M2C_FIELD(arg0,s32 *,0x80)=0;
M2C_FIELD(arg0,s32 *,0x84)=0;
M2C_FIELD(arg0,f32 *,0x88)=farg0;
M2C_FIELD(arg0,f32 *,0x8C)=farg0;
M2C_FIELD(arg0,s32 *,0x90)=0;
M2C_FIELD(arg0,f32 *,0xa0)=1.0f;
M2C_FIELD(arg0,f32 *,0x94)=1.0f;
M2C_FIELD(arg0,f32 *,0x98)=1.0f;
M2C_FIELD(arg0,f32 *,0x9c)=1.0f;
M2C_FIELD(arg0,s32 *,0xA4)=0;
M2C_FIELD(arg0,s32 *,0xA8)=0;
return arg0;
}

void *fn_8001A104(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001A298();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E50A0;
        fn_8001A298(arg0, lbl_803E50A0);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8001A170(void *arg0) {
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[3];
    s32 temp_r31;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) & 3) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x28);
        if (fn_8036EF40(temp_r30, fn_8035EB38(M2C_FIELD(temp_r31, s32 *, 0x24)), sp8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC)) == 0) {
            M2C_FIELD(arg0, s32 *, 0xB8) = 1;
        }
    }
}

void fn_8001A204(void *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    
    f32 sp18[4];
    f32 sp8[3];

    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) & 0x18) {
        fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x10);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x10) > 0.0f && fn_8037775C(sp18, sp8) > M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x10)) {
            M2C_FIELD(arg0, s32 *, 0xBC) = 1;
        }
    }
}

void fn_8001A298(void *arg0);

void fn_8001A298(void *arg0) {
    void fn_8001A3EC(void *, u32);
    M2C_UNK fn_8001A768(void *);
    M2C_UNK fn_8001A7B0(void *);
    s32 fn_8001EA6C(void *, u32);
    void *temp_r5;
    u32 i;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x08000000) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x70);
    *(volatile u32 *)arg0 |= 0x08000000;
    if (temp_r5 != 0) {
        fn_8001EA6C(temp_r5, M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001A3EC(arg0, i);
        }
        fn_8001A768(arg0);
        fn_8001A7B0(arg0);
    }
}

void fn_8001A32C(void *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001ED50(void *, u32);
    M2C_UNK fn_8001BB14(s32);
    s32 fn_8001BB20(void *, void *, s32, s32);
    s32 fn_8001B9FC(void);
    void (*cb)(s32, s32, f32, s32);
    void *obj;
    s32 ptr;

    fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), arg1);
    ptr = fn_8001BB14(0xB4);
    if (ptr != 0) {
        ptr = fn_8001BB20((void *)ptr, (char *) arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0xAC), arg2);
    }
    M2C_FIELD(arg0, s32 **, 0xAC)[arg1] = ptr;
    if (M2C_FIELD(arg0, s32 **, 0xAC)[arg1] == 0) {
        fn_8001B9FC();
    }
    cb = M2C_FIELD(arg0, void (**)(s32, s32, f32, s32), 0x84);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10);
    if (cb != NULL && (M2C_FIELD(obj, s32 *, 0) & 0x20)) {
        cb(1, M2C_FIELD(obj, s32 *, 0x28), M2C_FIELD(arg0, f32 *, 0xC4), M2C_FIELD(obj, s32 *, 0x2C));
    }
}

#pragma cplusplus on
extern "C" s32 fn_8001ED50(void *, u32);
extern "C" void fn_8001A3EC(void *arg0, u32 arg1) {
    void **arr;
    VSlot4 *p;

    arr = M2C_FIELD(arg0, void ***, 0xAC);
    if (arr != 0 && arr[arg1] != 0) {
        fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), arg1);
        p = (VSlot4 *) M2C_FIELD(arg0, void ***, 0xAC)[arg1];
        if (p != 0) {
            p->v00(1);
        }
        M2C_FIELD(arg0, void ***, 0xAC)[arg1] = 0;
    }
}
#pragma cplusplus reset

s32 fn_8001A470(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;

    fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
        if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4)) {
            return M2C_FIELD(arg0, s32 **, 0xAC)[i];
        }
    }
    return 0;
}

void fn_8001A504(void *arg0, s32 arg1) {
    s32 fn_8001ED50(void *, u32);
    void fn_8001A32C(void *, u32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E29C();
    s32 koff;
    u32 i;
    u32 j;
    s32 k;
    s32 saved;
    void *tbl;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0) != NULL
            && (M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0), u32 *, 0) & 0x08000000)) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            tbl = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10);
            for (j = 0; j < M2C_FIELD(tbl, u32 *, 0x30); j++) {
                k = M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(tbl, void **, 0x34) + j * 4, void **, 0), s32 *, 8);
                if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + k * 4, void **, 0) != NULL) {
                    if (M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(tbl, void **, 0x34) + j * 4, void **, 0), u32 *, 0) & 1) {
                        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + k * 0x38, s32 *, 0) = 1;
                    }
                } else {
                    M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + k * 0x38, s32 *, 0) = 1;
                }
                koff = k * 0x38;
                M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + koff, s32 *, 4) = 0;
                if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + koff, s32 *, 0) != 0
                    && (M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(tbl, void **, 0x34) + j * 4, void **, 0), u32 *, 0) & 2)) {
                    fn_8039E270(&((u8 *) M2C_FIELD(arg0, void **, 0xB4) + koff)[8],
                                &((u8 *) ((void **) M2C_FIELD(arg0, void **, 0xAC))[i])[8]);
                    M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + koff, s32 *, 4) = 1;
                    if (M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(tbl, void **, 0x34) + j * 4, void **, 0), s32 *, 4) == 0) {
                        fn_8039E29C((u8 *) M2C_FIELD(arg0, void **, 0xB4) + koff + 8);
                    }
                }
            }
            saved = M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0), s32 *, 0x6C);
            ((M2C_UNK (*)()) fn_8001A3EC)(arg0, i, M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0));
            if (saved < 0) {
                if (arg1 == 0) {
                    fn_8001A32C(arg0, i, 0);
                }
            } else if (saved - 1 > 0) {
                fn_8001A32C(arg0, i, 0);
                M2C_FIELD(M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0), s32 *, 0x6C) = saved - 1;
            }
        }
    }

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + i * 0x38, s32 *, 0) != 0) {
            if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xAC) + i * 4, void **, 0) != NULL) {
                fn_8001A3EC(arg0, i);
            }
            if (M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + i * 0x38, s32 *, 4) != 0) {
                fn_8001A32C(arg0, i, (s32) ((u8 *) M2C_FIELD(arg0, void **, 0xB4) + i * 0x38 + 8));
            } else {
                fn_8001A32C(arg0, i, 0);
            }
            M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB4) + i * 0x38, s32 *, 0) = 0;
        }
    }
}

M2C_UNK fn_8001A768(void *arg0);

M2C_UNK fn_8001A768(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xAC), 0);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}

M2C_UNK fn_8001A7B0(void *arg0);

M2C_UNK fn_8001A7B0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xB4), 0);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
}

void fn_8001A7F8(void *arg0, f32 farg0) {
    s32 fn_8001EA6C(void *,u32);
    s32 fn_8001ED50(void *,u32);
    void fn_8001D034(void *);
    s32 fn_80362980(void *);
    M2C_UNK fn_8039E270();
    extern s32 lbl_805709A0;
    
    f32 step = farg0;
    s32 flags = M2C_FIELD(arg0,s32*,0);
    s32 offset;
    u32 i;
    if ((flags & 0x10000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        if (farg0 < 0.0f) step = 0.0f;
        if (!(flags & 0x80000000)) {
            f32 time = M2C_FIELD(arg0,f32*,0xC0);
            if (time >= M2C_FIELD(M2C_FIELD(arg0,void**,0xC),f32*,0x14))
                M2C_FIELD(arg0,u32*,0) |= 0x80000000;
            else M2C_FIELD(arg0,f32*,0xC0) = time + step;
        }
        if (!(M2C_FIELD(arg0,u32*,0) & 0x80000000)) return;
        fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,u32*,8));
        M2C_FIELD(arg0,f32*,0x8C) = step;
        fn_8001A170(arg0);
        if ((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4) & 1) && M2C_FIELD(arg0,s32*,0xB8)) return;
        fn_8001A204(arg0);
        if ((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4) & 8) && M2C_FIELD(arg0,s32*,0xBC)) return;
        if (M2C_FIELD(arg0,s32*,0xA4)) fn_8039E270((u8*)arg0+0x40,fn_80362980((void*)lbl_805709A0));
        for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0xB0);offset+=4,i++) {
            if (M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),void**,offset)) {
                fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
                fn_8001D034(M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),void**,offset));
            }
        }
    }
}

void fn_8001A974(void *arg0) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
void fn_8001D424(void *);
s32 fn_80021FC4(UnkStack80021FC4 *);
s32 fn_80022054(UnkStack80021FC4 *);
s32 fn_80362980(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E270();
extern s32 lbl_805709A0;
u32 i;
void *ctx;
u32 flags=M2C_FIELD(arg0,u32*,0);
if((flags&0x10000000)&&(flags&0x80000000)&&!(flags&0x08000000)&&!(flags&0x40000000)) {
fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,u32*,8));
ctx=(void*)lbl_805709A0;
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4);
if((flags&2)&&M2C_FIELD(arg0,s32*,0xB8)) return;
if((flags&0x10)&&M2C_FIELD(arg0,s32*,0xBC)) return;
if(M2C_FIELD(arg0,s32*,0xA4)) fn_8039E270((u8*)arg0+0x40,fn_80362980(ctx));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x40) fn_80363004(ctx);
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x200)&&M2C_FIELD(arg0,void**,0x74)) fn_80021FC4(M2C_FIELD(arg0,UnkStack80021FC4**,0x74));
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
if(M2C_FIELD(arg0,void***,0xAC)[i]) {
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
fn_8001D424(M2C_FIELD(arg0,void***,0xAC)[i]);
}
}
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x200)&&M2C_FIELD(arg0,void**,0x74)) fn_80022054(M2C_FIELD(arg0,UnkStack80021FC4**,0x74));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC),u32*,4)&0x40) fn_80363074(ctx);
}
}

void fn_8001AAF0(void *arg0) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001D834(void *);
    void fn_8001A298(void *);
    void fn_8001A504(void *, s32);
    
    u32 flags;
    u32 i;
    s32 offset;
    void *p;
    f32 limit;
    f32 t;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x10000000) && (flags & 0x80000000) && !(flags & 0x08000000) && !(flags & 0x40000000)) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); offset += 4, i++) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), void **, offset) != NULL) {
                fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
                fn_8001D834(M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), void **, offset));
            }
        }
        if (0.0f != M2C_FIELD(arg0, f32 *, 0x8C)) {
            t = M2C_FIELD(arg0, f32 *, 0xC4) + M2C_FIELD(arg0, f32 *, 0x8C);
            M2C_FIELD(arg0, f32 *, 0xC4) = t;
            limit = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0x18);
            if (limit < 0.0f) {
                goto time_done;
            }
            if (t >= limit) {
                fn_8001A298(arg0);
                return;
            }
        time_done:
            ;
        }
        if (M2C_FIELD(arg0, void **, 0x84) != NULL) {
            for (i = M2C_FIELD(arg0, s32 *, 0xC8); i < M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u32 *, 0x1C); i++) {
                if (M2C_FIELD(arg0, f32 *, 0xC4) >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x20)[M2C_FIELD(arg0, s32 *, 0xC8)], f32 *, 0)) {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x20)[i];
                    ((M2C_UNK (*)(s32, s32, s32)) M2C_FIELD(arg0, void **, 0x84))(0, M2C_FIELD(p, s32 *, 4), M2C_FIELD(p, s32 *, 8));
                    M2C_FIELD(arg0, s32 *, 0xC8)++;
                } else {
                    break;
                }
            }
        }
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        fn_8001A504(arg0, 0);
    }
}

s32 fn_8001AC78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
s32 fn_8001EA6C(void *,u32);
s32 fn_8001ED50(void *,u32);
s32 fn_80022970(void);
s32 fn_80023BA8(void);
s32 fn_8037D2CC(s32,s32,s32);
s32 off4,off38;
u32 i;
void *p;
u32 flags=M2C_FIELD(arg0,u32*,0);
if (!(flags&0x10000000) && !(flags&0x80000000) && !(flags&0x08000000) && arg1) {
M2C_FIELD(arg0,volatile u32*,0)|=0x10000000;
fn_8001EA6C((void*)arg1,arg2);
M2C_FIELD(arg0,void**,0x70)=(void*)arg1;
M2C_FIELD(arg0,s32*,8)=arg2;
M2C_FIELD(arg0,u32*,0xB0)=M2C_FIELD(M2C_FIELD(arg1,void**,0xC),u32*,0x24);
p=M2C_FIELD(arg1,void**,0xC);
M2C_FIELD(arg0,void**,0xC)=p;
M2C_FIELD(arg0,s32*,0x7C)=arg3;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,u32*,0xA8)=(M2C_FIELD(p,u32*,4)>>5)&1;
if (!arg4) M2C_FIELD(arg0,s32*,0x78)=fn_80023BA8(); else M2C_FIELD(arg0,s32*,0x78)=arg4;
if (!arg5) M2C_FIELD(arg0,s32*,0x74)=fn_80022970(); else M2C_FIELD(arg0,s32*,0x74)=arg5;
M2C_FIELD(arg0,s32*,0xAC)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0xB0)*4,0);
M2C_FIELD(arg0,s32*,0xB4)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0xB0)*0x38,0);
if (!M2C_FIELD(arg0,s32*,0xAC)||!M2C_FIELD(arg0,s32*,0xB4)) {
fn_8001A768(arg0); fn_8001A7B0(arg0); M2C_FIELD(arg0,u32*,0)|=0x40000000;
} else {
for(i=0,off4=0,off38=0;i<M2C_FIELD(arg0,u32*,0xB0);off4+=4,off38+=0x38,i++) {
M2C_FIELD(M2C_FIELD(arg0,void**,0xAC),s32*,off4)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,off38)=0;
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),void**,0x10),u32*,0)&1) fn_8001A32C(arg0,i,0);
}
return 1;
}
}
return 0;
}

s32 fn_8001AE30(void *arg0) {
    void fn_8001A298(void *);
    M2C_UNK fn_8001AC78(void *, s32, s32, s32, s32, s32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x10000000) || (flags & 0x80000000)) {
        fn_8001A298(arg0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        fn_8001AC78(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x74));
        return 1;
    }
    return 0;
}

void fn_8001AEA4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}

s32 fn_8001AEB4(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) M2C_FIELD(obj, u32 *, 0x9C) &= ~8;
                result = 1;
            }
        }
    }
    return result;
}

s32 fn_8001AF68(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) M2C_FIELD(obj, u32 *, 0x9C) |= 8;
                result = 1;
            }
        }
    }
    return result;
}

s32 fn_8001B01C(void *arg0, s32 arg1, s32 arg2) {
 s32 fn_8001EA6C(void *, u32);
 s32 fn_8001ED50(void *, u32);
 u32 i;
 s32 result=0;
 if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000) && M2C_FIELD(arg0,s32 *,0xAC)) {
 fn_8001EA6C(M2C_FIELD(arg0,void **,0x70),M2C_FIELD(arg0,u32 *,8));
 for(i=0;i<M2C_FIELD(arg0,u32 *,0xB0);++i) {
 fn_8001ED50(M2C_FIELD(arg0,void **,0x70),i);
 if(arg1==M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,0x10),s32 *,4) || arg1==-1) {
 if(M2C_FIELD(arg0,s32 **,0xAC)[i]==0) {
 fn_8001A32C(arg0,i,0); result=1;
 } else if(arg2) {
 fn_8001A3EC(arg0,i);
 fn_8001A32C(arg0,i,0); result=1;
 }
 }
 }
 }
 return result;
}

s32 fn_8001B110(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;
    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, u32 ***, 0xAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj |= 0x04000000;
                }
            }
        }
    }
    return result;
}

s32 fn_8001B1D0(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    u32 i;
    s32 result;
    u32 *obj;

    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, u32 ***, 0xAC)[i];
                if (obj != NULL) {
                    result = 1;
                    *obj &= ~0x04000000;
                }
            }
        }
    }
    return result;
}

s32 fn_8001B290(void *arg0, s32 arg1) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA38(void *);
    void fn_8001A504(void *, s32);
    u32 i;
    s32 result;
    void *obj;
    result = 0;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) {
                    fn_8001DA38(obj);
                    result = 1;
                }
            }
        }
        fn_8001A504(arg0, 1);
    }
    return result;
}

s32 fn_8001B354(void *arg0, s32 arg1) {
s32 fn_8001DA3C(void *);

u32 i,j;
void **list;
void *p;
void *q;
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000)) {
list=M2C_FIELD(arg0,void***,0xAC);
if(list) {
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
p=list[i];
if(p && arg1==M2C_FIELD(M2C_FIELD(p,void**,0x90),s32*,4) && !(M2C_FIELD(p,u32*,0)&0x08000000)) {
if(fn_8001DA3C(p)) return 1;
list=M2C_FIELD(arg0,void***,0xAC); q=list[i];
if(M2C_FIELD(M2C_FIELD(q,void**,0x90),f32*,0x14)>0.0f) return 1;
for(j=0;j<M2C_FIELD(q,u32*,0xAC);j++) {
if(M2C_FIELD(q,void***,0xA8) && !M2C_FIELD(q,void***,0xA8)[j]) return 1;
}
}
}
}
}
return 0;
}

void fn_8001B480(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DC68(void *, s32, s32);
    u32 i;
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 0x8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) {
                    fn_8001DC68(obj, arg2, arg3);
                }
            }
        }
    }
}

void fn_8001B53C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
}

s32 fn_8001B544(void *arg0) {
s32 fn_8001DA3C(void *);
s32 fn_8001EA6C(void *, u32);
s32 fn_8001ED50(void *, u32);

u32 i,j;
void *p;
void *q;
fn_8001EA6C(M2C_FIELD(arg0,void**,0x70),M2C_FIELD(arg0,s32*,8));
if (!(M2C_FIELD(arg0,u32*,0)&0x40000000) && M2C_FIELD(arg0,void***,0xAC)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0xB0);i++) {
p=M2C_FIELD(arg0,void***,0xAC)[i];
if(p) {
if(M2C_FIELD(p,u32*,0)&0x08000000) {
fn_8001ED50(M2C_FIELD(arg0,void**,0x70),i);
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x70),void**,0x10),s32*,0x30)) return 0;
} else {
if(fn_8001DA3C(p)) { M2C_FIELD(arg0,s32*,0xCC)=1; return 0; }
q=M2C_FIELD(arg0,void***,0xAC)[i];
if(M2C_FIELD(M2C_FIELD(q,void**,0x90),f32*,0x14)>0.0f) return 0;
for(j=0;j<M2C_FIELD(q,u32*,0xAC);j++) {
if(M2C_FIELD(q,void***,0xA8) && !M2C_FIELD(q,void***,0xA8)[j]) return 0;
}
}
}
}
}
return M2C_FIELD(arg0,s32*,0xCC)!=0;
}

void fn_8001B6A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8001EA6C(void *, u32);
    s32 fn_8001ED50(void *, u32);
    void fn_8001DA7C(void *, s32, s32, s32);
    u32 i;
    void *obj;
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        fn_8001EA6C(M2C_FIELD(arg0, void **, 0x70), M2C_FIELD(arg0, u32 *, 8));
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB0); i++) {
            fn_8001ED50(M2C_FIELD(arg0, void **, 0x70), i);
            if (arg1 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x10), s32 *, 4) || arg1 == -1) {
                obj = M2C_FIELD(arg0, void ***, 0xAC)[i];
                if (obj != NULL) fn_8001DA7C(obj, arg2, arg3, arg4);
            }
        }
    }
}

s32 fn_8001B764(s32 *arg0) {
    s32 fn_8001A470();
    s32 fn_8001DBB4();
    if (!(*arg0 & 0x40000000) && (fn_8001A470() != 0)) {
        return fn_8001DBB4();
    }
    return 0;
}

s32 fn_8001B7A4(s32 *arg0) {
    s32 fn_8001A470();
    s32 fn_8001DB90();
    if (!(*arg0 & 0x40000000) && (fn_8001A470() != 0)) {
        return fn_8001DB90();
    }
    return 0;
}

s32 fn_8001B7E4(void *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DD18(void *,u32,s8);
u32 j;
void *obj;
u32 i;
obj=M2C_FIELD(arg0,void **,0x70);
if(obj) {
for(i=0;i<M2C_FIELD(arg0,u32 *,0xB0);i++) {
if(M2C_FIELD(arg0,void ***,0xAC)[i]) {
fn_8001ED50(obj,i);
if(arg1==M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void ***,0xAC)[i],void **,0x90),s32 *,4)) {
for(j=0;j<M2C_FIELD(M2C_FIELD(obj,void **,0x10),u32 *,0x40);j++) {
fn_8001F110(obj,j);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x14),s32 *,4)==arg2)
fn_8001DD18(M2C_FIELD(arg0,void ***,0xAC)[i],j,arg3);
}}}}
return 1;
}return 0;
}

s32 fn_8001B8D0(void *arg0,s32 arg1,s32 arg2,s8 arg3) {
s32 fn_8001ED50(void *,u32);
void fn_8001DE18(void *,u32,s8);
u32 j;
void *obj;
u32 i;
obj=M2C_FIELD(arg0,void **,0x70);
if(obj) {
for(i=0;i<M2C_FIELD(M2C_FIELD(obj,void **,0xC),u32 *,0x24);i++) {
if(M2C_FIELD(arg0,void ***,0xAC)[i]) {
fn_8001ED50(obj,i);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x10),s32 *,4)==arg1) {
for(j=0;j<M2C_FIELD(M2C_FIELD(obj,void **,0x10),u32 *,0x40);j++) {
fn_8001F110(obj,j);
if(M2C_FIELD(M2C_FIELD(obj,void **,0x14),s32 *,4)==arg2)
fn_8001DE18(M2C_FIELD(arg0,void ***,0xAC)[i],j,arg3);
}}}}
return 1;
}return 0;
}

void fn_8001B9B8(s32 arg0) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FD98;
    extern s32 lbl_8056FD9C;

    if (lbl_8056FD90 == 0) {
        lbl_8056FD94 = arg0;
        lbl_8056FD90 = 1;
        lbl_8056FD98 = 0;
        lbl_8056FD9C = 0;
    }
}

void fn_8001B9E0(void) {
    extern s32 lbl_8056FD90;
    extern s32 lbl_8056FD94;
    if (lbl_8056FD90 != 0) {
        lbl_8056FD94 = 0;
        lbl_8056FD90 = 0;
    }
}

s32 fn_8001B9FC(void);

s32 fn_8001B9FC(void) {
    extern s32 lbl_8056FD98;
    return lbl_8056FD98;
}

s32 fn_8001BA04(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    extern s32 lbl_8056FD94;

    if (arg1 == 0) {
        arg1 = 0;
    }
    return fn_8037D2CC(lbl_8056FD94, arg0, arg1);
}

s32 fn_8001BA24();

s32 fn_8001BA24(arg0)
s32 arg0;
{
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FD94;

    return fn_8037D388(lbl_8056FD94, arg0, 0);
}

s32 fn_8001BA34(void);
s32 fn_8001BA34(void);
s32 fn_8001BA34(void) {
    extern s32 lbl_8056FD94;
    return lbl_8056FD94;
}

void fn_8001BA3C(s32 arg0) {
    extern s32 lbl_8056FD94;
    lbl_8056FD94 = arg0;
}

void fn_8001BA44(void) {
    void fn_8037D40C(s32, void *, s32);
    extern s32 lbl_8056FD94;
    u8 sp8[0x28];

    if (lbl_8056FD94 != 0) {
        fn_8037D40C(lbl_8056FD94, sp8, 0);
    }
}

void fn_8001BA78(s32 arg0) {
    extern s32 lbl_8056FD9C;
    lbl_8056FD9C = arg0;
}

s32 fn_8001BA80(void) {
    extern s32 lbl_8056FD9C;
    return lbl_8056FD9C;
}

void fn_8001BA88(s32 arg0, s32 arg1, s32 arg2) {
    extern M2C_UNK lbl_8043B9D8[4];
    lbl_8043B9D8[0] = arg0;
    lbl_8043B9D8[1] = arg1;
    lbl_8043B9D8[2] = arg2;
}

s32 fn_8001BAA0(s32 arg0) {
    extern M2C_UNK lbl_8043B9D8[4];
    return lbl_8043B9D8[arg0];
}

void fn_8001BAB4(void *arg0);

void fn_8001BAB4(void *arg0) {
    
    extern s32 lbl_8056FD94;
    extern s32 lbl_8056FDA0;
    M2C_FIELD(arg0, void **, 4) = lbl_803E50C8;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    lbl_8056FDA0 = lbl_8056FD94;
}

void * fn_8001BAD4(void *arg0, s32 arg1);

void *fn_8001BAD4(void *arg0, s32 arg1) {
    void fn_8001BB1C(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8001BB1C();
    }
    return arg0;
}

M2C_UNK fn_8001BB14(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0) {
    M2C_UNK fn_8001BA04(s32, s32);

    return fn_8001BA04(arg0, 0);
}

void fn_8001BB1C(void);

void fn_8001BB1C(void) {
    M2C_UNK fn_8001BA24();
    fn_8001BA24();
}

s32 fn_8037D2CC(s32, s32, s32);

s32 fn_8001BB20(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8001D034(void *arg0);

void fn_8001D424(void *arg0);
void fn_8001D834(void *arg0);

void fn_8001DA38(void *arg0);

s32 fn_8001DA3C(void *arg0);

void fn_8001DA7C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8001DB90(void *arg0);

s32 fn_8001DBB4(void *arg0);

void fn_8001DC68(void *arg0, s32 arg1, s32 arg2);

void fn_8001DD18(void *arg0, u32 arg1, s8 arg2);

void fn_8001DE18(void *arg0, u32 arg1, s8 arg2);

s32 fn_8001EA6C(void *arg0, u32 arg1);

s32 fn_80021FC4(UnkStack80021FC4 *arg0);

s32 fn_80022054(UnkStack80021FC4 *arg0);

s32 fn_80022970(void);

s32 fn_80023BA8(void);

/* Constructor uses the offset loop form. */

/* Restoreion state. */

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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E50A0-0x803E50D8 */
void *lbl_803E50A0[10] = {
    0, 0, &fn_8001A104, &fn_8001AEB4,
    &fn_8001AF68, &fn_8001B01C, &fn_8001B110, &fn_8001B1D0,
    &fn_8001B290, 0
};
void *lbl_803E50C8[4] = {
    0, 0, &fn_8001BAD4, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD90 = 0;
s32 lbl_8056FD94 = 0;
s32 lbl_8056FD98 = 0;
s32 lbl_8056FD9C = 0;
s32 lbl_8056FDA0 = 0;

M2C_UNK lbl_8043B9D8[4] = {0};
