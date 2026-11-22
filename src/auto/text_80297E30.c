/* Functions from 0x80297E30 to 0x8029876C, a part of text_80297E30.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */

typedef struct {
    u8 type;
    u8 kind;
    u8 pad[2];
    s32 offset;
} BankEntry;
typedef struct {
    u32 unk0, unk4;
    s32 count;
    BankEntry entries[1];
} BankTable;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} BankHeader;

/* the wave table: entries of the same shape as the bank's, counted unsigned */
typedef struct {
    u32 unk0, unk4;
    u32 count;
    BankEntry entries[1];
} WaveTable;

typedef struct {
    BankHeader *unk0;
    BankTable *unk4;
    WaveTable *unk8;
} BankReader;

/* the bank: its reader, then the wave data address passed to the wave reader */
typedef struct {
    BankReader reader;
    s32 waveData;
} Bank;

/* an instrument's entry in the bank data (fn_80298140's result) */
typedef struct {
    s32 waveData;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 release;
    u8 hold;
    u8 waveDataLocationType;
    u8 noteOffType;
    u8 alternateAssign;
    u8 originalKey;
    u8 volume;
    u8 pan;
    u8 pad0F;
    f32 tune;
} InstParam;

/* what fn_80298250 reads out of an InstParam */
typedef struct {
    s32 waveDataLocationType;
    s32 waveData;
    u8 attack;
    u8 hold;
    u8 decay;
    u8 sustain;
    u8 release;
    u8 pad0D[3];
    s32 noteOffType;
    u8 alternateAssign;
    u8 originalKey;
    u8 pan;
    u8 volume;
    f32 tune;
} NoteOnInfo;

/* fn_80297EB0's request */
typedef struct {
    s32 prgNo;
    s32 key;
    s32 velocity;
    s32 waveData;
    s32 initPan;
    s32 priority;
    s32 voiceOutCount;
    s32 callback;
    s32 callbackData;
} NoteOnRequest;

/* the fields of the voice that fn_80297EB0 sets up */
typedef struct {
    u8 pad0[0x3A];
    u8 f3A;
    u8 pad3B[0x90 - 0x3B];
    f32 volume;
    f32 pan;
    f32 span;
    f32 pitch;
    u8 padA0[0xA8 - 0xA0];
    s32 key;
    s32 originalKey;
    u8 padB0[0xBC - 0xB0];
    s32 alternateAssign;
    u8 padC0[0xC8 - 0xC0];
    s32 waveData;
    void *waveOffset;
} Voice;

static inline s32 IsValidBankHeader(BankHeader *header) {
    if (header->signature != 0x52424E4B) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x102;
}

M2C_UNK fn_802980B0(void *arg0, void *arg1);

Bank *fn_80297E30(Bank *arg0, void *arg1) {
    fn_802980B0(arg0, arg1);
    arg0->waveData = 0;
    return arg0;
}

