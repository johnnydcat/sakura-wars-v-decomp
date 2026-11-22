/* Functions from 0x80095508 to 0x80095DDC, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803EAB08.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T800956C0_node: object behind fn_800956C0:node (inferred from its accesses, s51) */
#define T800956C0_node_MEMBERS \
    void *f0; \
    s32 f4; \
    void *f8; \
    void *fC;
typedef struct T800956C0_node { T800956C0_node_MEMBERS } T800956C0_node;
/* T8009598C_node: object behind fn_8009560C:node, fn_800956C0:next, fn_800956C0:p, fn_800957B4:next (+4 more) (inferred from its accesses, s51) */
#define T8009598C_node_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    void *fC;
typedef struct T8009598C_node { T8009598C_node_MEMBERS } T8009598C_node;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8009598C_str T_fn_8009598C_str;
typedef struct T_fn_80095C58_obj T_fn_80095C58_obj;
#define T_fn_8009598C_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009598C_str { T_fn_8009598C_str_MEMBERS };
#define T_fn_80095C58_obj_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80095C58_obj { T_fn_80095C58_obj_MEMBERS };
/* S80095848: first parameter of fn_80095848 */
#define S80095848_MEMBERS
typedef struct S80095848 { u8 unused; } S80095848;
extern const u32 lbl_803EAB48[];
extern u32 lbl_803EAB98[];
extern u32 lbl_803EABAC[];
extern u32 lbl_803EABC8[];
extern u32 lbl_803EABF8[];
extern u32 lbl_803EAC08[];
extern u32 lbl_803EAC18[];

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

M2C_UNK fn_80095508(Obj803EAC18 *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, s32);
    M2C_UNK fn_803AD26C(void *, void *);
    M2C_UNK fn_8009518C(void *, void *);

    extern s32 lbl_8056FE20;

    fn_80093C3C(arg0, arg1, 0x102);
    arg0->f10 = lbl_803EAC18;
    fn_803AD26C((u8 *) arg0 + 0x9C, lbl_803EAC18);
    if (lbl_8056FE20 == 0) {
        lbl_8056FE20 = (s32) arg0;
    }
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f0 = 0x52474D4D;
    fn_8009518C(arg0, (void *)lbl_803EAB48);
    return (s32) arg0;
}

