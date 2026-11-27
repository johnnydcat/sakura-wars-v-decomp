/* Functions from 0x80213264 to 0x80214310, found by decomp-toolkit. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80213264: first parameter of AdvSuspend_ctor, AdvSuspend_Init */
#define S80213264_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8C]; \
    s32 fA0;
typedef struct S80213264 { S80213264_MEMBERS } S80213264;
/* S802132BC: first parameter of AdvSuspend_dtor, AdvSuspend_Release */
#define S802132BC_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8C]; \
    void *fA0;
typedef struct S802132BC { S802132BC_MEMBERS } S802132BC;
/* S80213CA4: first parameter of AdvSuspend_SaveGame, AdvSuspend_SaveSystem (merged) */
#define T_AdvSuspend_SaveGame_data_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
typedef struct T_AdvSuspend_SaveGame_data { T_AdvSuspend_SaveGame_data_MEMBERS } T_AdvSuspend_SaveGame_data;
/* S80213CA4: a save file block: header (magic, size, swapped header size...), then the data section */
#define S80213CA4_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE; \
    T_AdvSuspend_SaveGame_data f10;
typedef struct S80213CA4 { S80213CA4_MEMBERS } S80213CA4;
/* Obj8040B4BC: vtable AdvSuspend_CmdMemSave_pmf (auto/text_80213264.c) */
#define Obj8040B4BC_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    union { S80213CA4 *f94; u8 *f94_b; /* the save buffer, written as bytes up to f9C (f98 bytes) */ }; \
    s32 f98; \
    s32 f9C;
typedef struct Obj8040B4BC { Obj8040B4BC_MEMBERS } Obj8040B4BC;
/* Obj8040B4C8: vtable AdvSuspend_CmdLoad_pmf (auto/text_80213264.c) */
#define Obj8040B4C8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x38]; \
    union { S80213CA4 *f94; u8 *f94_b; /* the save file, read as bytes */ }; \
    s32 f98; \
    s32 f9C; \
    void *fA0;
typedef struct Obj8040B4C8 { Obj8040B4C8_MEMBERS } Obj8040B4C8;
#include "cls/IzHslElement.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_AdvSuspend_CmdMemSave_chunk T_AdvSuspend_CmdMemSave_chunk;
typedef struct T_AdvSuspend_CmdMemSave_buffer T_AdvSuspend_CmdMemSave_buffer;
typedef struct T_AdvSuspend_CmdLoad_owner T_AdvSuspend_CmdLoad_owner;
typedef struct T_AdvSuspend_CmdLoad_sys T_AdvSuspend_CmdLoad_sys;
#define T_AdvSuspend_CmdMemSave_chunk_MEMBERS \
    u32 f0; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u32 f8; \
    u32 fC; \
    u8 f10[0x4]; /* the chunk's records */
struct T_AdvSuspend_CmdMemSave_chunk { T_AdvSuspend_CmdMemSave_chunk_MEMBERS };
#define T_AdvSuspend_CmdMemSave_buffer_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 p8[0x10C];
struct T_AdvSuspend_CmdMemSave_buffer { T_AdvSuspend_CmdMemSave_buffer_MEMBERS };
#define T_AdvSuspend_CmdLoad_owner_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x7C]; \
    u32 f88; \
    u32 f8C;
