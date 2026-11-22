/* Functions from 0x800F2020 to 0x800F2BCC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803F8498[];
extern void *lbl_803F84EC[];
extern void *lbl_803F8540[];
extern void *lbl_803F8594[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F0554(void);
s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_800F2194(void *arg0, s32 *arg1);
s32 fn_800F21A4(void *arg0, s32 *arg1);
void fn_800F21D8(void *arg0);
M2C_UNK fn_800F22C8(s32 arg0, s32 arg1);
void fn_800F23B8(void *arg0);
void fn_800F2598(void *arg0);
void fn_800F2724(void *arg0);
void fn_800F2760(void *arg0);
s32 fn_800F2820(void *arg0);
void fn_800F292C(void);
s32 fn_800F2930(void *arg0);
s32 fn_800F2940(void *arg0, void *arg1);
M2C_UNK fn_800F2970(void *arg0, s32 arg1);
s32 fn_800F29E8(void *arg0, s32 arg1);
void * fn_800F2A58(void *arg0, s32 arg1);
M2C_UNK fn_800F2AC4(void *arg0, s32 arg1);
void fn_800F2B34(s32 arg0);
void fn_800F2B3C(s32 arg0);
void fn_800F2B44(s32 arg0, s32 arg1);
void fn_800F2B4C(s32 arg0, s32 arg1);
void fn_800F2B54(s32 arg0);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80197A58();
extern void fn_80197B48();
extern void fn_8019862C();
extern void fn_80198658();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE33C();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F8498[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2AC4, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B54, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F84EC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2A58, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800F2760, (void *)fn_803ABC6C, (void *)fn_801BE33C, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F2724, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B4C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F292C, (void *)fn_800F2820 };
void *lbl_803F8540[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F29E8, (void *)fn_80197B48, (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F2598, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B44, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80197A58, (void *)fn_800F02DC };
void *lbl_803F8594[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2970, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800F21D8, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F2B34, (void *)fn_800F0478, (void *)fn_800F2B3C, (void *)fn_800F22C8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F206C, (void *)fn_801BF250, (void *)fn_800F23B8, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_800F2940, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F2930, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F2194, (void *)fn_800F21A4 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_801BE204(void *, void *);

M2C_UNK fn_801978CC();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

extern "C" static inline void ActorVt_v18(void *obj, s32 value) { ((ActorVt *) obj)->v18(value); }

extern "C" static inline void ActorVt_v48(void *obj) { ((ActorVt *) obj)->v48(); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_80197A08(void *);
extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

void *fn_800F2020(void *arg0) {
    M2C_UNK fn_801A3E10();
    
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F8594);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F8594) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F25D4();
    void *fn_800F2414();
    void *fn_800F283C();
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;
    s32 var_r3_2;
    void *p;

    switch (arg1) {
    case 14:
        temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, s32 **, 0xD40);
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (temp_r3 != NULL) {
                var_r3_2 = *temp_r3;
            } else {
                var_r3_2 = 0;
            }
            if (M2C_FIELD(var_r3_2, s32 *, 0x94) == 0x4E23) {
                p = fn_8001787C(0x64);
                if (p) {
                    p = fn_800F25D4(p, arg0, arg1, arg2, arg3);
                }
                return (s32) p;
            }
        }
        break;
    case 7:
        p = fn_8001787C(0x64);
        if (p) {
            p = fn_800F2414(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) {
            p = fn_800F283C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

s32 fn_800F2194(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x4CC);
    return 4;
}

s32 fn_800F21A4(void *arg0, s32 *arg1) {
    void fn_800F2330(void *);
    s32 temp_r0;

    temp_r0 = *arg1;
    M2C_FIELD(arg0, s32 *, 0x4CC) = temp_r0;
    if (temp_r0 >= 0) {
        fn_800F2330(arg0);
    }
    return 4;
}

void fn_800F21D8(void *arg0) {
M2C_UNK fn_803ABC68(); s32 fn_8019F284(s32,s32);
M2C_UNK fn_801C8D28(void *); M2C_UNK fn_8036AF3C(s32,f32);
extern s32 lbl_8056FFBC;
s32 offset; u32 i; void *obj; s32 flagsB; s32 flagsA;
fn_803ABC68(arg0);
if(M2C_FIELD(arg0,s32 *,0x4CC)>=0) {
obj=(void *)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x4CC));
if(obj!=NULL) {
M2C_FIELD(obj,f32 *,188)=M2C_FIELD(arg0,f32 *,188);
M2C_FIELD(obj,f32 *,192)=M2C_FIELD(arg0,f32 *,192);
M2C_FIELD(obj,f32 *,196)=M2C_FIELD(arg0,f32 *,196);
M2C_FIELD(obj,f32 *,200)=M2C_FIELD(arg0,f32 *,200);
flagsA = M2C_FIELD(obj,s32 *,0xA4)|0x2000000;
M2C_FIELD(obj,s32 *,0xA4)=flagsA;
flagsB = M2C_FIELD(obj,s32 *,0xB0)|0x40;
M2C_FIELD(obj,s32 *,0xB0)=flagsB;
M2C_FIELD(obj,s32 *,236)=M2C_FIELD(arg0,s32 *,236);
M2C_FIELD(obj,s32 *,240)=M2C_FIELD(arg0,s32 *,240);
M2C_FIELD(obj,s32 *,244)=M2C_FIELD(arg0,s32 *,244);
M2C_FIELD(obj,s32 *,248)=M2C_FIELD(arg0,s32 *,248);
M2C_FIELD(obj,s32 *,0xA4)=flagsA;
M2C_FIELD(obj,s32 *,0xB0)=flagsB;
fn_801C8D28(obj);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32 *,0x1B0);offset+=12,i++)
fn_8036AF3C(M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1AC)+offset,s32 *,0),M2C_FIELD(arg0,f32 *,0x1C8));
}
}
}

#pragma push

M2C_UNK fn_800F22C8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);

    fn_801BC2B8(arg0);
    if (arg1 == 2 && M2C_FIELD(arg0, s32 *, 0x3F8) == 7) {
        fn_801A5B18((void *) arg0, 6, 0, 0, 1, 0.0f);
    }
}

#pragma cplusplus on
extern "C" s32 fn_8019F284(s32, s32);
extern "C" void fn_800F2330(void *arg0) {
    extern s32 lbl_8056FFBC;
    ActorVt *obj;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        obj = (ActorVt *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4CC));
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 0x54) &= ~0x10000;
            M2C_FIELD(obj, s32 *, 0x54) &= ~2;
            obj->v49();
            ((ActorVt *) arg0)->v23();
            M2C_FIELD(arg0, s32 *, 0x60) &= ~0x20;
        }
    }
}

#pragma pop

void fn_800F23B8(void *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801BFB38();
    f32 temp_f1;

    fn_801BFB38();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        temp_f1 = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
        M2C_FIELD(arg0, f32 *, 0x3D0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3D0) * temp_f1);
        M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x3CC) * temp_f1);
    }
}

void * fn_800F2414(void *arg0,void *arg1);
void *fn_800F2414(void *arg0,void *arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    void fn_80198684(void);
    
    void *owner;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    fn_801978CC(arg0,arg1);
    M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803F8540);
    M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_803F8540)+0x38;
    if(M2C_FIELD(arg1,s32*,0x4CC)>=0) {
    owner=M2C_FIELD(arg0,void**,0x4C);
    if(M2C_FIELD(owner,void**,0x21C)==NULL) value=0;
    else {
    index=fn_801B2D10(owner,0x49);
    table=M2C_FIELD(owner,void**,0x21C);
    if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
    else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
    if(entry) {
    if(M2C_FIELD(entry,u8*,9)==0) value=0;
    else value=M2C_FIELD(entry,s32*,4);
    } else value=0;
    }
    obj=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x4E20,0);
    if(obj) {
    fn_801B3040(obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);
    M2C_FIELD(obj,u32*,0xE8)|=1;
    fn_801B3630(obj,&fn_80198684);
    }
    }
    return arg0;
}

void *fn_800F252C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800F2598(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80197A08();

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_80197A08(arg0);
}

void * fn_800F25D4(void *arg0, void *arg1);
void *fn_800F25D4(void *arg0, void *arg1) {
    M2C_UNK fn_801B1148(s32,s32,s32,s32);
    M2C_UNK fn_801CBE8C();
    extern s32 lbl_8056FFBC;
    void *p;
    void **list;
    fn_801BE204(arg0,arg1);
    M2C_FIELD(arg0,void **,0x10) = ((u8 *)lbl_803F84EC);
    M2C_FIELD(arg0,void **,0x34) = ((u8 *)lbl_803F84EC)+0x38;
    M2C_FIELD(arg0,s32 *,0x60) = 0;
    fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),0x48,0,-1);
    p = M2C_FIELD(arg0,void **,0x4C);
    M2C_FIELD(p,u32 *,0xB0) &= ~0x8000000;
    list = M2C_FIELD(lbl_8056FFBC,void ***,0xD40);
    if (list != NULL) p = *list; else p = NULL;
    M2C_FIELD(p,u32 *,0xB0) |= 4;
    M2C_FIELD(arg1,s32 *,0x4CC) = M2C_FIELD(p,s32 *,0x90);
    fn_801BFED8(arg1,0);
    fn_801CBE8C((s32)arg1);
    fn_800F2330(arg1);
    fn_801B2C3C((s32)arg1,0,0x43);
    fn_801B2C3C((s32)arg1,2,0x44);
    fn_801B2C3C((s32)arg1,9,0x44);
    fn_801B2C3C((s32)arg1,8,0x44);
    fn_801B2C3C((s32)arg1,3,0x45);
    fn_801B2C3C((s32)arg1,10,0x46);
    fn_801B2C3C((s32)arg1,12,0x47);
    ActorVt_v18(M2C_FIELD(arg0,void **,0x4C),12);
    return arg0;
}

void fn_800F2724(void *arg0) {
    M2C_UNK fn_801BE2D0();
    void *temp_r3;

    fn_801BE2D0();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFC14(s32);
extern "C" void fn_800F2760(void *arg0) {
    void *owner;

    fn_803ABC68(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
    case 1:
        owner = M2C_FIELD(arg0, void **, 0x4C);
        if ((M2C_FIELD(M2C_FIELD(owner, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : M2C_FIELD(owner, s32 *, 0xB0) & 0x80000000) == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 2;
    case 2:
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xD);
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
        break;
    }
}
#pragma cplusplus reset

s32 fn_800F2820(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x60) >= 2;
}

void * fn_800F283C(void *arg0, void *arg1);
void *fn_800F283C(void *arg0, void *arg1) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBE8C(s32);
    
    extern s32 lbl_8056FFBC;
    void *obj;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F8498);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803F8498) + 0x38;
    if (M2C_FIELD(arg1, s32 *, 0x4CC) >= 0) {
        obj = (void *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s32 *, 0x4CC));
        M2C_FIELD(arg1, s32 *, 0x4CC) = -1;
        M2C_FIELD(obj, f32 *, 0xBC) = M2C_FIELD(arg1, f32 *, 0xBC);
        M2C_FIELD(obj, f32 *, 0xC0) = M2C_FIELD(arg1, f32 *, 0xC0);
        M2C_FIELD(obj, f32 *, 0xC4) = M2C_FIELD(arg1, f32 *, 0xC4);
        M2C_FIELD(obj, f32 *, 0xC8) = M2C_FIELD(arg1, f32 *, 0xC8);
        M2C_FIELD(obj, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
        fn_801CBE8C((s32) obj);
        M2C_FIELD(obj, u32 *, 0x54) |= 0x10002;
        fn_801C8D28(obj);
        ActorVt_v48(obj);
        M2C_FIELD(obj, u32 *, 0xB0) &= ~4;
    }
    return arg0;
}

void fn_800F292C(void) {

}

s32 fn_800F2930(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x4CC) >> 0x1FU) ^ 1;
}

s32 fn_800F2940(void *arg0, void *arg1) {
    s32 fn_801A7E28();

    if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x94) == 0x4E23) {
        return 1;
    }
    return fn_801A7E28();
}

M2C_UNK fn_800F2970(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800F29E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void *fn_800F2A58(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800F2AC4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_800F2B34(s32 arg0) {
    M2C_UNK fn_800F2970();
    fn_800F2970(arg0 - 0x34);
}

void fn_800F2B3C(s32 arg0) {
    M2C_UNK fn_800F22C8();
    fn_800F22C8(arg0 - 0x34);
}

void fn_800F2B44(s32 arg0, s32 arg1) {
    s32 fn_800F29E8(void *, s32);
    fn_800F29E8((char *) arg0 - 0x34, arg1);
}

void fn_800F2B4C(s32 arg0, s32 arg1) {
    void *fn_800F2A58(void *, s32);
    fn_800F2A58((void *) (arg0 - 0x34), arg1);
}

void fn_800F2B54(s32 arg0) {
    M2C_UNK fn_800F2AC4();
    fn_800F2AC4(arg0 - 0x34);
}

void fn_800F2B5C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2BCC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800F2BCC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F2BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

M2C_UNK fn_8036AF3C(s32, f32);

