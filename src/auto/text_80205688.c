/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"

typedef struct StringNode { s32 unk0, unk4; void *str; s32 unkC, unk10; } StringNode;
#pragma cplusplus on
struct OwnedObject { u8 pad[0x10]; virtual ~OwnedObject(); };
extern "C" M2C_UNK fn_80010E90(void *, s32);
extern "C" M2C_UNK fn_80011CA0(s32);
struct ScriptObject {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(void *, const u8 *);
};
#pragma cplusplus reset
extern u8 lbl_8043B210[96];
extern const f32 lbl_8057490C, lbl_80574918;

typedef union {
    u64 v;
    struct { s32 hi; s32 lo; } i;
} Word;
typedef struct { s32 hi; s32 lo; } Pair;
static inline Word *SetWordValue(Word *dst, Word src) {
    *dst = src;
    return dst;
}




void *fn_80205688(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_802057B0();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040A730[38];
    extern M2C_UNK lbl_8040A5E8[40];

    fn_80093C3C(arg0, arg1, 0x1000);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A730;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    fn_802057B0(arg0);
    fn_8009518C(arg0, lbl_8040A5E8);
    return arg0;
}

void *fn_802056EC(u8 *arg0, s32 arg1) {
    void fn_8020596C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_8040A730[38];
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_8040A730;
        fn_8020596C(arg0);
        if ((arg0 + 0xBC != NULL) && (M2C_FIELD(arg0, void **, 0xBC) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xBC);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0xB8 != NULL) && (M2C_FIELD(arg0, void **, 0xB8) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

static inline void Timer_Init57B0(void *t, f32 v) {
    s32 zero = 0;
    M2C_FIELD(t, f32 *, 4) = v;
    M2C_FIELD(t, s32 *, 8) = -1;
    M2C_FIELD(t, s32 *, 0) = zero;
}

#pragma opt_common_subs off
void fn_802057B0(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, char *, s32, s32);
    s32 strlen(const char *);
    extern const u8 lbl_803C92E8[176];
    void *s;
    extern const f32 lbl_8057490C, lbl_80574910;
    s32 len;
    char *str;

    M2C_FIELD(arg0, f32 *, 0x94) = lbl_8057490C;
    M2C_FIELD(arg0, f32 *, 0x98) = lbl_80574910;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_8057490C;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    s = M2C_FIELD(arg0, void **, 0xB8);
    str = (char *) lbl_803C92E8;
    if (s != NULL && --M2C_FIELD(s, s32 *, 8) == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = NULL;
        } else {
            s = fn_803ACD98((u8 *) arg0 + 0xB8, str, len, 0);
        }
        M2C_FIELD(arg0, void **, 0xB8) = s;
    } else {
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    s = M2C_FIELD(arg0, void **, 0xBC);
    str = (char *) lbl_803C92E8;
    if (s != NULL && --M2C_FIELD(s, s32 *, 8) == 0) {
        fn_8037D0E8(s, 0);
    }
    if (str != NULL && *str != 0) {
        register len = strlen(str);
        if (str == NULL || len <= 0) {
            s = NULL;
        } else {
            s = fn_803ACD98((u8 *) arg0 + 0xBC, str, len, 0);
        }
        M2C_FIELD(arg0, void **, 0xBC) = s;
    } else {
        M2C_FIELD(arg0, void **, 0xBC) = NULL;
    }
    M2C_FIELD(arg0, f32 *, 0xC4) = lbl_8057490C;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD((unsigned short)arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, f32 *, 0xFC) = lbl_8057490C;
    M2C_FIELD(arg0, f32 *, 0xF8) = lbl_8057490C;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_8020596C(void *arg0) {
    ScriptObject *p;
    OwnedObject *owned;
    p=M2C_FIELD(arg0,ScriptObject **,0xA4);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xA4)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0xA8);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xA8)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0xB4);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0xB4)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x100);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x100)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x104);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x104)=NULL; }
    p=M2C_FIELD(arg0,ScriptObject **,0x108);
    if(p) { p->v11(); M2C_FIELD(arg0,void **,0x108)=NULL; }
    owned=M2C_FIELD(arg0,OwnedObject **,0xC0);
    if(owned) { delete owned; M2C_FIELD(arg0,void **,0xC0)=NULL; }
    if(M2C_FIELD(arg0,void **,0xAC)) {
        fn_80010E90(M2C_FIELD(arg0,void **,0xAC),0);
        M2C_FIELD(arg0,void **,0xAC)=NULL;
    }
    if(M2C_FIELD(arg0,s32 *,0xC8)!=-1) {
        fn_80011CA0(M2C_FIELD(arg0,s32 *,0xC8));
        M2C_FIELD(arg0,s32 *,0xC8)=-1;
    }
    M2C_FIELD(arg0,u32 *,4)&=0xFFFF0000;
}

extern "C" void fn_80205ADC(void *arg0) {
M2C_UNK fn_80096C94(s32);
M2C_UNK fn_80096D40(s32,s32,s32 *);
M2C_UNK fn_80096DC8(s32,s32,void *,void *);
void *fn_80095D1C(M2C_UNK);
void fn_802006A8(void);
extern const f32 lbl_805748C8[2],lbl_80574914;
s32 a,b,c,d; void (*cb)(void); void *id; f32 value; void *obj;
a=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,4),3,&a);
b=4; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,8),3,&b);
c=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28),3,&c);
d=0; fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16),3,&d);
value=lbl_805748C8[0]-lbl_80574914; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16)); M2C_FIELD(obj,f32 *,156)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[1]-lbl_80574914; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,16)); M2C_FIELD(obj,f32 *,160)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[0]; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28)); M2C_FIELD(obj,f32 *,172)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
value=lbl_805748C8[1]; obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,28)); M2C_FIELD(obj,f32 *,176)=value; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,12)); M2C_FIELD(obj,f32 *,160)=lbl_80574918; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,20)); M2C_FIELD(obj,f32 *,160)=lbl_80574918; M2C_FIELD(obj,u32 *,240)|=0x80000000;
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,24)); M2C_FIELD(obj,f32 *,160)=lbl_80574918; M2C_FIELD(obj,u32 *,240)|=0x80000000;
id=fn_80095D1C(0x1002); cb=fn_802006A8; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,32),0x100,&cb,&id); }

