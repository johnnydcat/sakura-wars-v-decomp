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
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800AA110_arg1 T_fn_800AA110_arg1;
typedef struct T_fn_800AA110_record T_fn_800AA110_record;
typedef struct T_fn_800AA110_source T_fn_800AA110_source;
#define T_fn_800AA110_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_800AA110_arg1 { T_fn_800AA110_arg1_MEMBERS };
#define T_fn_800AA110_record_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x34]; \
    u32 f60; \
    u32 f64; \
    u32 f68; \
    u32 f6C; \
    u32 f70; \
    u32 f74; \
    f32 f78;
struct T_fn_800AA110_record { T_fn_800AA110_record_MEMBERS };
#define T_fn_800AA110_source_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u32 f34;
struct T_fn_800AA110_source { T_fn_800AA110_source_MEMBERS };

static inline void SwapFloatAD508(f32 *p) { f32 raw=*p; f32 value=raw; u32 sw=__lwbrx(&value,0); *(u32*)p=sw; }
static inline void SwapWordPtrAD508(u32 *p) { u32 value=*p; u32 sw=__lwbrx(&value,0); *p=sw; }

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D82C(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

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
 if(((T_fn_800AA110_arg1 *)arg1)->f0==0x47434F44){
 v=((T_fn_800AA110_arg1 *)arg1)->f4;
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 arg0->f14=v>>6;
 if(!arg0->f14)return 1;
 arg0->f18=fn_8000D7B8(arg0->f14<<7);
 if(!arg0->f18)goto error;
 v=((T_fn_800AA110_arg1 *)arg1)->f8;
 v=__rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7);
 source=(u8*)arg1+v;
 for(i=0,offset=0;i<arg0->f14;offset+=128,i++,source+=64){
 record=((u8 *)arg0->f18)+offset;
 for(j=0;j<4;j++)((f32*)record)[j]=((f32*)source)[j];
 for(j=0;j<4;j++)((u32*)(record+16))[j]=((u32*)(source+16))[j];
 for(j=0;j<4;j++)((f32*)(record+32))[j]=((f32*)(source+32))[j];
 ((T_fn_800AA110_record *)record)->f60=((T_fn_800AA110_source *)source)->f30;
 ((T_fn_800AA110_record *)record)->f64=((T_fn_800AA110_source *)source)->f34;
 ((T_fn_800AA110_record *)record)->f68=0;((T_fn_800AA110_record *)record)->f6C=0;((T_fn_800AA110_record *)record)->f70=0;((T_fn_800AA110_record *)record)->f74=0;
 ((T_fn_800AA110_record *)record)->f78=0.0f;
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
 if(0.0f!=((T_fn_800AA110_record *)record)->f0||0.0f!=((T_fn_800AA110_record *)record)->f4||0.0f!=((T_fn_800AA110_record *)record)->f8)((T_fn_800AA110_record *)record)->f6C|=1;
 if(((T_fn_800AA110_record *)record)->f10||((T_fn_800AA110_record *)record)->f14||((T_fn_800AA110_record *)record)->f18)((T_fn_800AA110_record *)record)->f6C|=2;
 if(1.0f!=((T_fn_800AA110_record *)record)->f20||1.0f!=((T_fn_800AA110_record *)record)->f24||1.0f!=((T_fn_800AA110_record *)record)->f28)((T_fn_800AA110_record *)record)->f6C|=4;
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

