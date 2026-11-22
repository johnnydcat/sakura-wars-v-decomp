/* Functions from 0x801D2668 to 0x801D406C, found by decomp-toolkit. */
#include "common.h"
const char lbl_80573AA0[6] = "start";  /* 0x80573AA0 */
const char lbl_80573AA8[5] = "stop";  /* 0x80573AA8 */
const char lbl_80573AB0[8] = "capture";  /* 0x80573AB0 */
const char lbl_80573AB8[8] = "restore";  /* 0x80573AB8 */
#pragma explicit_zero_data on
const char lbl_80573AC0[8] = "";
#pragma explicit_zero_data reset  /* 0x80573AC0 */

#pragma push /* the file's pragma state at its start, restored for the initialiser */
typedef struct { s32 value; } ManagerHandle801D;
typedef struct { void *value; } ContextHandle801D;
typedef struct { u8 pad[0x94]; f32 width, height; s32 cols, rows; f32 scale; } Context801D;
typedef struct { f32 x, y, z, u, v; s32 color; } Vert;
#pragma push
static inline void SetQuadVertices(Vert *v, const f32 *r, f32 u, f32 t, f32 width, f32 height, u32 alpha) {
f32 x1,y1,y0,x0=r[0],t1;
u32 color=alpha<<24;
v[0].x=x0;y0=r[1];v[0].y=y0;color |= 0xffffff;v[0].z=0.0f;y1=r[3];t1=t+height;x1=r[2];
v[0].u=u;v[0].v=t;v[0].color=color;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=u;v[1].v=t1;v[1].color=color;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=width;v[2].v=t;v[2].color=color;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=width;v[3].v=t1;v[3].color=color;
}

#pragma pop

void fn_800943B0(void *,s32,s32 *);
typedef union ScriptWord { u64 v; struct { u32 hi, lo; } i; struct { u32 hi; f32 lo; } f; } ScriptWord;
static inline ScriptWord *SetScriptWord(ScriptWord *dst, ScriptWord src) { *dst = src; return dst; }

#define BSWAP32(x) ((((x) >> 24) & 0xFF) | (((x) >> 8) & 0xFF00) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

extern const s32 lbl_803C4F28[3];

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct DelObjAt0 {
    virtual ~DelObjAt0();
};
struct ScriptMgr : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(void *, const char *);
};
extern "C" s32 *fn_801D2A28(void *, u32, s32);
extern "C" void fn_801D299C(void *, s32, s32);
extern "C" void fn_801D3028(void *);
extern "C" void fn_800179FC(void *, const char *, ...);
extern "C" u8 *fn_8000A770(s32);
extern "C" const char lbl_803C4F40[];
extern "C" const s32 lbl_8044B838[];
extern "C" s32 lbl_8056FDF0;
#pragma cplusplus reset

s32 fn_8007ECAC(void);
void fn_80362998(s32, s32);

static inline void fn_801D2AD8_inl(s32 mgr) {
    fn_80362998(mgr, fn_8007ECAC());
}

