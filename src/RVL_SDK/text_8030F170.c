/* Functions from 0x8030F170 to 0x80310660, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

static s32 __fsFd_8056F7A8 = -1;
static s32 hId_805705BC;
static u32 lbl_805705B8;
static u32 lbl_805705B4;
static s32 lbl_805705B0;
static u32 __devfs_805705AC;
static s32 __fsInitialized_805705A8;
s32 ISFS_OpenLib(void) {
u32 IPCGetBufferLo(void);
u32 IPCGetBufferHi(void);
void IPCSetBufferLo(u32);
s32 IOS_Open(s32 *, s32);
s32 iosCreateHeap(void *, u32);
char *strcpy(char *, const char *);
M2C_UNK OSReport(const void *, ...);
s32 result=0;
u32 base;
s32 fd;
if(!__fsInitialized_805705A8) {
lbl_805705B4=IPCGetBufferLo();
lbl_805705B8=IPCGetBufferHi();
}
__devfs_805705AC=(lbl_805705B4+31)&~31;
if(!__fsInitialized_805705A8 && __devfs_805705AC+0x40>lbl_805705B8) {
OSReport("APP ERROR: Not enough IPC arena\n"); result=-22;
} else {
strcpy((char*)__devfs_805705AC,"/dev/fs");
fd=IOS_Open((s32*)__devfs_805705AC,0);
__fsFd_8056F7A8=fd;
if(fd<0) result=fd;
else {
base=__devfs_805705AC;
if(!__fsInitialized_805705A8 && base+0x1540>lbl_805705B8) {
OSReport("APP ERROR: Not enough IPC arena\n"); result=-22;
} else {
if(!__fsInitialized_805705A8) {
IPCSetBufferLo(base+0x1540); __fsInitialized_805705A8=1;
}
fd=iosCreateHeap((void*)base,0x1540);
hId_805705BC=fd;
if(fd<0) result=-22;
}
}
}
return result;
}

s32 _isfsFuncCb(s32 ret, void *ctx) {
    extern s32 hId_805705BC;
    extern s32 lbl_805705B0;
    extern s32 iosFree(s32, void *);
    extern void *memcpy(void *, const void *, u32);
    s32 (*cb)(s32, s32);
    u8 *p;
    u8 *q;

    if (ret >= 0) {
        switch (M2C_FIELD(ctx, u32 *, 0x108)) {
        case 1:
            if (ret == 0) memcpy(M2C_FIELD(ctx, void **, 0x10C), ctx, 0x1C);
            break;
        case 2:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
            }
            break;
        case 3:
            if (ret == 0) {
                p = (u8 *)(((u32)ctx + 0x5F) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
                *(u16 *)M2C_FIELD(ctx, void **, 0x110) = *(u16 *)(p + 4);
                *(u32 *)M2C_FIELD(ctx, void **, 0x114) = p[0x49];
                *(u32 *)M2C_FIELD(ctx, void **, 0x118) = p[0x46];
                *(u32 *)M2C_FIELD(ctx, void **, 0x11C) = p[0x47];
                *(u32 *)M2C_FIELD(ctx, void **, 0x120) = p[0x48];
            }
            break;
        case 4:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                q = (u8 *)(((u32)p + 0x23) & ~0x1F);
                *(u32 *)M2C_FIELD(ctx, void **, 0x10C) = *(u32 *)p;
                *(u32 *)M2C_FIELD(ctx, void **, 0x110) = *(u32 *)q;
            }
            break;
        case 5:
            if (ret == 0) memcpy(M2C_FIELD(ctx, void **, 0x10C), ctx, 8);
            break;
        }
    }
    lbl_805705B0 = 0;
    cb = M2C_FIELD(ctx, s32 (**)(s32, s32), 0x100);
    if (cb != NULL) {
        cb(ret, M2C_FIELD(ctx, s32 *, 0x104));
    }
    if (ctx != NULL) {
        iosFree(hId_805705BC, ctx);
    }
    return ret;
}

s32 fn_8030F420(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 3, (M2C_UNK)buf, 0x4C, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030F520(const char *dname, void *names, u32 *num) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *, u32);
void *iosAllocAligned(s32, s32, s32);
s32 IOS_Ioctlv(s32,s32,s32,s32,void *);
M2C_UNK iosFree(s32,void *);
void *memcpy(void *,const void *,u32);
s32 result; u32 len; u8 *path; u32 *p2; u32 *vec; u8 *buf=NULL; s32 in,out;
if(dname==NULL || num==NULL || __fsFd_8056F7A8<0 || ((u32)names&0x1F) || (len=strnlen(dname,0x40))==0x40) {result=-0x65; goto done;}
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL){result=-0x16; goto done;}
vec=(u32 *)buf;
path=(u8 *)(((u32)buf+0x3F)&~0x1F);
memcpy(path,dname,len+1);
vec[0]=(u32)path; vec[1]=0x40;
p2=(u32 *)(((u32)path+0x5F)&~0x1F);
vec[2]=(u32)p2; vec[3]=4;
if(names!=NULL) {
*p2=*num; in=2; out=2;
vec[4]=(u32)names; vec[5]=*num*13; vec[6]=(u32)p2; vec[7]=4;
} else { in=1; out=1; }
result=IOS_Ioctlv(__fsFd_8056F7A8,4,in,out,vec);
if(result==0)*num=*p2;
done:
if(buf!=NULL){if(buf!=NULL)iosFree(hId_805705BC,buf);}
return result;
}

s32 fn_8030F680(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *, u32);
void *iosAllocAligned(s32, s32, s32);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
void *memcpy(void *,const void *,u32);
u32 len; u8 *buf; u32 *vec; u8 *path; u32 *p2; s32 in,out;
if(dname==NULL || num==NULL || __fsFd_8056F7A8<0 || ((u32)names&0x1F) || (len=strnlen(dname,0x40))==0x40) return -0x65;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL)return -0x76;
vec=(u32 *)buf;
M2C_FIELD(buf,s32 *,0x100)=cb;
M2C_FIELD(buf,s32 *,0x104)=ctx;
M2C_FIELD(buf,s32 *,0x108)=2;
M2C_FIELD(buf,u32 **,0x10C)=num;
path=(u8 *)(((u32)buf+0x3F)&~0x1F);
memcpy(path,dname,len+1);
vec[0]=(u32)path; vec[1]=0x40;
p2=(u32 *)(((u32)path+0x5F)&~0x1F);
vec[2]=(u32)p2; vec[3]=4;
if(names!=NULL) {
*p2=*num; in=2; out=2;
vec[4]=(u32)names; vec[5]=*num*13; vec[6]=(u32)p2; vec[7]=4;
} else { in=1; out=1; }
return IOS_IoctlvAsync(__fsFd_8056F7A8,4,in,out,vec,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030F7D0(const char *src, s32 *a, u16 *b, s32 *c, s32 *d, s32 *e, s32 *f) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_Ioctl(s32,s32,void*,s32,void*,s32);
void *memcpy(void*,const void*,u32);
M2C_UNK iosFree(s32,void*);
u32 len;
s32 result;
u8 *out;
u8 *buf=0;
if(!src || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || !a || !b || !c || !d || !e || !f) result=-101;
else {
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(!buf) result=-22;
else {
memcpy(buf,src,len+1);
out=(u8*)(((u32)buf+0x5F)&~31U);
result=IOS_Ioctl(__fsFd_8056F7A8,6,buf,0x40,out,0x4C);
if(result==0) {
*a=M2C_FIELD(out,s32*,0);
*b=M2C_FIELD(out,u16*,4);
*c=out[0x49]; *d=out[0x46]; *e=out[0x47]; *f=out[0x48];
}
}
}
if(buf) {if(buf) iosFree(hId_805705BC,buf);}
return result;
}

s32 fn_8030F930(const char *src,s32 a,s32 b,s32 c,s32 d,s32 e,s32 f,s32 cb,s32 arg){
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
void *memcpy(void*,const void*,u32);
u32 len;
u8 *buf;
if(!src || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || !a || !b || !c || !d || !e || !f) return -101;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(!buf) return -118;
M2C_FIELD(buf,s32*,0x10C)=a;
M2C_FIELD(buf,s32*,0x110)=b;
M2C_FIELD(buf,s32*,0x114)=c;
M2C_FIELD(buf,s32*,0x118)=d;
M2C_FIELD(buf,s32*,0x11C)=e;
M2C_FIELD(buf,s32*,0x120)=f;
M2C_FIELD(buf,s32*,0x100)=cb;
M2C_FIELD(buf,s32*,0x104)=arg;
M2C_FIELD(buf,s32*,0x108)=3;
memcpy(buf,src,len+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,6,(M2C_UNK)buf,0x40,((u32)(buf+0x5F))&~31U,0x4C,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030FA70(const char *fname)
{
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Ioctl(s32, s32, void *, s32, void *, s32);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf, fname, len + 1);
    ret = IOS_Ioctl(__fsFd_8056F7A8, 7, buf, 0x40, NULL, 0);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 fn_8030FB50(const char *fname, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    memcpy(buf, fname, len + 1);
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 7, (M2C_UNK)buf, 0x40, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030FC20(const char *src, const char *dst) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_Ioctl(s32,s32,void*,s32,void*,s32);
void *memcpy(void*,const void*,u32);
M2C_UNK iosFree(s32,void*);
u32 len,len2;
u8 *buf;
s32 ret;
buf=NULL;
if(src==NULL || dst==NULL || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || (len2=strnlen(dst,0x40))==0x40) {
ret=-0x65; goto done;
}
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL) { ret=-0x16; goto done; }
memcpy(buf,src,len+1);
memcpy(buf+0x40,dst,len2+1);
ret=IOS_Ioctl(__fsFd_8056F7A8,8,buf,0x80,NULL,0);
done:
if(buf!=NULL) { if(buf!=NULL) iosFree(hId_805705BC,buf); }
return ret;
}

s32 fn_8030FD30(const char *src, const char *dst, s32 cb, s32 arg) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *,u32);
void *iosAllocAligned(s32,s32,s32);
s32 IOS_IoctlAsync(s32,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK*,void*);
void *memcpy(void*,const void*,u32);
u32 len,len2;
u8 *buf;
if(src==NULL || dst==NULL || __fsFd_8056F7A8<0 || (len=strnlen(src,0x40))==0x40 || (len2=strnlen(dst,0x40))==0x40) return -0x65;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL) return -0x76;
M2C_FIELD(buf,s32*,0x100)=cb;
M2C_FIELD(buf,s32*,0x104)=arg;
M2C_FIELD(buf,s32*,0x108)=0;
memcpy(buf,src,len+1);
memcpy(buf+0x40,dst,len2+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,8,(M2C_UNK)buf,0x80,0,0,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 fn_8030FE40(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlvAsync(s32, s32, s32, s32, void *, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;
    u32 *vec;
    u8 *path;
    u8 *p2;

    if (dname == NULL || __fsFd_8056F7A8 < 0 || names == NULL || num == NULL ||
        (len = strnlen(dname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    vec = (u32 *)buf;
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    path = (u8 *)(((u32)buf + 0x37) & ~0x1F);
    M2C_FIELD(buf, s32 *, 0x108) = 4;
    M2C_FIELD(buf, void **, 0x10C) = names;
    M2C_FIELD(buf, u32 **, 0x110) = num;
    memcpy(path, dname, len + 1);
    vec[0] = (u32)path;
    vec[1] = 0x40;
    p2 = (u8 *)(((u32)path + 0x5F) & ~0x1F);
    vec[2] = (u32)p2;
    vec[3] = 4;
    vec[4] = ((u32)p2 + 0x23) & ~0x1F;
    vec[5] = 4;
    return IOS_IoctlvAsync(__fsFd_8056F7A8, 0xC, 1, 2, vec, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_8030FF70(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Ioctl(s32, s32, void *, s32, void *, s32);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    ret = IOS_Ioctl(__fsFd_8056F7A8, 9, buf, 0x4C, NULL, 0);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 fn_80310070(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 9, (M2C_UNK)buf, 0x4C, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 ISFS_Open(const char *fname, s32 mode)
{
    extern s32 hId_805705BC;
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_Open(M2C_UNK *, M2C_UNK);
    void *memcpy(void *, const void *, u32);
    M2C_UNK iosFree(s32, void *);
    u32 len;
    u8 *buf;
    s32 ret;

    buf = NULL;
    if (fname == NULL || (len = strnlen(fname, 0x40)) == 0x40) {
        ret = -0x65;
        goto done;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        ret = -0x16;
        goto done;
    }
    memcpy(buf, fname, len + 1);
    ret = IOS_Open((M2C_UNK *) buf, mode);
done:
    if (buf != NULL) {
        if (buf != NULL) {
            iosFree(hId_805705BC, buf);
        }
    }
    return ret;
}

s32 ISFS_OpenAsync(const char *fname, s32 mode, s32 cb, s32 ctx)
{
    extern s32 hId_805705BC;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_OpenAsync(void *, s32, void *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    u8 *buf;

    if (fname == NULL || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    M2C_FIELD(buf, s32 *, 0x100) = cb;
    M2C_FIELD(buf, s32 *, 0x104) = ctx;
    M2C_FIELD(buf, s32 *, 0x108) = 0;
    memcpy(buf, fname, len + 1);
    return IOS_OpenAsync(buf, mode, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_SeekAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_SeekAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_80310390(s32 arg0, u32 arg1) {
    s32 IOS_Read(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Read(arg0, arg1);
}

s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_ReadAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_ReadAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_80310460(s32 arg0, u32 arg1) {
    s32 IOS_Write(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Write(arg0, arg1);
}

s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_WriteAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_WriteAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}
void fn_80310530(void) {
    M2C_UNK IOS_Close();
    IOS_Close();
}

s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2) {
    s32 IOS_CloseAsync(s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_CloseAsync(arg0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 fn_803105D0(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (__fsFd_8056F7A8 < 0) {
        return -0x65;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 0xD, 0, 0, 0, 0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

