/* Functions from 0x802822F0 to 0x80282EF4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8048A020-0x8048A028), in ROM order */
s32 lbl_8048A020[2] = {0};

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so 

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_802822F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

s32 fn_80282314(void *arg0, s32 *arg1) {
 extern const char lbl_803D21A8[];
 extern u8 lbl_80415384[];
 extern void *lbl_8047726C[];
 void *p;
 *arg1=M2C_FIELD(arg0,s32 *,0x2680);
 if(M2C_FIELD(arg0,s32 *,0x2680)==0) return 0;
 if(M2C_FIELD(arg0,u32 *,0x964)<M2C_FIELD(arg0,u32 *,0x2698)) {
 p=lbl_8047726C[0];
 if(p) {
 M2C_FIELD(lbl_80415384,void **,0xC)=arg0;
 M2C_FIELD(lbl_80415384,const char **,0x18)=lbl_803D21A8;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80415384+4);
 }
 return 1;
 }
 if(M2C_FIELD(arg0,u32 *,0x960)>=M2C_FIELD(arg0,u32 *,0x2688)) {
 p=lbl_8047726C[0];
 if(p) {
 M2C_FIELD(lbl_80415384,void **,0xC)=arg0;
 M2C_FIELD(lbl_80415384,const char **,0x18)=lbl_803D21A8+13;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80415384+4);
 }
 return 1;
 }
 return 0;
}

#pragma opt_strength_reduction off

u32 fn_80282404(void *arg0, s32 arg1) {
 s32 value = 0;
 s32 i;
 for(i=arg1-1;i>=0;i--) value=(value<<8)|((u8 *)arg0)[i];
 return value;
}
s32 fn_802824F0(arg0, arg1) u8 *arg0; s32 arg1; {
 s32 value = 0;
 s32 i;
 for (i = 0; i < arg1; i++) value = (value << 8) | arg0[i];
 return value;
}

u64 fn_802825C0(arg0, arg1) void *arg0; s32 arg1; {
    u64 value;
    u8 *p;
    s32 i;

    value = 0;
    p = arg0;
    for (i = 0; i < arg1; i++) {
        value = (value << 8) | p[i];
    }
    return value;
}

s32 fn_80282748(s32 arg0, s32 arg1);
s32 fn_80282748(s32 arg0, s32 arg1);
s32 fn_80282748(s32 arg0, s32 arg1) {
    return arg1 - arg0;
}

M2C_UNK fn_80282750(void) {

    return lbl_8048A020[0]++;
}

M2C_UNK fn_80282764(void) {

    return lbl_8048A020[0]--;
}

void *fn_80282778(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *ret = NULL;

    if (arg2 != NULL) {
        memset(arg2, 0, 0x18);
        if (arg1 >= 0x800) {
            memset(arg2, 0, 0x18);
            M2C_FIELD(arg2, s32 *, 0) = 1;
            ret = arg2;
            M2C_FIELD(arg2, s32 *, 4) = arg0;
            M2C_FIELD(arg2, s32 *, 8) = arg1;
        }
    }
    return ret;
}

void fn_8028280C(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, 0x18);
}

