/* Functions from 0x80290EFC to 0x80291C34, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803D2DD8 { char s0[11]; char sB[8]; char s13[8]; char s1B[9]; char s24[11]; char s2F[13]; char s3C[12]; char s48[14]; char s56[12]; char s62[11]; char s6D[15]; char s7C[12]; char s88[16]; } StrPool_803D2DD8;
#include "cri/sj.h"
#include "cri/rofs.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80290EFC: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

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

/* the same for the decoded run/level/sign in prm */

void fn_8028E498(void);

s32 fn_8028E4E0(s32 arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

s32 fn_80290EFC(void) {
    return 0;
}

void fn_80290F04(void) {

}

s32 dcfSeek(s32 arg0, s32 arg1, s32 arg2) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->Seek;
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0xA2, lbl_803D2DD8.sB, 0, -0xCB);
}

s32 dcfTell(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->Tell;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0xB1, lbl_803D2DD8.s13, 0, -0xCB);
}

s32 dcfReqRd(s32 arg0, s32 arg1, s32 arg2) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->ReqRd;
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0xBF, lbl_803D2DD8.s1B, 0, -0xCB);
}

void fn_80290FBC(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->StopTr;
        if (cb != NULL) {
            cb(arg0);
        }
    }
}

void fn_80290FE0(void) {
    extern RFPFS_DEVIF *lbl_80570120;
    void (*cb)(RFPFS_DEVIF *);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->ExecServer;
        if (cb != NULL) {
            cb(lbl_80570120);
        }
    }
}

s32 dcfGetStat(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->GetStat;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    fn_8028FD98(lbl_803D2DD8.s0, 0xE7, lbl_803D2DD8.s24, 0, -0xCB);
    return 3;
}

s32 dcfGetSctLen(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->GetSctLen;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0xF6, lbl_803D2DD8.s2F, 0, -0xCB);
}

s32 dcfGetNumTr(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->GetNumTr;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0x104, lbl_803D2DD8.s3C, 0, -0xCB);
}

s64 fn_802910DC(s32 arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern RFPFS_DEVIF *lbl_80570120;
    extern const StrPool_803D2DD8 lbl_803D2DD8;
    s32 (*cb)(s32);
    s32 ret;
    s64 pos;

    if (lbl_80570120 != 0 && (cb = lbl_80570120->GetNumTr) != NULL) {
        ret = cb(arg0);
    } else {
        ret = fn_8028FD98(lbl_803D2DD8.s0, 0x104, lbl_803D2DD8.s3C, 0, -0xCB);
    }
    pos = ret;
    if (pos >= 0) {
        return pos;
    }
    return fn_8028FD98(lbl_803D2DD8.s0, 0x123, lbl_803D2DD8.s48, 0, -0xCB);
}

s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern RFPFS_DEVIF *lbl_80570120;
extern const StrPool_803D2DD8 lbl_803D2DD8;
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 size, ret, err;
s32 pos;
if (!arg0 || !arg3) return fn_8028FD98(lbl_803D2DD8.s0,0x132,lbl_803D2DD8.s56,0,-100);
if(lbl_80570120 && (cb=lbl_80570120->GetSctLen)!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8.s0,0xF6,lbl_803D2DD8.s2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8.s0,0x137,lbl_803D2DD8.s2F,0,-202);
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->Seek)!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xA2,lbl_803D2DD8.sB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8.s0,0x13D,lbl_803D2DD8.s62,0,err);
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->ReqRd)!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xBF,lbl_803D2DD8.s1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

s32 fn_8029137C(RFHN_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
extern RFPFS_DEVIF *lbl_80570120;
extern const StrPool_803D2DD8 lbl_803D2DD8;
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8.s0,0x132,lbl_803D2DD8.s56,0,-100);
else {
if(lbl_80570120 && (cb=lbl_80570120->GetSctLen)!=0) size=cb(((s32)arg0));
else size=fn_8028FD98(lbl_803D2DD8.s0,0xF6,lbl_803D2DD8.s2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8.s0,0x137,lbl_803D2DD8.s2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->Seek)!=0) ret=seek(((s32)arg0),pos,0);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xA2,lbl_803D2DD8.sB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8.s0,0x13D,lbl_803D2DD8.s62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->ReqRd)!=0) ret=seek(((s32)arg0),ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xBF,lbl_803D2DD8.s1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8.s0,0x159,lbl_803D2DD8.s56,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=lbl_80570120->GetStat)!=0) ret=cb(((s32)arg0));
else {fn_8028FD98(lbl_803D2DD8.s0,0xE7,lbl_803D2DD8.s24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=lbl_80570120->ExecServer)!=0) poll();
fn_80292F18();
if(fn_8028E4E0(((s32)arg0))==1) goto again;
arg0->stat=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8.s0,0x15D,lbl_803D2DD8.s6D,0,-207);
return result<<11;
}

