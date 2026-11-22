/* Functions from 0x8037A0D0 to 0x8037A490, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439418.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8037A0D0_obj: pointer type inferred from use (tinf): fn_8037A0D0:obj, fn_8037A394:temp_r4_2 */
#define S8037A0D0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8037A0D0_obj { S8037A0D0_obj_MEMBERS } S8037A0D0_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037A2E0_arg0 T_fn_8037A2E0_arg0;
typedef struct T_fn_8037A468_temp_r3 T_fn_8037A468_temp_r3;
#define T_fn_8037A2E0_arg0_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 p8[0x4]; \
    u8 *fC;
struct T_fn_8037A2E0_arg0 { T_fn_8037A2E0_arg0_MEMBERS };
#define T_fn_8037A468_temp_r3_MEMBERS \
    u8 p0[0x28]; \
    u32 f28;
struct T_fn_8037A468_temp_r3 { T_fn_8037A468_temp_r3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037A2E0_arg0_2 T_fn_8037A2E0_arg0_2;
#define T_fn_8037A2E0_arg0_2_MEMBERS \
    void *f0;
struct T_fn_8037A2E0_arg0_2 { T_fn_8037A2E0_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037A2E0_arg0_3 T_fn_8037A2E0_arg0_3;
#define T_fn_8037A2E0_arg0_3_MEMBERS \
    void *f0;
struct T_fn_8037A2E0_arg0_3 { T_fn_8037A2E0_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037A2E0_arg0_4 T_fn_8037A2E0_arg0_4;
#define T_fn_8037A2E0_arg0_4_MEMBERS \
    void *f0;
struct T_fn_8037A2E0_arg0_4 { T_fn_8037A2E0_arg0_4_MEMBERS };

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

extern class StreamTarget;;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };

;
;
;
;
;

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

void *fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

extern u8 lbl_80439320[];

void * fn_803750B8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void *fn_8037A0D0(Obj80439418 *arg0,char *arg1,s32 arg2,s32 arg3){
 s32 fn_8037BF84(void); M2C_UNK fn_80379EB8(void*,...);
 void fn_8037C520(void*,u8*,char*);s32 fn_8037CA3C(void*,s32);
 void *fn_8000D760(s32);void *fn_803815B8(void*);
 extern void *lbl_80439418[4];
 extern const u8 lbl_803DA0D8[];
 u8 key[17];char name[17];
 s32 ctx,type; char *src,*dst;char ch;s32 n;S8037A0D0_obj *obj;
 arg0->fC=((u8 *)lbl_80439418);
 arg0->f0=0;arg0->f4=0;arg0->f8=0;
 ctx=fn_8037BF84();
 if(!ctx){fn_80379EB8((u8  *)lbl_803DA0D8);arg0->f8=1;return arg0;}
 src=arg1;dst=name;n=0;
 while(n<=16 && (ch=*src)!=0 && ch!='+'){*dst=ch;dst++;n++;src++;}
 if(n>16){fn_80379EB8((u8  *)lbl_803DA0D8+0x1C);arg0->f8=1;return arg0;}
 if(arg1[n]==0){fn_80379EB8((u8  *)lbl_803DA0D8+0x37);type=0;}
 else{name[n]=0;fn_8037C520((void*)ctx,key,name);type=fn_8037CA3C((void*)ctx,(s32)key);}
 arg0->f4=type;
 switch(type){
 default:obj=(S8037A0D0_obj *)fn_8000D760(0xC4);if(obj)obj=(S8037A0D0_obj *)((void*(*)(void*,char*,s32))fn_803815B8)(obj,arg1,arg2);arg0->f0=obj;break;
 case 1:obj=(S8037A0D0_obj *)fn_8000D760(0x9C);if(obj)obj=(S8037A0D0_obj *)fn_803750B8(obj,(s32)arg1,arg2,0);arg0->f0=obj;break;
 case 2:obj=(S8037A0D0_obj *)fn_8000D760(0x9C);if(obj)obj=(S8037A0D0_obj *)fn_803750B8(obj,(s32)arg1,arg2,arg3);arg0->f0=obj;break;
 }
 obj=(S8037A0D0_obj *)arg0->f0;
 if(!obj){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);arg0->f8=1;}
 else if(obj->f4&0x40000000){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);arg0->f8=1;}
 return arg0;
}

void *fn_8037A2E0(Obj80439418 *arg0, s32 arg1) {
    extern void *lbl_80439418[4];
    Obj803DFE00V *child;
    u32 kind;

    if (arg0 != NULL) {
        child = ((Obj803DFE00V *)arg0->f0);
        ((T_fn_8037A2E0_arg0 *)arg0)->fC = ((u8 *)lbl_80439418);
        if (child != NULL) {
            kind = ((T_fn_8037A2E0_arg0 *)arg0)->f4 - 1;
            if (kind > 1) {
                delete child;
            } else {
                delete child;
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8037A394(Obj80439418 *arg0) {
    s32 temp_r4;
    S8037A0D0_obj *temp_r4_2;

    if ((s32) arg0->f8 != 0) {
        return 1;
    }
    temp_r4_2 = (S8037A0D0_obj *)arg0->f0;
    if (temp_r4_2 != NULL) {
        temp_r4 = (s32)temp_r4_2->f4 & 0x40000000;
        if (temp_r4 != 0) {
            arg0->f8 = 1;
        }
        return temp_r4;
    }
    return 1;
}

s32 fn_8037A3D8(s32 *arg0) {
    M2C_UNK fn_8037BD24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BD24(tmp);
    }
    return 0;
}

s32 fn_8037A3FC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BDA4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BDA4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 fn_8037A420(s32 *arg0) {
    M2C_UNK fn_8037BE24(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BE24(tmp);
    }
    return 0;
}

s32 fn_8037A444(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037BED4(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return fn_8037BED4(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 fn_8037A468(void **arg0) {
    u32 temp_r4;
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        temp_r4 = ((T_fn_8037A468_temp_r3 *)temp_r3)->f28;
        return temp_r4 & ((temp_r4 >> 0x1FU) - 1);
    }
    return 0;
}

M2C_UNK fn_8037BD24(s32 arg0);

M2C_UNK fn_8037BDA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037BE24(s32 arg0);

s32 fn_8037BED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8037BF84(void);

void fn_8037C520(void *arg0, u8 *dst, char *src);

s32 fn_8037CA3C(void *arg0, s32 arg1);

void * fn_803815B8(void *arg0);

#pragma push

#pragma pop

extern const u8 lbl_803DA0D8[0x88] = "File server does not exist.\0Device letter is too long.\0caution: no device name.\0Creating IzFile was failed.\0device is not ADX letter.";

#pragma force_active on
void *lbl_80439418[4] = {
    0, 0, &fn_8037A2E0, 0
};  /* 0x80439418 size 0x10 */

} /* extern "C" */
