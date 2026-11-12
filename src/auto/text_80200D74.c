/* Functions from 0x80200D74 to 0x802055AC, found by decomp-toolkit. */
#include "common.h"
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

extern const char lbl_803C91C8[];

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
extern u8 lbl_8040A228[];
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
    extern u8 lbl_8040A228[];
    VObj *child;

    if (arg0 != 0) {
        child = M2C_FIELD(arg0, VObj **, 0x34);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_8040A228;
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
extern M2C_UNK lbl_8040A1F0[14];
extern u8 lbl_803C90D8[],lbl_8040AF38[],lbl_80409B28[];
extern s32 lbl_80570040;
void *manager; void *p; void *scene;
fn_800177E8(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=lbl_8040A1F0;
M2C_FIELD(arg0,s32*,0x40)=0;
lbl_80570040=(s32)arg0;
M2C_FIELD(arg0,s32*,0)=0x54455341;
fn_800956C0(fn_80095D08(),lbl_803C90D8,20);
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
    extern const u16 lbl_80574830[4];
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
extern "C" M2C_UNK lbl_8040A1F0[14];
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
            fn_80095BD4(fn_80095D08(), lbl_803C91C8, 0x13);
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
if (fn_80095D08() != 0) fn_80095C58(fn_80095D08(), lbl_803C91C8, 0x13);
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

void *fn_80202280(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_800E3FA8(void *);
    void *fn_800B9988(void *, s32);
    void fn_802023F0(void *);
    void fn_80202930(u8 *);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040A478[];
    extern M2C_UNK lbl_8040A394[];

    fn_80093C3C(arg0, arg1, 0x1003);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A478;
    fn_800BBE38((u8 *) arg0 + 0x25C);
    fn_80215630((u8 *) arg0 + 0x370, fn_800E3FA8, fn_800B9988, 0xA0, 0xB);
    fn_80215630((u8 *) arg0 + 0xA50, fn_800E3FA8, fn_800B9988, 0xA0, 0xB);
    fn_802023F0(arg0);
    fn_80202930(arg0);
    M2C_FIELD(arg0, s32 *, 0x1170) = 0;
    M2C_FIELD(arg0, s32 *, 0x117C) = fn_80095D1C(0x114);
    fn_8009518C(arg0, lbl_8040A394);
    return arg0;
}

#pragma dont_inline off

void *fn_80202344(void *arg0, s32 arg1) {
    M2C_UNK fn_8020244C(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_800BBE84(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *fn_800B9988(void *, s32);
    extern M2C_UNK lbl_8040A478[28];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A478;
        fn_8020244C(arg0);
        fn_80215728((u8 *) arg0 + 0xA50, fn_800B9988, 0xA0, 0xB);
        fn_80215728((u8 *) arg0 + 0x370, fn_800B9988, 0xA0, 0xB);
        fn_800BBE84((u8 *) arg0 + 0x25C, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802023F0(void *arg0) {
    typedef struct { u8 pad[0xA0]; } Elem;
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1180) = 0;
    M2C_FIELD(arg0, s32 *, 0x1140) = 0;
    M2C_FIELD(arg0, s32 *, 0x114C) = -1;
    for (i = 0; i < 0xB; i++) {
        M2C_FIELD((u8 *) arg0 + i * 0x28, Elem **, 0xA8) = (Elem *) ((u8 *) arg0 + 0x370) + i;
        M2C_FIELD((u8 *) arg0 + i * 0x28, Elem **, 0xAC) = (Elem *) ((u8 *) arg0 + 0xA50) + i;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB0) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB4) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB8) = 0;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8020244C(void *arg0) {
    M2C_UNK fn_80010E90(void *, s32);
    void fn_80202790(void *);
    ObjBase10 *p;
    u8 *slot;
    u8 *cur;
    s32 i;
    s32 j;

    p = M2C_FIELD(arg0, ObjBase10 **, 0x94);
    if (p) {
        p->v34();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    p = M2C_FIELD(arg0, ObjBase10 **, 0x98);
    if (p) {
        p->v34();
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    p = M2C_FIELD(arg0, ObjBase10 **, 0xA0);
    if (p) {
        p->v34();
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    p = M2C_FIELD(arg0, ObjBase10 **, 0x1140);
    if (p) {
        p->v34();
        M2C_FIELD(arg0, void **, 0x1140) = NULL;
    }
    p = M2C_FIELD(arg0, ObjBase10 **, 0x1180);
    if (p) {
        p->v34();
        M2C_FIELD(arg0, void **, 0x1180) = NULL;
    }
    if (M2C_FIELD(arg0, void **, 0x9C)) {
        fn_80010E90(M2C_FIELD(arg0, void **, 0x9C), 0);
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    slot = (u8 *) arg0;
    for (i = 0; i < 0xB; i++) {
        cur = slot;
        for (j = 0; j < 3; j++) {
            p = M2C_FIELD(cur, ObjBase10 **, 0xB0);
            if (p) {
                if (p) {
                    p->v08(1);
                }
                M2C_FIELD(cur, void **, 0xB0) = NULL;
            }
            cur += 4;
        }
        slot += 0x28;
    }
    fn_80202790(arg0);
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_802025B8(void *arg0, u32 arg1, u16 arg2) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C9200[];
    SlotOwner *o = arg0;
    s32 count = o->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            break;
        }
    }
    if (i == count) {
        if (count >= 6) {
            fn_800179FC(arg0, lbl_803C9200);
            return;
        }
        o->count++;
    }
    o->slots[i].id = arg1;
    o->slots[i].val = arg2;
}

void fn_80202628(void *arg0, u32 arg1) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    SlotOwner *o = arg0;
    s32 count = o->count;
    s32 i;
    s32 last;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            last = count - 1;
            if (i < last) {
                o->slots[i].id = o->slots[last].id;
                last = o->count - 1;
                o->slots[i].val = o->slots[last].val;
            }
            o->count--;
            return;
        }
    }
}

#pragma function_align 4
void fn_802026A8(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80070F78(s32, void *);
    s16 buf[8];
    s32 i;

    fn_8037EDD0(buf, arg1, 0x10);
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1170); i++) {
        if (buf[0] == M2C_FIELD((u8 *)arg0 + i * 4, u16 *, 0x1158)) {
            buf[0] = M2C_FIELD((u8 *)arg0 + i * 4, s16 *, 0x115A);
            break;
        }
    }
    fn_80070F78(M2C_FIELD(arg0, s32 *, 0x117C), buf);
}
#pragma function_align reset

void fn_80202730(void *arg0) {
    void fn_800712C0(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x117C);
    if (temp == 0) {
        return;
    }
    fn_800712C0(temp);
}

void fn_80202744(void *arg0, s32 arg1) {
    s32 fn_80011C84(s32, s32, s32);
    void fn_80202790(void *);

    fn_80202790(arg0);
    M2C_FIELD(arg0, s32 *, 0x114C) = fn_80011C84(arg1, 0, 0);
}

void fn_80202790(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x114C);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x114C) = -1;
    }
}

