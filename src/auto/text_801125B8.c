/* Functions from 0x801125B8 to 0x801143CC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805727E8;
extern const f32 lbl_805727EC;
extern const f32 lbl_805727F0;
extern const f32 lbl_805727F4;
extern const f32 lbl_805727F8;
extern const f32 lbl_805727FC;
extern const f32 lbl_80572800;
extern const f32 lbl_80572804;
extern const f32 lbl_80572808;
extern const f32 lbl_8057280C;
extern const f32 lbl_80572810;
extern const f32 lbl_80572814;
extern const f32 lbl_80572818;
extern const f32 lbl_8057281C;

extern void *lbl_803FC388[];
extern void *lbl_803FC3E0[];
extern void *lbl_803FC468[];
extern void *lbl_803FC4C8[];
extern void *lbl_803FC524[];
extern void *lbl_803FC550[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_800F0D20(void);
void fn_80104200(void);
void fn_80104204(void);
void fn_80104208(void);
void fn_8010420C(void);
void fn_80104210(void);
void fn_80104214(void);
void fn_80104218(void);
void fn_8010421C(void);
void fn_80104220(void);
void fn_80104224(void);
void fn_80106168(void);
void * fn_8011262C(s32 arg0);
void fn_80112698(void);
s32 fn_8011269C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80112794(void *arg0);
void fn_80112B80(void *arg0);
void fn_80112BD0(void *arg0);
M2C_UNK fn_80112E30(void *arg0, s32 arg1);
void fn_80112E48(void *arg0);
void fn_801132F0(void *arg0);
void fn_80113434(void *arg0);
void fn_80113618(s32 arg0);
void fn_80113674(void *arg0);
void fn_80113710(void *arg0);
void * fn_80113868(void *arg0, s32 arg1);
void fn_80113910(void *arg0);
s32 fn_8011403C(s32 arg0, s32 arg1);
s32 fn_80114054(void *arg0, s32 arg1);
s32 fn_80114088(void *arg0, s32 arg1);
M2C_UNK fn_801140E8(void *arg0, s32 arg1);
M2C_UNK fn_80114160(s32 arg0, s32 arg1);
M2C_UNK fn_801141CC(void *arg0, s32 arg1);
M2C_UNK fn_8011423C(void *arg0, s32 arg1);
M2C_UNK fn_801142AC(void *arg0, s32 arg1);
void fn_8011431C(s32 arg0);
void fn_80114324(s32 arg0, s32 arg1);
void fn_8011432C(s32 arg0, s32 arg1);
void fn_80114334(s32 arg0, s32 arg1);
void fn_8011433C(s32 arg0);
void fn_80114344(s32 arg0, s32 arg1);
void fn_8011434C(s32 arg0);
void fn_80114354(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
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
extern void fn_801A7E28();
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
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FC388[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801142AC, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80113710, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80113674, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114354, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FC3E0[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011423C, (void *)fn_8018DF0C, (void *)fn_803ABC64, (void *)fn_80113434, (void *)fn_803ABC6C, (void *)fn_8018E5D4, (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801132F0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114344, (void *)fn_8019A3D0, (void *)fn_8011434C, (void *)fn_8018DC50, (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C, (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C, (void *)fn_80104208, (void *)fn_80104204, (void *)fn_80106168, (void *)fn_80104200, (void *)fn_8018E66C, (void *)fn_80113618 };
void *lbl_803FC468[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801141CC, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80112BD0, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80112B80, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114334, (void *)fn_8019A3D0, (void *)fn_8011433C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80112E48, (void *)fn_80112E30 };
void *lbl_803FC4C8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80114160, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011432C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80114088, (void *)fn_80114054, (void *)fn_8011403C, (void *)fn_801C7CC8 };
void *lbl_803FC524[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80113868, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114324, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80113910, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FC550[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801140E8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80112794, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80112698, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011431C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011269C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8011262C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

f32 fn_8036AF70(void *);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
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
extern "C" static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);

#pragma cplusplus reset

#pragma cplusplus on

static inline void *GetActorAnimationA9B8(void *owner,s32 id,s32 variant) {
if(!M2C_FIELD(owner,void**,0x21C)) return 0;
u32 index=fn_801B2D10(owner,id);
void *data=M2C_FIELD(owner,void**,0x21C);
void *entry;
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if((u8)variant>=M2C_FIELD(entry,u8*,8)) return 0;
return (u8*)M2C_FIELD(entry,void**,0)+(u8)variant*40;
}
return 0;
}
#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_801045C4(f32 *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 fn_8039E1C8(s32);

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

M2C_UNK fn_801125B8(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC550);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FC550) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_805727E8;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C4) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C0) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3BC) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C8) = lbl_805727E8;
    return (M2C_UNK) arg0;
}

void *fn_8011262C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FC4C8);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FC4C8) + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

void fn_80112698(void) {
    M2C_UNK fn_801A47CC();
    fn_801A47CC();
}

s32 fn_8011269C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80112A04();
    void *fn_80113214();
    void *fn_8011361C();
    void *obj;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 14:
        obj = fn_8001787C(0x1CC);
        if (obj != NULL) {
            obj = fn_80112A04(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 15:
        obj = fn_8001787C(0xC0);
        if (obj != NULL) {
            obj = fn_80113214(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 21:
        obj = fn_8001787C(0x78);
        if (obj != NULL) {
            obj = fn_8011361C(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void fn_80112794(void *arg0) {
 M2C_UNK fn_803ABC68(void *); u32 fn_801B2D10(void *,s32);
 M2C_UNK fn_8036AEF4(s32,s32); M2C_UNK fn_8036AF3C(s32,f32);
 f32 fn_8036AF70(void *); f32 fn_8039E128(f32); M2C_UNK fn_8036B320(void *,s32,f32,f32);
 void *table,*entry,*obj,*anim; u32 index,current; s32 first,second,changed;
 fn_803ABC68(arg0);
 if(!(M2C_FIELD(arg0,u32 *,4)&0x40000000)) {
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {
 index=fn_801B2D10(arg0,2); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) obj=NULL; else obj=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(obj) { if(!M2C_FIELD(obj,u8 *,8)) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 first=M2C_FIELD(entry,s32 *,4);
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {
 index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) obj=NULL; else obj=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(obj) { if(!M2C_FIELD(obj,u8 *,8)) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 second=M2C_FIELD(entry,s32 *,4);
 if(M2C_FIELD(arg0,s32 *,0x3F8)==21) return;
 if(!first || !second) return;
 {
 anim=M2C_FIELD(arg0,void **,0x1A8); current=M2C_FIELD(anim,u32 *,0x48);
 if(current==(u32)first || current==(u32)second) {
 if(M2C_FIELD(arg0,f32 *,0x1C8)>=fn_8036AF70(anim)-lbl_805727E8) {
 changed=0;
 if(M2C_FIELD(arg0,s32 *,0x4D0)!=1) {
 changed=1; M2C_FIELD(arg0,s32 *,0x4D0)=1; anim=M2C_FIELD(arg0,void **,0x1A8);
 M2C_FIELD(arg0,f32 *,0x4D8)=M2C_FIELD(anim,f32 *,0x4C); fn_8036AEF4((s32)anim,first);
 } else if(fn_8039E128(lbl_805727F0)<lbl_805727F4) {
 M2C_FIELD(arg0,s32 *,0x4D0)=2; changed=1; anim=M2C_FIELD(arg0,void **,0x1A8);
 M2C_FIELD(arg0,f32 *,0x4D8)=M2C_FIELD(anim,f32 *,0x4C); fn_8036AEF4((s32)anim,second);
 }
 if(changed) { M2C_FIELD(arg0,f32 *,0x4D4)=lbl_805727F8; M2C_FIELD(arg0,f32 *,0x1C8)=lbl_805727EC; fn_8036AF3C(M2C_FIELD(arg0,s32 *,0x1A8),lbl_805727EC); }
 }
 if(M2C_FIELD(arg0,f32 *,0x4D4)<lbl_805727E8) {
 if(M2C_FIELD(arg0,s32 *,0x4D0)==1) fn_8036B320(M2C_FIELD(arg0,void **,0x1A8),second,M2C_FIELD(arg0,f32 *,0x4D8),M2C_FIELD(arg0,f32 *,0x4D4));
 else fn_8036B320(M2C_FIELD(arg0,void **,0x1A8),first,M2C_FIELD(arg0,f32 *,0x4D8),M2C_FIELD(arg0,f32 *,0x4D4));
 M2C_FIELD(arg0,f32 *,0x4D4)+=lbl_805727F8;
 }
 } else { M2C_FIELD(arg0,s32 *,0x4D0)=1; M2C_FIELD(arg0,f32 *,0x4D4)=lbl_805727E8; }
 }
 }
}

void * fn_80112A04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_80112A04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_8018C9F0();
void fn_80112F6C(void *);

void *p; s32 pad; s16 rem; s16 size; s16 value; s16 count;
fn_8018C9F0(arg0,arg1,arg2,arg3,arg4);
M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803FC468);
M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_803FC468)+0x38;
M2C_FIELD(arg0,s32*,0x8C)=0;
p=M2C_FIELD(arg0,void**,0x4C);
size=M2C_FIELD(p,s16*,0x7E);
value=M2C_FIELD(p,s16*,0x7C);
rem=value%size;
pad=rem ? rem : size;
count=(s16)(value+(size-pad))/size;
M2C_FIELD(arg0,s32*,0x88)=count;
if(count>5) M2C_FIELD(arg0,s32*,0x88)=5;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,f32*,188)=M2C_FIELD(p,f32*,220);
M2C_FIELD(p,f32*,192)=M2C_FIELD(p,f32*,224);
M2C_FIELD(p,f32*,196)=M2C_FIELD(p,f32*,228);
M2C_FIELD(p,f32*,200)=M2C_FIELD(p,f32*,232);
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,s32*,236)=M2C_FIELD(p,s32*,268);
M2C_FIELD(p,s32*,240)=M2C_FIELD(p,s32*,272);
M2C_FIELD(p,s32*,244)=M2C_FIELD(p,s32*,276);
M2C_FIELD(p,s32*,248)=M2C_FIELD(p,s32*,280);
fn_80112F6C(arg0);
switch(M2C_FIELD(arg0,s32*,0x88)) {
case 1: M2C_FIELD(arg0,s32*,0x94)=150; M2C_FIELD(arg0,s32*,0x90)=250; break;
case 2: M2C_FIELD(arg0,s32*,0x94)=185; M2C_FIELD(arg0,s32*,0x90)=270; break;
case 3: M2C_FIELD(arg0,s32*,0x94)=205; M2C_FIELD(arg0,s32*,0x90)=290; break;
case 4: M2C_FIELD(arg0,s32*,0x94)=225; M2C_FIELD(arg0,s32*,0x90)=310; break;
case 5: M2C_FIELD(arg0,s32*,0x94)=315; M2C_FIELD(arg0,s32*,0x90)=400; break;
}
return arg0;
}

#pragma cplusplus on

extern "C" void fn_80112B80(void *arg0) {
    fn_8018CC3C(arg0);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
}

extern "C" void fn_80112BD0(void *arg0) {
 M2C_UNK fn_803ABC68(void *); M2C_UNK fn_801B3A84(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32);
 u32 fn_801B2D10(void *,s32); void *fn_801B3700(void *,s32,s32,s32); M2C_UNK fn_801B3040(void *,s32,s32);
 extern s32 lbl_8056FFBC;
 void *table; u32 index; s32 value; void *entry; void *obj; void *result;
 fn_803ABC68(arg0);
 if(++M2C_FIELD(arg0,s32 *,0x8C)==150) {
 fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),22);
 obj=M2C_FIELD(arg0,void **,0x4C);
 if(M2C_FIELD(obj,void **,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=M2C_FIELD(obj,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry!=NULL) { if(M2C_FIELD(entry,u8 *,9)==0) value=0; else value=M2C_FIELD(entry,s32 *,4); }
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),value,10000,1);
 fn_801B3040(result,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x90),-1);
 obj=M2C_FIELD(arg0,void **,0x4C);
 if(M2C_FIELD(obj,void **,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=M2C_FIELD(obj,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry!=NULL) { if(M2C_FIELD(entry,u8 *,9)<=1) value=0; else value=M2C_FIELD(entry,s32 *,4)+12; }
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),value,10000,0);
 fn_801B3040(result,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x90),-1);
 switch(M2C_FIELD(arg0,s32 *,0x88)) {
 case 5: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,13,1);
 case 4: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,12,1);
 case 3: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,11,1);
 case 2: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,10,1);
 }
 ActorVt_v44_19(M2C_FIELD(arg0,void **,0x4C));
 }
 if(M2C_FIELD(arg0,s32 *,0x8C)==M2C_FIELD(arg0,s32 *,0x94)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,14,1);
 if(M2C_FIELD(arg0,s32 *,0x8C)==M2C_FIELD(arg0,s32 *,0x90)) fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),10000);
}

#pragma cplusplus reset

#pragma push

M2C_UNK fn_80112E30(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);

    if (arg1 == 0x11) {
        return fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    }
}

void fn_80112E48(void *arg0) {
 M2C_UNK fn_8018D578(void *);
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 void **list; void *row; void *context; u32 count; u32 i; void *obj; s32 j;
 M2C_FIELD(arg0,s32 *,0x48)|=0x20;
 fn_8018D578(arg0);
 context=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):NULL;
 count=M2C_FIELD(lbl_8056FFBC,u32 *,0xBB0);
 list=(void **)(lbl_8056FFBC+0xBB4);
 for(i=0;i<count;list++,i++) {
 obj=*list;row=arg0;
 for(j=0;j<7;j++,row=(u8 *)row+0x2C) {
 if(M2C_FIELD(row,s32 *,0x98)==M2C_FIELD(obj,s32 *,0x94)) {
 if(M2C_FIELD(row,s32 *,0xC0)) {
 fn_801AF724(context,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(obj,s32 *,0x90),1,1,lbl_805727EC,fn_801AFD10(context,M2C_FIELD(arg0,void **,0x4C),obj,0,0,1),lbl_805727EC);
 } else {
 fn_801AF724(context,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(obj,s32 *,0x90),1,1,lbl_805727EC,lbl_805727EC,lbl_805727EC);
 }
 }
 }
 }
}

typedef struct Rec80112F6C {
    s32 id;
    f32 dist;
    f32 pos[4];
    f32 dir[4];
    s32 active;
} Rec80112F6C;

typedef struct Owner80112F6C {
    u8 unk0[0x4C];
    void *unk4C;
    u8 unk50[0x48];
    Rec80112F6C recs[7];
} Owner80112F6C;

void fn_80112F6C(void *arg0);
void fn_80112F6C(void *arg0) {
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_803A1100(void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, s32);
    extern s32 lbl_8056FFBC;
    u8 sp28[0x2C];
    f32 sp18[4];
    f32 sp8[4];
    void *obj;
    f32 d;
    f32 dot;
    struct { u8 *value; } r28;
    struct { u8 *value; } r29;
    struct { u8 *value; } r27;
    struct { u8 *value; } r26;
    struct { u8 *value; } r25;
    struct { u8 *value; } r24;
    u8 *r23;
    s32 sortIndex;
    s32 k;
    s32 i;
    u8 *p;
    u8 *q;
    s32 j;
    Owner80112F6C *o = (Owner80112F6C *)arg0;

    p = (u8 *)arg0 + 0x2C;
    for (i = 1; i < 8; i++) {
        M2C_FIELD(p, s32 *, 0x6C) = i;
        obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, i, 0);
        if (obj != NULL) {
            j = i - 1;
            o->recs[j].pos[0] = M2C_FIELD(obj, f32 *, 0xBC);
            o->recs[j].pos[1] = M2C_FIELD(obj, f32 *, 0xC0);
            o->recs[j].pos[2] = M2C_FIELD(obj, f32 *, 0xC4);
            o->recs[j].pos[3] = M2C_FIELD(obj, f32 *, 0xC8);
            fn_803A1240(o->recs[j].dir, (u8 *)obj + 0xBC, (u8 *)M2C_FIELD(arg0, void **, 0x4C) + 0xBC);
            M2C_FIELD(p, f32 *, 0x70) = fn_803A1194((u8 *)&o->recs[j] + 0x18);
            M2C_FIELD(p, s32 *, 0x94) = 1;
        } else {
            M2C_FIELD(p, f32 *, 0x7C) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x78) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x74) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x80) = lbl_805727E8;
            M2C_FIELD(p, f32 *, 0x8C) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x88) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x84) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x90) = lbl_805727E8;
            M2C_FIELD(p, f32 *, 0x70) = lbl_805727FC;
            M2C_FIELD(p, s32 *, 0x94) = 0;
        }
        p += 0x2C;
    }
    for (sortIndex = 6; sortIndex > 0; sortIndex--) {
        if (o->recs[sortIndex].dist < o->recs[sortIndex - 1].dist) {
            r23 = (u8 *)&o->recs[sortIndex - 1];
            fn_8037EDD0((s32)sp28, (s32)r23, 0x2C);
            q = r23; r23 = (u8 *)&o->recs[sortIndex];
            fn_8037EDD0((s32)q, (s32)r23, 0x2C);
            fn_8037EDD0((s32)r23, (s32)sp28, 0x2C);
            sortIndex = 7;
        }
    }
    r29.value = (u8 *)arg0;
    r28.value = (u8 *)arg0 + 0xB0;
    r27.value = (u8 *)arg0 + 0xA0;
    r26.value = r27.value;
    for (k = 0; k < 6; k++) {
        if (M2C_FIELD(r29.value, s32 *, 0xC0) != 0) {
            fn_803A1100(sp18, r28.value);
            j = k + 1;
            r23 = (u8 *)arg0 + j * 0x2C;
            r25.value = r23 + 0xB0;
            r24.value = r23 + 0xA0;
            for (; j < 7; j++) {
                fn_803A1100(sp8, r25.value);
                dot = fn_803A10FC(sp18, sp8);
                if (!(dot < lbl_80572800)) {
                    d = fn_80377728(r27.value, r24.value);
                    if (!(d > lbl_80572804)) {
                        if (fn_80377790(r24.value, r26.value, 0) < lbl_8057280C * d + lbl_80572808) {
                            M2C_FIELD(r23, s32 *, 0xC0) = 0;
                        }
                    }
                }
                r25.value += 0x2C;
                r24.value += 0x2C;
                r23 += 0x2C;
            }
        }
        r29.value += 0x2C;
        r28.value += 0x2C;
        r27.value += 0x2C;
        r26.value += 0x2C;
    }
}

void * fn_80113214(void *arg0);
void *fn_80113214(void *arg0) {
    M2C_UNK fn_8018D934();
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC3E0);
    data = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FC3E0) + 0x38;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = M2C_FIELD(data, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(data, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(data, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(data, s32 *, 0xF8);
    i = 0;
    count = M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x3B4);
    p = (void **)((u8 *)lbl_8056FFBC + 0x228);
    while(i < count) {
        flag = fn_801CC084(M2C_FIELD(*p, s32 *, 0x94)) == 0;
        if(flag) {
            obj = *p;
            M2C_FIELD(obj, s32 *, 0xB0) |= 4;
        }
        p++;
        i++;
    }
    return arg0;
}

void fn_801132F0(void *arg0) {
    M2C_UNK fn_8018DBE0();
    s32 fn_801CC084(s32);
    M2C_UNK fn_8039EBA4();
    M2C_UNK fn_8039E270();
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
#pragma global_optimizer off
    u8 sp8[0x38];
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    u32 index;
    void **entries;
    void *table;
    void *base;
    fn_8018DBE0(arg0);
    data = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(data,s32*,0xEC)=M2C_FIELD(arg0,s32*,0xA4);
    M2C_FIELD(data,s32*,0xF0)=M2C_FIELD(arg0,s32*,0xA8);
    M2C_FIELD(data,s32*,0xF4)=M2C_FIELD(arg0,s32*,0xAC);
    M2C_FIELD(data,s32*,0xF8)=M2C_FIELD(arg0,s32*,0xB0);
    M2C_FIELD(data,s32*,0xA4)|=0x02000000;
    M2C_FIELD(data,s32*,0xB0)|=0x40;
    if(M2C_FIELD(arg0,s32*,0xB8)) {
        fn_8039EBA4(sp8);
        table=lbl_8056FF88 ? M2C_FIELD((void*)lbl_8056FF88,void**,0x80):0;
        base=lbl_8056FF68;
        index=((u32*)base)[M2C_FIELD(base,s32*,8)+0xB0]&15;
        if(index<M2C_FIELD(table,u32*,0x80)) {
            entries=M2C_FIELD(table,void***,0x84);
            if(entries && entries[index]) fn_8039E270(entries[index],sp8);
        }
    }
    if(!M2C_FIELD(arg0,s32*,0xBC)) {
        i=0;
        count=M2C_FIELD((void*)lbl_8056FFBC,s32*,0x3B4);
        p=(void**)((u8*)lbl_8056FFBC+0x228);
        while(i<count) {
            flag=fn_801CC084(M2C_FIELD(*p,s32*,0x94))==0;
            if(flag) { obj=*p; M2C_FIELD(obj,s32*,0xB0)&=~4; }
            p++; i++;
        }
    }
}

void fn_80113434(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8039EBA4(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_80186400(s32, f32, f32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    u8 sp8[0x38];
    s32 table;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    u32 index;
    void **entries;
    void *base;

    fn_803ABC68();
    M2C_FIELD(arg0, s32 *, 0xB4)++;
    if (M2C_FIELD(arg0, s32 *, 0xB8) == 0 && M2C_FIELD(arg0, s32 *, 0xB4) >= 0x82) {
        table = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0;
        if (table != 0) {
            fn_8039EBA4(sp8);
            fn_8039E9C0(sp8, sp8, 0x2000);
            base = lbl_8056FF68;
            index = ((u32 *)base)[M2C_FIELD(base, s32 *, 8) + 0xB0] & 15;
            if (index < M2C_FIELD(table, u32 *, 0x80)) {
                entries = M2C_FIELD(table, void ***, 0x84);
                if (entries && entries[index]) {
                    fn_8039E270(entries[index], sp8);
                }
            }
            data = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(data, s32 *, 0xEC) = 0;
            M2C_FIELD(data, s32 *, 0xF0) = 0;
            M2C_FIELD(data, s32 *, 0xF4) = 0;
            M2C_FIELD(data, s32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(data, s32 *, 0xB0) |= 0x40;
            M2C_FIELD(arg0, s32 *, 0xB8) = 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 0 && M2C_FIELD(arg0, s32 *, 0xB4) >= 0x96) {
        i = 0;
        count = M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x3B4);
        p = (void **)((u8 *)lbl_8056FFBC + 0x228);
        while (i < count) {
            flag = fn_801CC084(M2C_FIELD(*p, s32 *, 0x94)) == 0;
            if (flag) {
                obj = *p;
                M2C_FIELD(obj, s32 *, 0xB0) &= ~4;
            }
            p++;
            i++;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) == 0x280) {
        fn_80186400(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0, lbl_805727EC, lbl_805727F0);
    } else if (M2C_FIELD(arg0, s32 *, 0xB4) == 0x30C) {
        fn_80186400(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0, lbl_805727E8, lbl_805727F0);
    }
}

#pragma pop

void fn_80113618(s32 arg0) {

}

void * fn_8011361C(void *arg0);
void *fn_8011361C(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FC388);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FC388) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    return arg0;
}

void fn_80113674(void *arg0) {
    M2C_UNK fn_80192CA0();
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_80192CA0();
    var_r29 = 0;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        flag = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
        if (flag) {
            temp_r3 = *var_r31;
            M2C_FIELD(temp_r3, s32 *, 0xB0) &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C4) = lbl_805727E8;
}

void fn_80113710(void *arg0) {
    M2C_UNK fn_803ABC68();
    s32 fn_801CC084(s32);
    M2C_UNK fn_801B4334();
    extern s32 lbl_8056FFBC;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 4) != 0) {
        var_r29 = 0;
        temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
        var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        while (var_r29 < temp_r30) {
            flag = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
            if (flag) {
                temp_r3 = *var_r31;
                M2C_FIELD(temp_r3, s32 *, 0xB0) |= 4;
            }
            var_r31++;
            var_r29++;
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C4) = lbl_80572810;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB0) |= 0x08000000;
}

M2C_UNK fn_801137E4(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    
    extern const u8 lbl_803BCF10[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC524);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FC524) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x43335442;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(((u8 *)lbl_803BCF10));
    return (M2C_UNK) arg0;
}

void *fn_80113868(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BCF10[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC524);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FC524) + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2711);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)lbl_803BCF10) + 0x27);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80113910(void *arg0) {
u32 fn_801B2D10(void*,s32);
M2C_UNK fn_801A5B18(void*,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B28A4(s32);
f32 fn_80381560(s32);
s32 fn_80381544(f32);
s32 fn_8039E1C8(M2C_UNK);
s32 fn_80113F1C(void*,void*);
M2C_UNK fn_803A1240(void*,void*,void*);
M2C_UNK fn_803A1100(void*,void*);
s32 fn_801045C4(f32*);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C6614(void*);
void fn_801BFED8(void*,s16);
f32 fn_80377728(void*,void*);
s32 fn_8019F2E8(s32,s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_803BCD80[];
void *lastOwner,*owner,*tbl,*entry,*p,*effect,*obj;
u32 index;
s32 state,val,vA,vB,vC,idx,count,r28,value;
f32 spv[4],sp8[4];

switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),6,0,0,1,lbl_805727EC);
M2C_FIELD(arg0,s32*,0x34)=1;
return;
case 1:
if(!GetActorAnimationA9B8(M2C_FIELD(arg0,void**,0x2C),0x48,0))break;
p=GetActorAnimationA9B8(M2C_FIELD(arg0,void**,0x2C),0x48,0);
vA=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)<=1) p=0; else p=(u8*)M2C_FIELD(entry,void**,0)+0x28; }
else p=0;
}
vB=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) vC=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)==0) vC=0; else vC=M2C_FIELD(entry,s32*,4); }
else vC=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vC,0x2711,0);
if(vA!=0&&vB!=0&&effect!=0){
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),vA);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
M2C_FIELD(effect,f32*,0xFC)=lbl_80572814;
M2C_FIELD(arg0,s32*,0x34)=2;
owner=M2C_FIELD(arg0,void**,0x2C);
#pragma cplusplus on
((ActorVt*)owner)->v44(0x1A,1,-1);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x38)=0;
}
break;
case 2:
M2C_FIELD(arg0,s32*,0x38)++;
state=M2C_FIELD(arg0,s32*,0x38);
if(0x14<=state){
if(0x1E>=state){
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_805727E8-lbl_8057280C*fn_80381560(state-0x14);
}
}
state=M2C_FIELD(arg0,s32*,0x38);
if(0x32<=state){
if(0x3C>=state){
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_8057280C*fn_80381560(state-0x32);
}
}
state=M2C_FIELD(arg0,s32*,0x38);
if(state==0x2D){
idx=fn_8039E1C8(0x19);
owner=M2C_FIELD(arg0,void**,0x2C);
spv[0]=M2C_FIELD(owner,f32*,0xBC);
spv[1]=M2C_FIELD(owner,f32*,0xC0);
spv[2]=M2C_FIELD(owner,f32*,0xC4);
spv[3]=M2C_FIELD(owner,f32*,0xC8);
tbl=(void*)&lbl_803BCD80[idx*4];
M2C_FIELD(owner,f32*,0xBC)=M2C_FIELD(tbl,f32*,0);
M2C_FIELD(owner,f32*,0xC0)=M2C_FIELD(tbl,f32*,4);
M2C_FIELD(owner,f32*,0xC4)=M2C_FIELD(tbl,f32*,8);
M2C_FIELD(owner,f32*,0xC8)=M2C_FIELD(tbl,f32*,0xC);
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
count=idx;
while(fn_80113F1C(arg0,spv)!=0){
++idx;
if(idx>=0x19)idx=0;
if(idx==count)break;
owner=M2C_FIELD(arg0,void**,0x2C);
tbl=(void*)&lbl_803BCD80[idx*4];
M2C_FIELD(owner,f32*,0xBC)=M2C_FIELD(tbl,f32*,0);
M2C_FIELD(owner,f32*,0xC0)=M2C_FIELD(tbl,f32*,4);
M2C_FIELD(owner,f32*,0xC4)=M2C_FIELD(tbl,f32*,8);
M2C_FIELD(owner,f32*,0xC8)=M2C_FIELD(tbl,f32*,0xC);
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
}
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(obj!=0){
owner=M2C_FIELD(arg0,void**,0x2C);
fn_803A1240(sp8,(u8*)obj+0xBC,(u8*)owner+0xBC);
fn_803A1100(sp8,sp8);
value=fn_801045C4(sp8);
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,s32*,0xEC)=0;
M2C_FIELD(owner,s32*,0xF0)=value;
M2C_FIELD(owner,s32*,0xF4)=0;
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
}
fn_801C8D28(M2C_FIELD(arg0,void**,0x2C));
fn_801CBE8C((s32)M2C_FIELD(arg0,void**,0x2C));
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,f32*,0xDC)=M2C_FIELD(owner,f32*,0xBC);
M2C_FIELD(owner,f32*,0xE0)=M2C_FIELD(owner,f32*,0xC0);
M2C_FIELD(owner,f32*,0xE4)=M2C_FIELD(owner,f32*,0xC4);
M2C_FIELD(owner,f32*,0xE8)=M2C_FIELD(owner,f32*,0xC8);
owner=M2C_FIELD(arg0,void**,0x2C);
value=fn_80381544(fn_80377728(spv,(u8*)owner+0xBC)/lbl_80572818)+1;
owner=M2C_FIELD(arg0,void**,0x2C);
fn_801BFED8(owner,(s16)((s16)value*M2C_FIELD(owner,s16*,0x7E)));
fn_801C6614(M2C_FIELD(arg0,void**,0x2C));
}
state=M2C_FIELD(arg0,s32*,0x38);
if(state==0x32){
lastOwner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(lastOwner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(lastOwner,0x48);
tbl=M2C_FIELD(lastOwner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)<=1) p=0; else p=(u8*)M2C_FIELD(entry,void**,0)+0x28; }
else p=0;
}
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),M2C_FIELD(p,s32*,4));
}
if(M2C_FIELD(arg0,s32*,0x38)>=0x4D){
fn_801B28A4((s32)M2C_FIELD(arg0,void**,0x2C));
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_805727E8;
M2C_FIELD(arg0,s32*,0x34)=1;
M2C_FIELD(arg0,u32*,4)|=0x08000000;
}
break;
}
}
s32 fn_80113F1C(void *arg0, void *arg1);
s32 fn_80113F1C(void *arg0, void *arg1) {
    extern s32 lbl_8056FFBC;
    s32 fn_801CC084(s32);
    f32 fn_80377728(void *, void *);
    f32 pos[4];
    f32 other[4];
    void **var_r31;
    s32 count;
    s32 i;
    void *temp_r6;
    void *actor;
    BOOL check;

    temp_r6 = M2C_FIELD(arg0, void **, 0x2C);
    count = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    pos[0] = M2C_FIELD(temp_r6, f32 *, 0xBC);
    pos[1] = M2C_FIELD(temp_r6, f32 *, 0xC0);
    pos[2] = M2C_FIELD(temp_r6, f32 *, 0xC4);
    pos[3] = M2C_FIELD(temp_r6, f32 *, 0xC8);
    if (fn_80377728(pos, arg1) < lbl_8057281C) {
        return 1;
    }
    i = 0;
    pos[1] = lbl_805727EC;
    while (i < count) {
        check = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
        if (check) {
            actor = *var_r31;
            other[0] = M2C_FIELD(actor, f32 *, 0xBC);
            other[1] = M2C_FIELD(actor, f32 *, 0xC0);
            other[2] = M2C_FIELD(actor, f32 *, 0xC4);
            other[3] = M2C_FIELD(actor, f32 *, 0xC8);
            other[1] = lbl_805727EC;
            if (fn_80377728(pos, other) < lbl_8057281C) {
                return 1;
            }
        }
        var_r31++;
        i++;
    }
    return 0;
}

s32 fn_8011403C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80114054(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x294) = 1;
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80114088(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_801137E4(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0 + 0x34;
        }
        return fn_801137E4(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK fn_801140E8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80114160(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

M2C_UNK fn_801141CC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011423C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801142AC(void *arg0, s32 arg1) {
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

void fn_8011431C(s32 arg0) {
    M2C_UNK fn_801140E8();
    fn_801140E8(arg0 - 0x34);
}

void fn_80114324(s32 arg0, s32 arg1) {
    void *fn_80113868(void *, s32);
    fn_80113868((void *)(arg0 - 0x14), arg1);
}

void fn_8011432C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80114160(s32, s32);
    fn_80114160(arg0 - 0x34, arg1);
}

void fn_80114334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801141CC(void *, s32);
    fn_801141CC((void *)(arg0 - 0x34), arg1);
}

void fn_8011433C(s32 arg0) {
    M2C_UNK fn_80112E30();
    fn_80112E30(arg0 - 0x34);
}

void fn_80114344(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011423C(void *, s32);
    fn_8011423C((void *)(arg0 - 0x34), arg1);
}

void fn_8011434C(s32 arg0) {
    fn_80113618(arg0 - 0x34);
}

void fn_80114354(s32 arg0, s32 arg1) {
    M2C_UNK fn_801142AC(void *, s32);
    fn_801142AC((void *)(arg0 - 0x34), arg1);
}

void fn_8011435C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801143CC();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_801143CC;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_801143CC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801143CC(void *arg0);

M2C_UNK fn_8036AEF4(s32, s32);

M2C_UNK fn_8036AF3C(s32, f32);

#pragma 

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805727E8 = 1.0f;  /* 0x805727E8 */
const f32 lbl_805727EC = 0.0f;  /* 0x805727EC */
const f32 lbl_805727F0 = 10.0f;  /* 0x805727F0 */
const f32 lbl_805727F4 = 2.5f;  /* 0x805727F4 */
const f32 lbl_805727F8 = 0.200000003f;  /* 0x805727F8 */
const f32 lbl_805727FC = 10000.0f;  /* 0x805727FC */
const f32 lbl_80572800 = 0.699999988f;  /* 0x80572800 */
const f32 lbl_80572804 = 150.0f;  /* 0x80572804 */
const f32 lbl_80572808 = 11.0f;  /* 0x80572808 */
const f32 lbl_8057280C = 0.100000001f;  /* 0x8057280C */
const f32 lbl_80572810 = 0.400000006f;  /* 0x80572810 */
const f32 lbl_80572814 = 15.0f;  /* 0x80572814 */
const f32 lbl_80572818 = 140.0f;  /* 0x80572818 */
const f32 lbl_8057281C = 50.0f;  /* 0x8057281C */

