/* Functions from 0x801F99C4 to 0x801FB044, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/Variant.h"
/* structs of this unit (struct conversion, hgen) */
/* T_AmvScrInst_MvSetPupPos_obj: object behind AmvScrInst_MvSetPupPos:obj (inferred from its accesses, s51) */
#define T_AmvScrInst_MvSetPupPos_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_AmvScrInst_MvSetPupPos_obj { T_AmvScrInst_MvSetPupPos_obj_MEMBERS } T_AmvScrInst_MvSetPupPos_obj;
/* T_AmvScrInstSet_Create_temp_r3: object behind AmvScrInstSet_Create:temp_r3 (inferred from its accesses, s51) */
typedef struct T_AmvScrInstSet_Create_temp_r3 {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    s32 f2B0;
    u8 p2B4[0xC];
    s32 f2C0;
} T_AmvScrInstSet_Create_temp_r3;
/* S801F99C4: first parameter of AmvScrInst_MvSetPupPos, AmvScrInst_MvSetPupAng, AmvScrInst_MvLoadMap, AmvScrInst_MvSetTGSTimer, AmvScrInst_MvSetNextBGM, AmvScrInst_MvGetMapType, AmvScrInst_MvGetPuppetID, AmvScrInst_MvGetCharID, AmvScrInst_MvSetTagText, AmvScrInst_InitCTron, AmvScrInst_ReleaseCTron, AmvScrInst_SetCTron, AmvScrInst_PlayCTronCatch, AmvScrInst_MvGetAreaID, AmvScrInst_MvSetLobbyPuppet */
typedef struct S801F99C4 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    T_AmvScrInst_MvSetPupPos_obj *f18;
    u8 p1C[0x8];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    T_AmvScrInst_MvSetPupPos_obj *f2C;
    u8 p30[0x8];
    s32 f38;
    union { s32 f3C; f32 f3C_1; };
    u8 p40[0xC];
    s32 f4C;
    u8 p50[0x24C];
    Variant f29C; /* the command result */
    u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S801F99C4;
/* AmvScrInst: vtable AmvScrInst_vtbl (auto/text_801F99C4.c) */
#define Obj80409B3C_MEMBERS \
    u8 p0[0x2C0]; \
    s32 f2C0;
typedef struct AmvScrInst { Obj80409B3C_MEMBERS } AmvScrInst;
/* pointee structs (pointer analysis, s58) */
/* the 0x24-byte records returned by fn_801E6A6C (record k's id at +0xC); record 0 is a header, the moves follow */
typedef struct MoveRec801E {
    u8 p0[0xC];
    s32 id;
    u8 p10[0x14];
} MoveRec801E;
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* one script command of the table: id, argument count, handler (pointer to member function, filled by
   AmvScrInst_SInit), name */
typedef struct ScriptCmd801F {
    u32 id;
    u32 argc;
    PtmfConst handler;
    const char *name;
    u32 f18;
} ScriptCmd801F;
extern ScriptCmd801F AmvScrCmdTable[34];  /* defined below with the file's .data */
extern void *AmvScrInst_vtbl[0x7];

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;


s32 AmvMap_SetupTags(void *arg0, s32 arg1);

void AmvPuppet_SetPosXYZ(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void AmvScrInst_MvReady(void *arg0);

void AmvScrInst_MvReadyMove(void *arg0);

void AmvScrInst_MvStart(void *arg0);

void AmvScrInst_MvCheckExit(void *arg0);

void AmvScrInst_MvCheckArrival(void *arg0);

void AmvScrInst_MvSetExit(void *arg0);

void AmvScrInst_MvSetTime(void *arg0);

void AmvScrInst_MvGetTime(void *arg0);

void AmvScrInst_MvAddTime(void *arg0);

void AmvScrInst_MvSetNextModule(void *arg0);

void AmvScrInst_MvSetInstantModule(void *arg0);

void AmvScrInst_MvGetModuleCount(void *arg0);

void AmvScrInst_MvGetModulePlace(void *arg0);

void AmvScrInst_MvSetArea(void *arg0);

void AmvScrInst_MvSetPlaceFlag(void *arg0);

void AmvScrInst_MvSetPuppet(void *arg0);

void AmvScrInst_MvDelPuppet(void *arg0);

void AmvScrInst_MvSetPupMode(void *arg0);

void AmvScrInst_MvSetPupPos(S801F99C4 *arg0) {
s32 MrsGetUnit(s32);
void *AmvConductor_GetPuppet(s32,s32);
void AmvPuppet_SetPosXYZ(void*,f32,f32,f32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void*,M2C_UNK);
Variant v,v2;
s32 p,a,type,count;
f32 x,z;
void *target; T_AmvScrInst_MvSetPupPos_obj *obj;
p=MrsGetUnit(0x1014);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)arg0->f14_1;
else a=0;
target=AmvConductor_GetPuppet(p,a);
if(target!=NULL){
type=arg0->f38;
if(type==0) x=(f32)arg0->f28;
else if(type==1) x=arg0->f28_1;
else x=0.0f;
type=arg0->f4C;
if(type==0) z=(f32)arg0->f3C;
else if(type==1) z=arg0->f3C_1;
else z=0.0f;
AmvPuppet_SetPosXYZ(target,x,0.0f,z);
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}else{
v2.obj=NULL;v2.value.i=0;v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}
}

