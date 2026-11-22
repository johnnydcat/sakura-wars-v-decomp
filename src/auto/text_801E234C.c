/* Functions from 0x801E234C to 0x801E40BC, a part of text_801E234C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_80573F08;
extern const f32 lbl_80573F0C;
extern const f32 lbl_80573F10;
extern const f32 lbl_80573F14;
extern const f32 lbl_80573F18;
extern const f32 lbl_80573F1C;
extern const f32 lbl_80573F20;
extern const f32 lbl_80573F24;
extern const f32 lbl_80573F28;
extern const f32 lbl_80573F2C;
extern const f32 lbl_80573F30;
extern const f32 lbl_80573F34;
extern const f32 lbl_80573F38;
extern const f32 lbl_80573F3C;
extern const f32 lbl_80573F40;
extern const f32 lbl_80573F44;
extern const f32 lbl_80573F48;
extern const f32 lbl_80573F4C;
extern const f32 lbl_80573F50;
extern const f32 lbl_80573F54;
extern const f32 lbl_80573F58;
extern const f32 lbl_80573F5C;
extern const f32 lbl_80573F60;
extern const f32 lbl_80573F64;
extern const f32 lbl_80573F68;
extern const f32 lbl_80573F6C;
extern const f32 lbl_80573F70;
extern const f32 lbl_80573F74;
extern const f32 lbl_80573F78;
extern const f32 lbl_80573F7C;
extern const f32 lbl_80573F80;
extern const f32 lbl_80573F84;
extern const f32 lbl_80573F88;
extern const f32 lbl_80573F8C;
extern const f32 lbl_80573F90;
extern const f32 lbl_80573F94;
extern const f32 lbl_80573F98;
extern const f32 lbl_80573F9C;
extern const f32 lbl_80573FA0;
extern const f32 lbl_80573FA4;
extern const f32 lbl_80573FA8;
extern const f32 lbl_80573FAC;
extern const f32 lbl_80573FB0;
extern const f32 lbl_80573FB4;
extern const f32 lbl_80573FB8;
extern const f32 lbl_80573FBC;
extern const f32 lbl_80573FC0;
extern const f32 lbl_80573FC4;
extern const f32 lbl_80573FC8;
extern const f32 lbl_80573FCC;
extern const f32 lbl_80573FD0;
extern const f32 lbl_80573FD4;
extern const f32 lbl_80573FD8;
extern const f32 lbl_80573FDC;
extern const f32 lbl_80573FE0;
extern const f32 lbl_80573FE4;
extern const f32 lbl_80573FE8;
extern const f32 lbl_80573FEC;
extern const f32 lbl_80573FF0;
extern const f32 lbl_80573FF4;
extern const f32 lbl_80573FF8;
extern const f32 lbl_80573FFC;
extern const f32 lbl_80574000;
extern const f32 lbl_80574004;
extern const f32 lbl_80574008;
extern const f32 lbl_8057400C;
extern const f32 lbl_80574010;
extern const f32 lbl_80574014;
extern const f32 lbl_80574018;
extern const f32 lbl_8057401C;
extern const f32 lbl_80574020;
extern const f32 lbl_80574024;
extern const f32 lbl_80574028;
extern const f32 lbl_8057402C;
extern const f32 lbl_80574030;
extern const f32 lbl_80574034;
extern const f32 lbl_80574038;
extern const f32 lbl_8057403C;
extern const f32 lbl_80574040;
extern const f32 lbl_80574044;
extern const f32 lbl_80574048;
extern const f32 lbl_8057404C;
extern const f32 lbl_80574050;
extern const f32 lbl_80574054;
extern const f32 lbl_80574058;
extern const f32 lbl_8057405C;
extern const f32 lbl_80574060;
extern const f32 lbl_80574064;
extern const f32 lbl_80574068;
extern const f32 lbl_8057406C;
extern const f32 lbl_80574070;
extern const f32 lbl_80574074;
extern const f32 lbl_80574078;
extern const f32 lbl_8057407C;
extern const f32 lbl_80574080;
extern const f32 lbl_80574084;
extern const f32 lbl_80574088;
extern const f32 lbl_8057408C;
extern const f32 lbl_80574090;
extern const f32 lbl_80574094;
extern const f32 lbl_80574098;
extern const f32 lbl_8057409C;
extern const f32 lbl_805740A0;
extern const f32 lbl_805740A4;
extern const f32 lbl_805740A8;
extern const f32 lbl_805740AC;
extern const f32 lbl_805740B0;
extern const f32 lbl_805740B4;
extern const f32 lbl_805740B8;
extern const f32 lbl_805740BC;
extern const f32 lbl_805740C0;
extern const f32 lbl_805740C4;
extern const f32 lbl_805740C8;
extern const f32 lbl_805740CC;
extern const f32 lbl_805740D0;
extern const f32 lbl_805740D4;
extern const f32 lbl_805740D8;
extern const f32 lbl_805740DC;
extern const f32 lbl_805740E0;
extern const f32 lbl_805740E4;
extern const f32 lbl_805740E8;
extern const f32 lbl_805740EC;
extern const f32 lbl_805740F0;
extern const f32 lbl_805740F4;
extern const f32 lbl_805740F8;
extern const f32 lbl_805740FC;
extern const f32 lbl_80574100;
extern const f32 lbl_80574104;
extern const f32 lbl_80574108;
extern const f32 lbl_8057410C;
extern const f32 lbl_80574110;
extern const f32 lbl_80574114;
extern const f32 lbl_80574118;
extern const f32 lbl_8057411C;
extern const f32 lbl_80574120;
extern const f32 lbl_80574124;
extern const f32 lbl_80574128;
extern const f32 lbl_8057412C;
extern const f32 lbl_80574130;
extern const f32 lbl_80574134;
extern const f32 lbl_80574138;
extern const f32 lbl_8057413C;
extern const f32 lbl_80574140;
extern const f32 lbl_80574144;
extern const f32 lbl_80574148;
extern const f32 lbl_8057414C;
extern const f32 lbl_80574150;
extern const f32 lbl_80574154;
extern const f32 lbl_80574158;
extern const f32 lbl_8057415C;
extern const f32 lbl_80574160;
extern const f32 lbl_80574164;
extern const f32 lbl_80574168;
extern const f32 lbl_8057416C;
extern const f32 lbl_80574170;
extern const f32 lbl_80574174;
extern const f32 lbl_80574178;
extern const f32 lbl_8057417C;
extern const f32 lbl_80574180;
extern const f32 lbl_80574184;
extern const f32 lbl_80574188;
extern const f32 lbl_8057418C;
extern const f32 lbl_80574190;
extern const f32 lbl_80574194;
extern const f32 lbl_80574198;
extern const f32 lbl_8057419C;
extern const f32 lbl_805741A0;
extern const f32 lbl_805741A4;
extern const f32 lbl_805741A8;
extern const f32 lbl_805741AC;
extern const f32 lbl_805741B0;
extern const f32 lbl_805741B4;
extern const f32 lbl_805741B8;
extern const f32 lbl_805741BC;
extern const f32 lbl_805741C0;
extern const f32 lbl_805741C4;
extern const f32 lbl_805741C8;
extern const f32 lbl_805741CC;
extern const f32 lbl_805741D0;
extern const f32 lbl_80573F24;
extern const f32 lbl_80573F34;
extern const f32 lbl_80573F54;
extern const f32 lbl_80573F6C;
extern const f32 lbl_8057411C;
extern const f32 lbl_80574124;
extern const f32 lbl_8057412C;
extern const f32 lbl_805741A4;
extern const f32 lbl_805741D8;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;

#pragma cplusplus on

struct VDel {
    u8 pad[0x10];
    virtual ~VDel();
};

#pragma cplusplus off

extern void fn_800074F8();
void *fn_801E241C(void *arg0, s32 arg1);
void fn_801E2520(void *arg0);
void fn_801E2960(void *arg0);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80408820[14] = {
    0, 0, &fn_801E241C, &fn_803ABC60,
    &fn_803ABC64, &fn_801E2520, &fn_803ABC6C, &fn_801E2960,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80408820 size 0x38 */

