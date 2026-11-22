/* Functions from 0x8033AC50 to 0x8033B550 (Home Button Menu), found by decomp-toolkit. */
#include "common.h"
#include "cls/S8033B3E0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8033AF20: first parameter of fn_8033AF20 */
#define S8033AF20_MEMBERS \
    u8 p0[0xA]; \
    s16 fA;
typedef struct S8033AF20 { S8033AF20_MEMBERS } S8033AF20;
/* S8033B530: first parameter of fn_8033B530 */
#define S8033B530_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8033B530 { S8033B530_MEMBERS } S8033B530;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033AF20_track T_fn_8033AF20_track;
typedef struct T_fn_8033B120_track T_fn_8033B120_track;
typedef struct T_fn_8033B3E0_track T_fn_8033B3E0_track;
typedef struct T_fn_8033AF20_track_f4 T_fn_8033AF20_track_f4;
typedef struct T_fn_8033AF20_track_f0 T_fn_8033AF20_track_f0;
#define T_fn_8033AF20_track_MEMBERS \
    struct T_fn_8033AF20_track_f0 *f0; \
    struct T_fn_8033AF20_track_f4 *f4; \
    u8 *f8; \
    struct T_fn_8033AF20_track_f4 *fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x8]; \
    s32 f24;
struct T_fn_8033AF20_track { T_fn_8033AF20_track_MEMBERS };
#define T_fn_8033B120_track_MEMBERS \
    u8 p0[0xC]; \
    u8 *fC; \
    u8 p10[0xC]; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
struct T_fn_8033B120_track { T_fn_8033B120_track_MEMBERS };
#define T_fn_8033B3E0_track_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    u8 p8[0x4]; \
    u8 *fC; \
    u8 p10[0x8]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
struct T_fn_8033B3E0_track { T_fn_8033B3E0_track_MEMBERS };
#define T_fn_8033AF20_track_f4_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_8033AF20_track_f4 { T_fn_8033AF20_track_f4_MEMBERS };
#define T_fn_8033AF20_track_f0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8033AF20_track_f0 { T_fn_8033AF20_track_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033AF20_track_2 T_fn_8033AF20_track_2;
#define T_fn_8033AF20_track_2_MEMBERS \
    void *f0; \
    u8 *f4; \
    u8 p8[0x4]; \
    u8 *fC;
struct T_fn_8033AF20_track_2 { T_fn_8033AF20_track_2_MEMBERS };

typedef struct MidiSequence { u8 pad[10]; s16 division; s32 tracks, done; } MidiSequence;
typedef struct MidiTrack { MidiSequence *sequence; u8 *start,*end,*cursor; u8 status,pad11[3]; f32 tempo; u32 unk18,tick; u32 unk20,active; } MidiTrack;
u8 lbl_80426AA8[0x80] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 0, 0, 2, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

typedef struct ModNode {
    struct ModNode *next;
    s32 unk4;
    u16 unk8;
    s16 unkA;
    u32 unkC;
    u8 pad10[4];
    u8 unk14[4];
} ModNode;

typedef struct ModHeader {
    u8 pad0[4];
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s16 unkC;
    u8 data[1];
} ModHeader;

ModNode *lbl_804E7FB8[1] = {0};
s32 lbl_804E7FBC[1] = {0};

static inline void ModPush(ModNode *node) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();

    if (lbl_804E7FB8[0] != NULL) {
        node->next = lbl_804E7FB8[0];
    } else {
        node->next = NULL;
    }
    lbl_804E7FB8[0] = node;
    OSRestoreInterrupts(level);
}

