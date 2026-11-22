/* Functions from 0x800AC25C to 0x800ADB50, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9100[];
extern void *lbl_803EC1D8[];
extern void *lbl_803EC1F8[];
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

f32 fn_8039DF20(f32);
static inline f32 MtxScale_800AC6A4(const f32 *m) {
    f32 sy = fn_8039DF20(m[1] * m[1] + m[5] * m[5]);
    f32 sx = fn_8039DF20(m[0] * m[0] + m[4] * m[4]);
    return fn_8039DF20(sx * sy);
}
typedef struct Vtx18_800AC6A4 { f32 x, y, z, u, v; u32 c; } Vtx18_800AC6A4;
u32 fn_800AD3B4(void *, s32, s32);
static inline void SetColors_800AC6A4(void *obj, Vtx18_800AC6A4 *v, s32 count, f32 w, f32 h) {
    s32 i;
    s32 n = count;
    for (i = 0; i < n; i++) {
        s32 x = (s32)(255.0f * (v->x / w));
        s32 y;
        if (x > 0xFF) x = 0xFF;
        if (x < 0) x = 0;
        y = (s32)(255.0f * (v->y / h));
        if (y > 0xFF) y = 0xFF;
        if (y < 0) y = 0;
        v->c = fn_800AD3B4(obj, x, y);
        v++;
    }
}

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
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
#pragma cplusplus reset

M2C_UNK fn_8037EDD0(s32,s32,s32);

void fn_800B3E2C(void *arg0, s32 arg1);

void * fn_800ABAC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800AC05C(void *arg0);

void *fn_800AC25C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1F8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 640.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 480.0f;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80354900(u64);
extern "C" s32 fn_803718D8(void *);
extern "C" void *fn_800AC2D8(void *arg0, s32 arg1) {

VTask *p;
if(arg0!=NULL) {
M2C_FIELD(arg0,void**,0x10)=lbl_803EC1F8;
if(M2C_FIELD(arg0,s32*,0x4C)==2) {
while(fn_803718D8(M2C_FIELD(arg0,void**,0x40))==0)
fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
}
if(M2C_FIELD(arg0,s32*,0x38)!=0) fn_8000D82C(M2C_FIELD(arg0,s32*,0x38));
p=M2C_FIELD(arg0,VTask**,0x3C);
if(p!=NULL) p->v11();
p=M2C_FIELD(arg0,VTask**,0x40);
if(p!=NULL) p->v03();
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void fn_800AD508(void *, void *);
void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);
#pragma cplusplus on
extern "C" void fn_800AC3D8(u8* arg0) {
    void* obj;
    u8* p;
    u32 v;
    switch (*(s32*)(arg0 + 0x4C)) {
    case -1:
    fail:
        *(s32*)(arg0 + 0x4C) = -1;
        *(u32*)(arg0 + 4) = (*(u32*)(arg0 + 4) & 0x7FFFFFFF) | 0x40000000;
        break;
    case 0:
        p = *(u8**)(arg0 + 0x34);
        v = *(u32*)(p + 8);
        fn_800AD508(arg0, p + ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24)));
        (*(s32*)(arg0 + 0x4C))++;
    case 1:
        v = *(u32*)(*(u8**)(arg0 + 0x3C) + 4);
        if (v & 0x80000000)
            break;
        if (v & 0x40000000)
            goto fail;
        obj = fn_8000D760(0x48);
        if (obj != 0)
            obj = fn_80370FFC(obj, fn_800AC05C(*(void**)(arg0 + 0x3C)), 0);
        *(void**)(arg0 + 0x40) = obj;
    case 2:
        *(s32*)(arg0 + 0x4C) = 2;
        if (fn_803718D8(*(void**)(arg0 + 0x40)) != 0) {
            (*(VTask**)(arg0 + 0x3C))->v11();
            *(void**)(arg0 + 0x3C) = 0;
            (*(s32*)(arg0 + 0x4C))++;
        }
        break;
    case 3:
        *(u32*)(arg0 + 4) = (*(u32*)(arg0 + 4) & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma cplusplus reset

void *fn_800AC524(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B694C(void *);

    void *child;

    fn_800B694C(arg0);
    M2C_FIELD(arg0, s32 *, 0x118) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1D8;
    M2C_FIELD(arg0, void **, 0x114) = NULL;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = arg1;
    child = M2C_FIELD(arg0, void **, 0x114);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, u8 **, 0x10), void (**)(void *), 0x14)(child);
        M2C_FIELD(arg0, void **, 0x114) = NULL;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800B6A00(void *, s32);

extern "C" void *fn_800AC5A0(void *arg0, s32 arg1) {
    VTask *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x114);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC1D8;
        if (child != NULL) {
            child->v03();
            M2C_FIELD(arg0, void **, 0x114) = NULL;
        }
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800AC630(void *arg0) {
    M2C_UNK fn_80392E38(void *, s32);
    s32 off;
    s32 i;
    s32 count;

    off = 0;
    i = 0;
    count = M2C_FIELD(arg0, s32 *, 0x3C);
    while (i < count) {
        fn_80392E38((u8 *) *(void **) (M2C_FIELD(arg0, u8 **, 0x44) + off) + 0x68, 0);
        off += 4;
        i++;
    }
}

s32 fn_803983B8();
s32 fn_803983C0();
static inline u32 TexGetW_800AC6A4(void *t) { return fn_803983B8((u8 *)t + 0x68); }
static inline u32 TexGetH_800AC6A4(void *t) { return fn_803983C0((u8 *)t + 0x68); }
static inline u32 TexW_800AC6A4(void *o, s32 idx) {
    if (idx < M2C_FIELD(o, s32 *, 0x3C)) return TexGetW_800AC6A4(M2C_FIELD(o, void ***, 0x44)[idx]);
    return 0;
}
static inline u32 TexH_800AC6A4(void *o, s32 idx) {
    if (idx < M2C_FIELD(o, s32 *, 0x3C)) return TexGetH_800AC6A4(M2C_FIELD(o, void ***, 0x44)[idx]);
    return 0;
}

typedef struct { u32 c[4]; } C16;
/* .rodata 803B9088-803B9098: the file's first .rodata object (moved from auto_data/rodata_803B86E8.c) */
__declspec(section ".rodata") C16 lbl_803B9088 = { { 0, 1, 2, 3 } };
void fn_800AC6A4(void *arg0) {
    typedef Vtx18_800AC6A4 V18;
    void *fn_8000D760(s32);
    void fn_800AC630(void *);
    s32 fn_800AD814(void *, f32, f32, u16, u16);
    void fn_800AD88C(s32, s32, s32, s32, void *, void *, s32);
    void fn_800B3E2C(void *, s32);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    M2C_UNK fn_8036E4CC(s32, u32);
    M2C_UNK fn_8036E4D0();
    M2C_UNK fn_8036E624();
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6B8();
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    M2C_UNK fn_8036E770();
    void *fn_8037158C();
    void fn_803744FC(s32, s32);
    s32 fn_803983B8();
    s32 fn_803983C0();
    void fn_8039E5C8(s32, void *, s32);
    M2C_UNK fn_8039E6D0();
    extern C16 lbl_803B9088;

    extern s32 lbl_8056FE58;
    V18 verts[128];
    f32 quad[4][4];
    f32 tri[3][4];
    C16 colors;
    f32 rect[4];
    f32 pt[4];
    f32 w, h;
    f32 scale;
    f32 rad;
    u32 tex0, tex1;
    f32 texWidth, texHeight;
    s32 qi;
    u8 *hdr;
    u8 *strip;
    void *mtx;
    void *data;
    s32 lastTex;
    s32 multi;
    u32 col;
    s32 nquads, ntris, j, a, b, flag, i, k, cull, n;
    struct {u8 *p;} q20, q30, q40, q50;
    V18 *v;
    void *obj;
    void *tex;
    s32 idx;
    s32 triangleIndex;
    s32 vis;

    colors = lbl_803B9088;
    if (M2C_FIELD(arg0, void **, 0x110) == NULL || !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), u32 *, 4) & 0x20000000)) return;
    idx = M2C_FIELD(arg0, s32 *, 0x11C);
    data = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x38);
    if (idx < 0 || idx >= M2C_FIELD(data, s32 *, 0xC)) return;
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0) {
        u8 *s = (u8 *)data + M2C_FIELD(data, s32 *, 0x10);
        u8 *e;
        e = s + M2C_FIELD(s, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x124) = 1;
        for (i = M2C_FIELD(s, s16 *, 2); i > 0; i--) {
            n = M2C_FIELD(e, s32 *, 4);
            if ((n - 2) % 2 != 0) {
                M2C_FIELD(arg0, s32 *, 0x124) = 2;
                break;
            }
            e = e + (n - 1) * 0x10 + 0x30;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x114) == NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
            fn_800AC630(M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x40));
        }
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            obj = fn_8037158C(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), void **, 0x40));
        }
        M2C_FIELD(arg0, void **, 0x114) = obj;
        while (fn_803718D8(M2C_FIELD(arg0, void **, 0x114)) == 0) {
            fn_80354900((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
        }
        if (M2C_FIELD(arg0, s32 *, 0x118) != 0) {
            void *o;
            s32 ii;
            s32 off;
            s32 t = M2C_FIELD(arg0, s32 *, 0x118);
            o = M2C_FIELD(arg0, void **, 0x114);
            ii = 0;
            off = 0;
            while (ii < M2C_FIELD(o, s32 *, 0x3C)) {
                fn_803744FC(*(s32 *)(M2C_FIELD(o, u8 **, 0x44) + off), t);
                off += 4;
                ii++;
            }
        }
    }
    w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), f32 *, 0x44);
    h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), f32 *, 0x48);
    fn_800B3E2C(rect, 0);
    mtx = (u8 *)arg0 + 0x14;
    scale = MtxScale_800AC6A4(mtx);
    vis = 1;
    if ((M2C_FIELD(arg0, u32 *, 0x84) >> 24) == 0 && (M2C_FIELD(arg0, u32 *, 0x88) >> 24) == 0 &&
        (M2C_FIELD(arg0, u32 *, 0x8C) >> 24) == 0 && (M2C_FIELD(arg0, u32 *, 0x90) >> 24) == 0) {
        vis = 0;
        if (!(M2C_FIELD(arg0, u8 *, 0x120) & 0x80)) return;
    }
    lastTex = -1;
    hdr = (u8 *)data + M2C_FIELD(data, s32 *, 0x10);
    hdr += M2C_FIELD(arg0, s32 *, 0x11C) * 8;
    strip = hdr + M2C_FIELD(hdr, s32 *, 4);
    fn_8036E2B0();
    fn_8036E4CC(3, 1);
    if (vis) {
        col = M2C_FIELD(arg0, u32 *, 0x84);
        multi = 0;
        for (i = 1; i < 4; i++) {
            if (col != (&M2C_FIELD(arg0, u32 *, 0x84))[i]) { multi = 1; break; }
        }
        for (k = 0; k < M2C_FIELD(hdr, s16 *, 2); k++) {
            cull = 1;
            if (M2C_FIELD(data, u32 *, 4) < 400) {
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); quad[0][0]=x; quad[0][1]=y; }
                quad[0][2] = 0.0f;
                quad[0][3] = 1.0f;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x10); quad[1][0]=x; quad[1][1]=y; }
                quad[1][2] = 0.0f;
                quad[1][3] = 1.0f;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x18); quad[2][0]=x; quad[2][1]=y; }
                quad[2][2] = 0.0f;
                quad[2][3] = 1.0f;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x1C); x=M2C_FIELD(strip, f32 *, 0x18); quad[3][0]=x; quad[3][1]=y; }
                quad[3][2] = 0.0f;
                quad[3][3] = 1.0f;
                fn_8039E6D0(quad, mtx, quad, 4);
                for (i = 0; i < 4; i++) {
                    if (rect[0] <= quad[i][0] && rect[2] >= quad[i][0] && rect[1] <= quad[i][1] && rect[3] >= quad[i][1]) {
                        cull = 0;
                        break;
                    }
                }
            } else {
                rad = M2C_FIELD(strip, f32 *, 0x18) / 2.0f * scale;
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x14); x=M2C_FIELD(strip, f32 *, 0x10); pt[0]=x; pt[1]=y; }
                pt[2] = 0.0f;
                pt[3] = 1.0f;
                fn_8039E5C8((s32)pt, mtx, (s32)pt);
                if (pt[0] + rad < rect[0] || pt[0] - rad > rect[2] || pt[1] + rad < rect[1] || pt[1] - rad > rect[3]) {
                    cull = 1;
                } else {
                    cull = 0;
                }
            }
            if (cull) {
                strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
                continue;
            }
            n = M2C_FIELD(strip, s32 *, 4) - 2;
            nquads = n / 2;
            ntris = n % 2;
            if (nquads + ntris > 0x20) {
                fn_8000ED4C((char *)lbl_803B9100, M2C_FIELD(strip, s32 *, 4));
                continue;
            }
            if (lastTex != M2C_FIELD(strip, s32 *, 0)) {
                fn_8036E4D0(M2C_FIELD(arg0, void **, 0x114), M2C_FIELD(strip, s32 *, 0));
                fn_8036E664(M2C_FIELD(arg0, s32 *, 0x98));
                lastTex = M2C_FIELD(strip, s32 *, 0);
            }
            fn_8036E6B8(3);
            fn_8036E624(colors.c[lbl_8056FE58]);
            texWidth = TexW_800AC6A4(M2C_FIELD(arg0, void **, 0x114), M2C_FIELD(strip, s32 *, 0));
            texHeight = TexH_800AC6A4(M2C_FIELD(arg0, void **, 0x114), M2C_FIELD(strip, s32 *, 0));
            q20.p = strip + 0x20;
            q30.p = strip + 0x30;
            q40.p = strip + 0x40;
            q50.p = strip + 0x50;
            j = 0;
            a = 0;
            b = 0;
            if (M2C_FIELD(arg0, s32 *, 0x124) == 1) {
                tex = M2C_FIELD(M2C_FIELD(arg0, void **, 0x114), void ***, 0x44)[M2C_FIELD(strip, s32 *, 0)];
                a = fn_800AD814(arg0, M2C_FIELD(strip, f32 *, 0x28), M2C_FIELD(strip, f32 *, 0x2C), M2C_FIELD(tex, u16 *, 0x6C), M2C_FIELD(tex, u16 *, 0x6E));
                b = fn_800AD814(arg0, M2C_FIELD(strip, f32 *, 0x48), M2C_FIELD(strip, f32 *, 0x4C), M2C_FIELD(tex, u16 *, 0x6C), M2C_FIELD(tex, u16 *, 0x6E));
                j = 1;
            }
            v = verts;
            flag = 0;
            for (qi = 0; qi < nquads; qi++) {
                if (j) {
                    fn_800AD88C((s32)(4.0f * (M2C_FIELD(strip, f32 *, 0x48) - M2C_FIELD(strip, f32 *, 0x28))),
                                (s32)(4.0f * (M2C_FIELD(strip, f32 *, 0x4C) - M2C_FIELD(strip, f32 *, 0x2C))),
                                a, b, q20.p, v, col);
                } else {
                    flag = 1;
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q30.p, f32 *, 0xC); u=M2C_FIELD(q30.p, f32 *, 8); y=M2C_FIELD(q30.p, f32 *, 4); x=M2C_FIELD(q30.p, f32 *, 0);
                        v[0].x=x; v[0].y=y; v[0].z=0.0f;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q20.p, f32 *, 0xC); u=M2C_FIELD(q20.p, f32 *, 8); y=M2C_FIELD(q20.p, f32 *, 4); x=M2C_FIELD(q20.p, f32 *, 0);
                        v[1].x=x; v[1].y=y; v[1].z=0.0f;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q40.p, f32 *, 0xC); u=M2C_FIELD(q40.p, f32 *, 8); y=M2C_FIELD(q40.p, f32 *, 4); x=M2C_FIELD(q40.p, f32 *, 0);
                        v[2].x=x; v[2].y=y; v[2].z=0.0f;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q50.p, f32 *, 0xC); u=M2C_FIELD(q50.p, f32 *, 8); y=M2C_FIELD(q50.p, f32 *, 4); x=M2C_FIELD(q50.p, f32 *, 0);
                        v[3].x=x; v[3].y=y; v[3].z=0.0f;
                        v[3].u=u; v[3].v=t; v[3].c=col;
                    }
                }
                v += 4;
                q30.p += 0x20;
                q40.p += 0x20;
                q50.p += 0x20;
            }
            if (multi) {
                SetColors_800AC6A4(arg0, verts, nquads * 4, w, h);
            }
            if (flag) {
                fn_8036E6F8((s32)verts, nquads * 4, 4);
            }
            if (ntris > 0) {
                v = verts;
                for (triangleIndex = 0; triangleIndex < ntris; triangleIndex++) {
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q30.p, f32 *, 0xC); u=M2C_FIELD(q30.p, f32 *, 8); y=M2C_FIELD(q30.p, f32 *, 4); x=M2C_FIELD(q30.p, f32 *, 0);
                        v[0].x=x; v[0].y=y; v[0].z=0.0f;
                        v[0].u=u; v[0].v=t; v[0].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q20.p, f32 *, 0xC); u=M2C_FIELD(q20.p, f32 *, 8); y=M2C_FIELD(q20.p, f32 *, 4); x=M2C_FIELD(q20.p, f32 *, 0);
                        v[1].x=x; v[1].y=y; v[1].z=0.0f;
                        v[1].u=u; v[1].v=t; v[1].c=col;
                    }
                    {
                        f32 x,y,u,t; t=M2C_FIELD(q40.p, f32 *, 0xC); u=M2C_FIELD(q40.p, f32 *, 8); y=M2C_FIELD(q40.p, f32 *, 4); x=M2C_FIELD(q40.p, f32 *, 0);
                        v[2].x=x; v[2].y=y; v[2].z=0.0f;
                        v[2].u=u; v[2].v=t; v[2].c=col;
                    }
                    v += 3;
                    q30.p += 0x10;
                    q40.p += 0x10;
                }
                if (multi) {
                    SetColors_800AC6A4(arg0, verts, nquads * 4, w, h);
                }
                fn_8036E6F8((s32)verts, ntris * 3, 3);
            }
            strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x120) & 0x80) {
        fn_8036E4CC(8, 1);
        strip = hdr + M2C_FIELD(hdr, s32 *, 4);
        for (k = 0; k < M2C_FIELD(hdr, s16 *, 2); k++) {
            tri[0][2] = tri[1][2] = tri[2][2] = 0.0f;
            for (j = 0; j < M2C_FIELD(strip, s32 *, 4) - 2; j++) {
                { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x24); x=M2C_FIELD(strip, f32 *, 0x20); tri[0][0]=x; tri[0][1]=y; }
                { f32 x,y; y=M2C_FIELD(strip + j * 0x10, f32 *, 0x34); x=M2C_FIELD(strip + j * 0x10, f32 *, 0x30); tri[1][0]=x; tri[1][1]=y; }
                { f32 x,y; y=M2C_FIELD(strip + j * 0x10, f32 *, 0x44); x=M2C_FIELD(strip + j * 0x10, f32 *, 0x40); tri[2][0]=x; tri[2][1]=y; }
                fn_8036E770(tri, 3, 3, -1);
            }
            { f32 x,y; y=M2C_FIELD(strip, f32 *, 0x24); x=M2C_FIELD(strip, f32 *, 0x20); tri[0][0]=x; tri[0][1]=y; }
            { f32 x,y; y=M2C_FIELD(strip + j * 0x10, f32 *, 0x34); x=M2C_FIELD(strip + j * 0x10, f32 *, 0x30); tri[1][0]=x; tri[1][1]=y; }
            fn_8036E770(tri, 2, 2, -1);
            strip = strip + (M2C_FIELD(strip, s32 *, 4) - 1) * 0x10 + 0x30;
        }
    }
    fn_8036E3A4();
}