void *fn_801E234C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408820;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D434D41;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 6;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_80573F08;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
    return arg0;
}

void fn_801E2A64(void *);
void fn_801E2B7C(void *);
void fn_801E2CC8(void *);
void fn_801E2D8C(void *, s32);
s32 fn_801E6190(void *);
void fn_801E68A0(s32, M2C_UNK *);
s32 fn_801E6AE8(void *);
s32 fn_801E9508(void *);

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_801E241C(void *arg0, s32 arg1) {

VDel *p;
if(arg0) {
M2C_FIELD(arg0,void**,0x10)=lbl_80408820;
fn_80010E90(M2C_FIELD(arg0,void**,0x48),0);
fn_80010E90(M2C_FIELD(arg0,void**,0x4C),0);
p=M2C_FIELD(arg0,VDel**,64); if(p) { delete p; M2C_FIELD(arg0,void**,64)=NULL; }
p=M2C_FIELD(arg0,VDel**,68); if(p) { delete p; M2C_FIELD(arg0,void**,68)=NULL; }
p=M2C_FIELD(arg0,VDel**,56); if(p) { delete p; M2C_FIELD(arg0,void**,56)=NULL; }
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

#pragma cplusplus off
const Block6648 lbl_803C5C50 = {
    0x42A00000, 0, 0xC1A00000, 0
};  /* 0x803C5C50 size 0x10 */
const Block6648 lbl_803C5C60 = {
    0xC2A40000, 0, 0xC1700000, 0
};  /* 0x803C5C60 size 0x10 */

void fn_801E2520(void *arg0) {
    void *fn_8000D760(s32);
    void *fn_8000FBB0(s32);
    char *fn_80010E2C(s32, s32);
    M2C_UNK fn_800179FC(void *, void *, ...);
    void *fn_800B0CB4(void *, s32, s32);
    void fn_800B0EC8(void *);
    void fn_800B15F8(void *, void *);
    void fn_800B167C(void *, void *);
    f32 fn_80377728(void *, s32);
    void *fn_8037E314(void *, char *, s32);

    M2C_UNK pos[4];
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x70)) {
    default:
        M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
        break;
    case 0: {
        u32 flags;
        s32 v;
        p = fn_8000D760(0x148);
        if (p != NULL) {
            v = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x28);
            p = fn_800B0CB4(p, M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24), v);
        }
        M2C_FIELD(arg0, void **, 0x38) = p;
        M2C_FIELD(arg0, char **, 0x48) = fn_80010E2C(0x108, 0);
        M2C_FIELD(arg0, char **, 0x4C) = fn_80010E2C(0x108, 0);
        if (M2C_FIELD(arg0, char **, 0x48) == NULL || M2C_FIELD(arg0, char **, 0x4C) == NULL) {
            fn_800179FC(arg0, (void *)"[AMV] AMCamera Error (_PHASE_INIT)");
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
            return;
        }
        p = fn_8000D760(0x2C);
        if (p != NULL) {
            p = fn_8037E314(p, M2C_FIELD(arg0, char **, 0x48), 3);
        }
        M2C_FIELD(arg0, void **, 0x40) = p;
        p = fn_8000D760(0x2C);
        if (p != NULL) {
            p = fn_8037E314(p, M2C_FIELD(arg0, char **, 0x4C), 3);
        }
        M2C_FIELD(arg0, void **, 0x44) = p;
        if (M2C_FIELD(arg0, void **, 0x38) == NULL || M2C_FIELD(arg0, void **, 0x40) == NULL || M2C_FIELD(arg0, void **, 0x44) == NULL) {
            fn_800179FC(arg0, (void *)"[AMV] AMCamera Error (_PHASE_INIT)");
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
            return;
        }
        flags = M2C_FIELD(arg0, u32 *, 0x4);
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
        M2C_FIELD(arg0, u32 *, 0x4) = flags | 0x20000000;
        break;
    }
    case 1:
        if (fn_801E6190(M2C_FIELD(arg0, void **, 0x34)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 2;
            fn_801E2A64(arg0);
        }
        break;
    case 2: {
        s32 t, u;
        if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
            p = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(p, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(p, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(p, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x58);
            M2C_FIELD(p, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x5C);
            p = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(p, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(p, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(p, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(p, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x6C);
        } else if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
            fn_801E2CC8(arg0);
            M2C_FIELD(arg0, f32 *, 0x80) += lbl_80573F0C;
        } else {
            M2C_FIELD(arg0, s32 *, 0x7C) = fn_801E9508(M2C_FIELD(arg0, void **, 0x34));
            fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), pos);
            if (fn_801E6AE8(M2C_FIELD(arg0, void **, 0x34)) & 1) {
                Block6648 a = lbl_803C5C50;
                if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
                    if (fn_80377728(pos, (s32)&a) > lbl_80573F10) {
                        M2C_FIELD(arg0, s32 *, 0x90) = 0;
                    }
                } else if (fn_80377728(pos, (s32)&a) < lbl_80573F14) {
                    M2C_FIELD(arg0, s32 *, 0x90) = 1;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
            }
            if (fn_801E6AE8(M2C_FIELD(arg0, void **, 0x34)) & 2) {
                Block6648 b = lbl_803C5C60;
                if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                    if (fn_80377728(pos, (s32)&b) > lbl_80573F18) {
                        M2C_FIELD(arg0, s32 *, 0x94) = 0;
                    }
                } else if (fn_80377728(pos, (s32)&b) < lbl_80573F1C) {
                    M2C_FIELD(arg0, s32 *, 0x94) = 1;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x94) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
                fn_801E2D8C(arg0, M2C_FIELD(arg0, s32 *, 0x7C));
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x3EA;
                fn_801E2D8C(arg0, 0x3EA);
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x3EB;
                fn_801E2D8C(arg0, 0x3EB);
                M2C_FIELD(arg0, s32 *, 0x7C) = 0;
            } else {
                fn_801E2B7C(arg0);
            }
        }
        fn_800B15F8(M2C_FIELD(arg0, void **, 0x38), (void *)((s32)arg0 + 0x50));
        fn_800B167C(M2C_FIELD(arg0, void **, 0x38), (void *)((s32)arg0 + 0x60));
        fn_800B0EC8(M2C_FIELD(arg0, void **, 0x38));
        t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14);
        M2C_FIELD(fn_8000FBB0(0), s32 *, 0x24) = t;
        u = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18);
        M2C_FIELD(fn_8000FBB0(0), s32 *, 0x28) = u;
        break;
    }
    }
}

void fn_801E2960(void *arg0) {
    M2C_UNK fn_800B1034(void *);
    void *temp;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        temp = M2C_FIELD(arg0, void **, 0x38);
        if (temp != NULL) {
            fn_800B1034(temp);
        }
    }
}

