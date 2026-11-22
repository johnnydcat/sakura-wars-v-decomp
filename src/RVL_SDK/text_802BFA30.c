/* Functions from 0x802BFA30 to 0x802C7420, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_WpadCount0AB0_802BFA30: first parameter of WpadCount0AB0 */
#define S_WpadCount0AB0_802BFA30_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_WpadCount0AB0_802BFA30 { S_WpadCount0AB0_802BFA30_MEMBERS } S_WpadCount0AB0_802BFA30;
/* S_WpadPeek0AB0_802BFA30: first parameter of WpadPeek0AB0 */
#define S_WpadPeek0AB0_802BFA30_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S_WpadPeek0AB0_802BFA30 { S_WpadPeek0AB0_802BFA30_MEMBERS } S_WpadPeek0AB0_802BFA30;
/* S_WpadPop0AB0_802BFA30: first parameter of WpadPop0AB0 */
#define S_WpadPop0AB0_802BFA30_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    s32 f8;
typedef struct S_WpadPop0AB0_802BFA30 { S_WpadPop0AB0_802BFA30_MEMBERS } S_WpadPop0AB0_802BFA30;
/* S_WudPush6E80_802BFA30: first parameter of WudPush6E80 */
#define S_WudPush6E80_802BFA30_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S_WudPush6E80_802BFA30 { S_WudPush6E80_802BFA30_MEMBERS } S_WudPush6E80_802BFA30;
/* S802BFF50: first parameter of fn_802BFF50 */
#define S802BFF50_MEMBERS \
    u8 p0[0x8B8]; \
    u32 f8B8; \
    u8 p8BC[0x6]; \
    u8 f8C2; \
    u8 p8C3[0x2D]; \
    u64 f8F0;
typedef struct S802BFF50 { S802BFF50_MEMBERS } S802BFF50;
/* S802C25B0: first parameter of fn_802C25B0, fn_802C26D0 */
#define S802C25B0_MEMBERS \
    u8 p0[0x56]; \
    u8 f56;
typedef struct S802C25B0 { S802C25B0_MEMBERS } S802C25B0;
/* S802C6E80: first parameter of fn_802C6E80 */
#define S802C6E80_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S802C6E80 { S802C6E80_MEMBERS } S802C6E80;
/* S802C7200: first parameter of fn_802C7200 */
#define S802C7200_MEMBERS \
    u8 f0; \
    s8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S802C7200 { S802C7200_MEMBERS } S802C7200;
/* S802C73B0: first parameter of fn_802C73B0 */
#define S802C73B0_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    s32 f8;
typedef struct S802C73B0 { S802C73B0_MEMBERS } S802C73B0;
/* Obj80417548: vtable lbl_80417548 (RVL_SDK/text_802BFA30.c) */
#define Obj80417548_MEMBERS
typedef struct Obj80417548 { u8 unused; } Obj80417548;
/* WPAD's .sdata, in definition order (moved from the data-only auto_data/sdata_8056F638.c): __WPADVersion, then the
   file's small variables (its short strings are literals) */
extern u8 lbl_80417498[];
char *lbl_8056F640 = (char *)lbl_80417498;
s32 lbl_8056F644 = -1;
u16 lbl_8056F648[4] = { 6, 4, 6, 0 };
u16 lbl_8056F650[4] = { 30, 30, 30, 0 };

u8 lbl_804A6CA0[48] = { 0 };
void *lbl_804A6CD0[4] = { 0 };
u8 lbl_804A6CE0[4096] = { 0 };
u8 lbl_804A7CE0[32] = { 0 };
u8 lbl_804A7D00[9984] = { 0 };

extern u16 lbl_8056F648[4];
extern u16 lbl_8056F650[4];

static inline s32 WpadFilterFF50(void *state,s32 index,s32 changed){
if(changed){
++M2C_FIELD(state,u16*,0x8F8 + index*2);
if(M2C_FIELD(state,u16*,0x8F8 + index*2)>lbl_8056F648[index]){M2C_FIELD(state,u16*,0x8F8 + index*2)=0;M2C_FIELD(state,u16*,0x8FE + index*2)=0;return 1;}
}else{
M2C_FIELD(state,u16*,0x8FE + index*2)=(M2C_FIELD(state,u16*,0x8FE + index*2)+1)%lbl_8056F650[index];
if(M2C_FIELD(state,u16*,0x8FE + index*2)==lbl_8056F650[index]-1 && M2C_FIELD(state,u16*,0x8F8 + index*2)!=0)--M2C_FIELD(state,u16*,0x8F8 + index*2);
}
return 0;
}

extern u8 lbl_80417600[];
extern u8 lbl_80570338[4];
extern u8 lbl_8057033C[4];
extern u8 lbl_80570374;
extern u8 lbl_80570376;
extern u8 lbl_80570384;
extern u16 lbl_80570336;
extern s32 lbl_80570368;
extern s32 lbl_80570380;
extern char *lbl_8056F640;
extern void (*lbl_80570348)(void);
extern void (*lbl_8057034C)(void);
extern void (*lbl_80570350)(void);
extern void (*lbl_80570354)(void);
/* this file's .sbss (mwcc emits uninitialised globals in reverse definition order) */
u8 lbl_80570384;
s32 lbl_80570380;
u8 lbl_8057037E;
u8 lbl_8057037D;
u8 lbl_8057037C;
s32 lbl_80570378;
u8 lbl_80570377;
u8 lbl_80570376;
u8 lbl_80570375;
u8 lbl_80570374;
u8 lbl_80570370[4];
s32 lbl_8057036C;
s32 lbl_80570368;
s32 lbl_80570364;
s32 lbl_80570360;
s32 lbl_8057035C;
s32 lbl_80570358;
void (*lbl_80570354)(void);
void (*lbl_80570350)(void);
void (*lbl_8057034C)(void);
void (*lbl_80570348)(void);
s32 lbl_80570344;
s32 lbl_80570340;
u8 lbl_8057033C[4];
u8 lbl_80570338[4];
u16 lbl_80570336;
u8 lbl_80570334;
u16 lbl_80570332;
u8 lbl_80570330;

typedef struct WudWriteHeader { s32 address; u8 size; } WudWriteHeader;

typedef struct WudCommand7200 { u32 command; u8 data[22]; u16 length; s32 buffer; u16 size; u16 pad22; u32 address; u32 unk28; void (*callback)(s32,s32); } WudCommand7200;
typedef struct WudHdr { u16 event; u16 len; u16 offset; u16 layer; u8 data[1]; } WudHdr;

static inline s32 WudPush6E80(void *queue, WudCommand7200 copy) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 level,inner; s8 count; s32 end,pos;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=((S_WudPush6E80_802BFA30 *)queue)->f1-((S_WudPush6E80_802BFA30 *)queue)->f0;
if(count<0) count=count+((S_WudPush6E80_802BFA30 *)queue)->f8;
OSRestoreInterrupts(inner);
if((u32)(((S_WudPush6E80_802BFA30 *)queue)->f8-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)((S_WudPush6E80_802BFA30 *)queue)->f4+(s8)((S_WudPush6E80_802BFA30 *)queue)->f1*0x30,0,0x30);
memcpy((u8*)((S_WudPush6E80_802BFA30 *)queue)->f4+(s8)((S_WudPush6E80_802BFA30 *)queue)->f1*0x30,&copy,0x30);
pos=(s8)((S_WudPush6E80_802BFA30 *)queue)->f1;end=((S_WudPush6E80_802BFA30 *)queue)->f8-1;
((S_WudPush6E80_802BFA30 *)queue)->f1=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);return 1;
}

extern void *lbl_804A6CD0[];
extern u8 lbl_8057037E;
static inline s8 WpadCount0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 level=OSDisableInterrupts();s8 n=q[1]-q[0];if(n<0)n=n+((S_WpadCount0AB0_802BFA30 *)q)->f8;OSRestoreInterrupts(level);return n;
}
static inline s32 WpadPeek0AB0(u8 *q,WudCommand7200 *out) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memcpy(void*,void*,s32);
s32 level;if(WpadCount0AB0(q)==0)return 0;level=OSDisableInterrupts();memcpy(out,((S_WpadPeek0AB0_802BFA30 *)q)->f4+(s8)q[0]*0x30,0x30);OSRestoreInterrupts(level);return 1;
}
static inline void WpadPop0AB0(u8 *q) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);M2C_UNK memset(void*,s32,s32);
s32 level=OSDisableInterrupts();s32 pos,end;
if(WpadCount0AB0(q)==0){OSRestoreInterrupts(level);return;}
memset(((S_WpadPop0AB0_802BFA30 *)q)->f4+(s8)q[0]*0x30,0,0x30);
pos=(s8)q[0];end=((S_WpadPop0AB0_802BFA30 *)q)->f8-1;
q[0]=pos==end ? 0 : pos+1;
OSRestoreInterrupts(level);
}

