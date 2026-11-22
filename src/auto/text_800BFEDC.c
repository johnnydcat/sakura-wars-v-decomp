/* Functions from 0x800BFEDC to 0x800C015C, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803EC918[];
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

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017884(void *);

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
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

#pragma cplusplus on
extern "C" M2C_UNK fn_800BF1D8(void *, s32);

#pragma cplusplus off
M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

extern u8 lbl_803B9758[];
extern "C" void fn_800BF260(VTask *arg0);

#pragma cplusplus off
void fn_800BF2AC(void *arg0);
#pragma cplusplus reset

extern "C" u8 lbl_803B9758[];

#pragma cplusplus off
M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void *fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800BF080();

    fn_800BF080(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC918;
    M2C_FIELD(arg0, f32 *, 0x7C) = 60.0f;
    return arg0;
}

void *fn_800BFF20(void *arg0, s32 arg1) {
    M2C_UNK fn_800BF1D8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BFF78(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
}

void fn_800BFF80(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BFF84(void *arg0) {
u32 __cvt_fp2unsigned(f32);
extern M2C_UNK lbl_8043B210[24];

s32 state;
u32 value;
f32 time;
state=M2C_FIELD(arg0,s32*,0x38);
switch(state) {
case 0:
M2C_FIELD(arg0,s32*,0x74)=255;
M2C_FIELD(arg0,s32*,0x78)=255;
M2C_FIELD(arg0,f32*,0x80)=M2C_FIELD(arg0,f32*,0x7C);
M2C_FIELD(arg0,s32*,0x38)=state+1;
case 1:
time=M2C_FIELD(arg0,f32*,0x80)-M2C_FIELD(arg0,f32*,0x60)*((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
M2C_FIELD(arg0,f32*,0x80)=time;
if(time<0.0f) M2C_FIELD(arg0,f32*,0x80)=0.0f;
value=__cvt_fp2unsigned(255.0f*(M2C_FIELD(arg0,f32*,0x80)/M2C_FIELD(arg0,f32*,0x7C)));
M2C_FIELD(arg0,u32*,0x78)=fn_800BF5A0(arg0,M2C_FIELD(arg0,u32*,0x74),value,255);
M2C_FIELD(arg0,u32*,0x74)=value;
if(0.0f==M2C_FIELD(arg0,f32*,0x80)) M2C_FIELD(arg0,s32*,0x38)++;
break;
case 2:
fn_800BF56C(arg0);
break;
}
}

void fn_800C0098(void *arg0) {
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
QuadVertex v[4];
u32 color=(M2C_FIELD(arg0,u32 *,0x78)<<24)|0xFFFFFF;
QuadVertex_Set(&v[0],M2C_FIELD(arg0,f32 *,0x3C),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x54),color);
QuadVertex_Set(&v[1],M2C_FIELD(arg0,f32 *,0x3C),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x50),M2C_FIELD(arg0,f32 *,0x5C),color);
QuadVertex_Set(&v[2],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x40),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x54),color);
QuadVertex_Set(&v[3],M2C_FIELD(arg0,f32 *,0x44),M2C_FIELD(arg0,f32 *,0x48),M2C_FIELD(arg0,f32 *,0x4C),M2C_FIELD(arg0,f32 *,0x58),M2C_FIELD(arg0,f32 *,0x5C),color);
fn_80362420(v,4,4,1);
}

#pragma cplusplus on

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

#pragma cplusplus off

/* .data 803EC918-803EC960 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC918[18] = {
    0, 0, &fn_800BFF20, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BFF80, &fn_800BFF84,
    &fn_800C0098, 0
};
