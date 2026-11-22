/* Functions from 0x803480F0 to 0x803491C4 (the SDK's nand/NANDCore.c), split off text_8033B550.c around the SDK's original
   files; the declarations are that file's. */
#include "common.h"
#include "cls/S800B3604.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80348A40_arg2 T_fn_80348A40_arg2;
typedef struct T_fn_80348D70_arg1 T_fn_80348D70_arg1;
typedef struct T_fn_80348EE0_arg4 T_fn_80348EE0_arg4;
typedef struct T_fn_80348F90_arg1 T_fn_80348F90_arg1;
#define T_fn_80348A40_arg2_MEMBERS \
    u8 p0[0x88]; \
    s8 *f88;
struct T_fn_80348A40_arg2 { T_fn_80348A40_arg2_MEMBERS };
#define T_fn_80348D70_arg1_MEMBERS \
    u8 p0[0x88]; \
    s8 *f88;
struct T_fn_80348D70_arg1 { T_fn_80348D70_arg1_MEMBERS };
#define T_fn_80348EE0_arg4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x74]; \
    s32 f7C; \
    u8 p80[0x10]; \
    s32 f90; \
    s32 f94; \
    s32 f98; \
    u8 p9C[0x8]; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    void *fB4;
struct T_fn_80348EE0_arg4 { T_fn_80348EE0_arg4_MEMBERS };
#define T_fn_80348F90_arg1_MEMBERS \
    u8 p0[0xC]; \
    u32 *fC; \
    u32 *f10; \
    u8 p14[0x68]; \
    s32 f7C; \
    u8 p80[0x10]; \
    u32 f90; \
    u32 f94; \
    u32 *f98; \
    u32 f9C; \
    u32 fA0; \
    u32 fA4; \
    u32 fA8; \
    u32 fAC; \
    u32 fB0; \
    u32 *fB4;
