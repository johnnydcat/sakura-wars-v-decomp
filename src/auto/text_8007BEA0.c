/* Functions from 0x8007BEA0 to 0x8007CB14, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_803E8A18[];
extern void *lbl_803E8AA0[];
extern void *lbl_803E8AE0[];
extern void *lbl_803E8AEC[];
extern char lbl_803E8A94[];
#pragma cplusplus off
void *fn_8007BEF8(void *arg0, s32 arg1);
void fn_8007C324(void *arg0);
void fn_8007C374(void *arg0,void *arg1,s8 *arg2);
void fn_8007C7D8(void *arg0);
void fn_8007CA54(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F0F8[];
extern u8 lbl_8056F100[];
extern u8 lbl_8056F108[];
#pragma cplusplus reset
void *lbl_803E8A18[0x1F] = { (void *)0x00000003, (void *)&lbl_8056F0F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01081000, (void *)&lbl_8056F100, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F108, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x41637469, (void *)0x6F6E3A49, (void *)0x6E76616C, (void *)0x69642054, (void *)0x79706500, (void *)0x41637469, (void *)0x6F6E3A49, (void *)0x6E666F20, (void *)0x6E6F7420, (void *)0x466F756E, (void *)0x64000000, (void *)0x41637469, (void *)0x6F6E3A50, (void *)0x6C616E65, (void *)0x2066756C, (void *)0x6C000000 };
char lbl_803E8A94[] = "ActionInfo";
void *lbl_803E8AA0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007BEF8, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_8007C324, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8007C374, (void *)fn_80093DC0 };
void *lbl_803E8AE0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_8007C7D8 };
void *lbl_803E8AEC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_8007CA54 };
#pragma push /* the file's pragma state at its start, restored for the initialiser */
void *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
s32 fn_803ACD98(s32 *,s32,s32,s32);
s32 strlen(s32);
static inline void PushIntArg7C374(void *list,s32 value) {
u8 *q=fn_803AF448(list);
void *str;
M2C_FIELD(q,s32*,4)=0;M2C_FIELD(q,s32*,0x10)=0;M2C_FIELD(q,s32*,12)=value;
str=M2C_FIELD(q,void**,8);
if(str && --M2C_FIELD(str,s32*,8)==0)fn_8037D0E8(str,0);
M2C_FIELD(q,void**,8)=NULL;
}
static inline void SetStringArg7C374(u8 *q,s8 *name) {
void *str;
s32 len;
M2C_FIELD(q,s32*,4)=1;M2C_FIELD(q,s32*,0x10)=2;
str=M2C_FIELD(q,void**,8);
if(str && --M2C_FIELD(str,s32*,8)==0)fn_8037D0E8(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=NULL;
else str=(void*)fn_803ACD98((s32*)(q+8),(s32)name,len,0);
M2C_FIELD(q,void**,8)=str;
}else M2C_FIELD(q,void**,8)=NULL;
}
static inline void *PushStringArg7C374(void *list,s8 *name) {
u8 *q=fn_803AF448(list);
void *str;
s32 len;
M2C_FIELD(q,s32*,4)=1;M2C_FIELD(q,s32*,0x10)=2;
str=M2C_FIELD(q,void**,8);
if(str && --M2C_FIELD(str,s32*,8)==0)fn_8037D0E8(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=NULL;
else str=(void*)fn_803ACD98((s32*)(q+8),(s32)name,len,0);
M2C_FIELD(q,void**,8)=str;
}else M2C_FIELD(q,void**,8)=NULL;
return q;
}

typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord7C;
extern u8 lbl_8056F114[4];extern u8 lbl_8056F10C[6];

#pragma function_align 4

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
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
};
#pragma cplusplus off

void *fn_8007BEA0(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    void fn_8007BF64();
    M2C_UNK fn_8009518C(void *, void *);
    
    

    fn_80093C3C(arg0, arg1, 0x108);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E8AA0);
    fn_8007BF64(arg0, ((M2C_UNK *)lbl_803E8AA0));
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E8A18));
    return arg0;
}

