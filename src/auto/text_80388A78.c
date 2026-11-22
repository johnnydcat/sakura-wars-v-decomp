/* Functions from 0x80388A78 to 0x80388B9C, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */

typedef struct RenderState8056E500 { u8 pad00[0x40]; f32 scale; } RenderState8056E500;
extern RenderState8056E500 lbl_8056E500;

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDeollow) */

void fn_803885D4(void *arg0,void *arg1,void *arg2);

void fn_803887BC(void *arg0, void *arg1, void *arg2);

void fn_80388A78(void **arg0, s32 arg1, s32 arg2) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16*,u16*,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
void fn_8038D0F4();
void fn_803887BC(void*,void*,void*);
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;

s32 mtx[12];
f32 scale;
u8 *end;
u8 *buf2; /* copy of buf: its own variable (scheduling) */
s32 n;
u8 *buf;
s32 idx;
void *p = *arg0;
fn_80388C98();
n = M2C_FIELD(p,s16*,4) + M2C_FIELD(p,s16*,0x14);
buf = (u8*)fn_80388CAC(n*0x60);
idx = fn_80388CAC(M2C_FIELD(p,s16*,4)*2);
fn_8038E668((u16*)idx,M2C_FIELD(p,u16**,8),M2C_FIELD(p,s16*,4));
scale = lbl_8056E500.scale;
lbl_8056E500.scale = lbl_8056FB08;
end = buf+n*0x30;
buf2 = buf;
fn_8038D0F4(lbl_8056EA30);
while(arg2>0) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf2,M2C_FIELD(p,s32*,0x10),M2C_FIELD(p,s32*,0xC),idx,M2C_FIELD(p,s16*,4),mtx);
if(M2C_FIELD(p,u32*,0)&0x8000) fn_803887BC(p,buf2,end);
else fn_803885D4(p,buf2,end);
arg2--; arg1+=0x30;
}
lbl_8056E500.scale = scale;
}

void fn_80388C98(void);

s32 fn_80388CAC(s32 arg0);

void fn_8038D0F4(void *arg0);

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

