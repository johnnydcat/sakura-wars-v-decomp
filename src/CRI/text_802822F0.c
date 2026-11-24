/* Functions from 0x802822F0 to 0x80282EF4, a part of text_802822F0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cls/S8024D19C.h"
#include "cls/S80282BF8.h"
#include "cls/S80282C1C.h"
#include "cls/S80282E88.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802822F0: first parameter of criProcess8026E334 */
/* S802822F0: first parameter of fn_802822F0, SFH_AnlyElemPicRate (merged) */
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
    void *f0; \
    u8 f4[0x8];  /* trace event record handed to the tracer (f4..) */ \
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

typedef struct Str803D21A8 {
    /* 0x000 */ char s0[0xD]; /* "before seeki" */
    /* 0x00D */ char sD[0x13]; /* "after seeki" */
} Str803D21A8;
s32 fn_80282314(SFD_OBJ *arg0, s32 *arg1) {
 extern const Str803D21A8 lbl_803D21A8;
 extern T_lbl_80415384 lbl_80415384;
 extern SFD_TRACER *lbl_8047726C[];
 SFD_TRACER *p;
 *arg1=arg0->x2680;
 if(arg0->x2680==0) return 0;
 if(((u32)arg0->plyinf.nskippic)<arg0->x2698) {
 p=lbl_8047726C[0];
 if(p) {
 lbl_80415384.fC=arg0;
 lbl_80415384.f18=lbl_803D21A8.s0;
 p->vtbl->Trace(p,lbl_80415384.f4);
 }
 return 1;
 }
 if(((u32)arg0->plyinf.ndecpic)>=arg0->x2688) {
 p=lbl_8047726C[0];
 if(p) {
 lbl_80415384.fC=arg0;
 lbl_80415384.f18=lbl_803D21A8.sD;
 p->vtbl->Trace(p,lbl_80415384.f4);
 }
 return 1;
 }
 return 0;
}

u32 SFHLOCAL_GetNbyteL(void *arg0, s32 arg1) {
 s32 value = 0;
 s32 i;
 for(i=arg1-1;i>=0;i--) value=(value<<8)|((u8 *)arg0)[i];
 return value;
}
s32 SFHLOCAL_GetNbyteB(arg0, arg1) u8 *arg0; s32 arg1; {
 s32 value = 0;
 s32 i;
 for (i = 0; i < arg1; i++) value = (value << 8) | arg0[i];
 return value;
}

u64 SFHLOCAL_GetNbyteB64(arg0, arg1) void *arg0; s32 arg1; {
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

s32 SFHLOCAL_GetSizeofMember(s32 arg0, s32 arg1);
s32 SFHLOCAL_GetSizeofMember(s32 arg0, s32 arg1);
s32 SFHLOCAL_GetSizeofMember(s32 arg0, s32 arg1) {
    return arg1 - arg0;
}

M2C_UNK fn_80282750(void) {

    return lbl_8048A020[0]++;
}

M2C_UNK fn_80282764(void) {

    return lbl_8048A020[0]--;
}

void *SFH_Create(s32 arg0, s32 arg1, T_fn_80282778_ret *arg2) {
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

void SFH_Destroy(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, 0x18);
}

s32 SFH_IsSfdHeader(S8024D19C *arg0,s32 *arg1) {
s32 fn_80282EF4(void *,s32 *);
s32 fn_802831D4(void *,s32,s32 *);
s32 fn_80283394(void *,s32 *,s32 *);
s32 fn_802833AC(void *,s32 *,s32 *);
s32 fn_80284D18(void *,s32 *);
s32 fn_802852A8(void *,s32,s32 *);
s32 SFHVER2_AnlyHdrSfhVer(void *,s32 *,s32 *);
s32 SFHVER2_AnlyHdrModuleVer(void *,s32 *,s32 *);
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
if(!SFHVER2_AnlyHdrSfhVer(arg0,&sp18,&sp14)) return 0;
if(!SFHVER2_AnlyHdrModuleVer(arg0,&sp10,&spC)) return 0;
arg0->f0=2;
}
if(arg0->f0!=2) {arg0->f0=-1;return 0;}
arg0->fC=sp1C+sp20*100;
arg0->f10=sp14+sp18*100;
arg0->f14=spC+sp10*100;
*arg1=1;
return 1;
}