void fn_8033AC50(void *arg0,void *arg1) {
MidiTrack *track=arg1;
void fn_80339980(void *,u8 *);
u32 __cvt_fp2unsigned(f32);
u8 message[3]; 
u8 b=*track->cursor;
if(b>=0x80) {track->status=b;track->cursor++;}
switch(track->status) {
case 0xf0:case 0xf7: {
s32 length;u8 b=*track->cursor;length=b&0x7f;
while(b&0x80) {++track->cursor;b=*track->cursor;length=(length<<7)+(b&0x7f);}
track->cursor+=1;track->cursor+=length;break;
}
case 0xff:
b=*track->cursor;track->cursor++;
switch(b) {
case 0x2f: {MidiSequence *seq=track->sequence;seq->tracks--;track->active=0;if(seq->tracks==0)seq->done=1;break;}
case 0x51: {
u32 value; s32 high,middle; MidiSequence *seq; u8 *next;
b=*track->cursor;while(b&0x80) {track->cursor++;b=*track->cursor;}
track->cursor++;
high=*track->cursor<<8;track->cursor++;
seq=track->sequence;
middle=high;middle+=*track->cursor;middle<<=8;track->cursor++;
value=middle+*track->cursor;track->cursor++;
track->tempo=1000000.0f/(f32)value;
track->tick=__cvt_fp2unsigned(65536.0f*(96.0f/((32000.0f/track->tempo)/(f32)seq->division)));
break;
}
default: {s32 length;u8 b=*track->cursor;length=b&0x7f;while(b&0x80) {++track->cursor;b=*track->cursor;length=(length<<7)+(b&0x7f);}track->cursor+=1;track->cursor+=length;break;}
}
break;
default:
message[0]=track->status;
switch((u32)lbl_80426AA8[track->status-0x80]) {
case 1:message[1]=*track->cursor;track->cursor++;break;
case 2:message[1]=*track->cursor;track->cursor++;message[2]=*track->cursor;track->cursor++;break;
}
fn_80339980(arg0,message);break;
}
if(track->cursor>=track->end) {MidiSequence *seq=track->sequence;seq->tracks--;track->active=0;if(seq->tracks==0)seq->done=1;}
}

void fn_8033AF20(ModNode *arg0, u8 *arg1, u32 arg2) {
u32 __cvt_fp2unsigned(f32);
u8 *track=(u8*)arg0+0x241C;
u8 *cursor=arg1;
s32 size;
u32 tag;
s32 count=arg2;
while(count!=0) {
next_chunk:
tag=((T_fn_8033AF20_track_f4 *)cursor)->f0;
size=((T_fn_8033AF20_track_f4 *)cursor)->f4;
cursor+=8;
if(tag==0x4D54726B) {
((T_fn_8033AF20_track_2 *)track)->f0=arg0;
((T_fn_8033AF20_track_2 *)track)->f4=cursor;
((T_fn_8033AF20_track *)track)->f8=cursor+size;
((T_fn_8033AF20_track_2 *)track)->fC=cursor;
((T_fn_8033AF20_track *)track)->f18=__cvt_fp2unsigned(65536.0f*(96.0f/(16000.0f/(f32)((S8033AF20 *)arg0)->fA)));
cursor+=size;
((T_fn_8033AF20_track *)track)->f24=0;
} else {cursor+=size;goto next_chunk;}
count--;
track+=0x28;
}
}

void fn_8033B040(ModNode *node, ModHeader *hdr) {
    void fn_8033AF20(ModNode *, u8 *, u32);
    u8 *base;
    u8 *end;
    u8 *data;
    u32 type;

    base = hdr->data;
    type = hdr->unk8;
    base = (u8 *)(hdr->unk4 + (u32)base);
    end = base;
    node->unk8 = hdr->unkA;
    data = end - 6;
    node->unkA = hdr->unkC;
    switch (type) {
    case 0:
        node->unk8 = 1;
        fn_8033AF20(node, data, 1);
        break;
    case 1:
        fn_8033AF20(node, data, node->unk8);
        break;
    }
    node->unkC = node->unk8;
}

void fn_8033B0D0(void) {
    if (lbl_804E7FBC[0] == 0) {
        lbl_804E7FB8[0] = NULL;
        lbl_804E7FBC[0] = 1;
    }
}

void fn_8033B100(void) {
    lbl_804E7FB8[0] = NULL;
    lbl_804E7FBC[0] = 0;
}

