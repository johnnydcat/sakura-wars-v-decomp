/* Functions from 0x801FF814 to 0x802006B8, found by decomp-toolkit. */
#include "common.h"
const f32 lbl_805746C8[2] = {
    103.0f, 391.0f
};  /* 0x805746C8 size 0x8 */

extern void *lbl_80409FA0[];
extern void *lbl_8040A078[];
extern void *lbl_8040A0B8[];
extern void *lbl_8040A0C4[];
extern void *lbl_8040A0D0[];
extern void *lbl_8040A0DC[];
extern void *lbl_8040A0E8[];
extern void *lbl_8040A0F4[];
extern void *lbl_8040A100[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */


extern s32 lbl_805709A0;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void load(const char *);
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
extern "C" void fn_80093DC0(void *);
extern "C" const char lbl_803C9024[];
#pragma cplusplus reset

void fn_801FF910(void *);

#pragma push
#pragma readonly_strings on
#pragma cplusplus off
void *fn_801FF86C(void *arg0, s32 arg1);
void fn_801FF9C4(void *arg0);
void fn_801FFAA0(void *arg0);
void fn_801FFAFC(void *arg0);
void fn_801FFB84(void *arg0);
void fn_801FFBC4(void *arg0);
void fn_801FFFA8(void *arg0);
void fn_802000BC(void *arg0);
void fn_802002D8(void *arg0);
void fn_80200400(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_803C9000[];
extern u8 lbl_803C900C[];
extern u8 lbl_803C9018[];
#pragma cplusplus reset
void *lbl_80409FA0[0x28] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10021000, (void *)"face", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10021001, (void *)"faceoff", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10021002, (void *)&lbl_803C9000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10021003, (void *)&lbl_803C900C, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10021004, (void *)&lbl_803C9018, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
void *fn_801FF814(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FF8D8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x1002);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_8040A078);
    fn_801FF8D8(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_80409FA0));
    return arg0;
}