s32 SFH_IsExistStmId(S8024D19C *arg0, s32 arg1, s32 *arg2) {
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

s32 SFH_IsEffFtrInf(S8024D19C *arg0, s32 arg1, s32 *arg2) {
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

s32 SFH_AnlyHdrToolVer(S8024D19C *arg0, s32 arg1, s32 *arg2) {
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

s32 SFH_AnlyHdrSiz(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyHdrSiz();
    s32 fn_8028553C(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyHdrSiz(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028553C(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyPackType(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyPackType();
    s32 fn_8028559C();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyPackType(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028559C(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyPketSizLen(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyPketSizLen();
    s32 fn_802855AC();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyPketSizLen(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855AC(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyPackSiz(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyPackSiz();
    s32 SFHVER2_AnlyPackSiz(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyPackSiz(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyPackSiz(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyNumElemTot(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyNumElemTot();
    s32 SFHVER2_AnlyNumElemTot();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyNumElemTot(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyNumElemTot(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyNumElemAud(S8024D19C *arg0, s32 *out) {
    s32 SFHVER1_AnlyNumElemAud();
    s32 SFHVER2_AnlyNumElemAud();
    s32 state = arg0->f10;
    if (state < 200) return SFHVER1_AnlyNumElemAud(arg0, out);
    if (state < 300) return SFHVER2_AnlyNumElemAud(arg0, out);
    return 0;
}

s32 SFH_AnlyNumElemVid(S8024D19C *arg0, s32 *out) {
    s32 SFHVER1_AnlyNumElemVid();
    s32 SFHVER2_AnlyNumElemVid();
    s32 state = arg0->f10;
    if (state < 200) return SFHVER1_AnlyNumElemVid(arg0, out);
    if (state < 300) return SFHVER2_AnlyNumElemVid(arg0, out);
    return 0;
}

s32 SFH_AnlyNumElemPrv(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyNumElemPrv();
    s32 SFHVER2_AnlyNumElemPrv(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyNumElemPrv(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyNumElemPrv(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyByteRate(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyByteRate();
    s32 SFHVER2_AnlyByteRate(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyByteRate(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyByteRate(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyMaxPlyLenAud(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyMaxPlyLenAud();
    s32 SFHVER2_AnlyMaxPlyLenAud(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyMaxPlyLenAud(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyMaxPlyLenAud(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyMaxPlyLenVid(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyMaxPlyLenVid();
    s32 SFHVER2_AnlyMaxPlyLenVid(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyMaxPlyLenVid(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyMaxPlyLenVid(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyMaxFrmNum(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyMaxFrmNum();
    s32 SFHVER2_AnlyMaxFrmNum();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyMaxFrmNum(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyMaxFrmNum(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyMaxPicSiz(S80282BF8 *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER1_AnlyMaxPicSiz();
    s32 SFHVER2_AnlyMaxPicSiz();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return SFHVER1_AnlyMaxPicSiz(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyMaxPicSiz(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C1C(S80282C1C *arg0, s32 arg1, s32 *arg2) {
    s32 SFHVER2_AnlyFileSize();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return SFHVER2_AnlyFileSize(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C44(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802838C8(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemCodecAud(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_802838C8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemCodecAud(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemCodecAud(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283A24(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemLayer(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283A24(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemLayer(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemLayer(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283B60(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemChNum(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283B60(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemChNum(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemChNum(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283C64(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemSmpHz(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283C64(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemSmpHz(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemSmpHz(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283D68(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemCodecVid(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283D68(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemCodecVid(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemCodecVid(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283EE4(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemAvrBitRate(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283EE4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemAvrBitRate(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemBitRate(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283FF4();
    s32 SFHVER2_AnlyElemPicSz();
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80283FF4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemPicSz(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemPicSz(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028410C(void *, s32, s32 *);
    s32 SFHVER2_AnlyElemPicRate(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028410C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyElemPicRate(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyElemPicRate(S802822F0 *arg0, s32 arg1, s32 *arg2) {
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

s32 SFH_AnlyFtrColType(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284214(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrColType(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284214(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrColType(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrPicType(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284318(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrPicType(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284318(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrPicType(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrFixFlg(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028441C(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrFixFlg(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028441C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrFixFlg(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrShcFixFlg(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284524(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrShcFixFlg(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284524(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrShcFixFlg(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrExpand(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028462C(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrExpand(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_8028462C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrExpand(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrGopN(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284730(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrGopN(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284730(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrGopN(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrGopM(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284844(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrGopM(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284844(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrGopM(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrFxType(S80282E88 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284958(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrFxType(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284958(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrFxType(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrNetWidth(S8024D19C *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284A74(void *, s32, s32 *);
    s32 SFHVER2_AnlyFtrNetWidth(void *, s32, s32 *);
    s32 state;

    state = arg0->f10;
    if (state < 200) {
        return fn_80284A74(arg0, arg1, arg2);
    }
    if (state < 300) {
        return SFHVER2_AnlyFtrNetWidth(arg0, arg1, arg2);
    }
    return 0;
}

s32 SFH_AnlyFtrNetHeight(S8024D19C *arg0, s32 arg1, s32 *arg2) {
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

s32 SFHVER1_AnlyHdrSiz(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyPackType(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyPketSizLen(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyPackSiz(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyNumElemTot(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyNumElemAud(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyNumElemVid(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyNumElemPrv(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyByteRate(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyMaxPlyLenAud(void *arg0, s32 *arg1);

s32 SFHVER1_AnlyMaxPlyLenVid(void *arg0, u32 *arg1);

s32 SFHVER1_AnlyMaxFrmNum(void *arg0, u32 *arg1);

s32 SFHVER1_AnlyMaxPicSiz(void *arg0, u32 *arg1);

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

s32 SFHVER2_AnlyHdrSfhVer(void *arg0, s32 *arg1, s32 *arg2);

s32 SFHVER2_AnlyHdrModuleVer(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_8028559C(void *arg0, s32 *arg1);

s32 fn_802855AC(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyPackSiz(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyNumElemTot(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyNumElemAud(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyNumElemVid(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyNumElemPrv(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyByteRate(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyMaxPlyLenAud(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyMaxPlyLenVid(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyMaxFrmNum(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyMaxPicSiz(void *arg0, s32 *arg1);

s32 SFHVER2_AnlyFileSize(void *arg0, u64 *arg1);

s32 SFHVER2_AnlyElemCodecAud(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyElemLayer(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyElemChNum(void *arg0, s32 arg1, s32 *arg2);

s32 SFHLOCAL_GetNbyteB(u8 *arg0, s32 arg1);

u64 SFHLOCAL_GetNbyteB64(void *arg0, s32 arg1);

s32 SFHVER2_AnlyElemSmpHz(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyElemCodecVid(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyElemAvrBitRate(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyElemPicSz(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

s32 SFHVER2_AnlyElemPicRate(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrColType(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrPicType(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrFixFlg(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrShcFixFlg(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrExpand(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrGopN(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrGopM(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrFxType(void *arg0, s32 arg1, s32 *arg2);

s32 SFHVER2_AnlyFtrNetWidth(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2);

/* .rodata of this file (0x803D21A8-0x803D21C8), in ROM order; after the code so that the functions see only their extern declarations */
const Str803D21A8 lbl_803D21A8 = {
    "before seeki",
    "after seeki",
};

