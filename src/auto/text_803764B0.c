/* Functions from 0x803764B0 to 0x803767F0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

#include "stdarg.h"

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

u8 HyTexCapture_vtbl[];

void IzFormatTag(void *arg0, u32 arg1);

void IzObjWarning(u32 *arg0,void *fmt,...){
M2C_UNK vsprintf(char *,void *,va_list);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
void IzOutput(s32);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 raw;
sprintf(buf,lbl_803D9FB8+2,0);
IzOutput((s32)(buf+strlen((s32)buf)-9));
raw=*arg0;
IzFormatTag(buf,SWV_SWAP32(raw, ((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))));
IzOutput((s32)buf);
__builtin_va_info(&ap);
vsprintf(buf,fmt,ap);
IzOutput((s32)buf);
IzOutput((s32)lbl_803D9FB8);
}

void IzObjError(u32 *arg0,s32 arg1,void *fmt,...){
void IzOutput(s32);
void IzGetErrorCodeText(char *,s32);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
M2C_UNK vsprintf(char *,void *,va_list);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 v;
sprintf(buf,lbl_803D9FB8+2,0);
IzOutput((s32)(buf+strlen((s32)buf)-9));
v=*arg0;
IzFormatTag(buf,SWV_SWAP32(v, __rlwimi((v>>8)&0xff00,v,8,24,31)|__rlwimi((v<<8)&0xff0000,v,24,0,7)));
IzOutput((s32)buf);
IzGetErrorCodeText(buf,arg1);
IzOutput((s32)buf);
__builtin_va_info(&ap);
vsprintf(buf,fmt,ap);
IzOutput((s32)buf);
IzOutput((s32)lbl_803D9FB8);
}

M2C_UNK IzPof0Relocate(void *arg0, void *arg1, s32 arg2) {
    u32 v;
    u8 c;
    u8 *p;
    s32 remaining;
    u32 offset;
    u32 delta;

    if (arg0 == NULL || arg1 == NULL) {
        return 0;
    }
    v = *(u32 *)arg1;
    p = (u8 *)arg1 + 4;
    offset = 0;
    remaining = SWV_SWAP32(v, ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24))) - 4;
    while (remaining != 0 && (c = *p) != 0) {
        switch (c & 0xC0) {
        case 0x40:
            delta = c & 0x3F;
            remaining -= 1;
            p += 1;
            break;
        case 0x80:
            delta = ((c & 0x3F) << 8) | p[1];
            remaining -= 2;
            p += 2;
            break;
        case 0xC0:
            delta = ((c & 0x3F) << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            remaining -= 4;
            p += 4;
            break;
        default:
            continue;
        }
        offset += delta << 2;
        v = *(u32 *)((u8 *)arg0 + offset);
        v = SWV_SWAP32(v, (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24));
        if (arg2 != 0) {
            *(u32 *)((u8 *)arg0 + offset) = v + (u32)arg0;
        } else {
            *(u32 *)((u8 *)arg0 + offset) = v - (u32)arg0;
        }
    }
    return 1;
}

void IzPof0Apply(void *arg0, void *arg1) {
    M2C_UNK IzPof0Relocate(void *, void *, s32);
    IzPof0Relocate(arg0, arg1, 1);
}

void IzOutput(s32 arg0);

void IzGetErrorCodeText(char *arg0, s32 arg1);

#pragma push

#pragma pop

const char lbl_803D9FB8[0x10] = "\n\0" "00000000%x(";