void *fn_801FF86C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_8040A078);
        fn_801FF910(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FF8D8(void *arg0) {
    

    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801FF910(void *arg0) {
    Obj *child;
    DelObj *owned;

    child = M2C_FIELD(arg0, Obj **, 0xA8);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA8) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xAC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xB0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma dont_inline reset
#pragma cplusplus reset

void fn_801FF9C4(void *arg0) {
    M2C_UNK fn_800B6C20(s32);
    
    s32 cond;
    void *p;
    s32 id;

    id = M2C_FIELD(arg0, s32 *, 0xB0);
    if (id == 0) {
        return;
    }
    p = (void *) M2C_FIELD(arg0, s32 *, 0x9C);
    cond = 0;
    if ((M2C_FIELD(p, u32 *, 4) & 0x40) && M2C_FIELD(p, f32 *, 0x94) * M2C_FIELD(p, f32 *, 0x98) >= 1.0f) {
        cond = 1;
    }
    if (cond) {
        fn_800B6C20(id);
    }
}

void fn_801FFA18(void *arg0, void **arg1) {

}

#pragma cplusplus on
extern "C" void fn_801FFA1C(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0xAC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xB0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_801FFAA0(void *arg0) {
    void *p;
    Obj *child;

    fn_80093DC0(arg0);
    p = M2C_FIELD(arg0, void **, 0x98);
    if (p != NULL) {
        child = M2C_FIELD(p, Obj **, 0x38);
        if (child != NULL) {
            child->load(lbl_803C9024);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801FFAFC(void *arg0) {
    void *fn_80095D1C(s32);
    M2C_UNK fn_80094904(void *, void *, s32);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        p = fn_80095D1C(0x1000);
        M2C_FIELD(arg0, void **, 0x9C) = p;
        fn_80094904(arg0, p, 1);
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xB0);
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_801FFB84(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FF910(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
void fn_801FFBC4(void *arg0) {
    void *fn_8000D760(u32);
    f32 fn_80091DE0(void);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094348(void *, s32);
    M2C_UNK fn_80094904(void *, void *, s32);
    M2C_UNK fn_8009497C(void *, s32, s32, s32 *);
    s32 fn_8006FE78(void *, void **);
    M2C_UNK fn_80208E28(s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, void *);
    
    
    
    
    extern u8 lbl_8043B210[];
    void *sp1C;
    void *sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 step;
    f32 duration;
    f64 value;
    void *p;
    void *obj;

    if (M2C_FIELD(arg0, s32 *, 0x34) < 7) value = 14.0;
    else value = M2C_FIELD(arg0, f32 *, 0x50);
    duration = value;
    if (duration < 1.0f) duration = 1.0f;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x34) < 1) M2C_FIELD(arg0, s32 *, 0x38) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) M2C_FIELD(arg0, f32 *, 0x3C) = 14.0f;
        if (M2C_FIELD(arg0, void **, 0x98) == NULL) {
            sp14 = -1;
            fn_8009429C(arg0, &sp14);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        fn_80094348(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), 0x1131001);
        fn_80208E28(M2C_FIELD(arg0, s32 *, 0x9C), 0);
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 4) & 0x40)) goto skip;
        p = fn_8000D760(0x40);
        if (p) p = fn_80370B34(p, 0, 0, 0xF2000000, 0, 0, 0);
        M2C_FIELD(arg0, void **, 0xA8) = p;
        M2C_FIELD(arg0, f32 *, 0x94) = duration;
        M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
        M2C_FIELD(arg0, u32 *, 4) |= 0x10;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        step = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x94) - step * fn_80091DE0();
        if (M2C_FIELD(arg0, f32 *, 0x94) < 0.0f) M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0x94) / duration;
        if (0.0f == M2C_FIELD(arg0, f32 *, 0x94)) {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x10;
            M2C_FIELD(arg0, s32 *, 0x58)++;
        }
        break;
    case 3:
        obj = M2C_FIELD(arg0, void **, 0xA8);
        if (obj) {
#pragma cplusplus on
            ((Obj *)obj)->destroy();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xA8) = NULL;
        }
        sp1C = NULL;
        if (fn_8006FE78(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), &sp1C) != 0) {
            fn_801FFA18(arg0, &sp1C);
        } else {
            fn_801FFA1C(arg0);
        }
        obj = sp1C;
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
        }
        fn_80094904(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), 0x1131002);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 4:
        p = M2C_FIELD(arg0, void **, 0x38);
        if (p) {
            obj = fn_800A3CB4(fn_800A6B60(), p);
            if (obj) M2C_FIELD(obj, s32 *, 0x1C)--;
        }
        sp10 = 0;
        fn_8009429C(arg0, &sp10);
        break;
    case 10:
    skip:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        fn_80094904(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), 0x1131002);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 11:
        sp18 = NULL;
        if (fn_8006FE78(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), &sp18) != 0) {
            fn_801FFA18(arg0, &sp18);
        } else {
            fn_801FFA1C(arg0);
        }
        obj = sp18;
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
        }
        spC = 1;
        fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 0x10001001, &spC);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 12:
        p = M2C_FIELD(arg0, void **, 0x38);
        if (p) {
            obj = fn_800A3CB4(fn_800A6B60(), p);
            if (obj) M2C_FIELD(obj, s32 *, 0x1C)--;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
void *lbl_8040A078[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801FF86C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801FF9C4, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_801FFAA0 };
void *lbl_8040A0B8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FFAFC };
void *lbl_8040A0C4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FFB84 };
void *lbl_8040A0D0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FFBC4 };
void *lbl_8040A0DC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802000BC };
void *lbl_8040A0E8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_801FFFA8 };
void *lbl_8040A0F4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80200400 };
void *lbl_8040A100[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802002D8, (void *)0x00000000 };

