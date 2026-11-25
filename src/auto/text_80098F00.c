/* Functions from 0x80098F00 to 0x8009A154, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B8960 { char s0[1]; char s1[15]; char s10[20]; char s24[9]; char s2D[9]; char s36[9]; char s3F[18]; char s51[20]; char s65[27]; char s80[14]; char s8E[15]; char s9D[43]; } StrPool_803B8960;
#include "cls/GnkTask.h"
#include "cls/Obj803B34A0.h"
/* structs of this unit (struct conversion, hgen) */
/* T_ScrMesMark_Add_arg0: first parameter of ScrMesMark_Add */
#define T_ScrMesMark_Add_arg0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_ScrMesMark_Add_arg0 { T_ScrMesMark_Add_arg0_MEMBERS } T_ScrMesMark_Add_arg0;
/* T_ScrBitArray_GetSaveSize_arg0: first parameter of ScrBitArray_GetSaveSize */
#define T_ScrBitArray_GetSaveSize_arg0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_ScrBitArray_GetSaveSize_arg0 { T_ScrBitArray_GetSaveSize_arg0_MEMBERS } T_ScrBitArray_GetSaveSize_arg0;
/* T_ScrBinaryList_Add_arg0: first parameter of ScrBinaryList_Add */
#define T_ScrBinaryList_Add_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
typedef struct T_ScrBinaryList_Add_arg0 { T_ScrBinaryList_Add_arg0_MEMBERS } T_ScrBinaryList_Add_arg0;
/* T_ScrBinaryList_FindData_arg0: first parameter of ScrBinaryList_FindData; merged: S8009A400, S8009A570 */
#define T_ScrBinaryList_FindData_arg0_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct T_ScrBinaryList_FindData_arg0 { T_ScrBinaryList_FindData_arg0_MEMBERS } T_ScrBinaryList_FindData_arg0;
/* T_ScrBinaryList_GetFirstId_arg0: first parameter of ScrBinaryList_GetFirstId */
#define T_ScrBinaryList_GetFirstId_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 *f34;
typedef struct T_ScrBinaryList_GetFirstId_arg0 { T_ScrBinaryList_GetFirstId_arg0_MEMBERS } T_ScrBinaryList_GetFirstId_arg0;
/* ScrBinaryList: vtable ScrBinaryList_vtbl (auto/text_80098F00.c); ctor/dtor ScrBinaryList_ctor, ScrBinaryList_dtor; alloc size 0x3C; base GnkTask */
#define ScrBinaryList_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u32 f38;
typedef struct ScrBinaryList { ScrBinaryList_MEMBERS } ScrBinaryList;
/* MrsDebugFlagEditor: vtable MrsDebugFlagEditor_vtbl (auto/text_80098F00.c); ctor/dtor MrsDebugFlagEditor_ctor, MrsDebugFlagEditor_dtor; alloc size 0x248; base GnkTask */
#define MrsDebugFlagEditor_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x60]; \
    s32 fA0; \
    u8 pA4[0x24]; \
    s32 fC8; \
    u8 pCC[0xEC]; \
    f32 f1B8; \
    u8 p1BC[0x24]; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    u8 p1EC[0x4]; \
    s32 f1F0; \
    s32 f1F4; \
    u8 p1F8[0x8]; \
    s32 f200; \
    u8 p204[0x28]; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    f32 f238; \
    s32 f23C; \
    s32 f240; \
    s32 f244;
