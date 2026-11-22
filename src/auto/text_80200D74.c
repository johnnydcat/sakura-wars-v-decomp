/* Functions from 0x80200D74 to 0x80202280, a part of text_80200D74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* the command table: id, handler, name (names <= 8 bytes are .sdata2 literals, longer ones .rodata) */
void fn_80200D74(s32 arg0);
void fn_80200DB4(s32 arg0);
void fn_80200DF4(s32 arg0);
void fn_80200E34(s32 arg0);
void fn_80200E74(s32 arg0);
void fn_80200EB4(s32 arg0);
void fn_80200EF4(s32 arg0);
void fn_80200F34(s32 arg0);
void fn_80200F74(s32 arg0);
void fn_80200FB4(s32 arg0);
void fn_80200FF4(s32 arg0);
void fn_80201034(s32 arg0);
void fn_80201074(s32 arg0);
void fn_802010B4(s32 arg0);
void fn_802010F4(s32 arg0);
void fn_80201134(s32 arg0);
void fn_80201174(void *arg0);
void fn_802011B4(s32 arg0);
void fn_802011F4(s32 arg0);
void fn_80201234(s32 arg0);
typedef struct { u32 id; void (*fn)(s32); const char *name; } Cmd80200D74;
#pragma push
#pragma readonly_strings on
const Cmd80200D74 lbl_803C90D8[20] = {
    { 0x10000000, fn_80200D74, "message" },
    { 0x10030000, fn_80200DB4, "logwin" },
    { 0x10040000, fn_80200DF4, "nlips" },
    { 0x10050000, fn_80200E34, "alips" },
    { 0x100B0000, fn_80200E74, "suspend" },
    { 0x10070000, fn_80200EB4, "select" },
    { 0x10080000, fn_80200EF4, "stick" },
    { 0x10060000, fn_80200F34, "wlips" },
    { 0x100A0000, fn_80200F74, "click" },
    { 0x100C0000, fn_80200FB4, "slips" },
    { 0x10020000, fn_80200FF4, "face" },
    { 0x100D0000, fn_80201034, "cpicture" },
    { 0x10090000, fn_80201074, "camera" },
    { 0x100E0000, fn_802010B4, "cviewer" },
    { 0x100F0000, fn_802010F4, "sound" },
    { 0x10100000, fn_80201134, "extra" },
    { 0x10110000, (void (*)(s32))fn_80201174, "trustlog" },
    { 0x10120000, fn_802011B4, "furo" },
    { 0x10130000, fn_802011F4, "ctron" },
    { 0x10140000, fn_80201234, "move" },
};
const u16 lbl_803C91C8[20] = { 0x1000, 0x1003, 0x1004, 0x1005, 0x100B, 0x1007, 0x1008, 0x1006, 0x100A, 0x100C, 0x1002, 0x100D, 0x1009, 0x100E, 0x100F, 0x1011, 0x1012, 0x1013, 0x1014, 0x0 };
#pragma pop
const u16 lbl_80574830[4] = { 0x1000, 0x1002, 0x0, 0x0 };
extern const f32 lbl_8057486C, lbl_80574870;
typedef struct { s32 hi; s32 lo; } Pair;
typedef union { u64 v; Pair i; } Word;
typedef struct { union { f32 f; s32 i; } value; void *obj; s32 unk8; s32 unkC; s32 type; } Variant;

#pragma cplusplus on
struct VObj {
    virtual ~VObj();
};
struct ObjBase10 {
    u8 pad[0x10];
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
};
extern "C" void *fn_80201D34(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_80096914(void);
extern "C" M2C_UNK fn_80094348(s32, s32);
extern "C" s32 fn_80095D1C(s32);
#pragma cplusplus reset



#pragma always_inline on
static inline u32 fn_getFlag8000(void *obj) {
    return M2C_FIELD(obj, u32 *, 4) & 0x8000;
}
#pragma always_inline reset

M2C_UNK fn_8037D0E8(void *, s32);
s32 strlen(s8 *);
void *fn_803ACD98(void *, s8 *, s32, s32);

static inline void RcStr_Release(void **pstr) {
    void *str = *pstr;
    if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) {
        fn_8037D0E8(str, 0);
    }
}

