/* Functions from 0x8007F45C to 0x80080BA4, found by decomp-toolkit. */
#include "common.h"
typedef struct { s32 hi,lo; } ScriptPair;
typedef struct ScriptEvent { s32 unk0, unk4; void *str; s32 unkC, unk10; } ScriptEvent;
typedef union { u64 v; ScriptPair i; } ScriptWord;
extern u8 lbl_8056F1B8[8], lbl_8056F1AC[6];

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
    virtual void dispatch(void *, u8 *);
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
extern "C" void fn_8007F5A8(void *arg0);
extern "C" void *fn_8007F510(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_80092E20(void *, s32);
extern "C" M2C_UNK fn_80093D04(void *, s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_80080BA4.c) ---- */
extern const u32 lbl_803E8D78[0x37];
extern u32 lbl_803E8E54[0x5];
extern u32 lbl_803E8E68[0x10];

#pragma cplusplus reset


#pragma dont_inline on
void *fn_8007F45C(void *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, s32);
    M2C_UNK fn_80092DF0(void *);
    void fn_8007F504(void *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);
    s32 fn_8000FD20(void);
    M2C_UNK fn_8009518C(void *, u8 *);
    void *child;

    fn_80093C3C(arg0, arg1, 0x105);
    M2C_FIELD(arg0, u8 **, 0x10) = (void *)lbl_803E8E68;
    fn_80092DF0((u8 *) arg0 + 0x9C);
    fn_8007F504(arg0);
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    child = fn_8000D760(0x110);
    if (child != NULL) {
        child = fn_800B694C(child);
    }
    M2C_FIELD(arg0, void **, 0x3D4) = child;
    M2C_FIELD(arg0, s32 *, 0x3D0) = fn_8000FD20() - 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3D4), u32 *, 0xF0) &= ~0x2000;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E43534D;
    fn_8009518C(arg0, (void *)lbl_803E8D78);
    return arg0;
}