void AmvScrInst_MvSetPupAng(S801F99C4 *arg0) {
s32 MrsGetUnit(s32);
void *AmvConductor_GetPuppet(s32,s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void*,M2C_UNK);
Variant v,v2;
s32 p,a,b,type,count;
void *target; T_AmvScrInst_MvSetPupPos_obj *obj;
p=MrsGetUnit(0x1014);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)arg0->f14_1;
else a=0;
target=AmvConductor_GetPuppet(p,a);
if(target!=NULL){
type=arg0->f38;
if(type==0) b=arg0->f28;
else if(type==1) b=(s32)arg0->f28_1;
else b=0;
AmvPuppet_SetAngle(target,(b<<16)/360);
v.obj=NULL;
v.value.i=1;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}else{
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
}
}

void AmvScrInst_MvLoadMap(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_LoadMap(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    AmvConductor_LoadMap(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetTGSTimer(S801F99C4 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetNextBGM(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_SetNextBGM(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    AmvConductor_SetNextBGM(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvGetMapType(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 AmvConductor_GetMapType(s32);
#else
    s32 AmvConductor_GetMapType();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;

#ifdef TARGET_PC
    v.value.i = AmvConductor_GetMapType(MrsGetUnit(0x1014)); /* PC: r3 = the MrsGetUnit result */
#else
    MrsGetUnit(0x1014);
    v.value.i = AmvConductor_GetMapType();
#endif
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AmvScrInst_MvGetPuppetID(S801F99C4 *arg0) {
    s32 MrsGetUnit(s32);
    MoveRec801E *fn_801E6A6C(s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    Variant found;
    Variant v;
    MoveRec801E *p;
    s32 i;
    s32 a, count;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    p=fn_801E6A6C(MrsGetUnit(0x1014));
    for(i=0;i<3;i++,p++) {
        if(arg0->f24==0) a=arg0->f14;
        else if(arg0->f24==1) a=(s32)arg0->f14_1;
        else a=0;
        if(p[1].id==a) {
            found.obj=NULL; found.value.i=i; found.type=0;
            arg0->f2BC|=0x80;
            ScrValue_Assign(&arg0->f29C,&found);
            if((s32)&found.obj != 0) {
                obj=found.obj;
                if((s32)obj != 0) {
                    count=obj->f8-1;
                    obj->f8=count;
                    if(count==0) IzFree(obj,0);
                }
            }
        }
    }
    v.obj=NULL; v.value.i=-1; v.type=0;
    arg0->f2BC|=0x80;
    ScrValue_Assign(&arg0->f29C,&v);
    if((s32)&v.obj != 0) {
        obj=v.obj;
        if((s32)obj != 0) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
}
#pragma global_optimizer reset

void AmvScrInst_MvGetCharID(S801F99C4 *arg0) {
s32 MrsGetUnit(s32); MoveRec801E *fn_801E6A6C(s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *); M2C_UNK IzFree(void*,M2C_UNK);
Variant v,v2; T_AmvScrInst_MvSetPupPos_obj *obj; MoveRec801E *p; s32 type; s32 value,count;
p=fn_801E6A6C(MrsGetUnit(0x1014));
type=arg0->f24;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)arg0->f14_1;
else value=0;
if(value<0)goto invalid;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)arg0->f14_1;
else value=0;
if(value>=3)goto invalid;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)arg0->f14_1;
else value=0;
v.value.i=p[value+1].id;v.obj=NULL;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
return;
invalid:
v2.obj=NULL;v2.value.i=-1;v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}

void AmvScrInst_MvSetTagText(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    void *AmvConductor_GetMap(void *, s32);
    M2C_UNK AmvMap_SetupTags(void *, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v, v2;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    AmvConductor *p;
    void *q;
    s32 value;
    s32 count;

    p = (AmvConductor *) MrsGetUnit(0x1014);
    q = AmvConductor_GetMap(p, 0);
    if (q != NULL) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_1;
        } else {
            value = 0;
        }
        p->f52C = value;
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_1;
        } else {
            value = 0;
        }
        AmvMap_SetupTags(q, value);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        v2.obj = NULL;
        v2.value.i = 0;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void AmvScrInst_InitCTron(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    void AmvCTron_Load(s32);
#else
    void AmvCTron_Load();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;

#ifdef TARGET_PC
    AmvCTron_Load(MrsGetUnit(0x1013)); /* PC: r3 = the MrsGetUnit result */
#else
    MrsGetUnit(0x1013);
    AmvCTron_Load();
#endif
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_ReleaseCTron(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    void AmvCTron_Unload(s32);
#else
    void AmvCTron_Unload();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;

#ifdef TARGET_PC
    AmvCTron_Unload(MrsGetUnit(0x1013)); /* PC: r3 = the MrsGetUnit result */
#else
    MrsGetUnit(0x1013);
    AmvCTron_Unload();
#endif
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_SetCTron(S801F99C4 *arg0) {
s32 MrsGetUnit(s32);
#ifdef TARGET_PC
s32 AmvCTron_IsLoaded(s32);
#else
s32 AmvCTron_IsLoaded(void);
#endif
s32 AmvCTron_IsCreated(s32);
void AmvCTron_Load(s32);
void AmvCTron_SetMode(s32,s32);
void AmvCTron_SetOpen(s32,s32);
void AmvCTron_SetVisible(s32,s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);
Variant v;
T_AmvScrInst_MvSetPupPos_obj *obj;
s32 count, value, type;
s32 p = MrsGetUnit(0x1013);
switch (arg0->f2C0) {
case 0:
#ifdef TARGET_PC
if (!AmvCTron_IsLoaded(p)) AmvCTron_Load(p); /* PC: r3 = p */
#else
if (!AmvCTron_IsLoaded()) AmvCTron_Load(p);
#endif
if (!AmvCTron_IsCreated(p)) break;
arg0->f2C0++;
case 1:
type=arg0->f24;
if(type==0) value=arg0->f14;
else if(type==1) value=(s32)arg0->f14_1;
else value=0;
switch(value) { case 0: case 1: case 2: case 6:
if(type==0) value=arg0->f14;
else if(type==1) value=(s32)arg0->f14_1;
else value=0;
AmvCTron_SetMode(p,value); AmvCTron_SetOpen(p,0);
break;
case 3: AmvCTron_SetOpen(p,1); break;
case 4: AmvCTron_SetVisible(p,1); break;
case 5: AmvCTron_SetVisible(p,0); break;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}}
break;
}
}

void AmvScrInst_PlayCTronCatch(S801F99C4 *arg0) {
s32 MrsGetUnit(s32);
s32 SysGetRingtoneVoice(s32);
void AmvConductor_PlayCatchVoice(s32,s32);
void AmvConductor_StopCatchVoice(s32);
s32 AmvConductor_IsCatchVoiceEnd(s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void *,M2C_UNK);
Variant a,b;
T_AmvScrInst_MvSetPupPos_obj *obj;
s32 count,value,type;
s32 p=MrsGetUnit(0x1014);
if(arg0->f10<1) {
obj=arg0->f18;
arg0->f14=0;
arg0->f24=0;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
arg0->f18=0;
}
if(arg0->f10<2) {
obj=arg0->f2C;
arg0->f28=0;
arg0->f38=0;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
arg0->f2C=0;
}
switch(arg0->f2C0) {
case 0:
type=arg0->f24;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)arg0->f14_1;
else value=0;
AmvConductor_PlayCatchVoice(p,SysGetRingtoneVoice(value));
type=arg0->f38;
if(type==0)value=arg0->f28;
else if(type==1)value=(s32)arg0->f28_1;
else value=0;
if(value==0) {arg0->f2C0++;return;}
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;
case 1:
if(AmvConductor_IsCatchVoiceEnd(p)) {
AmvConductor_StopCatchVoice(p);
b.obj=0;b.value.i=0;b.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
break;
}
}

void AmvScrInst_MvGetAreaID(S801F99C4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 AmvConductor_GetAreaID(s32);
#else
    s32 AmvConductor_GetAreaID();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;

#ifdef TARGET_PC
    v.value.i = AmvConductor_GetAreaID(MrsGetUnit(0x1014)); /* PC: r3 = the MrsGetUnit result */
#else
    MrsGetUnit(0x1014);
    v.value.i = AmvConductor_GetAreaID();
#endif
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetLobbyPuppet(S801F99C4 *arg0) {
    s32 MrsGetUnit(s32);
    void AmvConductor_SetFlag(s32,s32,s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    Variant v;
    s32 handle, a, type, count;
    T_AmvScrInst_MvSetPupPos_obj *obj;
    handle=MrsGetUnit(0x1014);
    type=arg0->f24;
    if(type==0) a=arg0->f14;
    else if(type==1) a=(s32)arg0->f14_1;
    else a=0;
    AmvConductor_SetFlag(handle,0x1A,a);
    type=arg0->f38;
    if(type==0) a=arg0->f28;
    else if(type==1) a=(s32)arg0->f28_1;
    else a=0;
    AmvConductor_SetFlag(handle,0x1B,a);
    v.obj=NULL; v.value.i=0; v.type=0;
    arg0->f2BC|=0x80;
    ScrValue_Assign(&arg0->f29C,&v);
    if(&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
}

void *AmvScrInstSet_GetCmdTable(void) {

    return AmvScrCmdTable;
}

void *AmvScrInstSet_Create(void) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    T_AmvScrInstSet_Create_temp_r3 *temp_r3;

    temp_r3 = GnkNew(0x2C4);
    if (temp_r3 != NULL) {
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array((char *)temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = AmvScrInst_vtbl;
        temp_r3->f2C0 = 0;
    }
    return temp_r3;
}

void AmvScrInst_Uninit(void) {

}

void AmvScrInst_Init(AmvScrInst *arg0) {
    arg0->f2C0 = 0;
}

void *AmvScrInst_dtor(Obj *arg0, s32 arg1) {
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkDelete();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    T_AmvScrInst_MvSetPupPos_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = &arg0->unk29C;
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr((char *)&arg0->unk14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *AmvScrInstSet_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    void GnkDelete(void *);
#else
    void GnkDelete(void);
#endif

    if ((arg0 != NULL) && (arg1 > 0)) {
#ifdef TARGET_PC
        GnkDelete(arg0); /* PC: r3 = arg0 */
#else
        GnkDelete();
#endif
    }
    return arg0;
}

/* ---- functions from auto/text_801FABD8.c (same original file: merged) ---- */
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void ScrInst_LogCall();
extern void ScrInst_LogResult();

extern char lbl_803C8AF8[];
extern char lbl_803C8B04[];
extern char lbl_803C8B10[];
extern char lbl_803C8B20[];
extern char lbl_803C8B2C[];
extern char lbl_803C8B38[];
extern char lbl_803C8B44[];
extern char lbl_803C8B50[];
extern char lbl_803C8B60[];
extern char lbl_803C8B74[];
extern char lbl_803C8B80[];
extern char lbl_803C8B90[];
extern char lbl_803C8B9C[];
extern char lbl_803C8BA8[];
extern char lbl_803C8BB8[];
extern char lbl_803C8BC4[];
extern char lbl_803C8BD0[];
extern char lbl_803C8BDC[];
extern char lbl_803C8BEC[];
extern char lbl_803C8C00[];
extern char lbl_803C8C10[];
extern char lbl_803C8C20[];
extern char lbl_803C8C30[];
extern char lbl_803C8C3C[];
extern char lbl_803C8C4C[];
extern char lbl_803C8C58[];
extern char lbl_803C8C68[];
extern char lbl_803C8C74[];
extern char lbl_803C8C88[];
extern char lbl_803C8C98[];
extern char lbl_803C8CA4[];

/* AmvScrInst_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)AmvScrCmdTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80409770, as the game has it; mwcc reaches it all from one base, so it is defined here. */
const char lbl_805745B8[8] = "MvReady";  /* 0x805745B8 */
const char lbl_805745C0[8] = "MvStart";  /* 0x805745C0 */

ScriptCmd801F AmvScrCmdTable[34] = {
    { SWV_U16PAIR(0x30010000), 1, { 0, 0, 0 }, lbl_805745B8, 0 },
    { SWV_U16PAIR(0x30020800), 7, { 0, 0, 0 }, lbl_803C8AF8, 0 },
    { SWV_U16PAIR(0x30030000), 0, { 0, 0, 0 }, lbl_805745C0, 0 },
    { SWV_U16PAIR(0x30040000), 0, { 0, 0, 0 }, lbl_803C8B04, 0 },
    { SWV_U16PAIR(0x30050000), 0, { 0, 0, 0 }, lbl_803C8B10, 0 },
    { SWV_U16PAIR(0x30060000), 0, { 0, 0, 0 }, lbl_803C8B20, 0 },
    { SWV_U16PAIR(0x30070000), 1, { 0, 0, 0 }, lbl_803C8B2C, 0 },
    { SWV_U16PAIR(0x30080000), 0, { 0, 0, 0 }, lbl_803C8B38, 0 },
    { SWV_U16PAIR(0x30090000), 1, { 0, 0, 0 }, lbl_803C8B44, 0 },
    { SWV_U16PAIR(0x300A0000), 1, { 0, 0, 0 }, lbl_803C8B50, 0 },
    { SWV_U16PAIR(0x300B0000), 1, { 0, 0, 0 }, lbl_803C8B60, 0 },
    { SWV_U16PAIR(0x300C0800), 2, { 0, 0, 0 }, lbl_803C8B74, 0 },
    { SWV_U16PAIR(0x300D0000), 2, { 0, 0, 0 }, lbl_803C8B80, 0 },
    { SWV_U16PAIR(0x300E0800), 7, { 0, 0, 0 }, lbl_803C8B90, 0 },
    { SWV_U16PAIR(0x300F0000), 1, { 0, 0, 0 }, lbl_803C8B9C, 0 },
    { SWV_U16PAIR(0x30100800), 4, { 0, 0, 0 }, lbl_803C8BA8, 0 },
    { SWV_U16PAIR(0x30110000), 3, { 0, 0, 0 }, lbl_803C8BB8, 0 },
    { SWV_U16PAIR(0x30120000), 2, { 0, 0, 0 }, lbl_803C8BC4, 0 },
    { SWV_U16PAIR(0x30130000), 1, { 0, 0, 0 }, lbl_803C8BD0, 0 },
    { SWV_U16PAIR(0x30140000), 1, { 0, 0, 0 }, lbl_803C8BDC, 0 },
    { SWV_U16PAIR(0x30150000), 0, { 0, 0, 0 }, lbl_803C8BEC, 0 },
    { SWV_U16PAIR(0x30160000), 1, { 0, 0, 0 }, lbl_803C8C00, 0 },
    { SWV_U16PAIR(0x30170000), 0, { 0, 0, 0 }, lbl_803C8C10, 0 },
    { SWV_U16PAIR(0x30180000), 1, { 0, 0, 0 }, lbl_803C8C20, 0 },
    { SWV_U16PAIR(0x30190000), 1, { 0, 0, 0 }, lbl_803C8C30, 0 },
    { SWV_U16PAIR(0x301A0000), 1, { 0, 0, 0 }, lbl_803C8C3C, 0 },
    { SWV_U16PAIR(0x301B0000), 0, { 0, 0, 0 }, lbl_803C8C4C, 0 },
    { SWV_U16PAIR(0x301C0000), 0, { 0, 0, 0 }, lbl_803C8C58, 0 },
    { SWV_U16PAIR(0x301D0000), 1, { 0, 0, 0 }, lbl_803C8C68, 0 },
    { SWV_U16PAIR(0x301E0000), 1, { 0, 0, 0 }, lbl_803C8C74, 0 },
    { SWV_U16PAIR(0x301F0800), 2, { 0, 0, 0 }, lbl_803C8C88, 0 },
    { SWV_U16PAIR(0x30200000), 0, { 0, 0, 0 }, lbl_803C8C98, 0 },
    { SWV_U16PAIR(0x30210000), 2, { 0, 0, 0 }, lbl_803C8CA4, 0 },
    { SWV_U16PAIR(0x7FFF0000), 0, { 0, 0, 0 }, 0, 0 },
};
void *AmvScrInstSet_vtbl[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())AmvScrInstSet_dtor), (void *)((void (*)())AmvScrInstSet_GetCmdTable), (void *)((void (*)())AmvScrInstSet_Create) };
void *AmvScrInst_vtbl[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())AmvScrInst_dtor), (void *)AmvScrInst_Init, (void *)AmvScrInst_Uninit, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult };
static PtmfConst lbl_80409770_ptmf3E8 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvReady };
static PtmfConst lbl_80409770_ptmf3F4 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvReadyMove };
static PtmfConst lbl_80409770_ptmf400 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvStart };
static PtmfConst lbl_80409770_ptmf40C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvCheckExit };
static PtmfConst lbl_80409770_ptmf418 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvCheckArrival };
static PtmfConst lbl_80409770_ptmf424 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetExit };
static PtmfConst lbl_80409770_ptmf430 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetTime };
static PtmfConst lbl_80409770_ptmf43C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetTime };
static PtmfConst lbl_80409770_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvAddTime };
static PtmfConst lbl_80409770_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetNextModule };
static PtmfConst lbl_80409770_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetModuleCount };
static PtmfConst lbl_80409770_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetArea };
static PtmfConst lbl_80409770_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetPlaceFlag };
static PtmfConst lbl_80409770_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetPuppet };
static PtmfConst lbl_80409770_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvDelPuppet };
static PtmfConst lbl_80409770_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetPupMode };
static PtmfConst lbl_80409770_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetPupPos };
static PtmfConst lbl_80409770_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetPupAng };
static PtmfConst lbl_80409770_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvLoadMap };
static PtmfConst lbl_80409770_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetTGSTimer };
static PtmfConst lbl_80409770_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetModulePlace };
static PtmfConst lbl_80409770_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetNextBGM };
static PtmfConst lbl_80409770_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetMapType };
static PtmfConst lbl_80409770_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetPuppetID };
static PtmfConst lbl_80409770_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetCharID };
static PtmfConst lbl_80409770_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetTagText };
static PtmfConst lbl_80409770_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_InitCTron };
static PtmfConst lbl_80409770_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_ReleaseCTron };
static PtmfConst lbl_80409770_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_SetCTron };
static PtmfConst lbl_80409770_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetInstantModule };
static PtmfConst lbl_80409770_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_PlayCTronCatch };
static PtmfConst lbl_80409770_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvGetAreaID };
static PtmfConst lbl_80409770_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)AmvScrInst_MvSetLobbyPuppet };