static inline void RcStr_Set(void **pstr, s8 *s) {
    s32 len;
    if (s != NULL && *s != 0) {
        void *r;
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = fn_803ACD98(pstr, s, len, 0);
        }
        *pstr = r;
    } else {
        *pstr = NULL;
    }
}

static inline void RcStr_Assign(void **pstr, s8 *s) {
    RcStr_Release(pstr);
    RcStr_Set(pstr, s);
}

static inline void RcStr_Init(void **pstr, s8 *s) {
    void *r;
    s32 len;
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = fn_803ACD98(pstr, s, len, 0);
        }
    } else {
        r = NULL;
    }
    *pstr = r;
}

static inline void RcStr_InitFlag(void **pstr, s8 *s) {
    void *r;
    s32 len;
    u32 flag;

    flag = s != NULL;
    if (flag != 0) {
        flag = *s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = fn_803ACD98(pstr, s, len, 0);
        }
    } else {
        r = NULL;
    }
    *pstr = r;
}

#pragma cplusplus on
extern "C" { static inline void CallObjV08(void *p, s32 a) { ((ObjBase10 *) p)->v08(a); } }
#pragma cplusplus reset

void fn_80200D74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80205688(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x114);
    if (temp_r3 != 0) {
        fn_80205688(temp_r3, arg0);
    }
}

void fn_80200DB4(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_80202280(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1184);
    if (temp_r3 != 0) {
        fn_80202280(temp_r3, arg0);
    }
}

void fn_80200DF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D78C8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xF8);
    if (temp_r3 != 0) {
        fn_801D78C8(temp_r3, arg0);
    }
}

void fn_80200E34(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D4150(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1FC);
    if (temp_r3 != 0) {
        fn_801D4150(temp_r3, arg0);
    }
}

void fn_80200E74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80213264(void *, s32);
    void *obj;

    obj = fn_8001787C(0xA4);
    if (obj != NULL) {
        fn_80213264(obj, arg0);
    }
}

void fn_80200EB4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D9CC8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xD4);
    if (temp_r3 != 0) {
        fn_801D9CC8(temp_r3, arg0);
    }
}

void fn_80200EF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DEE7C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x138);
    if (temp_r3 != 0) {
        fn_801DEE7C(temp_r3, arg0);
    }
}

void fn_80200F34(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DF408(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_801DF408(obj, arg0);
    }
}

void fn_80200F74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FCB0C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x2F4);
    if (temp_r3 != 0) {
        fn_801FCB0C(temp_r3, arg0);
    }
}

void fn_80200FB4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DBAC0(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1B8);
    if (temp_r3 != 0) {
        fn_801DBAC0(temp_r3, arg0);
    }
}

void fn_80200FF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FF814(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_801FF814(obj, arg0);
    }
}

void fn_80201034(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D2668(void *, s32);
    void *obj;

    obj = fn_8001787C(0xBC);
    if (obj != NULL) {
        fn_801D2668(obj, arg0);
    }
}

void fn_80201074(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D0128(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xEC);
    if (temp_r3 != 0) {
        fn_801D0128(temp_r3, arg0);
    }
}

void fn_802010B4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D1C10(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xAC);
    if (temp_r3 != 0) {
        fn_801D1C10(temp_r3, arg0);
    }
}

void fn_802010F4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_802127A8(void *, s32);
    void *obj;

    obj = fn_8001787C(0xE4);
    if (obj != NULL) {
        fn_802127A8(obj, arg0);
    }
}

void fn_80201134(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FF218(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_801FF218(obj, arg0);
    }
}

void fn_80201174(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80214310(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80214310(ptr, arg0);
    }
}

void fn_802011B4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8020088C(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8020088C(obj, arg0);
    }
}

void fn_802011F4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801E0474(void *, s32);
    void *obj;

    obj = fn_8001787C(0x104);
    if (obj != NULL) {
        fn_801E0474(obj, arg0);
    }
}

void fn_80201234(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801E4380(void *, s32);
    void *obj;

    obj = fn_8001787C(0x564);
    if (obj != NULL) {
        fn_801E4380(obj, arg0);
    }
}