s32 fn_802027D4(void *arg0, s32 arg1) {
    void *fn_80071224(s32, s32);

    if (fn_80071224(M2C_FIELD(arg0, s32 *, 0x117C), arg1) == NULL) {
        return 0;
    }
    return M2C_FIELD(fn_80071224(M2C_FIELD(arg0, s32 *, 0x117C), arg1), s16 *, 2) == 0;
}

void fn_80202838(void *arg0) {
    s32 fn_80096C94(s32);
    void fn_80096D40(s32, s32, s32 *);
    void fn_800B6BC4(void *, s32);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp1C = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 4), 3, &sp1C);
    sp18 = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x18), 3, &sp18);
    sp14 = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x1C), 3, &sp14);
    sp10 = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x20), 3, &sp10);
    spC = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x24), 3, &spC);
    sp8 = 3;
    fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x28), 3, &sp8);
    fn_800B6BC4((s8 *)arg0 + 0x25C, fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x14)));
}

void fn_80202930(u8 *arg0) {
    typedef struct Item { u8 pad[0xA0]; } Item;
    M2C_UNK fn_800BC1CC(void *, void *);
    s32 i;

    for (i = 0; i < 0xB; i++) {
        fn_800BC1CC(arg0 + 0x25C, (Item *) (arg0 + 0x370) + i);
        fn_800BC1CC(arg0 + 0x25C, (Item *) (arg0 + 0xA50) + i);
    }
}

void fn_802029A8(s32 arg0) {
    void fn_802029FC(s32, s32);
    void fn_80203324(s32);
    s32 var_r31;

    var_r31 = 0;
    do {
        fn_802029FC(arg0, var_r31);
        var_r31 += 1;
    } while (var_r31 < 0xB);
    fn_80203324(arg0);
}

void fn_802029FC(s32 arg0, s32 arg1) {
    void fn_800B9C4C(void *);
    s32 fn_800711FC(s32);
    void *fn_80071224(s32, s32);
    s8 *fn_800711BC(s32, s32);
    void fn_800BC29C(void *, s32, s32);
    void fn_800BC65C(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, void *);
    s32 fn_80096C94(s32);
    void fn_800B6BC4(void *, s32);
    void fn_800B8A9C(void *, s32);
    void fn_80099060(void *);
    void fn_8009906C(void *, s32);
    s8 *fn_80099074(void *, s32);
    void fn_8009008C(void *, void *, s32);
    void fn_803AC57C(void *, void *, void *);
    void fn_800BB240(void *, s8 *);
    f32 fn_800B9EA0(void *);
    extern f32 lbl_8057485C;
    extern const char lbl_803C9200[];
    extern s8 *lbl_8056FC10;
    void *str;
    u8 sp20[4];
    void *t1C;
    void *t18;
    void *t14;
    void *t10;
    void *tC;
    void *t8;
    u8 *slot;
    void **pp;
    s32 i;
    s32 idx;
    s8 *s;
    void *p;
    void *q;
    void *o;

    slot = (u8 *)arg0 + 0xA4 + arg1 * 0x28;
    fn_800B9C4C(M2C_FIELD(slot, void **, 4));
    fn_800B9C4C(M2C_FIELD(slot, void **, 8));
    M2C_FIELD(slot, f32 *, 0x20) = lbl_8057485C;
    pp = (void **)slot;
    for (i = 0; i < 3; i++, pp++) {
        o = pp[3];
        if (o != NULL) {
            if (o != NULL) {
                CallObjV08(o, 1);
            }
            pp[3] = NULL;
        }
    }
    idx = arg1 + M2C_FIELD(arg0, s32 *, 0x1138) - 5;
    if (idx < 0 || idx >= fn_800711FC(M2C_FIELD(arg0, s32 *, 0x117C))) {
        M2C_FIELD(slot, void **, 0) = NULL;
        M2C_FIELD(slot, f32 *, 0x18) = lbl_8057485C;
        return;
    }
    M2C_FIELD(slot, void **, 0) = fn_80071224(M2C_FIELD(arg0, s32 *, 0x117C), idx);
    switch (M2C_FIELD(M2C_FIELD(slot, void **, 0), s16 *, 2)) {
    case 0:
        fn_800BC29C(M2C_FIELD(slot, void **, 4), M2C_FIELD(arg0, s32 *, 0x9C), 0x29);
        fn_800BC65C(M2C_FIELD(slot, void **, 4), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(M2C_FIELD(slot, void **, 0), s16 *, 0));
        fn_800BC29C(M2C_FIELD(slot, void **, 8), M2C_FIELD(arg0, s32 *, 0x9C), 0x28);
        if (M2C_FIELD(M2C_FIELD(slot, void **, 0), s32 *, 4) > 0) {
            p = fn_8000D760(0x134);
            if (p != NULL) {
                p = fn_800B8988(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1140), void **, 0x38));
            }
            M2C_FIELD(slot, void **, 0x10) = p;
            fn_800B6BC4(M2C_FIELD(slot, void **, 0x10), fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0xC)));
            fn_800B8A9C(M2C_FIELD(slot, void **, 0x10), 0xB);
        }
        break;
    case 1:
        fn_800BC29C(M2C_FIELD(slot, void **, 8), M2C_FIELD(arg0, s32 *, 0x9C), 0x2B);
        p = fn_8000D760(0x134);
        if (p != NULL) {
            p = fn_800B8988(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1140), void **, 0x38));
        }
        M2C_FIELD(slot, void **, 0x14) = p;
        fn_800B6BC4(M2C_FIELD(slot, void **, 0x14), fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x10)));
        fn_800B8A9C(M2C_FIELD(slot, void **, 0x14), 6);
        break;
    }
    fn_800B9C4C(M2C_FIELD(slot, void **, 8));
    str = NULL;
    if (M2C_FIELD(M2C_FIELD(slot, void **, 0), s32 *, 8) == 0) {
        s = fn_800711BC(M2C_FIELD(arg0, s32 *, 0x117C), M2C_FIELD(M2C_FIELD(slot, void **, 0), s32 *, 0xC));
        if (s != NULL) {
            RcStr_Assign(&str, s);
        } else {
            s = (s8 *)lbl_803C9200 + 0x14;
            RcStr_Assign(&str, s);
        }
    } else {
        fn_80099060(sp20);
        fn_8009906C(sp20, M2C_FIELD(M2C_FIELD(slot, void **, 0), s32 *, 8));
        RcStr_InitFlag(&t1C, fn_80099074(sp20, M2C_FIELD(M2C_FIELD(slot, void **, 0), s32 *, 0xC)));
        fn_8009008C(&t18, &t1C, 0);
        RcStr_Assign(&str, t18 != NULL ? (s8 *)t18 + 0xC : lbl_8056FC10);
        RcStr_Release(&t18);
        RcStr_Release(&t1C);
    }
    if (M2C_FIELD(M2C_FIELD(slot, void **, 0), s16 *, 2) == 1) {
        RcStr_InitFlag(&t14, (s8 *)lbl_803C9200 + 0x2D);
        fn_803AC57C(&t10, &t14, &str);
        RcStr_InitFlag(&tC, (s8 *)lbl_803C9200 + 0x32);
        fn_803AC57C(&t8, &t10, &tC);
        RcStr_Release(&str);
        q = t8;
        if (q != NULL) {
            M2C_FIELD(q, s32 *, 8)++;
        }
        str = q;
        RcStr_Release(&t8);
        RcStr_Release(&tC);
        RcStr_Release(&t10);
        RcStr_Release(&t14);
    }
    fn_800BB240(M2C_FIELD(slot, void **, 8), str != NULL ? (s8 *)str + 0xC : lbl_8056FC10);
    M2C_FIELD(slot, f32 *, 0x18) = fn_800B9EA0(M2C_FIELD(slot, void **, 8));
    M2C_FIELD(slot, s32 *, 0x24) = 0;
    RcStr_Release(&str);
}

