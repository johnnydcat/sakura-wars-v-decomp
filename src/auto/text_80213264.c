/* Functions from 0x80213264 to 0x80214310, found by decomp-toolkit. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80213264: first parameter of fn_80213264, fn_80213328 */
#define S80213264_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8C]; \
    s32 fA0;
typedef struct S80213264 { S80213264_MEMBERS } S80213264;
/* S802132BC: first parameter of fn_802132BC, fn_80213334 */
#define S802132BC_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8C]; \
    void *fA0;
typedef struct S802132BC { S802132BC_MEMBERS } S802132BC;
/* S80213CA4: first parameter of fn_80213CA4, fn_80213EF4 (merged) */
#define S80213CA4_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
typedef struct S80213CA4 { S80213CA4_MEMBERS } S80213CA4;
/* Obj8040B4BC: vtable lbl_8040B4BC (auto/text_80213264.c) */
#define Obj8040B4BC_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    u8 *f94; \
    s32 f98; \
    s32 f9C;
typedef struct Obj8040B4BC { Obj8040B4BC_MEMBERS } Obj8040B4BC;
/* Obj8040B4C8: vtable lbl_8040B4C8 (auto/text_80213264.c) */
#define Obj8040B4C8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    u8 *f94; \
    s32 f98; \
    s32 f9C; \
    void *fA0;
typedef struct Obj8040B4C8 { Obj8040B4C8_MEMBERS } Obj8040B4C8;
#include "cls/Obj80439F90.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8040B4BC_f94 Obj8040B4BC_f94;
typedef struct Obj8040B4C8_f94 Obj8040B4C8_f94;
typedef struct T_fn_802133E0_chunk T_fn_802133E0_chunk;
typedef struct T_fn_802133E0_buffer T_fn_802133E0_buffer;
typedef struct T_fn_802133E0_copy T_fn_802133E0_copy;
typedef struct T_fn_802137F0_owner T_fn_802137F0_owner;
typedef struct T_fn_802137F0_sys T_fn_802137F0_sys;
typedef struct T_fn_80213CA4_data T_fn_80213CA4_data;
typedef struct T_fn_80213EF4_data T_fn_80213EF4_data;
#define Obj8040B4BC_f94_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct Obj8040B4BC_f94 { Obj8040B4BC_f94_MEMBERS };
#define Obj8040B4C8_f94_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj8040B4C8_f94 { Obj8040B4C8_f94_MEMBERS };
#define T_fn_802133E0_chunk_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u32 fC;
struct T_fn_802133E0_chunk { T_fn_802133E0_chunk_MEMBERS };
#define T_fn_802133E0_buffer_MEMBERS \
    void *f0; \
    s32 f4;
struct T_fn_802133E0_buffer { T_fn_802133E0_buffer_MEMBERS };
#define T_fn_802133E0_copy_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_802133E0_copy { T_fn_802133E0_copy_MEMBERS };
#define T_fn_802137F0_owner_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x7C]; \
    u32 f88; \
    u32 f8C;
struct T_fn_802137F0_owner { T_fn_802137F0_owner_MEMBERS };
#define T_fn_802137F0_sys_MEMBERS \
    u8 p0[0xBC]; \
    struct T_fn_802137F0_owner *fBC;
struct T_fn_802137F0_sys { T_fn_802137F0_sys_MEMBERS };
#define T_fn_80213CA4_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80213CA4_data { T_fn_80213CA4_data_MEMBERS };
#define T_fn_80213EF4_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80213EF4_data { T_fn_80213EF4_data_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802137F0_sys_2 T_fn_802137F0_sys_2;
#define T_fn_802137F0_sys_2_MEMBERS \
    u8 p0[0xBC]; \
    void *fBC;