void *fn_8007BEF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007BF78();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_803E8AA0);
        fn_8007BF78(arg0, ((M2C_UNK *)lbl_803E8AA0));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007BF64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
}

void fn_8007BF78(void *arg0) {
    void fn_8007BFE4(s32, void *);
    M2C_UNK fn_8000D810(void *);
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x14);
        fn_8007BFE4((s32)arg0, p);
        fn_8000D810(p);
        p = next;
    }
}

#pragma cplusplus on
extern "C" void fn_8007BFE4(s32 arg0, void *arg1) {
    VChild *child;

    if (arg1 != NULL) {
        child = M2C_FIELD(arg1, VChild **, 8);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg1, void **, 8) = NULL;
        }
    }
}
#pragma cplusplus off
s32 fn_8007C038(void *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *fn_8001787C(M2C_UNK);
    void *fn_800B4E80(void *, void *);
    void *p;
    void *obj;
    s32 id;

    p = fn_8000D760(0x5C);
    id = M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(p, s32 *, 0) = id;
    M2C_FIELD(arg0, s32 *, 0x98) = id + 1;
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_800B4E80(obj, arg0);
    }
    M2C_FIELD(p, void **, 8) = obj;
    M2C_FIELD(p, s32 *, 4) = arg1;
    M2C_FIELD(p, s32 *, 0x18) = 0;
    M2C_FIELD(p, void **, 0x14) = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(p, s32 *, 0x10) = 0;
    M2C_FIELD(p, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x94) = p;
    return M2C_FIELD(p, s32 *, 0);
}

#pragma use_lmw_stmw on
s32 fn_8007C0D0(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    void *fn_80095D1C(M2C_UNK);
    void *fn_8007F8AC(void *, s32);
    void *fn_8007C214();
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_800B5000(void *, s32, s32);
    
    char *str = (char *)((M2C_UNK *)lbl_803E8A18);
    s32 value;
    s32 index;
    void *p;

    p = fn_8007F8AC(fn_80095D1C(0x105), arg2);
    if (p == NULL) {
        return 0;
    }
    if (arg3 == 0) {
        value = M2C_FIELD(p, s32 *, 0xB8);
    } else if (arg3 == 1) {
        value = M2C_FIELD(p, s32 *, 0xBC);
    } else {
        fn_8000ED4C(str + 0x3C);
        return 0;
    }
    p = fn_8007C214(arg0, arg1);
    if (p == NULL) {
        fn_8000ED4C(str + 0x50);
        return 0;
    }
    if (M2C_FIELD(p, s32 *, 0x18) >= 8) {
        fn_8000ED4C(str + 0x68);
        return 0;
    }
    M2C_FIELD((s32 *)p + M2C_FIELD(p, s32 *, 0x18), s32 *, 0x1C) = arg3;
    M2C_FIELD((s32 *)p + M2C_FIELD(p, s32 *, 0x18), s32 *, 0x3C) = arg2;
    index = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(p, s32 *, 0x18) = index + 1;
    fn_800B5000(M2C_FIELD(p, void **, 8), value, index);
    return 1;
}
#pragma use_lmw_stmw reset

s32 fn_8007C1E0(void) {
    void *fn_8007C214();
    void *temp_r3;

    temp_r3 = fn_8007C214();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 8);
}

#pragma dont_inline on
void *fn_8007C214(void *arg0, u32 arg1) {
    void *p = M2C_FIELD(arg0, void **, 0x94);

    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}

void fn_8007C244(void *arg0, u32 arg1) {
    void fn_8007C2A8();
    void *p;

    p = fn_8007C214(arg0, arg1);
    if (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0xC) != 0) {
            M2C_FIELD(p, s32 *, 0x10) = 1;
        } else {
            fn_8007C2A8(arg0, arg1);
        }
    }
}

