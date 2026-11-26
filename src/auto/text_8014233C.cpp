/* Functions from 0x8014233C to 0x80144264, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnkTask.h"
#include "cls/S80142D30.h"
#include "cls/Obj803E70C4.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_8014233C_21C: what S_SelValue8013AC4C_8014233C.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_8014233C_21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_S_SelValue8013AC4C_8014233C_21C_f18 * f18; \
    struct T_SelValue8013AC4C_entry *f1C; /* 12-byte entries */
typedef struct T_S_SelValue8013AC4C_8014233C_21C { T_S_SelValue8013AC4C_8014233C_21C_MEMBERS } T_S_SelValue8013AC4C_8014233C_21C;
/* S_SelValue8013AC4C_8014233C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8014233C_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_SelValue8013AC4C_8014233C_21C *f21C;
typedef struct S_SelValue8013AC4C_8014233C { S_SelValue8013AC4C_8014233C_MEMBERS } S_SelValue8013AC4C_8014233C;
/* S80142588: first parameter of SlgGrid_Load */
#define S80142588_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48; \
    void *f4C; \
    u8 p50[0x4]; \
    f32 f54; \
    f32 f58; \
    s32 f5C; \
    void *f60; \
    s32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s16 f78; \
    s16 f7A; \
    s32 f7C;
typedef struct S80142588 { S80142588_MEMBERS } S80142588;
/* SlgGrid: first parameter of SlgGrid_PosToCell, SlgGrid_CellToPos, SlgGrid_FindFreePos, SlgGrid_FindFreeArea, SlgGrid_UpdateCollisionObj, SlgGrid_MarkCellRange */
typedef struct SlgGrid {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    s32 f48;
    union { s32 f4C; u8 *f4C_1; struct Obj804011B0_f4C *cells; }; /* f48 map cells */
    struct DelObj0 *f50;
    f32 f54;
    f32 f58;
    s32 f5C;
    struct T_fn_80142AF8_row *f60; /* this map's stage row */
    s32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    s16 f78;
    s16 f7A;
    s32 f7C;
} SlgGrid;
/* S801441C0: first parameter of SlgGrid_ReleaseCalcDist */
typedef struct S801441C0 {
    u8 p0[0x50];
    DelObj0 *f50;
} S801441C0;
/* SlgGrid: vtable SlgGrid_vtbl (auto/text_8014233C.c); ctor/dtor SlgGrid_ctor; alloc size 0x80; base GnkTask */
#include "cls/S80145648.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_S_SelValue8013AC4C_8014233C_21C_f18 T_S_SelValue8013AC4C_8014233C_21C_f18;
typedef struct Obj804011B0_f4C Obj804011B0_f4C;
typedef struct S801441C0_f50 S801441C0_f50;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80142588_arg1 T_fn_80142588_arg1;
typedef struct T_fn_80142588_hdr T_fn_80142588_hdr;
typedef struct T_fn_80142588_data T_fn_80142588_data;
typedef struct T_fn_80142588_s T_fn_80142588_s;
typedef struct T_fn_80142AF8_entry T_fn_80142AF8_entry;
typedef struct T_fn_80142AF8_arg1 T_fn_80142AF8_arg1;
typedef struct T_fn_80142AF8_row T_fn_80142AF8_row;
typedef struct T_fn_80142D94_arg2 T_fn_80142D94_arg2;
typedef struct T_fn_8014342C_cell T_fn_8014342C_cell;
typedef struct T_fn_80143794_obj T_fn_80143794_obj;
#define T_S_SelValue8013AC4C_8014233C_21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_S_SelValue8013AC4C_8014233C_21C_f18 { T_S_SelValue8013AC4C_8014233C_21C_f18_MEMBERS };
#define Obj804011B0_f4C_MEMBERS \
    s32 f0; \
    s32 f4; \
    f32 f8; \
    s16 fC; \
    u16 fE;
struct Obj804011B0_f4C { Obj804011B0_f4C_MEMBERS };
#define S801441C0_f50_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct S801441C0_f50 { S801441C0_f50_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80142588_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_80142588_arg1 { T_fn_80142588_arg1_MEMBERS };
#define T_fn_80142588_hdr_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_80142588_hdr { T_fn_80142588_hdr_MEMBERS };
typedef struct T_fn_80142588_data {
    union { f32 f0; u32 f0_1; };
    union { f32 f4; u32 f4_1; };
    union { f32 f8; u32 f8_1; };
    union { f32 fC; u32 fC_1; };
    s16 f10;
    s16 f12;
    s16 f14;
} T_fn_80142588_data;
typedef struct T_fn_80142588_s { u32 f0; union { f32 f4; u32 f4_1; }; s16 f8; } T_fn_80142588_s;
#define T_fn_80142AF8_entry_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_80142AF8_entry { T_fn_80142AF8_entry_MEMBERS };
#define T_fn_80142AF8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80142AF8_arg1 { T_fn_80142AF8_arg1_MEMBERS };
#define T_fn_80142AF8_row_MEMBERS \
    u8 p0[0x48]; \
    f32 f48; \
    u8 p4C[0x20]; \
    f32 f6C; \
    u8 p70[0x30]; \
    f32 fA0[3][4]; /* matrix */ \
    u8 pD0[0xAC];
