/* Functions from 0x802822F0 to 0x80282EF4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282C1C.h"
#include "cls/S80282E88.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802822F0: first parameter of criProcess8026E334 */
/* S802822F0: first parameter of fn_802822F0, fn_80282D64 (merged) */
#define S802822F0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S802822F0 { S802822F0_MEMBERS } S802822F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80415384 T_lbl_80415384;
typedef struct T_fn_80282778_ret T_fn_80282778_ret;
#define T_lbl_80415384_MEMBERS \
    u8 p0[0xC]; \
    struct SFD_OBJ *fC; \
    u8 p10[0x8]; \
    const char *f18;
struct T_lbl_80415384 { T_lbl_80415384_MEMBERS };
#define T_fn_80282778_ret_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80282778_ret { T_fn_80282778_ret_MEMBERS };
/* .bss of this file (0x8048A020-0x8048A028), in ROM order */
s32 lbl_8048A020[2] = {0};

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_802822F0(S802822F0 *arg0) {
    arg0->f0 = 0;
    arg0->f18 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
}

typedef struct T_fn_80282314_deref_p {
    u8 pad0[0x24];
    void (*f24)(void *,u8 *);
} T_fn_80282314_deref_p;
s32 fn_80282314(SFD_OBJ *arg0, s32 *arg1) {
 extern const char lbl_803D21A8[];
 extern u8 lbl_80415384[];
 extern SFD_TRACER *lbl_8047726C[];
 void *p;
 *arg1=arg0->x2680;
 if(arg0->x2680==0) return 0;
 if(((u32)arg0->plyinf.nskippic)<arg0->x2698) {
 p=lbl_8047726C[0];
 if(p) {
 ((T_lbl_80415384 *)lbl_80415384)->fC=arg0;
 ((T_lbl_80415384 *)lbl_80415384)->f18=lbl_803D21A8;
 ((T_fn_80282314_deref_p *)(*(void **)p))->f24(p,lbl_80415384+4);
 }
 return 1;
 }
 if(((u32)arg0->plyinf.ndecpic)>=arg0->x2688) {
 p=lbl_8047726C[0];
 if(p) {
 ((T_lbl_80415384 *)lbl_80415384)->fC=arg0;
 ((T_lbl_80415384 *)lbl_80415384)->f18=lbl_803D21A8+13;
 ((T_fn_80282314_deref_p *)(*(void **)p))->f24(p,lbl_80415384+4);
 }
 return 1;
 }
 return 0;
}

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

void *fn_80282778(s32 arg0, s32 arg1, T_fn_80282778_ret *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *ret = NULL;

    if (arg2 != NULL) {
        memset(arg2, 0, 0x18);
        if (arg1 >= 0x800) {
            memset(arg2, 0, 0x18);
            arg2->f0 = 1;
            ret = arg2;
            arg2->f4 = arg0;
            arg2->f8 = arg1;
        }
    }
    return ret;
}

void fn_8028280C(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, 0x18);
}

s32 fn_80282818(S8024D19C *arg0,s32 *arg1) {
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
if(arg0->f8<0x800) {arg0->f0=-1;return 0;}
if(fn_80282EF4(arg0,&sp8)) {
if(!fn_802831D4(arg0,(s32)&sp20,&sp1C)) return 0;
if(!fn_80283394(arg0,&sp18,&sp14)) return 0;
if(!fn_802833AC(arg0,&sp10,&spC)) {sp10=0;spC=0;}
arg0->f0=2;
} else if ((fn_80284D18)(arg0,&sp8) != 0) {
fn_802852A8(arg0,(s32)&sp20,&sp1C);
if(!fn_8028541C(arg0,&sp18,&sp14)) return 0;
if(!fn_802854AC(arg0,&sp10,&spC)) return 0;
arg0->f0=2;
}
if(arg0->f0!=2) {arg0->f0=-1;return 0;}
arg0->fC=sp1C+sp20*100;
arg0->f10=sp14+sp18*100;
arg0->f14=spC+sp10*100;
*arg1=1;
return 1;
}