void *fn_80095588(Obj803EAC18 *arg0, s32 arg1) {
    M2C_UNK fn_800957B4(Obj803EAC18 *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    extern s32 lbl_8056FE20;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EAC18;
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

M2C_UNK fn_8000ECA8(char *, ...);
M2C_UNK fn_8000ED4C(char *, ...);
void *fn_8000D760(s32);
void *fn_8000D7B8(s32);

M2C_UNK fn_8000D82C(void *);
M2C_UNK fn_8000D810(void *);

void fn_8009560C(Obj803EAC18 *arg0) {
    s32 ofs4;
    s32 ofs;
    void *node;
    s32 i;
    Obj803EAB08V *obj;

    node = arg0->f94;
    fn_8000ECA8((char *)lbl_803EAB98);
    while (node != NULL) {
        for (i = 0, ofs4 = 0, ofs = 0; i < ((T8009598C_node *)node)->f4; ofs4 += 4, ofs += 0xC, i++) {
            obj = *(Obj803EAB08V **) (((T8009598C_node *)node)->f8 + ofs4);
            if (obj != NULL) {
                obj->m80093DC0(M2C_FIELD(((T8009598C_node *)node)->f0 + ofs, s32 *, 0x8));
            }
        }
        node = ((T8009598C_node *)node)->fC;
    }
}

s32 fn_800956C0(Obj803EAC18 *arg0, void *arg1, s32 arg2) {
    void *node;
    s32 i;
    void *p;
    void *next;

    if (arg1 == NULL || arg2 < 0) {
        fn_8000ED4C((char *)lbl_803EABAC);
        return 0;
    }
    node = fn_8000D760(0x10);
    ((T800956C0_node *)node)->f0 = arg1;
    ((T800956C0_node *)node)->f4 = arg2;
    ((T800956C0_node *)node)->f8 = fn_8000D7B8(arg2 * 4);
    ((T800956C0_node *)node)->fC = NULL;
    for (i = 0; i < arg2; i++) {
        ((s32 *)((T800956C0_node *)node)->f8)[i] = M2C_FIELD(arg1, s32 (**)(void *), 4)(arg0);
        arg1 = (u8 *)arg1 + 0xC;
    }
    p = arg0->f94;
    if (p == NULL) {
        arg0->f94 = node;
    } else {
        while ((next = ((T8009598C_node *)p)->fC) != NULL) {
            p = next;
        }
        ((T8009598C_node *)p)->fC = node;
    }
    arg0->f98 = arg0->f98 + arg2;
    return 1;
}

M2C_UNK fn_800957B4(Obj803EAC18 *arg0) {
    s32 ofs;
    void *node;
    void *next;
    s32 i;
    Obj803EAB08V *obj;

    node = arg0->f94;
    while (node != NULL) {
        next = ((T8009598C_node *)node)->fC;
        for (i = 0, ofs = 0; i < ((T8009598C_node *)node)->f4; ofs += 4, i++) {
            obj = *(Obj803EAB08V **) (((T8009598C_node *)node)->f8 + ofs);
            obj->m800074F8();
        }
        fn_8000D82C(((T8009598C_node *)node)->f8);
        fn_8000D810(node);
        node = next;
    }
    arg0->f94 = NULL;
    arg0->f98 = 0;
}

s32 fn_80095848(void *arg0, u32 arg1) {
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
    fn_8000ED4C((char *)lbl_803EABC8);
    return 0;
}

s32 fn_800958D0(Obj803EAC18 *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8021C530(s32, s32);

    s32 ofs;
    s32 count;
    T8009598C_node *node;
    s32 i;

    if (arg1 == 0) {
        fn_8000ED4C((char *)lbl_803EABF8);
        return 0;
    }
    for (node = (T8009598C_node *)arg0->f94; node != NULL; node = (T8009598C_node *)node->fC) {
        count = node->f4;
        for (i = 0, ofs = 0; i < count; ofs += 0xC, i++) {
            if (fn_8021C530(M2C_FIELD(node->f0 + ofs, s32 *, 0x8), arg1) == 0) {
                return ((s32 *)node->f8)[i];
            }
        }
    }
    fn_8000ED4C((char *)lbl_803EAC08);
    return 0;
}

void *fn_803AF448(s32);
M2C_UNK fn_8037D0E8(void *, s32);
void *fn_803ACD98(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void fn_8009598C(Obj803EAC18 *arg0, s32 arg1, s8 *arg2) {
 s32 ofs;
 s32 ofs4;
 Event9598C *data;
 void *node;
 s32 i;
 void *str;
 void *res;
 s32 len;
 Obj803EAB08V *obj;
 data = (Event9598C *)fn_803AF448(arg1);
 data->unk4=1;
 data->unk10=2;
 str=data->str;
 if(str != NULL) { if(--((T_fn_8009598C_str *)str)->f8==0) fn_8037D0E8(str,0); }
 if(arg2 != NULL && *arg2 != 0) {
 len=strlen(arg2);
 if(arg2==NULL || len<=0) res=NULL;
 else res=fn_803ACD98(&data->str,arg2,len,0);
 data->str=res;
 } else data->str=NULL;
 node=arg0->f94;
 while(node != NULL) {
 for(i=0,ofs=0,ofs4=0;i<((T8009598C_node *)node)->f4;ofs+=12,ofs4+=4,i++) {
 obj=*(Obj803EAB08V **)(((T8009598C_node *)node)->f8+ofs4);
 obj->m8006B61C(data,(s8 *)M2C_FIELD(((T8009598C_node *)node)->f0+ofs,s32 *,8));
 }
 node=((T8009598C_node *)node)->fC;
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80095AB4(Obj803EAC18 *arg0) {
 ScriptPair src;
 ScriptWord t1, t2;
 ScriptWord copy;
 s32 zero;
 void *ptr;
 ScriptPair *p;
 void *obj;
 s32 state=arg0->f58;
 if(state==0) goto state0; /* goto ladder: a switch compiles to a different compare sequence */
 if(state==1) goto state1;
 if(state==2) goto state2;
 return;
 state0:
 p=((ScriptPair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);
 ((ScriptOwner*)arg0)->value=t1.p;
 arg0->f58++;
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
 arg0->f58++;
 state2:
 zero=0; fn_8009429C(arg0,&zero);
}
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
            ((T_fn_80095C58_obj *)obj)->f18 |= 0x0EF08000;
        }
        p++;
    }
}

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
            ((T_fn_80095C58_obj *)obj)->f18 &= mask;
        }
        p++;
    }
}