struct T_fn_80348F90_arg1 { T_fn_80348F90_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80348F90_arg1_2 T_fn_80348F90_arg1_2;
#define T_fn_80348F90_arg1_2_MEMBERS \
    u8 p0[0xB4]; \
    u32 fB4;
struct T_fn_80348F90_arg1_2 { T_fn_80348F90_arg1_2_MEMBERS };

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

static inline s32 nandIsPrivateError(s32 error) {
    return error < -23 && error > -100;
}

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

void OSRegisterVersion(const char *id);

/* NANDCore.c's data (the functions below reach most of it as offsets from lbl_80427720) */
#pragma push
#pragma force_active on
char lbl_80427720[] = "<< RVL_SDK - NAND \trelease build: Feb 27 2009 10:05:16 (0x4302_145) >>";
char *__NANDVersion = lbl_80427720;
s32 s_libState_805706A8;
char s_currentDir_80427780[64] __attribute__((aligned(32))) = "/";
u8 s_homeDir_804EDC00[64] __attribute__((aligned(32)));
s32 fn_803488C0(s32 arg0, u32 arg1);
void *lbl_804277C0[4] = {(void *) fn_803488C0, (void *) 255, 0, 0};
char lbl_804277D0[] = "/shared2";
char lbl_804277DC[] = "/shared2/";
char lbl_804277E8[] = "ISFS error code: %d";
char lbl_804277FC[] = "CAUTION!  Unexpected error code [%d] was found.\n";
char lbl_80427830[] = "ISFS unexpected error code: %d";
char lbl_80427850[] = "Failed to set home directory.\n";
char lbl_80427870[] = "/title/00010000";
char lbl_80427880[] = "/title/00010001";
char lbl_80427890[] = "/title/00010003";
char lbl_804278A0[] = "/title/00010004";
char lbl_804278B0[] = "/title/00010005";
char lbl_804278C0[] = "/title/00010006";
char lbl_804278D0[] = "/title/00010007";
char lbl_804278E0[] = "/shared2/title";
#pragma pop

void fn_803480F0(char *dst, const char *path) {
    void strncpy(char *, const char *, s32);
    u32 strlen(const char *);
    s32 i;

    if ((s32) *(const u8 *) path == '/' && path[1] == '\0') {
        dst[0] = '/';
        dst[1] = '\0';
        return;
    }
    for (i = (s32) strlen(path) - 1; i >= 0; i--) {
        if ((s32) *(const u8 *) (path + i) == '/') {
            if (i != 0) {
                strncpy(dst, path, i);
                dst[i] = '\0';
                return;
            }
            dst[0] = '/';
            dst[1] = '\0';
            return;
        }
    }
}

void fn_803481D0(char *dir, char *rest, const char *path) {
    void strncpy(char *, const char *, s32);
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    u32 i;
    const char *q;

    for (i = 0; i <= strlen(path); i++) {
        if (path[i] == '/') {
            strncpy(dir, path, i);
            q = (const char *)(i + (u32)path);
            dir[i] = 0;
            if (q[1] == 0) {
                *rest = 0;
            } else {
                strcpy(rest, q + 1);
            }
            return;
        }
        if (path[i] == 0) {
            strncpy(dir, path, i);
            dir[i] = 0;
            *rest = 0;
            return;
        }
    }
}

void fn_803482B0(char *dst, const char *path) {
    s32 fn_8021C530(const char *, const char *);
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    s32 i;

    if (fn_8021C530("/", path) == 0) {
        strcpy(dst, "");
        return;
    }
    for (i = (s32) strlen(path) - 1; i >= 0; i--) {
        if ((s32) *(const u8 *) (path + i) == '/') {
            break;
        }
    }
    strcpy(dst, path + i + 1);
}

void nandConvertPath(char *out, const char *cur, const char *path) {
    u32 strlen(const char *);
    char *strcpy(char *, const char *);
    s32 fn_8021C530(const char *, const char *);
    int sprintf(char *, const char *, ...);
    void fn_803481D0(char *, char *, const char *);
    void fn_803480F0(char *, const char *);
    char head[128];
    char rest[128];
    char parent[128];
    char buf[128];

    if (strlen(path) == 0) {
        strcpy(out, cur);
        return;
    }
    fn_803481D0(head, rest, path);
    if (fn_8021C530(head, ".") == 0) {
        nandConvertPath(out, cur, rest);
        return;
    }
    if (fn_8021C530(head, "..") == 0) {
        fn_803480F0(parent, cur);
        nandConvertPath(out, parent, rest);
        return;
    }
    if (head[0] != 0) {
        if (fn_8021C530(cur, "/") == 0) {
            sprintf(buf, "/%s", head);
        } else {
            sprintf(buf, "%s/%s", cur, head);
        }
        nandConvertPath(out, buf, rest);
        return;
    }
    strcpy(out, cur);
}

s32 nandIsPrivatePath(const char *path) {
    s32 strncmp(const char *, const char *, s32);
    return strncmp(path, lbl_804277D0, 8) == 0;
}

s32 fn_803484D0(const char *path) {
    s32 strncmp(const char *, const char *, s32);
    if (strncmp(path, lbl_804277DC, 9) == 0 && path[9] != 0) {
        return 1;
    }
    return 0;
}

s32 nandIsInitialized(void) {
    return s_libState_805706A8 == 2 ? 1 : 0;
}

s32 nandConvertErrorCode(s32 arg0) {
int sprintf(char*,const char*,...);
void OSReport(const char*,...);
s32 NANDLoggingAddMessageAsync(void (*)(s32),const char*,...);
char *base=lbl_80427720;
s32 table[82]={0,0,-102,-1,-103,-4,-114,-5,-105,-6,-116,-15,-101,-8,-108,-9,-109,-10,-107,-11,-110,-16,-106,-12,-115,-13,-104,-64,-111,-14,-117,-64,-118,-3,-119,-128,-1,-1,-2,-6,-3,-64,-4,-8,-5,-64,-6,-12,-7,-64,-8,-3,-9,-64,-10,-64,-11,-64,-12,-5,-13,-64,-14,-64,-15,-64,-16,-64,-17,-64,-18,-64,-19,-64,-20,-64,-21,-64,-22,-2,-23,-64};
char buf[128] __attribute__((aligned(64)));
char unknown[128] __attribute__((aligned(64)));
s32 i=0;
if(arg0>=0) return arg0;
for(;i<82;i+=2) {
if(arg0==table[i]) {
if(arg0==-114 || arg0==-116 || arg0==-117 || arg0==-9 || arg0==-12) {
sprintf(buf,base+0xC8,arg0);
NANDLoggingAddMessageAsync(0,buf);
}
nandIsPrivateError(arg0);
return table[i+1];
}
}
OSReport(base+0xDC,arg0);
sprintf(unknown,base+0x110,arg0);
NANDLoggingAddMessageAsync(0,unknown);
nandIsPrivateError(arg0);
return -64;
}

void nandGenerateAbsPath(char *absPath, const char *path) {
u32 strlen(const char *);
char *strcpy(char *, const char *);
void nandConvertPath(char *,const char *,const char *);
s32 relative;
s32 len;
char *end;
if(strlen(path)==0) { strcpy(absPath,""); return; }
if(*path=='/') relative=0; else relative=1;
if(relative!=0) { nandConvertPath(absPath,s_currentDir_80427780,path); return; }
strcpy(absPath,path);
len=strlen(absPath);
if (len != 0) {
end = (char *)((u32)len + (u32)absPath);
if(end[-1]=='/' && len-1 != 0) end[-1]=0;
}
}

s32 NANDInit(void) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 ISFS_OpenLib(void); s32 ESP_InitLib(void); s32 ESP_GetTitleId(void *); s32 ESP_GetDataDir(u32,u32,void *); void ESP_CloseLib(void);
void OSRegisterShutdownFunction(void *); void OSRegisterVersion(const char *); void OSReport(const char *,...);
char *strcpy(char *,const char *); s32 nandConvertErrorCode(s32); extern u8 s_homeDir_804EDC00[64]; extern char *__NANDVersion; u32 title[2]; char *base=lbl_80427720; s32 ret; s32 enabled;
enabled=OSDisableInterrupts();
if(s_libState_805706A8==1) { OSRestoreInterrupts(enabled); return -3; }
if(s_libState_805706A8==2) { OSRestoreInterrupts(enabled); return 0; }
s_libState_805706A8=1; OSRestoreInterrupts(enabled);
ret=ISFS_OpenLib();
if(ret==0) {
ret=ESP_InitLib();
if(ret==0) ret=ESP_GetTitleId(title);
if(ret==0) ret=ESP_GetDataDir(title[0],title[1],s_homeDir_804EDC00);
if(ret==0) strcpy(base+0x60,(char *)s_homeDir_804EDC00);
ESP_CloseLib();
if(ret!=0) OSReport(base+0x130);
OSRegisterShutdownFunction(base+0xA0);
enabled=OSDisableInterrupts(); s_libState_805706A8=2; OSRestoreInterrupts(enabled);
OSRegisterVersion(__NANDVersion); return 0;
}
enabled=OSDisableInterrupts(); s_libState_805706A8=0; OSRestoreInterrupts(enabled);
return nandConvertErrorCode(ret);
}
s32 fn_803488C0(s32 arg0, u32 arg1) {
    u64 OSGetTime(void);
    M2C_UNK fn_803105D0(void (*)(s32, s32 *), s32 *);
    void fn_80348990(s32, s32 *);
    s32 done;
    s64 start;

    if (arg0 == 0) {
        if (arg1 == 2) {
            done = 0;
            start = OSGetTime();
            fn_803105D0(fn_80348990, &done);
            while ((s64) (((s64) (OSGetTime)() - start) / ((*(u32 *) 0x800000F8 / 4) / 1000)) < 500) {
                if (done != 0) {
                    break;
                }
            }
        }
        return 1;
    }
    return 1;
}