struct T_fn_80142AF8_row { T_fn_80142AF8_row_MEMBERS };
#define T_fn_80142D94_arg2_MEMBERS \
    u8 p0[0x10]; \
    u8 f10[0x10]; \
    f32 f20;
struct T_fn_80142D94_arg2 { T_fn_80142D94_arg2_MEMBERS };
#ifdef TARGET_PC
/* PC: bitfields reversed (mwcc allocates from the MSB): visited is 0x00040000 of f4 */
typedef struct T_fn_8014342C_cell { u8 p0[0x4]; union { volatile s32 f4; struct { u32 lowFlags:18; u32 visited:1; u32 highFlags:13; } bits; }; } T_fn_8014342C_cell;
#else
typedef struct T_fn_8014342C_cell { u8 p0[0x4]; union { volatile s32 f4; struct { u32 highFlags:13; u32 visited:1; u32 lowFlags:18; } bits; }; } T_fn_8014342C_cell;
#endif
#define T_fn_80143794_obj_MEMBERS \
    u8 p0[0x45C]; \
    s32 f45C;
struct T_fn_80143794_obj { T_fn_80143794_obj_MEMBERS };
typedef struct Vec4 { union { f32 x; volatile s32 f0_1; }; union { f32 y; volatile s32 f4_1; }; union { f32 z; s32 f8_1; }; union { f32 w; volatile s32 fC_1; }; } Vec4;
/* pointee structs (pointer analysis, s58) */
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f64 ceil(f64);

#define ClampPos80142D94(v) (0.0f > (v) ? 0.0f : (v))
#define RoundAway80142D94(v) ((v) < 0.0f ? -(f32)ceil(-(v)) : (f32)ceil(v))

typedef union { s32 v[4]; struct { f32 x, y, z, w; } f; } Vec4i_ED64; /* a Vec4 copied as words */

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

struct DelObj0 {
#ifdef TARGET_PC
    void *swv_vt_DelObj0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj0, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj0();
#endif
    u8 p4[0x14];
    s32 f18;
};

M2C_UNK IzTask_Phase2Pre(void *);


void SlgMsgNode_OnMessage(void);

