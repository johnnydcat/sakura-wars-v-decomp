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
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

M2C_UNK GnkDelete(void *);

M2C_UNK GnkDeleteArray(s32);

extern

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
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
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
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

    if ((arg1 == NULL || (*arg1 == 0x47524F33 && GnuGro3_SetupContainer(arg0, arg1) != 0))
        && (arg2 == NULL || (*arg2 == 0x47524F33 &&
 GnuGro3_SetupContainer(arg0, arg2)
 != 0))) {
        return 1;
    }
    return 0;
}

s32 GnuGro3_SetupContainer(GnuGro3 *arg0,s32 *arg1) {
s32 GnuGro3_SetupModels(GnuGro3 *,s32*);
s32 GnuGro3_SetupMotions(GnuGro3 *,s32*);
s32 GnuGro3_SetupMorphMotions(GnuGro3 *,s32*);
s32 GnuGro3_SetupTextures(GnuGro3 *,s32*);
s32 GnuGro3_SetupG3ER(GnuGro3 *,s32*);
s32 GnuGro3_SetupG3EN(GnuGro3 *,s32*);
s32 *GnuChunk_Next(s32*);
s32 result;
u32 a=arg1[1];
u32 b=arg1[2];
u32 offsetHigh, offset;
u32 size;
u32 end;
s32 *p;
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
offsetHigh=((b<<8)&0xff0000)|(b<<24);
offset=offsetHigh;
offset=(offset&0xffff00ff)|((b>>8)&0xff00);
offset=(offset&0xffffff00)|(b>>24);
p=(s32*)((u8*)arg1+offset);
end=size+(u32)p;

while(p && (u32)p<end) {
result=0;
switch((u32)*p) {
case 0x47334d44: result=GnuGro3_SetupModels(arg0, p); break;
case 0x47334d54: result=GnuGro3_SetupMotions(arg0, p); break;
case 0x47334d4f: result=GnuGro3_SetupMorphMotions(arg0, p); break;
case 0x47335458: result=GnuGro3_SetupTextures(arg0, p); break;
case 0x47334552: result=GnuGro3_SetupG3ER(arg0, p); break;
case 0x4733454e: result=GnuGro3_SetupG3EN(arg0, p); break;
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
Obj803DFE00V *p;
if(((s32)arg0->f18)) {
for(i=0;i<((u32)arg0->f14) && (p=((Obj803DFE00V **)arg0->f18)[i])!=0;i++) {
p->m803ABC68();
}
GnkDeleteArray(((s32)arg0->f18));
arg0->f18 = 0;
}
if(arg0->f1C) {GnkDeleteArray(arg0->f1C);arg0->f1C=0;}
if(arg0->f20) {GnkDeleteArray(arg0->f20);arg0->f20=0;}
arg0->f14 = 0;
}
void GnuGro3_ReleaseMotions(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    u32 i;
    Obj803DFE00V *p;
    if (arg0->f28) {
        for (i = 0; i < ((u32)arg0->f24) && (p = ((Obj803DFE00V **)arg0->f28)[i]) != 0; i++) {
            p->m803ABC68();
        }
        GnkDeleteArray(arg0->f28);
        arg0->f28 = 0;
    }
    if (((s32)arg0->f2C)) {
        GnkDeleteArray(((s32)arg0->f2C));
        arg0->f2C = 0;
    }
    if (arg0->f30) {
        GnkDeleteArray(arg0->f30);
        arg0->f30 = 0;
    }
    arg0->f24 = 0;
}
void GnuGro3_ReleaseMorphMotions(GnuGro3 *arg0) {
M2C_UNK GnkDeleteArray(s32);
u32 i;
Obj803DFE00V *p;
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34) && (p=((Obj803DFE00V **)arg0->f38)[i])!=0;i++) {
p->m803ABC68();
}
GnkDeleteArray(arg0->f38);
arg0->f38=0;
}
if(arg0->f3C) {GnkDeleteArray(arg0->f3C);arg0->f3C=0;}
if(arg0->f40) {GnkDeleteArray(arg0->f40);arg0->f40=0;}
arg0->f34 = 0;
}
void GnuGro3_ReleaseTextures(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    u32 i;

    if (arg0->f48 != 0) {
        for (i = 0; i < ((u32)arg0->f44); i++) {
            if (((VTask**)arg0->f48)[i] != NULL) {
                ((VTask**)arg0->f48)[i]->v03();
            }
        }
        GnkDeleteArray(arg0->f48);
        arg0->f48 = 0;
    }
    if (arg0->f4C != 0) {
        GnkDeleteArray(arg0->f4C);
        arg0->f4C = 0;
    }
    if (arg0->f50 != 0) {
        GnkDeleteArray(arg0->f50);
        arg0->f50 = 0;
    }
    arg0->f44 = 0;
}