void fn_80348990(s32 arg0, s32 *arg1) {
    *arg1 = 1;
}

s32 fn_803489A0(char *arg0) {
char *strcpy(char *,const char *);
s32 ready;
if(s_libState_805706A8==2) ready=1; else ready=0;
if(!ready) return -128;
strcpy(arg0,(char*)s_homeDir_804EDC00);
return 0;
}
typedef struct V_fn_80348A00_arg1 {
    u8 p0[0x4];
    void (*f4)(s32, void *);
} V_fn_80348A00_arg1;
M2C_UNK fn_80348A00(s32 arg0, V_fn_80348A00_arg1 *arg1) {
    s32 nandConvertErrorCode();

    arg1->f4(nandConvertErrorCode(arg0), arg1);
}

s32 fn_80348A40(const char *arg0,s8 *arg1,T_fn_80348A40_arg2 *arg2,s32 arg3,s32 arg4) {
u32 strlen(const char*);
s32 fn_8030F520(const char*,s32,u32*);
s32 fn_8030F680(const char*,s32,void*,void (*)(s32,void*),void*);
void fn_80348D70(s32,void*);
char *strcpy(char*,const char*);
s32 result;
s32 relative,len;
u32 count;
struct { s32 w[16]; } path;
if(strlen(arg0)==0) return -101;
if(arg3) {
if(strlen(arg0)==0) { strcpy(((char*)arg2+0x34),""); }
else {
if(*arg0=='/') relative=0; else relative=1;
if(relative!=0) nandConvertPath(((char*)arg2+0x34),s_currentDir_80427780,arg0);
else {
strcpy(((char*)arg2+0x34),arg0);
len=strlen(((char*)arg2+0x34));
if(len!=0 && (((char*)arg2+0x34))[len-1]=='/' && len-1!=0) (((char*)arg2+0x34))[len-1]=0;
}
}
if(!arg4 && fn_803484D0((char*)arg2+0x34)) return -102;
arg2->f88=arg1;
return fn_8030F680((char*)arg2+0x34,0,(u8*)arg2+0x30,fn_80348D70,arg2);
} else {
path.w[0]=0;path.w[1]=0;path.w[2]=0;path.w[3]=0;path.w[4]=0;path.w[5]=0;path.w[6]=0;path.w[7]=0;
path.w[8]=0;path.w[9]=0;path.w[10]=0;path.w[11]=0;path.w[12]=0;path.w[13]=0;path.w[14]=0;path.w[15]=0;
if(strlen(arg0)==0) { strcpy((char*)&path,""); }
else {
if(*arg0=='/') relative=0; else relative=1;
if(relative!=0) nandConvertPath((char*)&path,s_currentDir_80427780,arg0);
else {
strcpy((char*)&path,arg0);
len=strlen((char*)&path);
if(len!=0 && ((char*)&path)[len-1]=='/' && len-1!=0) ((char*)&path)[len-1]=0;
}
}
if(!arg4 && fn_803484D0((char*)&path)) return -102;
count=0;
result=fn_8030F520((char*)&path,0,&count);
if(result==0 || result==-102) {*arg1=2;return 0;}
if(result==-101) {*arg1=1;return 0;}
return result;
}
}
__declspec(noinline) s32 fn_80348D20(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 nandConvertErrorCode();
    s32 fn_80348A40();

    if (s_libState_805706A8 != 2) {
        return -0x80;
    }
    M2C_FIELD(arg3, s32 *, 4) = arg2;
    return nandConvertErrorCode(fn_80348A40(arg0, arg1, arg3, 1, 1));
}

