/* Functions from 0x8030F170 to 0x80310660, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T__isfsFuncCb_ctx T__isfsFuncCb_ctx;
typedef struct T_fn_8030F420_buf T_fn_8030F420_buf;
typedef struct T_fn_8030F7D0_out T_fn_8030F7D0_out;
typedef struct T_fn_8030F930_buf T_fn_8030F930_buf;
typedef struct T_fn_8030FB50_buf T_fn_8030FB50_buf;
typedef struct T_fn_8030FD30_buf T_fn_8030FD30_buf;
typedef struct T_fn_80310070_buf T_fn_80310070_buf;
typedef struct T_ISFS_OpenAsync_buf T_ISFS_OpenAsync_buf;
typedef struct T_fn_80310300_temp_r3 T_fn_80310300_temp_r3;
typedef struct T_fn_803103B0_temp_r3 T_fn_803103B0_temp_r3;
typedef struct T_fn_80310480_temp_r3 T_fn_80310480_temp_r3;
typedef struct T_fn_80310540_temp_r3 T_fn_80310540_temp_r3;
typedef struct T_fn_803105D0_temp_r3 T_fn_803105D0_temp_r3;
typedef struct T_fn_8030F680_vec T_fn_8030F680_vec;
typedef struct T_fn_8030FE40_vec T_fn_8030FE40_vec;
#define T__isfsFuncCb_ctx_MEMBERS \
    u8 p0[0x100]; \
    s32 (*f100)(s32, s32); \
    s32 f104; \
    u32 f108; \
    void *f10C; \
    void *f110; \
    void *f114; \
    void *f118; \
    void *f11C; \
    void *f120;
struct T__isfsFuncCb_ctx { T__isfsFuncCb_ctx_MEMBERS };
#define T_fn_8030F420_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_8030F420_buf { T_fn_8030F420_buf_MEMBERS };
#define T_fn_8030F7D0_out_MEMBERS \
    s32 f0; \
    u16 f4;
struct T_fn_8030F7D0_out { T_fn_8030F7D0_out_MEMBERS };
#define T_fn_8030F930_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    s32 f120;
struct T_fn_8030F930_buf { T_fn_8030F930_buf_MEMBERS };
#define T_fn_8030FB50_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_8030FB50_buf { T_fn_8030FB50_buf_MEMBERS };
#define T_fn_8030FD30_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_8030FD30_buf { T_fn_8030FD30_buf_MEMBERS };
#define T_fn_80310070_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_80310070_buf { T_fn_80310070_buf_MEMBERS };
#define T_ISFS_OpenAsync_buf_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_ISFS_OpenAsync_buf { T_ISFS_OpenAsync_buf_MEMBERS };
#define T_fn_80310300_temp_r3_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_80310300_temp_r3 { T_fn_80310300_temp_r3_MEMBERS };
#define T_fn_803103B0_temp_r3_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_803103B0_temp_r3 { T_fn_803103B0_temp_r3_MEMBERS };
#define T_fn_80310480_temp_r3_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_80310480_temp_r3 { T_fn_80310480_temp_r3_MEMBERS };
#define T_fn_80310540_temp_r3_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_80310540_temp_r3 { T_fn_80310540_temp_r3_MEMBERS };
#define T_fn_803105D0_temp_r3_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108;
struct T_fn_803105D0_temp_r3 { T_fn_803105D0_temp_r3_MEMBERS };
#define T_fn_8030F680_vec_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u32 *f10C;
struct T_fn_8030F680_vec { T_fn_8030F680_vec_MEMBERS };
#define T_fn_8030FE40_vec_MEMBERS \
    u8 p0[0x100]; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    void *f10C; \
    u32 *f110;
struct T_fn_8030FE40_vec { T_fn_8030FE40_vec_MEMBERS };

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

static s32 __fsFd_8056F7A8 = -1;
static s32 hId_805705BC;
static u32 lbl_805705B8;
static u32 lbl_805705B4;
static s32 _asynCnt;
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
    extern s32 _asynCnt;
    extern s32 iosFree(s32, void *);
    extern void *memcpy(void *, const void *, u32);
    s32 (*cb)(s32, s32);
    u8 *p;
    u8 *q;

    if (ret >= 0) {
        switch (((T__isfsFuncCb_ctx *)ctx)->f108) {
        case 1:
            if (ret == 0) memcpy(((T__isfsFuncCb_ctx *)ctx)->f10C, ctx, 0x1C);
            break;
        case 2:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f10C = *(u32 *)p;
            }
            break;
        case 3:
            if (ret == 0) {
                p = (u8 *)(((u32)ctx + 0x5F) & ~0x1F);
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f10C = *(u32 *)p;
                *(u16 *)((T__isfsFuncCb_ctx *)ctx)->f110 = *(u16 *)(p + 4);
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f114 = p[0x49];
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f118 = p[0x46];
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f11C = p[0x47];
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f120 = p[0x48];
            }
            break;
        case 4:
            if (ret == 0) {
                p = (u8 *)(((((u32)ctx + 0x3F) & ~0x1F) + 0x5F) & ~0x1F);
                q = (u8 *)(((u32)p + 0x23) & ~0x1F);
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f10C = *(u32 *)p;
                *(u32 *)((T__isfsFuncCb_ctx *)ctx)->f110 = *(u32 *)q;
            }
            break;
        case 5:
            if (ret == 0) memcpy(((T__isfsFuncCb_ctx *)ctx)->f10C, ctx, 8);
            break;
        }
    }
    _asynCnt = 0;
    cb = ((T__isfsFuncCb_ctx *)ctx)->f100;
    if (cb != NULL) {
        cb(ret, ((T__isfsFuncCb_ctx *)ctx)->f104);
    }
    if (ctx != NULL) {
        iosFree(hId_805705BC, ctx);
    }
    return ret;
}

s32 ISFS_CreateDirAsync(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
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
    ((T_fn_8030F420_buf *)buf)->f100 = cb;
    ((T_fn_8030F420_buf *)buf)->f104 = ctx;
    ((T_fn_8030F420_buf *)buf)->f108 = 0;
    memcpy(buf + 6, fname, len + 1);
    buf[0x49] = attr;
    buf[0x46] = ownerPerm;
    buf[0x47] = groupPerm;
    buf[0x48] = otherPerm;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 3, (M2C_UNK)buf, 0x4C, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 ISFS_ReadDir(const char *dname, void *names, u32 *num) {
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

s32 ISFS_ReadDirAsync(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
extern s32 hId_805705BC;
extern s32 __fsFd_8056F7A8;
extern M2C_UNK _isfsFuncCb(s32, void *);
u32 strnlen(const char *, u32);
void *iosAllocAligned(s32, s32, s32);
s32 IOS_IoctlvAsync(s32,s32,s32,s32,void *,M2C_UNK *,void *);
void *memcpy(void *,const void *,u32);
u32 len; T_fn_8030F680_vec *buf; u32 *vec; u8 *path; u32 *p2; s32 in,out;
if(dname==NULL || num==NULL || __fsFd_8056F7A8<0 || ((u32)names&0x1F) || (len=strnlen(dname,0x40))==0x40) return -0x65;
buf=iosAllocAligned(hId_805705BC,0x140,0x20);
if(buf==NULL)return -0x76;
vec=(u32 *)buf;
buf->f100=cb;
buf->f104=ctx;
buf->f108=2;
buf->f10C=num;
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

s32 ISFS_GetAttr(const char *src, s32 *a, u16 *b, s32 *c, s32 *d, s32 *e, s32 *f) {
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
*a=((T_fn_8030F7D0_out *)out)->f0;
*b=((T_fn_8030F7D0_out *)out)->f4;
*c=out[0x49]; *d=out[0x46]; *e=out[0x47]; *f=out[0x48];
}
}
}
if(buf) {if(buf) iosFree(hId_805705BC,buf);}
return result;
}

s32 ISFS_GetAttrAsync(const char *src,s32 a,s32 b,s32 c,s32 d,s32 e,s32 f,s32 cb,s32 arg){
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
((T_fn_8030F930_buf *)buf)->f10C=a;
((T_fn_8030F930_buf *)buf)->f110=b;
((T_fn_8030F930_buf *)buf)->f114=c;
((T_fn_8030F930_buf *)buf)->f118=d;
((T_fn_8030F930_buf *)buf)->f11C=e;
((T_fn_8030F930_buf *)buf)->f120=f;
((T_fn_8030F930_buf *)buf)->f100=cb;
((T_fn_8030F930_buf *)buf)->f104=arg;
((T_fn_8030F930_buf *)buf)->f108=3;
memcpy(buf,src,len+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,6,(M2C_UNK)buf,0x40,((u32)(buf+0x5F))&~31U,0x4C,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 ISFS_Delete(const char *fname)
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

s32 ISFS_DeleteAsync(const char *fname, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    T_fn_8030FB50_buf *buf;

    if (fname == NULL || __fsFd_8056F7A8 < 0 || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    memcpy(buf, fname, len + 1);
    buf->f100 = cb;
    buf->f104 = ctx;
    buf->f108 = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 7, (M2C_UNK)buf, 0x40, 0, 0, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 ISFS_Rename(const char *src, const char *dst) {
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

s32 ISFS_RenameAsync(const char *src, const char *dst, s32 cb, s32 arg) {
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
((T_fn_8030FD30_buf *)buf)->f100=cb;
((T_fn_8030FD30_buf *)buf)->f104=arg;
((T_fn_8030FD30_buf *)buf)->f108=0;
memcpy(buf,src,len+1);
memcpy(buf+0x40,dst,len2+1);
return IOS_IoctlAsync(__fsFd_8056F7A8,8,(M2C_UNK)buf,0x80,0,0,(M2C_UNK *)_isfsFuncCb,buf);
}

s32 ISFS_GetUsageAsync(const char *dname, void *names, u32 *num, s32 cb, s32 ctx) {
    extern s32 hId_805705BC;
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    u32 strnlen(const char *, u32);
    void *iosAllocAligned(s32, s32, s32);
    s32 IOS_IoctlvAsync(s32, s32, s32, s32, void *, M2C_UNK *, void *);
    void *memcpy(void *, const void *, u32);
    u32 len;
    T_fn_8030FE40_vec *buf;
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
    buf->f100 = cb;
    buf->f104 = ctx;
    path = (u8 *)(((u32)buf + 0x37) & ~0x1F);
    buf->f108 = 4;
    buf->f10C = names;
    buf->f110 = num;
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

s32 ISFS_CreateFile(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm) {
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

s32 ISFS_CreateFileAsync(const char *fname, u8 attr, u8 ownerPerm, u8 groupPerm, u8 otherPerm, s32 cb, s32 ctx) {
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
    ((T_fn_80310070_buf *)buf)->f100 = cb;
    ((T_fn_80310070_buf *)buf)->f104 = ctx;
    ((T_fn_80310070_buf *)buf)->f108 = 0;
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
    T_ISFS_OpenAsync_buf *buf;

    if (fname == NULL || (len = strnlen(fname, 0x40)) == 0x40) {
        return -0x65;
    }
    buf = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (buf == NULL) {
        return -0x76;
    }
    buf->f100 = cb;
    buf->f104 = ctx;
    buf->f108 = 0;
    memcpy(buf, fname, len + 1);
    return IOS_OpenAsync(buf, mode, (M2C_UNK *)_isfsFuncCb, buf);
}

s32 ISFS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_SeekAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    T_fn_80310300_temp_r3 *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    temp_r3->f100 = arg3;
    temp_r3->f104 = arg4;
    temp_r3->f108 = 0;
    return IOS_SeekAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 ISFS_Read(s32 arg0, u32 arg1) {
    s32 IOS_Read(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Read(arg0, arg1);
}

s32 ISFS_ReadAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_ReadAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    T_fn_803103B0_temp_r3 *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    temp_r3->f100 = arg3;
    temp_r3->f104 = arg4;
    temp_r3->f108 = 0;
    return IOS_ReadAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 ISFS_Write(s32 arg0, u32 arg1) {
    s32 IOS_Write(s32, u32);
    if (arg1 == 0 || (arg1 & 0x1F) != 0) {
        return -0x65;
    }
    return IOS_Write(arg0, arg1);
}

s32 ISFS_WriteAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 IOS_WriteAsync(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    T_fn_80310480_temp_r3 *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    temp_r3->f100 = arg3;
    temp_r3->f104 = arg4;
    temp_r3->f108 = 0;
    return IOS_WriteAsync(arg0, arg1, arg2, (M2C_UNK *)_isfsFuncCb, temp_r3);
}
void ISFS_Close(void) {
    M2C_UNK IOS_Close();
    IOS_Close();
}

s32 ISFS_CloseAsync(s32 arg0, s32 arg1, s32 arg2) {
    s32 IOS_CloseAsync(s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    T_fn_80310540_temp_r3 *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    temp_r3->f100 = arg1;
    temp_r3->f104 = arg2;
    temp_r3->f108 = 0;
    return IOS_CloseAsync(arg0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

s32 ISFS_ShutdownAsync(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb(s32, void *);
    extern s32 hId_805705BC;
    T_fn_803105D0_temp_r3 *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (__fsFd_8056F7A8 < 0) {
        return -0x65;
    }
    temp_r3->f100 = arg0;
    temp_r3->f104 = arg1;
    temp_r3->f108 = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 0xD, 0, 0, 0, 0, (M2C_UNK *)_isfsFuncCb, temp_r3);
}