typedef struct MrsDebugFlagEditor { MrsDebugFlagEditor_MEMBERS } MrsDebugFlagEditor;
#include "cls/ScrHandle.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_ScrCodeReader_Setup_temp_r3 T_ScrCodeReader_Setup_temp_r3;
typedef struct T_ScrFuncRef_GetLabel_temp_r3 T_ScrFuncRef_GetLabel_temp_r3;
typedef struct T_ScrBinRef_GetString_p T_ScrBinRef_GetString_p;
typedef struct T_ScrBinRef_FindFunction_temp_r3 T_ScrBinRef_FindFunction_temp_r3;
typedef struct T_ScrMesMark_Add_info T_ScrMesMark_Add_info;
typedef struct T_ScrMesMark_Add_dest T_ScrMesMark_Add_dest;
typedef struct T_ScrMesMark_Save_arg1 T_ScrMesMark_Save_arg1;
typedef struct T_ScrMesMark_Load_arg1 T_ScrMesMark_Load_arg1;
typedef struct T_ScrMesMark_GetBinaryInfo_obj T_ScrMesMark_GetBinaryInfo_obj;
typedef struct T_ScrMesMark_Check_end T_ScrMesMark_Check_end;
typedef struct T_ScrBitArray_Get_arg0 T_ScrBitArray_Get_arg0;
#define T_ScrCodeReader_Setup_temp_r3_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_ScrCodeReader_Setup_temp_r3 { T_ScrCodeReader_Setup_temp_r3_MEMBERS };
#define T_ScrFuncRef_GetLabel_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_ScrFuncRef_GetLabel_temp_r3 { T_ScrFuncRef_GetLabel_temp_r3_MEMBERS };
#define T_ScrBinRef_GetString_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_ScrBinRef_GetString_p { T_ScrBinRef_GetString_p_MEMBERS };
#define T_ScrBinRef_FindFunction_temp_r3_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14;
struct T_ScrBinRef_FindFunction_temp_r3 { T_ScrBinRef_FindFunction_temp_r3_MEMBERS };
#define T_ScrMesMark_Add_info_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_ScrMesMark_Add_info { T_ScrMesMark_Add_info_MEMBERS };
#define T_ScrMesMark_Add_dest_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 f24[1]; /* flag bits */
struct T_ScrMesMark_Add_dest { T_ScrMesMark_Add_dest_MEMBERS };
/* T_ScrMesMark_Save_arg1: chunk header written by ScrMesMark_Save / ScrBitArray_Save (tag, byte-swapped size and data offset) */
#define T_ScrMesMark_Save_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_ScrMesMark_Save_arg1 { T_ScrMesMark_Save_arg1_MEMBERS };
#define T_ScrMesMark_Load_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_ScrMesMark_Load_arg1 { T_ScrMesMark_Load_arg1_MEMBERS };
#define T_ScrMesMark_GetBinaryInfo_obj_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_ScrMesMark_GetBinaryInfo_obj { T_ScrMesMark_GetBinaryInfo_obj_MEMBERS };
#define T_ScrMesMark_Check_end_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_ScrMesMark_Check_end { T_ScrMesMark_Check_end_MEMBERS };
#define T_ScrBitArray_Get_arg0_MEMBERS \
    u8 *f0; \
    s32 f4;
struct T_ScrBitArray_Get_arg0 { T_ScrBitArray_Get_arg0_MEMBERS };

extern void *memset(void *, int, unsigned long);

/* Str80098F00: reference-counted string object (IzStringRep_Create) */
typedef struct Str80098F00 {
    u8 p0[0x4];
    s32 f4; /* length */
    s32 f8; /* reference count */
    char fC[1]; /* text */
} Str80098F00;


#include "cls/Variant.h"

M2C_UNK IzFree(void*,M2C_UNK);

extern s32 gIzEmptyString;

static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}

void GnkDelete();

u32 strlen(const char *);

