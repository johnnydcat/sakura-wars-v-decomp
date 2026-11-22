/* Functions from 0x8029D120 to 0x8029EFE0, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804158D0.h"
/* structs of this unit (struct conversion, hgen) */
/* T8029D1D0_arg1: object behind fn_8029D1D0:arg1, fn_8029E1F0:arg3 (inferred from its accesses, s51) */
#define T8029D1D0_arg1_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 f24; \
    u8 f25; \
    u8 f26; \
    u8 p27[0x1D]; \
    s32 f44; \
    u8 f48; \
    u8 p49[0x1]; \
    u8 f4A; \
    u8 p4B[0x41]; \
    s8 f8C; \
    u8 p8D[0x37]; \
    void *fC4;
typedef struct T8029D1D0_arg1 { T8029D1D0_arg1_MEMBERS } T8029D1D0_arg1;
/* T8029EE30_entry: object behind fn_8029EC30:entry, fn_8029ED40:info, fn_8029EE30:entry (inferred from its accesses, s51) */
#define T8029EE30_entry_MEMBERS \
    u8 p0[0x3]; \
    u8 f3; \
    u8 f4; \
    u8 f5; \
    u8 p6[0x2]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x24]; \
    void *f38;
typedef struct T8029EE30_entry { T8029EE30_entry_MEMBERS } T8029EE30_entry;
/* S8029E460: first parameter of fn_8029E460 */
#define S8029E460_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E460 { S8029E460_MEMBERS } S8029E460;
/* S8029E7A0: first parameter of fn_8029E7A0 */
#define S8029E7A0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E7A0 { S8029E7A0_MEMBERS } S8029E7A0;
/* S8029E7B0: first parameter of fn_8029E7B0 */
#define S8029E7B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8029E7B0 { S8029E7B0_MEMBERS } S8029E7B0;
/* S8029E840: first parameter of fn_8029E840, fn_8029E880, fn_8029E920 */
#define S8029E840_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x20]; \
    s32 f34; \
    u8 p38[0x68]; \
    u64 fA0;
typedef struct S8029E840 { S8029E840_MEMBERS } S8029E840;
/* Obj80415C38: vtable lbl_80415C38 (auto/text_8029D120.c); ctor/dtor fn_8029E3A0 */
#define Obj80415C38_MEMBERS \
    u8 *f0; \
    u8 p4[0xC0]; \
    s32 fC4; \
    u8 pC8[0x4]; \
    s32 fCC;
typedef struct Obj80415C38 { Obj80415C38_MEMBERS } Obj80415C38;
/* Obj80415C60: vtable lbl_80415C60 (auto/text_8029D120.c); ctor/dtor fn_8029E5A0, fn_8029E5D0 */
#define Obj80415C60_MEMBERS \
    void *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct Obj80415C60 { Obj80415C60_MEMBERS } Obj80415C60;

static inline s16 *SeqCommandRegister(void *snd, void *obj, s32 index) {
u16 *fn_802A01D0(void*,s32);
s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);
if(index<32)return (s16*)fn_802A01D0(snd,index);
if(index<48)return (s16*)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(obj,index-32);
return 0;
}

extern u8 lbl_80570190;
u8 lbl_80570190 = 0; /* .sbss: the MmlParser's debug-print switch */
extern char lbl_8056F5B8[2];
extern char lbl_8056F5BC[2];
extern char lbl_8056F5C0[8];
char lbl_80415A08[] = "#%08x[%d]: printvar %sVAR_%d(%d) = %d\n";
#pragma cplusplus on
struct SeqCommandParser {
 virtual void command(void *, s32, s32, s32);
 virtual void note(void *, s32, s32, s32, s32);
 virtual s32 slot2();
};

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

extern "C" {
void *fn_8029B4C0(void *,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void *,void *,void *);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
}
static inline void InitRangeList(NotifyList *list) {
list->count=0;
void *head=&list->next;
list->next=head;
list->prev=head;
}
struct RangeInterruptGuard {
s32 level;
RangeInterruptGuard() { level=OSDisableInterrupts(); }
~RangeInterruptGuard() { OSRestoreInterrupts(level); }
};
static inline NotifyList *GetRangeList(void) {
RangeInterruptGuard guard;
if(lbl_80570188==0){
NotifyList *list=(NotifyList*)lbl_8048BF24;
InitRangeList(list);
__register_global_object(list,(void*)fn_8029B4C0,lbl_8048BF18);
lbl_80570188=1;
}
return (NotifyList*)lbl_8048BF24;
}

struct FxObj {
    virtual void destroy(s32 flag);
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
};

extern "C" void fn_8029CEC0(s32, void *);

extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);

typedef struct AlarmOwner {
    u8 flags[6];
    u8 unk6;
    volatile u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    u8 pad3C[4];
    u8 alarm0[0x30];
    u8 alarm1[0x30];
    u8 padA0[8];
} AlarmOwner;

extern "C" void * fn_8029B430(void);
void * fn_8029B4C0(void *arg0, s32 arg1);

