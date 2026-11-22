/* Functions from 0x80254CD4 to 0x80255230, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* ---- data moved from CRI/text_80253930.c ---- */
void *lbl_80471D98[4] = {0};
#pragma pool_strings on
#pragma readonly_strings on

s32 fn_80242770(s32, s32, s32);

s32 fn_8027E748(s32, s32);

M2C_UNK fn_8024E658(s32, ...);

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

void fn_8022CDB0(void);

void fn_8022CEE0(void);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma auto_inline off

void fn_8024E774(void);

void fn_80252AF8(void *arg0);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on

/* ---- moved from CRI/text_80253930.c ---- */

void fn_8025494C(s32 *arg0) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r5 = arg0[2];
        temp_r0 = arg0[9];
        temp_r4 = arg0[5];
        if (temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32, s32), 0x14);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

void fn_802549CC(s32 *arg0) {
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r0 = arg0[9];
        temp_r5 = arg0[2];
        if (temp_r0 != 0 && temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32), 0x18);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

s32 fn_80254A50(void *arg0_) {
    s32 *arg0 = arg0_;
    s32 (*temp_r12)(s32);
    s32 var_r0;
    s32 var_r5;
    s32 temp_r4;
    s32 temp_r0;

    var_r5 = 0;
    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    temp_r4 = arg0[2];
    temp_r0 = arg0[9];
    if (temp_r4 != 0) {
        temp_r12 = M2C_FIELD(temp_r4, s32 (**)(s32), 0x1C);
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

void fn_80254AF4(s32 *arg0, s32 arg1) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x24);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254B6C(void *arg0_, s32 arg1) {
    s32 *arg0 = arg0_;
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x28);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254BE4(s32 *arg0, s32 arg1) {
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x30);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254C5C(s32 *arg0) {
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32), 0x34);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}
/* ---- end of moved functions ---- */

s32 fn_80254CD4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 extern void *lbl_80471D98[];
 s32 a,b,c; void *obj; void *table; void **entry; s32 result;
 entry=&lbl_80471D98[arg1*2];table=*entry;
 if(!table)return 0;
 if(table) {
 if(M2C_FIELD(entry,s32*,4)==0) {void (*init)(void)=M2C_FIELD(table,void (**)(void),0);if(init)init();}
 M2C_FIELD(entry,s32*,4)++;
 }
 obj=(u8*)arg0+arg1*0x28;
 M2C_FIELD(obj,s32*,0x5DC)=arg1;M2C_FIELD(obj,void**,0x5E0)=table;
 M2C_FIELD(obj,s32*,0x5E4)=arg2;M2C_FIELD(obj,s32*,0x5E8)=arg3;
 M2C_FIELD(obj,s32*,0x5F4)=arg4;M2C_FIELD(obj,s32*,0x5F0)=1;M2C_FIELD(obj,s32*,0x5F8)=-1;
 result=0;
 table=*entry;
 if(table) {s32 (*size)(s32*,s32*,s32*)=M2C_FIELD(table,s32 (**)(s32*,s32*,s32*),8);if(size)result=size(&a,&b,&c);}
 if(result>arg3) {fn_8024E658((s32)"E303111 MWSST_Create: worksize is short.");return 0;}
 result=fn_80242770(arg2+a,b,c);
 if(!result) {fn_8024E658((s32)("E303112 MWSST_Create: can't create SJ."));return 0;}
 M2C_FIELD(obj,s32*,0x5EC)=result;result=0;
 table=*entry;
 {s32 offset=a;
 if(table) {s32 (*create)(s32,s32)=M2C_FIELD(table,s32 (**)(s32,s32),0xC);if(create)result=create(arg2,offset);}
 }
 if(!result) {fn_8024E658((s32)("E303112 MWSST_Create: can't create corehn."));return 0;}
 M2C_FIELD(obj,s32*,0x5FC)=result;M2C_FIELD(obj,s32*,0x5D8)=1;return result;
}