#pragma push

#pragma pop

void AmvScrInst_SInit(void) {
    AmvScrCmdTable[0].handler = lbl_80409770_ptmf3E8;
    AmvScrCmdTable[1].handler = lbl_80409770_ptmf3F4;
    AmvScrCmdTable[2].handler = lbl_80409770_ptmf400;
    AmvScrCmdTable[3].handler = lbl_80409770_ptmf40C;
    AmvScrCmdTable[4].handler = lbl_80409770_ptmf418;
    AmvScrCmdTable[5].handler = lbl_80409770_ptmf424;
    AmvScrCmdTable[6].handler = lbl_80409770_ptmf430;
    AmvScrCmdTable[7].handler = lbl_80409770_ptmf43C;
    AmvScrCmdTable[8].handler = lbl_80409770_ptmf448;
    AmvScrCmdTable[9].handler = lbl_80409770_ptmf454;
    AmvScrCmdTable[10].handler = lbl_80409770_ptmf460;
    AmvScrCmdTable[11].handler = lbl_80409770_ptmf46C;
    AmvScrCmdTable[12].handler = lbl_80409770_ptmf478;
    AmvScrCmdTable[13].handler = lbl_80409770_ptmf484;
    AmvScrCmdTable[14].handler = lbl_80409770_ptmf490;
    AmvScrCmdTable[15].handler = lbl_80409770_ptmf49C;
    AmvScrCmdTable[16].handler = lbl_80409770_ptmf4A8;
    AmvScrCmdTable[17].handler = lbl_80409770_ptmf4B4;
    AmvScrCmdTable[18].handler = lbl_80409770_ptmf4C0;
    AmvScrCmdTable[19].handler = lbl_80409770_ptmf4CC;
    AmvScrCmdTable[20].handler = lbl_80409770_ptmf4D8;
    AmvScrCmdTable[21].handler = lbl_80409770_ptmf4E4;
    AmvScrCmdTable[22].handler = lbl_80409770_ptmf4F0;
    AmvScrCmdTable[23].handler = lbl_80409770_ptmf4FC;
    AmvScrCmdTable[24].handler = lbl_80409770_ptmf508;
    AmvScrCmdTable[25].handler = lbl_80409770_ptmf514;
    AmvScrCmdTable[26].handler = lbl_80409770_ptmf520;
    AmvScrCmdTable[27].handler = lbl_80409770_ptmf52C;
    AmvScrCmdTable[28].handler = lbl_80409770_ptmf538;
    AmvScrCmdTable[29].handler = lbl_80409770_ptmf544;
    AmvScrCmdTable[30].handler = lbl_80409770_ptmf550;
    AmvScrCmdTable[31].handler = lbl_80409770_ptmf55C;
    AmvScrCmdTable[32].handler = lbl_80409770_ptmf568;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3170)(void) = (void (*)(void))AmvScrInst_SInit;