void *fn_801D2668(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D2738(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_804076F0[];
    extern M2C_UNK lbl_80407678[];

    fn_80093C3C(arg0, arg1, 0x100D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804076F0;
    fn_801D2738(arg0);
    fn_8009518C(arg0, lbl_80407678);
    M2C_FIELD(arg0, s32 *, 0) = 0x43495041;
    return arg0;
}

void *fn_801D26CC(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D27B4(void *);
    extern M2C_UNK lbl_804076F0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804076F0;
        fn_801D27B4(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_801D2738(void *arg0) {
    s32 zero;
    void *p;
    s32 i;

    zero = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = zero;
    i = 0;
    p = arg0;
    do {
        M2C_FIELD(p, s32 *, 0x98) = zero;
        fn_801D299C(arg0, 0, i);
        i += 1;
        p = (s8 *) p + 4;
    } while (i < 8);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}

#pragma cplusplus on
extern "C" void fn_801D27B4(void *arg0) {
    s32 i;
    DelObj *owned;
    Obj *obj;

    owned = M2C_FIELD(arg0, DelObj **, 0x94);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    for (i = 0; i < 8; i++) {
        fn_801D299C(arg0, 0, i);
    }
    obj = M2C_FIELD(arg0, Obj **, 0xB8);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    fn_801D3028(arg0);
    lbl_8056FDF0 = 0;
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_801D2874(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_8037EDD0(s32 *, s32 *, s32);
    u32 a;
    u32 b;
    s32 size;
    s32 *dst;

    fn_801D299C(arg0, arg1, arg2);
    if (arg3 != NULL) {
        if (arg3[0] != 0x4748534C) {
            fn_800179FC(arg0, lbl_803C4F40);
            return;
        }
        b = arg3[2];
        a = arg3[1];
        size = BSWAP32(a) + BSWAP32(b);
        if (size > 0x400) {
            fn_800179FC(arg0, lbl_803C4F40 + 0xE);
            return;
        }
        dst = fn_801D2A28(arg0, arg1, arg2);
        if (dst != NULL) {
            fn_8037EDD0(dst, arg3, size);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline off

#pragma dont_inline on
s32 *fn_801D2958(void *arg0, u32 arg1, s32 arg2) {
    s32 *var_r3;

    var_r3 = fn_801D2A28(arg0, arg1, arg2);
    if (var_r3 == NULL) {
        return NULL;
    }
    if ((u32) (*var_r3 + 0xB8B80000) != 0x534CU) {
        var_r3 = NULL;
    }
    return var_r3;
}

#pragma cplusplus on
extern "C" void fn_801D299C(void *arg0, s32 arg1, s32 arg2) {
    s32 *chunk;
    Obj *obj;

    chunk = fn_801D2A28(arg0, arg1, arg2);
    if (chunk != NULL) {
        *chunk = 0x53454741;
        if (arg1 == 0) {
            obj = ((Obj **)((u8 *)arg0 + 0x98))[arg2];
            if (obj != NULL) {
                obj->destroy();
                ((Obj **)((u8 *)arg0 + 0x98))[arg2] = 0;
            }
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline off

s32 *fn_801D2A28(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 > 2) {
        fn_800179FC(arg0, lbl_803C4F40 + 0x23);
        return NULL;
    }
    if (arg2 < 0 || arg2 >= lbl_803C4F28[arg1]) {
        fn_800179FC(arg0, lbl_803C4F40 + 0x35);
        return NULL;
    }
    return (s32 *)(((arg2 + lbl_8044B838[arg1]) << 10) + (s32)fn_8000A770(2));
}

#pragma global_optimizer on
static inline void SetMgrId_801D2AD8(void) {
    s32 fn_8007ECAC(void);
    void fn_80362998(s32, s32);
    extern s32 lbl_805709A0;
    s32 mgr = lbl_805709A0;
    fn_80362998(mgr, fn_8007ECAC());
}
static inline void BindMgr_801D2AD8(s32 mgr) {
    s32 fn_8007ECAC(void);
    void fn_80362998(s32, s32);
    fn_80362998(mgr, fn_8007ECAC());
}
static inline void ApplyScale_801D2AD8(void *arg0, s32 arg1, void *p, f32 farg0) {
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    fn_801D2CA8(arg0, (void *)arg1,
                (M2C_FIELD(p, f32 *, 0x94) * M2C_FIELD(p, f32 *, 0xA4)) / (f32) M2C_FIELD(p, s32 *, 0x9C),
                (M2C_FIELD(p, f32 *, 0x98) * M2C_FIELD(p, f32 *, 0xA4)) / (f32) M2C_FIELD(p, s32 *, 0xA0),
                farg0);
}
static inline void *GetCtx_801D2AD8(void) {
    void *fn_80095D1C(s32);
    void *p = fn_80095D1C(0x11C);
    SetMgrId_801D2AD8();
    return p;
}
#pragma opt_lifetimes off
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma global_optimizer on
#pragma push
#pragma opt_lifetimes on
#pragma global_optimizer on
#pragma opt_lifetimes off
#pragma global_optimizer on
#pragma push
#pragma opt_lifetimes off
#pragma global_optimizer on
#pragma scheduling 750
void fn_801D2AD8(void *arg0, s32 arg1, f32 farg0) {
    s32 fn_8007ECAC(void);
    void *fn_80095D1C(s32);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    void fn_80362998(s32, s32);
    extern s32 lbl_805709A0;
    s32 mgr;
    void *p;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
        p = fn_80095D1C(0x11C);
        mgr = lbl_805709A0;
        fn_80362998(mgr, ((s32 (*)(void *))fn_8007ECAC)(p));
        fn_801D2CA8(arg0, (void *)arg1,
                    (M2C_FIELD(p, f32 *, 0x94) * M2C_FIELD(p, f32 *, 0xA4)) / (f32) M2C_FIELD(p, s32 *, 0x9C),
                    (M2C_FIELD(p, f32 *, 0x98) * M2C_FIELD(p, f32 *, 0xA4)) / (f32) M2C_FIELD(p, s32 *, 0xA0),
                    farg0);
    }
}
#pragma scheduling reset
#pragma opt_lifetimes on
#pragma opt_lifetimes on
void fn_801D2BC0(void *arg0, const f32 *arg1, u32 arg2) {
void fn_80362428(Vert *, s32, s32);
void fn_803629A8(s32,s32,s32);
extern s32 lbl_805709A0;
Vert v[4]; s32 tex;
if(arg2<=7) tex=M2C_FIELD((u8*)arg0+arg2*4,s32*,0x98); else tex=0;
if(tex) {
f32 u,t,z,x0,y0,y1,x1;
fn_803629A8(lbl_805709A0,tex,0);
z=0.0f; y0=arg1[1]; x0=arg1[0]; y1=arg1[3]; t=0.75f; x1=arg1[2]; u=1.0f;
v[0].x=x0; v[0].y=y0; v[0].z=z; v[0].u=z; v[0].v=z; v[0].color=-1;
v[1].x=x0; v[1].y=y1; v[1].z=z; v[1].u=z; v[1].v=t; v[1].color=-1;
v[2].x=x1; v[2].y=y0; v[2].z=z; v[2].u=u; v[2].v=z; v[2].color=-1;
v[3].x=x1; v[3].y=y1; v[3].z=z; v[3].u=u; v[3].v=t; v[3].color=-1;
fn_80362428(v,4,1);
}}

#pragma dont_inline off
#pragma dont_inline off
#pragma push
#pragma opt_store_scheduling on
#pragma dont_inline off
#pragma push
#pragma opt_store_scheduling on
void fn_801D2CA8(void *arg0,void * __restrict arg1,f32 width,f32 height,f32 spread) {
void fn_80362428(Vert*,s32,s32);
u32 __cvt_fp2unsigned(f32);void fn_80362420(Vert*,s32,s32,s32);
void fn_80363004(s32);void fn_80362BB0(s32);void fn_80363074(s32);
extern s32 lbl_805709A0;
Vert vertices[64];Vert *v=vertices;s32 mgr;u8 *state;s32 count,x,y;
fn_80363004(lbl_805709A0);mgr=lbl_805709A0;fn_80362BB0(mgr);
state=M2C_FIELD(mgr,u8**,0x120);state[0x4d]=(state[0x4d]&0xc7)|0x18;
if(0.0f!=spread){
count=0;
for(x=0;x<4;x++){
f32 u=((f32)x-1.5f)*spread/256.0f;
for(y=0;y<4;y++){
f32 t=((f32)y-1.5f)*spread/256.0f;
SetQuadVertices(v,(const f32*)arg1,u,t,u+width,height,__cvt_fp2unsigned(255.0f/(f32)++count));
v+=4;
}
}
fn_80362420(vertices,64,4,1);
}else{
f32 u,t,x0,y0,y1,x1,z;
y0=M2C_FIELD(arg1,f32*,4); x0=M2C_FIELD(arg1,f32*,0); y1=M2C_FIELD(arg1,f32*,12); t=height; x1=M2C_FIELD(arg1,f32*,8); u=width; z=0.0f;
v[0].x=x0;v[0].y=y0;v[0].z=z;v[0].u=0.0f;v[0].v=0.0f;v[0].color=-1;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=0.0f;v[1].v=t;v[1].color=-1;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=u;v[2].v=0.0f;v[2].color=-1;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=u;v[3].v=t;v[3].color=-1;
fn_80362428(v,4,1);
}
fn_80363074(lbl_805709A0);
}
void fn_801D2F90(void *arg0) {
#pragma global_optimizer on
    void fn_8007E92C(void *, s32, f32, f32);
    void *fn_80095D1C(M2C_UNK);
    void *temp_r30;
    void *temp_r31;

    temp_r30 = fn_80095D1C(0x11C);
    temp_r31 = fn_80095D1C(0x105);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        if (temp_r30 != NULL) {
            fn_8007E92C(temp_r30, 1, 256.0f, 192.0f);
        }
        if (temp_r31 != NULL) {
            M2C_FIELD(temp_r31, s32 *, 4) = (s32) (M2C_FIELD(temp_r31, s32 *, 4) | 0x8000);
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
    }
}

void fn_801D3028(void *arg0) {
    M2C_UNK fn_8007EBE0(void *);
    void *fn_80095D1C(M2C_UNK);
    void *temp_r30;
    void *temp_r31;

    temp_r30 = fn_80095D1C(0x11C);
    temp_r31 = fn_80095D1C(0x105);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        if (temp_r30 != NULL) {
            fn_8007EBE0(temp_r30);
        }
        if (temp_r31 != NULL) {
            M2C_FIELD(temp_r31, s32 *, 4) = (s32) (M2C_FIELD(temp_r31, s32 *, 4) & 0xFFFF7FFF);
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
    }
}

#pragma dont_inline on
void fn_801D30B4(void *arg0, u32 arg1, s32 arg2) {
    void fn_801D299C(void *, s32, s32);
    s32 n;
    s32 i;

    if (arg1 <= 2) {
        if (arg2 >= 0) {
            fn_801D299C(arg0, arg1, arg2);
            return;
        }
        n = lbl_803C4F28[arg1];
        for (i = 0; i < n; i++) {
            fn_801D299C(arg0, arg1, i);
        }
    }
}

#pragma dont_inline reset
void fn_801D3144(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_801D2874(void *, s32, s32, s32 *);

    fn_801D2874(arg0, arg2, arg3, fn_801D2958(arg0, 0, arg1));
}

#pragma use_lmw_stmw on
void fn_801D31A4(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void fn_801D2874(void *, s32, s32, s32 *);
    s32 i;

    if (arg2 > 0) {
        for (i = 0x27 - arg2; i >= 0; i--) {
            fn_801D2874(arg0, arg3, i + arg2, fn_801D2958(arg0, arg3, i));
            fn_801D299C(arg0, arg3, i);
        }
        for (i = 0; i < arg2; i++) {
            if (*arg1 >= 0) {
                fn_801D2874(arg0, arg3, i, fn_801D2958(arg0, 0, *arg1));
            } else {
                fn_801D299C(arg0, arg3, i);
            }
            arg1++;
        }
    }
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801D3280(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 fn_801D3580(void *, s32);
    void *memset(void *, int, unsigned long);
    void fn_8037EDD0(s32 *, s32 *, s32);
    s32 n, j;
    u8 *p;
    s32 count;
    u8 *table, *entry;
    u32 offset, a, b, total;
    u32 a2, b2, offset2;
    s32 result;
    if (fn_801D3580(arg0,arg2)>arg3) {
        fn_800179FC(arg0,lbl_803C4F40+0x4C);
        return -1;
    }
    n=lbl_803C4F28[arg2];
    count=0;
    for(arg3=0;arg3<n;arg3++) if(fn_801D2958(arg0,arg2,arg3)) count++;
    
    
    M2C_FIELD(arg1,u32 *,0)=0x41504943;
    
    M2C_FIELD(arg1,u32 *,8)=0x10000000;
    M2C_FIELD(arg1,u16 *,14)=0;
    M2C_FIELD(arg1,u16 *,12)=0;
    table=(u8 *)arg1+BSWAP32(M2C_FIELD(arg1,u32 *,8));
    arg3=(count+0x17)&~0xF;
    memset(table,0,arg3);
    M2C_FIELD(table,s32 *,0)=arg3;
    p=table+arg3;
    arg3=0;
    M2C_FIELD(table,s32 *,4)=count;
    for(j=0;j<n;j++) {
        entry=(u8 *)fn_801D2958(arg0,arg2,j);
        if(entry) {
            (table+arg3)[8]=j;
            b=M2C_FIELD(entry,u32 *,8);
            a=M2C_FIELD(entry,u32 *,4);
            fn_8037EDD0((s32 *)p,(s32 *)entry,BSWAP32(a)+BSWAP32(b));
            a2=M2C_FIELD(p,u32 *,4);
            b2=M2C_FIELD(p,u32 *,8);
            arg3++;
            p=BSWAP32(b2)+(BSWAP32(a2)+p);
        }
    }
    offset2=M2C_FIELD(arg1,u32 *,8);
    result=p-(u8 *)arg1;
    total=result-BSWAP32(offset2);
    M2C_FIELD(arg1,u32 *,4)=BSWAP32(total);
    return result;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
s32 fn_801D3478(void *arg0, void *arg1, s32 arg2) {
 void fn_800943B0(void *,s32,s32 *);
 s32 i;
 u8 *entry;
 u8 *p;
 s32 id;
 u32 a,b;
 u8 *table;
 fn_801D30B4(arg0,arg2,-1);
 if(M2C_FIELD(arg1,u32 *,0)!=0x41504943) return 0;
 table=(u8 *)arg1+BSWAP32(M2C_FIELD(arg1,u32 *,8));
 p=table+M2C_FIELD(table,u32 *,0);
 i=0;
 while(i<M2C_FIELD(table,s32 *,4)) {
 entry=table+i;
 fn_801D2874(arg0,arg2,entry[8],(s32 *)p);
 if(arg2==0) {
 id=entry[8]; fn_800943B0(arg0,0x100D1001,&id);
 }
 i++;
 a=M2C_FIELD(p,u32 *,4);
 b=M2C_FIELD(p,u32 *,8);
 p=BSWAP32(b)+(BSWAP32(a)+p);
 }
 return 1;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_801D3580(void *arg0, s32 arg1) {
    s32 n;
    s32 i;
    s32 count;
    u32 total;
    u32 a;
    u32 b;
    u8 *p;

    n = lbl_803C4F28[arg1];
    count = 8;
    total = 0;
    for (i = 0; i < n; i++) {
        p = (u8 *) fn_801D2958(arg0, arg1, i);
        if (p != NULL) {
            count++;
            a = M2C_FIELD(p, u32 *, 4);
            b = M2C_FIELD(p, u32 *, 8);
            total += BSWAP32(a) + BSWAP32(b);
        }
    }
    return total + ((count + 0xF) & ~0xF) + 0x10;
}
#pragma use_lmw_stmw reset

void fn_801D363C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D3668(void *arg0) {
    void fn_801D27B4(void *);
    void fn_801D2738(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D27B4(arg0);
    fn_801D2738(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma push
#pragma inline_depth(0)
#pragma dont_inline on
#pragma global_optimizer off
void fn_801D36B0(void *arg0) {
    void *fn_80095D1C(s32);
    void fn_8009429C(void *,s32 *);
    void fn_800943B0(void *,s32,s32 *);
    void fn_80094F68(void *,s32,s32 *,f32 *,s32 *);
    void fn_803AD26C(ScriptWord *);
    void fn_803AD31C(ScriptWord *,void *);
    u64 fn_803AD6E0(ScriptWord *,const char *,s32);
    u64 fn_803ADAB8(ScriptWord *,const char *);
    ScriptWord src1,x1,y1,src2,x2,t1,t2,t3,t4,copy;
    s32 error,idparam; f32 value; s32 zero,done; s32 param;
    s32 id;
    void *obj;
    id=M2C_FIELD(arg0,s32*,0x38);
    obj=fn_80095D1C(0x105);
    switch(M2C_FIELD(arg0,s32*,0x58)) {
    case 0:
        if(!(M2C_FIELD(arg0,u32*,4)&0x8000)) fn_801D2F90(arg0);
        if(!fn_801D2958(arg0,0,id)) {
            fn_800179FC(arg0,lbl_803C4F40+0x63,id);
            error=-1; fn_8009429C(arg0,&error); return;
        }
        M2C_FIELD(arg0,s32*,0x58)++;
    case 1:
        fn_803AD26C(&src1);
        fn_803AD31C(&src1,fn_801D2958(arg0,0,id));
        t1.v=fn_803AD6E0(&src1,lbl_803C4F40+0x71,0); x1=t1;
        t2.v=fn_803AD6E0(&x1,lbl_803C4F40+0x7F,0);
        y1=t2;
        copy.i.hi=y1.i.hi; copy.i.lo=y1.i.lo;
        M2C_FIELD(obj,ScriptWord*,0x88)=copy;
        param=(s32)obj+0x88; fn_800943B0(obj,3,&param);
        M2C_FIELD(arg0,s32*,0x58)++; break;
    case 2:
        if(!(M2C_FIELD(obj,u32*,4)&0x80000000)) {
            fn_803AD26C(&src2);
            fn_803AD31C(&src2,fn_801D2958(arg0,0,id));
            t3.v=fn_803AD6E0(&src2,lbl_803C4F40+0x71,0); x2=t3;
            t4.v=fn_803ADAB8(&x2,lbl_803C4F40+0x85);
            zero=0; value=t4.f.lo; idparam=id;
            fn_80094F68(arg0,0x100D1000,&idparam,&value,&zero);
            M2C_FIELD(arg0,s32*,0x58)++;
        } break;
    case 3:
        fn_801D3028(arg0); done=0; fn_8009429C(arg0,&done); break;
    }
#pragma global_optimizer reset
}
void fn_801D3900(void *arg0) {
#pragma inline_depth(0)
#pragma dont_inline on
 void *fn_80095D1C(s32);
 void fn_8009429C(void *,s32 *);
 void fn_80094E5C(void *,s32,s32 *);
 s32 sp10,spC,sp8;
 s32 id; s32 *data;
 id=M2C_FIELD(arg0,s32*,0x38);
 fn_80095D1C(0x105);
 switch(M2C_FIELD(arg0,s32*,0x58)) {
 case -1:
 failed:
 M2C_FIELD(arg0,s32*,0x58)=-1;
 fn_801D3028(arg0);
 sp10=-1; fn_8009429C(arg0,&sp10); break;
 case 0:
 if(!(M2C_FIELD(arg0,u32*,4)&0x8000)) fn_801D2F90(arg0);
 data=fn_801D2958(arg0,M2C_FIELD(arg0,u32*,0x3C),M2C_FIELD(arg0,s32*,0x40));
 fn_801D2874(arg0,0,M2C_FIELD(arg0,s32*,0x38),data);
 if(data==NULL) goto failed;
 spC=id; fn_80094E5C(arg0,0x100D1001,&spC);
 M2C_FIELD(arg0,s32*,0x58)++;
 break;
 case 1:
 fn_801D3028(arg0);
 sp8=0; fn_8009429C(arg0,&sp8); break;
 }
}

#pragma push
#pragma opt_propagation off
void fn_801D3A10(void *arg0) {
    void *fn_80095D1C(s32);
    void fn_8009429C(void *, s32 *);
    void *fn_8000D760(s32);
    void fn_8000D82C(void *);
    void fn_8000FC28(void);
    void fn_8000FC40(void);
    void *fn_803705F4(void *, s32, s32);
    void *fn_803709B8(void *, s32, s32);
    void *fn_8037139C(void *, void **, s32);
    s32 fn_803718D8(void *);
    void fn_8037D0E8(void *, s32);
    void fn_803AEEB8(void *);
    void *fn_803AF448(void *);
    void fn_803AF53C(void *, const char *, void *);
    void *fn_803ACD98(void *, const char *, s32, s32);
    void fn_803AE0A4(s32 **, void *, s32, s32);
    void fn_80362980(s32);
    void fn_80362BB0(s32);
    void fn_8039E28C(void);
    void fn_80354900(s64);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    s32 strlen(const char *);
    extern u8 lbl_803E7A88[];
    extern s32 lbl_805709A0;
    s32 *data[68];
    f32 rect[4];
    struct { void *str; f32 value; s32 type; } arg;
    void *sp10;
    s32 spC;
    s32 sp8;
    void *obj;
    void *ctx;
    void *mgr;
    s32 idx;
    void *r;
    s32 flag;
    f32 scale;
    void *str;
    const char *text;
    s32 m;
    s32 zero;
    f32 w, h;

    ctx = fn_80095D1C(0x11C);
    mgr = fn_80095D1C(0x105);
    idx = M2C_FIELD(arg0, s32 *, 0x38);
    scale = M2C_FIELD(arg0, f32 *, 0x3C);
    flag = M2C_FIELD(arg0, s32 *, 0x40);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (!(M2C_FIELD(arg0, volatile u32 *, 4) & 0x8000)) {
            fn_800179FC(arg0, lbl_803C4F40 + 0x8B);
            spC = -1;
            fn_8009429C(arg0, &spC);
            break;
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x4000;
        lbl_8056FDF0 = 1;
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        r = fn_8000D760(0x34);
        if (r != NULL) {
            r = fn_803705F4(r, ((s32 (*)(void *))fn_8007ECAC)(ctx), 0);
        }
        M2C_FIELD(arg0, void **, 0x94) = r;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4) & 0x80000000) break;
        lbl_8056FDF0 = 0;
        if (flag != 0) {
            obj = fn_8000D760(0x30);
            if (obj != NULL) {
                fn_803AEEB8(obj);
                *(u8 **)obj = lbl_803E7A88;
            }
            str = fn_803AF448(obj);
            M2C_FIELD(str, s32 *, 4) = 1;
            M2C_FIELD(str, s32 *, 0x10) = 2;
            text = lbl_803C4F40 + 0x71;
            r = M2C_FIELD(str, void **, 8);
            if (r != NULL) {
                if (--M2C_FIELD(r, s32 *, 8) == 0) {
                    fn_8037D0E8(r, 0);
                }
            }
            if (text != NULL && *text != 0) {
                s32 len = strlen(text);
                if (text == NULL || len <= 0) {
                    r = NULL;
                } else {
                    r = fn_803ACD98((void *)((u32)str + 8), text, len, 0);
                }
                M2C_FIELD(str, void **, 8) = r;
            } else {
                M2C_FIELD(str, void **, 8) = NULL;
            }
            arg.str = NULL;
            arg.value = scale;
            arg.type = 1;
            fn_803AF53C(str, lbl_803C4F40 + 0x85, &arg);
            if (&arg != NULL) {
                r = arg.str;
                if (r != NULL) {
                    if (--M2C_FIELD(r, s32 *, 8) == 0) {
                        fn_8037D0E8(r, 0);
                    }
                }
            }
#pragma cplusplus on
            ((ScriptMgr *)mgr)->v12(str, lbl_803C4F40 + 0x7F);
#pragma cplusplus reset
            fn_803AE0A4(data, obj, 0, 0x40000);
#pragma cplusplus on
            delete (DelObjAt0 *)obj;
#pragma cplusplus reset
            fn_801D2874(arg0, 0, idx, data[0]);
            fn_8000D82C(data[0]);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 3:
        r = fn_8000D760(0x40);
        if (r != NULL) {
            r = fn_803709B8(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x20), 0);
        }
        M2C_FIELD(arg0, void **, 0xB8) = r;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 4:
#pragma cplusplus on
        if (M2C_FIELD(arg0, DelObj **, 0x94) != NULL) {
            delete M2C_FIELD(arg0, DelObj **, 0x94);
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
#pragma cplusplus reset
        M2C_FIELD(ctx, u32 *, 4) = (M2C_FIELD(ctx, u32 *, 4) | 0x2000) & ~0x4000;
        fn_8000FC28();
        M2C_FIELD(ctx, u32 *, 4) &= ~0x40;
        lbl_805709A0 = M2C_FIELD(ctx, s32 *, 0xAC);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        m = lbl_805709A0;
        fn_80362BB0(m);
        zero = 0;
        M2C_FIELD(M2C_FIELD(m, void **, 0x120), u16 *, 0x42) = (u16)zero;
        fn_80362998(lbl_805709A0, M2C_FIELD(arg0, s32 *, 0xB8));
        w = M2C_FIELD(ctx, f32 *, 0x94) * M2C_FIELD(ctx, f32 *, 0xA4) / (f32)M2C_FIELD(ctx, s32 *, 0x9C);
        h = M2C_FIELD(ctx, f32 *, 0x98) * M2C_FIELD(ctx, f32 *, 0xA4) / (f32)M2C_FIELD(ctx, s32 *, 0xA0);
        rect[0] = 0.0f;
        rect[1] = 0.0f;
        rect[2] = 640.0f;
        rect[3] = 480.0f;
        fn_801D2CA8(arg0, rect, w, h, scale);
        fn_8000FC40();
#pragma cplusplus on
        if (M2C_FIELD(arg0, Obj **, 0xB8) != NULL) {
            M2C_FIELD(arg0, Obj **, 0xB8)->destroy();
            M2C_FIELD(arg0, void **, 0xB8) = (void *)zero;
        }
#pragma cplusplus reset
        r = fn_8000D760(0x34);
        if (r != NULL) {
            r = fn_803705F4(r, ((s32 (*)(void *))fn_8007ECAC)(ctx), 0);
        }
        M2C_FIELD(arg0, void **, 0x94) = r;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 5:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4) & 0x80000000) break;
        r = fn_8000D760(0x40);
        if (r != NULL) {
            r = fn_803709B8(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), s32 *, 0x20), 0);
        }
        sp10 = r;
        obj = (u8 *)arg0 + idx * 4;
#pragma cplusplus on
        if (M2C_FIELD(obj, Obj **, 0x98) != NULL) {
            M2C_FIELD(obj, Obj **, 0x98)->destroy();
            M2C_FIELD(obj, void **, 0x98) = NULL;
        }
#pragma cplusplus reset
        r = fn_8000D760(0x48);
        if (r != NULL) {
            r = fn_8037139C(r, &sp10, 1);
        }
        M2C_FIELD(obj, void **, 0x98) = r;
        while (!fn_803718D8(M2C_FIELD(obj, void **, 0x98))) {
            fn_80354900((s64)(*(u32 *)0x800000F8 / 4 / 125000) * 5 / 8);
        }
#pragma cplusplus on
        ((Obj *)sp10)->destroy();
        if (M2C_FIELD(arg0, DelObj **, 0x94) != NULL) {
            delete M2C_FIELD(arg0, DelObj **, 0x94);
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
#pragma cplusplus reset
        M2C_FIELD(ctx, u32 *, 4) = ((M2C_FIELD(ctx, u32 *, 4) & ~0x2000) | 0x4000) & ~0x40;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x4000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma pop

#pragma pop
void fn_801D400C(void) {
    s32 i;

    for (i = 0; i < 0x33; i++) {
        *(s32 *)((i << 10) + (s32)fn_8000A770(2)) = 0x53454741;
    }
}

#pragma pop
/* ---- the file's data and static initialiser (was auto/text_801D406C.c) ---- */
/* C++ source: a const offset table filled at start-up (`const s32 offs[] = { 0, offs[0] + 8, offs[1] + 0x28 }`, so the
   stores go to a const object and are scheduled first) and a {id, name, pointer-to-member} table whose PTMFs were cast
   from a derived class, so mwcc keeps them as .data temporaries copied in by the initialiser. */
typedef struct Ptmf801D406C {
    u32 thisDelta;
    s32 vtblOffset;
    u32 func;
} Ptmf801D406C;
typedef struct Entry801D406C {
    s32 id;
    const char *name;
    Ptmf801D406C fn;
} Entry801D406C;

extern char lbl_803C4F34[];
void fn_80093E54(), fn_803ABC64(), fn_803ABC68(), fn_803ABC6C(), fn_803ABC70(), fn_803ABC74(),
    fn_803ABC78(), fn_803ABC7C(), fn_803ABC80(), fn_803ABC88(), fn_800074F8(), fn_8006B61C(), fn_80093DC0();

M2C_UNK lbl_80407678[30] = {
    1, (M2C_UNK)lbl_80573AA0, 0, 0, 0,
    2, (M2C_UNK)lbl_80573AA8, 0, 0, 0,
    0x100D1000, (M2C_UNK)lbl_80573AB0, 0, 0, 0,
    0x100D1001, (M2C_UNK)lbl_80573AB8, 0, 0, 0,
    0x100D1002, (M2C_UNK)lbl_803C4F34, 0, 0, 0,
    0, (M2C_UNK)lbl_80573AC0, 0, 0, 0,
};
M2C_UNK lbl_804076F0[19] = {
    0, 0, (M2C_UNK)fn_801D26CC, (M2C_UNK)fn_80093E54, (M2C_UNK)fn_803ABC64, (M2C_UNK)fn_803ABC68,
    (M2C_UNK)fn_803ABC6C, (M2C_UNK)fn_803ABC70, (M2C_UNK)fn_803ABC74, (M2C_UNK)fn_803ABC78, (M2C_UNK)fn_803ABC7C,
    (M2C_UNK)fn_803ABC80, (M2C_UNK)fn_803ABC88, (M2C_UNK)fn_800074F8, (M2C_UNK)fn_8006B61C, (M2C_UNK)fn_80093DC0,
    0, 0, 0,
};
static Ptmf801D406C lbl_8040773C = { 0, -1, (u32)fn_801D363C };
static Ptmf801D406C lbl_80407748 = { 0, -1, (u32)fn_801D3668 };
static Ptmf801D406C lbl_80407754 = { 0, -1, (u32)fn_801D3A10 };
static Ptmf801D406C lbl_80407760 = { 0, -1, (u32)fn_801D36B0 };
static Ptmf801D406C lbl_8040776C = { 0, -1, (u32)fn_801D3900 };
extern const Ptmf801D406C lbl_803C9750; /* __ptmf_null */

#pragma use_lmw_stmw on
void fn_801D406C(void) {
#define dst ((Entry801D406C *)lbl_80407678)
    ((s32 *)lbl_8044B838)[1] = lbl_8044B838[0] + 8;
    ((s32 *)lbl_8044B838)[2] = lbl_8044B838[1] + 0x28;
    dst[0].fn = lbl_8040773C;
    dst[1].fn = lbl_80407748;
    dst[2].fn = lbl_80407754;
    dst[3].fn = lbl_80407760;
    dst[4].fn = lbl_8040776C;
    dst[5].fn = lbl_803C9750;
#undef dst
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B314C)(void) = fn_801D406C;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const s32 lbl_803C4F28[3] = { 8, 40, 3 };
__declspec(section ".rodata") char lbl_803C4F34[9] = "makefilm";
const char lbl_803C4F40[160] = 
    "illigal chunk\0"
    "Photo Size Too Large\0"
    "Work out of range\0"
    "Photo num out of range\0"
    "save buffer not enough\0"
    "film %d empty\0"
    "CameraPicture\0"
    "Scene\0"
    "focus\0"
    "Render not Prepared\0";
#pragma pop

#pragma push
#pragma cplusplus off
__declspec(section ".data") const s32 lbl_8044B838[4] = {0}; /* read-only to this file */
#pragma pop
