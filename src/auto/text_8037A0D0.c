/* Functions from 0x8037A0D0 to 0x8037A490, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439418.h"
/* structs of this unit (struct conversion, hgen) */
/* S8037A0D0_obj: pointer type inferred from use (tinf): fn_8037A0D0:obj, fn_8037A394:temp_r4_2 */
#define S8037A0D0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8037A0D0_obj { S8037A0D0_obj_MEMBERS } S8037A0D0_obj;

M2C_UNK fn_80379EB8(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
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
struct ObjBase { u8 pad[0x10]; };
struct DelObj10 : ObjBase { virtual ~DelObj10(); };

extern "C" void *fn_8000D760(s32);

extern "C" M2C_UNK fn_8000D810(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

void * fn_803750B8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

void *fn_8037A0D0(Obj80439418 *arg0,char *arg1,s32 arg2,s32 arg3){
 s32 fn_8037BF84(void); M2C_UNK fn_80379EB8(void*,...);
 void fn_8037C520(void*,u8*,char*);s32 fn_8037CA3C(void*,s32);
 void *fn_8000D760(s32);void *fn_803815B8(void*);
 extern void *lbl_80439418[4];
 extern const u8 lbl_803DA0D8[];
 u8 key[17];char name[17];
 s32 ctx,type; char *src,*dst;char ch;s32 n;S8037A0D0_obj *obj;
 arg0->fC=((u8 *)lbl_80439418);
 M2C_FIELD(arg0,s32*,0)=0;arg0->f4=0;arg0->f8=0;
 ctx=fn_8037BF84();
 if(!ctx){fn_80379EB8((u8  *)lbl_803DA0D8);arg0->f8=1;return arg0;}
 src=arg1;dst=name;n=0;
 while(n<=16 && (ch=*src)!=0 && ch!='+'){*dst=ch;dst++;n++;src++;}
 if(n>16){fn_80379EB8((u8  *)lbl_803DA0D8+0x1C);arg0->f8=1;return arg0;}
 if(arg1[n]==0){fn_80379EB8((u8  *)lbl_803DA0D8+0x37);type=0;}
 else{name[n]=0;fn_8037C520((void*)ctx,key,name);type=fn_8037CA3C((void*)ctx,(s32)key);}
 arg0->f4=type;
 switch(type){
 default:obj=fn_8000D760(0xC4);if(obj)obj=((void*(*)(void*,char*,s32))fn_803815B8)(obj,arg1,arg2);arg0->f0=obj;break;
 case 1:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,0);arg0->f0=obj;break;
 case 2:obj=fn_8000D760(0x9C);if(obj)obj=fn_803750B8(obj,(s32)arg1,arg2,arg3);arg0->f0=obj;break;
 }
 obj=arg0->f0;
 if(!obj){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);arg0->f8=1;}
 else if(obj->f4&0x40000000){fn_80379EB8((u8  *)lbl_803DA0D8+0x50);arg0->f8=1;}
 return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8037A2E0(void *arg0, s32 arg1) {
    extern void *lbl_80439418[4];
    DelObj10 *child;
    u32 kind;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj10 **, 0);
        M2C_FIELD(arg0, u8 **, 0xC) = ((u8 *)lbl_80439418);
        if (child != NULL) {
            kind = M2C_FIELD(arg0, s32 *, 4) - 1;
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
#pragma cplusplus reset

s32 fn_8037A394(Obj80439418 *arg0) {
    s32 temp_r4;
    S8037A0D0_obj *temp_r4_2;

    if ((s32) arg0->f8 != 0) {
        return 1;
    }
    temp_r4_2 = arg0->f0;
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
        temp_r4 = M2C_FIELD(temp_r3, u32 *, 0x28);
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
#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma pop

const u8 lbl_803DA0D8[0x88] = "File server does not exist.\0Device letter is too long.\0caution: no device name.\0Creating IzFile was failed.\0device is not ADX letter.";

#pragma force_active on
void *lbl_80439418[4] = {
    0, 0, &fn_8037A2E0, 0
};  /* 0x80439418 size 0x10 */
