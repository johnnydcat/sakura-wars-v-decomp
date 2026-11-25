/* Functions from 0x800AA110 to 0x800AA45C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_GnuCod_Load_arg0: first parameter of GnuCod_Load */
#define T_GnuCod_Load_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14; \
    s32 f18;
typedef struct T_GnuCod_Load_arg0 { T_GnuCod_Load_arg0_MEMBERS } T_GnuCod_Load_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuCod_Load_arg1 T_GnuCod_Load_arg1;
typedef struct T_GnuCod_Load_record T_GnuCod_Load_record;
typedef struct T_GnuCod_Load_source T_GnuCod_Load_source;
#define T_GnuCod_Load_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_GnuCod_Load_arg1 { T_GnuCod_Load_arg1_MEMBERS };
#define T_GnuCod_Load_record_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x30]; \
    u32 f60; \
    u32 f64; \
    u32 f68; \
    u32 f6C; \
    u32 f70; \
    u32 f74; \
    f32 f78;
struct T_GnuCod_Load_record { T_GnuCod_Load_record_MEMBERS };
#define T_GnuCod_Load_source_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0xC]; \
    f32 f20; \
    u8 p24[0xC]; \
    u32 f30; \
    u32 f34; \
    u8 p38[0x8];
struct T_GnuCod_Load_source { T_GnuCod_Load_source_MEMBERS };

static inline void SwapFloatAD508(f32 *p) { f32 raw=*p; f32 value=raw; u32 sw=__lwbrx(&value,0); *(u32*)p=sw; }
static inline void SwapWordPtrAD508(u32 *p) { u32 value=*p; u32 sw=__lwbrx(&value,0); *p=sw; }

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDeleteArray(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

s32 GnuCod_Load(T_GnuCod_Load_arg0 *arg0,const T_GnuCod_Load_arg1 *arg1) {
 void GnuCod_Release(void*);
 s32 GnkNewArray(s32);
 M2C_UNK GnkDeleteArray(s32);
 s32 offset;
 T_GnuCod_Load_source *source;
 u32 i,v;
 T_GnuCod_Load_record *record;
 s32 j;
 GnuCod_Release(arg0);
 if(arg1->f0==SWV_FOURCC(0x47434F44)){
 v=arg1->f4;
 v=SWV_SWAP32(v, __rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7));
 arg0->f14=v>>6;
 if(!arg0->f14)return 1;
 arg0->f18=GnkNewArray(arg0->f14<<7);
 if(!arg0->f18)goto error;
 v=arg1->f8;
 v=SWV_SWAP32(v, __rlwimi((v>>8)&0xFF00,v,8,24,31)|__rlwimi((v<<8)&0xFF0000,v,24,0,7));
 source=(T_GnuCod_Load_source *)((u8*)arg1+v);
 for(i=0,offset=0;i<arg0->f14;offset+=128,i++,source++){
 record=(T_GnuCod_Load_record *)(((u8 *)arg0->f18)+offset);
 for(j=0;j<4;j++)((f32*)record)[j]=((f32*)source)[j];
 for(j=0;j<4;j++)(&record->f10)[j]=(&source->f10)[j];
 for(j=0;j<4;j++)(&record->f20)[j]=(&source->f20)[j];
 record->f60=source->f30;
 record->f64=source->f34;
 record->f68=0;record->f6C=0;record->f70=0;record->f74=0;
 record->f78=0.0f;
 SwapFloatAD508(&record->f0);
 SwapFloatAD508(&record->f4);
 SwapFloatAD508(&record->f8);
 SwapFloatAD508(&record->fC);
 SwapWordPtrAD508(&record->f10);
 SwapWordPtrAD508(&record->f14);
 SwapWordPtrAD508(&record->f18);
 SwapWordPtrAD508(&record->f1C);
 SwapFloatAD508(&record->f20);
 SwapFloatAD508(&record->f24);
 SwapFloatAD508(&record->f28);
 SwapFloatAD508(&record->f2C);
 SwapWordPtrAD508(&record->f60);
 SwapWordPtrAD508(&record->f64);
 if(0.0f!=record->f0||0.0f!=record->f4||0.0f!=record->f8)(record)->f6C|=1;
 if(record->f10||record->f14||record->f18)(record)->f6C|=2;
 if(1.0f!=record->f20||1.0f!=record->f24||1.0f!=record->f28)(record)->f6C|=4;
 }
 arg0->f4|=0x20000000;
 return 1;
 }
 error:
 if(arg0->f18){GnkDeleteArray(arg0->f18);arg0->f18=0;}
 arg0->f14=0;
 arg0->f4|=0x40000000;
 return 0;
}
void GnuCod_Release(void *arg0);

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

u8 GnuMovie_vtbl[];