typedef struct V_fn_80348D70_arg1 {
    u8 p0[0x4];
    void (*f4)(s32, void *);
} V_fn_80348D70_arg1;
void fn_80348D70(s32 arg0, void *arg1) {
    s32 nandConvertErrorCode();

    if (arg0 == 0 || arg0 == -0x66) {
        arg0 = 0;
        *((T_fn_80348D70_arg1 *)arg1)->f88 = 2;
    } else if (arg0 == -0x65) {
        arg0 = 0;
        *((T_fn_80348D70_arg1 *)arg1)->f88 = 1;
    }
    ((V_fn_80348D70_arg1 *)arg1)->f4(nandConvertErrorCode(arg0), arg1);
}

void *fn_80348DF0(void) {

    return &s_homeDir_804EDC00;
}

/* L"" and L" " */

void fn_80348E00(S800B3604 *arg0, s32 arg1, char *arg2, char *arg3) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_8022079C(const char *, const char *);
    M2C_UNK fn_80220758(void *, const char *, s32);

    memset(arg0, 0, 0xF0A0);
    arg0->f4 = arg1;
    arg0->f0 = 0x5749424E;
    if (fn_8022079C(arg2, (const char *) L"") == 0) {
        fn_80220758((u8 *)arg0 + 0x20, (const char *) L" ", 0x20);
    } else {
        fn_80220758((u8 *)arg0 + 0x20, arg2, 0x20);
    }
    if (fn_8022079C(arg3, (const char *) L"") == 0) {
        fn_80220758((u8 *)arg0 + 0x60, (const char *) L" ", 0x20);
    } else {
        fn_80220758((u8 *)arg0 + 0x60, arg3, 0x20);
    }
}

char lbl_8056F8D0[] = "/meta";
char lbl_8056F8D8[] = "/ticket";
/* the directories whose usage NANDCheck adds up */
const char *lbl_804278F0[11] = {lbl_8056F8D0, lbl_8056F8D8, lbl_80427870, lbl_80427880, lbl_80427890, lbl_804278A0,
                                lbl_804278B0, lbl_804278C0, lbl_804278D0, lbl_804278E0, 0};
char lbl_8042791C[] = "nandUserAreaCallback";
char lbl_80427934[] = "Illegal status is detected at %s()";