static inline s8 WudQueueCount802C(u8 *p) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    s32 n = (s8)(p[0x161] - p[0x160]);
    if (n < 0) {
        n = (s8)(n + *(s32 *)(p + 0x168));
    }
    OSRestoreInterrupts(level);
    return n;
}
static inline void WudPoke802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 fn_802D2B30(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h != -1) {
        fn_802D2B30((s8)id);
    }
}
static inline u16 WudCredits802C(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u16 fn_802D2B90(u32);
    u8 *q = lbl_804A6CD0[chan];
    s32 level = OSDisableInterrupts();
    s32 h = *(s32 *)(q + 0x8BC);
    u8 id = q[0x8C3];
    OSRestoreInterrupts(level);
    if (h == -1) {
        return 0;
    }
    return fn_802D2B90((s8)id);
}
extern u8 lbl_8057037D;
/* IR sensitivity register blocks 1 (9 bytes) and 2 (2 bytes), levels 1-5 */
static const u8 lbl_803D7B20[5 * 9] = {
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0x64, 0x00, 0xFE,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0x96, 0x00, 0xB4,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0xAA, 0x00, 0x64,
    0x02, 0x00, 0x00, 0x71, 0x01, 0x00, 0xC8, 0x00, 0x36,
    0x07, 0x00, 0x00, 0x71, 0x01, 0x00, 0x72, 0x00, 0x20
};
static const u8 lbl_803D7B50[5 * 2] = {
    0xFD, 0x05, 0xB3, 0x04, 0x63, 0x03, 0x35, 0x03, 0x1F, 0x03
};
static inline void WudPush802C(u8 *p, WudCommand7200 cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, &cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudPushPtr802C(u8 *p, WudCommand7200 *cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    s32 level = OSDisableInterrupts();
    s32 pos, end;
    if ((u32)(*(s32 *)(p + 0x168) - 1) == (u32)WudQueueCount802C(p)) {
        OSRestoreInterrupts(level);
        return;
    }
    memset(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, 0, 0x30);
    memcpy(*(u8 **)(p + 0x164) + (s8)p[0x161] * 0x30, cmd, 0x30);
    pos = (s8)p[0x161];
    end = *(s32 *)(p + 0x168) - 1;
    p[0x161] = pos == end ? 0 : pos + 1;
    OSRestoreInterrupts(level);
}
static inline void WudSimpleCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = command;
    cmd.data[0] = data;
    cmd.length = 1;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudSpeakerOnCmd802C(u8 *p, u8 data) {
    WudCommand7200 cmd;
    cmd.command = 0x13;
    cmd.callback = 0;
    cmd.length = p[0x994];
    cmd.data[0] = data;
    WudPush802C(p, cmd);
}
static inline void WudCmd1A802C(u8 *p, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = 0x1A;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline void WudCmdL802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    WudPush802C(p, cmd);
}
static inline s32 WudTryCmd802C(u8 *p, u32 command, u8 data, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.length = 1;
    cmd.data[0] = data;
    cmd.command = command;
    cmd.callback = callback;
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryPush802C(u8 *p, WudCommand7200 cmd) {
    return WudPush6E80(p + 0x160, cmd);
}
static inline s32 WudTryWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    return WudTryPush802C(p, cmd);
}
static inline void WudFinalCmd802C(u8 *p, void (*callback)(s32, s32)) {
    WudCommand7200 cmd;
    cmd.command = 0x15;
    cmd.data[0] = 0;
    cmd.length = 1;
    cmd.callback = callback;
    cmd.unk28 = 0;
    WudPush802C(p, cmd);
}

static inline void WudWriteRegV802C(u8 *p, void *data, u8 size, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    u8 len = size;
    WudCommand7200 cmd;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &address, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, data, size);
    WudPush802C(p, cmd);
}
static inline void WudWriteByte802C(u8 *p, u8 value, u32 address, void (*callback)(s32, s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 copy;
    u32 addr;
    u8 len;
    u8 v;
    WudCommand7200 cmd;
    v = value;
    addr = address;
    len = 1;
    cmd.command = 0x16;
    cmd.length = 0x15;
    cmd.callback = callback;
    memcpy(cmd.data, &addr, 4);
    memcpy(cmd.data + 4, &len, 1);
    memcpy(cmd.data + 5, &v, 1);
    copy = cmd;
    WudPushPtr802C(p, &copy);
}


#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

s32 fn_802BCB70(void);

u8 lbl_80417498[136] = { 0x3C, 0x3C, 0x20, 0x52, 0x56, 0x4C, 0x5F, 0x53, 0x44, 0x4B, 0x20, 0x2D, 0x20, 0x57, 0x50, 0x41, 0x44, 0x20, 0x09, 0x72, 0x65, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x62, 0x75, 0x69, 0x6C, 0x64, 0x3A, 0x20, 0x4A, 0x75, 0x6E, 0x20, 0x32, 0x32, 0x20, 0x32, 0x30, 0x30, 0x39, 0x20, 0x31, 0x38, 0x3A, 0x33, 0x33, 0x3A, 0x32, 0x31, 0x20, 0x28, 0x30, 0x78, 0x34, 0x33, 0x30, 0x32, 0x5F, 0x31, 0x34, 0x35, 0x29, 0x20, 0x3E, 0x3E, 0x00, 0x00, 0x57, 0x42, 0x43, 0x52, 0x65, 0x61, 0x64, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00, 0x57, 0x42, 0x43, 0x53, 0x65, 0x74, 0x5A, 0x45, 0x52, 0x4F, 0x50, 0x6F, 0x69, 0x6E, 0x74, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00, 0x57, 0x42, 0x43, 0x47, 0x65, 0x74, 0x54, 0x47, 0x43, 0x57, 0x65, 0x69, 0x67, 0x68, 0x74, 0x44, 0x75, 0x6D, 0x6D, 0x79, 0x0A, 0x00, 0x00, 0x00 };

s32 fn_802BFA30(void) {
    return 0;
}

s32 fn_802BFA40(void) {
    return 0;
}

s32 fn_802BFA50(void) {
    extern s32 lbl_80570358;
    return lbl_80570358;
}

s32 fn_802BFA60(void) {
    extern s32 lbl_8057035C;
    return lbl_8057035C;
}

s32 fn_802BFA70(void) {
    extern s32 lbl_80570360;
    return lbl_80570360;
}

s32 fn_802BFA80(void) {
    extern s32 lbl_80570364;
    return lbl_80570364;
}

char lbl_80417520[40] = { 0x57, 0x61, 0x69, 0x74, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x25, 0x64, 0x20, 0x6D, 0x73, 0x20, 0x75, 0x6E, 0x74, 0x69, 0x6C, 0x20, 0x73, 0x74, 0x61, 0x72, 0x74, 0x20, 0x72, 0x65, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x21, 0x0A, 0x00, 0x00 };

s32 fn_802BFA90(s32 arg0,s32 arg1) {
 M2C_UNK WUDGetStatus(void); M2C_UNK fn_802CFDA0(s32,s32);
 s32 fn_802D1B10(void); s32 fn_802D02F0(void);
 M2C_UNK OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(M2C_UNK);
 void fn_802D05C0(s32,s32); void fn_802D2C40(s32,s32);
 void OSCancelAlarm(void *); s32 fn_802D0500(s32); void fn_802CFE00(s32);
 void fn_802CC980(s32,...);
 extern s32 lbl_8057076C;
 extern s32 lbl_80570340;
 extern s32 lbl_80570344;
 extern s32 lbl_8056F644;
 extern u8 lbl_80570375;
 extern u8 lbl_804A6CA0[48];
 extern char lbl_80417520[];
 s32 status,i,level;
 u32 mode;
 status=WUDGetStatus();
 if(arg0!=0 || status==0) return 1;
 if(status==4 || (u32)(status-1)<=1) return 0;
 if(fn_802D1B10()!=0) {fn_802D02F0();return 0;}
 mode=arg1-2;
 if(mode<=1) goto activate;
 {
 switch((u32)arg1) {
 case 0: fn_802CFDA0((s32)fn_802BFA30,(s32)fn_802BFA40);
 activate: mode=1;break;
 case 1: case 4: case 6: mode=0;break;
 case 5: mode=lbl_8057076C!=0;break;
 }
 }
 if(mode) {
 level=OSDisableInterrupts();
 if(lbl_80570375) OSRestoreInterrupts(level);
 else {
 lbl_80570375=1;
 fn_802D05C0(0,0);
 for(i=0;i<4;i++) fn_802D2C40(i,0);
 OSCancelAlarm(lbl_804A6CA0);
 fn_802D0500(0);fn_802CFE00(0);
 OSRestoreInterrupts(level);
 }
 } else {
 arg1=OSDisableInterrupts();
 if(lbl_80570340==0) OSRestoreInterrupts(arg1);
 else if(lbl_80570375) OSRestoreInterrupts(arg1);
 else {
 lbl_80570375=1;lbl_8056F644=1;
 fn_802CC980((s32)lbl_80417520,lbl_80570344);
 OSRestoreInterrupts(arg1);
 }
 }
 return 0;
}

u32 lbl_80417548[4] = { (u32)fn_802BFA90, 127, 0, 0 };
char lbl_80417558[28] = { 0x68, 0x61, 0x6E, 0x64, 0x6C, 0x65, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x2C, 0x20, 0x72, 0x65, 0x70, 0x69, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x30, 0x32, 0x78, 0x0A, 0x00, 0x00 };

void fn_802BFC60(s32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570378;
    extern char lbl_80417558[];
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_802CC980(s32, ...);
    void *GKI_getbuf(u32);
    void BTA_HhSendData(u8, void *);
    M2C_UNK memcpy(void *, void *, s32);
    u64 __OSGetSystemTime(void);
    s32 level;
    u32 masked;
    u8 handle;
    u8 *p;
    u32 type;
    u8 *data;
    u16 len;
    s32 saved;
    s64 now;
    s64 delay;
    WudHdr *buf;
    u8 *body;

    p = lbl_804A6CD0[arg0];
    type = M2C_FIELD(arg1, u32 *, 0) & 0xFF;
    len = M2C_FIELD(arg1, u16 *, 0x1A);
    data = (u8 *) arg1 + 4;
    level = OSDisableInterrupts();
    handle = M2C_FIELD(p, u8 *, 0x8C3);
    saved = M2C_FIELD(p, s32 *, 0x8BC);
    if ((s8) handle < 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(p, s32 *, 0x8BC) = -2;
    masked = M2C_FIELD(p, u32 *, 0x8D4) & lbl_80570378;
    if (type == 0x10) {
        M2C_FIELD(p, s32 *, 0x8BC) = saved;
    } else if (type == 0x18) {
        M2C_FIELD(p, s32 *, 0x8BC) = saved;
        M2C_FIELD(p, u8 *, 0x8CF) = M2C_FIELD(p, u8 *, 0x8CF) - 1;
    } else {
        switch ((s32) type) {
        case 0x16:
            break;
        case 0x17:
            M2C_FIELD(p, s32 *, 0x97C) = 0;
            M2C_FIELD(p, s32 *, 0x978) = M2C_FIELD(arg1, s32 *, 0x24);
            M2C_FIELD(p, u16 *, 0x980) = M2C_FIELD(arg1, u16 *, 0x20);
            M2C_FIELD(p, s32 *, 0x974) = M2C_FIELD(arg1, s32 *, 0x1C);
            break;
        case 0x15:
            M2C_FIELD(p, s32 *, 0x8BC) = saved;
            M2C_FIELD(p, s32 *, 0x850) = M2C_FIELD(arg1, s32 *, 0x28);
            M2C_FIELD(p, u8 *, 0x8C0) = 1;
            break;
        default:
            data[0] = data[0] | 2;
            break;
        }
        M2C_FIELD(p, s32 *, 0x89C) = M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(p, u8 *, 0x987) = type;
        now = (s64) __OSGetSystemTime();
        delay = (s64) ((*(u32 *) 0x800000F8 / 4) * 2);
        M2C_FIELD(p, s64 *, 0x908) = delay + now;
        M2C_FIELD(p, u8 *, 0x910) = 0;
    }
    OSRestoreInterrupts(level);
    fn_802CC980((s32) lbl_80417558, (s8) handle, type);
    buf = GKI_getbuf((u8) (len + 0x12));
    buf->len = (u8) (len + 1);
    buf->offset = 0xA;
    body = &buf->data[buf->offset];
    body[0] = type;
    memcpy(body + 1, data, len);
    if (masked != 0) {
        body[1] = body[1] | 1;
    } else {
        body[1] = body[1] & ~1;
    }
    BTA_HhSendData(handle, buf);
}

void fn_802BFE40(s32 arg0) {
extern void *lbl_804A6CD0[];
extern u16 lbl_80570332;
u8 *p=lbl_804A6CD0[arg0];
if(lbl_80570332==10) {
u16 old;
u16 sample;
u16 avg;
u16 value;
old=p[0x983]*9;
sample=(u32)(M2C_FIELD(p,u16 *,0x984)*100)>>1;
avg=old;
avg+=sample;
avg/=10;
value = avg > 100U ? 100 : avg;
p[0x983]=value;
M2C_FIELD(p,u16 *,0x984)=0;
{
u32 level=value;
if(p[0x8CD]) {
if(level>85U) { p[0x8CD]=0; p[0x8CE]=0; return; }
if(level>80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=20U) { p[0x8CD]=0; p[0x8CE]=0; }
}
} else {
if(level<75U) { p[0x8CD]=1; p[0x8CE]=0; return; }
if(level<80U) {
u8 count=p[0x8CE]+1;
p[0x8CE]=count;
if(count>=1U) { p[0x8CD]=1; p[0x8CE]=0; }
}
}
}
}
}

static inline u8 IsButtonChangedW(u16 curr, u16 prev) { return (u8)((curr != prev) ? 1 : 0); }
static inline u8 IsAnalogChangedW(s32 curr, s32 prev, s32 threshold) {
    s32 diff = ((curr - prev) < 0) ? prev - curr : curr - prev;
    return (u8)((diff > threshold) ? 1 : 0);
}
#define CUR16(o) M2C_FIELD(current,s16*,o)
#define PRV16(o) M2C_FIELD(previous,s16*,o)

s32 fn_802BFF50(void *state,void *current,void *previous){
s32 x,z,ax,f;
u32 y;
s32 leftScale,rightScale,triggerScale,i;
u8 changed;
changed=0;
if(((S802BFF50 *)state)->f8B8!=14 &&
(M2C_FIELD(current,s8*,0x29)==0||M2C_FIELD(current,s8*,0x29)==-7) &&
(M2C_FIELD(previous,s8*,0x29)==0||M2C_FIELD(previous,s8*,0x29)==-7)){
changed|=IsButtonChangedW(M2C_FIELD(current,u16*,0),M2C_FIELD(previous,u16*,0));
changed|=WpadFilterFF50(state,0,IsAnalogChangedW(CUR16(2),PRV16(2),12)|IsAnalogChangedW(CUR16(4),PRV16(4),12)|IsAnalogChangedW(CUR16(6),PRV16(6),12));
changed|=WpadFilterFF50(state,1,IsAnalogChangedW(CUR16(8),PRV16(8),2)|IsAnalogChangedW(CUR16(10),PRV16(10),2)|IsAnalogChangedW(CUR16(16),PRV16(16),2)|IsAnalogChangedW(CUR16(18),PRV16(18),2)
 |IsAnalogChangedW(CUR16(24),PRV16(24),2)|IsAnalogChangedW(CUR16(26),PRV16(26),2)|IsAnalogChangedW(CUR16(32),PRV16(32),2)|IsAnalogChangedW(CUR16(34),PRV16(34),2));
}
if(M2C_FIELD(current,s8*,0x29)==0 && M2C_FIELD(previous,s8*,0x29)==0){
switch(((S802BFF50 *)state)->f8B8){
case 3:case 4:case 5:
changed|=WpadFilterFF50(state,2,IsAnalogChangedW(CUR16(0x2a),PRV16(0x2a),12)|IsAnalogChangedW(CUR16(0x2c),PRV16(0x2c),12)|IsAnalogChangedW(CUR16(0x2e),PRV16(0x2e),12));
changed|=IsAnalogChangedW(M2C_FIELD(current,s8*,0x30),M2C_FIELD(previous,s8*,0x30),1);
changed|=IsAnalogChangedW(M2C_FIELD(current,s8*,0x31),M2C_FIELD(previous,s8*,0x31),1);
break;
case 6:case 7:case 8:case 11:case 15:
switch(((S802BFF50 *)state)->f8C2){case 1:leftScale=16;rightScale=32;triggerScale=8;break;case 3:leftScale=4;rightScale=4;triggerScale=1;break;default:leftScale=1;rightScale=1;triggerScale=1;break;}
changed|=IsButtonChangedW(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(previous,u16*,0x2a));
changed|=IsAnalogChangedW(M2C_FIELD(current,s16*,0x2c)/leftScale,M2C_FIELD(previous,s16*,0x2c)/leftScale,1);
changed|=IsAnalogChangedW(M2C_FIELD(current,s16*,0x2e)/leftScale,M2C_FIELD(previous,s16*,0x2e)/leftScale,1);
changed|=IsAnalogChangedW(M2C_FIELD(current,s16*,0x30)/rightScale,M2C_FIELD(previous,s16*,0x30)/rightScale,1);
changed|=IsAnalogChangedW(M2C_FIELD(current,s16*,0x32)/rightScale,M2C_FIELD(previous,s16*,0x32)/rightScale,1);
changed|=IsAnalogChangedW(M2C_FIELD(current,u8*,0x34)/triggerScale,M2C_FIELD(previous,u8*,0x34)/triggerScale,1);
changed|=IsAnalogChangedW(M2C_FIELD(current,u8*,0x35)/triggerScale,M2C_FIELD(previous,u8*,0x35)/triggerScale,1);
break;
case 10:
changed|=IsButtonChangedW(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(previous,u16*,0x2a));
changed|=IsAnalogChangedW(M2C_FIELD(current,u8*,0x2c),M2C_FIELD(previous,u8*,0x2c),1);
changed|=IsAnalogChangedW(M2C_FIELD(current,u8*,0x2d),M2C_FIELD(previous,u8*,0x2d),1);
break;
case 12:
changed|=WpadFilterFF50(state,2,IsAnalogChangedW(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(previous,u16*,0x2a),50)|IsAnalogChangedW(M2C_FIELD(current,u16*,0x2c),M2C_FIELD(previous,u16*,0x2c),50)
 |IsAnalogChangedW(M2C_FIELD(current,u16*,0x2e),M2C_FIELD(previous,u16*,0x2e),50)|IsAnalogChangedW(M2C_FIELD(current,u16*,0x30),M2C_FIELD(previous,u16*,0x30),50));
break;
case 13:case 14:
changed|=IsButtonChangedW(M2C_FIELD(current,u8*,0x46),M2C_FIELD(previous,u8*,0x46));
changed|=IsAnalogChangedW(M2C_FIELD(current,u16*,0x44),M2C_FIELD(previous,u16*,0x44),32);
for(i=0;i<5;i++){changed|=IsAnalogChangedW(M2C_FIELD(current,u16*,0x2a),M2C_FIELD(current,u16*,0x36),32);current=(u8*)current+2;}
break;
}
}
return (u8)changed;
}

#pragma opt_propagation off

void fn_802C0850(u32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    s32 type;
    void **slot;
    u32 offset;
    void *p;
    s32 inc;

    offset = arg0 * 4;
    slot = (void **)((u8 *)lbl_804A6CD0 + offset);
    inc = 0;
    p = *slot;
    type = M2C_FIELD(p, s32 *, 0x8B8);
    if ((u32) (type - 3) <= 2 && M2C_FIELD(arg1, u16 *, 0) == 0x1C10) {
        inc = 1;
    }
    if ((u32) (type - 6) <= 2 && (M2C_FIELD(arg1, u16 *, 0) == 0x1C10 || (M2C_FIELD(arg1, u16 *, 0x2A) == 0x1450 && M2C_FIELD(arg1, s8 *, 0x29) == 0))) {
        inc = 1;
    }
    if ((M2C_FIELD(p, u16 *, 0x912) += inc) > 0x258) {
        void *q = *slot;
        M2C_UNK OSDisableInterrupts(void);
        M2C_UNK OSRestoreInterrupts(M2C_UNK);
        M2C_UNK level = OSDisableInterrupts();

        M2C_FIELD(q, u8 *, 0x911) = 0;
        M2C_FIELD(q, u16 *, 0x912) = 0;
        OSRestoreInterrupts(level);
    }
}
#pragma opt_propagation reset

void fn_802C0910(s32 arg0) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802BFF50(void*,void*,void*);void fn_802C0850(u32,void*);
s32 fn_802D2AD0(u32);void btm_remove_acl(void*);s32 fn_802BCB70(void);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
extern u8 lbl_80570334;
extern u8 lbl_8057037E;
u8 address[6];u8 *p=lbl_804A6CD0[arg0];s32 changed=0;u8 *buf;s32 result;s32 level;u8 *q;void *src;
if(lbl_80570334==5){
level=OSDisableInterrupts();buf=p+0xA0+(u8)(p[0x8C8]==0)*0x60;OSRestoreInterrupts(level);
result=fn_802BFF50(p,buf,p+0x40);fn_802C0850(arg0,buf);
if(result){changed=1;M2C_FIELD(p,u64*,0x8F0)=__OSGetSystemTime();memcpy(p+0x40,buf,0x60);}
else if(lbl_8057037E){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(p,u64*,0x8F0))/(u32)(*(u32*)0x800000F8>>2))>lbl_8057037E*60){
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(result!=-1){q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();result=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0((u8)result);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}
}
if((s8)p[0x69]!=0 && (s8)p[0x69]!=-7)memcpy(p+0x40,buf,0x60);
if(changed)fn_802BCB70();
}
}