template <class T> static inline void NotifyRangeNodesT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node(T*)cur->next;
cur->notify(begin,end);
return next;
}
template <class T> static inline void NotifyRangeAggregateT(s32 begin, s32 end) {
struct Iterator { T *p; } node;
node=*(struct Iterator *)&GetRangeList()->next;
while(node.p!=(T*)&GetRangeList()->next) {
T *cur=node.p;
node=node.p->next;
cur->notify(begin,end);
}
}
template <class T> static inline void NotifyRangeNodesAdvT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) node=NotifyAdvanceT<T>(node,begin,end);
}
template <class T> static inline void NotifyRangeNodesNextT(s32 begin, s32 end) {
T *cur;
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) {
cur=node;
node=(T*)node->next;
cur->notify(begin,end);
}
}
extern "C" void fn_8029B560(void *arg0, s32 start, s32 size, s32 unused);
typedef void Ret8029B690;
extern "C" Ret8029B690 fn_8029B690(void *arg0, s32 start, s32 size, s32 unused);
#pragma cplusplus off

s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8029CE00(s32 arg0);

void * fn_8029CE60(s32 arg0);

void fn_8029D120(void);

void fn_8029D120(void) {
    void fn_802A0210();
    fn_802A0210();
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8029D130(s32 arg0) {
    return ((SeqCommandParser *)arg0)->slot2();
}
#pragma cplusplus reset
void fn_8029D140(s32 arg0);
void fn_8029D140(s32 arg0) {

}

void fn_8029D150(void);

void fn_8029D150(void) {

}

u8 fn_8029D160(Obj80415C70 *arg0);

u8 fn_8029D160(Obj80415C70 *arg0) {
    return arg0->fCE;
}

u8 fn_8029D170(Obj80415C70 *arg0);

u8 fn_8029D170(Obj80415C70 *arg0) {
    return arg0->fCD;
}

u8 fn_8029D180(Obj80415C70 *arg0);

u8 fn_8029D180(Obj80415C70 *arg0) {
    return arg0->fCC;
}

#pragma dont_inline on
void fn_8029D190(s32 arg0);

void fn_8029D190(s32 arg0) {
    fn_8029D140(arg0 - 0xB4);
}

void fn_8029D1A0(s32 arg0);

void fn_8029D1A0(s32 arg0) {
    M2C_UNK fn_8029FEC0(s32);
    fn_8029FEC0(arg0 - 0xB4);
}

void fn_8029D1B0(s32 arg0);

void fn_8029D1B0(s32 arg0) {
  
    fn_8029D130(arg0 - 0xC0);
}

void fn_8029D1C0(s32 arg0);

void fn_8029D1C0(s32 arg0) {
    void fn_8029D120();
    fn_8029D120(arg0 - 0xC0);
}

s32 fn_8029E1F0(s32, u8 **, void *, void *, s32);

#pragma cplusplus on
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 fn_8029D1D0(s32 arg0, void *arg1, s32 arg2) {
 void *bank = ((T8029D1D0_arg1 *)arg1)->fC4;
 s32 mode=0, type, override=0, active=1;
 u32 cmd = *((T8029D1D0_arg1 *)arg1)->f20++;
 s32 value,note,pitch; s32 velocity; s32 b,a;
 u8 byte;
s32 v81,vE; u32 last,w;
 b = arg2;
 
 if(cmd==0xA2) {active=((T8029D1D0_arg1 *)arg1)->f24!=0; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(cmd==0xA3){mode=2; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;} else if(cmd==0xA4){mode=4; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;} else if(cmd==0xA5){mode=5; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(cmd==0xA0){type=4; override=1; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 else if(cmd==0xA1){type=5; override=1; cmd=*((T8029D1D0_arg1 *)arg1)->f20++;}
 if(!(cmd&0x80)){
 a=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity=fn_8029E1F0(arg0,(u8**) ((u8*)arg1+0x20),bank,arg1,override?type:3);
 note=cmd+((T8029D1D0_arg1 *)arg1)->f8C;
 if(!active)return 0;
 pitch=note>127?127:note<0?0:note;
 if(!((T8029D1D0_arg1 *)arg1)->f48&&b)
 ((SeqCommandParser*)arg0)->note(arg1,pitch,a,velocity>0?velocity:-1,((T8029D1D0_arg1 *)arg1)->f26);
 if(((T8029D1D0_arg1 *)arg1)->f25){((T8029D1D0_arg1 *)arg1)->f44=velocity;if(velocity==0)((T8029D1D0_arg1 *)arg1)->f4A=1;}
 } else {
 velocity=0;b=0;
 {
if((u32)(cmd&0xF0)==0x80)goto case_3_0x80; /* goto ladder: a switch compiles to a different compare sequence */
if((u32)(cmd&0xF0)==0xB0)goto case_3_0xB0;
if((u32)(cmd&0xF0)==0xC0)goto case_3_0xC0;
if((u32)(cmd&0xF0)==0xD0)goto case_3_0xD0;
if((u32)(cmd&0xF0)==0x90)goto case_3_0x90;
if((u32)(cmd&0xF0)==0xE0)goto case_3_0xE0;
if((u32)(cmd&0xF0)==0xF0)goto case_3_0xF0;
goto end_3;

 case_3_0x80:
 {
switch ((u32)(cmd)) {
default: goto end_0;

 case 0x80:
 value=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)((T8029D1D0_arg1 *)arg1)->f44=value;goto end_0;
 case 0x81:
 v81=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:3);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,v81,0);goto end_0;
 case 0x88:
 velocity=*((T8029D1D0_arg1 *)arg1)->f20++;
 w=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 w<<=8; w|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,w);goto end_0;
 case 0x89:
 velocity=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 case 0x8A:
 velocity=(*((T8029D1D0_arg1 *)arg1)->f20++<<8)|*((T8029D1D0_arg1 *)arg1)->f20++;
 last=*((T8029D1D0_arg1 *)arg1)->f20++;
 velocity<<=8; velocity|=last;
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,0);goto end_0;
 
end_0:;
}
}goto end_3;
 case_3_0xB0:case_3_0xC0:case_3_0xD0:
 a=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:1);
 if(mode)b=fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,mode);
 if(active) { byte=(u8)a; ((SeqCommandParser*)arg0)->command(arg1,cmd,(u32)(cmd-0xC3)<=1?*(const s8 *)&byte:(u8)a,b); }
 goto end_3;
 case_3_0x90:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,0,0);goto end_3;
 case_3_0xE0:
 vE=(s16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,vE,0);goto end_3;
 case_3_0xF0:
 {
switch ((u32)(cmd)) {
default: goto default_2;

 case 0xFE:((T8029D1D0_arg1 *)arg1)->f20+=2;goto end_2;
 case 0xFF:if(active)return 1;goto end_2;
 case 0xF0:
 a=*((T8029D1D0_arg1 *)arg1)->f20++;
 {
if((u32)(a&0xF0)==0xE0)goto case_1_0xE0; /* goto ladder: a switch compiles to a different compare sequence */
if((u32)(a&0xF0)==0x80)goto case_1_0x80;
if((u32)(a&0xF0)==0x90)goto case_1_0x90;
goto end_1;

 case_1_0xE0:
 velocity=(u16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,0);goto end_1;
 case_1_0x80:case_1_0x90:
 velocity=*((T8029D1D0_arg1 *)arg1)->f20++;
 b=(s16)fn_8029E1F0(arg0,(u8**)((u8*)arg1+0x20),bank,arg1,override?type:2);
 if(active)((SeqCommandParser*)arg0)->command(arg1,(cmd<<8)+a,velocity,b);goto end_1;
 
end_1:;
}
 default_2:if(active)((SeqCommandParser*)arg0)->command(arg1,cmd,velocity,b);goto end_2;

end_2:;
}
}goto end_3;

