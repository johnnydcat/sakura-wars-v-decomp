/* Functions from 0x80253930 to 0x8025494C, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8024BC74.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80253930: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80253930_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct S_criProcess8026E334_vt *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80253930 { S_criProcess8026E334_80253930_MEMBERS } S_criProcess8026E334_80253930;
/* S80253128: first parameter of fn_802544AC */
#define S80253128_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S80253128 { S80253128_MEMBERS } S80253128;
/* S8025449C: first parameter of fn_8025449C */
#define S8025449C_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
typedef struct S8025449C { S8025449C_MEMBERS } S8025449C;
/* S802544A4: first parameter of fn_802544A4 */
#define S802544A4_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
typedef struct S802544A4 { S802544A4_MEMBERS } S802544A4;
/* S80254510: first parameter of fn_80254510 */
#define S80254510_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
typedef struct S80254510 { S80254510_MEMBERS } S80254510;
/* S80254798: first parameter of fn_80254798 */
#define S80254798_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x590]; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8;
typedef struct S80254798 { S80254798_MEMBERS } S80254798;
/* S80253C20_p: pointer type inferred from use (tinf): fn_80253C20:p */
#define S80253C20_p_MEMBERS \
    u8 p0[0x524]; \
    void *f524; \
    u8 p528[0x10]; \
    s32 f538;
typedef struct S80253C20_p { S80253C20_p_MEMBERS } S80253C20_p;
/* S80253F7C_w: pointer type inferred from use (tinf): fn_80253F7C:w */
#define S80253F7C_w_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    s32 f58;
typedef struct S80253F7C_w { S80253F7C_w_MEMBERS } S80253F7C_w;
/* S80254834: pointer type inferred from use (tinf): fn_80254834:arg0 */
#define S80254834_MEMBERS \
    u8 p0[0x58]; \
    void *f58;
typedef struct S80254834 { S80254834_MEMBERS } S80254834;
/* S80254834_temp_r31: pointer type inferred from use (tinf): fn_80254834:temp_r31 */
#define S80254834_temp_r31_MEMBERS \
    u8 p0[0x5EC]; \
    s32 f5EC; \
    s32 f5F0; \
    s32 f5F4; \
    s32 f5F8;
typedef struct S80254834_temp_r31 { S80254834_temp_r31_MEMBERS } S80254834_temp_r31;
/* S802548E0_temp_r31: pointer type inferred from use (tinf): fn_802548E0:temp_r31 */
#define S802548E0_temp_r31_MEMBERS \
    u8 p0[0x5F4]; \
    u32 f5F4; \
    s32 f5F8;
typedef struct S802548E0_temp_r31 { S802548E0_temp_r31_MEMBERS } S802548E0_temp_r31;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
#define S_criProcess8026E334_vt_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
typedef struct S_criProcess8026E334_vt { S_criProcess8026E334_vt_MEMBERS } S_criProcess8026E334_vt;
/* .bss of this file (0x80471D88-0x80471D98), in ROM order */
s32 lbl_80471D88 = 0;
s32 lbl_80471D8C = 0;
void *lbl_80471D90[2] = {0};


s32 fn_8027E748(s32, s32);

s32 fn_80251E60(s32);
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


extern s32 lbl_8046E734;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);


s32 fn_80240A94(void *arg0);

s32 fn_802448E0(void *arg0, s32 arg1);

void fn_80248F78(void);

void fn_8024D4C8(void);

void fn_8024D4CC(void);

s32 fn_8024DEC8(void *arg0);

M2C_UNK fn_8024DF08(void *arg0, s32 arg1);

void fn_8024DF94(void *arg0);

void fn_8024E654(void);

void fn_8024E774(void);

s32 fn_8024E800(void *arg0);

s32 fn_8024E83C(s32 arg0);

void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8024E8B8(s32 arg0);

void fn_8024E8BC(s32 arg0);

s32 fn_8024E8F0(s32 arg0);

void fn_8024FBDC(void *arg0);