u32 fn_800AD3B4(void *arg0, s32 arg1, s32 arg2) {
    u32 fn_800AD438(void *, u32, u32, s32);
    u32 temp_r31;

    temp_r31 = fn_800AD438(arg0, M2C_FIELD(arg0, u32 *, 0x84), M2C_FIELD(arg0, u32 *, 0x8C), arg1);
    return fn_800AD438(arg0, temp_r31, fn_800AD438(arg0, M2C_FIELD(arg0, u32 *, 0x88), M2C_FIELD(arg0, u32 *, 0x90), arg1), arg2);
}

u32 fn_800AD438(void *arg0, u32 arg1, u32 arg2, s32 arg3);
u32 fn_800AD438(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 fn_800AD4D0(void *, s32, s32, s32);

    return (fn_800AD4D0(arg0, arg1 >> 24, arg2 >> 24, arg3) << 24)
         | ((fn_800AD4D0(arg0, (arg1 >> 16) & 0xFF, (arg2 >> 16) & 0xFF, arg3) & 0xFF) << 16)
         | ((fn_800AD4D0(arg0, (arg1 >> 8) & 0xFF, (arg2 >> 8) & 0xFF, arg3) & 0xFF) << 8)
         | (fn_800AD4D0(arg0, arg1 & 0xFF, arg2 & 0xFF, arg3) & 0xFF);
}