#pragma dont_inline on
s32 fn_80348EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, T_fn_80348EE0_arg4 *arg4) {
    s32 nandConvertErrorCode();
    s32 nandIsInitialized();
    s32 fn_8030FE40(void *, void *, void *, void *, void *);
    void fn_80348F90();

    if (nandIsInitialized() == 0) {
        return -0x80;
    }
    arg4->f4 = arg3;
    arg4->f90 = arg0;
    arg4->f94 = arg1;
    arg4->f98 = arg2;
    arg4->fA4 = 0;
    arg4->fA8 = 0;
    arg4->fAC = 0;
    arg4->fB0 = 0;
    arg4->fB4 = lbl_804278F0;
    arg4->f7C = 0x14;
    return nandConvertErrorCode(fn_8030FE40(fn_80348DF0(), (u8 *) arg4 + 0x9C, (u8 *) arg4 + 0xA0, (void *) fn_80348F90, arg4));
}

typedef struct V_fn_80348F90_arg1 {
    u8 p0[0x4];
    void (*f4)(s32, void *);
} V_fn_80348F90_arg1;
void fn_80348F90(s32 arg0, void *arg) {
s32 fn_8030FE40(void *,void *,void *,void *,void *);
void OSReport(const char *, ...);
u8 *arg1=(u8 *)arg;
u32 path;
if(arg0==0 || arg0==-106) {
path=*((T_fn_80348F90_arg1 *)arg1)->fB4;
if(arg0==0) { ((T_fn_80348F90_arg1 *)arg1)->fA4+=((T_fn_80348F90_arg1 *)arg1)->fAC; ((T_fn_80348F90_arg1 *)arg1)->fA8+=((T_fn_80348F90_arg1 *)arg1)->fB0; }
if(path) {
((T_fn_80348F90_arg1_2 *)arg1)->fB4 += 4;
arg0=fn_8030FE40((void*)path,arg1+0xAC,(u8*)arg+0xB0,(void*)fn_80348F90,arg1);
if(arg0) ((V_fn_80348F90_arg1 *)arg1)->f4(nandConvertErrorCode(arg0),arg1);
} else if(((T_fn_80348F90_arg1 *)arg1)->f7C==20) {
u32 a,b,e,d,f,c; u32 bits=0;
a=((T_fn_80348F90_arg1 *)arg1)->f90;
f=((T_fn_80348F90_arg1 *)arg1)->fA8;
e=((T_fn_80348F90_arg1 *)arg1)->fA4;
d=((T_fn_80348F90_arg1 *)arg1)->fA0;
b=((T_fn_80348F90_arg1 *)arg1)->f94;
c=((T_fn_80348F90_arg1 *)arg1)->f9C;
if(c+a>0x400) bits|=1;
if(d+b>33) bits|=2;
if(e+a>0x4400) bits|=4;
if(f+b>4000) bits|=8;
*((T_fn_80348F90_arg1 *)arg1)->f98=bits;
((V_fn_80348F90_arg1 *)arg1)->f4(nandConvertErrorCode(0),arg1);
} else if(((T_fn_80348F90_arg1 *)arg1)->f7C==21) {
u32 a=((T_fn_80348F90_arg1 *)arg1)->fA4,b=((T_fn_80348F90_arg1 *)arg1)->fA8,c=((T_fn_80348F90_arg1 *)arg1)->f9C,d=((T_fn_80348F90_arg1 *)arg1)->fA0;
u32 e=a>0x4400?0:0x4400-a, f=b>4000?0:4000-b;
u32 g=c>0x400?0:0x400-c, h=d>33?0:33-d;
if(e<g) g=e;
*((T_fn_80348F90_arg1 *)arg1)->fC=g;
if(f<h) h=f;
*((T_fn_80348F90_arg1 *)arg1)->f10=h;
((V_fn_80348F90_arg1 *)arg1)->f4(nandConvertErrorCode(0),arg1);
} else { OSReport(lbl_80427934,lbl_8042791C); ((V_fn_80348F90_arg1 *)arg1)->f4(nandConvertErrorCode(-117),arg1); }
} else ((V_fn_80348F90_arg1 *)arg1)->f4(nandConvertErrorCode(arg0),arg1);
}

s32 NANDLoggingAddMessageAsync(void (*callback)(s32), const char *fmt, ...);

void OSReport(const char *fmt, ...);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

void OSRegisterShutdownFunction(void *arg0);

u64 OSGetTime(void);