void * fn_802519D4(void);

s32 fn_80252228(void *arg0);

void fn_8025227C(void *arg0);

void fn_80252AF8(void *arg0);

void fn_80252C80(void *arg0, s32 arg1);

void fn_80252F64(void *arg0);

s32 fn_80253128(s32 arg0);

s32 fn_80253198(void *arg0);

s32 fn_80253308(void *arg0);

s32 fn_80253358(s32 *arg0);

void fn_802534A4(void *arg0);

void fn_8025382C(void *arg0);

s32 fn_80253930(void *arg0) {
 M2C_UNK fn_8024E658(s32, ...);
 void fn_8024FBDC(void *);
 
 void *p;
 if(fn_8024E8F0(((S8024BC74 *)arg0)->f5C)==2) return -1;
 if(((S8024BC74 *)arg0)->f678==1) return 1;
 p=(void *)((S8024BC74 *)arg0)->f500;
 if(p) ((void (*)(void *))M2C_FIELD(*(void **)p,void **,0x14))(p);
 fn_8024E84C(((S8024BC74 *)arg0)->f5C,((S8024BC74 *)arg0)->f4E8,((S8024BC74 *)arg0)->f4F4,((S8024BC74 *)arg0)->f4F8,((S8024BC74 *)arg0)->f4FC);
 if(fn_8024E8B8(((S8024BC74 *)arg0)->f5C)==-1) {
 ((S8024BC74 *)arg0)->f4=4;
 fn_80251E60(-102);
 fn_8024E658((s32)"E211141 MWSTM_ReqStart: can't start '%s'",((S8024BC74 *)arg0)->f4E8);
 ((S8024BC74 *)arg0)->f4F0=0;
 return -1;
 }
 fn_8024FBDC(arg0);
 return 1;
}

void fn_80253A08(S8024BC74 *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 fn_80254A50(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = (void *)arg0->f58;
    if (arg0->f678 == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = fn_80254A50((char *) arg0 + 0x5D8);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = fn_80254A50((char *) arg0 + 0x600);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            arg0->f4 = 3;
        }
    }
}

s32 fn_80253AC8(void) {
void fn_8027B104(void);
extern void *lbl_8041361C[];
extern void *lbl_804131F8[];
extern void *lbl_8046E738[];
s32 result;
void *obj;
s32 p;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804131F8)+4);
result=0;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_8041361C)+4);
lbl_80471D88++;
lbl_80471D8C++;
if(lbl_8046E734==1) {
p=(s32)fn_802519D4();
if(((s32 (*)(void *))fn_8024E654)((void *)(p+0x5C))==1) {
if(lbl_8046E734==1) fn_8027B104();
M2C_FIELD(p,s32 *,0x5C)=0;
}
}
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_8041361C)+0x6C);
result=0;
obj=lbl_8046E738[0];
if(obj) {
M2C_FIELD(((u8 *)lbl_804131F8),s32 **,0x74)=&result;
M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804131F8)+0x6C);
}
return result;
}

s32 fn_80253C20(s32 arg0) {
 void fn_8024DF94(void *);
 void fn_802546D4(s32);
 s32 fn_80253F7C(s32);
 extern void *lbl_80413474[];
 extern void *lbl_804132CC[];
 extern s32 lbl_8046E734;
 extern void *lbl_8046E738[];
 s32 scratch[2];
 s32 result,inner;
 s32 i;
 u8 *base,*p;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804132CC)+4);
 result=0;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 obj=((S80253C20_p *)p)->f524;
 if(obj) {
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x7FFFFFFF,scratch);
 if(((S80253C20_p *)p)->f538==1) {
 obj=((S80253C20_p *)p)->f524;
 if(M2C_FIELD(*(void **)obj,s32 (**)(void *,s32),0x24)(obj,1)<=3) {
 obj=((S80253C20_p *)p)->f524;
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,void *),0x20)(obj,1,p+0x530);
 }
 }
 }
 }
 }
 }
 }
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) if(p) fn_8024DF94(p);
 }
 }
 fn_802546D4(arg0);
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)==1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_80413474)+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(((u8 *)lbl_80413474),s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_80413474)+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(((u8 *)lbl_804132CC),s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804132CC)+0x6C);
 }
 return result;
}