void fn_8007F504(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

#pragma cplusplus on
void *fn_8007F510(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_803E8E68;
        fn_8007F5A8(arg0);
        delete M2C_FIELD(arg0, DelObj **, 0x3D4);
        fn_80092E20((u8 *) arg0 + 0x9C, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
void fn_8007F5A8(void *arg0) {
    Obj *node;
    Obj *cur;

    node = M2C_FIELD(arg0, Obj **, 0x94);
    while (node != NULL) {
        cur = node;
        node = M2C_FIELD(node, Obj **, 0x21C);
        cur->destroy();
    }
    M2C_FIELD(arg0, void **, 0x94) = NULL;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

void fn_8007F608(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8007F658();
    M2C_UNK fn_800B6C20(s32);
    fn_8007F658();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        fn_8000FC28();
        fn_8000FB90(M2C_FIELD(arg0, s32 *, 0x3D0));
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x3D4));
        fn_8000FC40();
    }
}

#pragma use_lmw_stmw on
s32 fn_8007F658(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *fn_8007F8AC(void *, u32);
    void *fn_80079A30(void *, s32);
    s32 fn_80079A64(void *, s32, s32);
    void fn_80078750(void *, s32);
    M2C_UNK fn_800B6BC4(s32, s32);
    M2C_UNK fn_800179FC(void *, ...);
    s32 n;
    void *node;
    void *found;
    s32 item;

    n = 0x1F;
    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        if (n < 0) {
            fn_800179FC(arg0, lbl_803E8E54);
            n = 0;
        }
        if (M2C_FIELD(node, s32 *, 0xB0) == 0) {
            fn_800B6BC4(M2C_FIELD(node, s32 *, 0xBC), M2C_FIELD(arg0, s32 *, 0x3D4));
        } else {
            found = fn_8007F8AC(arg0, M2C_FIELD(node, s32 *, 0xB0));
            if (found != NULL) {
                fn_800B6BC4(M2C_FIELD(node, s32 *, 0xBC), M2C_FIELD(found, s32 *, 0xB8));
            } else {
                fn_800B6BC4(M2C_FIELD(node, s32 *, 0xBC), M2C_FIELD(arg0, s32 *, 0x3D4));
                M2C_FIELD(node, s32 *, 0xB0) = 0;
            }
        }
        for (item = (s32)fn_80079A30(node, -1); item != 0; item = fn_80079A64(node, item, -1)) {
            fn_80078750((void *)item, n);
        }
        node = fn_8007FA0C(arg0, node, -1);
        n--;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8007F764(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80079480(void *, void *, s32, s32, s32, s32);
    M2C_UNK fn_80079978(void *, void *);
    M2C_UNK fn_800B6BC4(s32, s32);
    void *node;

    node = fn_8001787C(0x22C);
    if (node != NULL) {
        node = fn_80079480(node, arg0, arg1, arg2, arg3, M2C_FIELD(arg0, s32 *, 0x98)++);
    }
    fn_80079978(node, arg0);
    fn_800B6BC4(M2C_FIELD(node, s32 *, 0xBC), M2C_FIELD(arg0, s32 *, 0x3D4));
    M2C_FIELD(node, void **, 0x21C) = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = node;
    return M2C_FIELD(node, s32 *, 0xA0);
}

#pragma cplusplus on
extern "C" void fn_8007F7F8(void *arg0, u32 arg1) {
    Obj *prev;
    Obj *node;

    prev = 0;
    node = M2C_FIELD(arg0, Obj **, 0x94);
    while (node != 0) {
        if (arg1 == M2C_FIELD(node, u32 *, 0xA0)) {
            if (prev == 0) {
                M2C_FIELD(arg0, Obj **, 0x94) = M2C_FIELD(node, Obj **, 0x21C);
                node->destroy();
                node = M2C_FIELD(arg0, Obj **, 0x94);
            } else {
                M2C_FIELD(prev, Obj **, 0x21C) = M2C_FIELD(node, Obj **, 0x21C);
                node->destroy();
                node = M2C_FIELD(prev, Obj **, 0x21C);
            }
        } else {
            prev = node;
            node = M2C_FIELD(node, Obj **, 0x21C);
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void *fn_8007F8AC(void *arg0, u32 arg1) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        if (arg1 == M2C_FIELD(node, u32 *, 0xA0)) {
            return node;
        }
        node = fn_8007FA0C(arg0, node, -1);
    }
    return NULL;
}

void *fn_8007F920(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = (fn_8007FA0C)(arg0, node, -1)) {
        if (arg1 == M2C_FIELD(node, s32 *, 0x94) && (arg2 == 0 || arg2 == M2C_FIELD(node, s32 *, 0x98)) &&
            (arg3 == 3 || arg3 == M2C_FIELD(node, u32 *, 0x9C))) {
            return node;
        }
    }
    return NULL;
}

#pragma push
#pragma function_align 4
#pragma dont_inline on
void *fn_8007F9D4(void *arg0, s32 arg1) {
void *node=M2C_FIELD(arg0,void**,0x94);
while(node != NULL) {
if((u32)(arg1+0x10000)==0xFFFF || (u32)arg1==M2C_FIELD(node,u32*,0xA0)) return node;
node=M2C_FIELD(node,void**,0x21C);
}
return NULL;
}
#pragma pop

#pragma push
#pragma function_align 4
#pragma dont_inline on
void *fn_8007FA0C(void *arg0, void *arg1, s32 arg2) {
void *node=M2C_FIELD(arg1,void**,0x21C);
while(node != NULL) {
if((u32)(arg2+0x10000)==0xFFFF || (u32)arg2==M2C_FIELD(node,u32*,0xA0)) return node;
node=M2C_FIELD(node,void**,0x21C);
}
return NULL;
}
#pragma pop
#pragma dont_inline on
s32 fn_8007FA44(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    void *node;

    count = 0;
    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        if (!(M2C_FIELD(node, s32 *, 4) & 0x8000)) {
            count += 1;
        }
    }
    return count;
}

s32 fn_8007FAB4(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    void *node;

    count = 0;
    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        count += 1;
    }
    return count;
}

