/* Functions from 0x8014B3B8 to 0x8014C320, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on

#pragma cplusplus on

typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;

struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
extern "C" M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
extern "C" void fn_80164F2C(void *, void *, s32);
extern "C" void fn_80164F90(void *, void *);

struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};
struct DelObj8014 {
    u8 pad[0x10];
    virtual ~DelObj8014();
};
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" M2C_UNK fn_8000ED4C(void *, ...);
#pragma cplusplus off
#include "stdarg.h"

s32 fn_8014B3B8(void *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 step;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0xC) -= step;
        return 0;
    }
    return 1;
}

void *fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32, s32);
    M2C_UNK fn_8019A248(void *, s32);
    M2C_UNK fn_800B694C(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80401BF0[];

    fn_800177E8(arg0, arg1, arg2);
    fn_8019A248(&arg0->vt34, arg2);
    arg0->vt10 = ((s32 *)lbl_80401BF0);
    arg0->vt34 = ((s32 *)lbl_80401BF0) + 0xE;
    fn_800B694C(&arg0->unk78);
    M2C_FIELD(arg0, s32 *, 0) = 0x53424153;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, f32 *, 0x18C) = (-1.0f);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    fn_8000ECA8("[SLG][SlgArmsBase] Initialized.");
    M2C_FIELD(arg0, s32 *, 0x188) |= 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    void fn_8014C048(void *);
    void fn_8014C0FC(void *);
    void fn_8014C1B0(void *);
    void fn_8014C264(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern void *lbl_80401BF0[];

    if (arg0 != NULL) {
        arg0->vt10 = ((s32 *)lbl_80401BF0);
        arg0->vt34 = ((s32 *)lbl_80401BF0) + 0xE;
        fn_8014C048(arg0);
        fn_8014C0FC(arg0);
        fn_8014C1B0(arg0);
        fn_8014C264(arg0);
        fn_8000ECA8("[SLG][SlgArmsBase] Release.");
        fn_800B6A00(&arg0->unk78, -1);
        fn_8019A2F0(&arg0->vt34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_8014B5B4(void *arg0) {
    M2C_UNK fn_801647BC(void *);
    extern void *lbl_8056FFC8;

    f32 step;
    s32 i;
    u32 masked;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x80000000)) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x18C) >= 0.0f) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x18C) -= step;
        if (M2C_FIELD(arg0, f32 *, 0x18C) <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x18C) = (-1.0f);
            M2C_FIELD(arg0, u32 *, 0x188) &= ~1;
        }
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        if (M2C_FIELD(arg0, void ***, 0x60)[i] != NULL) {
            fn_801647BC(M2C_FIELD(arg0, void ***, 0x60)[i]);
        }
    }
}

void fn_8014B6A0(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    s32 fn_80164D80(void *);
    M2C_UNK fn_80164E5C(void *);
    M2C_UNK fn_8015CD40(void *);
    M2C_UNK fn_801684B0(void *);
    M2C_UNK fn_800B6C78(void *);
    s32 i;
    void *p;
    void *q;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x80000000)) {
        return;
    } else {
        fn_8000FC28();
        fn_8000FCF8();
        if (M2C_FIELD(arg0, u32 *, 0x188) & 1) {
            if (M2C_FIELD(arg0, u32 *, 0x188) & 2) {
                for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
                    if (M2C_FIELD(arg0, void ***, 0x60)[i] != NULL) {
                        if (fn_80164D80(M2C_FIELD(arg0, void ***, 0x60)[i]) != 0) {
                            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0xF0) &= ~0x8000;
                        } else {
                            for (p = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
                                fn_8015CD40(p);
                            }
                            for (q = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], void **, 0x1D4); q != NULL; q = M2C_FIELD(q, void **, 0xA0)) {
                                fn_801684B0(q);
                            }
                        }
                    }
                }
                fn_800B6C78((u8 *) arg0 + 0x78);
            } else {
                s32 j;

                for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x64); j++) {
                    if (M2C_FIELD(arg0, void ***, 0x60)[j] != NULL) {
                        fn_80164E5C(M2C_FIELD(arg0, void ***, 0x60)[j]);
                    }
                }
            }
        }
    }
    return;
}

s32 fn_8014B7F0(void *arg0) {
    s32 fn_8000FC40(s32);
    u32 v;

    v = M2C_FIELD(arg0, u32 *, 4);
    if (v & 0x40000000) {
        return v;
    }
    if (v & 0x80000000) {
        return v;
    }
    return fn_8000FC40(v);
}

#pragma global_optimizer off
s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    s32 fn_801645E4(s32, s32, s32);
    void fn_8014C048(void *);
    void fn_80164EF0(void *);
    void fn_800B6BC4(void *, void *);
    s32 fn_8014BF38(void *, s32, ...);
    s32 obj;
    s32 value;
    s32 off;
    s32 index;
    s32 i;
    s32 base;

    if (arg1 <= 0) {
        return fn_8014BF38(arg0, (s32) ("[Slg][SlgArmsBase] CreateSpr() nSprNum error."));
    }
    if (arg2 == 0) {
        return fn_8014BF38(arg0, (s32) ("[Slg][SlgArmsBase] pSprRes is NULL."));
    }
    fn_8014C048(arg0);
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = fn_8000D7B8(arg1 * 4);
    index = arg3 * 4;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        obj = fn_8000D760(0x200);
        if (obj != 0) {
            base = M2C_FIELD(arg2, s32 *, 0x3C);
            if (base == 0 || (u32) arg3 >= M2C_FIELD(arg2, u32 *, 0x40)) {
                value = 0;
            } else {
                value = M2C_FIELD((u8 *) (index + base), s32 *, 0);
            }
            obj = fn_801645E4(obj, value, i);
        }
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0) = obj;
        fn_80164EF0((void *) M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0));
        if (M2C_FIELD(arg0, u32 *, 0x188) & 2) {
            fn_800B6BC4((void *) M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0), (u8 *) arg0 + 0x78);
        }
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0x7FFFFFFF;
    return 1;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_8014B938(void *arg0, void *arg1) {

void *child;
AttachObj8014 *parent;
u8 *entry=(u8*)arg1;
u32 index;
while ((index=M2C_FIELD(entry,u32*,0)) != 0xffffffff) {
child=M2C_FIELD(arg0,void***,0x60)[index];
if(child != NULL) {
s32 motion=M2C_FIELD(entry,s32*,4);
if(motion>=0) fn_80165394(child,motion,0.0f,0,-1,0.0f);
s32 pindex=M2C_FIELD(entry,s32*,0xc);
if(pindex!=-1) {
s32 mode=M2C_FIELD(entry,s32*,8);
if(mode!=0) {
parent=(AttachObj8014*)M2C_FIELD(arg0,void***,0x60)[pindex];
switch(mode) {
case 1:
fn_80164F2C(parent,child,parent->getAttach(M2C_FIELD(entry,s32*,0x10)));
M2C_FIELD(child,f32*,0x1e8)=M2C_FIELD(entry,f32*,0x14);
M2C_FIELD(child,f32*,0x1ec)=M2C_FIELD(entry,f32*,0x18);
break;
case 2:
fn_80164F90(parent,child);
M2C_FIELD(child,f32*,0x1e8)=M2C_FIELD(entry,f32*,0x14);
M2C_FIELD(child,f32*,0x1ec)=M2C_FIELD(entry,f32*,0x18);
break;
}
}
}
}
entry+=0x1c;
}
}

extern "C" s32 fn_8014BA5C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8000D760(s32); s32 fn_8000D7B8(s32);
void fn_8014C0FC(void *); s32 fn_801682DC(s32);
M2C_UNK fn_801685E8(s32,s32);
s32 fn_8014BF38(void *,s32,...);
s32 off,start,obj,i,end; void *entry;
fn_8014C0FC(arg0);
switch(arg2) {
case 0:M2C_FIELD(arg0,s32*,0x190)=0; start=1;end=9;break;
case 1:M2C_FIELD(arg0,s32*,0x190)=0; start=1;end=0x203;break;
case 2:M2C_FIELD(arg0,s32*,0x190)=10; start=11;end=0xDE;break;
case 3:M2C_FIELD(arg0,s32*,0x190)=-1; start=0;end=1;break;
case 4:M2C_FIELD(arg0,s32*,0x190)=-1; start=0;end=1;break;
case 5:M2C_FIELD(arg0,s32*,0x190)=0xDE; start=0xDF;end=0x110;break;
default:return fn_8014BF38(arg0,(s32)("[SLG][SlgArmsBase] CreateTextFromGTPA() Type error."));
}
M2C_FIELD(arg0,s32*,0x5C)=end-start;
if(end-start<=0)return 0;
M2C_FIELD(arg0,s32*,0x58)=fn_8000D7B8((end-start)*4);
for(i=0,off=0;i<M2C_FIELD(arg0,s32*,0x5C);start++,i++,off+=4) {
obj=fn_8000D760(0xE0);if(obj)obj=fn_801682DC(obj);
*(s32*)(M2C_FIELD(arg0,u8**,0x58)+off)=obj;
((M2C_UNK (*)(s32,s32,s32))fn_801685E8)(*(s32*)(M2C_FIELD(arg0,u8**,0x58)+off),arg1,start);
entry=*(void**)(M2C_FIELD(arg0,u8**,0x58)+off);
M2C_FIELD(entry,s32*,0xA4)|=2;
M2C_FIELD(entry,s32*,0xB0)=arg3;
}
return 1;
}

#pragma cplusplus off

s32 fn_8014BBEC(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C0FC(void *);
    s32 fn_801682DC(s32);
    s32 off;
    s32 i;
    s32 obj;
    void *entry;

    fn_8014C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 <= 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++, off += 4) {
        obj = fn_8000D760(0xE0);
        if (obj != 0) {
            obj = fn_801682DC(obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off) = obj;
        entry = *(void **) (M2C_FIELD(arg0, u8 **, 0x58) + off);
        M2C_FIELD(entry, s32 *, 0xA4) |= 2;
        M2C_FIELD(entry, s32 *, 0xB0) = arg2;
    }
    return 1;
}

void fn_8014BCB0(void *arg0) {
    M2C_UNK fn_80165234(s32, s32);
    s32 off;
    s32 i;
    s32 idx;
    u8 *obj;
    s32 scaled;

    for (off = 0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); off += 4, i++) {
        obj = *(u8 **) (M2C_FIELD(arg0, u8 **, 0x58) + off);
        idx = M2C_FIELD(obj, s32 *, 0xC0);
        if (idx >= 0 && M2C_FIELD(arg0, s32 *, 0x64) > idx) {
            scaled = idx * 4;
            M2C_FIELD(obj, s32 *, 0xBC) = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x60) + scaled);
            fn_80165234(*(s32 *) (M2C_FIELD(arg0, u8 **, 0x60) + scaled), *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off));
        }
    }
}

void fn_8014BD4C(void *arg0) {
    s32 off;
    s32 i;
    void *p;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++, off += 4) {
        p = M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x58) + off, void **, 0);
        M2C_FIELD(p, s32 *, 0xA4) = M2C_FIELD(p, s32 *, 0xA4) | 1;
    }
}

void fn_8014BD84(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C1B0(void *);
    s32 fn_8015CBAC(s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C1B0(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x68) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i++, off += 4) {
        obj = fn_8000D760(0x6C);
        if (obj != 0) {
            obj = fn_8015CBAC(obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x68) + off) = obj;
    }
}

void fn_8014BE10(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C264(void *);
    s32 fn_800B784C(s32, s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C264(arg0);
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x74); i++, off += 4) {
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_800B784C(obj, 1);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x70) + off) = obj;
    }
}

void fn_8014BEA0(void *arg0) {
    M2C_UNK fn_80165224(void *);
    s32 zero;
    s32 off;
    s32 i;
    void *obj;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
        if (obj != NULL) {
            fn_80165224(obj);
            obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(obj, s32 *, 0x1D4) = zero;
            M2C_FIELD(obj, s32 *, 0x1D8) = zero;
            obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(obj, s32 *, 0x1DC) = zero;
            M2C_FIELD(obj, s32 *, 0x1E0) = zero;
        }
    }
}

s32 fn_8014BF38(void *arg0, s32 arg1, ...) {
M2C_UNK fn_8021AC84(M2C_UNK *,s32,void*);
M2C_UNK fn_8000ED4C(void*,...);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84((M2C_UNK*)buf,arg1,ap);
fn_8000ED4C(buf);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}

s32 fn_8014BFF0(void *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 value;
    f32 step;

    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        step = 0.0f;
    } else {
        step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    value = M2C_FIELD(arg0, f32 *, 0x54) - step;
    M2C_FIELD(arg0, f32 *, 0x54) = value;
    if (value <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_8014C048(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x60) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x60) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x60));
        M2C_FIELD(arg0, void **, 0x60) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}

extern "C" void fn_8014C0FC(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x58) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x58) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x58) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

extern "C" void fn_8014C1B0(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x68) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x68));
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
}

extern "C" void fn_8014C264(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x74); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x70) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x70) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x70) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x70));
        M2C_FIELD(arg0, void **, 0x70) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
}
#pragma cplusplus off

void fn_8014C318(s32 arg0) {
    M2C_UNK fn_8014B4FC();
    fn_8014B4FC(arg0 - 0x34);
}

#pragma cplusplus on

void fn_8000ECA8(void *, ...);

s32 fn_8000D760(s32);

/* data (moved from auto_data/data_80401BF0.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80401BF0[20] = {
    0, 0, &fn_8014B4FC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_8014B5B4, &fn_8014B6A0,
    &fn_8014B7F0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0,
    &fn_8014C318, &fn_8019A3D0, &fn_800F0240, 0
};