#pragma global_optimizer off
void fn_802030EC(void *arg0, void *arg1) {
void *fn_8000D760(s32);
s32 fn_80096C94(s32);
void fn_800B6BC4(void *,s32);
void *fn_800B8988(void *,void *);
void fn_800B8A9C(void *,s32);
void fn_800B8B6C(void *,f32);
extern f32 lbl_8057485C,lbl_80574860,lbl_80574864;
void *p=M2C_FIELD(arg1,void **,0);
void *q;
if(p!=0) {
switch(M2C_FIELD(p,s16 *,2)) {
 default: break;
 case 0:
if(M2C_FIELD(arg1,void **,12)==0) {
q=fn_8000D760(0x134);
if(q) q=fn_800B8988(q,M2C_FIELD(M2C_FIELD(arg0,void **,0x1140),void **,0x38));
M2C_FIELD(arg1,void **,12)=q;
fn_800B6BC4(M2C_FIELD(arg1,void **,12),fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x98),void **,0x38),s32 *,8)));
fn_800B8A9C(M2C_FIELD(arg1,void **,12),2);
fn_800B8B6C(M2C_FIELD(arg1,void **,12),lbl_8057485C);
}
M2C_FIELD(M2C_FIELD(arg1,void **,12),f32 *,0x11C)=lbl_80574860;
q=M2C_FIELD(arg1,void **,12);
M2C_FIELD(q,u16 *,0x128)|=0x8000;
if(M2C_FIELD(arg1,void **,16)) {
fn_800B8A9C(M2C_FIELD(arg1,void **,16),10);
fn_800B8B6C(M2C_FIELD(arg1,void **,16),lbl_8057485C);
q=M2C_FIELD(arg1,void **,16);
M2C_FIELD(q,u16 *,0x128)|=0x8000;
q=M2C_FIELD(arg1,void **,16);
M2C_FIELD(q,u16 *,0x128)|=0x4000;
}
M2C_FIELD(arg1,f32 *,0x20)=lbl_80574864;
M2C_FIELD(arg1,s32 *,0x24)=1;
 break;
 }
}
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80203208(void *arg0,void *arg1) {
void *fn_8000D760(s32);
s32 fn_80096C94(s32);
void fn_800B6BC4(void *,s32);
void *fn_800B8988(void *,void *);
void fn_800B8A9C(void *,s32);
void fn_800B8B6C(void *,f32);
extern f32 lbl_80574864,lbl_80574868,lbl_8057485C;
void *p,*obj;
p=M2C_FIELD(arg1,void **,0);
if(p){
switch(M2C_FIELD(p,s16 *,2)) {case 0: break; default: return;}
if(!M2C_FIELD(arg1,void **,12)){
obj=fn_8000D760(0x134);
if(obj)obj=fn_800B8988(obj,M2C_FIELD(M2C_FIELD(arg0,void **,0x1140),void **,0x38));
M2C_FIELD(arg1,void **,12)=obj;
fn_800B6BC4(M2C_FIELD(arg1,void **,12),fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x98),void **,0x38),s32 *,8)));
fn_800B8A9C(M2C_FIELD(arg1,void **,12),2);
fn_800B8B6C(M2C_FIELD(arg1,void **,12),lbl_80574864);
}
M2C_FIELD(M2C_FIELD(arg1,void **,12),f32 *,0x11C)=lbl_80574868;
obj=M2C_FIELD(arg1,void **,12);
M2C_FIELD(obj,u16 *,0x128)|=0x8000;
if(M2C_FIELD(arg1,void **,16)){
fn_800B8A9C(M2C_FIELD(arg1,void **,16),11);
fn_800B8B6C(M2C_FIELD(arg1,void **,16),lbl_8057485C);
obj=M2C_FIELD(arg1,void **,16);
M2C_FIELD(obj,u16 *,0x128)|=0x8000;
obj=M2C_FIELD(arg1,void **,16);
M2C_FIELD(obj,u16 *,0x128)|=0x4000;
}
M2C_FIELD(arg1,f32 *,0x20)=lbl_80574864;
M2C_FIELD(arg1,s32 *,0x24)=0;
}
}

void fn_80203324(s32 arg0) {
    f32 fn_80203464(void *,s32,s32);
    u8 *row;
    s32 i;
    u8 *base=(u8 *)arg0;
    void *p;
    f32 delta;
    M2C_FIELD(base,f32 *,0x188)=lbl_8057486C;
    row=base+0xA0;
    for(i=4;i>=0;i--) {
        delta=fn_80203464(base,i,i+1);
        M2C_FIELD(row,f32 *,0xC0)=M2C_FIELD(row,f32 *,0xE8)-delta;
        row-=0x28;
    }
    row=base+0xF0;
    for(i=6;i<11;i++) {
        delta=fn_80203464(base,i-1,i);
        M2C_FIELD(row,f32 *,0xC0)=M2C_FIELD(row,f32 *,0x98)+delta;
        row+=0x28;
    }
    for(i=0;i<11;i++,base+=0x28) {
        M2C_FIELD(M2C_FIELD(base,void **,0xA8),f32 *,0x28)=M2C_FIELD(base,f32 *,0xC0);
        M2C_FIELD(M2C_FIELD(base,void **,0xAC),f32 *,0x28)=M2C_FIELD(base,f32 *,0xC0);
        p=M2C_FIELD(base,void **,0xB0);
        if(p) {
            M2C_FIELD(p,f32 *,0xA0)=M2C_FIELD(base,f32 *,0xC0)-lbl_8057486C;
            M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
        }
        p=M2C_FIELD(base,void **,0xB8);
        if(p) {
            M2C_FIELD(p,f32 *,0xA0)=lbl_80574870+M2C_FIELD(base,f32 *,0xC0);
            M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
        }
        p=M2C_FIELD(base,void **,0xB4);
        if(p) {
            M2C_FIELD(p,f32 *,0xA0)=lbl_80574870+M2C_FIELD(base,f32 *,0xC0);
            M2C_FIELD(p,u32 *,0xF0)|=0x80000000;
        }
    }
}