/* data (moved from auto_data/rodata_803BC810.c) */
const f32 lbl_803BCD80[100] = { -280.0f, 1.7f, 40.0f, 0.0f, -220.0f, 5.8f, -59.7f, 0.0f, -234.0f, 5.0f, 54.5f, 0.0f, -154.0f, 0.0f, -35.3f, 0.0f, -151.0f, 7.3f, 74.6f, 0.0f, -150.8f, 3.5f, 214.6f, 0.0f, -129.8f, 1.1f, -139.0f, 0.0f, -128.0f, 0.0f, 169.4f, 0.0f, -113.0f, 3.8f, -239.0f, 0.0f, -28.8f, 0.4f, 144.4f, 0.0f, -27.0f, 8.6f, -267.0f, 0.0f, -5.6f, 0.0f, -111.3f, 0.0f, 27.7f, -5.0f, 64.2f, 0.0f, 52.2f, 0.0f, -56.6f, 0.0f, 52.3f, 19.9f, -182.0f, 0.0f, 64.5f, 3.7f, 214.6f, 0.0f, 84.0f, 9.5f, 239.2f, 0.0f, 86.0f, -0.5f, 99.2f, 0.0f, 119.4f, 0.0f, 170.6f, 0.0f, 133.0f, 21.8f, -223.7f, 0.0f, 149.7f, 0.0f, 20.2f, 0.0f, 207.0f, 5.8f, 66.8f, 0.0f, 215.7f, 4.7f, -72.4f, 0.0f, 242.0f, 12.7f, -3.4f, 0.0f, 270.0f, 13.6f, 113.0f, 0.0f };
const u8 lbl_803BCF10[80] = "[SLG][Think] Start Tenkafubu Custom 1.\000[SLG][Think] End Tenkafubu Custom 1.";