void fn_802C0AB0(void) {
s32 WUDGetStatus(void);s32 fn_802D0500(s32);s32 fn_802D0560(s32);
void fn_802C26D0(S802C25B0 *,s32);void fn_802C2B90(s32,s32);
void fn_802CC980(s32,...);void BTA_DmSendHciReset(void);void OSCancelAlarm(void*);void fn_802CFE00(s32);
M2C_UNK DCInvalidateRange(s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802D0410(s32);s32 SCCheckStatus(void);void fn_802D2D20(void);
u8 SCGetBtDpdSensibility(void);u8 SCGetWpadSensorBarPosition(void);u8 SCGetWpadMotorMode(void);u8 SCGetWpadSpeakerVolume(void);
void fn_802C0910(s32);void fn_802BFE40(s32);void BTA_HhGetAclQueueInfo(void);
extern u8 lbl_80417498[];
extern u8 lbl_804A6CA0[];
extern s32 lbl_8056F644;
extern s32 lbl_80570344;
extern s32 lbl_8057036C;
extern s32 lbl_80570378;
extern u8 lbl_8057037D;
extern u8 lbl_8057037C;
extern u8 lbl_80570377;
extern u8 lbl_80570334;
extern u16 lbl_80570332;
u8 *strings=lbl_80417498;
s32 state=WUDGetStatus();
if(state==3)goto active;
if(state!=2)return;
if(!lbl_8057036C){lbl_8057036C=1;lbl_80570344=50;fn_802D0560((s32)fn_802C26D0);fn_802D0500((s32)fn_802C2B90);}return;
active: {
s32 pending; s32 status=lbl_8056F644;
if(status>=0){if(--lbl_80570344<=0){fn_802CC980((s32)(strings+0x110));BTA_DmSendHciReset();OSCancelAlarm(lbl_804A6CA0);fn_802D0500(0);fn_802CFE00(status);}pending=1;}else pending=0;
if(pending)return;
if(lbl_80570336==60000){DCInvalidateRange((s32)0x800031A2,1);fn_802CC980((s32)(strings+0x128));fn_802CC980((s32)(strings+0x150),*(u8*)0x800031A2);if((s8)lbl_80570374!=*(u8*)0x800031A2){s32 level=OSDisableInterrupts();lbl_80570374=*(u8*)0x800031A2;OSRestoreInterrupts(level);fn_802D0410((s8)lbl_80570374);}}
if(SCCheckStatus()==0){fn_802D2D20();if(lbl_80570376){u32 setting=SCGetBtDpdSensibility();u8 v,volume;if(setting<1)setting=1;if(setting>5)setting=5;lbl_8057037D=setting;lbl_8057037C=SCGetWpadSensorBarPosition()==1;lbl_80570378=SCGetWpadMotorMode()==1;v=SCGetWpadSpeakerVolume();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;lbl_80570376=0;}}
{
s32 dispatchStatus; struct { u8 *p; } dev; struct { s32 value; } sent; u8 *p; s32 dispatchStatus2; u8 *q; void **slot;u8 *tick;u8 *idle;s32 chan;
chan=0;slot=lbl_804A6CD0;tick=lbl_80570338;idle=lbl_8057033C;
do{
p=*slot;
if(M2C_FIELD(p,s32*,0x8D8)){
s32 sent2;sent.value=0;
if(*tick==5){WudCommand7200 sendCopy,copy,cmd;u8 address[6];if(WpadPeek0AB0(p+0x5EC,&cmd) && (cmd.command==0x12 || M2C_FIELD(p,s32*,0x840))){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus==0){void fn_802BFC60(s32,void*);sendCopy=copy;fn_802BFC60(chan,&sendCopy);}
if(dispatchStatus==-2){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(dev.p,u64*,0x908))/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
M2C_FIELD(dev.p,u64*,0x908)=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus==0){WpadPop0AB0(p+0x5EC);sent.value=1;*tick=0;}}}}
*tick=*tick==5?*tick:*tick+1;
{WudCommand7200 sendCopy,copy,cmd;u8 address[6];
q=*slot;if(sent.value)sent2=1;else{
if(WpadPeek0AB0(q+0x160,&cmd)){copy=cmd;{s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
u64 __OSGetSystemTime(void);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
s32 level;dev.p=*slot;level=OSDisableInterrupts();
if(dev.p[0x8C0])dispatchStatus2=-2;
else{u8 *q=*slot;s32 inner=OSDisableInterrupts();dispatchStatus2=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(inner);}
OSRestoreInterrupts(level);
if(dispatchStatus2==0){void fn_802BFC60(s32,void*);sendCopy=copy;fn_802BFC60(chan,&sendCopy);}
if(dispatchStatus2==-2){
if((s32)((s64)(__OSGetSystemTime()-M2C_FIELD(dev.p,u64*,0x908))/(u32)(*(u32*)0x800000F8>>2))>1 && lbl_8057037E){
u8 *q;s32 h;u8 id;void *src;
M2C_FIELD(dev.p,u64*,0x908)=__OSGetSystemTime();
q=*slot;level=OSDisableInterrupts();h=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(h!=-1){q=*slot;level=OSDisableInterrupts();id=q[0x8C3];OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}
if(dispatchStatus2==0){WpadPop0AB0(q+0x160);sent2=1;}else goto normal_fail;}}
else {normal_fail: sent2=0;}
}}
if((sent.value|sent2)==1 || WpadCount0AB0((u8*)*slot+0x160)>0)M2C_FIELD(*slot,s32*,0x8D0)=0;
else if(*idle==5){void fn_802BFC60(s32,void*);WudCommand7200 copy,cmd;cmd.command=0x10;cmd.length=1;M2C_FIELD(*slot,s32*,0x8D0)=0;cmd.data[0]=0;cmd.callback=0;copy=cmd;fn_802BFC60(chan,&copy);}
*idle=M2C_FIELD(*slot,s32*,0x8D0)?*idle+1:0;
fn_802C0910(chan);fn_802BFE40(chan);
}
{s16 n;u8 *timer=*slot;if(timer[0x991]){n=M2C_FIELD(timer,s16*,0x992);M2C_FIELD(timer,s16*,0x992)=n-1;if(n<0)((u8*)*slot)[0x991]=0;}}
chan++;slot++;tick++;idle++;
}while(chan<4);
}
lbl_80570332=lbl_80570332==10?0:lbl_80570332+1;
lbl_80570334=lbl_80570334==5?0:lbl_80570334+1;
lbl_80570336=lbl_80570336==(u16)60000?0:lbl_80570336+1;
BTA_HhGetAclQueueInfo();
}
}