void fn_801E2980(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
}

void fn_801E2990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
}

void fn_801E2998(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x50, arg0);
}

void fn_801E29A8(void *arg0, s32 arg1, s32 arg2) {
    void fn_801E2B7C(void *);
    M2C_UNK fn_803A1010();

    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
    fn_801E2B7C(arg0);
    fn_803A1010(arg1, (s32) arg0 + 0x50);
}

void fn_801E29F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A1010(s32, s32, s32);
    fn_803A1010(arg1, arg0 + 0x60, arg0);
}

s32 fn_801E2A00(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x9C);
}

void fn_801E2A08(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803A1010();

    fn_803A1010((s32) arg0 + 0x50, arg1);
    fn_803A1010((s32) arg0 + 0x60, arg2);
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
}

void fn_801E2A58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}

void fn_801E2A64(void *arg0){
void fn_800B15F8(void *,void *);
void fn_800B167C(void *,void *);
void fn_800B0EC8(void *);
f32 fn_80381588(s32);

void fn_801E2B7C(void *);
void *p;
if(M2C_FIELD(arg0,s32*,0x78)==1){M2C_FIELD(arg0,s32*,0x9C)=-1;fn_801E2B7C(arg0);}
fn_800B15F8(M2C_FIELD(arg0,void**,0x38),(void*)((s32)arg0+0x50));
p=M2C_FIELD(arg0,void**,0x38);
M2C_FIELD(p,f32*,48)=M2C_FIELD(arg0,f32*,80);
M2C_FIELD(p,f32*,52)=M2C_FIELD(arg0,f32*,84);
M2C_FIELD(p,f32*,56)=M2C_FIELD(arg0,f32*,88);
M2C_FIELD(p,f32*,60)=M2C_FIELD(arg0,f32*,92);
fn_800B167C(M2C_FIELD(arg0,void**,0x38),(void*)((s32)arg0+0x60));
p=M2C_FIELD(arg0,void**,0x38);
M2C_FIELD(p,f32*,112)=M2C_FIELD(arg0,f32*,96);
M2C_FIELD(p,f32*,116)=M2C_FIELD(arg0,f32*,100);
M2C_FIELD(p,f32*,120)=M2C_FIELD(arg0,f32*,104);
M2C_FIELD(p,f32*,124)=M2C_FIELD(arg0,f32*,108);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,104)=lbl_80573F0C/fn_80381588(1);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,168)=lbl_80573F0C/fn_80381588(1);
fn_800B0EC8(M2C_FIELD(arg0,void**,0x38));
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,104)=lbl_80573F0C/fn_80381588(10);
p=M2C_FIELD(arg0,void**,0x38);M2C_FIELD(p,f32*,168)=lbl_80573F0C/fn_80381588(10);
fn_801E2A58(arg0);
}

