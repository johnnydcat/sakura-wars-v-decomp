/* Functions from 0x8035DB40 to 0x8035DB80, the SDK's AXProf.c (__AXGetCurrentProfile; AXInitProfile is stripped; its .sbss starts on its own 8-byte boundary after the padding of AXVPB's) */
#include "common.h"

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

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

#endif

/* SI transfer compilation settings. */

#pragma opt_common_subs off

void *fn_8035DB40(void) {
typedef struct { u8 pad[0x38]; } Entry;
extern s32 lbl_80570968;
extern u32 lbl_8057096C, lbl_80570970;
extern void *lbl_80570974;
Entry *entry;
s32 index;
if(lbl_80570968) {
index=lbl_8057096C;
entry=&(*(Entry * *)&lbl_80570974)[index];
lbl_8057096C=(lbl_8057096C+1)%lbl_80570970;
return entry;
}
return NULL;
}

  /* 0x804FB680 */
  /* 0x804FB700 */
  /* 0x80502F00 */
  /* 0x80504700 */

#pragma force_active on
  /* 0x805708F8 */
  /* 0x805708FC */
  /* 0x80570900 */
  /* 0x80570904 */
  /* 0x80570908 */
  /* 0x8057090C */
  /* 0x80570910 */
  /* 0x80570914 */
  /* 0x80570918 */
  /* 0x8057091C */
  /* 0x80570920 */
  /* 0x80570924 */
  /* 0x80570928 */
  /* 0x8057092C */
  /* 0x80570930 */
  /* 0x80570934 */
  /* 0x80570938 */
  /* 0x8057093C */
  /* 0x80570940 */
  /* 0x80570944 */
  /* 0x80570948 */
  /* 0x8057094C */
  /* 0x80570950 */
  /* 0x80570954 */
  /* 0x80570958 */
  /* 0x8057095C */
  /* 0x80570960 */
s32 lbl_80570968 = 0;  /* 0x80570968 */
u32 lbl_8057096C = 0;  /* 0x8057096C */
u32 lbl_80570970 = 0;  /* 0x80570970 */
void *lbl_80570974 = 0;  /* 0x80570974 */