end_3:;
}
 }
 return 0;
}
#pragma opt_common_subs reset

#pragma dont_inline off
extern "C" void fn_8029D860(void *arg0, void *obj, u32 cmd, s32 a, s32 value) {
u16 *fn_802A01D0(void*,s32);s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);u16 fn_802AFB40(void);
void SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(void*,s32);M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void*,s32);M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void*);
s32 fn_802A0080(s32,s32);M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32,s32,s32);M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
void fn_8029FE20(void*,s32,void*);void OSReport(const char*,...);
void *snd=M2C_FIELD(obj,void**,0xC4);
u8 *seq=(u8*)obj+0x1C;
if(cmd<=255){switch(cmd){case 0xe1: ((Obj80415C70 *)snd)->fEC = a > 1023 ? 1023 : (a < 0 ? 0 : a); break;
case 0xb0: ((Obj80415C70 *)snd)->fEA=a; break;
case 0x81: if(a<65536) M2C_FIELD(seq,u32*,0x38)=(u16)a; break;
case 0xdd: SetMute__Q44nw4r3snd6detail8SeqTrackFQ34nw4r3snd7SeqMute(obj,a); break;
case 0xc1: { u8 v; if(M2C_FIELD(seq,s16*,0x58)>=M2C_FIELD(seq,s16*,0x56)) v=seq[0x55]; else v=seq[0x54]+M2C_FIELD(seq,s16*,0x58)*(seq[0x55]-seq[0x54])/M2C_FIELD(seq,s16*,0x56); seq[0x54]=v; seq[0x55]=a;M2C_FIELD(seq,s16*,0x56)=value;M2C_FIELD(seq,s16*,0x58)=0; } break;
case 0xd5: seq[0x6c]=a; break;
case 0xb3: seq[0x6d]=a; break;
case 0xc2: ((Obj80415C70 *)snd)->fE8=a; break;
case 0xc3: seq[0x70]=a; break;
case 0xc4: { s8 v; if(M2C_FIELD(seq,s16*,0x6a)>=M2C_FIELD(seq,s16*,0x68)) v=(s8)seq[0x67]; else v=seq[0x66]+M2C_FIELD(seq,s16*,0x6a)*((s8)seq[0x67]-(s8)seq[0x66])/M2C_FIELD(seq,s16*,0x68); seq[0x66]=v; seq[0x67]=a;M2C_FIELD(seq,s16*,0x68)=value;M2C_FIELD(seq,s16*,0x6a)=0; } break;
case 0xc5: seq[0x6e]=a; break;
case 0xc0: { s8 v; if(M2C_FIELD(seq,s16*,0x5e)>=M2C_FIELD(seq,s16*,0x5c)) v=(s8)seq[0x5b]; else v=seq[0x5a]+M2C_FIELD(seq,s16*,0x5e)*((s8)seq[0x5b]-(s8)seq[0x5a])/M2C_FIELD(seq,s16*,0x5c); seq[0x5a]=v; seq[0x5b]=a-64;M2C_FIELD(seq,s16*,0x5c)=value;M2C_FIELD(seq,s16*,0x5e)=0; } break;
case 0xdc: seq[0x6f]=a-64; break;
case 0xd7: { s8 v; if(M2C_FIELD(seq,s16*,0x64)>=M2C_FIELD(seq,s16*,0x62)) v=(s8)seq[0x61]; else v=seq[0x60]+M2C_FIELD(seq,s16*,0x64)*((s8)seq[0x61]-(s8)seq[0x60])/M2C_FIELD(seq,s16*,0x62); seq[0x60]=v; seq[0x61]=a;M2C_FIELD(seq,s16*,0x62)=value;M2C_FIELD(seq,s16*,0x64)=0; } break;
case 0xc6: seq[0x71]=a; break;
case 0xc7: seq[0x9]=a!=0; break;
case 0xcf: seq[0x73]=a; break;
case 0xca: M2C_FIELD(seq,f32*,0x3c)=(u8)a/128.0f; break;
case 0xcb: M2C_FIELD(seq,f32*,0x40)=0.390625f*(u8)a; break;
case 0xcc: seq[0x4c]=a; break;
case 0xcd: seq[0x48]=a; break;
case 0xe0: M2C_FIELD(seq,s32*,0x44)=a*5; break;
case 0xe3: M2C_FIELD(seq,f32*,0x50)=a/64.0f; break;
case 0xd0: seq[0x74]=a; break;
case 0xd1: seq[0x75]=a; break;
case 0xd2: seq[0x76]=a; break;
case 0xd3: seq[0x77]=a; break;
case 0xb1: M2C_FIELD(seq,u16*,0x78)=(u8)a; break;
case 0xfb: seq[0x74]=255;seq[0x75]=255;seq[0x76]=255;seq[0x77]=255;M2C_FIELD(seq,u16*,0x78)=255; break;
case 0xdf: seq[0x30]=(u8)a>=64; break;
case 0xc8: seq[0xa]=a!=0;ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj); break;
case 0xb2: seq[0xb]=a!=0;if(seq[0xb]){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(obj,-1);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(obj);} break;
case 0xc9: {s32 key=seq[0x70];seq[0x2f]=1;seq[0x72]=a+key;} break;
case 0xce: seq[0x2f]=a!=0; break;
case 0xd8: M2C_FIELD(seq,f32*,0x80)=(a-64)/64.0f; break;
case 0xb4: seq[0x7e]=a; break;
case 0xb5: M2C_FIELD(seq,f32*,0x84)=a/127.0f; break;
case 0xd9: seq[0x7b]=a; break;
case 0xda: seq[0x7c]=a; break;
case 0xde: seq[0x7d]=a; break;
case 0xdb: seq[0x7a]=a; break;
case 0xd6: if(lbl_80570190){s16 *p; p=SeqCommandRegister(snd,obj,a); {s32 index=a>=32?a-32:a>=16?a-16:a;char *name;if(a>=32)name=lbl_8056F5B8;else if(a>=16)name=lbl_8056F5BC;else name=lbl_8056F5C0;OSReport(lbl_80415A08,snd,M2C_FIELD(obj,u8*,0x4),name,index,a,*p);}} break;
case 0x88: {void *child=(void*)fn_802A0080((s32)snd,a);if(child!=0 && child!=obj){Close__Q44nw4r3snd6detail8SeqTrackFv(child);SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl((s32)child,M2C_FIELD(seq,s32*,0x0),value);Open__Q44nw4r3snd6detail8SeqTrackFv((s32)child);}} break;
case 0x89: M2C_FIELD(seq,u8**,0x4)=M2C_FIELD(seq,u8**,0x0)+a; break;
case 0x8a: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;M2C_FIELD(p,u32*,0x10)=M2C_FIELD(seq,u32*,0x4);M2C_FIELD(p,u8*,0xc)=0;seq[0x24]++;M2C_FIELD(seq,u8**,0x4)=M2C_FIELD(seq,u8**,0x0)+a;} break;
case 0xfd: {u8 *p=0;while(seq[0x24]){u8 *q;seq[0x24]--;q=seq+seq[0x24]*8;if(!M2C_FIELD(q,u8*,0xc)){p=q+12;break;}}if(p)M2C_FIELD(seq,u32*,0x4)=M2C_FIELD(p,u32*,0x4);} break;
case 0xd4: if(seq[0x24]<3){u8 *p=seq+seq[0x24]*8;M2C_FIELD(p,u32*,0x10)=M2C_FIELD(seq,u32*,0x4);M2C_FIELD(p,u8*,0xd)=a;M2C_FIELD(p,u8*,0xc)=1;seq[0x24]++;} break;
case 0xfc: if(seq[0x24]){u8 *p;s32 i=seq[0x24]-1;p=seq+i*8;if(M2C_FIELD(p,u8*,0xc)){u8 n=M2C_FIELD(p,u8*,0xd);if(n && --n==0)seq[0x24]=i;else{M2C_FIELD(p,u8*,0xd)=n;M2C_FIELD(seq,u32*,0x4)=M2C_FIELD(p,u32*,0x10);}}} break;}}
else if(cmd<=65535){s32 op=cmd&255;s16 *p=0;
if((cmd&0xF0)==0x80 || (cmd&0xF0)==0x90){p=SeqCommandRegister(snd,obj,a);if(p==0)return;}
switch(op){
case 0x80:*p=value;break;
case 0x81:*p=*p+value;break;
case 0x82:*p=*p-value;break;
case 0x83:*p=*p*value;break;
case 0x84:if(value)*p/=value;break;
case 0x85:if(value>=0)*p<<=value;else *p>>=-value;break;
case 0x86:{s32 n;s32 neg=0;if(value<0){neg=1;value=(s16)-value;}n=fn_802AFB40();n*=value+1;n>>=16;if(neg)n=-n;*p=n;break;}
case 0x87:*p=*p&value;break;
case 0x88:*p=*p|value;break;
case 0x89:*p=*p^value;break;
case 0x8A:*p=~(u16)value;break;
case 0x8B:if(value)*p%=value;break;
case 0x90:M2C_FIELD(seq,bool*,8)=*p==value;break;
case 0x91:M2C_FIELD(seq,bool*,8)=*p>=value;break;
case 0x92:M2C_FIELD(seq,bool*,8)=*p>value;break;
case 0x93:M2C_FIELD(seq,bool*,8)=*p<=value;break;
case 0x94:M2C_FIELD(seq,bool*,8)=*p<value;break;
case 0x95:M2C_FIELD(seq,bool*,8)=*p!=value;break;
case 0xE0:fn_8029FE20(snd,(u16)a,obj);break;
}}}
#pragma dont_inline reset