s32 fn_80282818(void *arg0,s32 *arg1) {
s32 fn_80282EF4(void *,s32 *);
s32 fn_802831D4(void *,s32,s32 *);
s32 fn_80283394(void *,s32 *,s32 *);
s32 fn_802833AC(void *,s32 *,s32 *);
s32 fn_80284D18(void *,s32 *);
s32 fn_802852A8(void *,s32,s32 *);
s32 fn_8028541C(void *,s32 *,s32 *);
s32 fn_802854AC(void *,s32 *,s32 *);
s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
sp20=0;sp1C=0;sp18=0;sp14=0;sp10=0;spC=0;*arg1=0;
if(M2C_FIELD(arg0,u32 *,8)<0x800) {M2C_FIELD(arg0,s32 *,0)=-1;return 0;}
if(fn_80282EF4(arg0,&sp8)) {
if(!fn_802831D4(arg0,(s32)&sp20,&sp1C)) return 0;
if(!fn_80283394(arg0,&sp18,&sp14)) return 0;
if(!fn_802833AC(arg0,&sp10,&spC)) {sp10=0;spC=0;}
M2C_FIELD(arg0,s32 *,0)=2;
} else if ((fn_80284D18)(arg0,&sp8) != 0) {
fn_802852A8(arg0,(s32)&sp20,&sp1C);
if(!fn_8028541C(arg0,&sp18,&sp14)) return 0;
if(!fn_802854AC(arg0,&sp10,&spC)) return 0;
M2C_FIELD(arg0,s32 *,0)=2;
}
if(M2C_FIELD(arg0,s32 *,0)!=2) {M2C_FIELD(arg0,s32 *,0)=-1;return 0;}
M2C_FIELD(arg0,s32 *,0xC)=sp1C+sp20*100;
M2C_FIELD(arg0,s32 *,0x10)=sp14+sp18*100;
M2C_FIELD(arg0,s32 *,0x14)=spC+sp10*100;
*arg1=1;
return 1;
}

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80282FA8(void *, u32, s32 *);
    s32 fn_80284F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80282FA8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283044(void *, s32, s32 *);
    s32 fn_80284FB0(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283044(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284FB0(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A24(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802831D4(void *, s32, s32 *);
    s32 fn_802852A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802831D4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802852A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A48(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802833C0();
    s32 fn_8028553C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802833C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028553C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A6C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283420();
    s32 fn_8028559C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283420(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028559C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A90(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283480();
    s32 fn_802855AC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283480(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855AC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AB4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802834E0();
    s32 fn_802855BC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802834E0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AD8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283540();
    s32 fn_8028561C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283540(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028561C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AFC(void *arg0, s32 *out) {
    s32 fn_802835A0();
    s32 fn_8028567C();
    s32 state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) return fn_802835A0(arg0, out);
    if (state < 300) return fn_8028567C(arg0, out);
    return 0;
}

s32 fn_80282B20(void *arg0, s32 *out) {
    s32 fn_80283600();
    s32 fn_802856DC();
    s32 state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) return fn_80283600(arg0, out);
    if (state < 300) return fn_802856DC(arg0, out);
    return 0;
}

s32 fn_80282B44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283660();
    s32 fn_8028573C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283660(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028573C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802836C0();
    s32 fn_8028579C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802836C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028579C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283734();
    s32 fn_802857FC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283734(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802857FC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283794();
    s32 fn_8028585C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283794(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028585C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802837F4();
    s32 fn_802858BC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802837F4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802858BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283854();
    s32 fn_8028591C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283854(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028591C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028597C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_8028597C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802838C8(void *, s32, s32 *);
    s32 fn_802859F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802838C8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802859F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283A24(void *, s32, s32 *);
    s32 fn_80285B00(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283A24(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285B00(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283B60(void *, s32, s32 *);
    s32 fn_80285BCC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283B60(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285BCC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283C64(void *, s32, s32 *);
    s32 fn_80285C40(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283C64(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285C40(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283D68(void *, s32, s32 *);
    s32 fn_80285CB4(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283D68(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285CB4(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283EE4(void *, s32, s32 *);
    s32 fn_80285DBC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283EE4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285DBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283FF4();
    s32 fn_80285EBC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283FF4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285EBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028410C(void *, s32, s32 *);
    s32 fn_80285F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028410C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80285E3C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_80285E3C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284214(void *, s32, s32 *);
    s32 fn_80285FC8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284214(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285FC8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284318(void *, s32, s32 *);
    s32 fn_80286038(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284318(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286038(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028441C(void *, s32, s32 *);
    s32 fn_802860A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028441C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802860A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284524(void *, s32, s32 *);
    s32 fn_8028611C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284524(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028611C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028462C(void *, s32, s32 *);
    s32 fn_80286190(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028462C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286190(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284730(void *, s32, s32 *);
    s32 fn_80286200(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284730(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286200(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284844(void *, s32, s32 *);
    s32 fn_8028627C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284844(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028627C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284958(void *, s32, s32 *);
    s32 fn_802862F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284958(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802862F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284A74(void *, s32, s32 *);
    s32 fn_80286368(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284A74(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286368(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284B8C(void *, s32, s32 *);
    s32 fn_802863EC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284B8C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802863EC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EF4(void *arg0, s32 *arg1);

s32 fn_80282FA8(void *arg0, u32 arg1, s32 *arg2);

s32 fn_80283044(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802831D4(void *arg0,s32 arg1,s32 *arg2);

s32 fn_80283394(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802833AC(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802833C0(void *arg0, s32 *arg1);

s32 fn_80283420(void *arg0, s32 *arg1);

s32 fn_80283480(void *arg0, s32 *arg1);

s32 fn_802834E0(void *arg0, s32 *arg1);

s32 fn_80283540(void *arg0, s32 *arg1);

s32 fn_802835A0(void *arg0, s32 *arg1);

s32 fn_80283600(void *arg0, s32 *arg1);

s32 fn_80283660(void *arg0, s32 *arg1);

s32 fn_802836C0(void *arg0, s32 *arg1);

s32 fn_80283734(void *arg0, s32 *arg1);

s32 fn_80283794(void *arg0, u32 *arg1);

s32 fn_802837F4(void *arg0, u32 *arg1);

s32 fn_80283854(void *arg0, u32 *arg1);

s32 fn_802838C8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80283A24(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80283B60(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80283C64(void *arg0,s32 arg1,s32 *arg2);

s32 fn_80283D68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80283EE4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80283FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 fn_8028410C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284214(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284318(void *arg0,s32 arg1,s32 *arg2);

s32 fn_8028441C(void *arg0,s32 arg1,s32 *arg2);

s32 fn_80284524(void *arg0,s32 arg1,s32 *arg2);

s32 fn_8028462C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284730(void *arg0,s32 arg1,s32 *arg2);

s32 fn_80284844(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284958(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284A74(void *arg0,s32 arg1,s32 *arg2);

s32 fn_80284B8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284D18(void *arg0,s32 *arg1);

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80284FB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802852A8(void *arg0,s32 arg1,s32 *arg2);

s32 fn_8028541C(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_802854AC(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028559C(void *arg0, s32 *arg1);

s32 fn_802855AC(void *arg0, s32 *arg1);

s32 fn_802855BC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028561C(void *arg0, s32 *arg1);

s32 fn_8028567C(void *arg0, s32 *arg1);

s32 fn_802856DC(void *arg0, s32 *arg1);

s32 fn_8028573C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028579C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802857FC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028585C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802858BC(void *arg0, s32 *arg1);

s32 fn_8028591C(void *arg0, s32 *arg1);

s32 fn_8028597C(void *arg0, u64 *arg1);

s32 fn_802859F8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285B00(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285BCC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802824F0(u8 *arg0, s32 arg1);

u64 fn_802825C0(void *arg0, s32 arg1);

s32 fn_80285C40(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285CB4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285DBC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285EBC(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 fn_80285F58(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285FC8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286038(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802860A8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028611C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286190(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286200(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028627C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802862F8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286368(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D21A8-0x803D2208), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803D21A8[0x20] = "before seeki\0after seeki\0\0\0\0\0\0\0";