#pragma push
#pragma function_align 4
#pragma dont_inline on
#pragma global_optimizer off
void fn_8007FB18(void *arg0,s32 arg1) {
void *fn_8007F9D4(void *,s32); void *fn_8007FA0C(void *,void *,s32);
void fn_8007FCE8(void *,void *); void fn_8007FCF0(void *); void *memcpy(void *,const void *,u32);
u32 data[8]; u32 zero[8]; u32 tmp; f32 f;
void *self=arg0; void *found=NULL; s32 mode=arg1; f32 *src; u32 *dst; void *p; void *q; s32 empty; s32 i; u32 x;
for(p=fn_8007F9D4(self,-1);p;p=fn_8007FA0C(self,p,-1)) {
if(M2C_FIELD(p,s32*,0x9C)==0 && ((mode && (M2C_FIELD(p,u32*,4)&0x40)) || (!mode && !(M2C_FIELD(p,u32*,4)&0x40)))) {
q=M2C_FIELD(p,void**,0xB8); empty=1;
if(M2C_FIELD(q,u32*,0x74)>>24) empty=0;
else if(M2C_FIELD(q,u32*,0x78)>>24) empty=0;
else if(M2C_FIELD(q,u32*,0x7C)>>24) empty=0;
else if(M2C_FIELD(q,u32*,0x80)>>24) empty=0;
if(!empty) {q=M2C_FIELD(p,void**,0xC8); found=q?M2C_FIELD(q,void**,0xE0):NULL; if(found) break;}
}}
if(found) { x=M2C_FIELD(found,u32*,8);
memcpy(data,(u8*)found+(((x>>24)|((x>>8)&0xFF00))|((x<<24)|((x<<8)&0xFF0000))),32);
tmp=data[0]; data[0]=__lwbrx(&tmp,0);
src=(f32*)data; dst=data+1; for(i=0;i<7;i++) {f=*++src; *dst++=__lwbrx(&f,0);}
fn_8007FCE8(self,data);
} else {zero[0]=0; zero[1]=0; zero[2]=0; zero[3]=0; zero[4]=0; zero[5]=0; zero[6]=0; zero[7]=0; fn_8007FCE8(self,zero);}
fn_8007FCF0(self);
}
#pragma pop
#pragma global_optimizer reset
#pragma dont_inline off

void fn_8007FCE8(void *arg0, void *arg1) {
    M2C_UNK fn_80092E80(void *, void *);
    fn_80092E80((u8 *)arg0 + 0x9C, arg1);
}