extern "C" s32 fn_80092B34(u64);
extern "C" M2C_UNK fn_80096C94(s32);
extern "C" void fn_800A6B68(void *, s32, s32);
extern "C" s32 fn_8037D0E8(void *, s32);
#pragma opt_common_subs off
extern "C" void fn_80205CD8(void *arg0) {
typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
extern const f32 lbl_8057491C, lbl_80574910, lbl_8057490C, lbl_80574920;
Variant v;
void *obj;
s32 active, cond, count, value;
f32 f;
if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20)) return;
if (M2C_FIELD(arg0, u32 *, 4) & 1) M2C_FIELD(arg0, f32 *, 0xc4) = M2C_FIELD(arg0, f32 *, 0xc4) + lbl_8057491C;
else M2C_FIELD(arg0, f32 *, 0xc4) = M2C_FIELD(arg0, f32 *, 0xc4) - lbl_8057491C;
f = M2C_FIELD(arg0, f32 *, 0xc4);
if (f > lbl_80574910) f = lbl_80574910;
if (f < lbl_8057490C) f = lbl_8057490C;
M2C_FIELD(arg0, f32 *, 0xc4) = f;
if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40)) {
obj = (void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0));
M2C_FIELD(obj, u32 *, 0xf0) &= ~0x8000;
return;
}
active = 0;
cond = fn_80092B34(0x440) != 0;
if (cond) cond = !(M2C_FIELD(arg0, s32 *, 4) & 0x8000);
if (cond) {
fn_800A6B68(&v, 2, 0x1b);
active = 1;
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
cond = value == 0;
}
if (active && &v.obj != NULL) { obj = v.obj; if (obj) { count = M2C_FIELD(obj, s32 *, 8) - 1; M2C_FIELD(obj, s32 *, 8) = count; if (count == 0) fn_8037D0E8(obj, 0); } }
if (cond) M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x98) - (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44) / lbl_80574920;
else M2C_FIELD(arg0, f32 *, 0x98) = M2C_FIELD(arg0, f32 *, 0x98) + (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44) / lbl_80574920;
f = M2C_FIELD(arg0, f32 *, 0x98);
if (f > lbl_80574910) f = lbl_80574910;
if (f < lbl_8057490C) f = lbl_8057490C;
M2C_FIELD(arg0, f32 *, 0x98) = f;
}
#pragma global_optimizer reset
#pragma opt_common_subs reset

#pragma cplusplus reset

void fn_80205F0C(void *arg0) {
M2C_UNK fn_80096C94(s32);
s32 fn_802158B4(f32);
extern const f32 lbl_80574930;
void *obj;
u32 alpha;
u32 flags;
if(M2C_FIELD(arg0,u32 *,4)&0x40){
obj=(void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xA4),void **,0x38),s32 *,0));
M2C_FIELD(obj,u32 *,240)|=0x8000;
alpha=fn_802158B4(lbl_80574930*(M2C_FIELD(arg0,f32 *,0x94)*M2C_FIELD(arg0,f32 *,0x98)));
M2C_FIELD(obj,u32 *,116)=(M2C_FIELD(obj,u32 *,116)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,120)=(M2C_FIELD(obj,u32 *,120)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,124)=(M2C_FIELD(obj,u32 *,124)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,128)=(M2C_FIELD(obj,u32 *,128)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,f32 *,156)=M2C_FIELD(arg0,f32 *,0xF8);
flags=M2C_FIELD(obj,u32 *,240)|0x80000000;
M2C_FIELD(obj,u32 *,240)=flags;
M2C_FIELD(obj,f32 *,160)=M2C_FIELD(arg0,f32 *,0xFC);
M2C_FIELD(obj,u32 *,240)=flags;
obj=M2C_FIELD(arg0,void **,0xB4);
M2C_FIELD(obj,u32 *,552)|=0x8000;
alpha=fn_802158B4(lbl_80574930*(M2C_FIELD(arg0,f32 *,0x94)*M2C_FIELD(arg0,f32 *,0x98)));
M2C_FIELD(obj,u32 *,428)=(M2C_FIELD(obj,u32 *,428)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,432)=(M2C_FIELD(obj,u32 *,432)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,436)=(M2C_FIELD(obj,u32 *,436)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,u32 *,440)=(M2C_FIELD(obj,u32 *,440)&0xFFFFFF)|(alpha<<24);
M2C_FIELD(obj,f32 *,468)=M2C_FIELD(arg0,f32 *,0xF8);
flags=M2C_FIELD(obj,u32 *,552)|0x80000000;
M2C_FIELD(obj,u32 *,552)=flags;
M2C_FIELD(obj,f32 *,472)=M2C_FIELD(arg0,f32 *,0xFC);
M2C_FIELD(obj,u32 *,552)=flags;
}
}