s32 fn_802829DC(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80282FA8(void *, u32, s32 *);
    s32 fn_80284F58(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80282FA8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A00(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283044(void *, s32, s32 *);
    s32 fn_80284FB0(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283044(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284FB0(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A24(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802831D4(void *, s32, s32 *);
    s32 fn_802852A8(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802831D4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802852A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A48(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802833C0();
    s32 fn_8028553C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802833C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028553C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A6C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283420();
    s32 fn_8028559C();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283420(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028559C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A90(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283480();
    s32 fn_802855AC();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283480(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855AC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AB4(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802834E0();
    s32 fn_802855BC(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802834E0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AD8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283540();
    s32 fn_8028561C();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283540(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028561C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AFC(S8024D19C *arg0, s32 *out) {
    s32 fn_802835A0();
    s32 fn_8028567C();
    s32 state = arg0->f10;
    if (state < 200) return fn_802835A0(arg0, out);
    if (state < 300) return fn_8028567C(arg0, out);
    return 0;
}

s32 fn_80282B20(S8024D19C *arg0, s32 *out) {
    s32 fn_80283600();
    s32 fn_802856DC();
    s32 state = arg0->f10;
    if (state < 200) return fn_80283600(arg0, out);
    if (state < 300) return fn_802856DC(arg0, out);
    return 0;
}

s32 fn_80282B44(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283660();
    s32 fn_8028573C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283660(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028573C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B68(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802836C0();
    s32 fn_8028579C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802836C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028579C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B8C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283734();
    s32 fn_802857FC(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283734(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802857FC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BB0(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283794();
    s32 fn_8028585C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283794(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028585C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BD4(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802837F4();
    s32 fn_802858BC();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802837F4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802858BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BF8(S80282BF8 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283854();
    s32 fn_8028591C();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283854(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028591C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C1C(S80282C1C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028597C();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_8028597C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C44(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802838C8(void *, s32, s32 *);
    s32 fn_802859F8(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802838C8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802859F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C68(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283A24(void *, s32, s32 *);
    s32 fn_80285B00(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283A24(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285B00(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C8C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283B60(void *, s32, s32 *);
    s32 fn_80285BCC(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283B60(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285BCC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CB0(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283C64(void *, s32, s32 *);
    s32 fn_80285C40(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283C64(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285C40(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CD4(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283D68(void *, s32, s32 *);
    s32 fn_80285CB4(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283D68(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285CB4(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CF8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283EE4(void *, s32, s32 *);
    s32 fn_80285DBC(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283EE4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285DBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D1C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283FF4();
    s32 fn_80285EBC();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283FF4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285EBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D40(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028410C(void *, s32, s32 *);
    s32 fn_80285F58(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028410C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D64(S802822F0 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80285E3C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_80285E3C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D8C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284214(void *, s32, s32 *);
    s32 fn_80285FC8(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284214(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285FC8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DB0(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284318(void *, s32, s32 *);
    s32 fn_80286038(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284318(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286038(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DD4(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028441C(void *, s32, s32 *);
    s32 fn_802860A8(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028441C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802860A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DF8(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284524(void *, s32, s32 *);
    s32 fn_8028611C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284524(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028611C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E1C(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028462C(void *, s32, s32 *);
    s32 fn_80286190(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028462C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286190(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E40(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284730(void *, s32, s32 *);
    s32 fn_80286200(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284730(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286200(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E64(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284844(void *, s32, s32 *);
    s32 fn_8028627C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284844(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028627C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E88(S80282E88 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284958(void *, s32, s32 *);
    s32 fn_802862F8(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284958(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802862F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EAC(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284A74(void *, s32, s32 *);
    s32 fn_80286368(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284A74(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286368(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282ED0(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284B8C(void *, s32, s32 *);
    s32 fn_802863EC(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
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

/* .rodata of this file (0x803D21A8-0x803D21C8), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803D21A8[0x20] = "before seeki\0after seeki\0\0\0\0\0\0\0";