void fn_8007C2A8(void *arg0, u32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void *prev = NULL;
    void *p = M2C_FIELD(arg0, void **, 0x94);

    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x94) = M2C_FIELD(p, void **, 0x14);
            } else {
                M2C_FIELD(prev, void **, 0x14) = M2C_FIELD(p, void **, 0x14);
            }
            fn_8007BFE4((s32)arg0, p);
            fn_8000D810(p);
            return;
        }
        prev = p;
        p = M2C_FIELD(p, void **, 0x14);
    }
}

#pragma dont_inline off

void fn_8007C324(void *arg0) {
    f32 fn_80091C8C();
    void *p = M2C_FIELD(arg0, void **, 0x94);

    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 4) != 0) {
            M2C_FIELD(M2C_FIELD(p, void **, 8), f32 *, 0x48) = fn_80091C8C();
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8007C374(void *arg0,void *arg1,s8 *arg2){
void fn_800B5738(void*,void*,void*);
s8 *nodeName,*itemName;
u8 *values;
u8 *root,*node,*entry;
s32 i;
u8 *child;
root=PushStringArg7C374(arg1,arg2);
PushIntArg7C374(root,M2C_FIELD(arg0,s32*,0x98));
node=M2C_FIELD(arg0,void**,0x94);
if(node){
nodeName=(s8*)lbl_803E8A94;
while(node){
entry=PushStringArg7C374(root,nodeName);
PushIntArg7C374(entry,M2C_FIELD(node,s32*,0));
PushIntArg7C374(entry,M2C_FIELD(node,s32*,4));
i=0;
if(M2C_FIELD(node,s32*,0x18)>0){
values=node;
itemName=(s8*)lbl_8056F10C;
for(;i<M2C_FIELD(node,s32*,0x18);values+=4,i++){
child=PushStringArg7C374(entry,itemName);
PushIntArg7C374(child,M2C_FIELD(values,s32*,0x1c));
PushIntArg7C374(child,M2C_FIELD(values,s32*,0x3c));
}
}
fn_800B5738(M2C_FIELD(node,void**,8),entry,lbl_8056F114);
node=M2C_FIELD(node,void**,0x14);
}
}
}
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8007C718(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8009442C(void *, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    void *temp_r3;

    temp_r3 = fn_8007C214(arg0, arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0xC) = 1;
    M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), s32 *, 0x4C) = 0;
    sp8 = arg2;
    spC = arg1;
    fn_8009442C(arg0, 0x01081000, &spC, &sp8);
    return 1;
}

s32 fn_8007C7A4(void) {
    void *fn_8007C214();
    void *temp_r3;

    temp_r3 = fn_8007C214();
    if (temp_r3 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r3, s32 *, 0xC);
}