void fn_802C1490(s32 arg0, s32 arg1) {
    M2C_UNK OSSwitchFiberEx(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802C0AB0();
    extern u8 lbl_804A6CE0[4096];

    OSSwitchFiberEx(arg0, arg1, 0, 0, fn_802C0AB0, lbl_804A6CE0 + 0x1000);
}

void fn_802C14B0(s32 chan) {
M2C_UNK OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(M2C_UNK);
M2C_UNK memset(void *, s32, s32);
M2C_UNK memcpy(void *, void *, s32);
u64 __OSGetSystemTime(void);
void fn_802CC7B0(s32);
extern void *lbl_804A6CD0[];
extern u8 lbl_80570338[4];
extern u8 lbl_8057033C[4];
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
M2C_FIELD(p,s32*,0x850)=0;
M2C_FIELD(p,s32*,0x8d4)=0;
M2C_FIELD(p,s32*,0x89c)=0;
M2C_FIELD(p,s32*,0x8a0)=0;
M2C_FIELD(p,s32*,0x8a8)=0;
M2C_FIELD(p,s32*,0x8ac)=0;
M2C_FIELD(p,s32*,0x8b0)=0;
M2C_FIELD(p,s32*,0x8b4)=0;
M2C_FIELD(p,s32*,0x8b8)=0;
M2C_FIELD(p,s32*,0x8bc)=-1;
M2C_FIELD(p,u8*,0x8c1)=0xfd;
M2C_FIELD(p,u8*,0x8c2)=0;
M2C_FIELD(p,u8*,0x911)=0;
M2C_FIELD(p,u16*,0x912)=0;
M2C_FIELD(p,u8*,0x8c0)=0;
M2C_FIELD(p,u8*,0x8ca)=0xc;
M2C_FIELD(p,u8*,0x8cb)=0;
M2C_FIELD(p,u8*,0x8cc)=0;
M2C_FIELD(p,u16*,0x8f8)=0;
M2C_FIELD(p,u16*,0x8fe)=0;
M2C_FIELD(p,u16*,0x8fa)=0;
M2C_FIELD(p,u16*,0x900)=0;
M2C_FIELD(p,u16*,0x8fc)=0;
M2C_FIELD(p,u16*,0x902)=0;
M2C_FIELD(p,u64*,0x8f0)=__OSGetSystemTime();
M2C_FIELD(p,u64*,0x908)=__OSGetSystemTime();
M2C_FIELD(p,u8*,0x910)=0;
M2C_FIELD(p,u8*,0x8c9)=0;
M2C_FIELD(p,u32*,0x8c4)=0;
M2C_FIELD(p,s32*,0x974)=0;
M2C_FIELD(p,s32*,0x978)=0;
M2C_FIELD(p,u16*,0x980)=0;
M2C_FIELD(p,s32*,0x97c)=0;
M2C_FIELD(p,s8*,0x8c3)=-1;
M2C_FIELD(p,s32*,0x8d8)=0;
M2C_FIELD(p,s32*,0x8dc)=0;
M2C_FIELD(p,s32*,0x8e0)=0;
M2C_FIELD(p,u8*,0x8cd)=1;
M2C_FIELD(p,u8*,0x8ce)=0;
M2C_FIELD(p,u8*,0x8cf)=0;
M2C_FIELD(p,u8*,0x982)=0;
M2C_FIELD(p,u8*,0x983)=0;
M2C_FIELD(p,u16*,0x984)=0;
M2C_FIELD(p,u8*,0x986)=1;
M2C_FIELD(p,u8*,0x98c)=0;
M2C_FIELD(p,s32*,0x988)=0;
M2C_FIELD(p,u8*,0x98e)=0;
M2C_FIELD(p,u8*,0x98f)=4;
M2C_FIELD(p,u8*,0x990)=0xfd;
M2C_FIELD(p,u8*,0x991)=0;
M2C_FIELD(p,u16*,0x992)=0;
memset(p+0x838,0,0x18);
memset(p+0x934,0,0x40);
memset(p+0x854,0,0x2e);
memset(p+0x882,0,0x1a);
memset(p+0x914,0,0x10);
memset(p+0x924,0,8);
memset(p+0x92c,0,8);
memset(p,0,0x38);
M2C_FIELD(p,u8*,0x8c8)=0;
memset(p+0xa0,0,0xc0);
M2C_FIELD(p,s8*,0xc9)=-1;
M2C_FIELD(p,s8*,0x129)=-1;
memcpy(p+0x40,p+0xa0,0x60);
M2C_FIELD(p,s32*,0x38)=-1;
M2C_FIELD(p,s32*,0x3c)=-1;
M2C_FIELD(p,void**,0x164)=p+0x16c;
M2C_FIELD(p,s32*,0x168)=0x18;
M2C_FIELD(p,void**,0x5f0)=p+0x5f8;
M2C_FIELD(p,s32*,0x5f4)=0xc;
level = OSDisableInterrupts();
M2C_FIELD(p,u8*,0x160)=0;
M2C_FIELD(p,u8*,0x161)=0;
memset(M2C_FIELD(p,void**,0x164),0,M2C_FIELD(p,s32*,0x168)*0x30);
OSRestoreInterrupts(level);
level = OSDisableInterrupts();
M2C_FIELD(p,u8*,0x5ec)=0;
M2C_FIELD(p,u8*,0x5ed)=0;
memset(M2C_FIELD(p,void**,0x5f0),0,M2C_FIELD(p,s32*,0x5f4)*0x30);
OSRestoreInterrupts(level);
fn_802CC7B0(chan);
lbl_80570338[chan]=0;
lbl_8057033C[chan]=0;
}

#pragma opt_propagation off
/* strings of WPAD debug functions the game's linker stripped ("Reconnect Start!!", the WiFi channel messages) */
#pragma force_active on
u8 lbl_804175A8[88] = { 0x52, 0x65, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x20, 0x53, 0x74, 0x61, 0x72, 0x74, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x43, 0x68, 0x65, 0x63, 0x6B, 0x20, 0x74, 0x68, 0x65, 0x20, 0x75, 0x70, 0x64, 0x61, 0x74, 0x65, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x69, 0x46, 0x69, 0x20, 0x75, 0x73, 0x69, 0x6E, 0x67, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x0A, 0x00, 0x57, 0x69, 0x46, 0x69, 0x20, 0x75, 0x73, 0x65, 0x73, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x0A, 0x00 };
#pragma force_active reset
u8 lbl_80417600[12] = { 0x57, 0x50, 0x41, 0x44, 0x49, 0x6E, 0x69, 0x74, 0x28, 0x29, 0x0A, 0x00 };

void fn_802C1730(void) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void OSInitThreadQueue(void*);void OSCreateAlarm(void*);M2C_UNK OSRegisterVersion(s32);
s64 OSGetTime(void);void OSSetPeriodicAlarm(void*,s64,s64,void(*)(void));
void fn_802C14B0(s32);void fn_802CC980(s32,...);
s32 fn_8034AC50(void);u8 fn_8034ACE0(void);
u8 SCGetBtDpdSensibility(void);u8 SCGetWpadSensorBarPosition(void);u8 SCGetWpadMotorMode(void);u8 SCGetWpadSpeakerVolume(void);
extern u8 lbl_804A6CA0[48];
extern u8 lbl_80570370[4];
extern u8 lbl_8057037E;
extern u8 lbl_8057037D;
extern u8 lbl_8057037C;
extern u8 lbl_80570377;
extern u8 lbl_80570334;
extern u8 lbl_80570375;
extern u16 lbl_80570332;extern s32 lbl_80570378;
void **slot;s32 level;u8 *a,*b,*c;s32 i;u8 *p;u32 value;u8 volume,v;
volatile s8 *q;
level=OSDisableInterrupts();*(volatile u32*)0xCD0000C0 |=0x100;OSRestoreInterrupts(level);
p=lbl_804A7CE0;q=(s8*)p;
q[0]=-1;
q[1]=-1;
q[2]=-1;
q[3]=-1;
q[4]=-1;
q[5]=-1;
q[6]=-1;
q[7]=-1;
q[8]=-1;
q[9]=-1;
q[10]=-1;
q[11]=-1;
q[12]=-1;
q[13]=-1;
q[14]=-1;
q[15]=-1;
fn_802CC980((s32)lbl_80417600,p);
p=lbl_804A7D00;slot=lbl_804A6CD0;i=0;a=lbl_80570370;b=lbl_80570338;c=lbl_8057033C;
do {*slot=p;*a=0;M2C_FIELD(p,s32*,0x8A4)=0;fn_802C14B0(i);OSInitThreadQueue(p+0x8E4);i++;*b=0;*c=0;p+=0x9C0;slot++;a++;b++;c++;}while(i<4);
lbl_8057037E=5;lbl_80570380=fn_8034AC50();lbl_80570384=fn_8034ACE0();
value=SCGetBtDpdSensibility();if(value<1)value=1;if(value>5)value=5;lbl_8057037D=value;
lbl_8057037C=SCGetWpadSensorBarPosition()==1;lbl_80570378=SCGetWpadMotorMode()==1;
v=SCGetWpadSpeakerVolume();volume=v;if(v==0)volume=0;if(v>=127)volume=127;lbl_80570377=volume;
lbl_80570332=0;lbl_80570334=0;lbl_80570336=0;lbl_80570375=0;lbl_80570376=1;*(s8*)&lbl_80570374=-1;lbl_80570368=0;
OSRegisterVersion((s32)lbl_8056F640);
if(lbl_80570348)lbl_80570348();if(lbl_8057034C)lbl_8057034C();if(lbl_80570350)lbl_80570350();if(lbl_80570354)lbl_80570354();
OSCreateAlarm(lbl_804A6CA0);OSSetPeriodicAlarm(lbl_804A6CA0,OSGetTime(),(u64)((*(u32*)0x800000F8/4)/1000),(void(*)(void))fn_802C1490);
}
#pragma opt_propagation reset

