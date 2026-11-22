/* Functions from 0x802B02E0 to 0x802B06E4, split off text_802B02DC.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_802AFB70: object returned by fn_802AFB70 (s52) */
#define R_fn_802AFB70_MEMBERS \
    f32 f0; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 p9[0x3]; \
    u8 fC; \
    u8 fD; \
    u8 fE; \
    u8 fF; \
    u8 f10; \
    u8 p11[0x3]; \
    s32 f14;
typedef struct R_fn_802AFB70 { R_fn_802AFB70_MEMBERS } R_fn_802AFB70;
/* S802B05F0: first parameter of fn_802B05F0 */
#define S802B05F0_MEMBERS \
    u8 p0[0x8]; \
    u32 *f8;
typedef struct S802B05F0 { S802B05F0_MEMBERS } S802B05F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802B02E0_temp_r4 T_fn_802B02E0_temp_r4;
typedef struct T_fn_802B03B0_ref T_fn_802B03B0_ref;
typedef struct T_fn_802B03B0_arg1 T_fn_802B03B0_arg1;
typedef struct T_fn_802B04D0_b T_fn_802B04D0_b;
typedef struct T_fn_802B04D0_d T_fn_802B04D0_d;
#define T_fn_802B02E0_temp_r4_MEMBERS \
    u8 p0[0x228]; \
    void *f228;
struct T_fn_802B02E0_temp_r4 { T_fn_802B02E0_temp_r4_MEMBERS };
#define T_fn_802B03B0_ref_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10;
struct T_fn_802B03B0_ref { T_fn_802B03B0_ref_MEMBERS };
#define T_fn_802B03B0_arg1_MEMBERS \
    f32 f0;
struct T_fn_802B03B0_arg1 { T_fn_802B03B0_arg1_MEMBERS };
#define T_fn_802B04D0_b_MEMBERS \
    u8 p0[0xC]; \
    u8 fC; \
    u8 pD[0x3]; \
    s32 f10;
struct T_fn_802B04D0_b { T_fn_802B04D0_b_MEMBERS };
#define T_fn_802B04D0_d_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8;
struct T_fn_802B04D0_d { T_fn_802B04D0_d_MEMBERS };

typedef struct {
    s32 unk0;
    u8 unk4, unk5, unk6, unk7, unk8, unk9, unkA, unkB, unkC;
    f32 unk10;
} WsdNoteInfo;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} WsdHeader;

typedef struct {
    WsdHeader *unk0;
    void *unk4;
    void *unk8;
} WsdReader;

static inline s32 IsValidWsdHeader(WsdHeader *header) {
    if (header->signature != 0x52575344) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x103;
}