#pragma dont_inline reset
void fn_801FFFA8(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094BAC(void *, s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x34) < 5) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) < 4) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        p = M2C_FIELD(arg0, void **, 0x98);
        if (p == NULL) {
            sp20 = -1;
            fn_8009429C(arg0, &sp20);
            break;
        }
        spC = M2C_FIELD(arg0, s32 *, 0x38);
        sp10 = M2C_FIELD(arg0, s32 *, 0x48);
        sp14 = M2C_FIELD(arg0, s32 *, 0x44);
        sp18 = M2C_FIELD(arg0, s32 *, 0x40);
        sp1C = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_80094BAC(arg0, M2C_FIELD(p, s32 *, 0x38), 0x01131000, &sp1C, &sp18, &sp14, &sp10, &spC);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x9C) + M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0xD4) = M2C_FIELD(arg0, s32 *, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma cplusplus on
extern "C" void *fn_8000D760(u32);
extern "C" f32 fn_80091DE0(void);
extern "C" M2C_UNK fn_8009429C(void *,s32 *);
extern "C" M2C_UNK fn_80094348(void *,s32);
extern "C" M2C_UNK fn_800943B0(void *,s32,s32 *);
extern "C" M2C_UNK fn_80094904(void *,void *,s32);
extern "C" void fn_80209170(void *);
extern "C" void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
extern "C" const f64 lbl_80574700;
extern "C" const f32 lbl_805746F4;
extern "C" const f32 lbl_805746F8;
extern "C" u8 lbl_8043B210[];
#pragma dont_inline on
extern "C" void fn_802000BC(void *arg0) {
s32 init,done;
f32 step,duration;
f64 value;
void *p;
Obj *child;
if(M2C_FIELD(arg0,s32*,0x34)<1) value=14.0;
else value=M2C_FIELD(arg0,f32*,0x38);
duration=value;
if(duration<1.0f) duration=1.0f;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case 0:
init=-1;
fn_800943B0(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),0x1131001,&init);
fn_80094348(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),0x1131002);
fn_80209170(M2C_FIELD(arg0,void**,0x9C));
fn_801FFA1C(arg0);
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x9C),u32*,4)&0x40)) goto finish;
p=fn_8000D760(0x40);
if(p) p=fn_80370B34(p,0,0,0xF2000000,0,0,0);
M2C_FIELD(arg0,void**,0xA8)=p;
M2C_FIELD(arg0,f32*,0x94)=duration;
M2C_FIELD(arg0,f32*,0xA0)=1.0f;
M2C_FIELD(arg0,f32*,0xA4)=1.0f;
M2C_FIELD(arg0,u32*,4)|=0x10;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
step=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x94)=M2C_FIELD(arg0,f32*,0x94)-step*fn_80091DE0();
if(M2C_FIELD(arg0,f32*,0x94)<0.0f) M2C_FIELD(arg0,f32*,0x94)=0.0f;
M2C_FIELD(arg0,f32*,0xA0)=M2C_FIELD(arg0,f32*,0x94)/duration;
if(0.0f==M2C_FIELD(arg0,f32*,0x94)) {
M2C_FIELD(arg0,u32*,4)&=~0x10;
M2C_FIELD(arg0,s32*,0x58)++;
}
fn_80094904(arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),0x1131002);
break;
case 2:
finish:
child=M2C_FIELD(arg0,Obj**,0xA8);
M2C_FIELD(arg0,s32*,0x58)=2;
if(child) {
child->destroy();
M2C_FIELD(arg0,void**,0xA8)=0;
}
done=0;
fn_8009429C(arg0,&done);
break;
}
}
#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on
void fn_802002D8(void *arg0) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_8009497C(void *, s32, s32, s32 *);
    s32 fn_8006FE78(void *, void **);
    M2C_UNK fn_80208E28(s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *p;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        sp10 = M2C_FIELD(arg0, s32 *, 0x38);
        fn_8009497C(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x38), 0x01131001, &sp10);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x98);
        if (M2C_FIELD(M2C_FIELD(p, void **, 0x38), s32 *, 0x80) < 0) {
            fn_800179FC(arg0, lbl_803C9024 + 0xD);
            spC = -1;
            fn_8009429C(arg0, &spC);
            break;
        }
        sp14 = NULL;
        if (fn_8006FE78(M2C_FIELD(p, void **, 0x38), &sp14) != 0) {
            fn_801FFA18(arg0, &sp14);
        } else {
            fn_801FFA1C(arg0);
        }
        obj = sp14;
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        fn_80208E28(M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0x38));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma dont_inline reset