s32 fn_80253E64(s32 arg0) {
 s32 fn_80253F7C(s32);
 extern void *lbl_80413474[];
 extern void *lbl_804133A0[];
 extern void *lbl_8046E738[];
 s32 result, inner;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804133A0)+4);
 result=0;
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)!=1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_80413474)+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(((u8 *)lbl_80413474),s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_80413474)+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(((u8 *)lbl_804133A0),s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)lbl_804133A0)+0x6C);
 }
 return result;
}

s32 fn_802540AC(void *arg0);
s32 fn_80253F7C(s32 arg0);

s32 fn_80253F7C(s32 arg0) {
    extern s32 lbl_8046E734;
    u8 *p;
    s32 i;
    s32 found;
    u8 *w;
    void (*cb)(s32);
    s32 cbarg;

    if (lbl_8046E734 != 1) return 0;
    p = fn_802519D4();
    if (((s32 (*)(void *))fn_8024E654)(p + 0x58) != 1) return 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x40);
    cbarg = ((S80253F7C_w *)w)->f44;
    if (cb != NULL) cb(cbarg);
    found = 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) != 1) {
        p += 0x70;
        for (i = 0; i < 8; i++) {
            if (p != NULL && fn_802540AC(p) == 1) found = 1;
            p += 0x690;
        }
    }
    w = fn_802519D4();
    ((S80253F7C_w *)w)->f58 = 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x48);
    cbarg = ((S80253F7C_w *)w)->f4C;
    if (cb != NULL) cb(cbarg);
    if (found != 1 && M2C_FIELD(fn_802519D4(), s32 *, 0x24) != 1) {
        w = fn_802519D4();
        cb = M2C_FIELD(w, void (**)(s32), 0x50);
        cbarg = ((S80253F7C_w *)w)->f54;
        if (cb != NULL) cb(cbarg);
    }
    return found;
}

s32 fn_802540AC(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    void *fn_802519D4(void);
    s32 fn_802541D8(S8024BC74 *);
    
    extern void *lbl_80413548[];
    extern s32 lbl_8046E734;
    extern void *lbl_8046E738[];
    s32 ret;
    void *p;
    if (lbl_8046E734 != 1) return 0;
    if (arg0 == NULL) { fn_8024E658((s32)("E1071901 mwPlyExecSvrHndl: NULL handle.")); return 0; }
    if (((S8024BC74 *)arg0)->f0 != 1) return 0;
    if (((S8024BC74 *)arg0)->f7C == 1) return 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x24) == 1) return 0;
    if (((S8024BC74 *)arg0)->f678 == 1) return 0;
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(((u8 *)lbl_80413548), void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)lbl_80413548) + 4);
    }
    ret = fn_802541D8(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(((u8 *)lbl_80413548), s32 **, 0x74) = &ret;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)lbl_80413548) + 0x6C);
    }
    return ret;
}

s32 fn_802541D8(S8024BC74 *arg0);