void fn_802B02E0(void **arg0) {
    T_fn_802B02E0_temp_r4 *temp_r4;

    temp_r4 = *arg0;
    if ((temp_r4 != NULL) && (temp_r4->f228 == arg0)) {
        temp_r4->f228 = NULL;
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void fn_802B0320(void *arg0, void *arg1) {
    WsdReader *self = arg0;
    WsdHeader *header = arg1;

    self->unk0 = NULL;
    self->unk4 = NULL;
    self->unk8 = NULL;
    if (IsValidWsdHeader(header)) {
        self->unk0 = header;
        if (header->unk10 != 0) {
            self->unk4 = (void *) (header->unk10 + (u32) header);
        }
        if (self->unk0->unk18 != 0) {
            self->unk8 = (void *) (self->unk0->unk18 + (u32) self->unk0);
        }
    }
}

s32 fn_802B03B0(const WsdReader *arg0, u8 *arg1, s32 arg2) {
    void *fn_802AFB70(u8, s32, void *);
    
    u8 *ref;
    u8 *info;

    ref = (u8 *)arg0->unk4 + arg2 * 8;
    ref = fn_802AFB70(ref[0xC], ((T_fn_802B03B0_ref *)ref)->f10, (u8 *)arg0->unk4 + 8);
    info = fn_802AFB70(ref[0], ((T_fn_802B03B0_ref *)ref)->f4, (u8 *)arg0->unk4 + 8);
    if (arg0->unk0->version >= 0x102) {
        ((T_fn_802B03B0_arg1 *)arg1)->f0 = ((R_fn_802AFB70 *)info)->f0;
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = info[6];
        arg1[7] = info[7];
        arg1[8] = info[8];
        arg1[9] = info[9];
    } else if (arg0->unk0->version >= 0x101) {
        ((T_fn_802B03B0_arg1 *)arg1)->f0 = ((R_fn_802AFB70 *)info)->f0;
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    } else {
        ((T_fn_802B03B0_arg1 *)arg1)->f0 = 1.0f;
        arg1[4] = 0x40;
        arg1[5] = 0;
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    }
    return 1;
}

typedef struct R_fn_802AFB70_802B02DC {
    s32 f0;
    u8 p4[0xC];
    f32 f10;
} R_fn_802AFB70_802B02DC;
s32 fn_802B04D0(const WsdReader *arg0,WsdNoteInfo *arg1,s32 arg2,s32 arg3) {
void *fn_802AFB70(u8,s32,void *);

s32 index=arg3;
const WsdReader *self=arg0;
WsdHeader *header;
void *a; void *b; R_fn_802AFB70 *c; void *d; void *base;
a=self->unk4;
base=(u8 *)a+8;
b=(u8 *)a+arg2*8;
c=fn_802AFB70(((T_fn_802B04D0_b *)b)->fC,((T_fn_802B04D0_b *)b)->f10,base);
d=(u8 *)fn_802AFB70(c->f10,c->f14,(u8 *)self->unk4+8)+index*8;
c=fn_802AFB70(((T_fn_802B04D0_d *)d)->f4,((T_fn_802B04D0_d *)d)->f8,(u8 *)self->unk4+8);
arg1->unk0=((R_fn_802AFB70_802B02DC *)c)->f0;
header=self->unk0;
arg1->unk4=c->f4;
arg1->unk5=c->f8;
arg1->unk6=c->f5;
arg1->unk7=c->f6;
arg1->unk8=c->f7;
arg1->unk9=c->fC;
arg1->unkC=c->fD;
if(header->version>=0x101) {
arg1->unkA=c->fE;
arg1->unkB=c->fF;
arg1->unk10=((R_fn_802AFB70_802B02DC *)c)->f10;
} else {
arg1->unkA=0x40;
arg1->unkB=0;
arg1->unk10=1.0f;
}
return 1;
}
typedef struct T802B05F0_e {
    u8 p0[0x6];
    u16 f6;
} T802B05F0_e;
s32 fn_802B05F0(const void *arg0, u32 arg1, s32 arg2, s32 arg3) {
void fn_802AFBA0(void*,s32); s32 fn_802AFC20(void*,u32);
void fn_802AFCB0(void*,s32); void fn_802AFCD0(void*,u32);
s32 fn_802AFCE0(void*,s32,s32);
struct { void *unk0; void *unk4; } reader;
s32 entry,file;
u32 *table;
s32 offset;
u32 ptr;
if((table=((S802B05F0 *)arg0)->f8)==NULL){
fn_802AFBA0(&reader,arg3);
offset=fn_802AFC20(&reader,arg1);
if(offset==0)return 0;
fn_802AFCB0(&entry,offset);
return fn_802AFCE0(&entry,arg2,0);
}
if(((T802B05F0_e *)(*(void**)arg0))->f6>=0x101){
if(arg1>=table[2])return 0;
offset=table[arg1+3]; ptr=offset+(u32)table;
}else{offset=table[arg1+2]; ptr=offset+(u32)table;}
fn_802AFCD0(&file,ptr);
return fn_802AFCE0(&file,arg2,arg3);
}

