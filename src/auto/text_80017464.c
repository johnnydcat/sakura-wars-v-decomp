/* Functions from 0x80017464 to 0x80017BA8, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803DFDC8[14];
extern void *lbl_803DFE00[14];

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803DFDC8: vtable lbl_803DFDC8 (auto/text_80017464.c); ctor/dtor fn_800174FC, fn_800175B8; alloc size 0x4C; base Obj803DFE00 */
#define Obj803DFDC8_MEMBERS \
    Obj803DFE00_MEMBERS \
    u32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    u32 f44; \
    void *f48;
typedef struct Obj803DFDC8 { Obj803DFDC8_MEMBERS } Obj803DFDC8;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

extern s32 lbl_8056EC78;
extern s32 lbl_8056FD40;

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

M2C_UNK fn_8000EC04(M2C_UNK arg0, s32 arg1);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

void fn_8000F1C0(s32 arg0);

s32 fn_8000F1C8(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus reset

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

void * fn_8001480C(void *arg0, s32 arg1);

void fn_80015D90(void);

s32 fn_80017464(void) {
    if (lbl_8056FD40 != 0 && lbl_8056EC78 != 0) {
        return 1;
    }
    return 0;
}

void fn_8001748C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800174FC(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4C);
    if (temp_r3 != 0) {
        fn_800174FC(temp_r3, arg0);
    }
}

void fn_800174CC(void) {
    extern void *lbl_8056FD50;
    if ((void *) lbl_8056FD50 != NULL) {
        M2C_FIELD(lbl_8056FD50, s32 *, 0x3C) = 1;
    }
}
void fn_800174E4(void) {
    extern void *lbl_8056FD50;
    if ((void *) lbl_8056FD50 != NULL) {
        M2C_FIELD(lbl_8056FD50, s32 *, 0x3C) = 0;
    }
}

M2C_UNK fn_800174FC(void *arg0, s32 arg1) {
    void *fn_8001480C(void *, s32);
    M2C_UNK fn_800177E8(Obj803DFE00 *);
    M2C_UNK fn_80367598();
    M2C_UNK fn_80367748(s32);
    M2C_UNK fn_80367774(s32);
    M2C_UNK fn_80367794(s32);
    M2C_UNK fn_803677B4(void *);
    
    extern void *lbl_8056FD50;
    s32 temp_r3;
    void *var_r3;

    fn_800177E8(arg0);
    ((Obj803DFDC8 *)arg0)->f10 = lbl_803DFDC8;
    ((Obj803DFDC8 *)arg0)->f34 = 0;
    ((Obj803DFDC8 *)arg0)->f38 = 0x3C;
    ((Obj803DFDC8 *)arg0)->f3C = 0;
    ((Obj803DFDC8 *)arg0)->f40 = 0;
    ((Obj803DFDC8 *)arg0)->f44 = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_8001480C((void *) temp_r3, 1);
    }
    ((Obj803DFDC8 *)arg0)->f48 = var_r3;
    fn_80367598();
    fn_80367748(1);
    fn_80367774(0xC);
    fn_80367794(-1);
    fn_803677B4((void *)0x80202020);
    ((Obj803DFDC8 *)arg0)->f0 = 0x4D534E47;
    ((Obj803DFDC8 *)arg0)->f4 = ((s32)((Obj803DFDC8 *)arg0)->f4 & 0x7FFFFFFF) | 0x20000000;
    lbl_8056FD50 = arg0;
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80367624();