s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
extern RFPFS_DEVIF *lbl_80570120;
extern const StrPool_803D2DD8 lbl_803D2DD8;
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 temp;
s32 size, ret, err;
s32 pos;
temp=arg2+arg0;
if (!arg1 || !arg4) return fn_8028FD98(lbl_803D2DD8.s0,0x132,lbl_803D2DD8.s56,0,-100);
if(lbl_80570120 && (cb=lbl_80570120->GetSctLen)!=0) size=cb(arg1);
else size=fn_8028FD98(lbl_803D2DD8.s0,0xF6,lbl_803D2DD8.s2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8.s0,0x137,lbl_803D2DD8.s2F,0,-202);
if(temp<0) err=-100;
else {
pos=((s64)temp<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->Seek)!=0) ret=seek(arg1,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xA2,lbl_803D2DD8.sB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8.s0,0x13D,lbl_803D2DD8.s62,0,err);
ret=(arg3<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->ReqRd)!=0) ret=seek(arg1,ret,arg4);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xBF,lbl_803D2DD8.s1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

s32 fn_80291884(s32 offset, RFHN_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
extern RFPFS_DEVIF *lbl_80570120;
extern const StrPool_803D2DD8 lbl_803D2DD8;
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
arg1+=offset;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8.s0,0x132,lbl_803D2DD8.s56,0,-100);
else {
if(lbl_80570120 && (cb=lbl_80570120->GetSctLen)!=0) size=cb(((s32)arg0));
else size=fn_8028FD98(lbl_803D2DD8.s0,0xF6,lbl_803D2DD8.s2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8.s0,0x137,lbl_803D2DD8.s2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->Seek)!=0) ret=seek(((s32)arg0),pos,0);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xA2,lbl_803D2DD8.sB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8.s0,0x13D,lbl_803D2DD8.s62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=lbl_80570120->ReqRd)!=0) ret=seek(((s32)arg0),ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8.s0,0xBF,lbl_803D2DD8.s1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8.s0,0x185,lbl_803D2DD8.s7C,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=lbl_80570120->GetStat)!=0) ret=cb(((s32)arg0));
else {fn_8028FD98(lbl_803D2DD8.s0,0xE7,lbl_803D2DD8.s24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=lbl_80570120->ExecServer)!=0) poll();
fn_80292F18();
if(fn_8028E4E0(((s32)arg0))==1) goto again;
arg0->stat=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8.s0,0x18A,lbl_803D2DD8.s6D,0,-207);
return result<<11;
}

s32 fn_80291B9C(s32 arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = lbl_80570120->x6C;
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return 1;
}

void fn_80291BC4(void) {
    M2C_UNK fn_80292F18();
    fn_80292F18();
}

s32 RFPFS_PfsLock(void) {
    s32 fn_80292EF0();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const StrPool_803D2DD8 lbl_803D2DD8;

    if (fn_80292EF0() != 1) {
        return fn_8028FD98(lbl_803D2DD8.s0, 0x1BC, lbl_803D2DD8.s88, 0, -0xCA);
    }
    return 0;
}

void fn_80291C14(void) {
    M2C_UNK fn_80292F14();
    fn_80292F14();
}

void fn_80291C18(void) {
    M2C_UNK fn_80292EE8();
    fn_80292EE8();
}

void fn_80291C1C(void) {
    M2C_UNK fn_80292EEC();
    fn_80292EEC();
}

void fn_80291C20(RFPFS_DEVIF *arg0) {
    extern RFPFS_DEVIF *lbl_80570120;
    lbl_80570120 = arg0;
}

void *fn_80291C28(void) {
    extern u8;
extern void *lbl_803D2D98[];

    return &lbl_803D2D98;
}

M2C_UNK fn_80292EE8(void);

M2C_UNK fn_80292EEC(void);

s32 fn_80292EF0(void);

M2C_UNK fn_80292F14(void);

M2C_UNK fn_80292F18(void);

__declspec(section ".rodata") void *lbl_803D2D98[16] = { &fn_80290EFC, &fn_80290F04, &dcfSeek, &dcfTell, &dcfReqRd, &fn_80290FBC, &fn_80290FE0, &dcfGetStat, &dcfGetSctLen, &dcfGetNumTr, &fn_8029118C, &fn_8029137C, &fn_80291690, &fn_80291884, &fn_802910DC, &fn_80291B9C };
const StrPool_803D2DD8 lbl_803D2DD8 = { "rofs_pfs.c", "dcfSeek", "dcfTell", "dcfReqRd", "dcfGetStat", "dcfGetSctLen", "dcfGetNumTr", "dcfGetNumTr64", "dcfReqRdBlk", "parentSeek", "waitRdComplete", "dcfReqRdCda", "RFPFS_PfsLock\000\000" };

RFPFS_DEVIF *lbl_80570120 = 0;