struct T_fn_802137F0_sys_2 { T_fn_802137F0_sys_2_MEMBERS };
extern void *lbl_8040B3C0[];
extern void *lbl_8040B458[];
extern void *lbl_8040B4A4[];
extern void *lbl_8040B4B0[];
extern void *lbl_8040B4BC[];
extern void *lbl_8040B4C8[];
typedef union SaveWord137F0 { u64 value; struct { u32 hi, lo; } words; } SaveWord137F0;
#pragma readonly_strings on

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040B3C0[0x19] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100B1000, (void *)"memsave", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100B1001, (void *)"load", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma cplusplus on
#include "cpp/Obj803DFE00.hpp"
struct VSaveManager { u8 pad[0x10]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void *, const char *); };
extern "C" static inline void SaveManagerPath(void *self, void *path, const char *name) { ((VSaveManager *)self)->v12(path,name); }

static inline u32 swapSaveWord(u32 v) {
 u32 a = (v >> 8) & 0xff00;
 u32 b = (v << 8) & 0xff0000;
 a = __rlwimi(a, v, 8, 24, 31);
 b = __rlwimi(b, v, 24, 0, 7);
 return a | b;
}

#pragma cplusplus off

/* .rodata 0x803C96B0: the file's strings (one string-table object, read by offset) */
__declspec(section ".rodata") char lbl_803C96B0[0x78] =
    "Fail Save to Memory" "\0"
    "Suspend" "\0"
    "\222\206\222f\203f\201[\203^\202\314\203o\201[\203W\203\207\203\223\202\252//\203X\203N\203\212\203v\203g\202\306\210\352\222v\202\265\202\334\202\271\202\361\201B//\215\304\212J\202\305\202\253\202\334\202\271\202\361\202\305\202\265\202\275\201B" "\0"
    "Fail Save" "\0"
    "" "\0"
    "" "\0"
    "" "\0"
    "" "\0"
    "";

void *fn_80213264(S80213264 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80213328(S80213264 *);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x100B);
    arg0->f10 = ((M2C_UNK *)lbl_8040B458);
    fn_80213328(arg0);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_8040B3C0));
    return arg0;
}

