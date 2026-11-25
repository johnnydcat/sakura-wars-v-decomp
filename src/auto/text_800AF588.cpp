/* Functions from 0x800AF588 to 0x800B065C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cls/GnuGro3.h"
#include "cls/HyBase.h"
#include "cpp/GnkTask.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
extern void *GnuGro3_vtbl[];

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VTask, 0x40, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
#endif
};

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(void *);

extern

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

/* a data chunk: tag, byte-swapped size and payload offset, then (list chunks) the payload words */
typedef struct Chunk800AF588 {
    u32 id;
    s32 size;
    s32 offset;
    s32 count;
    s32 data[1];
} Chunk800AF588;
typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *HyTexture_ctor(void *, s32, s32);
void *GnkNew(s32);

extern u8 DivCg_vtbl[];

/* unit-local structs (m2 fork A) */
void *GnuGro3_ctor(GnuGro3 *arg0, s32 *arg1, s32 *arg2) {
    s32 GnuGro3_Setup(GnuGro3 *, s32 *, s32 *);

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuGro3_vtbl;
    arg0->f0 = 0x334F5247;
    arg0->modelCount = 0;
    arg0->models = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->motionCount = 0;
    arg0->motions = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->morphMotionCount = 0;
    arg0->morphMotions = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->textureCount = 0;
    arg0->textures = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->g3erCount = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->g3enCount = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f78 = 0;
    if (arg1 != NULL || arg2 != NULL) {
        GnuGro3_Setup(arg0, arg1, arg2);
    }
    return arg0;
}

