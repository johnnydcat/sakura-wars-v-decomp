/* Functions from 0x80102CBC to 0x80104418, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803FA6F0[];
extern void *lbl_803FA778[];
extern void *lbl_803FA7D8[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_8018DC50(void *);
extern "C" M2C_UNK fn_8018E600(void *);
extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x248);
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                M2C_FIELD(p, s32 *, 0x248) = sum;
            }
        }
    }
}

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F0554(void);

void fn_800F0D20(void);

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801A3E10(void *a);

#pragma push

void *fn_80102CBC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA7D8;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_803FA7D8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4F4) = -1;
    M2C_FIELD(arg0, s32 *, 0x500) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D8) = -1;
    M2C_FIELD(arg0, s32 *, 0x4DC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E4) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E8) = -1;
    fn_8037EEDC((s32) arg0 + 0x50C, 0, 0x9C);
    M2C_FIELD(arg0, s32 *, 0x58C) = 6;
    M2C_FIELD(arg0, s32 *, 0x590) = 6;
    return arg0;
}

#pragma opt_strength_reduction off

s32 fn_80102D5C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_8001787C(s32);
void *fn_80103B7C();
void *fn_80103E00();
void fn_80103B20(void *,void *);
s32 fn_8019F2E8();
extern s32 lbl_8056FFBC,lbl_8056FF6C;
extern void *lbl_8056FF68;
void *obj;
s32 offset;
void *p;
s32 i;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
switch(arg1) {
case 14:
obj=fn_8001787C(0x94);
if(obj) obj=fn_80103B7C(obj,arg0,arg1,arg2,arg3);
return (s32)obj;
case 15:
obj=fn_8001787C(0xB8);
if(obj) obj=fn_80103E00(obj,arg0,arg1,arg2,arg3);
return (s32)obj;
case 5:
for(i=1;i<8;i++) {
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,i,0);
if(obj) {
p=(u8*)arg0+i*4;
if(M2C_FIELD(p,s32*,0x4CC)==1) {
if(lbl_8056FF6C==0) {
s32 sum=(1<<i)+M2C_FIELD(lbl_8056FF68,s32*,0x248);
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x248)=sum;
}
}
if(M2C_FIELD(p,s32*,0x4CC)==0) fn_80103B20(arg0,obj);
if(M2C_FIELD(p,s32*,0x4CC)>=0) M2C_FIELD(p,s32*,0x4CC)--;
}
}
}
return 0;
}

void fn_80102EAC(u8 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801CC084(s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_80103810(s32, s32, s32);
    M2C_UNK fn_801CBE8C(s32);
    s32 fn_80103A4C(void *, void *);
    void fn_80103ABC();
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_800B167C(s32, f32 *);
    extern M2C_UNK lbl_8056FFBC, lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_805725E0, lbl_805725E4, lbl_805725E8, lbl_805725EC, lbl_805725F0, lbl_805725F4, lbl_805725F8, lbl_805725FC, lbl_80572600, lbl_80572604;
    extern const f32 lbl_803BC960[];
    f32 dir[3];
    f32 pos[4];
    f32 tmp[3];
    f32 vec[4];
    f32 scale;
    f32 x, y, z;
    f32 sumX;
    void *obj;
    s32 effect;
    u8 **list;
    s32 i;
    s32 n;
    s32 flag;
    u8 *p;
    s32 off;
    s32 j;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4FC) == 0) {
        i = 0;
        n = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
        list = (u8 **)(lbl_8056FFBC + 0x228);
        while (i < n) {
            flag = fn_801CC084(M2C_FIELD(*list, s32 *, 0x94)) == 0;
            if (flag) {
                M2C_FIELD(*list, u8 **, 0x3D4) = arg0 + 0x50C;
            }
            list++;
            i++;
        }
        M2C_FIELD(arg0, s32 *, 0x4FC) = 1;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x500)) {
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x3F8) == 0xE) {
            break;
        }
        for (j = 0, off = 0; j < M2C_FIELD(arg0, s32 *, 0x4F0); off += 4, j++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
            if (M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284) ||
                M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
                continue;
            }
            scale = lbl_803BC960[M2C_FIELD(arg0, s32 *, 0x508)] / lbl_805725E0;
            pos[0] = M2C_FIELD(p, f32 *, 0xBC);
            pos[1] = M2C_FIELD(p, f32 *, 0xC0);
            pos[2] = M2C_FIELD(p, f32 *, 0xC4);
            pos[3] = M2C_FIELD(p, f32 *, 0xC8);
            fn_803A1240(dir, *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off) + 0xBC, arg0 + 0xBC);
            fn_803A1100(dir, dir);
            fn_803A12B0(dir, dir, scale);
            fn_803A12B0(tmp, dir, fn_80381560(10 - M2C_FIELD(arg0, s32 *, 0x504)));
            fn_803A11D0(tmp, tmp, (s32)pos);
            if ((lbl_805725E4 < tmp[0] && tmp[0] < lbl_805725E8) ||
                (lbl_805725EC < tmp[0] && tmp[0] < lbl_805725F0) ||
                (lbl_805725E4 < tmp[2] && tmp[2] < lbl_805725E8) ||
                (lbl_805725EC < tmp[2] && tmp[2] < lbl_805725F0)) {
                fn_803A12B0(dir, dir, lbl_805725F4);
            }
            if (fn_80103810((s32)arg0, (s32)*(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off), (s32)dir) == 0) {
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
                x = dir[0]; z = dir[2]; y = dir[1];
                sumX = M2C_FIELD(p, f32 *, 0xBC) + x;
                z = M2C_FIELD(p, f32 *, 0xC4) + z;
                y = M2C_FIELD(p, f32 *, 0xC0) + y;
                M2C_FIELD(p, f32 *, 0xBC) = sumX;
                M2C_FIELD(p, f32 *, 0xC0) = y;
                M2C_FIELD(p, f32 *, 0xC4) = z;
                M2C_FIELD(p, f32 *, 0xC8) = lbl_805725F8;
                M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            }
        }
        if (++M2C_FIELD(arg0, s32 *, 0x504) < 10) {
            break;
        }
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x4F0); i++) {
            p = M2C_FIELD(arg0, u8 ***, 0x4EC)[i];
            pos[0] = M2C_FIELD(p, f32 *, 0xBC);
            pos[1] = M2C_FIELD(p, f32 *, 0xC0);
            pos[2] = M2C_FIELD(p, f32 *, 0xC4);
            pos[3] = M2C_FIELD(p, f32 *, 0xC8);
            if (lbl_805725E4 < pos[0] && pos[0] < lbl_805725E8) {
                pos[0] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[0] && pos[0] < lbl_805725F0) {
                pos[0] = lbl_805725EC;
            }
            if (lbl_805725E4 < pos[2] && pos[2] < lbl_805725FC) {
                pos[2] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[2] && pos[2] < lbl_805725F0) {
                pos[2] = lbl_805725EC;
            }
            p = M2C_FIELD(arg0, u8 ***, 0x4EC)[i];
            M2C_FIELD(p, f32 *, 0xBC) = pos[0];
            M2C_FIELD(p, f32 *, 0xC0) = pos[1];
            M2C_FIELD(p, f32 *, 0xC4) = pos[2];
            M2C_FIELD(p, f32 *, 0xC8) = pos[3];
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            fn_801CBE8C((s32)M2C_FIELD(arg0, u8 ***, 0x4EC)[i]);
            if (fn_80103A4C(arg0, M2C_FIELD(arg0, u8 ***, 0x4EC)[i]) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x4EC)[i], u32 *, 0xAC) |= 0x20;
                n = M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x4EC)[i], s32 *, 0x94);
                if (lbl_8056FF6C == 0) {
                    s32 sum = (1 << n) + M2C_FIELD(lbl_8056FF68, s32 *, 0x244);
                    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = sum;
                }
            }
        }
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
        M2C_FIELD(arg0, s32 *, 0x500) = 0;
        M2C_FIELD(arg0, s32 *, 0x508) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F8) = 1;
        break;
    case 2:
        if ((void *)lbl_8056FF88 != NULL) {
            obj = M2C_FIELD(lbl_8056FF88, void **, 0x8C);
        } else {
            obj = NULL;
        }
        i = M2C_FIELD(obj, s32 *, 0x50);
        for (effect = 0, off = 0; effect < M2C_FIELD(arg0, s32 *, 0x4F0); off += 4, effect++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
            if (!(M2C_FIELD(p, u32 *, 0xAC) & 1) && (M2C_FIELD(p, u32 *, 0xAC) & 0x20)) {
                vec[0] = M2C_FIELD(p, f32 *, 0xBC);
                vec[1] = M2C_FIELD(p, f32 *, 0xC0);
                vec[2] = M2C_FIELD(p, f32 *, 0xC4);
                vec[3] = M2C_FIELD(p, f32 *, 0xC8);
                fn_800B167C(i, vec);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x500) = 3;
    case 3:
        for (off = 0, i = 0; off < M2C_FIELD(arg0, s32 *, 0x4F0); i += 4, off++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
            if (!(M2C_FIELD(p, u32 *, 0xAC) & 1) && (M2C_FIELD(p, u32 *, 0xAC) & 0x20)) {
                fn_803A1240(dir, p + 0xBC, arg0 + 0xBC);
                dir[1] = lbl_80572600;
                fn_803A1100(dir, dir);
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
                x = dir[0]; z = dir[1];
                z = M2C_FIELD(p, f32 *, 0xC4) + z;
                y = M2C_FIELD(p, f32 *, 0xC0) + lbl_80572604;
                sumX = M2C_FIELD(p, f32 *, 0xBC) + x;
                M2C_FIELD(p, f32 *, 0xBC) = sumX;
                M2C_FIELD(p, f32 *, 0xC0) = y;
                M2C_FIELD(p, f32 *, 0xC4) = z;
                M2C_FIELD(p, f32 *, 0xC8) = lbl_805725F8;
                M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            }
        }
        if (++M2C_FIELD(arg0, s32 *, 0x504) == 25) {
            fn_8016FB80(1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x504) >= 30) {
            for (off = 0, i = 0; off < M2C_FIELD(arg0, s32 *, 0x4F0); i += 4, off++) {
                u32 flags;
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
                flags = M2C_FIELD(p, u32 *, 0xAC);
                if (!(flags & 1) && (flags & 0x20)) {
                    M2C_FIELD(arg0 + M2C_FIELD(p, s32 *, 0x94) * 4, s32 *, 0x4CC) = 2;
                    fn_80103ABC((s32)arg0, (s32)*(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i));
                }
            }
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, s32 *, 0x500) = 0;
            M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
        }
        break;
    }
}

#pragma opt_propagation off

void fn_8010351C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_8016FB80(s32);
    void fn_80103B20(void *, void *);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    void *obj;
    void *node;
    void *parent;
    s32 idx;
    s32 base;
    struct { s32 v; } flag;
    struct { s32 n; } sh;
    struct { s32 m; } mask;

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0xC:
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0) {
            M2C_FIELD(arg0, void **, 0x4EC) = (u8 *)lbl_8056FFBC + 0xBB4;
            M2C_FIELD(arg0, s32 *, 0x4F0) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
            }
        }
        break;
    case 0xF:
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0 && M2C_FIELD(arg0, s32 *, 0x4F8) != 0) {
            parent = NULL;
            M2C_FIELD(arg0, void **, 0x504) = parent;
            node = (void *)lbl_8056FF88;
            base = (s32)lbl_8056FFBC + 0x64;
            if (node != NULL) {
                parent = M2C_FIELD(node, void **, 0x8C);
            }
            node = M2C_FIELD(parent, void **, 0x68);
            obj = (void *)fn_8019F284(base, (s32)node);
            if (obj != NULL && !(M2C_FIELD(obj, s32 *, 0xAC) & 1) && (M2C_FIELD(obj, s32 *, 0xAC) & 0x20)) {
                M2C_FIELD(arg0, s32 *, 0x500) = 3;
            } else {
                M2C_FIELD(arg0, s32 *, 0x500) = 2;
            }
            fn_8016FB80(0);
            M2C_FIELD(lbl_8056FFBC, s32 *, 8) = 1;
        }
        break;
    case 0x49:
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xAC) &= ~0x800;
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xB0) &= ~0x4;
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x48) = 0;
        break;
    case 0x4A:
        flag.v = lbl_8056FF6C;
        sh.n = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x94);
        mask.m = 1 << sh.n;
        if (flag.v == 0) {
            s32 sum = mask.m + M2C_FIELD(lbl_8056FF68, s32 *, 0x24C);
            if (flag.v == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = sum;
        }
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xAC) &= ~0x20;
        break;
    case 0x4E:
        idx = M2C_FIELD(lbl_8056FF68, s32 *, 0x2A0);
        obj = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, idx, 0);
        if (M2C_FIELD(obj, s32 *, 0xAC) & 0x800) {
            M2C_FIELD((u8 *)arg0 + idx * 4, s32 *, 0x4CC) = -1;
            M2C_FIELD(obj, s32 *, 0xAC) &= ~0x20;
            fn_80103B20(arg0, obj);
            M2C_FIELD(obj, s32 *, 0xAC) &= ~0x800;
            M2C_FIELD(obj, s32 *, 0xB0) &= ~0x4;
            M2C_FIELD(obj, s32 *, 0x48) = 0;
        }
        break;
    }
}

s32 fn_80103750(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x20);
    return 0x20;
}

s32 fn_80103784(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    M2C_UNK fn_8019F2E8();
    void fn_80103ABC();
    extern s32 lbl_8056FFBC;
    s32 *var_r31;
    s32 var_r30;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 0x20);
    var_r31 = (s32 *) (arg0 + 4);
    for (var_r30 = 1; var_r30 < 8; var_r30++) {
        if (M2C_FIELD(var_r31, s32 *, 0x4CC) >= 0) {
            fn_80103ABC(arg0, fn_8019F2E8(lbl_8056FFBC + 0x64, var_r30, 0));
        }
        var_r31++;
    }
    return 0x20;
}

s32 fn_80103810(s32 self, s32 arg1, s32 arg2);
s32 fn_80103810(s32 self, s32 arg1, s32 arg2) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8037686C(void *, void *);
    extern s32 lbl_8056FFBC;
    s32 sp1C[5];
    s32 sp8[5];
    Blob24 info;
    Blob24 cur;
    Blob24 tmp;
    s32 work[25];
    void *base;
    void **list;
    void *obj;
    s32 count;
    s32 i;
    void *var;

    if (arg1 == 0) {
        return 0;
    }
    sp1C[4] = 0;
    sp1C[0] = 0;
    sp1C[1] = 0;
    sp1C[2] = 0;
    sp1C[3] = 0;
    fn_80174E00(&info, 0);
    base = (void *) lbl_8056FFBC;
    count = M2C_FIELD(base, s32 *, 0x3B4);
    fn_8039EBFC(&cur, (u8 *) arg1 + 0xBC, 0x10);
    fn_803A11D0((f32 *) ((u8 *) &cur + 0x10), (f32 *) &cur, arg2);
    fn_801C8D28(arg1);
    M2C_FIELD(&cur, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x264);
    list = (void **) ((u8 *) base + 0x228);
    for (i = 0; i < count; list++, i++) {
        if (*list != (void *) arg1) {
            fn_8039EBFC(sp8, (u8 *) *list + 0xBC, 0x10);
            base = *list;
            fn_801C8D28(base);
            M2C_FIELD(sp8, f32 *, 0x10) = M2C_FIELD(base, f32 *, 0x264);
            if (fn_8037686C(sp8, &cur) != 0) {
                fn_80174E6C(&info, -1);
                return 1;
            }
        }
    }
    fn_80175364(sp1C, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    fn_803A11D0((f32 *) &tmp, (f32 *) &tmp, arg2);
    fn_803A11D0((f32 *) ((u8 *) &tmp + 0x10), (f32 *) ((u8 *) &tmp + 0x10), arg2);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    M2C_FIELD(work, s32 *, 0x1C) = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg1, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
    M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= 0xFFFFFFEF;
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60);
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp1C, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_80103A4C(void *arg0, void *arg1);
s32 fn_80103A4C(void *arg0, void *arg1) {
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725F0;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = M2C_FIELD(arg1, f32 *, 0xBC);
    r[1] = M2C_FIELD(arg1, f32 *, 0xC0);
    r[2] = M2C_FIELD(arg1, f32 *, 0xC4);
    r[3] = M2C_FIELD(arg1, f32 *, 0xC8);
    if (r[0] > lbl_805725E4 || r[0] < lbl_805725F0 || r[2] > lbl_805725E4 || r[2] < lbl_805725F0) {
        return 0;
    }
    return 1;
}

typedef struct Actor80103ABC {
    u8 pad0[0x48]; s32 x48;
    u8 pad4C[0xA4 - 0x4C]; u32 xA4;
    u8 padA8[0xAC - 0xA8]; u32 xAC; u32 xB0;
    u8 padB4[0xBC - 0xB4]; f32 xBC, xC0, xC4, xC8;
    u8 padCC[0x3D4 - 0xCC]; s32 x3D4;
} Actor80103ABC;
void fn_80103ABC(s32 arg0, Actor80103ABC *arg1);
void fn_80103ABC(s32 arg0, Actor80103ABC *arg1) {
    M2C_UNK fn_801CBE8C(s32);
    extern const f32 lbl_80572608;
    extern const f32 lbl_8057260C;
    extern const f32 lbl_805725F8;

    u32 flags;

    if (arg1 != 0) {
        flags = arg1->xB0;
        arg1->xAC |= 0xA20;
        arg1->x48 = 2;
        arg1->xBC = lbl_80572608;
        arg1->xC0 = lbl_8057260C;
        arg1->xC4 = lbl_80572608;
        arg1->xC8 = lbl_805725F8;
        arg1->xA4 |= 0x2000000;
        arg1->xB0 = flags | 0x44;
        arg1->x3D4 = arg0 + 0x50C;
        fn_801CBE8C((s32)arg1);
    }
}
void fn_80103B20(void *arg0, void *arg1);
void fn_80103B20(void *arg0, void *arg1) {
    s16 v;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, u32 *, 0xAC) &= ~0x200;
        v = M2C_FIELD(arg1, s16 *, 0x78);
        M2C_FIELD(arg1, s16 *, 0x7A) = v;
        M2C_FIELD(arg1, s16 *, 0x7C) = v;
        ClearField248Bits(1 << M2C_FIELD(arg1, s32 *, 0x94));
    }
}
#pragma pop
void * fn_80103B7C(void *arg0);
void *fn_80103B7C(void *arg0) {
    M2C_UNK fn_8018C9F0();

    extern s32 lbl_8056FFBC;

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA778;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_803FA778 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x8C) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0x88) = lbl_8056FFBC + 0xBB4;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return arg0;
}

void fn_80103BE0(void *arg0) {
    M2C_UNK fn_8018CC3C();
    u32 i;

    fn_8018CC3C(arg0);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x8C); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x88)[i], u32 *, 0xB0) &= ~1;
    }
}

void fn_80103C40(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    extern void *lbl_8056FF68;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0 || M2C_FIELD(arg0, u32 *, 0x60) != 4) {
        return;
    }
    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1A) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        return;
    }
    table = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
    if (table == NULL) {
        return;
    }
    handle = M2C_FIELD(table, s32 *, 0xE4);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x8C); i++) {
        item = *(void **) ((u8 *) M2C_FIELD(arg0, void **, 0x88) + i * 4);
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284)) {
            continue;
        }
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
            continue;
        }
        fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1A, i, 1);
        table = M2C_FIELD(item, void **, 0x220);
        data = M2C_FIELD(table, void **, 0x18);
        if (data == NULL || M2C_FIELD(table, s32 *, 0x14) == 0) {
            value = 0;
        } else {
            value = M2C_FIELD(data, s32 *, 0);
        }
        fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
        table = M2C_FIELD(item, void **, 0x220);
        data = M2C_FIELD(table, void **, 0x48);
        if (data == NULL || M2C_FIELD(table, s32 *, 0x44) == 0) {
            value = 0;
        } else {
            value = M2C_FIELD(data, s32 *, 0);
        }
        fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
        M2C_FIELD(item, u32 *, 0xB0) |= 1;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
}

void fn_80103DB4(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;

    if (arg1 == 0x11 && M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68), s32 *, 0x94) == 0xBB9) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x504) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x508) = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x500) = 1;
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x8) = 1;
    }
}

void * fn_80103E00(void *arg0);
void *fn_80103E00(void *arg0) {
    M2C_UNK fn_8018D934();

    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA6F0;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_803FA6F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0xA4) = lbl_8056FFBC + 0xBB4;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    return arg0;
}

void *fn_80103E70(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80103EDC(void *arg0) {
    M2C_UNK fn_8018DBE0();
    u32 i;

    fn_8018DBE0(arg0);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], u32 *, 0xB0) &= ~1;
    }
}

#pragma cplusplus on
extern "C" void fn_80103F3C(void *arg0) {
    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA8) >= 0) {
        M2C_FIELD(arg0, s32 *, 0xA8)++;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0 && M2C_FIELD(arg0, s32 *, 0xA8) == 0x6E) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) == 0 && M2C_FIELD(arg0, s32 *, 0xA8) >= 0x96) {
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x21);
    }
}

#pragma cplusplus reset

void fn_80103FD8(void *arg0) {
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572610;
    extern const f32 lbl_805725F8;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;
    void *obj;

    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x21) != 0 && M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        if (fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C)) == NULL) {
            return;
        }
        table = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
        if (table == NULL) {
            return;
        }
        handle = M2C_FIELD(table, s32 *, 0xE4);
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            item = *(void **) ((u8 *) M2C_FIELD(arg0, void **, 0xA4) + i * 4);
            if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284)) {
                continue;
            }
            if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
                u32 b, a;
                M2C_FIELD(item, f32 *, 0xBC) = lbl_80572600;
                M2C_FIELD(item, f32 *, 0xC0) = lbl_80572600;
                M2C_FIELD(item, f32 *, 0xC4) = lbl_80572610;
                M2C_FIELD(item, f32 *, 0xC8) = lbl_805725F8;
                a = M2C_FIELD(item, u32 *, 0xA4);
                b = M2C_FIELD(item, u32 *, 0xB0);
                a |= 0x02000000;
                b |= 0x40;
                M2C_FIELD(item, s32 *, 0xEC) = 0;
                M2C_FIELD(item, s32 *, 0xF0) = 0x8000;
                M2C_FIELD(item, s32 *, 0xF4) = 0;
                M2C_FIELD(item, u32 *, 0xA4) = a;
                M2C_FIELD(item, u32 *, 0xB0) = b;
                continue;
            }
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x21, i, 1);
            table = M2C_FIELD(item, void **, 0x220);
            data = M2C_FIELD(table, void **, 0x18);
            if (data == NULL || M2C_FIELD(table, s32 *, 0x14) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(data, s32 *, 0);
            }
            fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
            table = M2C_FIELD(item, void **, 0x220);
            data = M2C_FIELD(table, void **, 0x48);
            if (data == NULL || M2C_FIELD(table, s32 *, 0x44) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(data, s32 *, 0);
            }
            fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
            M2C_FIELD(item, u32 *, 0xB0) |= 1;
            M2C_FIELD(arg0, s32 *, 0xB4) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0, lbl_8056FFBC);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0xB0) &= ~1;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}

void fn_80104200(void) {

}

void fn_80104204(void) {

}

void fn_80104208(void) {

}

void fn_8010420C(void) {

}

void fn_80104210(void) {

}

void fn_80104214(void) {

}

void fn_80104218(void) {

}

void fn_8010421C(void) {

}

void fn_80104220(void) {

}

void fn_80104224(void) {

}

s32 fn_80104228(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_801042A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80104310(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80104380(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104228(void *, s32);
    fn_80104228((char *)arg0 - 0x34, arg1);
}

void fn_80104388(s32 arg0) {
    void fn_8010351C();
    fn_8010351C(arg0 - 0x34);
}

void fn_80104390(s32 arg0) {
    M2C_UNK fn_801042A0();
    fn_801042A0(arg0 - 0x34);
}

void fn_80104398(s32 arg0, s32 arg1) {
    void fn_80103DB4(void *, s32);
    fn_80103DB4((char *) arg0 - 0x34, arg1);
}

void fn_801043A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104310(void *, s32);
    fn_80104310((void *)(arg0 - 0x34), arg1);
}

void fn_801043A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80104418();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80104418(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80104418(void *arg0);

#pragma cplusplus on

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

extern "C" const s32 lbl_803BCA40[];

extern "C" s32 fn_8019F2E8(s32, s32, s32);

#

void *fn_801B437C(s32 a);

extern "C" M2C_UNK fn_801B7410(void *);

#pragma cplusplus off

/* .data 803FA6F0-803FA8C0 */
void fn_8018D4E0();
void fn_8018D50C();
void fn_8018D578();
void fn_8018DF0C();
void fn_8018E5D4();
void fn_8018E66C();
void fn_8019A3D0();
void fn_801A54E8();
void fn_801A54EC();
void fn_801A5624();
void fn_801A5778();
void fn_801A57C0();
void fn_801A57C4();
void fn_801A789C();
void fn_801A78F0();
void fn_801A7A0C();
void fn_801A7B10();
void fn_801A7C78();
void fn_801A7E28();
void fn_801A8000();
void fn_801A80F4();
void fn_801A82DC();
void fn_801A8368();
void fn_801A8578();
void fn_801A86D4();
void fn_801A8AB8();
void fn_801A8D50();
void fn_801A8DE0();
void fn_801A8EBC();
void fn_801B2B30();
void fn_801B9138();
void fn_801BC388();
void fn_801BD9DC();
void fn_801BDD0C();
void fn_801BE074();
void fn_801BE0F0();
void fn_801BF250();
void fn_801BFB38();
void fn_801BFFF8();
void fn_801C01AC();
void fn_801C0258();
void fn_801C03C4();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803FA6F0[34] = {
    0, 0, &fn_80104310, &fn_8018DF0C,
    &fn_803ABC64, &fn_80103F3C, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8018E600, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80103EDC, 0, 0,
    &fn_801043A0, &fn_8019A3D0, &fn_800F0240, &fn_8018DC50,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_80103FD8, &fn_80104200,
    &fn_8018E66C, 0
};
void *lbl_803FA778[24] = {
    0, 0, &fn_801042A0, &fn_8018CEA4,
    &fn_803ABC64, &fn_80103C40, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80103BE0, 0, 0,
    &fn_80104390, &fn_8019A3D0, &fn_80104398, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_80103DB4
};
void *lbl_803FA7D8[58] = {
    0, 0, &fn_80104228, &fn_801A54E8,
    &fn_801A54EC, &fn_80102EAC, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_80104380, &fn_800F0478, &fn_80104388, &fn_8010351C,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_80102D5C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_80103750,
    &fn_80103784, 0
};

const f32 lbl_805725E0 = 10.0f;  /* 0x805725E0 */
const f32 lbl_805725E4 = 195.0f;  /* 0x805725E4 */
const f32 lbl_805725E8 = 230.0f;  /* 0x805725E8 */
const f32 lbl_805725EC = -230.0f;  /* 0x805725EC */
const f32 lbl_805725F0 = -195.0f;  /* 0x805725F0 */
const f32 lbl_805725F4 = 3.0f;  /* 0x805725F4 */
const f32 lbl_805725F8 = 1.0f;  /* 0x805725F8 */
const f32 lbl_805725FC = 210.0f;  /* 0x805725FC */
const f32 lbl_80572600 = 0.0f;  /* 0x80572600 */
const f32 lbl_80572604 = -13.0f;  /* 0x80572604 */
const f32 lbl_80572608 = 5000.0f;  /* 0x80572608 */
const f32 lbl_8057260C = -5000.0f;  /* 0x8057260C */
const f32 lbl_80572610 = 100.0f;  /* 0x80572610 (+4 pad) */

const f32 lbl_803BC960[6] = { 20.0f, 45.0f, 80.0f, 125.0f, 180.0f, 0.0f };