void fn_80254E74(s32 arg0, s32 arg1) {
extern void *lbl_80471D98[];
s32 *p=(s32 *)(arg0+arg1*0x28);
void **obj=(void **)p[0x5EC/4];
void *entry=lbl_80471D98[p[0x5DC/4]*2];
s32 valid;
void *cbobj;
void (*cb)(s32);
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
s32 handle=p[0x5FC/4];
cbobj=(void *)p[0x5E0/4];
if(handle!=0 && cbobj!=NULL) {
cb=M2C_FIELD(cbobj,void (**)(s32),0x18);
if(cb!=NULL) cb(handle);
}
}
M2C_FIELD(*obj,void (**)(void *),0x14)(obj);
}
}

void fn_80254F70(s32 arg0) {
 extern void *lbl_80471D98[];
 void **entry; void *handle; void *resource; void *table; s32 valid;
 entry=&lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2];
 if(!*entry)valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 handle=M2C_FIELD(arg0,void**,0x24);resource=M2C_FIELD(arg0,void**,0x14);
 if(handle) {
 fn_8024E774();
 if(!lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2])valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 void *h=M2C_FIELD(arg0,void**,0x24);table=M2C_FIELD(arg0,void**,8);
 if(h&&table) {void (*stop)(void*)=M2C_FIELD(table,void (**)(void*),0x18);if(stop)stop(h);}
 }
 M2C_FIELD(arg0,s32*,0)=0;
 table=*entry;
 if(handle&&table) {void (*destroy)(void*)=M2C_FIELD(table,void (**)(void*),0x10);if(destroy)destroy(handle);}
 table=*(void**)resource;
 M2C_FIELD(table,void (**)(void*),0xC)(resource);
 M2C_FIELD(arg0,s32*,0x24)=0;
 table=*entry;
 if(table) {
 s32 refs=M2C_FIELD(entry,s32*,4);
 if(refs) {
 refs--;M2C_FIELD(entry,s32*,4)=refs;
 if(!refs) {void (*finish)(void)=M2C_FIELD(table,void (**)(void),4);if(finish)finish();}
 }
 }
 }
 }
}

M2C_UNK fn_8025511C(void *arg0, s32 arg1) {
    extern void *lbl_80471D98[];

    lbl_80471D98[arg1 * 2] = arg0;
}

void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8025511C(void *, s32);
    void fn_80252AF8();
    M2C_UNK fn_80254CD4(s32, s32, s32, s32, s32);
    extern void *lbl_804136F0[];

    fn_8025511C(((u8 *)lbl_804136F0), 1);
    fn_80252AF8(arg0);
    fn_80254CD4(arg0, 1, arg1, arg2, arg3);
}

void fn_802551AC(s32 arg0) {
    void fn_80252AF8();
    void fn_80254F70(s32);
    fn_80252AF8();
    fn_80254F70(arg0 + 0x600);
}

s32 fn_802551E0(void) {
    return 0x2CEA0;
}

void fn_802551EC(s32 arg0, s32 arg1) {
    void fn_80254834(s32, s32, s32);

    fn_80254834(arg0, 1, arg1);
}

void fn_802551F8(void) {
    fn_8022CDB0();
}

void fn_802551FC(void) {
    void fn_8022CEE0(void);
    fn_8022CEE0();
}

s32 fn_80255200(s32 *arg0, s32 *arg1, s32 *arg2) {
    *arg0 = 0x291E4;
    *arg1 = 0x34BC;
    *arg2 = 0x800;
    return *arg0 + *arg1 + *arg2;
}

s32 fn_80255230(s32 arg0, s32 arg1);

void fn_802552B4(void);

void fn_802552B8(void);

void fn_802552BC(void);

s32 fn_802552C0(void);

void fn_80255330(void);

void fn_80255334(void);

void fn_80255338(void);

void fn_8025533C(void);

void fn_80255340(void);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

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
    extern  s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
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

extern 

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".data") void *lbl_804136F0[14] = { &fn_802551F8, &fn_802551FC, &fn_80255200, &fn_80255230, &fn_802552B4, &fn_802552B8, &fn_802552BC, &fn_802552C0, 0, &fn_80255330, &fn_80255334, &fn_80255338, &fn_8025533C, &fn_80255340 };