s32 fn_802541D8(S8024BC74 *arg0) {
 s32 fn_8027B170(s32); s32 fn_8027B134(void *); s32 fn_8027E3D0(void *);
 s32 fn_8027C098(void *); s32 fn_8025493C(s32,s32); void fn_80254C5C(s32 *);
 void *handle, *other;
 s32 state, result;
 arg0->f7C=1;
 if(arg0->f0!=1) {arg0->f7C=0;return 0;}
 handle=(void *)arg0->f58;
 lbl_80471D90[0]=arg0;
 arg0->f80=1;
 fn_8027B170((s32)handle);
 if(arg0->f524) arg0->f53C=fn_802448E0(arg0->f524,1);
 else arg0->f53C=0;
 state=arg0->f4;
 arg0->f80=0;
 if(state==0)arg0->f84=0;
 else {
 arg0->f84=1;
 switch(state) {
 case 1:
 other=(void *)arg0->f58;
 fn_802534A4(arg0);
 if(arg0->f4F0!=1) {
 if(arg0->f5D8==1 || arg0->f600==1)fn_8025382C(arg0);
 else if(fn_8027E3D0((void *)arg0->f58)==3) {
 fn_80252228(arg0);
 if((s8)arg0->f92==0)fn_80252C80(arg0,0);
 }
 result=fn_8027E3D0(other);
 if(result==4 || result==6)arg0->f4=2;
 }
 break;
 case 2:fn_80253A08(arg0);break;
 }
 if((void *)arg0->f5C && fn_8024E800((void *)arg0->f5C)!=0)arg0->f4=4;
 if((void *)arg0->f64 && fn_8024DEC8((void *)arg0->f64)==1)arg0->f4=4;
 if((u32)(arg0->f4-1)<=1) {
 if((s32)arg0->f91==1 && fn_80240A94((void *)arg0->f64)==0) {
 fn_8025227C(arg0);arg0->f91=0;
 }
 if((s8)arg0->f90==0 && (s8)arg0->f91==0 && fn_80240A94((void *)arg0->f64)==0)fn_80252F64(arg0);
 }
 state=arg0->f4;
 if(state!=0 && state!=3) {
 if(fn_8027C098((void*)fn_80253198(arg0))==1) {
 if(fn_8025493C((s32)arg0,0))fn_80254C5C((s32*)((u8*)arg0+0x5D8));
 if(fn_8025493C((s32)arg0,1))fn_80254C5C((s32*)((u8*)arg0+0x600));
 }
 }
 }
 result=fn_8027B134(handle)!=1;
 arg0->f7C=0;
 return result;
}

void fn_8025446C(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x58) = arg0;
}

void fn_8025449C(S8025449C *arg0, s32 arg1) {
    arg0->f7C = arg1;
}

void fn_802544A4(S802544A4 *arg0, s32 arg1) {
    arg0->f80 = arg1;
}

s32 fn_802544AC(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E2011101 MWSFSVR_IsSvrBdrHndl: handle is invalid."));
        return 0;
    }
    return ((S80253128 *)arg0)->f7C != 1;
}

void fn_80254510(S80254510 *arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        arg0->f78 = arg1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = arg1;
}

void fn_80254558(S8024BC74 *arg0) {
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;

    fn_8024D4C8();
    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        arg0->f78 = 1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = 1;
    fn_8024E774();
    temp_r3_2 = fn_802519D4();
    if (arg0 != NULL) {
        arg0->f78 = 0;
    }
    M2C_FIELD(temp_r3_2, s32 *, 0x24) = 0;
    fn_8024D4CC();
    if ((s32) arg0->f7C == 1) {
        var_r29 = 0;
loop_6:
        temp_r3_3 = fn_802519D4();
        if (arg0 != NULL) {
            arg0->f78 = 1;
        }
        M2C_FIELD(temp_r3_3, s32 *, 0x24) = 1;
        fn_80248F78();
        temp_r3_4 = fn_802519D4();
        if (arg0 != NULL) {
            arg0->f78 = 0;
        }
        M2C_FIELD(temp_r3_4, s32 *, 0x24) = 0;
        if ((s32) arg0->f7C == 1) {
            var_r29 += 1;
            if (var_r29 < 0xA) {
                goto loop_6;
            }
        }
    }
}

void fn_80254634(void *arg0) {
    fn_8024DF08(arg0, 1);
    fn_8024E8BC(fn_80253308(arg0));
}

s32 fn_80254670(void *arg0) {
    return fn_8024E83C(fn_80253308(arg0)) != 1;
}

void fn_802546A4(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) = arg0;
}

void fn_802546D4(s32 arg0);

