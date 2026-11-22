/* Functions from 0x80359100 to 0x80359384, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

extern M2C_UNK Control_804EF140[100];

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

static u8 *const ControlPtr_587B0 = (u8 *)Control_804EF140;

s32 fn_80359100(char *key, char *out, s32 size) {
u8 ch; char k; s32 found; u32 i; u32 seed; u32 n; s32 pos;
seed=0x73B5DBFA; found=0; pos=0; n=0;
for(i=0;i<256;i++) {
ch=*((u8*)0x80000000+i+0x3800);
if(ch) {
ch=(u8)(ch^seed);
k=key[pos];
if(k==0 && ch=='=') { found=1; break; }
pos=(((ch^k)&0xDF)==0) ? pos+1 : 0;
}
seed=(seed>>31)|(seed<<1);
}
if(found) {
for(i++;i<256 && n<(u32)size;i++) {
seed=(seed>>31)|(seed<<1);
ch=*((u8*)0x80000000+i+0x3800);
if(ch) { ch=(u8)(ch^seed); if(ch=='\r'||ch=='\n') ch=0; }
*out=ch; n++; out++;
if(ch==0) return 1;
}
}
return 0;
}

typedef struct {
    s8 code;
    char str[4];
} AreaEntry;

typedef struct {
    u8 code;
    char str[3];
} GameEntry;

static AreaEntry lbl_80435778[] = {
    {0, "JPN"}, {1, "USA"}, {2, "EUR"}, {3, "AUS"}, {4, "BRA"}, {5, "TWN"}, {5, "ROC"},
    {6, "KOR"}, {7, "HKG"}, {8, "ASI"}, {9, "LTN"}, {10, "SAF"}, {11, "CHN"}, {-1, ""}
};

static GameEntry lbl_804357C0[] = {
    {0, "JP"}, {1, "US"}, {2, "EU"}, {4, "KR"}, {5, "CN"}, {0xFF, ""}
};

s8 fn_80359270(void) {
    s32 fn_8021C530(const char *, const char *);
    s32 fn_80359100(char *, char *, s32);
    s8 code;
    AreaEntry *e = lbl_80435778;
    char buf[4];

    if (fn_80359100("AREA", buf, 4) != 0) {
        for (; (code = e->code) != -1; e++) {
            if (fn_8021C530(e->str, buf) == 0) {
                return code;
            }
        }
    }
    return -1;
}

s32 fn_80359300(void) {
    s32 fn_80359100(char *, char *, s32);
    s32 fn_8021C530(const char *, const char *);
    char buf[16];
    u8 c;
    u8 *p;

    p = (u8 *)lbl_804357C0;
    if (fn_80359100("GAME", buf, 3) != 0) {
        while ((s8)(c = *p) != -1) {
            if (fn_8021C530((const char *)(p + 1), buf) == 0) {
                return c;
            }
            p += 4;
        }
    }
    return -1;
}

/* SI transfer compilation settings. */