#pragma cplusplus on
extern "C" void fn_80206068(void *arg0, void *arg1, char *arg2) {
StringNode *fn_803AF448(void *);
M2C_UNK fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,char *,s32,s32);
s32 strlen(const char *);
extern const u8 lbl_803C92E8[176];
StringNode *q;
void *s;
s32 len;
s32 value;
StringNode *p;
void *obj;
p=fn_803AF448(arg1);
p->unk4=1;
p->unk10=2;
s=M2C_FIELD(p,void **,8);
if(s!=NULL && --M2C_FIELD(s,s32 *,8)==0) fn_8037D0E8(s,0);
if(arg2!=NULL && *arg2!=0) {
len=strlen(arg2);
if(arg2==NULL || len<=0) s=NULL;
else s=fn_803ACD98(&p->str,arg2,len,0);
M2C_FIELD(p,void **,8)=s;
} else M2C_FIELD(p,void **,8)=NULL;
value=M2C_FIELD(arg0,s32 *,0xD4);
q=fn_803AF448(p);
q->unk4=0;
q->unk10=0;
q->unkC=value;
s=M2C_FIELD(q,void **,8);
if(s!=NULL && --M2C_FIELD(s,s32 *,8)==0) fn_8037D0E8(s,0);
M2C_FIELD(q,void **,8)=NULL;
obj=M2C_FIELD(arg0,void **,0xB0);
if(obj!=NULL) {
obj=M2C_FIELD(obj,void **,0x38);
((ScriptObject *)obj)->v12(p,lbl_803C92E8+1);
}
}
#pragma cplusplus reset
void fn_802061C0(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0x1C));
}

void fn_802061D0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *p;
    void *q;
    s32 id;
    s32 val;

    mgr = fn_80095D1C(0x105);
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        id = M2C_FIELD(arg0, s32 *, 0x10C);
        if (id == 0) {
            q = M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 0xB0);
            if (q != NULL) {
                id = M2C_FIELD(q, u16 *, 8);
            } else {
                id = 0;
            }
        }
        if (id != -2) {
            q = M2C_FIELD(arg0, void **, 0xB4);
            val = M2C_FIELD(q, s32 *, 0x388);
            M2C_FIELD(q, s32 *, 0x38C) = val;
            fn_8007FFAC(mgr, id, val);
        }
    }
}

#pragma fp_contract off
#pragma dont_inline on
void fn_8020624C(void *arg0) {
void *fn_80095D1C(M2C_UNK);
M2C_UNK fn_8007FFAC(void *, s32, s32);
s32 fn_8006F794(void *);
void fn_8006F7E4(void *, s32);
void *mgr;
void *p;
s32 id, value, delta;
f32 old, next;
if (M2C_FIELD(arg0,u32 *,4)&8) {
mgr=fn_80095D1C(0x105);
next=M2C_FIELD(arg0,f32 *,0xA0)+(f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44);
delta=(s32)next-(s32)M2C_FIELD(arg0,f32 *,0xA0);
M2C_FIELD(arg0,f32 *,0xA0)=next;
if(delta>0) fn_8006F7E4((u8*)arg0+0xCC,delta);
value=fn_8006F794((u8*)arg0+0xCC);
if(value==6) value=-1;
id=M2C_FIELD(arg0,s32 *,0x10C);
if(id==0) {
p=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0xB0),void **,0x38),void **,0xB0);
if(p) id=M2C_FIELD(p,u16 *,8); else id=0;
}
if(id!=-2) fn_8007FFAC(mgr,id,value);
} else {
next=M2C_FIELD(arg0,f32 *,0xA0)+(f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44);
M2C_FIELD(arg0,f32 *,0xA0)=next;
if(next>lbl_8057490C) {
M2C_FIELD(arg0,f32 *,0xA0)=next-lbl_80574918;
fn_802061D0(arg0);
}
}
}
#pragma dont_inline reset
#pragma fp_contract reset

#pragma dont_inline on
void fn_802063A0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *q;
    s32 id;

    mgr = fn_80095D1C(0x105);
    id = M2C_FIELD(arg0, s32 *, 0x10C);
    if (id == 0) {
        q = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), void **, 0x38), void **, 0xB0);
        if (q != NULL) {
            id = M2C_FIELD(q, u16 *, 8);
        } else {
            id = 0;
        }
    }
    if (id != -2) {
        fn_8007FFAC(mgr, id, -1);
    }
}
#pragma dont_inline off

void fn_8020640C(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    }
}

s32 fn_80206450(void) {
    void *fn_80095D1C(M2C_UNK);
    void *a;
    void *b;

    a = fn_80095D1C(0x1006);
    b = fn_80095D1C(0x1009);
    if (M2C_FIELD(a, s32 *, 4) & 0x1000) {
        return 0;
    }
    return !(M2C_FIELD(b, s32 *, 4) & 0x200);
}

void fn_802064AC(s32 arg0,s32 *arg1,s32 *arg2) {
s32 fn_80008168(void);
s32 fn_800081A4(void);
void *fn_8007F920(void *,u16,s32,s32);
void *fn_80095D1C(M2C_UNK);
s32 fn_801A2034(void);
s32 fn_801A20D0(void);
extern const u16 lbl_803C92BC[];
const u16 *p;
void *value;
u32 i;
void *obj;
if(fn_80008168()!=0) {
*arg2=0;
if(fn_801A2034()!=0) *arg1=4;
else if(fn_801A20D0()!=0) *arg1=5;
else *arg1=4;
} else {
*arg1=0;
if(fn_800081A4()!=0) *arg2=0;
else {
*arg2=1;
value=fn_80095D1C(0x105);
p=lbl_803C92BC;
for(i=0;i<14;i++,p++) {
obj=fn_8007F920(value,*p,0,0);
if(obj!=NULL && !(M2C_FIELD(obj,u32 *,4)&0x40)) {
*arg2=0;
break;
}
}
}
}
}