M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8014233C *owner, s32 id, s32 variant) {
    T_SelValue8013AC4C_entry *entry;
    u32 index;
    T_S_SelValue8013AC4C_8014233C_21C *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

void *SlgGrid_ctor(SlgGrid *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
    extern void *SlgGrid_vtbl[];

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = ((u8 *)SlgGrid_vtbl);
    arg0->f34 = &SlgGrid_vtbl[14];
    arg0->f0 = 0x44524753;
    arg0->f4C = 0;
    arg0->f48 = 0;
    arg0->f50 = 0;
    GnkPrintf("[SLG][Grid] Initialized.");
    return arg0;
}

void *SlgGrid_dtor(SlgGrid *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgGrid_Kill(SlgGrid *arg0) {
    M2C_UNK GnkPrintf(const void *, ...);
    void SlgGrid_ReleaseCells(SlgGrid *);

    SlgGrid_ReleaseCells(arg0);
    GnkPrintf("[SLG][Grid] Release.");
    arg0->f18 |= 0x80000000;
}

s32 SlgGrid_CanDelete(SlgGrid *arg0) {
    DelObj0 *child = arg0->f50;

    if (child != NULL) {
        if (!(child->f18 & 0x08000000)) {
            return 0;
        }
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f50 = 0;
        }
    }
    return 1;
}

void SlgGrid_ReleaseCells(SlgGrid *arg0) {
    void SlgGridCell_Release(void **);
    M2C_UNK IzHeap_Free(s32, s32, M2C_UNK);
    s32 p;
    s32 i;
    s32 n;

    p = arg0->f4C;
    if (p != 0) {
        n = arg0->f48;
        for (i = 0; i < n; i++, p += 0x10) {
            SlgGridCell_Release((void **) p);
        }
        IzHeap_Free(arg0->f64, arg0->f4C, 0);
        arg0->f4C = 0;
    }
    arg0->f48 = 0;
    arg0->f4 &= 0x9FFFFFFF;
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#define SWU(v) SWV_SWAP32(v, (((v)<<24)|(((v)<<8)&0xFF0000)|(((v)>>8)&0xFF00)|((v)>>24)))
#define SWS(v) SWV_SWAP32(v, ((((v)<<8)&0xFF0000)|((v)<<24)|(((v)>>8)&0xFF00)|(((v)>>24)&0xFF)))
typedef struct V_fn_80142588_obj {
    u8 p0[0x20];
    struct T_fn_80142AF8_row *f20;
    u8 p24[0x24];
    f32 f48;
    u8 p4C[0x20];
    f32 f6C;
} V_fn_80142588_obj;
s32 SlgGrid_Load(S80142588 *arg0, T_fn_80142588_arg1 *arg1, s32 arg2, s32 arg3) {
extern s32 gSlgMapHeap;
extern T_lbl_8056FFBC *gSlgWork;

s32 GnkGetMainHeap(void);
void SlgGridCell_Init(void *);
void *IzHeap_Alloc(s32,s32,s32);
M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK GnkErrorf(char *,...);
f32 a,b,c,d,e;
u32 f;
s16 g,h,j,k;
u32 x,off,offset; s32 y;
T_fn_80142588_arg1 *src;
s32 total;
u32 size; T_fn_80142588_hdr *hdr; T_fn_80142588_data *data;
V_fn_80142588_obj *obj;
T_fn_80142AF8_row *row;
f32 scale;
arg0->f4&=~0x20000000;
if (!arg1 || arg1->f0!=SWV_FOURCC(0x47524944)) goto fail;
x=arg1->f8;
off=SWU(x);
hdr=(T_fn_80142588_hdr *)((u8*)arg1+off);
if (hdr->f0!=SWV_FOURCC(0x47444946)) goto fail;
offset=hdr->f4; y=hdr->f8;
size=SWS(y); data=(T_fn_80142588_data *)((u32)hdr+size);
off=SWU(offset);
src=(T_fn_80142588_arg1 *)(off+(u8 *)data);
if(src->f0!=SWV_FOURCC(0x4744434c)) goto fail;
a=data->f0; data->f0_1=__lwbrx(&a,0);
b=data->f4; data->f4_1=__lwbrx(&b,0);
c=data->f8; data->f8_1=__lwbrx(&c,0);
d=data->fC; data->fC_1=__lwbrx(&d,0);
g=data->f10; data->f10=__lhbrx(&g,0);
h=data->f12; data->f12=__lhbrx(&h,0);
j=data->f14; data->f14=__lhbrx(&j,0);
arg0->f68=data->f0;
arg0->f6C=data->f4;
arg0->f70=data->f8;
arg0->f74=data->fC;
arg0->f78=data->f10;
arg0->f7A=data->f12;
arg0->f7C=data->f14;
arg0->f64=0;
if(arg3==1) arg0->f64=gSlgMapHeap;
else arg0->f64=GnkGetMainHeap();
total=arg0->f78*arg0->f7A;
arg0->f48=total;
if(total>0){
obj=(V_fn_80142588_obj *)IzHeap_Alloc(arg0->f64,total*16,0);
arg0->f4C=obj;
if(!obj)goto fail;
{
T_fn_80142588_s *s; S80145648 *dst; s32 i; s32 n;
dst=(S80145648 *)obj;
x=src->f8;
n=arg0->f48;
i=0;
s=(T_fn_80142588_s *)((u8 *)src+(SWU(x)));
while(i<n){
SlgGridCell_Init(dst);
e=s->f4; s->f4_1=__lwbrx(&e,0);
f=s->f0; s->f0=__lwbrx(&f,0);
k=s->f8; ++i; s->f8=__lhbrx(&k,0);
dst->f8=s->f4;
dst->f4=s->f0;
dst->fC=s->f8;
s++;dst++;
}}}
arg0->f5C=arg2;
obj=(V_fn_80142588_obj *)(gSlgWork->f50);
if(obj) row=&obj->f20[arg2];
else row=0;
arg0->f60=row;
if(arg0->f7C){
scale=6.2831855f*(arg0->f70/360.0f);
arg0->f58=scale*row->f48;
arg0->f54=scale*row->f6C;
}
arg0->f4|=0x20000000;
GnkPrintf("[SLG][Grid] Load grid completed.");return 1;
fail:
GnkErrorf("[Error][SLG][Grid] Load grid failed.");
arg0->f4|=0x40000000;
return 0;
}
#pragma pop
#undef SWU
#undef SWS

void SlgGrid_PosToCell(const SlgGrid *arg0,s16 *arg1,s16 *arg2,Vec4 *arg3) {
f64 floor(f64);
f64 ceil(f64);
s32 IzFtoI(f32);
f32 IzItoF(s32);
void fn_8019F690(s32,void *,s32 *);

Vec4i_ED64 copy;
s32 angle;
f32 value;
s16 result,limit;
if(!((const s32*)arg0)[31]) {
if(arg3->x<arg0->f68) *arg1=0;
else {
value=(arg3->x-arg0->f68)/arg0->f70;
if(value<0.0f) value=-(f32)floor(-value);
else value=(f32)floor(value);
result=(s16)IzFtoI(value);
limit=arg0->f78;
*arg1=result;
if(result>=limit) *arg1=limit-1;
}
if(arg3->z<arg0->f6C) *arg2=0;
else {
value=(arg3->z-arg0->f6C)/arg0->f74;
if(value<0.0f) value=-(f32)floor(-value);
else value=(f32)floor(value);
result=(s16)IzFtoI(value);
limit=arg0->f7A;
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
} else {
{ s32 d,c,b,a,t; volatile Vec4i_ED64 *cv = &copy; const volatile SlgGrid *va = arg0; a=arg3->f0_1; b=arg3->f4_1; c=arg3->f8_1; d=arg3->fC_1; cv->v[0]=a; t=va->f5C; cv->v[1]=b; cv->v[2]=c; cv->v[3]=d; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
fn_8019F690(t,&copy,&angle); }
value=(0.005493164f*IzItoF(angle))/arg0->f70;
if(value<0.0f) {
if(value<0.0f) value=-(f32)ceil(-value);
else value=(f32)ceil(value);
} else {
if(value<0.0f) value=-(f32)floor(-value);
else value=(f32)floor(value);
}
*arg1=IzFtoI(value);
if(copy.f.z<0.0f) *arg2=0;
else {
value=copy.f.z/arg0->f74;
if(value<0.0f) value=-(f32)floor(-value);
else value=(f32)floor(value);
result=(s16)IzFtoI(value);
limit=arg0->f7A;
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
}
}

typedef struct V_fn_80142AF8_table {
    u8 p0[0x20];
    T_fn_80142AF8_row *f20; /* 0x17C-byte rows */
} V_fn_80142AF8_table;
void SlgGrid_CellToPos(SlgGrid *arg0, T_fn_80142AF8_arg1 *arg1, s16 arg2, s32 arg3, s32 arg4) {
 s32 SlgGrid_GetCellIndex(S80142D30 *,s16,s32);
 f32 IzItoF(s32);
 s32 IzFtoI(f32);
 M2C_UNK IzMtx_CopyRotZ(void*,void*,s32);
 M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
 M2C_UNK IzMtx_MultVec(void*,void*,void*);
 
extern T_lbl_8056FF68 *gSlgFlag;
 f32 matrix[12];
 Vec4i_ED64 vec;
 Obj804011B0_f4C *entry;
 V_fn_80142AF8_table *table;
 T_fn_80142AF8_row *row;
 s32 index;
 s32 angle;
 f32 y,z,x,height;
 f32 scale;
 index=SlgGrid_GetCellIndex((S80142D30 *)arg0,arg2,arg3);
 if(index<0 || index>=arg0->f48) entry=0;
 else entry=&arg0->cells[index];
 if(entry) {
 if(arg0->f7C==0) {
 z=arg0->f74*IzItoF(arg3)+arg0->f6C;
 z=0.5f*arg0->f74+z;
 y=entry->f8;
 x=arg0->f70*IzItoF(arg2)+arg0->f68;
 x=0.5f*arg0->f70+x;
 arg1->f4=y;
 arg1->f8=z;
 arg1->f0=x;
 arg1->fC=1.0f;
 } else {
 angle=IzFtoI(182.04445f*(0.5f*arg0->f70+arg0->f70*IzItoF(arg2)));
 if(arg4==1) {
 table=(V_fn_80142AF8_table *)(gSlgWork->f50);
 row=table ? &table->f20[gSlgFlag->f8] : 0;
 height=row->f48;
 } else {
 table=(V_fn_80142AF8_table *)(gSlgWork->f50);
 row=table ? &table->f20[gSlgFlag->f8] : 0;
 height=row->f6C;
 }
 row=table ? &table->f20[gSlgFlag->f8] : 0;
 IzMtx_CopyRotZ(matrix,row ? (void *)row->fA0 : NULL,angle);
 vec.v[1]=0; vec.v[0]=0; vec.v[2]=0; vec.v[3]=0;
 vec.f.y=height;
 IzMtx_CopyTranslate(matrix,matrix,&vec);
 z=IzItoF(arg3);
 scale=arg0->f74;
 z=scale*z;
 z=0.5f*scale+z;
 arg1->f0=0.0f;
 arg1->f4=0.0f;
 arg1->f8=z;
 arg1->fC=1.0f;
 IzMtx_MultVec(arg1,matrix,arg1);
 }
 }
}

s32 SlgGrid_GetCellIndex(S80142D30 *arg0, s16 arg1, s32 arg2) {
    s16 temp_r6;

    if (arg0->f7C == 0) {
        if (arg1 < 0 || arg2 < 0) {
            return -1;
        }
    } else {
        if (arg2 < 0) {
            return -1;
        }
        temp_r6 = arg0->f78;
        arg1 %= temp_r6;
        if (arg1 < 0) {
            arg1 += temp_r6;
        }
    }
    return arg1 + arg2 * arg0->f78;
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
s32 SlgGrid_FindFreePos(SlgGrid *arg0, Vec4 *arg1, T_fn_80142D94_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle) {
    f32 IzFAbs(f32);
    s32 IzFtoI(f32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzMtx_Inverse(void *, void *);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    s32 SlgGrid_FindFreeArea(SlgGrid *, s16 *, s16 *, s16, s16, s16, s16, u32, u32);
    
    f32 mtx[12];
    Vec4 v118, v108, vF8, vE8, vD8, vC8, vB8, vA8, v98, v88, v78, v68, v58, v48, v38, v28, v18;
    s16 c16, c14, c12, c10;
    f32 sx, sy;
    s32 flags, mask, x, y;

    sy = arg0->f74;
    flags = 0;
    if (arg0->f7C == 0) {
        sx = arg0->f70;
        flags |= 0x400;
    } else if (arg5 == 1) {
        sx = arg0->f58;
        flags |= 0x800;
    } else {
        flags |= 0x1000;
        sx = arg0->f54;
    }
    mask = flags | 0x100;
    if (arg4 != 0) mask = flags | 0x200;

    if (arg0->f7C == 0) {
        IzVec_Sub(&v78, arg2->f10, arg2);
        *(Vec4Words *)&vD8 = *(Vec4Words *)&v78;
        v118.x = vD8.x; v118.y = vD8.y; v118.z = vD8.z; v118.w = vD8.w;
    } else {
        IzVec_Sub(&v68, arg2->f10, arg2);
        *(Vec4Words *)&v108 = *(Vec4Words *)&v68;
        IzMtx_Inverse(mtx, arg0->f60->fA0);
        IzMtx_MultVecRot(&v118, mtx, &v108);
    }

    x = IzFtoI(RoundAway80142D94(ClampPos80142D94(arg2->f20 * angle + IzFAbs(0.5f * v118.x) - 0.5f * sx) / sx)) * 2 + 1;
    y = IzFtoI(RoundAway80142D94(ClampPos80142D94(arg2->f20 * angle + IzFAbs(0.5f * v118.z) - 0.5f * sy) / sy)) * 2 + 1;
    if (!(x & 1)) x++;
    if (!(y & 1)) y++;

    IzVec_Add((f32 *)&v58, (f32 *)arg2, (s32)arg2->f10);
    *(Vec4Words *)&vA8 = *(Vec4Words *)&v58;
    IzVec_Scale(&v48, &vA8, 0.5f);
    *(Vec4Words *)&vB8 = *(Vec4Words *)&v48;
    IzVec_Add((f32 *)&v38, (f32 *)arg3, (s32)&vB8);
    *(Vec4Words *)&vC8 = *(Vec4Words *)&v38;
    vF8.x = vC8.x; vF8.y = vC8.y; vF8.z = vC8.z; vF8.w = vC8.w;
    SlgGrid_PosToCell(arg0, &c16, &c14, &vF8);
    if (SlgGrid_FindFreeArea(arg0, &c12, &c10, c16, c14, (s16)x, (s16)y, mask | 0x80000 | 0x2127, 1) == 0) {
        return 0;
    }
    SlgGrid_CellToPos(arg0, (T_fn_80142AF8_arg1 *)&vE8, (s16)(c12 + x / 2), (s16)(c10 + y / 2), arg5);
    IzVec_Sub(&v28, &vE8, &vF8);
    *(Vec4Words *)&v88 = *(Vec4Words *)&v28;
    IzVec_Add((f32 *)&v18, (f32 *)arg3, (s32)&v88);
    *(Vec4Words *)&v98 = *(Vec4Words *)&v18;
    arg1->x = v98.x;
    arg1->y = v98.y;
    arg1->z = v98.z;
    arg1->w = v98.w;
    if (arg0->f7C == 0) {
        arg1->y = v98.y + arg2->f20;
    }
    return 1;
}

void SlgGrid_ClearSearchFlags(SlgGrid *arg0) {
Obj804011B0_f4C *p;
s32 i;
s32 count;
count = arg0->f48;
p = arg0->cells;
for(i=0;i<count;i++,p++) {
p->f4 &= ~0xC0000;
}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgGrid_FindFreeArea(SlgGrid *map,s16 *outX,s16 *outY,s16 centerX,s16 centerY,s16 width,s16 height,u32 mask,u32 flags) {
void SlgGrid_ClearSearchFlags(SlgGrid *);
s32 SlgGrid_GetCellIndex(S80142D30 *,s16,s32);
s16 mapWidth,mapHeight;
s32 maxX,maxY,endY,endX,wrap;
s16 y,x;
s32 valid;
s16 yy,limitY,xx,limitX;
s32 baseX,n;
s16 maxRadius,radius;

SlgGrid_ClearSearchFlags(map);
wrap=map->f7C;
mapWidth=map->f78;
mapHeight=map->f7A;
centerX-=(s16)((width-1)/2);
centerY-=(s16)((height-1)/2);
if(!wrap && centerX<0)centerX=0;
if(centerY<0)centerY=0;
if(!wrap) {
s32 b=mapHeight-centerY-1;
s32 by=b>centerY?b:centerY;
s32 a=mapWidth-centerX-1;
s32 ax=a>centerX?a:centerX;
maxRadius=ax>by?(a>centerX?a:centerX):(b>centerY?b:centerY);
} else {
s32 a,b;
b=mapHeight/2+1;
a=mapWidth/2+1;
if(a>b)b=a;
maxRadius=b;
}
maxX=centerX; maxY=centerY;baseX=maxX;
for(radius=0;radius<maxRadius;maxX++,maxY++,radius++) {
s32 left;
y=centerY-radius;
endY=y+height;
left=baseX-(s16)radius;
for(;y<=maxY;endY++,y++) {
if(y<0)continue;
if(y>=mapHeight)break;
x=left;endX=x+width;
for(;x<=maxX;endX++,x++) {
if(!wrap) { if(x<0)continue; if(x>=mapWidth)break; }
{ T_fn_8014342C_cell *cell;
n=SlgGrid_GetCellIndex((S80142D30 *)map,x,y);
if(n<0 || n>=map->f48)cell=(T_fn_8014342C_cell *)NULL;
else cell=(T_fn_8014342C_cell *)(map->f4C_1+n*16);
if((cell->f4&0x40000)!=0)continue; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
cell->bits.visited=1;
if((mask&cell->f4)!=flags) {
 cell->f4|=0x80000;continue;
}
}
if(endY>=mapHeight || (!wrap && endX>=mapWidth))continue;
valid=1; limitY=endY; limitX=endX;
for(yy=y;yy<limitY;yy++) {
for(xx=x;xx<limitX;xx++) {
T_fn_8014342C_cell *cell;
n=SlgGrid_GetCellIndex((S80142D30 *)map,xx,yy);
if(n<0 || n>=map->f48)cell=(T_fn_8014342C_cell *)NULL;
else cell=(T_fn_8014342C_cell *)(map->f4C_1+n*16);
if((mask&cell->f4)!=flags){valid=0;break;}
}
if(!valid)break;
}
if(valid) {*outX=x;*outY=y;return 1;}
}
}
}
return 0;
}
#pragma opt_common_subs reset
s32 SlgGrid_UpdateCollisionObj(SlgGrid *arg0, SlgCollisionObj *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void SlgGrid_MarkCellRange(SlgGrid *, s32, s32, s32, s32, s16, s32, s16, s16);
    void *SlgUnits_FindEntryById(s32, s32);
    s32 IzFtoI(f32);
    f32 IzItoF(s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    f32 IzVec_Length(void *);
    M2C_UNK IzVec_Normalize(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    Vec4 v40, v30, v20;
    s16 x1, x2, y1, y2;
    s16 sx, sy, px, py;
    s16 cx1, cx2, cy1, cy2;
    s16 count;
    Vec4 *posA; Vec4 *posB; T_fn_80143794_obj *obj;
    s32 swap, rx, ry;
    s16 prevX, prevY;
    s16 i, ady;
    f32 height, scale;
    u32 flags;
    s32 kind;
    s16 tx1, tx2, ty1, ty2;

    if (arg1->f84 == 2) {
        flags = arg1->f78;
        if (flags & 0x20) return 1;
        if (((flags & 0xFF000000) | (flags & 0xE)) == 0) return 1;
    }
    if (arg1->f40 == 1) {
    height = arg1->f20;
    posA = (Vec4 *)(&arg1->f10);
    posB = (Vec4 *)arg1;
    SlgGrid_PosToCell(arg0, &x1, &y1, (Vec4 *)arg1);
    SlgGrid_PosToCell(arg0, &x2, &y2, posA);

    swap = 0;
    count = (s16)((x2 - x1) < 0 ? -(x2 - x1) : (x2 - x1));
    ady = (s16)((y2 - y1) < 0 ? -(y2 - y1) : (y2 - y1));
    if (count >= ady) {
        if (x1 > x2) swap = 1;
    } else {
        count = ady;
        if (y1 > y2) swap = 1;
    }
    if (swap) {
        x2 ^= (x1 ^= x2); x1 ^= x2;
        y2 ^= (y1 ^= y2); y1 ^= y2;
        *(s32 *)&posB ^= *(s32 *)&posA; *(s32 *)&posA ^= *(s32 *)&posB; *(s32 *)&posB ^= *(s32 *)&posA;
    }

    if (arg0->f7C == 0) {
        rx = IzFtoI(RoundAway80142D94(height / arg0->f70));
        ry = IzFtoI(RoundAway80142D94(height / arg0->f74));
    } else {
        if (arg1->f82 < 0) obj = 0;
        else obj = (T_fn_80143794_obj *)SlgUnits_FindEntryById((s32)&gSlgWork->f64_s, arg1->f82);
        kind = obj ? obj->f45C : 0;
        if (kind == 1) rx = IzFtoI(RoundAway80142D94(height / arg0->f58));
        else rx = IzFtoI(RoundAway80142D94(height / arg0->f54));
        ry = IzFtoI(RoundAway80142D94(height / arg0->f74));
    }

    *(Vec4Words *)&v40 = *(Vec4Words *)(posB);
    SlgGrid_PosToCell(arg0, &sx, &sy, &v40);
    tx1 = (s16)(sx - rx);
    if (arg0->f7C == 0) {
        if (tx1 < 0) cx1 = 0;
        else if (tx1 >= arg0->f78) cx1 = arg0->f78 - 1;
        else cx1 = tx1;
    } else {
        cx1 = (s16)(tx1 % arg0->f78);
    }
    tx2 = (s16)(sx + rx);
    if (arg0->f7C == 0) {
        if (tx2 < 0) cx2 = 0;
        else if (tx2 >= arg0->f78) cx2 = arg0->f78 - 1;
        else cx2 = tx2;
    } else {
        cx2 = (s16)(tx2 % arg0->f78);
    }
    ty1 = (s16)(sy - ry);
    if (ty1 < 0) cy1 = 0;
    else if (ty1 >= arg0->f7A) cy1 = arg0->f7A - 1;
    else cy1 = ty1;
    ty2 = (s16)(sy + ry);
    if (ty2 < 0) cy2 = 0;
    else {
        s16 limit = arg0->f7A;
        if (ty2 >= limit) cy2 = limit - 1;
        else cy2 = ty2;
    }

    SlgGrid_MarkCellRange(arg0, (s32)arg1, arg2, arg3, arg4, cx1, (s32)cx2, cy1, cy2);

    IzVec_Sub(&v20, posA, posB);
    *(Vec4Words *)&v30 = *(Vec4Words *)&v20;
    scale = IzVec_Length(&v30);
    scale = scale / IzItoF(count);
    IzVec_Normalize(&v30, &v30);
    v30.x *= scale;
    v30.y *= scale;
    v30.z *= scale;
    v40.x = posB->x;
    v40.y = posB->y;
    v40.z = posB->z;
    v40.w = posB->w;

    prevX = x1;
    prevY = y1;
    for (i = 0; i < count; i++) {
        v40.x += v30.x;
        v40.y += v30.y;
        v40.z += v30.z;
        SlgGrid_PosToCell(arg0, &px, &py, &v40);

        tx1 = (s16)(px - rx);
        if (arg0->f7C == 0) {
            if (tx1 < 0) cx1 = 0;
            else if (tx1 >= arg0->f78) cx1 = arg0->f78 - 1;
            else cx1 = tx1;
        } else {
            cx1 = (s16)(tx1 % arg0->f78);
        }
        tx2 = (s16)(px + rx);
        if (arg0->f7C == 0) {
            if (tx2 < 0) cx2 = 0;
            else if (tx2 >= arg0->f78) cx2 = arg0->f78 - 1;
            else cx2 = tx2;
        } else {
            cx2 = (s16)(tx2 % arg0->f78);
        }
        ty1 = (s16)(py - ry);
        if (ty1 < 0) cy1 = 0;
        else if (ty1 >= arg0->f7A) cy1 = arg0->f7A - 1;
        else cy1 = ty1;
        ty2 = (s16)(py + ry);
        if (ty2 < 0) cy2 = 0;
        else if (ty2 >= arg0->f7A) cy2 = arg0->f7A - 1;
        else cy2 = ty2;

        if (prevX != px) {
            if (x1 < x2) SlgGrid_MarkCellRange(arg0, (s32)arg1, arg2, arg3, arg4, cx2, (s32)cx2, cy1, cy2);
            if (x1 > x2) SlgGrid_MarkCellRange(arg0, (s32)arg1, arg2, arg3, arg4, cx1, (s32)cx1, cy1, cy2);
            prevX = px;
        }
        if (prevY != py) {
            if (y1 < y2) SlgGrid_MarkCellRange(arg0, (s32)arg1, arg2, arg3, arg4, cx1, (s32)cx2, cy2, cy2);
            if (y1 > y2) SlgGrid_MarkCellRange(arg0, (s32)arg1, arg2, arg3, arg4, cx1, (s32)cx2, cy1, cy1);
            prevY = py;
        }
    }
    }
    return 1;
}

void SlgGrid_MarkCellRange(SlgGrid *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s32 arg6, s16 arg7, s16 arg8) {
    M2C_UNK SlgCollisionObj_AddToCell(void *, s32);
    M2C_UNK SlgCollisionObj_RemoveFromCell(void *, u32);
    s16 y;
    s16 x;
    s16 i;
    Obj804011B0_f4C *e;
    s32 v;

    for (y = arg7; y <= arg8; y++) {
        for (x = arg5; x <= arg6; x++) {
            i = x;
            if (x < 0) {
                i = x + arg0->f78;
            }
            e = arg0->cells;
            e += i + y * arg0->f78;
            if (e != NULL) {
                if (arg3 != 0) {
                    if (arg2 != 0) {
                        v = arg4;
                        v |= e->f4;
                        e->f4 = v;
                    } else {
                        e->f4 &= ~arg4;
                    }
                } else if (arg2 != 0) {
#ifdef TARGET_PC
                    SlgCollisionObj_AddToCell((void *)arg1, (s32)e); /* PC: r4 = cell pointer e per asm */
#else
                    ((s32 (*)(void *))SlgCollisionObj_AddToCell)((void *)arg1);
#endif
                } else {
#ifdef TARGET_PC
                    SlgCollisionObj_RemoveFromCell((void *)arg1, (u32)e); /* PC: r4 = cell pointer e per asm */
#else
                    ((void (*)(void *))SlgCollisionObj_RemoveFromCell)((void *)arg1);
#endif
                }
            }
        }
    }
}

void SlgGrid_SetAreaEnable(SlgGrid *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 count = arg0->f48;
    Obj804011B0_f4C *entry = (Obj804011B0_f4C *)arg0->f4C;

    for (i = 0; i < count; i++) {
        if (arg2 == entry->fC) {
            if (arg3 != 0) {
                entry->f4 = (entry->f4 & ~8) | 2;
            } else {
                entry->f4 = (entry->f4 & ~2) | 8;
            }
        }
        entry++;
    }
}

void SlgGrid_ClearDist(SlgGrid *arg0) {
    s32 i;
    s32 count = arg0->f48;
    Obj804011B0_f4C *p = arg0->cells;
    for (i = 0; i < count; i++, p++) {
        p->f4 &= 0xFFFFF;
        p->fE = 0;
    }
}

s32 SlgGrid_StartCalcDist(SlgGrid *arg0) {
    void SlgGridDistCalc_new(s32);
    s32 SlgGridDistCalc_ctor(s32, void *);
    DelObj0 *var_r3;

    if (!((s32)arg0->f4 & 0x20000000)) {
        return 1;
    }
    var_r3 = (DelObj0 *)((s32 (*)(s32)) SlgGridDistCalc_new)(0x186A68);
    if (var_r3 != 0) {
        var_r3 = (DelObj0 *)(SlgGridDistCalc_ctor((s32)var_r3, arg0));
    }
    arg0->f50 = var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

void SlgGrid_ReleaseCalcDist(S801441C0 *arg0) {
    DelObj0 *child = arg0->f50;

    if (child != NULL && (child->f18 & 0x08000000)) {
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f50 = 0;
        }
    }
}

s32 SlgGrid_IsCalcDistDone(SlgGrid *arg0) {
    S801441C0_f50 *temp_r3;

    if (!(((s32)arg0->f4) & 0x20000000)) {
        return 1;
    }
    temp_r3 = (S801441C0_f50 *)(((void *)arg0->f50));
    if (temp_r3 != NULL) {
        return temp_r3->f18 & 0x08000000;
    }
    return 1;
}

void SlgGrid_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgGrid_dtor(SlgGrid *, s32);
    SlgGrid_dtor((SlgGrid *) (arg0 - 0x34), arg1);
}

extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
void *SlgGrid_vtbl[20] = {
    0, 0, &SlgGrid_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &SlgGrid_CanDelete,
    &IzTask_Slot30, &SlgGrid_Kill, 0, 0,
    &SlgGrid_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};

} /* extern "C" */