#pragma cplusplus reset
void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8029E1D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(s32, s32, s32, s32, s32);

    NoteOn__Q44nw4r3snd6detail8SeqTrackFiilb(arg1, arg2, arg3, arg4, arg5);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_8029E1F0(s32 arg0, u8 **arg1, void *arg2, void *arg3, s32 arg4) {
    u16 *fn_802A01D0(void *, s32);
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    u16 fn_802AFB40(void);
    s16 lo;
    u16 hi;
    s32 val;
    u8 c;
    s32 idx;
    s16 *p;
 struct Byte { u8 value; } second, first;
 u16 word;

    switch (arg4) {
    case 1:
        return *(*arg1)++;
    case 2:
        c = *(*arg1)++;
        return (u16)((c << 8) | *(*arg1)++);
    case 3:
        val = 0;
        do {
            c = *(*arg1)++;
            val <<= 7;
            val |= c & 0x7F;
        } while (c & 0x80);
        return val;
    case 5:
        idx = *(*arg1)++;
        if (idx < 0x20) {
            p = (s16 *)fn_802A01D0(arg2, idx);
        } else if (idx < 0x30) {
            p = (s16 *)GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg3, idx - 0x20);
        } else {
            p = NULL;
        }
        if (p != NULL) {
            return *p;
        }
        return (s32)p;
    case 4:
        first=*(struct Byte *)(*arg1)++;
        second=*(struct Byte *)(*arg1)++;
        word=first.value<<8;
        word|=second.value;
        lo=word;
        hi = (u16)((*(*arg1)++ << 8) | *(*arg1)++);
        val = fn_802AFB40();
        val *= (s16)hi - lo + 1;
        val >>= 16;
        return val + lo;
    }
    return arg0;
}
#pragma pop

