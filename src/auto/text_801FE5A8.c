/* Functions from 0x801FE5A8 to 0x801FF168, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VChild { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual u64 get(); };
extern "C" M2C_UNK fn_80017824(void*,M2C_UNK);
extern "C" M2C_UNK fn_80017884(void*);
extern "C" s32 fn_800B4718(u64*);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_801FEBB8(void *arg0,s32 arg1) {

extern u8 lbl_80409E90[];
extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; VChild *obj;
if(arg0) { M2C_FIELD(arg0,void**,0x10)=lbl_80409E90;
obj=M2C_FIELD(arg0,VChild**,68); a=obj->get(); lbl_80570020=fn_800B4718(&a)!=0;
obj=M2C_FIELD(arg0,VChild**,60); b=obj->get(); lbl_80570024=fn_800B4718(&b)!=0;
obj=M2C_FIELD(arg0,VChild**,64); c=obj->get(); lbl_80570028=fn_800B4718(&c)!=0;
obj=M2C_FIELD(arg0,VChild**,56); d=obj->get(); lbl_8057002C=fn_800B4718(&d)!=0;
obj=M2C_FIELD(arg0,VChild**,92); e=obj->get(); lbl_80570030=fn_800B4718(&e)!=0;
obj=M2C_FIELD(arg0,VChild**,96); f=obj->get(); lbl_80570038=fn_800B4718(&f)!=0;
obj=M2C_FIELD(arg0,VChild**,100); g=obj->get(); lbl_80570034=fn_800B4718(&g)!=0;
fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
} return arg0; }
#pragma cplusplus reset

#pragma cplusplus on
struct VCtrl801FED8C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual u64 get();
};
#pragma cplusplus reset

typedef struct CriSub801FED8C { u8 pad10[0x10]; s32 unk10; s32 unk14; u8 pad18[0x10]; s32 unk28; u8 pad2C[8]; s32 unk34; s32 unk38; u8 pad3C[0xC]; s32 unk48; s32 unk4C; } CriSub801FED8C;
typedef struct CriWork801FED8C { u8 pad18[0x18]; u32 unk18; u8 pad1C[0x1C]; CriSub801FED8C *unk38; } CriWork801FED8C;
extern u8 lbl_8043B948[16];
extern char lbl_803C8DD8[];
void fn_801FF160(void) {

}

void fn_801FF164(void) {

}

