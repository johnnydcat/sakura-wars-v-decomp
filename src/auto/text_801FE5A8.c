/* Functions from 0x801FE5A8 to 0x801FF168, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VChild { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual u64 get(); };
extern "C" M2C_UNK fn_80017824(void*,M2C_UNK);
extern "C" M2C_UNK fn_80017884(void*);
extern "C" s32 fn_800B4718(u64*);
#pragma cplusplus reset

void *fn_801FEBB8(void *arg0,s32 arg1) {
M2C_UNK fn_80017824(void*,M2C_UNK);M2C_UNK fn_80017884(void*);s32 fn_800B4718(u64*);
extern u8 lbl_80409E90[];
extern s32 lbl_80570020;
extern s32 lbl_80570024;
extern s32 lbl_80570028;
extern s32 lbl_8057002C;
extern s32 lbl_80570030;
extern s32 lbl_80570038;
extern s32 lbl_80570034;
u64 a,b,c,d,e,f,g; void *obj;
if(arg0) { M2C_FIELD(arg0,void**,0x10)=lbl_80409E90;
obj=M2C_FIELD(arg0,void**,68); a=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570020=fn_800B4718(&a)!=0;
obj=M2C_FIELD(arg0,void**,60); b=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570024=fn_800B4718(&b)!=0;
obj=M2C_FIELD(arg0,void**,64); c=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570028=fn_800B4718(&c)!=0;
obj=M2C_FIELD(arg0,void**,56); d=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_8057002C=fn_800B4718(&d)!=0;
obj=M2C_FIELD(arg0,void**,92); e=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570030=fn_800B4718(&e)!=0;
obj=M2C_FIELD(arg0,void**,96); f=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570038=fn_800B4718(&f)!=0;
obj=M2C_FIELD(arg0,void**,100); g=M2C_FIELD(M2C_FIELD(obj,void**,0x10),u64(**)(void*),0x3C)(obj); lbl_80570034=fn_800B4718(&g)!=0;
fn_80017824(arg0,0);if(arg1>0)fn_80017884(arg0);
} return arg0; }

void fn_801FF160(void) {

}

void fn_801FF164(void) {

}