void fn_801E2B7C(void *arg0) {
    void fn_801E3710(void *, M2C_UNK *);
    void fn_801E3944(void *, M2C_UNK *);
    void fn_801E3BB4(void *, M2C_UNK *);
    void fn_801E3CD0(void *, M2C_UNK *);
    void fn_801E3F30(void *, M2C_UNK *);
    M2C_UNK fn_801E3FBC(void *, M2C_UNK *);
    void fn_801E68A0(s32, M2C_UNK *);
    void fn_801E7A54(s32);
    
    M2C_UNK sp8;
    s32 temp_r0;
    void *temp_r3;
    void *temp_r3_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) != -1) {
        fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), &sp8);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
        switch (temp_r0) {                          /* irregular */
        case 0:
            fn_801E3710(arg0, &sp8);
            break;
        case 1:
            fn_801E3944(arg0, &sp8);
            break;
        case 2:
            fn_801E3BB4(arg0, &sp8);
            break;
        case 3:
            fn_801E3CD0(arg0, &sp8);
            break;
        case 4:
            fn_801E3F30(arg0, &sp8);
            break;
        case 5:
            fn_801E3FBC(arg0, &sp8);
            break;
        }
        if (M2C_FIELD(arg0, f32 *, 0x54) < lbl_80573F54) {
            M2C_FIELD(arg0, f32 *, 0x54) = (f32) lbl_80573F54;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(temp_r3, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
            M2C_FIELD(temp_r3, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(temp_r3, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x58);
            M2C_FIELD(temp_r3, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x5C);
            temp_r3_2 = M2C_FIELD(arg0, void **, 0x38);
            M2C_FIELD(temp_r3_2, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x60);
            M2C_FIELD(temp_r3_2, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
            M2C_FIELD(temp_r3_2, f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(temp_r3_2, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
            fn_801E7A54(M2C_FIELD(arg0, s32 *, 0x34));
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        }
    }
}

void fn_801E2CC8(void *arg0) {
    typedef struct {
        u8 pad0[0x34];
        void *unk34;
        u8 pad38[8];
        void *unk40;
        void *unk44;
        u8 pad48[8];
        f32 unk50;
        f32 unk54;
        f32 unk58;
        u8 pad5C[4];
        f32 unk60;
        f32 unk64;
        f32 unk68;
        u8 pad6C[8];
        s32 unk74;
        s32 unk78;
        u8 pad7C[4];
        f32 unk80;
        f32 unk84;
    } Self;
    M2C_UNK fn_8037EB04(void *, void *, void *, void *, f32);
    void fn_801E80CC(void *);

    Self *self = arg0;

    if (self->unk74 == -1 || self->unk74 == 6) {
        return;
    }
    fn_8037EB04(self->unk40, &self->unk50, &self->unk54, &self->unk58, self->unk80);
    fn_8037EB04(self->unk44, &self->unk60, &self->unk64, &self->unk68, self->unk80);
    if (self->unk80 > self->unk84 - lbl_80573F70) {
        fn_801E80CC(self->unk34);
        if (self->unk80 > self->unk84 - lbl_80573F0C) {
            self->unk78 = 1;
        }
    }
    if (self->unk54 < lbl_80573F54) {
        self->unk54 = (f32) lbl_80573F54;
    }
}

void fn_801E2D8C(void *arg0, s32 arg1) {
    void fn_801E68A0(s32, M2C_UNK *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    M2C_UNK fn_803A12B0(void *, void *, f32);
    
    f32 pos[4];
    f32 delta[4];
    void *p;

#define SET(a, b, c, d, e, f) \
    M2C_FIELD(arg0, f32 *, 0x50) = a; M2C_FIELD(arg0, f32 *, 0x54) = b; \
    M2C_FIELD(arg0, f32 *, 0x58) = c; M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C; \
    M2C_FIELD(arg0, f32 *, 0x60) = d; M2C_FIELD(arg0, f32 *, 0x64) = e; \
    M2C_FIELD(arg0, f32 *, 0x68) = f; M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C; \
    break;

    switch (arg1) {
    case 0x65: SET(lbl_80573F74, lbl_80573F78, lbl_80573F5C, lbl_80573F38, lbl_80573F4C, lbl_80573F7C)
    case 0x66: SET(lbl_80573F80, lbl_80573F78, lbl_80573F84, lbl_80573F88, lbl_80573F4C, lbl_80573F8C)
    case 0x67: SET(lbl_80573F90, lbl_80573F78, lbl_80573F94, lbl_80573F98, lbl_80573F4C, lbl_80573F9C)
    case 0x68: SET(lbl_80573FA0, lbl_80573F78, lbl_80573FA4, lbl_80573F24, lbl_80573F4C, lbl_80573FA8)
    case 0x69: SET(lbl_80573FAC, lbl_80573F78, lbl_80573FB0, lbl_80573FB4, lbl_80573F4C, lbl_80573FB8)
    case 0xC9: SET(lbl_80573F10, lbl_80573F78, lbl_80573FBC, lbl_80573FC0, lbl_80573F4C, lbl_80573FC4)
    case 0xCA: SET(lbl_80573FC8, lbl_80573F78, lbl_80573FCC, lbl_80573FD0, lbl_80573F4C, lbl_80573FD4)
    case 0xCB: SET(lbl_80573F6C, lbl_80573FD8, lbl_80573FDC, lbl_80573FE0, lbl_80573F50, lbl_80573FE4)
    case 0xCC: SET(lbl_80573FE8, lbl_80573F78, lbl_80573FEC, lbl_80573FF0, lbl_80573F4C, lbl_80573FF4)
    case 0xCD: SET(lbl_80573FF8, lbl_80573FFC, lbl_80574000, lbl_80574004, lbl_80573F4C, lbl_80574008)
    case 0x12D: SET(lbl_8057400C, lbl_80573F78, lbl_80574010, lbl_80574014, lbl_80573F4C, lbl_80573F40)
    case 0x12E: SET(lbl_80574018, lbl_80573F78, lbl_80573F08, lbl_8057401C, lbl_80573F4C, lbl_80574020)
    case 0x12F: SET(lbl_80574024, lbl_80573F78, lbl_80574028, lbl_8057402C, lbl_80573F4C, lbl_80574030)
    case 0x130: SET(lbl_80574034, lbl_80573F78, lbl_80574038, lbl_80573F1C, lbl_80573F4C, lbl_8057403C)
    case 0x191: SET(lbl_80574040, lbl_80573F58, lbl_80574044, lbl_80574048, lbl_80573F50, lbl_80573F10)
    case 0x192: SET(lbl_8057404C, lbl_80573FFC, lbl_80574050, lbl_80574054, lbl_80573F44, lbl_80574058)
    case 0x193: SET(lbl_8057405C, lbl_80573F78, lbl_80574060, lbl_80574064, lbl_80573F4C, lbl_80573F80)
    case 0x194: SET(lbl_80574068, lbl_80573F78, lbl_8057406C, lbl_80573F80, lbl_80573F4C, lbl_80574070)
    case 0x195: SET(lbl_80574074, lbl_80573F78, lbl_80574078, lbl_8057407C, lbl_80573F4C, lbl_80574080)
    case 0x1F6: SET(lbl_80573F90, lbl_80574084, lbl_80574088, lbl_8057408C, lbl_80574084, lbl_80573F48)
    case 0x1F7: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    case 0x1F8: SET(lbl_805740A0, lbl_80573F6C, lbl_80573F30, lbl_805740A4, lbl_80573F6C, lbl_805740A8)
    case 0x1F9: SET(lbl_80574010, lbl_80573F6C, lbl_80573F30, lbl_805740AC, lbl_80573F6C, lbl_805740B0)
    case 0x1FA: SET(lbl_80573F08, lbl_80573F78, lbl_805740A0, lbl_80573F08, lbl_80573F78, lbl_805740B4)
    case 0x259: SET(lbl_80573F14, lbl_80573F78, lbl_805740B8, lbl_805740BC, lbl_80573F4C, lbl_805740C0)
    case 0x25A: SET(lbl_805740C4, lbl_80573F78, lbl_805740C8, lbl_805740CC, lbl_80573F4C, lbl_80573FD8)
    case 0x25B: SET(lbl_805740D0, lbl_80573F78, lbl_805740D4, lbl_805740D8, lbl_80573F4C, lbl_805740DC)
    case 0x25C: SET(lbl_805740E0, lbl_80573F58, lbl_805740E4, lbl_805740E8, lbl_80573F44, lbl_805740EC)
    case 0x25D: SET(lbl_805740F0, lbl_80573F6C, lbl_805740F4, lbl_805740F8, lbl_80573F50, lbl_805740FC)
    case 0x3EA: SET(lbl_80573F90, lbl_80573F6C, lbl_80574088, lbl_8057408C, lbl_80574100, lbl_80573F48)
    case 0x3EB: SET(lbl_80574090, lbl_80573FFC, lbl_80574094, lbl_80574098, lbl_80573FFC, lbl_8057409C)
    default:
        return;
    }
#undef SET
    fn_801E68A0(M2C_FIELD(arg0, s32 *, 0x34), (M2C_UNK *)pos);
    fn_803A1240(delta, pos, (u8 *)arg0 + 0x60);
    fn_803A12B0(delta, delta, lbl_80574104);
    fn_803A11D0((u8 *)arg0 + 0x50, (u8 *)arg0 + 0x50, delta);
    fn_803A11D0((u8 *)arg0 + 0x60, (u8 *)arg0 + 0x60, delta);
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(p, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(p, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x58);
    M2C_FIELD(p, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x5C);
    p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(p, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(p, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(p, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(p, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
}
void fn_801E3710(void *arg0, M2C_UNK *arg1);
void fn_801E3710(void *arg0, M2C_UNK *arg1) {

 f32 x,z,d;
 s32 state=M2C_FIELD(arg0,s32*,0x9C);
 if(state==0) goto state0;
 if(state==1) goto state1;
 goto base;
state0:
 M2C_FIELD(arg0,s32*,0x9C)=0;
base:
 M2C_FIELD(arg0,f32*,0x50)=lbl_80573F24; M2C_FIELD(arg0,f32*,0x54)=lbl_80573F28; M2C_FIELD(arg0,f32*,0x58)=lbl_80573F60; M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C; M2C_FIELD(arg0,f32*,0x60)=lbl_80573F78; M2C_FIELD(arg0,f32*,0x64)=lbl_80573F3C; M2C_FIELD(arg0,f32*,0x68)=lbl_80573F6C; M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
 if(x>lbl_80573F14 && M2C_FIELD(arg1,f32*,8)>lbl_80574108) {
 if(x>lbl_80573F68)x=lbl_80573F68;
 d=x-lbl_80573F14;
 M2C_FIELD(arg0,f32*,0x50)+=lbl_8057410C*d; M2C_FIELD(arg0,f32*,0x58)+=lbl_80574110*d; M2C_FIELD(arg0,f32*,0x60)+=lbl_8057410C*d; return;
 }
 z=M2C_FIELD(arg1,f32*,8);
 if(z>lbl_80573F40) {
 if(z>lbl_80574114)z=lbl_80574114;
 d=z-lbl_80573F40;
 M2C_FIELD(arg0,f32*,0x58)+=lbl_80574118*d; M2C_FIELD(arg0,f32*,0x60)-=lbl_805740EC*d; M2C_FIELD(arg0,f32*,0x68)+=lbl_8057411C*d; return;
 }
 if(z<lbl_80574108) {
 if(z<lbl_80574120)z=lbl_80574120;
 d=lbl_80573FF8+z;
 M2C_FIELD(arg0,f32*,0x50)+=lbl_8057411C*d; M2C_FIELD(arg0,f32*,0x58)+=lbl_80574124*d; M2C_FIELD(arg0,f32*,0x60)+=lbl_80574128*d; M2C_FIELD(arg0,f32*,0x68)+=lbl_8057412C*d; return;
 }
 if(!(M2C_FIELD(arg1,f32*,0)<lbl_80574130))return;
 M2C_FIELD(arg0,s32*,0x8C)=1;
state1:
 M2C_FIELD(arg0,s32*,0x9C)=1;
 M2C_FIELD(arg0,f32*,0x50)=lbl_80574134; M2C_FIELD(arg0,f32*,0x54)=lbl_80574138; M2C_FIELD(arg0,f32*,0x58)=lbl_8057413C; M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C; M2C_FIELD(arg0,f32*,0x60)=lbl_80574098; M2C_FIELD(arg0,f32*,0x64)=lbl_80574138; M2C_FIELD(arg0,f32*,0x68)=lbl_80574140; M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
 if(x<lbl_80574144)x=lbl_80574144;
 d=lbl_805740F4+x;
 M2C_FIELD(arg0,f32*,0x50)+=d; M2C_FIELD(arg0,f32*,0x60)+=d;
 if(M2C_FIELD(arg1,f32*,0)>lbl_80574148) { M2C_FIELD(arg0,s32*,0x8C)=1; goto state0; }
}

void fn_801E3944(void *arg0, M2C_UNK *arg1);
void fn_801E3944(void *arg0, M2C_UNK *arg1) {

    f32 x,d;
    s32 temp_r0;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r0 = M2C_FIELD(arg0,s32*,0x9C);
    if (temp_r0 == 1) {
        goto block_12;
    }
    if (temp_r0 == 2) {
        goto block_16;
    }
block_2:
    M2C_FIELD(arg0,s32*,0x9C) = 0;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_8057414C;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_80573F40;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_80574150;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574154;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_80573F40;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80574158;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x0);
    if (!(x > lbl_80573F24)) {
        goto block_4;
    }
    M2C_FIELD(arg0,f32*,0x50) = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + M2C_FIELD(arg0,f32*,0x50));
    M2C_FIELD(arg0,f32*,0x60) = (f32) ((lbl_8057415C * (x-lbl_80573F24)) + M2C_FIELD(arg0,f32*,0x60));
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) - lbl_80574160 * (x-lbl_80573F24));
    M2C_FIELD(arg0,f32*,0x68) = (f32) (M2C_FIELD(arg0,f32*,0x68) - lbl_80574160 * (x-lbl_80573F24));
    return;
block_4:
    if (!(x < lbl_80573F30)) {
        goto block_6;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_12;
block_6:
    x = M2C_FIELD(arg1,f32*,0x8);
    if (!(x < lbl_80573F30)) {
        goto block_8;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_16;
block_8:
    if (!(x > lbl_805740F4)) {
        goto block_22;
    }
    if (!(x > lbl_80574164)) {
        goto block_11;
    }
    x = lbl_80574164;
block_11:
    d = x - lbl_805740F4;
    M2C_FIELD(arg0,f32*,0x50) = M2C_FIELD(arg0,f32*,0x50) - (lbl_8057415C * d);
    M2C_FIELD(arg0,f32*,0x60) = M2C_FIELD(arg0,f32*,0x60) - (lbl_80574124 * d);
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) + d);
    M2C_FIELD(arg0,f32*,0x68) = (f32) ((lbl_8057410C * d) + M2C_FIELD(arg0,f32*,0x68));
    return;
block_12:
    M2C_FIELD(arg0,s32*,0x9C) = 1;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_80574168;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_80573FFC;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_8057416C;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574170;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_80573FFC;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80573F08;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x0);
    if (!(x < lbl_80574174)) {
        goto block_14;
    }
    x = lbl_80574174;
block_14:
    d = lbl_80573F64 + x;
    M2C_FIELD(arg0,f32*,0x50) = (f32) (M2C_FIELD(arg0,f32*,0x50) + d);
    M2C_FIELD(arg0,f32*,0x60) = (f32) ((lbl_80574178 * d) + M2C_FIELD(arg0,f32*,0x60));
    if (!(M2C_FIELD(arg1,f32*,0x0) > lbl_80574130)) {
        goto block_22;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_2;
block_16:
    M2C_FIELD(arg0,s32*,0x9C) = 2;
    M2C_FIELD(arg0,f32*,0x50) = (f32) lbl_80573F60;
    M2C_FIELD(arg0,f32*,0x54) = (f32) lbl_8057417C;
    M2C_FIELD(arg0,f32*,0x58) = (f32) lbl_80574180;
    M2C_FIELD(arg0,f32*,0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0,f32*,0x60) = (f32) lbl_80574184;
    M2C_FIELD(arg0,f32*,0x64) = (f32) lbl_8057417C;
    M2C_FIELD(arg0,f32*,0x68) = (f32) lbl_80574188;
    M2C_FIELD(arg0,f32*,0x6C) = (f32) lbl_80573F0C;
    x = M2C_FIELD(arg1,f32*,0x8);
    if (!(x < lbl_8057418C)) {
        goto block_18;
    }
    x = lbl_8057418C;
block_18:
    d = lbl_80573F64 + x;
    M2C_FIELD(arg0,f32*,0x50) = M2C_FIELD(arg0,f32*,0x50) - (lbl_80574160 * d);
    M2C_FIELD(arg0,f32*,0x54) = M2C_FIELD(arg0,f32*,0x54) - (lbl_80574190 * d);
    M2C_FIELD(arg0,f32*,0x58) = (f32) (M2C_FIELD(arg0,f32*,0x58) + d);
    M2C_FIELD(arg0,f32*,0x68) = (f32) (M2C_FIELD(arg0,f32*,0x68) + d);
    if (!(M2C_FIELD(arg1,f32*,0x8) > lbl_80574130)) {
        goto block_22;
    }
    M2C_FIELD(arg0,s32*,0x8C) = 1;
    goto block_2;
block_22:
    return;
}

void fn_801E3BB4(void *arg0, s32 *arg1);
void fn_801E3BB4(void *arg0, s32 *arg1) {

 f32 z, x;
 if (M2C_FIELD(arg0,s32*,0x9C)==1) goto state1;
state0:
 M2C_FIELD(arg0,s32*,0x9C)=0;
 if (M2C_FIELD(arg1,f32*,0)<lbl_80574194) {
 M2C_FIELD(arg0,s32*,0x8C)=1; goto state1;
 }
M2C_FIELD(arg0,f32*,0x50)=lbl_80574198;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573F58;
M2C_FIELD(arg0,f32*,0x58)=lbl_805740F4;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C;
M2C_FIELD(arg0,f32*,0x60)=lbl_80573F08;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573FFC;
M2C_FIELD(arg0,f32*,0x68)=lbl_805740A0;
M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 z=M2C_FIELD(arg1,f32*,8);
 if(z<lbl_8057418C) z=lbl_8057418C;
 M2C_FIELD(arg0,f32*,0x58)+=lbl_80574118*z;
 M2C_FIELD(arg0,f32*,0x68)+=lbl_80574118*z;
 return;
state1:
 M2C_FIELD(arg0,s32*,0x9C)=1;
 if(M2C_FIELD(arg1,f32*,0)>lbl_80573F08) {
 M2C_FIELD(arg0,s32*,0x8C)=1; goto state0;
 }
M2C_FIELD(arg0,f32*,0x50)=lbl_80573F40;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573F6C;
M2C_FIELD(arg0,f32*,0x58)=lbl_80573F20;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573F0C;
M2C_FIELD(arg0,f32*,0x60)=lbl_80574148;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573F6C;
M2C_FIELD(arg0,f32*,0x68)=lbl_8057419C;
M2C_FIELD(arg0,f32*,0x6C)=lbl_80573F0C;
 x=M2C_FIELD(arg1,f32*,0);
x=lbl_80573F54+x;
 M2C_FIELD(arg0,f32*,0x50)=lbl_805741A0*x+lbl_80573F40;
 M2C_FIELD(arg0,f32*,0x60)=lbl_805741A0*x+lbl_80574148;
}

void fn_801E3CD0(void *arg0, M2C_UNK *arg1);
void fn_801E3CD0(void *arg0, M2C_UNK *arg1) {

    f32 zero, base, z, y;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f1_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f1;
    f32 temp_f4;
    register f32 var_f2;
    f32 var_f3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) == 1) {
        goto block_18;
    }
block_1:
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    if (!(M2C_FIELD(arg1, f32 *, 0x8) < lbl_805741A4)) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    goto block_18;
block_3:
    zero=lbl_80573F0C;
    base=lbl_80573F50;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) lbl_80574154;
    y=lbl_80573FF8;
    z=lbl_80574010;
    M2C_FIELD(arg0, f32 *, 0x54) = y;
    M2C_FIELD(arg0, f32 *, 0x58) = z;
    M2C_FIELD(arg0, f32 *, 0x5C) = zero;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x64) = base;
    M2C_FIELD(arg0, f32 *, 0x68) = base;
    M2C_FIELD(arg0, f32 *, 0x6C) = zero;
    var_f2 = M2C_FIELD(arg1, f32 *, 0x8);
    if (!(var_f2 < lbl_80573F48)) {
        goto block_5;
    }
    temp_f2 = lbl_80573F14 + var_f2;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_8057415C * temp_f2) + z);
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_8057411C * temp_f2) + base);
    goto block_9;