extern "C" void *lbl_8056FD50;
extern "C" void *fn_800175B8(Obj803DFDC8 *arg0, s32 arg1) {
    DelObj10 *child;

    if (arg0 != NULL) {
        child = ((DelObj10 *)arg0->f48);
        arg0->f10 = lbl_803DFDC8;
        delete child;
        arg0->f48 = NULL;
        fn_80367624();
        if (lbl_8056FD50 == arg0) {
            lbl_8056FD50 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_80017668(Obj803DFDC8 *arg0) {
M2C_UNK fn_80367690(M2C_UNK);
u32 state=arg0->f34;
switch(state) {
case 0:
if(--arg0->f38==0) arg0->f34=1;
break;
case 1:
if(arg0->f3C) arg0->f34=2;
break;
case 2:
if(M2C_FIELD(arg0->f48,u32 *,0x54)&0x100) {
if(arg0->f40) arg0->f40=0;
else arg0->f40=1;
}
if(arg0->f40) fn_80367690(1);
if(M2C_FIELD(arg0->f48,u32 *,0x54)&0x80) {
if(fn_8000F1C8()) fn_8000F1C0(0); else fn_8000F1C0(1);
}
if(M2C_FIELD(arg0->f48,u32 *,0x4C)&0x80) {
if(++arg0->f44>60) {
fn_80015D90();
arg0->f44=0;
}
} else arg0->f44=0;
if(!arg0->f3C) arg0->f34=1;
}
}

#pragma cplusplus reset

void fn_800177A8(void) {

}

void *fn_800177AC(Obj803DFE00 *arg0) {
    M2C_UNK fn_803AB86C();

    fn_803AB86C();
    arg0->f10 = lbl_803DFE00;
    return arg0;
}

M2C_UNK fn_800177E8(Obj803DFE00 *arg0);
M2C_UNK fn_800177E8(Obj803DFE00 *arg0) {
    M2C_UNK fn_803AB950();

    fn_803AB950();
    arg0->f10 = lbl_803DFE00;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80017824(void *arg0, s32 arg1) {
    M2C_UNK fn_803ABA38(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_803ABA38(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_8001787C(s32 arg0) {
    s32 fn_80010E2C(s32, s32);

    fn_80010E2C(arg0, 0);
}

M2C_UNK fn_80017884(void *arg0) {
    fn_80010E90((s32) arg0, 0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK fn_8001788C(void *arg0, void *fmt, ...) {
M2C_UNK vsnprintf(char*,M2C_UNK,const char*,void*);
u32 strlen(const char*);
char buffer[512];
va_list list;
u32 raw;
s32 len;
char *end;
s8 c1,c4;
u8 c2,c3;
buffer[511]=0;
buffer[0]='(';
raw=*(u32*)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
buffer[1]=c1;buffer[2]=c2;buffer[3]=c3;buffer[4]=c4;
buffer[5]=')';buffer[6]='/';buffer[7]=0;
len=strlen(buffer);
__builtin_va_info(&list);
vsnprintf(buffer+len,510-len,(const char*)fmt,list);
len=strlen(buffer);
buffer[len]='\n';
end=buffer;
end=(char*)((s32)len+(s32)end);
end[1]=0;
fn_8000EC04(1,(s32)buffer);
}

M2C_UNK fn_800179FC(void *arg0,void *fmt,...) {
s32 fn_8021AD08(char *,u32,const char *,...);
M2C_UNK vsnprintf(char *,M2C_UNK,const char *,void *);
u32 strlen(const char *);
extern const char lbl_803B75B8[];
char buffer[512];
va_list list;
char *end;
s32 len;
u32 raw;
char *tail;
char *base;
s32 zero=0;
s8 c1,c4;
u8 c2,c3;
buffer[511]=zero;
fn_8021AD08(buffer,511,lbl_803B75B8,0);
buffer[511]=zero;
end=(char *)strlen(buffer);
base=buffer;
buffer[(u32)end]='(';
end+=(u32)base;
raw=*(u32 *)arg0;
c1=ABDA_SWAP32(raw)>>24;
c2=(ABDA_SWAP32(raw)>>16)&255;
c3=(ABDA_SWAP32(raw)>>8)&255;
c4=ABDA_SWAP32(raw);
end[1]=c1; end[2]=c2; end[3]=c3; end[4]=c4;
end[5]=')'; end[6]='/'; end[7]=zero;
len=strlen(buffer);
__builtin_va_info(&list);
vsnprintf(buffer+len,511-len,(const char *)fmt,list);
tail=(char *)strlen(buffer);
buffer[(u32)tail]='\n';
tail+=(u32)base;
tail[1]=zero;
fn_8000EC04(0,(s32)buffer);
}

/* .data 0x803DFDC8-0x803DFE38 */
void *lbl_803DFDC8[14] = {
    0, 0, &fn_800175B8, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_800177A8,
    &fn_803ABC74, &fn_80017668, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803DFE00[14] = {
    0, 0, &fn_80017824, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FD50 = 0;

__declspec(section ".rodata") const char lbl_803B75B8[5] = "%08x";