void *fn_802132BC(S802132BC *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80213334(S802132BC *, void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_8040B458);
        fn_80213334(arg0, ((M2C_UNK *)lbl_8040B458));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80213328(S80213264 *arg0) {
    arg0->fA0 = 0;
}

#pragma cplusplus on
extern "C" void fn_80213334(S802132BC *arg0, void *) {
    Obj803DFE00V *child;

    child = (Obj803DFE00V *)arg0->fA0;
    if (child != NULL) {
        child->m800074F8();
        arg0->fA0 = NULL;
    }
}
#pragma cplusplus off

void fn_80213384(void) {

}

void fn_80213388(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802133B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_802133E0(Obj8040B4BC *arg0) {
void fn_800179FC(void*,char*,...);void fn_8009429C(void*,s32*);
void *fn_8008F528(s32);s32 fn_8008F504(s32);u8 fn_80010730(void);
s32 fn_800A6B18(void);s32 fn_800A3420(s32,void*,s32);
s32 fn_800A6B60(void);s32 fn_800A41FC(s32,void*,s32);s32 fn_800A42D4(s32);
s32 fn_80095D1C(s32);s32 fn_80071328(s32,void*);s32 fn_801D3280(s32,void*,s32,s32);
void fn_803AEEB8(void*);void *fn_80095D08(void);void fn_803AE0A4(void*,void*,s32,s32);
void fn_8000D82C(void*);void fn_803AEFF4(void*,s32);void *fn_8037EDD0(void*,const void*,u32);
s32 fn_800D9760(void);void *fn_800D9724(void);
extern char lbl_803C96B0[];extern u8 lbl_803E7A88[];
u8 buffer[0x114];u8 path[0x30];s32 error,invalid,success;
u8 *data,*chunk; s32 result,position,capacity,manager; s32 used,limit; s32 used2,limit2; s32 bytes; u8 *copy;void *dest;
switch(arg0->f58) {
case -1:
fail:
arg0->f58=1;
fn_800179FC(arg0,lbl_803C96B0);
arg0->f9C=-1;error=-1;fn_8009429C(arg0,&error);return;
case 0:
arg0->f94=(u8 *)(fn_8008F528(3));
capacity=fn_8008F504(3);data=arg0->f94;
arg0->f98=capacity;arg0->f9C=0;
if(!data || (u32)capacity<=0x20) {invalid=-1;fn_8009429C(arg0,&invalid);return;}
((Obj8040B4BC_f94 *)data)->f0=0x41535650;((Obj8040B4BC_f94 *)data)->f4=0;((Obj8040B4BC_f94 *)data)->f8=0x10000000;
((Obj8040B4BC_f94 *)data)->fE=0;((Obj8040B4BC_f94 *)data)->fC=0;
arg0->f9C=0x10;
chunk=data+swapSaveWord(((Obj8040B4BC_f94 *)data)->f8);
((T_fn_802133E0_chunk *)chunk)->f0=0;
chunk[4]=fn_80010730();chunk[5]=0;chunk[6]=0;chunk[7]=0;
((T_fn_802133E0_chunk *)chunk)->f8=0;((T_fn_802133E0_chunk *)chunk)->fC=0;
position=arg0->f9C+0x10;arg0->f9C=position;
result=fn_800A3420(fn_800A6B18(),arg0->f94+position,arg0->f98-position);
used=arg0->f9C+result;limit=arg0->f98;
arg0->f9C=used;
if(used>limit || result<=0)goto fail;
if(!fn_800A41FC(fn_800A6B60(),arg0->f94+used,limit-used))goto fail;
arg0->f58++;return;
case 1:
result=fn_800A42D4(fn_800A6B60());
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
arg0->f58++;return;
case 2:
result=fn_80071328(fn_80095D1C(0x114),arg0->f94+arg0->f9C);
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
manager=fn_80095D1C(0x100d);
position=arg0->f9C;
result=fn_801D3280(manager,arg0->f94+position,2,arg0->f98-position);
used2=arg0->f9C+result;limit2=arg0->f98;arg0->f9C=used2;
if(used2>limit2||result<=0)goto fail;
result=fn_801D3280(manager,arg0->f94+used2,0,limit2-used2);
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
arg0->f58++;return;
case 3:
fn_803AEEB8(path);((Obj80439F90 *)path)->f0=lbl_803E7A88;
SaveManagerPath(fn_80095D08(),path,lbl_803C96B0+0x14);
fn_803AE0A4(buffer,path,0,0x40000);
copy=arg0->f94+arg0->f9C;
bytes=((T_fn_802133E0_buffer *)buffer)->f4;
if((arg0->f9C+=bytes)>arg0->f98||bytes<=0) {
fn_8000D82C(((T_fn_802133E0_buffer *)buffer)->f0);fn_803AEFF4(path,0);goto fail;}
fn_8037EDD0(copy,((T_fn_802133E0_buffer *)buffer)->f0,((T_fn_802133E0_buffer *)buffer)->f4);
fn_8000D82C(((T_fn_802133E0_buffer *)buffer)->f0);fn_803AEFF4(path,0);
copy=arg0->f94+arg0->f9C;
if((arg0->f9C+=0x10)>arg0->f98)goto fail;
((T_fn_802133E0_copy *)copy)->f0=0x454f4643;((T_fn_802133E0_copy *)copy)->f4=0;((T_fn_802133E0_copy *)copy)->f8=0x10000000;
((T_fn_802133E0_copy *)copy)->fE=0;((T_fn_802133E0_copy *)copy)->fC=0;
((Obj8040B4BC_f94 *)((void *)arg0->f94))->f4=swapSaveWord(arg0->f9C-0x10);
capacity=fn_800D9760();dest=fn_800D9724();
if(!dest || capacity<arg0->f9C)goto fail;
fn_8037EDD0(dest,(void *)arg0->f94,arg0->f9C);
success=0;fn_8009429C(arg0,&success);return;
}
}

#pragma cplusplus on
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_lifetimes off
extern "C" void fn_802137F0(Obj8040B4C8 *arg0) {
void *fn_800D9724(void);s32 fn_800D9760(void);void *fn_8001787C(s32);
s32 fn_8000FD20(void);void *fn_800C015C(void*,void*,s32,s32);
void fn_800C01F0(void*,u32,f32,f32,f32);void fn_800BF478(void*,s32);void fn_800BF484(void*);s32 fn_800BF544(void*);void fn_800BF4E8(void*);
void fn_800106B8(u8);s32 fn_80095D1C(s32);u8 *fn_800A8C9C(u8*,s32,s32);u8 *fn_800A8D38(u8*,s32,s32,s32);
void fn_8007160C(s32,void*);s32 fn_801D3478(s32,u8*,s32);
s32 fn_800A6B18(void);s32 fn_800A3438(s32,void*);s32 fn_800A6B60(void);s32 fn_800A440C(s32,void*);
void fn_803AD26C(SaveWord137F0*);void fn_803AD31C(SaveWord137F0*,void*);
u64 fn_803AD6E0(SaveWord137F0*,char*,s32);void *fn_80095D08(void);
void fn_8009497C(void*,void*,s32,void*);void fn_80094904(void*,void*,u32);void fn_8009429C(void*,s32*);
void fn_8037D0E8(void*,s32);s32 strlen(const char*);void *fn_803ACD98(void**,char*,s32,s32);
extern char lbl_803C96B0[];
SaveWord137F0 word,temp,copy,assigned; s32 success,error;void *param;
void *p;u8 *chunk; s32 manager;u8 *other;void *owner; s32 len;
switch(arg0->f58){
case 0:
arg0->f94=(u8 *)(fn_800D9724());arg0->f98=fn_800D9760();arg0->f9C=0;
p=fn_8001787C(0x94);if(p)p=fn_800C015C(p,arg0,fn_8000FD20(),0xfffe);
arg0->fA0=p;fn_800C01F0(p,0xff000000,0.0f,0.0f,30.0f);
fn_800BF478(arg0->fA0,1);fn_800BF484(arg0->fA0);arg0->f58++;
case 1:
if(fn_800BF544(arg0->fA0))break;
{u8 *data=arg0->f94;u8 *base=swapSaveWord(((Obj8040B4C8_f94 *)data)->f8)+data;
chunk=base+0x10;
fn_800106B8(base[4]);}manager=fn_80095D1C(0x114);fn_8007160C(manager,fn_800A8C9C(chunk,0x4d4c4f47,0));
other=(u8*)fn_80095D1C(0x100d);
fn_801D3478((s32)other,fn_800A8D38(chunk,0x41504943,0,0),2);
fn_801D3478((s32)other,fn_800A8D38(chunk,0x41504943,1,0),0);arg0->f58++;break;
case 2:
if(M2C_FIELD(fn_80095D1C(0x100d),u32*,4)&0x80000000)break;
{u8 *data=arg0->f94;
p=fn_800A8C9C(swapSaveWord(((Obj8040B4C8_f94 *)data)->f8)+data+0x10,0x53504552,0);}
if(!fn_800A3438(fn_800A6B18(),p))goto failed;
{u8 *data=arg0->f94;
chunk=swapSaveWord(((Obj8040B4C8_f94 *)data)->f8)+data+0x10;}
fn_803AD26C(&word);fn_803AD31C(&word,fn_800A8C9C(chunk,0x4748534c,0));
temp.value=fn_803AD6E0(&word,lbl_803C96B0+0x14,0);word=temp;copy=word;
owner=fn_80095D08();((T_fn_802137F0_owner *)owner)->f88=copy.words.hi;((T_fn_802137F0_owner *)owner)->f8C=copy.words.lo;
assigned=copy;param=(u8*)owner+0x88;fn_8009497C(arg0,owner,3,&param);arg0->f58++;break;
case 3:
{u8 *data=arg0->f94;
chunk=swapSaveWord(((Obj8040B4C8_f94 *)data)->f8)+data+0x10;}
owner=(void*)fn_800A6B60();((T_fn_802137F0_owner *)owner)->f4|=0x8000;
p=fn_800A8C9C(chunk,0x53535645,0);if(!fn_800A440C(fn_800A6B60(),p))goto recover;
fn_800BF4E8(arg0->fA0);arg0->f58++;break;
case 4:
if(fn_800BF544(arg0->fA0))break;
{void *child=arg0->fA0;if(child){
((Obj803DFE00V*)child)->m800074F8();
arg0->fA0=0;}}
arg0->f58++;
case 5:
success=0;fn_8009429C(arg0,&success);break;
case 10:
recover:
arg0->f58=10;
{void *child=arg0->fA0;if(child){
((Obj803DFE00V*)child)->m800074F8();
arg0->fA0=0;}}
{u8 *sys=(u8*)fn_80095D1C(0x1000);void *name;p=lbl_803C96B0+0x1c;
owner=((T_fn_802137F0_sys *)sys)->fBC;if(owner&&--((T_fn_802137F0_owner *)owner)->f8==0)fn_8037D0E8(owner,0);
if(p&&*(char*)p){len=strlen((char*)p);
if(!p||len<=0)name=0;else name=fn_803ACD98((void**)(sys+0xbc),(char*)p,len,0);
((T_fn_802137F0_sys_2 *)sys)->fBC=name;}
else ((T_fn_802137F0_sys *)sys)->fBC=0;
fn_80094904(arg0,sys,0x10001000);}arg0->f58++;break;
case 11:
failed:
arg0->f58=11;error=-1;fn_8009429C(arg0,&error);break;
}
}
void *lbl_8040B458[0x13] __attribute__((aligned(8))) = { (void *)0x00000000, (void *)0x00000000, (void *)fn_802132BC, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80213384, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_8040B4A4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80213388 };
void *lbl_8040B4B0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802133B4 };
void *lbl_8040B4BC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802133E0 };
void *lbl_8040B4C8[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_802137F0, (void *)0x00000000 };