s32 fn_802065C0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        return 1;
    }
    temp_r3 = fn_80095D1C(0x1003);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x1000)) {
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
void fn_80206618(void *arg0) {
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const u8*,const u8*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);
void *fn_800985C4(void*,void*,s32,s32,const u8*);
void *fn_80097D50(void*,void*,s32,s32,const u8*);
s32 fn_800A8C9C(s32,u32,s32);
s32 fn_800A8D38(s32,u32,s32,s32);
void fn_8009625C(void*,s32,void*,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);
s32 fn_800AC080(void*);
s32 fn_800AC05C(void*);
void *fn_80010E2C(s32,s32);
M2C_UNK fn_8037EDD0(void*,s32,s32);
void *fn_8000D760(s32);
void *fn_800B9868(void*,s32,s32);
void fn_800BC29C(void*,s32,s32);
void *fn_80070AD0(void*,void*,s32);
void *fn_80071708(void*,void*);
void fn_80094BAC(void*,void*,s32,s32*,s32*,s32*,s32*,s32*);
void fn_803AD26C(Pair*);
void fn_803AD27C(Pair*,s32);
void fn_8020596C(void*);
void fn_802057B0(void*);
void fn_80205ADC(void*);
M2C_UNK fn_800179FC(void*,const u8*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const u8 lbl_803C92E8[176];
extern u8 lbl_8040A4E8[256];
extern s32 lbl_8056F57C;
Pair pair;
s32 sp20,sp1C,sp18,sp14,sp10,spC,zero;
s32 flags,spr1,spr,tex,gt,ghsl,size;
u32 w0,w1,b0,b1;
void *p;

switch(M2C_FIELD(arg0,s32*,0x58)){
case -1:
fail:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_8020596C(arg0);
fn_802057B0(arg0);
sp20=-1;
fn_8009429C(arg0,&sp20);
break;
case 0:
fn_8020596C(arg0);
fn_802057B0(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C92E8+6,lbl_803C92E8+0x16,0,0,0);
M2C_FIELD(arg0,void**,0xA8)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),u32*,4);
if(flags&0x80000000)return;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,lbl_803C92E8+0x26);goto fail;}
p=fn_8001787C(0x58);
if(p)p=fn_800ABAC8(p,arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0x48),M2C_FIELD(M2C_FIELD(arg0,void**,0xA8),s32*,0x4C),0);
M2C_FIELD(arg0,void**,0x100)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x100),u32*,4)&0x80000000)return;
p=M2C_FIELD(arg0,void**,0xA8);
if(p){
#pragma cplusplus on
((ScriptObject*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0xA8)=0;
}
p=fn_8001787C(0x164);
if(p)p=fn_80097004(p,arg0,9);
M2C_FIELD(arg0,void**,0xA4)=p;
spr1=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x48535052,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x48544558,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr1||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_800985C4(p,arg0,spr1,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),0,p,1);
spr=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41424441,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41425253,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),1,p,1);
spr=fn_800A8D38(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41424441,1,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
tex=fn_800A8D38(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x41425253,1,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C92E8+0x35);goto fail;}
p=fn_8001787C(0x3c);
if(p)p=fn_80097D50(p,arg0,spr,tex,lbl_803C92E8);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),2,p,1);
p=fn_8001787C(0x3c);
if(p)p=fn_80070AD0(p,arg0,7);
M2C_FIELD(arg0,void**,0xB0)=p;
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),3,p,1);
gt=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x47545041,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
p=fn_8001787C(0x390);
if(p)p=fn_80071708(p,arg0);
M2C_FIELD(arg0,void**,0xB4)=p;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,0x220)=0x40;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,0x228)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),s32*,0x21C)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0xB4),u32*,0x228)|=0x2000;
spC=gt;sp10=1;sp14=lbl_8056F57C;sp18=3;sp1C=0xF;
fn_80094BAC(arg0,M2C_FIELD(arg0,void**,0xB4),0x01121000,&sp1C,&sp18,&sp14,&sp10,&spC);
ghsl=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x4748534C,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
w0=M2C_FIELD(ghsl,u32*,4);
w1=M2C_FIELD(ghsl,u32*,8);
b0=((w0&0xFF)<<24)|((w0&0xFF00)<<8)|((w0&0xFF0000)>>8)|((w0&0xFF000000)>>24);
b1=((w1&0xFF)<<24)|((w1&0xFF00)<<8)|((w1&0xFF0000)>>8)|((w1&0xFF000000)>>24);
size=b0+b1;
p=(void*)fn_80010E2C(size,0);
M2C_FIELD(arg0,void**,0xAC)=p;
fn_8037EDD0(p,ghsl,size);
fn_803AD26C(&pair);
fn_803AD27C(&pair,M2C_FIELD(arg0,s32*,0xAC));
M2C_FIELD(arg0,s32*,0x58)++;
break;
case 3:
flags=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x40),u32*,4);
if(flags&0x80000000)break;
M2C_FIELD(arg0,s32*,0x58)++;
case 4:
ghsl=fn_800A8C9C(fn_800AC05C(M2C_FIELD(arg0,void**,0x100)),0x47545041,fn_800AC080(M2C_FIELD(arg0,void**,0x100)));
p=(void*)fn_8000D760(0xA0);
if(p)p=fn_800B9868(p,1,1);
M2C_FIELD(arg0,void**,0xC0)=p;
fn_800BC29C(p,ghsl,1);
fn_800972B8(M2C_FIELD(arg0,void**,0xA4),9,lbl_8040A4E8,0x30,3);
fn_80205ADC(arg0);
p=M2C_FIELD(arg0,void**,0x100);
if(p){
#pragma cplusplus on
((ScriptObject*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x100)=0;
}
M2C_FIELD(arg0,u32*,4)|=0x20;
zero=0;
fn_8009429C(arg0,&zero);
break;
}
}
#pragma opt_lifetimes reset