struct T_AdvSuspend_CmdLoad_owner { T_AdvSuspend_CmdLoad_owner_MEMBERS };
typedef struct T_AdvSuspend_CmdLoad_sys { u8 p0[0xBC]; union { struct T_AdvSuspend_CmdLoad_owner *fBC; void *fBC_1; }; } T_AdvSuspend_CmdLoad_sys;
/* pointee structs (pointer analysis, s58) */
/* a pointer to member function as its three words {this offset, vtable slot (-1: not virtual), function} */
typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;
typedef struct PtmfConst80213264 { S3 fn; u32 pad; } PtmfConst80213264;
/* one command of the table: id, name, handler (filled in by the static initialiser AdvSuspend_SInit) */
typedef struct CmdEntry80213264 { u32 id; const char *name; S3 fn; } CmdEntry80213264;
extern CmdEntry80213264 AdvSuspend_CommandTable[5];
extern void *AdvSuspend_vtbl[];
extern S3 AdvSuspend_CmdStart_pmf;
extern S3 AdvSuspend_CmdStop_pmf;
extern S3 AdvSuspend_CmdMemSave_pmf;
extern PtmfConst80213264 AdvSuspend_CmdLoad_pmf;
typedef union SaveWord137F0 { u64 value; struct { u32 hi, lo; } words; } SaveWord137F0;
#pragma readonly_strings on

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
CmdEntry80213264 AdvSuspend_CommandTable[5] = {
    { 0x00000001, "start" },
    { 0x00000002, "stop" },
    { 0x100B1000, "memsave" },
    { 0x100B1001, "load" },
    { 0x00000000, "" }
};
#pragma cplusplus on
#include "cpp/GnkTask.hpp"
struct VSaveManager { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VSaveManager; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VSaveManager, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VSaveManager, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VSaveManager, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VSaveManager, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VSaveManager, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VSaveManager, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VSaveManager, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VSaveManager, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VSaveManager, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_VSaveManager, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VSaveManager, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VSaveManager, 0x34, void (*)(void *))((void *)this); }
    void v12(void *a0, const char *a1) { return SWV_VFN(swv_vt_VSaveManager, 0x38, void (*)(void *, void *, const char *))((void *)this, a0, a1); }
#else
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void *, const char *);
#endif
     };
#ifdef TARGET_PC
static inline void SaveManagerPath(VSaveManager *self, void *path, const char *name) { self->v12(path,name); }
#else
extern "C" static inline void SaveManagerPath(VSaveManager *self, void *path, const char *name) { self->v12(path,name); }
#endif

static inline u32 swapSaveWord(u32 v) {
 u32 a = (v >> 8) & 0xff00;
 u32 b = (v << 8) & 0xff0000;
 a = __rlwimi(a, v, 8, 24, 31);
 b = __rlwimi(b, v, 24, 0, 7);
#ifdef TARGET_PC
 return v; /* PC: the data is little-endian, no swap */
#endif
 return a | b;
}

#pragma cplusplus off

/* .rodata 0x803C96B0: the file's strings (one string-table object, read by offset) */
typedef struct Str803C96B0 {
    /* 0x000 */ char s0[0x14]; /* "Fail Save to Memory" */
    /* 0x014 */ char s14[0x8]; /* "Suspend" */
    /* 0x01C */ char s1C[0x4D]; /* "\222\206\222f\203f\201[\203^\202\314\203o\201[\203W\203\207\" */
    /* 0x069 */ char s69[0xA]; /* "Fail Save" */
    /* 0x073 */ u8 pad73[0x5];
} Str803C96B0;
__declspec(section ".rodata") Str803C96B0 lbl_803C96B0 = {
    "Fail Save to Memory",
    "Suspend",
    "\222\206\222f\203f\201[\203^\202\314\203o\201[\203W\203\207\203\223\202\252//\203X\203N\203\212\203v\203g\202\306\210\352\222v\202\265\202\334\202\271\202\361\201B//\215\304\212J\202\305\202\253\202\334\202\271\202\361\202\305\202\265\202\275\201B",
    "Fail Save"
};

void *AdvSuspend_ctor(S80213264 *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvSuspend_Init(S80213264 *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x100B);
    arg0->f10 = ((M2C_UNK *)AdvSuspend_vtbl);
    AdvSuspend_Init(arg0);
    MrsUnit_AddCommandTable(arg0, AdvSuspend_CommandTable);
    return arg0;
}