void *GnuGro3_dtor(GnuGro3 *arg0, s32 arg1) {
    void GnuGro3_Release(GnuGro3 *);
    M2C_UNK GnkDelete(void *);

    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = GnuGro3_vtbl;
        GnuGro3_Release(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 GnuGro3_SetupContainer(GnuGro3 *, s32 *);
s32 GnuGro3_Setup(GnuGro3 *arg0, s32 *arg1, s32 *arg2) {
    s32 GnuGro3_SetupContainer(GnuGro3 *, s32 *);

    if ((arg1 == NULL || (*arg1 == SWV_FOURCC(0x47524F33) && GnuGro3_SetupContainer(arg0, arg1) != 0))
        && (arg2 == NULL || (*arg2 == SWV_FOURCC(0x47524F33) &&
 GnuGro3_SetupContainer(arg0, arg2)
 != 0))) {
        return 1;
    }
    return 0;
}

s32 GnuGro3_SetupContainer(GnuGro3 *arg0,s32 *arg1) {
#ifdef TARGET_PC
s32 GnuGro3_SetupModels(GnuGro3 *,Chunk800AF588*);
s32 GnuGro3_SetupMotions(GnuGro3 *,Chunk800AF588*);
s32 GnuGro3_SetupMorphMotions(GnuGro3 *,Chunk800AF588*);
s32 GnuGro3_SetupTextures(GnuGro3 *,Chunk800AF588*);
s32 GnuGro3_SetupG3ER(GnuGro3 *,Chunk800AF588*);
s32 GnuGro3_SetupG3EN(GnuGro3 *,Chunk800AF588*);
#else
s32 GnuGro3_SetupModels(GnuGro3 *,s32*);
s32 GnuGro3_SetupMotions(GnuGro3 *,s32*);
s32 GnuGro3_SetupMorphMotions(GnuGro3 *,s32*);
s32 GnuGro3_SetupTextures(GnuGro3 *,s32*);
s32 GnuGro3_SetupG3ER(GnuGro3 *,s32*);
s32 GnuGro3_SetupG3EN(GnuGro3 *,s32*);
#endif
s32 *GnuChunk_Next(s32*);
s32 result;
u32 a=arg1[1];
u32 b=arg1[2];
u32 offsetHigh, offset;
u32 size;
u32 end;
s32 *p;
size=SWV_SWAP32(a, ((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000)));
offsetHigh=((b<<8)&0xff0000)|(b<<24);
offset=offsetHigh;
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
#ifdef TARGET_PC
offset=b; /* PC: the data is little-endian, no swap */
#endif
p=(s32*)((u8*)arg1+offset);
end=size+(u32)p;

while(p && (u32)p<end) {
result=0;
switch((u32)*p) {
case SWV_FOURCC(0x47334d44): result=GnuGro3_SetupModels(arg0, PC_CAST(Chunk800AF588 *) p); break;
case SWV_FOURCC(0x47334d54): result=GnuGro3_SetupMotions(arg0, PC_CAST(Chunk800AF588 *) p); break;
case SWV_FOURCC(0x47334d4f): result=GnuGro3_SetupMorphMotions(arg0, PC_CAST(Chunk800AF588 *) p); break;
case SWV_FOURCC(0x47335458): result=GnuGro3_SetupTextures(arg0, PC_CAST(Chunk800AF588 *) p); break;
case SWV_FOURCC(0x47334552): result=GnuGro3_SetupG3ER(arg0, PC_CAST(Chunk800AF588 *) p); break;
case SWV_FOURCC(0x4733454e): result=GnuGro3_SetupG3EN(arg0, PC_CAST(Chunk800AF588 *) p); break;
}
if(!result) return 0;
p=GnuChunk_Next(p);
}
return 1;
}
void GnuGro3_Release(GnuGro3 *arg0) {
    void GnuGro3_ReleaseModels(GnuGro3 *);
    void GnuGro3_ReleaseMotions(GnuGro3 *);
    void GnuGro3_ReleaseMorphMotions(GnuGro3 *);
    void GnuGro3_ReleaseTextures(GnuGro3 *);
    void GnuGro3_ReleaseG3ER(GnuGro3 *);
    void GnuGro3_ReleaseG3EN(GnuGro3 *);

    GnuGro3_ReleaseModels(arg0);
    GnuGro3_ReleaseMotions(arg0);
    GnuGro3_ReleaseMorphMotions(arg0);
    GnuGro3_ReleaseTextures(arg0);
    GnuGro3_ReleaseG3ER(arg0);
    GnuGro3_ReleaseG3EN(arg0);
    arg0->f4 &= 0xFFFF0000;
}

void GnuGro3_ReleaseModels(GnuGro3 *arg0) {
u32 i;
GnkTaskV *p;
if(arg0->models) {
for(i=0;i<arg0->modelCount && (p=((GnkTaskV **)arg0->models)[i])!=0;i++) {
p->m803ABC68();
}
GnkDeleteArray(arg0->models);
arg0->models = 0;
}
if(arg0->f1C) {GnkDeleteArray(arg0->f1C);arg0->f1C=0;}
if(arg0->f20) {GnkDeleteArray(arg0->f20);arg0->f20=0;}
arg0->modelCount = 0;
}
void GnuGro3_ReleaseMotions(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(void *);
    u32 i;
    GnkTaskV *p;
    if (arg0->motions) {
        for (i = 0; i < arg0->motionCount && (p = ((GnkTaskV **)arg0->motions)[i]) != 0; i++) {
            p->m803ABC68();
        }
        GnkDeleteArray(arg0->motions);
        arg0->motions = 0;
    }
    if (arg0->f2C) {
        GnkDeleteArray(arg0->f2C);
        arg0->f2C = 0;
    }
    if (arg0->f30) {
        GnkDeleteArray(arg0->f30);
        arg0->f30 = 0;
    }
    arg0->motionCount = 0;
}
void GnuGro3_ReleaseMorphMotions(GnuGro3 *arg0) {
M2C_UNK GnkDeleteArray(void *);
u32 i;
GnkTaskV *p;
if(arg0->morphMotions) {
for(i=0;i<arg0->morphMotionCount && (p=((GnkTaskV **)arg0->morphMotions)[i])!=0;i++) {
p->m803ABC68();
}
GnkDeleteArray(arg0->morphMotions);
arg0->morphMotions=0;
}
if(arg0->f3C) {GnkDeleteArray(arg0->f3C);arg0->f3C=0;}
if(arg0->f40) {GnkDeleteArray(arg0->f40);arg0->f40=0;}
arg0->morphMotionCount = 0;
}
void GnuGro3_ReleaseTextures(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(void *);
    u32 i;

    if (arg0->textures != 0) {
        for (i = 0; i < arg0->textureCount; i++) {
            if (((VTask**)arg0->textures)[i] != NULL) {
                ((VTask**)arg0->textures)[i]->v03();
            }
        }
        GnkDeleteArray(arg0->textures);
        arg0->textures = 0;
    }
    if (arg0->f4C != 0) {
        GnkDeleteArray(arg0->f4C);
        arg0->f4C = 0;
    }
    if (arg0->f50 != 0) {
        GnkDeleteArray(arg0->f50);
        arg0->f50 = 0;
    }
    arg0->textureCount = 0;
}

/* unit-local structs (m2 fork A) */
void GnuGro3_ReleaseG3ER(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(void *);

    if (arg0->f5C != 0) {
        GnkDeleteArray(arg0->f5C);
        arg0->f5C = 0;
    }
    if (arg0->f58 != 0) {
        GnkDeleteArray(arg0->f58);
        arg0->f58 = 0;
    }
    if (arg0->f60 != 0) {
        GnkDeleteArray(arg0->f60);
        arg0->f60 = 0;
    }
    if (arg0->f64 != 0) {
        GnkDeleteArray(arg0->f64);
        arg0->f64 = 0;
    }
    arg0->g3erCount = 0;
}

/* unit-local structs (m2 fork A) */
void GnuGro3_ReleaseG3EN(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(void *);

    if (arg0->f70 != 0) {
        GnkDeleteArray(arg0->f70);
        arg0->f70 = 0;
    }
    if (arg0->f6C != 0) {
        GnkDeleteArray(arg0->f6C);
        arg0->f6C = 0;
    }
    if (arg0->f74 != 0) {
        GnkDeleteArray(arg0->f74);
        arg0->f74 = 0;
    }
    if (arg0->f78 != 0) {
        GnkDeleteArray(arg0->f78);
        arg0->f78 = 0;
    }
    arg0->g3enCount = 0;
}

static inline u32 SwapSize800AF588(u32 v) {
return SWV_SWAP32(v, ((v>>24)|((v>>8)&0xff00))|((v<<24)|((v<<8)&0xff0000)));
}
static inline u32 SwapOfs800AF588(u32 v) {
#ifdef TARGET_PC
return v; /* PC: the data is little-endian, no swap */
#endif
u32 r=v<<24;
r=((v<<8)&0xff0000)|(r&0xff00ffff);
r=((v>>8)&0xff00)|(r&0xffff00ff);
return (v>>24)|(r&0xffffff00);
}

s32 GnuGro3_SetupModels(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
void *GnkNew(s32);
void *HyModel_ctor(void *,s32 *);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyModel *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->modelCount = count;
if(!count) return 1;
if(!(arg0->models = (HyModel **)GnkNewArray(count*4))) goto fail;
if(!(arg0->f1C=(s32 *)GnkNewArray(arg0->modelCount*4))) goto fail;
if(!(arg0->f20=(s32 *)GnkNewArray(arg0->modelCount*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f1C,table,arg0->modelCount*4);
IzMemCopy(arg0->f20,table+arg0->modelCount*4,arg0->modelCount*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==SWV_FOURCC(0x4E554C4C)) arg0->models[i]=0;
else {
p=(HyModel *)GnkNew(0x98);
if(p) p=(HyModel *)HyModel_ctor(p,cur);
arg0->models[i]=p;
p=arg0->models[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=GnuChunk_Next(cur);
}
return 1;
fail:
return 0;
}

s32 GnuGro3_SetupMotions(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
void *GnkNew(s32);
void *HyMotion_ctor(void *,s32 *);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyMotion *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->motionCount=count;
if(!count) return 1;
if(!(arg0->motions=(HyMotion **)GnkNewArray(count*4))) goto fail;
if(!(arg0->f2C=(s32 *)GnkNewArray(arg0->motionCount*4))) goto fail;
if(!(arg0->f30=(s32 *)GnkNewArray(arg0->motionCount*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f2C,table,arg0->motionCount*4);
IzMemCopy(arg0->f30,table+arg0->motionCount*4,arg0->motionCount*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==SWV_FOURCC(0x4E554C4C)) arg0->models[i]=0;
else {
p=(HyMotion *)GnkNew(0x48);
if(p) p=(HyMotion *)HyMotion_ctor(p,cur);
arg0->motions[i]=p;
p=arg0->motions[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=GnuChunk_Next(cur);
}
return 1;
fail:
return 0;
}

s32 GnuGro3_SetupMorphMotions(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
void *GnkNew(s32);
void *HyMorphMotion_ctor(void *,s32 *);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyMorphMotion *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->morphMotionCount=count;
if(!count) return 1;
if(!(arg0->morphMotions=(HyMorphMotion **)GnkNewArray(count*4))) goto fail;
if(!(arg0->f3C=(s32 *)GnkNewArray(arg0->morphMotionCount*4))) goto fail;
if(!(arg0->f40=(s32 *)GnkNewArray(arg0->morphMotionCount*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f3C,table,arg0->morphMotionCount*4);
IzMemCopy(arg0->f40,table+arg0->morphMotionCount*4,arg0->morphMotionCount*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==SWV_FOURCC(0x4E554C4C)) arg0->models[i]=0;
else {
p=(HyMorphMotion *)GnkNew(0x150);
if(p) p=(HyMorphMotion *)HyMorphMotion_ctor(p,cur);
arg0->morphMotions[i]=p;
p=arg0->morphMotions[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=GnuChunk_Next(cur);
}
return 1;
fail:
return 0;
}

s32 GnuGro3_SetupTextures(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
void *GnkNew(s32);
void *HyTexture_ctor(void *,s32,s32);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyTexture *p;
u32 offset;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->textureCount=count;
if(!count) return 1;
if(!(arg0->textures=(HyTexture **)GnkNewArray(count*4))) goto fail;
if(!(arg0->f4C=(s32 *)GnkNewArray(arg0->textureCount*4))) goto fail;
if(!(arg0->f50=(u32 *)GnkNewArray(arg0->textureCount*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f4C,table,arg0->textureCount*4);
IzMemCopy(arg0->f50,table+arg0->textureCount*4,arg0->textureCount*4);
size=SwapSize800AF588(arg1->size);
offset=((u32)arg1->offset)<<24;
offset=((((u32)arg1->offset)<<8)&0xff0000)|(offset&0xff00ffff);
offset=((((u32)arg1->offset)>>8)&0xff00)|(offset&0xffff00ff);
offset=(((u32)arg1->offset)>>24)|(offset&0xffffff00);
#ifdef TARGET_PC
offset=(u32)arg1->offset; /* PC: the data is little-endian, no swap */
#endif
cur=(s32 *)((u8 *)arg1+offset);
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==SWV_FOURCC(0x4E554C4C)) arg0->models[i]=0;
else {
p=(HyTexture *)GnkNew(0x48);
if(p) p=(HyTexture *)HyTexture_ctor(p,(s32)cur,arg0->f50[i]&1);
arg0->textures[i]=p;
p=arg0->textures[i];
if(!p || (p->f4&0x40000000)) goto fail;
}
i++;
cur=GnuChunk_Next(cur);
}
return 1;
fail:
return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* unit-local structs (m2 fork A) */
s32 GnuGro3_SetupG3ER(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->g3erCount=count;
if(!count) return 1;
arg0->f5C=(void **)GnkNewArray(count*4);
if(!arg0->f5C) goto fail;
arg0->f58=(void **)GnkNewArray(arg0->g3erCount*4);
if(!arg0->f58) goto fail;
arg0->f60=(s32 *)GnkNewArray(arg0->g3erCount*4);
if(!arg0->f60) goto fail;
arg0->f64=(s32 *)GnkNewArray(arg0->g3erCount*4);
if(!arg0->f64) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f60,table,arg0->g3erCount*4);
IzMemCopy(arg0->f64,table+arg0->g3erCount*4,arg0->g3erCount*4);
a=arg1->size;b=arg1->offset;
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
#ifdef TARGET_PC
offset=b; /* PC: the data is little-endian, no swap */
#endif
p=(s32 *)((u32)arg1+offset);
size=SWV_SWAP32(a, ((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000)));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==SWV_FOURCC(0x4E554C4C)) {
arg0->f5C[index]=0;
arg0->f58[index]=0;
} else {
arg0->f5C[index]=p;
arg0->f58[index]=p;
}
index++;
p=GnuChunk_Next(p);
}
return 1;
fail: return 0;
}

/* unit-local structs (m2 fork A) */
s32 GnuGro3_SetupG3EN(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
void *GnkNewArray(s32);
M2C_UNK IzMemCopy(void *,void *,s32);
s32 *GnuChunk_Next(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->g3enCount=count;
if(!count) return 1;
arg0->f70=(void **)GnkNewArray(count*4);
if(!arg0->f70) goto fail;
arg0->f6C=(void **)GnkNewArray(arg0->g3enCount*4);
if(!arg0->f6C) goto fail;
arg0->f74=(s32 *)GnkNewArray(arg0->g3enCount*4);
if(!arg0->f74) goto fail;
arg0->f78=(s32 *)GnkNewArray(arg0->g3enCount*4);
if(!arg0->f78) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f74,table,arg0->g3enCount*4);
IzMemCopy(arg0->f78,table+arg0->g3enCount*4,arg0->g3enCount*4);
a=arg1->size;b=arg1->offset;
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
#ifdef TARGET_PC
offset=b; /* PC: the data is little-endian, no swap */
#endif
p=(s32 *)((u8 *)arg1+offset);
size=SWV_SWAP32(a, ((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000)));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==SWV_FOURCC(0x4E554C4C)) {
arg0->f70[index]=0;
arg0->f6C[index]=0;
} else {
arg0->f70[index]=p;
arg0->f6C[index]=p;
}
index++;
p=GnuChunk_Next(p);
}
return 1;
fail: return 0;
}

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

s32 * GnuChunk_Next(s32 *arg0);

s32 GnuChunk_CountChildren(s32 *arg0);

/* .data 803EC328-803EC338 */
void *GnuGro3_vtbl[4] = {
    0, 0, &GnuGro3_dtor, 0
};

} /* extern "C" */