void fn_80206C74(void *arg0) {
    void fn_8020596C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8020596C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
void fn_80206CB4(void *arg0) {
 u64 fn_803AD5E0(Pair *,s32);
 u64 fn_803AD394(Word *);
 u64 fn_803AD6E0(Pair *,const void *,s32);
 s32 fn_803AD36C(Word *);
 void fn_8009497C(void *,void *,s32,void **);
 s32 fn_80208E28(void *,s32);
 M2C_UNK fn_8009429C(void *,s32 *);
 extern const u8 lbl_803C92E8[176];
 Pair src;
 Word x;
 Word t1;
 Word t2;
 Word t3;
 Pair *p;
 s32 zero;
 Word t4;
 void *param;
 register void *obj;
 if(M2C_FIELD(arg0,s32 *,0x58)==0) goto first;
 if(M2C_FIELD(arg0,s32 *,0x58)==1) goto second;
 goto done;
 first: {
 p=M2C_FIELD(arg0,Pair **,0x38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);
 x=t1;
 t2.v=fn_803AD394(&x);
 M2C_FIELD(arg0,s32 *,0xD4)=t2.i.lo;
 fn_80208E28(arg0,0);
 t3.v=fn_803AD6E0(&src,lbl_803C92E8+1,0);
 x=t3;
 if(fn_803AD36C(&x)!=0xC0) {
 obj=M2C_FIELD(M2C_FIELD(arg0,void **,0xB0),void **,0x38);
 t4=x;
 M2C_FIELD(obj,Word *,(unsigned)0x88)=x;
 param=(u8 *)obj+0x88;
 fn_8009497C(arg0,obj,3,&param);
 }
 M2C_FIELD(arg0,s32 *,0x58)++;
 goto done;
 } second: { zero=0; fn_8009429C(arg0,&zero);
 }
 done:;
}
#pragma global_optimizer reset
void fn_80206DD4(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    f32 fn_80091DE0(void);
    void *fn_80095D1C(M2C_UNK);
    void fn_80094904(void *, void *, s32);
    extern const f32 lbl_8057490C;
    extern const f32 lbl_80574910;
    s32 value[5];
    s32 sp10, spC, sp8;
    void *obj;
    f32 duration;
    f32 step;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && (M2C_FIELD(arg0, s32 *, 4) & 0x40)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0 && !(M2C_FIELD(arg0, s32 *, 4) & 0x40)) {
            spC = 0;
            fn_8009429C(arg0, &spC);
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) |= 0x40;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
            fn_800A6B68(value, 2, 1);
            if (value[4] == 0) duration = (f32)value[0];
            else if (value[4] == 1) duration = *(f32 *)value;
            else duration = lbl_8057490C;
            M2C_FIELD(arg0, f32 *, 0x3C) = duration;
            if ((u32)&value[1] != 0) {
                obj = (void *)value[1];
                if (obj != NULL && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0);
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x3C) < lbl_80574910) M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80574910;
        M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        step = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x9C) -= step * fn_80091DE0();
        if (M2C_FIELD(arg0, f32 *, 0x9C) < lbl_8057490C) M2C_FIELD(arg0, f32 *, 0x9C) = lbl_8057490C;
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            M2C_FIELD(arg0, f32 *, 0x94) = lbl_80574910 - M2C_FIELD(arg0, f32 *, 0x9C) / M2C_FIELD(arg0, f32 *, 0x3C);
        } else {
            M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(arg0, f32 *, 0x9C) / M2C_FIELD(arg0, f32 *, 0x3C);
        }
        if (lbl_8057490C != M2C_FIELD(arg0, f32 *, 0x9C)) return;
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
            fn_80094904(arg0, fn_80095D1C(0x1002), 0x10021003);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        return;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) M2C_FIELD(arg0, s32 *, 4) |= 0x40;
        else M2C_FIELD(arg0, s32 *, 4) &= ~0x40;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_80207050(void *arg0) {
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_800A6B68(void *, s32, s32);
    s32 fn_802158B4(f32);
    s32 fn_80091B58(void);
    s32 fn_80092B6C(s32, u32);
    void fn_80094E5C(void *, u32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_800A6B18(void);
    s32 fn_800A38B0(void *, void *, s32);
    void fn_800A6BDC(s32, s32, void *);
    s32 fn_800914AC(void);
    s32 fn_80011C84(s32, s32, s32);
    void *fn_8008F528(s32);
    M2C_UNK fn_800179FC(void *, const u8 *, ...);
    s32 fn_8006F64C(void *, void *, s32, s32);
    s32 fn_80011CD0(s32);
    void fn_800945D0(void *, u32, void *, void *, void *, void *, void *);
    void fn_80011CAC(s32, s32);
    void fn_80094348(void *, u32);
    void fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    extern const f32 lbl_80574930;
    extern const f32 lbl_8057490C;
    extern void *lbl_8056FC10;
    extern const u8 lbl_803C92E8[176];
    typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
    Variant v1, v2;
    void *p29, *p30;
    s32 n, i28, i24, i27, i23, i26, i25, i31, value, count;
    s32 param;

    fn_80095D1C(0x105);
    n = M2C_FIELD(arg0, s32 *, 0x34);
    p29 = (n >= 1) ? M2C_FIELD(arg0, void **, 0x38) : NULL;
    p30 = (n >= 3) ? fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x40)) : NULL;
    n = M2C_FIELD(arg0, s32 *, 0x34);
    i28 = (n >= 6) ? M2C_FIELD(arg0, s32 *, 0x4C) : -1;
    i24 = (p30 != NULL) ? M2C_FIELD(p30, s32 *, 0x14) : 0;
    i27 = (n >= 4) ? M2C_FIELD(arg0, s32 *, 0x44) : 0;
    i23 = (n >= 5) ? M2C_FIELD(arg0, s32 *, 0x48) : 0;

    fn_800A6B68(&v1, 2, 4);
    if (v1.type == 0) value = v1.value.i;
    else if (v1.type == 1) value = (s32) v1.value.f;
    else value = 0;
    i26 = 0;
    if (value == 0) {
        if (fn_802158B4(lbl_80574930 * (M2C_FIELD(arg0, f32 *, 0x94) * M2C_FIELD(arg0, f32 *, 0x98))) == 0xff) i26 = 1;
    }
    if (&v1.obj != NULL && v1.obj != NULL) {
        count = M2C_FIELD(v1.obj, s32 *, 8) - 1;
        M2C_FIELD(v1.obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(v1.obj, 0);
    }

    fn_800A6B68(&v2, 2, 5);
    if (v2.type == 0) value = v2.value.i;
    else if (v2.type == 1) value = (s32) v2.value.f;
    else value = 0;
    i25 = 0;
    if (value == 0) {
        if (fn_802158B4(lbl_80574930 * (M2C_FIELD(arg0, f32 *, 0x94) * M2C_FIELD(arg0, f32 *, 0x98))) == 0xff) i25 = 1;
    }
    if (&v2.obj != NULL && v2.obj != NULL) {
        count = M2C_FIELD(v2.obj, s32 *, 8) - 1;
        M2C_FIELD(v2.obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(v2.obj, 0);
    }

    if (fn_80091B58() != 0 && i25 != 0 && !(M2C_FIELD(arg0, u32 *, 4) & 0x4000)) {
        if (fn_80092B6C(0, 0x10080) != 0
            || fn_80092B6C(0, 0x20100) != 0
            || fn_80092B6C(0, 0x100010) != 0
            || fn_80092B6C(0, 0x200020) != 0
            || fn_80092B6C(0, 0x41000) != 0
            || fn_80092B6C(0, 0x82000) != 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 4;
        }
    }

    i31 = 0;
    if (fn_80091B58() != 0 && !(M2C_FIELD(arg0, u32 *, 4) & 4)) i31 = 1;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
        M2C_FIELD(arg0, u32 *, 4) &= ~8;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        param = 1;
        fn_80094E5C(arg0, 0x10001001, &param);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        if (i28 >= 0) {
            void *mgr = fn_800A6B18();
            if (mgr != NULL) {
                Variant v;
                v.value.i = fn_800A38B0(mgr, p29, i28);
                v.obj = NULL;
                v.type = 0;
                fn_800A6BDC(3, 0x12, &v);
                if (&v.obj != NULL && v.obj != NULL) {
                    count = M2C_FIELD(v.obj, s32 *, 8) - 1;
                    M2C_FIELD(v.obj, s32 *, 8) = count;
                    if (count == 0) fn_8037D0E8(v.obj, 0);
                }
            }
        }
        if (i27 > 0 && fn_800914AC() == 0) {
            void *m;
            void *r;
            M2C_FIELD(arg0, s32 *, 0xC8) = fn_80011C84(i27, 1, 0);
            m = fn_80095D1C(0x117);
            if (M2C_FIELD(m, u32 *, 4) & 0x8000) r = fn_8008F528(1);
            else r = NULL;
            if (r == NULL) {
                fn_800179FC(arg0, lbl_803C92E8 + 0x41);
            } else if (fn_8006F64C((u8 *)arg0 + 0xCC, r, i27, 0) != 0) {
                M2C_FIELD(arg0, u32 *, 4) |= 8;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 2: {
        void *q;
        s32 a24, a28, a2c, a30;
        void *a34;
        if (M2C_FIELD(arg0, s32 *, 0xC8) != -1 && fn_80011CD0(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) break;
        q = M2C_FIELD(arg0, void **, 0xB8);
        if (q != NULL) {
            count = M2C_FIELD(q, s32 *, 8) - 1;
            M2C_FIELD(q, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(q, 0);
        }
        q = M2C_FIELD(arg0, void **, 0xBC);
        if (q != NULL) M2C_FIELD(q, s32 *, 8)++;
        M2C_FIELD(arg0, void **, 0xB8) = q;
        a24 = M2C_FIELD(arg0, s32 *, 0xC8) != -1;
        a28 = i24;
        a2c = (s32)p29;
        a30 = 0;
        a34 = q ? (u8 *)q + 0xC : lbl_8056FC10;
        fn_800945D0(M2C_FIELD(arg0, void **, 0xB4), 0x1121001, &a34, &a30, &a2c, &a28, &a24);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    }
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(arg0, s32 *, 0xC8) != -1) fn_80011CAC(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        fn_80094348(M2C_FIELD(arg0, void **, 0xB4), 0x1121002);
        M2C_FIELD(arg0, f32 *, 0xA0) = lbl_8057490C;
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 4:
        if (i23 != 0 && fn_80092B6C(0, 0x2000000) != 0) {
            M2C_FIELD(arg0, s32 *, 0x110) = 1;
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0xC8) == -1) {
            if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000)) {
                fn_802063A0(arg0);
                break;
            }
            if (fn_80092B6C(0, 0x1000000) != 0 || fn_80092B34(0x2000000) != 0
                || ((M2C_FIELD(arg0, u32 *, 4) & 4) && i26 != 0)) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_802063A0(arg0);
                break;
            }
        } else {
            if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000)) {
                fn_8020624C(arg0);
                break;
            }
            if (fn_80092B6C(0, 0x2000000) != 0 && i26 != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_8020640C(arg0);
                fn_802063A0(arg0);
                break;
            }
            if (fn_80092B6C(0, 0x1000000) != 0 || ((M2C_FIELD(arg0, u32 *, 4) & 4) && i26 != 0)) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) |= 0x4000;
                fn_8020624C(arg0);
                break;
            }
            if (fn_800914AC() != 0 && i26 != 0) {
                fn_8020640C(arg0);
                fn_8020624C(arg0);
                break;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x9C) = lbl_8057490C;
        M2C_FIELD(arg0, s32 *, 0x58) = 6;
        break;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x58) = 6;
    case 6:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u32 *, 4) & 0x80000000) break;
        if (!(M2C_FIELD(arg0, u32 *, 4) & 2) && i25 != 0 && i31 == 0) {
            s32 t = 0;
            fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 8), 3, &t);
            M2C_FIELD(arg0, u32 *, 4) |= 2;
        }
        if (fn_80092B6C(0, 0x1000000) != 0 && i25 != 0) {
            fn_8000CD34(0xE, 0, 0);
            break;
        }
        break;
    default:
        break;
    }
    (void) p29; (void) i28; (void) i24; (void) i27; (void) i23; (void) i26; (void) i31;
}