void fn_8007FCF0(void *arg0) {
    M2C_UNK fn_80079B64(void *);
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = (fn_8007FA0C)(arg0, node, -1)) {
        fn_80079B64(node);
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *fn_803AF448(void *);
extern "C" void *fn_803ACD98(void *,s8 *,s32,s32);
extern "C" void fn_8037D0E8(void *,s32);
extern "C" void fn_80093760(void *,void *);
extern "C" s32 strlen(const s8 *);
extern "C" s32 fn_8007FAB4(void *);
extern "C" void *fn_8007F9D4(void *,s32);
extern "C" void *fn_8007FA0C(void *,void *,s32);
static inline void PushIntArg7FD54(void *list, s32 v) {
    ScriptEvent *q = (ScriptEvent *)fn_803AF448(list);
    void *str;
    q->unk4 = 0; q->unk10 = 0; q->unkC = v;
    str = q->str;
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    q->str = NULL;
}
static inline ScriptEvent *PushStrArg7FD54(void *list, s8 *s) {
    ScriptEvent *p = (ScriptEvent *)fn_803AF448(list);
    void *str;
    s32 len;
    p->unk4 = 1; p->unk10 = 2;
    str = p->str;
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (s && *s) {
        len = strlen(s);
        if (!s || len <= 0) str = 0;
        else str = fn_803ACD98(&p->str, s, len, 0);
        p->str = str;
    } else p->str = 0;
    return p;
}
static inline void PushIntArgOld(void *list, s32 v) {
    u8 *q = (u8 *)fn_803AF448(list);
    void *str;
    M2C_FIELD(q, s32 *, 4) = 0; M2C_FIELD(q, s32 *, 0x10) = 0; M2C_FIELD(q, s32 *, 0xC) = v;
    str = M2C_FIELD(q, void **, 8);
    if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    M2C_FIELD(q, void **, 8) = NULL;
}
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_8007FD54(void *arg0,void *arg1,s8 *arg2) {
ScriptEvent *p;
s32 count,i;
Obj **list;
void *node;
p=PushStrArg7FD54(arg1,arg2);
PushIntArgOld(p, M2C_FIELD(arg0,s32*,0x3D0));
PushIntArgOld(p, M2C_FIELD(arg0,s32*,0x98));
PushIntArgOld(p, M2C_FIELD(arg0,u32*,4) & 0xFFFF);
fn_80093760((u8*)arg0+0x9C,p);
count=fn_8007FAB4(arg0);
list=(Obj**)__alloca(count*4);
node=fn_8007F9D4(arg0,-1);
for(i=0;i<count;i++) { (list+(count-i))[-1]=(Obj*)node; node=fn_8007FA0C(arg0,node,-1); }
for(i=0;i<count;i++) { (*list)->dispatch(p,lbl_8056F1AC); list++; }
}
#pragma cplusplus off
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_8007FFAC(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BA4C(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        fn_8007BA4C(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_80080030(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BAD0(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        fn_8007BAD0(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_800800B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800800E0(void *arg0) {
    void fn_8007F504(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007F5A8(arg0);
    fn_8007F504(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
void fn_80080128(void *arg0) {
 u64 fn_803AD5E0(ScriptPair*,s32);u64 fn_803AD394(ScriptWord*);u64 fn_803AD7F8(ScriptWord*);
 u64 fn_803AD6E0(ScriptPair*,void*,s32);u64 fn_803AD888(ScriptWord*,void*);
 s32 fn_803AD36C(ScriptWord*);
 void fn_80093988(void*,ScriptPair*);
 void fn_8009497C(void*,void*,s32,s32*);
 void fn_8009429C(void*,s32*);
 ScriptPair src; ScriptWord x,y,t1,t2,t3,t4,t5,t6,t7;
 ScriptPair copy; ScriptWord t8,t9,copy2; s32 zero;void *handle;ScriptPair *p;void *node;
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case 0:
 fn_8007F5A8(arg0);fn_8007F504(arg0);
 p=M2C_FIELD(arg0,ScriptPair**,0x38);src.hi=p->hi;src.lo=p->lo;
 t1.v=fn_803AD5E0(&src,0);x=t1;
 t2.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,0x3d0)=t2.i.lo;
 t3.v=fn_803AD7F8(&x);x=t3;
 t4.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,0x98)=t4.i.lo;
 t5.v=fn_803AD7F8(&x);x=t5;
 t6.v=fn_803AD394(&x);M2C_FIELD(arg0,s32*,4)|=(u16)t6.i.lo;
 t7.v=fn_803AD6E0(&src,lbl_8056F1B8,0);y=t7;
 if(fn_803AD36C(&y)!=0xc0) {copy=y.i;fn_80093988((u8*)arg0+0x9c,&copy);}
 t8.v=fn_803AD6E0(&src,lbl_8056F1AC,0);y=t8;
 while(fn_803AD36C(&y)!=0xc0) {
 node=fn_8007F8AC(arg0,fn_8007F764(arg0,0,0,0));
 copy2.i.hi=y.i.hi;copy2.i.lo=y.i.lo;M2C_FIELD(node,s32*,0x88)=copy2.v>>32;M2C_FIELD(node,s32*,0x8c)=(u32)copy2.v;handle=(u8*)node+0x88;
 fn_8009497C(arg0,node,3,(s32*)&handle);
 t9.v=fn_803AD888(&y,lbl_8056F1AC);y=t9;
 }
 M2C_FIELD(arg0,s32*,0x58)++;break;
 case 1:zero=0;fn_8009429C(arg0,&zero);break;
 }
}
#pragma dont_inline reset

void fn_8008032C(void *arg0) {
void fn_8009429C(void *,s32 *);
void fn_80094BAC(void *,void *,s32,s32 *,s32 *,s32 *,s32 *,s32 *);
s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
void *node;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0:
if(M2C_FIELD(arg0,s32 *,0x34)<3) M2C_FIELD(arg0,s32 *,0x40)=0;
if(M2C_FIELD(arg0,s32 *,0x34)<4) M2C_FIELD(arg0,s32 *,0x44)=-1;
if(M2C_FIELD(arg0,s32 *,0x34)<5) M2C_FIELD(arg0,s32 *,0x48)=0;
if(M2C_FIELD(arg0,s32 *,0x34)<6) M2C_FIELD(arg0,s32 *,0x4C)=0;
node=fn_8007F9D4(arg0,M2C_FIELD(arg0,s32 *,0x44));
if(node==NULL) {sp20=0; fn_8009429C(arg0,&sp20); break;}
for(;node!=NULL;node=fn_8007FA0C(arg0,node,M2C_FIELD(arg0,s32 *,0x44))) {
spC=M2C_FIELD(arg0,s32 *,0x4C);
sp10=M2C_FIELD(arg0,s32 *,0x48);
sp14=M2C_FIELD(arg0,s32 *,0x40);
sp18=M2C_FIELD(arg0,s32 *,0x3C);
sp1C=M2C_FIELD(arg0,s32 *,0x38);
fn_80094BAC(arg0,node,0x01061001,&sp1C,&sp18,&sp14,&sp10,&spC);
}
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 1: sp8=0; fn_8009429C(arg0,&sp8); break;
}
}

void fn_8008048C(void *arg0) {
void *fn_8007F9D4(void *,s32);
void *fn_8007FA0C(void *,void *,s32);
void fn_8009429C(void *,s32 *);
void fn_80094B14(void *,void *,s32,s32 *,s32 *,s32 *,s32 *);
s32 a,b,c,d,e,f;
void *p;
switch(M2C_FIELD(arg0,s32*,0x58)){
case 0:
if(M2C_FIELD(arg0,s32*,0x34)<3) M2C_FIELD(arg0,s32*,0x40)=0;
if(M2C_FIELD(arg0,s32*,0x34)<4) M2C_FIELD(arg0,s32*,0x44)=0;
if(M2C_FIELD(arg0,s32*,0x34)<5) M2C_FIELD(arg0,s32*,0x48)=-1;
p=fn_8007F9D4(arg0,M2C_FIELD(arg0,s32*,0x48));
if(!p){a=0;fn_8009429C(arg0,&a);break;}
for(;p;p=fn_8007FA0C(arg0,p,M2C_FIELD(arg0,s32*,0x48))){
e=M2C_FIELD(arg0,s32*,0x44);
d=M2C_FIELD(arg0,s32*,0x40);
c=M2C_FIELD(arg0,s32*,0x3C);
b=M2C_FIELD(arg0,s32*,0x38);
fn_80094B14(arg0,p,0x1061002,&b,&c,&d,&e);
}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 1:f=0;fn_8009429C(arg0,&f);break;
}
}

#pragma global_optimizer on
void fn_800805CC(void *arg0) {
 void *fn_8007F9D4(void*,s32);void *fn_8007FA0C(void*,void*,s32);void fn_8007F7F8(void*,u32);
 void fn_8009429C(void*,s32*);void fn_80094904(void*,void*,s32);void fn_8009497C(void*,void*,s32,s32*);
 void fn_80094A08(void*,void*,s32,s32*,s32*);void fn_80094A88(void*,void*,s32,s32*,s32*,s32*);
 void *fn_800A6B60(void);void *fn_800A3CB4(void*,s32);
 s32 a,b,c,d,e,f,zero;
 void *node,*next,*object;
 switch(M2C_FIELD(arg0,s32*,0x58)){
 case 0:
 if(M2C_FIELD(arg0,s32*,0x34)<4)M2C_FIELD(arg0,s32*,0x44)=-1;
 if(M2C_FIELD(arg0,s32*,0x34)<5)M2C_FIELD(arg0,s32*,0x48)=0;
 for(node=fn_8007F9D4(arg0,M2C_FIELD(arg0,s32*,0x44));node;node=fn_8007FA0C(arg0,node,M2C_FIELD(arg0,s32*,0x44)))
 if(M2C_FIELD(node,u32*,4)&0x80000000)return;
 fn_8007FB18(arg0,M2C_FIELD(arg0,s32*,0x3c)!=0);
 for(node=fn_8007F9D4(arg0,M2C_FIELD(arg0,s32*,0x44));node;node=fn_8007FA0C(arg0,node,M2C_FIELD(arg0,s32*,0x44))){
 if(M2C_FIELD(node,volatile u32*,4)&0x8000){
 M2C_FIELD(node,u32*,4)|=0x4000;
 switch(M2C_FIELD(arg0,s32*,0x34)){
 case 0:fn_80094904(arg0,node,0x1061005);break;
 case 1:a=M2C_FIELD(arg0,s32*,0x38);fn_8009497C(arg0,node,0x1061005,&a);break;
 case 2:c=M2C_FIELD(arg0,s32*,0x3c);b=M2C_FIELD(arg0,s32*,0x38);fn_80094A08(arg0,node,0x1061005,&b,&c);break;
 default:f=M2C_FIELD(arg0,s32*,0x40);e=M2C_FIELD(arg0,s32*,0x3c);d=M2C_FIELD(arg0,s32*,0x38);fn_80094A88(arg0,node,0x1061005,&d,&e,&f);break;
 }
 }
 }
 M2C_FIELD(arg0,s32*,0x58)++;break;
 case 1:
 node=fn_8007F9D4(arg0,-1);
 while(node){
 if((M2C_FIELD(node,u32*,4)&0x40)&&(M2C_FIELD(node,u32*,4)&0x4000)){
 next=fn_8007FA0C(arg0,node,-1);fn_8007F7F8(arg0,M2C_FIELD(node,u32*,0xa0));node=next;
 }else{M2C_FIELD(node,u32*,4)&=~0x4000;node=fn_8007FA0C(arg0,node,-1);}
 }
 node=M2C_FIELD(arg0,void**,0x48);
 if(node){object=fn_800A3CB4(fn_800A6B60(),(s32)node);if(object)M2C_FIELD(object,s32*,0x1c)--;}
 zero=0;fn_8009429C(arg0,&zero);break;
 }
}
#pragma global_optimizer reset

#pragma dont_inline on
void fn_80080854(void *arg0) {
 void fn_8009429C(void *, s32 *);
 void fn_80094904(void *, void *, s32);
 s32 sp8;
 s32 n;
 s32 b;
 s32 c;
 s32 a;
 void *node;
 n=M2C_FIELD(arg0,s32 *,0x34);
 a=M2C_FIELD(arg0,s32 *,0x38);
 if(n>=2) b=M2C_FIELD(arg0,s32 *,0x3C); else b=0;
 if(n>=3) c=M2C_FIELD(arg0,s32 *,0x40); else c=b!=0;
 switch(M2C_FIELD(arg0,s32 *,0x58)) {
 case 0:
 node=fn_8007F920(arg0,a,b,c);
 if(node==NULL) node=fn_8007F8AC(arg0,fn_8007F764(arg0,a,b,c));
 fn_80094904(arg0,node,0x01061000);
 M2C_FIELD(arg0,s32 *,0x58)++;
 break;
 case 1: sp8=0; fn_8009429C(arg0,&sp8); break;
 }
}
#pragma dont_inline reset
void fn_8008095C(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_80094904(void *, void *, s32);
    s32 spC;
    s32 sp8;
    void *var_r30;

    if (M2C_FIELD(arg0, s32 *, 0x34) < 1) {
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        var_r30 = fn_8007F9D4(arg0, M2C_FIELD(arg0, s32 *, 0x38));
        if (var_r30 == NULL) {
            spC = 0;
            fn_8009429C(arg0, &spC);
            break;
        }
        for (; var_r30 != NULL; var_r30 = fn_8007FA0C(arg0, var_r30, M2C_FIELD(arg0, s32 *, 0x38))) {
            fn_80094904(arg0, var_r30, 0x01061000);
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_80080A48(void *arg0) {
    void fn_8007F7F8(void *, u32);
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    void *node;
    void *next;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        if (M2C_FIELD(node, s32 *, 4) & 0x40) {
            next = fn_8007FA0C(arg0, node, -1);
            fn_8007F7F8(arg0, M2C_FIELD(node, u32 *, 0xA0));
            node = next;
        } else {
            node = fn_8007FA0C(arg0, node, -1);
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80080AE8(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, void *, s32, s32 *);
    s32 spC;
    s32 sp8;
    void *var_r30;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        for (var_r30 = fn_8007F9D4(arg0, -1); var_r30 != NULL; var_r30 = fn_8007FA0C(arg0, var_r30, -1)) {
            spC = M2C_FIELD(arg0, s32 *, 0x38);
            fn_8009497C(arg0, var_r30, 0x01061006, &spC);
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

/* ---- the file's data and static initialiser (merged from auto/text_80080BA4.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80093DC0();
#pragma cplusplus on
__declspec(section ".data") extern const u32 lbl_803E8D78[0x37] = { 0x1, (u32)&lbl_8056F160, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F168, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F170, 0x0, 0x0, 0x0, 0x1051000, (u32)&lbl_8056F178, 0x0, 0x0, 0x0, 0x1051001, (u32)&lbl_8056F180, 0x0, 0x0, 0x0, 0x1051002, (u32)&lbl_8056F188, 0x0, 0x0, 0x0, 0x1051003, (u32)&lbl_8056F170, 0x0, 0x0, 0x0, 0x1051004, (u32)&lbl_8056F190, 0x0, 0x0, 0x0, 0x1051005, (u32)&lbl_8056F198, 0x0, 0x0, 0x0, 0x1051006, (u32)&lbl_8056F1A0, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F1A8, 0x0, 0x0, 0x0 };
u32 lbl_803E8E54[0x5] = { 0x546F6F20, 0x4D616E79, 0x20506C61, 0x6E657321, 0x00000000 };
u32 lbl_803E8E68[0x10] = { 0x0, 0x0, (u32)fn_8007F510, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_8007F608, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8007FD54, (u32)fn_80093DC0 };
static PtmfConst lbl_803E8D78_ptmf130 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800800B4 };
static PtmfConst lbl_803E8D78_ptmf13C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800800E0 };
static PtmfConst lbl_803E8D78_ptmf148 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080128 };
static PtmfConst lbl_803E8D78_ptmf154 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008032C };
static PtmfConst lbl_803E8D78_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008048C };
static PtmfConst lbl_803E8D78_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800805CC };
static PtmfConst lbl_803E8D78_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080854 };
static PtmfConst lbl_803E8D78_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008095C };
static PtmfConst lbl_803E8D78_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080A48 };
static PtmfConst lbl_803E8D78_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80080AE8 };
#pragma cplusplus reset
extern char lbl_8056F160[];
extern char lbl_8056F168[];
extern char lbl_8056F170[];
extern char lbl_8056F178[];
extern char lbl_8056F180[];
extern char lbl_8056F188[];
extern char lbl_8056F190[];
extern char lbl_8056F198[];
extern char lbl_8056F1A0[];
extern char lbl_8056F1A8[];
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80093DC0();
#pragma cplusplus on
struct InitOwner80080BA4 {};
typedef void (InitOwner80080BA4::*InitMethod80080BA4)();
extern "C" void fn_80080BA4(void);
#pragma cplusplus reset
typedef struct InitMember80080BA4 { s32 a, b, c; } InitMember80080BA4;
static inline void CopyInitMember80080BA4(InitMember80080BA4 *dst, const InitMember80080BA4 *src) { *dst=*src; }

#pragma use_lmw_stmw on
void fn_80080BA4(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x8) = lbl_803E8D78_ptmf130;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x1C) = lbl_803E8D78_ptmf13C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x30) = lbl_803E8D78_ptmf148;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x44) = lbl_803E8D78_ptmf154;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x58) = lbl_803E8D78_ptmf160;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x6C) = lbl_803E8D78_ptmf16C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x80) = lbl_803E8D78_ptmf178;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0x94) = lbl_803E8D78_ptmf184;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xA8) = lbl_803E8D78_ptmf190;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xBC) = lbl_803E8D78_ptmf19C;
    *(PtmfConst *)((u8 *)lbl_803E8D78 + 0xD0) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30BC)(void) = fn_80080BA4;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
char lbl_8056F160[6] = "start";
char lbl_8056F168[5] = "stop";
char lbl_8056F170[5] = "load";
char lbl_8056F178[5] = "face";
char lbl_8056F180[8] = "facereq";
char lbl_8056F188[5] = "fade";
char lbl_8056F190[7] = "loadid";
char lbl_8056F198[6] = "purge";
char lbl_8056F1A0[5] = "lock";
char lbl_8056F1A8[4] = "\0\0\0";
u8 lbl_8056F1AC[6] = "Plane";
u8 lbl_8056F1B8[8] = "Palette";
#pragma pop