void *fn_80297E70(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

/* the target's code for this function is the global optimizer's "off" output */
#pragma global_optimizer off
void *fn_80297EB0(Bank *arg0, const NoteOnRequest *arg1) {
s32 fn_80298250(Bank*,NoteOnInfo*,s32,s32,s32);
s32 fn_80298510(BankReader*,void*,NoteOnInfo*,s32,void**);
Voice *fn_8029B220(s32,s32,s32,s32,s32);
void fn_8029C050(void*,u8);void fn_8029C070(void*,u8);void fn_8029C090(void*,u8);void fn_8029C130(void*,u8);void fn_8029C140(void*,u8);
void fn_8029ADF0(void*,void*,s32,s32);

u32 wave[32]; NoteOnInfo info; void *offset; s32 count; s32 first; void *off; Voice *voice; f32 volume; u32 velocity;
first=arg1->prgNo;
if(!fn_80298250(arg0,&info,first,arg1->key,arg1->velocity)) return NULL;
if(!fn_80298510(&arg0->reader,wave,&info,arg0->waveData,&offset)) return NULL;
count=2;if((s32)wave[2]<=2)count=wave[2];
voice=fn_8029B220(count,arg1->voiceOutCount,arg1->priority,arg1->callback,arg1->callbackData);
if(!voice)return NULL;
voice->key=arg1->key;
first=arg1->velocity;
volume=(f32)first;
velocity=info.originalKey;
voice->originalKey=velocity;
volume/=127.0f;
volume*=volume;
volume*=((f32)info.volume/127.0f);
voice->volume=volume;
voice->pitch=info.tune;
fn_8029C050(voice,info.attack);
fn_8029C070(voice,info.hold);
fn_8029C090(voice,info.decay);
fn_8029C130(voice,info.sustain);
fn_8029C140(voice,info.release);
volume=(f32)(info.pan-64)/63.0f;
volume+=(f32)arg1->initPan/63.0f;
voice->pan=volume;
voice->span=0.0f;
voice->alternateAssign=info.alternateAssign;
voice->f3A=info.noteOffType==1;
if(info.waveDataLocationType==2) {off=offset;voice->waveData=info.waveData; voice->waveOffset=off;}
fn_8029ADF0(voice,wave,arg1->waveData,0);
return voice;
}
#pragma global_optimizer reset
M2C_UNK fn_802980B0(void *arg0, void *arg1) {
    BankReader *self = arg0;
    BankHeader *header = arg1;

    self->unk0 = NULL;
    self->unk4 = NULL;
    self->unk8 = NULL;
    if (IsValidBankHeader(header)) {
        self->unk0 = header;
        if (header->unk10 != 0) {
            self->unk4 = (void *) (header->unk10 + (u32) header);
        }
        if (self->unk0->unk18 != 0) {
            self->unk8 = (void *) (self->unk0->unk18 + (u32) self->unk0);
        }
    }
}

s32 fn_802AFB70(u8,s32,void*);

s32 fn_80298140(BankReader *arg0, s32 arg1, s32 arg2, s32 arg3) {
 BankEntry *fn_802983F0(BankReader*,const BankEntry*,s32);
 BankTable *table;
 BankEntry *p;
 if(arg0->unk0==NULL) return 0;
 if(arg1<0 || arg1>=(table=arg0->unk4)->count) return 0;
 p=&table->entries[arg1];
 if(p->kind==4) return 0;
 if(p->kind!=1) {p=fn_802983F0(arg0,p,arg2);if(p==NULL)return 0;}
 if(p->kind==4)return 0;
 if(p->kind!=1) {p=fn_802983F0(arg0,p,arg3);if(p==NULL)return 0;}
 if(p->kind!=1)return 0;
 return fn_802AFB70(p->type,p->offset,(u8*)arg0->unk4+8);
}

s32 fn_80298250(Bank *arg0, NoteOnInfo *arg1, s32 arg2, s32 arg3, s32 arg4) {
 
 InstParam *p=(InstParam *)fn_80298140(&arg0->reader,arg2,arg3,arg4);
 u8 type;
 if(!p) return 0;
 type=p->waveDataLocationType;
 if(type==0) {
  if(p->waveData<0) return 0;
  arg1->waveDataLocationType=0;
  arg1->waveData=p->waveData;
 } else if(type==1) {
  if(p->waveData==0) return 0;
  arg1->waveDataLocationType=1;
  arg1->waveData=p->waveData;
 } else if(type==2) {
  if(p->waveData==0) return 0;
  arg1->waveDataLocationType=2;
  arg1->waveData=p->waveData;
 } else return 0;
 arg1->attack=p->attack;
 arg1->hold=p->hold;
 arg1->decay=p->decay;
 arg1->sustain=p->sustain;
 arg1->release=p->release;
 arg1->originalKey=p->originalKey;
 arg1->pan=p->pan;
 if(arg0->reader.unk0->version>=0x101) {
  arg1->volume=p->volume;
  arg1->tune=p->tune;
 } else {
  arg1->volume=0x7F;
  arg1->tune=1.0f;
 }
 switch(p->noteOffType) {
 case 0: arg1->noteOffType=0;break;
 case 1: arg1->noteOffType=1;break;
 default: return 0;
 }
 arg1->alternateAssign=p->alternateAssign;
 return 1;
}

BankEntry *fn_802983F0(BankReader *arg0, const BankEntry *arg1, s32 arg2) {
BankEntry *result=0;
s32 i;
u8 *p;
switch(arg1->kind) {
case 1: result=(BankEntry *)arg1; break;
case 2:
p=(u8 *)fn_802AFB70(arg1->type,arg1->offset,(u8*)arg0->unk4+8);
if(p==NULL) return 0;
i=0;
while(arg2>p[i+1]) {
i++;
if(i>=p[0]) return 0;
}
result=(BankEntry *)((p+i*8)+((p[0]+4)&~3));
break;
case 3:
p=(u8 *)fn_802AFB70(arg1->type,arg1->offset,(u8*)arg0->unk4+8);
if(p==NULL) return 0;
if(arg2<p[0] || arg2>p[1]) return 0;
p += (arg2-p[0])*8;
result=(BankEntry *)(p+4);
break;
}
return result;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_802AFBA0(void *, s32);
extern "C" s32 fn_802AFC20(void *, u32);
extern "C" M2C_UNK fn_802AFCB0(void *, s32);
extern "C" M2C_UNK fn_802AFCD0(void *, s32);
extern "C" s32 fn_802AFCE0(void *, void *, s32);
extern "C" s32 fn_80298510(BankReader *arg0, void *arg1, NoteOnInfo *arg2, s32 arg3, void **arg4) {
    typedef struct { u32 a; u8 b; s32 c; s32 d; s32 e; s32 f; s32 rest[0x1A]; } Info80;
    struct InfoSrc { virtual Info80 *get() = 0; };
    u8 sp10[4];
    u8 spC[4];
    u8 sp8[4];
    WaveTable *tbl;
    u32 idx;
    s32 r;
    Info80 *src;
    BankEntry *e;
    s32 kind;

    if (arg4 != NULL) {
        *arg4 = NULL;
    }
    if (arg0->unk0 == NULL) {
        return 0;
    }
    kind = arg2->waveDataLocationType;
    if (kind == 0) {
        tbl = arg0->unk8;
        idx = arg2->waveData;
        if (tbl == NULL) {
            fn_802AFBA0(sp10, arg3);
            r = fn_802AFC20(sp10, idx);
            if (r == 0) {
                return 0;
            }
            fn_802AFCB0(spC, r);
            return fn_802AFCE0(spC, arg1, 0);
        }
        /* the count is read through the data base address passed below; `tbl->count` schedules differently */
        if (idx >= *(u32 *)((u8 *)tbl + 8)) {
            return 0;
        }
        e = &tbl->entries[idx];
        r = fn_802AFB70(e->type, e->offset, (u8 *)tbl + 8);
        if (r == 0) {
            return 0;
        }
        fn_802AFCD0(sp8, r);
        return fn_802AFCE0(sp8, arg1, arg3);
    } else if (kind == 1) {
        if (arg2->waveData == 0) {
            return 0;
        }
        if (arg4 != NULL) {
            *arg4 = (void *)arg2->waveData;
        }
        *(Info80 *)arg1 = *(Info80 *)arg2->waveData;
        return 1;
    } else if (kind == 2) {
        if (arg2->waveData == 0) {
            return 0;
        }
        src = ((InfoSrc *)arg2->waveData)->get();
        if (src == NULL) {
            return 0;
        }
        if (arg4 != NULL) {
            *arg4 = src;
        }
        *(Info80 *)arg1 = *src;
        return 1;
    }
    return 0;
}