#pragma dont_inline on
void fn_802089D8(void *arg0) {
 s32 fn_80011C84(s32,s32,s32); void fn_80011CAC(s32,s32); s32 fn_80011CD0(s32); s32 fn_80011CDC(s32);
 s32 fn_8006F64C(void*,void*,s32,s32); void *fn_8008F528(s32);
 M2C_UNK fn_8009429C(void*,s32*); void *fn_80095D1C(s32);
 void *fn_800A6B60(void); void *fn_800A3CB4(void*,s32);
 void fn_800B9C4C(s32); void fn_800BB240(s32,s32);
 void fn_8020640C(void*); void fn_802063A0(void*); void fn_8020624C(void*);
 s32 zero; s32 id=M2C_FIELD(arg0,s32*,0x38); void *obj; void *actor; s32 flag=0;
 if(M2C_FIELD(arg0,s32*,0x34)>=2 && M2C_FIELD(arg0,s32*,0x3C)!=0) flag=1;
 if(flag) obj=fn_800A3CB4(fn_800A6B60(),M2C_FIELD(arg0,s32*,0x3C)); else obj=0;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 M2C_FIELD(arg0,u32*,4)&=~8;
 M2C_FIELD(arg0,s32*,0xC8)=-1;
 M2C_FIELD(arg0,s32*,0x110)=0;
 M2C_FIELD(arg0,s32*,0xC8)=fn_80011C84(id,1,0);
 if(M2C_FIELD(fn_80095D1C(0x117),u32*,4)&0x8000) actor=fn_8008F528(1); else actor=0;
 if(actor && fn_8006F64C((u8*)arg0+0xCC,actor,id,0)) M2C_FIELD(arg0,u32*,4)|=8;
 M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 if(fn_80011CD0(M2C_FIELD(arg0,s32*,0xC8))) {
 if(M2C_FIELD(arg0,s32*,0xC8)!=-1) fn_80011CAC(M2C_FIELD(arg0,s32*,0xC8),0);
 if(M2C_FIELD(arg0,s32*,0x34)>=3) {
 fn_800B9C4C(M2C_FIELD(arg0,s32*,0xC0)); fn_800BB240(M2C_FIELD(arg0,s32*,0xC0),M2C_FIELD(arg0,s32*,0x40));
 M2C_FIELD(arg0,u32*,4)|=1;
 }
 M2C_FIELD(arg0,f32*,0xA0)=lbl_8057490C;
 M2C_FIELD(arg0,s32*,0x58)++;
 } break;
 case 2:
 if(fn_80011CDC(M2C_FIELD(arg0,s32*,0xC8))) {fn_8020640C(arg0);fn_802063A0(arg0);}
 else {fn_8020624C(arg0);break;}
 case 30:
 M2C_FIELD(arg0,s32*,0x58)=30;
 if(obj) M2C_FIELD(obj,s32*,0x1C)--;
 M2C_FIELD(arg0,u32*,4)&=~1;
 M2C_FIELD(arg0,s32*,0x10C)=0;
 zero=0; fn_8009429C(arg0,&zero);
 break;
 }
}

