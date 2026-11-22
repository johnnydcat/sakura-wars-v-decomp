/* Functions from 0x800AA110 to 0x800AA45C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S800AA110: first parameter of fn_800AA110 */
#define S800AA110_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14; \
    s32 f18;
typedef struct S800AA110 { S800AA110_MEMBERS } S800AA110;
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

static inline void SwapFloatAD508(f32 *p) { f32 raw=*p; f32 value=raw; u32 sw=__lwbrx(&value,0); *(u32*)p=sw; }
static inline void SwapWordPtrAD508(u32 *p) { u32 value=*p; u32 sw=__lwbrx(&value,0); *p=sw; }

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

s32 fn_800AA110(S800AA110 *arg0, const void *arg1) {
 void fn_800AA45C(void*);
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8000D82C(s32);
 s32 offset;
 u8 *source;
 u32 i,v;
 u8 *record;
 s32 j;
 fn_800AA45C(arg0);
 if(M2C_FIELD(arg1,u32*,0)==0x47434F44){
 v=M2C_FIELD(arg1,u32*,4);
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 arg0->f14=v>>6;
 if(!arg0->f14)return 1;
 arg0->f18=fn_8000D7B8(arg0->f14<<7);
 if(!arg0->f18)goto error;
 v=M2C_FIELD(arg1,u32*,8);
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 source=(u8*)arg1+v;
 for(i=0,offset=0;i<arg0->f14;offset+=128,i++,source+=64){
 record=M2C_FIELD(arg0,u8**,0x18)+offset;
 for(j=0;j<4;j++)((f32*)record)[j]=((f32*)source)[j];
 for(j=0;j<4;j++)((u32*)(record+16))[j]=((u32*)(source+16))[j];
 for(j=0;j<4;j++)((f32*)(record+32))[j]=((f32*)(source+32))[j];
 M2C_FIELD(record,u32*,0x60)=M2C_FIELD(source,u32*,0x30);
 M2C_FIELD(record,u32*,0x64)=M2C_FIELD(source,u32*,0x34);
 M2C_FIELD(record,u32*,0x68)=0;M2C_FIELD(record,u32*,0x6C)=0;M2C_FIELD(record,u32*,0x70)=0;M2C_FIELD(record,u32*,0x74)=0;
 M2C_FIELD(record,f32*,0x78)=0.0f;
 SwapFloatAD508((f32*)(record+0));
 SwapFloatAD508((f32*)(record+4));
 SwapFloatAD508((f32*)(record+8));
 SwapFloatAD508((f32*)(record+12));
 SwapWordPtrAD508((u32*)(record+16));
 SwapWordPtrAD508((u32*)(record+20));
 SwapWordPtrAD508((u32*)(record+24));
 SwapWordPtrAD508((u32*)(record+28));
 SwapFloatAD508((f32*)(record+32));
 SwapFloatAD508((f32*)(record+36));
 SwapFloatAD508((f32*)(record+40));
 SwapFloatAD508((f32*)(record+44));
 SwapWordPtrAD508((u32*)(record+96));
 SwapWordPtrAD508((u32*)(record+100));
 if(0.0f!=M2C_FIELD(record,f32*,0)||0.0f!=M2C_FIELD(record,f32*,4)||0.0f!=M2C_FIELD(record,f32*,8))M2C_FIELD(record,u32*,0x6C)|=1;
 if(M2C_FIELD(record,u32*,0x10)||M2C_FIELD(record,u32*,0x14)||M2C_FIELD(record,u32*,0x18))M2C_FIELD(record,u32*,0x6C)|=2;
 if(1.0f!=M2C_FIELD(record,f32*,0x20)||1.0f!=M2C_FIELD(record,f32*,0x24)||1.0f!=M2C_FIELD(record,f32*,0x28))M2C_FIELD(record,u32*,0x6C)|=4;
 }
 arg0->f4|=0x20000000;
 return 1;
 }
 error:
 if(arg0->f18){fn_8000D82C(arg0->f18);arg0->f18=0;}
 arg0->f14=0;
 arg0->f4|=0x40000000;
 return 0;
}
void fn_800AA45C(void *arg0);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