extern void fn_800074F8();
void fn_80201F28(void *arg0);
void *fn_80201FF8(u8 *arg0, s32 arg1);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040A1F0[14] = {
    0, 0, &fn_80201FF8, &fn_803ABC60,
    &fn_803ABC64, &fn_80201F28, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x8040A1F0 size 0x38 */
void *lbl_8040A228[14] = {
    0, 0, &fn_80201D34, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x8040A228 size 0x38 */

M2C_UNK fn_80201274(void *arg0, s32 arg1){
void fn_800177E8();
void *fn_800A6B18();
s32 fn_8000A718();
s32 fn_8000A770();
void fn_800A3894();
void fn_800A311C();
M2C_UNK fn_800A6BDC();
void *fn_8000D760();
s32 fn_80096514();
void fn_8009663C();
void fn_8009690C();
void fn_800783EC();
void fn_801D400C();
void fn_800BDB58();
void fn_800BD3B0();
void fn_80201CF4(s32);

extern void *lbl_8056FE00;
s32 r;
u32 x,z,lo,hi,b8,b4;
void *p,*p2,*p3;
void *o;
fn_800177E8(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_8040A228;
p=fn_800A6B18(lbl_8040A228);
r=fn_8000A718(0);
fn_800A3894(p,fn_8000A770(0),r);
fn_800A311C(p,0x100,0x100,0x40,0x80,0x20,0x20);
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x13,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x10;v.type=0;
fn_800A6BDC(3,1,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,2,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,3,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,4,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,5,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,6,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,7,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0x1B,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,8,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x50;v.type=0;
fn_800A6BDC(3,9,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0xA,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0xB,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0xC,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0xD,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,0xE,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,0xF,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=3;v.type=0;
fn_800A6BDC(3,0x10,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0x11,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0x14,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
fn_800A6BDC(3,0x15,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x78;v.type=0;
fn_800A6BDC(3,0x16,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x90;v.type=0;
fn_800A6BDC(3,0x17,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
fn_800A6BDC(3,0x18,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
fn_800A6BDC(3,0x19,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
fn_800A6BDC(3,0x1A,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x1D,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x1E,&v);
if(&v.obj!=NULL){o=v.obj;if(o!=NULL){if(--M2C_FIELD(o,s32*,8)==0)fn_8037D0E8(o,0);}}
}
r=(s32)fn_8000D760(0x10);
if(r!=0)r=fn_80096514();
M2C_FIELD(arg0,void**,0x34)=(void*)r;
fn_8009663C(r,0x101,fn_80201CF4);
fn_8009690C(M2C_FIELD(arg0,void**,0x34));
fn_800783EC();
fn_801D400C();
fn_8000A770(1);
p=(void*)fn_8000A770(5);
x=M2C_FIELD(p,s32*,8);
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
p2=(u8*)p+(lo|hi);
z=M2C_FIELD(p2,s32*,8);
r=M2C_FIELD(p2,s32*,4);
p3=(void*)fn_8000A770(1);
x=M2C_FIELD(p3,s32*,8);
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
fn_800BDB58((u8*)p3+(lo|hi),lo,x);
b8=__rlwinm(z,24,16,23);
b8=__rlwimi(b8,z,8,24,31);
hi=__rlwinm(z,8,8,15);
hi=__rlwimi(hi,z,24,0,7);
b8=b8|hi;
b4=__rlwinm(r,24,16,23);
b4=__rlwimi(b4,r,8,24,31);
hi=__rlwinm(r,8,8,15);
hi=__rlwimi(hi,r,24,0,7);
b4=b4|hi;
fn_800BD3B0(p2,b4+(u32)((s32)b8+(s32)p2),b8);
lbl_8056FE00=(void*)fn_8000A770(6);
M2C_FIELD(arg0,s32*,0)=0x494E4941;
M2C_FIELD(arg0,u32*,4)|=0x20000000;
return (M2C_UNK)arg0;
}

void fn_80201CF4(s32 arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800708C8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8000D760(0x130);
    if (temp_r3 != 0) {
        fn_800708C8(temp_r3, arg0);
    }
}

#pragma cplusplus on
void *fn_80201D34(void *arg0, s32 arg1) {
    
    VObj *child;

    if (arg0 != 0) {
        child = M2C_FIELD(arg0, VObj **, 0x34);
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A228;
        if (child != 0) {
            delete child;
            M2C_FIELD(arg0, void **, 0x34) = 0;
        }
        fn_80096914();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_80201DD0(void *arg0,s32 arg1) {
void fn_800177E8(void*,s32); s32 fn_80095D08(void); void fn_800956C0(s32,void*,s32);
void *fn_800A6B60(void); void *fn_8000D760(s32); void *fn_800A4098(void*,void*);
 s32 fn_8000A770(s32); void fn_8008D4A8(void*,s32);
void fn_80372D98(s32); void *fn_8001787C(s32); void *fn_801FE5A8(void*,void*);

extern u8 lbl_8040AF38[],lbl_80409B28[];
extern s32 lbl_80570040;
void *manager; void *p; void *scene;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_8040A1F0;
M2C_FIELD(arg0,s32*,0x40)=0;
lbl_80570040=(s32)arg0;
M2C_FIELD(arg0,s32*,0)=0x54455341;
fn_800956C0(fn_80095D08(),(void *)lbl_803C90D8,20);
manager=fn_800A6B60();
if(manager) {
p=fn_8000D760(4); if(p) M2C_FIELD(p,void**,0)=lbl_8040AF38;
M2C_FIELD(arg0,void**,0x34)=fn_800A4098(manager,p);
p=fn_8000D760(4); if(p) M2C_FIELD(p,void**,0)=lbl_80409B28;
M2C_FIELD(arg0,void**,0x38)=fn_800A4098(manager,p);
} else { M2C_FIELD(arg0,s32*,0x34)=0; M2C_FIELD(arg0,s32*,0x38)=0; }
p=M2C_FIELD(fn_80095D1C(0x105),void**,0x3D4);
M2C_FIELD(p,s32*,0xE4)=2;
scene=(void*)fn_80095D1C(0x115);
fn_8008D4A8(scene,fn_8000A770(7));
fn_80372D98(1);
p=fn_8001787C(0x94); if(p) p=fn_801FE5A8(p,arg0);
M2C_FIELD(arg0,void**,0x3C)=p;
M2C_FIELD(arg0,u32*,4)|=0x80000000;
return (M2C_UNK)arg0;
}
void fn_80201F28(void *arg0) {
    M2C_UNK fn_80094348(s32, s32);
    s32 fn_80095D1C(s32);
    u32 i;

    switch (M2C_FIELD(arg0, s32 *, 0x40)) {
    case 0:
        for (i = 0; i < 2; i++) {
            fn_80094348(fn_80095D1C(lbl_80574830[i]), 1);
        }
        M2C_FIELD(arg0, s32 *, 0x40) += 1;
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            if (M2C_FIELD(fn_80095D1C(lbl_80574830[i]), s32 *, 4) & 0x80000000) {
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x40) += 1;
        break;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_80202154(void *);
extern "C" M2C_UNK fn_800A40AC(void *, void *);
extern "C" void *fn_800A6B60(void);

extern "C" s32 lbl_80570040;
extern "C" void *fn_80201FF8(u8 *arg0, s32 arg1) {
    s32 off;
    s32 i;
    void *mgr;
    ObjBase10 *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A1F0;
        fn_80202154(arg0);
        mgr = fn_800A6B60();
        if (mgr != NULL) {
            i = 0;
            off = 0;
            do {
                if (*(void **)(arg0 + (u32)off + 0x34) != NULL) {
                    fn_800A40AC(mgr, *(void **)(arg0 + (u32)off + 0x34));
                    *(s32 *)(arg0 + off + 0x34) = 0;
                }
                i++;
                off += 4;
            } while (i < 2);
        }
        p = M2C_FIELD(arg0, ObjBase10 **, 0x3C);
        if (p != NULL) {
            p->v34();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        lbl_80570040 = 0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_802020D4(void *arg0) {
    void fn_8006AADC(void);
    void fn_80095BD4(s32, const char *, s32);
    void *child;
    s32 fn_80095D08(void);

    if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x8000)) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        if (fn_80095D08() != 0) {
            fn_80095BD4(fn_80095D08(), (const char *)lbl_803C91C8, 0x13);
        }
        fn_8006AADC();
        child = M2C_FIELD(arg0, void **, 0x3C);
        if (child != NULL) {
            M2C_FIELD(child, u32 *, 0x18) |= 0x0EF08000;
        }
    }
}

#pragma push
#pragma opt_propagation off
void fn_80202154(void *arg0) {
void fn_8006AAF0(void);
void fn_80095C58(s32, const char *, s32);
s32 fn_80095D08(void);
void *child;
if (M2C_FIELD(arg0, volatile u32 *, 4) & 0x8000) {
M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
if (fn_80095D08() != 0) fn_80095C58(fn_80095D08(), (const char *)lbl_803C91C8, 0x13);
fn_8006AAF0();
child=M2C_FIELD(arg0, void **, 0x3C);
if(child != NULL) M2C_FIELD(child,u32*,0x18)&=0xF10F7FFF;
}
}
#pragma pop
void fn_802021D8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80201274(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x38);
    if (temp_r3 != 0) {
        fn_80201274(temp_r3, arg0);
    }
}

void fn_80202218(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80201DD0(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x44);
    if (temp_r3 != 0) {
        fn_80201DD0(temp_r3, arg0);
    }
}

#pragma dont_inline on
void fn_80202258(void) {
    void fn_802020D4(void *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_802020D4((void *) lbl_80570040);
    }
}

void fn_8020226C(void) {
    void fn_80202154(void *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_80202154((void *) lbl_80570040);
    }
}

void * fn_80202280(void *arg0, s32 arg1);

#pragma dont_inline off

void * fn_80202344(void *arg0, s32 arg1);

void fn_802023F0(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8020244C(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_802025B8(void *arg0, u32 arg1, u16 arg2);

void fn_80202628(void *arg0, u32 arg1);

#pragma function_align 4
void fn_802026A8(void *arg0, void *arg1);
#pragma function_align reset

void fn_80202730(void *arg0);

void fn_80202744(void *arg0, s32 arg1);

void fn_80202790(void *arg0);

s32 fn_802027D4(void *arg0, s32 arg1);

void fn_80202838(void *arg0);

void fn_80202930(u8 *arg0);

void fn_802029A8(s32 arg0);

void fn_802029FC(s32 arg0, s32 arg1);

#pragma global_optimizer off
void fn_802030EC(void *arg0, void *arg1);
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80203208(void *arg0,void *arg1);

void fn_80203324(s32 arg0);

#pragma global_optimizer reset
f32 fn_80203544(void *arg0, void *arg1, void *arg2);
f32 fn_80203464(void *arg0, s32 arg1, s32 arg2);

f32 fn_80203544(void *arg0, void *arg1, void *arg2);

#pragma push
#pragma opt_common_subs off
void fn_80203600(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" { static inline void CallObjV34(void *p) { ((ObjBase10 *) p)->v34(); } }
#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
void fn_80203768(void *arg0);
#pragma pop

#pragma use_lmw_stmw on
void fn_8020396C(void *arg0, void *arg1, s8 *arg2);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_80203AE8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset

void fn_80203EC4(void *arg0);

void fn_80203F10(void *arg0);

s32 fn_80092B6C(u64);
s32 fn_80092B34(u64);
static inline f32 Menu_FrameDelta(void) {
    extern u32 lbl_8043B210[];
    return (f32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44);
}
static inline s32 Menu_Trigger(void *self, u64 mask) {
    if (M2C_FIELD(self, u32 *, 4) & 0x400) return 0;
    return fn_80092B6C(mask);
}
static inline s32 Menu_Repeat(void *self, u64 mask) {
    if (M2C_FIELD(self, u32 *, 4) & 0x400) return 0;
    return fn_80092B34(mask);
}

#pragma push
#pragma opt_common_subs off
void fn_80204020(void *arg0);
#pragma pop

void fn_802054BC(s32 arg0);

void fn_8020552C(s16 arg0, s32 arg1, s32 arg2);


#pragma push
#pragma cplusplus off
s32 lbl_80570040 = 0;
#pragma pop