#pragma fp_contract off
void fn_80208BE4(void *arg0) {
M2C_UNK fn_800179FC(void *,const u8 *,...);
M2C_UNK fn_8009429C(void *,s32 *);
M2C_UNK fn_80096D40(s32,s32,s32 *);
extern const u8 lbl_803C92E8[176];
extern const f32 lbl_80574940;
s32 a,b,c,d,e,f,g,h;
s32 flags,bit;
f32 value;
switch(M2C_FIELD(arg0,s32*,0x58)) {
case 0:
flags=M2C_FIELD(arg0,s32*,4);
if(!(flags&0x40)) {fn_800179FC(arg0,lbl_803C92E8+0x54);a=-1;fn_8009429C(arg0,&a);return;}
bit=flags&0x10;
if(bit && M2C_FIELD(arg0,s32*,0x38)==0) {fn_800179FC(arg0,lbl_803C92E8+0x67);b=-1;fn_8009429C(arg0,&b);return;}
if(!bit && M2C_FIELD(arg0,s32*,0x38)!=0) {fn_800179FC(arg0,lbl_803C92E8+0x67);c=-1;fn_8009429C(arg0,&c);return;}
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
if(M2C_FIELD(arg0,s32*,0x38)!=0) {
d=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),2,&d);
e=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),3,&e);
M2C_FIELD(arg0,f32*,0x9c)=lbl_80574940;
} else {
f=2;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),2,&f);
g=0;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,0x38),s32*,4),3,&g);
M2C_FIELD(arg0,f32*,0x9c)=lbl_80574940;
}
M2C_FIELD(arg0,s32*,0x58)++;return;
case 2:
value=M2C_FIELD(arg0,f32*,0x9c)-(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x9c)=value;
if(!(value>lbl_8057490C)) {
if(M2C_FIELD(arg0,s32*,0x38)) M2C_FIELD(arg0,s32*,4)&=~0x10;
else M2C_FIELD(arg0,s32*,4)|=0x10;
h=0;fn_8009429C(arg0,&h);
}
return;
}
}