s32 fn_800AD4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_800AD4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    if (arg2 >= arg1) {
        temp = arg2 - arg1;
        return arg1 + ((u32) ((temp * arg3) + 0xFF) >> 8U);
    }
    temp = arg1 - arg2;
    return arg1 - ((u32) ((temp * arg3) + 0xFF) >> 8U);
}

#pragma opt_lifetimes off

void fn_800AD508(void *arg0, void *data)
{
  s32 fn_8000D7B8(s32);
  M2C_UNK fn_8037EDD0(s32, s32, s32);
  ScriptValue original;
  ScriptValue swapped;
  u32 h0;
  u32 h1;
  u32 h2;
  u32 h3;
  u32 h4;
  u32 h5;
  f32 h6;
  f32 h7;
  u32 offset;
  u32 a;
  u32 b;
  u32 hi;
  u32 lo;
  f32 f0;
  f32 f1;
  f32 f2;
  f32 f3;
  f32 v0;
  f32 v1;
  f32 v2;
  f32 v3;
  u16 id;
  s16 count;
  u8 *group;
  u32 *px;
  u8 *v;
  u32 *py;
  u32 *pz;
  u32 *pw;
  s32 i;
  s32 j;
  s32 k;
  s32 record;
  u8 *arg1 = (u8 *) data;
  h0 = M2C_FIELD(arg1, u32 *, 0);
  M2C_FIELD(arg1, u32 *, 0) = __lwbrx(&h0, 0);
  h1 = M2C_FIELD(arg1, u32 *, 4);
  M2C_FIELD(arg1, u32 *, 4) = __lwbrx(&h1, 0);
  h2 = M2C_FIELD(arg1, u32 *, 8);
  M2C_FIELD(arg1, u32 *, 8) = __lwbrx(&h2, 0);
  h3 = M2C_FIELD(arg1, u32 *, 12);
  M2C_FIELD(arg1, u32 *, 12) = __lwbrx(&h3, 0);
  h4 = M2C_FIELD(arg1, u32 *, 16);
  M2C_FIELD(arg1, u32 *, 16) = __lwbrx(&h4, 0);
  h5 = M2C_FIELD(arg1, u32 *, 20);
  M2C_FIELD(arg1, u32 *, 20) = __lwbrx(&h5, 0);
  h6 = M2C_FIELD(arg1, f32 *, 24);
  M2C_FIELD(arg1, u32 *, 24) = __lwbrx(&h6, 0);
  h7 = M2C_FIELD(arg1, f32 *, 28);
  M2C_FIELD(arg1, u32 *, 28) = __lwbrx(&h7, 0);
  M2C_FIELD(arg0, s32 *, 0x38) = fn_8000D7B8(M2C_FIELD(arg1, s32 *, 0x14));
  fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x38), (s32) arg1, M2C_FIELD(arg1, s32 *, 0x14));
  M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD((M2C_FIELD(arg0, void **, 0x38)), f32 *, 0x18);
  M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD((M2C_FIELD(arg0, void **, 0x38)), f32 *, 0x1C);
  {
    void *obj;
    u8 *tail;
    tail = arg1 + (M2C_FIELD(arg1, s32 *, 0x14));
    obj = fn_8001787C(0x58);
    if (obj)
    {
      obj = fn_800ABAC8(obj, (s32) arg0, (s32) tail, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0x3C) = obj;
  }
  group = (M2C_FIELD(arg0, u8 **, 0x38)) + (M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x38)), s32 *, 0x10));
  for (i = 0; i < (M2C_FIELD((M2C_FIELD(arg0, void **, 0x38)), s32 *, 0xC)); group += 8, i++)
  {
    record = M2C_FIELD(group, u16 *, 0);
    b = k;
    id = record;
    record = __lhbrx(&id, 0);
    M2C_FIELD(group, u16 *, 0) = record;
    record = M2C_FIELD(group, s16 *, 2);
    count = record;
    record = __lhbrx(&count, 0);
    M2C_FIELD(group, s16 *, 2) = record;
    record = M2C_FIELD(group, u32 *, 4);
    offset = record;
    record = __lwbrx(&offset, 0);
    M2C_FIELD(group, u32 *, 4) = record;
    record = (s32) (group + record);
    j = 0;
    if ((k = M2C_FIELD(group, s16 *, 2)) <= 0)
    {
      continue;
    }
    for (; j < (M2C_FIELD(group, s16 *, 2)); j++)
    {
      k = M2C_FIELD(((u8 *) record), u32 *, 0);
      a = k;
      k = __lwbrx(&a, 0);
      M2C_FIELD(((u8 *) record), u32 *, 0) = k;
      k = M2C_FIELD(((u8 *) record), u32 *, 4);
      b = k;
      k = __lwbrx(&b, 0);
      M2C_FIELD(((u8 *) record), u32 *, 4) = k;
      k = M2C_FIELD(((u8 *) record), u32 *, 8);
      pw = (u32 *) (M2C_FIELD(((u8 *) record), u32 *, 12));
      original.value = (((u64) ((u32) k)) << 32) | ((u32) pw);
      lo = original.words[0];
      k = __lwbrx(&lo, 0);
      swapped.words[1] = k;
      hi = original.words[1];
      pw = (u32 *) __lwbrx(&hi, 0);
      swapped.words[0] = (u32) pw;
      M2C_FIELD(((u8 *) record), u64 *, 8) = swapped.value;
      f0 = M2C_FIELD(((u8 *) record), f32 *, 16);
      k = __lwbrx(&f0, 0);
      M2C_FIELD(((u8 *) record), u32 *, 16) = k;
      f1 = M2C_FIELD(((u8 *) record), f32 *, 20);
      k = __lwbrx(&f1, 0);
      M2C_FIELD(((u8 *) record), u32 *, 20) = k;
      f2 = M2C_FIELD(((u8 *) record), f32 *, 24);
      k = __lwbrx(&f2, 0);
      M2C_FIELD(((u8 *) record), u32 *, 24) = k;
      f3 = M2C_FIELD(((u8 *) record), f32 *, 28);
      k = __lwbrx(&f3, 0);
      M2C_FIELD(((u8 *) record), u32 *, 28) = k;
      px = (u32 *) (record + 0x20);
      py = (u32 *) (record + 0x24);
      pz = (u32 *) (record + 0x28);
      pw = (u32 *) (record + 0x2C);
      for (k = 0, v = (u8 *) record; k < (M2C_FIELD(((u8 *) record), s32 *, 4)); px += 4, v += 16, py += 4, pz += 4, pw += 4, k++)
      {
        v0 = *((f32 *) px);
        *px = __lwbrx(&v0, 0);
        v1 = M2C_FIELD(v, f32 *, 36);
        *py = __lwbrx(&v1, 0);
        v2 = M2C_FIELD(v, f32 *, 40);
        *pz = __lwbrx(&v2, 0);
        v3 = M2C_FIELD(v, f32 *, 44);
        *pw = __lwbrx(&v3, 0);
      }

      record = record + (((M2C_FIELD(((u8 *) record), s32 *, 4)) - 1) * 16);
      record += 0x30;
    }

  }

}
s32 fn_800AD814(void *obj, f32 arg0, f32 arg1, u16 w, u16 h);
s32 fn_800AD814(void *obj, f32 arg0, f32 arg1, u16 w, u16 h) {
    s32 table[5][5] = {
        { 0, 1, 2, 3, 4 },
        { 4, 5, 6, 7, 8 },
        { 8, 9, 10, 11, 12 },
        { 12, 13, 14, 15, 16 },
        { 16, 17, 18, 19, 20 },
    };
    s32 x = 4.0f * arg0;
    s32 y = 4.0f * arg1;

    return table[y][x];
}

