/* Functions from 0x80095508 to 0x80095D3C, found by decomp-toolkit. */
#include "common.h"

#pragma function_align 4
typedef struct { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event9598C;
typedef struct { s32 hi, lo; } ScriptPair;
typedef union { u64 v; ScriptPair p; } ScriptWord;
typedef struct { u8 pad[0x9c]; ScriptPair value; } ScriptOwner;
typedef struct { u8 pad[0x88]; ScriptPair value; } ScriptChild;
u64 fn_803AD5E0(ScriptPair *, s32);
u64 fn_803AD7F8(void *);
s32 fn_803AD36C(void *);
s32 fn_803AD450(void *);
void fn_8009497C(void *, void *, s32, void **);
void fn_8009429C(void *, s32 *);


#pragma dont_inline on
M2C_UNK fn_80095508(void *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, s32);
    M2C_UNK fn_803AD26C(void *, void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EAC18[26];
    extern M2C_UNK lbl_803EAB48[20];
    extern s32 lbl_8056FE20;

    fn_80093C3C(arg0, arg1, 0x102);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EAC18;
    fn_803AD26C((u8 *) arg0 + 0x9C, lbl_803EAC18);
    if (lbl_8056FE20 == 0) {
        lbl_8056FE20 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x52474D4D;
    fn_8009518C(arg0, lbl_803EAB48);
    return (s32) arg0;
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
void *fn_80095588(void *arg0, s32 arg1) {
    M2C_UNK fn_800957B4(void *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803EAC18[26];
    extern s32 lbl_8056FE20;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EAC18;
        if ((u32) lbl_8056FE20 == (u32) arg0) {
            lbl_8056FE20 = 0;
        }
        fn_800957B4(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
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
    virtual void slot12(void *, s32);
    virtual void bind(s32);
    virtual void configure(void *, s32);
};
extern "C" M2C_UNK fn_8000ECA8(char *, ...);
extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_8000D7B8(s32);
extern "C" char lbl_803EABAC[];
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" char lbl_803EAB98[];

extern "C" void fn_8009560C(void *arg0) {
    s32 ofs4;
    s32 ofs;
    void *node;
    s32 i;
    Obj *obj;

    node = M2C_FIELD(arg0, void **, 0x94);
    fn_8000ECA8(lbl_803EAB98);
    while (node != NULL) {
        for (i = 0, ofs4 = 0, ofs = 0; i < M2C_FIELD(node, s32 *, 0x4); ofs4 += 4, ofs += 0xC, i++) {
            obj = *(Obj **) (M2C_FIELD(node, u8 **, 0x8) + ofs4);
            if (obj != NULL) {
                obj->bind(M2C_FIELD(M2C_FIELD(node, u8 **, 0x0) + ofs, s32 *, 0x8));
            }
        }
        node = M2C_FIELD(node, void **, 0xC);
    }
}

#pragma use_lmw_stmw on
extern "C" s32 fn_800956C0(void *arg0, void *arg1, s32 arg2) {
    void *node;
    s32 i;
    void *p;
    void *next;

    if (arg1 == NULL || arg2 < 0) {
        fn_8000ED4C(lbl_803EABAC);
        return 0;
    }
    node = fn_8000D760(0x10);
    M2C_FIELD(node, void **, 0) = arg1;
    M2C_FIELD(node, s32 *, 4) = arg2;
    M2C_FIELD(node, void **, 8) = fn_8000D7B8(arg2 * 4);
    M2C_FIELD(node, void **, 0xC) = NULL;
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(node, s32 **, 8)[i] = M2C_FIELD(arg1, s32 (**)(void *), 4)(arg0);
        arg1 = (u8 *)arg1 + 0xC;
    }
    p = M2C_FIELD(arg0, void **, 0x94);
    if (p == NULL) {
        M2C_FIELD(arg0, void **, 0x94) = node;
    } else {
        while ((next = M2C_FIELD(p, void **, 0xC)) != NULL) {
            p = next;
        }
        M2C_FIELD(p, void **, 0xC) = node;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x98) + arg2;
    return 1;
}
#pragma use_lmw_stmw reset

extern "C" M2C_UNK fn_800957B4(void *arg0) {
    s32 ofs;
    void *node;
    void *next;
    s32 i;
    Obj *obj;

    node = M2C_FIELD(arg0, void **, 0x94);
    while (node != NULL) {
        next = M2C_FIELD(node, void **, 0xC);
        for (i = 0, ofs = 0; i < M2C_FIELD(node, s32 *, 0x4); ofs += 4, i++) {
            obj = *(Obj **) (M2C_FIELD(node, u8 **, 0x8) + ofs);
            obj->destroy();
        }
        fn_8000D82C(M2C_FIELD(node, void **, 0x8));
        fn_8000D810(node);
        node = next;
    }
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}

extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" char lbl_803EABC8[];
#pragma push
#pragma auto_inline off
extern "C" s32 fn_80095848(void *arg0, u32 arg1) {
    typedef struct Key {
        u16 id;
        u8 pad[0xA];
    } Key;
    typedef struct Table {
        Key *keys;
        int count;
        s32 *values;
        struct Table *next;
    } Table;
    Table *t;
    s32 i;

    for (t = M2C_FIELD(arg0, Table **, 0x94); t != NULL; t = t->next) {
        for (i = 0; i < t->count; i++) {
            if (t->keys[i].id == arg1) {
                return t->values[i];
            }
        }
    }
    fn_8000ED4C(lbl_803EABC8);
    return 0;
}
#pragma pop

#pragma cplusplus reset

s32 fn_800958D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8021C530(s32, s32);
    extern char lbl_803EABF8[];
    extern char lbl_803EAC08[];
    s32 ofs;
    s32 count;
    void *node;
    s32 i;

    if (arg1 == 0) {
        fn_8000ED4C(lbl_803EABF8);
        return 0;
    }
    for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0xC)) {
        count = M2C_FIELD(node, s32 *, 0x4);
        for (i = 0, ofs = 0; i < count; ofs += 0xC, i++) {
            if (fn_8021C530(M2C_FIELD(M2C_FIELD(node, u8 **, 0x0) + ofs, s32 *, 0x8), arg1) == 0) {
                return M2C_FIELD(node, s32 **, 0x8)[i];
            }
        }
    }
    fn_8000ED4C(lbl_803EAC08);
    return 0;
}

#pragma cplusplus on
extern "C" void *fn_803AF448(s32);
extern "C" M2C_UNK fn_8037D0E8(void *, s32);
extern "C" void *fn_803ACD98(void *, s8 *, s32, s32);
extern "C" s32 strlen(s8 *);
#pragma use_lmw_stmw on
extern "C" void fn_8009598C(void *arg0, s32 arg1, s8 *arg2) {
 s32 ofs4;
 s32 ofs;
 void *node;
 s32 i;
 void *data;
 void *str;
 void *res;
 s32 len;
 Obj *obj;
 data = fn_803AF448(arg1);
 M2C_FIELD(data,s32 *,4)=1;
 M2C_FIELD(data,s32 *,0x10)=2;
 str=M2C_FIELD(data,void **,8);
 if(str != NULL) { if(--M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0); }
 if(arg2 != NULL && *arg2 != 0) {
 len=strlen(arg2);
 if(arg2==NULL || len<=0) res=NULL;
 else res=fn_803ACD98((u8 *)data+8,arg2,len,0);
 M2C_FIELD(data,void **,8)=res;
 } else M2C_FIELD(data,void **,8)=NULL;
 node=M2C_FIELD(arg0,void **,0x94);
 while(node != NULL) {
 for(i=0,ofs=0,ofs4=0;i<M2C_FIELD(node,s32 *,4);ofs+=12,ofs4+=4,i++) {
 obj=*(Obj **)(M2C_FIELD(node,u8 **,8)+ofs4);
 obj->configure(data,M2C_FIELD(M2C_FIELD(node,u8 **,0)+ofs,s32 *,8));
 }
 node=M2C_FIELD(node,void **,12);
 }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80095AB4(void *arg0) {
 ScriptPair src;
 ScriptWord t1, t2;
 ScriptWord copy;
 s32 zero;
 void *ptr;
 ScriptPair *p;
 void *obj;
 s32 state=M2C_FIELD(arg0,s32*,0x58);
 if(state==0) goto state0;
 if(state==1) goto state1;
 if(state==2) goto state2;
 return;
 state0:
 p=M2C_FIELD(arg0,ScriptPair**,0x38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);
 ((ScriptOwner*)arg0)->value=t1.p;
 M2C_FIELD(arg0,s32*,0x58)++;
 state1:
 if(fn_803AD36C(&((ScriptOwner*)arg0)->value)!=0xc0) {
 obj=(void*)fn_800958D0(arg0,fn_803AD450(&((ScriptOwner*)arg0)->value));
 if(obj) {
 copy.p=((ScriptOwner*)arg0)->value;
 ((ScriptChild*)obj)->value=copy.p;
 ptr=&((ScriptChild*)obj)->value;
 fn_8009497C(arg0,obj,3,&ptr);
 }
 t2.v=fn_803AD7F8(&((ScriptOwner*)arg0)->value);
 ((ScriptOwner*)arg0)->value=t2.p;
 return;
 }
 M2C_FIELD(arg0,s32*,0x58)++;
 state2:
 zero=0; fn_8009429C(arg0,&zero);
}
#pragma cplusplus reset
#pragma global_optimizer reset

void fn_80095BD4(void *arg0, u16 *arg1, s32 arg2) {
    s32 fn_80095848(void *, u32);
    u16 *p;
    s32 i;
    void *obj;

    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (void *) fn_80095848(arg0, *p);
        if (obj != NULL) {
            M2C_FIELD(obj, u32 *, 0x18) |= 0x0EF08000;
        }
        p++;
    }
}

#pragma use_lmw_stmw on
void fn_80095C58(void *arg0, u16 *arg1, s32 arg2) {
    s32 fn_80095848(void *, u32);
    u32 mask;
    u16 *p;
    s32 i;
    void *obj;

    mask = 0xF10F7FFF;
    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (void *) fn_80095848(arg0, *p);
        if (obj != NULL) {
            M2C_FIELD(obj, u32 *, 0x18) &= mask;
        }
        p++;
    }
}
#pragma use_lmw_stmw reset

void fn_80095CC8(void *arg0) {
    M2C_UNK fn_80095508(void *, void *);
    s32 fn_8001787C(s32);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA4);
    if (ptr != NULL) {
        fn_80095508(ptr, arg0);
    }
}

void *fn_80095D08(void) {
    extern s32 lbl_8056FE20;
    if ((void *) lbl_8056FE20 == NULL) {
        return NULL;
    }
    return (void *) lbl_8056FE20;
}

s32 fn_80095D1C(s32 arg0) {
    s32 fn_80095848(void *, u32);
    extern s32 lbl_8056FE20;

    if (lbl_8056FE20 != 0) {
        return fn_80095848((void *) lbl_8056FE20, arg0);
    }
    return 0;
}