block_5:
    if (!(var_f2 > lbl_80573F6C)) {
        goto block_9;
    }
    if (!(var_f2 > lbl_805741A8)) {
        goto block_8;
    }
    var_f2 = lbl_805741A8;
block_8:
    temp_f4 = var_f2 - lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_80574124 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x58));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_80574118 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x68));
block_9:
    var_f3 = M2C_FIELD(arg1, f32 *, 0x0);
    if (!(var_f3 > lbl_805740F4)) {
        goto block_14;
    }
    if (!(M2C_FIELD(arg1, f32 *, 0x8) > lbl_80574148)) {
        goto block_14;
    }
    if (!(var_f3 > lbl_805741AC)) {
        goto block_13;
    }
    var_f3 = lbl_805741AC;
block_13:
    temp_f3 = var_f3 - lbl_805740F4;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) (M2C_FIELD(arg0, f32 *, 0x50) + temp_f3);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((lbl_805741B0 * temp_f3) + M2C_FIELD(arg0, f32 *, 0x60));
    return;
block_14:
    var_f1 = M2C_FIELD(arg1, f32 *, 0x0);
    if (!(var_f1 < lbl_80573FF4)) {
        goto block_24;
    }
    if (!(var_f1 < lbl_805741B4)) {
        goto block_17;
    }
    var_f1 = lbl_805741B4;