#pragma opt_propagation reset
#pragma cplusplus off

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80213CA4(S80213CA4 *arg0, s32 arg1) {
s32 fn_800A6B18();
s32 fn_800A3494(s32,void*,s32);
s32 fn_80095D1C(s32);
s32 fn_801D3280(s32,void*,s32,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803C96B0[];
s32 total=0;
u8 *data=(u8*)arg0+0x10;
s32 result;
s32 manager;
arg0->f0=0x41535647;
arg0->f8=0x10000000;
arg0->fE=0;
arg0->fC=0;
result=fn_800A3494(fn_800A6B18(),data,arg1-0x10);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total=result+0x10;
manager=fn_80095D1C(0x100d);
result=fn_801D3280(manager,(void*)(swapSaveWord(((T_fn_80213CA4_data *)data)->f4)+((u32)data+swapSaveWord(((T_fn_80213CA4_data *)data)->f8))),2,arg1-total);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total+=result;
arg0->f4=swapSaveWord(total-swapSaveWord(arg0->f8));
return total;
}
#pragma global_optimizer reset
s32 fn_80213DF0(const s32 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_800A34AC(s32, u8 *);
    s32 fn_800A6B18();
    s32 fn_801D3478(s32, u8 *, s32);
    u8 *data;
    u32 a;
    u32 b;
    s32 h;

    if (*arg0 != 'ASVG') {
        return 0;
    }
    data = (u8 *)(arg0 + 4);
    if (fn_800A34AC(fn_800A6B18(), data) == 0) {
        return 0;
    }
    h = fn_80095D1C(0x100D);
    a = ((u32 *)data)[1];
    b = ((u32 *)data)[2];
    return fn_801D3478(h, (u8 *)((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)data + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))), 2) != 0;
}