#pragma global_optimizer reset
f32 fn_80203544(void *arg0, void *arg1, void *arg2);
f32 fn_80203464(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    f32 sum = 0.0f;

    if (arg1 < arg2) {
        for (i = arg1; i < arg2; i++) {
            sum += M2C_FIELD((u8 *)arg0 + i * 0x28, f32 *, 0xBC) + fn_80203544(arg0, M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xA4), M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xCC));
        }
    } else {
        for (i = arg1; i > arg2; i--) {
            sum -= M2C_FIELD((u8 *)arg0 + i * 0x28, f32 *, 0x94) + fn_80203544(arg0, M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0x7C), M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xA4));
        }
    }
    return sum;
}

f32 fn_80203544(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C9200[];
    extern f32 lbl_8057485C;
    extern f32 lbl_80574874;
    extern f32 lbl_80574878;
    extern f32 lbl_8057487C;

    if (arg1 == NULL || arg2 == NULL) {
        return lbl_8057485C;
    }
    if (M2C_FIELD(arg1, s16 *, 2) == 0 && M2C_FIELD(arg2, s16 *, 2) == 0) {
        if (M2C_FIELD(arg1, s16 *, 0) == M2C_FIELD(arg2, s16 *, 0)) {
            return lbl_80574874;
        }
        return lbl_80574878;
    }
    if (M2C_FIELD(arg1, s16 *, 2) == 0 && M2C_FIELD(arg2, s16 *, 2) == 1) {
        return lbl_8057487C;
    }
    if (M2C_FIELD(arg1, s16 *, 2) == 1 && M2C_FIELD(arg2, s16 *, 2) == 0) {
        return lbl_80574878;
    }
    fn_800179FC(arg0, lbl_803C9200 + 0x37);
    return lbl_8057485C;
}

#pragma push
#pragma opt_common_subs off
void fn_80203600(void *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    void fn_80203324(s32);
    typedef struct { u8 d[0x28]; } Rec;
    u8 sp8[0x1B8];
    s32 hi, lo;
    s32 pos;
    s32 i;
    s32 size;
    s32 m;

    pos = M2C_FIELD(arg0, s32 *, 0x1138) + arg1;
    hi = M2C_FIELD(arg0, s32 *, 0x1154);
    lo = M2C_FIELD(arg0, s32 *, 0x1150);
    if (pos > hi) pos = hi;
    if (pos < lo) pos = lo;
    M2C_FIELD(arg0, s32 *, 0x1138) = pos;
    if (arg1 < 0) {
        arg1 = -arg1;
        m = 11 - arg1;
        size = arg1 * sizeof(Rec);
        fn_8037EDD0(sp8, &((Rec *)((u8 *)arg0 + 0xA4))[m], size);
        fn_8037EDD0(&((Rec *)((u8 *)arg0 + 0xA4))[arg1], (u8 *)arg0 + 0xA4, m * sizeof(Rec));
        fn_8037EDD0((u8 *)arg0 + 0xA4, sp8, size);
        for (i = 0; i < arg1; i++) {
            fn_802029FC((s32) arg0, i);
        }
        fn_80203324((s32) arg0);
    } else if (arg1 > 0) {
        size = arg1 * sizeof(Rec);
        fn_8037EDD0(sp8, (u8 *)arg0 + 0xA4, size);
        m = 11 - arg1;
        fn_8037EDD0((u8 *)arg0 + 0xA4, &((Rec *)((u8 *)arg0 + 0xA4))[arg1], m * sizeof(Rec));
        fn_8037EDD0(&((Rec *)((u8 *)arg0 + 0xA4))[m], sp8, size);
        for (i = 0; i < arg1; i++) {
            fn_802029FC((s32) arg0, m);
            m++;
        }
        fn_80203324((s32) arg0);
    }
}
#pragma pop

#pragma cplusplus on
extern "C" { static inline void CallObjV34(void *p) { ((ObjBase10 *) p)->v34(); } }
#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
void fn_80203768(void *arg0) {
    void *fn_8001787C(s32);
    s32 fn_80092B6C(u64);
    s32 fn_80096C94(s32);
    void fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
    void *fn_800CC838(void *, void *, s32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern u32 lbl_8043B210[];
    register void *elem;
    void *p;
        f32 v;
    f32 step;
    f32 f;
    f32 t;
    f32 rate;
    s32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        elem = arg0;

        for (i = 0; i < 0xB; i++, elem = (u8 *)elem + 0x28) {
            v = M2C_FIELD(elem, f32 *, 0xC4);
            if (v > 0.0f) {
                f=(f32)M2C_FIELD(lbl_8043B210,u32*,0);
                rate=2.0f;
                step=rate*(f*M2C_FIELD(lbl_8043B210,f32*,0x44));
                M2C_FIELD(elem, f32 *, 0xC4) = M2C_FIELD(elem, f32 *, 0xC4) - step;
                if (M2C_FIELD(elem, f32 *, 0xC4) < 0.0f) {
                    M2C_FIELD(elem, f32 *, 0xC4) = 0.0f;
                }
                f = M2C_FIELD(elem, f32 *, 0xC4) / 15.0f;
                if (M2C_FIELD(elem, s32 *, 0xC8) != 0) {
                    f = 1.0f - f;
                }
                fn_800B9CC8(M2C_FIELD(elem, void **, 0xA8), 0, 0, 0x3C, 1,
                            fn_803A0C8C(M2C_FIELD(arg0, s32 *, 0x1144), M2C_FIELD(arg0, s32 *, 0x1148), f), 0);
            }
        }
        t = M2C_FIELD(arg0, f32 *, 0x113C);
        p = (void *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0));
        M2C_FIELD(p, f32 *, 0xA0) = t;
        M2C_FIELD(p, u32 *, 0xF0) |= 0x80000000;
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x200) && M2C_FIELD(arg0, s32 *, 0x1180) == 0 && fn_80092B6C(0xC0ULL) != 0) {
            p = fn_8001787C(0x8C);
            if ((s32)p != 0) {
                p = fn_800CC838(p, arg0, 6);
            }
            M2C_FIELD(arg0, void **, 0x1180) = p;
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
        }
        p = M2C_FIELD(arg0, void **, 0x1180);
        if ((s32)p != 0 && (M2C_FIELD(p, u32 *, 4) & 0x80000000) == 0) {
            if ((s32)p != 0) {
                CallObjV34(p);
                M2C_FIELD(arg0, s32 *, 0x1180) = 0;
            }
            M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
        }
    }
}
#pragma pop

