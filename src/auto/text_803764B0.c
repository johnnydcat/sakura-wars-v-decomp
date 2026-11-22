/* Functions from 0x803764B0 to 0x803767F0, a part of text_80375B94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */
;
;
;

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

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

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

void fn_80376478(void *arg0, u32 arg1);

void fn_803764B0(u32 *arg0,void *fmt,...){
M2C_UNK fn_8021AC84(char *,void *,va_list);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
void fn_80379BA0(s32);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 raw;
sprintf(buf,lbl_803D9FB8+2,0);
fn_80379BA0((s32)(buf+strlen((s32)buf)-9));
raw=*arg0;
fn_80376478(buf,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
fn_80379BA0((s32)buf);
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_80379BA0((s32)buf);
fn_80379BA0((s32)lbl_803D9FB8);
}

#pragma use_lmw_stmw on

void fn_803765CC(u32 *arg0,s32 arg1,void *fmt,...){
void fn_80379BA0(s32);
void fn_80379BCC(char *,s32);
M2C_UNK sprintf(char *,const char *,...);
s32 strlen(s32);
M2C_UNK fn_8021AC84(char *,void *,va_list);
extern const char lbl_803D9FB8[];
va_list ap;
char buf[0x200];
u32 v;
sprintf(buf,lbl_803D9FB8+2,0);
fn_80379BA0((s32)(buf+strlen((s32)buf)-9));
v=*arg0;
fn_80376478(buf,__rlwimi((v>>8)&0xff00,v,8,24,31)|__rlwimi((v<<8)&0xff0000,v,24,0,7));
fn_80379BA0((s32)buf);
fn_80379BCC(buf,arg1);
fn_80379BA0((s32)buf);
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_80379BA0((s32)buf);
fn_80379BA0((s32)lbl_803D9FB8);
}

M2C_UNK fn_803766E8(void *arg0, void *arg1, s32 arg2) {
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
    remaining = ((v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24)) - 4;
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
        v = (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24);
        if (arg2 != 0) {
            *(u32 *)((u8 *)arg0 + offset) = v + (u32)arg0;
        } else {
            *(u32 *)((u8 *)arg0 + offset) = v - (u32)arg0;
        }
    }
    return 1;
}

void fn_803767E8(void *arg0, void *arg1) {
    M2C_UNK fn_803766E8(void *, void *, s32);
    fn_803766E8(arg0, arg1, 1);
}

void fn_80379BA0(s32 arg0);

void fn_80379BCC(char *arg0, s32 arg1);

#pragma push
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const char lbl_803D9FB8[0x10] = "\n\0" "00000000%x(";