void fn_802C1990(void) {
    void OSRegisterShutdownFunction(void *);
    void fn_802C1730(void);
    s32 fn_802CFC80();
    extern u32 lbl_80417548[4];
    extern s32 lbl_8056F644;
    extern u8 lbl_80570330;
    extern s32 lbl_80570340;
    extern s32 lbl_80570344;
    extern s32 lbl_8057036C;
    s32 one = 1;

    lbl_80570340 = one;
    if (lbl_80570330 == 0) {
        OSRegisterShutdownFunction(lbl_80417548);
        lbl_80570330 = one;
    }
    if (fn_802CFC80() != 0) {
        lbl_8057036C = 0;
        lbl_8056F644 = -1;
        lbl_80570344 = 0x32;
        fn_802C1730();
    }
}

void fn_802C1A00(void) {
    M2C_UNK fn_802D02D0();
    fn_802D02D0();
}

void fn_802C1A10(void) {
    M2C_UNK fn_802D0380();
    fn_802D0380();
}

void fn_802C1A20(void) {
    M2C_UNK WUDSetSyncSimpleCallback();
    WUDSetSyncSimpleCallback();
}

void fn_802C1A30(void) {
    M2C_UNK fn_802CFDA0();
    fn_802CFDA0();
}

void fn_802C1A40(void) {
    M2C_UNK fn_802CFDF0();
    fn_802CFDF0();
}

void fn_802C1A50(void) {
    M2C_UNK WUDGetStatus();
    WUDGetStatus();
}

u8 fn_802C1A60(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = M2C_FIELD(p, u8 *, 0x983);
    OSRestoreInterrupts();
    return temp_r31;
}

u8 fn_802C1AB0(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037C;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037C;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C1AF0(s32 arg0,s32 arg1){
 M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 fn_802D2AD0(u32); void btm_remove_acl(void*);
 u8 address[6];void *p=lbl_804A6CD0[arg0];s32 level,status;u8 id;void *src;
 if(arg1==0){M2C_FIELD(p,s32*,0x8dc)=1;if(M2C_FIELD(p,void(**)(s32),0x8a4))M2C_FIELD(p,void(**)(s32),0x8a4)(arg0);}
 else{level=OSDisableInterrupts();status=M2C_FIELD(p,s32*,0x8bc);OSRestoreInterrupts(level);
 if(status!=-1){p=lbl_804A6CD0[arg0];level=OSDisableInterrupts();p=(void*)(u32)M2C_FIELD(p,u8*,0x8c3);OSRestoreInterrupts(level);src=(void*)fn_802D2AD0((u32)p);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}}
}

void fn_802C1BC0(s32 arg0,s32 arg1) {
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);s32 fn_802D2AD0(u32);void btm_remove_acl(void*);
u8 address[6];s32 level,status;u8 id;void *q;void *q2;void *src;void *p=lbl_804A6CD0[arg0];
if(arg1){
level=OSDisableInterrupts();M2C_FIELD(p,u8*,0x160)=0;M2C_FIELD(p,u8*,0x161)=0;memset(M2C_FIELD(p,void**,0x164),0,M2C_FIELD(p,s32*,0x168)*48);OSRestoreInterrupts(level);
q=lbl_804A6CD0[arg0];level=OSDisableInterrupts();status=M2C_FIELD(q,s32*,0x8BC);OSRestoreInterrupts(level);
if(status!=-1){q2=lbl_804A6CD0[arg0];level=OSDisableInterrupts();id=M2C_FIELD(q2,u8*,0x8C3);OSRestoreInterrupts(level);src=(void*)fn_802D2AD0(id);if(src)memcpy(address,src,6);else memset(address,0,6);btm_remove_acl(address);}
}}

typedef struct WQueue802C { s8 head; s8 tail; WudCommand7200 *cmd; u32 cmdlen; } WQueue802C;
static inline s8 WCmdNum(WQueue802C *queue) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enable;
    s8 num;
    enable = OSDisableInterrupts();
    num = (s8)(queue->tail - queue->head);
    if (num < 0) {
        num += queue->cmdlen;
    }
    OSRestoreInterrupts(enable);
    return num;
}
static inline s32 WPush(u8 *p, WudCommand7200 cmd) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
    WQueue802C *queue = (WQueue802C *)(p + 0x160);
    s32 enable;
    enable = OSDisableInterrupts();
    if (WCmdNum(queue) == queue->cmdlen - 1) {
        OSRestoreInterrupts(enable);
        return 0;
    }
    memset(queue->cmd + queue->tail, 0, sizeof(WudCommand7200));
    memcpy(queue->cmd + queue->tail, &cmd, sizeof(WudCommand7200));
    queue->tail = (s8)((queue->tail == queue->cmdlen - 1) ? 0 : queue->tail + 1);
    OSRestoreInterrupts(enable);
    return 1;
}
static inline s32 WSendDPD(u8 *p, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x1A; cmd.length = 1; cmd.data[0] = 0; cmd.callback = cb;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendPort(u8 *p, u8 pattern, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x11; cmd.length = 1; cmd.data[0] = (u8)(pattern << 4); cmd.callback = cb;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendRead(u8 *p, void *buf, u16 len, u32 addr, void (*cb)(s32,s32)) {
    M2C_UNK memcpy(void*,void*,s32);
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x17; cmd.length = 6; cmd.callback = cb;
    memcpy(cmd.data, &addr, 4); memcpy(cmd.data + 4, &len, 2);
    cmd.buffer = (s32)buf; cmd.size = len; cmd.address = addr;
    result = WPush(p, cmd); return result;
}
static inline s32 WSendStat(u8 *p, void *info, void (*cb)(s32,s32)) {
    WudCommand7200 cmd; s32 result;
    cmd.command = 0x15; cmd.length = 1; cmd.data[0] = 0; cmd.callback = cb; cmd.unk28 = (u32)info;
    result = WPush(p, cmd); return result;
}
static inline void WReadCalib(u8 *p, u16 size, u32 address) {
    WSendRead(p, p + 0x934, size, address, fn_802C1AF0);
    WSendStat(p, 0, 0);
}

void fn_802C1CB0(s32 arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802C6C10(void*,u32,u8,s32);
void fn_802CC980(s32,...);
u8 *p=lbl_804A6CD0[arg0];
u16 size;
u32 address;
u8 mask;
s32 level;
if(arg1==-1)return;
level=OSDisableInterrupts();
M2C_FIELD(p,s32*,0x8E0)=arg1==0;
M2C_FIELD(p,s32*,0x8BC)=0;
OSRestoreInterrupts(level);
size=(u16)(arg1==0?20:42);
address=(u32)(arg1==0?0x176C:0);
fn_802CC980((s32)" ==>this error means that the firmware is for NDEV %s\n",M2C_FIELD(p,s32*,0x8E0)?"2.0":"2.1 or later");
mask=(u8)((p[0x8C1]==3)?1:(1<<arg0));
fn_802C6C10(p+0x160,0,p[0x98E],(s32)fn_802C1BC0);
WSendDPD(p,fn_802C1BC0);
WSendPort(p,mask,fn_802C1BC0);
WSendRead(p,p+0x934,0x38,0x2A,fn_802C1BC0);
WSendRead(p,p+0x934,0x38,0x62,fn_802C1BC0);
WReadCalib(p,size,address);
}

u8 lbl_80417654[156] = { 0x4E, 0x69, 0x6E, 0x74, 0x65, 0x6E, 0x64, 0x6F, 0x20, 0x52, 0x56, 0x4C, 0x2D, 0x57, 0x42, 0x43, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x69, 0x73, 0x20, 0x25, 0x73, 0x0A, 0x00, 0x00, 0x00, 0x4E, 0x69, 0x6E, 0x74, 0x65, 0x6E, 0x64, 0x6F, 0x20, 0x52, 0x56, 0x4C, 0x2D, 0x43, 0x4E, 0x54, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6C, 0x65, 0x61, 0x6E, 0x20, 0x75, 0x70, 0x20, 0x63, 0x6F, 0x6D, 0x6D, 0x61, 0x6E, 0x64, 0x20, 0x71, 0x75, 0x65, 0x75, 0x65, 0x0A, 0x00, 0x57, 0x41, 0x52, 0x4E, 0x49, 0x4E, 0x47, 0x3A, 0x20, 0x64, 0x69, 0x73, 0x63, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x64, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x68, 0x61, 0x6E, 0x64, 0x6C, 0x65, 0x20, 0x6E, 0x6F, 0x74, 0x20, 0x61, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x65, 0x64, 0x20, 0x74, 0x6F, 0x20, 0x63, 0x68, 0x61, 0x6E, 0x6E, 0x65, 0x6C, 0x2E, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

s32 fn_802C25B0(S802C25B0 *arg0) {
 s32 fn_802D2AD0(u32);
 s32 memcmp(void*,void*,s32);
 s32 fn_802D2CC0(s32,s32);
 void fn_802D2C40(s32,s32);
 void btm_remove_acl(void*);
 extern u8 lbl_80417654[];
 extern u8 lbl_80570370[4];
 u8 *p;
 s32 temp;
 s32 i;
 s32 var=-1;
 temp=fn_802D2AD0(arg0->f56);
 if(memcmp(arg0,lbl_80417654,0x10)==0) {
  var=3;
  if(M2C_FIELD(lbl_804A6CD0[3],s32*,0x8D8)!=0) {
   btm_remove_acl((void*)temp);
   return -1;
  }
 } else {
  for(i=0,p=lbl_80570370;i<4;i++,p++) {
   if(fn_802D2CC0(i,temp)!=0 && *p==0) { var=i; break; }
   if(*p==0 && var<0) var=i;
  }
 }
 if(fn_802D2CC0(var,temp)==0) fn_802D2C40(var,temp);
 *(lbl_80570370+var)=1;
 return var;
}

void fn_802C26D0(S802C25B0 *arg0,s32 arg1);
void fn_802C26D0(S802C25B0 *arg0,s32 arg1) {
extern u8 lbl_80417498[];
extern u8 lbl_804A7CE0[];
extern u8 lbl_80570370[4];
void fn_802CC980(s32,...);s32 fn_802C25B0(S802C25B0 *);void fn_802C14B0(s32);s32 memcmp(void*,void*,s32);s32 fn_802CC9D0(void);
void fn_802C1CB0(s32,s32);M2C_UNK fn_802BCB70(void);void fn_802C3830(s32,void*,u32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 peek,copy,cmd;u32 address;u16 size;
u8 *base=lbl_80417498;s32 chan;u8 id;
s32 level,inner;
struct CB { s8 v; } count, count2;
s32 pos,end;
id=arg0->f56;
fn_802CC980((s32)(base+0x1d0),arg1?"opened":"closed");
if(arg1){u8 *p;
arg1=fn_802C25B0(arg0);if(arg1<0)return;
lbl_804A7CE0[id]=arg1;fn_802C14B0(arg1);p=lbl_804A6CD0[arg1];
if(memcmp(arg0,base+0x1e4,16)==0){p[0x8c1]=0;M2C_FIELD(p,s32*,0x8b8)=0;}
else if(memcmp(arg0,base+0x1bc,16)==0&&fn_802CC9D0()){p[0x8c1]=3;M2C_FIELD(p,s32*,0x8b8)=12;}
else{p[0x8c1]=251;M2C_FIELD(p,s32*,0x8b8)=0;}
p[0x8c3]=id;M2C_FIELD(p,s32*,0x8d8)=1;M2C_FIELD(p,s32*,0x8bc)=0;p[0x983]=100;p[0x986]=0;p[0x98d]=0;p[0x990]=p[0x8c1];
address=0x1770;size=1;cmd.command=0x17;cmd.length=6;cmd.callback=fn_802C1CB0;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&size,2);
cmd.size=size;cmd.buffer=(s32)(p+0x934);cmd.address=address;copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==(u32)count.v)OSRestoreInterrupts(level);
else{
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
pos=(s8)p[0x161];end=M2C_FIELD(p,s32*,0x168)-1;p[0x161]=pos==end?0:pos+1;
OSRestoreInterrupts(level);
}
fn_802BCB70();
}else{u8 *p;
chan=((s8*)lbl_804A7CE0)[id];((s8*)lbl_804A7CE0)[id]=-1;
if(chan!=-1){
void (*callback)(s32,s32);
p=lbl_804A6CD0[chan];M2C_FIELD(p,s32*,0x8bc)=-1;
callback=M2C_FIELD(p,void(**)(s32,s32),0x89c);
if(callback)callback(chan,-1);else{callback=M2C_FIELD(p,void(**)(s32,s32),0x9a8);if(callback)callback(chan,-1);}
{s32 available;goto queue_test;
queue_body:
if(peek.callback)peek.callback(chan,-1);
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count2.v=p[0x161]-p[0x160];if(count2.v<0)count2.v=count2.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(inner);
if(count2.v==0)OSRestoreInterrupts(level);
else{memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x160]*0x30,0,0x30);
pos=(s8)p[0x160];end=M2C_FIELD(p,s32*,0x168)-1;p[0x160]=pos==end?0:pos+1;OSRestoreInterrupts(level);}
queue_test:
level=OSDisableInterrupts();
count.v=p[0x161]-p[0x160];if(count.v<0)count.v=count.v+M2C_FIELD(p,s32*,0x168);OSRestoreInterrupts(level);
if(count.v==0)available=0;else{pos=OSDisableInterrupts();memcpy(&peek,M2C_FIELD(p,u8**,0x164)+(s8)p[0x160]*0x30,0x30);OSRestoreInterrupts(pos);available=1;}
if(available)goto queue_body;
}
fn_802CC980((s32)(base+0x1f8));
if(M2C_FIELD(p,void**,0x8ac))fn_802C3830(chan,M2C_FIELD(p,void**,0x8ac),M2C_FIELD(p,u32*,0x8b4));
fn_802C14B0(chan);*(lbl_80570370+chan)=0;
callback=M2C_FIELD(p,void(**)(s32,s32),0x8a4);if(callback)callback(chan,-1);
}else fn_802CC980((s32)(base+0x210));
}
}
char lbl_804176F0[24] = { 0x48, 0x49, 0x44, 0x20, 0x50, 0x61, 0x72, 0x73, 0x65, 0x72, 0x20, 0x72, 0x65, 0x70, 0x6F, 0x72, 0x74, 0x73, 0x3A, 0x20, 0x25, 0x64, 0x0A, 0x00 };
void fn_802C2B90(s32 arg0, s32 arg1);
void fn_802C2B90(s32 arg0, s32 arg1) {
    char *fn_802C8BA0(u32, s32);
    void fn_802CC980(s32, ...);
    extern u8 lbl_804A7CE0[];
    extern char lbl_804176F0[];
    char *name;
    u32 id = lbl_804A7CE0[arg0];

    if (id < 4 && (name = fn_802C8BA0(id, arg1)) != NULL) {
        fn_802CC980((s32) lbl_804176F0, name);
    }
}