#pragma use_lmw_stmw on
void fn_8020396C(void *arg0, void *arg1, s8 *arg2) {
    typedef struct Event0396C { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event0396C;
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    Event0396C *fn_803AF448(void *);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    u16 v;
    Event0396C *q;
    void *str;
    s32 len;
    u8 *cursor;
    s32 i;
    Event0396C *p;

    if (((SlotOwner *) arg0)->count > 0) {
        p = fn_803AF448(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        str = p->str;
        if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) {
            fn_8037D0E8(str, 0);
        }
        if (arg2 != NULL && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == NULL || len <= 0) {
                str = NULL;
            } else {
                str = fn_803ACD98(&p->str, arg2, len, 0);
            }
            p->str = str;
        } else {
            p->str = NULL;
        }
        for (cursor=arg0,i = 0; i < ((SlotOwner *) arg0)->count; cursor+=4,i++) {
            v = M2C_FIELD(cursor,u16 *,0x1158);
            q = fn_803AF448(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) {
                fn_8037D0E8(str, 0);
            }
            q->str = NULL;
            v = M2C_FIELD(cursor,u16 *,0x115A);
            q = fn_803AF448(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) {
                fn_8037D0E8(str, 0);
            }
            q->str = NULL;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_80203AE8(void *arg0){
void *fn_8001787C(s32);void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);void *fn_800985C4(void*,void*,s32,s32,const char*);
s32 fn_800A8C9C(s32,u32,s32);void fn_8009625C(void*,s32,void*,s32);void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);s32 fn_800AC080(void*);void *fn_800AC05C(void*);
void *fn_80010E2C(s32,s32);M2C_UNK fn_8037EDD0(void*,void*,s32);
void fn_800B071C(void*,void*);u32 fn_800B0A58(void*,s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C9200[];extern u8 lbl_8040A260[];
u32 parser[3];s32 fail,done;void *p; s32 spr,size,tex,data;u32 flags,v;
switch(M2C_FIELD(arg0,s32*,0x58)){
case -1:
reset:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_8020244C(arg0);fn_802023F0(arg0);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
fail=-1;fn_8009429C(arg0,&fail);break;
case 0:
fn_8020244C(arg0);fn_802023F0(arg0);
if(!M2C_FIELD(arg0,s32*,0x117c))goto reset;
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C9200+0x50,lbl_803C9200+0x60,1,0,0);
M2C_FIELD(arg0,void**,0x94)=p;M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0x94),u32*,4);
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,lbl_803C9200+0x6f);goto reset;}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
p=fn_8001787C(0x164);if(p)p=fn_80097004(p,arg0,11);
M2C_FIELD(arg0,void**,0x98)=p;
p=M2C_FIELD(arg0,void**,0x94);spr=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48535052,M2C_FIELD(p,s32*,0x4c));
p=M2C_FIELD(arg0,void**,0x94);tex=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x48544558,M2C_FIELD(p,s32*,0x4c));
if(!spr||!tex){fn_800179FC(arg0,lbl_803C9200+0x7e);goto reset;}
p=fn_8001787C(0x3c);if(p)p=fn_800985C4(p,arg0,spr,tex,lbl_803C9200+0x8a);
M2C_FIELD(arg0,void**,0x1140)=p;
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x40),0,p,0);
M2C_FIELD(arg0,s32*,0x58)++;
case 3:
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x40),u32*,4)&0x80000000)break;
p=M2C_FIELD(arg0,void**,0x94);data=fn_800A8C9C(M2C_FIELD(p,s32*,0x48),0x47545041,M2C_FIELD(p,s32*,0x4c));
if(!data){fn_800179FC(arg0,lbl_803C9200+0x7e);goto reset;}
p=fn_8001787C(0x58);if(p)p=fn_800ABAC8(p,arg0,data,0,0);
M2C_FIELD(arg0,void**,0xa0)=p;M2C_FIELD(arg0,s32*,0x58)++;
case 4:
p=M2C_FIELD(arg0,void**,0xa0);if(M2C_FIELD(p,u32*,4)&0x80000000)break;
M2C_FIELD(arg0,void**,0x9c)=fn_80010E2C(fn_800AC080(p),0);
size=fn_800AC080(M2C_FIELD(arg0,void**,0xa0));
p=fn_800AC05C(M2C_FIELD(arg0,void**,0xa0));
fn_8037EDD0(M2C_FIELD(arg0,void**,0x9c),p,size);
fn_800B071C(parser,M2C_FIELD(arg0,void**,0x9c));
v=fn_800B0A58(parser,0x29,6,0);M2C_FIELD(arg0,u32*,0x1144)=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
v=fn_800B0A58(parser,0x2a,6,0);M2C_FIELD(arg0,u32*,0x1148)=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
p=M2C_FIELD(arg0,void**,0xa0);
if(p){
#pragma cplusplus on
((ObjBase10*)p)->v34();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0xa0)=0;
}
p=M2C_FIELD(arg0,void**,0x94);
if(p){
#pragma cplusplus on
((ObjBase10*)p)->v34();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x94)=0;
}
M2C_FIELD(arg0,s32*,0x58)++;
fn_800972B8(M2C_FIELD(arg0,void**,0x98),11,lbl_8040A260,0x80,3);fn_80202838(arg0);
done=0;fn_8009429C(arg0,&done);break;
}
}
#pragma dont_inline reset

void fn_80203EC4(void *arg0) {
    M2C_UNK fn_8009429C();
    M2C_UNK fn_8020244C();
    s32 sp8;
    s32 temp_r5;

    fn_8020244C();
    temp_r5 = M2C_FIELD(arg0, s32 *, 4) & 0xBFFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_r5;
    sp8 = 0;
    fn_8009429C(arg0, &sp8, temp_r5);
}

void fn_80203F10(void *arg0) {
u64 fn_803AD5E0(Pair *,s32); u64 fn_803AD394(Word *); u64 fn_803AD7F8(Word *); s32 fn_803AD36C(Word *);
M2C_UNK fn_8009429C();
Pair src; Word x; Word t1; Word t2; Word t3; Word t4; Word t5; s32 zero; Pair *p;
p=M2C_FIELD(arg0,Pair **,0x38);src.hi=p->hi;src.lo=p->lo;
t1.v=fn_803AD5E0(&src,0);x=t1;
M2C_FIELD(arg0,s32 *,0x1170)=0;
while(fn_803AD36C(&x)!=0xC0){
t2.v=fn_803AD394(&x);
M2C_FIELD((char *)arg0+M2C_FIELD(arg0,s32 *,0x1170)*4,s16 *,0x1158)=t2.i.lo;
t3.v=fn_803AD7F8(&x);x=t3;
t4.v=fn_803AD394(&x);
M2C_FIELD((char *)arg0+M2C_FIELD(arg0,s32 *,0x1170)*4,s16 *,0x115A)=t4.i.lo;
t5.v=fn_803AD7F8(&x);x=t5;
M2C_FIELD(arg0,s32 *,0x1170)++;
}
fn_80094348((s32)arg0,2);zero=0;fn_8009429C(arg0,&zero);
}