void fn_800AD88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6);
void fn_800AD88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6) {
    M2C_UNK fn_8036E5F0(s32, s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);

    f32 sp[8];
    f32 c, a, temp_f29, b, temp_f27, temp_f26, temp_f25, d;
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    temp_f26 = (M2C_FIELD(arg4, f32 *, 0x10) - M2C_FIELD(arg4, f32 *, 0)) / (f32) arg0;
    temp_f27 = 0.0f;
    var_r29 = arg2;
    sp[4] = temp_f27;
    var_r31 = 0;
    temp_f29 = 1.0f;
    sp[7] = temp_f27;
    sp[5] = temp_f26;
    temp_f25 = (M2C_FIELD(arg4, f32 *, 0x24) - M2C_FIELD(arg4, f32 *, 0x14)) / (f32) arg1;
    sp[6] = temp_f26;
    sp[0] = temp_f27;
    sp[1] = temp_f27;
    sp[2] = temp_f25;
    sp[3] = temp_f25;
    goto check5;
loop_5:
    {
        b = sp[1];
        a = sp[0];
        c = sp[2];
        d = sp[3];
        var_r30 = 0;
        goto check3;
loop_3:
        {
            fn_8036E5F0(arg2, arg3);
            {
                f32 y = M2C_FIELD(arg4, f32 *, 0x14) + b;
                f32 x = M2C_FIELD(arg4, f32 *, 0) + sp[5];
                M2C_FIELD(arg5, f32 *, 0x8) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0) = x;
                M2C_FIELD(arg5, f32 *, 4) = y;
            }
            M2C_FIELD(arg5, f32 *, 0xC) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x10) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x14) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 4) + a;
                f32 x = M2C_FIELD(arg4, f32 *, 0) + sp[4];
                M2C_FIELD(arg5, f32 *, 0x20) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x18) = x;
                M2C_FIELD(arg5, f32 *, 0x1C) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x24) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x28) = temp_f27;
            M2C_FIELD(arg5, s32 *, 0x2C) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 0x14) + c;
                f32 x = M2C_FIELD(arg4, f32 *, 0x30) + sp[6];
                M2C_FIELD(arg5, f32 *, 0x38) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x30) = x;
                M2C_FIELD(arg5, f32 *, 0x34) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x3C) = temp_f29;
            M2C_FIELD(arg5, f32 *, 0x40) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x44) = arg6;
            {
                f32 y = M2C_FIELD(arg4, f32 *, 4) + d;
                f32 x = M2C_FIELD(arg4, f32 *, 0x30) + sp[7];
                M2C_FIELD(arg5, f32 *, 0x50) = temp_f27;
                M2C_FIELD(arg5, f32 *, 0x48) = x;
                M2C_FIELD(arg5, f32 *, 0x4C) = y;
            }
            M2C_FIELD(arg5, f32 *, 0x54) = temp_f27;
            M2C_FIELD(arg5, f32 *, 0x58) = temp_f29;
            M2C_FIELD(arg5, s32 *, 0x5C) = arg6;
            fn_8036E6F8((s32)arg5,4,4);
            arg2 += 1;
            var_r30 += 1;
            sp[4] += temp_f26;
            sp[5] += temp_f26;
            sp[6] += temp_f26;
            sp[7] += temp_f26;
check3:
            if (var_r30 < arg0) goto loop_3;
        }
        var_r29 += 4;
        arg2 = var_r29;
        sp[0] += temp_f25;
        sp[1] += temp_f25;
        var_r31 += 1;
        sp[2] += temp_f25;
        sp[3] += temp_f25;
        sp[4] = temp_f27;
        sp[5] = temp_f26;
        sp[6] = temp_f26;
        sp[7] = temp_f27;
check5:
        if (var_r31 < arg1) goto loop_5;
    }
}

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B7230(Transform7230 *arg0);

void fn_800B74E0(void *arg0, void *arg1);

s32 fn_800B7520(void);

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

#pragma cplusplus off

/* .data 803EC1D8-803EC230 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC1D8[8] = {
    0, 0, &fn_800AC5A0, &fn_800AC6A4,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};
void *lbl_803EC1F8[14] = {
    0, 0, &fn_800AC2D8, &fn_803ABC60,
    &fn_803ABC64, &fn_800AC3D8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9100-803B9118 */
const char lbl_803B9100[24] = "DivCg : Strip Size Over";

s32 lbl_8056FE58 = 0;
