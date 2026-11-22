/* Functions from 0x80192420 to 0x8019291C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8019F208: object returned by fn_8019F208 (s52) */
#define R_fn_8019F208_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
typedef struct R_fn_8019F208 { R_fn_8019F208_MEMBERS } R_fn_8019F208;
/* S_Actor_SetPosFrom_80192420: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80192420_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80192420 { S_Actor_SetPosFrom_80192420_MEMBERS } S_Actor_SetPosFrom_80192420;

s32 fn_8019F208(void *, s32, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern const s32 lbl_803C22B0[16][7];
extern const char lbl_803C2470[];

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

s32 fn_8019F8C0(void *);

#pragma cplusplus on

extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

#pragma cplusplus reset

void fn_801BE33C();

M2C_UNK fn_801BE204();

#pragma cplusplus on
extern "C" void *fn_80192420(Obj80405728 *arg0) {
    extern void *lbl_80405728[];

    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;

    fn_801BE204(arg0);
    arg0->f10 = ((u8 *)lbl_80405728);
    arg0->f34 = ((u8 *)lbl_80405728) + 0x38;
    arg0->f0 = 0x4D435043;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x208);
    ((Obj80406808 *)arg0->f4C)->fA0 += val;
    ((Obj80406E20 *)arg0->f4C)->fB4 |= 2;
    arg0->f60 = 0;
    arg0->f64 = 12.0f;
    ((StateHolder *) arg0)->state.SetState(0x47);
    return arg0;
}
#pragma cplusplus reset

void fn_801924D4(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" void fn_80192608(void *);
extern "C" void fn_801924D8(Obj80405728 *arg0) {
    fn_80192608(arg0);
    ((Obj80406E20 *)arg0->f4C)->fB4 &= ~2;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x48);
}
#pragma cplusplus reset

void fn_8019252C(Obj80405728 *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    extern void *lbl_8056FFC8;

    f32 step;
    u32 masked;
    s32 state;

    fn_803ABC60(arg0);
    if ((arg0->f48 & 3) == 0 && arg0->f60 == 0) {
        if (arg0->f64 > 0.0f) {
            masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            arg0->f64 -= step;
        } else {
            fn_801B1148((s32)arg0->f4C, 0x47, 0, -1);
            state = arg0->f60 + 1;
            arg0->f64 = 0.0f;
            arg0->f60 = state;
        }
    }
}

void fn_801925DC(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80192608(void *arg0) {
 s32 fn_801A2CF0(void *,s32,s32,f32);
 s32 fn_8019F208(void *,s32,s32);
 extern s32 lbl_8056FF68;

 void *items[5];
 s32 selected;
 u32 count;
 const s32 *row,*value;
 void **item;
 u32 needed,i,j,hits,k;
 s32 lookup;
 struct { s32 n; } actor;
 R_fn_8019F208 *p; void *data; void *entry;
 if(!(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) return;
 selected=-1;
 if(fn_8019F8C0((u8*)arg0+0x34)==14) {
 count=0;
 p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,2,0);
 if(p && !(p->fAC&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,3,0);
 if(p && !(p->fAC&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,4,0);
 if(p && !(p->fAC&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,5,0);
 if(p && !(p->fAC&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,6,0);
 if(p && !(p->fAC&0x1000)) items[count++]=p;
 for(i=0,row=&lbl_803C22B0[0][0];i<16;i++,row+=7) {
 needed=row[5];
 if(count==needed) {
 hits=0;
 for(j=0,value=row;j<5;j++,value++) {
 struct Key { s32 n; } key;
 key=*(const struct Key *)value;
 item=items;
 for(k=0;k<count;k++,item++) {actor.n=M2C_FIELD(*item,s32*,0x94); if(key.n==actor.n) hits++;}
 }
 if(hits==needed) {selected=row[6];break;}
 }
 }
 } else {
 s32 index;
 void *table;
 s32 offset;
 lookup=M2C_FIELD(lbl_8056FF68,s32*,0xC);
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 for(index=0,offset=0;index<M2C_FIELD(table,u32*,0xB7C);offset+=16,index++) {
 p=M2C_FIELD(table,void**,0xB80);
 if(lookup==M2C_FIELD(p,s32*,offset)) {entry=(u8*)p+index*16;goto found;}
 }
 entry=0;
 found:
 if(entry) selected=M2C_FIELD(entry,s32*,0xC);
 }
 if(selected>=0) {
 fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,selected,0,0.0f);
 fn_8000ECA8(lbl_803C2470,selected);
 }
}

void *fn_801928A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80192914(s32 arg0, s32 arg1) {
    void *fn_801928A8(void *, s32);
    fn_801928A8((char *) arg0 - 0x34, arg1);
}

static void fn_80197728(Obj80405728 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

/* data (moved from auto_data/data_804056D0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405728[22] = {
    0, 0, &fn_801928A8, &fn_8019252C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801925DC,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801924D4, 0, 0,
    &fn_80192914, &fn_8019A3D0, &fn_800F0240, &fn_801924D8,
    &fn_800F02DC, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const s32 lbl_803C22B0[16][7] = { { 2, 0, 0, 0, 0, 1, 110401 }, { 2, 3, 0, 0, 0, 2, 110413 }, { 2, 4, 0, 0, 0, 2, 110414 }, { 2, 5, 0, 0, 0, 2, 110415 }, { 2, 6, 0, 0, 0, 2, 110416 }, { 2, 3, 4, 0, 0, 3, 110417 }, { 2, 3, 5, 0, 0, 3, 110418 }, { 2, 3, 6, 0, 0, 3, 110419 }, { 2, 4, 5, 0, 0, 3, 110420 }, { 2, 4, 6, 0, 0, 3, 110421 }, { 2, 5, 6, 0, 0, 3, 110422 }, { 2, 3, 4, 5, 0, 4, 110423 }, { 2, 3, 4, 6, 0, 4, 110424 }, { 2, 3, 5, 6, 0, 4, 110425 }, { 2, 4, 5, 6, 0, 4, 110426 }, { 2, 3, 4, 5, 6, 5, 110411 } };
const char lbl_803C2470[44] = "[SLG][CaptainCommand] ConsentVoiceId=%d.";