block_17:
    temp_f7 = lbl_80573F70 + var_f1;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((lbl_805741B0 * temp_f7) + M2C_FIELD(arg0, f32 *, 0x50));
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) -((lbl_805741B8 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x54));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) ((lbl_805741B0 * temp_f7) + M2C_FIELD(arg0, f32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) -((lbl_805741B8 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x64));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) -((lbl_80574190 * temp_f7) - M2C_FIELD(arg0, f32 *, 0x68));
    return;
block_18:
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    if (!(M2C_FIELD(arg1, f32 *, 0x8) > lbl_80573F2C)) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    goto block_1;
block_20:
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) lbl_805741BC;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) lbl_80573F58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) lbl_805741C0;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) lbl_805741C4;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) lbl_80573F54;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) lbl_805741C8;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) lbl_80573F0C;
    var_f1_2 = M2C_FIELD(arg1, f32 *, 0x8);
    if (!(var_f1_2 < lbl_805741CC)) {
        goto block_22;
    }
    var_f1_2 = lbl_805741CC;
block_22:
    temp_f6 = lbl_80574198 + var_f1_2;
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((lbl_80574110 * temp_f6) + M2C_FIELD(arg0, f32 *, 0x50));
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((lbl_805740EC * temp_f6) + M2C_FIELD(arg0, f32 *, 0x58));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) -((lbl_80574110 * temp_f6) - M2C_FIELD(arg0, f32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) ((lbl_8057412C * temp_f6) + M2C_FIELD(arg0, f32 *, 0x68));
    return;
block_24:
    return;
}

void fn_801E3F30(void *arg0, M2C_UNK *arg1);
void fn_801E3F30(void *arg0, M2C_UNK *arg1) {
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_8057412C * M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80574124 * M2C_FIELD(arg1, f32 *, 8) + lbl_80573F24;
    if (M2C_FIELD(arg0, f32 *, 0x58) > lbl_80573F34) {
        M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573F34;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58) < lbl_805741A4) {
        M2C_FIELD(arg0, f32 *, 0x58) = lbl_805741A4;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_8057411C * M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573F6C;
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg1, f32 *, 8);
    if (M2C_FIELD(arg0, f32 *, 0x68) > M2C_FIELD(arg0, f32 *, 0x58)) {
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x58) - lbl_80573F54;
    }
}

M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1);
M2C_UNK fn_801E3FBC(void *arg0, M2C_UNK *arg1) {

    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f1;
    f32 var_f5;

    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80574114;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573F14;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573F60;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573F0C;
    M2C_FIELD(arg0, f32 *, 0x60) = lbl_805741A8;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573FF8;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805741D0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_80573F0C;
    var_f1 = M2C_FIELD(arg1, f32 *, 0);
    var_f5 = M2C_FIELD(arg1, f32 *, 8);
    if (var_f1 < lbl_805741A8) {
        if (var_f1 < lbl_80574148) {
            var_f1 = lbl_80574148;
        }
        temp_f3 = var_f1 - lbl_805741A8;
        M2C_FIELD(arg0, f32 *, 0x50) = (lbl_8057410C * temp_f3) + M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x60) = (lbl_8057410C * temp_f3) + M2C_FIELD(arg0, f32 *, 0x60);
    }
    if (var_f5 > lbl_80573F1C) {
        temp_f4 = var_f5 - lbl_80573F1C;
        M2C_FIELD(arg0, f32 *, 0x58) = (lbl_80574124 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x68) = (lbl_80574118 * temp_f4) + M2C_FIELD(arg0, f32 *, 0x68);
    }
    if (var_f5 < lbl_80574194) {
        if (var_f5 < lbl_80574148) {
            var_f5 = lbl_80574148;
        }
        temp_f4_2 = lbl_80573F54 + var_f5;
        M2C_FIELD(arg0, f32 *, 0x58) = (lbl_80574124 * temp_f4_2) + M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(arg0, f32 *, 0x68) = (lbl_80574118 * temp_f4_2) + M2C_FIELD(arg0, f32 *, 0x68);
    }
}

void *fn_8000D760(s32);
M2C_UNK fn_800179FC(void *, void *, ...);

