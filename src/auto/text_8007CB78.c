/* Functions from 0x8007CB78 to 0x8007E770, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_803E8C10[];

#pragma cplusplus on
struct Base8007E { u8 pad[0x10]; };
struct Node8007E : Base8007E {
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
    u8 pad14[0x534];
    s32 refcount;
    Node8007E *next;
};
extern "C" void fn_8007CD44(void *);
extern "C" void fn_8007CEE4(void *, void *);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" void *fn_8007E540(void *arg0, s32 arg1);
extern "C" void fn_8007E6CC(void *arg0, Node8007E *arg1);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

void *fn_8007CB78(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_8007CBF8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E8C50[14];
    extern M2C_UNK lbl_803E8AF8[25];

    fn_80093C3C(arg0, arg1, 0x107);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8C50;
    fn_8007CBF8(arg0);
    M2C_FIELD(arg0, s32 *, 0x544) = arg2;
    M2C_FIELD(arg0, s32 *, 0x548) = 0;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x5352504D;
    fn_8009518C(arg0, lbl_803E8AF8);
    return arg0;
}

void fn_8007CBF8(void *arg0) {
    void fn_8037EEDC(void *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x534) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x528) = 0;
    M2C_FIELD(arg0, f32 *, 0x52C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x530) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    fn_8037EEDC((u8 *) arg0 + 0xA0, 0, 0x30);
    M2C_FIELD(arg0, s16 *, 0xAC) = 0x280;
    M2C_FIELD(arg0, s16 *, 0xAE) = 0x1E0;
    M2C_FIELD(arg0, f32 *, 0xB0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
}

void *fn_8007CCD8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007CD44();
    extern M2C_UNK lbl_803E8C50[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8C50;
        fn_8007CD44(arg0, lbl_803E8C50);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8007CD44(void *arg0) {
Node8007E *p;
void *next;
void *node;
u8 *slot;
s32 i;
p=M2C_FIELD(arg0,Node8007E**,1336);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,1336)=0; }
p=M2C_FIELD(arg0,Node8007E**,1340);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,1340)=0; }
p=M2C_FIELD(arg0,Node8007E**,208);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,208)=0; }
p=M2C_FIELD(arg0,Node8007E**,216);
if(p) { p->destroy(); M2C_FIELD(arg0,void**,216)=0; }
if(M2C_FIELD(arg0,void**,220)) { fn_80010E90(M2C_FIELD(arg0,void**,220),0); M2C_FIELD(arg0,void**,220)=0; }
if(M2C_FIELD(arg0,void**,1332)) { fn_80010E90(M2C_FIELD(arg0,void**,1332),0); M2C_FIELD(arg0,void**,1332)=0; }
if(M2C_FIELD(arg0,void**,224)) { fn_80010E90(M2C_FIELD(arg0,void**,224),0); M2C_FIELD(arg0,void**,224)=0; }
node=M2C_FIELD(arg0,void**,0xD4);
while(node) {
next=M2C_FIELD(node,void**,0x10);
fn_8007CEE4(arg0,node);
if(node) fn_8000D810(node);
node=next;
}
M2C_FIELD(arg0,void**,0xD4)=0;
slot=(u8 *)arg0;
for(i=0;i<16;i++,slot+=4) {
if(M2C_FIELD(slot,void**,0xE8)) {
fn_80010E90(M2C_FIELD(slot,void**,0xE8),0);
M2C_FIELD(slot,void**,0xE8)=0;
}
}
M2C_FIELD(arg0,u32*,4)&=0xFFFF3FFF;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8007CEE4(void *arg0, void *arg1) {
    Node8007E *temp_r3;

    temp_r3 = M2C_FIELD(arg1, Node8007E **, 8);
    if (temp_r3 != NULL) {
        temp_r3->destroy();
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
}
#pragma cplusplus reset

s32 fn_8007CF30(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xD4);
    while (p != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) & 0x4000) {
            return M2C_FIELD(p, s32 *, 8);
        }
        if (M2C_FIELD(p, s32 *, 0) == arg1 && M2C_FIELD(p, s32 *, 4) == arg2) {
            return M2C_FIELD(p, s32 *, 8);
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
    return 0;
}

#pragma push
#pragma dont_inline on
void fn_8007CF80(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    void *e;
    void *prev;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        e = M2C_FIELD(arg0, void **, 0xD4);
        prev = NULL;
        while (e != NULL) {
            if (M2C_FIELD(e, s32 *, 0) == arg1 && M2C_FIELD(e, s32 *, 4) == arg2) {
                if (--M2C_FIELD(e, s32 *, 0xC) <= 0) {
                    if (prev == NULL) {
                        M2C_FIELD(arg0, void **, 0xD4) = M2C_FIELD(e, void **, 0x10);
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    } else {
                        M2C_FIELD(prev, void **, 0x10) = M2C_FIELD(e, void **, 0x10);
                        fn_8007CEE4(arg0, e);
                        if (e != NULL) {
                            fn_8000D810(e);
                        }
                    }
                }
                return;
            }
            prev = e;
            e = M2C_FIELD(e, void **, 0x10);
        }
    }
}
#pragma pop

void fn_8007D044(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007D070(void *arg0) {
    void fn_8007CD44();
    void fn_8007CBF8(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007CD44(arg0);
    fn_8007CBF8(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_8007E4F0(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);

    fn_80093C3C(arg0, arg1, 0x10A);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8C10;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    return arg0;
}

#pragma cplusplus on
void *fn_8007E540(void *arg0, s32 arg1) {
    Node8007E *node;
    Node8007E *cur;

    if (arg0 != 0) {
        node = M2C_FIELD(arg0, Node8007E **, 0x94);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803E8C10;
        while (node != 0) {
            cur = node;
            node = node->next;
            cur->destroy();
        }
        M2C_FIELD(arg0, Node8007E **, 0x94) = 0;
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8007E5E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma push
#pragma dont_inline on
void *fn_8007E5F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *var_r3;
    void *var_r7;

    var_r7 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r7 != NULL) {
        if (arg1 == M2C_FIELD(var_r7, s32 *, 0x94) && arg2 == M2C_FIELD(var_r7, s32 *, 0x98) && arg3 == M2C_FIELD(var_r7, s32 *, 0x9C)) {
            break;
        }
        var_r7 = M2C_FIELD(var_r7, void **, 0x54C);
    }
    if (var_r7 == NULL) {
        var_r3 = fn_8001787C(0x550);
        if (var_r3 != NULL) {
            s32 id = M2C_FIELD(arg0, s32 *, 0x98);
            M2C_FIELD(arg0, s32 *, 0x98) = id + 1;
            var_r3 = fn_8007CB78(var_r3, (s32)arg0, id);
        }
        M2C_FIELD(var_r3, s32 *, 0x94) = arg1;
        var_r7 = var_r3;
        M2C_FIELD(var_r3, s32 *, 0x98) = arg2;
        M2C_FIELD(var_r3, s32 *, 0x9C) = arg3;
        M2C_FIELD(var_r3, void **, 0x54C) = M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(arg0, void **, 0x94) = var_r3;
    }
    M2C_FIELD(var_r7, s32 *, 0x548) += 1;
    return var_r7;
}
#pragma pop

#pragma cplusplus on
void fn_8007E6CC(void *arg0, Node8007E *arg1) {
    Node8007E *cur;
    Node8007E *prev;

    if (--arg1->refcount > 0) {
        return;
    }
    prev = 0;
    for (cur = M2C_FIELD(arg0, Node8007E **, 0x94); cur != 0; cur = cur->next) {
        if (cur == arg1) {
            if (prev == 0) {
                M2C_FIELD(arg0, Node8007E **, 0x94) = cur->next;
                cur->destroy();
                return;
            }
            prev->next = cur->next;
            cur->destroy();
            return;
        }
        prev = cur;
    }
}
#pragma cplusplus reset

s32 fn_8007E744(void *arg0, void *arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x94); p != NULL; p = M2C_FIELD(p, void **, 0x54C)) {
        if (p == arg1) {
            return 1;
        }
    }
    return 0;
}