void fn_802C2BE0(s32 arg0,u32 arg1,s16 *arg2) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
if(arg2) {
switch(arg1) {
case 0:
arg2[0]=M2C_FIELD(p,s16 *,0x87A)-M2C_FIELD(p,s16 *,0x874);
arg2[1]=M2C_FIELD(p,s16 *,0x87C)-M2C_FIELD(p,s16 *,0x876);
arg2[2]=M2C_FIELD(p,s16 *,0x87E)-M2C_FIELD(p,s16 *,0x878);
break;
case 1:
arg2[0]=M2C_FIELD(p,s16 *,0x894)-M2C_FIELD(p,s16 *,0x88E);
arg2[1]=M2C_FIELD(p,s16 *,0x896)-M2C_FIELD(p,s16 *,0x890);
arg2[2]=M2C_FIELD(p,s16 *,0x898)-M2C_FIELD(p,s16 *,0x892);
break;
}
}
OSRestoreInterrupts(level);
}

void fn_802C2CC0(s32 arg0, s32 arg1) {
    extern void *lbl_804A6CD0[];
    void BTA_HhClose(u8);
    void *p = lbl_804A6CD0[arg0];

    if (arg1 != -1) {
        BTA_HhClose(M2C_FIELD(p, u8 *, 0x8C3));
    }
}

#pragma opt_propagation off

void fn_802C2CF0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_804A6CD0[];
    void fn_802D2C40(s32, s32);
    M2C_UNK fn_802C34A0(s32, s32, void (*)(s32, s32));
    M2C_UNK level;
    void *p2 = lbl_804A6CD0;
    void *p1;
    s32 status;
    s32 status2;
    u32 offset;

    offset = arg0 * 4;
    p1 = *(void **)((u8 *)p2 + offset);
    level = OSDisableInterrupts();
    status = M2C_FIELD(p1, s32 *, 0x8BC);
    OSRestoreInterrupts(level);
    if (status == -1) {
        return;
    }
    fn_802D2C40(arg0, 0);
    p2 = *(void **)((u8 *)p2 + offset);
    level = OSDisableInterrupts();
    status2 = M2C_FIELD(p2, s32 *, 0x8BC);
    OSRestoreInterrupts(level);
    if (status2 == -1) {
        return;
    }
    level = OSDisableInterrupts();
    if (M2C_FIELD(p2, u8 *, 0x986) != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(p2, u8 *, 0x986) = 1;
    OSRestoreInterrupts(level);
    fn_802C34A0(arg0, 0, fn_802C2CC0);
}
#pragma opt_propagation reset

s32 fn_802C2DB0(s32 chan, s32 *type) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 ret;
    M2C_UNK level = OSDisableInterrupts();

    if (type != NULL) {
        *type = p[0x8C1];
    }
    ret = *(s32 *)(p + 0x8BC);
    if (ret != -1) {
        if (p[0x8C1] == 0xFD) {
            ret = -1;
        } else if (*(s32 *)(p + 0x8DC) == 0) {
            ret = -2;
        }
    }
    OSRestoreInterrupts(level);
    return ret;
}

char lbl_80417708[52] = { 0x57, 0x41, 0x52, 0x4E, 0x49, 0x4E, 0x47, 0x3A, 0x20, 0x4F, 0x76, 0x65, 0x72, 0x77, 0x72, 0x69, 0x74, 0x74, 0x65, 0x6E, 0x20, 0x74, 0x68, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x6E, 0x65, 0x65, 0x64, 0x65, 0x64, 0x20, 0x62, 0x79, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x2E, 0x0A, 0x00, 0x00 };
char lbl_8041773C[84] = { 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x50, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x69, 0x6E, 0x73, 0x74, 0x65, 0x61, 0x64, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x2E, 0x0A, 0x00, 0x00, 0x00 };

s32 fn_802C2E40(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_8041773C[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_8041773C);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A8);
    *(s32 *)(p + 0x8A8) = val;
    OSRestoreInterrupts(level);
    return old;
}

char lbl_80417790[80] = { 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x50, 0x6C, 0x65, 0x61, 0x73, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x20, 0x4B, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x43, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x69, 0x6E, 0x73, 0x74, 0x65, 0x61, 0x64, 0x20, 0x6F, 0x66, 0x20, 0x57, 0x50, 0x41, 0x44, 0x53, 0x65, 0x74, 0x43, 0x6F, 0x6E, 0x6E, 0x65, 0x63, 0x74, 0x43, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x2E, 0x0A, 0x00 };

s32 fn_802C2ED0(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    void OSReport(const char *, ...);
    extern void *lbl_804A6CD0[];
    extern s32 lbl_80570368;
    extern char lbl_80417708[];
    extern char lbl_80417790[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    if (lbl_80570368 != 0) {
        OSReport(lbl_80417708);
        OSReport(lbl_80417790);
    }
    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A4);
    *(s32 *)(p + 0x8A4) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C2F60(s32 chan, s32 val) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8A0);
    *(s32 *)(p + 0x8A0) = val;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C2FC0(s32 chan) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    s32 old;
    M2C_UNK level;

    level = OSDisableInterrupts();
    old = *(s32 *)(p + 0x8B8);
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802C3010(s32 arg0,u32 arg1) {
extern void *lbl_804A6CD0[];
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
s32 fn_802C6C10(void *,u32,u8,s32);
u8 *p;
s32 status,ready,level;
u32 current;
p=lbl_804A6CD0[arg0];
level=OSDisableInterrupts();
ready=M2C_FIELD(p,s32 *,0x8DC);
status=M2C_FIELD(p,s32 *,0x8BC);
current=M2C_FIELD(p,u32 *,0x8B8);
OSRestoreInterrupts(level);
if(status==-1) return -1;
if(ready==0) return -2;
if(current==arg1) return 0;
if(fn_802C6C10(p+0x160,arg1,p[0x98E],0)!=0) {
level=OSDisableInterrupts();M2C_FIELD(p,u32 *,0x8B8)=arg1;OSRestoreInterrupts(level);return 0;
}
return -2;
}

void fn_802C30D0(s32 arg0,s32 arg1) {
extern void *lbl_804A6CD0[];
void *p=lbl_804A6CD0[arg0];
void (*callback)(s32,s32)=M2C_FIELD(p,void (**)(s32,s32),0x988);
if(callback) callback(arg0,arg1);
M2C_FIELD(p,void **,0x988)=0;
M2C_FIELD(p,u8 *,0x98C)=0;
}

s32 fn_802C3130(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s8 count; s32 ready,result,level,inner,ok; u8 busy;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();ready=M2C_FIELD(p,s32*,0x8DC);result=M2C_FIELD(p,s32*,0x8BC);busy=p[0x98C];OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready || busy) result=-2;
else {
inner=OSDisableInterrupts();p[0x98C]=1;M2C_FIELD(p,void (**)(s32,s32),0x988)=cb;OSRestoreInterrupts(inner);
cmd.length=1;cmd.data[0]=0;cmd.command=0x15;cmd.callback=fn_802C30D0;cmd.unk28=value;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==M2C_FIELD(p,s32*,0x168)-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
if(ok)result=0;else {result=-2;inner=OSDisableInterrupts();p[0x98C]=0;M2C_FIELD(p,void (**)(s32,s32),0x988)=0;OSRestoreInterrupts(inner);}
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

void fn_802C3350(s32 arg0,s32 arg1) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);extern s32 lbl_80570378;
void *p=lbl_804A6CD0[arg0];s32 level=OSDisableInterrupts();
if(M2C_FIELD(p,s32*,0x8BC)==-1){OSRestoreInterrupts(level);return;}
if(lbl_80570378==0 && (arg1!=0 || M2C_FIELD(p,s32*,0x8D4)!=1)){OSRestoreInterrupts(level);return;}
if((arg1==0 && M2C_FIELD(p,s32*,0x8D4)==0) || ((u32)arg1==1 && M2C_FIELD(p,s32*,0x8D4)==1)){OSRestoreInterrupts(level);return;}
M2C_FIELD(p,s32*,0x8D4)=arg1!=0;M2C_FIELD(p,s32*,0x8D0)=1;OSRestoreInterrupts(level);
}

void fn_802C3420(s32 arg0) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 lbl_80570378;
    OSDisableInterrupts();
    lbl_80570378 = arg0;
    OSRestoreInterrupts();
}

s32 fn_802C3460(void) {
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;
s32 level=OSDisableInterrupts();
s32 value=lbl_80570378;
OSRestoreInterrupts(level);return value;
}

