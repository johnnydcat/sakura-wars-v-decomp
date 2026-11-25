/* Functions from 0x8037A0D0 to 0x8037A490, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzFile.h"
#include "cpp/GnkTask.hpp"
typedef struct StrPool_803DA0D8 { u8 s0[28]; u8 s1C[27]; u8 s37[25]; u8 s50[56]; } StrPool_803DA0D8;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037A468_temp_r3 T_fn_8037A468_temp_r3;
#define T_fn_8037A468_temp_r3_MEMBERS \
    u8 p0[0x28]; \
    u32 f28;
struct T_fn_8037A468_temp_r3 { T_fn_8037A468_temp_r3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(void *, ...);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 gIzAdxOpenCount;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

extern class StreamTarget;;
#ifdef TARGET_PC
typedef swv_ptmf StreamMethod;
#else
typedef s32 (StreamTarget::*StreamMethod)();
#endif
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

void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

extern u8 HyTexCapture_vtbl[];

void * IzAdxFile_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void *IzFile_ctor(IzFile *arg0,char *arg1,s32 arg2,s32 arg3){
 s32 IzFileServer_Get(void); M2C_UNK IzWarning(void*,...);
 void IzFileServer_NormalizeLetterThunk(void*,u8*,char*);s32 IzFileServer_GetDeviceType(void*,s32);
 void *GnkNew(s32);void *IzfsFile_ctor(void*);
 extern void *IzFile_vtbl[4];
 extern const StrPool_803DA0D8 lbl_803DA0D8;
 u8 key[17];char name[17];
 s32 ctx,type; char *src,*dst;char ch;s32 n;Obj80439418_f0 *obj;
 arg0->fC=((u8 *)IzFile_vtbl);
 arg0->f0=0;arg0->f4=0;arg0->f8=0;
 ctx=IzFileServer_Get();
 if(!ctx){IzWarning((u8  *)lbl_803DA0D8.s0);arg0->f8=1;return arg0;}
 src=arg1;dst=name;n=0;
 while(n<=16 && (ch=*src)!=0 && ch!='+'){*dst=ch;dst++;n++;src++;}
 if(n>16){IzWarning((u8  *)lbl_803DA0D8.s1C);arg0->f8=1;return arg0;}
 if(arg1[n]==0){IzWarning((u8  *)lbl_803DA0D8.s37);type=0;}
 else{name[n]=0;IzFileServer_NormalizeLetterThunk((void*)ctx,key,name);type=IzFileServer_GetDeviceType((void*)ctx,(s32)key);}
 arg0->f4=type;
 switch(type){
 default:obj=(Obj80439418_f0 *)GnkNew(0xC4);if(obj)obj=(Obj80439418_f0 *)((void*(*)(void*,char*,s32))IzfsFile_ctor)(obj,arg1,arg2);arg0->f0=obj;break;
 case 1:obj=(Obj80439418_f0 *)GnkNew(0x9C);if(obj)obj=(Obj80439418_f0 *)IzAdxFile_ctor(obj,(s32)arg1,arg2,0);arg0->f0=obj;break;
 case 2:obj=(Obj80439418_f0 *)GnkNew(0x9C);if(obj)obj=(Obj80439418_f0 *)IzAdxFile_ctor(obj,(s32)arg1,arg2,arg3);arg0->f0=obj;break;
 }
 obj=arg0->f0;
 if(!obj){IzWarning((u8  *)lbl_803DA0D8.s50);arg0->f8=1;}
 else if(obj->f4&0x40000000){IzWarning((u8  *)lbl_803DA0D8.s50);arg0->f8=1;}
 return arg0;
}

void *IzFile_dtor(IzFile *arg0, s32 arg1) {
    extern void *IzFile_vtbl[4];
    GnkTaskV *child;
    u32 kind;

    if (arg0 != NULL) {
        child = ((GnkTaskV *)arg0->f0);
        arg0->fC = ((u8 *)IzFile_vtbl);
        if (child != NULL) {
            kind = arg0->f4 - 1;
            if (kind > 1) {
                SWV_VDELETE(child);
            } else {
                SWV_VDELETE(child);
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 IzFile_IsError(IzFile *arg0) {
    s32 temp_r4;
    Obj80439418_f0 *temp_r4_2;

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

s32 IzFile_Open(s32 *arg0) {
    M2C_UNK IzFileBase_RequestOpen(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return IzFileBase_RequestOpen(tmp);
    }
    return 0;
}

s32 IzFile_Read(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzFileBase_RequestRead(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return IzFileBase_RequestRead(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 IzFile_OpenSync(s32 *arg0) {
    M2C_UNK IzFileBase_OpenSync(s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return IzFileBase_OpenSync(tmp);
    }
    return 0;
}

s32 IzFile_ReadSync(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzFileBase_ReadSync(s32, s32, s32, s32);
    s32 tmp = *arg0;

    if (tmp != 0) {
        arg0[2] = 0;
        return IzFileBase_ReadSync(tmp, arg1, arg2, arg3);
    }
    return 0;
}

s32 IzFile_GetSize(void **arg0) {
    u32 temp_r4;
    T_fn_8037A468_temp_r3 *temp_r3;

    temp_r3 = (T_fn_8037A468_temp_r3 *)(*arg0);
    if (temp_r3 != NULL) {
        temp_r4 = temp_r3->f28;
        return temp_r4 & ((temp_r4 >> 0x1FU) - 1);
    }
    return 0;
}

M2C_UNK IzFileBase_RequestOpen(s32 arg0);

M2C_UNK IzFileBase_RequestRead(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 IzFileBase_OpenSync(s32 arg0);

s32 IzFileBase_ReadSync(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 IzFileServer_Get(void);

void IzFileServer_NormalizeLetterThunk(void *arg0, u8 *dst, char *src);

s32 IzFileServer_GetDeviceType(void *arg0, s32 arg1);

void * IzfsFile_ctor(void *arg0);

#pragma push

#pragma pop

extern const StrPool_803DA0D8 lbl_803DA0D8 = { "File server does not exist.", "Device letter is too long.", "caution: no device name.", "Creating IzFile was failed.\000device is not ADX letter.\000\000" };

#pragma force_active on
void *IzFile_vtbl[4] = {
    0, 0, &IzFile_dtor, 0
};  /* 0x80439418 size 0x10 */

} /* extern "C" */