void fn_802546D4(s32 arg0) {
 void *fn_802519D4(void);
 void fn_80252AF8();
 s32 fn_80253930(void *);
 extern s32 lbl_8046E734;
 void *base;
 u8 *p;
 s32 i;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=(u8*)base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 if(((S8024BC74 *)p)->f4F0==1 && fn_80253930(p)==1) ((S8024BC74 *)p)->f4F0=0;
 if(((S8024BC74 *)p)->f678==1 && fn_80253128((s32)p)==1) fn_80252AF8(p);
 }
 }
 }
 }
}

void fn_80254798(S80254798 *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = arg0->f5EC;
    temp_r4 = arg0->f5F4;
    if (arg0->f5F8 != -1) {
        fn_80272E84(arg0->f58, temp_r4 + 0xC0, 0, 0, 0);
        arg0->f5F8 = -1;
    }
    if (arg0->f5F0 == 1) {
        fn_80272E84(arg0->f58, arg1 + 0xC0, temp_r31, 0, 0);
        arg0->f5F8 = arg1;
    }
    arg0->f5F4 = arg1;
}

void fn_80254834(S80254834 *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    S80254834_temp_r31 *temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r31 = (S80254834_temp_r31 *)((char *)arg0 + (arg1 * 0x28));
    temp_r30 = temp_r31->f5EC;
    temp_r4 = temp_r31->f5F4;
    if (temp_r31->f5F8 != -1) {
        fn_80272E84(arg0->f58, temp_r4 + 0xC0, 0, 0, 0);
        temp_r31->f5F8 = -1;
    }
    if (temp_r31->f5F0 == 1) {
        fn_80272E84(arg0->f58, arg2 + 0xC0, temp_r30, 0, 0);
        temp_r31->f5F8 = arg2;
    }
    temp_r31->f5F4 = arg2;
}

void fn_802548E0(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    S802548E0_temp_r31 *temp_r31;
    u32 temp_r4;

    temp_r31 = (S802548E0_temp_r31 *)((u8 *) arg0 + arg1 * 0x28);
    temp_r4 = temp_r31->f5F4;
    if (temp_r31->f5F8 != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        temp_r31->f5F8 = -1;
    }
}

s32 fn_8025493C(s32 arg0, s32 arg1);

s32 fn_8025493C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x28)), s32 *, 0x5FC);
}

s32 fn_80254A50(void *arg0_);

void fn_80254C5C(s32 *arg0);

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
    S_criProcess8026E334_vt *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        S_criProcess8026E334_vt *vt2 = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80253930 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80253930 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_80253930 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80253930 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_80253930 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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
    s32

nfo;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    S_criProcess8026E334_vt *vt;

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
    cur = ((S_criProcess8026E334_80253930 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void * *)((S_criProcess8026E334_80253930 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80253930 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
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

s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8027B104(void);

s32 fn_8027B134(void *arg0);

s32 fn_8027B170(s32 arg0);

s32 fn_8027C098(void *arg0);

s32 fn_8027E3D0(void *arg0);

void fn_8026EC24(s32 arg0, s32 arg1);

void poolfill_80253930_1(void) {
    fn_8024E658((s32)"E211142 mwPlyIsDecoderWaiting: can't use on multi thread.");
}

extern u8 lbl_803CFF10[];
extern u8 lbl_803CFF28[];
extern u8 lbl_803CFF3C[];
extern u8 lbl_803CFF54[];
extern u8 lbl_803CFF6C[];
extern u8 lbl_803CFF84[];
extern u8 lbl_803CFD6C[];
extern u8 lbl_803CFF98[];
__declspec(section ".data") void *lbl_804131F8[53] = { &lbl_803CFF10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_804132CC[53] = { &lbl_803CFF3C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_804133A0[53] = { &lbl_803CFF54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413474[53] = { &lbl_803CFF6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413548[53] = { &lbl_803CFF84, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x1, 0, (void *)0x4, &lbl_803CFF28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_8041361C[53] = { &lbl_803CFF98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 00, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