s32 fn_80092B6C(u64);
s32 fn_80092B34(u64);
static inline f32 Menu_FrameDelta(void) {
    extern u32 lbl_8043B210[];
    f32 frames;
    f32 rate;
    frames=(f32)lbl_8043B210[0];
    rate=M2C_FIELD(lbl_8043B210,f32*,0x44);
    return frames*rate;
}
static inline void Menu_Tick(f32 *timer) {
    f32 step=Menu_FrameDelta();
    *timer = *timer - step;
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
void fn_80204020(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_80096DC8(s32, s32, s32 *, s32 *);
    void fn_80096D40(s32, s32, s32 *);
    void fn_8000CD34(s32, s32, s32);
    s32 fn_80096C94(s32);
    s32 fn_800711FC(s32);
    s32 fn_802158B4(f32);
    extern f32 lbl_8057485C, lbl_80574864, lbl_80574880, lbl_80574890;
    extern u32 lbl_8043B210[24];
    void fn_800B9C4C(void*);
    f32 fn_80203464(void*,s32,s32);
    void fn_80203600(void*,s32);
    extern f32 lbl_80574894,lbl_805748A8;
    extern f32 lbl_80574874,lbl_80574898,lbl_8057489C,lbl_805748A0,lbl_805748A4;
    f32 delta,factor,previous,next;
    s32 crossed;
    s32 i;
    s32 *p;
    u32 alpha;
    s32 v;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
reset:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        {s32 result=-1;fn_8009429C(arg0,&result);}
        break;
    case 0:
        if (M2C_FIELD(arg0,u32*,4)&0x40000000)goto reset;
        {
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
            { s32 textId0,enabled0; enabled0=0; textId0=0;
            fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 4), 2, &textId0, &enabled0); }
            fn_8000CD34(4, 0, 0);
            p = (s32 *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0));
            p[0x74/4] &= 0xFFFFFF; p[0x78/4] &= 0xFFFFFF; p[0x7c/4] &= 0xFFFFFF; p[0x80/4] &= 0xFFFFFF;
            p = (s32 *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0));
            M2C_FIELD(p, f32 *, 0xa0) = lbl_8057485C;
            M2C_FIELD(p, u32 *, 0xf0) |= 0x80000000;
            M2C_FIELD(arg0, f32 *, 0x1130) = lbl_80574864;
            M2C_FIELD(arg0, s32 *, 0x58)++;
        }
        break;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x1130) -= Menu_FrameDelta();
        if (M2C_FIELD(arg0, f32 *, 0x1130) > lbl_8057485C) break;
        M2C_FIELD(arg0, u32 *, 4) |= 0x1000;
        { s32 textId1,enabled1; enabled1=0; textId1=0xc;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x18), 2, &textId1, &enabled1); }
        M2C_FIELD(arg0, s32 *, 0x1150) = 0;
        for (i = 0; i < fn_800711FC(M2C_FIELD(arg0, s32 *, 0x117c)); i++) {
            if (fn_802027D4(arg0, i)) { M2C_FIELD(arg0, s32 *, 0x1150) = i; break; }
        }
        M2C_FIELD(arg0, s32 *, 0x1154) = fn_800711FC(M2C_FIELD(arg0, s32 *, 0x117c)) - 1;
        for (i = fn_800711FC(M2C_FIELD(arg0, s32 *, 0x117c)) - 1; i >= 0; i--) {
            if (fn_802027D4(arg0, i)) { M2C_FIELD(arg0, s32 *, 0x1154) = i; break; }
        }
        M2C_FIELD(arg0, s32 *, 0x1138) = M2C_FIELD(arg0, s32 *, 0x1154);
        M2C_FIELD(arg0, f32 *, 0x1134) = M2C_FIELD(arg0, f32 *, 0x113c) = lbl_8057485C;
        fn_802029A8((s32)arg0);
        if (M2C_FIELD(arg0, s32 *, 0x1138) != M2C_FIELD(arg0, s32 *, 0x1150)) {
            { s32 textId2,enabled2; enabled2=1; textId2=0xe;
            fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x1c), 2, &textId2, &enabled2); }
        } else {
            { s32 mode14=4;
            fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x1c), 3, &mode14); }
        }
        { s32 mode15=4;
        fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x20), 3, &mode15); }
        { s32 textId3,enabled3; enabled3=0; textId3=0x12;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x24), 2, &textId3, &enabled3); }
        { s32 textId4,enabled4; enabled4=0; textId4=0x17;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x28), 2, &textId4, &enabled4); }
        fn_802030EC(arg0, (u8 *)arg0 + 0x16c);
        M2C_FIELD(arg0, f32 *, 0x1130) = lbl_80574864;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x1130) -= Menu_FrameDelta();
        if (M2C_FIELD(arg0, f32 *, 0x1130) < lbl_8057485C) {
            M2C_FIELD(arg0, f32 *, 0x1130) = lbl_8057485C;
        }
        alpha = fn_802158B4(lbl_80574890 * (lbl_80574880 - M2C_FIELD(arg0, f32 *, 0x1130) / lbl_80574864));
        p = (s32 *)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0));
        p[0x74/4] &= 0xFFFFFF;
        p[0x74/4] |= alpha << 24;
        p[0x78/4] = (p[0x78/4] & 0xFFFFFF) | (alpha << 24);
        p[0x7c/4] = (p[0x7c/4] & 0xFFFFFF) | (alpha << 24);
        p[0x80/4] = (p[0x80/4] & 0xFFFFFF) | (alpha << 24);
        if (M2C_FIELD(arg0, f32 *, 0x1130) <= lbl_8057485C) {
            M2C_FIELD(arg0, f32 *, 0x1130) = lbl_8057485C;
            M2C_FIELD(arg0, s32 *, 0x58)++;
        }
        break;
    case 3:
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1150)){{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
}else{{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
}
        { s32 textId5,enabled5; enabled5=0; textId5=0x18;
        fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x28), 2, &textId5, &enabled5); }
        M2C_FIELD(arg0, u32 *, 4) |= 0x200;
    case 10:
ready:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        if (Menu_Trigger(arg0, 0x2000000) != 0) goto confirm;
        if (Menu_Trigger(arg0, 0x82000) != 0) goto confirm;
        if (Menu_Repeat(arg0, 0x10400) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1138) != M2C_FIELD(arg0, s32 *, 0x1150) || lbl_8057485C != M2C_FIELD(arg0, f32 *, 0x113c)) {
                v = M2C_FIELD(arg0, s32 *, 0x1138) - 5;
                M2C_FIELD(arg0, u32 *, 4) &= ~0x6000;
                M2C_FIELD(arg0, f32 *, 0x1134) = lbl_8057485C;
                if (v > M2C_FIELD(arg0, s32 *, 0x1154)) v = M2C_FIELD(arg0, s32 *, 0x1154);
                if (v < M2C_FIELD(arg0, s32 *, 0x1150)) v = M2C_FIELD(arg0, s32 *, 0x1150);
                M2C_FIELD(arg0, s32 *, 0x1174) = v;
                while (!fn_802027D4(arg0, M2C_FIELD(arg0, s32 *, 0x1174))) M2C_FIELD(arg0, s32 *, 0x1174)++;
                { s32 textId6,enabled6; enabled6=0; textId6=0x15;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x24), 2, &textId6, &enabled6); }
                { s32 textId7,enabled7; enabled7=1; textId7=0x19;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x28), 2, &textId7, &enabled7); }
                { s32 textId8,enabled8; enabled8=0; textId8=0xf;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x1c), 2, &textId8, &enabled8); }
                { s32 textId9,enabled9; enabled9=1; textId9=0x10;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x20), 2, &textId9, &enabled9); }
                goto scroll;
            }
        }
        if (Menu_Repeat(arg0, 0x20800) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1138) != M2C_FIELD(arg0, s32 *, 0x1154) || lbl_8057485C != M2C_FIELD(arg0, f32 *, 0x113c)) {
                v = M2C_FIELD(arg0, s32 *, 0x1138) + 5;
                M2C_FIELD(arg0, u32 *, 4) &= ~0x6000;
                M2C_FIELD(arg0, f32 *, 0x1134) = lbl_8057485C;
                if (v > M2C_FIELD(arg0, s32 *, 0x1154)) v = M2C_FIELD(arg0, s32 *, 0x1154);
                if (v < M2C_FIELD(arg0, s32 *, 0x1150)) v = M2C_FIELD(arg0, s32 *, 0x1150);
                M2C_FIELD(arg0, s32 *, 0x1174) = v;
                while (!fn_802027D4(arg0, M2C_FIELD(arg0, s32 *, 0x1174))) M2C_FIELD(arg0, s32 *, 0x1174)--;
                { s32 textId10,enabled10; enabled10=1; textId10=0x14;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x24), 2, &textId10, &enabled10); }
                { s32 textId11,enabled11; enabled11=0; textId11=0x1a;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x28), 2, &textId11, &enabled11); }
                { s32 textId12,enabled12; enabled12=1; textId12=0xe;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x1c), 2, &textId12, &enabled12); }
                { s32 textId13,enabled13; enabled13=0; textId13=0x11;
                fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), s32 *, 0x20), 2, &textId13, &enabled13); }
                goto scroll;
            }
        }

        if(Menu_Repeat(arg0,0x10000000) && (M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1150)||lbl_8057485C!=M2C_FIELD(arg0,f32*,0x113c))){
            if(!(M2C_FIELD(arg0,u32*,4)&0x4000)){
                M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x2000)|0x4000;
                fn_80203208(arg0,(u8*)arg0+0x16c);
                { s32 textId,enabled; enabled=1; textId=0x14; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xf; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x10; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),2,&textId,&enabled); }

            }
        }else if(Menu_Repeat(arg0,0x20000000) && (M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1154)||lbl_8057485C!=M2C_FIELD(arg0,f32*,0x113c))){
            if(!(M2C_FIELD(arg0,u32*,4)&0x2000)){
                M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x4000)|0x2000;
                fn_80203208(arg0,(u8*)arg0+0x16c);
                { s32 textId,enabled; enabled=1; textId=0x14; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xe; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x11; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),2,&textId,&enabled); }

            }
        }
        if(M2C_FIELD(arg0,u32*,4)&0x4000){
            if(Menu_Repeat(arg0,0x10000000)){
                delta=lbl_80574894+M2C_FIELD(arg0,f32*,0x1134);
                if(delta>lbl_80574874)delta=lbl_80574874;
                if(delta<lbl_80574894)delta=lbl_80574894;
                M2C_FIELD(arg0,f32*,0x1134)=delta;
            }else{
                delta=M2C_FIELD(arg0,f32*,0x1134)-lbl_80574894;
                if(delta>lbl_80574874)delta=lbl_80574874;
                if(delta<lbl_80574898)delta=lbl_80574898;
                M2C_FIELD(arg0,f32*,0x1134)=delta;
            }
        }else if(M2C_FIELD(arg0,u32*,4)&0x2000){
            if(Menu_Repeat(arg0,0x20000000)){
                delta=M2C_FIELD(arg0,f32*,0x1134)-lbl_80574894;
                if(delta>lbl_8057489C)delta=lbl_8057489C;
                if(delta<lbl_805748A0)delta=lbl_805748A0;
                M2C_FIELD(arg0,f32*,0x1134)=delta;
            }else{
                delta=lbl_80574894+M2C_FIELD(arg0,f32*,0x1134);
                if(delta>lbl_805748A4)delta=lbl_805748A4;
                if(delta<lbl_805748A0)delta=lbl_805748A0;
                M2C_FIELD(arg0,f32*,0x1134)=delta;
            }
        }
        if(lbl_8057485C==M2C_FIELD(arg0,f32*,0x1134) && Menu_Trigger(arg0,0x1000000)){
            void *item=M2C_FIELD(arg0,void**,0x16c);
            if(item && M2C_FIELD(item,s16*,2)==0 && M2C_FIELD(item,s32*,4)>0)fn_80202744(arg0,M2C_FIELD(item,s32*,4));
        }
        if(lbl_8057485C==M2C_FIELD(arg0,f32*,0x1134))break;
        previous=M2C_FIELD(arg0,f32*,0x113c);
        M2C_FIELD(arg0,f32*,0x113c)=M2C_FIELD(arg0,f32*,0x1134)*(Menu_FrameDelta())+previous;
        crossed=0;
        delta=fn_80203464(arg0,5,6);
        next=fn_80203464(arg0,4,5);
        if(lbl_8057485C==M2C_FIELD(arg0,f32*,0x113c)||previous*M2C_FIELD(arg0,f32*,0x113c)<lbl_8057485C)crossed=1;
        else if(M2C_FIELD(arg0,f32*,0x113c)<=-delta){
            M2C_FIELD(arg0,f32*,0x113c)+=delta;fn_80203600(arg0,1);crossed=1;
        }else if(M2C_FIELD(arg0,f32*,0x113c)>=next){
            M2C_FIELD(arg0,f32*,0x113c)-=next;fn_80203600(arg0,-1);crossed=1;
        }
        if(crossed){
            if(M2C_FIELD(arg0,s32*,0x1138)==M2C_FIELD(arg0,s32*,0x1150)||M2C_FIELD(arg0,s32*,0x1138)==M2C_FIELD(arg0,s32*,0x1154)||
              (!Menu_Repeat(arg0,0x10000000)&&!Menu_Repeat(arg0,0x20000000)&&fn_802027D4(arg0,M2C_FIELD(arg0,s32*,0x1138)))){
                M2C_FIELD(arg0,f32*,0x113c)=M2C_FIELD(arg0,f32*,0x1134)=lbl_8057485C;
            }
        }
        if(lbl_8057485C!=M2C_FIELD(arg0,f32*,0x1134))break;
        M2C_FIELD(arg0,u32*,4)&=~0x6000;
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1150)){
            { s32 textId,enabled; enabled=1; textId=0xe; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
}
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1154)){
            { s32 textId,enabled; enabled=1; textId=0x10; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }
}
        fn_802030EC(arg0,(u8*)arg0+0x16c);
        break;
    case 15:
scroll:
        M2C_FIELD(arg0,s32*,0x58)=15;
        delta=fn_80203464(arg0,5,M2C_FIELD(arg0,s32*,0x1174)-M2C_FIELD(arg0,s32*,0x1138)+5);
        M2C_FIELD(arg0,f32*,0x1178)=-delta-M2C_FIELD(arg0,f32*,0x113c);
        fn_80203208(arg0,(u8*)arg0+0x16c);
        M2C_FIELD(arg0,f32*,0x1130)=lbl_80574864;
        fn_8000CD34(6,0,0);
        M2C_FIELD(arg0,s32*,0x58)++;
        break;
    case 16:
        M2C_FIELD(arg0,f32*,0x1130)-=Menu_FrameDelta();
        if(M2C_FIELD(arg0,f32*,0x1130)<lbl_8057485C)M2C_FIELD(arg0,f32*,0x1130)=lbl_8057485C;
        factor=lbl_805748A8;
        if(Menu_FrameDelta()>lbl_80574880)factor=lbl_80574894;
        delta=M2C_FIELD(arg0,f32*,0x1178)*factor;
        M2C_FIELD(arg0,f32*,0x113c)+=delta;
        M2C_FIELD(arg0,f32*,0x1178)-=delta;
        while(M2C_FIELD(arg0,s32*,0x1138)<M2C_FIELD(arg0,s32*,0x1154)){
            delta=fn_80203464(arg0,5,6);
            if(!(M2C_FIELD(arg0,f32*,0x113c)<=-delta))break;
            M2C_FIELD(arg0,f32*,0x113c)+=delta;fn_80203600(arg0,1);
        }
        while(M2C_FIELD(arg0,s32*,0x1138)>M2C_FIELD(arg0,s32*,0x1150)){
            delta=fn_80203464(arg0,4,5);
            if(!(M2C_FIELD(arg0,f32*,0x113c)>=delta))break;
            M2C_FIELD(arg0,f32*,0x113c)-=delta;fn_80203600(arg0,-1);
        }
        if(M2C_FIELD(arg0,f32*,0x1130)>lbl_8057485C)break;
        M2C_FIELD(arg0,s32*,0x58)++;
    case 17:
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1174))fn_80203600(arg0,M2C_FIELD(arg0,s32*,0x1174)-M2C_FIELD(arg0,s32*,0x1138));
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1150)){
            { s32 textId,enabled; enabled=0; textId=0xe; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x1c),3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
}
        if(M2C_FIELD(arg0,s32*,0x1138)!=M2C_FIELD(arg0,s32*,0x1154)){
            { s32 textId,enabled; enabled=0; textId=0x10; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x20),3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }
}
        fn_802030EC(arg0,(u8*)arg0+0x16c);
        M2C_FIELD(arg0,f32*,0x113c)=lbl_8057485C;
        goto ready;
    case 20:
confirm:
        M2C_FIELD(arg0,s32*,0x58)=20;
        M2C_FIELD(arg0,u32*,4)&=~0x200;
        { s32 textId,enabled; enabled=0; textId=0xd; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x18),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x16; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x24),2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x1b; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0x28),2,&textId,&enabled); }

        fn_80203208(arg0,(u8*)arg0+0x16c);
        fn_8000CD34(5,0,0);
        M2C_FIELD(arg0,f32*,0x1130)=lbl_80574864;
        M2C_FIELD(arg0,s32*,0x58)++;
        break;
    case 21:
        M2C_FIELD(arg0,f32*,0x1130)-=Menu_FrameDelta();
        if(M2C_FIELD(arg0,f32*,0x1130)<lbl_8057485C) M2C_FIELD(arg0,f32*,0x1130)=lbl_8057485C;
        alpha=fn_802158B4(lbl_80574890*(M2C_FIELD(arg0,f32*,0x1130)/lbl_80574864));
        p=(s32*)fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,0));
        p[0x74/4]&=0xffffff;
        p[0x74/4]|=alpha<<24;
        p[0x78/4]=(p[0x78/4]&0xffffff)|(alpha<<24);
        p[0x7c/4]=(p[0x7c/4]&0xffffff)|(alpha<<24);
        p[0x80/4]=(p[0x80/4]&0xffffff)|(alpha<<24);
        if(M2C_FIELD(arg0,f32*,0x1130)>lbl_8057485C)break;
        M2C_FIELD(arg0,s32*,0x58)++;
    case 22:
        { s32 textId,enabled; enabled=0; textId=1; fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),void**,0x38),s32*,4),2,&textId,&enabled); }

        M2C_FIELD(arg0,u32*,4)&=~0x1000;
        M2C_FIELD(arg0,f32*,0x1130)=lbl_80574864;
        M2C_FIELD(arg0,s32*,0x58)++;
        break;

    case 30:
        M2C_FIELD(arg0,f32*,0x1130)-=Menu_FrameDelta();
        if(M2C_FIELD(arg0,f32*,0x1130)>lbl_8057485C)break;
        M2C_FIELD(arg0,s32*,0x58)=22;
        for(i=0;i<11;i++){
            fn_800B9C4C((u8*)arg0+0x370+i*0xa0);
            fn_800B9C4C((u8*)arg0+0xa50+i*0xa0);
        }
        M2C_FIELD(arg0,u32*,4)&=~0x8000;
        {s32 result=0;fn_8009429C(arg0,&result);}
        break;
    }
}
#pragma pop

void fn_802054BC(s32 arg0) {
    M2C_UNK fn_80070F78(s32, void *);
    s32 fn_8007100C(s32, s32);
    s32 fn_80095D1C(s32);
    struct Head {
        s32 a;
        s32 b;
        s32 c;
    };
    struct Cmd {
        struct Head head;
        s32 d;
    };
    extern const struct Cmd lbl_803C91F0;
    struct Cmd cmd;
    s32 obj;

    obj = fn_80095D1C(0x114);
    cmd.d = fn_8007100C(obj, arg0);
    cmd.head = lbl_803C91F0.head;
    fn_80070F78(obj, &cmd);
}

void fn_8020552C(s16 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80070F78(s32, void *);
    s32 fn_8007100C(s32, s32);
    s32 fn_80095D1C(s32);
    struct Cmd2 {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } cmd;
    s32 obj;

    obj = fn_80095D1C(0x114);
    cmd.d = fn_8007100C(obj, arg1);
    cmd.a = 0;
    cmd.c = 0;
    *(s16 *)&cmd.a = arg0;
    cmd.b = arg2;
    fn_80070F78(obj, &cmd);
}