s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2);

s32 fn_8029E360(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;
    s32 hi;
    s32 lo;

    p = (u8 *) (arg1 + arg0);
    if (*p != 0xFE) {
        *arg2 = 1;
        return arg1;
    }
    hi = p[1];
    lo = p[2];
    hi <<= 8;
    hi |= lo;
    *arg2 = hi;
    return arg1 + 3;
}

void * fn_8029E3A0(Obj80415C38 *arg0);

void *fn_8029E3A0(Obj80415C38 *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail8SeqTrackFv();
    extern void *lbl_80415C38[];

    __ct__Q44nw4r3snd6detail8SeqTrackFv();
    arg0->f0 = ((u8 *)lbl_80415C38);
    return arg0;
}

void fn_8029E3E0(Obj80415C38 *arg0, s32 arg1);

void fn_8029E3E0(Obj80415C38 *arg0, s32 arg1) {
    M2C_UNK fn_8029D1D0(s32, void *, s32);
    fn_8029D1D0(arg0->fCC, arg0, arg1);
}

void * fn_8029E400(void *arg0, s32 arg1);

void *fn_8029E400(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail8SeqTrackFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q44nw4r3snd6detail8SeqTrackFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8029E460(S8029E460 *arg0, s32 arg1);

void fn_8029E460(S8029E460 *arg0, s32 arg1) {
    void *fn_8029CE60(s32);
    Obj80415C38 *p;

    p = fn_8029CE60((s32) arg0 + 8);
    if (p == NULL) {
        p = NULL;
    } else if (p != NULL) {
        p = fn_8029E3A0(p);
    }
    if (p != NULL) {
        p->fC4 = arg1;
        p->fCC = arg0->f4;
    }
}

#pragma cplusplus on
extern "C" void fn_8029E4D0(s32 arg0, FxObj *arg1) {
    M2C_FIELD(arg1, s32 *, 0xC4) = 0;
    if (arg1 != NULL) {
        arg1->destroy(-1);
        fn_8029CEC0(arg0 + 8, arg1);
    }
}
#pragma cplusplus off

void fn_8029E540(s32 arg0, s32 arg1, s32 arg2);

void fn_8029E540(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8029CC20(s32, s32, s32, s32);

    fn_8029CC20(arg0 + 8, arg1, arg2, 0xD0);
}

void fn_8029E550(s32 arg0);

void fn_8029E550(s32 arg0) {
    M2C_UNK fn_8029CE00(s32);
    fn_8029CE00(arg0 + 8);
}

void * fn_8029E560(void *arg0, s32 arg1);

void *fn_8029E560(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_8029E5A0(Obj80415C60 *arg0);

void fn_8029E5A0(Obj80415C60 *arg0) {
    extern void *lbl_80415C60[];

    arg0->f0 = ((u8 *)lbl_80415C60);
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
}

void * fn_8029E5D0(Obj80415C60 *arg0, s32 arg1);

void *fn_8029E5D0(Obj80415C60 *arg0, s32 arg1) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 fn_8029B690(void *, s32, s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_80415C60[];
    s32 start;

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)lbl_80415C60);
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        start = arg0->fC;
        fn_8029B560(fn_8029B430(), start, arg0->f14 - start, 0);
        start = arg0->fC;
        fn_8029B690(fn_8029B430(), start, arg0->f14 - start, 0);
        arg0->f14 = arg0->fC;
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        arg0->f14 = 0;
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
s32 fn_8029E6A0(Obj80415C60 *arg0, s32 arg1, s32 arg2);

s32 fn_8029E6A0(Obj80415C60 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = arg2 + arg1;
    temp_r0 = (arg1 + 0x1F) & 0xFFFFFFE0;
    if (temp_r0 > temp_r4) {
        return 0;
    }
    arg0->fC = temp_r0;
    arg0->f10 = temp_r4;
    arg0->f14 = temp_r0;
    return 1;
}

s32 fn_8029E6D0(Obj80415C60 *arg0, s32 arg1);

s32 fn_8029E6D0(Obj80415C60 *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = arg0->f14;
    temp_r4 = arg1 + temp_r5;
    if (temp_r4 > (u32) arg0->f10) {
        return 0;
    }
    arg0->f14 = (s32) ((temp_r4 + 0x1F) & 0xFFFFFFE0);
    return temp_r5;
}

void fn_8029E700(Obj80415C60 *arg0);

void fn_8029E700(Obj80415C60 *arg0) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    Ret8029B690 fn_8029B690(void *, s32, s32, s32);
    s32 start;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    start = arg0->fC;
    fn_8029B560(fn_8029B430(), start, arg0->f14 - start, 0);
    start = arg0->fC;
    fn_8029B690(fn_8029B430(), start, arg0->f14 - start, 0);
    arg0->f14 = arg0->fC;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 fn_8029E790(Obj80415C60 *arg0);

s32 fn_8029E790(Obj80415C60 *arg0) {
    return arg0->f10 - arg0->f14;
}

void fn_8029E7A0(S8029E7A0 *arg0, s32 arg1);

void fn_8029E7A0(S8029E7A0 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

void fn_8029E7B0(S8029E7B0 *arg0);

void fn_8029E7B0(S8029E7B0 *arg0) {
    arg0->f4 = 0;
}

AlarmOwner * fn_8029E7C0(AlarmOwner *arg0);

AlarmOwner *fn_8029E7C0(AlarmOwner *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    M2C_UNK OSSetAlarmUserData(void *, void *);

    arg0->flags[0] = 0;
    arg0->flags[1] = 0;
    arg0->flags[2] = 0;
    arg0->flags[3] = 0;
    arg0->flags[4] = 0;
    arg0->flags[5] = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk38 = 0;
    OSCreateAlarm(arg0->alarm0);
    OSSetAlarmUserData(arg0->alarm0, arg0);
    OSCreateAlarm(arg0->alarm1);
    OSSetAlarmUserData(arg0->alarm1, arg0);
    return arg0;
}

void fn_8029E840(S8029E840 *arg0);

void fn_8029E840(S8029E840 *arg0) {
    void fn_8029E880(S8029E840 *, s32);
    s32 next;

    if (arg0->f5 == 0) {
        if (arg0->fC != 0) {
            next = arg0->fC;
        } else {
            next = arg0->f10;
        }
        arg0->fC = 0;
        arg0->f10 = 0;
        fn_8029E880(arg0, next);
    }
}

void fn_8029E880(S8029E840 *arg0, s32 arg1);

void fn_8029E880(S8029E840 *arg0, s32 arg1) {
    void fn_802C3C90(s32, s32, void *);
    void fn_8029EC30(s32, s32);
    void fn_8029ED40(s32, s32);
    void fn_8029EE30(s32, s32);

    switch (arg1) {
    case 1:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 1;
        fn_802C3C90(arg0->f34, 1, fn_8029EC30);
        break;
    case 2:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 3;
        fn_802C3C90(arg0->f34, 4, fn_8029ED40);
        break;
    case 3:
        arg0->f4 = 1;
        arg0->f5 = 1;
        arg0->f8 = 5;
        fn_802C3C90(arg0->f34, 0, fn_8029EE30);
        break;
    }
}

void OSCancelAlarm(void *);

static inline void AlarmOwner_StopAlarm0(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm0);
    owner->unk6 = 0;
}

static inline void AlarmOwner_StopAlarm1(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm1);
    owner->unk7 = 0;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8029E920(AlarmOwner *arg0, void *arg1);

void fn_8029E920(AlarmOwner *arg0, void *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_802C5460(s32);
    s32 fn_802C54F0(s32, void *, s32);
    M2C_UNK fn_802BF754(void *, s32, void *, s32, void *);
    void OSCancelAlarm(void *);
    M2C_UNK OSSetAlarm(void *, s64, void *);
    u64 OSGetTime();
    void fn_8029EF20(s32);
    void fn_8029EF70(s32);
    u8 buf[0x14];
    s32 i;
    s32 empty;
    s32 *p;
    s32 level;
    s32 stopLevel;
    s32 zero;
    s32 start;
    s32 stop;
    s32 active;

    if (arg0->unk8 != 4) {
        return;
    }
    active = 1;
    if (arg0->flags[2] != 0) {
        p = (s32 *)arg1;
        empty = 1;
        for (i = 0; i < 20; i++) {
            if (*p != 0) {
                empty = 0;
                break;
            }
            p++;
        }
    } else {
        empty = 1;
    }
    if (empty) {
        active = 0;
    }
    start = 0;
    if (arg0->flags[1] == 0 && active) {
        start = 1;
    }
    stop = 0;
    if (arg0->flags[1] != 0 && !active) {
        stop = 1;
    }
    if (active) {
        level = OSDisableInterrupts();
        if (fn_802C5460(((S8029E840 *)arg0)->f34) == 0) {
            OSRestoreInterrupts(level);
            return;
        }
        zero = 0;
        empty = arg0->flags[3] == 0;
        arg0->flags[3] = zero;
        fn_802BF754(arg0->pad14, empty, arg1, 0x28, buf);
        if (fn_802C54F0(((S8029E840 *)arg0)->f34, buf, 0x14) != 0) {
            arg0->unk10 = 1;
            arg0->unk8 = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = zero;
            OSCancelAlarm(arg0->alarm0);
            ((S8029E840 *)arg0)->f6 = zero;
            OSCancelAlarm(arg0->alarm1);
            arg0->unk7 = zero;
            arg0->flags[6] = zero;
            arg0->flags[1] = zero;
            arg0->flags[2] = 1;
            arg0->flags[7] = zero;
            OSRestoreInterrupts(level);
            return;
        }
        OSRestoreInterrupts(level);
    }
    if (start) {
        level = OSDisableInterrupts();
        if (((S8029E840 *)arg0)->f6 == 0) {
            OSSetAlarm(arg0->alarm0, (s64)(*(u32 *)0x800000F8 / 4) * 480, fn_8029EF20);
            ((S8029E840 *)arg0)->fA0 = OSGetTime();
            ((S8029E840 *)arg0)->f6 = 1;
        }
        OSCancelAlarm(arg0->alarm1);
        ((S8029E840 *)arg0)->f7 = 0;
        OSRestoreInterrupts(level);
    }
    if (stop) {
        stopLevel = OSDisableInterrupts();
        ((S8029E840 *)arg0)->f7 = 1;
        OSCancelAlarm(arg0->alarm1);
        OSSetAlarm(arg0->alarm1, *(u32 *)0x800000F8 / 4, fn_8029EF70);
        OSRestoreInterrupts(stopLevel);
    }
    arg0->flags[1] = active;
}
void fn_8029EC30(s32 arg0, s32 arg1);

void fn_8029EC30(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    void *memset(void *, s32, s32);
    void (*callback)(s32, s32);
    T8029EE30_entry *entry;

    entry = (T8029EE30_entry *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        entry->f3 = 1;
        memset((u8 *) entry + 0x14, 0, 0x20);
        entry->f8 = 2;
        entry->f10 = 2;
        break;
    case -2:
        entry->f10 = 1;
        break;
    case -3:
        entry->f8 = 0;
        break;
    case -1:
        entry->f8 = 0;
        break;
    default:
        entry->f8 = 0;
        break;
    }
    if (arg1 != 0 && arg1 != -2 && entry->f4 != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->f38 = NULL;
        }
    }
    entry->f5 = 0;
}