void fn_80200400(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094904(void *, void *, s32);
    s32 sp8;

    if (M2C_FIELD(arg0, void **, 0x98) == NULL) {
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_80094904(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), 0x01131002);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        return;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

s32 __cvt_fp2unsigned(f32);
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
void fn_80362998(s32, s32);
void fn_80362420(void *, s32, s32, s32);
#pragma global_optimizer reset
#pragma scheduling reset
#pragma push
#pragma opt_propagation off
void fn_80200490(s32 arg0, s32 arg1)
{
  s32 angle;
  s32 next;
  s32 color;
  f32 *base;
  f32 *p;
  s32 i;
  s32 alpha;
  struct {const f32 *p;} center;
  f32 y;
  f32 x;
  f32 height;
  f32 width;
  f32 radius;
  f32 z;
  f32 cx;
  f32 cy;
  f32 ratio;
  if ((M2C_FIELD(arg0, u32 *, 4)) & 0x10)
  {
    ratio = (M2C_FIELD(arg0, f32 *, 0xA0)) / (M2C_FIELD(arg0, f32 *, 0xA4));
    alpha = __cvt_fp2unsigned(ratio * ((f32) ((M2C_FIELD(arg1, u32 *, 0x74)) >> 24)));
    M2C_FIELD(arg0, f32 *, 0xA4) = M2C_FIELD(arg0, f32 *, 0xA0);
    if (alpha)
    {
      center.p = lbl_805746C8;
      base = __alloca(0x900);
      color = (alpha << 24) | 0xFFFFFF;
      cy = center.p[1];
      cx = center.p[0];
      z = 0.0f;
      p = base;
      radius = 61.0f;
      width = 640.0f;
      height = 480.0f;
      i = 0;
      angle = 0;
      do
      {
        p[0] = cx;
        p[1] = cy;
        p[2] = z;
        y = (radius * fn_8039DFA8(angle)) + cy;
        p[6] = (radius * fn_8039DFF4(angle)) + cx;
        next = (i + 1) << 11;
        p[7] = y;
        p[8] = z;
        y = (radius * fn_8039DFA8(next)) + cy;
        x = (radius * fn_8039DFF4(next)) + cx;
        p[12] = x;
        p[13] = y;
        p[14] = z;
        p[3] = p[0] / width;
        p[4] = p[1] / height;
        ((u32 *) p)[5] = color;
        p[9] = p[6] / width;
        p[10] = p[7] / height;
        ((u32 *) p)[11] = color;
        p[15] = x / width;
        p[16] = y / height;
        ((u32 *) p)[17] = color;
        ++i;
        angle += 0x800;
        p += 18;
      }
      while (i < 32);
      fn_80362998(lbl_805709A0, M2C_FIELD(arg0, s32 *, 0xA8));
      fn_80362420(base, 96, 3, 1);
    }
  }
}
#pragma pop
void fn_802006A8(s32 arg0, s32 arg1) {
    void fn_80200490(s32, s32);
    fn_80200490(arg1, arg0);
}


#pragma pop
/* ---- the file's static initialiser (was auto/text_802006B8.c) ---- */

typedef struct UnkVec3 {
    s32 thisDelta;
    s32 vtableOffset;
    void *func;
} UnkVec3;

typedef struct UnkEntry80409FA0 {
    u8 pad0[8];
    UnkVec3 v;
} UnkEntry80409FA0;

typedef struct Unk80409FA0 {
    UnkEntry80409FA0 entries[8];
    u8 padA0[0x78];
    UnkVec3 init[7];
} Unk80409FA0;

extern UnkVec3 lbl_803C9750;

static inline void UnkVec3_Copy(UnkVec3 *dst, const UnkVec3 *src) {
    *dst = *src;
}

#pragma use_lmw_stmw on
void fn_802006B8(void) {
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[0].v = (*(UnkVec3 *)((u8 *)lbl_8040A0B8));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[1].v = (*(UnkVec3 *)((u8 *)lbl_8040A0C4));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[2].v = (*(UnkVec3 *)((u8 *)lbl_8040A0D0));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[3].v = (*(UnkVec3 *)((u8 *)lbl_8040A0DC));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[4].v = (*(UnkVec3 *)((u8 *)lbl_8040A0E8));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[5].v = (*(UnkVec3 *)((u8 *)lbl_8040A0F4));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[6].v = (*(UnkVec3 *)((u8 *)lbl_8040A100));
((UnkEntry80409FA0 *)((M2C_UNK *)lbl_80409FA0))[7].v = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3180)(void) = (void (*)(void))fn_802006B8;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") u8 lbl_803C9000[9] = "faceload";
__declspec(section ".rodata") u8 lbl_803C900C[10] = "facepurge";
__declspec(section ".rodata") u8 lbl_803C9018[9] = "lipsface";
const char lbl_803C9024[44] = 
    "FaceResource\0"
    "LipsFace not Initialized\0\0\0\0\0\0";
#pragma pop