void fn_801E7A54(s32);

void fn_801E80CC(void *arg0);

const f32 lbl_80573F08 = 0.0f;  /* 0x80573F08 */
const f32 lbl_80573F0C = 1.0f;  /* 0x80573F0C */
const f32 lbl_80573F10 = 40.0f;  /* 0x80573F10 */
const f32 lbl_80573F14 = 30.0f;  /* 0x80573F14 */
const f32 lbl_80573F18 = 45.0f;  /* 0x80573F18 */
const f32 lbl_80573F1C = 35.0f;  /* 0x80573F1C */
const f32 lbl_80573F20 = 58.0f;  /* 0x80573F20 */
const f32 lbl_80573F24 = 70.0f;  /* 0x80573F24 */
const f32 lbl_80573F28 = 23.0f;  /* 0x80573F28 */
const f32 lbl_80573F2C = -70.0f;  /* 0x80573F2C */
const f32 lbl_80573F30 = -80.0f;  /* 0x80573F30 */
const f32 lbl_80573F34 = 130.0f;  /* 0x80573F34 */
const f32 lbl_80573F38 = -19.0f;  /* 0x80573F38 */
const f32 lbl_80573F3C = 22.0f;  /* 0x80573F3C */
const f32 lbl_80573F40 = 28.0f;  /* 0x80573F40 */
const f32 lbl_80573F44 = 13.0f;  /* 0x80573F44 */
const f32 lbl_80573F48 = -30.0f;  /* 0x80573F48 */
const f32 lbl_80573F4C = 14.0f;  /* 0x80573F4C */
const f32 lbl_80573F50 = 15.0f;  /* 0x80573F50 */
const f32 lbl_80573F54 = 10.0f;  /* 0x80573F54 */
const f32 lbl_80573F58 = 18.0f;  /* 0x80573F58 */
const f32 lbl_80573F5C = -20.0f;  /* 0x80573F5C */
const f32 lbl_80573F60 = 90.0f;  /* 0x80573F60 */
const f32 lbl_80573F64 = 80.0f;  /* 0x80573F64 */
const f32 lbl_80573F68 = 180.0f;  /* 0x80573F68 */
const f32 lbl_80573F6C = 20.0f;  /* 0x80573F6C */
const f32 lbl_80573F70 = 5.0f;  /* 0x80573F70 */
const f32 lbl_80573F74 = 17.2000008f;  /* 0x80573F74 */
const f32 lbl_80573F78 = 17.0f;  /* 0x80573F78 */
const f32 lbl_80573F7C = -53.0f;  /* 0x80573F7C */
const f32 lbl_80573F80 = 6.0f;  /* 0x80573F80 */
const f32 lbl_80573F84 = -105.599998f;  /* 0x80573F84 */
const f32 lbl_80573F88 = -10.5f;  /* 0x80573F88 */
const f32 lbl_80573F8C = -153.0f;  /* 0x80573F8C */
const f32 lbl_80573F90 = 26.2000008f;  /* 0x80573F90 */
const f32 lbl_80573F94 = 140.5f;  /* 0x80573F94 */
const f32 lbl_80573F98 = -10.1999998f;  /* 0x80573F98 */
const f32 lbl_80573F9C = 107.400002f;  /* 0x80573F9C */
const f32 lbl_80573FA0 = 75.0f;  /* 0x80573FA0 */
const f32 lbl_80573FA4 = 26.0f;  /* 0x80573FA4 */
const f32 lbl_80573FA8 = -18.0f;  /* 0x80573FA8 */
const f32 lbl_80573FAC = -112.400002f;  /* 0x80573FAC */
const f32 lbl_80573FB0 = 25.3999996f;  /* 0x80573FB0 */
const f32 lbl_80573FB4 = -147.5f;  /* 0x80573FB4 */
const f32 lbl_80573FB8 = -14.6000004f;  /* 0x80573FB8 */
const f32 lbl_80573FBC = -228.0f;  /* 0x80573FBC */
const f32 lbl_80573FC0 = -17.2999992f;  /* 0x80573FC0 */
const f32 lbl_80573FC4 = -250.300003f;  /* 0x80573FC4 */
const f32 lbl_80573FC8 = -185.899994f;  /* 0x80573FC8 */
const f32 lbl_80573FCC = 8.39999962f;  /* 0x80573FCC */
const f32 lbl_80573FD0 = -222.0f;  /* 0x80573FD0 */
const f32 lbl_80573FD4 = -14.3999996f;  /* 0x80573FD4 */
const f32 lbl_80573FD8 = 17.5f;  /* 0x80573FD8 */
const f32 lbl_80573FDC = -111.0f;  /* 0x80573FDC */
const f32 lbl_80573FE0 = -32.0f;  /* 0x80573FE0 */
const f32 lbl_80573FE4 = -120.0f;  /* 0x80573FE4 */
const f32 lbl_80573FE8 = 165.399994f;  /* 0x80573FE8 */
const f32 lbl_80573FEC = 25.7000008f;  /* 0x80573FEC */
const f32 lbl_80573FF0 = 122.0f;  /* 0x80573FF0 */
const f32 lbl_80573FF4 = -5.0f;  /* 0x80573FF4 */
const f32 lbl_80573FF8 = 25.0f;  /* 0x80573FF8 */
const f32 lbl_80573FFC = 16.0f;  /* 0x80573FFC */
const f32 lbl_80574000 = 124.099998f;  /* 0x80574000 */
const f32 lbl_80574004 = -17.0f;  /* 0x80574004 */
const f32 lbl_80574008 = 103.5f;  /* 0x80574008 */
const f32 lbl_8057400C = -23.8999996f;  /* 0x8057400C */
const f32 lbl_80574010 = 55.0f;  /* 0x80574010 */
const f32 lbl_80574014 = -73.3000031f;  /* 0x80574014 */
const f32 lbl_80574018 = 71.0f;  /* 0x80574018 */
const f32 lbl_8057401C = 34.5f;  /* 0x8057401C */
const f32 lbl_80574020 = -30.3999996f;  /* 0x80574020 */
const f32 lbl_80574024 = 77.4000015f;  /* 0x80574024 */
const f32 lbl_80574028 = -284.0f;  /* 0x80574028 */
const f32 lbl_8057402C = 31.5f;  /* 0x8057402C */
const f32 lbl_80574030 = -316.0f;  /* 0x80574030 */
const f32 lbl_80574034 = 76.0f;  /* 0x80574034 */
const f32 lbl_80574038 = -164.199997f;  /* 0x80574038 */
const f32 lbl_8057403C = -189.300003f;  /* 0x8057403C */
const f32 lbl_80574040 = 35.2999992f;  /* 0x80574040 */
const f32 lbl_80574044 = 41.5f;  /* 0x80574044 */
const f32 lbl_80574048 = -4.69999981f;  /* 0x80574048 */
const f32 lbl_8057404C = 166.600006f;  /* 0x8057404C */
const f32 lbl_80574050 = 33.5f;  /* 0x80574050 */
const f32 lbl_80574054 = 133.199997f;  /* 0x80574054 */
const f32 lbl_80574058 = -15.8999996f;  /* 0x80574058 */
const f32 lbl_8057405C = -29.2000008f;  /* 0x8057405C */
const f32 lbl_80574060 = 42.0f;  /* 0x80574060 */
const f32 lbl_80574064 = -53.7000008f;  /* 0x80574064 */
const f32 lbl_80574068 = 40.5f;  /* 0x80574068 */
const f32 lbl_8057406C = -53.9000015f;  /* 0x8057406C */
const f32 lbl_80574070 = -100.199997f;  /* 0x80574070 */
const f32 lbl_80574074 = -110.0f;  /* 0x80574074 */
const f32 lbl_80574078 = 46.0f;  /* 0x80574078 */
const f32 lbl_8057407C = -161.0f;  /* 0x8057407C */
const f32 lbl_80574080 = 13.6000004f;  /* 0x80574080 */
const f32 lbl_80574084 = 15.8000002f;  /* 0x80574084 */
const f32 lbl_80574088 = -5.5999999f;  /* 0x80574088 */
const f32 lbl_8057408C = 89.0f;  /* 0x8057408C */
const f32 lbl_80574090 = -29.7999992f;  /* 0x80574090 */
const f32 lbl_80574094 = 12.8999996f;  /* 0x80574094 */
const f32 lbl_80574098 = -86.0f;  /* 0x80574098 */
const f32 lbl_8057409C = -14.6999998f;  /* 0x8057409C */
const f32 lbl_805740A0 = -55.0f;  /* 0x805740A0 */
const f32 lbl_805740A4 = -75.9000015f;  /* 0x805740A4 */
const f32 lbl_805740A8 = -124.800003f;  /* 0x805740A8 */
const f32 lbl_805740AC = 76.8000031f;  /* 0x805740AC */
const f32 lbl_805740B0 = -118.300003f;  /* 0x805740B0 */
const f32 lbl_805740B4 = -105.0f;  /* 0x805740B4 */
const f32 lbl_805740B8 = 54.0f;  /* 0x805740B8 */
const f32 lbl_805740BC = 14.6999998f;  /* 0x805740BC */
const f32 lbl_805740C0 = 10.6999998f;  /* 0x805740C0 */
const f32 lbl_805740C4 = -23.3999996f;  /* 0x805740C4 */
const f32 lbl_805740C8 = 93.8000031f;  /* 0x805740C8 */
const f32 lbl_805740CC = -73.5999985f;  /* 0x805740CC */
const f32 lbl_805740D0 = -14.5f;  /* 0x805740D0 */
const f32 lbl_805740D4 = 39.0999985f;  /* 0x805740D4 */
const f32 lbl_805740D8 = -67.3000031f;  /* 0x805740D8 */
const f32 lbl_805740DC = 4.30000019f;  /* 0x805740DC */
const f32 lbl_805740E0 = 116.699997f;  /* 0x805740E0 */
const f32 lbl_805740E4 = 34.2000008f;  /* 0x805740E4 */
const f32 lbl_805740E8 = 64.5f;  /* 0x805740E8 */
const f32 lbl_805740EC = 0.300000012f;  /* 0x805740EC */
const f32 lbl_805740F0 = 132.0f;  /* 0x805740F0 */
const f32 lbl_805740F4 = 50.0f;  /* 0x805740F4 */
const f32 lbl_805740F8 = 118.0f;  /* 0x805740F8 */
const f32 lbl_805740FC = -6.0f;  /* 0x805740FC */
const f32 lbl_80574100 = 16.5f;  /* 0x80574100 */
const f32 lbl_80574104 = 0.25f;  /* 0x80574104 */
const f32 lbl_80574108 = -25.0f;  /* 0x80574108 */
const f32 lbl_8057410C = 0.850000024f;  /* 0x8057410C */
const f32 lbl_80574110 = 0.100000001f;  /* 0x80574110 */
const f32 lbl_80574114 = 160.0f;  /* 0x80574114 */
const f32 lbl_80574118 = 0.899999976f;  /* 0x80574118 */
const f32 lbl_8057411C = 0.699999988f;  /* 0x8057411C */
const f32 lbl_80574120 = -100.0f;  /* 0x80574120 */
const f32 lbl_80574124 = 0.800000012f;  /* 0x80574124 */
const f32 lbl_80574128 = 0.119999997f;  /* 0x80574128 */
const f32 lbl_8057412C = 0.400000006f;  /* 0x8057412C */
const f32 lbl_80574130 = -60.0f;  /* 0x80574130 */
const f32 lbl_80574134 = 24.1000004f;  /* 0x80574134 */
const f32 lbl_80574138 = 20.1000004f;  /* 0x80574138 */
const f32 lbl_8057413C = 31.0f;  /* 0x8057413C */
const f32 lbl_80574140 = -40.0f;  /* 0x80574140 */
const f32 lbl_80574144 = -130.0f;  /* 0x80574144 */
const f32 lbl_80574148 = -50.0f;  /* 0x80574148 */
const f32 lbl_8057414C = 170.0f;  /* 0x8057414C */
const f32 lbl_80574150 = 84.0f;  /* 0x80574150 */
const f32 lbl_80574154 = 126.0f;  /* 0x80574154 */
const f32 lbl_80574158 = 63.0f;  /* 0x80574158 */
const f32 lbl_8057415C = 0.600000024f;  /* 0x8057415C */
const f32 lbl_80574160 = 0.200000003f;  /* 0x80574160 */
const f32 lbl_80574164 = 150.0f;  /* 0x80574164 */
const f32 lbl_80574168 = -24.0f;  /* 0x80574168 */
const f32 lbl_8057416C = 43.0f;  /* 0x8057416C */
const f32 lbl_80574170 = -72.0f;  /* 0x80574170 */
const f32 lbl_80574174 = -192.0f;  /* 0x80574174 */
const f32 lbl_80574178 = 1.02999997f;  /* 0x80574178 */
const f32 lbl_8057417C = 20.2000008f;  /* 0x8057417C */
const f32 lbl_80574180 = -27.2000008f;  /* 0x80574180 */
const f32 lbl_80574184 = 4.80000019f;  /* 0x80574184 */
const f32 lbl_80574188 = -71.6999969f;  /* 0x80574188 */
const f32 lbl_8057418C = -300.0f;  /* 0x8057418C */
const f32 lbl_80574190 = 0.0500000007f;  /* 0x80574190 */
const f32 lbl_80574194 = -10.0f;  /* 0x80574194 */
const f32 lbl_80574198 = 85.0f;  /* 0x80574198 */
const f32 lbl_8057419C = 12.0f;  /* 0x8057419C */
const f32 lbl_805741A0 = 0.5f;  /* 0x805741A0 */
const f32 lbl_805741A4 = -75.0f;  /* 0x805741A4 */
const f32 lbl_805741A8 = 120.0f;  /* 0x805741A8 */
const f32 lbl_805741AC = 215.0f;  /* 0x805741AC */
const f32 lbl_805741B0 = 1.20000005f;  /* 0x805741B0 */
const f32 lbl_805741B4 = -180.0f;  /* 0x805741B4 */
const f32 lbl_805741B8 = 0.0199999996f;  /* 0x805741B8 */
const f32 lbl_805741BC = 36.0f;  /* 0x805741BC */
const f32 lbl_805741C0 = -15.0f;  /* 0x805741C0 */
const f32 lbl_805741C4 = -39.0f;  /* 0x805741C4 */
const f32 lbl_805741C8 = -200.0f;  /* 0x805741C8 */
const f32 lbl_805741CC = -215.0f;  /* 0x805741CC */
const f32 lbl_805741D0 = 38.0f;  /* 0x805741D0 */