static inline void StrRef_init(void **self, const char *s) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_ScrBitArray_GetSaveSize_arg0 *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void ScrCodeReader_ctor(MrsDebugFlagEditor *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

void ScrCodeReader_Setup(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2) {
    void *ScrHandle_GetFunction(s32, s32);
    T_ScrCodeReader_Setup_temp_r3 *temp_r3;

    arg0->f0 = 0;
    temp_r3 = ScrHandle_GetFunction(arg1, arg2);
    arg0->f4 = (u32)((u8 *) temp_r3 + temp_r3->fC);
}

u32 ScrCodeReader_ReadU32(MrsDebugFlagEditor *arg0) {
    u32 result;
    u8 *p;

    p = ((u8 *)arg0->f4) + arg0->f0 * 2;
    result = (p[0] | (p[1] << 8)) | ((p[3] << 24) | (p[2] << 16));
    arg0->f0 += 2;
    return result;
}

u16 ScrCodeReader_ReadU16(MrsDebugFlagEditor *arg0) {
    u16 result;
    u16 value;

    value = ((u16 *)arg0->f4)[arg0->f0];
    result = __lhbrx(&value, 0);
    arg0->f0 += 1;
    return result;
}

void ScrFuncRef_ctor(MrsDebugFlagEditor *arg0) {
    arg0->f0 = 0;
    arg0->f4 = -1;
}

void ScrFuncRef_Set(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2) {
    arg0->f0 = arg1;
    arg0->f4 = arg2;
}

s32 ScrFuncRef_GetLabel(const MrsDebugFlagEditor *arg0, s32 arg1) {
    void *ScrHandle_GetFunction(s32, s32);
    T_ScrFuncRef_GetLabel_temp_r3 *temp_r3;
    u32 value;

    temp_r3 = ScrHandle_GetFunction(arg0->f0, arg0->f4);
    if (arg1 < 0 || arg1 >= temp_r3->f8) {
        return -1;
    }
    value = ((u32 *) ((u8 *) temp_r3 + temp_r3->f4))[arg1];
    return SWV_SWAP32(value, (value << 24) | ((value << 8) & 0xFF0000) | ((value >> 8) & 0xFF00) | (value >> 24));
}

void ScrBinRef_ctor(s32 *arg0) {
    *arg0 = 0;
}

void ScrBinRef_Set(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 ScrBinRef_GetString(s32 *arg0, s32 arg1) {
    s32 ScrSystem_Get(void);
    u8 *ScrSystem_GetBinaryData(s32, s32);
    extern const StrPool_803B8960 lbl_803B8960;
    T_ScrBinRef_GetString_p *p;
    u8 *base;
    s32 count;

    p = (T_ScrBinRef_GetString_p *)ScrSystem_GetBinaryData(ScrSystem_Get(), *arg0);
    if (p == NULL) {
        return (s32) lbl_803B8960.s0;
    }
    base = (u8 *)p + p->f8;
    count = p->fC;
    if (arg1 < 0 || arg1 >= count) {
        return 0;
    }
    return (s32) (base + ((s32 *) base)[arg1]);
}

s32 ScrBinRef_FindFunction(s32 *arg0, s32 arg1) {
    s32 ScrSystem_Get(void);
    u8 *ScrSystem_GetBinaryData(s32, s32);
    s32 ScrBinRef_GetString(s32 *, s32);
    s32 strcmp(s32, s32);
    T_ScrBinRef_FindFunction_temp_r3 *temp_r3;
    u8 *entries;
    s32 lo;
    s32 hi;
    s32 mid;
    s32 cmp;

    temp_r3 = (T_ScrBinRef_FindFunction_temp_r3 *)ScrSystem_GetBinaryData(ScrSystem_Get(), *arg0);
    if (temp_r3 == NULL) {
        return 0;
    }
    lo = 0;
    entries = (u8 *)temp_r3 + temp_r3->f10;
    hi = temp_r3->f14 - 1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        cmp = strcmp(ScrBinRef_GetString(arg0, *(s32 *)(entries + mid * 16)), arg1);
        if (cmp == 0) {
            return mid;
        }
        if (cmp < 0) {
            lo = mid + 1;
        }
        if (cmp >= 0) {
            hi = mid - 1;
        }
    }
    return -1;
}

void ScrMesMark_ctor(MrsDebugFlagEditor *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

void *ScrMesMark_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    void GnkDelete(void *);
#else
    void GnkDelete(void);
#endif

    if ((arg0 != NULL) && (arg1 > 0)) {
#ifdef TARGET_PC
        GnkDelete(arg0);
#else
        GnkDelete();
#endif
    }
    return arg0;
}

void ScrMesMark_Init(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK ScrMesMark_ClearEntry(s32, s32);
#else
    M2C_UNK ScrMesMark_ClearEntry();
#endif
    arg0->f0 = arg1;
    arg0->f4 = arg2;
#ifdef TARGET_PC
    ScrMesMark_ClearEntry((s32)arg0, arg1);
#else
    ScrMesMark_ClearEntry();
#endif
}

s32 ScrMesMark_Add(T_ScrMesMark_Add_arg0 *arg0,s32 arg1) {
void *ScrMesMark_GetBinaryInfo(s32);
void ScrMesMark_GetBinaryName(void **,s32);
u32 ScrMesMark_GetBinarySignature(s32);
void *ScrMesMark_Check(void **,s32);
s32 ScrMesMark_GetEnd(void **);
s32 ScrMesMark_ClearEntry(s32,s32);
M2C_UNK GnkErrorf(const char *,...);
M2C_UNK GnkPrintf(const char *,...);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,void *,u32);
extern const StrPool_803B8960 lbl_803B8960;
Str80098F00 *ref;
s32 bits,bytes;
u32 id;
T_ScrMesMark_Add_info *info; T_ScrMesMark_Add_dest *dest;
u32 total;
void *str;
s32 len;
info=ScrMesMark_GetBinaryInfo(arg1);
ScrMesMark_GetBinaryName((void **)&ref,arg1);
id=ScrMesMark_GetBinarySignature(arg1);
len=ref ? ref->f4 : 0;
if(len<=0) {{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return 0;}
if(ScrMesMark_Check(((void * *)arg0),arg1)) {{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return 0;}
if(!info) {GnkErrorf(lbl_803B8960.s1); {Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return 0;}
bits=info->f18;
bytes=(((bits+7)/8)+0x27)&~3;
dest=(void *)ScrMesMark_GetEnd(((void * *)arg0));
total=(bytes+((u8*)dest-(u8*)*((void * *)arg0))+0x33)&~15;
if(total>arg0->f4) {
GnkErrorf(lbl_803B8960.s10);
GnkErrorf(lbl_803B8960.s24,total);
GnkErrorf(lbl_803B8960.s2D,arg0->f4);
GnkErrorf(lbl_803B8960.s36,bytes+0x24);
{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return 0;
}
GnkPrintf(lbl_803B8960.s3F);
GnkPrintf(lbl_803B8960.s24,total);
GnkPrintf(lbl_803B8960.s2D,arg0->f4);
IzMemSet((s32)dest,0,bytes);
len=ref ? ref->f4 : 0;
str=ref ? ref->fC : (void*)gIzEmptyString;
IzMemCopy((s32)dest,str,len+1);
dest->f18=id;
dest->f1C=bits;
dest->f20=bytes;
ScrMesMark_ClearEntry((s32)arg0,(s32)dest+bytes);
{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);}
return 1;
}

void ScrMesMark_Set(void **arg0,s32 arg1,s32 arg2,s32 arg3) {
 void ScrMesMark_GetBinaryName(void**,s32);
 void *ScrMesMark_Check(void**,s32);
 s32 ScrMesMark_GetBitPos(s32,s32*,s32*);
 M2C_UNK GnkErrorf(const char*,...);
 extern const StrPool_803B8960 lbl_803B8960;
 Str80098F00 *ref;
 s32 byte;
 s32 bit;
 T_ScrMesMark_Add_dest *entry;
 ScrMesMark_GetBinaryName((void **)&ref,arg1);
 if((ref?ref->f4:0)<=0) {{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return;}
 entry=ScrMesMark_Check(arg0,arg1);
 if(!entry) {GnkErrorf(lbl_803B8960.s51); {Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return;}
 if(arg2<0 || arg2>=entry->f1C) {GnkErrorf(lbl_803B8960.s65); {Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return;}
 if(!ScrMesMark_GetBitPos(arg2,&byte,&bit)) {{Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);} return;}
 if(arg3) entry->f24[byte]=(1<<bit)|entry->f24[byte];
 else entry->f24[byte]&=~(1<<bit);
 {Str80098F00 *p=ref; if(p && --p->f8==0) IzFree(p,0);}
}

s32 ScrMesMark_IsSet(void **arg0,s32 arg1,s32 arg2) {
void ScrMesMark_GetBinaryName(void **,s32); void *ScrMesMark_Check(void**,s32); s32 ScrMesMark_GetBitPos(s32,s32*,s32*); M2C_UNK GnkErrorf(const char*,...);

extern const StrPool_803B8960 lbl_803B8960;
Str80098F00 *sp10; s32 spC; s32 sp8; T_ScrMesMark_Add_dest *obj; Str80098F00 *ref; s32 result;
ScrMesMark_GetBinaryName((void **)&sp10,arg1);
if ((sp10 ? sp10->f4:0)<=0) {ref=sp10; if (ref != NULL && --ref->f8==0) IzFree(ref,0); return 0;}
obj=ScrMesMark_Check(arg0,arg1);
if(!obj) {GnkErrorf(lbl_803B8960.s51); ref=sp10; if (ref != NULL && --ref->f8==0) IzFree(ref,0); return 0;}
if(arg2<0 || arg2>=obj->f1C) {GnkErrorf(lbl_803B8960.s65); ref=sp10; if (ref != NULL && --ref->f8==0) IzFree(ref,0); return 0;}
if(!ScrMesMark_GetBitPos(arg2,&spC,&sp8)) {ref=sp10; if (ref != NULL && --ref->f8==0) IzFree(ref,0); return 0;}
result=((1<<sp8)&obj->f24[spC])!=0;
ref=sp10; if (ref != NULL && --ref->f8==0) IzFree(ref,0); return result;
}

s32 ScrMesMark_GetSaveSize(s32 *arg0) {
#ifdef TARGET_PC
    s32 ScrMesMark_GetEnd(void **);
#else
    s32 ScrMesMark_GetEnd();
#endif
#ifdef TARGET_PC
    return ((ScrMesMark_GetEnd((void **)arg0) - *arg0) + 0x43) & 0xFFFFFFF0;
#else
    return ((ScrMesMark_GetEnd() - *arg0) + 0x43) & 0xFFFFFFF0;
#endif
}

s32 ScrMesMark_Save(s32 *arg0, T_ScrMesMark_Save_arg1 *arg1, s32 arg2) {
    M2C_UNK IzMemCopy(s32, void *, u32);
    M2C_UNK IzMemSet(s32, s32, s32);
    s32 size;
    u32 len;
    u32 off;

    size = ScrMesMark_GetSaveSize(arg0);
    if (arg2 < size) {
        return -1;
    }
    IzMemSet((s32) arg1, 0, size);
    len = size - 0x10;
    arg1->f0 = SWV_FOURCC(0x534D4D4B);
    arg1->f4 = SWV_SWAP32(len, ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000)));
    arg1->f8 = SWV_FOURCC(0x10000000);
    arg1->fE = 0;
    arg1->fC = 0;
    off = arg1->f8;
    IzMemCopy((s32) ((u8 *) arg1 + SWV_SWAP32(off, (((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000))))), (void *) *arg0, len);
    return size;
}
s32 ScrMesMark_Load(MrsDebugFlagEditor *arg0, T_ScrMesMark_Load_arg1 *arg1) {
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK IzMemCopy(s32, void *, u32);
    extern const StrPool_803B8960 lbl_803B8960;
    u32 raw;
    u32 size;
    u32 offset;

    if (arg1 == NULL || arg1->f0 != SWV_FOURCC(0x534D4D4B)) {
        GnkErrorf(lbl_803B8960.s80);
        return 0;
    }
    raw = arg1->f4;
    size = ((raw << 8) & 0xFF0000) | (raw << 24);
    size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
    size = (size & ~0xFF) | (raw >> 24);
#ifdef TARGET_PC
    size = raw; /* PC: the data is little-endian, no swap */
#endif
    if (size > arg0->f4) {
        GnkErrorf(lbl_803B8960.s8E);
        return 0;
    }
    raw = arg1->f8;
    offset = SWV_SWAP32(raw, (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
    IzMemCopy(arg0->f0, (u8 *) arg1 + offset, size);
    return 1;
}

s32 ScrMesMark_GetBitPos(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 q;

    q = arg0 / 8;
    *arg1 = q;
    *arg2 = arg0 - q * 8;
    return 1;
}

void *ScrMesMark_GetBinaryInfo(s32 arg0) {
    s32 ScrSystem_Get();
    void *ScrSystem_GetBinary(s32, s32);
    T_ScrMesMark_GetBinaryInfo_obj *obj;
    u32 raw;

    obj = ScrSystem_GetBinary(ScrSystem_Get(), arg0);
    if (obj == NULL) {
        return NULL;
    }
    raw = obj->f8;
    return (u8 *) obj + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
}

void ScrMesMark_GetBinaryName(void **arg0, s32 arg1) {
    s32 ScrSystem_Get();
    void **ScrSystem_GetBinaryName(s32, s32);
    M2C_UNK IzString_Left(void **, void **, s32);
    void *tmp;
    T_ScrFuncRef_GetLabel_temp_r3 *obj;
    s32 count;
    s32 len;

    obj = *ScrSystem_GetBinaryName(ScrSystem_Get(), arg1);
    if (obj != NULL) {
        obj->f8 = obj->f8 + 1;
    }
    *arg0 = obj;
    if (obj != NULL) {
        len = obj->f4;
    } else {
        len = 0;
    }
    if (len >= 0x18) {
        IzString_Left(&tmp, arg0, 0x17);
        obj = *arg0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        obj = tmp;
        if (obj != NULL) {
            obj->f8 = obj->f8 + 1;
        }
        *arg0 = obj;
        obj = tmp;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

u32 ScrMesMark_GetBinarySignature(s32 arg0) {
    s32 ScrSystem_Get();
    M2C_UNK ScrSystem_GetBinarySignature(s32, s32);

    return ScrSystem_GetBinarySignature(ScrSystem_Get(), arg0);
}

s32 ScrMesMark_ClearEntry(s32 arg0, s32 arg1) {
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    return (s32)(IzMemSet(arg1, 0, 0x24)); /* PC: the PPC returned its r3 */
#else
    IzMemSet(arg1, 0, 0x24);
#endif
}

void *ScrMesMark_Check(void **arg0,s32 arg1) {
s32 strcmp(s32,s32);
M2C_UNK GnkErrorf(const char*,...);
M2C_UNK IzMemCopy(s32,void*,u32);
extern const StrPool_803B8960 lbl_803B8960;
u32 ScrMesMark_GetBinarySignature(s32);
void *tmp;
u32 id;
const char *text;
s32 empty;
s32 step;
Str80098F00 *name;
T_ScrMesMark_Add_dest *entry;
ScrMesMark_GetBinaryName(&tmp,arg1);
id=ScrMesMark_GetBinarySignature(arg1);
entry=*arg0;
name=(Str80098F00 *)tmp; text=name->fC; /* the text address is taken once */
empty=gIzEmptyString;
while((step=entry->f20)!=0) {
const char *str;
s32 equal;
if(name) str=text; else str=(const char*)empty;
equal=strcmp((s32)str,(s32)entry)==0;
if(equal) {
s32 len;
if(entry->f18==id) {
{ T_ScrBitArray_GetSaveSize_arg0 *obj = (T_ScrBitArray_GetSaveSize_arg0 *)tmp; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(!count) IzFree(obj,0); } }
return entry;
}
len=name ? name->f4 : 0;
if(len>0) {
void *start;
T_ScrMesMark_Add_dest *end;
s32 next;
GnkErrorf(lbl_803B8960.s9D);
start=(u8*)entry+entry->f20;
end=start;
while((next=end->f20)!=0) end=(T_ScrMesMark_Add_dest *)((u8*)end+next);
IzMemCopy((s32)entry,start,end->f24-(u8*)start);
{ T_ScrBitArray_GetSaveSize_arg0 *obj = (T_ScrBitArray_GetSaveSize_arg0 *)tmp; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(!count) IzFree(obj,0); } }
return NULL;
}
}
entry=(T_ScrMesMark_Add_dest *)((u8*)entry+step);
}
{ T_ScrBitArray_GetSaveSize_arg0 *obj = (T_ScrBitArray_GetSaveSize_arg0 *)tmp; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(!count) IzFree(obj,0); } }
return NULL;
}

s32 ScrMesMark_GetEnd(void **arg0) {
    T_ScrMesMark_Check_end *p;

    p = *arg0;
    while (p->f20 != 0) {
        p = (T_ScrMesMark_Check_end *)((u8 *)p + p->f20);
    }
    return (s32)p;
}

void ScrBitArray_ctor(MrsDebugFlagEditor *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
}

s32 *ScrBitArray_dtor(s32 *arg0, s32 arg1) {
    M2C_UNK GnkDeleteArray(s32);
    void GnkDelete();

    if (arg0 != NULL) {
        if (*arg0 != 0) {
            GnkDeleteArray(*arg0);
            *arg0 = 0;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void ScrBitArray_Alloc(s32 *arg0, s32 arg1) {
    M2C_UNK GnkDeleteArray(s32);
    s32 GnkNewArray(s32);
    M2C_UNK IzMemSet(s32, s32, s32);

    if (arg0[0] != 0) {
        GnkDeleteArray(arg0[0]);
        arg0[0] = 0;
    }
    if (arg1 <= 0) {
        arg0[1] = 0;
        arg0[2] = 0;
        return;
    }
    arg0[1] = arg1;
    arg0[2] = (arg1 + 7) / 8;
    arg0[0] = GnkNewArray(arg0[2]);
    IzMemSet(arg0[0], 0, arg0[2]);
}

void ScrBitArray_Set(u8 **arg0, s32 arg1, s32 arg2) {
    s32 idx;
    s32 bit;

    if (arg1 < 0 || arg1 >= (s32)arg0[1]) {
        return;
    }
    idx = arg1 / 8;
    bit = arg1 % 8;
    if (arg2 != 0) {
        arg0[0][idx] |= (u8)(1 << bit);
    } else {
        arg0[0][idx] &= (u8)~(1 << bit);
    }
}

s32 ScrBitArray_Get(T_ScrBitArray_Get_arg0 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= arg0->f4) {
        return 0;
    }
    return (arg0->f0[arg1 / 8] & (1 << (arg1 % 8))) != 0;
}

void ScrBitArray_Clear(s32 *arg0) {
    M2C_UNK IzMemSet(s32, s32, s32);

    if (arg0[1] > 1) {
        IzMemSet(arg0[0], 0, arg0[2]);
    }
}

s32 ScrBitArray_GetSaveSize(T_ScrBitArray_GetSaveSize_arg0 *arg0) {
    return (arg0->f8 + 0x27) & 0xFFFFFFF0;
}

s32 ScrBitArray_Save(s32 *arg0, T_ScrMesMark_Save_arg1 *arg1, s32 arg2) {
    M2C_UNK IzMemCopy(s32, void *, u32);
    M2C_UNK IzMemSet(s32, s32, s32);
    s32 size;
    u32 len;
    u32 off;
    s32 *body;

    size = ScrBitArray_GetSaveSize((T_ScrBitArray_GetSaveSize_arg0 *)arg0);
    if (size > arg2) {
        return -1;
    }
    IzMemSet((s32) arg1, 0, size);
    len = size - 0x10;
    arg1->f0 = SWV_FOURCC(0x53424152);
    arg1->f4 = SWV_SWAP32(len, ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000)));
    arg1->f8 = SWV_FOURCC(0x10000000);
    arg1->fE = 0;
    arg1->fC = 0;
    off = arg1->f8;
    body = (s32 *) ((u8 *) arg1 + SWV_SWAP32(off, (((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000)))));
    body[0] = arg0[1];
    body[1] = arg0[2];
    IzMemCopy((s32) (body + 2), (void *) arg0[0], arg0[2]);
    return size;
}

s32 ScrBitArray_Load(s32 *arg0, s32 *arg1) {
    M2C_UNK GnkDeleteArray(s32);
    s32 GnkNewArray(s32);
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK IzMemCopy(s32, void *, u32);
    extern const StrPool_803B8960 lbl_803B8960;
    s32 *p;
    u32 x;
    s32 size;

    arg0[1] = 0;
    arg0[2] = 0;
    if (arg0[0] != 0) {
        GnkDeleteArray(arg0[0]);
        arg0[0] = 0;
    }
    if (arg1 == NULL || *(u32 *) arg1 != SWV_FOURCC(0x53424152)) {
        GnkErrorf(lbl_803B8960.s80);
        return 0;
    }
    x = arg1[2];
    p = (s32 *) ((u8 *) arg1 + SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))));
    size = p[0];
    if (size <= 0) {
        return 1;
    }
    arg0[1] = size;
    arg0[2] = p[1];
    arg0[0] = GnkNewArray(arg0[2]);
    IzMemCopy(arg0[0], p + 2, arg0[2]);
    return 1;
}

void * ScrBinaryList_ctor(ScrBinaryList *arg0);

void * ScrBinaryList_dtor(ScrBinaryList *arg0, s32 arg1);

void ScrBinaryList_Clear(ScrBinaryList *arg0);

M2C_UNK ScrBinaryList_Add(T_ScrBinaryList_Add_arg0 *arg0, s32 arg1, s32 arg2, u8 *arg3);

void * ScrBinaryList_FindData(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);

#pragma opt_propagation off
void ** ScrBinaryList_GetName(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);
void ScrBinaryList_Release(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);

s32 ScrBinaryList_GetFirstId(T_ScrBinaryList_GetFirstId_arg0 *arg0);

u32 ScrBinaryList_GetNextId(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);

s32 ScrBinaryList_GetSignature(void);

s32 ScrBinaryList_CheckSignature(s32 arg0, s32 arg1, s32 arg2);

u32 ScrBinaryList_NewId(void *arg0);

M2C_UNK MrsDebugFlagEditor_ctor(MrsDebugFlagEditor *arg0, s32 arg1);

void * MrsDebugFlagEditor_dtor(u8 *arg0, s32 arg1);

void MrsDebugFlagEditor_Phase2Pre(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_Phase3Pre(MrsDebugFlagEditor *arg0);

M2C_UNK MrsDebugFlagEditor_UpdateHandle(MrsDebugFlagEditor *arg0);

void fn_8009AB04(void *arg0);

void fn_8009AB08(void *arg0);

void MrsDebugFlagEditor_ReadFlag(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8009ABAC(void *arg0);

void fn_8009ABB8(void *arg0);

s32 fn_8009ABBC(void *arg0);

void MrsDebugFlagEditor_InitLayout(MrsDebugFlagEditor *arg0);

void fn_8009AC10(void);

void MrsDebugFlagEditor_BeginPrint(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_EndPrint(void *arg0);

M2C_UNK MrsDebugFlagEditor_DrawBackground(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_Create(s32 arg0);

s32 MrsDebugFlagEditor_Get(void);

M2C_UNK ScrValue_Assign(s32 arg0, Variant *arg1);

void ScrValue_SetBinaryString(Variant *arg0, s32 arg1, s32 arg2);

M2C_UNK GnkDeleteArray(s32);

long GnkNewArray(long);
M2C_UNK IzMemCopy(s32, void *, u32);

s32 GnkErrorf(const char *,...);

/* .rodata 803B8960-803B8A98 */
const StrPool_803B8960 lbl_803B8960 = { "", "illigal script", "Message Mark Full!!", "USE : %d", "WORK: %d", "NEED: %d", "Message Mark Add.", "container not found", "Message Number outof range", "illegal chunk", "work Too Large", "Script Changed! Message Mark Erased.\000\000\000\000\000\000" };
extern const u8 lbl_803B8A28[0x48];
extern const char lbl_803B8A70[0x22];

/* .data 803EB2A8-803EB318 (moved from auto_data/data_803EB2A8.c) */
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
extern void *ScrBinaryList_vtbl[14];
extern void *MrsDebugFlagEditor_vtbl[14];

extern s32 gMrsDebugFlagEditor;
