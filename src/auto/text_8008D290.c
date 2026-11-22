/* Functions from 0x8008D290 to 0x8008E15C, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus off
void *fn_8008D334(u8 *arg0, s32 arg1);
void fn_8008D58C(void *arg0, void *arg1, s8 *arg2);
#pragma cplusplus reset
extern void *lbl_803EA230[];
extern void *lbl_803EA408[];
#pragma cplusplus off
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F328[];
extern u8 lbl_8056F330[];
extern u8 lbl_8056F338[];
extern u8 lbl_8056F340[];
extern u8 lbl_8056F348[];
extern u8 lbl_8056F34C[];
#pragma cplusplus reset
void *lbl_803EA230[0x1E] = { (void *)0x00000001, (void *)&lbl_8056F328, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F330, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_8056F338, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01151000, (void *)&lbl_8056F340, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01151001, (void *)&lbl_8056F348, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F34C, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
typedef struct { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event8D58C;

#pragma cplusplus on
struct ActorVt {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

void *fn_8008D290(void *arg0, void *arg1) {
    M2C_UNK fn_80093C3C(void *, void *, M2C_UNK);
    M2C_UNK fn_803AD26C();
    void fn_8008D310(void *);
    M2C_UNK fn_8009518C(void *, M2C_UNK *);
    
    

    fn_80093C3C(arg0, arg1, 0x115);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = ((M2C_UNK *)lbl_803EA408);
    fn_803AD26C((u8 *) arg0 + 0xA4, ((M2C_UNK *)lbl_803EA408));
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    fn_8008D310(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x5243534D;
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803EA230));
    return arg0;
}

#pragma dont_inline on
void fn_8008D310(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

void *fn_8008D334(u8 *arg0, s32 arg1) {
    void fn_8008D3E8(void *);
    M2C_UNK fn_80010E90(void *, s32);
    void fn_8037D0E8(void *, s32);
    void fn_80093D04(void *, s32);
    void fn_80017884(void *);
    
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = ((M2C_UNK *)lbl_803EA408);
        fn_8008D3E8(arg0);
        if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
            fn_80010E90(M2C_FIELD(arg0, void **, 0xA0), 0);
            M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        }
        if ((arg0 + 0xB0 != NULL) && (M2C_FIELD(arg0, void **, 0xB0) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xB0);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_800A6B60(void);
extern "C" void fn_800A3CDC(s32, s32);
extern "C" void fn_800A3B60(s32, s32);
extern "C" void fn_8008D3E8(void *arg0) {
    ActorVt *child;
    s32 v;
    s32 h;

    child = M2C_FIELD(arg0, ActorVt **, 0x9C);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0xAC);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    v = fn_800A6B60();
    if (v != 0) {
        h = M2C_FIELD(arg0, s32 *, 0x94);
        if (h != 0) {
            fn_800A3CDC(v, h);
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
        h = M2C_FIELD(arg0, s32 *, 0x98);
        if (h != 0) {
            fn_800A3B60(v, h);
            M2C_FIELD(arg0, s32 *, 0x98) = 0;
        }
    }
}

#pragma cplusplus reset

s32 fn_8008D4A8(void *arg0, void *arg1) {
    M2C_UNK fn_80010E90(void *, s32);
    void *fn_80010E2C(u32, s32);
    void fn_800179FC(void *, const char *, ...);
    void fn_8037EDD0(void *, void *, u32);
    
    void *buf;
    u32 size;
    u32 a;
    u32 b;

    buf = M2C_FIELD(arg0, void **, 0xA0);
    if (buf != NULL) {
        fn_80010E90(buf, 0);
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    if (arg1 == NULL) {
        return 0;
    }
    b = M2C_FIELD(arg1, u32 *, 8);
    a = M2C_FIELD(arg1, u32 *, 4);
    size = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    buf = fn_80010E2C(size, 0);
    M2C_FIELD(arg0, void **, 0xA0) = buf;
    if (buf == NULL) {
        fn_800179FC(arg0, "Fail Init Script Define");
        return 0;
    }
    fn_8037EDD0(buf, arg1, size);
    return 1;
}

#pragma cplusplus on
extern "C" Event8D58C *fn_803AF448(void *);
extern "C" void fn_8037D0E8(void *, s32);
extern "C" void *fn_803ACD98(void *, s8 *, s32, s32);
extern "C" s32 strlen(s8 *);
extern "C" void fn_8008D58C(void *arg0, void *arg1, s8 *arg2) {
 Event8D58C *q;
 Event8D58C *p;
 void *str;
 s32 len, v;
 p=fn_803AF448(arg1);
 p->unk4=1; p->unk10=2;
 str=p->str;
 if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=NULL;
 else str=fn_803ACD98(&p->str,arg2,len,0);
 p->str=str;
 } else p->str=NULL;
 v=M2C_FIELD(arg0,s32 *,0x94);
 q=fn_803AF448(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
 q->str=NULL;
 v=M2C_FIELD(arg0,s32 *,0x98);
 q=fn_803AF448(p);
 q->unk4=0; q->unk10=0; q->unkC=v;
 str=q->str;
 if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
 q->str=NULL;
}
#pragma cplusplus reset

#pragma dont_inline off



#pragma dont_inline on
s32 fn_8008D6FC(void *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_800A3CB4(s32, s32);
    s32 v;

    v = fn_800A6B60();
    if (v == 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x8000) == 0) {
        return 0;
    }
    return fn_800A3CB4(v, M2C_FIELD(arg0, s32 *, 0x94)) != 0;
}
void fn_8008D760(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
#pragma dont_inline off

void fn_8008D78C(void *arg0) {
    void fn_8008D3E8(void *);
    void fn_8008D310(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8008D3E8(arg0);
    fn_8008D310(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008D7D4(void *arg0) {
typedef struct Pair { s32 a,b; } Pair;
typedef union Wide { u64 v; Pair p; } Wide;
M2C_UNK fn_803AD26C();
u64 fn_803AD5E0(Pair *, s32);
u64 fn_803AD7F8(Pair *);
u64 fn_803AD394(Pair *);
void fn_8009429C(void *, s32 *);
void fn_80094E5C(void *, s32, s32 *);
Pair base, value;
Wide a,b,c,d,e;
s32 out, zero;
Pair *src = M2C_FIELD(arg0, Pair **, 0x38);
base.a=src->a; base.b=src->b;
fn_803AD26C(&value,(M2C_UNK *)src);
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0:
fn_8008D3E8(arg0); fn_8008D310(arg0);
a.v=fn_803AD5E0(&base,0); value=a.p;
b.v=fn_803AD7F8(&value); value=b.p;
c.v=fn_803AD394(&value); out=c.p.b;
fn_80094E5C(arg0,0x1151000,&out);
M2C_FIELD(arg0,s32 *,0x58)++; break;
case 1:
d.v=fn_803AD5E0(&base,0); value=d.p;
e.v=fn_803AD394(&value); M2C_FIELD(arg0,s32 *,0x94)=e.p.b;
zero=0; fn_8009429C(arg0,&zero); break;
}
}

void *fn_803ACD98(void *, s8 *, s32, s32);
static inline void *StrCreate(void *owner, s8 *s, s32 len) {
    if (s == NULL || len <= 0) {
        return NULL;
    }
    return fn_803ACD98(owner, s, len, 0);
}

extern void *lbl_8056FC10;
static inline void *StrCStr(void *s) {
    return s ? (u8 *)s + 0xC : lbl_8056FC10;
}

/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA2C0[] = "Script not Initialized";
char lbl_803EA2D8[] = "ScriptFile";
char lbl_803EA2E4[] = "Script Binary Id not Found";
char lbl_803EA300[] = "Fail Load Script File";
char lbl_803EA318[] = "Script Size Too Large!\n     Buffer size %d, File size %d";
char lbl_803EA354[] = "Fail Melt";
char lbl_803EA360[] = "No Script System";
#pragma force_active reset

#pragma use_lmw_stmw on
void fn_8008D8F0(void *arg0) {
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; Pair p; } Wide;
    void fn_8008D3E8(void *);
    void fn_8008D310(void *);
    void fn_8009429C(void *, s32 *);
    void fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_803AD26C();
    void fn_803AD27C(Pair *, void *);
    void fn_803AD31C(Pair *, void *);
    u64 fn_803AD6E0(Pair *, const char *, s32);
    u64 fn_803ADAB8();
    u64 fn_803AD888(Pair *, const char *);
    s32 fn_803AD36C(Pair *);
    void fn_8037D0E8(void *, s32);
    s32 strlen(s8 *);
    void *fn_8001787C(s32);
    void fn_8008F074(void **, s32);
    void *fn_800AEEC0(void *, void *, void *, void *, s32, s32, s32);
    s32 fn_800AC140(void *);
    s32 fn_8008F504(s32);
    s32 fn_800AC12C(void *);
    u8 *fn_8008F528(s32);
    void fn_8037EDD0(void *, void *, u32);
    void *fn_800ABAC8(void *, void *, void *, s32, s32);
    u32 *fn_800AC05C(void *);
    s32 fn_800A6B60(void);
    s32 fn_800A3B20(s32, void *, s32, void *);
    
    extern char lbl_8056F350[6];
    extern char lbl_8056F358[5];
    Pair s78, s70;
    Wide w1, w2, w3, w4, w5;
    s32 zero;
    void *tmp;
    s32 handle;
    u32 h0, h1, h2, h3, h4, h5, h6, h7, e1, e2, e3, e0, q0;
    const char *msg = (const char *)((M2C_UNK *)lbl_803EA230);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    fail:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        fn_8008D3E8(arg0);
        fn_8008D310(arg0);
        zero = 0;
        fn_8009429C(arg0, &zero);
        break;
    case 0:
        fn_8008D3E8(arg0);
        fn_8008D310(arg0);
        if (M2C_FIELD(arg0, void **, 0xA0) == NULL) {
            fn_800179FC(arg0, msg + 0x90);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1: {
        s8 *name;
        void *str;
        fn_803AD26C(&s78);
        fn_803AD26C(&s70);
        fn_803AD27C(&s78, M2C_FIELD(arg0, void **, 0xA0));
        fn_803AD31C(&s78, M2C_FIELD(arg0, void **, 0xA0));
        w1.v = fn_803AD6E0(&s78, msg + 0xA8, 0);
        s70 = w1.p;
        while (fn_803AD36C(&s70) != 0xC0) {
            w2.v = fn_803ADAB8(&s70, lbl_8056F350);
            if (M2C_FIELD(arg0, s32 *, 0x38) == w2.p.b) break;
            w3.v = fn_803AD888(&s70, msg + 0xA8);
            s70 = w3.p;
        }
        if (fn_803AD36C(&s70) == 0xC0) {
            fn_800179FC(arg0, msg + 0xB4);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = s70.a;
        M2C_FIELD(arg0, s32 *, 0xA8) = s70.b;
        w4.v = fn_803ADAB8((Pair *)((u8 *)arg0 + 0xA4), lbl_8056F358);
        name = (s8 *)w4.p.b;
        str = M2C_FIELD(arg0, void **, 0xB0);
        if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
        if (name && *name) {
            M2C_FIELD(arg0, void **, 0xB0) = StrCreate((void *)((u32)arg0 + 0xB0), name, strlen(name));
        } else M2C_FIELD(arg0, void **, 0xB0) = NULL;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    }
    case 2: {
        BOOL made = 0;
        void *p;
        void *n2;
        p = fn_8001787C(0x168);
        if (p) {
            if (M2C_FIELD(arg0, void **, 0xB0)) n2 = (u8 *)M2C_FIELD(arg0, void **, 0xB0) + 0xC;
            else n2 = lbl_8056FC10;
            fn_8008F074(&tmp, 5);
            made = 1;
            p = fn_800AEEC0(p, arg0, StrCStr(tmp), n2, 1, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x9C) = p;
        if (made) {
            void *t = tmp;
            if (t && --M2C_FIELD(t, s32 *, 8) == 0) fn_8037D0E8(t, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    }
    case 3: {
        u32 f = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), u32 *, 4);
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            fn_800179FC(arg0, msg + 0xD0);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    }
    case 4: {
        void *obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48);
        s32 n = fn_800AC140(obj);
        s32 cap = fn_8008F504(0);
        if (n > cap) {
            fn_800179FC(arg0, msg + 0xE8, n, cap);
            goto fail;
        }
        if (fn_800AC12C(obj) == 0) {
            fn_8037EDD0(fn_8008F528(0), obj, n);
            goto load;
        }
    }
    case 10: {
        void *p;
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        p = fn_8001787C(0x58);
        if (p) p = fn_800ABAC8(p, arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), void **, 0x48), 0, 0);
        M2C_FIELD(arg0, void **, 0xAC) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 11: {
        u32 f = M2C_FIELD(M2C_FIELD(arg0, void **, 0xAC), u32 *, 4);
        if (f & 0x80000000) break;
        if (f & 0x40000000) {
            fn_800179FC(arg0, msg + 0x124);
            goto fail;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
    }
    case 12: {
        u32 *src = fn_800AC05C(M2C_FIELD(arg0, void **, 0xAC));
        u32 b = src[2];
        u32 a = src[1];
        fn_8037EDD0(fn_8008F528(0), src,
            (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
          + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
    }
    case 20:
    load: {
        void *name;
        struct ActorVt *child;
        s32 v;
        u8 *hdr;
        u32 *h;
        u32 *e;
        u32 off;
        s32 i;
        s32 res;
        child = M2C_FIELD(arg0, struct ActorVt **, 0x9C);
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        if (child) {
#pragma cplusplus on
            child->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x9C) = NULL;
        }
        child = M2C_FIELD(arg0, struct ActorVt **, 0xAC);
        if (child) {
#pragma cplusplus on
            child->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xAC) = NULL;
        }
        v = fn_800A6B60();
        if (v == 0) {
            fn_800179FC(arg0, msg + 0x130);
            goto fail;
        }
        hdr = fn_8008F528(0);
        off = M2C_FIELD(hdr, u32 *, 8);
        off = ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000));
        h = (u32 *)(hdr + off);
        h0 = h[0]; h[0] = __lwbrx(&h0, 0);
        h1 = h[1]; h[1] = __lwbrx(&h1, 0);
        h2 = h[2]; h[2] = __lwbrx(&h2, 0);
        h3 = h[3]; h[3] = __lwbrx(&h3, 0);
        h4 = h[4]; h[4] = __lwbrx(&h4, 0);
        h5 = h[5]; h[5] = __lwbrx(&h5, 0);
        h6 = h[6]; h[6] = __lwbrx(&h6, 0);
        h7 = h[7]; h[7] = __lwbrx(&h7, 0);
        e = (u32 *)((u8 *)h + h[4]);
        for (i = 0; i < (s32)h[5]; i++, e += 4) {
            e1 = e[1]; e[1] = __lwbrx(&e1, 0);
            e2 = e[2]; e[2] = __lwbrx(&e2, 0);
            e3 = e[3]; e[3] = __lwbrx(&e3, 0);
            e0 = e[0]; e[0] = __lwbrx(&e0, 0);
        }
        e = (u32 *)((u8 *)h + h[2]);
        for (i = 0; i < (s32)h[3]; i++, e++) { q0 = *e; *e = __lwbrx(&q0, 0); }
        if (M2C_FIELD(arg0, void **, 0xB0)) name = (u8 *)M2C_FIELD(arg0, void **, 0xB0) + 0xC;
        else name = lbl_8056FC10;
        w5.v = fn_803ADAB8((Pair *)((u8 *)arg0 + 0xA4), lbl_8056F350);
        res = fn_800A3B20(v, fn_8008F528(0), w5.p.b, name);
        M2C_FIELD(arg0, s32 *, 0x98) = res;
        handle = res;
        fn_8009429C(arg0, &handle);
        break;
    }
    }
}
/* strings of functions the linker dead-stripped; kept so the file's .data is as in the ROM */
#pragma force_active on
char lbl_803EA3CC[] = "Script Not Exist";
char lbl_803EA3E0[] = "Script Not Loaded";
char lbl_803EA3F4[] = "Process not Found";
#pragma force_active reset
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
void *lbl_803EA408[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8008D334, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8008D58C, (void *)fn_80093DC0 };

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
void fn_8008DF74(void *arg0) {
    typedef struct Pair { s32 a, b; } Pair;
    typedef union Wide { u64 v; s32 w[2]; } Wide;
    void fn_800179FC(void *, const char *, ...);
    void fn_8009429C(void *, s32 *);
    u64 fn_803ADAB8(Pair *, const char *);
    void *fn_800A3B68(void *, s32, s32, s32, s32);
    s32 fn_800A3CB4(s32, s32);
    void *fn_8009AE4C(void);
    
    extern char lbl_8056F360[7];
    const char *msg = (const char *) ((M2C_UNK *)lbl_803EA230);
    Wide sp18;
    s32 sp14, sp10, spC, sp8;
    void *obj;

    obj = (void *) fn_800A6B60();
    if (obj == NULL) {
        fn_800179FC(arg0, msg + 0x19C);
        sp14 = 0;
        fn_8009429C(arg0, &sp14);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        fn_800179FC(arg0, msg + 0x1B0);
        sp10 = 0;
        fn_8009429C(arg0, &sp10);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(obj, u32 *, 4) = M2C_FIELD(obj, u32 *, 4) & 0xFFFF7FFF;
        if (M2C_FIELD(arg0, void **, 0x94) == NULL) {
            sp18.v = fn_803ADAB8((Pair *) ((u8 *) arg0 + 0xA4), lbl_8056F360);
            M2C_FIELD(arg0, void **, 0x94) = fn_800A3B68(obj, M2C_FIELD(arg0, s32 *, 0x98), sp18.w[1], 1, 0);
        }
        {
            void *obj2 = (void *) fn_800A3CB4((s32) obj, (s32) M2C_FIELD(arg0, void **, 0x94));
            if (obj2 == NULL) {
                fn_800179FC(arg0, msg + 0x1C4);
                spC = 0;
                fn_8009429C(arg0, &spC);
                break;
            }
            M2C_FIELD(obj2, u32 *, 4) = M2C_FIELD(obj2, u32 *, 4) | 0x1000;
            M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) | 0x8000;
            M2C_FIELD(fn_8009AE4C(), void **, 0x1E4) = M2C_FIELD(arg0, void **, 0x94);
            M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        }
        break;
    case 1:
        if (fn_800A3CB4((s32) obj, (s32) M2C_FIELD(arg0, void **, 0x94)) != 0) {
            break;
        }
        M2C_FIELD(arg0, void **, 0x94) = NULL;
        M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF7FFF;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

s32 fn_8008E124(void) {
    s32 fn_8008D6FC();
    s32 fn_80095D1C(M2C_UNK);
    if (fn_80095D1C(0x115) == 0) {
        return 0;
    }
    return fn_8008D6FC();
}

/* ---- the file's static initialiser (was auto/text_8008E15C.c) ---- */
static PtmfConst lbl_803EA230_ptmf218 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D760 };
static PtmfConst lbl_803EA230_ptmf224 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D78C };
static PtmfConst lbl_803EA230_ptmf230 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D7D4 };
static PtmfConst lbl_803EA230_ptmf23C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008D8F0 };
static PtmfConst lbl_803EA230_ptmf248 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8008DF74 };
extern const PtmfConst lbl_803C9750;
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_8008E15C(void) {
    extern const PtmfConst lbl_803C9750;

    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x8) = lbl_803EA230_ptmf218;
    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x1C) = lbl_803EA230_ptmf224;
    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x30) = lbl_803EA230_ptmf230;
    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x44) = lbl_803EA230_ptmf23C;
    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x58) = lbl_803EA230_ptmf248;
    *(PtmfConst *)((u8 *)lbl_803EA230 + 0x6C) = lbl_803C9750;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E0)(void) = (void (*)(void))fn_8008E15C;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F328[6] = "start";
u8 lbl_8056F330[5] = "stop";
u8 lbl_8056F338[8] = "loadhsl";
u8 lbl_8056F340[5] = "load";
u8 lbl_8056F348[4] = "run";
u8 lbl_8056F34C[4] = "\0\0\0";
char lbl_8056F350[6] = "scrId";
char lbl_8056F358[5] = "name";
char lbl_8056F360[7] = "module";
#pragma pop