s32 fn_802C34A0(s32 chan,s32 value,void (*cb)(s32,s32));
s32 fn_802C34A0(s32 chan,s32 value,void (*cb)(s32,s32)) {
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);M2C_UNK memset(void*,s32,s32);
WudCommand7200 copy,cmd;
s32 result,ready,level,inner,ok; s8 count;
u8 *p=lbl_804A6CD0[chan];
inner=OSDisableInterrupts();result=M2C_FIELD(p,s32*,0x8BC);ready=M2C_FIELD(p,s32*,0x8DC);OSRestoreInterrupts(inner);
if(result!=-1) {
if(!ready) result=-2;
else {
cmd.data[0]=(value<<4)&0xF0;cmd.length=1;cmd.command=0x11;cmd.callback=cb;
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=p[0x161]-p[0x160];if(count<0)count=count+M2C_FIELD(p,s32*,0x168);
OSRestoreInterrupts(inner);
if((u32)(M2C_FIELD(p,s32*,0x168)-1)==count){OSRestoreInterrupts(level);ok=0;}
else {
memset(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,0,0x30);
memcpy(M2C_FIELD(p,u8**,0x164)+(s8)p[0x161]*0x30,&copy,0x30);
p[0x161]=(s8)p[0x161]==M2C_FIELD(p,s32*,0x168)-1?0:(s8)p[0x161]+1;
OSRestoreInterrupts(level);ok=1;
}
result=ok?0:-2;
}
}
if(result!=0 && cb)cb(chan,result);
return result;
}

s32 fn_802C3690(s32 arg0) {
s32 SCCheckStatus(void);void SCFlushAsync(s32);s32 SCSetWpadSpeakerVolume(u8);s32 SCSetWpadMotorMode(s32);
M2C_UNK OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(M2C_UNK);
extern s32 lbl_80570378;extern u8 lbl_80570377;
s32 enabled,result,level;
u8 mode;
if(SCCheckStatus()!=0) return 0;
level=OSDisableInterrupts();
mode=lbl_80570377;enabled=lbl_80570378!=0;
OSRestoreInterrupts(level);
result=SCSetWpadSpeakerVolume(mode)&1;
result &= SCSetWpadMotorMode(enabled);
if(result) SCFlushAsync(arg0);
else if(arg0) ((void (*)(s32))arg0)(2);
return result;
}

void fn_802C3740(s32 arg0,void *arg1) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(M2C_FIELD(p,u32 *,0x8B8)) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if((s8)src[0x29]!=0) len=0x2A;
memcpy(arg1,src,len);
OSRestoreInterrupts(level);
}

#pragma global_optimizer off
void fn_802C3830(s32 chan,void *buffer,u32 count);
void fn_802C3830(s32 chan,void *buffer,u32 count) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset(void*,s32,s32);
 s32 status;
 s32 size;
 u8 *state;
 s32 level;
 u32 i;
 state=lbl_804A6CD0[chan];
 level=OSDisableInterrupts();
 status=-4;
 if(M2C_FIELD(state,s32*,0x8BC)==-1)status=-1;
 switch(M2C_FIELD(state,u32*,0x8B8)) {
 case 3:case 4:case 5:size=0x32;break;
 case 6:case 7:case 8:case 11:case 15:size=0x36;break;
 case 10:size=0x2E;break;
 case 12:size=0x34;break;
 case 13:case 14:size=0x4A;break;
 case 9:size=0x5A;break;
 default:size=0x2A;break;
 }
 if(buffer) {
 memset(buffer,0,size*count);
 for(i=0;i<count;i++) ((u8*)buffer+i*size)[0x29]=status;
 M2C_FIELD(state,s32*,0x8B0)=-1;
 M2C_FIELD(state,u32*,0x8B4)=count;
 }
 M2C_FIELD(state,void**,0x8AC)=buffer;
 OSRestoreInterrupts(level);
}
#pragma global_optimizer reset

void fn_802C39E0(s32 arg0) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 u8 *p=lbl_804A6CD0[arg0]; s32 level=OSDisableInterrupts();
 u8 *q=p+(u8)(p[0x8C8]==0)*0x60;
 u16 v; u32 type;
 v=M2C_FIELD(q,u16*,0xA0);
 if((v&3)==3) M2C_FIELD(q,u16*,0xA0)=v&~2;
 v=M2C_FIELD(q,u16*,0xA0);
 if((v&12)==12) M2C_FIELD(q,u16*,0xA0)=v&~4;
 type=M2C_FIELD(p,u32*,0x8B8);
 if(type-6<=2 || type==11 || type==15) {
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x8002)==0x8002) M2C_FIELD(q,u16*,0xCA)=v&0x7FFF;
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x4001)==0x4001) M2C_FIELD(q,u16*,0xCA)=v&~0x4000;
 }
 if(M2C_FIELD(p,u32*,0x8B8)==10) {
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x8002)==0x8002) M2C_FIELD(q,u16*,0xCA)=v&0x7FFF;
 v=M2C_FIELD(q,u16*,0xCA);
 if((v&0x4001)==0x4001) M2C_FIELD(q,u16*,0xCA)=v&~0x4000;
 }
 OSRestoreInterrupts(level);
}

void fn_802C3B00(s32 arg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK memcpy(void*,void*,s32);
u8 *p=lbl_804A6CD0[arg0];
s32 level=OSDisableInterrupts();
u8 *src=p+0xA0+(u8)(p[0x8C8]==0)*0x60;
s32 len;
switch(M2C_FIELD(p,u32 *,0x8B8)) {
case 3: case 4: case 5: len=0x32; break;
case 6: case 7: case 8: case 11: case 15: len=0x36; break;
case 10: len=0x2E; break;
case 12: len=0x34; break;
case 13: case 14: len=0x4A; break;
case 9: len=0x5A; break;
default: len=0x2A; break;
}
if(M2C_FIELD(p,void**,0x8AC)) {
void *dst;
M2C_FIELD(p,u32*,0x8B0)++;
if(M2C_FIELD(p,u32*,0x8B0)>=M2C_FIELD(p,u32*,0x8B4)) M2C_FIELD(p,u32*,0x8B0)=0;
dst=(u8*)M2C_FIELD(p,void**,0x8AC)+M2C_FIELD(p,u32*,0x8B0)*len;
if((s8)src[0x29]!=0) len=0x2A;
memcpy(dst,src,len);
}
if(M2C_FIELD(p,void (**)(s32),0x8A8)) M2C_FIELD(p,void (**)(s32),0x8A8)(arg0);
M2C_FIELD(p,u16*,0x984)++;
OSRestoreInterrupts(level);
}

s32 fn_802C3C40(s32 chan) {
 M2C_UNK OSDisableInterrupts(); M2C_UNK OSRestoreInterrupts();
 extern void *lbl_804A6CD0[];
 void *p=lbl_804A6CD0[chan];
 s32 ret;
 OSDisableInterrupts();
 ret=M2C_FIELD(p,s32 *,0x83C);
 OSRestoreInterrupts();
 return ret;
}

s32 fn_802C3C90(s32 chan, u32 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    extern u8 lbl_80570377;
    u8 sens[7] = {0x00, 0x00, 0xD0, 0x07, 0x40, 0x0C, 0x0E};
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    s32 status;

    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x83C);
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 5) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20001, 0);
                    WudWriteByte802C(p, 0, 0x04A20009, 0);
                    WudSimpleCmd802C(p, 0x14, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else {
            switch (mode) {
            case 1:
            case 5:
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 7) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    WudCmdL802C(p, 0x14, 4, 0);
                    WudCmdL802C(p, 0x19, 4, 0);
                    WudWriteByte802C(p, 1, 0x04A20009, 0);
                    WudWriteByte802C(p, 0x80, 0x04A20001, 0);
                    sens[4] = lbl_80570377;
                    WudWriteRegV802C(p, sens, 7, 0x04A20001, 0);
                    WudSimpleCmd802C(p, 0x19, 0, 0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
                break;
            case 2:
                if (WudTryCmd802C(p, 0x19, 4, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 3:
                if (WudTryCmd802C(p, 0x19, 0, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            case 4:
                if (WudTryWriteByte802C(p, 1, 0x04A20008, callback) == 0) {
                    status = -2;
                    break;
                }
                return 0;
            }
        }
    }
    if (callback) callback(chan, status);
    return status;
}

u8 fn_802C5290(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_80570377;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C52D0(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u32 v;
    M2C_UNK level;

    level = OSDisableInterrupts();
    v = arg0;
    if (arg0 == 0) {
        v = 0;
    }
    if (arg0 >= 0x7F) {
        v = 0x7F;
    }
    lbl_80570377 = v;
    OSRestoreInterrupts(level);
}

s32 fn_802C5320(s32 chan) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 WUDGetBufferStatus(void);
    s32 fn_802D2BF0(void);
    s32 level;
    u8 *p = lbl_804A6CD0[chan];
    u8 busy;
    u8 state;
    u8 link;
    s8 queued;
    u16 credits;
    u8 pending;
    s32 quality;

    level = OSDisableInterrupts();
    busy = p[0x8CD];
    state = p[0x8C1];
    link = WUDGetBufferStatus();
    queued = WudQueueCount802C(p);
    WudPoke802C(chan);
    credits = WudCredits802C(chan);
    pending = p[0x8CF];
    quality = fn_802D2BF0();
    OSRestoreInterrupts(level);

    if (busy != 0 || credits > 3 || link == 10 || link >= (u8)quality * 2 + 2 ||
        state == 0xFF || queued >= 0x15 || pending >= 1) {
        return 1;
    }
    return 0;
}

s32 fn_802C5460(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    s32 fn_802C5320(s32);
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    s32 a;
    s32 b;

    OSDisableInterrupts();
    a = M2C_FIELD(p, s32 *, 0x8BC);
    b = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts();
    if (a == -1 || b == 0 || fn_802C5320(chan) != 0) {
        return 0;
    }
    return 1;
}

s32 fn_802C54F0(s32 chan, void *data, s32 size)
{
  s32 OSDisableInterrupts(void);
  M2C_UNK OSRestoreInterrupts(s32);
  s32 fn_802C5320(s32);
  M2C_UNK memcpy(void *, void *, s32);
  M2C_UNK memset(void *, s32, s32);
  WudCommand7200 copy;
  WudCommand7200 cmd;
  u8 *p = lbl_804A6CD0[chan];
  s32 result;
  s32 ready;
  s32 level;
  s32 inner;
  s32 ok;
  s8 count;
  inner = OSDisableInterrupts();
  result = M2C_FIELD(p, s32 *, 0x8bc);
  ready = M2C_FIELD(p, s32 *, 0x8dc);
  OSRestoreInterrupts(inner);
  if (result == (-1))
  {
    return -1;
  }
  if (!ready)
  {
    return -2;
  }
  if (fn_802C5320(chan))
  {
    return -2;
  }
  cmd.command = 0x18;
  cmd.length = 0x15;
  cmd.data[0] = (size << 3) & 0xf8;
  cmd.callback = 0;
  memcpy(cmd.data + 1, data, size);
  copy = cmd;
  level = OSDisableInterrupts();
  inner = OSDisableInterrupts();
  count = p[0x161] - p[0x160];
  if (count < 0)
  {
    count = count + (M2C_FIELD(p, s32 *, 0x168));
  }
  OSRestoreInterrupts(inner);
  if (((u32) ((M2C_FIELD(p, s32 *, 0x168)) - 1)) == count)
  {
    OSRestoreInterrupts(level);
    ok = 0;
  }
  else
  {
    memset((M2C_FIELD(p, u8 **, 0x164)) + (((s8) p[0x161]) * 0x30), 0, 0x30);
    memcpy((M2C_FIELD(p, u8 **, 0x164)) + (((s8) p[0x161]) * 0x30), &copy, 0x30);
    p[0x161] = (((s8) p[0x161]) == ((M2C_FIELD(p, s32 *, 0x168)) - 1)) ? (0) : (((s8) p[0x161]) + 1);
    OSRestoreInterrupts(level);
    ok = 1;
  }
  if (!ok)
  {
    return -2;
  }
  inner = OSDisableInterrupts();
  p[0x8cf]++;
  OSRestoreInterrupts(inner);
  return 0;
}

u8 fn_802C5700(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037D;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037D;
    OSRestoreInterrupts();
    return temp_r31;
}

s32 fn_802C5740(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    s32 ret;

    OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x838);
    OSRestoreInterrupts();
    return ret;
}

u8 fn_802C5790(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    u8 ret;

    OSDisableInterrupts();
    if (M2C_FIELD(p, s32 *, 0x838) != 0) {
        ret = M2C_FIELD(p, u8 *, 0x8CB);
    } else {
        ret = 0;
    }
    OSRestoreInterrupts();
    return ret;
}

void fn_802C57F0(s32 chan) {
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];

    p[0x8CB] = p[0x8CC];
    p[0x994] = 0;
    M2C_FIELD(p, s32 *, 0x838) = (p[0x8CC] != 0);
}

s32 fn_802C5830(s32 chan, u8 mode, void (*callback)(s32, s32)) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    u8 *p = lbl_804A6CD0[chan];
    s32 level;
    s32 attached;
    s32 enabled;
    u8 cur;
    s32 status;
    level = OSDisableInterrupts();
    attached = *(s32 *)(p + 0x838);
    cur = p[0x8CC];
    status = *(s32 *)(p + 0x8BC);
    enabled = *(s32 *)(p + 0x8DC);
    OSRestoreInterrupts(level);
    if (status != -1) {
        if (enabled == 0) {
            status = -2;
        } else if (mode == 0) {
            if (attached == 0) {
                status = 0;
            } else {
                level = OSDisableInterrupts();
                if ((u32)(WudQueueCount802C(p) + 3) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                    p[0x8CC] = mode;
                    WudSimpleCmd802C(p, 0x13, 0, 0);
                    WudCmd1A802C(p, 0, (void (*)(s32, s32))fn_802C57F0);
                    WudFinalCmd802C(p, callback);
                    OSRestoreInterrupts(level);
                    return 0;
                }
                status = -2;
                OSRestoreInterrupts(level);
            }
        } else if (mode != cur) {
            level = OSDisableInterrupts();
            if ((u32)(WudQueueCount802C(p) + 8) <= (u32)(*(s32 *)(p + 0x168) - 1)) {
                p[0x8CC] = mode;
                p[0x994] = 1;
                WudSpeakerOnCmd802C(p, 4);
                WudCmd1A802C(p, 4, 0);
                WudWriteByte802C(p, 1, 0x04B00030, 0);
                WudWriteRegV802C(p, (void *)(lbl_803D7B20 + (lbl_8057037D - 1) * 9), 9, 0x04B00000, 0);
                WudWriteRegV802C(p, (void *)(lbl_803D7B50 + (lbl_8057037D - 1) * 2), 2, 0x04B0001A, 0);
                WudWriteByte802C(p, mode, 0x04B00033, 0);
                WudWriteByte802C(p, 8, 0x04B00030, (void (*)(s32, s32))fn_802C57F0);
                WudFinalCmd802C(p, callback);
                OSRestoreInterrupts(level);
                return 0;
            }
            status = -2;
            OSRestoreInterrupts(level);
        }
    }
    if (callback) callback(chan, status);
    return status;
}