#pragma push
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
s32 fn_80208E28(void *arg0,s32 arg1) {
 M2C_UNK fn_800179FC(void*,const u8*,...);
 s32 fn_8001ED38(s32); u32 fn_8001FEB8(s32,s32);
 void *fn_80096314(s32,s32); s32 fn_80096CC0(s32,s32);
 M2C_UNK fn_80096D40(s32,s32,s32*);
 void fn_803AD26C(Pair*); void fn_803AD31C(Pair*,s32);
 s32 fn_803AD36C(Word*); u64 fn_803AD6E0(Pair*,const void*,s32);
 u64 fn_803AD888(Word*,const void*); u64 fn_803ADAB8(Word*,const void*);
 extern const u8 lbl_803C92E8[176]; extern const s32 lbl_803C92D8[4];
 extern const void *lbl_8056F568,*lbl_8056F56C,*lbl_8056F570,*lbl_8056F574,*lbl_8056F578;
 s32 active[4];
 Pair src;
 Word x,t1,t2,t3,t4,t5,t6,t7;
 s32 a,b,c;
 s32 script,count,slot,change,j;
 u32 id,kind;
 s32 i;
 void *p;
 const u8 *message;
 M2C_FIELD(arg0,s32*,0xf0)=M2C_FIELD((u8*)arg0+arg1*4,s32*,0xd4);
 fn_803AD26C(&src);
 fn_803AD31C(&src,M2C_FIELD(arg0,s32*,0xac));
 t1.v=fn_803AD6E0(&src,lbl_8056F568,0); x=t1;
 while(fn_803AD36C(&x)!=0xc0) {
 t2.v=fn_803ADAB8(&x,lbl_8056F570);
 if(t2.i.lo==M2C_FIELD(arg0,s32*,0xf0))break;
 t3.v=fn_803AD888(&x,lbl_8056F568);x=t3;
 }
 if(fn_803AD36C(&x)==0xc0) {fn_800179FC(arg0,lbl_803C92E8+0x73,M2C_FIELD(arg0,s32*,0xf0));return 0;}
 active[1]=0;active[2]=0;active[3]=0;
 t4.v=fn_803AD6E0((Pair*)&x,lbl_8056F56C,0);x=t4;
 message=lbl_803C92E8;
 while(fn_803AD36C(&x)!=0xc0) {
 t5.v=fn_803ADAB8(&x,lbl_8056F570);id=t5.i.lo;
 t6.v=fn_803ADAB8(&x,lbl_8056F574);kind=t6.i.lo;
 fn_803ADAB8(&x,lbl_8056F578);
 if(kind-1>2) {fn_800179FC(arg0,lbl_803C92E8+0x8d,M2C_FIELD(arg0,s32*,0xf0));return 0;}
 p=M2C_FIELD(fn_80096314(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32*,0x40),2),void**,0x38);
 if(M2C_FIELD(p,u32*,4)&0x20000000)script=M2C_FIELD(p,s32*,0x34);else script=0;
 count=fn_8001ED38(script);
 for(i=0;i<count;i++)if(id==fn_8001FEB8(script,i))break;
 if(i==count)fn_800179FC(arg0,message+0x8d,M2C_FIELD(arg0,s32*,0xf0));
 else {
 slot=lbl_803C92D8[kind];change=1;
 if(fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32**,0x38)[slot],0x105)==0 &&
 i==fn_80096CC0(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32**,0x38)[slot],0x106))change=0;
 if(change) {
 a=i;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32**,0x38)[slot],2,&a);
 b=0;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32**,0x38)[slot],3,&b);
 }
 }
 active[kind]=1;
 t7.v=fn_803AD888(&x,lbl_8056F56C);x=t7;
 }
 for(j=1;j<4;j++)if(active[j]==0) {
 c=3;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0xa4),s32**,0x38)[lbl_803C92D8[j]],3,&c);
 }
 return 1;
}
#pragma pop

#pragma fp_contract reset
void fn_80209170(void *arg0) {
    extern const s32 lbl_803C92D8[4];
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 sp8;
    u32 i;

    for (i = 1; i < 4; i++) {
        sp8 = 3;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 **, 0x38)[lbl_803C92D8[i]], 3, &sp8);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
}

void fn_80209200(void *arg0, s32 arg1) {
    void fn_802063A0(void *);
    fn_802063A0(arg0);
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}

s32 fn_8020923C(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;

    temp_r3_2 = fn_80095D1C(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_2, void **, 0xB4);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x37C);
    }
    return 0;
}