void fn_80095CC8(void *arg0) {
    M2C_UNK fn_80095508(Obj803EAC18 *, void *);
    s32 fn_8001787C(s32);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA4);
    if (ptr != NULL) {
        fn_80095508((Obj803EAC18 *)ptr, arg0);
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

/* ---- text_80095D3C.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

typedef struct { u32 a, b, c; } Ptmf_80095D3C;
typedef struct { u32 id; u32 name; Ptmf_80095D3C fn; } Ent_80095D3C;

extern char lbl_8056F468[];
extern char lbl_8056F470[];
extern char lbl_8056F478[];
extern char lbl_8056F480[];

extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

extern void fn_80093DC0();
extern void fn_80095DDC();
extern void fn_80095E08();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803EAB48[0x14] = { 0x1, (u32)&lbl_8056F468, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F470, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F478, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F480, 0x0, 0x0, 0x0 };
__declspec(section ".data") u32 lbl_803EAB98[0x5] = { 0x5B414456, 0x20554E49, 0x54205354, 0x41545553, 0x5D000000 };
__declspec(section ".data") u32 lbl_803EABAC[0x7] = { 0x4661696C, 0x20496E69, 0x74204D72, 0x73556E69, 0x744D616E, 0x61676572, 0x0 };
__declspec(section ".data") u32 lbl_803EABC8[0xC] = { 0x556E6974, 0x20496420, 0x6E6F7420, 0x666F756E, 0x64000000, 0x556E6974, 0x204E756D, 0x62657220, 0x6F757420, 0x6F662072, 0x616E6765, 0x0 };
__declspec(section ".data") u32 lbl_803EABF8[0x4] = { 0x696C6C65, 0x67616C20, 0x6E616D65, 0x0 };
__declspec(section ".data") u32 lbl_803EAC08[0x4] = { 0x6E6F7420, 0x666F756E, 0x64000000, 0x0 };
__declspec(section ".data") u32 lbl_803EAC18[0x10] = { 0x0, 0x0, (u32)fn_80095588, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8009598C, (u32)fn_80093DC0 };
static Ptmf_80095D3C lbl_803EAC58 = { 0x0, 0xFFFFFFFF, (u32)fn_80095DDC };
static Ptmf_80095D3C lbl_803EAC64 = { 0x0, 0xFFFFFFFF, (u32)fn_80095E08 };
static Ptmf_80095D3C lbl_803EAC70 = { 0x0, 0xFFFFFFFF, (u32)fn_80095AB4 };

extern const Pmf lbl_803C9750;

void fn_80095D3C(void) {
    *(Pmf *)&((Ent_80095D3C *)lbl_803EAB48)[0].fn = *(Pmf *)&lbl_803EAC58;
    *(Pmf *)&((Ent_80095D3C *)lbl_803EAB48)[1].fn = *(Pmf *)&lbl_803EAC64;
    *(Pmf *)&((Ent_80095D3C *)lbl_803EAB48)[2].fn = *(Pmf *)&lbl_803EAC70;
    *(Pmf *)&((Ent_80095D3C *)lbl_803EAB48)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F4)(void) = fn_80095D3C;
#pragma force_active reset

s32 lbl_8056FE20 = 0;

#pragma explicit_zero_data on
char lbl_8056F468[6] = "start";
char lbl_8056F470[5] = "stop";
char lbl_8056F478[5] = "load";
char lbl_8056F480[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