#pragma force_active reset

__declspec(section ".rodata") char lbl_803C8AF8[12] = "MvReadyMove";
__declspec(section ".rodata") char lbl_803C8B04[12] = "MvCheckExit";
__declspec(section ".rodata") char lbl_803C8B10[15] = "MvCheckArrival";
__declspec(section ".rodata") char lbl_803C8B20[10] = "MvSetExit";
__declspec(section ".rodata") char lbl_803C8B2C[10] = "MvSetTime";
__declspec(section ".rodata") char lbl_803C8B38[10] = "MvGetTime";
__declspec(section ".rodata") char lbl_803C8B44[10] = "MvAddTime";
__declspec(section ".rodata") char lbl_803C8B50[16] = "MvSetNextModule";
__declspec(section ".rodata") char lbl_803C8B60[17] = "MvGetModuleCount";
__declspec(section ".rodata") char lbl_803C8B74[10] = "MvSetArea";
__declspec(section ".rodata") char lbl_803C8B80[15] = "MvSetPlaceFlag";
__declspec(section ".rodata") char lbl_803C8B90[12] = "MvSetPuppet";
__declspec(section ".rodata") char lbl_803C8B9C[12] = "MvDelPuppet";
__declspec(section ".rodata") char lbl_803C8BA8[13] = "MvSetPupMode";
__declspec(section ".rodata") char lbl_803C8BB8[12] = "MvSetPupPos";
__declspec(section ".rodata") char lbl_803C8BC4[12] = "MvSetPupAng";
__declspec(section ".rodata") char lbl_803C8BD0[10] = "MvLoadMap";
__declspec(section ".rodata") char lbl_803C8BDC[14] = "MvSetTGSTimer";
__declspec(section ".rodata") char lbl_803C8BEC[17] = "MvGetModulePlace";
__declspec(section ".rodata") char lbl_803C8C00[13] = "MvSetNextBGM";
__declspec(section ".rodata") char lbl_803C8C10[13] = "MvGetMapType";
__declspec(section ".rodata") char lbl_803C8C20[14] = "MvGetPuppetID";
__declspec(section ".rodata") char lbl_803C8C30[12] = "MvGetCharID";
__declspec(section ".rodata") char lbl_803C8C3C[13] = "MvSetTagText";
__declspec(section ".rodata") char lbl_803C8C4C[10] = "InitCTron";
__declspec(section ".rodata") char lbl_803C8C58[13] = "ReleaseCTron";
__declspec(section ".rodata") char lbl_803C8C68[9] = "SetCTron";
__declspec(section ".rodata") char lbl_803C8C74[19] = "MvSetInstantModule";
__declspec(section ".rodata") char lbl_803C8C88[15] = "PlayCTronCatch";
__declspec(section ".rodata") char lbl_803C8C98[12] = "MvGetAreaID";
__declspec(section ".rodata") char lbl_803C8CA4[17] = "MvSetLobbyPuppet";

const char lbl_803C8CB8[31] = "[AMV] Bad Call Move Part Ready";  /* 0x803C8CB8 */  /* no declaration in owner */