void *AdvSuspend_dtor(S802132BC *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void AdvSuspend_Release(S802132BC *, void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvSuspend_vtbl);
        AdvSuspend_Release(arg0, ((M2C_UNK *)AdvSuspend_vtbl));
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvSuspend_Init(S80213264 *arg0) {
    arg0->fA0 = 0;
}

#pragma cplusplus on
extern "C" void AdvSuspend_Release(S802132BC *arg0, void *) {
    GnkTaskV *child;

    child = (GnkTaskV *)arg0->fA0;
    if (child != NULL) {
        child->m800074F8();
        arg0->fA0 = NULL;
    }
}
#pragma cplusplus off

void AdvSuspend_Phase2Pre(void) {

}

void AdvSuspend_CmdStart(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvSuspend_CmdStop(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvSuspend_CmdMemSave(Obj8040B4BC *arg0) {
void GnkTagErrorf(void*,char*,...);void MrsUnit_SetResult(void*,s32*);
void *MrsMemory_GetAreaAddr(s32);s32 MrsMemory_GetAreaSize(s32);u8 GnkFileGetDiskNo(void);
s32 ScrFlag_Get(void);s32 ScrFlag_SaveSuspend(s32,void*,s32);
s32 ScrSystem_Get(void);s32 ScrSystem_BeginSave(s32,void*,s32);s32 ScrSystem_EndSave(s32);
s32 MrsGetUnit(s32);s32 MrsMesLog_SaveBinary(s32,void*);s32 AdvCameraPicture_SaveFilm(s32,void*,s32,s32);
void IzHslElement_ctorRoot(void*);void *MrsUnitManager_Get(void);void IzHslWriter_Build(void*,void*,s32,s32);
void GnkDeleteArray(void*);void IzHslElement_dtor(void*,s32);void *IzMemCopy(void*,const void*,u32);
s32 SysSuspendWork_GetAdvWorkSize(void);void *SysSuspendWork_GetAdvWork(void);
extern Str803C96B0 lbl_803C96B0;extern u8 lbl_803E7A88[];
T_AdvSuspend_CmdMemSave_buffer buffer;IzHslElement path;s32 error,invalid,success;
T_AdvSuspend_CmdMemSave_chunk *chunk; S80213CA4 *data; s32 result,position,capacity,manager; s32 used,limit; s32 used2,limit2; s32 bytes; S80213CA4 *copy;void *dest;
switch(arg0->f58) {
case -1:
fail:
arg0->f58=1;
GnkTagErrorf(arg0,lbl_803C96B0.s0);
arg0->f9C=-1;error=-1;MrsUnit_SetResult(arg0,&error);return;
case 0:
arg0->f94=PC_CAST(S80213CA4 *)(MrsMemory_GetAreaAddr(3));
capacity=MrsMemory_GetAreaSize(3);data=arg0->f94;
arg0->f98=capacity;arg0->f9C=0;
if(!((u8 *)data) || (u32)capacity<=0x20) {invalid=-1;MrsUnit_SetResult(arg0,&invalid);return;}
data->f0=SWV_FOURCC(0x41535650);data->f4=0;data->f8=SWV_FOURCC(0x10000000);
data->fE=0;data->fC=0;
arg0->f9C=0x10;
chunk=(T_AdvSuspend_CmdMemSave_chunk *)(((u8 *)data)+swapSaveWord(data->f8));
chunk->f0=0;
chunk->f4=GnkFileGetDiskNo();chunk->f5=0;chunk->f6=0;chunk->f7=0;
chunk->f8=0;chunk->fC=0;
position=arg0->f9C+0x10;arg0->f9C=position;
result=ScrFlag_SaveSuspend(ScrFlag_Get(),arg0->f94_b+position,arg0->f98-position);
used=arg0->f9C+result;limit=arg0->f98;
arg0->f9C=used;
if(used>limit || result<=0)goto fail;
if(!ScrSystem_BeginSave(ScrSystem_Get(),arg0->f94_b+used,limit-used))goto fail;
arg0->f58++;return;
case 1:
result=ScrSystem_EndSave(ScrSystem_Get());
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
arg0->f58++;return;
case 2:
result=MrsMesLog_SaveBinary(MrsGetUnit(0x114),arg0->f94_b+arg0->f9C);
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
manager=MrsGetUnit(0x100d);
position=arg0->f9C;
result=AdvCameraPicture_SaveFilm(manager,arg0->f94_b+position,2,arg0->f98-position);
used2=arg0->f9C+result;limit2=arg0->f98;arg0->f9C=used2;
if(used2>limit2||result<=0)goto fail;
result=AdvCameraPicture_SaveFilm(manager,arg0->f94_b+used2,0,limit2-used2);
position=arg0->f9C+result;arg0->f9C=position;
if(position>arg0->f98||result<=0)goto fail;
arg0->f58++;return;
case 3:
IzHslElement_ctorRoot(&path);path.f0=lbl_803E7A88;
SaveManagerPath(PC_CAST(VSaveManager *)MrsUnitManager_Get(),&path,lbl_803C96B0.s14);
IzHslWriter_Build(&buffer,&path,0,0x40000);
copy=(S80213CA4 *)(arg0->f94_b+arg0->f9C);
bytes=buffer.f4;
if((arg0->f9C+=bytes)>arg0->f98||bytes<=0) {
GnkDeleteArray(buffer.f0);IzHslElement_dtor(&path,0);goto fail;}
IzMemCopy(copy,buffer.f0,buffer.f4);
GnkDeleteArray(buffer.f0);IzHslElement_dtor(&path,0);
copy=(S80213CA4 *)(arg0->f94_b+arg0->f9C);
if((arg0->f9C+=0x10)>arg0->f98)goto fail;
copy->f0=SWV_FOURCC(0x454f4643);copy->f4=0;copy->f8=SWV_FOURCC(0x10000000);
copy->fE=0;copy->fC=0;
arg0->f94->f4=swapSaveWord(arg0->f9C-0x10);
capacity=SysSuspendWork_GetAdvWorkSize();dest=SysSuspendWork_GetAdvWork();
if(!dest || capacity<arg0->f9C)goto fail;
IzMemCopy(dest,(void *)arg0->f94,arg0->f9C);
success=0;MrsUnit_SetResult(arg0,&success);return;
}
}

typedef struct V_AdvSuspend_CmdLoad_fn_80095D1C_0x100d {
    u8 p0[0x4];
    u32 f4;
} V_AdvSuspend_CmdLoad_fn_80095D1C_0x100d;
#pragma cplusplus on
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_lifetimes off
extern "C" void AdvSuspend_CmdLoad(Obj8040B4C8 *arg0) {
void *SysSuspendWork_GetAdvWork(void);s32 SysSuspendWork_GetAdvWorkSize(void);void *GnkTask_New(s32);
s32 GnkEnvGetLastIndex(void);void *GnuWipeColorFade_ctor(void*,void*,s32,s32);
void GnuWipeColorFade_SetParam(void*,u32,f32,f32,f32);void GnuWipe_SetVisible(void*,s32);void GnuWipe_Start(void*);s32 GnuWipe_IsBusy(void*);void GnuWipe_StartOut(void*);
void GnkFileChangeDisk(u8);s32 MrsGetUnit(s32);u8 *GnuChunk_Find(u8*,s32,s32);u8 *GnuChunk_FindNth(u8*,s32,s32,s32);
void MrsMesLog_LoadBinary(s32,void*);s32 AdvCameraPicture_LoadFilm(s32,u8*,s32);
s32 ScrFlag_Get(void);s32 ScrFlag_LoadSuspend(s32,void*);s32 ScrSystem_Get(void);s32 ScrSystem_Resume(s32,void*);
void IzHslNode_Init(SaveWord137F0*);void IzHsl_GetRoot(SaveWord137F0*,void*);
u64 IzHslNode_GetChildNamed(SaveWord137F0*,char*,s32);void *MrsUnitManager_Get(void);
void MrsUnit_PostCommandWait1(void*,void*,s32,void*);void MrsUnit_PostCommandWait0(void*,void*,u32);void MrsUnit_SetResult(void*,s32*);
void IzFree(void*,s32);s32 strlen(const char*);void *IzStringRep_Create(void**,char*,s32,s32);
extern Str803C96B0 lbl_803C96B0;
SaveWord137F0 word,temp,copy,assigned; s32 success,error;void *param;
void *p;u8 *chunk; s32 manager;u8 *other;T_AdvSuspend_CmdLoad_owner *owner; s32 len;
switch(arg0->f58){
case 0:
arg0->f94=(S80213CA4 *)(SysSuspendWork_GetAdvWork());arg0->f98=SysSuspendWork_GetAdvWorkSize();arg0->f9C=0;
p=GnkTask_New(0x94);if(p)p=GnuWipeColorFade_ctor(p,arg0,GnkEnvGetLastIndex(),0xfffe);
arg0->fA0=p;GnuWipeColorFade_SetParam(p,0xff000000,0.0f,0.0f,30.0f);
GnuWipe_SetVisible(arg0->fA0,1);GnuWipe_Start(arg0->fA0);arg0->f58++;
case 1:
if(GnuWipe_IsBusy(arg0->fA0))break;
{S80213CA4 *data=arg0->f94;T_AdvSuspend_CmdMemSave_chunk *base=(T_AdvSuspend_CmdMemSave_chunk *)(swapSaveWord(data->f8)+(u8 *)data);
chunk=base->f10;
GnkFileChangeDisk(base->f4);}manager=MrsGetUnit(0x114);MrsMesLog_LoadBinary(manager,GnuChunk_Find(chunk,0x4d4c4f47,0));
other=(u8*)MrsGetUnit(0x100d);
AdvCameraPicture_LoadFilm((s32)other,GnuChunk_FindNth(chunk,0x41504943,0,0),2);
AdvCameraPicture_LoadFilm((s32)other,GnuChunk_FindNth(chunk,0x41504943,1,0),0);arg0->f58++;break;
case 2:
{V_AdvSuspend_CmdLoad_fn_80095D1C_0x100d *camera=(V_AdvSuspend_CmdLoad_fn_80095D1C_0x100d *)MrsGetUnit(0x100d);
if(camera->f4&0x80000000)break;}
{S80213CA4 *data=arg0->f94;
T_AdvSuspend_CmdMemSave_chunk *base=(T_AdvSuspend_CmdMemSave_chunk *)(swapSaveWord(data->f8)+(u8 *)data);
p=GnuChunk_Find(base->f10,0x53504552,0);
#ifdef TARGET_PC
/* PC: suspend data written by PC builds before the ScrFlag_Save tag fix carries the tag byte-reversed ("REPS") */
if(!p)p=GnuChunk_Find(base->f10,0x52455053,0);
#endif
}
if(!ScrFlag_LoadSuspend(ScrFlag_Get(),p))goto failed;
{S80213CA4 *data=arg0->f94;
chunk=((T_AdvSuspend_CmdMemSave_chunk *)(swapSaveWord(data->f8)+(u8 *)data))->f10;}
IzHslNode_Init(&word);IzHsl_GetRoot(&word,GnuChunk_Find(chunk,0x4748534c,0));
temp.value=IzHslNode_GetChildNamed(&word,lbl_803C96B0.s14,0);word=temp;copy=word;
owner=(T_AdvSuspend_CmdLoad_owner *)(MrsUnitManager_Get());owner->f88=copy.words.hi;owner->f8C=copy.words.lo;
assigned=copy;param=&owner->f88;MrsUnit_PostCommandWait1(arg0,owner,3,&param);arg0->f58++;break;
case 3:
{S80213CA4 *data=arg0->f94;
chunk=((T_AdvSuspend_CmdMemSave_chunk *)(swapSaveWord(data->f8)+(u8 *)data))->f10;}
owner=(T_AdvSuspend_CmdLoad_owner *)ScrSystem_Get();owner->f4|=0x8000;
p=GnuChunk_Find(chunk,0x53535645,0);if(!ScrSystem_Resume(ScrSystem_Get(),p))goto recover;
GnuWipe_StartOut(arg0->fA0);arg0->f58++;break;
case 4:
if(GnuWipe_IsBusy(arg0->fA0))break;
{void *child=arg0->fA0;if(child){
((GnkTaskV*)child)->m800074F8();
arg0->fA0=0;}}
arg0->f58++;
case 5:
success=0;MrsUnit_SetResult(arg0,&success);break;
case 10:
recover:
arg0->f58=10;
{void *child=arg0->fA0;if(child){
((GnkTaskV*)child)->m800074F8();
arg0->fA0=0;}}
{T_AdvSuspend_CmdLoad_sys *sys =(T_AdvSuspend_CmdLoad_sys *)MrsGetUnit(0x1000);void *name;p=lbl_803C96B0.s1C;
owner=sys->fBC;if(owner&&--owner->f8==0)IzFree(owner,0);
if(p&&*(char*)p){len=strlen((char*)p);
if(!p||len<=0)name=0;else name=IzStringRep_Create((void**)(&sys->fBC),(char*)p,len,0);
sys->fBC_1=name;}
else sys->fBC=0;
MrsUnit_PostCommandWait0(arg0,sys,0x10001000);}arg0->f58++;break;
case 11:
failed:
arg0->f58=11;error=-1;MrsUnit_SetResult(arg0,&error);break;
}
}
void *AdvSuspend_vtbl[0x13] __attribute__((aligned(8))) = { (void *)0x00000000, (void *)0x00000000, (void *)AdvSuspend_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvSuspend_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
S3 AdvSuspend_CmdStart_pmf = { 0x00000000, 0xFFFFFFFF, (u32)AdvSuspend_CmdStart };
S3 AdvSuspend_CmdStop_pmf = { 0x00000000, 0xFFFFFFFF, (u32)AdvSuspend_CmdStop };
S3 AdvSuspend_CmdMemSave_pmf = { 0x00000000, 0xFFFFFFFF, (u32)AdvSuspend_CmdMemSave };
PtmfConst80213264 AdvSuspend_CmdLoad_pmf = { { 0x00000000, 0xFFFFFFFF, (u32)AdvSuspend_CmdLoad }, 0 };

#pragma opt_propagation reset
#pragma cplusplus off

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AdvSuspend_SaveGame(S80213CA4 *arg0, s32 arg1) {
s32 ScrFlag_Get();
s32 ScrFlag_SaveGame(s32,void*,s32);
s32 MrsGetUnit(s32);
s32 AdvCameraPicture_SaveFilm(s32,void*,s32,s32);
M2C_UNK GnkErrorf(char*,...);
extern Str803C96B0 lbl_803C96B0;
s32 total=0;
T_AdvSuspend_SaveGame_data *data =&arg0->f10;
s32 result;
s32 manager;
arg0->f0=SWV_FOURCC(0x41535647);
arg0->f8=SWV_FOURCC(0x10000000);
arg0->fE=0;
arg0->fC=0;
result=ScrFlag_SaveGame(ScrFlag_Get(),data,arg1-0x10);
if(result<0) { GnkErrorf(lbl_803C96B0.s69); return -1; }
total=result+0x10;
manager=MrsGetUnit(0x100d);
result=AdvCameraPicture_SaveFilm(manager,(void*)(swapSaveWord(data->f4)+((u32)((u8 *)data)+swapSaveWord(data->f8))),2,arg1-total);
if(result<0) { GnkErrorf(lbl_803C96B0.s69); return -1; }
total+=result;
arg0->f4=swapSaveWord(total-swapSaveWord(arg0->f8));
return total;
}
#pragma global_optimizer reset
s32 AdvSuspend_LoadGame(const S80213CA4 *arg0) {
    s32 MrsGetUnit(s32);
    s32 ScrFlag_LoadGame(s32, const T_AdvSuspend_SaveGame_data *);
    s32 ScrFlag_Get();
    s32 AdvCameraPicture_LoadFilm(s32, u8 *, s32);
    const T_AdvSuspend_SaveGame_data *data;
    u32 a;
    u32 b;
    s32 h;

    if (arg0->f0 != SWV_FOURCC('ASVG')) {
        return 0;
    }
    data = &arg0->f10;
    if (ScrFlag_LoadGame(ScrFlag_Get(), data) == 0) {
        return 0;
    }
    h = MrsGetUnit(0x100D);
    a = data->f4;
    b = data->f8;
    return AdvCameraPicture_LoadFilm(h, (u8 *)(SWV_SWAP32(a, (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24))) + (u32)data + SWV_SWAP32(b, (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)))), 2) != 0;
}

s32 AdvSuspend_CalcGameSize(void) {
    s32 MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 ScrFlag_GetGameSaveSize(s32);
#else
    s32 ScrFlag_GetGameSaveSize();
#endif
    s32 ScrFlag_Get();
    s32 AdvCameraPicture_CalcFilmSize(s32, s32);
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = MrsGetUnit(0x100D);
#ifdef TARGET_PC
    /* PC: r3 = ScrFlag_Get(), passed below */
#else
    ScrFlag_Get();
#endif
#ifdef TARGET_PC
    temp_r31 = (0, ScrFlag_GetGameSaveSize(ScrFlag_Get()) + 0x10);
#else
    temp_r31 = (0, ScrFlag_GetGameSaveSize() + 0x10);
#endif
    return temp_r31 + AdvCameraPicture_CalcFilmSize(temp_r30, 2);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AdvSuspend_SaveSystem(S80213CA4 *arg0, s32 arg1) {
s32 ScrFlag_Get();
s32 ScrFlag_SaveSystem(s32,void*,s32);
s32 MrsGetUnit(s32);
s32 AdvCameraPicture_SaveFilm(s32,void*,s32,s32);
M2C_UNK GnkErrorf(char*,...);
extern Str803C96B0 lbl_803C96B0;
s32 total=0;
T_AdvSuspend_SaveGame_data *data =&arg0->f10;
s32 result;
s32 manager;
arg0->f0=SWV_FOURCC(0x41535653);
arg0->f8=SWV_FOURCC(0x10000000);
arg0->fE=0;
arg0->fC=0;
result=ScrFlag_SaveSystem(ScrFlag_Get(),data,arg1-0x10);
if(result<0) { GnkErrorf(lbl_803C96B0.s69); return -1; }
total=result+0x10;
manager=MrsGetUnit(0x100d);
result=AdvCameraPicture_SaveFilm(manager,(void *)(swapSaveWord(data->f4)+((u32)((u8 *)data)+swapSaveWord(data->f8))),1,arg1-total);
if(result<0) { GnkErrorf(lbl_803C96B0.s69); return -1; }
total+=result;
arg0->f4=swapSaveWord(total-swapSaveWord(arg0->f8));
return total;
}
#pragma global_optimizer reset
s32 AdvSuspend_LoadSystem(const S80213CA4 *arg0) {
    s32 MrsGetUnit(s32);
    s32 ScrFlag_LoadSystem(s32, const T_AdvSuspend_SaveGame_data *);
    s32 ScrFlag_Get();
    s32 AdvCameraPicture_LoadFilm(s32, u8 *, s32);
    const T_AdvSuspend_SaveGame_data *data;
    u32 a;
    u32 b;
    s32 h;

    if (arg0->f0 != SWV_FOURCC('ASVS')) {
        return 0;
    }
    data = &arg0->f10;
    if (ScrFlag_LoadSystem(ScrFlag_Get(), data) == 0) {
        return 0;
    }
    h = MrsGetUnit(0x100D);
    a = data->f4;
    b = data->f8;
    return AdvCameraPicture_LoadFilm(h, (u8 *)(SWV_SWAP32(b, (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24))) + (u32)data + SWV_SWAP32(a, (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)))), 1) != 0;
}

s32 AdvSuspend_CalcSystemSize(void)
{
  s32 MrsGetUnit(s32);
#ifdef TARGET_PC
  s32 ScrFlag_GetSystemSaveSize(s32);
#else
  s32 ScrFlag_GetSystemSaveSize();
#endif
  s32 ScrFlag_Get();
  s32 AdvCameraPicture_CalcFilmSize(s32, s32);
  s32 temp_r30;
  s32 temp_r31;
  temp_r30 = MrsGetUnit(0x100D);
#ifdef TARGET_PC
  /* PC: r3 = ScrFlag_Get(), passed below */
#else
  ScrFlag_Get();
#endif
#ifdef TARGET_PC
  temp_r31 = (0, ScrFlag_GetSystemSaveSize(ScrFlag_Get()) + 0x10);
#else
  temp_r31 = (0, ScrFlag_GetSystemSaveSize() + 0x10);
#endif
  return temp_r31 + AdvCameraPicture_CalcFilmSize(temp_r30, 1);
}

s32 AdvSuspend_CheckGame(const S80213CA4 *arg0) {
    s32 ScrFlag_CheckSaveData(s32, const void *);
    s32 ScrFlag_Get();

    if (arg0->f0 != SWV_FOURCC('ASVG')) {
        return 0;
    }
    return ScrFlag_CheckSaveData(ScrFlag_Get(), &arg0->f10) != 0;
}

s32 AdvSuspend_CheckSystem(const S80213CA4 *arg0) {
    s32 ScrFlag_CheckSaveData(s32, const void *);
    s32 ScrFlag_Get();

    if (arg0->f0 != SWV_FOURCC('ASVS')) {
        return 0;
    }
    return ScrFlag_CheckSaveData(ScrFlag_Get(), &arg0->f10) != 0;
}
s32 fn_802141F4(const S80213CA4 *arg0) {
    u8 *GnuChunk_Find(u8 *, s32, s32);
    s32 ScrFlag_Get();
    s32 ScrFlag_CheckSaveData(s32, const void *);
    u32 size;
    u32 lo;
    u32 hi;
    u8 *temp_r31;

    size = arg0->f8;
    lo = (size >> 24) | ((size >> 8) & 0xFF00);
    hi = (size << 24) | ((size << 8) & 0xFF0000);
#ifdef TARGET_PC
    lo = size; hi = 0; /* PC: the data is little-endian, no swap */
#endif
    {
        T_AdvSuspend_CmdMemSave_chunk *chunk = (T_AdvSuspend_CmdMemSave_chunk *)((u8 *)arg0 + (lo | hi));
        temp_r31 = GnuChunk_Find(chunk->f10, 0x53504552, 0);
#ifdef TARGET_PC
        /* PC: suspend data written by PC builds before the ScrFlag_Save tag fix carries the tag byte-reversed
           ("REPS"): the lookup failed and the check below read through NULL at every boot with such a save */
        if (temp_r31 == NULL) temp_r31 = GnuChunk_Find(chunk->f10, 0x52455053, 0);
        if (temp_r31 == NULL) return 0;
#endif
    }
    return ScrFlag_CheckSaveData(ScrFlag_Get(), temp_r31) != 0;
}

/* ---- the file's static initialiser (was auto/text_80214264.c) ---- */

void AdvSuspend_SInit(void) {
    extern const S3 lbl_803C9750;
    CmdEntry80213264 *d = AdvSuspend_CommandTable;
    d[0].fn.a = 0;
    d[0].fn = AdvSuspend_CmdStart_pmf;
    d[1].fn = AdvSuspend_CmdStop_pmf;
    d[2].fn = AdvSuspend_CmdMemSave_pmf;
    d[3].fn = AdvSuspend_CmdLoad_pmf.fn;
    d[4].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3198)(void) = (void (*)(void))AdvSuspend_SInit;