s32 fn_80213EA0(void) {
    s32 fn_80095D1C(s32);
    s32 fn_800A3484();
    s32 fn_800A6B18();
    s32 fn_801D3580(s32, s32);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = fn_80095D1C(0x100D);
    fn_800A6B18();
    temp_r31 = (0, fn_800A3484() + 0x10);
    return temp_r31 + fn_801D3580(temp_r30, 2);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80213EF4(S80213CA4 *arg0, s32 arg1) {
s32 fn_800A6B18();
s32 fn_800A3458(s32,void*,s32);
s32 fn_80095D1C(s32);
s32 fn_801D3280(s32,void*,s32,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803C96B0[];
s32 total=0;
u8 *data=(u8*)arg0+0x10;
s32 result;
s32 manager;
arg0->f0=0x41535653;
arg0->f8=0x10000000;
arg0->fE=0;
arg0->fC=0;
result=fn_800A3458(fn_800A6B18(),data,arg1-0x10);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total=result+0x10;
manager=fn_80095D1C(0x100d);
result=fn_801D3280(manager,(void *)(swapSaveWord(((T_fn_80213EF4_data *)data)->f4)+((u32)data+swapSaveWord(((T_fn_80213EF4_data *)data)->f8))),1,arg1-total);
if(result<0) { fn_8000ED4C(lbl_803C96B0+0x69); return -1; }
total+=result;
arg0->f4=swapSaveWord(total-swapSaveWord(arg0->f8));
return total;
}
#pragma global_optimizer reset
s32 fn_80214040(const s32 *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_800A3470(s32, u8 *);
    s32 fn_800A6B18();
    s32 fn_801D3478(s32, u8 *, s32);
    u8 *data;
    u32 a;
    u32 b;
    s32 h;

    if (*arg0 != 'ASVS') {
        return 0;
    }
    data = (u8 *)(arg0 + 4);
    if (fn_800A3470(fn_800A6B18(), data) == 0) {
        return 0;
    }
    h = fn_80095D1C(0x100D);
    a = ((u32 *)data)[1];
    b = ((u32 *)data)[2];
    return fn_801D3478(h, (u8 *)((((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)) + (u32)data + (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))), 1) != 0;
}

s32 fn_802140F0(void)
{
  s32 fn_80095D1C(s32);
  s32 fn_800A3448();
  s32 fn_800A6B18();
  s32 fn_801D3580(s32, s32);
  s32 temp_r30;
  s32 temp_r31;
  temp_r30 = fn_80095D1C(0x100D);
  fn_800A6B18();
  temp_r31 = (0, fn_800A3448() + 0x10);
  return temp_r31 + fn_801D3580(temp_r30, 1);
}

s32 fn_80214144(const s32 *arg0) {
    s32 fn_800A34C0(s32, u8 *);
    s32 fn_800A6B18();

    if (*arg0 != 'ASVG') {
        return 0;
    }
    return fn_800A34C0(fn_800A6B18(), (u8 *)(arg0 + 4)) != 0;
}

s32 fn_8021419C(const s32 *arg0) {
    s32 fn_800A34C0(s32, u8 *);
    s32 fn_800A6B18();

    if (*arg0 != 'ASVS') {
        return 0;
    }
    return fn_800A34C0(fn_800A6B18(), (u8 *)(arg0 + 4)) != 0;
}
s32 fn_802141F4(const u32 *arg0) {
    u8 *fn_800A8C9C(u8 *, s32, s32);
    s32 fn_800A6B18();
    s32 fn_800A34C0(s32, u8 *);
    u32 size;
    u32 lo;
    u32 hi;
    u8 *temp_r31;

    size = arg0[2];
    lo = (size >> 24) | ((size >> 8) & 0xFF00);
    hi = (size << 24) | ((size << 8) & 0xFF0000);
    temp_r31 = fn_800A8C9C((u8 *)arg0 + (lo | hi) + 0x10, 0x53504552, 0);
    return fn_800A34C0(fn_800A6B18(), temp_r31) != 0;
}

/* ---- the file's static initialiser (was auto/text_80214264.c) ---- */

typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;

void fn_80214264(void) {
    extern const S3 lbl_803C9750;
    S3 *d = (S3 *)((s32 *)((M2C_UNK *)lbl_8040B3C0));
    d[0].c = 0;
    *(S3 *)((u8 *)d + 8) = *(S3 *)((u8 *)lbl_8040B4A4);
    *(S3 *)((u8 *)d + 0x1C) = *(S3 *)((u8 *)lbl_8040B4B0);
    *(S3 *)((u8 *)d + 0x30) = *(S3 *)((u8 *)lbl_8040B4BC);
    *(S3 *)((u8 *)d + 0x44) = *(S3 *)((u8 *)lbl_8040B4C8);
    *(S3 *)((u8 *)d + 0x58) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3198)(void) = (void (*)(void))fn_80214264;