void fn_8029ED40(s32 arg0, s32 arg1);

void fn_8029ED40(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    T8029EE30_entry *info;
    void (*callback)(s32, s32);

    info = (T8029EE30_entry *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        info->f8 = 4;
        break;
    case -2:
        info->f10 = 2;
        break;
    case -3:
        info->f8 = 0;
        break;
    case -1:
        info->f8 = 0;
        break;
    default:
        info->f8 = 0;
        break;
    }
    if (arg1 != -2 && info->f4 != 0) {
        callback = M2C_FIELD(info, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            info->f38 = NULL;
        }
    }
    info->f5 = 0;
}

void fn_8029EE30(s32 arg0, s32 arg1);

void fn_8029EE30(s32 arg0, s32 arg1) {
    void *fn_8029EFE0(void);
    s32 fn_8029F080(s32, s32);
    void (*callback)(s32, s32);
    T8029EE30_entry *entry;

    entry = (T8029EE30_entry *) fn_8029F080((s32) fn_8029EFE0(), arg0);
    switch (arg1) {
    case 0:
        entry->f8 = 6;
        break;
    case -2:
        entry->f10 = 3;
        break;
    case -3:
        entry->f8 = 0;
        break;
    case -1:
        entry->f8 = 0;
        break;
    default:
        entry->f8 = 0;
        break;
    }
    if (arg1 != -2 && entry->f4 != 0) {
        callback = M2C_FIELD(entry, void (**)(s32, s32), 0x38);
        if (callback != NULL) {
            callback(arg0, arg1);
            entry->f38 = NULL;
        }
    }
    entry->f5 = 0;
}