void fn_8033B120(void) {
void fn_8033AC50(void *,void *); void fn_8033B3E0(void *,s32);
u32 remaining; u8 *track; ModNode *node; u32 i; u8 byte; s32 value; u32 delay;
node=lbl_804E7FB8[0];
if(lbl_804E7FBC[0]==0) return;
while(node) {
if((u32)(node->unk4-1)<=1) {
track=(u8*)node+0x241C; i=0;
while(i<node->unk8) {
if((u32)(((T_fn_8033B120_track *)track)->f24-1)<=1) {
remaining=((T_fn_8033B120_track *)track)->f1C;
delay=((T_fn_8033B120_track *)track)->f20;
if(delay>remaining) ((T_fn_8033B120_track *)track)->f20=delay-remaining;
else {
while(remaining>=(delay=((T_fn_8033B120_track *)track)->f20)) {
remaining-=delay;
fn_8033AC50((u8*)node+0x14,track);
if(!((s32)((T_fn_8033B120_track *)track)->f24)) break;
byte=*((T_fn_8033B120_track *)track)->fC; value=byte&0x7F;
while(byte&0x80) { byte=*++((T_fn_8033B120_track *)track)->fC; value=(value<<7)+(byte&0x7F); }
++((T_fn_8033B120_track *)track)->fC;
((T_fn_8033B120_track *)track)->f20=value<<16;
}
((T_fn_8033B120_track *)track)->f20-=remaining;
}}
track+=0x28; ++i;
}}
if(((T_fn_8033AF20_track_f0 *)node)->f10) {
if((u32)node->unk4==2) {fn_8033B3E0(node,0);fn_8033B3E0(node,2);} else fn_8033B3E0(node,0);
}
node=node->next;
}
}

void fn_8033B2B0(ModNode *node, ModHeader *hdr, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80339740(void *, s32, s32, s32);

    fn_80339740(node->unk14, arg2, arg3, arg4);
    node->unk4 = 0;
    fn_8033B040(node, hdr);
    ModPush(node);
}

void fn_8033B340(ModNode *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    ModNode *next;
    ModNode *node;
    M2C_UNK level;

    level = OSDisableInterrupts();
    node = lbl_804E7FB8[0];
    lbl_804E7FB8[0] = NULL;
    while (node != NULL) {
        next = node->next;
        if (node != arg0) {
            ModPush(node);
        }
        node = next;
    }
    OSRestoreInterrupts(level);
    fn_803398D0(arg0->unk14);
}

void fn_8033B3E0(void *arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK); void fn_80339980(void *,u8 *);
u8 message[3]; s32 channel; s32 irq; s32 level; s32 value; void *track; u16 count; u8 byte; u8 *p; s32 i;
if((u32)(arg1-1)>1) { if(arg1!=0 && (u32)arg1!=3) goto done; else goto stop; } else {
if(((S8033B3E0 *)arg0)->f4==0) {
irq=OSDisableInterrupts();
track=(char *)arg0+0x241C; i=0;
while(i<(count=((S8033B3E0 *)arg0)->f8)) {
p=((T_fn_8033B3E0_track *)track)->f4; ((T_fn_8033B3E0_track *)track)->fC=p;
((T_fn_8033B3E0_track *)track)->f1C=((T_fn_8033B3E0_track *)track)->f18;
byte=*p; value=byte&0x7F;
while(byte&0x80) {
p=((T_fn_8033B3E0_track *)track)->fC+1;
((T_fn_8033B3E0_track *)track)->fC=p;
byte=*p;
value=(value<<7)+(byte&0x7F);
}
((T_fn_8033B3E0_track *)track)->fC++;
((T_fn_8033B3E0_track *)track)->f20=value<<16;
((T_fn_8033B3E0_track *)track)->f24=1;
track=(char *)track+0x28; i++;
}
((S8033B3E0 *)arg0)->fC=count;
OSRestoreInterrupts(irq);
}
((S8033B3E0 *)arg0)->f10=0;
goto done;
}
stop:
channel=0;
do {
level=OSDisableInterrupts();
message[0]=channel|0xB0; message[1]=0x7B; message[2]=0;
fn_80339980((char *)arg0+0x14,message);
OSRestoreInterrupts(level);
channel++;
} while(channel<16);
done:
((S8033B3E0 *)arg0)->f4=arg1;
}

s32 fn_8033B530(S8033B530 *arg0) {
    return arg0->f4;
}

void fn_8033B540(void *arg0, s32 arg1) {
    void fn_803399D0(void *, s32);
    fn_803399D0((u8 *) arg0 + 0x14, arg1);
}