#pragma dont_inline on
void fn_8007C7D8(void *arg0) {
 void *fn_8000D760(s32); void *fn_8001787C(s32); void *fn_800B4E80(void *,void *);
 void fn_800B5EAC(void *,ScriptWord7C *);
 void fn_8009429C(void *,s32 *);
 u64 fn_803AD5E0(ScriptWord7C *,s32); u64 fn_803AD394(ScriptWord7C *);
 u64 fn_803AD6E0(ScriptWord7C *,u8 *,s32); u64 fn_803AD7F8(ScriptWord7C *);
 u64 fn_803AD888(ScriptWord7C *,u8 *); s32 fn_803AD36C(ScriptWord7C *);
 ScriptWord7C src,x,y,z;
 ScriptWord7C t0,t1,t2,t3,t4,t5,t6,t7,copy,t8,t9,t10,t11,t12,t13,t14;
 s32 zero; void *node; void *child; ScriptWord7C *p;
 fn_8007BF78(arg0);fn_8007BF64(arg0);
 p=M2C_FIELD(arg0,ScriptWord7C **,0x38);src.i.hi=p->i.hi;src.i.lo=p->i.lo;
 t0.v=fn_803AD5E0(&src,0);x=t0;
 t1.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,0x98)=t1.i.lo;
 t2.v=fn_803AD6E0(&src,((u8 *)lbl_803E8A94),0);x=t2;
 while(fn_803AD36C(&x)!=0xC0) {
 node=fn_8000D760(0x5C);
 t3.v=fn_803AD5E0(&x,0);y=t3;
 t4.v=fn_803AD394(&y);M2C_FIELD(node,s32*,0)=t4.i.lo;
 t5.v=fn_803AD7F8(&y);y=t5;
 t6.v=fn_803AD394(&y);M2C_FIELD(node,s32*,4)=t6.i.lo;
 child=fn_8001787C(0x54);if(child)child=fn_800B4E80(child,arg0);
 M2C_FIELD(node,void**,8)=child;
 M2C_FIELD(node,s32*,0x18)=0;
 M2C_FIELD(node,void**,0x14)=M2C_FIELD(arg0,void**,0x94);
 M2C_FIELD(arg0,void**,0x94)=node;
 t7.v=fn_803AD6E0(&x,lbl_8056F114,0);y=t7;copy=y;
 fn_800B5EAC(M2C_FIELD(node,void**,8),&copy);
 t8.v=fn_803AD6E0(&x,lbl_8056F10C,0);y=t8;
 while(fn_803AD36C(&y)!=0xC0) {
 t9.v=fn_803AD5E0(&y,0);z=t9;
 t10.v=fn_803AD394(&z);
 t11.v=fn_803AD7F8(&z);z=t11;
 t12.v=fn_803AD394(&z);
 fn_8007C0D0(arg0,M2C_FIELD(node,s32*,0),t12.i.lo,t10.i.lo);
 t13.v=fn_803AD888(&y,lbl_8056F10C);y=t13;
 }
 t14.v=fn_803AD888(&x,((u8 *)lbl_803E8A94));x=t14;
 }
 zero=0;fn_8009429C(arg0,&zero);
}
#pragma dont_inline reset
void fn_8007CA54(void *arg0) {
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8007C2A8();
    s32 sp8;
    void *temp_r31;
    void *temp_r3;

    temp_r31 = fn_8007C214(arg0, M2C_FIELD(arg0, u32 *, 0x38));
    if (temp_r31 != NULL && (M2C_FIELD(M2C_FIELD(temp_r31, void **, 8), s32 *, 4) & 0x8000)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 2) {
        temp_r3 = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x3C));
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 0x1C) = M2C_FIELD(temp_r3, s32 *, 0x1C) - 1;
        }
    }
    if (temp_r31 != NULL) {
        if (M2C_FIELD(temp_r31, s32 *, 0x10) != 0) {
            fn_8007C2A8(arg0, M2C_FIELD(arg0, u32 *, 0x38));
        } else {
            M2C_FIELD(temp_r31, s32 *, 0xC) = 0;
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}


#pragma pop
/* ---- the file's static initialiser (was auto/text_8007CB14.c) ---- */

typedef struct { f32 x, y, z; } Vec3_8007CB14;

typedef struct {
    u32 unk0;
    u32 unk4;
    Vec3_8007CB14 v;
} Entry8007CB14;


extern const Vec3_8007CB14 lbl_803C9750;

void fn_8007CB14(void) {
    ((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[0].v = (*(Vec3_8007CB14 *)((u8 *)lbl_803E8AE0));
    ((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[1].v = (*(Vec3_8007CB14 *)((u8 *)lbl_803E8AEC));
    ((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[2].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B0)(void) = fn_8007CB14;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F0F8[5] = "load";
u8 lbl_8056F100[5] = "wait";
u8 lbl_8056F108[4] = "\0\0\0";
u8 lbl_8056F10C[6] = "Plane";
u8 lbl_8056F114[4] = "Key";
#pragma pop