void fn_8029EF20(s32 arg0);

void fn_8029EF20(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    OSGetAlarmUserData(arg0);
    OSRestoreInterrupts(temp_r31);
}

void fn_8029EF70(s32 arg0);

void fn_8029EF70(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSGetAlarmUserData(s32);
    void OSCancelAlarm(void *);
    s32 level;
    u8 *obj;
    void *data;

    level = OSDisableInterrupts();
    data = (void *)OSGetAlarmUserData(arg0);
    obj = (u8 *)data;
    if (obj[7] != 0) {
        OSCancelAlarm(obj + 0x40);
        obj[6] = 0;
    }
    obj[7] = 0;
    OSRestoreInterrupts(level);
}

void * fn_8029EFE0(void);

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};

s32 fn_8029F080(s32 arg0, s32 arg1);

void fn_8029FE20(void *arg0, s32 arg1, void *arg2);

#pragma cplusplus on
extern "C" void fn_8029FEC0(s32 arg0, u32 arg1, u32 arg2);

#pragma cplusplus off
s32 fn_802A0080(s32 arg0, s32 arg1);

u16 * fn_802A01D0(void *arg0, s32 arg1);

void fn_802A0210(void *arg0);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

/* .data after the parser's jump table: the vtables  the data-only auto_data/data_80415C24.c) */
void *__vt__Q44nw4r3snd6detail9MmlParser[4] = {
    0, 0, (void *)&fn_8029D860, (void *)&fn_8029E1D0
};
void *lbl_80415C38[4] = {
    0, 0, (void *)&fn_8029E400, (void *)&fn_8029E3E0
};
void *__vt__Q44nw4r3snd6detail20MmlSeqTrackAllocator[6] = {
    0, 0, (void *)&fn_8029E560, (void *)&fn_8029E460,
    (void *)&fn_8029E4D0, (void *)&fn_8029E550
};
void *lbl_80415C60[4] = {
    0, 0, (void *)&fn_8029E5D0, (void *)&fn_8029E6D0
};

#pragma explicit_zero_data on
char lbl_8056F5B8[2] = "T";
char lbl_8056F5BC[2] = "G";
char lbl_8056F5C0[8] = "\0\0\0\0\0\0\0";