/* unit-local structs (m2 fork A) */
void GnuGro3_ReleaseG3ER(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(s32);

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
    arg0->f54 = 0;
}

/* unit-local structs (m2 fork A) */
void GnuGro3_ReleaseG3EN(GnuGro3 *arg0) {
    M2C_UNK GnkDeleteArray(s32);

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
    arg0->f68 = 0;
}

static inline u32 SwapSize800AF588(u32 v) {
return ((v>>24)|((v>>8)&0xff00))|((v<<24)|((v<<8)&0xff0000));
}
static inline u32 SwapOfs800AF588(u32 v) {
u32 r=v<<24;
r=((v<<8)&0xff0000)|(r&0xff00ffff);
r=((v>>8)&0xff00)|(r&0xffff00ff);
return (v>>24)|(r&0xffffff00);
}

s32 GnuGro3_SetupModels(GnuGro3 *arg0,Chunk800AF588 *arg1) {
s32 GnuChunk_CountChildren(s32 *);
s32 GnkNewArray(s32);
void *GnkNew(s32);
void *HyModel_ctor(void *,s32 *);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyModel *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f14 = (void *)count;
if(!count) return 1;
if(!(arg0->f18 = (void *)GnkNewArray(count*4))) goto fail;
if(!(arg0->f1C=GnkNewArray(((s32)arg0->f14)*4))) goto fail;
if(!(arg0->f20=GnkNewArray(((s32)arg0->f14)*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f1C,(s32)table,((s32)arg0->f14)*4);
IzMemCopy(arg0->f20,(s32)table+((s32)arg0->f14)*4,((s32)arg0->f14)*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(HyModel *)GnkNew(0x98);
if(p) p=(HyModel *)HyModel_ctor(p,cur);
((void**)arg0->f18)[i]=p;
p=(HyModel *)((void**)arg0->f18)[i];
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
s32 GnkNewArray(s32);
void *GnkNew(s32);
void *HyMotion_ctor(void *,s32 *);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyMotion *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f24=count;
if(!count) return 1;
if(!(arg0->f28=GnkNewArray(count*4))) goto fail;
if(!(arg0->f2C = (void *)GnkNewArray(arg0->f24*4))) goto fail;
if(!(arg0->f30=GnkNewArray(arg0->f24*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(((s32)arg0->f2C),(s32)table,arg0->f24*4);
IzMemCopy(arg0->f30,(s32)table+arg0->f24*4,arg0->f24*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(HyMotion *)GnkNew(0x48);
if(p) p=(HyMotion *)HyMotion_ctor(p,cur);
((void**)arg0->f28)[i]=p;
p=(HyMotion *)((void**)arg0->f28)[i];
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
s32 GnkNewArray(s32);
void *GnkNew(s32);
void *HyMorphMotion_ctor(void *,s32 *);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyMorphMotion *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f34=count;
if(!count) return 1;
if(!(arg0->f38=GnkNewArray(count*4))) goto fail;
if(!(arg0->f3C=GnkNewArray(arg0->f34*4))) goto fail;
if(!(arg0->f40=GnkNewArray(arg0->f34*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f3C,(s32)table,arg0->f34*4);
IzMemCopy(arg0->f40,(s32)table+arg0->f34*4,arg0->f34*4);
size=SwapSize800AF588(arg1->size);
cur=(s32 *)((u8 *)arg1+SwapOfs800AF588(arg1->offset));
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(HyMorphMotion *)GnkNew(0x150);
if(p) p=(HyMorphMotion *)HyMorphMotion_ctor(p,cur);
((void**)arg0->f38)[i]=p;
p=(HyMorphMotion *)((void**)arg0->f38)[i];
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
s32 GnkNewArray(s32);
void *GnkNew(s32);
void *HyTexture_ctor(void *,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
u8 *table;
s32 *end;
s32 *cur;
s32 i;
u32 size;
HyTexture *p;
u32 offset;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f44=count;
if(!count) return 1;
if(!(arg0->f48=GnkNewArray(count*4))) goto fail;
if(!(arg0->f4C=GnkNewArray(arg0->f44*4))) goto fail;
if(!(arg0->f50=GnkNewArray(arg0->f44*4))) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f4C,(s32)table,arg0->f44*4);
IzMemCopy(arg0->f50,(s32)table+arg0->f44*4,arg0->f44*4);
size=SwapSize800AF588(arg1->size);
offset=((u32)arg1->offset)<<24;
offset=((((u32)arg1->offset)<<8)&0xff0000)|(offset&0xff00ffff);
offset=((((u32)arg1->offset)>>8)&0xff00)|(offset&0xffff00ff);
offset=(((u32)arg1->offset)>>24)|(offset&0xffffff00);
cur=(s32 *)((u8 *)arg1+offset);
end=(s32 *)(size+(u32)cur);
i=0;
while(cur && cur<end) {
if(*cur==0x4E554C4C) ((void**)arg0->f18)[i]=NULL;
else {
p=(HyTexture *)GnkNew(0x48);
if(p) p=(HyTexture *)HyTexture_ctor(p,(s32)cur,((u32*)arg0->f50)[i]&1);
((void**)arg0->f48)[i]=p;
p=(HyTexture *)((void**)arg0->f48)[i];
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
s32 GnkNewArray(s32);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f54=count;
if(!count) return 1;
arg0->f5C=GnkNewArray(count*4);
if(!arg0->f5C) goto fail;
arg0->f58=GnkNewArray(arg0->f54*4);
if(!arg0->f58) goto fail;
arg0->f60=GnkNewArray(arg0->f54*4);
if(!arg0->f60) goto fail;
arg0->f64=GnkNewArray(arg0->f54*4);
if(!arg0->f64) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f60,(s32)table,arg0->f54*4);
IzMemCopy(arg0->f64,(s32)table+arg0->f54*4,arg0->f54*4);
a=arg1->size;b=arg1->offset;
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u32)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
((void **)arg0->f5C_p)[index]=0;
((void **)arg0->f58)[index]=0;
} else {
((void **)arg0->f5C_p)[index]=p;
((void **)arg0->f58)[index]=p;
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
s32 GnkNewArray(s32);
M2C_UNK IzMemCopy(s32,s32,s32);
s32 *GnuChunk_Next(s32 *);
s32 index;
u8 *table;
u32 end;
u32 a,b,offset,size;
s32 *p;
s32 count=GnuChunk_CountChildren((s32 *)arg1);
arg0->f68=count;
if(!count) return 1;
arg0->f70=GnkNewArray(count*4);
if(!arg0->f70) goto fail;
arg0->f6C=GnkNewArray(arg0->f68*4);
if(!arg0->f6C) goto fail;
arg0->f74=GnkNewArray(arg0->f68*4);
if(!arg0->f74) goto fail;
arg0->f78=GnkNewArray(arg0->f68*4);
if(!arg0->f78) goto fail;
table=(u8 *)arg1->data;
IzMemCopy(arg0->f74,(s32)table,arg0->f68*4);
IzMemCopy(arg0->f78,(s32)table+arg0->f68*4,arg0->f68*4);
a=arg1->size;b=arg1->offset;
offset=b<<24;
offset=((b<<8)&0xff0000)|(offset&0xff00ffff);
offset=((b>>8)&0xff00)|(offset&0xffff00ff);
offset=(b>>24)|(offset&0xffffff00);
p=(s32 *)((u8 *)arg1+offset);
size=((a>>24)|((a>>8)&0xff00))|((a<<24)|((a<<8)&0xff0000));
end=size+(u32)p;
for(index=0;p && (u32)p<end;) {
if(*p==0x4E554C4C) {
((void **)arg0->f70)[index]=0;
((void **)arg0->f6C)[index]=0;
} else {
((void **)arg0->f70)[index]=p;
((void **)arg0->f6C)[index]=p;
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
