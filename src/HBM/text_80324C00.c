/* Functions from 0x80324C00 to 0x80324FA0, a part of text_8031C150.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80423CD8.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S80324E90: first parameter of fn_80324E90 */
#define S80324E90_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8B]; \
    u8 fAF;
typedef struct S80324E90 { S80324E90_MEMBERS } S80324E90;

/* This file's .data from 0x80423CD0 (DOL bytes): the HomeButton name tables and their strings, then the string literals. */

extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];
#pragma cplusplus on
struct HBMLayoutD5F0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Update(void *); virtual void s8(); virtual void Animate(s32);
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void *FindPane(void *,s32);
};
extern "C" { static inline void HBMUpdatePos(void *pane, void *owner) { ((HBMLayoutD5F0*)pane)->Update((u8*)owner + 0x258); } }
struct HBMNodeRegistrar { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void AddNode(void*); };
#pragma cplusplus reset

#pragma cplusplus on
struct HBMAnimatedPane {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9();
    virtual void SetColorElement(u32, u8);
};
extern "C" { static inline void SetHBMPaneColor(void *pane,u32 index,u8 value) {
    ((HBMAnimatedPane*)pane)->SetColorElement(index,value);
} }
#pragma cplusplus reset

char lbl_80423CD0[] = ".";
char lbl_80423CD4[] = "..";
void * fn_8031C030(void *arg0, s32 arg1);
void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80324F30(Obj80423CD8 *arg0, void *arg1);
extern void *lbl_80423CD8[];
extern void *lbl_80423D10[];
extern void *lbl_80423D20[];
extern void *__RTTI__Q36nw4hbm3lyt16ResourceAccessor[];
extern char lbl_80423CEC[];
extern char lbl_80423D28[];
void *lbl_80423CD8[0x5] = { (void *)((u8 *)lbl_80423D20), (void *)0x00000000, (void *)fn_8031C030, (void *)fn_80324F10, (void *)fn_80324F30 };
char lbl_80423CEC[] = "nw4hbm::lyt::ArcResourceAccessor";
void *lbl_80423D10[0x4] = { (void *)((u8 *)__RTTI__Q36nw4hbm3lyt16ResourceAccessor), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80423D20[0x2] = { (void *)&lbl_80423CEC, (void *)((u8 *)lbl_80423D10) };
char lbl_80423D28[] = "nw4hbm::lyt::ResourceAccessor";
void *__RTTI__Q36nw4hbm3lyt16ResourceAccessor[0x2] = { (void *)&lbl_80423D28, (void *)0x00000000 };

#pragma cplusplus on
struct HBMDrawable {
virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
virtual void draw(void *);
};
extern "C" { static inline void DrawHBM(void *p,void *ctx) { ((HBMDrawable*)p)->draw(ctx); } }
#pragma cplusplus reset

#pragma cplusplus on

struct VPointer250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetPointer(s32, s32, s32, s32, void *, f32, f32);
};
extern "C" { static inline void HBMSetPointer(void *p, s32 a, s32 b, s32 c, s32 d, void *e, f32 x, f32 y) { ((VPointer250 *) p)->SetPointer(a, b, c, d, e, x, y); } }
#pragma cplusplus reset

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual s32 s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline s32 CallSlot18(void *p) { return ((VSlots *) p)->s18(); } }
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
struct VBinder {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void *s13(void *, s32); virtual void *s14(void *, s32);
};
extern "C" { static inline void *CallBinder13(void *p, void *a, s32 b) { return ((VBinder *) p)->s13(a, b); } }
extern "C" { static inline void *CallBinder14(void *p, void *a, s32 b) { return ((VBinder *) p)->s14(a, b); } }
struct VHBM250 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void s10(s32, s32, s32, s32, s32, f32, f32);
    virtual void s11(); virtual void s12(s32);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void *s17(void *); virtual void s18(s32);
};

#pragma cplusplus reset

#pragma cplusplus on

struct VNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(s32); virtual s32 v06(); virtual void v07(void *);
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32,s32,s32);
    virtual void v12(); virtual void v13(s32,void *); virtual void v14(); virtual void v15();
    virtual s32 v16(s32,s32,s32,s32,s32,f32,f32); virtual s32 v17(); virtual void v18(s32); virtual void v19();
    virtual void v20(); virtual void v21(u8 *); virtual void v22(u8 *);
};
extern "C" {
static inline void HBMInitializeNode(void *node) { ((VNode*)node)->v01(); }
static inline void HBMConstructNode(void *node) {
extern s32 lbl_804E71A8[];
((Obj80422920 *)node)->f0=lbl_80422AD8;
((Obj80422920 *)node)->f18=0;
((Obj80422920 *)node)->f1C=0;
((Obj80422920 *)node)->f20=lbl_804E71A8[0];
((Obj80422920 *)node)->f24=0;
((Obj80422920 *)node)->f28=0;
((VNode*)node)->v01();
((Obj80422920 *)node)->f0=lbl_80422920;
((Obj80422920 *)node)->f2C=0;
}
static inline void HBMBindNode(void *node,void *obj) { ((VNode*)node)->v22((u8*)obj); }
static inline void HBMEnableNode(void *node) { ((VNode*)node)->v18(1); }
static inline void HBMRegisterNode(void *owner,void *node) { ((HBMNodeRegistrar*)owner)->AddNode(node); }
static inline void HBMVisitChildren(void *owner,void *obj) { ((VNode*)owner)->v21((u8*)obj+0x10); }
static inline void HBMDecrementNodeCount(void) { extern s32 lbl_804E71A8[]; lbl_804E71A8[0]--; }
}
struct VLookupEntry { void *key; VNode *value; };

struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};
struct VTyped {
    virtual void v00(); virtual void **getTypeInfo(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v20(s32);
};
extern "C" { static inline void **HBMGetNodeType(void *obj) { return ((VTyped*)obj)->getTypeInfo(); } }
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);
s32 ARCCloseDir();

/* The SDK's fast float-to-u8 cast through the paired-single quantiser (GQR2), as in the SS decomp's OSFastCast.h (CC0). */

s32 fn_80324C00(char *path, char *name) {
    void ARCOpenDir(char *, char *, void *);
    s32 ARCChangeDir(char *, char *);
    s32 ARCReadDir(void *, void *);
    s32 fn_802247E0(char *, char *);
    extern char lbl_80423CD0[];
    extern char lbl_80423CD4[];
    struct {
        s32 unk0;
        s32 entryNum;
        s32 isDir;
        char *name;
    } entry;
    u8 dir[0x18];
    s32 result = -1;

    ARCOpenDir(path, lbl_80423CD0, dir);
    while (ARCReadDir(dir, &entry) != 0) {
        if (entry.isDir) {
            ARCChangeDir(path, entry.name);
            result = fn_80324C00(path, name);
            ARCChangeDir(path, lbl_80423CD4);
            if (result == -1) {
                continue;
            }
            break;
        }
        if (fn_802247E0(name, entry.name) == 0) {
            result = entry.entryNum;
            break;
        }
    }
    ARCCloseDir(dir);
    return result;
}

s32 fn_80324CE0(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 unused) {
s32 ARCConvertPathToEntrynum(char*,char*);
s32 ARCChangeDir(char*,char*);
M2C_UNK ARCFastOpen(void*,s32,void*);
s32 ARCGetLength(void*);
M2C_UNK ARCClose(void*);
extern char lbl_80423CD4[];
u8 info[0x10];
char tag[5];
s32 id=-1;
s32 result;
if(ARCConvertPathToEntrynum((char*)arg0,(char*)arg1)!=-1 && ARCChangeDir((char*)arg0,(char*)arg1)!=0) {
if(arg2==0) id=fn_80324C00((char*)arg0,(char*)arg3);
else {
tag[0]=(u32)arg2>>24;
tag[1]=(u32)arg2>>16;
tag[2]=(u32)arg2>>8;
tag[3]=arg2;
tag[4]=0;
if(ARCConvertPathToEntrynum((char*)arg0,tag)!=-1 && ARCChangeDir((char*)arg0,tag)!=0) {
id=ARCConvertPathToEntrynum((char*)arg0,(char*)arg3);
ARCChangeDir((char*)arg0,lbl_80423CD4);
}
}
ARCChangeDir((char*)arg0,lbl_80423CD4);
}
if(id!=-1) {
ARCFastOpen((void*)arg0,id,info);
result=ARCGetStartAddrInMem(info);
if(arg4) *(s32*)arg4=ARCGetLength(info);
ARCClose(info);
return result;
}
return 0;
}

void *fn_80324E30(struct { u8 pad[0x20]; s32 unk20; s32 unk24; void *next; void *prev; } *arg0) {
    M2C_UNK fn_8032B860(void *);
    
    void *list;

    fn_8032B860(arg0);
    list = &arg0->next;
    arg0->unk20 = 0;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80423CD8);
    arg0->unk24 = 0;
    arg0->next = list;
    arg0->prev = list;
    return arg0;
}

s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2);
s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2);
s32 fn_80324E90(S80324E90 *arg0, s32 arg1, void *arg2) {
    s32 ARCInitHandle(s32, void *);
    M2C_UNK strncpy(void *, void *, s32);

    if (ARCInitHandle(arg1, (u8 *) arg0 + 4) == 0) {
        return 0;
    }
    arg0->f20 = arg1;
    strncpy((u8 *) arg0 + 0x30, arg2, 0x7F);
    arg0->fAF = 0;
    return 1;
}

void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80324CE0(s32, s32, s32, s32, s32, s32);
    fn_80324CE0(arg0 + 4, arg0 + 0x30, arg1, arg2, arg3, arg1);
}

s32 fn_80324F30(Obj80423CD8 *arg0, void *arg1) {
    s32 fn_8021C530(void *, s32);
    struct It { void *p; } it, end;

    it.p = arg0->f28;
    end.p = (u8 *) arg0 + 0x28;
    while (it.p != end.p) {
        if (fn_8021C530(arg1, (s32) it.p + 8) == 0) {
            return M2C_FIELD(it.p, s32 *, 0x88);
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
    return 0;
}