s32 fn_802C68B0(s32 chan, s32 arg1, void (*cb)(s32, s32)) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 fn_802CC7E0(s32, s32, s32, s32, void (*)(s32, s32));
s32 fn_802CC9D0(void);
extern void *lbl_804A6CD0[];
u8 *p = lbl_804A6CD0[chan];
M2C_UNK level;
s32 connected, ret;
u8 buf[7];
s8 n;
level = OSDisableInterrupts();
ret = M2C_FIELD(p, s32 *, 0x8bc);
connected = M2C_FIELD(p, s32 *, 0x8dc);
OSRestoreInterrupts(level);
if (ret == -1) goto done;
if (connected == 0 || fn_802CC9D0() == 0) { ret = -2; goto done; }
buf[2] = 0xaa; buf[1] = 0xaa; buf[0] = 0xaa; buf[3] = 0x55;
buf[6] = arg1; buf[5] = arg1; buf[4] = arg1;
level = OSDisableInterrupts();
switch (arg1) {
case 0xaa:
n = WudQueueCount802C(p);
if ((u32)(n + 4) <= (u32)(M2C_FIELD(p, s32 *, 0x168) - 1)) {
fn_802CC7E0(chan, (s32)buf, 7, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, 0);
fn_802CC7E0(chan, (s32)buf, 1, 0xf1, cb);
OSRestoreInterrupts(level);
return 0;
}
ret = -2;
break;
case 0x55:
ret = fn_802CC7E0(chan, (s32)buf, 7, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
case 0:
ret = fn_802CC7E0(chan, (s32)buf, 1, 0xf1, cb);
if (ret == 0) { OSRestoreInterrupts(level); return 0; }
break;
default:
ret = -2;
break;
}
OSRestoreInterrupts(level);
done:
if (cb != NULL) cb(chan, ret);
return ret;
}

s32 fn_802C6AC0(s32 arg0,void *arg1,s32 arg2,void (*arg3)(s32,s32)) {
 s32 fn_802CC9D0();
 s32 fn_802CC8B0(s32,s32,s32,s32,void (*)(s32,s32));
 if(((u16)(arg2+0xFFE0)<=3U || (u16)(arg2+0xFF0F)<=4U) && fn_802CC9D0()!=0)
 return fn_802CC8B0(arg0,(s32)arg1,1,arg2,arg3);
 return -2;
}

s32 fn_802C6B60(s32 arg0,void *arg1,s32 arg2,s32 arg3,void (*arg4)(s32,s32)) {
 s32 fn_802CC9D0();
 s32 fn_802CC8B0(s32,s32,s32,s32,void (*)(s32,s32));
 if((((u32)arg2>=0x24U && (s32)(arg2+arg3-1)<0x40) || ((u32)arg2>=0x50U && (s32)(arg2+arg3-1)<0x70)) && fn_802CC9D0()!=0)
 return fn_802CC8B0(arg0,(s32)arg1,arg3,arg2,arg4);
 return -2;
}

void fn_802C6C00(void) {
    M2C_UNK fn_802CF090();
    fn_802CF090();
}

s32 fn_802C6C10(void *arg0,u32 arg1,u8 arg2,s32 arg3);
s32 fn_802C6C10(void *arg0,u32 arg1,u8 arg2,s32 arg3) {
WudCommand7200 cmd;
cmd.command=0x12;
cmd.length=2;
cmd.data[0]=arg2?0:4;
cmd.callback=(void (*)(s32,s32))arg3;
switch(arg1) {
case 0:cmd.data[1]=48;break;
case 1:cmd.data[1]=49;break;
case 2:cmd.data[1]=51;break;
case 3:cmd.data[1]=50;break;
case 4:cmd.data[1]=53;break;
case 5:cmd.data[1]=55;break;
case 6:cmd.data[1]=50;break;
case 7:cmd.data[1]=53;break;
case 8:cmd.data[1]=55;break;
case 9:cmd.data[1]=62;break;
case 10:cmd.data[1]=50;break;
case 11:cmd.data[1]=55;break;
case 15:cmd.data[1]=55;break;
case 12:cmd.data[1]=52;break;
case 13:cmd.data[1]=53;break;
case 14:cmd.data[1]=61;break;
}
return WudPush6E80(arg0,cmd);
}

s32 fn_802C6E80(S802C6E80 *arg0,s32 arg1,s32 arg2,void (*arg3)(s32,s32)) {
M2C_UNK memcpy(void*,void*,s32); M2C_UNK memset(void*,s32,s32);
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 copy,cmd;
s32 address;
u8 one,value;
s32 level; s8 count; s32 inner; s8 pos; s32 end;
value=arg1;address=arg2;one=1;
cmd.command=0x16;cmd.length=0x15;cmd.callback=arg3;
memcpy(cmd.data,&address,4);memcpy(cmd.data+4,&one,1);memcpy(cmd.data+5,&value,1);
copy=cmd;
level=OSDisableInterrupts();inner=OSDisableInterrupts();
count=M2C_FIELD(arg0,u8*,1)-arg0->f0;
if(count<0) count=count+arg0->f8;
OSRestoreInterrupts(inner);
if((u32)(arg0->f8-1)==(u32)count){OSRestoreInterrupts(level);return 0;}
memset((u8*)arg0->f4+arg0->f1*0x30,0,0x30);
memcpy((u8*)arg0->f4+arg0->f1*0x30,&copy,0x30);
pos=arg0->f1;end=arg0->f8-1;
arg0->f1=pos==end?0:pos+1;
OSRestoreInterrupts(level);return 1;
}

s32 fn_802C7040(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32))
{
  M2C_UNK memcpy(void *, void *, s32);
  WudCommand7200 cmd;
  WudWriteHeader header;
  header.address = arg3;
  header.size = arg2 & 31;
  cmd.command = 0x16;
  cmd.length = 0x15;
  cmd.callback = arg4;
  memcpy(cmd.data, &header.address, 4);
  memcpy(cmd.data + 4, &header.size, 1);
  memcpy(5 + cmd.data, (void *) arg1, arg2);
  return WudPush6E80(arg0, cmd);
}

s32 fn_802C7200(S802C7200 *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32)) {
M2C_UNK memcpy(void *,void *,s32);
M2C_UNK memset(void *,s32,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
WudCommand7200 command;
WudCommand7200 copy;
u16 size=arg2;
s32 address=arg3;
s32 level;
s32 count;
s32 inner;
command.command=0x17;
command.length=6;
command.callback=cb;
memcpy(command.data,&address,4);
memcpy(command.data+4,&size,2);
command.size=size;
command.buffer=arg1;
command.address=address;
copy=command;
level=OSDisableInterrupts();
inner=OSDisableInterrupts();
count=(s8)(M2C_FIELD(arg0,u8*,1)-arg0->f0);
if(count<0)count=(s8)(count+arg0->f8);
OSRestoreInterrupts(inner);
if((u32)(arg0->f8-1)==count) {OSRestoreInterrupts(level);return 0;}
memset((u8*)arg0->f4+arg0->f1*0x30,0,0x30);
memcpy((u8*)arg0->f4+arg0->f1*0x30,&copy,0x30);
arg0->f1=arg0->f1==arg0->f8-1?0:arg0->f1+1;
OSRestoreInterrupts(level);
return 1;
}

void fn_802C73B0(S802C73B0 *arg0) {
 s32 OSDisableInterrupts();
 M2C_UNK OSRestoreInterrupts(s32);
 M2C_UNK memset();
 s32 state=OSDisableInterrupts();
 arg0->f0=0;
 arg0->f1=0;
 memset(arg0->f4,0,arg0->f8*0x30);
 OSRestoreInterrupts(state);
}

void fn_802C7410(s32 arg0) {
    extern s32 lbl_80570368;
    lbl_80570368 = arg0;
}

char * fn_802C8BA0(u32 arg0,s32 data);

void fn_802CC7B0(s32 arg0);

s32 fn_802CC7E0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

s32 fn_802CC8B0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32));

void fn_802CC980(s32 arg0, ...);

s32 fn_802CC9D0(void);

M2C_UNK memcpy(void*,void*,s32);

M2C_UNK fn_802CF090(s32 arg0);

s32 fn_802CFC80(void);

M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1);

M2C_UNK fn_802CFDF0(void);

void fn_802CFE00(s32 arg0);
M2C_UNK WUDGetStatus(void);

u8 WUDGetBufferStatus(void);

M2C_UNK WUDSetSyncSimpleCallback(s32 arg0);

M2C_UNK fn_802D02D0(void);

s32 fn_802D02F0(void);

s32 fn_802D0380(void);

s32 fn_802D0410(s32 arg0);

s32 fn_802D0500(s32 arg0);

s32 fn_802D0560(s32 arg0);

void fn_802D05C0(s32 arg0,s32 arg1);

s32 fn_802D1B10(void);

s32 fn_802D2AD0(u32 arg0);

u16 fn_802D2B30(u32 arg0);

u16 fn_802D2B90(u32 arg0);

s32 fn_802D2BF0(void);

void fn_802D2C40(s32 arg0,s32 arg1);

s32 fn_802D2CC0(s32 arg0,s32 arg1);

void fn_802D2D20(void);

void OSReport(const char *, ...);

void * GKI_getbuf(u32 arg0);

extern u16 lbl_80570332;

