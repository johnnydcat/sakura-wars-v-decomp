/* Functions from 0x80097850 to 0x80097F10, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct QueryBase { u32 unk0; };
struct QueryObj : QueryBase {
    virtual s32 slot0(s32);
    virtual s32 slot1(s32);
    virtual s32 slot2(s32);
};
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual ~Obj();
};
struct VObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" void *fn_80097DE0(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_800960FC(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_800978B4(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_8009695C(void *, M2C_UNK);
#pragma cplusplus reset

void *fn_80097850(void *arg0) {
    M2C_UNK fn_80096928();
    extern u8 lbl_803EAE60[];
    extern u8 lbl_803EAF50[];

    fn_80096928(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAF50;
    M2C_FIELD(arg0, u8 **, 0x18) = lbl_803EAE60;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 4;
    return arg0;
}

#pragma cplusplus on
void *fn_800978B4(void *arg0, s32 arg1) {
    extern u8 lbl_803EAF50[];
    Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 0x1C);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAF50;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x1C) = NULL;
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8000ED4C(const char *, ...);
extern "C" s32 fn_800AEC00(s32, s32, s32);
extern "C" s32 fn_8009794C(void *arg0, void *arg1);
extern u8 lbl_803B8890[];
s32 fn_8009794C(void *arg0, void *arg1) {
    Obj *child;
    s32 res;
    s32 id;
    void *obj;

    child = M2C_FIELD(arg0, Obj **, 0x1C);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
    }
    res = M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x20) = res;
    if (res == 0) {
        fn_8000ED4C((const char *) lbl_803B8890);
        return 0;
    }
    id = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = id;
    obj = (void *) fn_800AEC00(res, id, 0);
    M2C_FIELD(arg0, void **, 0x1C) = obj;
    M2C_FIELD(obj, u16 *, 0x11C) &= 0x7FFF;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0xF0) &= ~0x8000;
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" M2C_UNK fn_80096D40(s32,M2C_UNK,s32 *);
extern "C" M2C_UNK fn_800AE038(s32,s32);
extern "C" s32 fn_800AEC00(s32,s32,s32);
#pragma push
#pragma optimization_level 3
extern "C" s32 fn_80097A10(void *arg0, const void *arg1) {
    M2C_UNK fn_80096D40(s32, M2C_UNK, s32 *);
    M2C_UNK fn_800AE038(s32, s32);
    s32 fn_800AEC00(s32, s32, M2C_UNK);
    s32 sp8;
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg1, s32 *, 8);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    if (temp_r5 != 0) {
        fn_800AE038(temp_r5, temp_r0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = fn_800AEC00(M2C_FIELD(arg0, s32 *, 0x20), temp_r0, 0);
    }
    if ((s32) M2C_FIELD(arg1, s32 *, 4) >= 2) {
        sp8 = M2C_FIELD(arg1, s32 *, 0xC);
        fn_80096D40(M2C_FIELD(arg0, s32 *, 0x14), 3, &sp8);
    }
    return 1;
}
#pragma pop
#pragma cplusplus reset

s32 fn_80097AA4(void *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r5 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r5, f32 *, 0x114) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 1;
}

#pragma switch_tables off
s32 fn_80097AC8(void *arg0, void *arg1) {
M2C_UNK fn_800AE038(s32,s32);
M2C_UNK fn_800AE0E4(void *);
extern u8 lbl_803B8890[];
void *obj=M2C_FIELD(arg0,void**,0x1C);
s32 mode;
if(!obj) return 0;
mode=M2C_FIELD(arg1,s32*,8);
switch(mode) {
case 0:
fn_800AE038((s32)obj,M2C_FIELD(arg0,s32*,0x24));
obj=M2C_FIELD(arg0,void**,0x1C);
M2C_FIELD(obj,u16*,0x11C) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u16*,0x11C) &=0xBFFF;
break;
case 1:
fn_800AE038((s32)obj,M2C_FIELD(arg0,s32*,0x24));
obj=M2C_FIELD(arg0,void**,0x1C);
M2C_FIELD(obj,u16*,0x11C) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u16*,0x11C) |=0x4000;
break;
case 5:
M2C_FIELD(obj,u16*,0x11C) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u16*,0x11C) &=0xBFFF;
break;
case 6:
M2C_FIELD(obj,u16*,0x11C) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) |=0x8000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u16*,0x11C) |=0x4000;
break;
case 2:
M2C_FIELD(obj,u16*,0x11C) &=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) |=0x8000;
break;
case 3:
M2C_FIELD(obj,u16*,0x11C) &=0x7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,0x1C),u32*,0xF0) &=~0x8000;
break;
case 4:
fn_800AE0E4(obj);
break;
default: fn_8000ED4C((const char *)lbl_803B8890+0x14); return 0;
}
M2C_FIELD(arg0,s32*,0x28)=M2C_FIELD(arg1,s32*,8);
return 1;
}
#pragma switch_tables reset

#pragma cplusplus on
extern "C" s32 fn_80097CA4(void *arg0, void *arg1) {
    s32 v;
    QueryObj *obj;
    if (M2C_FIELD(arg0, void **, 0x1C) == NULL) return 0;
    v = -1;
    if (M2C_FIELD(arg1, s32 *, 4) >= 2) v = M2C_FIELD(arg1, s32 *, 0xC);
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), QueryObj **, 0x120);
        if (obj != NULL) return obj->slot2(v);
        return 0;
    }
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), QueryObj **, 0x120);
    if (obj != NULL) return obj->slot1(v);
    return 0;
}
#pragma cplusplus reset
s32 fn_80097D28(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_80097D30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_80097D38(void *arg0) {
    u16 flag;

    flag = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0x11C) & 0x8000;
    return flag == 0;
}

void *fn_80097D50(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_8001787C(s32, void *);
    M2C_UNK fn_80096048(void *, s32, s32);
    void *fn_800AE3C4(void *, void *, s32, s32);
    extern u8 lbl_803EAF14[];
    void *temp_r3;
    void *var_r4;

    fn_80096048(arg0, arg1, arg4);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803EAF14;
    temp_r3 = fn_8001787C(0x164, lbl_803EAF14);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_800AE3C4(temp_r3, arg0, arg2, arg3);
    }
    M2C_FIELD(arg0, void **, 0x38) = var_r4;
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) | 0x80000000;
    return arg0;
}

#pragma cplusplus on
void *fn_80097DE0(void *arg0, s32 arg1) {
    extern u8 lbl_803EAF14[];
    VObj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VObj **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EAF14;
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        fn_800960FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_80097E70(M2C_UNK arg0, s32 arg1) {
    return arg1 == 2;
}

void fn_80097E80(u32 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x80000000) {
        arg0[1] = arg0[1] | 0x80000000;
    } else {
        arg0[1] = arg0[1] & 0x7FFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x20000000) {
        arg0[1] = arg0[1] | 0x20000000;
    } else {
        arg0[1] = arg0[1] & 0xDFFFFFFF;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u32 *, 4) & 0x40000000) {
        arg0[1] = arg0[1] | 0x40000000;
        return;
    }
    arg0[1] = arg0[1] & 0xBFFFFFFF;
}

s32 fn_80097F08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

