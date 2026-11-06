/* Functions from 0x80229948 to 0x80293270, split off text_802160E4.src.c; the declarations above the first of them are the ones that file had before it. */
#include "common.h"
static inline s32 ReadSlotBusy(u8 *slots) {
 s32 i;
 for(i=0;i<40;i++,slots+=0x64) if((s32)slots[0]==1 && (s32)slots[2]==2) return 1;
 return 0;
}
extern void (*lbl_80415790[10])(void *,void *,void *);
typedef struct CriErrorHistory { u8 pad[0x3518]; s32 errors[16]; } CriErrorHistory;
static inline void CriCopySamples35CA8(s16 *dst, s16 *src, s32 count) { for (; count > 0; count--) *dst++ = *src++; }
extern u8 lbl_8046E730[], lbl_803CFFB0[];
extern __declspec(section ".rodata") const f32 lbl_803D2220, lbl_803D2224;
typedef union CriIntFloat80231BE4 { f64 d; u32 words[2]; } CriIntFloat80231BE4;
extern const f64 lbl_803CB468[];
extern const u8 lbl_803CB460[];
extern u32 lbl_8040C3FC;
typedef struct CriMemoryFile41178 { u8 active, state; u8 pad2[2]; s32 block, size, blocks, position, transferred, requested; u8 name[20]; s32 offset, bytes; } CriMemoryFile41178;
extern s32 lbl_80453658[];
extern s32 lbl_80453670[];
#pragma push
#pragma sdata_threshold 0
extern void *lbl_80471D90[2];
#pragma pop
typedef struct CriConfig8027C594 { u32 words[20]; } CriConfig8027C594;
extern __declspec(section ".data") s32 lbl_80489FDC;
extern __declspec(section ".rodata") const f32 lbl_803D1E8C;
static inline void CriSetInitError519EC(u8 *state, s32 error) { M2C_FIELD(state,s32 *,0x68)=error; }
static inline void CriValidateRange_802704B0(s32 state) {
 s32 second[2], first[2];
 s32 total;
 void ***other;
 u32 pos;
 other=M2C_FIELD(state,void ****,4);
 total=((s32 (*)(void*,s32))(*other)[9])(other,1);
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,first);
 if(first[1]<total){
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,second);
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,second);
 }else{second[0]=0;second[1]=0;}
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,first);
 pos=M2C_FIELD(state,u32*,0x18);
 if((pos<(u32)first[0] || pos>=(u32)(first[0]+first[1])) && (pos<(u32)second[0] || pos>=(u32)(second[0]+second[1]))){
 M2C_FIELD(state,u32*,0x18)=0;M2C_FIELD(state,s32*,0x1C)=0;
 }
}

typedef struct CriInitConfig519EC { f32 rate; s32 channels, voices, flags, unk10, unk14, unk18, unk1C; } CriInitConfig519EC;
static inline s32 CriFindEmptyRegistration(u8 *base) {
 s32 i;
 u8 *entry=base;
 for(i=0;i<32;entry+=16,i++) if(!M2C_FIELD(entry,s8*,4)) break;
 return i;
}
static inline void *CriRegisterNamedEntry(u8 *base, void *name, void *result) {
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32); M2C_UNK memcpy();
u8 *entry;
void *registered=result;
u32 i;
s32 length;
void *found;
s32 slot;
length=strlen((s8*)name);i=0;entry=base+0x150;
for(;;) {
 if(fn_8021C64C(name,(s8*)entry+4,length)==0){found=*(void**)((u32)(i*16)+(u32)(base+0x150));break;}
 i++;entry+=16;if(i>=32){found=0;break;}
}
if(found) return registered;
slot=CriFindEmptyRegistration(base+0x150);
if(slot==32) return 0;
entry=base+0x150+slot*16;
M2C_FIELD(entry,void**,0)=registered;
memcpy(entry+4,name,strlen((s8*)name)+1);
return registered;
}

typedef struct CriInitConstants519EC { u8 table[84]; u8 pad[0x31C-84]; f32 bias, scale; } CriInitConstants519EC;
extern const char lbl_803D1E90[];

extern u8 lbl_80414640[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80471D8C;
#pragma pop
extern s32 lbl_80454BF0[];
#pragma push
#pragma sdata_threshold 0
extern const f32 lbl_803CC6F0[];
#pragma pop
static inline s32 CriQueueState80240520(void *p) { return M2C_FIELD(p, signed char *, 1); }
static inline s32 CriFindActiveTrack_8024D278(void *arg0) {
    s32 result=-1;
    u8 *p=(u8*)arg0;
    s32 i;
    for (i=0;i<32;i++,p+=16) {
        if (M2C_FIELD(p,s32 *,0x2A4)==1) { result=i; break; }
    }
    return result;
}
typedef struct CriQueue80240520 { u8 unk0; s8 state; u8 pad2[0x1A]; s32 writeIndex; s32 readIndex; s32 count; } CriQueue80240520;
typedef struct CriRingBuffer42DE4 {
 s32 unk0, active, unk8, availableC, available10, position14, position18, data, size, extra, total28, unk2C, total30, unk34;
 void (*callback)(s32,s32);
 s32 context;
} CriRingBuffer42DE4;
extern s8 lbl_80472798[];
extern s8 lbl_80472820[128];
static inline s32 CriStopState_8027C940(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 v;
    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        v = fn_80280C78(arg0, 7, 7, 0, 0);
        if (v != 0) return v;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    return 0;
}
extern s32 lbl_80412048[112];
static inline void CriParseSize_80240D88(u8 **end, s32 *out) {
    s32 fn_8021E364(s32, s32 *, s32);
    if ((s32)out != 0) *out = fn_8021E364((s32)*end, (s32*)end, 16);
}
static inline void CriFilter8_8026077C(u8 *a, u8 *b, u32 *out) {
    u32 prev,cur,p0,p1,p2,p3,p4,p5,p6,p7;
    u32 a0=a[0], b0=b[0];
    prev=b0+a0;
    cur=a[1]+b[1]; p0=cur+prev; prev=cur;
    cur=a[2]+b[2]; p1=cur+prev; prev=cur;
    cur=a[3]+b[3]; p2=cur+prev; prev=cur;
    cur=a[4]+b[4]; p3=cur+prev; prev=cur;
    cur=a[5]+b[5]; p4=cur+prev; prev=cur;
    cur=a[6]+b[6]; p5=cur+prev; prev=cur;
    cur=a[7]+b[7]; p6=cur+prev; prev=cur;
    p7=a[8]+cur+b[8];
    out[0]=__rlwimi(((p2+2)<<6)&0xFF00,p3+2,30,24,31)
         | __rlwimi(((p1+2)<<14)&0xFF0000,p0+2,22,0,7);
    out[1]=__rlwimi(((p6+2)<<6)&0xFF00,p7+2,30,24,31)
         | __rlwimi(((p5+2)<<14)&0xFF0000,p4+2,22,0,7);
}
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8044ED5C;
#pragma pop
typedef struct CriLogHeader813A4 { u16 text[137]; } CriLogHeader813A4;
extern const CriLogHeader813A4 lbl_803D2000;
extern u32 lbl_8048A008[6];
extern s32 lbl_80415738[16];
#pragma push
#pragma sdata_threshold 0
extern s32 (*lbl_80489FE4)(void *, void *);
#pragma pop

#pragma cplusplus on
struct CriSvmStreamVt {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void v4(s32, s32, void *);
    virtual void s5();
    virtual void v6(s32, void *);
    virtual s32 v7(s32);
};
extern "C" void fn_80270314(void *, s32, s32, void *);
extern "C" void fn_8026C190(void *, const void *, u32);
#pragma cplusplus reset
typedef struct CriInfo72 { s32 words[18]; } CriInfo72;
extern u8 lbl_80411FB8[], lbl_803CDBE8[];
extern const u8 lbl_803D1110[128];
extern u8 lbl_80471F18[];
extern const u8 lbl_803D1498[], lbl_803D14F0[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8044ED58;
#pragma pop
typedef struct CriLogEntry { u8 type, phase; u16 serial; void *object; s32 arg0, arg1; } CriLogEntry;
extern u8 lbl_8044EC38[256];
extern u8 lbl_8044ED38[32];
#pragma push
#pragma sdata_threshold 0
extern s16 *lbl_804728A0, *lbl_804729A8;
#pragma pop
typedef struct {
    float a[256], b[256], c[256];
    float m[18];
    float *outA, *outB, *outC;
    int unkC54;
} CriColorTables;

static inline u8 *CriFindFrameById(void *obj, s32 id) {
 s32 i; u8 *p=(u8*)obj+0x27F8;
 for(i=0;i<16;i++,p+=0x110) if(M2C_FIELD(p,s32*,0x64)==id) return p;
 return 0;
}
static inline u8 *CriFindFrameForBuffer(void *obj, void *buffer) {
 s32 i; u8 *frames=(u8*)obj+0x27F8; u8 *p=(u8*)obj+0x1758;
 for(i=0;i<16;i++,p+=0x88) if(p+8==buffer) return frames+i*0x110;
 return 0;
}
static inline u8 *CriFindFrameSlot(void *obj, void *frame) {
 s32 i, n=M2C_FIELD(obj,s32*,0x27EC); u8 *entry=(u8*)obj+0x27F8;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (u8*)((s32)obj+i*0x88+0x1758); }
 return 0;
}
typedef struct CriConfig80 { s32 words[20]; } CriConfig80;
extern CriConfig80 lbl_80413728, lbl_80413778, lbl_804137C8;
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8046E67C;
#pragma pop
extern s32 lbl_8046E680[];
extern s32 lbl_804124B0[];
static inline s32 CriFloorCoefficient(f64 x) { if ((f64)(s32)x > x) return (s32)x-1; return (s32)x; }
extern const f32 lbl_803CE9C0[12];
typedef struct CriCoefficientTables { s32 handle; s32 pad4; f64 products[8][8]; s16 scaled1[8][8]; s16 scaled2[8][8]; } CriCoefficientTables;
extern u8 lbl_80473E58[];
extern const f64 lbl_803D1648[];
typedef struct CriNamedSlot { void *object; s8 name[12]; } CriNamedSlot;
typedef struct CriNamedTable { void (*callback)(s32,const u8*,s32); s32 context; u8 pad[0x148]; CriNamedSlot slots[32]; } CriNamedTable;

typedef struct { s32 f0, f4, f8, fC, f10, f14; } CriStreamInfo;

s32 fn_80242770(s32, s32, s32);
s32 fn_80272BE8();

static inline void CriSetPlaybackError(void *p, s16 error, s8 state) { M2C_FIELD(p,s16*,0x60)=error; M2C_FIELD(p,s8*,1)=state; }
typedef struct CriPlaybackStatus { s8 unk0, state, mode; u8 pad3[0x5D]; s16 error; } CriPlaybackStatus;
static inline s32 CriZeroBytes73898(u8 *p, s32 n) { while(n>0) { if((s8)*p++ != 0) return 0; n--; } return 1; }
extern u8 lbl_803CBC18[];
extern s32 lbl_804536C4[];
s32 fn_8027E748(s32, s32);
extern s32 lbl_805700FC, lbl_805700F8, lbl_805700F4, lbl_805700F0;
extern const s32 lbl_803D1C64[25];
extern u8 lbl_804552C4[12];
s32 fn_80304440(void *);
s32 fn_803086D0(void *);
void fn_8034BE40(void *, u32);
s32 fn_802554A0(void *, s32);
extern const char lbl_803CF5AC[];
s32 fn_80251E60(s32);
M2C_UNK fn_8024E658(s32, ...);
M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
extern const f32 lbl_803CC6E0[4];
static inline void CriAdvance41FF0(void *obj, void *out, s32 count) {
 s32 offset=M2C_FIELD(obj,s32*,0x10);
 s32 remaining=M2C_FIELD(obj,s32*,0xC);
 M2C_FIELD(obj,s32*,0x10)=offset+count;
 M2C_FIELD(obj,s32*,0xC)=remaining-M2C_FIELD(out,s32*,4);
}
extern u8 lbl_803D2230[];
extern s32 lbl_8040C3E8[];
extern u8 lbl_804525F0[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_804525E4;
#pragma pop
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80450E1C;
#pragma pop
extern const f32 lbl_803CC6E0[4];
void fn_80287340(void *, void *, void *);
static inline void CriInit775AC(void *sub, void *obj, s32 value) {
 if(M2C_FIELD(obj,s32*,0x2670)==0) {
 M2C_FIELD(sub,s32*,0x1C)=value;
 M2C_FIELD(sub,s32*,0x20)=0;
 M2C_FIELD(sub,s32*,0x24)=0;
 M2C_FIELD(sub,s32*,0x28)=0;
 M2C_FIELD(sub,s32*,0x2C)=0;
 M2C_FIELD(sub,s32*,0x30)=0;
 }
}
extern u8 lbl_803CAFA0[];
typedef struct CriState24 { s32 words[6]; } CriState24;
typedef struct CriUpdateState {
    void (*begin)(s32); s32 begin_arg;
    void (*end)(s32); s32 end_arg;
    void (*before_update)(s32); s32 before_arg;
    void (*after_update)(s32); s32 after_arg;
    s32 unk20, state;
} CriUpdateState;
extern CriUpdateState lbl_80453638;
extern u8 lbl_80450E30[];
static inline void CriOffsets8025E2F8(s32 *offsets, s32 x, s32 y, s16 *size) {
 s32 y8, y16, x16, x8;
 x8=x*8; x16=x*16; y8=y*8; y16=y*16;
 offsets[0]=y8+x8*size[0];
 offsets[1]=y16+x16*size[1];
}


typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;
static inline s32 CriBlockCount(s64 size) { return (size + 0x7FF) / 0x800; }
typedef struct Unk8022CEE0 { s32 count, unk4, unk8, unkC, unk10; u8 pad14[12]; u8 records[16][0xC4]; } Unk8022CEE0;
extern Unk8022CEE0 lbl_80450E10[1];
extern u8 lbl_803CAFF8[];
static inline s32 ThreadState80249608(s32 *p) { return p[5]; }
typedef struct CriCallbacks60 { s32 (**entries[15])(s32,s32,s32,s32); } CriCallbacks60;
typedef struct CriInfo8023 { s32 unk0, unk4, unk8, unkC, unk10, unk14; s32 unk18[9]; } CriInfo8023;
extern u8 lbl_803D27E8[];
s32 fn_80289840(s32, s32, void *, void *);
typedef struct CriPair { s32 a, b; } CriPair;
typedef struct CriHeaderState {
 u8 pad[0x349];
 u8 ready;
 u8 pad34A[2];
 s32 state;
 void *handle;
 u8 pad354[4];
 u8 header[0x30];
 u8 info[0x3C];
 u8 table0[0x100];
 u8 table1[0x100];
 u8 table2[0x100];
} CriHeaderState;
typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,unk34,unk38,unk3C,unk40,unk44,unk48,unk4C;
s32 unk50,unk54,unk58,unk5C,unk60,unk64;
u8 pad68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;
extern u8 lbl_804147E8[];
typedef struct { u8 unk0, unk1, unk2; u8 pad3[5]; void *unk8; u8 padC[0x1C]; s32 unk28; u8 pad2C[0x1E]; s8 unk4A; u8 unk4B, unk4C; } State8022F2E8;
typedef struct CriInfo64 { u32 words[16]; } CriInfo64;
typedef struct CriInfo44 { s32 words[11]; } CriInfo44;
typedef struct { u8 data[0x894]; } Unk802720B4Copy;
typedef struct { s32 unk0; s32 unk4; } Unk8027E224Sub;
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_804761A0;
extern s32 lbl_804761A8[];
extern s32 lbl_804761AC[];
extern void (*lbl_804761A4)(void *,s32,s32,s32);
#pragma pop
void fn_8026EAF8(void *, u8 *, s32, s32 *);
extern u8 lbl_803D1550[];
extern u8 lbl_80472390[];
extern s32 lbl_80415778[6];
extern u8 lbl_8048AA20[4160];
extern u8 *lbl_80570114;
typedef struct { s32 values[6]; s32 priority; } WorkerSettings80249288;
typedef struct { void (*func)(s32); s32 argument; } WorkerCallback80249288;
typedef struct { s32 unk0, unk4; void (*unk8)(s32); s32 unkC; void (*unk10)(s32); s32 unk14; } Unk8022CC64;
extern Unk8022CC64 lbl_80450DF8[1];
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC; u8 pad10[0x18]; } Unk802580C8A;
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x18]; void *unk2C, *unk30, *unk34, *unk38; u8 pad3C[0x14]; } Unk802580C8B;
typedef struct { u8 pad8[8]; void *unk8, *unkC; u8 pad10[0x18]; } Unk802580C8C;
typedef struct { u8 padC[0xC]; void *unkC; u8 pad10[0x18]; } Unk802580C8D;
typedef struct { u8 padC[0xC]; void *unkC; u8 pad10[0x18]; } Unk802580C8E;
typedef struct { Unk802580C8A a; Unk802580C8B b; Unk802580C8C c; Unk802580C8D d; Unk802580C8E e; } Unk802580C8;
typedef struct { u8 pad4[4]; void *unk4, *unk8, *unkC, *unk10; u8 pad14[0x14]; } Unk802580C8Entry;
static inline void ReleaseSlot_8026FE60(s32 type, void *slot) {
void *obj;
if(type==5) {
obj=M2C_FIELD(slot,void **,4);
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
M2C_FIELD(slot,void **,4)=0;
}
}
}


#include "stdarg.h"
typedef struct Unk80257F8C { u8 pad[0xC48]; s32 rate, blocks; u8 padC50[12]; s32 count; } Unk80257F8C;
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8046E734;
#pragma pop
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_8040C3F8;
#pragma pop
void fn_802308DC(void *, s32);
#pragma function_align 4
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
#pragma pop
void fn_80292FDC(void);
typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk10;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Unk10 unkC[6];
    s32 unk6C;
    s32 unk70;
} Unk74Sub;
typedef struct {
    u8 pad0[0x13BC];
    Unk74Sub unk13BC[3];
} Unk74Owner;
typedef struct {
    u8 data[0x74];
} Unk74;
typedef union {
    s32 word;
    struct {
        u32 unk0 : 8;
        u32 unk1 : 24;
    } bits;
} Unk4;
typedef struct {
    s32 start;
    s32 size;
} BufRange;
typedef struct {
    u8 pad[0xD2C];
    BufRange range;
} CriBufferOwner;
typedef struct {
    void (*func)(s32, u8 *);
    s32 arg;
} MsgHook;
extern u8 lbl_80460E58[];
extern MsgHook lbl_80460F58[];
typedef struct Unk8026F320Slot {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Unk8026F320Slot;
extern u8 lbl_8040B970[72];
static inline s32 ctypeLower2(s32 c, u8 *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
static inline s32 ctypeLower(u8 *table, s32 c) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;
typedef struct TRKBufferBody {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ s32 length;
    /* 0x008 */ u32 position;
    /* 0x00C */ u8 data[0x880];
} TRKBufferBody;
static inline s32 TRKAppendByte(TRKBufferBody *buffer, u8 value) {
    if (buffer->position >= 0x880) {
        return 0x301;
    }
    buffer->data[buffer->position++] = value;
    buffer->length++;
    return 0;
}
TRKMessageBuffer *TRKGetBuffer(u32 index);
typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;
static inline void HookCallback_Invoke(HookCallback *cb) {
    cb->fn(cb->arg);
}
typedef struct HookState {
    /* 0x00 */ volatile s32 unk0;
    /* 0x04 */ volatile s32 depth;
    /* 0x08 */ volatile s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ struct {
        void (*fn)(s32, void *);
        s32 arg;
    } report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;
extern HookState lbl_80460E38;
static s32 lbl_80460E48[0x46];
static struct HookSlot s_slots[8][6];
static HookCallback lbl_804611A0[8];
static s32 s_running[8];
static s32 s_counts[8];
static inline void HookReportInvoke(void *report, void *message) {
    ((void (*)(s32, void *))M2C_FIELD(report, s32 *, 0))(M2C_FIELD(report, s32 *, 4), message);
}
static inline void HookReportSlot(HookState *state, const u8 *message) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    if (message == NULL) HookReportInvoke(&state->report, NULL);
    else {
        fn_80249920((s32)state->message, 0x100, (s32)message, 0xFF);
        if(state->report.fn) HookReportInvoke(&state->report, state->message);
    }
}
static inline void HookReport(HookState *state, const u8 *message) {
    void fn_80249920(s32, M2C_UNK, s32, s32);

    if (message == NULL) {
        state->report.fn(state->report.arg, NULL);
    } else {
        fn_80249920((s32) state->message, 0x100, (s32) message, 0xFF);
        if (state->report.fn != NULL) {
            state->report.fn(state->report.arg, state->message);
        }
    }
}
static inline s32 RunCallbacks(s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    slot = state->slots[type];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            state->running[type] = 1;
            result |= fn(arg);
            state->running[type] = 0;
        }
    }
    state->counts[type]++;
    return result;
}
static inline void HookCounts_Clear(s32 *counts) {
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    counts[4] = 0;
    counts[5] = 0;
}
typedef struct SavedInfo {
    u32 words[9];
} SavedInfo;
typedef struct SavedState {
    /* 0x00 */ SavedInfo info;
    /* 0x24 */ u32 pad24;
    /* 0x28 */ u8 unk28[8];
    /* 0x30 */ u8 unk30[0x40];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u32 pad7C;
} SavedState;
typedef struct IsoDirEntry {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 flags;
    /* 0x0D */ u8 hash;
    /* 0x0E */ char name[0x22];
} IsoDirEntry;
typedef struct SavedHead {
    s32 words[8];
} SavedHead;
typedef struct MslFile {
    /* 0x00 */ u32 handle;
    /* 0x04 */ u32 open_mode : 2;
    u32 io_mode : 3;
    u32 buffer_mode : 2;
    u32 file_kind : 3;
    u32 file_orientation : 2;
    u32 binary_io : 1;
    u32 pad4 : 19;
    /* 0x08 */ u32 io_state : 3;
    u32 free_buffer : 1;
    u32 pad8 : 4;
    /* 0x09 */ u8 eof;
    u8 error;
    /* 0x0C */ u8 unkC[0xC];
    /* 0x18 */ s32 position;
    /* 0x1C */ u8 *buffer;
    /* 0x20 */ u32 buffer_size;
    /* 0x24 */ u8 *buffer_ptr;
    /* 0x28 */ u32 buffer_len;
    /* 0x2C */ u32 buffer_alignment;
    /* 0x30 */ u32 saved_buffer_len;
    /* 0x34 */ s32 buffer_pos;
    /* 0x38 */ u8 unk38[8];
    /* 0x40 */ s32 (*write_fn)(u32, u8 *, u32 *, void *);
    /* 0x44 */ s32 (*close_fn)(u32);
    /* 0x48 */ void *ref_con;
    /* 0x4C */ struct MslFile *next_file;
} MslFile;
typedef struct CallbackPair {
    /* 0x0 */ void (*func0)(s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ void (*func1)(s32);
    /* 0xC */ s32 arg1;
} CallbackPair;
typedef struct FragmentInfo {
    /* 0x0 */ s32 exception_info;
    /* 0x4 */ s32 toc;
    /* 0x8 */ s32 active;
} FragmentInfo;
typedef struct DBCommTable {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void (*unk4)(void);
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 (*unkC)(void);
    /* 0x10 */ s32 (*unk10)(void *, s32);
    /* 0x14 */ s32 (*unk14)(void *, s32);
    /* 0x18 */ void *unk18[4];
} DBCommTable;
extern DBCommTable gDBCommTable;
extern u8 TRK_Use_BBA;
static inline s32 TRKEnableTrace(void) {
    extern u8 gTRKCPUState[1072];
    extern u8 lbl_8044DF58[24];

    M2C_FIELD(lbl_8044DF58, s32 *, 0) = 1;
    M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) = (M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) | 0x400) & ~0x8000;
    return 0;
}
static inline void TRKStepDecrement(void) {
    extern u8 lbl_8044DF58[24];
    u8 *s = lbl_8044DF58;

    if (M2C_FIELD(s, s32 *, 4) == 0 || M2C_FIELD(s, s32 *, 4) == 1) {
        M2C_FIELD(s, s32 *, 8)--;
    }
}
static inline void TRKDoStep(void) {
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    s32 err = TRKEnableTrace();

    if (err == 0) {
        TRKStepDecrement();
    }
    TRKTargetSetStopped(0);
}
static inline s32 inline_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}
static inline s32 inline_8026DCA4_global(s32 err) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    void (*cb)(s32);

    M2C_FIELD(base, s32 *, 8) = err;
    if (err != 0) {
        cb = M2C_FIELD(base, void (**)(s32), 0);
        if (cb != NULL) {
            cb(M2C_FIELD(base, s32 *, 4));
        }
    }
    return err;
}

static inline s32 inline_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0x10) {
        return -1;
    }
    *arg2 = ((u8 *) arg0)[0x12];
    *arg3 = ((u8 *) arg0)[0x13];
    return 0;
}

static inline s32 inline_8026DCA4(void *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], s32 *, 8) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(lbl_80476174[0], void (**)(s32), 0);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(lbl_80476174[0], s32 *, 4));
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 4);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 8));
            }
        }
    }
    return arg1;
}

static inline s32 inline_8026DFA8(s32 *arg0) {
    if (inline_8026DDDC(arg0) != 0) {
        return inline_8026DCA4(NULL, 0xFF020103);
    }
    *arg0 = 1;
    return 0;
}

static inline void *inline_8026DE10(void) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    s32 count = M2C_FIELD(base, s32 *, 0xC);
    s32 *entry = (s32 *) (base + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        if (*entry == 1) {
            return entry;
        }
        entry = (s32 *) ((u8 *) entry + 0x130);
    }
    return NULL;
}
static inline s32 inline_80272D28(void *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}
static inline void *inline_8023D288(void *table, s8 *name) {
    extern s32 lbl_80454E2C[];
    s32 fn_8021C64C(void *, s8 *, s32);
    s32 count;
    s32 i;

    if (*name == 0) {
        return NULL;
    }
    count = lbl_80454E2C[0];
    for (i = 0; i < count; i++, table = (u8 *)table + 0x10) {
        if (fn_8021C64C(table, name, 0xC) == 0) {
            return table;
        }
    }
    return NULL;
}
typedef struct UnkInner8048A048 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} UnkInner8048A048;
typedef struct Unk8048A038 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    UnkInner8048A048 unk10;
} Unk8048A038;
static inline s32 inline_check_ctx(void *arg0) {
    s32 fn_8025A390();
    return fn_8025A390(arg0);
}
static inline s32 inline_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB08) != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}
static inline s32 inline_decrement(volatile s32 *count) {
    --*count;
    return *count;
}
static inline void inline_set_period(volatile s32 *timer, s32 period) {
    timer[1] = period;
}
s32 __register_fragment(s32 exception_info, s32 toc);
void __unregister_fragment(s32 id);
void __close_all(void);
s32 fn_802161FC(void);
void __prep_buffer(MslFile *file);
s32 __flush_buffer(MslFile *file, u32 *bytes_flushed);
s32 fn_80217ED0(MslFile *file);
s32 fn_802180C0(MslFile *file);
void fn_80218168(void);
s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218348(s16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218394(s8 *arg0, s8 arg1);
#pragma use_lmw_stmw on
u32 fn_802183B0(u16 *dst, s8 *src, u32 n);
#pragma use_lmw_stmw on
u32 wcstombs(u8 *dst, u16 *src, u32 n);
void *memchr(const void *ptr, s32 ch, u32 count);
void *__memrchr(const void *ptr, s32 ch, u32 count);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma push
#pragma auto_inline off
M2C_UNK fn_8021864C(void *arg0, void *arg1, s32 arg2);
#pragma pop
void fn_80218698(void *dst, const void *src, u32 n);
void fn_80218754(void *dst, const void *src, u32 n);
void fn_802187FC(void *dst, const void *src, u32 n);
void fn_802188BC(void *dst, const void *src, u32 n);
void __stdio_atexit(void);
s32 fn_80218968(f64 x);
s32 fn_80218980(f64 x);
void fn_80219880(u8 *dec, s32 new_length);
void *__FileWrite(void *file, const void *buf, u32 size);
s32 __StringWrite(void *ctrl, const void *buf, u32 size);
s32 vprintf(const char *format, va_list args);
s32 vsnprintf(char *s, u32 n, const char *format, va_list arg);
#pragma push
#pragma auto_inline off
s32 fn_8021AC84(char *s, const char *format, va_list arg);
#pragma pop
s32 fn_8021C1FC(void *arg0, s32 arg1, s32 arg2);
#pragma push
#pragma auto_inline off
M2C_UNK strcpy(void *dst, void *src);
s32 fn_8021C474(s32 dst, s32 src, s32 n);
s32 fn_8021C4B8(void *dst, void *src);
s32 fn_8021C4E4(s32 dst, s32 src, s32 n);
s32 fn_8021C64C(void *str1, s8 *str2, s32 n);
char *strchr(const char *str, int chr);
#pragma pop
u8 *fn_8021C6BC(u8 *str, u8 *pat);
void fn_8021DA4C(s32 str);
s32 fn_8021E364(s32 str, s32 *end, s32 base);
M2C_UNK fn_8021E4D0(M2C_UNK arg0, M2C_UNK arg1, u32 arg2);
u16 *fn_8021E4D8(u16 *str, u32 c, s32 n);
void fn_8021F3E4(u8 *dec, s32 new_length);
void fn_80220628(void *arg0, s32 arg1, u32 arg2);
s32 fn_80220694(u16 *str, u32 max, void *fmt, void *args);
s32 fn_80220720(const u16 *str);
u16 *fn_8022073C(u16 *dst, const u16 *src);
u16 *fn_80220758(u16 *dst, const u16 *src, u32 n);
s32 fn_8022079C(const u16 *s1, const u16 *s2);
u16 *fn_802207D0(u16 *str, u32 c);
s32 fwide(void *file, s32 mode);
s32 fn_80220874(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80220944(void);
void __msl_runtime_constraint_violation_s(void);
f64 fn_80220964(f64 x, s32 arg0);
#pragma push
#pragma fp_contract off
f64 fn_80223970(f64 x, f64 y, s32 iy);
#pragma pop
f64 fn_80223FFC(f64 x, f64 y);
f64 fn_80224240(f64 x, s32 *eptr);
f64 fn_80224500(f64 x);
void fn_80224578(void);
void fn_8022457C(void);
void fn_80224580(void);
f64 fn_80224584(f32);
extern const u8 lbl_803D1778[];
void fn_80224588(void);
void fn_8022458C(void);
void fn_802247D8(void);
f64 fn_802247DC(f64);
s32 fn_802247E0(s8 *arg0, s8 *arg1);
void fn_80224880(void);
s32 gdev_cc_initialize(void);
s32 gdev_cc_shutdown(void);
s32 gdev_cc_open(void);
s32 gdev_cc_close(void);
#pragma use_lmw_stmw on
s32 gdev_cc_read(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset
s32 gdev_cc_write(u8 *data, s32 size);
s32 gdev_cc_pre_continue(void);
s32 gdev_cc_post_stop(void);
s32 gdev_cc_peek(void);
s32 gdev_cc_initinterrupts(void);
void fn_80224B18(void *arg0);
void fn_80224B1C(s32 *arg0);
void fn_80224B4C(s32 *arg0);
s32 fn_80224B54(void *arg0);
#pragma push
#pragma dont_inline on
void fn_80224B5C(void *arg0, s32 arg1, s32 arg2);
void TRK_main(void);
#pragma pop
void EnableMetroTRKInterrupts(void);
u8 *fn_802253A4(u8 *arg0);
#pragma push
#pragma auto_inline off
s32 TRKInitializeTarget(void);
#pragma pop
#pragma dont_inline on
void fn_80225588(void);
void TRKEXICallBack(s16 arg0, void *ctx);
#pragma dont_inline off
void TRKUARTInterruptHandler(void);
#pragma push
#pragma auto_inline off
s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2);
#pragma pop
void fn_802257E8(void);
s32 fn_80225814(void);
s32 fn_80225828(void *arg0, s32 arg1);
#pragma push
#pragma auto_inline off
s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);
#pragma pop
#pragma push
#pragma auto_inline off
M2C_UNK ReserveEXI2Port(void);
#pragma push
#pragma auto_inline off
M2C_UNK UnreserveEXI2Port(void);
#pragma push
#pragma sdata_threshold 0
M2C_UNK TRK_board_display(s32 arg0);
#pragma pop
#pragma pop
void InitializeProgramEndTrap(void);
s32 fn_80225934(s32 arg0);
s32 TRKInitializeEventQueue(void);
s32 TRKGetNextEvent(void *arg0);
void fn_80225B40(void *arg0, s32 arg1);
void TRKDestructEvent(void *arg0);
s32 TRKInitializeNub(void);
s32 TRKTerminateNub(void);
void TRKNubWelcome(void);
s32 TRKInitializeEndian(void);
void TRKGetInput(void);
M2C_UNK fn_80225DA8(s32 arg0);
s32 TRKInitializeSerialHandler(void);
s32 fn_80225DF0(void);
s32 fn_80225DF8(u8 *arg0);
s32 TRKTargetContinue(void);
s32 fn_80226794(void *arg0);
s32 TRKInitializeMessageBuffers(void);
#pragma use_lmw_stmw on
s32 fn_80226818(s32 *arg0, s32 *arg1);
#pragma use_lmw_stmw reset
TRKMessageBuffer *TRKGetBuffer(u32 index);
void fn_802268D8(s32 arg0);
M2C_UNK fn_80226900(TRKMessageBuffer *arg0, s32 arg1);
s32 fn_80226928(void *arg0, u32 arg1);
s32 fn_80226958(TRKBufferBody *buffer, const u8 *arg1, u32 arg2);
s32 fn_802269FC(TRKBufferBody *buffer, void *arg1, u32 arg2);
s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2);
#pragma use_lmw_stmw on
s32 fn_80226E84(void *arg0, u8 *arg1, s32 arg2);
#pragma use_lmw_stmw reset
s32 fn_80227004(void);
s32 fn_8022700C(void);
s32 fn_8022707C(void);
s32 fn_80227104(void);
s32 fn_80227E04(void);
s32 fn_80227F88(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80227FF0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 fn_80228114(void);
s32 fn_8022811C(void);
void TRKPostInterruptEvent(void);
s32 TRKTargetInterrupt(s32 *arg0);
void fn_80228F9C(s32 arg0);
s32 fn_8022915C(s32 arg0, s32 arg1);
s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80229258(void);
s32 TRKTargetStopped(void);
M2C_UNK TRKTargetSetStopped(s32 arg0);
s32 fn_8022947C(void);
void fn_80229570(s32 arg0, s32 arg1, s32 arg2);
void fn_80229618(f64 *arg0);
void fn_8022963C(f64 *arg0);
s32 fn_80229828(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK *));
void TRKTargetSetInputPendingPtr(s32 arg0);
s32 fn_802298A0(s32 arg0);
void fn_802298A8(s32 *arg0, s32 *arg1);
void fn_80229938(s8 arg0);
u8 fn_80229940(void);
typedef struct {
    s32 count;
    void *name;
    u8 a[0x340];
    u8 b[0x400];
    u8 c[0x100];
    u8 d[0x20];
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
} S8044E4F0;

void fn_80229948(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_803CA768[];
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *p = &lbl_8044E4F0;

    p->name = lbl_803CA768;
    if (p->count == 0) {
        memset(p->a, 0, 0x340);
        memset(p->b, 0, 0x400);
        memset(p->c, 0xFF, 0x100);
        memset(p->d, 0, 0x20);
        p->e = 0;
        p->f = 0;
        p->g = 0;
        p->h = 0;
        p->i = -1;
        p->j = 1;
    }
    p->count++;
}

void fn_802299FC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_8022B988(void);
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *p = (S8044E4F0 *) (s32 *) &lbl_8044E4F0;

    if (--p->count == 0) {
        fn_8022B988();
        p->j = 1;
        p->i = -1;
        p->h = 0;
        p->g = 0;
        p->f = 0;
        p->e = 0;
        memset(p->d, 0, 0x20);
        memset(p->c, 0xFF, 0x100);
        memset(p->b, 0, 0x400);
        memset(p->a, 0, 0x340);
    }
}
void fn_80229AA0(void) {
    void fn_8023D360(void *, void *, M2C_UNK);
    extern M2C_UNK fn_80289220[];
    extern u8 lbl_803CA7C0[];

    fn_8023D360(lbl_803CA7C0, fn_80289220, 0);
}

void fn_80229AB8(void) {
    extern u8 lbl_803CA7C0[16];
    void fn_8023D5C8(s32);

    fn_8023D5C8((s32) &lbl_803CA7C0);
}

s32 fn_80229AC4(s32 arg0, s32 arg1, s32 arg2) {
 s32 fn_8021C530(const s8 *, s32);
 s32 fn_8023D7BC(s32,s32,s32);
 s32 fn_8023E874(void *,s32,s32,s32);
 void fn_8023DE84(s32);
 extern u8 lbl_803CA7C0[];
 s32 p;
 if(arg0==0) return -3;
 if(arg1==0) return -3;
 if(fn_8021C530((const s8 *)arg0,(s32)lbl_803CA7C0)==0) return -3;
 p=fn_8023D7BC(arg1,0,0);
 if(p==0) return -1;
 if(fn_8023E874(lbl_803CA7C0,arg0,p,arg2)<0) {
 fn_8023DE84(p); return -1;
 }
 return 0;
}

void fn_80229B9C(s32 arg0) {
    void fn_8023DE84(s32);
    M2C_UNK fn_8023EA24(u8 *, s32);
    s32 fn_8023EB8C(u8 *, s32, s32 *);
    extern u8 lbl_803CA7C0[16];
    s32 info[2];

    if (arg0 != 0 && fn_8023EB8C(lbl_803CA7C0, arg0, info) >= 0) {
        fn_8023EA24(lbl_803CA7C0, arg0);
        fn_8023DE84(info[1]);
    }
}

s32 fn_80229C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80229CAC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    extern u8 lbl_8044ED78[8320];
    s32 var_r31;

    fn_802371E4();
    var_r31 = fn_80229CAC(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    fn_802371E8();
    return var_r31;
}

s32 fn_8022A338(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022A378(s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022A378(arg0);
    fn_802371E8();
    return temp_r31;
}

void *fn_8022B1B4(void) {
    extern u8 lbl_8044E4F8[832];
    extern const u8 lbl_803CA7C8[];
    M2C_UNK fn_80237FF8(s32);
    void fn_8022E908(s32,s32);
    s32 i;
    u8 *scan;
    u8 *p = 0;
    for (i=0,scan=lbl_8044E4F8;i<16;scan+=0x34,i++) {
        if (*(s8 *)scan==0) {
            p=lbl_8044E4F8+i*0x34;
            break;
        }
    }
    if (!p) { fn_80237FF8((s32)(lbl_803CA7C8+0x2B2)); return 0; }
    M2C_FIELD(p,s32 *,4)=((s32 (*)(s32,s32))fn_8022E908)(0,0x100);
    if (!M2C_FIELD(p,s32 *,4)) { fn_80237FF8((s32)(lbl_803CA7C8+0x2E6)); return 0; }
    p[1]=1;
    M2C_FIELD(p,s32 *,0x14)=0;
    M2C_FIELD(p,s32 *,0x18)=0;
    M2C_FIELD(p,s32 *,0x1C)=0;
    M2C_FIELD(p,s32 *,0x28)=0x200;
    p[2]=0;
    M2C_FIELD(p,s32 *,8)=0;
    p[3]=0;
    p[0]=1;
    return p;
}

#pragma opt_common_subs off
void *fn_8022B2A0(s32 arg0,s32 arg1) {
 void fn_802371E4(void);
 void fn_802371E8(void);
 M2C_UNK fn_80237FF8(s32);
 void fn_8022ECA4(void*,s32,s32,s32,s64);
 extern const u8 lbl_803CA7C8[];
 void *result; u16 serial; s32 index; void *entry;
 fn_802371E4();
 if(!arg0) { fn_80237FF8((s32)(lbl_803CA7C8+0x3CD)); result=0; }
 else {
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,2)+1;
 M2C_FIELD(lbl_8044ED38,u16*,2)=serial;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial;
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 result=fn_8022B1B4();
 if(result) {
 if(!arg0) fn_80237FF8((s32)(lbl_803CA7C8+0x381));
 else {
 M2C_FIELD(result,s32*,0x30)=arg1;
 M2C_FIELD(result,s32*,0x10)=0;
 M2C_FIELD(result,s32*,0xC)=0xFFFFF;
 fn_8022ECA4(M2C_FIELD(result,void**,4),arg0,arg1,0,0x7FFFF800LL);
 }}
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=1;
 M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,2);
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 }
 fn_802371E8();
 return result;
}
#pragma opt_common_subs reset
s32 fn_8022B43C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022F00C(void *);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
        var_r31 = 0;
    } else {
        var_r31 = fn_8022F00C(M2C_FIELD(arg0, void **, 4));
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
void fn_8022B7E4(void *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50();
void fn_8022EE88(void *);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[];
void *handle;

s32 status;
void *entry; s32 index; s32 serial;
void *entry2; s32 index2;
fn_802371E4();
index=lbl_8044ED58%16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
entry=lbl_8044EC38+index*16;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=arg0;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=index+1;
if(arg0) {
for(;;) {
if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(M2C_FIELD(arg0,void**,4));
if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void**,4))==0) break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(arg0,u8*,1)==2) fn_8022BF7C(arg0);
handle=M2C_FIELD(arg0,void**,4);
if(handle) {
M2C_FIELD(arg0,u8*,0)=0; M2C_FIELD(arg0,void**,4)=0;
fn_8022EE88(handle); fn_8022EA50(handle);
}
memset(arg0,0,0x34);
index2=lbl_8044ED58%16;
entry2=lbl_8044EC38+index2*16;
M2C_FIELD(entry2,u8*,0)=3;
M2C_FIELD(entry2,u8*,1)=1;
M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry2,void**,4)=arg0;
M2C_FIELD(entry2,s32*,8)=-1;
M2C_FIELD(entry2,s32*,12)=-1;
lbl_8044ED58=index2+1;
}
fn_802371E8();
}
#pragma use_lmw_stmw on
void fn_8022B988(void) {
void fn_802371E4(void); void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void); s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50(); void fn_8022EE88(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[]; extern u8 lbl_8044E4F8[];
void *handle,*entry; s32 index; u16 serial; s32 status; u8 *p; s32 i;
fn_802371E4();
for(i=0,p=lbl_8044E4F8;i<16;i++,p+=0x34) {
if((s32)M2C_FIELD(p,u8*,0)==1) {
index=lbl_8044ED58%16; serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
entry=lbl_8044EC38+index*16;
M2C_FIELD(entry,u8*,0)=3; M2C_FIELD(entry,u8*,1)=0; M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=p;M2C_FIELD(entry,s32*,8)=-1;M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=index+1;
if(p) {
for(;;) {
if(!p){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;} else status=fn_8022F00C(M2C_FIELD(p,void**,4));
if(status==1 || fn_8022F04C(M2C_FIELD(p,void**,4))==0)break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(p,u8*,1)==2)fn_8022BF7C(p);
if(M2C_FIELD(p,void**,4)) {M2C_FIELD(p,u8*,0)=0;handle=M2C_FIELD(p,void**,4);M2C_FIELD(p,void**,4)=0;fn_8022EE88(handle);fn_8022EA50(handle);}
memset(p,0,0x34);
index=lbl_8044ED58%16; entry=lbl_8044EC38+index*16;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=1;M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,void**,4)=p;M2C_FIELD(entry,s32*,8)=-1;M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=index+1;
}
}
}
fn_802371E8();
}
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BB2C(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8022F074(void *);
    s32 fn_8022F0B0(void *, s32);
    s32 fn_8022F1E0(void *, s32);
    void fn_8022F2E8(s32);
    M2C_UNK fn_8022F418(s32, s32);
    s32 fn_8022FD14(void *, s32);
    void fn_8022FDD8(void *, u8);
    void fn_8022FE18(void *, void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 n;
    s32 ret;

    if (fn_8022F074(M2C_FIELD(arg0, void **, 0x4)) != 1) {
        fn_8022F2E8(M2C_FIELD(arg0, s32 *, 0x4));
    }
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x10);
    n = M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10);
    if (arg1 < n) {
        n = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = n;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (n == 0) {
        M2C_FIELD(arg0, u8 *, 0x1) = 3;
        ret = 0;
    } else {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 0x4), -1);
        fn_8022FE18(M2C_FIELD(arg0, void **, 0x4), arg2);
        fn_8022FD14(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, u8 *, 0x1) = 2;
        M2C_FIELD(arg0, u8 *, 0x3) = 0;
        fn_8022FDD8(M2C_FIELD(arg0, void **, 0x4), 0);
        fn_8022F0B0(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x10));
        fn_8022F1E0(M2C_FIELD(arg0, void **, 0x4), M2C_FIELD(arg0, s32 *, 0x18));
        ret = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E0();
    return ret;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8022F00C(void *);s32 fn_8022F04C(void *);
void fn_802371DC(void);void fn_802371E0(void);
M2C_UNK fn_80237FF8(s32);extern const u8 lbl_803CA7C8[];
void fn_8022CC38(s32,s32);
s32 fn_8022BB2C(void *,s32,void *);
u16 serial;s32 index;void *entry;s32 index2;void *entry2;
s32 status,active,bytes,result;void *buffer;void *child;
lbl_8044ED58%=16;index=lbl_8044ED58;entry=lbl_8044EC38+index*16;
serial=M2C_FIELD(lbl_8044ED38,u16 *,8)+1;
M2C_FIELD(lbl_8044ED38,u16 *,8)=serial;
M2C_FIELD(entry,u8 *,0)=4;M2C_FIELD(entry,u8 *,1)=0;
M2C_FIELD(entry,u16 *,2)=serial;
M2C_FIELD(entry,s32 *,4)=arg0;M2C_FIELD(entry,s32 *,8)=arg1;M2C_FIELD(entry,s32 *,12)=arg2;
lbl_8044ED58=index+1;
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x46B));return -3;}
if(arg1<0){fn_80237FF8((s32)(lbl_803CA7C8+0x493));return -3;}
if(arg1>=0x100000){fn_80237FF8((s32)(lbl_803CA7C8+0x4BF));return -3;}
if(!arg2){fn_80237FF8((s32)(lbl_803CA7C8+0x4EE));return -3;}
if((s32)M2C_FIELD(arg0,u8 *,1)==2)return 0;
fn_802371DC();
active=fn_8022F04C(M2C_FIELD(arg0,void **,4));
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(M2C_FIELD(arg0,void **,4));
fn_802371E0();
if(!active && !status){M2C_FIELD(arg0,u8 *,1)=4;return -1;}
fn_802371DC();
if(M2C_FIELD(arg0,void **,8)){fn_80237FF8((s32)(lbl_803CA7C8+0x515));fn_802371E0();return -1;}
fn_802371E0();
bytes=arg1<<11;
buffer=(void *)fn_80242770(arg2,bytes,0);
if(!buffer)return -2;
fn_802371DC();
M2C_FIELD(arg0,s32 *,0x20)=arg2;M2C_FIELD(arg0,s32 *,0x24)=bytes;M2C_FIELD(arg0,void **,8)=buffer;
if(lbl_8044ED5C==1)fn_8022CC38(arg2,bytes);
result=fn_8022BB2C((void *)arg0,arg1,M2C_FIELD(arg0,void **,8));
if(result<=0){
fn_802371DC();
child=M2C_FIELD(arg0,void **,8);
if(child){M2C_FIELD(*(void **)child,void (**)(void *),12)(child);M2C_FIELD(arg0,void **,8)=0;}
fn_802371E0();
}
M2C_FIELD(arg0,u8 *,2)=0;
fn_802371E0();
lbl_8044ED58%=16;index2=lbl_8044ED58;entry2=lbl_8044EC38+index2*16;
M2C_FIELD(entry2,u8 *,0)=4;M2C_FIELD(entry2,u8 *,1)=1;
M2C_FIELD(entry2,u16 *,2)=M2C_FIELD(lbl_8044ED38,u16 *,8);
M2C_FIELD(entry2,s32 *,4)=arg0;M2C_FIELD(entry2,s32 *,8)=arg1;M2C_FIELD(entry2,s32 *,12)=arg2;
lbl_8044ED58=index2+1;
return result;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022BC30(s32, s32, s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg2 & 0x1F) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x1C9));
        var_r31 = -3;
    } else {
        var_r31 = fn_8022BC30(arg0, arg1, arg2);
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
s32 fn_8022BF7C(void *arg0) {
 void fn_8022F2E8(s32); void fn_802371DC(void); void fn_802371E0(void);
 s32 fn_8022F108(void*); void fn_8022CC38(s32,s32);
 M2C_UNK fn_80237FF8(s32); extern const u8 lbl_803CA7C8[];
 u16 serial; s32 index; void *entry; s32 index2; void *entry2; void *child; s8 state;
 index=lbl_8044ED58%16; entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,10)+1;
 M2C_FIELD(lbl_8044ED38,u16*,10)=serial;
 M2C_FIELD(entry,u8*,0)=5; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,void**,4)=arg0;
 M2C_FIELD(entry,s32*,8)=-1; M2C_FIELD(entry,s32*,12)=-1; lbl_8044ED58=index+1;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x540));return -3;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==1) return M2C_FIELD(arg0,s32*,0x10);
 if(state==3) {M2C_FIELD(arg0,s8*,1)=1;return M2C_FIELD(arg0,s32*,0x10);}
 if(!M2C_FIELD(arg0,s32*,4)) {fn_80237FF8((s32)(lbl_803CA7C8+0x564));return -1;}
 fn_8022F2E8(M2C_FIELD(arg0,s32*,4)); fn_802371DC();
 M2C_FIELD(arg0,s32*,0x1C)=fn_8022F108(M2C_FIELD(arg0,void**,4))-M2C_FIELD(arg0,s32*,0x10);
 if(M2C_FIELD(arg0,void**,8) && M2C_FIELD(arg0,s8*,2)==0) {
 if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32*,0x20),M2C_FIELD(arg0,s32*,0x24));
 child=M2C_FIELD(arg0,void**,8); M2C_FIELD(arg0,void**,8)=0;
 M2C_FIELD(*(void**)child,void (**)(void*),12)(child);
 }
 M2C_FIELD(arg0,s8*,1)=1; fn_802371E0();
 index2=lbl_8044ED58%16; entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=5; M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,10);
 M2C_FIELD(entry2,void**,4)=arg0; M2C_FIELD(entry2,s32*,8)=-1; M2C_FIELD(entry2,s32*,12)=-1;
 lbl_8044ED58=index2+1;
 return M2C_FIELD(arg0,s32*,0x10);
}

void fn_8022C168(u8 *arg0) {
s32 fn_8022F074(void *);s32 fn_8022F00C(void *);s32 fn_8022F108(void *);s32 fn_8022FDA0(void *);
void fn_8022CC38(s32,s32);
void *p;
s32 old,n;
u8 state;
if(fn_8022F074(M2C_FIELD(arg0,void **,4))==4) {if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} arg0[1]=4;return;}
if((s32)arg0[1]==2) {
if(M2C_FIELD(arg0,u32 *,12)==0xFFFFF && fn_8022F00C(M2C_FIELD(arg0,void **,4))!=0 && fn_8022FDA0(M2C_FIELD(arg0,void **,4))<=M2C_FIELD(arg0,s32 *,20)) {
arg0[1]=3;if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} return;
}
arg0[1]=fn_8022F074(M2C_FIELD(arg0,void **,4));
n=fn_8022F108(M2C_FIELD(arg0,void **,4));
state=arg0[1];old=M2C_FIELD(arg0,s32 *,16);n-=old;
M2C_FIELD(arg0,s32 *,28)=n;
if((u8)(state-3)<=1) {M2C_FIELD(arg0,s32 *,16)=old+n;if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}}
}
if((s32)arg0[3]==1 && fn_8022F074(M2C_FIELD(arg0,void **,4))==1) {
M2C_FIELD(arg0,s32 *,28)=fn_8022F108(M2C_FIELD(arg0,void **,4))-M2C_FIELD(arg0,s32 *,16);
if (M2C_FIELD(arg0, void **,8) && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(M2C_FIELD(arg0,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x24));
p=M2C_FIELD(arg0,void **,8); M2C_FIELD(arg0,void **,8)=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}
arg0[1]=1;arg0[3]=0;
}
}

#pragma global_optimizer reset
void fn_8022C3B4(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022C168(u8 *);
    extern u8 lbl_8044E4F8[832];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    fn_802371DC();
    var_r31 = 0;
    var_r30 = lbl_8044E4F8;
    do {
        if ((s32) *var_r30 == 1) {
            fn_8022C168(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x34;
    } while (var_r31 < 0x10);
    fn_802371E0();
    fn_802371E8();
}

s32 fn_8022C420(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C480(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C480(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8022C480(s32 arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void);
 s32 fn_8022BF7C(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
 s64 fn_8022FD58(void *);
 extern const u8 lbl_803CA7C8[];
 void *entry; s32 index; u16 serial;
 s32 result, status, pos, end;
 s32 index2; void *entry2;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x5DE));return -3;}
 lbl_8044ED58%=16;
 index=lbl_8044ED58;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,12)+1;
 M2C_FIELD(entry,u8*,0)=6; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(lbl_8044ED38,u16*,12)=serial;
 M2C_FIELD(entry,s32*,12)=arg2; lbl_8044ED58=index+1;
 result=M2C_FIELD(arg0,s32*,12);
 if(result==0xFFFFF) {
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x356));result=-3;}
 else {
 if(result==0xFFFFF) {
 for(;;) {
 if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
 else status=fn_8022F00C(M2C_FIELD(arg0,void**,4));
 if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void**,4))==0)break;
 fn_8022CC3C();
 }
 M2C_FIELD(arg0,s32*,12)=(fn_8022FD58(M2C_FIELD(arg0,void**,4))+0x7FF)/0x800;
 result=M2C_FIELD(arg0,s32*,12);
 if(result>=0xFFFFF)result=-1;
 }
 }
 M2C_FIELD(arg0,s32*,12)=result;
 }
 if((s32)M2C_FIELD(arg0,u8*,1)==2)fn_8022BF7C((void*)arg0);
 if(arg2==0)M2C_FIELD(arg0,s32*,16)=arg1;
 else if(arg2==1)M2C_FIELD(arg0,s32*,16)+=arg1;
 else if(arg2==2)M2C_FIELD(arg0,s32*,16)=M2C_FIELD(arg0,s32*,12)+arg1;
 else{fn_80237FF8((s32)(lbl_803CA7C8+0x602));return -3;}
 pos=M2C_FIELD(arg0,s32*,16);
 if(pos<0)M2C_FIELD(arg0,s32*,16)=0;
 else {end=M2C_FIELD(arg0,s32*,12); if(pos>end)M2C_FIELD(arg0,s32*,16)=end;}
 index2=lbl_8044ED58%16;entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=6;M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,12);
 M2C_FIELD(entry2,s32*,4)=arg0;M2C_FIELD(entry2,s32*,8)=arg1;M2C_FIELD(entry2,s32*,12)=arg2;
 lbl_8044ED58=index2+1;
 return M2C_FIELD(arg0,s32*,16);
}
#pragma global_optimizer reset
s32 fn_8022C70C(void *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
s64 fn_8022FD58(void *);
extern const u8 lbl_803CA7C8[];
s32 status, result;
fn_802371E4();
if(arg0==0) {
fn_80237FF8((s32)(lbl_803CA7C8+0x356));
result=-3;
} else {
result=M2C_FIELD(arg0,s32 *,0xC);
if(result==0xFFFFF) {
for(;;) {
if(arg0==0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(M2C_FIELD(arg0,void **,4));
if(status==1 || fn_8022F04C(M2C_FIELD(arg0,void **,4))==0) break;
fn_8022CC3C();
}
M2C_FIELD(arg0,s32 *,0xC)=(fn_8022FD58(M2C_FIELD(arg0,void **,4))+0x7FF)/0x800;
result=M2C_FIELD(arg0,s32 *,0xC);
if(result>=0xFFFFF) result=-1;
}
}
fn_802371E8();
return result;
}

s32 fn_8022C808(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8022C864(u32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    extern u8 *lbl_8044E838[];
    u8 *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r3 = lbl_8044E838[arg0];
    if (temp_r3 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 8);
    if (temp_r0 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x760));
        return -3;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    s32 sp8[4];
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C98C(arg0, arg1, arg2, arg3, arg4, arg5, sp8);
    fn_802371E8();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_8022C98C(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6) {
extern u8 *lbl_8044E838[];
void fn_80249920(s32,M2C_UNK,s32,s32);
u8 *entry;
s32 total,result;
s32 *p;
s32 n,blocks,i;
s32 *sizes;
u16 *shorts;
result=fn_8022C864(arg0,arg1);
if(result<0) {
if(arg2) *(s8*)arg2=0;
*(s32*)arg3=0;
*(s32*)arg4=-1;
*(s32*)arg5=-1;
*arg6=-1;
return result;
}
entry=lbl_8044E838[arg0];
if((s32)entry[0xF]==1) {
n=M2C_FIELD(entry,s32 *,0x118);
total=n/2048;
if(n%2048>0) total++;
sizes=(s32*)(entry+0x11C);
p=sizes;
for(i=0;i<arg1;i++,p++) {
n=*p; blocks=n/2048;
if(n%2048>0) blocks++;
total+=blocks;
}
n=sizes[arg1]; blocks=n/2048;
if(n%2048>0) blocks++;
*(s32*)arg5=blocks;
*arg6=sizes[arg1];
} else {
total=M2C_FIELD(entry,u16 *,0x118);
shorts=(u16*)(entry+0x11A);
for(i=0;i<arg1;i++) total+=shorts[i];
*(s32*)arg5=shorts[arg1];
*arg6=shorts[arg1]<<11;
}
if(arg2) fn_80249920(arg2,0x100,(s32)(entry+0x10),0x100);
*(s32*)arg3=M2C_FIELD(entry,s32 *,0x110);
*(s32*)arg4=M2C_FIELD(entry,s32 *,0x114)+total;
return result;
}
#pragma use_lmw_stmw reset

void *fn_8022CBF0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern u8 *lbl_8044E838[];
    void *var_r31;

    fn_802371E4();
    var_r31 = lbl_8044E838[arg0] + 0x10;
    fn_802371E8();
    return var_r31;
}

#pragma use_lmw_stmw reset

void fn_8022CC38(s32 arg0, s32 arg1) {
    M2C_UNK DCInvalidateRange();
    DCInvalidateRange(arg0, arg1);
}

#pragma dont_inline on
M2C_UNK fn_8022CC3C(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022CC64(void);

    fn_802371E4();
    fn_8022CC64();
    fn_802371E8();
}
#pragma dont_inline off

void fn_802371DC(void);
void fn_802371E0(void);
void fn_8022FC94(void);
void fn_8022FC10(void);
void fn_8022FCBC(void);
void fn_8022CC64(void) {
Unk8022CC64 *p = (Unk8022CC64 *)&lbl_80450DF8;
fn_802371DC();
if (p->unk0 != 0) { fn_802371E0(); return; }
p->unk0=1;
fn_802371E0();
if(p->unk8) p->unk8(p->unkC);
p->unk0=3; fn_8022FC94();
p->unk0=4; fn_8022FC10();
p->unk0=5; fn_8022C3B4();
p->unk0=6; fn_8022FC10();
p->unk0=7; fn_8022FC94();
p->unk0=9; fn_8022FCBC();
p->unk0=0;
if(p->unk10) p->unk10(p->unk14);
}

void fn_8022CD34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_8022CD3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

s32 fn_8022CD44(void) {
    void fn_8022D148(void);
    fn_8022D148();
    return 0;
}

s32 fn_8022CD68(void) {
    M2C_UNK fn_802318F8();
    fn_802318F8();
    return 0;
}

s32 fn_8022CD8C(void) {
    M2C_UNK fn_8022CC3C();
    fn_8022CC3C();
    return 0;
}

void fn_80237184(void);
void fn_80243A18(void);
void fn_802426C4(void);
void fn_802418A4(void);
void fn_80237F68(void);
void fn_8022D278(void);
void fn_8024985C(void);
void fn_8023FCAC(void);
void fn_80249904(void);
void fn_80231690(s32);
void fn_8023FBB4(s32,s32);
void fn_80249864(void);
s32 fn_8022E780(void);
M2C_UNK fn_80245CF0(void);
M2C_UNK fn_80245390(M2C_UNK,s32,s32,s32,s32);
s32 fn_80244F60(s32,s32,s32,s32,s32);
void fn_8022CDB0(void) {
 Unk8022CEE0 *state = lbl_80450E10;
 M2C_FIELD(state, void **, 0x18) = lbl_803CAFA0;
 fn_80249904();
 if (state->count == 0) {
 fn_80237184(); fn_802371DC(); fn_80243A18(); fn_802426C4();
 fn_802418A4(); fn_80237F68(); fn_8022E780(); fn_8022D278();
 fn_80229948(); fn_8024985C(); fn_8023FCAC(); fn_80245CF0();
 ((void (*)(s32,s32))fn_80249864)((s32)fn_8022CD34,0);
 fn_8023FBB4((s32)fn_8022CD3C,0);
 memset(state->records,0,0xC40);
 fn_80245390(2,1,(s32)fn_8022CD68,0,(s32)lbl_803CAFF8);
 state->unk10 = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(4,(s32)fn_8022CD8C,0,lbl_803CAFF8+0xF);
 state->unk8 = ((s32 (*)(s32,s32,s32,void *))fn_80244F60)(5,(s32)fn_8022CD44,0,lbl_803CAFF8+0x1F);
 M2C_FIELD(state,s32 *,0x14)=0; state->unkC=0;
 fn_80231690(0x3C); fn_802371E0();
 }
 state->count++;
}

#pragma push
#pragma global_optimizer on
#pragma global_optimizer reset
void fn_8022CEE0(void) {
void fn_80230878(void);
void fn_80249860(void);
void fn_8022E7CC(void);
void fn_8023FD20(void);
void fn_802371DC(void);
M2C_UNK fn_802451B4(M2C_UNK,s32);
M2C_UNK fn_80245DA8(void);
void fn_8022D2CC(void);
void fn_80237FB0(void);
void fn_80241900(void);
M2C_UNK fn_80242720(void);
void fn_80243A74(void);
void fn_802371E0(void);
void fn_802371B0(void);
void fn_80244ED8(s32);
M2C_UNK fn_802305E0(s32);

Unk8022CEE0 *state=(Unk8022CEE0 *)lbl_80450E10;
u8 *p;
s32 i;
s32 count=state->count;
if(count<=0) {
fn_80244ED8((s32)(lbl_803CAFF8+0x33));
} else {
state->count=--count;
if(count==0) {
fn_80230878();
fn_80249860();
fn_802299FC();
fn_8022E7CC();
fn_8023FD20();
fn_802371DC();
fn_802451B4(2,1);
fn_802451B4(4,state->unk10);
fn_802451B4(5,state->unk8);
fn_80245DA8();
fn_8022D2CC();
fn_80237FB0();
fn_80241900();
fn_80242720();
fn_80243A74();
fn_802371E0();
fn_802371B0();
p=state->records[0];
i=0;
do {
if((s8)*p!=0) {
fn_80244ED8((s32)(lbl_803CAFF8+0x7E));
fn_802305E0((s32)p);
}
i++;
p+=0xC4;
} while(i<16);
}
}
}

void fn_8022CFE0(void *arg0, void *arg1) {
    void fn_802308DC(void *, s32);
    M2C_UNK fn_80230BA8(s32);
    void fn_802320CC(void *, s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8023807C(s32, s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void fn_80240744(s32);
    M2C_UNK fn_80240878(s32);
    M2C_UNK fn_80240AF0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_80249918(void *, s32, void *);
    extern const char lbl_803CB0A0[];
    s32 h94;
    s32 b0;
    s32 p94;
    s32 c94;
    void *obj;
    void *vt;

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB0A0 + 0xF5));
    } else {
        fn_80249918(M2C_FIELD(arg0, void **, 0xAC), 0x100, arg1);
        M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xAC);
        h94 = M2C_FIELD(arg0, s32 *, 0x94);
        fn_80240878(h94);
        b0 = M2C_FIELD(arg0, s32 *, 0xB0);
        p94 = M2C_FIELD(arg0, s32 *, 0x94);
        if (arg0 == NULL) {
            fn_80237FF8((s32) lbl_803CB0A0);
        } else if (fn_802404C0(p94, b0, 0, 0, 0xFFFFF) < 0) {
            fn_8023807C((s32) (lbl_803CB0A0 + 0x30), b0);
        }
        fn_80240BA8((u8 *) h94, 1);
        c94 = M2C_FIELD(arg0, s32 *, 0x94);
        if (arg0 == NULL) {
            fn_80237FF8((s32) (lbl_803CB0A0 + 0x99));
        } else {
            fn_80230BA8((s32) arg0);
            fn_802371DC();
            M2C_FIELD(arg0, u8 *, 2) = 4;
            fn_802308DC(arg0, M2C_FIELD(arg0, s32 *, 0x10));
            obj = M2C_FIELD(arg0, void **, 0x14);
            vt = M2C_FIELD(obj, void **, 0);
            M2C_FIELD(vt, void (**)(void *, void *), 0x14)(obj, vt);
            fn_80240AF0((void *) c94, M2C_FIELD(arg0, s16 *, 0x3E) << 11);
            fn_80240744(c94);
            fn_802320CC(arg0, 1);
            fn_802371E0();
        }
    }
    fn_802371E8();
}

#pragma pop
void fn_8022D148(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802409C0(void);
    extern u8 lbl_80451A70[16];
    u8 *pair;
    void (*func)(s32);

    pair = lbl_80451A70;
    fn_802371E4();
    func = *(void (**)(s32))pair;
    if (func != NULL) {
        func(*(s32 *)(pair + 4));
    }
    fn_802409C0();
    func = *(void (**)(s32))(pair + 8);
    if (func != NULL) {
        func(*(s32 *)(pair + 0xC));
    }
    fn_802371E8();
}

void fn_8022D1B0(s32 arg0) {
    extern s32 lbl_8040C3E0[];
    lbl_8040C3E0[0] = arg0;
}

s32 fn_8022D1BC(void) {
    s32 fn_802495F0(void);
    s32 fn_8024587C(void);
    s32 fn_80245900(void);
    M2C_UNK fn_80245990();
    M2C_UNK fn_80245A20();
    M2C_UNK fn_80245AB0();
    M2C_UNK fn_80245B40();
    M2C_UNK fn_80245BD0();
    M2C_UNK fn_80245C60();
    extern s32 lbl_8040C3E0[];
    s32 mode;
    s32 type;

    mode = lbl_8040C3E0[0];
    if (mode == -1) {
        type = fn_802495F0();
        mode = 1;
        if (type == 1) {
            mode = 2;
        }
    }
    switch (mode) {
    case 1:
        fn_8024587C();
        fn_80245900();
        fn_80245990();
        fn_80245A20();
        fn_80245B40();
        fn_80245BD0();
        fn_80245C60();
        fn_80245AB0();
        break;
    case 2:
        fn_80245B40();
        break;
    case 3:
        fn_80245BD0();
        fn_80245C60();
        break;
    }
    return 0;
}

void fn_8022D250(void) {
    extern s32 lbl_80451A80[];

    lbl_80451A80[0] = lbl_80451A80[0] + 1;
}

void fn_8022D264(void) {
    extern s32 lbl_80451A80[];
    lbl_80451A80[0] = lbl_80451A80[0] - 1;
}

void fn_8022D278(void) {
    void fn_80234E00(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    if (lbl_80451A88[0] == 0) {
        fn_80234E00();
        memset(lbl_80451AA0, 0, 0xB40);
    }
    lbl_80451A88[0]++;
}

void fn_8022D2CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    lbl_80451A88[0]--;
    if (lbl_80451A88[0] == 0) {
        memset(lbl_80451AA0, 0, 0xB40);
    }
}

#pragma use_lmw_stmw on
void *fn_8022D300(s32 arg0,s32 count,void **values) {
extern u8 lbl_80451AA0[];
s32 fn_802436D4(void *);
s32 fn_80243798(void *);
s32 fn_8024385C(void *);
void *fn_80234EA0(s32,s32,s32,s32);
void fn_8023559C(void *,s32,s32);
void fn_8022D9F4(void *,s32 *,s32 *,s32 *);
u8 *self;
s32 a,b,c,i;
void *first=values[0];
for(i=0;i<16;i++)if(M2C_FIELD(lbl_80451AA0+i*0xB4,s8 *,0)==0)break;
if(i==16)return 0;
self=lbl_80451AA0+i*0xB4;
a=fn_802436D4(first);
b=fn_80243798(first)/2;
c=fn_8024385C(first)/2;
M2C_FIELD(self,void **,4)=fn_80234EA0(count,a,b,b+c);
if(!M2C_FIELD(self,void **,4))return 0;
fn_8023559C(M2C_FIELD(self,void **,4),(s32)fn_8022D9F4,(s32)self);
M2C_FIELD(self,s32 *,8)=arg0;
M2C_FIELD(self,u8 *,2)=count;
for(i=0;i<count;i++)((void **)self)[i+3]=values[i];
M2C_FIELD(self,u8 *,1)=0;
M2C_FIELD(self,s32 *,0xA0)=0;
M2C_FIELD(self,s32 *,44)=0;
M2C_FIELD(self,s32 *,48)=0;
M2C_FIELD(self,s32 *,52)=0;
M2C_FIELD(self,s32 *,56)=0x7FFFFFFF;
M2C_FIELD(self,s32 *,60)=-1;
M2C_FIELD(self,s32 *,64)=0;
M2C_FIELD(self,s32 *,68)=0;
M2C_FIELD(self,u8 *,3)=0;
M2C_FIELD(self,s32 *,168)=0;
M2C_FIELD(self,s32 *,172)=0;
M2C_FIELD(self,s32 *,72)=0;
M2C_FIELD(self,s32 *,76)=0;
M2C_FIELD(self,s32 *,88)=0;
M2C_FIELD(self,s32 *,92)=0;
M2C_FIELD(self,u8 *,0)=1;
return self;
}
#pragma use_lmw_stmw reset

void fn_8022D598(void *arg0) {
    void fn_80235044(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_80235044(temp_r4);
        }
        fn_802371DC();
        memset(arg0, 0, 0xB4);
        fn_802371E0();
    }
}

M2C_UNK fn_8022D5FC(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 1);
}

void fn_8022D608(void *arg0, s32 arg1) {
    void fn_80233A04();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    fn_80233A04(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D614(void *arg0, s32 arg1) {
    void fn_80233A24();
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    fn_80233A24(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D620(void *arg0) {
    void fn_80233AB4();
    fn_80233AB4(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 1;
}

void fn_8022D670(void *arg0) {
    void fn_80235A74(void *);
    fn_80235A74(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

#pragma use_lmw_stmw on
void fn_8022D9F4(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
 s32 fn_802355A8(void *);
 s32 fn_802355C0(s32);
 s32 fn_802436D4(void *);
 s32 info;
 u8 *objects;
 void *first;
 s32 i;
 s32 count;
 s32 half;
 objects=arg0;
 info=(s32)arg0+0x1C;
 i=0;
 first=M2C_FIELD(arg0,void **,0xC);
 while(i<fn_802355C0(M2C_FIELD(arg0,s32 *,4))) {
 void **obj=M2C_FIELD(objects,void ***,0xC);
 M2C_FIELD(*obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x4000,(void *)info);
 info+=8;
 objects+=4;
 i++;
 }
 *arg1=(M2C_FIELD(arg0,s32 *,0x1C)-fn_802436D4(first))/2;
 half=M2C_FIELD(arg0,s32 *,0x20)/2;
 count=M2C_FIELD(arg0,s32 *,0x38);
 if(half<count) count=half;
 *arg2=count;
 count=M2C_FIELD(arg0,s32 *,0x3C);
 if(count>=0) *arg3=count-M2C_FIELD(arg0,s32 *,0x40);
 else *arg3=0x1FFFFFFF;
 fn_802355A8(M2C_FIELD(arg0,void **,4));
}

#pragma use_lmw_stmw on
void fn_8022DF10(void *arg0) {
 s32 fn_802356A0(void *); s32 fn_80235B10(void *);s32 fn_80235B18(void *);
 s32 fn_802355B0(s32);s32 fn_802355C0(s32);void fn_80235AC8(void *);
 void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
 BufRange first,rest;
 BufRange *range; void *p; s32 size; void *handle;
 s32 i; void *stream; s32 total,bytes,samples;
 handle=M2C_FIELD(arg0,void**,4);stream=M2C_FIELD(arg0,void**,8);
 total=fn_802356A0(handle);bytes=fn_80235B10(handle);samples=fn_80235B18(handle);
 if(fn_802355B0((s32)handle)!=1||M2C_FIELD(arg0,s32*,0xB0)!=1) {
 s32 remain=total-M2C_FIELD(arg0,s32*,0x34);
 if(samples<remain)remain=samples;
 samples=remain;
 }
 fn_802449D0((BufRange*)((u8*)arg0+0x14),bytes,&first,&rest);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,0,&first);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,1,&rest);
 p=arg0;range=(BufRange*)((u8*)arg0+0x1C);size=samples*2;
 for(i=0;i<fn_802355C0(M2C_FIELD(arg0,s32*,4));range++,p=(u8*)p+4,i++) {
 void (*callback)(s32,s32,s32,s32);
 fn_802449D0(range,size,&first,&rest);
 callback=M2C_FIELD(arg0,void (**)(s32,s32,s32,s32),0x58);
 if(callback)callback(M2C_FIELD(arg0,s32*,0x5C),i,M2C_FIELD(&first,s32*,0),M2C_FIELD(&first,s32*,4));
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x20)(stream,1,&first);
 stream=M2C_FIELD(p,void**,0xC);
 M2C_FIELD(*(void**)stream,void (**)(void*,s32,BufRange*),0x1C)(stream,0,&rest);
 }
 M2C_FIELD(arg0,s32*,0x2C)+=samples;M2C_FIELD(arg0,s32*,0x30)+=bytes;
 M2C_FIELD(arg0,s32*,0x34)+=samples;M2C_FIELD(arg0,s32*,0x40)+=samples;M2C_FIELD(arg0,s32*,0x44)+=bytes;
 fn_80235AC8(handle);
}
#pragma use_lmw_stmw reset

void fn_8022E0C8(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022E1F8(void *);
    void fn_8022E330(void *);
    void fn_8022D6A8(void *);
    void fn_8022DAEC(void *);
    void fn_8022DF10(void *);
    s32 fn_802359E0(void *);
    s32 fn_80235B10(void *);
    s32 fn_80235B18(void *);
    void fn_802360C0(void *);
    void *obj;
    s16 kind;
    s32 a, b;

    if (M2C_FIELD(arg0, s32 *, 0xA8) > 0) {
        fn_802371DC();
        fn_8022E1F8(arg0);
        fn_802371E0();
    }
    if (M2C_FIELD(arg0, s8 *, 0x1) == 2) {
        obj = M2C_FIELD(arg0, void **, 0x4);
        if (fn_802359E0(obj) == 0) {
            fn_8022DAEC(arg0);
        }
        fn_802360C0(obj);
        if (fn_802359E0(obj) == 3) {
            fn_8022DF10(arg0);
        }
        kind = M2C_FIELD(obj, s16 *, 0x98);
        if (((u16) (kind - 0xA) <= 2) || (kind == 0x14) || (kind == 0xF)) {
            obj = M2C_FIELD(arg0, void **, 0x4);
            a = fn_80235B10(obj);
            b = fn_80235B18(obj);
            M2C_FIELD(arg0, s32 *, 0x2C) += b;
            M2C_FIELD(arg0, s32 *, 0x30) += a;
            M2C_FIELD(arg0, s32 *, 0x34) += b;
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x1) == 1) {
        fn_8022D6A8(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) > 0) {
        fn_802371DC();
        fn_8022E330(arg0);
        fn_802371E0();
    }
}

#pragma use_lmw_stmw on
void fn_8022E1F8(void *arg0) {
 BufRange range;
 void *p;
 s32 whole;
 void *q;
 s32 j;
 s32 i,size,half;
 size=M2C_FIELD(arg0,s32*,0xA8)*2;
 for(i=0,p=arg0;i<M2C_FIELD(arg0,s8*,2);p=(u8*)p+4,i++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x18))(M2C_FIELD(p,void**,0xC),0,0x7FFFFFFF,&range);
 size=size<range.size?size:range.size;
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(p,void**,0xC),void**,0x1C))(M2C_FIELD(p,void**,0xC),0,&range);
 }
 half=size/2; whole=half*2;
 if(whole>0){
 for(j=0,q=arg0;j<M2C_FIELD(arg0,s8*,2);q=(u8*)q+4,j++){
 ((void (*)(void*,s32,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x18))(M2C_FIELD(q,void**,0xC),0,whole,&range);
 memset((void*)range.start,0,whole);
 ((void (*)(void*,s32,BufRange*))M2C_FIELD(*(void**)M2C_FIELD(q,void**,0xC),void**,0x20))(M2C_FIELD(q,void**,0xC),1,&range);
 }
 M2C_FIELD(arg0,s32*,0xA8)-=half;
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022E330(void *arg0) {
    BufRange range;
    void *p;
    s32 i;
    s32 j;
    s32 size;
    s32 half;
    s32 whole;

    size = M2C_FIELD(arg0, s32 *, 0xAC) * 2;
    for (i = 0, p = arg0; i < M2C_FIELD(arg0, s8 *, 2); p = (u8 *)p + 4, i++) {
        ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,0x7FFFFFFF,&range);
        size = size < range.size ? size : range.size;
        ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x1C))(M2C_FIELD(p,void **,0xC),1,&range);
    }
    half = size / 2;
    whole = half * 2;
    if (whole > 0) {
        for (j = 0, p = arg0; j < M2C_FIELD(arg0, s8 *, 2); p = (u8 *)p + 4, j++) {
            ((void (*)(void *,s32,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x18))(M2C_FIELD(p,void **,0xC),1,whole,&range);
            ((void (*)(void *,s32,BufRange *))M2C_FIELD(*(void **)M2C_FIELD(p,void **,0xC),void **,0x20))(M2C_FIELD(p,void **,0xC),0,&range);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) -= half;
    }
}

#pragma use_lmw_stmw on
void fn_8022E458(void) {
extern volatile s32 lbl_80451A88[];
void fn_802371DC(void); void fn_802371E0(void);
void fn_8022E1F8(void *); void fn_8022E330(void *);
void fn_8022D6A8(void *); void fn_8022DAEC(void *); void fn_8022DF10(void *);
s32 fn_802359E0(void *); s32 fn_80235B10(void *); s32 fn_80235B18(void *);
void fn_802360C0(void *);
u8 *entries;
u8 *base;
s32 i;
void *arg0;
s32 offset;
void *obj, *obj2;
s16 kind;
s32 a,b;
void (*cb)(s32);
base=(u8 *)lbl_80451A88;
cb=M2C_FIELD(base,void(**)(s32),4);
if(cb) cb(M2C_FIELD(base,s32*,8));
entries=base+0x18;
i=0; offset=0;
do {
arg0=entries+offset;
if((s32)entries[offset]==1) {
if(M2C_FIELD(arg0,s32*,0xA8)>0) {
fn_802371DC(); fn_8022E1F8(arg0); fn_802371E0();
}
if(M2C_FIELD(arg0,s8*,1)==2) {
obj=M2C_FIELD(arg0,void**,4);
if(fn_802359E0(obj)==0) fn_8022DAEC(arg0);
fn_802360C0(obj);
if(fn_802359E0(obj)==3) fn_8022DF10(arg0);
kind=M2C_FIELD(obj,s16*,0x98);
if((u16)(kind-10)<=2 || kind==20 || kind==15) {
obj2=M2C_FIELD(arg0,void**,4);
a=fn_80235B10(obj2); b=fn_80235B18(obj2);
M2C_FIELD(arg0,s32*,0x2C)+=b;
M2C_FIELD(arg0,s32*,0x30)+=a;
M2C_FIELD(arg0,s32*,0x34)+=b;
}
} else if(M2C_FIELD(arg0,s8*,1)==1) fn_8022D6A8(arg0);
if(M2C_FIELD(arg0,s32*,0xAC)>0) {
fn_802371DC(); fn_8022E330(arg0); fn_802371E0();
}
}
i++; offset+=0xB4;
} while(i<16);
cb=M2C_FIELD(base,void(**)(s32),0xC);
if(cb) cb(M2C_FIELD(base,s32*,0x10));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8022E5D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

s32 fn_8022E5E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_8022E5E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8022E5F0(void *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    fn_802359C0(M2C_FIELD(arg0, void **, 4), arg1);
}

void fn_8022E5FC(void *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E604(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
}

void fn_8022E610(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
}

void fn_8022E61C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void fn_8022E624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

void fn_8022E62C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

void fn_8022E634(void *arg0) {
    M2C_UNK fn_802355B0(s32);
    fn_802355B0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E63C(void *arg0) {
    M2C_UNK fn_802355B8(void *);
    return fn_802355B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E644(void *arg0) {
    M2C_UNK fn_802355C0(s32);
    return fn_802355C0(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E64C(void *arg0) {
    M2C_UNK fn_8023562C(s32);
    fn_8023562C(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E654(void *arg0) {
    s32 fn_80235698(void *);

    return fn_80235698(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E65C(void *arg0) {
    M2C_UNK fn_802356A0(void *);
    return fn_802356A0(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E664(void *arg0) {
    M2C_UNK fn_802356A8(s32);
    return fn_802356A8(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E66C(void *arg0) {
    M2C_UNK fn_802356B0(void *);
    return fn_802356B0(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E674(void *arg0) {
    s32 fn_802356B8(void *);

    if (arg0 == NULL) {
        return 0;
    }
    return fn_802356B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E690(void *arg0) {
    M2C_UNK fn_802356D0(s32);
    return fn_802356D0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E698(void *arg0) {
    M2C_UNK fn_802356D8(s32);
    return fn_802356D8(M2C_FIELD(arg0, s32 *, 4));
}

s16 fn_8022E6A0(void *arg0) {
    s32 fn_802356E0(void *);
    s16 fn_802356E8(void *);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356E8(M2C_FIELD(arg0, void **, 4));
    }
    return 0;
}

s16 fn_8022E6FC(void *arg0, s32 arg1) {
    s32 fn_802356E0(void *);
    s16 fn_802356F0(s32, s32);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356F0(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return -0x80;
}

s32 fn_8022E768(s32 arg0) {
    return arg0 + 0x60;
}

void fn_8022E770(void *arg0) {
    M2C_UNK fn_80235700(s32);
    fn_80235700(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E778(void *arg0) {
    void fn_8023574C(void *);
    fn_8023574C(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E780(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void fn_8022E7CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

#pragma use_lmw_stmw on
void fn_8022E7F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 blocks;
    s32 total;

    fn_802371DC();
    blocks = (s64) arg3 >> 11;
    M2C_FIELD(arg0, s8 *, 0x1) = 1;
    M2C_FIELD(arg0, s8 *, 0x2) = 0;
    M2C_FIELD(arg0, void **, 0x4) = arg4;
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s64 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = blocks;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    M2C_FIELD(arg0, s32 *, 0x34) = blocks;
    if (arg4 != NULL) {
        total = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 1);
        total += (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 0);
        M2C_FIELD(arg0, s32 *, 0x44) = total;
        M2C_FIELD(arg0, s32 *, 0x1C) = total;
        M2C_FIELD(arg0, s32 *, 0x20) = total;
    }
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x0) = 1;
    fn_802371E0();
}

void fn_8022E908(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 *stats;
    u8 *result;
    s32 count;
    s32 offset;
    s32 i;

    stats = lbl_8040C3E8;
    fn_802371E4();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = lbl_804525F0 + offset;
            if ((s8) lbl_804525F0[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 1;
        }
    } else {
        offset = stats[1] * 0x68;
        count = stats[2];
        result = NULL;
        for (i = 0; i < count; i++) {
            result = lbl_804525F0 + offset;
            if ((s8) lbl_804525F0[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 0;
        }
    }
    fn_802371E8();
}

s32 fn_8022EA50(arg0)
void *arg0;
{
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    if (arg0 != NULL) {
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4A) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
                break;
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0) = 0;
        memset(arg0, 0, 0x68);
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC3C();

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
    do {
        fn_8022CC3C();
    } while (M2C_FIELD(arg0, s8 *, 0x49) != 0);
    fn_802371E8();
}

M2C_UNK fn_8022EDE4(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
}

void fn_8022EE88(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    fn_802371E4();
    p = M2C_FIELD(arg0, void **, 8);
    if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
        fn_8023E184(p);
    }
    fn_802371DC();
    M2C_FIELD(arg0, u8 *, 1) = 1;
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    fn_802371E0();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                break;
            }
        }
        fn_8022CC3C();
    }
    fn_802371E8();
    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            break;
        }
        fn_8022CC3C();
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

s32 fn_8022F00C(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        return 1;
    }
    if ((s8) M2C_FIELD(arg0, u8 *, 0x49) != 0) {
        return 0;
    }
    return (s8) M2C_FIELD(arg0, u8 *, 0x4D) != 0;
}

s32 fn_8022F04C(void *arg0) {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) && ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
        return 0;
    }
    return 1;
}

s32 fn_8022F074(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    result = M2C_FIELD(arg0, s8 *, 1);
    fn_802371E8();
    return result;
}

s32 fn_8022F0B0(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    result = M2C_FIELD(arg0, s32 *, 0x5C);
    fn_802371E8();
    return result;
}

s32 fn_8022F108(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        result = M2C_FIELD(arg0, s32 *, 0x5C);
    } else {
        result = 0;
    }
    fn_802371E8();
    return result;
}

s32 fn_8022F154(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

s32 fn_8022F1E0(void *arg0, s32 arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

M2C_UNK fn_8022F270(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
}

void fn_8022F2E8(s32 arg0) {
 State8022F2E8 *p = (State8022F2E8 *)arg0;
 void fn_802371DC(void); void fn_802371E0(void); void fn_802371E4(void); void fn_802371E8(void); void fn_8023E184(void *);
 fn_802371E4();
 if(p->unk8 && !p->unk4A) fn_8023E184(p->unk8);
 fn_802371DC();
 p->unk1=1; p->unk28=p->unk2=0;
 fn_802371E0(); fn_802371E4(); fn_802371DC();
 if((s32)p->unk1==2 && (s32)p->unk2==1) {
 s32 state = p->unk4B;
 p->unk4C=1;
 if(state==1) p->unk4B=0;
 } else p->unk1=1;
 fn_802371E0(); fn_802371E8();
 for (;;) { if((s32)p->unk1==1 && p->unk28==0) break; fn_8022CC3C(); }
 fn_802371E8();
}

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    fn_802371E8();
}

M2C_UNK fn_8022F418(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    if (arg1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E8();
}

void fn_8022FC10(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80245E70(s32 *);
    M2C_UNK fn_8022F8CC(u8 *);
    extern s32 lbl_804525E8[];
    extern u8 lbl_804525F0[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    if (fn_80245E70(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                fn_8022F8CC(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    fn_802371E8();
}

void fn_8022FC94(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E210(void);

    fn_802371E4();
    fn_8023E210();
    fn_802371E8();
}

void fn_8022FCBC(void) {

}

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    fn_802371E8();
    return 1;
}

s32 fn_8022FD14(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    fn_802371E8();
    return 1;
}

s64 fn_8022FD58(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s64 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s64 *, 0x10);
    fn_802371E8();
    return value;
}

s32 fn_8022FDA0(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s32 *, 0x18);
    fn_802371E8();
    return value;
}

void fn_8022FDD8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x48) = arg1;
    fn_802371E8();
}

void fn_8022FE18(void *arg0, void *arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 first;
    s32 second;
    s32 total;

    fn_802371E4();
    M2C_FIELD(arg0, void **, 4) = arg1;
    fn_802371DC();
    first = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 1);
    second = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = second + first;
    fn_802371E0();
    total = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x1C) = total;
    M2C_FIELD(arg0, s32 *, 0x20) = total;
    fn_802371E8();
}

void fn_8022FEB0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_804525EC[];

    fn_802371E4();
    lbl_804525EC[0] = arg0;
    fn_802371E8();
}

#pragma dont_inline on
M2C_UNK fn_8022FEE8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 0x4D);
}
#pragma dont_inline off

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022FF4C(void *, s32, s32);

    fn_802371E4();
    fn_8022FF4C(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_8022FF4C(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80230C80();
 M2C_UNK fn_80237FF8(s32);
 M2C_UNK fn_8023807C(s32,s32);
 void fn_802383AC(s32,s32,s8*,s32);
 void fn_802320CC(void*,s32);
 extern const char lbl_803CB330[304];
 s8 buf[16];
 s32 b,c,a;
 if(!arg0) {fn_80237FF8((s32)lbl_803CB330);return;}
 fn_80230C80(arg0);
 if(fn_8022C920(arg1,arg2,M2C_FIELD(arg0,s32*,0xAC),(s32)&a,(s32)&b,(s32)&c)==0) {
 if(M2C_FIELD(arg0,s32*,8)==0) {
 fn_802383AC(arg1,arg2,buf,16);
 fn_8023807C((s32)(lbl_803CB330+0x29),(s32)buf);
 M2C_FIELD(arg0,s16*,0x60)=-1;
 M2C_FIELD(arg0,u8*,1)=6;
 return;
 }
 M2C_FIELD(arg0,s32*,0xB0)=M2C_FIELD(arg0,s32*,0xAC);
 M2C_FIELD(arg0,s32*,0xB4)=a;
 M2C_FIELD(arg0,s32*,0xB8)=b;
 M2C_FIELD(arg0,s32*,0xBC)=c;
 M2C_FIELD(arg0,u8*,1)=1;
 M2C_FIELD(arg0,u8*,0xA8)=1;
 M2C_FIELD(arg0,u8*,2)=1;
 fn_802320CC(arg0,0);
 }
}

void fn_80230050(void *arg0, void *arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_80230C80();
    void fn_80249918(void *, s32, void *);
    void fn_802320CC(void *, s32);
    extern const char lbl_803CB330[304];

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB330 + 0x4D));
    } else {
        fn_80230C80(arg0);
        fn_80249918(M2C_FIELD(arg0, void **, 0xAC), 0x100, arg1);
        M2C_FIELD(arg0, void **, 0xB0) = M2C_FIELD(arg0, void **, 0xAC);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s32 *, 0xBC) = 0xFFFFF;
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 0xA8) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_802320CC(arg0, 0);
    }
    fn_802371E8();
}

s32 fn_80230104(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80230164(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_80230164(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma dont_inline on
M2C_UNK fn_802305E0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);

    fn_802371E4();
    fn_80230618(arg0);
    fn_802371E8();
}

void fn_80230618(s32 arg0) {
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022EDE4(s32);
M2C_UNK fn_80240878(s32);
M2C_UNK fn_8022EA50();
void fn_8024986C(s32);
M2C_UNK fn_80240328(u8*);
void fn_802337EC(void*);
void fn_80230BE0(s32);
void fn_802371DC(void);
void fn_802371E0(void);
extern const u8 lbl_803CB488[];
extern void (*lbl_80453668[])(void *);
extern void (*lbl_8045366C[])(void *);
void **obj;
u8 *p;
s32 i;
if(!arg0) {fn_80237FF8((s32)(lbl_803CB488+0x7F));return;}
if(lbl_80453668[0]) lbl_80453668[0]((void*)arg0);
if(lbl_8045366C[0]) lbl_8045366C[0]((void*)arg0);
if((s32)M2C_FIELD(arg0,u8*,0)==1) {
if(!arg0) fn_80237FF8((s32)(lbl_803CB488+0xA7));
else {
if(M2C_FIELD(arg0,s32*,8)) fn_8022EDE4(M2C_FIELD(arg0,s32*,8));
fn_802371DC();
if((s32)M2C_FIELD(arg0,u8*,2)==4) {
fn_80240878(M2C_FIELD(arg0,s32*,0x94));
obj=M2C_FIELD(arg0,void***,0x14);
if(obj) M2C_FIELD(*obj,void(**)(void*),0x14)(obj);
}
fn_80230BE0(arg0);
fn_802371E0();
}
}
p=M2C_FIELD(arg0,void**,0xC);if(p){M2C_FIELD(arg0,void**,0xC)=0;fn_8024986C((s32)p);}
p=M2C_FIELD(arg0,void**,4);if(p){M2C_FIELD(arg0,void**,4)=0;fn_8022D598(p);}
p=M2C_FIELD(arg0,void**,8);if(p){M2C_FIELD(arg0,void**,8)=0;fn_8022F3C8(p,0,0);fn_8022EA50(p);}
p=M2C_FIELD(arg0,void**,0x94);if(p){M2C_FIELD(arg0,void**,0x94)=0;fn_80240328(p);}
fn_802371DC();
obj=M2C_FIELD(arg0,void***,0x10);if(obj){M2C_FIELD(arg0,void***,0x10)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
p=(u8*)arg0;
for(i=0;i<M2C_FIELD(arg0,s8*,3);p+=4,i++) {
obj=M2C_FIELD(p,void***,0x18);if(obj){M2C_FIELD(p,void***,0x18)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
obj=M2C_FIELD(p,void***,0x78);if(obj){M2C_FIELD(p,void***,0x78)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
obj=M2C_FIELD(p,void***,0x80);if(obj){M2C_FIELD(p,void***,0x80)=0;M2C_FIELD(*obj,void(**)(void*),0xC)(obj);}
}
p=M2C_FIELD(arg0,void**,0x74);if(p){M2C_FIELD(arg0,void**,0x74)=0;fn_802337EC(p);}
memset((void*)arg0,0,0xC4);M2C_FIELD(arg0,u8*,0)=0;fn_802371E0();
}

void fn_80230878(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);
    extern u8 lbl_80450E30[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    var_r31 = 0;
    var_r30 = lbl_80450E30;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80230618((s32) var_r30);
        }
        var_r31 += 1;
        var_r30 += 0xC4;
    } while (var_r31 < 0x10);
    fn_802371E8();
}

void fn_802308DC(void *arg0, s32 arg1) {
    extern s32 lbl_80450E24[];
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231A88(void *, s32);
    void fn_80233834(void *);
    u8 *p;
    s32 i;
    void **obj;

    i = 0;
    p = arg0;
    for (; i < M2C_FIELD(arg0, s8 *, 0x3); i++) {
        obj = M2C_FIELD(p, void ***, 0x18);
        (*(void (**)(void *))((u8 *)*obj + 0x14))(obj);
        p += 4;
    }
    fn_8022D608(M2C_FIELD(arg0, void **, 0x4), arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    fn_8022D628(M2C_FIELD(arg0, void **, 0x4));
    M2C_FIELD(arg0, u8 *, 0x1) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 0x71) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x2) == 4) {
        fn_802371E4();
        fn_80231A88(arg0, 0);
        fn_802371E8();
    }
    if (M2C_FIELD(arg0, void **, 0x74) != 0) {
        fn_80233834(M2C_FIELD(arg0, void **, 0x74));
    }
}

#pragma use_lmw_stmw on
void fn_802309E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
fn_8022FCC0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0x3E) << 11, M2C_FIELD(arg0, s16 *, 0x3C) << 11);
fn_8022F418(M2C_FIELD(arg0, s32 *, 8), lbl_8040C3F8);
fn_8022F3C8(M2C_FIELD(arg0, void **, 8), 0, 0);
fn_8022F0B0(M2C_FIELD(arg0, void **, 8), 0);
fn_8022F270(M2C_FIELD(arg0, void **, 8));
fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
fn_8022ECA4(M2C_FIELD(arg0, void **, 8), arg1, arg2, arg3, (s64)arg4 << 11);
fn_8022F154(M2C_FIELD(arg0, void **, 8));
fn_802308DC(arg0, M2C_FIELD(arg0, s32 *, 0x10));
}

M2C_UNK fn_80230AA8(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8022EDE4(s32);
    M2C_UNK fn_80240878(s32);
    void fn_80230BE0(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    fn_802371E4();
    if (arg0 == NULL || arg1 == 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xCC));
    } else {
        if (arg0 == NULL) {
            fn_80237FF8((s32) (lbl_803CB488 + 0xA7));
        } else {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
            }
            fn_802371DC();
            if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
                fn_80240878(M2C_FIELD(arg0, s32 *, 0x94));
                temp_r3 = M2C_FIELD(arg0, void ***, 0x14);
                if (temp_r3 != NULL) {
                    M2C_FIELD(*temp_r3, void (**)(void *), 0x14)(temp_r3);
                }
            }
            fn_80230BE0((s32) arg0);
            fn_802371E0();
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 2) = 3;
        fn_802308DC(arg0, arg1);
        M2C_FIELD(arg0, u8 *, 0x98) = 1;
        if (M2C_FIELD(arg0, void **, 4) != NULL) {
            fn_8022E5F0(M2C_FIELD(arg0, void **, 4), 1);
        }
        fn_802371E0();
    }
    fn_802371E8();
}

#pragma use_lmw_stmw reset

M2C_UNK fn_80230BA8(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230BE0(s32);

    fn_802371E4();
    fn_80230BE0(arg0);
    fn_802371E8();
}

void fn_80230BE0(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802498B0();
    void fn_802498B4();
    void fn_8022D670(void *);
    void fn_802339F0(void *);
    void *obj;
    void *temp;

    fn_802371DC();
    fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_802498B4(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_8022D670(M2C_FIELD(arg0, void **, 4));
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 2) {
        obj = M2C_FIELD(arg0, void **, 0x14);
        if (obj != NULL) {
            M2C_FIELD(arg0, void **, 0x14) = NULL;
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
        }
    }
    temp = M2C_FIELD(arg0, void **, 0x74);
    if (temp != NULL) {
        fn_802339F0(temp);
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, u8 *, 1) = 0;
    M2C_FIELD(arg0, u8 *, 0xA8) = 0;
    fn_802371E0();
}

M2C_UNK fn_80230C80(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8022EDE4(s32);
    M2C_UNK fn_80240878(s32);
    void fn_80230BE0(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xA7));
    } else {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
        }
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
            fn_80240878(M2C_FIELD(arg0, s32 *, 0x94));
            temp_r3 = M2C_FIELD(arg0, void ***, 0x14);
            if (temp_r3 != NULL) {
                M2C_FIELD(*temp_r3, void (**)(void *), 0x14)(temp_r3);
            }
        }
        fn_80230BE0((s32) arg0);
        fn_802371E0();
    }
    fn_802371E8();
}

#pragma dont_inline off

s32 fn_80230D1C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xF4));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80230D78(void *arg0,s32 *arg1,s32 *arg2) {
#pragma dont_inline on
M2C_UNK fn_80237FF8(s32);
void fn_802498B8(void);
extern const u8 lbl_803CB488[];
s32 count,half;
u8 mode=M2C_FIELD(arg0,u8 *,1);
if((u8)(mode-3)<=1U) {
*arg2=fn_8022E63C(M2C_FIELD(arg0,void **,4));
count=fn_8022E5E0(M2C_FIELD(arg0,void **,4));
if(!arg0) {
fn_80237FF8((s32)(lbl_803CB488+0x11C));
half=-1;
} else {
void *obj=M2C_FIELD(arg0,void **,0x18);
if(obj) half=M2C_FIELD(*(void **)obj,s32 (**)(void *,s32),0x24)(obj,1)/2;
else half=0;
}
{ s32 used=((s32 (*)(s32))fn_802498B8)(M2C_FIELD(arg0,s32 *,0xC));
used+=half;
count-=used;
*arg1=M2C_FIELD(arg0,s32 *,0xA4)+count; }
} else if((s8)mode==5) {
*arg1=fn_8022E65C(M2C_FIELD(arg0,void **,4));
*arg2=fn_8022E63C(M2C_FIELD(arg0,void **,4));
*arg1=*arg1*(16/((s32 (*)(void *))fn_8022E64C)(M2C_FIELD(arg0,void **,4)));
*arg1+=M2C_FIELD(arg0,s32 *,0xA4);
} else {
*arg1=0;
*arg2=1;
}
*arg1+=M2C_FIELD(arg0,s32 *,0x88);
if(*arg1<0) *arg1=0;
#pragma dont_inline reset
}

void fn_80230EDC(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230F34(void *, s32 *, s32 *);

    fn_802371E4();
    fn_80230F34(arg0, (s32 *)arg1, (s32 *)arg2);
    fn_802371E8();
}

#pragma push
#pragma global_optimizer off
#pragma fp_contract on
#pragma fp_relaxed on
void fn_80230F34(void *arg0, s32 *arg1, s32 *arg2) {
 s32 fn_802158B4(f64);
 M2C_UNK fn_80237FF8(s32);
 extern const u8 lbl_803CB488[];
 extern s32 lbl_80450E24[];
 s32 spC, sp8;
 CriIntFloat80231BE4 v,u;

 f32 diff, a,b,c,d;
 s32 saved;
 s8 mode;
 CriUpdateState *state;
 const u8 *constants;
 constants=lbl_803CB460;
 state=&lbl_80453638;
 v.words[0]=u.words[0]=0x43300000;
 if (!arg0 || !arg1 || !arg2) { fn_80237FF8((s32)(lbl_803CB488+0x14B)); return; }
 if (!state->unk20) { fn_80230D78(arg0,arg1,arg2); return; }
 M2C_FIELD(state,f32*,0x40)=M2C_FIELD(constants,const f32*,0x10);
 mode=M2C_FIELD(arg0,s8*,1);
 if ((u8)(mode-3)<=1U) {
 if (!M2C_FIELD(arg0,s8*,0x72)) *arg1=M2C_FIELD(arg0,s32*,0x9C)+(lbl_80450E24[0]-M2C_FIELD(arg0,s32*,0xA0))*100;
 else *arg1=M2C_FIELD(arg0,s32*,0x9C);
 fn_80230D78(arg0,&spC,&sp8);
 u.words[1]=(u32)spC^0x80000000; v.words[1]=(u32)sp8^0x80000000;
 a=(f32)(u.d-M2C_FIELD(constants,const f64*,8)); b=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)*arg1^0x80000000; v.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 c=(f32)(u.d-M2C_FIELD(constants,const f64*,8)); d=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 diff=M2C_FIELD(constants,const f32*,0x14)*(a/b-c/d);
 M2C_FIELD(state,f32*,0x40)=diff;
 if(diff>M2C_FIELD(constants,const f32*,0x18)||diff<M2C_FIELD(constants,const f32*,0x1C)){
 if(lbl_8040C3FC==1U){saved=state->unk20;state->unk20=0;fn_80230F34(arg0,&spC,&sp8);state->unk20=saved;M2C_FIELD(state,s32*,0x3C)++;}
 u.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 a=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 v.words[1]=(u32)spC^0x80000000;
 b=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)sp8^0x80000000;
 c=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 M2C_FIELD(arg0,s32*,0x9C)=fn_802158B4(a*(b/c));
 M2C_FIELD(arg0,s32*,0xA0)=lbl_80450E24[0];
 }
 }else if((s8)mode==5){
 spC=fn_8022E65C(M2C_FIELD(arg0,void**,4));
 sp8=fn_8022E63C(M2C_FIELD(arg0,void**,4));
 spC*=16/((s32(*)(void*))fn_8022E64C)(M2C_FIELD(arg0,void**,4));
 v.words[1]=(u32)M2C_FIELD(state,s32*,0x38)^0x80000000;
 a=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 u.words[1]=(u32)spC^0x80000000;
 b=(f32)(u.d-M2C_FIELD(constants,const f64*,8));
 v.words[1]=(u32)sp8^0x80000000;
 c=(f32)(v.d-M2C_FIELD(constants,const f64*,8));
 *arg1=(s32)(a*(b/c));
 *arg1=M2C_FIELD(arg0,s32*,0x9C)+*arg1+1;
 }else *arg1=0;
 *arg1+=M2C_FIELD(arg0,s32*,0x88);
 *arg2=M2C_FIELD(state,s32*,0x38);
}
#pragma pop
s32 fn_80231214(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x173));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E65C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8023128C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x19E));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E63C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_80231304(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x1C7));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E644(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

#pragma dont_inline on
M2C_UNK fn_8023137C(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802313D4(void *, s32, s32);

    fn_802371E4();
    fn_802313D4(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_802313D4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80237FF8(s32);
    void fn_802498D0();
    s16 fn_8022E6FC(void *, s32);
    s32 fn_8022E644(void *);
    extern const u8 lbl_803CB488[];
    s32 val;
    s32 var;
    s32 amount;

    var = arg2;
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x246));
        return;
    }
    if (arg1 != 0 && arg1 != 1) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x277));
        return;
    }
    if (arg2 != -0x80) {
        if (arg2 < -0xF) {
            var = -0xF;
        } else if (arg2 > 0xF) {
            var = 0xF;
        }
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xA9) == 1) {
        val = fn_8022E6FC((void *) M2C_FIELD(arg0, s32 *, 4), arg1);
        if (val == -0x80) {
            val = 0;
        }
    } else {
        val = 0;
    }
    if (lbl_80450E1C == 0) {
        if (var == -0x80) {
            if (fn_8022E644((void *) M2C_FIELD(arg0, s32 *, 4)) == 2) {
                amount = 0xF;
                if (arg1 == 0) {
                    amount = -0xF;
                }
            } else {
                amount = 0;
            }
            amount += val;
        } else {
            amount = var + val;
        }
    } else {
        amount = 0;
    }
    M2C_FIELD((u8 *) arg0 + arg1 * 2, s16 *, 0x42) = var;
    if (arg1 < (s8) M2C_FIELD(arg0, u8 *, 3)) {
        fn_802498D0(M2C_FIELD(arg0, s32 *, 0xC), arg1, amount);
    } else {
        fn_80237FF8((s32) (lbl_803CB488 + 0x2A1));
    }
}

#pragma push
#pragma auto_inline off
s32 fn_80231540(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x2CA));
        var_r31 = 0;
    } else {
        var_r31 = ((s16 *) ((u8 *) arg0 + 0x42))[arg1];
    }
    fn_802371E8();
    return var_r31;
}

void fn_802315AC(u8 *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    void fn_802498CC(s32, s32);
    extern const u8 lbl_803CB488[];
    s32 var_r4;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x350));
    } else {
        *(s16 *) (arg0 + 0x40) = arg1;
        var_r4 = (s32) arg0[0xA9] == 1 ? fn_8022E6A0(*(void **) (arg0 + 0x4)) : 0;
        fn_802498CC(*(s32 *) (arg0 + 0xC), *(s16 *) (arg0 + 0x40) + var_r4);
    }
    fn_802371E8();
}

#pragma pop

s32 fn_80231638(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x37A));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x40);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231690(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_80453660[];
    extern s32 lbl_80453664[];

    fn_802371E4();
    lbl_80453660[0] = arg0;
    lbl_80453664[0] = arg0;
    fn_802371E8();
}

#pragma global_optimizer off
void fn_802316D0(void *arg0,s32 arg1) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
extern const u8 lbl_803CB488[];
extern s32 lbl_80453664[];
void *stream;
s32 size;
s32 block;
fn_802371E4();
if(!arg0) fn_80237FF8((s32)(lbl_803CB488+0x3A4));
else {
M2C_FIELD(arg0,s32 *,0x38)=arg1;
lbl_80453664[0]=arg1;
stream=M2C_FIELD(arg0,void **,4);
if(fn_8022D5FC((s32)stream)==2) {
size=fn_8022E63C(stream);
if(fn_8022E664(stream)>0) M2C_FIELD(arg0,s32 *,0x48)=(size/M2C_FIELD(arg0,s32 *,0x38))*3;
else M2C_FIELD(arg0,s32 *,0x48)=((size/M2C_FIELD(arg0,s32 *,0x38))*3)/2;
block=fn_8022E654(stream)*2;
M2C_FIELD(arg0,s32 *,0x48)=block*((M2C_FIELD(arg0,s32 *,0x48)+block)/block);
fn_8022D614(stream,M2C_FIELD(arg0,s32 *,0x48));
}
}
fn_802371E8();
}
#pragma global_optimizer reset
s32 fn_802317CC(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x45A));
        return -1;
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    if (obj != NULL) {
        return ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 0x24))(obj, 1) / 2048;
    }
    return 0;
}

s32 fn_80231838(void *arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL || arg1 < 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x11C));
        return -1;
    }
    obj = ((void **) ((u8 *) arg0 + 0x18))[arg1];
    if (obj != NULL) {
        return M2C_FIELD(*(void **) obj, s32 (**)(void *, s32), 0x24)(obj, 1) / 2;
    }
    return 0;
}

void fn_802318B8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x6D) = arg1;
    fn_802371E8();
}

#pragma dont_inline off

M2C_UNK fn_802318F8(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231920(void);

    fn_802371E4();
    fn_80231920();
    fn_802371E8();
}

void fn_80231920(void) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022E458(void);
    M2C_UNK fn_80233268(s32);
    void fn_802498C0(void);
    CriUpdateState *state=&lbl_80453638;
    u8 *entry;
    s32 i;
    fn_802371DC();
    if(state->state) { fn_802371E0(); return; }
    state->state=1;
    fn_802371E0();
    if(state->begin) state->begin(state->begin_arg);
    fn_8022E458();
    state->state=2;
    entry=lbl_80450E30;
    i=0;
    do {
        if((s32)*entry==1) fn_80233268((s32)entry);
        i++;
        entry+=0xC4;
    } while(i<16);
    state->state=3;
    if(state->before_update) state->before_update(state->before_arg);
    fn_802498C0();
    if(state->after_update) state->after_update(state->after_arg);
    state->state=0;
    if(state->end) state->end(state->end_arg);
}

s32 fn_80231A30(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x513));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x60);
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
void fn_80231A88(void *arg0,s32 arg1) {
    s32 fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 start,current,position,length;
    void *obj;
    if(!arg0) {
        fn_80237FF8((s32)(lbl_803CB488+0x594));
        return;
    }
    obj=M2C_FIELD(arg0,void **,0x14);
    if(!obj) current=0;
    else current=M2C_FIELD(M2C_FIELD(obj,void **,0),s32 (**)(void *,s32),0x24)(obj,1);
    if((s32)M2C_FIELD(arg0,u8 *,2)!=4 && (s32)M2C_FIELD(arg0,u8 *,0x6C)==1 && arg1==0) {
        position=current+fn_8022E5D8(M2C_FIELD(arg0,void **,4));
        start=((fn_8022E674(M2C_FIELD(arg0,void **,4))+2047)/2048)<<11;
        length=(((fn_8022E698(M2C_FIELD(arg0,void **,4))+2047)/2048)<<11)-start;
        if(length<=0) M2C_FIELD(arg0,s32 *,0xC0)=0;
        else M2C_FIELD(arg0,s32 *,0xC0)=start+length*((position-start)/length);
    }
    M2C_FIELD(arg0,u8 *,0x6C)=arg1;
}
#pragma global_optimizer reset
M2C_UNK fn_80231B9C(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80231BE4(s32, s32);

    fn_802371E4();
    fn_80231BE4(arg0, arg1);
    fn_802371E8();
}

void fn_80231BE4(s32 arg, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 fn_8022E654(void *);
    void fn_80230F34(void *, s32 *, s32 *);
    s32 fn_802158B4(f64);
    void fn_802498B4(void);
    void fn_802498B8(void);
    void fn_802498BC(void);
    extern const u8 lbl_803CB488[];
    extern s32 lbl_80450E24[];
    void *arg0 = (void *)arg;
    s32 state;
    s32 n;
    s32 m;
    s32 lim;
    s32 saved;
    s32 a;
    s32 b;
    s32 v;
    void *obj;
    void *r28;
    void *r27;
    void *r30;
    CriIntFloat80231BE4 ua, ub, uc;

    if (arg0 == NULL) {
        fn_80237FF8((s32)(lbl_803CB488 + 0x64A));
        return;
    }
    state = M2C_FIELD(arg0, s8 *, 1);
    if (arg1 == M2C_FIELD(arg0, s8 *, 0x72)) return;
    fn_802371DC();
    M2C_FIELD(arg0, s8 *, 0x72) = arg1;
    if ((u32)(state - 3) <= 1) {
        if (arg1 == 1) {
            ((void (*)(void *, s32))fn_802498B4)(M2C_FIELD(arg0, void **, 0xC), 0);
        } else if ((s32)M2C_FIELD(arg0, u8 *, 0x73) == 1) {
            r30 = M2C_FIELD(arg0, void **, 0x8);
            r28 = M2C_FIELD(arg0, void **, 0xC);
            r27 = M2C_FIELD(arg0, void **, 0x4);
            n = fn_8022FDA0(r30);
            n = n - fn_8022F108(r30);
            if (M2C_FIELD(arg0, s16 *, 0x3E) < n) n = M2C_FIELD(arg0, s16 *, 0x3E);
            if (arg0 == NULL) {
                fn_80237FF8((s32)(lbl_803CB488 + 0x45A));
                v = -1;
            } else {
                obj = M2C_FIELD(arg0, void **, 0x14);
                if (obj != NULL) {
                    v = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 0x24))(obj, 1) / 2048;
                } else {
                    v = 0;
                }
            }
            if (v > n) {
                if (arg0 == NULL) {
                    fn_80237FF8((s32)(lbl_803CB488 + 0x11C));
                    v = -1;
                } else {
                    obj = M2C_FIELD(arg0, void **, 0x18);
                    if (obj != NULL) {
                        v = M2C_FIELD(*(void **) obj, s32 (**)(void *, s32), 0x24)(obj, 1) / 2;
                    } else {
                        v = 0;
                    }
                }
                if (v > 0) {
                    n = ((s32 (*)(void *))fn_802498B8)(r28);
                    m = ((s32 (*)(void *))fn_802498BC)(r28);
                    lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
                    if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                        ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                        M2C_FIELD(arg0, s8 *, 0x73) = 0;
                        M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
                    }
                }
            }
        } else {
            ((void (*)(void *, s32))fn_802498B4)(M2C_FIELD(arg0, void **, 0xC), 1);
            M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
        }
        saved = lbl_80453658[0];
        lbl_80453658[0] = 0;
        fn_80230F34(arg0, &a, &b);
        ua.words[0] = 0x43300000;
        ua.words[1] = a ^ 0x80000000;
        ub.words[0] = 0x43300000;
        ub.words[1] = b ^ 0x80000000;
        uc.words[0] = 0x43300000;
        uc.words[1] = lbl_80453670[0] ^ 0x80000000;
        lbl_80453658[0] = saved;
        M2C_FIELD(arg0, s32 *, 0x9C) = fn_802158B4((f32)(uc.d - lbl_803CB468[0]) * ((f32)(ua.d - lbl_803CB468[0]) / (f32)(ub.d - lbl_803CB468[0])));
    }
    fn_802371E0();
}

s32 fn_80231E98(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x670));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x72);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231EF4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

void fn_80231F18(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

M2C_UNK fn_80231F3C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022D620(M2C_FIELD(arg0, void **, 0x4));
    fn_802371E8();
}

void fn_8023208C(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
void fn_802320CC(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        fn_8022E5F0(M2C_FIELD(arg0, void **, 4), arg1);
    }
    fn_802371E8();
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80232120(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E604(M2C_FIELD(arg0, void **, 4), arg1, arg2);
    fn_802371E8();
}
#pragma pop

s32 fn_80232178(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80237A40(u16 *, s32, s16 *, u8 *, u8 *, u8 *, u8 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s16 sp14;
    u8 sp13;
    u8 sp12;
    u8 sp11;
    u8 sp10;

    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8000) {
        return 0;
    }
    if (fn_80237A40(arg0, arg1, &sp14, &sp13, &sp12, &sp11, &sp10, &sp20, &sp1C, &sp18) < 0) {
        return 0;
    }
    *arg2 = sp14;
    return 1;
}

s32 fn_8023220C(u16 *arg0, s32 arg1, s32 *arg2) {
    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8001) {
        return 0;
    }
    *arg2 = arg1;
    return 1;
}

s32 fn_8023223C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8023229C(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8023229C(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

s32 fn_8023229C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    s32 block;
    void *obj;
    s32 pos;
    s32 second;
    s32 first;
    BufRange range, rest;

    obj = M2C_FIELD(arg0, void **, 0x14);
    if (obj == NULL) {
        return 0;
    }
    block = arg1 * 0x12;
    pos = (arg2 / 32) * block;
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, s32, BufRange *), 0x18)(obj, 0, pos, &range);
    first = block * (range.size / block);
    memset((void *)range.start, 0, first);
    fn_802449D0(&range, first, &range, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x20)(obj, 1, &range);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x1C)(obj, 0, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, s32, BufRange *), 0x18)(obj, 0, pos - first, &range);
    second = block * (range.size / block);
    memset((void *)range.start, 0, second);
    fn_802449D0(&range, second, &range, &rest);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x20)(obj, 1, &range);
    M2C_FIELD(*(void **)obj, void (**)(void *, s32, BufRange *), 0x1C)(obj, 0, &rest);
    return ((first + second) / block) << 5;
}

#pragma push
#pragma dont_inline on
void fn_80232418(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E5FC(M2C_FIELD(arg0, void **, 4), arg1);
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80232460(void *arg0) {
    extern void fn_80232500(void *);
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = M2C_FIELD(self, void **, 4);
    temp_r28 = fn_8022E66C(temp_r29);
    temp_r27 = fn_8022E674(temp_r29);
    temp_r31 = fn_8022E690(temp_r29);
    fn_8022E770(temp_r29);
    fn_8022E624(temp_r29, 0);
    temp_r31 -= temp_r28;
    M2C_FIELD(self, s32 *, 0x90) = temp_r31;
    fn_8022E61C(temp_r29, temp_r31);
    fn_8022E62C(temp_r29, temp_r27);
    fn_8022E5E8(temp_r29, temp_r28);
    fn_8022E610(temp_r29, (s32) fn_80232500, self);
}

#pragma use_lmw_stmw on
void fn_80232500(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    s32 temp_r27;
    void *temp_r31;
    void **temp_r30;
    s32 temp_r26;
    s32 temp_r29;
    u8 *self;
    struct { void *data; s32 size; } buf;

    self = arg0;
    temp_r31 = M2C_FIELD(self, void **, 4);
    temp_r30 = M2C_FIELD(self, void ***, 0x14);
    temp_r26 = fn_8022E66C(temp_r31);
    temp_r29 = fn_8022E674(temp_r31);
    temp_r27 = fn_8022E690(temp_r31);
    if ((u8)(M2C_FIELD(self, u8 *, 2) - 2) <= 1 && M2C_FIELD(self, s8 *, 0x6C) == 0) {
        fn_8022E61C(M2C_FIELD(self, void **, 4), -1);
        return;
    }
    (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, M2C_FIELD(self, s32 *, 0x50), &buf);
    if (buf.size < M2C_FIELD(self, s32 *, 0x50)) {
        fn_80237FF8((s32)lbl_803CBC18);
    }
    (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    fn_8022E624(temp_r31, 0);
    temp_r27 -= temp_r26;
    M2C_FIELD(self, s32 *, 0x90) = temp_r27;
    fn_8022E61C(temp_r31, temp_r27);
    fn_8022E62C(temp_r31, temp_r29);
    fn_8022E5E8(temp_r31, temp_r26);
    if ((s32)M2C_FIELD(self, u8 *, 2) == 2) {
        (*(void (**)(void *))((u8 *)*temp_r30 + 0x14))(temp_r30);
        (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, temp_r29, &buf);
        (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    }
    fn_8022E778(temp_r31);
    M2C_FIELD(self, s32 *, 0x4C) += 1;
}
#pragma use_lmw_stmw reset

#pragma pop

void fn_80232680(void *arg0) {
    M2C_UNK fn_8022F418(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = fn_8022E674(temp_r3);
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
        if (fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
            fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
        }
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    fn_8022F0B0((void *) temp_r31, var / 2048);
}

#pragma use_lmw_stmw on
void fn_80232ED0(void *arg0) {
    void fn_802498B4(void);
    void fn_802498B8(void);
    void fn_802498BC(void);
    s32 fn_8022E654(void *);
    M2C_UNK fn_8022D5FC(s32);
    s32 fn_80231304(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80450E24[];
    struct { void *data; s32 size; } buf;
    s32 n, m, lim;
    void *stream;
    void *objp;
    s32 i;
    s32 size;
    u8 *p;
    void **obj;

    stream = M2C_FIELD(arg0, void **, 0xC);
    objp = M2C_FIELD(arg0, void **, 0x4);
    n = ((s32 (*)(void *))fn_802498B8)(stream);
    m = ((s32 (*)(void *))fn_802498BC)(stream);
    lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
    if (n >= lim || m <= fn_8022E654(objp) || fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
            if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(stream, 1);
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
            }
            M2C_FIELD(arg0, s8 *, 0x1) = 3;
        }
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        n = fn_80231304(arg0);
        p = arg0;
        size = M2C_FIELD(arg0, s32 *, 0x48) * n * 2;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void ***, 0x18);
            (*(void (**)(void *, s32, s32, void *))((u8 *)*obj + 0x18))(obj, 0, size, &buf);
            memset(buf.data, 0, buf.size);
            (*(void (**)(void *, s32, void *))((u8 *)*obj + 0x20))(obj, 1, &buf);
            p += 4;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
}
#pragma use_lmw_stmw reset

void fn_802498B4(void);
void fn_802498B8(void);
void fn_802498BC(void);
#pragma use_lmw_stmw on
void fn_80233038(void *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = M2C_FIELD(arg0, void **, 0xC);
    r27 = M2C_FIELD(arg0, void **, 0x4);
    r30 = M2C_FIELD(arg0, void **, 0x8);
    if (M2C_FIELD(arg0, s8 *, 1) != 3) return;
    if (M2C_FIELD(arg0, s8 *, 0x73) == 0) {
        if (fn_802317CC(arg0) <= 1 && fn_80231838(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))fn_802498B4)(r28, 0);
            M2C_FIELD(arg0, s8 *, 0x73) = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - fn_8022F108(r30);
        if (M2C_FIELD(arg0, s16 *, 0x3E) < n) n = M2C_FIELD(arg0, s16 *, 0x3E);
        if (fn_802317CC(arg0) > n && fn_80231838(arg0, 0) > 0) {
            n = ((s32 (*)(void *))fn_802498B8)(r28);
            m = ((s32 (*)(void *))fn_802498BC)(r28);
            lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
            if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                M2C_FIELD(arg0, s8 *, 0x73) = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
void fn_8023317C(void *arg0) {
    void fn_80233038(void *);
    void fn_802498B0();
    extern s32 lbl_804536BC[];
    extern s32 lbl_804536C0[];
    typedef s32 (*Fn)(void *, s32);
    s32 n;
    u8 *p;
    s32 i;
    void *obj;

    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0 && M2C_FIELD(arg0, s32 *, 0xC0) != 0 &&
        fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
        fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 4)) == 3) {
        n = fn_8022E644(M2C_FIELD(arg0, void **, 4));
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void **, 0x18);
            lbl_804536C0[0] = M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p += 4;
        }
        if (i == n) {
            fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
            M2C_FIELD(arg0, s8 *, 1) = 4;
        }
    }
    fn_80233038(arg0);
}
#pragma use_lmw_stmw reset
M2C_UNK fn_80233268(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802332A0(s32);

    fn_802371E4();
    fn_802332A0(arg0);
    fn_802371E8();
}

void fn_802332A0(s32 arg) {
 M2C_UNK fn_80237FF8(s32);
 void fn_80232AA0(void *);
 void fn_80232ED0(void *);
 s32 fn_80240A34(void *);
 void *arg0=(void*)arg;
 s32 state;
 if(arg0==0) {fn_80237FF8((s32)(lbl_803CBC18+0x69));return;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==3) fn_8023317C(arg0);
 else if(state==1) fn_80232AA0(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12));
 if(((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12))<=0) {
 ((void (*)(void*,s32))fn_802498B4)(M2C_FIELD(arg0,void**,12),0);
 M2C_FIELD(arg0,s8*,1)=5;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_80230D1C(arg0)!=0) {
 switch(M2C_FIELD(arg0,s8*,2)) {
 case 0:case 1:
 if(fn_8022F074(M2C_FIELD(arg0,void**,8))==3) fn_8022D620(M2C_FIELD(arg0,void**,4));
 break;
 case 2:fn_8022D620(M2C_FIELD(arg0,void**,4));break;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_8022F074(M2C_FIELD(arg0,void**,8))==4) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,s8*,1)=6;
 }
 if(M2C_FIELD(arg0,void**,0x94)!=0 && fn_80240A34(M2C_FIELD(arg0,void**,0x94))==3) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,s8*,1)=6;
 }
}

void fn_80233404(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_804536C8[0x3C0];

    memset(lbl_804536C8, 0, 0x3C0);
}

#pragma push
#pragma opt_unroll_loops off
void *fn_80233418(void) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);
    extern u8 lbl_804536C8[];
    s32 count;
    u8 *result;
    u8 *p;
    s32 i, j;

    p = lbl_804536C8;
    count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (M2C_FIELD(p, s32 *, 0) == 0) goto done;
            p += 0x3C;
            count++;
        }
    }
done:
    if (count == 0x10) {
        return NULL;
    }
    result = lbl_804536C8 + count * 0x3C;
    memset(result, 0, 0x3C);
    M2C_FIELD(result, s32 *, 0) = 1;
    M2C_FIELD(result, s32 *, 4) = count;
    M2C_FIELD(result, s32 *, 8) = 0;
    M2C_FIELD(result, s32 *, 0xC) = 0;
    fn_802378A4(0x1F4, 0xAC44, (s32) (result + 0x30), (s32) (result + 0x32));
    memset(result + 0x28, 0, 8);
    return result;
}
#pragma pop
void fn_80233554(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);

    fn_802378A4(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void fn_80233568(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(arg2, s16 *, 2);
}

void fn_8023358C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x2A);
    M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2C);
    M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2E);
}

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s16 *, 0x38) = arg3;
}

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = M2C_FIELD(arg0, s16 *, 0x34);
    *arg2 = M2C_FIELD(arg0, s16 *, 0x36);
    *arg3 = M2C_FIELD(arg0, s16 *, 0x38);
}

void fn_802335DC(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 fn_802335FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

void fn_802336A0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
}

void fn_802336C0(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    memset((u8 *)arg0 + 0x28, 0, 8);
}

void fn_802336D8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 3) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

s32 fn_802336F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_802336F8(u8 *p) {
 s32 fn_802371EC(s32,s32,s32,void *,s16,s16,void *,s16,s16);
 void fn_80237848(s32,s32,s32,s32,s32,s32,s32,s32,s32,s16,s16);
 extern s32 lbl_80453A88[];
 s32 result;
 if(M2C_FIELD(p,s32 *,0xC)==1) M2C_FIELD(p,s32 *,0xC)=2;
 if(M2C_FIELD(p,s32 *,0xC)==2) {
 if(M2C_FIELD(p,s32 *,0x14)==1) {
 M2C_FIELD(p,s32 *,0x10)=fn_802371EC(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 } else {
 result=((s32 (*)(s32,s32,s32,void *,s32,void *,s16,s16,void *,s16,s16))fn_80237848)(M2C_FIELD(p,s32 *,0x18),M2C_FIELD(p,s32 *,0x1C),M2C_FIELD(p,s32 *,0x20),p+0x28,M2C_FIELD(p,s32 *,0x24),p+0x2C,M2C_FIELD(p,s16 *,0x30),M2C_FIELD(p,s16 *,0x32),p+0x34,M2C_FIELD(p,s16 *,0x36),M2C_FIELD(p,s16 *,0x38));
 M2C_FIELD(p,s32 *,0x10)=result;
 if(result%2==1) lbl_80453A88[0]=1;
 }
 M2C_FIELD(p,s32 *,0xC)=3;
 }
}

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802371DC(void);
    void fn_802371E0(void);

    if (arg0 != NULL) {
        fn_802371DC();
        memset(arg0, 0, 0x30);
        fn_802371E0();
    }
}

void fn_80233834(void *arg0) {
 M2C_UNK memset();
 s32 buf[2]; u8 *p; s32 i,n; void *obj;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) M2C_FIELD(p,s32*,0x14)=0;
 M2C_FIELD(arg0,s32*,0x2C)=0;
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,4);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 for(p=arg0,i=0;i<M2C_FIELD(arg0,s8*,2);p+=4,i++) {
 obj=M2C_FIELD(p,void**,12);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,0);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x1C)(obj,0,buf);
 }
 M2C_FIELD(arg0,s8*,1)=2;
}

void fn_802339F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

void fn_802339FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void fn_80233A04(void *arg0, s32 arg1) {
    extern void (*lbl_80453A90[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void fn_80233A24(void *arg0, s32 arg1) {
    extern void (*lbl_80453A94[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1 / 96;
    if (M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    }
}

void fn_80233AA4(s32 arg0) {
    extern void (*lbl_80453A9C[])(s32);

    lbl_80453A9C[0](arg0);
}

void fn_80233AB4(void *arg0) {
    extern void (*lbl_80453A98[])(s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A98[0](temp);
    }
}

#pragma global_optimizer on
s32 fn_80233AD4(s32 arg0,s32 *arg1,s32 *arg2,s32 *arg3,s32 *arg4) {
 u32 tag,rawSize,kind,raw32;
 u16 raw16,exponent,mantissa;
 s32 size;
 u8 *p,*end,*result;
 s32 haveCommon,haveSound;
 p=(u8*)arg0;
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));kind=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8) | ((u32)(p+8)[2]<<16) | ((u32)(p+8)[3]<<24));
 p+=12;haveCommon=0;
 haveSound=0;result=0;
 if(tag!=0x4D524F46)return 0;
 if(kind!=0x46464941)return 0;
 end=p+size-4;
 while(p<end) {
 tag=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));rawSize=((u32)(p+4)[0] | ((u32)(p+4)[1]<<8) | ((u32)(p+4)[2]<<16) | ((u32)(p+4)[3]<<24));p+=8;size=(((rawSize<<24)|((rawSize<<8)&0xFF0000)) | ((rawSize>>24)|((rawSize>>8)&0xFF00)));
 switch(tag) {
 case 0x4D4D4F43:
 if(!haveCommon) {
 if(size<18)return 0;
 raw16=((u32)p[0] | ((u32)p[1]<<8));*arg2=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 raw32=((u32)(p+2)[0] | ((u32)(p+2)[1]<<8) | ((u32)(p+2)[2]<<16) | ((u32)(p+2)[3]<<24));*arg4=(((raw32<<24)|((raw32<<8)&0xFF0000)) | ((raw32>>24)|((raw32>>8)&0xFF00)));
 raw16=((u32)(p+6)[0] | ((u32)(p+6)[1]<<8));*arg3=(((raw16>>8)&0xFF)|((raw16<<8)&0xFF00));
 exponent=((u32)(p+8)[0] | ((u32)(p+8)[1]<<8));mantissa=((u32)(p+10)[0] | ((u32)(p+10)[1]<<8));p+=18;
 *arg1=(s32)(((mantissa>>8)&0xFF)|((mantissa<<8)&0xFF00))>>(0x400E - (((exponent>>8)&0xFF)|((exponent<<8)&0xFF00)));
 haveCommon=1;
 if(haveSound)return (s32)result;
 }
 break;
 case 0x444E5353:
 if(!haveSound) {
 raw32=((u32)p[0] | ((u32)p[1]<<8) | ((u32)p[2]<<16) | ((u32)p[3]<<24));p+=4;result=p+(((raw32<<24)|((raw32<<8)&0xFF0000)) | ((raw32>>24)|((raw32>>8)&0xFF00)));haveSound=1;
 if(haveCommon)return (s32)result;
 }
 break;
 default:p+=(size+1)&~1;break;
 }
 }
 return (s32)result;
}
s32 fn_80233D38(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CBCB0[16];

    if ((fn_8021864C((void *) arg0, lbl_803CBCB0, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CBCB0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80233DA8(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC) {
    s32 fn_80233AD4(s32, s32 *, s32 *, s32 *, s32 *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s16 temp_r0;
    s32 temp_r3;
    sp14 = 0;
    sp10 = 0;
    spC = 0;
    sp8 = 0;
    if (arg1 < 0x1000) {
        *arg2 = 0;
        return -1;
    }
    temp_r3 = fn_80233AD4(arg0, &sp14, &sp10, &spC, &sp8);
    if (temp_r3 == 0) return -1;
    temp_r0 = temp_r3 - arg0;
    *arg2 = temp_r0;
    if (temp_r0 <= 0) return -1;
    *arg7 = sp14;
    *arg6 = (s8) sp10;
    *arg4 = (s8) spC;
    *arg_sp8 = sp8;
    *arg3 = -1;
    *arg5 = (s8) ((s32) (*arg6 * *arg4) / 8);
    *arg_spC = 1;
    return 0;
}

s16 fn_80233EA8(Unk80236408 *arg0,s32 arg1,s32 arg2) {
    s16 value;
    arg0->unk2=1;
    if(fn_80233DA8(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10)<0) return 0;
    arg0->unk1C=0;
    arg0->unk26=0;
    arg0->unk24=0;
    arg0->unk34=0;
    arg0->unk30=0;
    arg0->unk2C=0;
    arg0->unk28=0;
    arg0->unk20=0;
    arg0->unk50=arg0->unkE;
    arg0->unk54=arg0->unkF;
    arg0->unk58=arg0->unk10;
    arg0->unk5C=arg0->unk3C;
    arg0->unk60=arg0->unk40;
    arg0->unk64=arg0->unk44;
    arg0->unk8C=0;
    arg0->unk88=0;
    arg0->unk98=3;
    if(arg0->unkD==8) *(s16 *)&arg0->unk9C=1;
    else *(s16 *)&arg0->unk9C=0;
    return value;
}

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80233FB0(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}
#pragma dont_inline on
void fn_802342D0(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_80234650(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
        fn_802342D0(arg0);
        return;
    }
    fn_80233FB0(arg0);
}

M2C_UNK *fn_80234DF4(void) {
    extern M2C_UNK lbl_80453AB8[24];

    return *(M2C_UNK **) lbl_80453AB8;
}

void fn_80234E00(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80453AA0[];
    s32 *p = lbl_80453AA0;

    fn_80233404();
    p[0]++;
    memset(p + 8, 0, 0x1000);
    p[6] = 0;
}

s32 fn_80234E54(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x8C);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x8C);
    *arg3 = M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x88);
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_80234E84(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x8C) += arg2;
    M2C_FIELD(arg0, s32 *, 0x88) += arg2;
}

#pragma use_lmw_stmw on
void *fn_80234EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_80453AC0[];
    s32 i;
    u8 *p;
    s32 *h;

    for (i = 0; i < 16; i++) {
        if (*(s16 *)(lbl_80453AC0 + i * 0x100) == 0) {
            break;
        }
    }
    if (i == 16) {
        return NULL;
    }
    p = lbl_80453AC0 + (i << 8);
    memset(p, 0, 0x100);
    M2C_FIELD(p, s16 *, 0) = 1;
    h = fn_80233418();
    M2C_FIELD(p, s32 **, 8) = h;
    if (h == NULL) {
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8) = 0;
            fn_802335DC(h);
            memset(p, 0, 0x100);
            M2C_FIELD(p, s16 *, 0) = 0;
        }
        return NULL;
    }
    M2C_FIELD(p, s32 *, 0x38) = arg0;
    M2C_FIELD(p, s32 *, 0x3C) = arg1;
    M2C_FIELD(p, s32 *, 0x40) = arg2;
    M2C_FIELD(p, s32 *, 0x44) = arg3;
    M2C_FIELD(p, void **, 0x78) = (void *)fn_80234E54;
    M2C_FIELD(p, void **, 0x7C) = p;
    M2C_FIELD(p, void **, 0x80) = (void *)fn_80234E84;
    M2C_FIELD(p, void **, 0x84) = p;
    M2C_FIELD(p, s32 *, 0xC4) = 0;
    M2C_FIELD(p, s16 *, 0xD8) = 0;
    M2C_FIELD(p, s16 *, 0xDA) = -0x80;
    M2C_FIELD(p, s16 *, 0xDC) = -0x80;
    memset(p + 0xC8, 0, 0x10);
    return p;
}
#pragma use_lmw_stmw reset

void fn_80235044(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 **, 0x8);
        M2C_FIELD(arg0, s32 **, 0x8) = 0;
        fn_802335DC(temp_r3);
        memset(arg0, 0, 0x100);
        M2C_FIELD(arg0, s16 *, 0x0) = 0;
    }
}

#pragma global_optimizer off
s32 fn_802350A0(void *p,void *data,s32 size){
extern M2C_UNK lbl_80453AB8[24];extern const u8 lbl_803CC4C0[];extern void (*lbl_80453AA4[])(s32*);
s32 fn_80237A40(u16*,s32,s16*,u8*,u8*,u8*,u8*,s32*,s32*,s32*);
s32 fn_80237B70(u16*,s32,u8*,u8*);
s32 fn_80237B28(u16*,s32,s16*);
s32 fn_80237BC0(u16*,s32,s16*,s16*);
s32 fn_80235798(void*,s32,s16*,s16*,s16*);
s32 fn_80237C90(void*,s32,s32*,s16*,s16*,s32*,s32*,s32*,s32*);
s32 fn_80237DAC(u8*,s32,s32*,void*,s16*,s16*);
M2C_UNK fn_8023807C(s32,s32);
s16 params[4]; s32 a,b; s16 result,x,y,z;
if(((u32)data&1)&&!*(s32*)lbl_80453AB8){fn_8023807C((s32)lbl_803CC4C0,(s32)(lbl_803CC4C0+0x1f));return -1;}
M2C_FIELD(p,s16*,2)=1;
if(fn_80237A40(data,size,&result,(u8*)p+12,(u8*)p+13,(u8*)p+15,(u8*)p+14,(s32*)((u8*)p+20),(s32*)((u8*)p+24),(s32*)((u8*)p+16))<0)return 0;
if(*(s8*)((u8*)p+12)>4){
if(!M2C_FIELD(p,s32*,0xb8)){fn_8023807C((s32)(lbl_803CC4C0+0x3e),(s32)(lbl_803CC4C0+0x5e));return -1;}
((u8*)p)[13]=8;((u8*)p)[15]=((u8*)p)[14]*0xc0;M2C_FIELD(p,s32*,16)=0x60;
M2C_FIELD(p,s16*,0x98)=10;
M2C_FIELD(p,s16*,0x1c)=0;M2C_FIELD(p,s16*,0x24)=0;M2C_FIELD(p,s16*,0x26)=0;
M2C_FIELD(p,s32*,0x20)=0;M2C_FIELD(p,s32*,0x28)=0;M2C_FIELD(p,s32*,0x2c)=0;M2C_FIELD(p,s32*,0x30)=0;M2C_FIELD(p,s32*,0x34)=0;M2C_FIELD(p,s32*,0x88)=0;
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
params[0]=0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),params+1,params+2,params+3)<0)return -1;
if(lbl_80453AA4[0])((void(*)(s32,s16*))lbl_80453AA4[0])(M2C_FIELD(p,s32*,0xb8),params);
}else{
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),&x,&y,&z)<0)return -1;
fn_802335B0(M2C_FIELD(p,void**,8),x,y,z);
if(fn_80237B28(data,size,(s16*)((u8*)p+0x1c))<0)return 0;
if(fn_80237BC0(data,size,(s16*)&a,(s16*)&b)<0)return 0;
fn_80233554(M2C_FIELD(p,s32*,8),M2C_FIELD(p,s32*,20),M2C_FIELD(p,s16*,0x1c));
fn_80233568(M2C_FIELD(p,void**,8),&a,&b);
fn_80237C90(data,size,(s32*)((u8*)p+0x20),(s16*)((u8*)p+0x24),(s16*)((u8*)p+0x26),(s32*)((u8*)p+0x28),(s32*)((u8*)p+0x2c),(s32*)((u8*)p+0x30),(s32*)((u8*)p+0x34));
fn_80237DAC((u8*)data,size,(s32*)((u8*)p+0xc4),(u8*)p+0xc8,(s16*)((u8*)p+0xd8),(s16*)((u8*)p+0xda));
M2C_FIELD(p,s16*,0x98)=0;
}
M2C_FIELD(p,s32*,0x50)=*(s8*)((u8*)p+14);
M2C_FIELD(p,s32*,0x54)=*(s8*)((u8*)p+15);
M2C_FIELD(p,s32*,0x58)=M2C_FIELD(p,s32*,16);
M2C_FIELD(p,s32*,0x5c)=M2C_FIELD(p,s32*,0x3c);
M2C_FIELD(p,s32*,0x60)=M2C_FIELD(p,s32*,0x40);
M2C_FIELD(p,s32*,0x64)=M2C_FIELD(p,s32*,0x44);
M2C_FIELD(p,s32*,0x8c)=0;
return result;
}
#pragma global_optimizer reset
void fn_802353B4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x98) = 0;
}

void fn_802353C0(void *arg0) {
    M2C_UNK fn_802353CC();
    M2C_FIELD(arg0, s16 *, 0x98) = (s16) M2C_FIELD(arg0, s16 *, 0x9A);
    fn_802353CC();
}

M2C_UNK fn_802353CC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xBB80;
    M2C_FIELD(arg0, u8 *, 0xE) = 2;
    M2C_FIELD(arg0, u8 *, 0xD) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg0, u8 *, 0xF) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
}

s32 fn_80235478(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_802350A0(void *, void *, s32);
    s32 fn_802464B0(void *);
    s32 fn_802460A4(u8 *, s32, s32);
    s32 fn_80237044(s32);
    s32 fn_80236408(Unk80236408 *, s32, s32);
    s32 fn_80233D38(s32);
    s16 fn_80233EA8(Unk80236408 *, s32, s32);
    s32 fn_802466FC(void *);
    s16 fn_80246874(Unk80236408 *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDA) = -0x80;
    M2C_FIELD(arg0, s16 *, 0xDC) = -0x80;
    memset((u8 *) arg0 + 0xC8, 0, 0x10);
    if ((u32) ((M2C_FIELD(arg1, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg1, u8 *, 0) << 8) & 0xFF00)) == 0x8000U) {
        return fn_802350A0(arg0, arg1, arg2);
    }
    if (fn_802464B0(arg1) != 0) {
        return fn_802460A4((u8 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80237044((s32) arg1) != 0) {
        return fn_80236408((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80233D38((s32) arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80233EA8)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_802466FC(arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80246874)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    return -1;
}

void fn_8023559C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
}

s32 fn_802355A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

M2C_UNK fn_802355B0(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x98);
}

s32 fn_802355B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

M2C_UNK fn_802355C0(s32 arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CC4C0[];
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    if ((s32) temp_r4 == 1 && M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        return 2;
    }
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CC4C0 + 0x81));
        return -1;
    }
    return (s8) temp_r4;
}

s32 fn_80235620(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xD);
}

M2C_UNK fn_8023562C(s32 arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x98) == 0) {
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 2) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
            return 8;
        }
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 1) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

s32 fn_80235698(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_802356A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK fn_802356A8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x24);
}

s32 fn_802356B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_802356B8(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

s32 fn_802356D0(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

M2C_UNK fn_802356D8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s32 *, 0x34);
}

s32 fn_802356E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC4);
}

s16 fn_802356E8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xD8);
}

s16 fn_802356F0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xDA);
}

M2C_UNK fn_80235700(s32 arg0) {
    fn_8023358C(M2C_FIELD(arg0, void **, 8), (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xB4);
    fn_802335C0(M2C_FIELD(arg0, void **, 8), (s16 *) ((u8 *) arg0 + 0xA6), (s16 *) ((u8 *) arg0 + 0xA8), (s16 *) ((u8 *) arg0 + 0xAA));
}

void fn_8023574C(void *arg0) {
    fn_80233568(M2C_FIELD(arg0, void **, 8), (u8 *)arg0 + 0xB0, (u8 *)arg0 + 0xB4);
    fn_802335B0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0xA6), M2C_FIELD(arg0, s16 *, 0xA8), M2C_FIELD(arg0, s16 *, 0xAA));
}

s32 fn_80235798(void *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    M2C_UNK fn_80237FF8(s32);
    void fn_80249940(s32, s32, s32, ...);
    M2C_UNK fn_80234664(char *, s32, s16 *, s16 *, s16 *);
    extern const u8 lbl_803CC4C0[];
    extern s32 lbl_8040C400[];
    extern s32 lbl_80453AA0[];
    char buf[0x10];
    s16 *def = (s16 *)lbl_80453AA0;

    if (lbl_8040C400[0] == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 0x10) {
            fn_80249940((s32)buf, 0x10, (s32)(lbl_803CC4C0 + 0xA7), arg1);
            fn_80234664(buf, 8, arg2, arg3, arg4);
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 8) {
            if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
                M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
                M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
                M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
            }
            *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
            *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
            *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
        } else {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0
            && def[8] == 0 && def[9] == 0 && def[10] == 0) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
            return 0;
        }
        *arg2 = -0x1000;
        *arg3 = -0x7F24;
        *arg4 = 0x7FFF;
        fn_80237FF8((s32)(lbl_803CC4C0 + 0xAC));
        return -1;
    } else {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
            M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
            M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
            M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
        }
        *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
        *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
        *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
    }
    return 0;
}

void fn_802359C0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
}

s32 fn_802359E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802359E8(void *arg0, s32 arg1, s32 arg2) {
    if ((s16) (*(s16 *)((char *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x4C)) = (s32) (arg2 / (s8) (*(u8 *)((char *)(arg0) + 0xF)));
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    } else {
        (*(s32 *)((char *)((int)arg0) + 0x4C)) = (s32) (arg2 / (s32) (((s8) (*(u8 *)((char *)(arg0) + 0xD)) / 8) * (s8) (*(u8 *)((char *)(arg0) + 0xE))));
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    }
    (*(s32 *)((char *)(arg0) + 0x90)) = 0;
    (*(s32 *)((char *)(arg0) + 0x94)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF4)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF0)) = 0;
}

void fn_80235A5C(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}

void fn_80235A74(void *arg0) {
    extern void (*lbl_80453AAC[])(void *);

    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        lbl_80453AAC[0](arg0);
    }
    fn_802336C0(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80235AC8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 3) {
        fn_802336D8(M2C_FIELD(arg0, void **, 8));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

s32 fn_80235B10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

s32 fn_80235B18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90);
}

void fn_80235B20(void *arg0) {
    s32 size;
    s32 end60;
    s32 base;
    s32 last;
    s32 first;
    s32 rem;
    s32 count;
    s32 cur;
    s32 cur2;

    size = M2C_FIELD(arg0, s32 *, 0x58);
    end60 = M2C_FIELD(arg0, s32 *, 0x60);
    base = M2C_FIELD(arg0, s32 *, 0x68);
    last = (M2C_FIELD(arg0, s32 *, 0x70) + size - 1) / size;
    first = (size + (end60 - base) - 1) / size;
    rem = (size - 1) - ((M2C_FIELD(arg0, s32 *, 0x70) + size - 1) % size);
    count = M2C_FIELD(arg0, s32 *, 0x4C) / M2C_FIELD(arg0, s32 *, 0x50);
    cur = M2C_FIELD(arg0, s32 *, 0x6C);
    if (last < first && (base + first * size - rem) < end60) {
        first += 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) < cur) {
        cur += rem;
    }
    cur2 = cur / size;
    if (count > cur2) {
        count = cur2;
    }
    if (count > last) {
        count = last;
    }
    if (count > first) {
        count = first;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 2) {
        void *a = (void *) M2C_FIELD(arg0, s32 *, 8);
        s32 b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_80233638(a, M2C_FIELD(arg0, s32 *, 0x48), count * 2, b, b + M2C_FIELD(arg0, s32 *, 0x64) * 2);
        fn_802336A0(a);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        void *a = (void *) M2C_FIELD(arg0, s32 *, 8);
        s32 b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_8023366C(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, b + M2C_FIELD(arg0, s32 *, 0x64) * 2);
        fn_802336A0(a);
        return;
    }
    {
        void *a = (void *) M2C_FIELD(arg0, s32 *, 8);
        s32 b = M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x68) * 2;
        fn_80233604(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, 0);
        fn_802336A0(a);
    }
}

#pragma use_lmw_stmw on
void fn_80235CA8(void *arg0) {
 s32 fn_802336F0(void *);
 s32 b; s32 e; s16 *base; s32 f,g;
 s32 total,c,a,rem,t23,ret,delta,h,q,i; s16 *src,*dst;

 a=M2C_FIELD(arg0,s32 *,0x58);
 c=M2C_FIELD(arg0,s32 *,0x70);
 e=M2C_FIELD(arg0,s32 *,0x68);
 base=M2C_FIELD(arg0,s16 **,0x5c);
 f=M2C_FIELD(arg0,s32 *,0x40);
 g=M2C_FIELD(arg0,s32 *,0x44);
 total=a+c-1; rem=total%a; t23=a-1-rem;
 b=M2C_FIELD(arg0,s32 *,0x54);
 ret=fn_802336F0(M2C_FIELD(arg0,void **,8));
 h=M2C_FIELD(arg0,s32 *,0x50);
 q=total/a; delta=ret*a/h; if(q*h<=ret) delta-=t23;

 e+=delta;
 M2C_FIELD(arg0,s32 *,0x90)=delta;
 M2C_FIELD(arg0,s32 *,0x94)=ret*b;
 if(e<f)return;
 e-=f;
 if(M2C_FIELD(arg0,s32 *,0x50)==2 || M2C_FIELD(arg0,s32 *,0xe0)!=0){
 src=base+f; dst=base;
 for(i=e;i>0;i--) *dst++=*src++;
 src=base+(g+f); dst=base+g;
 for(i=e;i>0;i--) *dst++=*src++;
 }else{
 src=base+f;
 for(i=e;i>0;i--) *base++=*src++;
 }
}
#pragma use_lmw_stmw reset

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_80235F98(void *arg0) {
    extern void (*lbl_80453AA8)(void *, s32, s16 *, s16 *);
    void fn_80235B20(void *);
    void fn_80235CA8(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 i;
    u8 *info;

    if (M2C_FIELD(arg0, s32 *, 0x4) == 1 && fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 0) {
        M2C_FIELD(arg0, void (**)(void *, void *, void *, void *), 0x78)(M2C_FIELD(arg0, void **, 0x7C), (u8 *)arg0 + 0x68, (u8 *)arg0 + 0x6C, (u8 *)arg0 + 0x70);
        fn_80235B20(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4) == 2) {
        fn_802336F8(M2C_FIELD(arg0, u8 **, 0x8));
        if (fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 3) {
            if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
                info = M2C_FIELD(arg0, u8 **, 0x8);
                fn_802371DC();
                for (i = 0; i < M2C_FIELD(info, s32 *, 0x10) * 32; i++) {
                    lbl_80453AA8(arg0, M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x24)[i]);
                }
                fn_802371E0();
            }
            fn_80235CA8(arg0);
            fn_802336D8(M2C_FIELD(arg0, void **, 0x8));
            M2C_FIELD(arg0, void (**)(void *, s32, s32), 0x80)(M2C_FIELD(arg0, void **, 0x84), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x4) = 3;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma pop

void fn_80235F98(void *);
void fn_802370B4(void *);
void fn_80246190(void *);
void fn_802474EC(void *);
void fn_802360C0(void *arg0) {
s16 type = M2C_FIELD(arg0,s16 *,0x98);
void (*cb)(s32,s32,s32);
s32 size, current, prev, delta;
if(type==0) fn_80235F98(arg0);
else if(type==10) fn_80233AA4((s32)arg0);
else if(type==2) fn_80246190(arg0);
else if(type==3) fn_80234650(arg0);
else if(type==4) fn_802474EC(arg0);
else if(type==1) fn_802370B4(arg0);
cb = M2C_FIELD(arg0,void (**)(s32,s32,s32),0xF8);
if(cb) {
prev=M2C_FIELD(arg0,s32 *,0xF0);
current=M2C_FIELD(arg0,s32 *,0x94);
size=M2C_FIELD(arg0,s32 *,0x90);
delta=current-prev;
if(delta<0) delta=(0x7FFFFFFF-prev)+current;
cb(M2C_FIELD(arg0,s32 *,0xFC),delta,M2C_FIELD(arg0,s8 *,0xE)*(size*2));
M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0x94);
}
}

#pragma use_lmw_stmw on
s32 fn_8023619C(s32 arg0, s32 arg1, s16 *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, void *arg8, void *arg9, void *arg10) {
    M2C_UNK memcpy(void *, const void *, unsigned long);
    extern char *lbl_8040C408[];
    extern char *lbl_8040C40C[];
    struct {
        u16 format;
        u16 channels;
        u32 rate;
        u32 byterate;
        u16 align;
        u16 bits;
        u16 cbsize;
        u16 samples;
        u32 mask;
        u8 guid[8];
    } fmt;
    u8 *p;
    s32 len;
    s32 i;
    char *tag;

    tag = lbl_8040C408[0];
    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *) (arg0 + i), tag, 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    memcpy(&fmt, &p[8], 0x14);
    if ((s16) (((fmt.format >> 8) & 0xFF) | ((fmt.format & 0xFF) << 8)) > 1) return -1;
    tag = lbl_8040C40C[0];
    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *) (arg0 + i), tag, 4) == 0) break;
    }
    if (i == arg1) return -1;
    p = (u8 *) (i + arg0);
    len = p[4] | (p[5] << 8) | (p[6] << 16) | (p[7] << 24);
    *arg2 = i + 8;
    *(s8 *) arg3 = -1;
    *(u32 *) arg7 = ((fmt.rate >> 24) & 0xFF) | ((fmt.rate >> 8) & 0xFF00) | ((fmt.rate << 8) & 0xFF0000) | (fmt.rate << 24);
    *(u8 *) arg6 = ((fmt.channels >> 8) & 0xFF) | ((fmt.channels & 0xFF) << 8);
    *(s8 *) arg4 = ((fmt.bits >> 8) & 0xFF) | ((fmt.bits & 0xFF) << 8);
    *(s8 *) arg5 = ((fmt.align >> 8) & 0xFF) | ((fmt.align & 0xFF) << 8);
    *(s32 *) arg8 = len / *(s8 *) arg5;
    *(s32 *) arg9 = 1;
    if (*(s8 *) arg4 == 16) {
        *(s16 *) arg10 = 0;
    } else if (*(s8 *) arg4 == 8) {
        *(s16 *) arg10 = 1;
    } else if (*(s8 *) arg4 == 4) {
        *(s8 *) arg5 = *(s8 *) arg6 * 2;
        *(s32 *) arg9 = 4;
        *(s32 *) arg8 = len / 2 / *(s8 *) arg6;
        *(s8 *) arg4 = 16;
        *(s16 *) arg10 = 2;
    }
    if (*(s8 *) arg4 == 0) return -1;
    if (*(s8 *) arg5 == 0) return -1;
    if ((u8) (*(u8 *) arg6 - 1) > 1) return -1;
    return -(*(u32 *) arg7 == 0);
}
#pragma use_lmw_stmw reset

s32 fn_8023619C(s32,s32,s16 *,void *,void *,void *,void *,void *,void *,void *,void *);
s32 fn_80236408(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s16 value;
s32 result;
arg0->unk2=1;
result=fn_8023619C(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&arg0->unk9C);
if(result<0) return result;
arg0->unk1C=0;
arg0->unk26=0;
arg0->unk24=0;
arg0->unk34=0;
arg0->unk30=0;
arg0->unk2C=0;
arg0->unk28=0;
arg0->unk20=0;
arg0->unk50=arg0->unkE;
arg0->unk54=arg0->unkF;
arg0->unk58=arg0->unk10;
arg0->unk5C=arg0->unk3C;
arg0->unk60=arg0->unk40;
arg0->unk64=arg0->unk44;
arg0->unk8C=0;
arg0->unk88=0;
arg0->unk98=1;
return value;
}

#pragma dont_inline on
void fn_80236860(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=((src[i*2]-0x80)<<8)&0xFF00;right[i]=((src[i*2+1]-0x80)<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]-0x80)<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}
#pragma dont_inline reset

s32 fn_80237044(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];

    if ((fn_8021864C((void *) arg0, lbl_803CC5A8, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CC5A8 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

void fn_802370B4(void *arg0) {
    void fn_80236C4C(void *);
    void fn_802364F4(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_80236C4C(arg0);
        return;
    }
    if (mode == 1) {
        fn_80236860(arg0);
        return;
    }
    if (mode == 0) {
        fn_802364F4(arg0);
        return;
    }
}

#pragma use_lmw_stmw on
s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 3; i++) {
        if (fn_8021864C(arg0 + i, lbl_803CC5A8, 4) == 0) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}
#pragma use_lmw_stmw reset

void fn_80237184(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]++;
    if (lbl_80454AC4[0] == 1) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371B0(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]--;
    if (lbl_80454AC4[0] == 0) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371DC(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_802371E0(void) {
    M2C_UNK fn_80244D70();
    fn_80244D70();
}

void fn_802371E4(void) {

}

void fn_802371E8(void) {

}

#pragma use_lmw_stmw on
s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8) {
    s32 i;
    s32 j;
    s32 x;
    s32 out1;
    s32 out2;
    s16 state;
    s16 hist1;
    s16 hist2;
    s16 sample;
    s32 hi;
    s32 lo;
    u8 b;
    u8 *p;
    s16 *out;
    s16 *hist;
    s16 *statep;

    p = (u8 *)arg0;
    out = (s16 *)arg2;
    hist = (s16 *)arg3;
    statep = (s16 *)arg6;
    hist1 = hist[0];
    hist2 = hist[1];
    for (i = 0; i < arg1; i++) {
        sample = *(s16 *)p;
        if (sample & 0x8000) {
            return i;
        }
        state = statep[0];
        x = ((sample ^ state) & 0x1FFF) + 1;
        statep[0] = (arg_sp8 + state * arg7) & 0x7FFF;
        p += 2;
        for (j = 0; j < 16; j++) {
            b = *p++;
            hi = (s8)b >> 4;
            lo = (s8)(b << 4) >> 4;
            out1 = ((arg4 * hist1 + arg5 * hist2) >> 12) + hi * x;
            if (out1 < -0x8000) out1 = -0x8000;
            else if (out1 > 0x7FFF) out1 = 0x7FFF;
            hist2 = out1;
            out[0] = out1;
            out2 = ((arg4 * out1 + arg5 * hist1) >> 12) + lo * x;
            if (out2 < -0x8000) out2 = -0x8000;
            else if (out2 > 0x7FFF) out2 = 0x7FFF;
            hist1 = out2;
            out[1] = out2;
            out += 2;
        }
    }
    hist[0] = hist1;
    hist[1] = hist2;
    return arg1;
}

#pragma use_lmw_stmw on
s32 fn_80237328(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7,s32 arg8,s16 arg9,s16 arg10) {
extern const s32 lbl_803CC5B8[];
s32 mix1,hist3,hist1,hist2,hist4,i;
s32 b2;
s16 x1,x2;
s32 blocks;
s16 sample1,sample2;
s32 hi1,lo1,lo2;
s32 b1;
s32 mix2,j;
s8 *p=(s8*)arg0;
s16 *outA=(s16*)arg2,*outB=(s16*)arg4;
s16 *histA=(s16*)arg3,*histB=(s16*)arg5,*statep=(s16*)arg8;
hist1=histA[0];hist2=histA[1];hist3=histB[0];hist4=histB[1];
blocks=arg1/2;
for(i=0;i<blocks;i++) {
if((sample1=*(s16*)p)&0x8000)return i*2;
x1=((sample1^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
if((sample2=*(s16*)(p+0x12))&0x8000)return i*2;
x2=((sample2^*statep)&0x1FFF)+1;*statep=(arg10+*statep*arg9)&0x7FFF;
p+=2;
for(j=0;j<16;j++){
b1=p[0];b2=p[0x12];p++;
hi1=b1>>4;
hist2=((arg6*hist1+arg7*hist2)>>12)+hi1*x1;
if((u32)(hist2+0x8000)>0xFFFF) {if(hist2 < -0x8000) hist2=-0x8000;else if(hist2>0x7FFF) hist2=0x7FFF;}
hist4=((arg6*hist3+arg7*hist4)>>12)+(b2>>4)*x2;
if((u32)(hist4+0x8000)>0xFFFF) {if(hist4 < -0x8000) hist4=-0x8000;else if(hist4>0x7FFF) hist4=0x7FFF;}
mix1=(hist2+hist4)*7/10;
if((u32)(mix1+0x8000)>0xFFFF) {if(mix1 < -0x8000) mix1=-0x8000;else if(mix1>0x7FFF) mix1=0x7FFF;}
outB[0]=mix1;outA[0]=mix1;
lo2=lbl_803CC5B8[b2&15];lo1=lbl_803CC5B8[b1&15];
hist1=((arg6*hist2+arg7*hist1)>>12)+lo1*x1;
if((u32)(hist1+0x8000)>0xFFFF) {if(hist1 < -0x8000) hist1=-0x8000;else if(hist1>0x7FFF) hist1=0x7FFF;}
hist3=((arg6*hist4+arg7*hist3)>>12)+lo2*x2;
if((u32)(hist3+0x8000)>0xFFFF) {if(hist3 < -0x8000) hist3=-0x8000;else if(hist3>0x7FFF) hist3=0x7FFF;}
mix2=(hist1+hist3)*7/10;
if((u32)(mix2+0x8000)>0xFFFF) {if(mix2 < -0x8000) mix2=-0x8000;else if(mix2>0x7FFF) mix2=0x7FFF;}
outB[1]=mix2;outB+=2;outA[1]=mix2;outA+=2;
}
p+=0x12;
}
histA[0]=hist1;histA[1]=hist2;histB[0]=hist3;histB[1]=hist4;
return arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80237604(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    extern const s32 lbl_803CC5B8[];
    s32 i, j;
    s16 x1, x2;
    s32 out1, out2, out3, out4;
    s16 hist1, hist2, hist3, hist4;
    s16 sample1, sample2, state;
    s32 hi1, hi2, lo1, lo2;
    u8 b1, b2;
    u8 *p;
    s16 *outA, *outB;
    s16 *histA, *histB;
    s16 *statep;

    p = (u8 *) arg0;
    outA = (s16 *) arg2;
    histA = (s16 *) arg3;
    outB = (s16 *) arg4;
    histB = (s16 *) arg5;
    statep = (s16 *) arg8;
    hist1 = histA[0];
    hist2 = histA[1];
    hist3 = histB[0];
    hist4 = histB[1];
    for (i = 0; i < arg1 / 2; i++) {
        sample1 = *(s16 *) p;
        if (sample1 & 0x8000) {
            return i * 2;
        }
        state = statep[0];
        x1 = ((sample1 ^ state) & 0x1FFF) + 1;
        statep[0] = (arg10 + state * arg9) & 0x7FFF;
        sample2 = *(s16 *) (p + 0x12);
        if (sample2 & 0x8000) {
            return i * 2;
        }
        state = statep[0];
        x2 = ((sample2 ^ state) & 0x1FFF) + 1;
        statep[0] = (arg10 + state * arg9) & 0x7FFF;
        p += 2;
        for (j = 0; j < 16; j++) {
            b1 = p[0];
            b2 = p[0x12];
            p++;
            hi1 = (s8) b1 >> 4;
            hi2 = (s8) b2 >> 4;
            out1 = ((arg6 * hist1 + arg7 * hist2) >> 12) + hi1 * x1;
            if (out1 < -0x8000) out1 = -0x8000;
            else if (out1 > 0x7FFF) out1 = 0x7FFF;
            hist2 = out1;
            out2 = ((arg6 * hist3 + arg7 * hist4) >> 12) + hi2 * x2;
            if (out2 < -0x8000) out2 = -0x8000;
            else if (out2 > 0x7FFF) out2 = 0x7FFF;
            hist4 = out2;
            outA[0] = hist2;
            outB[0] = hist4;
            lo1 = lbl_803CC5B8[b1 & 0xF];
            lo2 = lbl_803CC5B8[b2 & 0xF];
            out3 = ((arg6 * hist2 + arg7 * hist1) >> 12) + lo1 * x1;
            if (out3 < -0x8000) out3 = -0x8000;
            else if (out3 > 0x7FFF) out3 = 0x7FFF;
            hist1 = out3;
            out4 = ((arg6 * hist4 + arg7 * hist3) >> 12) + lo2 * x2;
            if (out4 < -0x8000) out4 = -0x8000;
            else if (out4 > 0x7FFF) out4 = 0x7FFF;
            hist3 = out4;
            outA[1] = hist1;
            outA += 2;
            outB[1] = hist3;
            outB += 2;
        }
        p += 0x12;
    }
    histA[0] = hist1;
    histA[1] = hist2;
    histB[0] = hist3;
    histB[1] = hist4;
    return arg1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    s32 fn_80237328(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    s32 fn_80237604(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s16);
    extern s32 lbl_80461238[];

    if (lbl_80461238[0] == 0) {
        fn_80237604(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    } else {
        fn_80237328(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    }
}

s32 fn_802379C8(u8 *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 1; i += 2) {
        if (*(u16 *) (arg0 + i) == 0x8000) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

s32 fn_80237A40(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9) {
    u8 temp_r0;

    if (arg1 < 0x10) {
        return -1;
    }
    if ((u16) ((M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00)) != 0x8000) {
        return -2;
    }
    *arg2 = ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00)) + 4;
    *arg3 = M2C_FIELD(arg0, u8 *, 4);
    *arg5 = M2C_FIELD(arg0, u8 *, 5);
    *arg4 = M2C_FIELD(arg0, u8 *, 6);
    *arg6 = M2C_FIELD(arg0, u8 *, 7);
    *arg7 = ((M2C_FIELD(arg0, u8 *, 0xA) << 8) | M2C_FIELD(arg0, u8 *, 0xB)) | ((M2C_FIELD(arg0, u8 *, 8) << 0x18) | (M2C_FIELD(arg0, u8 *, 9) << 0x10));
    *arg8 = ((M2C_FIELD(arg0, u8 *, 0xE) << 8) | M2C_FIELD(arg0, u8 *, 0xF)) | ((M2C_FIELD(arg0, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg0, u8 *, 0xD) << 0x10));
    temp_r0 = *arg4;
    if ((s8) temp_r0 == 0) {
        *arg9 = 0;
    } else {
        *arg9 = (s32) (((s8) *arg5 - 2) * 8) / (s8) temp_r0;
    }
    return 0;
}

s32 fn_80237B28(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x12) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0xE) {
        return -1;
    }
    *arg2 = ((s16 *) arg0)[8];
    return 0;
}

s32 fn_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0x10) {
        return -1;
    }
    *arg2 = ((u8 *) arg0)[0x12];
    *arg3 = ((u8 *) arg0)[0x13];
    return 0;
}

#pragma push
#pragma dont_inline off
s32 fn_80237BC0(u16 *arg0, s32 arg1, s16 *arg2, s16 *arg3) {
    u8 ver;
    u8 sub;

    if (inline_80237B70(arg0, arg1, &ver, &sub) != 0) {
        return -1;
    }
    if (ver >= 4) {
        if (arg1 < 0x20) {
            return -1;
        }
        if (arg0[0] != 0x8000) {
            return -2;
        }
        if (((s16 *) arg0)[1] < 0x1C) {
            return -1;
        }
        arg2[0] = ((s16 *) arg0)[0xC];
        arg3[0] = ((s16 *) arg0)[0xD];
        arg2[1] = ((s16 *) arg0)[0xE];
        arg3[1] = ((s16 *) arg0)[0xF];
    } else {
        arg3[1] = 0;
        arg2[1] = 0;
        arg3[0] = 0;
        arg2[0] = 0;
    }
    return 0;
}

#pragma global_optimizer reset
s32 fn_80237C90(void *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8) {
s32 offset, size, result;
u32 type;
u8 *p;
s16 value;
*arg3=0;
if(arg1<0x14) result=-1;
else if(M2C_FIELD(arg0,u16 *,0)!=0x8000) result=-2;
else if(M2C_FIELD(arg0,s16 *,2)<0x10) result=-1;
else {type=M2C_FIELD(arg0,u8 *,0x12); result=0;}
if(result!=0) return result;
size=0x30;
if(type==4) size=0x3C;
if(arg1<size) return -1;
if(M2C_FIELD(arg0,u16 *,0)!=0x8000) return -2;
if(M2C_FIELD(arg0,s16 *,2)<size-4) return -1;
offset=0x14;
if(type==4) offset=0x20;
value=*(s16 *)((u8 *)arg0+offset);
p=offset+(u8 *)arg0;
*arg2=value;
value=M2C_FIELD(p,s16 *,2);
*arg3=value;
if(value!=1) return -2;
*arg4=M2C_FIELD(p,s16 *,6);
*arg5=M2C_FIELD(p,s32 *,8);
*arg6=M2C_FIELD(p,s32 *,0xC);
*arg7=M2C_FIELD(p,s32 *,0x10);
*arg8=M2C_FIELD(p,s32 *,0x14);
return 0;
}

#pragma global_optimizer off
s32 fn_80237DAC(u8 *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5) {
 M2C_UNK memcpy();
 s32 err, offset, size;
 u32 version;
 u8 *p;
 u8 *q;
 *arg2=0;
 if(arg1<20) err=-1;
 else if(*(u16*)arg0!=0x8000) err=-2;
 else if(*(s16*)(arg0+2)<16) err=-1;
 else {version=arg0[18];err=0;}
 if(err) return err;
 size=60; if(version==4) size=72;
 if(arg1<size) return -1;
 if(*(u16*)arg0!=0x8000) return -2;
 if(*(s16*)(arg0+2)<size-4) return -1;
 offset=20;if(version==4) offset=32;
 q=(u8*)(offset+(u32)arg0);offset+=4;
 if(*(s16*)(q+2)) offset+=20;
 p=arg0+offset;
 if(((p[3]|(p[2]<<8))|((p[0]<<24)|(p[1]<<16)))!=0x41494E46) return -2;
 *arg2=*(s32*)(p+4);
 memcpy(arg3,p+8,16);
 q=(u8*)(offset+(u32)arg0);
 *arg4=*(s16*)(q+24);
 arg5[0]=*(s16*)(q+28);arg5[1]=*(s16*)(q+30);
 return 0;
}
#pragma global_optimizer reset
s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x10) {
        return -1;
    }
    if (arg0[0] != 0x8001) {
        return -2;
    }
    *arg2 = ((s16 *) arg0)[1] + 4;
    return 0;
}

void fn_80237F68(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454AC8[];
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

void fn_80237FB0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454AC8[];
    void *p;

    p = lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80237FF8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8023807C(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

void fn_80238128(s32 value, s8 *dst, s32 capacity) {
u32 strlen(s8 *);
extern s8 lbl_80454BD0[];

s32 count;
s32 length;
s32 j;
s32 i;
for(i=0;i<32;i++) {
dst[i]=value%10;
value/=10;
if(value==0) { dst[i]=0; break; }
}
length=strlen(lbl_80454BD0);
count=length < capacity-1 ? length : capacity-1;
for(j=0;j<count;j++) dst[j]=lbl_80454BD0[count-1-j];
dst[j]=0;
}

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void fn_80238128(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    fn_80238128(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    fn_80238128(arg1, arg2 + strlen(arg2), len);
}

#pragma pop

#pragma pop

void fn_80238448(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040E490[];
    extern s32 lbl_8040E494[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040E490[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040E494[0];
    }
}

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80230C80();
    M2C_UNK fn_80237FF8(s32);
    void fn_8023A540(void);
    s32 fn_8023A62C(s32, s32, s32, s32, s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    void fn_802385D8(void *);
    void fn_80238660(void);
    void fn_80238664(void);
    void fn_80238668(void *);
    void fn_8023A8B8(void *, s32);
    void fn_8023ACC8(s32 *);
    void fn_8023ACBC(void *, s32, s32);
    extern const u8 lbl_803CC630[];
    extern void (*lbl_80453668[])(void *);
    extern void (*lbl_80453A9C[])(s32);
    extern void (*lbl_80453A98[])(s32);
    extern void (*lbl_80453A94[])(s32, s32);
    extern void (*lbl_80453A90[])(s32, s32);
    extern void (*lbl_80453AA4[])(s32 *);
    void (*cb)(void *);
    void *ctx;
    void *temp_r29;
    s32 temp_r30;
    s32 result;

    ctx = (void *) arg0;
    if (arg0 == 0 || arg1 == 0) {
        fn_80237FF8((s32) lbl_803CC630);
        return;
    }
    if (arg2 < 0x2000) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x26));
        return;
    }
    fn_80230C80();
    cb = lbl_80453668[0];
    if (cb != NULL) {
        cb(ctx);
    }
    fn_8023A540();
    temp_r29 = M2C_FIELD(ctx, void **, 4);
    temp_r30 = M2C_FIELD(temp_r29, s32 *, 4);
    result = fn_8023A62C(M2C_FIELD(ctx, s32 *, 0x10), 1, arg0 + 0x18, arg1, arg2);
    if (result == 0) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x51));
        return;
    }
    fn_80248F80();
    M2C_FIELD(temp_r30, s32 *, 0xB8) = result;
    lbl_80453668[0] = (void (*)(void *)) fn_802385D8;
    lbl_80453A9C[0] = (void (*)(s32)) fn_80238668;
    lbl_80453A98[0] = (void (*)(s32)) fn_80238664;
    lbl_80453A94[0] = (void (*)(s32, s32)) fn_80238660;
    lbl_80453A90[0] = (void (*)(s32, s32)) fn_8023A8B8;
    lbl_80453AA4[0] = (void (*)(s32 *)) fn_8023ACC8;
    fn_8023ACBC((void *) result, M2C_FIELD(temp_r29, s32 *, 0x58), M2C_FIELD(temp_r29, s32 *, 0x5C));
    fn_80248F84();
}

void fn_802385D8(void *arg0) {
    M2C_UNK fn_80230C80();
    M2C_UNK fn_80237FF8(s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    void fn_8023A5EC(void);
    void fn_8023A838(void *);
    void fn_8023A944(void *);
    extern const u8 lbl_803CC630[];
    void *obj;
    void *sub;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x7E));
        return;
    }
    fn_80230C80(arg0);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    sub = M2C_FIELD(obj, void **, 0xB8);
    if (sub != NULL) {
        fn_80248F80();
        fn_8023A944(sub);
        fn_8023A838(sub);
        M2C_FIELD(obj, void **, 0xB8) = NULL;
        fn_80248F84();
        fn_8023A5EC();
    }
}

void fn_80238660(void) {
    M2C_UNK fn_8023ACD0();
    fn_8023ACD0();
}

void fn_80238664(void) {
    void fn_8023ACD8();
    fn_8023ACD8();
}

void fn_80238668(void *arg0) {
#pragma dont_inline on
    s32 fn_8023A8AC(void *);
    void fn_8023A8C0(void *);
    void fn_8023A944(void *);
    void fn_8023AC24(void *);
    s32 fn_8023ACA4(void *);
    s32 fn_8023ACAC(void *);
    void fn_8023ACE4(void *,s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    s32 i;
    void *p;
    s32 old, delta, value;
    fn_80248F80();
    p=M2C_FIELD(arg0,void **,0xB8);
    if(fn_8023A8AC(p)==0) {
        M2C_FIELD(arg0,s32 *,0x90)=0;
        M2C_FIELD(arg0,s32 *,0x88)=0;
        fn_8023A944(p);
    }
    if(M2C_FIELD(arg0,s32 *,4)==1) {
        if(M2C_FIELD(arg0,s32 *,0xAC)==0) fn_8023ACE4(p,0);
        else fn_8023ACE4(p,1);
        M2C_FIELD(arg0,s32 *,0x88)=0;
        fn_8023A8C0(p);
        M2C_FIELD(arg0,s32 *,4)=2;
    } else if(M2C_FIELD(arg0,s32 *,4)==2) {
        for(i=0;i<M2C_FIELD(arg0,s32 *,0xC0);i++) fn_8023AC24(p);
        value=fn_8023ACAC(p);
        old=M2C_FIELD(arg0,s32 *,0x88);
        delta=value-old;
        M2C_FIELD(arg0,s32 *,0x90)=delta;
        M2C_FIELD(arg0,s32 *,0x88)+=M2C_FIELD(arg0,s32 *,0x90);
        M2C_FIELD(arg0,s32 *,0x94)=fn_8023ACA4(p);
        if(fn_8023A8AC(p)==3) {
            fn_8023A944(p);
            M2C_FIELD(arg0,s32 *,4)=0;
        }
    }
    fn_80248F84();
}

void fn_80238C88(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[0x380];
        s += arg1[15] * arg0[0x3E0];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

#pragma opt_readonly_strings off
#pragma optimization_level 3
void fn_80238DD4(f32 *a, f32 *b, s16 *out) { const f32 *limits=lbl_803CC6E0; s32 n=32; f32 sum, lower=limits[2], upper=limits[1]; do { sum=limits[0]; sum += b[0]*a[0]; sum += b[1]*a[96]; sum += b[2]*a[128]; sum += b[3]*a[224]; sum += b[4]*a[256]; sum += b[5]*a[352]; sum += b[6]*a[384]; sum += b[7]*a[480]; sum += b[8]*a[512]; sum += b[9]*a[608]; sum += b[10]*a[640]; sum += b[11]*a[736]; sum += b[12]*a[768]; sum += b[13]*a[864]; sum += b[14]*a[896]; sum += b[15]*a[-32]; b+=16; a++; if(sum>upper) *out++=32767; else if(sum<lower) *out++=-32768; else *out++=(s32)sum>>16; } while(--n); }
#pragma optimization_level reset
void fn_80238F20(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

#pragma optimization_level 3
void fn_8023906C(f32 *arg0, f32 *arg1, s16 *arg2) {
 f32 *c=(f32*)lbl_803CC6E0;
 s32 count=32;
 f32 sum;
 do {
 sum=c[0];
 sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[768];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
 arg1+=16;arg0++;
 if(sum>c[1]) *arg2++=32767;
 else if(sum<c[2]) *arg2++=-32768;
 else *arg2++=(s32)sum>>16;
 } while(--count);
}
#pragma optimization_level reset
void fn_802391B8(f32 *arg0,f32 *arg1,s16 *arg2) { const f32 *c=lbl_803CC6E0; s32 count=32; do { f32 sum=c[0];
sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[-256];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
arg1+=16;arg0++;
if(sum>c[1]) *arg2++=32767; else if(sum<c[2]) *arg2++=-32768; else *arg2++=(s32)sum>>16;
} while(--count); }

void fn_80239304(f32 *arg0, f32 *arg1, s16 *arg2) {
    extern const f32 lbl_803CC6E0[];
    const f32 *c = lbl_803CC6E0;
    s32 n;
    f32 sum;

    n = 0x20;
    do {
        sum = c[0];
        sum += arg1[0] * arg0[0];
        sum += arg1[1] * M2C_FIELD(arg0, f32 *, 0x180);
        sum += arg1[2] * M2C_FIELD(arg0, f32 *, 0x200);
        sum += arg1[3] * M2C_FIELD(arg0, f32 *, 0x380);
        sum += arg1[4] * M2C_FIELD(arg0, f32 *, 0x400);
        sum += arg1[5] * M2C_FIELD(arg0, f32 *, 0x580);
        sum += arg1[6] * M2C_FIELD(arg0, f32 *, 0x600);
        sum += arg1[7] * M2C_FIELD(arg0, f32 *, 0x780);
        sum += arg1[8] * M2C_FIELD(arg0, f32 *, 0x800);
        sum += arg1[9] * M2C_FIELD(arg0, f32 *, 0x980);
        sum += arg1[10] * M2C_FIELD(arg0, f32 *, 0xA00);
        sum += arg1[11] * M2C_FIELD(arg0, f32 *, -0x480);
        sum += arg1[12] * M2C_FIELD(arg0, f32 *, -0x400);
        sum += arg1[13] * M2C_FIELD(arg0, f32 *, -0x280);
        sum += arg1[14] * M2C_FIELD(arg0, f32 *, -0x200);
        sum += arg1[15] * M2C_FIELD(arg0, f32 *, -0x80);
        arg0++;
        arg1 += 16;
        if (sum > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (sum < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s16)((s32)sum >> 16);
        }
    } while (--n);
}

void fn_80239450(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_8023959C(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_802396E8(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239834(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239980(f32 *arg0, f32 *arg1, s16 *arg2) {
 const f32 *c=lbl_803CC6E0;
 s32 i=32;
 f32 s;
 do {
 s=c[0];
 s += arg1[0] * arg0[0];
 s += arg1[1] * arg0[96];
 s += arg1[2] * arg0[128];
 s += arg1[3] * arg0[224];
 s += arg1[4] * arg0[256];
 s += arg1[5] * arg0[352];
 s += arg1[6] * arg0[-640];
 s += arg1[7] * arg0[-544];
 s += arg1[8] * arg0[-512];
 s += arg1[9] * arg0[-416];
 s += arg1[10] * arg0[-384];
 s += arg1[11] * arg0[-288];
 s += arg1[12] * arg0[-256];
 s += arg1[13] * arg0[-160];
 s += arg1[14] * arg0[-128];
 s += arg1[15] * arg0[-32];
 arg1+=16;
 arg0++;
 if(s>c[1]) *arg2++=0x7FFF;
 else if(s<c[2]) *arg2++=-0x8000;
 else *arg2++=(s32)s>>16;
 } while(--i);
}

void fn_80239ACC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239C18(f32 *arg0,f32 *arg1,s16 *arg2) {
const f32 *c=lbl_803CC6E0;
s32 i=32;
f32 s;
do {
s=c[0];
s+=arg1[0]*arg0[0];
s+=arg1[1]*arg0[96];
s+=arg1[2]*arg0[128];
s+=arg1[3]*arg0[224];
s+=arg1[4]*arg0[-768];
s+=arg1[5]*arg0[-672];
s+=arg1[6]*arg0[-640];
s+=arg1[7]*arg0[-544];
s+=arg1[8]*arg0[-512];
s+=arg1[9]*arg0[-416];
s+=arg1[10]*arg0[-384];
s+=arg1[11]*arg0[-288];
s+=arg1[12]*arg0[-256];
s+=arg1[13]*arg0[-160];
s+=arg1[14]*arg0[-128];
s+=arg1[15]*arg0[-32];
arg1+=16; arg0++;
if(s>c[1]) *arg2++=0x7FFF;
else if(s<c[2]) *arg2++=-0x8000;
else *arg2++=(s32)s>>16;
} while(--i);
}

void fn_80239D64(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239EB0(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239FFC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[-0x3A0];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

extern void (*lbl_8040E498[])(void *,s32,u8 *);
M2C_UNK fn_8023A148(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
void fn_80238790(s32,s32,void *);
s32 *slot;
char *base;
s32 n, input;
void *dest;
slot=(s32 *)arg0+arg2;
base=(char *)((s32 *)(arg0+20)+(arg2<<10));
n=M2C_FIELD(slot,s32 *,4)-64;
M2C_FIELD(slot,s32 *,4)=n&1023;
input=M2C_FIELD(arg0,s32 *,12);
dest=base+((n*4)&4092);
if((arg1&31)||(input&31)) {for(;;) {}}
fn_80238790(arg1,input,dest);
n=M2C_FIELD(slot,s32 *,4);
lbl_8040E498[n>>6](base+n*4,M2C_FIELD(arg0,s32 *,16),arg3);
}

s32 fn_8023A20C(arg0)
s32 arg0;
{
    extern s32 lbl_80454C00[];
    lbl_80454C00[0] = arg0;
    return arg0;
}

s32 fn_8023A218(arg0)
s32 arg0;
{
    extern s32 lbl_80454C04[];
    lbl_80454C04[0] = arg0;
    return arg0;
}

void fn_8023A224(void) {
    extern s32 lbl_80454BF8[];
    void fn_8023A264(void);

    if (lbl_80454BF8[0] == 0) {
        fn_8023A264();
    }
    lbl_80454BF8[0] = lbl_80454BF8[0] + 1;
}

void fn_8023A264(void) {
void *state=lbl_80454BF0;
u8 *dst,*src,*src2;
s32 i,j;
if(M2C_FIELD(state,s32*,12)!=0) return;
src=(u8*)M2C_FIELD(state,u8**,20);dst=(u8*)(((u32)src+31)&~31);
M2C_FIELD(state,u8**,4)=dst;
for(i=0x800;i>=0;i--) dst[i]=src[i];
for(i=0;i<512;i++) M2C_FIELD(state,f32**,4)[i]*=lbl_803CC6F0[0];
src2=(u8*)M2C_FIELD(state,u8**,16);
M2C_FIELD(state,u8**,0)=(u8*)(((u32)src2+31)&~31);
dst=M2C_FIELD(state,u8**,0);
M2C_FIELD(state,u8**,0)=dst;
for(j=0x2000;j>=0;j--) dst[j]=src2[j];
M2C_FIELD(state,s32*,12)=1;
}

void fn_8023A4BC(void) {
    extern s32 lbl_80454BF8[];
    lbl_80454BF8[0] = lbl_80454BF8[0] - 1;
}

void *fn_8023A4D0(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454BF0[];
    extern s32 lbl_80454BF4[];

    memset(arg0, 0, arg1);
    M2C_FIELD(arg0, s32 *, 0x8) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x4) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x10) = lbl_80454BF4[0];
    M2C_FIELD(arg0, s32 *, 0xC) = lbl_80454BF0[0];
    M2C_FIELD(arg0, u8 *, 0x0) = 1;
    return arg0;
}

M2C_UNK fn_8023A534(s32 arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    return memset((void *) arg0, 0, 0x1014);
}

void fn_8023A540(void) {
    void fn_8023AD04(s32 *, s32 *);
    void fn_8023B088(s32 *, s32 *);
    void fn_8023B0B4(s32 *, s32 *);
    void fn_8023BF6C();
    void fn_8023BF70();
    void fn_8023BF7C();
    void fn_8023BF80();
    void fn_8023BF84(void);
    extern s32 lbl_80454C08[];
    extern const s32 lbl_803CC728[];
    s32 spC = lbl_803CC728[0];
    s32 sp8 = lbl_803CC728[0];

    if (lbl_80454C08[0] == 0) {
        fn_8023B088(&spC, &sp8);
        fn_8023BF6C(spC, sp8);
        fn_8023B0B4(&spC, &sp8);
        fn_8023BF70(spC, sp8);
        fn_80238448(&spC, &sp8);
        fn_8023BF7C(spC, sp8);
        fn_8023AD04(&spC, &sp8);
        fn_8023BF80(spC, sp8);
        fn_8023BF84();
    }
    lbl_80454C08[0] += 1;
}

void fn_8023A5EC(void) {
    void fn_8023BFC4();
    extern s32 lbl_80454C08[];

    if (lbl_80454C08[0] == 1) {
        fn_8023BFC4();
    }
    lbl_80454C08[0] -= 1;
}

#pragma use_lmw_stmw on
s32 fn_8023A62C(s32 arg0,s32 count,s32 values,s32 work,s32 size){
void *fn_8023B0E0(void**,u32,s32);void fn_8023B1B8(void*);void *fn_8023BFE0(void*,u32);
u8 *self;u32 next,end,aligned;void *handle,*decoder;s32 i;
self=(u8*)((work+7)&~7);end=work+size;
memset(self,0,0x5C);
aligned=((u32)self+0x63)&~7;next=aligned+0x34;
if(next>end)return 0;
handle=fn_8023B0E0((void**)arg0,aligned,0x34);M2C_FIELD(self,void**,4)=handle;
if(!handle)return 0;
aligned=(next+7)&~7;
if(aligned+0x1BF0>end){fn_8023B1B8(handle);return 0;}
decoder=fn_8023BFE0((void*)aligned,0x1BF0);M2C_FIELD(self,void**,0)=decoder;
if(!decoder){fn_8023B1B8(M2C_FIELD(self,void**,4));return 0;}
M2C_FIELD(self,u8*,0xA)=count;M2C_FIELD(self,s32*,0x10)=arg0;
for(i=0;i<count;i++)((s32*)self)[i+5]=((s32*)values)[i];
M2C_FIELD(self,u8*,9)=0;
M2C_FIELD(self,s32*,12)=0;
M2C_FIELD(self,s32*,28)=0;
M2C_FIELD(self,s32*,32)=0;
M2C_FIELD(self,s32*,36)=0;
M2C_FIELD(self,s32*,40)=0;
M2C_FIELD(self,s32*,44)=0;
M2C_FIELD(self,s32*,48)=0;
M2C_FIELD(self,s32*,0x34)=0x7FFFFFFF;
M2C_FIELD(self,s32*,0x3C)=-1;
M2C_FIELD(self,s32*,64)=0;
M2C_FIELD(self,s32*,68)=0;
M2C_FIELD(self,s32*,76)=0;
M2C_FIELD(self,s32*,80)=0;
M2C_FIELD(self,s32*,84)=0;
M2C_FIELD(self,s32*,88)=0;
M2C_FIELD(self,u8*,8)=1;return (s32)self;
}
#pragma use_lmw_stmw reset

void fn_8023A838(void *arg0) {
    void fn_8023B1B8(void *);
    void fn_8023C0A8(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_8023B1B8(temp_r4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            fn_8023C0A8(temp_r4);
        }
        memset(arg0, 0, 0x5C);
    }
}

s32 fn_8023A8AC(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 9);
}

void fn_8023A8B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_8023A8C0(void *arg0) {
    M2C_UNK fn_8023B1D0(s32, s32, s32);
    void fn_8023C1D0(s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    fn_8023B1D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), 0x7FFFFFFF);
    fn_8023C1D0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 9) = 1;
}

void fn_8023A944(void *arg0) {
    M2C_UNK fn_8023C0FC(s32);
    fn_8023C0FC(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

#pragma use_lmw_stmw on
void fn_8023A97C(void *arg0) {
s32 fn_8023C58C(void);
s32 fn_8023C580(void *);
s32 fn_8023C4B0(void *);
s32 fn_8023C3CC(s32);
s32 fn_8023C4C4(void *,u8 *);
s32 fn_8023C594(void *);
s32 fn_8023B5D0(void *);
s32 first[2], rest[2];
s32 wanted, stride;
void *decoder;
s32 status, decoded, used, total, bytes;
void ***stream;
decoder=M2C_FIELD(arg0,void **,0);
wanted=((s32 (*)(void *))fn_8023C58C)(decoder);
stride=fn_8023C580(M2C_FIELD(arg0,void **,0))/8;
stream=M2C_FIELD(arg0,void ****,0x14);
if(((s32 (*)(void *,s32))(*stream)[9])(stream,0)/stride < wanted)return;
if(fn_8023C4B0(decoder)){
status=fn_8023C3CC((s32)decoder);
if(status==1){
if(!M2C_FIELD(arg0,s32 *,0x38)){M2C_FIELD(arg0,u8 *,9)=3;return;}
M2C_FIELD(arg0,s32 *,0x2C)+=M2C_FIELD(arg0,s32 *,0x28);
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x28)=0;return;
}
if(status==-1)return;
}
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32,s32 *))(*stream)[6])(stream,0,wanted*stride,first);
if(wanted!=first[1]/stride){
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,first);return;
}
decoded=((s32 (*)(void *,s32,s32,s32))fn_8023C4C4)(decoder,first[0],0,wanted);
used=M2C_FIELD(arg0,s32 *,0x20)<480?0:decoded;
total=fn_8023C594(M2C_FIELD(arg0,void **,0));
if(used+M2C_FIELD(arg0,s32 *,0x28)>total)used=total-M2C_FIELD(arg0,s32 *,0x28);
bytes=used*stride;
rest[1]=first[1];
if(first[1]>bytes)first[1]=bytes;
rest[1]-=first[1];
rest[0]=rest[1]==0?0:first[0]+first[1];
if(M2C_FIELD(arg0,void **,0x54) && used>0)
((void (*)(s32,s32,s32,s32))M2C_FIELD(arg0,void **,0x54))(M2C_FIELD(arg0,s32 *,0x58),0,first[0],first[1]);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[8])(stream,1,first);
stream=M2C_FIELD(arg0,void ****,0x14);
((void (*)(void *,s32,s32 *))(*stream)[7])(stream,0,rest);
M2C_FIELD(arg0,s32 *,0x20)+=decoded;
M2C_FIELD(arg0,s32 *,0x24)=(fn_8023B5D0(M2C_FIELD(arg0,void **,4))+7)/8;
M2C_FIELD(arg0,s32 *,0x28)+=used;
M2C_FIELD(arg0,s32 *,0x30)+=decoded;
M2C_FIELD(arg0,s32 *,0x40)+=decoded;
if(M2C_FIELD(arg0,s32 *,0x3C)>=0 && M2C_FIELD(arg0,s32 *,0x40)>=M2C_FIELD(arg0,s32 *,0x3C)){
if(M2C_FIELD(arg0,void **,0x4C))((void (*)(s32))M2C_FIELD(arg0,void **,0x4C))(M2C_FIELD(arg0,s32 *,0x50));
}
if(!M2C_FIELD(arg0,s32 *,0x38) && M2C_FIELD(arg0,s32 *,0x28)>=total)M2C_FIELD(arg0,u8 *,9)=3;
}
#pragma use_lmw_stmw reset

void fn_8023AC24(void *arg0) {
    void fn_8023A97C(void *);
    void fn_8023C20C(s32);
    M2C_UNK fn_8023C3CC(s32);
    s8 state = M2C_FIELD(arg0, s8 *, 9);

    if (state == 2) {
        fn_8023A97C(arg0);
    } else if (state == 1) {
        void **obj = M2C_FIELD(arg0, void ***, 0x10);

        if (M2C_FIELD(*obj, s32 (**)(void **, s32), 0x24)(obj, 1) >= 0x24) {
            fn_8023C20C(M2C_FIELD(arg0, s32 *, 0));
            fn_8023C3CC(M2C_FIELD(arg0, s32 *, 0));
            M2C_FIELD(arg0, u8 *, 9) = 2;
        }
    }
}

s32 fn_8023ACA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_8023ACAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8023ACBC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
}

void fn_8023ACC8(s32 *arg0) {
    void fn_8023C5B0();
    fn_8023C5B0(*arg0);
}

M2C_UNK fn_8023ACD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8023ACD8(arg0)
void *arg0;
{
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

void fn_8023ACE4(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
}

void fn_8023AD04(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040ED58[];
    extern s32 lbl_8040ED5C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040ED58[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040ED5C[0];
    }
}

void fn_8023AD30(u8 *src, void *dst) {
    M2C_FIELD(dst, u8 *, 0) = src[0];
    M2C_FIELD(dst, u8 *, 1) = src[1];
    M2C_FIELD(dst, u8 *, 2) = src[2];
    M2C_FIELD(dst, u8 *, 3) = src[3];
    M2C_FIELD(dst, s32 *, 4) = (src[4] << 24) | (src[5] << 16) | (src[6] << 8) | src[7];
    M2C_FIELD(dst, s32 *, 8) = (src[8] << 24) | (src[9] << 16) | (src[10] << 8) | src[11];
    M2C_FIELD(dst, s16 *, 0xC) = (src[12] << 8) | src[13];
    M2C_FIELD(dst, u8 *, 0x3C) = src[14];
    M2C_FIELD(dst, u8 *, 0x3D) = src[15];
}

void fn_8023ADBC(void *arg0, void *arg1) {
    s16 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;

    temp_r0 = (M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0) = temp_r0;
    if (temp_r0 > 0) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00));
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 4) = temp_r0_2;
    if ((s8) temp_r0_2 > 0) {
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u8 *, 6) = temp_r0_3;
    if ((s8) temp_r0_3 > 0) {
        M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(arg1, u8 *, 8) = temp_r0_4;
    if ((s8) temp_r0_4 > 0) {
        M2C_FIELD(arg1, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 9);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xA) = temp_r0_5;
    if ((s8) temp_r0_5 > 0) {
        M2C_FIELD(arg1, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    }
}

#pragma use_lmw_stmw on
s32 fn_8023AE48(u8 *arg0, s32 arg1, s32 *arg2, void *arg3) {


u8 *p, *out;
s32 n, i;
if(arg2) *arg2=0;
if(arg1<4) return -1;
if(((arg0[0]<<8)|arg0[1])!=0x8000U) return -4;
n=(arg0[2]<<8)|arg0[3];
if(arg2) *arg2=n;
if(!arg3) return 0;
if(arg1<n+4) return -2;
if(n-6<16) return -2;
fn_8023AD30(arg0+4,arg3);
p=arg0+20; n-=22;
if((s32)M2C_FIELD(arg3,u8*,0x3c)==4) {p+=12;n-=12;}
if(n<4) return 0;
M2C_FIELD(arg3,s16*,14)=(p[2]<<8)|p[3]; p+=4;
if(n<M2C_FIELD(arg3,s16*,14)*20) return 0;
out=arg3;
for(i=0;i<M2C_FIELD(arg3,s16*,14);i++){
M2C_FIELD(out,s16*,16)=(p[0]<<8)|p[1];
M2C_FIELD(out,s16*,18)=(p[2]<<8)|p[3];
M2C_FIELD(out,u32*,20)=((p[6]<<8)|p[7])|((p[4]<<24)|(p[5]<<16));
M2C_FIELD(out,u32*,24)=((p[10]<<8)|p[11])|((p[8]<<24)|(p[9]<<16));
M2C_FIELD(out,u32*,28)=((p[14]<<8)|p[15])|((p[12]<<24)|(p[13]<<16));
M2C_FIELD(out,u32*,32)=((p[18]<<8)|p[19])|((p[16]<<24)|(p[17]<<16));
out+=20;
}
n-=M2C_FIELD(arg3,s16*,14)*20;
out=(u8*)arg3+36;
for(i=0;i<(s8)M2C_FIELD(arg3,u8*,3);i++){
if(n<12) return 0;
fn_8023ADBC(p,out);p+=12;n-=12;out+=12;
}
return 0;
}
#pragma use_lmw_stmw reset

void fn_8023B088(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E60[];
    extern s32 lbl_80411E64[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E60[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E64[0];
    }
}

void fn_8023B0B4(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E68[];
    extern s32 lbl_80411E6C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E68[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E6C[0];
    }
}

void *fn_8023B0E0(void **arg0, u32 arg1, s32 arg2) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
void *p;
s32 first, second, total;
if(arg2<0x34) return 0;
p=(void *)((arg1+7)&~7);
memset(p,0,0x2C);
M2C_FIELD(p,void **,4)=arg0;
M2C_FIELD(p,s32 *,0x10)=0;
first=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,0);
second=M2C_FIELD(*arg0,s32 (**)(void *,s32),0x24)(arg0,1);
total=second+first;
M2C_FIELD(p,s32 *,0x14)=total;
M2C_FIELD(p,s32 *,0x18)=total/4;
M2C_FIELD(p,s32 *,0x24)=0;
M2C_FIELD(p,s32 *,0x1C)=0;
M2C_FIELD(p,s32 *,0x20)=0;
M2C_FIELD(p,s32 *,0x28)=0;
M2C_FIELD(p,s32 *,0)=1;
return p;
}

void fn_8023B1B8(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    memset(arg0, 0, 0x2C);
}

typedef struct Unk8023B1D0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; } Unk8023B1D0;
s32 fn_8023B1D0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 total;

    if (arg0 != 0) {
        memset((void *)arg0, 0, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        total = M2C_FIELD(*(void **)arg1, s32 (**)(s32, s32), 0x24)(arg1, 1) + M2C_FIELD(*(void **)arg1, s32 (**)(s32, s32), 0x24)(arg1, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = total;
        M2C_FIELD(arg0, s32 *, 0x18) = total / 4;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 1;
    }
}

#pragma global_optimizer on
void fn_8023B294(void *arg0) {
 CriPair first,rest;
 s32 size,remaining,capacity,n,used;
 u32 value;
 void *stream,*vt;
 u8 *p;
 capacity=(32-M2C_FIELD(arg0,s32*,0xC))/8;
 used=M2C_FIELD(arg0,s32*,0x24);
 if(used<4) {
 first=*(CriPair*)((u8*)arg0+0x1C);
 size=first.b;
 if(size) {
 remaining=size-used;
 rest.b=size;
 if(size>remaining) first.b=remaining;
 rest.b-=first.b;
 rest.a=rest.b==0?0:first.a+first.b;
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x20)(stream,0,&first);
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,void*),0x1C)(stream,1,&rest);
 }
 stream=M2C_FIELD(arg0,void**,4);vt=*(void**)stream;
 M2C_FIELD(vt,void(**)(void*,s32,s32,void*),0x18)(stream,1,M2C_FIELD(arg0,s32*,0x18),(void*)((s32)arg0+0x1C));
 M2C_FIELD(arg0,s32*,0x28)=M2C_FIELD(arg0,s32*,0x1C);
 M2C_FIELD(arg0,s32*,0x24)=M2C_FIELD(arg0,s32*,0x20);
 }
 n=M2C_FIELD(arg0,s32*,0x24);if(capacity<n)n=capacity;
 
if(n==3) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=24;M2C_FIELD(arg0,s32*,0x24)-=3;}
else if(n==2) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=16;M2C_FIELD(arg0,s32*,0x24)-=2;}
else if(n==1) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=8;M2C_FIELD(arg0,s32*,0x24)-=1;}
else if(n==4) { p=M2C_FIELD(arg0,u8**,0x28);value=M2C_FIELD(arg0,u32*,8);value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;value=(value<<8)|*p++;M2C_FIELD(arg0,u8**,0x28)=p;M2C_FIELD(arg0,u32*,8)=value;M2C_FIELD(arg0,s32*,0xC)+=32;M2C_FIELD(arg0,s32*,0x24)-=4;}
}
s32 fn_8023B4D8(void *arg0, s32 arg1) {
    void fn_8023B294();
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg1) {
        fn_8023B294();
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    return 1;
}

s32 fn_8023B534(void *arg0, s32 count) {
    void fn_8023B294();
    extern const s32 lbl_803CC730[];
    s32 val;

    if (M2C_FIELD(arg0, s32 *, 0xC) < count) {
        fn_8023B294(arg0);
    }
    if (count > M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) -= count;
    val = M2C_FIELD(arg0, s32 *, 8);
    val >>= M2C_FIELD(arg0, s32 *, 0xC);
    val &= lbl_803CC730[count];
    M2C_FIELD(arg0, s32 *, 0x10) += count;
    return val;
}

s32 fn_8023B5D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer on
s32 fn_8023B5D8(void *arg0) {
void fn_8023B294();
s32 skip, value, bits, n, end, align, nibble;
void *stream; void *vt;
align=M2C_FIELD(arg0,s32*,0x10)&7;
if(align) {
skip=8-align;
if(M2C_FIELD(arg0,s32*,0xC)<skip) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(skip>n) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; }
else { M2C_FIELD(arg0,s32*,0xC)=n-skip; M2C_FIELD(arg0,s32*,0x10)+=skip; }
}
if(M2C_FIELD(arg0,s32*,0xC)<12) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,0xC);
if(n<12) { M2C_FIELD(arg0,s32*,0x10)+=n; M2C_FIELD(arg0,s32*,0xC)=0; bits=0; }
else { n-=12; M2C_FIELD(arg0,s32*,0xC)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,0x10)+=12; bits=value&0xFFF; }
goto check;
for(;;) {
if((u32)(bits&0xFFF)==0xFFF) return 1;
if((u32)(bits+0x7FFF0000)==12) return 2;
bits <<=4;
if(M2C_FIELD(arg0,s32*,12)<4) fn_8023B294(arg0);
n=M2C_FIELD(arg0,s32*,12);
if(n<4) { M2C_FIELD(arg0,s32*,12)=0; M2C_FIELD(arg0,s32*,16)+=n; nibble=0; }
else { n-=4; M2C_FIELD(arg0,s32*,12)=n; value=M2C_FIELD(arg0,s32*,8); value >>= M2C_FIELD(arg0,s32*,12); M2C_FIELD(arg0,s32*,16)+=4; nibble=value&15; }
bits |= nibble;
check:
stream=M2C_FIELD(arg0,void**,4); vt=M2C_FIELD(stream,void**,0);
if (M2C_FIELD(vt,s32(**)(void*,s32,void*),0x24)(stream,1,vt)==0 && M2C_FIELD(arg0,s32*,12)==0 && M2C_FIELD(arg0,s32*,0x24)==0) end=1; else end=0;
if(end) return -1;

}
}
s32 fn_8023B7A4(arg0)
s32 arg0;
{
    extern s32 lbl_80454C10[];
    lbl_80454C10[0] = arg0;
    return arg0;
}

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1) {
    extern s32 lbl_80454C10[];
    *arg1 = lbl_80454C10[0];
    return 0x1E;
}

#pragma dont_inline on
void fn_8023BF6C(void) {
    M2C_UNK fn_8023B7A4();
    fn_8023B7A4();
}

void fn_8023BF70(s32 arg0) {
    extern s32 lbl_80454C1C[];
    lbl_80454C1C[0] = arg0;
}

void fn_8023BF7C(void) {
    M2C_UNK fn_8023A20C();
    fn_8023A20C();
}

void fn_8023BF80(void) {
    M2C_UNK fn_8023A218();
    fn_8023A218();
}

void fn_8023BF84(void) {
    extern s32 lbl_80454C20[];

    if (lbl_80454C20[0] == 0) {
        fn_8023A224();
    }
    lbl_80454C20[0] = lbl_80454C20[0] + 1;
}

void fn_8023BFC4(void) {
    extern s32 lbl_80454C20[];
    s32 temp_r0;

    temp_r0 = lbl_80454C20[0] - 1;
    lbl_80454C20[0] = temp_r0;
    if (temp_r0 == 0) {
        fn_8023A4BC();
    }
}

#pragma dont_inline on
void *fn_8023BFE0(void *arg0,u32 arg1) {
 M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
 extern s32 lbl_80454C1C[];
 u32 aligned=((u32)arg0+7)&~7;
 void *next;
 memset((void*)aligned,0,0xBCC);
 next=(void*)((aligned+0xBD3)&~7);
 if((u32)next+0x101C<arg1) return 0;
 if(!(M2C_FIELD(arg0,void **,0x354)=fn_8023A4D0(next,0x101C))) return 0;
 M2C_FIELD(arg0,u32 *,0)=((u32)arg0+0x23)&~31;
 memset((u8*)arg0+0x388,0,8);
 M2C_FIELD(arg0,s32 *,0x344)=lbl_80454C1C[0];
 M2C_FIELD(arg0,u8 *,0x34B)=16;
 M2C_FIELD(arg0,u8 *,0x348)=1;
 return arg0;
}
#pragma dont_inline reset

void fn_8023C0A8(void *arg0) {
    M2C_UNK fn_8023A534(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x354);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x354) = 0;
        fn_8023A534(temp_r4);
    }
    memset(arg0, 0, 0xBCC);
}

M2C_UNK fn_8023C0FC(s32 arg0) {
    M2C_UNK fn_8023A534(s32);
    void *fn_8023A4D0(void *, s32);
    u8 *p = (u8 *) arg0;
    void *heap;
    s32 cur;

    heap = M2C_FIELD(p, void **, 0x354);
    memset(p + 0x358, 0, 0x30);
    memset(p + 0x388, 0, 0x3C);
    memset(p + 0x3C4, 0, 0x100);
    memset(p + 0x4C4, 0, 0x100);
    memset(p + 0x5C4, 0, 0x300);
    memset(M2C_FIELD(p, void **, 0), 0, 0x300);
    memset(p + 0x8C4, 0, 0x300);
    cur = M2C_FIELD(p, s32 *, 0x354);
    M2C_FIELD(p, u8 *, 0x349) = 0;
    M2C_FIELD(p, s32 *, 0x34C) = 0;
    if (cur != 0) {
        M2C_FIELD(p, s32 *, 0x354) = 0;
        fn_8023A534(cur);
        M2C_FIELD(p, void **, 0x354) = fn_8023A4D0(heap, 0x101C);
    }
}

void fn_8023C1D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8023C0FC(s32);

    fn_8023C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x350) = arg1;
}

#pragma push
#pragma sdata_threshold 0
extern u8 lbl_80454C28[512];
extern s32 lbl_80454C18;
extern const u8 lbl_803CC7C8[];
#pragma pop
s32 fn_8023AE48(u8 *, s32, s32 *, void *);
void fn_8023B7C4(const u8 *, s32, void *, void *, void *);
void fn_8023C20C(s32 arg0) {
    M2C_UNK memcpy();
    void *handle;
    u8 header[0x40];
    s32 length;
    s32 a, b;
    u8 *p;
    u8 *end;

    handle = M2C_FIELD(arg0, void **, 0x350);
    if (handle == NULL) {
        return;
    }
    memset(header, 0, 0x40);
    p = lbl_80454C28;
    length = 0;
    end = p + 4;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    fn_8023AE48(lbl_80454C28, 4, &length, NULL);
    end += length;
    while (p != end) {
        *p++ = fn_8023B534(handle, 8);
    }
    if (fn_8023AE48(lbl_80454C28, 0x200, &length, header) < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38C) = (s8) header[3];
    M2C_FIELD(arg0, s32 *, 0x390) = M2C_FIELD(header, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x394) = M2C_FIELD(header, s32 *, 8);
    a = M2C_FIELD(header, s32 *, 0x24);
    b = M2C_FIELD(header, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x3A8) = b;
    M2C_FIELD(arg0, s32 *, 0x3A4) = a;
    M2C_FIELD(arg0, s32 *, 0x3AC) = M2C_FIELD(header, s32 *, 0x2C);
    a = M2C_FIELD(header, s32 *, 0x30);
    b = M2C_FIELD(header, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x3B4) = b;
    M2C_FIELD(arg0, s32 *, 0x3B0) = a;
    M2C_FIELD(arg0, s32 *, 0x3B8) = M2C_FIELD(header, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x388) = 1;
    if ((s8) header[0x3D] >= 0x10) {
        M2C_FIELD(arg0, s16 *, 0x3BC) = 0;
        if (lbl_80454C18 == 0) {
            lbl_80454C18 = lbl_80454C18 + 1;
        }
        fn_8023B7C4(lbl_803CC7C8, 6, (u8 *) arg0 + 0x3BE, (u8 *) arg0 + 0x3C0, (u8 *) arg0 + 0x3C2);
    } else if ((s8) header[0x3D] >= 8) {
        memcpy((u8 *) arg0 + 0x3BC, (u8 *) arg0 + 0xBC4, 8);
    } else {
        memset((u8 *) arg0 + 0x3BC, 0, 8);
    }
}
s32 fn_8023C3CC(s32 arg0) {
 s32 fn_8023B5D8(void *);
 s32 fn_8023C5BC(void *,void *);
 void fn_8023C6DC(void *,void *);
 void fn_8023C7D0(void *,void *,void *);
 void fn_8023C960(void *,void *,void *,void *,void *);
 void *p=M2C_FIELD(arg0,void **,0x350);
 s32 status;
 if(!p) return -1;
 status=fn_8023B5D8(p);
 if(status==-1) return -1;
 if(status!=1) return 1;
 if(fn_8023B4D8(M2C_FIELD(arg0,void **,0x350),20)==0) return -1;
 if(fn_8023C5BC(M2C_FIELD(arg0,void **,0x350),&((CriHeaderState *)arg0)->header)<0) return -1;
 fn_8023C6DC(&((CriHeaderState *)arg0)->header,&((CriHeaderState *)arg0)->info);
 fn_8023C7D0(M2C_FIELD(arg0,void **,0x350),&((CriHeaderState *)arg0)->info,&((CriHeaderState *)arg0)->table0);
 fn_8023C960(M2C_FIELD(arg0,void **,0x350),&((CriHeaderState *)arg0)->info,&((CriHeaderState *)arg0)->table0,&((CriHeaderState *)arg0)->table1,&((CriHeaderState *)arg0)->table2);
 M2C_FIELD(arg0,u8 *,0x349)=1;
 M2C_FIELD(arg0,s32 *,0x34C)=0;
 return 0;
}

#pragma dont_inline off

s32 fn_8023C4B0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x34C) - 0xC) == 0;
}

s32 fn_8023C4C4(void *arg0, u8 *arg1) {
    M2C_UNK fn_8023A148(s32, s32, s32, u8 *);
    M2C_UNK fn_8023CD28(s32, void *, void *, void *, s32, s32, s32);
    s32 offset;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x34C) == 0xC) {
        return 0;
    }
    fn_8023CD28(M2C_FIELD(arg0, s32 *, 0x350), (u8 *) arg0 + 0x388, (u8 *) arg0 + 0x3C4, (u8 *) arg0 + 0x5C4,
                M2C_FIELD(arg0, s32 *, 0x34C) >> 2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x344));
    for (i = 0, offset = 0; i < 3; i++, offset += 0x80) {
        fn_8023A148(M2C_FIELD(arg0, s32 *, 0x354), M2C_FIELD(arg0, s32 *, 0) + offset, 0, arg1);
        arg1 += 0x40;
    }
    M2C_FIELD(arg0, s32 *, 0x34C) += 1;
    return 0x60;
}

s32 fn_8023C580(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x34B);
}

s32 fn_8023C58C(void) {
    return 0x60;
}

s32 fn_8023C594(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x349) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x394);
}

void fn_8023C5B0(void *arg0, const void *arg1) {
    M2C_UNK memcpy();

    memcpy((u8 *) arg0 + 0xBC4, arg1, 8);
}

s32 fn_8023C5BC(void *arg0, void *arg1) {
 s32 *out=arg1;
 out[0]=fn_8023B534(arg0,1);
 out[1]=4-fn_8023B534(arg0,2);
 out[2]=fn_8023B534(arg0,1)==0;
 out[3]=fn_8023B534(arg0,4);
 out[4]=fn_8023B534(arg0,2);
 out[5]=fn_8023B534(arg0,1);
 out[6]=fn_8023B534(arg0,1);
 out[7]=fn_8023B534(arg0,2);
 out[8]=fn_8023B534(arg0,2);
 out[9]=fn_8023B534(arg0,1);
 out[10]=fn_8023B534(arg0,1);
 out[11]=fn_8023B534(arg0,2);
 if(out[7]!=3 || out[8]!=0)return -1;
 return 0;
}

void fn_8023C6DC(void *arg0,void *arg1) {
s32 result;
extern s32 lbl_80411E70[][4];
extern s32 lbl_80411E90[][4];
if(M2C_FIELD(arg1,s32 *,0)==0) {
if(M2C_FIELD(arg0,s32 *,0x1C)==3) M2C_FIELD(arg1,s32 *,4)=1;
else M2C_FIELD(arg1,s32 *,4)=2;
}
if(M2C_FIELD(arg0,s32 *,4)==2) { result=fn_8023B7B0(0,(s32 *)((u8 *)arg1+0x18)); M2C_FIELD(arg1,s32 *,0x10)=result; }
else M2C_FIELD(arg1,s32 *,0x10)=0x20;
if(M2C_FIELD(arg0,s32 *,0x1C)==1)
M2C_FIELD(arg1,s32 *,0x14)=lbl_80411E90[M2C_FIELD(arg0,s32 *,4)][M2C_FIELD(arg0,s32 *,0x20)];
else M2C_FIELD(arg1,s32 *,0x14)=M2C_FIELD(arg1,s32 *,(unsigned short)0x10);
if(M2C_FIELD(arg1,s32 *,0)==0)
M2C_FIELD(arg1,s32 *,8)=lbl_80411E70[M2C_FIELD(arg0,s32 *,0)][M2C_FIELD(arg0,s32 *,0x10)];
}

#pragma use_lmw_stmw on
void fn_8023C7D0(void *arg0, void *arg1, void *arg2) {
    s32 fn_8023B534(void *, s32);
    s32 *base = (s32 *) arg2;
    s32 *q;
    u8 *p;
    s32 n;
    s32 start;
    s32 count;
    s32 i;
    s32 j;
    s32 v;

    n = M2C_FIELD(arg1, s32 *, 4);
    start = M2C_FIELD(arg1, s32 *, 0x10);
    count = M2C_FIELD(arg1, s32 *, 0x14);
    p = (u8 *) M2C_FIELD(arg1, s32 *, 0x18);
    for (i = 0; i < count; i++) {
        q = base + i;
        for (j = 0; j < n; j++) {
            *q = fn_8023B534(arg0, M2C_FIELD(p, s32 *, 4));
            q += 0x20;
            p += 0x180;
        }
    }
    for (; i < start; i++) {
        v = fn_8023B534(arg0, M2C_FIELD(p, s32 *, 4));
        q = base + i;
        q[0x20] = v;
        p += 0x180;
        q[0] = v;
    }
    for (; i < 0x20; i++) {
        q = base + i;
        for (j = 0; j < n; j++) {
            *q = 0;
            q += 0x20;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8023D288(s8 *arg0, s32 *arg1) {
    extern void *lbl_80454E28[];
    void *entry;

    entry = lbl_80454E28[0];
    if (entry == NULL) {
        return -1;
    }
    entry = inline_8023D288(entry, arg0);
    if (entry == NULL) {
        return -3;
    }
    *arg1 = M2C_FIELD(entry, s32 *, 0xC);
    return 0;
}

void fn_8023D33C(void) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    void (*func)(s32) = (void (*)(s32))lbl_80454E30[0];

    if (func != NULL) {
        func(lbl_80454E34[0]);
    }
}

#pragma global_optimizer on
void fn_8023D360(void *arg0, void *arg1, M2C_UNK arg2) {
extern s32 lbl_80454E30[];
extern const u8 lbl_803CC7D0[];
s32 fn_8021C64C(void*,s8*,s32);
u32 strlen(s8*);
M2C_UNK memcpy(void*,const void*,u32);
s32 length;
u32 i;
s32 result;
u8 *entry;
u8 *base=(u8*)lbl_80454E30;
void *found;
s32 slot;
u32 n,j;
u8 *p;
void (*cb)(s32,const u8*,s32);
if(!arg0) {cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0,0);return;}
if(!arg1) {cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x22,0);return;}
n=strlen((s8*)arg0)+1;p=arg0;
for(j=0;j<n;j++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;p++;}
result=((s32(*)(void))arg1)();
result=(s32)CriRegisterNamedEntry(base,arg0,(void*)result);
if(!result){cb=M2C_FIELD(base,void(**)(s32,const u8*,s32),0);if(cb)cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x46,0);}
else {void (*set)(void(*)(void),s32)=M2C_FIELD(result,void(**)(void(*)(void),s32),4);if(set)set(fn_8023D33C,0);}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void fn_8023D5C8(s32 arg0) {
    struct Slot {
        s32 unk0;
        s8 name[12];
    };
    struct Table {
        void (*func)(s32, const u8 *, s32);
        s32 ctx;
        u8 pad[0x148];
        struct Slot slots[32];
    };
    extern s32 lbl_80454E30[];
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 fn_8021C64C(void *, s8 *, s32);
    struct Table *table = (struct Table *) lbl_80454E30;
    struct Slot *entry;
    s32 len;
    u32 i;

    if (arg0 == 0) {
        if (table->func != NULL) {
            table->func(table->ctx, lbl_803CC7D0 + 0x67, 0);
        }
        return;
    }
    len = strlen((s8 *) arg0);
    entry = table->slots;
    for (i = 0; i < 0x20; i++, entry++) {
        if (fn_8021C64C((void *) arg0, entry->name, len) == 0) {
            *(((u32) table->slots + (i << 4)) + (s8 *) 4) = 0;
            return;
        }
    }
}

#pragma use_lmw_stmw on
void fn_8023D67C(void *arg0) {
 extern s32 lbl_80454E30[];
 extern const u8 lbl_803CC7D0[];
 u32 strlen(s8 *);
 M2C_UNK memcpy();
 s32 fn_8021C64C(void *,s8 *,s32);
 u8 *base=(u8*)lbl_80454E30;
 s32 found, i;
 u8 *entry;
 s32 length;
 u8 *p; u32 n, j;
 void (*cb)(s32,const u8*,s32);
 if(arg0==0) {
 cb=(void (*)(s32,const u8*,s32))M2C_FIELD(base,s32*,0);
 if(cb) cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0x89,0);
 } else {
 length=strlen((s8*)arg0);
 if(length==0) {base[0x350]=0;return;}
 n=strlen((s8*)arg0)+1;p=arg0;
 for(j=0;j<n;j++,p++) {u8 c=*p;if((u8)(c-'a')<=25) *p=c-32;}
 entry=base+0x150;
 i=0;
 for(;;) {
 if(fn_8021C64C(arg0,(s8*)entry+4,length)==0) {found=1;break;}
 i++;entry+=16;if(i>=32) {found=0;break;}
 }
 if(found==1) {memcpy(base+0x350,arg0,length+1);return;}
 cb=(void (*)(s32,const u8*,s32))M2C_FIELD(base,s32*,0);
 if(cb) cb(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xAE,0);
 }
}

void fn_8023DCEC(s8 *arg0,s8 *arg1,s8 *arg2) {
u32 strlen(s8 *);
M2C_UNK memcpy();
s32 i,j;
u32 n;
u8 *p;
if(arg2) {
for(i=0;i<297;i++) {
if(arg2[i]==':' || arg2[i]==0) break;
arg0[i]=arg2[i];
}
if(arg2[i]==0) {
arg0[i]=0;
memcpy(arg1,arg0,strlen(arg0)+1);
arg0[0]=0;
return;
}
arg0[i]=0;
i++;
if(i==2) {i=0;arg0[0]=0;}
for(j=i;j<297;j++) {
if(arg2[j]==0) break;
arg1[j-i]=arg2[j];
}
arg1[j-i]=0;
n=strlen(arg0)+1;
p=(u8*)arg0;
for(j=0;(u32)j<n;j++) {
if((u8)(*p-'a')<=25) *p-=32;
p++;
}
}
}

#pragma use_lmw_stmw reset

void fn_8023DE84(s32 arg) {
void *arg0=(void *)arg;
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
void (*func)(s32);
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x18D,0); }
else {
func=M2C_FIELD(*(void **)arg0,void (**)(s32),0x14);
if(func) {
func(M2C_FIELD(arg0,s32 *,4));
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,void **,0)=0;
return;
}
cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1A7,0);
}
}

s32 fn_8023DF44(void *arg0) {
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1BF,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32),0x1C);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4));
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1D8,0); }
return ret;
}

s32 fn_8023E004(s32 arg, s32 arg1, s32 arg2) {
void *arg0=(void *)arg;
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32,s32,s32);
s32 ret;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x1EF,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32,s32,s32),0x18);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4),arg1,arg2);
else { ret=0; cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x208,0); }
return ret;
}

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32, s32, s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x21F, 0);
        }
        return 0;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32, s32, s32), 0x20);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
    } else {
        ret = 0;
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x239, 0);
        }
    }
    return ret;
}

void fn_8023E184(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32);
    void (*cb)(s32, const u8 *, s32);

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x283, 0);
        }
        return;
    }
    func = M2C_FIELD(*(void **) arg0, void (**)(s32), 0x28);
    if (func != NULL) {
        func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x29E, 0);
        }
    }
}

void fn_8023E210(void) {
    extern u8 lbl_80454F80[];
    void (**obj)(void *);
    void (*cb)(void *);
    u8 *entry;
    s32 i;

    entry = lbl_80454F80;
    for (i = 0; i < 0x20; i++) {
        obj = *(void (***)(void *)) entry;
        if (obj != NULL) {
            cb = *obj;
            if (cb != NULL) {
                cb(obj);
            }
        }
        entry += 0x10;
    }
}

s32 fn_8023E278(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret = 3;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2B7, 0);
        }
        return 3;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32), 0x2C);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2D3, 0);
        }
    }
    return ret;
}

s32 fn_8023E6C0(void *arg0) {
extern s32 lbl_80454E30[];
extern s32 lbl_80454E34[];
extern const u8 lbl_803CC7D0[];
void (*cb)(s32,const u8 *,s32);
s32 (*func)(s32);
s32 ret=0;
if(!arg0) { cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4D3,0); return 0; }
func=M2C_FIELD(*(void **)arg0,s32 (**)(s32),0x30);
if(func) ret=func(M2C_FIELD(arg0,s32 *,4));
else {  cb=(void (*)(s32,const u8 *,s32))lbl_80454E30[0]; if(cb) cb(lbl_80454E34[0],lbl_803CC7D0+0x4F1,0); }
return ret;
}

s32 fn_8023E780(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret = 0;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x547, 0);
        }
        return 0;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32), 0x38);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x564, 0);
        }
    }
    return ret;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8023E840(s32 arg0, s32 arg1) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];

    if (arg0 == 0) {
        lbl_80454E30[0] = 0;
        lbl_80454E34[0] = 0;
        return;
    }
    lbl_80454E30[0] = arg0;
    lbl_80454E34[0] = arg1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023E874(void *name, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80454E30[];
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 fn_8021C64C(void *, s8 *, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base = (u8 *)lbl_80454E30;
    void (*cb)(s32, const u8 *, s32);
    s32 (*fn)(s32 *, s32, s32, s32);
    s32 args[5];
    u8 *found;
    u32 i;
    s32 len;
    u8 *entry;

    if (name == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x96F, 0);
        return -1;
    }
    if (arg1 == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x996, 0);
        return -1;
    }
    if (arg2 == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x9BD, 0);
        return -1;
    }
    len = strlen((s8 *)name); entry = base + 0x150; i = 0;
    for (;;) { if (fn_8021C64C(name, (s8 *)entry + 4, len) == 0) { found = *(u8 **)((u32)(i * 16) + (base + 0x150)); break; } i++; entry += 16; if (i >= 32) { found = 0; break; } }
    if (found == 0) {
        cb = M2C_FIELD(base, void (**)(s32, const u8 *, s32), 0);
        if (cb) cb(M2C_FIELD(base, s32 *, 4), lbl_803CC7D0 + 0x9E5, 0);
        return -1;
    }
    memset(args, 0, 0x14);
    args[0] = arg2;
    args[1] = arg1;
    args[2] = arg3;
    fn = M2C_FIELD(found, s32 (**)(s32 *, s32, s32, s32), 0x60);
    if (fn) return fn(args, 2, 0, 0);
    return -1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
s32 fn_8023EA24(u8 *arg0,s32 arg1) {
extern s32 lbl_80454E30[]; extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i; void *found; s32 len; u8 *entry;
if(!arg0) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2569,0); return -1; }
if(!arg1) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2606,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(fn_8021C64C((void*)arg0,(s8*)entry+4,len)==0) {found=M2C_FIELD(base+0x150,void**,i*16);break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+2643,0); return -1; }
memset(params,0,20);params[1]=arg1;
if(M2C_FIELD(found,void**,0x60)) return ((s32(*)(void*,s32,s32,s32))M2C_FIELD(found,void**,0x60))(params,3,0,0);
return -1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023EB8C(u8 *arg0,s32 arg1,s32 *arg2) {
extern s32 lbl_80454E30[]; extern const u8 lbl_803CC7D0[];
u32 strlen(s8*); s32 fn_8021C64C(void*,s8*,s32);
s32 params[5]; u8 *base=(u8*)lbl_80454E30; u32 i; void *found; s32 len; u8 *entry;
if(!arg0) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xA75,0); return -1; }
if(!arg1) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xA9E,0); return -1; }
len=strlen((s8*)arg0); entry=base+0x150; i=0;
for(;;) { if(fn_8021C64C((void*)arg0,(s8*)entry+4,len)==0) {found=*(void**)((u32)(base+0x150)+(u8*)(i*16));break;} i++;entry+=16;if(i>=32) {found=0;break;} }
if(!found) { if(M2C_FIELD(base,void**,0)) ((void(*)(s32,const u8*,s32))M2C_FIELD(base,void**,0))(M2C_FIELD(base,s32*,4),lbl_803CC7D0+0xAC7,0); return -1; }
memset(params,0,20);params[1]=arg1;params[2]=(s32)arg2;
if(M2C_FIELD(found,void**,0x60)) return ((s32(*)(void*,s32,s32,s32))M2C_FIELD(found,void**,0x60))(params,5,0,0);
return -1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

s32 fn_8023ECFC(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32, const u8 *, s32);
    s32 (*method)(s32, s32, s32, s32);

    if (arg0 == NULL) {
        func = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (func != NULL) {
            func(lbl_80454E34[0], lbl_803CC7D0 + 0xB7D, 0);
        }
        return 0;
    }
    method = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(s32, s32, s32, s32), 0x60);
    if (method != NULL) {
        return method(M2C_FIELD(arg0, s32 *, 4), 0x190, 0, 0);
    }
    return 1;
}

u8 *fn_8023ED88(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_80411EE8[];
    extern u8 lbl_804552B8[];
    extern u8 lbl_80456278[];
    u8 *p;
    s32 sp8;
    s32 *q;

    p = lbl_804552B8;
    q = &sp8;
    *q = M2C_FIELD(p, s32 *, 0);
    M2C_FIELD(p, s32 *, 0) = *q;
    memset(lbl_80456278, 0, 0x100);
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 8) = 0;
    memset(p + 0xC, 0, 0xC);
    return lbl_80411EE8;
}

#pragma global_optimizer off
void fn_8023EDFC(u8 *arg0) {
 M2C_UNK DCInvalidateRange();
 s32 size, excess, bytes, total, count, limit, result, received, completed;
 u8 *tail;
 if((s32)M2C_FIELD(arg0,u8*,2)==2) {
 result=fn_803086D0((u8*)arg0+0x28);
 M2C_FIELD(arg0,s32*,0xC)=result;
 M2C_FIELD(lbl_804552C4,s32*,0)=result;
 if(result == -1) goto error;
 if(result == 0) goto complete;
 if(result == 10) goto partial;
 return;
 {
error: M2C_FIELD(arg0,u8*,2)=3; lbl_804552C4[4]=3; return;
 complete:
 size=M2C_FIELD(arg0,s32*,0x24)*M2C_FIELD(arg0,s32*,0x10);
 DCInvalidateRange(M2C_FIELD(arg0,void**,8),size);
 total=M2C_FIELD(arg0,s32*,0x1C)+M2C_FIELD(arg0,s32*,0x24);
 limit=M2C_FIELD(arg0,s32*,0x14);
 bytes=total*M2C_FIELD(arg0,s32*,0x10);
 M2C_FIELD(arg0,s32*,0x20)=size;
 M2C_FIELD(arg0,s32*,0x1C)=total;
 if(bytes>limit) {
 excess=bytes-limit;
 tail=M2C_FIELD(arg0,u8**,8)+size-excess;
 memset(tail,0,excess);
 fn_8034BE40(tail,excess);
 }
 M2C_FIELD(arg0,u8*,2)=1; lbl_804552C4[4]=1; return;
 partial:
 received=fn_80304440((u8*)arg0+0x28);
 DCInvalidateRange(M2C_FIELD(arg0,void**,8),received);
 bytes=M2C_FIELD(arg0,s32*,0x10);
 count=received/bytes;
 completed=M2C_FIELD(arg0,s32*,0x1C)+count;
 bytes*=count;
 M2C_FIELD(arg0,u8*,2)=0;
 M2C_FIELD(arg0,s32*,0x1C)=completed;
 M2C_FIELD(arg0,s32*,0x20)=bytes;
 lbl_804552C4[4]=0;

 }
 }
}
#pragma global_optimizer reset
void fn_8023EF4C(void) {
    void fn_8023EDFC(u8 *);
    extern u8 lbl_804552D0[];
    u8 *var_r31;
    s32 var_r30;

    var_r31 = lbl_804552D0;
    var_r30 = 0;
    do {
        if ((s32) *var_r31 == 1) {
            fn_8023EDFC(var_r31);
        }
        var_r30 += 1;
        var_r31 += 0x64;
    } while (var_r30 < 0x28);
}

void fn_8023EFA8(s32 arg0, s32 arg1) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];

    lbl_804552BC[0] = arg0;
    lbl_804552C0[0] = arg1;
}

s32 fn_8023EFBC(s32 arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    extern u8 lbl_80456278[];
    M2C_UNK strcpy(void *, void *);
    s32 fn_8021C4B8(void *, void *);
    u32 strlen(s8 *);
    s32 fn_80303D50(void *, void *);
    s32 fn_80304010(void *);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s8 buf[0x100];
    u8 st[0x40];
    u32 len;
    u32 i;
    s32 size;

    if (arg0 == 0) {
        base = lbl_803CD380;
        msg = base;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    strcpy(buf, lbl_80456278);
    fn_8021C4B8(buf, (void *) arg0);
    len = strlen(buf);
    for (i = 0; i < len; i++) {
        if (buf[i] == '\\') {
            buf[i] = '/';
        }
    }
    if (fn_80303D50(buf, st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x29;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    size = M2C_FIELD(st, s32 *, 0x34);
    if (size & 0x80000000) {
        size = 0x7FFFFFFF;
    }
    if (fn_80304010(st) == 0) {
        base = lbl_803CD380;
        msg = base + 0x56;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return size;
}

#pragma global_optimizer off
void *fn_8023F11C(void *arg0, s32 arg1, s32 arg2) {
extern u8 lbl_804552B8[], lbl_803CD380[], lbl_80456278[];
M2C_UNK strcpy(void *, void *);
s32 fn_8021C4B8(void *, void *);
u32 strlen(s8 *);
s32 fn_80303D50(void *, void *);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *base=lbl_804552B8;
u8 *slot,*slots;
s32 i;
u8 *p;
s8 buf[0x100];
u32 len;
void (*cb)(s32,u8*,s32);
u8 *msg;
s32 v,block;
if(!arg0) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0x84;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
if(arg2) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xa6;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
slot=0;
p=base+0x18;
for(i=0;i<40;p+=0x64,i++) {
if(*(s8*)p==0) {i*=0x64; slots=base+0x18; slot=slots+i; break;}
}
if(!slot) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xc8;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
return 0;
}
strcpy(buf,lbl_80456278);
fn_8021C4B8(buf,arg0);
len=strlen(buf);
for(i=0;i<len;i++) {
if(buf[i]=='\\') buf[i]='/';
}
if(fn_80303D50(buf,slot+0x28)==0) {
cb=M2C_FIELD(base,void (**)(s32,u8*,s32),4);
msg=lbl_803CD380+0xf7;
if(cb) cb(M2C_FIELD(base,s32*,8),msg,0);
memset(slot,0,0x64);
return 0;
}
M2C_FIELD(slot,s32*,0x10)=0x800;
v=M2C_FIELD(slot,s32*,0x5c);
if(v&0x80000000) v=0x7FFFFFFF;
M2C_FIELD(slot,s32*,0x14)=v;
block=M2C_FIELD(slot,s32*,0x10);
M2C_FIELD(slot,s32*,0x18)=(block+v-1)/block;
M2C_FIELD(slot,s32*,0x1c)=0;
M2C_FIELD(slot,s32*,8)=0;
M2C_FIELD(slot,s32*,0x24)=0;
M2C_FIELD(slot,s32*,0x20)=0;
slot[2]=0;
slot[0]=1;
return slot;
}
#pragma global_optimizer reset
void fn_8023F33C(u8 *arg0) {
    void fn_8023F7E4();
    M2C_UNK fn_80304010(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 != NULL) {
        fn_8023F7E4();
        fn_80304010(arg0 + 0x28);
        *arg0 = 0;
        memset(arg0, 0, 0x64);
    }
}

s32 fn_8023F390(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 limit;
    s32 value;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    } else if (arg2 == 2) {
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x18) + arg1;
    } else if (arg2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C) + arg1;
    }
    limit = M2C_FIELD(arg0, s32 *, 0x18);
    value = M2C_FIELD(arg0, s32 *, 0x1C);
    if (value < limit) {
        limit = value;
    }
    limit = limit > 0 ? limit : 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = limit;
    return limit;
}

s32 fn_8023F454(void *arg0) {
    extern s32 lbl_804552BC[];
    extern s32 lbl_804552C0[];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8023F4B4(void *object,s32 arg1,s32 arg2){
extern u8 lbl_804552B8[],lbl_803CD380[];extern s32 lbl_80456270[];
M2C_UNK DCInvalidateRange(void*,u32);s32 fn_80304210(void*,s32,s32,s32,void(*)(void),s32);s32 fn_80304300(void*,s32,s32,s32,s32);void fn_8023FBA4(void);
void *arg0=object;
u8 *base=lbl_804552B8,*slot,*msg,*sub; s32 i,valid,valid2,busy,offset,size,aligned,result;
void (*cb)(s32,u8*,void*);
if(!arg0){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x118;if(cb)cb(M2C_FIELD(base,s32*,8),msg,0);return 0;}
if(arg1<0){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x130;if(cb)cb(M2C_FIELD(base,s32*,8),msg,arg0);return 0;}
if(!arg2){cb=M2C_FIELD(base,void(**)(s32,u8*,void*),4);msg=lbl_803CD380+0x14E;if(cb)cb(M2C_FIELD(base,s32*,8),msg,arg0);return 0;}
valid=1;if(M2C_FIELD(arg0,s8*,2)!=1 && M2C_FIELD(arg0,s8*,2)!=0)valid=0;if(!valid)return 0;
valid2=1;if(M2C_FIELD(arg0,s32*,12)!=0 && M2C_FIELD(arg0,s32*,12)!=10)valid2=0;if(!valid2)return 0;
busy=0;slot=base+0x18;
for(i=0;i<40;i++,slot+=0x64){if((s32)slot[0]==1 && (s32)slot[2]==2){busy=1;break;}}
if(busy)return 0;
if(!arg1){M2C_FIELD(arg0,u8*,2)=1;sub=base+12;sub[4]=1;return 0;}
M2C_FIELD(arg0,s32*,0x20)=0;M2C_FIELD(arg0,s32*,8)=arg2;M2C_FIELD(arg0,s32*,0x24)=arg1;
slot=base+0x18;
for(i=0;i<40;i++,slot+=0x64)if((s32)slot[0]==1)fn_8023EDFC(slot);
offset=M2C_FIELD(arg0,s32*,0x1C)*M2C_FIELD(arg0,s32*,0x10);
size=M2C_FIELD(arg0,s32*,0x24)*M2C_FIELD(arg0,s32*,0x10);
if(offset+size>M2C_FIELD(arg0,s32*,0x14)){size=M2C_FIELD(arg0,s32*,0x14)-offset;if(size<0){M2C_FIELD(arg0,u8*,2)=1;sub=base+12;sub[4]=1;return arg1;}}
aligned=(size+31)&~31;DCInvalidateRange((void*)arg2,aligned);
if(!lbl_80456270[0])result=fn_80304210((u8*)arg0+0x28,arg2,aligned,offset,fn_8023FBA4,2);
else result=fn_80304300((u8*)arg0+0x28,arg2,aligned,offset,2);
if(!result)return 0;
M2C_FIELD(arg0,u8*,2)=2;sub=base+12;sub[4]=2;return M2C_FIELD(arg0,s32*,0x24);
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8023F7E4(void *object) {
extern u8 lbl_804552B8[], lbl_803CD380[];
u32 OSGetTick(void);
void fn_803087A0(void);
s32 fn_80308C10(void *);
void *arg0=object;
u32 start;
u8 *p=lbl_804552B8;
u8 *msg, *sub;
u32 now, elapsed, wrap;
s32 result;
void (*cb)(s32,u8*,void*);
if (!arg0) {
msg=lbl_803CD380+0x118;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,0);
} else if(M2C_FIELD(arg0,u8*,2)>1) {
fn_803086D0((u8*)arg0+0x28); fn_803087A0();
sub=p+12; M2C_FIELD(sub,s32*,8)=1;
result=fn_80308C10((u8*)arg0+0x28);
M2C_FIELD(sub,s32*,8)=0;
if(result<0) {
msg=lbl_803CD380+0x16f;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,arg0);
} else {
start=OSGetTick()/(*(u32*)0x800000F8/4/1000);
wrap=-1-start;
while((M2C_FIELD(arg0,s32*,12)==0 || M2C_FIELD(arg0,s32*,12)==10)==0) {
result=fn_803086D0((u8*)arg0+0x28);
M2C_FIELD(arg0,s32*,12)=result; M2C_FIELD(p,s32*,12)=result;
now=OSGetTick()/(*(u32*)0x800000F8/4/1000);
elapsed=now>=start ? now-start : wrap+now;
if((elapsed << __cntlzw(elapsed ^ 2000)) >> 31) {
msg=lbl_803CD380+0x18a;
cb=M2C_FIELD(p,void (**)(s32,u8*,void*),4);
if(cb) cb(M2C_FIELD(p,s32*,8),msg,arg0);
break;
}
}
M2C_FIELD(arg0,u8*,2)=0; sub=p+12; M2C_FIELD(sub,u8*,4)=0;
fn_803086D0((u8*)arg0+0x28); fn_803087A0();
}
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_8023F994(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 2);
}

s32 fn_8023F9F8(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x1A7;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer off
void fn_8023FA58(void *arg0, s32 arg1) {
extern s32 lbl_804552BC[8];
extern s32 lbl_804552C0[8];
extern u8 lbl_803CD380[];
s32 old;
s32 count, pos;
void (*cb)(s32,u8 *,s32);
u8 *base;
u8 *msg;
if (!arg0) {
base=lbl_803CD380; msg=base+0x1BF;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
old=M2C_FIELD(arg0,s32 *,0x10);
if(old % 32) {
base=lbl_803CD380; msg=base+0x1D7;
cb=(void (*)(s32,u8 *,s32))lbl_804552BC[0];
if(cb) cb(lbl_804552C0[0],msg,0);
return;
}
count = M2C_FIELD(arg0,s32 *,0x14);
pos = M2C_FIELD(arg0,s32 *,0x1C);
M2C_FIELD(arg0,s32 *,0x10)=arg1;
M2C_FIELD(arg0,s32 *,0x18)=(arg1+count-1)/arg1;
M2C_FIELD(arg0,s32 *,0x1C)=(pos*old)/arg1;
M2C_FIELD(arg0,s32 *,0x20)=M2C_FIELD(arg0,s32 *,0x24)*arg1;
}
#pragma global_optimizer reset
s32 fn_8023FB1C(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}

s32 fn_8023FB7C(void) {
    u32 fn_803039D0();
    return (fn_803039D0() >> 0x1FU) ^ 1;
}

void fn_8023FBA4(void) {

}

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80456270[];

    lbl_80456270[0] = arg3;
}

#pragma push
#pragma auto_inline off
void fn_8023FBB4(s32 arg0, s32 arg1) {
    extern s32 lbl_80456378[];
    extern s32 lbl_8045637C[];

    if (arg0 == 0) {
        lbl_80456378[0] = 0;
        lbl_8045637C[0] = 0;
        return;
    }
    lbl_80456378[0] = arg0;
    lbl_8045637C[0] = arg1;
}

#pragma global_optimizer off
void fn_8023FBE8(const char *fmt, ...) {
extern s32 lbl_80456378[];
void fn_802499D0(s32,M2C_UNK,s32,s32);
va_list ap;
void (*callback)(s32,char *);
s32 *base=lbl_80456378;
__builtin_va_info(&ap);
fn_802499D0((s32)(base+2),0x100,(s32)fmt,(s32)ap);
callback=(void (*)(s32,char *))base[0];
if (callback) callback(base[1],(char *)(base+2));
}
#pragma global_optimizer reset

void fn_8023FCAC(void) {
    typedef struct { s32 a; } Lock;
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern Lock lbl_803CD5A8[2];
    extern s32 lbl_80456480[];
    extern u8 lbl_80456488[];
    Lock lock;
    Lock unused = lbl_803CD5A8[0];

    fn_80240C10(&lock);
    if (lbl_80456480[0] == 0) {
        memset(lbl_80456488, 0, 0x4700);
        fn_8023FBB4(0, 0);
    }
    lbl_80456480[0]++;
    fn_80240C14(&lock);
}

void fn_8023FD20(void) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    M2C_UNK fn_80240328(u8 *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80456480[];
    extern u8 lbl_80456488[];
    s32 lock[4];
    u8 *p;
    s32 i;

    fn_80240C10(lock);
    if (--lbl_80456480[0] == 0) {
        p = lbl_80456488;
        for (i = 0; i < 0x20; i++) {
            if ((s32) *p == 1) {
                fn_80240328(p);
            }
            p += 0x238;
        }
        memset(lbl_80456488, 0, 0x4700);
        fn_8023FBB4(0, 0);
    }
    fn_80240C14(lock);
}

void fn_8023FDC0(void *arg) {
    extern u8 lbl_803CD5B0[88];
    u32 strlen(s8 *);
    u8 *arg0 = arg;
    u8 *e;
    s8 *name;
    u32 len;
    u32 sum;
    u32 i;

    e = arg0 + (M2C_FIELD(arg0, s32 *, 0x20) << 5);
    if (M2C_FIELD(arg0, s32 *, 0x24) > 0) {
        fn_8022F270(M2C_FIELD(arg0, void **, 0x28));
        fn_8022EDE4(M2C_FIELD(arg0, s32 *, 0x28));
        name = M2C_FIELD(e, s8 **, 0x3C);
        len = strlen(name);
        sum = 0;
        for (i = 0; i < len; i++) {
            sum += (u8)name[i];
        }
        if (sum != M2C_FIELD(e, u32 *, 0x40)) {
            fn_8023FBE8((const char *)lbl_803CD5B0, name);
            return;
        }
        fn_8022ECA4(M2C_FIELD(arg0, void **, 0x28), (s32)name, M2C_FIELD(e, s32 *, 0x44), M2C_FIELD(e, s32 *, 0x48), (s64)M2C_FIELD(e, s32 *, 0x4C) << 11);
        fn_8022F418(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(e, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x2C) = M2C_FIELD(e, s32 *, 0x4C);
        M2C_FIELD(e, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_8022FCC0(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        fn_8022F0B0(M2C_FIELD(arg0, void **, 0x28), 0);
        fn_8022F154(M2C_FIELD(arg0, void **, 0x28));
        M2C_FIELD(arg0, u8 *, 2) = 1;
        M2C_FIELD(e, s32 *, 0x50) = 1;
    }
}

s32 fn_802404C0(s32,s32,s32,s32,s32);
void fn_80240B80(void);
#pragma use_lmw_stmw on
void fn_8023FF6C(void *arg0) {
s32 a,b,c,d;
u8 *p;
a=0;b=0;c=0;d=0;
if(M2C_FIELD(arg0,s32 *,0x28)) {
if((s32)M2C_FIELD(arg0,u8 *,3)==1) {
p=(u8 *)arg0+(M2C_FIELD(arg0,s32 *,0x20)<<5);
a=M2C_FIELD(p,s32 *,0x3C);
b=M2C_FIELD(p,s32 *,0x44);
c=M2C_FIELD(p,s32 *,0x48);
d=M2C_FIELD(p,s32 *,0x4C);
}
M2C_FIELD(arg0,s32 *,0x20)=(M2C_FIELD(arg0,s32 *,0x20)+1)%16;
if(--M2C_FIELD(arg0,s32 *,0x24)<=0) {
fn_80240B80();
M2C_FIELD(arg0,u8 *,1)=1;
}
if((s32)M2C_FIELD(arg0,u8 *,3)==1) fn_802404C0((s32)arg0,a,b,c,d);
}
}

void fn_80240038(u8 *arg0) {
void fn_8023FDC0(void *);
extern u8 lbl_803CD5B0[88];
u8 *ent;
if ((s32)M2C_FIELD(arg0,u8*,4) != 1 && (s32)M2C_FIELD(arg0,u8*,1) == 2 && M2C_FIELD(arg0,s32*,0x24) > 0) {
ent = arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5);
if (M2C_FIELD(ent,s32*,0x50) == 1) {
if (M2C_FIELD(arg0,void**,0x28) == 0) {
fn_8023FBE8((const char *)(lbl_803CD5B0 + 0x40));
} else {
switch (fn_8022F074(M2C_FIELD(arg0,void**,0x28))) {
case 4:
M2C_FIELD(arg0,u8*,1) = 3;
break;
case 2:
M2C_FIELD(ent,s32*,0x54) = fn_8022F108(M2C_FIELD(arg0,void**,0x28));
break;
case 3:
M2C_FIELD(ent,s32*,0x54) = M2C_FIELD(arg0,s32*,0x2C);
M2C_FIELD(ent,s32*,0x50) = 2;
break;
}
}
}
if (M2C_FIELD(arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5),s32*,0x50) == 2) fn_8023FF6C(arg0);
if (M2C_FIELD(arg0 + (M2C_FIELD(arg0,s32*,0x20) << 5),s32*,0x50) == 0) fn_8023FDC0(arg0);
}
}

#pragma use_lmw_stmw reset

s32 fn_80240154(s32 arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    M2C_UNK fn_80240194(s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240194(arg0);
    fn_80240C0C();
    return temp_r31;
}

s32 fn_80240194(s32 arg0p) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_8023FBE8(const char *, ...);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CD608[920];
    extern u8 lbl_80456488[18176];
    u8 sp8[16];
    s32 i;
    u8 *scan;
    void *found;
    s32 var_r30;
    s32 var_r4;

    if (arg0p == 0) {
        fn_8023FBE8(lbl_803CD608);
        return 0;
    }
    fn_80240C10(sp8);
    found = 0;
    scan = lbl_80456488;
    for (i = 0; i < 0x20; i++) {
        if (M2C_FIELD(scan, s8 *, 0) == 0) {
            found = lbl_80456488 + i * 0x238;
            break;
        }
        scan += 0x238;
    }
    if (found == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x30);
    } else {
        memset(found, 0, 0x238);
        M2C_FIELD(found, void **, 8) = (void *) arg0p;
        var_r30 = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 1);
        var_r4 = ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD((void *) arg0p, void ***, 0), void **, 0x24))((void *) arg0p, 0) + var_r30;
        M2C_FIELD(found, s32 *, 0x18) = var_r4;
        M2C_FIELD(found, s32 *, 0x14) = var_r4 * 8 / 10;
        M2C_FIELD(found, s32 *, 0x50) = 0;
        M2C_FIELD(found, s32 *, 0x70) = 0;
        M2C_FIELD(found, s32 *, 0x90) = 0;
        M2C_FIELD(found, s32 *, 0xB0) = 0;
        M2C_FIELD(found, s32 *, 0xD0) = 0;
        M2C_FIELD(found, s32 *, 0xF0) = 0;
        M2C_FIELD(found, s32 *, 0x110) = 0;
        M2C_FIELD(found, s32 *, 0x130) = 0;
        M2C_FIELD(found, s32 *, 0x150) = 0;
        M2C_FIELD(found, s32 *, 0x170) = 0;
        M2C_FIELD(found, s32 *, 0x190) = 0;
        M2C_FIELD(found, s32 *, 0x1B0) = 0;
        M2C_FIELD(found, s32 *, 0x1D0) = 0;
        M2C_FIELD(found, s32 *, 0x1F0) = 0;
        M2C_FIELD(found, s32 *, 0x210) = 0;
        M2C_FIELD(found, s32 *, 0x230) = 0;
        M2C_FIELD(found, u8 *, 1) = 0;
        M2C_FIELD(found, u8 *, 0) = 1;
    }
    fn_80240C14(sp8);
    return (s32) found;
}

#pragma global_optimizer off
M2C_UNK fn_80240328(u8 *arg0) {
void fn_80240C08(void);
void fn_80240C0C(void);
extern const char lbl_803CD608[920];
s32 zero;
fn_80240C08();
if(arg0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(M2C_FIELD(arg0,s32 *,0x28)) {
fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
arg0[2]=0;
}
if(M2C_FIELD(arg0,s8 *,1)!=0) {
zero=0;
arg0[1]=zero;
M2C_FIELD(arg0,s32 *,0x2C)=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(M2C_FIELD(arg0,s8 *,1)==0) {
M2C_FIELD(arg0,s32 *,0x1C)=zero;
M2C_FIELD(arg0,s32 *,0x20)=zero;
M2C_FIELD(arg0,s32 *,0x24)=zero;
}
fn_80240C0C();
M2C_FIELD(arg0,s32 *,0x34)=0;
}
}
fn_80240C0C();
arg0[0]=0;
memset(arg0,0,0x238);
}
fn_80240C0C();
}
#pragma global_optimizer reset

void fn_80240420(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);

    fn_80240C08();
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    fn_80240C0C();
}

s32 fn_80240460(s32 arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, 0, 0, 0xFFFFF);
    fn_80240C0C();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_802404C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, arg2, arg3, arg4);
    fn_80240C0C();
    return temp_r31;
}

#pragma global_optimizer off
void fn_80240744(s32 arg) {
u8 *arg0=(u8 *)arg;
void fn_80240C08(void);
void fn_80240C0C(void);
void fn_80240C10(void *);
void fn_80240C14(void *);
extern const char lbl_803CD608[920];
s32 lock;
s32 zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x103);
else {
fn_80240C10(&lock);
if(M2C_FIELD(arg0,s8 *,1)!=0) {
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x5F);
else {
if(M2C_FIELD(arg0,s32 *,0x28)) {
fn_8022F2E8(M2C_FIELD(arg0,s32 *,0x28));
arg0[2]=0;
}
if(M2C_FIELD(arg0,s8 *,1)!=0) {
zero=0;
arg0[1]=zero;
M2C_FIELD(arg0,s32 *,0x2C)=zero;
fn_80240C08();
if(!arg0) fn_8023FBE8(lbl_803CD608+0x88);
else if(M2C_FIELD(arg0,s8 *,1)==0) {
M2C_FIELD(arg0,s32 *,0x1C)=zero;
M2C_FIELD(arg0,s32 *,0x20)=zero;
M2C_FIELD(arg0,s32 *,0x24)=zero;
}
fn_80240C0C();
M2C_FIELD(arg0,s32 *,0x34)=0;
}
}
fn_80240C0C();
}
if(M2C_FIELD(arg0,s32 *,0x24)>0) arg0[1]=2;
else arg0[1]=1;
fn_80240C14(&lock);
}
fn_80240C0C();
}
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
M2C_UNK fn_80240878(s32 arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    void fn_8022F2E8(s32);
    extern const char lbl_803CD608[920];
    s32 zero = 0;

    fn_80240C08();
    if (arg0 == 0) {
        fn_8023FBE8(lbl_803CD608 + 0x5F);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            fn_8022F2E8(M2C_FIELD(arg0, s32 *, 0x28));
        }
        M2C_FIELD(arg0, u8 *, 2) = 0;
        if (M2C_FIELD(arg0, s8 *, 1) != 0) {
            M2C_FIELD(arg0, u8 *, 1) = zero;
            M2C_FIELD(arg0, s32 *, 0x2C) = zero;
            fn_80240C08();
            if (arg0 == 0) {
                fn_8023FBE8(lbl_803CD608 + 0x88);
            } else if (M2C_FIELD(arg0, s8 *, 1) == 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = zero;
                M2C_FIELD(arg0, s32 *, 0x20) = zero;
                M2C_FIELD(arg0, s32 *, 0x24) = zero;
            }
            fn_80240C0C();
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
    }
    fn_80240C0C();
}
#pragma global_optimizer reset
M2C_UNK fn_80240948(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x12C);
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 4) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 4) = 0;
    }
    fn_80240C0C();
}

#pragma use_lmw_stmw reset

void fn_802409C0(void) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_80240038(u8 *);
    extern u8 lbl_80456488[18176];
    u8 sp8[16];
    s32 var_r31;
    u8 *var_r30;

    fn_80240C08();
    fn_80240C10(sp8);
    var_r31 = 0;
    var_r30 = lbl_80456488;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80240038(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x238;
    } while (var_r31 < 0x20);
    fn_80240C14(sp8);
    fn_80240C0C();
}

s32 fn_80240A34(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x155);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_80240C0C();
    return var_r31;
}

s32 fn_80240A94(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x17E);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    fn_80240C0C();
    return var_r31;
}

M2C_UNK fn_80240AF0(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x2EC);
    } else if (arg1 < 0 || arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        fn_8023FBE8(lbl_803CD608 + 0x315, arg1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    }
    fn_80240C0C();
}

typedef struct UnkCallback {
    /* 0x0 */ void (*func)(s32, s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ s32 arg1;
    /* 0xC */ s32 unkC;
} UnkCallback;

UnkCallback lbl_8045AB88;

void fn_80240B80(void) {
    UnkCallback *p = &lbl_8045AB88;

    if (p->func != NULL) {
        p->func(p->arg0, p->arg1);
    }
}

void fn_80240BA8(u8 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x369);
    } else {
        arg0[3] = arg1;
    }
    fn_80240C0C();
}

void fn_80240C08(void) {

}

void fn_80240C0C(void) {

}

void fn_80240C10(void *arg0) {
    M2C_UNK fn_80244D08();
    fn_80244D08(arg0);
}

void fn_80240C14(void *arg0) {
    M2C_UNK fn_80244D70();
    fn_80244D70(arg0);
}

#pragma sdata2_threshold 0
u8 *fn_80240C18(void) {
    extern const volatile s32 lbl_803CD9D0;
    extern u8 lbl_80411F50[0x68];

    lbl_803CD9D0;
    return lbl_80411F50;
}
s32 fn_80240C2C(u8 *arg0, u8 **arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r7;
    u8 temp_r6;

    var_r7 = 0;
    while (1) {
        temp_r6 = *arg0;
        if ((u8) (temp_r6 - 0x30) <= 9) {
            var_r0 = (s8) temp_r6 - 0x30;
        } else if ((u8) (temp_r6 - 0x61) <= 5) {
            var_r0 = (s8) temp_r6 - 0x57;
        } else if ((u8) (temp_r6 - 0x41) <= 5) {
            var_r0 = (s8) temp_r6 - 0x37;
        } else {
            break;
        }
        var_r7 *= arg2;
        arg0 += 1;
        var_r7 += var_r0;
    }
    *arg1 = arg0;
    return var_r7;
}

void fn_80240CA0(void) {

}

void fn_80240CA4(s32 arg0, s32 arg1) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];

    lbl_8045AB98[0] = arg0;
    lbl_8045AB9C[0] = arg1;
}

s32 fn_80240CB8(u8 *arg0) {
    extern s32 lbl_8045AB98[];
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;
    s32 *base;

    base = lbl_8045AB98;
    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4, arg0, 0x12);
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], (u8 *) (base + 2), 0);
        }
    }
    p = arg0;
    fn_80240C2C(arg0, &p, 0x10);
    if ((s8) *p != 0) {
        p += 1;
    }
    if (&result != NULL) {
        result = fn_8021E364((s32) p, (s32 *) &p, 0x10);
    }
    return result;
}

#pragma global_optimizer off
void *fn_80240D88(void *arg0, s32 arg1, s32 arg2) {
extern s32 lbl_8045AB98[];
extern u8 lbl_803CD9D4[];
void fn_80249918(void *,s32,void *);
void fn_80249940(s32,s32,s32,...);
u32 strlen(s8 *);
s32 size;
u8 *end;
u8 *slot,*slots;
s32 i;
u8 *p;
s32 *base;
s32 block,parsed;
void (*cb)(s32,u8 *,s32);
u8 *msg;
base=lbl_8045AB98;
if(!arg0) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x3E;
if(cb) cb(base[1],msg,0);
return 0;
}
if(arg2) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x61;
if(cb) cb(base[1],msg,0);
return 0;
}
slot=0;
p=(u8*)base+0x138;
for(i=0;i<40;p+=0x38,i++) {
if(*(s8*)p==0) {i*=0x38; slots=(u8*)base+0x138; slot=slots+i; break;}
}
if(!slot) {
cb=(void(*)(s32,u8 *,s32))base[0];
msg=lbl_803CD9D4+0x84;
if(cb) cb(base[1],msg,0);
return 0;
}
fn_80249918(slot+0x1C,0x12,arg0);
M2C_FIELD(slot,s32 *,4)=0x800;
if(strlen((s8*)slot+0x1C)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,slot+0x1C,0x12);
cb=(void(*)(s32,u8 *,s32))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=slot+0x1C;
fn_80240C2C(end,&end,16);
if(*(s8*)end) end++;
CriParseSize_80240D88(&end,&size);
parsed=size;
M2C_FIELD(slot,s32 *,8)=parsed;
block=M2C_FIELD(slot,s32 *,4);
M2C_FIELD(slot,s32 *,0xC)=(block+parsed-1)/block;
M2C_FIELD(slot,s32 *,0x10)=0;
M2C_FIELD(slot,s32 *,0x18)=0;
M2C_FIELD(slot,s32 *,0x14)=0;
slot[1]=0; slot[0]=1;
return slot;
}
void fn_80240F8C(void *arg0) {
#pragma global_optimizer reset
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 != NULL) {
        if (arg0 == NULL) {
            base = lbl_803CD9D4;
            msg = base + 0xB4;
            cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
            if (cb != NULL) {
                cb(lbl_8045AB9C[0], msg, 0);
            }
        } else {
            fn_80244D08();
            M2C_FIELD(arg0, u8 *, 1) = 0;
            fn_80244D70();
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0) == 1) {
            M2C_FIELD(arg0, u8 *, 0) = 0;
            memset(arg0, 0, 0x38);
        }
    }
}

s32 fn_80241028(void *arg0, s32 arg1, s32 arg2) {
extern s32 lbl_8045AB98[], lbl_8045AB9C[];
extern u8 lbl_803CD9D4[];
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
void (*cb)(s32,u8 *,s32);
u8 *base; u8 *msg;
s32 limit; s32 value;
if(arg0 == NULL) {
base=lbl_803CD9D4; msg=base+0xCC;
cb=(void (*)(s32,u8 *,s32))lbl_8045AB98[0];
if(cb != NULL) cb(lbl_8045AB9C[0],msg,0);
return 0;
}
fn_80244D08();
if(arg2==0) M2C_FIELD(arg0,s32 *,0x10)=arg1;
else if(arg2==2) M2C_FIELD(arg0,s32 *,0x10)=M2C_FIELD(arg0,s32 *,0xC)+arg1;
else if(arg2==1) M2C_FIELD(arg0,s32 *,0x10)+=arg1;
limit=M2C_FIELD(arg0,s32 *,0xC); value=M2C_FIELD(arg0,s32 *,0x10);
if(value<limit) limit=value;
limit=limit>0?limit:0;
M2C_FIELD(arg0,s32 *,0x10)=limit;
fn_80244D70();
return M2C_FIELD(arg0,s32 *,0x10);
}

s32 fn_80241118(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xE5;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma global_optimizer off
s32 fn_80241178(void *a0,s32 arg1,s32 a2) {
extern s32 lbl_8045AB98[];
extern u8 lbl_803CD9D4[];
M2C_UNK fn_80244D08(); M2C_UNK fn_80244D70();
u32 strlen(s8 *);
void fn_80249940(s32,s32,s32,...);
M2C_UNK memcpy(); M2C_UNK memset();
s32 size;
u8 *end;
s32 *base=lbl_8045AB98;
void (*cb)(s32,u8*,void*);
u8 *msg;
s32 count,block,bytes,offset,addr,n,remain;
s32 transferred,position,completed;
CriMemoryFile41178 *arg0=a0;
s32 arg2=a2;
if(!arg0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0xFE;
if(cb) cb(base[1],msg,0);return 0;
}
if(arg1<0) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x117;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg2) {
cb=(void(*)(s32,u8*,void*))base[0];msg=lbl_803CD9D4+0x136;
if(cb) cb(base[1],msg,arg0);return 0;
}
if(!arg1) {arg0->state=1;return 0;}
if((s32)arg0->state==2) return 0;
fn_80244D08();
arg0->transferred=0;
count=arg0->blocks-arg0->position;
count=arg1<count ? arg1 : count;
block=arg0->block;
bytes=count*block;
arg0->requested=count;
offset=arg0->position*block;
if(!bytes) {arg0->state=1;fn_80244D70();return 0;}
arg0->offset=offset;
arg0->bytes=bytes;
arg0->state=2;
if(strlen((s8*)arg0->name)>=0x12) {
fn_80249940((s32)((u8*)base+8),0x12C,(s32)lbl_803CD9D4,arg0->name,0x12);
cb=(void(*)(s32,u8*,void*))base[0];
if(cb) cb(base[1],(u8*)base+8,0);
}
end=arg0->name;
addr=fn_80240C2C(end,&end,16);
if(*(s8*)end)end++;
CriParseSize_80240D88(&end,&size);
n=arg0->bytes;
if(n>size-arg0->offset)n=size-arg0->offset;
fn_80244D70();
memcpy(arg2,addr+arg0->offset,n);
remain=arg0->bytes-n;
if(remain>0)memset((u8*)arg2+n,0,remain);
fn_80244D08();
completed=arg0->requested;
transferred=completed*arg0->block;
position=arg0->position+completed;
arg0->state=1;
arg0->position=position;
arg0->transferred=transferred;
fn_80244D70();
return arg0->requested;
}
void fn_80241410(void *arg0) {
#pragma global_optimizer on
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
    } else {
        fn_80244D08();
        M2C_FIELD(arg0, u8 *, 1) = 0;
        fn_80244D70();
    }
}

s32 fn_80241484(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 1);
}

s32 fn_802414E8(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x158;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80241548(s32 *arg0, s32 arg1) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 old;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x170;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return;
    }
    old = arg0[1];
    arg0[1] = arg1;
    arg0[3] = (arg0[2] + arg1 - 1) / arg1;
    arg0[4] = arg0[4] * old / arg1;
    arg0[5] = arg0[6] * arg1;
}

s32 fn_802415C0(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

static inline s32 CriGetRuntimeValue_802415C0(s32 *base, void *arg0) {
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *msg;

    if (arg0 == NULL) {
        msg = lbl_803CD9D4 + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}
static inline s32 CriParseHex_80240CB8(s32 *base, u8 *arg0) {
    extern u8 lbl_803CD9D4[];
    u32 strlen(s8 *);
    void fn_80249940(s32, s32, s32, ...);
    void (*cb)(s32, u8 *, s32);
    s32 result;
    u8 *p;

    if (strlen((s8 *) arg0) >= 0x12) {
        fn_80249940((s32) (base + 2), 0x12C, (s32) lbl_803CD9D4, arg0, 0x12);
        cb = (void (*)(s32, u8 *, s32)) base[0];
        if (cb != NULL) {
            cb(base[1], (u8 *) (base + 2), 0);
        }
    }
    p = arg0;
    fn_80240C2C(arg0, &p, 0x10);
    if ((s8) *p != 0) {
        p += 1;
    }
    if (&result != NULL) {
        result = fn_8021E364((s32) p, (s32 *) &p, 0x10);
    }
    return result;
}
s32 fn_80241620(void *arg0, s32 arg1) {
    extern s32 lbl_8045AB98[];
    s32 *base = lbl_8045AB98;
    if (arg0 == NULL) {
        return 0;
    }
    switch (arg1) {
    case 0x12C:
        return M2C_FIELD(arg0, s32 *, 8);
    case 0x12D:
        return 0;
    case 0x12E:
        return M2C_FIELD(arg0, s32 *, 8);
    case 0xC8:
        return 0;
    case 0xC9:
        return CriGetRuntimeValue_802415C0(base, arg0);
    case 0xCA:
        return 0;
    case 0xCB:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0xCC:
        return 0;
    case 0xCD:
        return CriParseHex_80240CB8(base, (u8 *) arg0);
    case 0x12B:
        return 0;
    case 0x258:
        return 1;
    case 0x190:
        return 0;
    }
    return -1;
}

void fn_80241898(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDBF8[336];

    fn_80244D04(lbl_803CDBF8);
}

void fn_802418A4(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    fn_80244CD8();
}

void fn_80241900(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045B590[0] - 1;
    lbl_8045B590[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80241950(s32 arg0, s32 arg1) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802419A0(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802419A0(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_802419A0(s32 arg0,s32 arg1) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_8045B598[];
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message,*p,*result;
s32 count;
count=0;p=lbl_8045B598;
while(count<32) {
if(M2C_FIELD(p,s32 *,4)==0) break;
p+=0x24;count++;
}
if(count==32) return 0;
result=lbl_8045B598+count*0x24;
M2C_FIELD(result,s32 *,4)=1;
M2C_FIELD(result,u8 **,0)=lbl_80411FB8;
M2C_FIELD(result,s32 *,0x14)=arg0;
M2C_FIELD(result,s32 *,0x18)=arg1;
M2C_FIELD(result,u8 **,8)=lbl_803CDBE8;
M2C_FIELD(result,void **,0x1C)=(void *)fn_80241898;
M2C_FIELD(result,void **,0x20)=result;
if(!result) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp8,64,lbl_803CDBF8+0x27);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(result,s32 *,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x53);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(result,s32 *,0xC)=M2C_FIELD(result,s32 *,0x18);
M2C_FIELD(result,s32 *,0x10)=0;
}
return (s32)result;
}
#pragma global_optimizer reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80241B54(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64], sp8[64];
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x5F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);

} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x6B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);

} else { memset(arg0,0,0x24); M2C_FIELD(arg0,s32*,4)=0; }
fn_80244CD8();

}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma global_optimizer off
#pragma dont_inline off
s32 fn_80241C20(void *arg0) {
 M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 
 u8 sp48[64],sp8[64];
s32 result;
 u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+12;
 fn_80249918(sp8,64,lbl_803CDBF8+0x77);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
 result=0;
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x83);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
 result=0;
 } else result=M2C_FIELD(arg0,s32 *,8);
 fn_80244CD8();
 return result;
}

void fn_80241CE4(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 register u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x8F);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x9B);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 } else {
 M2C_FIELD(arg0,s32 *,0x1C)=arg1;
 M2C_FIELD(arg0,s32 *,0x20)=arg2;
 }
 fn_80244CD8();
}

#pragma dont_inline reset
#pragma global_optimizer reset

void fn_80241DB8(void *arg0) {
 M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 register u8 *message;
 fn_80244C90();
 if(!arg0) {
 message=lbl_803CDBF8+0xc;
 fn_80249918(sp8,64,lbl_803CDBF8+0x27);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 } else if(!M2C_FIELD(arg0,s32 *,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp48,64,lbl_803CDBF8+0x53);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 } else {
 M2C_FIELD(arg0,s32 *,0xC)=M2C_FIELD(arg0,s32 *,0x18);
 M2C_FIELD(arg0,s32 *,0x10)=0;
 }
 fn_80244CD8();
}

#pragma global_optimizer off
s32 fn_80241E7C(void *arg0,s32 arg1) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244D04(void *);
    void fn_80249918(void *,s32,void *);
    void fn_8024992C(void *,s32,void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64],sp8[64];
    register u8 *message;
    s32 result;
    void (*callback)(s32,s32);
    fn_80244C90();
    if(!arg0) {
        message=lbl_803CDBF8+0xC;
        fn_80249918(sp8,64,lbl_803CDBF8+0xA7);
        fn_8024992C(sp8,64,message);
        fn_80244D04(sp8);
        result=0;
    } else if(!M2C_FIELD(arg0,s32 *,4)) {
        message=lbl_803CDBF8+0x33;
        fn_80249918(sp48,64,lbl_803CDBF8+0xB3);
        fn_8024992C(sp48,64,message);
        fn_80244D04(sp48);
        result=0;
    } else if(arg1==1) {
        result=M2C_FIELD(arg0,s32 *,0xC);
    } else if(arg1==0) {
        result=0;
    } else {
        callback=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
        if(callback) callback(M2C_FIELD(arg0,s32 *,0x20),-3);
        result=0;
    }
    fn_80244CD8();
    return result;
}
#pragma global_optimizer reset
void fn_80241F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80241FF0(s32, s32, s32, s32);

    fn_80244C90();
    fn_80241FF0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80241FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 void *message;
 s32 remaining, n;
 void (*cb)(s32,s32);
 if(!arg0) {
 message=lbl_803CDBF8+0xC;
 fn_80249918(sp48,64,lbl_803CDBF8+0xBF);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 return;
 }
 if(!M2C_FIELD(arg0,s32*,4)) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp8,64,lbl_803CDBF8+0xCB);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 return;
 }
 if(arg1==0) {
 M2C_FIELD(arg3,s32*,4)=0;
 M2C_FIELD(arg3,s32*,0)=0;
 return;
 }
 if(arg1==1) {
 n=M2C_FIELD(arg0,s32*,0xC);
 if(n<arg2)arg2=n;
 M2C_FIELD(arg3,s32*,4)=arg2;
 M2C_FIELD(arg3,s32*,0)=M2C_FIELD(arg0,s32*,0x14)+M2C_FIELD(arg0,s32*,0x10);
 remaining=M2C_FIELD(arg0,s32*,0xC);
 M2C_FIELD(arg0,s32*,0x10)+=arg2;
 M2C_FIELD(arg0,s32*,0xC)=remaining-M2C_FIELD(arg3,s32*,4);
 return;
 }
 M2C_FIELD(arg3,s32*,4)=0;
 M2C_FIELD(arg3,s32*,0)=0;
 cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
 if(cb)cb(M2C_FIELD(arg0,s32*,0x20),-3);
}
#pragma global_optimizer reset
void fn_80242124(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_8024217C(void *, s32, s32);

    fn_80244C90();
    fn_8024217C(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_8024217C(void *arg0, s32 arg1, s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
void (*callback)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
arg=lbl_803CDBF8+0xD7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return;
}
if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDBF8+0x33;
arg=lbl_803CDBF8+0xE3;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return;
}
if(M2C_FIELD(arg2,s32 *,4)>0) {
switch(M2C_FIELD(arg2,s32 *,0)) { case 0: break; default:
if(arg1!=0 && arg1!=1) {
M2C_FIELD(arg2,s32 *,4)=0;
M2C_FIELD(arg2,s32 *,0)=0;
callback=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
if(callback!=0) callback(M2C_FIELD(arg0,s32 *,0x20),-3);
}
}
}
}
#pragma global_optimizer reset

void fn_80242278(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802422D0(void *, s32, s32);

    fn_80244C90();
    fn_802422D0(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
M2C_UNK fn_802422D0(void *arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
u8 *message;
s32 n,remain,total,limit,result;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDBF8+12; fn_80249918(sp48,64,lbl_803CDBF8+0xEF); fn_8024992C(sp48,64,message); fn_80244D04(sp48); return; }
if(!M2C_FIELD(arg0,s32*,4)) { message=lbl_803CDBF8+0x33; fn_80249918(sp8,64,lbl_803CDBF8+0xFB); fn_8024992C(sp8,64,message); fn_80244D04(sp8); return; }
n=M2C_FIELD(arg2,s32*,4);
if(n>0) {
if(!M2C_FIELD(arg2,s32*,0)) return;
if(arg1==0) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3); }
else if(arg1==1) {
remain=M2C_FIELD(arg0,s32*,0x10)-n;
total=M2C_FIELD(arg0,s32*,0xC);
limit=M2C_FIELD(arg0,s32*,0x18);
remain=remain>0?remain:0;
M2C_FIELD(arg0,s32*,0x10)=remain;
result=total+M2C_FIELD(arg2,s32*,4);
if(limit<result) result=limit;
M2C_FIELD(arg0,s32*,0xC)=result;
if(remain!=M2C_FIELD(arg2,s32*,0)-M2C_FIELD(arg0,s32*,0x14)) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3); }
} else {
M2C_FIELD(arg2,s32*,4)=0; M2C_FIELD(arg2,s32*,0)=0;
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C); if(cb) cb(M2C_FIELD(arg0,s32*,0x20),-3);
}
}
}
#pragma global_optimizer reset
s32 fn_8024245C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802424CC(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802424CC(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma use_frame_pointer off
s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result;
register u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp48,64,(void *)((u32)message+0xFB));
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return 0;
}
if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp8,64,(void *)((u32)message+0xE0));
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return 0;
}
if(arg1==0) result=0;
else if(arg1==1) {
s32 n=M2C_FIELD(arg0,s32 *,0xC);
result=arg2;
if(n<arg2) result=n;
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
result=0;
if(cb) cb(M2C_FIELD(arg0,s32 *,0x20),-3);
}
*(s32 *)arg3=result;
return result==arg2;
}

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802425F4(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result;
u8 *msg;
fn_80244C90();
if(!arg0) {
msg=lbl_803CDBF8+12;
fn_80249918(sp8,64,lbl_803CDBF8+0x137);
fn_8024992C(sp8,64,msg);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32 *,4)) {
msg=lbl_803CDBF8+0x33;
fn_80249918(sp48,64,lbl_803CDBF8+0x143);
fn_8024992C(sp48,64,msg);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32 *,24);
fn_80244CD8();
return result;
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802426B8(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDD58[552];

    fn_80244D04(lbl_803CDD58);
}

void fn_802426C4(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    fn_80244CD8();
}

M2C_UNK fn_80242720(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045BA18[0] - 1;
    lbl_8045BA18[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80242770(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802427D0(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802427D0(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80242BA0(s32);
    extern u8 lbl_8045BA20[];
    extern u8 lbl_80411FE8[];
    extern u8 lbl_803CDD48[];
    u8 *p;
    s32 count;
    u8 *result;

    count = 0;
    p = lbl_8045BA20;
    while (count < 0x100) {
        if (M2C_FIELD(p, s32 *, 4) == 0) {
            break;
        }
        p += 0x48;
        count++;
    }
    if (count == 0x100) {
        result = NULL;
    } else {
        result = lbl_8045BA20 + count * 0x48;
        M2C_FIELD(result, s32 *, 4) = 1;
        M2C_FIELD(result, u8 **, 0) = lbl_80411FE8;
        M2C_FIELD(result, s32 *, 0x1C) = arg0;
        M2C_FIELD(result, s32 *, 0x20) = arg1;
        M2C_FIELD(result, s32 *, 0x24) = arg2;
        M2C_FIELD(result, u8 **, 8) = lbl_803CDD48;
        M2C_FIELD(result, void **, 0x38) = (void *) fn_802426B8;
        M2C_FIELD(result, void **, 0x3C) = result;
        M2C_FIELD(result, s32 *, 0x40) = 0;
        M2C_FIELD(result, s32 *, 0x44) = 0;
        fn_80242BA0((s32) result);
    }
    return (s32) result;
}

void fn_80242904(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];

u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x6B);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);

} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x97);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);

} else { memset(arg0,0,0x48); M2C_FIELD(arg0,s32*,4)=0; }
fn_80244CD8();

}

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_802429D0(void *arg0) {
    M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    u8 *arg;

    fn_80244C90();
    if (!arg0) {
        message = lbl_803CDD58 + 12;
        arg = lbl_803CDD58 + 0xA3;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        result = 0;
    } else if (!M2C_FIELD(arg0, s32 *, 4)) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xAF;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        result = 0;
    } else {
        result = M2C_FIELD(arg0, s32 *, 8);
    }
    fn_80244CD8();
    return result;
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
void fn_80242A94(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0xBB;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0xC7;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(arg0,s32*,0x38)=arg1;
M2C_FIELD(arg0,s32*,0x3C)=arg2;
}
fn_80244CD8();
}
#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80242B68(s32 arg0) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80242BA0(s32);

    fn_80244C90();
    fn_80242BA0(arg0);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80242BA0(s32 arg0) {
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;

    if (!arg0) {
        message = lbl_803CDD58 + 0xC;
        arg = lbl_803CDD58 + 0xEB;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
    } else if (!M2C_FIELD(arg0, s32 *, 4)) {
        message = lbl_803CDD58 + 0x77;
        arg = lbl_803CDD58 + 0xF7;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}

s32 fn_80242C70(void *arg0, s32 arg1) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void (*cb)(s32, s32);
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp8,64,lbl_803CDD58+0x103);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x10F);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else if(arg1==1) {
result=M2C_FIELD(arg0,s32*,0xC);
} else if(arg1==0) {
result=M2C_FIELD(arg0,s32*,0x10);
} else {
cb=M2C_FIELD(arg0,void(**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3C),-3);
result=0;
}
fn_80244CD8();
return result;
}

#pragma global_optimizer reset
void fn_80242D7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80242DE4(s32, s32, s32, s32);

    fn_80244C90();
    fn_80242DE4(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80242DE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
CriRingBuffer42DE4 *state=(CriRingBuffer42DE4*)arg0;
s32 size,available,limit;
s32 oldAvailable,oldTotal,remainder,capacity,newPosition;
void (*cb)(s32,s32);
if(!arg0) {message=lbl_803CDD58+0xC;fn_80249918(sp88,64,lbl_803CDD58+0x11B);fn_8024992C(sp88,64,message);fn_80244D04(sp88);return;}
if(!state->active) {message=lbl_803CDD58+0x77;fn_80249918(sp48,64,lbl_803CDD58+0x127);fn_8024992C(sp48,64,message);fn_80244D04(sp48);return;}
size=state->size;
if(!size) {message=lbl_803CDD58+0x133;fn_80249918(sp8,64,lbl_803CDD58+0x14B);fn_8024992C(sp8,64,message);fn_80244D04(sp8);return;}
if(arg1==0) {
available=state->extra+(size-state->position14);
limit=state->available10;
if(limit<available) available=limit;
M2C_FIELD(arg3,s32*,4)=available;
if(available<arg2) arg2=available;
M2C_FIELD(arg3,s32*,4)=arg2;
M2C_FIELD(arg3,s32*,0)=state->data+state->position14;
oldAvailable=state->available10;oldTotal=state->total28;
newPosition=state->position14+arg2;capacity=state->size;
state->position14= (remainder=newPosition%capacity);
state->available10=oldAvailable-M2C_FIELD(arg3,s32*,4);
state->total28=oldTotal+M2C_FIELD(arg3,s32*,4);
}
else if(arg1==1) {
available=state->extra+(size-state->position18);
limit=state->availableC;
if(limit<available) available=limit;
M2C_FIELD(arg3,s32*,4)=available;
if(available<arg2) arg2=available;
M2C_FIELD(arg3,s32*,4)=arg2;
M2C_FIELD(arg3,s32*,0)=state->data+state->position18;
oldAvailable=state->availableC;oldTotal=state->total30;
newPosition=state->position18+arg2;capacity=state->size;
state->position18= (remainder=newPosition%capacity);
state->availableC=oldAvailable-M2C_FIELD(arg3,s32*,4);
state->total30=oldTotal+M2C_FIELD(arg3,s32*,4);
}
else {M2C_FIELD(arg3,s32*,4)=0;M2C_FIELD(arg3,s32*,0)=0;
cb=state->callback;
if(cb) cb(state->context,-3);
}
}
#pragma global_optimizer reset

void fn_80243010(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80243068(void *, s32, void *);

    fn_80244C90();
    fn_80243068(arg0, arg1, (void*)arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80243068(void *arg0,s32 mode,void *arg2) {
 void fn_80249918(void*,s32,void*);void fn_8024992C(void*,s32,void*);void fn_80244D04(void*);M2C_UNK memcpy();
 extern u8 lbl_803CDD58[552];
 u8 first[64],second[64];u8 *message;
 register s32 limit,dest,source,n,count,base,offset,end;
 void (*callback)(s32,void*);
 void (*error)(s32,s32);
 if(!arg0) {message=lbl_803CDD58+12;fn_80249918(first,64,lbl_803CDD58+0x157);fn_8024992C(first,64,message);fn_80244D04(first);return;}
 if(!M2C_FIELD(arg0,s32*,4)) {message=lbl_803CDD58+0x77;fn_80249918(second,64,lbl_803CDD58+0x163);fn_8024992C(second,64,message);fn_80244D04(second);return;}
 if(((s32*)arg2)[1]<=0) return;
 if(!((s32*)arg2)[0]) {return;} else {
 if(mode==1) {
 callback=M2C_FIELD(arg0,void (**)(s32,void*),0x40);
 if(callback) callback(M2C_FIELD(arg0,s32*,0x44),arg2);
 base=M2C_FIELD(arg0,s32*,0x1c);source=((s32*)arg2)[0];offset=source-base;limit=M2C_FIELD(arg0,s32*,0x24);
 if(offset<limit) {
 count=((s32*)arg2)[1];n=limit-offset;dest=M2C_FIELD(arg0,s32*,0x20)+(base+offset);
 n=count<n?count:n;
 memcpy(dest,source,n);
 }
 base=M2C_FIELD(arg0,s32*,0x1c);count=((s32*)arg2)[1];end=count+(((s32*)arg2)[0]-base);limit=M2C_FIELD(arg0,s32*,0x20);
 if(end>limit) {n=end-limit;if(count<n)n=count;memcpy(base,base+(end-n),n);}
 M2C_FIELD(arg0,s32*,12)+=((s32*)arg2)[1];
 M2C_FIELD(arg0,s32*,0x34)+=((s32*)arg2)[1];
 } else if(mode==0) {
 M2C_FIELD(arg0,s32*,16)+=((s32*)arg2)[1];
 M2C_FIELD(arg0,s32*,0x2c)+=((s32*)arg2)[1];
 } else {
 ((s32*)arg2)[1]=0;((s32*)arg2)[0]=0;
 error=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
 if(error) error(M2C_FIELD(arg0,s32*,0x3c),-3);
 }
}}
#pragma global_optimizer reset
void fn_8024324C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_802432A4(s32, s32, s32);

    fn_80244C90();
    fn_802432A4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802432A4(s32 arg0, s32 arg1, s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
s32 total,count,x,y;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xc;
fn_80249918(sp88,64,lbl_803CDD58+0x16f);
fn_8024992C(sp88,64,message);
fn_80244D04(sp88);
return;
}
if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x17b);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return;
}
count=M2C_FIELD(arg0,s32*,0x20);
if(!count) {
message=lbl_803CDD58+0x133;
fn_80249918(sp8,64,lbl_803CDD58+0x187);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return;
}
if(M2C_FIELD(arg2,s32*,4)>0) {
total=M2C_FIELD(arg2,s32*,0);
if(0==total) {
return;
}
if(arg1==0) {
x=(M2C_FIELD(arg0,s32*,0x14)+count-M2C_FIELD(arg2,s32*,4))%count;
y=(total-M2C_FIELD(arg0,s32*,0x1c))%count;
if(x==y) {
M2C_FIELD(arg0,s32*,0x14)=x;
M2C_FIELD(arg0,s32*,0x10)+=M2C_FIELD(arg2,s32*,4);
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
M2C_FIELD(arg0,s32*,0x28)-=M2C_FIELD(arg2,s32*,4);
} else if(arg1==1) {
x=(M2C_FIELD(arg0,s32*,0x18)+count-M2C_FIELD(arg2,s32*,4))%count;
y=(total-M2C_FIELD(arg0,s32*,0x1c))%count;
if(x==y) {
M2C_FIELD(arg0,s32*,0x18)=x;
M2C_FIELD(arg0,s32*,0xc)+=M2C_FIELD(arg2,s32*,4);
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
M2C_FIELD(arg0,s32*,0x30)-=M2C_FIELD(arg2,s32*,4);
} else {
M2C_FIELD(arg2,s32*,4)=0;
M2C_FIELD(arg2,s32*,0)=0;
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x38);
if(cb) cb(M2C_FIELD(arg0,s32*,0x3c),-3);
}
}
}
#pragma global_optimizer reset

s32 fn_802434EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_8024355C(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_8024355C(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result, available, limit;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDD58+0xC;
fn_80249918(sp48,64,lbl_803CDD58+0x193);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return 0;
}
if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp8,64,lbl_803CDD58+0x19F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return 0;
}
if(arg1==0) {
available=M2C_FIELD(arg0,s32*,0x24)+(M2C_FIELD(arg0,s32*,0x20)-M2C_FIELD(arg0,s32*,0x14));
limit=M2C_FIELD(arg0,s32*,0x10);
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else if(arg1==1) {
available=M2C_FIELD(arg0,s32*,0x24)+(M2C_FIELD(arg0,s32*,0x20)-M2C_FIELD(arg0,s32*,0x18));
limit=M2C_FIELD(arg0,s32*,0xC);
if(limit<available) available=limit;
result=arg2;
if(available<arg2) result=available;
} else {
cb=M2C_FIELD(arg0,void(**)(s32,s32),0x38);
result=0;
if(cb) cb(M2C_FIELD(arg0,s32*,0x3C),-3);
}
*(s32 *)arg3=result;
return result==arg2;
}
#pragma global_optimizer reset
s32 fn_802436D4(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64],sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1AB);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1B7);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32 *,0x1C);
fn_80244CD8();
return result;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243798(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1C3);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1CF);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32*,0x20);
fn_80244CD8();
return result;
}
#pragma pop
s32 fn_8024385C(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
fn_80249918(sp8,64,lbl_803CDD58+0x1DB);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
fn_80249918(sp48,64,lbl_803CDD58+0x1E7);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else { result=M2C_FIELD(arg0,s32*,0x24); }
fn_80244CD8();
return result;
}

#pragma global_optimizer off
s32 fn_80243920(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64], sp8[64];
u8 *message;
u8 *arg;
s32 result;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
arg=lbl_803CDD58+0x20B;
fn_80249918(sp8,64,arg);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32*,4)) {
message=lbl_803CDD58+0x77;
arg=lbl_803CDD58+0x217;
fn_80249918(sp48,64,arg);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else {
result=((s32 *)((u8 *)arg0+arg1*8+0x28))[arg2];
}
fn_80244CD8();
return result;
}
#pragma global_optimizer reset

void fn_80243A0C(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDF90[336];

    fn_80244D04(lbl_803CDF90);
}

void fn_80243A18(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    lbl_80460220[0]++;
    fn_80244CD8();
}

void fn_80243A74(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C90();
    if (--lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80243AC4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_80243B24(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80243B24(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_80243B24(s32 arg0, s32 arg1, s32 arg2) {
void fn_80243EF0(s32);
extern u8 lbl_80460228[];
extern u8 lbl_80412018[48];
extern const u8 lbl_803CDF80[16];
s32 i;
u8 *e;
for (i = 0; i < 64; i++) {
if (*(s8 *)(lbl_80460228 + i * 0x30 + 4) == 0) break;
}
if (i == 64) return 0;
e = lbl_80460228 + i * 0x30;
M2C_FIELD(e, s8 *, 4) = 1;
M2C_FIELD(e, void **, 0) = lbl_80412018;
M2C_FIELD(e, s8 *, 5) = arg0;
M2C_FIELD(e, const void **, 8) = lbl_803CDF80;
M2C_FIELD(e, s32 *, 0xC) = arg1;
M2C_FIELD(e, s32 *, 0x10) = arg2 / 16;
M2C_FIELD(e, void **, 0x28) = fn_80243A0C;
M2C_FIELD(e, void **, 0x2C) = e;
fn_80243EF0((s32)e);
return (s32)e;
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_80243C54(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *msg;
fn_80244C90();
if(!arg0) {
msg=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x27);
fn_8024992C(sp8,64,msg);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s8 *,4)) {
msg=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x53);
fn_8024992C(sp48,64,msg);
fn_80244D04(sp48);
} else {
memset(arg0,0,0x30);
M2C_FIELD(arg0,u8 *,4)=0;
}
fn_80244CD8();
}
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_80243D20(void *arg0) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x5F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x6B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32*,8);
fn_80244CD8();
return result;
}

void fn_80243DE4(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64];
u8 *message;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x77);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
} else if(!M2C_FIELD(arg0,s8 *,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x83);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
} else {
M2C_FIELD(arg0,s32 *,0x28)=arg1;
M2C_FIELD(arg0,s32 *,0x2C)=arg2;
}
fn_80244CD8();
}

#pragma global_optimizer reset
#pragma dont_inline reset

M2C_UNK fn_80243EB8(s32 arg0) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80243EF0(s32);

    fn_80244C90();
    fn_80243EF0(arg0);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80243EF0(s32 arg0) {
    struct Entry { void *next; s32 unk4; s32 unk8; s32 unkC; };
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    struct Entry *cur;
    s32 i;
    struct Entry *ptr;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0x8F);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        return;
    } else if (!M2C_FIELD(arg0, s8 *, 4)) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0x9B);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        return;
    }
    ptr = M2C_FIELD(arg0, struct Entry **, 0xC);
    i = 0;
    M2C_FIELD(arg0, struct Entry **, 0x14) = ptr;
    cur = ptr;
    for (; i < M2C_FIELD(arg0, s32 *, 0x10) - 1; i++) {
        cur->next = &ptr[i + 1];
        cur->unk8 = 0;
        cur->unkC = 0;
        cur++;
    }
    ptr[i].next = 0;
    M2C_FIELD(ptr + i, s32 *, 8) = 0;
    M2C_FIELD(ptr + i, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
#pragma global_optimizer reset

s32 fn_80244008(s32 arg0, s32 arg1) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_80244058(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80244058(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
M2C_UNK fn_80244058(s32 arg0, s32 arg1) {
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDF90[336];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    void *node;

    if (!arg0) {
        message = lbl_803CDF90 + 12;
        fn_80249918(sp48, 64, lbl_803CDF90 + 0xA7);
        fn_8024992C(sp48, 64, message);
        fn_80244D04(sp48);
        return 0;
    } else if (!M2C_FIELD(arg0, s8 *, 4)) {
        message = lbl_803CDF90 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDF90 + 0xB3);
        fn_8024992C(sp8, 64, message);
        fn_80244D04(sp8);
        return 0;
    } else if (arg1 > 3U) {
        if (M2C_FIELD(arg0, void **, 0x28) != 0) {
            ((void (*)(void *, s32)) M2C_FIELD(arg0, void **, 0x28))(M2C_FIELD(arg0, void **, 0x2C), -3);
        }
        return 0;
    } else {
        result = 0;
        node = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0x18);
        while (node) {
            result += M2C_FIELD(node, s32 *, 0xC);
            node = M2C_FIELD(node, void **, 0);
        }
    }
    return result;
}
#pragma global_optimizer reset

void fn_80244160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_802441C8(s32, s32, s32, s32);

    fn_80244C90();
    fn_802441C8(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802441C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_802449D0(BufRange *,s32,BufRange *,BufRange *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
void fn_80244D04(void *);
extern u8 lbl_803CDF90[336];
u8 sp58[64],sp18[64];
BufRange range,rest;
u8 *message;
void *node;
void *slot;
s32 size,start;
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp58,64,lbl_803CDF90+0xBF);
fn_8024992C(sp58,64,message);
fn_80244D04(sp58);
return;
}
if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp18,64,lbl_803CDF90+0xCB);
fn_8024992C(sp18,64,message);
fn_80244D04(sp18);
return;
}
if((u32)arg1>3) {
if(M2C_FIELD(arg0,void**,0x28)) ((void(*)(void*,s32))M2C_FIELD(arg0,void**,0x28))(M2C_FIELD(arg0,void**,0x2C),-3);
M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0; return;
}
slot=(u8*)arg0+arg1*4;
node=M2C_FIELD(slot,void**,0x18);
if(!node) { M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0; return; }
range=M2C_FIELD(node,BufRange*,8);
if(range.size<=arg2) {
M2C_FIELD(arg3,BufRange*,0)=range;
M2C_FIELD(slot,void**,0x18)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=M2C_FIELD(arg0,void**,0x14);
M2C_FIELD(arg0,void**,0x14)=node;
return;
}
if((s32)M2C_FIELD(arg0,u8*,5)==1) {
fn_802449D0(&range,arg2,&range,&rest);
start=range.start; size=range.size;
M2C_FIELD(arg3,s32*,4)=size;
M2C_FIELD(arg3,s32*,0)=start;
M2C_FIELD(node,BufRange*,8)=rest;
return;
}
M2C_FIELD(arg3,s32*,0)=0; M2C_FIELD(arg3,s32*,4)=0;
}
#pragma global_optimizer reset

void fn_8024435C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_802443B4(s32, s32, s32);

    fn_80244C90();
    fn_802443B4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802443B4(s32 arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64],sp8[64]; u8 *message;
u32 data; s32 count; void *prev; void **link; void *next; void *node;
s32 size; u8 *start; s32 length; s32 address;
void (*cb)(s32,s32);
if(!arg0) { message=lbl_803CDF90+12; fn_80249918(sp48,64,lbl_803CDF90+0xD7); fn_8024992C(sp48,64,message); fn_80244D04(sp48); return; }
if(!M2C_FIELD(arg0,s8*,4)) { message=lbl_803CDF90+0x33; fn_80249918(sp8,64,lbl_803CDF90+0xE3); fn_8024992C(sp8,64,message); fn_80244D04(sp8); return; }
if((u32)arg1>3) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x28); if(cb) cb(M2C_FIELD(arg0,s32*,0x2C),-3); }
else {
count=M2C_FIELD(arg2,s32*,4);
if(count>0) {
data=M2C_FIELD(arg2,u32*,0);
if(!data) return;
prev=0; link=(void**)((u8*)arg0+arg1*4+0x18);
while((next=*link)!=0) { prev=next; link=(void**)next; }
if((s32)M2C_FIELD(arg0,u8*,5)==1 && prev) {
start=M2C_FIELD(prev,u8**,8); size=M2C_FIELD(prev,s32*,0xC);
if(start+size==(u8*)data) { M2C_FIELD(prev,s32*,0xC)=size+count; return; }
}
node=M2C_FIELD(arg0,void**,0x14);
if(!node) { cb=M2C_FIELD(arg0,void (**)(s32,s32),0x28); if(cb) cb(M2C_FIELD(arg0,s32*,0x2C),-3); }
else {
M2C_FIELD(arg0,void**,0x14)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=0;
length=M2C_FIELD(arg2,s32*,4);
address=M2C_FIELD(arg2,s32*,0);
M2C_FIELD(node,s32*,8)=address;
M2C_FIELD(node,s32*,0xC)=length;
*link=node;
}
}
}
}
#pragma global_optimizer reset

void fn_8024454C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_802445A4(s32, s32, s32);

    fn_80244C90();
    fn_802445A4(arg0, arg1, arg2);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_802445A4(s32 arg0,s32 arg1,s32 arg2) {
void fn_80244D04(void *); void fn_80249918(void *,s32,void *); void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[];
u8 sp48[64],sp8[64]; void *message; void *slot,*node; s32 size; u8 *data; void *head;
if(!arg0) {message=lbl_803CDF90+0xC;fn_80249918(sp48,64,lbl_803CDF90+0xEF);fn_8024992C(sp48,64,message);fn_80244D04(sp48);return;}
if(M2C_FIELD(arg0,s8*,4)==0) {message=lbl_803CDF90+0x33;fn_80249918(sp8,64,lbl_803CDF90+0xFB);fn_8024992C(sp8,64,message);fn_80244D04(sp8);return;}
if((u32)arg1>3) {if(M2C_FIELD(arg0,void(**)(s32,s32),0x28))M2C_FIELD(arg0,void(**)(s32,s32),0x28)(M2C_FIELD(arg0,s32*,0x2C),-3);}
else {
size=M2C_FIELD(arg2,s32*,4);
if(size<=0 || (data=M2C_FIELD(arg2,u8**,0))==0) return;
{
slot=(u8*)arg0+arg1*4;head=M2C_FIELD(slot,void**,0x18);
if((s32)M2C_FIELD(arg0,u8*,5)==1 && head && data+size==M2C_FIELD(head,u8**,8)) {
M2C_FIELD(head,u8**,8)=data;M2C_FIELD(head,s32*,12)+=M2C_FIELD(arg2,s32*,4);return;
}
node=M2C_FIELD(arg0,void**,0x14);
if(!node) {if(M2C_FIELD(arg0,void(**)(s32,s32),0x28))M2C_FIELD(arg0,void(**)(s32,s32),0x28)(M2C_FIELD(arg0,s32*,0x2C),-3);}
else {
M2C_FIELD(arg0,void**,0x14)=M2C_FIELD(node,void**,0);
M2C_FIELD(node,void**,0)=0;
M2C_FIELD(node,Unk8027E224Sub*,8)=*(Unk8027E224Sub*)arg2;
M2C_FIELD(node,void**,0)=M2C_FIELD(slot,void**,0x18);
M2C_FIELD(slot,void**,0x18)=node;
}
}
}
}
#pragma global_optimizer reset
s32 fn_80244730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802447A0(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802447A0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

#pragma push
#pragma global_optimizer off
s32 fn_802447A0(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 buf1[64],buf2[64];
BufRange range;
u8 *message;
void *node;
if(!arg0) {
message=lbl_803CDF90+0xC;
fn_80249918(buf1,64,lbl_803CDF90+0x107);
fn_8024992C(buf1,64,message);
fn_80244D04(buf1);
return 0;
}
if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(buf2,64,lbl_803CDF90+0x113);
fn_8024992C(buf2,64,message);
fn_80244D04(buf2);
return 0;
}
*(s32*)arg3=0;
if((u32)arg1>3) {
if(M2C_FIELD(arg0,void **,0x28)!=0)
((void (*)(void *,s32))M2C_FIELD(arg0,void **,0x28))(M2C_FIELD(arg0,void **,0x2C),-3);
return 0;
}
node=M2C_FIELD((u8*)arg0+arg1*4,void **,0x18);
if(!node) return 0;
range= M2C_FIELD(node,BufRange*,8);
*(s32*)arg3=range.size;
if((s32)M2C_FIELD(arg0,u8*,5)==1) return arg2<=range.size;
return range.size==arg2;
}
#pragma pop

#pragma global_optimizer off
s32 fn_802448E0(void *arg0, s32 arg1) {
M2C_UNK fn_80244C90(); M2C_UNK fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDF90[336];
u8 sp48[64], sp8[64];
s32 result;
u8 *message;
void *node;
fn_80244C90();
if(!arg0) {
message=lbl_803CDF90+12;
fn_80249918(sp8,64,lbl_803CDF90+0x11F);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s8*,4)) {
message=lbl_803CDF90+0x33;
fn_80249918(sp48,64,lbl_803CDF90+0x12B);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else {
result=0;
node=M2C_FIELD((u8 *)arg0+arg1*4,void **,0x18);
while(node) {node=*(void **)node;result++;}
}
fn_80244CD8();
return result;
}
#pragma global_optimizer reset
void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest) {
    *out = *src;
    rest->size = out->size;
    if (out->size > max) {
        out->size = max;
    }
    rest->size -= out->size;
    if (rest->size == 0) {
        rest->start = 0;
    } else {
        rest->start = out->start + out->size;
    }
}

#pragma use_lmw_stmw on
s32 fn_80244A28(s32 *arg0, const u8 *arg1, const u8 *arg2, s32 *arg3) {
s8 *p,*end;
s32 next,value;
M2C_FIELD(arg3,void **,0)=0;
M2C_FIELD(arg3,s32 *,4)=0;
p=M2C_FIELD(arg0,s8 **,0);
end=p+M2C_FIELD(arg0,s32 *,4);
while(p<end) {
if(fn_8021C64C(p,(s8*)arg1,7)==0) {
M2C_FIELD(arg3,void **,0)=p+16;
value=lbl_80412048[p[8]];
value=value*16+lbl_80412048[p[9]];
value=value*16+lbl_80412048[p[10]];
value=value*16+lbl_80412048[p[11]];
value=value*16+lbl_80412048[p[12]];
value=value*16+lbl_80412048[p[13]];
value=value*16+lbl_80412048[p[14]];
M2C_FIELD(arg3,s32 *,4)=value;
break;
}
if(arg2 && fn_8021C64C(p,(s8*)arg2,7)==0) return 0;
value=lbl_80412048[p[8]];
value=value*16+lbl_80412048[p[9]];
value=value*16+lbl_80412048[p[10]];
value=value*16+lbl_80412048[p[11]];
value=value*16+lbl_80412048[p[12]];
value=value*16+lbl_80412048[p[13]];
value=value*16+lbl_80412048[p[14]];
next=value+(s32)p;
p=(s8*)next+16;
}
if(p<end) return (s32)p;
return 0;
}
#pragma use_lmw_stmw reset

void fn_80244C38(void) {
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]++;
    if (lbl_80460E30[0] == 1) {
        lbl_80460E28[0] = 0;
    }
}

void fn_80244C64(void) {
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]--;
    if (lbl_80460E30[0] == 0) {
        lbl_80460E28[0] = 0;
    }
}

M2C_UNK fn_80244C90(void) {
    extern volatile s32 lbl_80460E28[];
    extern s32 lbl_80460E2C;
    s32 OSDisableInterrupts();

    if (lbl_80460E28[0] == 0) {
        lbl_80460E2C = OSDisableInterrupts();
    }
    lbl_80460E28[0] = lbl_80460E28[0] + 1;
}

M2C_UNK fn_80244CD8(void) {
    extern volatile s32 lbl_80460E28[];
    extern s32 lbl_80460E2C;
    M2C_UNK OSRestoreInterrupts(s32);

    lbl_80460E28[0] = lbl_80460E28[0] - 1;
    if (lbl_80460E28[0] == 0) {
        OSRestoreInterrupts(lbl_80460E2C);
    }
}

void fn_80244D04(void *arg0) {
    void fn_80244ED8();
    fn_80244ED8();
}

M2C_UNK fn_80244D08(void) {
    extern HookState lbl_80460E38;
    HookState *state = &lbl_80460E38;

    if (state->callbacks[0].fn != NULL) {
        HookCallback_Invoke(&state->callbacks[0]);
        if (state->depth == 0) {
            state->state = 1;
        }
        state->depth = state->depth + 1;
    }
}

M2C_UNK fn_80244D70(void) {
    extern HookState lbl_80460E38;
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    HookState *state = &lbl_80460E38;
    s32 *arg;

    if (state->callbacks[1].fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) {
                fn_80244E00(lbl_803CE0E0, state->state, 1);
            }
            state->state = 0;
        }
        arg = (s32 *) ((u8 *) state + 0x18);
        state->callbacks[1].fn(arg[1]);
    }
}

void fn_80244E00(const u8 *fmt, ...) {
 void fn_802499D0(s32,M2C_UNK,s32,s32);
 va_list ap;
 memset(lbl_80460E58, 0, 0x100);
 __builtin_va_info(&ap);
 fn_802499D0((s32)lbl_80460E58, 0x100, (s32)fmt, (s32)ap);
 if (lbl_80460F58->func != NULL) lbl_80460F58->func(lbl_80460F58->arg, lbl_80460E58);
}

void fn_80244ED8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern MsgHook lbl_80460F58[];
    extern u8 lbl_80460E58[];

    if (arg0 == 0) {
        lbl_80460F58->func(lbl_80460F58->arg, NULL);
    } else {
        fn_80249920((s32) lbl_80460E58, 0x100, arg0, 0xFF);
        if (lbl_80460F58->func != NULL) {
            lbl_80460F58->func(lbl_80460F58->arg, lbl_80460E58);
        }
    }
}

#pragma use_lmw_stmw on
s32 fn_80244F60(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 s32 fn_80245058(s32,s32,s32,s32);
 extern const u8 lbl_803CE0E0[440];
 HookState *state=&lbl_80460E38;
 s32 result;
 if(state->callbacks[0].fn) {
 state->callbacks[0].fn(lbl_80460E48[1]);
 if(state->depth==0) state->state=1;
 ++state->depth;
 }
 result=fn_80245058(arg0,arg1,arg2,arg3);
 if(state->callbacks[1].fn) {
 --state->depth;
 if(state->depth==0) {
 if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
 state->state=0;
 }
 state->callbacks[1].fn(lbl_80460E48[3]);
 }
 return result;
}

s32 fn_80245058(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern const u8 lbl_803CE0E0[440];
HookState *state=&lbl_80460E38;
struct HookSlot *slot;
s32 remaining;
s32 i;
if ((u32)arg0>7) { HookReport(state,lbl_803CE0E0+0x47); return -1; }
slot=state->slots[0];
slot+=arg0*6;
for(remaining=6,i=0;remaining;slot++,i++,remaining--) {
if(slot->fn==0) {
slot->fn=(s32 (*)(s32))arg1; slot->arg=arg2;
if(arg3) slot->unk8=(s32)arg3;
else slot->unk8=(s32)(lbl_803CE0E0+0x6d);
break;
}
}
if(i==6) { HookReport(state,lbl_803CE0E0+0x75); return -1; }
return i;
}

#pragma use_lmw_stmw reset

#pragma opt_propagation off
M2C_UNK fn_802451B4(M2C_UNK arg0, s32 arg1) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8 *, ...);
HookState *state = &lbl_80460E38;
struct HookSlot *slots;
struct HookSlot *row;
HookCallback *cb;
if (state->callbacks[0].fn != NULL) {
cb=&state->callbacks[0]; cb->fn(cb->arg);
if (state->depth == 0) state->state = 1;
state->depth = state->depth + 1;
}
if ((u32)arg1 > 5) HookReport(state, lbl_803CE0E0 + 0xA3);
else if ((u32)arg0 > 7) HookReport(state, lbl_803CE0E0 + 0xC3);
else {
slots=state->slots[0];
(slots+arg1)[arg0*6].fn=0;
row=slots+arg0*6;
row[arg1].arg=0;
row[arg1].unk8=0;
}
if (state->callbacks[1].fn != NULL) {
state->depth = state->depth - 1;
if (state->depth == 0) {
if (state->state != 1) fn_80244E00(lbl_803CE0E0, state->state, 1);
state->state = 0;
}
cb=&state->callbacks[1]; cb->fn(cb->arg);
}
}
#pragma opt_propagation reset
M2C_UNK fn_80245390(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    M2C_UNK fn_80245488(s32, s32, s32, s32, s32);
    HookState *state;

    state = &lbl_80460E38;
    if (state->callbacks[0].fn != NULL) {
        HookCallback_Invoke(&state->callbacks[0]);
        if (state->depth == 0) {
            state->state = 1;
        }
        state->depth = state->depth + 1;
    }
    fn_80245488(arg0, arg1, arg2, arg3, arg4);
    if (state->callbacks[1].fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) {
                fn_80244E00(lbl_803CE0E0, state->state, 1);
            }
            state->state = 0;
        }
        HookCallback_Invoke(&state->callbacks[1]);
    }
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
M2C_UNK fn_80245488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern const u8 lbl_803CE0E0[440];
    HookState *state = &lbl_80460E38;
    struct HookSlot *slot;

    if ((u32)arg1 > 5) {
        HookReportSlot(state, lbl_803CE0E0 + 0xE9);
    } else if ((u32)arg0 > 7) {
        HookReportSlot(state, lbl_803CE0E0 + 0x10B);
    } else {
        slot = &state->slots[arg0][arg1];
        if (slot->fn != 0) HookReportSlot(state, lbl_803CE0E0 + 0x131);
        slot->fn = (s32 (*)(s32))arg2;
        slot->arg = arg3;
        if (arg4 != 0) slot->unk8 = arg4;
        else slot->unk8 = (s32)(lbl_803CE0E0 + 0x6D);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_80245634(s32 arg0, void (*arg1)(s32), s32 arg2) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8*,...);
HookState *state=&lbl_80460E38;
HookCallback *cb;
HookCallback *entry;
void (*unlock)(s32);
s32 offset;
if(state->callbacks[0].fn) {
HookCallback_Invoke(&state->callbacks[0]);
if(state->depth==0) state->state=1;
state->depth++;
}
unlock=state->callbacks[1].fn;
offset=arg0*8;
entry=(HookCallback*)state->pad368;
M2C_FIELD(entry,void (**)(s32),offset)=arg1;
entry=(HookCallback*)((u8*)entry+offset);
entry->arg=arg2;
if(unlock) {
state->depth--;
if(state->depth==0) {
if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
state->state=0;
}
HookCallback_Invoke(&state->callbacks[1]);
}
}
#pragma pop

M2C_UNK fn_80245738(M2C_UNK arg0) {
    if (lbl_804611A0[arg0].fn != NULL) {
        lbl_804611A0[arg0].fn(lbl_804611A0[arg0].arg);
    }
}

#pragma opt_propagation off
M2C_UNK fn_80245764(void (*arg0)(s32, void *), s32 arg1) {
extern const u8 lbl_803CE0E0[440];
void fn_80244E00(const u8 *, ...);
HookState *state = &lbl_80460E38;
if (state->callbacks[0].fn != NULL) {
HookCallback_Invoke(&state->callbacks[0]);
if (state->depth == 0) state->state = 1;
++state->depth;
}
state->report.fn = arg0;
state->report.arg = arg1;
if (state->callbacks[1].fn != NULL) {
--state->depth;
if (state->depth == 0) {
if (state->state != 1) fn_80244E00(lbl_803CE0E0, state->state, 1);
state->state = 0;
}
HookCallback_Invoke(&state->callbacks[1]);
}
}
#pragma opt_propagation reset
void fn_80245854(s32 arg0, s32 arg1) {
    extern s32 lbl_80460E48[];

    lbl_80460E48[0] = arg0;
    lbl_80460E48[1] = arg1;
}

void fn_80245868(s32 arg0, s32 arg1) {
    extern s32 lbl_80460E50[];

    lbl_80460E50[0] = arg0;
    lbl_80460E50[1] = arg1;
}

#pragma use_lmw_stmw on
s32 fn_8024587C(void) {
    return RunCallbacks(0);
}

#pragma use_lmw_stmw on
s32 fn_80245900(void) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    running = &state->running[0];
    slot = &state->slots[0][0] + 6;
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            *(running + 1) = 1;
            result |= fn(arg);
            *(running + 1) = 0;
        }
    }
    state->counts[1]++;
    return result;
}

M2C_UNK fn_80245990(s32 arg0, s32 arg1) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    running = &state->running[0];
    slot = &state->slots[0][0] + 12;
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            *(running + 2) = 1;
            result |= fn(arg);
            *(running + 2) = 0;
        }
    }
    state->counts[2]++;
    return result;
}

#pragma use_lmw_stmw on
s32 fn_80245A20(void) {
    return RunCallbacks(3);
}

#pragma use_lmw_stmw on
M2C_UNK fn_80245AB0(s32 arg0) {
    return RunCallbacks(4);
}

#pragma use_lmw_stmw on
s32 fn_80245B40(void) {
    return RunSlots(lbl_80460E38.slots[0], lbl_80460E38.running, lbl_80460E38.counts, 5);
}

#pragma use_lmw_stmw on
s32 fn_80245BD0(void) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = s_slots[6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            s_running[6] = 1;
            result |= fn(arg);
            s_running[6] = 0;
        }
    }
    s_counts[6]++;
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80245C60(void) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;
    struct HookSlot (*slots)[6];
    s32 *counts;

    state = &lbl_80460E38;
    result = 0;
    slots = state->slots;
    running = state->running;
    slot = slots[7];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            running[7] = 1;
            result |= fn(arg);
            running[7] = 0;
        }
    }
    counts = state->counts;
    counts[7]++;
    return result;
}

M2C_UNK fn_80245CF0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    HookState *state = &lbl_80460E38;

    if (state->unk0 == 0) {
        memset(state->running, 0, 0x20);
        memset(&state->callbacks[0], 0, 8);
        memset(&state->callbacks[1], 0, 8);
        memset(&state->extra[0], 0, 8);
        memset(&state->extra[1], 0, 8);
        HookCounts_Clear(state->counts);
        state->unk3F8 = 0;
    }
    state->unk0++;
}

#pragma push
#pragma global_optimizer off
#pragma peephole off
M2C_UNK fn_80245DA8(void) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
HookState *state = &lbl_80460E38;
s32 *counts;
state->unk0--;
if(state->unk0==0) {
memset(state->running,0,0x20);
memset(&state->callbacks[0],0,8);
memset(&state->callbacks[1],0,8);
memset(&state->extra[0],0,8);
memset(&state->extra[1],0,8);
counts=state->counts;
counts[0]=0; counts[1]=0; counts[2]=0; counts[3]=0; counts[4]=0; counts[5]=0;
state->unk3F8=0;
memset(&state->report,0,8);
}
}

#pragma opt_propagation off
#pragma global_optimizer off
#pragma peephole off
s32 fn_80245E70(s32 *arg0) {
#pragma global_optimizer off
#pragma peephole off
#pragma opt_propagation off
    extern const u8 lbl_803CE0E0[440];
    HookState *state=&lbl_80460E38;
    s32 result;
    s32 old;
    s32 *arg;
    if (state->unk3F8) {
        result=((s32 (*)(s32 *))state->unk3F8)(arg0);
    } else {
        if(state->callbacks[0].fn) {
            arg=(s32 *)((u8 *)state+0x10);
            state->callbacks[0].fn(arg[1]);
            if(state->depth==0) state->state=1;
            state->depth++;
        }
        old=*arg0;
        *arg0=1;
        result=old!=1;
        if(state->callbacks[1].fn) {
            state->depth--;
            if(state->depth==0) {
                if(state->state!=1) fn_80244E00(lbl_803CE0E0,state->state,1);
                state->state=0;
            }
            arg=(s32 *)((u8 *)state+0x18);
            state->callbacks[1].fn(arg[1]);
        }
    }
    return result;
}

#pragma push
#pragma global_optimizer on
#pragma peephole on
#pragma opt_propagation on
s32 fn_80245F84(s32 arg0, s32 arg1, s16 *arg2, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *aC, void *a10) {
 s8 *arg3=a3, *arg4=a4;
 s8 *arg5=a5,*arg6=a6;
 s32 *arg7=a7,*arg_sp8=a8,*arg_spC=aC;
 s16 *arg_sp10=a10;
 u8 type;
 *arg2=M2C_FIELD(arg0,u8 *,7)*16;
 *arg6=(M2C_FIELD(arg0,u8 *,9)&3)+1;
 *arg7=M2C_FIELD(arg0,u16 *,0x2A);
 type=M2C_FIELD(arg0,u8 *,8);
 if((u32)(type-2)>1) {
 switch(type) {
 case 0:
 *arg4=16; *arg5=(s8)*arg6*2; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)/2;
 *arg_sp10=0; break;
 case 1:
 *arg4=8; *arg5=*arg6; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC);
 *arg_sp10=1; break;
 }
 } else {
 *arg4=4; *arg5=*arg6; *arg_spC=2;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)*2;
 *arg_sp10=2;
 }
 *arg5=2; *arg_spC=1;
 *arg_sp8=M2C_FIELD(arg0,s32 *,0xC)/2;
 *arg4=16; *arg3=-1;
 return 0;
}
#pragma pop

s32 fn_802460A4(u8 *p, s32 arg1, s32 arg2) {
 s32 fn_80245F84(s32,s32,s16 *,void *,void *,void *,void *,void *,void *,void *,void *);
 s16 result;
 s32 status;
 M2C_FIELD(p,s16 *,2)=1;
 status=fn_80245F84(arg1,arg2,&result,p+0xC,p+0xD,p+0xF,p+0xE,p+0x14,p+0x18,p+0x10,p+0x9C);
 if(status<0) return 0;
 M2C_FIELD(p,s16 *,28)=0;
 M2C_FIELD(p,s16 *,38)=0;
 M2C_FIELD(p,s16 *,36)=0;
 M2C_FIELD(p,s32 *,52)=0;
 M2C_FIELD(p,s32 *,48)=0;
 M2C_FIELD(p,s32 *,44)=0;
 M2C_FIELD(p,s32 *,40)=0;
 M2C_FIELD(p,s32 *,32)=0;
 M2C_FIELD(p,s32 *,80)=M2C_FIELD(p,s8 *,14);
 M2C_FIELD(p,s32 *,84)=M2C_FIELD(p,s8 *,15);
 M2C_FIELD(p,s32 *,88)=M2C_FIELD(p,s32 *,16);
 M2C_FIELD(p,s32 *,92)=M2C_FIELD(p,s32 *,60);
 M2C_FIELD(p,s32 *,96)=M2C_FIELD(p,s32 *,64);
 M2C_FIELD(p,s32 *,100)=M2C_FIELD(p,s32 *,68);
 M2C_FIELD(p,s32 *,0x8C)=0; M2C_FIELD(p,s32 *,0x88)=0; M2C_FIELD(p,s16 *,0x98)=2;
 return result;
}

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80246190(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

s32 fn_802464B0(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return fn_8021864C(arg0, lbl_803CE298, 4) == 0;
}

s32 fn_802464E4(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    u8 *p = (u8 *) arg0;
    u32 raw;
    u32 magic;
    s32 size;
    s32 value8;
    u32 code;
    s32 blockSize;

    magic = (u32) p[0] | ((u32) p[1] << 8) | ((u32) p[2] << 16) | ((u32) p[3] << 24);
    if (magic != 0x0064732E && magic != 0x646E732E) {
        return 0;
    }
    raw = (u32) p[4] | ((u32) p[5] << 8) | ((u32) p[6] << 16) | ((u32) p[7] << 24);
    size = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    if (size > arg1) {
        return 0;
    }
    raw = (u32) p[12] | ((u32) p[13] << 8) | ((u32) p[14] << 16) | ((u32) p[15] << 24);
    code = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    raw = (u32) p[8] | ((u32) p[9] << 8) | ((u32) p[10] << 16) | ((u32) p[11] << 24);
    value8 = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    switch (code) {
    case 1:
        *arg6 = 2;
        *arg4 = 8;
        break;
    case 2:
        *arg6 = 1;
        *arg4 = 8;
        break;
    case 3:
        *arg6 = 0;
        *arg4 = 0x10;
        break;
    default:
        return 0;
    }
    raw = (u32) p[16] | ((u32) p[17] << 8) | ((u32) p[18] << 16) | ((u32) p[19] << 24);
    *arg2 = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    raw = (u32) p[20] | ((u32) p[21] << 8) | ((u32) p[22] << 16) | ((u32) p[23] << 24);
    blockSize = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 8) & 0xFF0000) | (raw << 24);
    *arg3 = blockSize;
    if (*arg6 == 2) {
        *arg5 = value8 / blockSize;
    } else if (*arg6 == 1) {
        *arg5 = value8 / blockSize;
    } else if (*arg6 == 0) {
        *arg5 = ((s32) ((u32) value8 >> 31) + value8) >> 1;
        *arg5 = *arg5 / blockSize;
    } else {
        *arg5 = 0x7FFF0000;
    }
    return (s32) (p + size);
}

s32 fn_802466FC(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE2A0[16];

    if ((fn_8021864C(arg0, lbl_803CE2A0, 4) == 0) || (fn_8021864C(arg0, lbl_803CE2A0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8024676C(s32 arg0, s32 arg1, s16 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s8 *arg6, s32 *arg7, s32 *arg_sp8, s32 *arg_spC, s32 *arg_sp10) {
s32 fn_802464E4(s32, s32, s32 *,s32 *,s32 *,s32 *,s32 *);
s32 sp14,sp10,spC,sp8;
s16 temp_r0;
s32 temp_r3;
sp14=0; sp10=0; spC=0; sp8=0;
if(arg1<8) { *arg2=0; return -1; }
temp_r3=fn_802464E4(arg0,arg1,&sp14,&sp10,&spC,&sp8,arg_sp10);
if(temp_r3==0) return -1;
temp_r0=temp_r3-arg0; *arg2=temp_r0;
if(temp_r0<=0) return -1;
*arg7=sp14; *arg6=sp10; *arg4=spC; *arg_sp8=sp8;
*arg3=-1; *arg5=(*arg6 * *arg4)/8; *arg_spC=1;
return 0;
}
#pragma use_lmw_stmw reset

s16 fn_80246874(Unk80236408 *arg0,s32 arg1,s32 arg2) {
s32 fn_8024676C(s32,s32,s16 *,s8 *,s8 *,s8 *,s8 *,s32 *,s32 *,s32 *,s32 *);
s32 extra;
s16 value;
arg0->unk2=1;
if(fn_8024676C(arg1,arg2,&value,&arg0->unkC,&arg0->unkD,&arg0->unkF,&arg0->unkE,&arg0->unk14,&arg0->unk18,&arg0->unk10,&extra)<0) return 0;
arg0->unk1C=0;
arg0->unk26=0;
arg0->unk24=0;
arg0->unk34=0;
arg0->unk30=0;
arg0->unk2C=0;
arg0->unk28=0;
arg0->unk20=0;
arg0->unk50=arg0->unkE;
arg0->unk54=arg0->unkF;
arg0->unk58=arg0->unk10;
arg0->unk5C=arg0->unk3C;
arg0->unk60=arg0->unk40;
arg0->unk64=arg0->unk44;
arg0->unk8C=0;
arg0->unk88=0;
arg0->unk98=4;
*(s16 *)&arg0->unk9C=extra;
return value;
}

#pragma dont_inline on
void fn_80246D60(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_802474EC(void *arg0) {
    void fn_802470E0(void *);
    void fn_80246968(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_802470E0(arg0);
        return;
    }
    if (mode == 1) {
        fn_80246D60(arg0);
        return;
    }
    fn_80246968(arg0);
}

#pragma dont_inline reset

#pragma dont_inline reset
void fn_8024750C(void) {
    M2C_UNK fn_80244C90();
    fn_80244C90();
}

void fn_80247510(void) {
    M2C_UNK fn_80244CD8();
    fn_80244CD8();
}

s32 fn_80247514(arg0, arg1)
s32 arg0;
s32 arg1;
{
    extern s32 lbl_80461240[];
    extern s32 lbl_80461244[];

    lbl_80461240[0] = arg0;
    lbl_80461244[0] = arg1;
    return arg0;
}

void fn_80247528(s32 arg0) {
    M2C_UNK fn_8021C474(s32, s32, s32);
    extern s32 lbl_80461240[];
    u8 *base = (u8 *)lbl_80461240;

    fn_8021C474((s32)(base + 8), arg0, 0xFF);
    if (M2C_FIELD(base, s32 *, 0) != 0) {
        M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
    }
}

#pragma dont_inline on
void fn_80247580(void) {
    M2C_UNK fn_80247514();
    fn_80247514();
}

void fn_80247584(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348[];
    extern const char *const lbl_803CE2DC;
    extern u8 lbl_80461350[];

    (void)lbl_803CE2DC;
    if (lbl_80461348[0] == 0) {
        memset(lbl_80461350, 0, 0xE40);
    }
    lbl_80461348[0] += 1;
}

void fn_802475DC(void) {
    M2C_UNK fn_80247B38(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348[];
    extern u8 lbl_80461350[];
    u8 *p;
    s32 i;

    if (--lbl_80461348[0] == 0) {
        p = lbl_80461350;
        for (i = 0; i < 0x10; i++) {
            if ((s32) *p == 1) {
                fn_80247B38((s32)p);
            }
            p += 0xE4;
        }
        memset(lbl_80461350, 0, 0xE40);
    }
}

void fn_80247660(u32 arg0) {
    typedef struct Entry {
        u8 pad0[8];
        u32 handle[2];
        u8 pad10[0xD4];
    } Entry;
    M2C_UNK fn_80344220(u32);
    extern u8 lbl_80461350[];
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 2; j++) {
            if (arg0 == ((Entry *)lbl_80461350)[i].handle[j]) {
                fn_80344220(((Entry *)lbl_80461350)[i].handle[j]);
                ((Entry *)lbl_80461350)[i].handle[j] = 0;
                return;
            }
        }
    }
}

M2C_UNK fn_80247B38(s32 arg0) {
M2C_UNK fn_80247EFC(s32,s32);
M2C_UNK fn_80247BFC(s32,s32);
M2C_UNK fn_80344220(u32);
void fn_8035A870(u32);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
u8 *p;
s32 i;
void *obj;
if(arg0) {
fn_80247EFC((s32)arg0,0);
fn_80247BFC((s32)arg0,0);
p=(u8 *)arg0;
for(i=0;i<M2C_FIELD(arg0,s8 *,2);p+=4,i++) {
obj=M2C_FIELD(p,void **,0x30);
if(obj) { ((void (*)(void *))M2C_FIELD(*(void **)obj,void **,0xC))(obj); }
fn_8024750C();
if(M2C_FIELD(p,u32 *,8)) {
fn_80344220(M2C_FIELD(p,u32 *,8));
fn_8035A870(M2C_FIELD(p,u32 *,8));
}
fn_80247510();
}
memset((void *)arg0,0,0xE4);
}
}

#pragma use_lmw_stmw on
M2C_UNK fn_80247BFC(s32 arg0,s32 arg1) {
 extern const u8 lbl_803CE2E0[];
 M2C_UNK memset(void*,M2C_UNK,M2C_UNK);
 u8 *base=(u8*)arg0;
 u8 *p=base;
 u8 *a,*b,*c;
 s32 i,k,j,state;
 u8 flags;
 void *obj;
 void **vt;
 if(base==0)return;
 if(base==0)state=-1;else state=base[1]&1;
 if(arg1==state)return;
 if(arg1==1) {
 fn_8024750C();
 a=p;b=p+0x38;c=p+0x48;
 for(i=0;i<(s8)p[3];a+=4,b+=8,c+=8,i++) {
 obj=M2C_FIELD(a,void**,0x30);vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);
 memset(b,0,8);memset(c,0,8);
 if(M2C_FIELD(p,s32*,0xb4)==1){obj=M2C_FIELD(a,void**,0xc8);vt=*(void***)obj;((void(*)(void*,void**))vt[5])(obj,vt);}
 M2C_FIELD(a,s32*,0x58)=0;
 }
 { flags=p[1];
 M2C_FIELD(p,s32*,0x60)=0;M2C_FIELD(p,s32*,0x64)=0;
 M2C_FIELD(p,s32*,0x70)=0;M2C_FIELD(p,s32*,0x74)=0;
 M2C_FIELD(p,s32*,4)=-1;M2C_FIELD(p,s32*,0xa4)=0;M2C_FIELD(p,s32*,0xc4)=0;
 p[1]=flags|1; }
 fn_80247510();
 }else if(arg1==0) {
 

 for(i=0;i<(s8)base[3];p+=4,i++) {
 for(j=0;j<200;j++)if(M2C_FIELD(p,volatile s32*,0x58)==0)break;
 if(j==200){fn_80247528((s32)(lbl_803CE2E0+0xd5));return;}
 for(j=0;j<200;j++)if(M2C_FIELD(p,volatile s32*,0x68)==0)break;
 if(j==200){fn_80247528((s32)(lbl_803CE2E0+0x10b));return;}
 }
 base[1]&=2;
 }else fn_80247528((s32)(lbl_803CE2E0+0x142));
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
M2C_UNK fn_80247EFC(s32 arg0, s32 arg1) {
void fn_8024750C(void); void fn_80247510(void);
M2C_UNK fn_8035D820(s32, s32);
M2C_UNK fn_8035D890(s32, u16 *);
extern const u8 lbl_803CE2E0[];
u16 cmd[8];
u8 *p;
s32 i;
s32 h;
u32 addr, end, mid;
if ((u8 *)arg0 == NULL) return;
if (arg1 == ((u8 *)arg0 == NULL ? -1 : (((u8 *)arg0)[1] >> 1) & 1)) return;
fn_8024750C();
if (arg1 == 1) {
if (M2C_FIELD(arg0, s32 *, 0xA4) == 0 || M2C_FIELD(arg0, s32 *, 0xA4) > 0x800) {
arg1 = 0;
} else {
arg1 = 0x800;
}
p = (u8 *)arg0;
for (i = 0; i < (s8)((u8 *)arg0)[3]; i++) {
h = M2C_FIELD(p, s32 *, 8);
if (h != 0) {
addr = M2C_FIELD(p, u32 *, 0x10) + 0x80000000;
end = addr + M2C_FIELD(arg0, s32 *, 0x18) * 2 - 2;
mid = addr + arg1;
cmd[0] = 1;
cmd[1] = 10;
cmd[2] = addr >> 17;
cmd[3] = addr >> 1;
cmd[4] = end >> 17;
cmd[5] = end >> 1;
cmd[6] = mid >> 17;
cmd[7] = mid >> 1;
fn_8035D890(h, cmd);
fn_8035D820(M2C_FIELD(p, s32 *, 8), 1);
}
p += 4;
}
((u8 *)arg0)[1] |= 2;
} else if (arg1 == 0) {
p = (u8 *)arg0;
for (i = 0; i < (s8)((u8 *)arg0)[3]; i++) {
h = M2C_FIELD(p, s32 *, 8);
if (h != 0) {
fn_8035D820(h, 0);
}
p += 4;
}
((u8 *)arg0)[1] &= 1;
} else {
fn_80247528((s32)(lbl_803CE2E0 + 0x163));
}
fn_80247510();
}
#pragma use_lmw_stmw reset

s32 fn_8024808C(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return (0x1000 - (M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1)) - M2C_FIELD(arg0, s32 *, 0x74);
}

s32 fn_80248100(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1;
}

#pragma use_lmw_stmw on
void fn_8024815C(void *arg0) {
    void *obj;
    s32 cur;
    s32 buf[2];
    u8 *p;
    s32 i;
    s32 delta;
    s32 step;
    s32 target;

    cur = M2C_FIELD(arg0, s32 *, 4);
    obj = M2C_FIELD((u8 *) arg0 + (((s8) M2C_FIELD(arg0, u8 *, 3) - 1) * 4), void **, 8);
    if (obj != NULL) {
        target = M2C_FIELD((u8 *) arg0 + (((s8) M2C_FIELD(arg0, u8 *, 3) - 1) * 4), s32 *, 0x10);
        target = M2C_FIELD(obj, s32 *, 0xA2) - (s32) (((u32) target + 0x80000000U) >> 1);
        M2C_FIELD(arg0, s32 *, 0xA4) = target;
        if (target < 0 || target > M2C_FIELD(arg0, s32 *, 0x18)) {
            for (;;) {
            }
        }
        if (cur == -1) {
            if (target == 0) {
                delta = 0;
            } else {
                cur = 0;
                M2C_FIELD(arg0, s32 *, 4) = 0;
            }
        }
        if (cur != -1) {
            delta = 0x1000 - (cur - target);
            if (target > cur) {
                delta = target - cur;
            }
        }
        delta = delta / 0x800 * 0x800;
        if (delta > 0) {
            p = (u8 *) arg0;
            step = delta * 2;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 3); i++) {
                ((void (*)(void *, s32, s32, void *)) M2C_FIELD(*(void **) M2C_FIELD(p, void **, 0x30), void **, 0x18))(M2C_FIELD(p, void **, 0x30), 1, step, buf);
                ((void (*)(void *, s32, void *)) M2C_FIELD(*(void **) M2C_FIELD(p, void **, 0x30), void **, 0x20))(M2C_FIELD(p, void **, 0x30), 0, buf);
                p += 4;
            }
            M2C_FIELD(arg0, s32 *, 4) += delta;
            if (M2C_FIELD(arg0, s32 *, 4) >= 0x1000) {
                M2C_FIELD(arg0, s32 *, 4) -= 0x1000;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xA8) += delta;
    }
}

#pragma use_lmw_stmw on
void fn_802482AC(void *arg0_) {
 M2C_UNK memcpy();
 BufRange src, srcrest, dst, dstrest;
 s32 size, i;
 u8 *arg0 = arg0_;
 for(i=0;i<(s8)arg0[3];i++) {
 if(M2C_FIELD(arg0+i*4,s32 *,8)!=0 && M2C_FIELD(arg0+i*4,s32 *,0x58)==0) {
 void ***o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,0,0x2000,&dst);
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,s32,BufRange *))(*o)[6])(o,1,dst.size,&src);
 size=dst.size; if(src.size<size) size=src.size;
 size=size/32*32;
 fn_802449D0(&dst,size,&dst,&dstrest);
 o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,0,&dstrest);
 fn_802449D0(&src,size,&src,&srcrest);
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,BufRange *))(*o)[7])(o,1,&srcrest);
 if(size==0) return;
 M2C_FIELD(arg0+i*8,BufRange *,0x38)=src;
 M2C_FIELD(arg0+i*8,BufRange *,0x48)=dst;
 M2C_FIELD(arg0,u32 *,0x60)=(u32)size>>1;
 DCFlushRange((void *)M2C_FIELD(arg0+i*8,BufRange *,0x38).start,M2C_FIELD(arg0+i*8,BufRange *,0x38).size);
 M2C_FIELD(arg0+i*4,s32 *,0x58)=1;
 memcpy((void *)dst.start,(void *)src.start,size);
 DCFlushRange((void *)dst.start,size);
 if(M2C_FIELD(arg0+i*4,s32 *,0x58)==1) {
 o=M2C_FIELD(arg0+i*4,void ****,0x28);
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,0,&((BufRange *)(arg0+0x38))[i]);
 o=M2C_FIELD(arg0+i*4,void ****,0x30);
 ((void (*)(void *,s32,BufRange *))(*o)[8])(o,1,&((BufRange *)(arg0+0x48))[i]);
 M2C_FIELD(arg0+i*4,s32 *,0x58)=0;
 if(i==(s8)arg0[3]-1) M2C_FIELD(arg0,s32 *,0x64)+=M2C_FIELD(arg0,s32 *,0x60);
 }
 }
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80248894(void *arg0_) {
    BufRange range;
    BufRange rest;
    s32 size;
    s32 i;
    u8 *arg0 = arg0_;
    for (i = 0; i < (s8)arg0[3]; i++) {
        if (M2C_FIELD(arg0 + i * 4, s32 *, 0x68) == 0) {
            void ***o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
            ((void (*)(void *, s32, s32, BufRange *))(*o)[6])(o, 0, 0x2000, &range);
            size = range.size / 32 * 32;
            fn_802449D0(&range, size, &range, &rest);
            o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
            ((void (*)(void *, s32, BufRange *))(*o)[7])(o, 0, &rest);
            if (size == 0) {
                return;
            }
            M2C_FIELD(arg0 + i * 8, BufRange *, 0x48) = range;
            M2C_FIELD(arg0, u32 *, 0x70) = (u32)size >> 1;
            M2C_FIELD(arg0 + i * 4, s32 *, 0x68) = 1;
            memset((void *)range.start, 0, size);
            DCFlushRange((void *)range.start, size);
            if (M2C_FIELD(arg0 + i * 4, s32 *, 0x68) == 1) {
                o = M2C_FIELD(arg0 + i * 4, void ****, 0x30);
                ((void (*)(void *, s32, BufRange *))(*o)[8])(o, 1, &((BufRange *)(arg0 + 0x48))[i]);
                M2C_FIELD(arg0 + i * 4, s32 *, 0x68) = 0;
                if (i == (s8)arg0[3] - 1) {
                    M2C_FIELD(arg0, s32 *, 0x74) += M2C_FIELD(arg0, s32 *, 0x70);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_802489F4(void) {
void fn_8024750C(void); void fn_80247510(void);
void fn_8024815C(void *); void fn_802484B8(void *); void fn_802482AC(void *); void fn_80248894(void *);
extern u8 lbl_80461350[];
u8 *p;
u32 i;
fn_8024750C();
for(i=0,p=lbl_80461350;i<16;i++,p+=0xE4) {
if((s32)p[0]==1 && p!=0) {
if((p==0?-1:((p[1]>>1)&1))==1) fn_8024815C(p);
if((p==0?-1:(p[1]&1))==1) {
if(M2C_FIELD(p,s32 *,0xB4)==1) fn_802484B8(p); else fn_802482AC(p);
} else if((p==0?-1:((p[1]>>1)&1))==1 && M2C_FIELD(p,s32 *,0x74)<M2C_FIELD(p,s32 *,0x18)) fn_80248894(p);
}
}
fn_80247510();
}

void fn_80248AF8(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 *, 3) = arg1;
    }
}

#pragma use_lmw_stmw on
M2C_UNK fn_80248B08(void *arg0, s32 arg1) {
    void fn_8035D760(s32, s32);
    void fn_8035D980(s32, u16 *);
    extern const u8 lbl_803CE2E0[];
    s16 buf[7];
    void *p;
    s32 i;

    if (arg0 != NULL) {
        if (arg1 == 0x7D1C) {
            fn_80247528((s32) (lbl_803CE2E0 + 0x4B5));
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        p = arg0;
        for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
            fn_8024750C();
            if (M2C_FIELD(p, s32 *, 8) != 0) {
                buf[0] = arg1 / 32000;
                buf[1] = (u16) ((arg1 << 8) / 125);
                buf[2] = 0;
                buf[3] = 0;
                buf[4] = 0;
                buf[5] = 0;
                buf[6] = 0;
                fn_8035D760(M2C_FIELD(p, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xA0));
                fn_8035D980(M2C_FIELD(p, s32 *, 8), (u16 *) buf);
            }
            fn_80247510();
            p = (u8 *) p + 4;
        }
    }
}
#pragma use_lmw_stmw reset

void fn_80248BF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80344240(s32, s32);
    void *p;
    s32 vol;
    s32 i;
    s32 temp;

    if (arg0 != NULL) {
        vol = -0x3C0;
        temp = arg1 & (arg1 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        if (vol != M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x7C) = vol;
            p = arg0;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
                fn_8024750C();
                if (M2C_FIELD(p, s32 *, 8) != 0) {
                    fn_80344240(M2C_FIELD(p, s32 *, 8), vol);
                }
                fn_80247510();
                p = (u8 *) p + 4;
            }
        }
    }
}

void fn_80248CA4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80344270(s32, s32);
    extern u8 lbl_8041240C[];
    s32 v;
    s32 temp;
    s32 offs;
    u8 *p;

    if (arg0 != NULL && arg1 < M2C_FIELD(arg0, s8 *, 2)) {
        temp = 0xF;
        if (arg2 < 0xF) {
            temp = arg2;
        }
        v = -0xF;
        if (temp > -0xF) {
            v = temp;
        }
        offs = arg1 * 4;
        p = (u8 *) arg0;
        p += offs;
        if (v != M2C_FIELD(p, s32 *, 0x80)) {
            M2C_FIELD(p, s32 *, 0x80) = v;
            fn_8024750C();
            p = (u8 *) arg0;
            p += offs;
            if (M2C_FIELD(p, s32 *, 8) != 0) {
                fn_80344270(M2C_FIELD(p, s32 *, 8), M2C_FIELD(lbl_8041240C + v * 4, s32 *, 0x3C));
            }
            fn_80247510();
        }
    }
}

void fn_80248D5C(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
}

#pragma dont_inline off

#pragma dont_inline on
s32 fn_80248D6C(void) {
    return 0;
}
#pragma dont_inline off

s32 fn_80248D74(void) {
    return 0;
}

#pragma use_lmw_stmw on
void fn_80248D7C(void *arg0, u32 arg1, s32 arg2) {
    M2C_UNK fn_80345A00(s32, u32, s32);
    extern const u8 lbl_803CE2E0[];
    s32 vol;
    s32 temp;
    u8 *q;
    void *p;
    s32 i;

    if (arg0 != NULL) {
        if (arg1 > 3) {
            fn_80247528((s32) (lbl_803CE2E0 + 0x4E4));
            return;
        }
        vol = -0x3C0;
        temp = arg2 & (arg2 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        q = (u8 *) arg0 + arg1 * 4;
        if (vol != M2C_FIELD(q, s32 *, 0xD0)) {
            M2C_FIELD(q, s32 *, 0xD0) = vol;
            p = arg0;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
                fn_8024750C();
                if (M2C_FIELD(p, s32 *, 8) != 0) {
                    fn_80345A00(M2C_FIELD(p, s32 *, 8), arg1, M2C_FIELD(q, s32 *, 0xD0));
                }
                fn_80247510();
                p = (u8 *) p + 4;
            }
        }
    }
}

#pragma use_lmw_stmw on
void fn_803442E0(s32,s32);
void fn_803459B0(s32,s32,s32,s32,s32,s32,s32,s32,s32,s32);
void fn_8035DAE0(s32,s32);
#pragma use_lmw_stmw on
void fn_80248E40(void *arg0, s32 arg1) {
 u8 *p; s32 m16,m1,m2,m4,m8,m15; s32 i,a,b,c,d;
 a=-960; b=-960; c=-960; d=-960;
 if(arg0) {
 M2C_FIELD(arg0,u8*,0xE0)=arg1&31;
 p=arg0; i=0; m16=arg1&16; m1=arg1&1; m2=arg1&2; m4=arg1&4; m8=arg1&8; m15=arg1&15;
 while(i<M2C_FIELD(arg0,s8*,2)) {
 fn_8024750C();
 if(M2C_FIELD(p,s32*,8)) {
 if(m16) fn_803442E0(M2C_FIELD(p,s32*,8),M2C_FIELD(arg0,s32*,0x98));
 else fn_803442E0(M2C_FIELD(p,s32*,8),-960);
 if(m1) a=M2C_FIELD(arg0,s32*,0xD0);
 if(m2) b=M2C_FIELD(arg0,s32*,0xD4);
 if(m4) c=M2C_FIELD(arg0,s32*,0xD8);
 if(m8) d=M2C_FIELD(arg0,s32*,0xDC);
 if(m15) {
 fn_803459B0(M2C_FIELD(p,s32*,8),0,a,b,c,d,-960,-960,-960,-960);
 fn_8035DAE0(M2C_FIELD(p,s32*,8),1);
 } else fn_8035DAE0(M2C_FIELD(p,s32*,8),0);
 }
 fn_80247510(); p+=4; i++;
 }
 }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_80248F78(void) {
    M2C_UNK fn_802BB4A0();
    fn_802BB4A0();
}

void fn_80248F7C(void) {
    s32 fn_8022D1BC(void);
    fn_8022D1BC();
}

void fn_80248F80(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_80248F84(void) {
    M2C_UNK fn_80244D70();

    fn_80244D70();
}

void fn_80248F88(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSDisableScheduler();
    M2C_UNK OSEnableScheduler();
    s32 fn_80353450();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    extern volatile s32 lbl_80462198[];
    s32 priority;
    s32 *base = (s32 *) lbl_80462198;
    M2C_UNK level;
    s32 thread;

    if (base[0x10] == 0) {
        level = OSDisableInterrupts();
        OSDisableScheduler();
        base[0x1C] = 1;
        thread = fn_80353450();
        priority = fn_803547B0();
        fn_803546C0(thread, base[4]);
        base[0x1D] = priority;
        base[0x1C] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(level);
        fn_803540A0(base + 0x1E);
    }
    ((volatile s32 *) base)[0x10]++;
}

void fn_80249034(void) {
    s32 fn_80353450();
    M2C_UNK fn_80354340(void *);
    M2C_UNK fn_803546C0(s32, s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *base = lbl_80462198;
    s32 thread;

    base[0x10]--;
    if (base[0x10] == 0) {
        thread = fn_80353450();
        fn_80354340((void *) (base + 0x1E));
        fn_803546C0(thread, base[0x1D]);
    }
}

void fn_8024909C(void) {
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    void fn_80244ED8();
    extern volatile s32 lbl_80462198[];
    extern const char lbl_803CE864[];
    s32 *base = (s32 *) lbl_80462198;
    s32 old;
    s32 *sub;
    s32 i;

    if (base[0xE4] != 1) {
        sub = &base[4];
        old = *(sub + 6);
        *(base + 0x11) = 1;
        fn_803546C0((s32) (base + 0xE6), *sub);
        i = 0;
        do {
            fn_803540A0(base + 0xE6);
            if (base[0x11] == 0) {
                break;
            }
            i++;
        } while (i < 200000000);
        if (i == 200000000) {
            fn_80244ED8((s32) lbl_803CE864);
        }
        fn_803546C0((s32) (base + 0xE6), old);
    }
}

void fn_80249158(void) {
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9D0 / 4] == 1) {
        p[0x48 / 4]++;
    }
    p[0x9D4 / 4] = 1;
}

void fn_80249188(void) {
    M2C_UNK fn_802BB4A0(void);
    M2C_UNK fn_80245990(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    extern volatile s32 lbl_80462198[];
    extern s32 lbl_80450E24[];
    void (*func)(s32);
    volatile s32 *p = lbl_80462198;
    s32 tmp;

    while (p[0x9D8 / 4] == 1) {
        fn_802BB4A0();
        tmp = p[0x4C / 4]++;
        fn_80245990(lbl_80450E24[0]++, tmp);
        if (p[0x390 / 4] == 0) {
            fn_803540A0(&p[0x398 / 4]);
            func = (void (*)(s32)) p[0x68 / 4];
            if (func != NULL) {
                func(callback_get_arg(&p[0x68 / 4]));
            }
        }
    }
    p[0x9DC / 4] = 1;
}

void fn_80249230(void) {
    M2C_UNK fn_802BB4A0(void);
    M2C_UNK fn_80245AB0(s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9E0 / 4] == 1) {
        fn_802BB4A0();
        fn_80245AB0(p[0x50 / 4]++);
    }
    p[0x9E4 / 4] = 1;
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_80249288(void) {
s32 fn_80245BD0(void);
M2C_UNK fn_803540A0(volatile void *);
M2C_UNK fn_80354340(void *);
M2C_UNK fn_803546C0(s32,s32);
extern volatile s32 lbl_80462198[];
volatile s32 *p=lbl_80462198;
volatile s32 *settings=p+4;
volatile s32 *callback=p+0x68/4;
s32 result;
void (*func)(s32);
while(p[0x9E8/4]==1) {
p[0x54/4]++;
result=fn_80245BD0();
if(result==0 || p[0x44/4]==1) {
if(p[0x44/4]==1) {
p[0x44/4]=0;
fn_803546C0((s32)(p+0x398/4),settings[6]);
}
func=(void (*)(s32))p[0x68/4];
if(func) func(callback[1]);
if(result==0 && p[8/4]==1) fn_803540A0(p+0x6B8/4);
fn_80354340((void *)(p+0x398/4));
}
}
p[0x390/4]=1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer on

void fn_80249358(void) {
    M2C_UNK fn_80245764();
    fn_80245764();
}

void fn_8024935C(void) {
    extern volatile s32 lbl_80462198[];
    extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
    extern void fn_80249158();
    extern void fn_80249188();
    extern void fn_80249230();
    extern void fn_80249288();
    s32 fn_80353A10(void *, void *, s32, void *, s32, s32, s32);
    s32 fn_80353450();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSDisableScheduler(void);
    M2C_UNK OSEnableScheduler(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 *thread;
    s32 *p;
    s32 enabled;
    s32 priority;

    p = (s32 *)lbl_80462198;
    thread = p + 4;
    fn_80353A10(p + 0x1E, fn_80249158, 0, (u8 *)(p + 0x27E) + 0x1000, 0x1000, thread[1], 1);
    fn_80353A10(p + 0x67E, fn_80249188, 0, (u8 *)(p + 0x744) + 0x2000, 0x2000, thread[3], 1);
    fn_80353A10(p + 0xF44, fn_80249230, 0, (u8 *)(p + 0x100A) + 0x2000, 0x2000, thread[4], 1);
    fn_80353A10(p + 0xE6, fn_80249288, 0, (u8 *)(p + 0x180A) + 0x2000, 0x2000, thread[6], 1);
    lbl_8046A1C0[0] = fn_80353450();
    if (thread[5] != 0x10) {
        enabled = OSDisableInterrupts();
        OSDisableScheduler();
        p[0x70 / 4] = 1;
        priority = fn_803547B0(lbl_8046A1C0[0]);
        fn_803546C0(lbl_8046A1C0[0], priority);
        lbl_8046A1C4[0] = priority;
        p[0x70 / 4] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(enabled);
    }
}

static inline volatile s32 *CriSettings802494A4(void) {
    extern volatile s32 lbl_80462198[];
    return (volatile s32 *) lbl_80462198 + 4;
}
static inline void CriSettingsDefaults802494A4(s32 *s) {
    M2C_FIELD(s, s32 *, 0x14) = 0x10;
    M2C_FIELD(s, s32 *, 0x0) = 1;
    M2C_FIELD(s, s32 *, 0x4) = 8;
    M2C_FIELD(s, s32 *, 0xC) = 0xC;
    M2C_FIELD(s, s32 *, 0x10) = 0xE;
    M2C_FIELD(s, s32 *, 0x18) = 0x18;
}
static inline void CriSettingsCopy802494A4(s32 *s, s32 *src) {
    M2C_FIELD(s, s32 *, 0x14) = M2C_FIELD(src, s32 *, 0x10);
    M2C_FIELD(s, s32 *, 0x0) = M2C_FIELD(src, s32 *, 0x0);
    M2C_FIELD(s, s32 *, 0x4) = M2C_FIELD(src, s32 *, 0x4);
    M2C_FIELD(s, s32 *, 0xC) = M2C_FIELD(src, s32 *, 0x8);
    M2C_FIELD(s, s32 *, 0x10) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(s, s32 *, 0x18) = M2C_FIELD(src, s32 *, 0x14);
}
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_802494A4(s32 arg0) {
    M2C_UNK fn_80245CF0(void);
    void fn_80245854(s32, s32);
    void fn_80245868(s32, s32);
    void fn_8024935C(void);
    void fn_80245634(s32, void (*)(s32), s32);
    M2C_UNK fn_803540A0(volatile void *);
    extern volatile s32 lbl_80462198[];
    extern void *volatile lbl_803CE860[];
    volatile s32 *base = lbl_80462198;

    (void) lbl_803CE860[0];
    if (base[1] == 0) {
        fn_80245CF0();
        fn_80245854((s32) fn_80248F88, 0);
        fn_80245868((s32) fn_80249034, 0);
        if (arg0 == 0) {
            volatile s32 *settings = CriSettings802494A4();
            M2C_FIELD(settings, s32 *, 0x14) = 0x10;
            base[4] = 1;
            M2C_FIELD(settings, s32 *, 0x4) = 8;
            M2C_FIELD(settings, s32 *, 0xC) = 0xC;
            M2C_FIELD(settings, s32 *, 0x10) = 0xE;
            M2C_FIELD(settings, s32 *, 0x18) = 0x18;
        } else {
            volatile s32 *settings = CriSettings802494A4();
            M2C_FIELD(settings, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x10);
            base[4] = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(settings, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(settings, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(settings, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(settings, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x14);
        }
        fn_8024935C();
        base[0x9E0 / 4] = 1;
        base[0x9E8 / 4] = 1;
        base[0x9D8 / 4] = 1;
        base[0x9D0 / 4] = 1;
        base[0x9E4 / 4] = 0;
        base[0x390 / 4] = 0;
        base[0x9DC / 4] = 0;
        base[0x9D4 / 4] = 0;
        base[0x70 / 4] = 0;
        fn_803540A0((u8 *) base + 0x19F8);
        fn_803540A0((u8 *) base + 0x3D10);
        fn_803540A0((u8 *) base + 0x398);
        fn_80245634(6, (void (*)(s32)) fn_8024909C, 0);
    }
    base[1]++;
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
s32 fn_802495F0(void) {
    extern s32 lbl_8046219C[];
    return lbl_8046219C[0] != 0;
}

#pragma global_optimizer off
void fn_80249608(void) {
 extern volatile s32 lbl_80462198[];
 extern s32 lbl_8046A1C0[]; extern s32 lbl_8046A1C4[];
 M2C_UNK fn_803546C0(s32,s32); M2C_UNK fn_803540A0(volatile void *); void OSCancelThread(void *); s32 OSDisableInterrupts(void); M2C_UNK OSDisableScheduler(void); M2C_UNK OSEnableScheduler(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 *p=(s32 *)lbl_80462198;
 s32 enabled;
 s32 *thread;
 if(--p[1]==0) {
 p[0x9E8/4]=0; fn_803546C0((s32)p+0x398,1);
 while(p[0x390/4]==0) fn_803540A0((u8 *)p+0x398);
 OSCancelThread((u8 *)p+0x19F8); OSCancelThread((u8 *)p+0x3D10);
 p[0x9D0/4]=0;
 fn_803540A0((u8 *)p+0x78);
 while(p[0x9D4/4]==0) fn_803540A0((u8 *)p+0x78);
 thread=p+4;
 if(thread[5]!=0x10) {
 enabled=OSDisableInterrupts(); OSDisableScheduler();
 p[0x70/4]=1; fn_803546C0(lbl_8046A1C0[0],lbl_8046A1C4[0]); p[0x70/4]=0;
 OSEnableScheduler(); OSRestoreInterrupts(enabled);
 }
 fn_80245DA8();
 }
}
#pragma global_optimizer reset
s32 fn_80249700(s32 arg0, s32 arg1) {
    void fn_802494A4(s32);
    extern s32 lbl_8046C4E4[];
    s32 var_r3;
    s32 var_r31;

    var_r31 = 1;
    var_r3 = 2;
    if (arg0 == 1) {
        var_r3 = 1;
    }
    fn_8022D1B0(var_r3);
    lbl_8046C4E4[0] = arg0;
    switch (arg0) {
    case 0:
    case 2:
        fn_802494A4(arg1);
        break;
    case 1:
        break;
    default:
        var_r31 = 0;
        break;
    }
    return var_r31;
}

void fn_8024978C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_80249794(s32 *arg0) {
    void fn_8023D360(void *, void *, M2C_UNK);
    void fn_8023D67C(void *);
    extern u8 lbl_803CE8D8[];

    fn_8023E840((s32) fn_8024978C, 0);
    fn_8023D360(lbl_803CE8D8, fn_80240C18, 0);
    fn_8023E840((s32) fn_8024978C, 0);
    fn_8023D360(lbl_803CE8D8 + 4, fn_8023ED88, 0);
    fn_8023D67C(lbl_803CE8D8 + 4);
    if (arg0 != NULL) {
        fn_8023FBA8(0, 0, 0, *arg0);
    } else {
        fn_8023FBA8(0, 0, 0, 0);
    }
}

void fn_8024985C(void) {
    void fn_80247584(void);
    fn_80247584();
}

void fn_80249860(void) {
    void fn_802475DC(void);
    fn_802475DC();
}

void fn_80249864(void) {
    fn_80247580();
}

void fn_80249868(void) {
    M2C_UNK fn_802476F4();
    fn_802476F4();
}

void fn_8024986C(s32 arg0) {
    M2C_UNK fn_80247EFC(s32, s32);
    M2C_UNK fn_80247BFC(s32, s32);
    M2C_UNK fn_80247B38(s32);

    fn_80247EFC(arg0, 0);
    fn_80247BFC(arg0, 0);
    fn_80247B38(arg0);
}

void fn_802498B0(void) {
    M2C_UNK fn_80247BFC();
    fn_80247BFC();
}

void fn_802498B4(void) {
    M2C_UNK fn_80247EFC();
    fn_80247EFC();
}

void fn_802498B8(void) {
    M2C_UNK fn_8024808C();
    fn_8024808C();
}

void fn_802498BC(void) {
    M2C_UNK fn_80248100();
    fn_80248100();
}

void fn_802498C0(void) {
    void fn_802489F4(void);
    fn_802489F4();
}

void fn_802498C4(void) {
    void fn_80248AF8();
    fn_80248AF8();
}

void fn_802498C8(void) {
    M2C_UNK fn_80248B08();
    fn_80248B08();
}

void fn_802498CC(s32 arg0, s32 arg1) {
    void fn_80248BF4();
    fn_80248BF4(arg0, arg1);
}

void fn_802498D0(void) {
    void fn_80248CA4();
    fn_80248CA4();
}

void fn_802498D4(void) {
    void fn_80248D5C();
    fn_80248D5C();
}

#pragma dont_inline on
s32 fn_802498D8(s32 arg0, s32 arg1) {
    s32 fn_80248D74();
    return fn_80248D74(arg0, arg1);
}
#pragma dont_inline off

void fn_802498DC(void) {

}

s32 fn_802498E0(void) {
    M2C_UNK fn_80248D6C();
    fn_80248D6C();
    return 0;
}

void fn_80249904(void) {
    extern void *lbl_8046C4E8[4];
    extern M2C_UNK lbl_803CE8E0[24];

    lbl_8046C4E8[0] = lbl_803CE8E0;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcpy(void *, void *);

    strcpy(arg0, arg2);
}

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C474(s32, s32, s32);

    fn_8021C474(arg0, arg2, arg3);
}

void fn_8024992C(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8021C4B8(void *, void *);

    fn_8021C4B8(arg0, arg2);
}

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C4E4(s32, s32, s32);

    fn_8021C4E4(arg0, arg2, arg3);
}

void fn_80249940(s32 buf, s32 size, s32 fmt, ...) {
    va_list ap;

    __builtin_va_info(&ap);
    fn_8021AC84((char *) buf, (const char *) fmt, ap);
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    fn_8021AC84((char *) arg0, (const char *) arg2, (void *) arg3);
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3){
M2C_UNK memcpy(void*,const void*,u32);
s16 *src=arg0; s32 count,overlap,i,sample; s32 value; s16 a,b;
if(arg1<arg3){
count=arg3-arg1;overlap=arg1-count;
for(i=0;i<count;i++)arg2[i]=arg0[i];
for(i=0;i<overlap;i++){
a=(overlap-i)*arg0[count+i]/overlap;b=i*src[i]/overlap;value=a+b;
if(value>32767)sample=32767;else if(value< -32768)sample=-32768;else sample=value;
arg2[count+i]=sample;
}
for(i=0;i<count;i++)arg2[arg1+i]=arg0[overlap+i];
}else if(arg1==arg3)memcpy(arg2,src,arg3*2);
else if(arg1>arg3){
for(i=0;i<arg3;i++){
a=src[i]*(arg3-i)/arg3;b=i*arg0[arg1-arg3+i]/arg3;value=a+b;
arg2[i]=value>32767?32767:value< -32768?-32768:value;
}
}
}

void fn_80249CF4(void) {
    extern f32 lbl_8046C500[];
    s32 i;
    f32 v;

    for (i = 0; i < 0x100; i++) {
        v = 1.164383f * (f32)(i - 0x10);
        lbl_8046C500[i] = 0.5f + v;
        lbl_8046C500[i + 0x100] = -0.391762f * (f32)(i - 0x80);
        lbl_8046C500[i + 0x200] = 2.017232f * (f32)(i - 0x80);
        lbl_8046C500[i + 0x300] = 1.596027f * (f32)(i - 0x80);
        lbl_8046C500[i + 0x400] = -0.812968f * (f32)(i - 0x80);
    }
}

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2) {
    void fn_80249E70(s32, s32, s32 *);
    void fn_8024A2D8(s32, s32, s32 *);

    if (*arg2 == 0) {
        fn_80249E70(arg0, arg1, arg2);
        return;
    }
    fn_8024A2D8(arg0, arg1, arg2);
}

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *r9;
    u8 *r10;
    u8 *r11;
    u8 *p;
    s32 i;
    s32 diff;
    f32 v;

    r9 = (u8 *)arg3;
    r10 = (u8 *)arg3 + 0x1000;
    r11 = (u8 *)arg3 + 0x2000;
    for (i = 0; i < 0x100; i++) {
        v = 1.164f * (f32)(i - 0x10) + 0.5f;
        M2C_FIELD(r9, f32 *, 0xC) = v;
        M2C_FIELD(r9, f32 *, 0x8) = v;
        M2C_FIELD(r9, f32 *, 0x4) = v;
        r9 += 0x10;
        M2C_FIELD(r10, f32 *, 0xC) = 2.017f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r10, f32 *, 0x8) = -0.392f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r10, f32 *, 0x4) = 0.0f;
        M2C_FIELD(r10, f32 *, 0x0) = 0.0f;
        r10 += 0x10;
        M2C_FIELD(r11, f32 *, 0xC) = 0.0f;
        M2C_FIELD(r11, f32 *, 0x8) = -0.813f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r11, f32 *, 0x4) = 1.596f * (f32)(i - 0x80) + 0.5f;
        M2C_FIELD(r11, f32 *, 0x0) = 0.0f;
        r11 += 0x10;
    }
    diff = arg2 - arg1;
    v = 255.0f / (f32)diff;
    p = (u8 *)arg3;
    if (arg0 == 1) {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                M2C_FIELD(p, f32 *, 0x0) = 255.0f;
            } else if (i > arg2) {
                M2C_FIELD(p, f32 *, 0x0) = 0.0f;
            } else {
                M2C_FIELD(p, f32 *, 0x0) = v * (f32)(diff - (i - arg1));
            }
            p += 0x10;
        }
    } else {
        for (i = 0; i < 0x100; i++) {
            if (i < arg1) {
                M2C_FIELD(p, f32 *, 0x0) = 0.0f;
            } else if (i > arg2) {
                M2C_FIELD(p, f32 *, 0x0) = 255.0f;
            } else {
                M2C_FIELD(p, f32 *, 0x0) = v * (f32)(i - arg1);
            }
            p += 0x10;
        }
    }
}

M2C_UNK fn_8024B348(s32 *arg0, s32 *arg1) {
    u32 *dest;
    u32 *src;
    u32 *p;
    s32 stride;
    s32 inner;
    s32 outer;
    s32 extra;
    s32 i;
    s32 j;
    s32 r;
    u32 w;

    dest = (u32 *) arg1[0];
    src = (u32 *) arg0[0];
    stride = arg0[3] >> 2;
    inner = arg1[1] / 4;
    outer = arg1[2] / 4;
    extra = (arg1[3] - arg1[1]) / 4;
    for (j = 0; j < outer; j++) {
        for (i = 0; i < inner; i++) {
            p = src;
            for (r = 0; r < 4; r++) {
                w = *p;
                dest[r * 2] &= ((w >> 8) & 0xFF00) | (w & 0xFF000000) | 0x00FF00FF;
                dest[r * 2 + 1] &= ((w << 8) & 0xFF00) | ((w << 16) & 0xFF000000) | 0x00FF00FF;
                p += stride;
            }
            src += 1;
            dest += 16;
        }
        src += stride * 4 - inner;
        dest += extra * 16;
    }
}

#pragma use_lmw_stmw on
void fn_8024B4D8(s32 *arg0, s32 *arg1, u8 *lut) {
    u8 *src;
    u32 *dest;
    s32 stride;
    s32 inner;
    s32 outer;
    s32 extra;
    s32 i;
    s32 j;
    s32 r;

    inner = arg1[1] / 4;
    outer = arg1[2] / 4;
    extra = (arg1[3] - arg1[1]) / 4;
    stride = arg0[3];
    src = (u8 *) arg0[0];
    dest = (u32 *) arg1[0];
    for (j = 0; j < outer; j++) {
        for (i = 0; i < inner; i++) {
            for (r = 0; r < 4; r++) {
                dest[r * 2] &= (lut[src[0]] << 24) | (lut[src[1]] << 8) | 0x00FF00FF;
                dest[r * 2 + 1] &= (lut[src[2]] << 24) | (lut[src[3]] << 8) | 0x00FF00FF;
                src += 4;
                src += stride - 4;
            }
            src -= stride * 4;
            src += 4;
            dest += 16;
        }
        src += stride * 4 - stride;
        dest += extra * 16;
        src += arg0[3] - arg1[1];
    }
}
#pragma use_lmw_stmw reset
void fn_8024B6EC(void *arg0, void *arg1, s32 *arg2) {
    M2C_UNK fn_8024B348(s32 *, s32 *);
    void fn_8024B4D8(s32 *, s32 *, u8 *);
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp20 = M2C_FIELD(arg0, s32 *, 4);
    sp24 = M2C_FIELD(arg0, s32 *, 0x14);
    sp28 = M2C_FIELD(arg0, s32 *, 0x24);
    sp2C = M2C_FIELD(arg0, s32 *, 0x10);
    sp30 = M2C_FIELD(arg0, s32 *, 0x20);
    sp34 = M2C_FIELD(arg0, s32 *, 0x30);
    sp8 = M2C_FIELD(arg1, s32 *, 4);
    spC = M2C_FIELD(arg1, s32 *, 8);
    sp10 = M2C_FIELD(arg1, s32 *, 0xC);
    sp14 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((s32) *arg2 == 0) {
        fn_8024B348(&sp20, &sp8);
        return;
    }
    fn_8024B4D8(&sp20, &sp8, (u8 *) arg2);
}

void fn_8024B788(s32 arg0) {
    void fn_8024B7D4(void);
    void fn_8024B954(void *, void *, void *);
    extern u8 lbl_8046D908[3][0x400];

    *(s32 *) (lbl_8046D908[3] + 0x48) = arg0;
    *(s32 *) (lbl_8046D908[3] + 0x4C) = arg0 + 0x1000;
    *(s32 *) (lbl_8046D908[3] + 0x50) = arg0 + 0x2000;
    fn_8024B954(lbl_8046D908[0], lbl_8046D908[1], lbl_8046D908[2]);
    fn_8024B7D4();
}

void fn_8024B7D4(void) {
extern u8 lbl_8046D908[3][0x400];
extern u8 lbl_80412488[];
extern const f32 lbl_803CE9A8[];
void fn_8024BAC8(void *,void *);
f32 *a,*b,*c;
const f32 *m;
s32 i;
const f32 *k=lbl_803CE9A8;
fn_8024BAC8(lbl_80412488,lbl_8046D908[3]);
a=(f32*)lbl_8046D908[0];
b=(f32*)lbl_8046D908[1];
c=(f32*)lbl_8046D908[2];
m=(const f32*)lbl_8046D908[3];
for(i=0;i<256;i++) {
M2C_FIELD(lbl_8046D908[3],f32 **,0x48)[i*4+1]=m[0]**a+k[5];
M2C_FIELD(lbl_8046D908[3],f32 **,0x48)[i*4+2]=m[3]**a+k[5];
M2C_FIELD(lbl_8046D908[3],f32 **,0x48)[i*4+3]=m[6]**a+k[5];
M2C_FIELD(lbl_8046D908[3],f32 **,0x48)[i*4]=k[2];
M2C_FIELD(lbl_8046D908[3],f32 **,0x4C)[i*4+1]=m[1]*(*b-k[4]);
M2C_FIELD(lbl_8046D908[3],f32 **,0x4C)[i*4+2]=m[4]*(*b-k[4]);
M2C_FIELD(lbl_8046D908[3],f32 **,0x4C)[i*4+3]=m[7]*(*b-k[4]);
M2C_FIELD(lbl_8046D908[3],f32 **,0x50)[i*4+1]=m[2]*(*c-k[4]);
M2C_FIELD(lbl_8046D908[3],f32 **,0x50)[i*4+2]=m[5]*(*c-k[4]);
M2C_FIELD(lbl_8046D908[3],f32 **,0x50)[i*4+3]=m[8]*(*c-k[4]);
a++; b++; c++;
}
}

void fn_8024B954(void *a, void *b, void *c) {
 f32 *arg0=a,*arg1=b,*arg2=c;
 s32 i;
 for(i=0;i<256;i++) {
 if(i<16) { f32 value=3.0f*(f32)i; *arg0=value/2.0f; }
 else if(i<176) *arg0=(f32)i/2.0f+16.0f;
 else if(i<192) *arg0=(f32)i-72.0f;
 else *arg0=2.0f*(f32)i-264.0f;
 if(i<=104) *arg1=15.0f*(f32)i/13.0f;
 else if(i<152) *arg1=120.0f+(f32)(i-104)/3.0f;
 else *arg1=136.0f+15.0f*(f32)(i-152)/13.0f;
 *arg2++=*arg1++;
 arg0++;
 }
}

extern f32 lbl_803CE9F0[];
void fn_8024BAC8(void *arg0, void *arg1) {
    f32 *m = arg0;
    f32 *out = arg1;
    f32 m00, m01, m02, m10, m11, m12, m20, m21, m22, det, s;
    f32 m01m10, m02m10, m02m11;

    m01 = m[1];
    m10 = m[3];
    m12 = m[5];
    m20 = m[6];
    m01m10 = m01 * m10;
    m00 = m[0];
    m11 = m[4];
    m02 = m[2];
    m21 = m[7];
    m22 = m[8];
    s = lbl_803CE9F0[0];
    m02m10 = m02 * m10;
    m02m11 = m02 * m11;
    det = ((m21 * m02m10) + ((m22 * (m00 * m11)) + (m20 * (m01 * m12)))) - ((m20 * m02m11) + ((m21 * (m00 * m12)) + (m22 * m01m10)));
    out[0] = s * (((m11 * m22) - (m12 * m21)) / det);
    out[2] = s * (((m01 * m12) - m02m11) / det);
    out[3] = s * (-((m10 * m22) - (m12 * m20)) / det);
    out[4] = s * (((m00 * m22) - (m02 * m20)) / det);
    out[8] = s * (((m00 * m11) - m01m10) / det);
    out[1] = s * (-((m01 * m22) - (m02 * m21)) / det);
    out[6] = s * (((m10 * m21) - (m11 * m20)) / det);
    out[7] = s * (-((m00 * m21) - (m01 * m20)) / det);
    out[5] = s * (-((m00 * m12) - m02m10) / det);
}

void fn_8024BC5C(void) {
    void fn_80249CF4(void);
    extern u8 lbl_803CE9F8[];
    extern void *lbl_8046E560[];

    lbl_8046E560[0] = lbl_803CE9F8;
    fn_80249CF4();
}

void fn_8024BC70(void) {

}

#pragma use_lmw_stmw on
void fn_8024BC74(void *arg0, void *arg1) {
    M2C_UNK fn_8024BF14(void *, void *, void *, void *);
    s32 fn_8024E94C(void *, void *);
    s32 fn_8024E9D0(void *, s32);
    void fn_8024ED78(void *);
    M2C_UNK fn_8024EFDC(void *, void *, s32 *, s32 *);
    s32 fn_80253198(void *);
    s32 fn_80253358(s32 *);
    s32 fn_8027A8AC(void *);
    s32 fn_8027D5B0(void *, s32 *);
    s32 fn_8027D794(s32, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CEA50[];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r3;
    s32 var_r27;
    s32 temp_r26;
    s32 var_r3;
    s32 state;
    void *obj;

    if (fn_80253358((s32 *)arg0) != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0xBE));
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0x82));
    }
    temp_r3 = fn_80253198(arg0);
    if (temp_r3 == 0) {
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    fn_8027D5B0((void *)temp_r3, &sp10);
    if (sp10 != 0 && M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        temp_r26 = M2C_FIELD(arg0, s32 *, 0x18);
        for (var_r27 = 0; var_r27 < temp_r26; var_r27++) {
            if (fn_80253358((s32 *)arg0) != 1) {
                fn_8024E658((s32)(lbl_803CEA50 + 0xEA));
                var_r3 = 0;
            } else {
                var_r3 = fn_80253198(arg0);
                if (var_r3 == 0) {
                    var_r3 = 0;
                } else {
                    var_r3 = fn_8027A8AC((void *)var_r3);
                }
            }
            if (var_r3 != 1) break;
            fn_8027D794(temp_r3, sp10);
            M2C_FIELD(arg0, s32 *, 0xA4) += 1;
            fn_8027D5B0((void *)temp_r3, &sp10);
        }
    }
    if (sp10 != 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) += 1;
        M2C_FIELD(arg0, s32 *, 0x98) = sp10;
        obj = (void *)sp10;
        M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(obj, s32 *, 0x58);
        M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(obj, s32 *, 0x5C);
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32)M2C_FIELD(obj, s8 *, 0x6C);
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32)M2C_FIELD(obj, s8 *, 0x6D);
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32)M2C_FIELD(obj, s8 *, 0x6E);
        M2C_FIELD(arg0, s32 *, 0xBC) = M2C_FIELD(obj, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(obj, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
        fn_8024BF14(arg0, (void *)sp10, arg1, obj);
        M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(arg1, s32 *, 0x38);
        if (M2C_FIELD(arg0, s32 *, 0x4D4) < M2C_FIELD(arg1, s32 *, 0x38)) {
            fn_8024ED78(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x4D4) = M2C_FIELD(arg1, s32 *, 0x38);
        if (fn_8024E9D0(arg0, M2C_FIELD(arg1, s32 *, 0x38)) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 6;
        } else if (fn_8024E94C(arg0, arg1) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 2;
        } else {
            M2C_FIELD(arg1, s32 *, 0x58) = 1;
        }
        fn_8024EFDC(arg0, arg1, &sp8, &spC);
        M2C_FIELD(arg1, s32 *, 0x5C) = sp8;
        M2C_FIELD(arg1, s32 *, 0x60) = spC;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8024C39C(void *arg0, void *arg1, void *arg2) {
    s32 fn_80251D08();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = M2C_FIELD(arg1, s32 **, 0x38);
    temp_r28 = M2C_FIELD(arg0, u32 *, 0x4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (fn_80251D08() != 1) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (temp_r28 == list) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    M2C_FIELD(arg2, s32 *, 0x4C) = var_r31;
    M2C_FIELD(arg2, s32 *, 0x50) = var_r30;
}
#pragma use_lmw_stmw reset

void fn_8024C42C(void *arg0, void *arg1, void *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    void *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = M2C_FIELD(arg1, void **, 0x38);
    data = M2C_FIELD(entry, s32 *, 0);
    len = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0xA0) = 0;
    M2C_FIELD(arg2, s32 *, 0xA4) = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        M2C_FIELD(arg2, s32 *, 0xA0) = ptr;
        M2C_FIELD(arg2, s32 *, 0xA4) = size;
    }
}

void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_80279F54(s32, s32, s32, void *);
    struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s16 unkC;
        s16 unkE;
    } info;

    fn_80279F54(arg0, arg1, arg2, &info);
    arg3[0] = info.unk8;
    arg3[1] = info.unk0;
    arg3[2] = info.unk4;
    arg3[3] = info.unkE;
    arg3[4] = info.unkC;
    arg3[5] = info.unkC;
}

void fn_8024C51C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80253198(void *);
    s32 fn_8027D794(s32, s32);
    extern const char lbl_803CEA50[];
    s32 data;
    s32 a;
    s32 b;
    s32 state;
    s32 h;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x1EF));
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    data = M2C_FIELD(arg0, s32 *, 0x98);
    a = M2C_FIELD(arg0, s32 *, 0x9C);
    b = M2C_FIELD(arg0, s32 *, 0xA0);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x82));
    }
    h = fn_80253198(arg0);
    if (a > b) {
        fn_8027D794(h, data);
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0xA0) = M2C_FIELD(arg0, s32 *, 0xA0) + 1;
    }
}

s32 fn_8024C5E8(void *arg0) {
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg0, s32 *, 0xD8) % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0x100);
}

#pragma use_lmw_stmw on
M2C_UNK fn_8024C624(s32 arg0, s32 arg1, void *arg2) {
    void *fn_80282778(s32, s32, void *);
    s32 fn_80282818(void *, s32 *);
    s32 fn_80282BD4(void *, s32, s32 *);
    s32 fn_80282E88(void *, s32, s32 *);
    s32 fn_80282B20(void *, s32 *);
    s32 fn_80282AFC(void *, s32 *);
    s32 fn_80282B68(void *, s32, s32 *);
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282D64(void *, s32, s32 *);
    s32 fn_80282BF8(void *, s32, s32 *);
    void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_80282C1C(void *, s32, s32 *);
    void fn_8028280C(void *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CEA50[];
    void *temp_r3;
    void *info;
    s32 sp40[9];
    s32 sp3C;
    s32 sp38;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r29;
    u8 var_r28;
    s32 var_r27;

    info = arg2;
    M2C_FIELD(info, s32 *, 0x1c) = -1;
    if (arg1 < 0x800) return;
    if (arg0 == 0) return;
    var_r27 = 2;
    do {
        temp_r0 = (var_r27 - 1) << 11;
        temp_r3 = fn_80282778(arg0 + temp_r0, arg1 - temp_r0, sp40);
        if (temp_r3 == 0) {
            fn_8024E658((s32) (lbl_803CEA50 + 0x27b));
        } else if (fn_80282818(temp_r3, &sp30) != 1 || sp30 != 1) {
            M2C_FIELD(info, s32 *, 0x1c) = -1;
            M2C_FIELD(info, s32 *, 0x20) = -1;
            fn_8028280C(temp_r3);
        } else {
            if (((s32 (*)(void *, s32 *)) fn_80282BD4)(temp_r3, &sp24) != 1) {
                var_r0 = -1;
            } else {
                var_r0 = sp24;
            }
            M2C_FIELD(info, s32 *, 0x1c) = var_r0;
            if (fn_80282E88(temp_r3, 0xE0, &sp20) != 1) {
                var_r0_2 = 0x11;
            } else {
                switch (sp20) {
                case 1: var_r0_2 = 0x21; break;
                case 3: var_r0_2 = 0x51; break;
                case 6: var_r0_2 = 0x61; break;
                default: var_r0_2 = 0x11; break;
                }
            }
            M2C_FIELD(info, s32 *, 0x20) = var_r0_2;
            if (fn_80282B20(temp_r3, &sp1C) != 1) {
                var_r0_3 = -1;
            } else {
                var_r0_3 = sp1C;
            }
            M2C_FIELD(info, s32 *, 0x2c) = var_r0_3;
            if (fn_80282AFC(temp_r3, &sp18) != 1) {
                var_r0_4 = -1;
            } else {
                var_r0_4 = sp18;
            }
            M2C_FIELD(info, s32 *, 0x30) = var_r0_4;
            if (((s32 (*)(void *, s32 *)) fn_80282B68)(temp_r3, &sp14) != 1) {
                var_r0_5 = 0;
            } else {
                var_r0_5 = sp14 * 8;
            }
            M2C_FIELD(info, s32 *, 0x24) = var_r0_5;
            var_r29 = 0;
            var_r28 = 0xE0;
            sp10 = 0;
            do {
                if (fn_802829DC(temp_r3, var_r28, &spC) == 1 && spC == 1) {
                    if (fn_80282D64(temp_r3, var_r28, &sp10) != 1) {
                        var_r29 = 0;
                    } else {
                        var_r0_6 = sp10;
                        if (var_r29 > var_r0_6) {
                            var_r0_6 = var_r29;
                        }
                        var_r29 = var_r0_6;
                    }
                }
                var_r28 += 1;
            } while (var_r28 <= 0xEF);
            M2C_FIELD(info, s32 *, 0x28) = var_r29;
            if (((s32 (*)(void *, s32 *)) fn_80282BF8)(temp_r3, &sp8) != 1) {
                var_r0_7 = 0;
            } else {
                var_r0_7 = sp8;
            }
            M2C_FIELD(info, s32 *, 0x3c) = var_r0_7;
            fn_8024D19C(temp_r3, &sp2C, &sp28, (s32 *) ((u8 *) info + 0x10), (s32 *) ((u8 *) info + 0x14));
            if (((s32 (*)(void *, s32 *)) fn_80282C1C)(temp_r3, &sp38) != 1) {
                sp3C = 0;
                sp38 = 0;
            }
            M2C_FIELD(info, s32 *, 0x44) = sp3C;
            M2C_FIELD(info, s32 *, 0x40) = sp38;
            fn_8028280C(temp_r3);
            return;
        }
        var_r27 += 1;
    } while (var_r27 <= 3);
}
#pragma use_lmw_stmw reset

void fn_8024C8CC(void *arg0) {
s32 i;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xd8)=0;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x100)=0;
M2C_FIELD(arg0,s32*,0x104)=17;
M2C_FIELD(arg0,s32*,0x118)=0;
M2C_FIELD(arg0,s32*,0x11c)=0;
M2C_FIELD(arg0,s32*,0x130)=0;
M2C_FIELD(arg0,s32*,0x134)=0;
M2C_FIELD(arg0,s32*,0x138)=0;
M2C_FIELD(arg0,s32*,0x13c)=17;
M2C_FIELD(arg0,s32*,0x150)=0;
M2C_FIELD(arg0,s32*,0x154)=0;
M2C_FIELD(arg0,s32*,0x168)=0;
M2C_FIELD(arg0,s32*,0x16c)=0;
M2C_FIELD(arg0,s32*,0x170)=0;
M2C_FIELD(arg0,s32*,0x174)=17;
M2C_FIELD(arg0,s32*,0x188)=0;
M2C_FIELD(arg0,s32*,0x18c)=0;
M2C_FIELD(arg0,s32*,0x1a0)=0;
M2C_FIELD(arg0,s32*,0x1a4)=0;
M2C_FIELD(arg0,s32*,0x1a8)=0;
M2C_FIELD(arg0,s32*,0x1ac)=17;
M2C_FIELD(arg0,s32*,0x1c0)=0;
M2C_FIELD(arg0,s32*,0x1c4)=0;
M2C_FIELD(arg0,s32*,0x1d8)=0;
M2C_FIELD(arg0,s32*,0x1dc)=0;
M2C_FIELD(arg0,s32*,0x1e0)=0;
M2C_FIELD(arg0,s32*,0x1e4)=17;
M2C_FIELD(arg0,s32*,0x1f8)=0;
M2C_FIELD(arg0,s32*,0x1fc)=0;
M2C_FIELD(arg0,s32*,0x210)=0;
M2C_FIELD(arg0,s32*,0x214)=0;
M2C_FIELD(arg0,s32*,0x218)=0;
M2C_FIELD(arg0,s32*,0x21c)=17;
M2C_FIELD(arg0,s32*,0x230)=0;
M2C_FIELD(arg0,s32*,0x234)=0;
M2C_FIELD(arg0,s32*,0x248)=0;
M2C_FIELD(arg0,s32*,0x24c)=0;
M2C_FIELD(arg0,s32*,0x250)=0;
M2C_FIELD(arg0,s32*,0x254)=17;
M2C_FIELD(arg0,s32*,0x268)=0;
M2C_FIELD(arg0,s32*,0x26c)=0;
M2C_FIELD(arg0,s32*,0x280)=0;
M2C_FIELD(arg0,s32*,0x284)=0;
M2C_FIELD(arg0,s32*,0x288)=0;
M2C_FIELD(arg0,s32*,0x28c)=17;
M2C_FIELD(arg0,s32*,0x2a0)=0;
for(i=0;i<2;i++) {
M2C_FIELD(arg0,s32*,0x2a4)=0;
M2C_FIELD(arg0,s32*,0x2a8)=0;
M2C_FIELD(arg0,s32*,0x2ac)=0;
M2C_FIELD(arg0,s32*,0x2b0)=0;
M2C_FIELD(arg0,s32*,0x2b4)=0;
M2C_FIELD(arg0,s32*,0x2b8)=0;
M2C_FIELD(arg0,s32*,0x2bc)=0;
M2C_FIELD(arg0,s32*,0x2c0)=0;
M2C_FIELD(arg0,s32*,0x2c4)=0;
M2C_FIELD(arg0,s32*,0x2c8)=0;
M2C_FIELD(arg0,s32*,0x2cc)=0;
M2C_FIELD(arg0,s32*,0x2d0)=0;
M2C_FIELD(arg0,s32*,0x2d4)=0;
M2C_FIELD(arg0,s32*,0x2d8)=0;
M2C_FIELD(arg0,s32*,0x2dc)=0;
M2C_FIELD(arg0,s32*,0x2e0)=0;
M2C_FIELD(arg0,s32*,0x2e4)=0;
M2C_FIELD(arg0,s32*,0x2e8)=0;
M2C_FIELD(arg0,s32*,0x2ec)=0;
M2C_FIELD(arg0,s32*,0x2f0)=0;
M2C_FIELD(arg0,s32*,0x2f4)=0;
M2C_FIELD(arg0,s32*,0x2f8)=0;
M2C_FIELD(arg0,s32*,0x2fc)=0;
M2C_FIELD(arg0,s32*,0x300)=0;
M2C_FIELD(arg0,s32*,0x304)=0;
M2C_FIELD(arg0,s32*,0x308)=0;
M2C_FIELD(arg0,s32*,0x30c)=0;
M2C_FIELD(arg0,s32*,0x310)=0;
M2C_FIELD(arg0,s32*,0x314)=0;
M2C_FIELD(arg0,s32*,0x318)=0;
M2C_FIELD(arg0,s32*,0x31c)=0;
M2C_FIELD(arg0,s32*,0x320)=0;
M2C_FIELD(arg0,s32*,0x324)=0;
M2C_FIELD(arg0,s32*,0x328)=0;
M2C_FIELD(arg0,s32*,0x32c)=0;
M2C_FIELD(arg0,s32*,0x330)=0;
M2C_FIELD(arg0,s32*,0x334)=0;
M2C_FIELD(arg0,s32*,0x338)=0;
M2C_FIELD(arg0,s32*,0x33c)=0;
M2C_FIELD(arg0,s32*,0x340)=0;
M2C_FIELD(arg0,s32*,0x344)=0;
M2C_FIELD(arg0,s32*,0x348)=0;
M2C_FIELD(arg0,s32*,0x34c)=0;
M2C_FIELD(arg0,s32*,0x350)=0;
M2C_FIELD(arg0,s32*,0x354)=0;
M2C_FIELD(arg0,s32*,0x358)=0;
M2C_FIELD(arg0,s32*,0x35c)=0;
M2C_FIELD(arg0,s32*,0x360)=0;
M2C_FIELD(arg0,s32*,0x364)=0;
M2C_FIELD(arg0,s32*,0x368)=0;
M2C_FIELD(arg0,s32*,0x36c)=0;
M2C_FIELD(arg0,s32*,0x370)=0;
M2C_FIELD(arg0,s32*,0x374)=0;
M2C_FIELD(arg0,s32*,0x378)=0;
M2C_FIELD(arg0,s32*,0x37c)=0;
M2C_FIELD(arg0,s32*,0x380)=0;
M2C_FIELD(arg0,s32*,0x384)=0;
M2C_FIELD(arg0,s32*,0x388)=0;
M2C_FIELD(arg0,s32*,0x38c)=0;
M2C_FIELD(arg0,s32*,0x390)=0;
M2C_FIELD(arg0,s32*,0x394)=0;
M2C_FIELD(arg0,s32*,0x398)=0;
M2C_FIELD(arg0,s32*,0x39c)=0;
M2C_FIELD(arg0,s32*,0x3a0)=0;
arg0=(u8*)arg0+0x100;
}
}

void fn_8024CAB8(void *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(M2C_FIELD(arg0, s32 *, 0x58), fn_8024CACC, arg0);
}

#pragma use_lmw_stmw on
void fn_8024CACC(void *arg0, s32 arg1, s32 arg2) {
void *fn_80282778(s32, s32, void *);
s32 fn_80282818(void *, s32 *);
void fn_8028280C(void *);
s32 fn_802829DC(void *, s32, s32 *);
s32 fn_80282D8C(void *, s32, s32 *);
s32 fn_80282BD4(void *, s32, s32 *);
s32 fn_80282E88(void *, s32, s32 *);
s32 fn_80282B68(void *, s32, s32 *);
s32 fn_80282BF8(void *, s32, s32 *);
s32 fn_80282C1C(void *, s32, s32 *);
void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
void fn_8024CDC4(void *, void *);
M2C_UNK fn_8024E658(s32, ...);
extern const char lbl_803CEA50[];
u8 sp48[32];
s64 ts;
s32 sp38;
s32 a, b, c, d;
s32 v24, v20, v1c, v18, v14, v10, vc, v8;
void *h;
s32 f27, f26, f25, f24, f23, f22;
s64 timestamp;
u8 *e;
M2C_FIELD(arg0, s32 *, 0xD4)++;
if (arg2 < 0x800 || arg1 == 0) return;
h = fn_80282778(arg1, arg2, sp48);
if (h == 0) {
fn_8024E658((s32)(lbl_803CEA50 + 0x29C));
return;
}
if (fn_80282818(h, &sp38) != 1 || sp38 != 1) {
fn_8028280C(h);
return;
}
f27 = 0;
if (fn_802829DC(h, 0xE0, &v20) != 1 || v20 != 1) f27 = 0;
else if (fn_80282D8C(h, 0xE0, &v24) != 1) f27 = 0;
else if (v24 == 3) f27 = 1;
f26 = 0;
if (fn_802829DC(h, 0xE0, &v18) != 1 || v18 != 1) f26 = 0;
else if (fn_80282D8C(h, 0xE0, &v1c) != 1) f26 = 0;
else if (v1c == 9) f26 = 1;
if (((s32 (*)(void *, s32 *))fn_80282BD4)(h, &v14) != 1) f25 = -1;
else f25 = v14;
if (fn_80282E88(h, 0xE0, &v10) != 1) f24 = 0x11;
else switch (v10) {
case 1: f24 = 0x21; break;
case 3: f24 = 0x51; break;
case 6: f24 = 0x61; break;
default: f24 = 0x11; break;
}
if (((s32 (*)(void *, s32 *))fn_80282B68)(h, &vc) != 1) f23 = 0;
else f23 = vc * 8;
if (((s32 (*)(void *, s32 *))fn_80282BF8)(h, &v8) != 1) f22 = 0;
else f22 = v8;
fn_8024D19C(h, &a, &b, &c, &d);
if (((s32 (*)(void *, s64 *))fn_80282C1C)(h, &ts) != 1) ts = 0;
timestamp = ts;
fn_8024CDC4(arg0, h);
e = (u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xDC) * 0x38;
M2C_FIELD(e, s32 *, 0xE4) = M2C_FIELD(arg0, s32 *, 0xD4) - 1;
M2C_FIELD(e, s32 *, 0xF8) = f27;
M2C_FIELD(e, s32 *, 0xFC) = f26;
M2C_FIELD(e, s32 *, 0x100) = f25;
M2C_FIELD(e, s32 *, 0x104) = f24;
M2C_FIELD(e, s32 *, 0x108) = f23;
M2C_FIELD(e, s32 *, 0x10C) = f22;
M2C_FIELD(e, s32 *, 0xE8) = a;
M2C_FIELD(e, s32 *, 0xEC) = b;
M2C_FIELD(e, s32 *, 0xF0) = c;
M2C_FIELD(e, s32 *, 0xF4) = d;
M2C_FIELD(e, s64 *, 0x110) = timestamp;
M2C_FIELD(e, s32 *, 0xE0) = 1;
M2C_FIELD(arg0, s32 *, 0xDC) = (M2C_FIELD(arg0, s32 *, 0xDC) + 1) % 8;
fn_8028280C(h);
}
#pragma use_lmw_stmw reset
void fn_8024CDC4(void *arg0, void *arg1) {
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282C44(void *, s32, s32 *);
    s32 fn_80282C8C(void *, s32, s32 *);
    s32 fn_80282CB0(void *, s32, s32 *);
    void fn_8024CF28(void *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 val;
    u8 *e;
    u8 id;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x2A0) != 1) {
        for (i = 0; i < 0x20; i++) {
            id = i + 0xC0;
            e = (u8 *) arg0 + (u8) i * 16;
            M2C_FIELD(e, s32 *, 0x2A4) = 0;
            M2C_FIELD(e, s32 *, 0x2A8) = 0;
            M2C_FIELD(e, s32 *, 0x2AC) = 0;
            M2C_FIELD(e, s32 *, 0x2B0) = 0;
            if (fn_802829DC(arg1, id, &sp14) == 1 && sp14 == 1) {
                M2C_FIELD(e, s32 *, 0x2A4) = 1;
                if (fn_80282C44(arg1, id, &sp10) == 1) {
                    switch (sp10) {
                    case 1: val = 1; break;
                    case 2: case 3: case 4: case 5: val = 2; break;
                    case 6: val = 3; break;
                    case 7: val = 4; break;
                    case 8: val = 5; break;
                    default: val = 0; break;
                    }
                    M2C_FIELD(e, s32 *, 0x2A8) = val;
                }
                if (fn_80282C8C(arg1, id, &spC) == 1) {
                    M2C_FIELD(e, s32 *, 0x2AC) = spC;
                }
                if (fn_80282CB0(arg1, id, &sp8) == 1) {
                    M2C_FIELD(e, s32 *, 0x2B0) = sp8;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
        fn_8024CF28(arg0);
    }
}

#pragma use_lmw_stmw on
void fn_8024CF28(void *arg0) {
 s32 fn_80253198(void *);
 void fn_80254834(s32,s32,s32);
 void fn_802548E0(void *,s32);
 void fn_80253178(void *,s32);
 void fn_802532D8(void *,s32,s32);
 s32 fn_8027E6B4(s32,s32,s32 *);
 s32 index, type, valid, a, handle, first, second, i;
 s32 b;
 u8 *p;
 handle=fn_80253198(arg0);
 first=0; b=-1;
 if(M2C_FIELD(arg0,s32*,0x5D8)==1 && M2C_FIELD(arg0,s32*,0x5F0)==1) {
 b=M2C_FIELD(arg0,s32*,0x5F4); p=(u8*)arg0+b*16;
 if(M2C_FIELD(p,s32*,0x2A4)==1 && M2C_FIELD(p,s32*,0x2A8)==5) {fn_80254834((s32)arg0,0,b);first=1;}
 if(first!=1){b=-1;fn_802548E0(arg0,0);}
 }
 second=0;a=-1;
 if(M2C_FIELD(arg0,s32*,0x600)==1 && M2C_FIELD(arg0,s32*,0x618)==1){
 a=M2C_FIELD(arg0,s32*,0x61C);
 if(M2C_FIELD((u8*)arg0+a*16,s32*,0x2A4)==1){fn_80254834((s32)arg0,1,a);second=1;}
 if(second!=1){a=-1;fn_802548E0(arg0,1);}
 }
 valid=0;fn_8027E6B4(handle,30,&index);
 if(index==-1){for(i=0,p=arg0;i<32;p+=16,i++){if(M2C_FIELD(p,s32*,0x2A4)==1 && i!=b && i!=a){index=i;break;}}}
 if(index!=-1 && index!=b && index!=a){
 type=M2C_FIELD((u8*)arg0+index*16,s32*,0x2A8);
 if(type==1)valid=1;
 if(type==2 && M2C_FIELD(handle,s32*,0x3990)==1)valid=1;
 if(type==0 && M2C_FIELD(handle,s32*,0x3994)==1)valid=1;
 }
 if(valid==0)fn_80253178(arg0,0);
 if(first==1 || second==1)fn_802532D8(arg0,0x43,0);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
s32 fn_802829DC(void *,s32,s32 *);
s32 fn_80282D1C();
s32 fn_80282EAC(void *,s32,s32 *);
s32 fn_80282ED0(void *,s32,s32 *);
s32 type, first, second;
*arg1=0;
*arg2=0;
*arg3=0;
*arg4=0;
if(fn_802829DC(arg0,0xE0,&type)==1) {
switch(type) {
case 1:
if(fn_80282D1C(arg0,0xE0,&first,&second)==1) {
*arg1=first;
*arg2=second;
if(fn_80282EAC(arg0,0xE0,&first)!=0) *arg3=first;
if(fn_80282ED0(arg0,0xE0,&second)!=0) *arg4=second;
break;
}
}
}
}

void fn_8024D278(void *arg0, void *arg1) {
s32 fn_80253358(s32 *);
s32 fn_8027FE28(void *,s32 *);
s32 fn_8027E764(void *,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern const char lbl_803CEA50[];
CriInfo64 info;
s32 value;
s32 ring;
void *handle,*p,*entry,*scan;
s32 type,i;
u32 high,low;
s32 found;
if(fn_80253358((s32*)arg0)!=1) {fn_8024E658((s32)(lbl_803CEA50+0x2EE));return;}
memset(arg1,0,4);
type=M2C_FIELD(arg0,s32 *,8);
if(type==1 || type==3 || type==7 || type==9) {
handle=M2C_FIELD(arg0,void **,0x58);
fn_8027FE28(handle,&value);
fn_8027E764(handle,&info);
ring=M2C_FIELD(arg0,s32 *,0xD8)%8;
found=-1;
scan=arg0;
for(i=0;i<32;scan=(u8*)scan+16,i++) {
if(M2C_FIELD(scan,s32 *,0x2A4)==1) {found=i;break;}
}
M2C_FIELD(arg1,s32 *,0)=1;
M2C_FIELD(arg1,s32 *,4)=M2C_FIELD(arg0,s32 *,8);
ring*=0x38;
entry=(u8*)arg0+ring;
M2C_FIELD(arg1,u32 *,8)=M2C_FIELD(entry,u32 *,0xE8);
M2C_FIELD(arg1,u32 *,0xC)=M2C_FIELD(entry,u32 *,0xEC);
M2C_FIELD(arg1,u32 *,0x10)=M2C_FIELD(entry,u32 *,0xF0);
M2C_FIELD(arg1,u32 *,0x14)=M2C_FIELD(entry,u32 *,0xF4);
M2C_FIELD(arg1,s32 *,0x18)=value;
M2C_FIELD(arg1,u32 *,0x1C)=M2C_FIELD(entry,u32 *,0x100);
M2C_FIELD(arg1,u32 *,0x20)=M2C_FIELD(entry,u32 *,0x104);
M2C_FIELD(arg1,u32 *,0x24)=M2C_FIELD(entry,u32 *,0x108);
M2C_FIELD(arg1,u32 *,0x3C)=M2C_FIELD(entry,u32 *,0x10C);
high=M2C_FIELD(entry,u32 *,0x110); low=M2C_FIELD(entry,u32 *,0x114);
M2C_FIELD(arg1,u32 *,0x44)=low; M2C_FIELD(arg1,u32 *,0x40)=high;
M2C_FIELD(arg1,u32 *,0x2C)=info.words[10];
M2C_FIELD(arg1,u32 *,0x30)=info.words[9];
if(found!=-1) {
p=(u8*)arg0+found*16;
M2C_FIELD(arg1,s32 *,0x34)=M2C_FIELD(p,s32 *,0x2B0);
M2C_FIELD(arg1,s32 *,0x38)=M2C_FIELD(p,s32 *,0x2AC);
}
}
}

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

void fn_8024D4BC(void *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_8024D4C4(void) {
    fn_80248F78();
}

void fn_8024D4C8(void) {

}

void fn_8024D4CC(void) {

}

void fn_8024D4D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80240460(s32,s32);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412B58[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32)lbl_803CED70); return;
    }
    if (arg1==0) {
        fn_8024E658((s32)(lbl_803CED70+0x2D)); return;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) {
        M2C_FIELD(lbl_80412B58,void **,0xC)=arg0;
        M2C_FIELD(lbl_80412B58,s32 *,0x18)=arg1;
        M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412B58+4);
    }
    if(M2C_FIELD(arg0,s32 *,8)!=0xA) {
        if(fn_80240460(M2C_FIELD(arg0,s32 *,0x64),arg1)<0) {
            M2C_FIELD(arg0,s32 *,4)=4;
            fn_8024E658((s32)(lbl_803CED70+0x55),arg1);
        } else M2C_FIELD(arg0,s32 *,0x94)++;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412B58+0x6C);
}

void fn_8024D5F4(void *arg0) {
 s32 fn_80253358(s32 *);
 M2C_UNK fn_8024E658(s32,...);
 void fn_80240744(s32);
 void fn_8024FBDC(void *);
 void fn_80252938(void *,s32);
 void fn_80252F08(void *);
 extern const char lbl_803CED70[];
 extern u8 lbl_80412C2C[];
 extern void *lbl_8046E738[];
 void *p;
 if(fn_80253358((s32 *)arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x84));return;}
 p=lbl_8046E738[0];
 if(p) {
 M2C_FIELD(lbl_80412C2C,void **,0xC)=arg0;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412C2C+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xB4));
 else M2C_FIELD(arg0,u8 *,0x90)=1;
 fn_80252938(arg0,M2C_FIELD(arg0,s32 *,0x504));
 fn_80252F08(arg0);
 fn_80240744(M2C_FIELD(arg0,s32 *,0x64));
 p=M2C_FIELD(arg0,void **,0x500);
 if(p) M2C_FIELD(*(void **)p,void (**)(void *),0x14)(p);
 fn_8024FBDC(arg0);
 M2C_FIELD(arg0,s32 *,0x638)=0;
 p=lbl_8046E738[0];
 if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412C2C+0x6C);
}

void fn_8024D714(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    void *p;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &arg1;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
    }
    fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
    }
}

void fn_8024D7D4(void *arg0, s32 arg1) {
    void fn_80252FCC(void *, s8 *);
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80240878(s32);
    void fn_8024D4D0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_8024D5F4(void *);
    extern const char lbl_803CED70[];
    extern u8 lbl_804129B0[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 sp8;
    void *p;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x109));
        return;
    }
    if (arg1 == 0) {
        fn_8024E658((s32) (lbl_803CED70 + 0x138));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_804129B0, void **, 0xC) = arg0;
        M2C_FIELD(lbl_804129B0, s32 *, 0x18) = arg1;
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804129B0 + 4);
    }
    fn_80252FCC(arg0, (s8 *) arg1);
    if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
        fn_8024D4D0(arg0, M2C_FIELD(arg0, s32 *, 0x4E8));
        sp8 = 1;
        if (fn_80253358((s32 *) arg0) != 1) {
            fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
                M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp8;
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
            }
            fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
            }
        }
        fn_8024D5F4(arg0);
        M2C_FIELD(arg0, s32 *, 0x648) = 1;
        M2C_FIELD(arg0, s32 *, 0x640) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x644) == 0) {
            M2C_FIELD(arg0, s32 *, 0x64C) = 1;
        }
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804129B0 + 0x6C);
    }
}

void fn_8024D99C(void *arg0) {
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412D00[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0x18E)); return; }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412D00, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 4);
    }
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0xB4)); }
    else {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1) M2C_FIELD(arg0, u8 *, 0x91) = 1;
        M2C_FIELD(arg0, u8 *, 0x90) = 0;
    }
    p = lbl_8046E738[0];
    if (p != NULL) M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412D00 + 0x6C);
}

void fn_8024DA88(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8024E658(s32, ...);
 s32 fn_80253358(s32 *);
 extern const char lbl_803CED70[];
 s32 a,b,c;
 s32 p;
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)(lbl_803CED70+0x1C0)); return;
 }
 p=M2C_FIELD(arg0,s32 *,0x64);
 if(fn_8022C920(arg1,arg2,M2C_FIELD(arg0,s32 *,0x4E8),(s32)&a,(s32)&b,(s32)&c)==0) {
 fn_802404C0(p,(s32)fn_8022CBF0(arg1),a,b,c); return;
 }
 fn_8024E658((s32)(lbl_803CED70+0x1EB),arg1,arg2);
}

void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 c, b, a;
    s32 p;
    s32 sp8;
    void *q;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x21C));
        return;
    }
    fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x1C0));
    } else {
        p = M2C_FIELD(arg0, s32 *, 0x64);
        if (fn_8022C920(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x4E8), (s32) &a, (s32) &b, (s32) &c) == 0) {
            fn_802404C0(p, (s32) fn_8022CBF0(arg1), a, b, c);
        } else {
            fn_8024E658((s32) (lbl_803CED70 + 0x1EB), arg1, arg2);
        }
    }
    sp8 = 1;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
    } else {
        q = lbl_8046E738[0];
        if (q != NULL) {
            M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
            M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &sp8;
            M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, lbl_80412DD4 + 4);
        }
        fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
        q = lbl_8046E738[0];
        if (q != NULL) M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, lbl_80412DD4 + 0x6C);
    }
    fn_8024D5F4(arg0);
    M2C_FIELD(arg0, s32 *, 0x648) = 2;
    M2C_FIELD(arg0, s32 *, 0x650) = arg1;
    M2C_FIELD(arg0, s32 *, 0x654) = arg2;
    M2C_FIELD(arg0, s32 *, 0x640) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x644) == 0) M2C_FIELD(arg0, s32 *, 0x64C) = 1;
}

void fn_8024DD30(void *arg0, s8 *arg1, s32 arg2, s32 arg3) {
void fn_80252FCC(void *,s8 *);
s32 fn_80253358(s32 *);
extern const char lbl_803CED70[];
extern u8 lbl_80412DD4[];
extern void *lbl_8046E738[];
s32 sp8;
s32 temp;
void *p;
if(fn_80253358(arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x27A));return;}
fn_80252FCC(arg0,arg1);
fn_80240878(M2C_FIELD(arg0,s32 *,0x64));
temp=M2C_FIELD(arg0,s32 *,0x4E8);
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0x249));
else fn_802404C0(M2C_FIELD(arg0,s32 *,0x64),temp,0,arg2,arg3);
sp8=1;
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xDE));
else {
p=lbl_8046E738[0];
if(p) {
M2C_FIELD(lbl_80412DD4,void **,0xC)=arg0;
M2C_FIELD(lbl_80412DD4,s32 **,0x18)=&sp8;
M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412DD4+4);
}
fn_80240BA8(M2C_FIELD(arg0,u8 **,0x64),sp8);
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80412DD4+0x6C);
}
fn_8024D5F4(arg0);
M2C_FIELD(arg0,s32 *,0x648)=3;
M2C_FIELD(arg0,s32 *,0x658)=arg2;
M2C_FIELD(arg0,s32 *,0x65C)=arg3;
M2C_FIELD(arg0,s32 *,0x640)=1;
if(M2C_FIELD(arg0,s32 *,0x644)==0) M2C_FIELD(arg0,s32 *,0x64C)=1;
}

s32 fn_8024DEC8(void *arg0) {
    s32 fn_80240A34(void *);
    return (fn_80240A34(arg0) - 3) == 0;
}

#pragma dont_inline on
M2C_UNK fn_8024DEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80240AF0(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240AF0(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

M2C_UNK fn_8024DF08(void *arg0, s32 arg1) {
    M2C_UNK fn_80240948(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240948(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

void fn_8024DF1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1 && arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x91) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x90) = arg1;
}

void fn_8024E50C(void) {
    M2C_UNK fn_80245CF0();
    extern s32 lbl_8046E568[];
    s32 *p;
    s32 i;

    p = lbl_8046E568;
    fn_80245CF0();
    for (i = 0; i < 4; i++) {
        p[i] = 0;
    }
}

#pragma dont_inline off

void fn_8024E550(void) {
    M2C_UNK fn_80245DA8();
    fn_80245DA8();
}

void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80245390(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E56C[];

    fn_80245390(2, arg0, arg1, arg2, arg3);
    lbl_8046E56C[0] = arg0;
}

void fn_8024E5A4(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E56C[];

    fn_802451B4(2, lbl_8046E56C[0]);
}

void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E570[];

    lbl_8046E570[0] = fn_80244F60(6, arg0, arg1, arg2, arg0);
}

void fn_8024E5F4(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E570[];

    fn_802451B4(6, lbl_8046E570[0]);
}

void fn_8024E604(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E574[];

    lbl_8046E574[0] = fn_80244F60(5, arg0, arg1, arg2, arg0);
}

void fn_8024E644(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E574[];

    fn_802451B4(5, lbl_8046E574[0]);
}

void fn_8024E654(void) {
    M2C_UNK fn_80245E70();
    fn_80245E70();
}

s32 fn_8024E658(s32 fmt, ...) {
 s32 fn_8021AC84(char *,const char *,va_list);
 void fn_80244ED8(s32);
 extern u8 lbl_8046E578[];
 extern u8 lbl_80413050[];
 extern void *lbl_8046E738[];
 va_list ap;
 void *obj;
 memset(lbl_8046E578,0,0x100);
 __builtin_va_info(&ap);
 fn_8021AC84((char *)lbl_8046E578,(const char *)fmt,ap);
 obj=lbl_8046E738[0];
 if(obj) {
  M2C_FIELD(lbl_80413050,void **,0xC)=lbl_8046E578;
  M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413050+4);
 }
 fn_80244ED8((s32)lbl_8046E578);
 obj=lbl_8046E738[0];
 if(obj) return M2C_FIELD(*(void **)obj,s32 (**)(void *,void *),0x24)(obj,lbl_80413050+0x6C);
 return (s32)obj;
}

void fn_8024E774(void) {
    M2C_UNK fn_80245738(M2C_UNK);
    extern u8 lbl_80413124[];
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 4);
    }
    fn_80245738(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 0x6C);
    }
}

s32 fn_8024E7F0(void) {
    return 0;
}

s32 fn_8024E7F8(void) {
    return 0;
}

s32 fn_8024E800(void *arg0) {
    s32 fn_8022F074(void *);
    return (fn_8022F074(arg0) - 4) == 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8024E82C(s32 arg0, s32 arg1) {
    s32 fn_8022FCC0();
    if (arg0 == 0) {
        return;
    }
    fn_8022FCC0(arg0, arg1);
}
#pragma pop

s32 fn_8024E83C(s32 arg0) {
    s32 fn_8022FEE8(s32);
    return fn_8022FEE8(arg0);
}

void fn_8024E840(s32 arg0) {
    void fn_8022E908(s32, s32);

    fn_8022E908(arg0, 0);
}

void fn_8024E848(void) {
    M2C_UNK fn_8022EA50();
    fn_8022EA50();
}

#pragma use_lmw_stmw on
void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8022EDE4(s32);
    void fn_8022ECA4();
    M2C_UNK fn_8022F418(s32, s32);
    fn_8022EDE4(arg0);
    fn_8022ECA4(arg0, arg1, arg2, arg3, (s64) arg4 << 11);
    fn_8022F418(arg0, arg4);
}
#pragma use_lmw_stmw reset

s32 fn_8024E8B8(s32 arg0) {
    M2C_UNK fn_8022F154();
    return fn_8022F154(arg0);
}

void fn_8024E8BC(s32 arg0) {
    M2C_UNK fn_8022EDE4(s32);
    M2C_UNK fn_8022F270();
    fn_8022F270();
    fn_8022EDE4(arg0);
}

s32 fn_8024E8F0(s32 arg0) {
    M2C_UNK fn_8022F074();
    return fn_8022F074(arg0);
}

void fn_8024E8F4(void) {

}

void fn_8024E8F8(void) {

}

void fn_8024E8FC(void) {
    void fn_80287830(void);
    void fn_8028790C(void *, s32);
    extern u8 fn_8024E92C[];
    fn_80287830();
    fn_8028790C(fn_8024E92C, 0);
}

void fn_8024E92C(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

void fn_8024E938(void) {
    void fn_802878BC();
    fn_802878BC();
}

s32 fn_8024E93C(void) {
    return 0x301F;
}

void fn_8024E944(void) {
    M2C_UNK fn_80287920();
    fn_80287920();
}

void fn_8024E948(void) {
    void fn_80287BC4();
    fn_80287BC4();
}

s32 fn_8024E94C(void *arg0, void *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg1, s32 *, 0x38) % 8) * 0x38;
    s32 count;
    s32 result;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        count = 0;
    } else {
        count = M2C_FIELD(entry, s32 *, 0xF8);
    }
    result = count == 1;
    if (M2C_FIELD(arg1, void **, 0xA0) != NULL) {
        result = fn_8028910C(M2C_FIELD(arg1, void **, 0xA0), M2C_FIELD(arg1, s32 *, 0xA4)) == 1;
    }
    return result;
}

s32 fn_8024E9D0(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0xFC);
}

s32 fn_8024EA08(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0x11;
    }
    return M2C_FIELD(entry, s32 *, 0x104);
}

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2) {
    s32 tmp[6];
    s32 width;
    s32 height;

    width = arg1[3];
    height = arg1[4];
    arg2[0x12] = height;
    arg2[0x11] = width;
    if (arg1[2] != 3) {
        arg2[1] = arg1[0];
        arg2[2] = width;
        arg2[3] = height;
        return;
    }
    fn_8024C4BC(arg1[0], width, height, tmp);
    width = tmp[3];
    arg2[1] = tmp[0];
    arg2[2] = width;
    arg2[3] = height;
    width = tmp[1];
    arg2[6] = tmp[4];
    arg2[5] = width;
    arg2[7] = height / 2;
    width = tmp[5];
    arg2[9] = tmp[2];
    arg2[10] = width;
    arg2[11] = height / 2;
}

void fn_8024EAFC(void *arg0) {
    M2C_UNK fn_802868F8(s32);
    fn_802868F8(M2C_FIELD(arg0, s32 *, 0xC8));
}

s32 fn_8024EB04(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern s8 lbl_803CF0A8[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x201));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x68);
}

void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_80286900(void *, s32, s32);
    void fn_8028690C(void *, s32);
    extern s8 lbl_803CF0A8[];
    void *temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x232));
        return;
    }
    temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
    fn_80286900(temp_r31, arg1, arg2);
    fn_8028690C(temp_r31, 0);
}

s32 fn_8024EBDC(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

s32 fn_8024EC00(void *arg0) {
    extern s8 lbl_803CF0A8[];
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251514(void *);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = fn_80242770(M2C_FIELD(arg0, s32 *, 0x4C4), M2C_FIELD(arg0, s32 *, 0x4C8), 0);
    if (var_r3 == 0) {
        fn_8024E658((s32)(lbl_803CF0A8 + 0x362));
        fn_80251514(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

void fn_8024EC90(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0xC)(child);
    }
}

s32 fn_8024ECB0(void *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C0);
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(M2C_FIELD(arg0, s32 *, 0x58), 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_8024ED3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
}

void fn_8024ED58(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0x14)(child);
    }
}

void fn_8024ED78(void *arg0) {
    void fn_8024EE30(void *);
    M2C_UNK fn_80286914(void *, s32, s32);
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if (M2C_FIELD(arg0, s32 *, 0x4C0) != 0) {
        fn_8024EE30(arg0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4DC);
        temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = M2C_FIELD(arg0, s32 *, 0x4E0);
        if (fn_80244A28(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

void fn_8024EE30(void *arg0) {
M2C_UNK memcpy();
s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
extern s8 lbl_803CF0A8[];
s32 fn_80280D10(s32,s32,s32,s32);

 s32 in[2], out[2], buf[2];
 s32 n, mode, flag;
 void *obj=M2C_FIELD(arg0,void**,0x4C0);
 n=M2C_FIELD(*(void**)obj,s32 (**)(void*,s32),0x24)(obj,1);
 if(n==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 in[0]=M2C_FIELD(arg0,s32*,0x4C4); in[1]=n;
 if(fn_80244A28(in,(const u8*)lbl_803CF0A8+0x39D,(const u8*)lbl_803CF0A8+0x3A5,out)==0) { M2C_FIELD(arg0,s32*,0x4DC)=0; M2C_FIELD(arg0,s32*,0x4E0)=0; M2C_FIELD(arg0,s32*,0x4D8)=1; return; }
 if(M2C_FIELD(arg0,void**,0x4CC)!=0) {
 memcpy(M2C_FIELD(arg0,void**,0x4CC),(void*)out[0],out[1]);
 M2C_FIELD(arg0,s32*,0x4DC)=M2C_FIELD(arg0,s32*,0x4CC);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32,s32*),0x18)(obj,1,0x7FFFFFFF,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*,s32,s32*),0x20)(obj,0,buf);
 M2C_FIELD(*(void**)obj,void (**)(void*),0x14)(obj);
 return;
 }
 M2C_FIELD(arg0,s32*,0x4DC)=out[0]; mode=M2C_FIELD(arg0,s32*,8);
 M2C_FIELD(arg0,s32*,0x4E0)=out[1]; M2C_FIELD(arg0,s32*,0x4D8)=1;
 if(mode==2 || mode==6 || mode==8 || mode==10) flag=1; else flag=0;
 if(flag!=1 && M2C_FIELD(arg0,void**,0x4C0)!=0) fn_80280D10(M2C_FIELD(arg0,s32*,0x58),2,0,0);
}

void fn_8024F6C8(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6) {
    s32 n;
    s32 type;
    s32 size;
    s32 t;
    s32 bytes;

    n = M2C_FIELD(arg0, s32 *, 0x14);
    type = M2C_FIELD(arg0, s32 *, 0);
    size = M2C_FIELD(arg0, s32 *, 4);
    if (n <= 0) {
        n = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        if (size != 0) {
            f32 rate = M2C_FIELD(arg0, f32 *, 0x3C);
            t = (s32)(rate * (f32)size);
            size = 0x8000;
            if (t > 0x8000) {
                size = t;
            }
        }
        n = 1;
    }
    if (type == 2 || type == 6 || type == 8 || type == 10) {
        *arg1 = n * (size / 8 / 2048 * 2048);
        *arg2 = 0;
        *arg3 = 0;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else if (type == 3 || type == 7) {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else {
        bytes = size / 8 / 2048 * 2048;
        *arg1 = n * bytes;
        *arg2 = 0;
        *arg3 = bytes / 2 + 0x800;
        *arg4 = 0x5DCC;
        *arg5 = 0x5F0C;
        *arg6 = 0xC1C0;
    }
}

#pragma opt_strength_reduction off
s32 fn_8024F868(void *arg0) {
 M2C_UNK fn_8024E658(s32,...);
 s32 fn_80255568(void);
 s32 fn_8024FA7C(void *);
 s32 fn_8024E93C();
 s32 fn_8024EBDC(void *);
 s32 f,e,d,c,b,a;
 s32 count,h,w,size,extra,result,total;
 s32 type, frame, sum, sum2;
 if(!arg0) {fn_8024E658((s32)(lbl_803CF5AC+0x25));return 0;}
 type=M2C_FIELD(arg0,s32 *,0);
 if(type==7 || type==6 || type==10) {fn_8024E658((s32)(lbl_803CF5AC+0x52));return 0;}
 if(type==9 || type==8 || type==11) {
 if(fn_80255568()==0) {fn_8024E658((s32)(lbl_803CF5AC+0x85));return 0;}
 }
 fn_8024F6C8(arg0,&a,&b,&c,&d,&e,&f);
 if(fn_8024FA7C(arg0)==1) {extra=0;size=0;}
 else {
 count=M2C_FIELD(arg0,s32 *,0x10);
 w=M2C_FIELD(arg0,s32 *,8);h=M2C_FIELD(arg0,s32 *,12);
 if(M2C_FIELD(arg0,u32 *,0x24)>3) fn_8024E658((s32)lbl_803CF5AC);
 w=(w+15)/16*16;h=(h+15)/16*16;
 frame=h*((w+31)/32*32)+(h/2)*((w/2+31)/32*32)*2+32;
 size=count*frame;extra=frame*2;
 }
 sum=a; sum+=extra; sum+=size; sum+=e; size=sum;
 sum2=b; sum2+=c; sum2+=d;
 size=(u32)sum2+(u32)size;
 size=(u32)f+(u32)size;
 total=size+0x5060;
 result=fn_8024E93C(M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12));
 if(fn_8024EBDC(arg0)==1) result+=0x20000;
 return total+result;
}
#pragma opt_strength_reduction reset
s32 fn_8024FA7C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CF5AC[];
    s32 ok = 1;
    s32 *ptr;
    s32 count;
    s32 size;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = M2C_FIELD(arg0, s32 *, 0x28);
    size = M2C_FIELD(arg0, s32 *, 0x2C);
    ptr = M2C_FIELD(arg0, s32 **, 0x30);
    w = M2C_FIELD(arg0, s32 *, 8);
    h = M2C_FIELD(arg0, s32 *, 0xC);
    if (count > 0 || size > 0 || ptr != NULL) {
        q9 = (w + 0xF) / 0x10;
        w9 = q9 * 0x10;
        h9 = (w9 + 0x1F) / 0x20 * 0x20;
        h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
        q10 = (h + 0xF) / 0x10;
        w10 = q10 * 0x10;
        if (size < w10 * h9 + w10 / 2 * h10 * 2 + 0x20) {
            fn_8024E658((s32) (lbl_803CF5AC + 0xB9));
            ok = 0;
        }
        if (ptr == NULL) {
            fn_8024E658((s32) (lbl_803CF5AC + 0xDB));
            ok = 0;
        }
        for (i = 0; i < count; i++) {
            if (*ptr == 0) {
                fn_8024E658((s32) (lbl_803CF5AC + 0xFC));
                ok = 0;
            }
            ptr++;
        }
    } else {
        ok = 0;
    }
    return ok;
}

s32 fn_8027D8C8(s32, s32);
void fn_8024FBDC(void *arg0) {
    s32 info[6];
    u32 cur = M2C_FIELD(arg0, u32 *, 0x500);
    s32 obj = M2C_FIELD(arg0, s32 *, 0x58);
    if (cur == 0) {
        return;
    }
    if (cur == M2C_FIELD(arg0, u32 *, 0x524)) {
        info[0] = 2;
        info[1] = cur;
        info[2] = 0;
        info[3] = 0;
        info[4] = 0;
        info[5] = 0;
    } else if (cur == M2C_FIELD(arg0, u32 *, 0x504)) {
        info[0] = 0;
        info[1] = cur;
        info[2] = M2C_FIELD(arg0, s32 *, 0x508);
        info[3] = M2C_FIELD(arg0, s32 *, 0x50C);
        info[4] = M2C_FIELD(arg0, s32 *, 0x510);
        info[5] = 0;
    } else {
        info[0] = M2C_FIELD(arg0, s32 *, 0x514);
        info[1] = cur;
        info[2] = M2C_FIELD(arg0, s32 *, 0x518);
        info[3] = M2C_FIELD(arg0, s32 *, 0x51C);
        info[4] = M2C_FIELD(arg0, s32 *, 0x520);
        info[5] = 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x500) == M2C_FIELD(arg0, u32 *, 0x524)) {
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x55, 1);
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x56, 0x800);
    } else {
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x55, 0);
        fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 0x56, 4);
    }
    if (fn_8027D8C8(obj, (s32)info) != 0) {
        fn_80251E60(-0x138);
        fn_8024E658((s32)(lbl_803CF5AC + 0x11D));
    }
}

s32 fn_8024FD34(void *arg0, u8 *arg1, s32 *arg2) {
    s32 ret = 0;
    s32 w = (M2C_FIELD(arg1, s32 *, 0x8) + 15) / 16 * 16;
    s32 h = (M2C_FIELD(arg1, s32 *, 0xC) + 15) / 16 * 16;
    s32 size = h * ((w + 31) / 32 * 32) + (h / 2) * ((w / 2 + 31) / 32 * 32) * 2 + 32;
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x28) < 2 || M2C_FIELD(arg1, s32 *, 0x2C) < size || M2C_FIELD(arg1, s32 *, 0x2C) < size) {
            arg2[0] = 0;
            ret = -1;
            arg2[1] = 0;
        } else {
            arg2[0] = M2C_FIELD(arg1, s32 **, 0x30)[0];
            arg2[1] = M2C_FIELD(arg1, s32 **, 0x30)[1];
        }
    } else {
        arg2[0] = fn_802554A0(arg0, size);
        arg2[1] = fn_802554A0(arg0, size);
    }
    if (arg2[0] == 0 || arg2[1] == 0) {
        ret = -1;
    }
    return ret;
}

#pragma use_lmw_stmw on
s32 fn_8024FE80(void *arg0, void *arg1, s32 *arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 count;
    s32 ret = 0;
    s32 w;
    s32 h;
    s32 q9, w9, h9, h10, q10, w10;
    s32 i;

    count = M2C_FIELD(arg1, s32 *, 0x10);
    w = M2C_FIELD(arg1, s32 *, 8);
    h = M2C_FIELD(arg1, s32 *, 0xC);
    if (M2C_FIELD(arg1, u32 *, 0x24) > 3) {
        fn_8024E658((s32) lbl_803CF5AC);
    }
    q9 = (w + 0xF) / 0x10;
    w9 = q9 * 0x10;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (h + 0xF) / 0x10;
    w10 = q10 * 0x10;
    w = w10 * h9 + w10 / 2 * h10 * 2 + 0x20;
    if (M2C_FIELD(arg1, s32 *, 0x28) != 0) {
        if (M2C_FIELD(arg1, s32 *, 0x28) < count + 2 || M2C_FIELD(arg1, s32 *, 0x2C) < w) {
            ret = -1;
        } else {
            for (i = 0; i < count; i++, arg2++) {
                *arg2 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x30) + i * 4, s32 *, 8);
                if (*arg2 == 0) {
                    ret = -1;
                }
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            *arg2 = fn_802554A0(arg0, w);
            if (*arg2 == 0) {
                ret = -1;
            }
            arg2++;
        }
    }
    return ret;
}

#pragma global_optimizer off
#pragma push
#pragma sdata_threshold 0
void fn_8024FFE8(s32 arg0, s32 arg1, CriConfig80 *arg2, void *arg3) {
extern const char lbl_803CF5AC[];
if(arg0==1) goto case1;
if(arg0==2) goto case2;
if(arg0==3) goto case3;
if(arg0==8) goto case8;
if(arg0==9) goto case9;
if(arg0==11) goto case11;
return;
case1: {
*arg2=lbl_80413728;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-lbl_804124B0[0];
M2C_FIELD(arg3,s32*,0x510)=lbl_804124B0[0];
return; } case2: {
*arg2=lbl_80413778;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-0x800;
M2C_FIELD(arg3,s32*,0x510)=0x800;
return; } case3: {
*arg2=lbl_804137C8;
M2C_FIELD(arg3,s32*,0x508)=lbl_8046E67C;
M2C_FIELD(arg3,s32*,0x50c)=lbl_8046E680[0]-lbl_804124B0[0];
M2C_FIELD(arg3,s32*,0x510)=lbl_804124B0[0];
return; } case8: fn_8024E658((s32)(lbl_803CF5AC+0x13c));
return; case9: fn_8024E658((s32)(lbl_803CF5AC+0x164));
return; case11: fn_8024E658((s32)(lbl_803CF5AC+0x18c));
return;
}
#pragma pop
#pragma global_optimizer reset

void fn_8025071C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80251D08();
    void fn_80279FD4(s32, s32, s32, s32);
    extern const char lbl_803CF5AC[];
    s32 data;
    s32 count;
    s32 extra;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x4BC);
    if (p == NULL) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x25F));
        return;
    }
    extra = M2C_FIELD(arg0, s32 *, 0x18);
    count = M2C_FIELD(p, s32 *, 8);
    data = M2C_FIELD(p, s32 *, 0);
    if (M2C_FIELD(p, s32 *, 4) < (extra + 3) * count) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x294));
        return;
    }
    if (fn_80251D08() == 1) {
        fn_80279FD4(M2C_FIELD(arg0, s32 *, 0x58), data, extra + 3, count);
    }
}

#pragma push
#pragma sdata2_threshold 0
#pragma pool_data off
void fn_802507D8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_80274DF8(void *,s32,s32);
extern const f32 lbl_803CF5A8;
s32 h=M2C_FIELD(arg0,s32*,0x58);
s32 n,result;
fn_8027E418(h,8,0);
fn_8027E418(h,1,1);
fn_8027E418(h,0,0);
n=arg2*arg3*1000;
if((f32)(s32)(lbl_803CF5A8+(f32)n)>lbl_803CF5A8+(f32)n) result=(s32)(lbl_803CF5A8+(f32)n)-1;
else result=(s32)(lbl_803CF5A8+(f32)n);
fn_8027E418(h,0x2D,result);
fn_8027E418(h,0x2C,result);
fn_8027E418(h,0x2A,result);
fn_8027E418(h,0xF,2);
fn_8027E418(h,0x33,0);
fn_8027E418(h,0xE,0);
fn_8027E418(h,0x1C,0);
fn_80274DF8((void*)h,5,0);
}
#pragma pop

s32 fn_80251E60(s32);
s32 fn_80272D28(void *,s32,s32);
s32 fn_80250974(void *arg0) {
s32 fn_8027CC84(void *);
void fn_80251F44();
M2C_UNK fn_8024E658(s32,...);
extern const char lbl_803CF5AC[];
void *p=M2C_FIELD(arg0,void **,0x58);
M2C_FIELD(arg0,void **,0x58)=0;
if(fn_8027CC84(p)) { fn_8024E658((s32)(lbl_803CF5AC+0x31F)); return -1; }
M2C_FIELD(arg0,void **,0x58)=p;
if(fn_80272D28(p,(s32)fn_80251F44,(s32)arg0)) {
fn_80251E60(-0x12F); fn_8024E658((s32)(lbl_803CF5AC+0x34F)); return -1;
}
fn_8025071C(arg0); return 0;
}

s32 fn_80250A2C(void *arg0) {
 s32 fn_80250B48(void *);
 int sprintf(char *, const char *, ...);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412660[];
 extern void *lbl_8046E738[];
 char buf[512];
 s32 result;
 void *obj;
 if(lbl_8046E738[0]) {
 sprintf(buf,(char *)lbl_803CF5AC+0x383,M2C_FIELD(arg0,s32 *,0),M2C_FIELD(arg0,s32 *,4),M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12),M2C_FIELD(arg0,s32 *,16),M2C_FIELD(arg0,s32 *,20),M2C_FIELD(arg0,s32 *,24),M2C_FIELD(arg0,s32 *,28),M2C_FIELD(arg0,s32 *,32),M2C_FIELD(arg0,s32 *,36),M2C_FIELD(arg0,s32 *,40),M2C_FIELD(arg0,s32 *,44),M2C_FIELD(arg0,s32 *,48));
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80412660,char **,0xC)=buf;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80412660+4);
 }
 }
 result=fn_80250B48(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80412660,s32 *,0x74)=result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80412660+0x6C);
 }
 return result;
}

s32 fn_80251420(void *arg0) {
    s32 fn_8024E93C();
    s32 fn_802554A0(void *, s32);
    void fn_80255404(void *);
    s32 fn_8024EBDC(void *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CF5AC[];
    void *p;
    s32 temp;
    s32 result;
    s32 result2;

    p = (u8 *) arg0 + 8;
    temp = fn_8024E93C(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC));
    result = fn_802554A0(arg0, temp);
    if (result == 0) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x572));
        fn_80255404(arg0);
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = result;
    M2C_FIELD(arg0, s32 *, 0xD0) = temp;
    if (fn_8024EBDC(p) == 1) {
        result2 = fn_802554A0(arg0, 0x20000);
        if (result2 == 0) {
            fn_8024E658((s32) (lbl_803CF5AC + 0x593));
            fn_80255404(arg0);
            return -1;
        }
        M2C_FIELD(arg0, s32 *, 0x4C4) = result2;
        M2C_FIELD(arg0, s32 *, 0x4C8) = 0x20000;
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C8) = 0;
    }
    return 0;
}

M2C_UNK fn_80251514(void *arg0) {
    void *fn_802519D4();
    void fn_80253048();
    M2C_UNK fn_802515B4(void *);
    extern u8 lbl_80412734[];
    extern void *lbl_8046E738[];
    void *p;

    fn_80253048();
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412734, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 4);
    }
    fn_802515B4(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 0x6C);
    }
    p = fn_802519D4();
    M2C_FIELD(p, s32 *, 0x34F4) -= 1;
}

M2C_UNK fn_802515B4(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_802546A4(s32);
    M2C_UNK fn_802529CC(void *);
    s32 fn_8027C940(s32);
    void fn_80254F70(s32);
    void fn_80255404(void *);
    s32 fn_80255560(void *);
    void *p;

    if (arg0 != NULL) {
        fn_802546A4(1);
        fn_802529CC(arg0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        fn_802546A4(0);
        fn_8024EC90(arg0);
        if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            ((void (*)(s32)) fn_8024E948)(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        if (M2C_FIELD(arg0, u8 **, 0x64) != 0) {
            fn_80240328(M2C_FIELD(arg0, u8 **, 0x64));
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
            ((void (*)(s32)) fn_8024E848)(M2C_FIELD(arg0, s32 *, 0x5C));
        }
        p = M2C_FIELD(arg0, void **, 0x504);
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = M2C_FIELD(arg0, void **, 0x524);
        if (p != NULL) {
            (*(void (***)(void *)) p)[3](p);
        }
        p = M2C_FIELD(arg0, void **, 0x634);
        if (p != NULL) {
            *(s32 *) p = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0 && fn_8027C940(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
            fn_80251E60(-0x132);
            fn_8024E658((s32) (lbl_803CF5AC + 0x301));
        }
        fn_80254F70((s32) arg0 + 0x5D8);
        fn_80254F70((s32) arg0 + 0x600);
        fn_80255404(arg0);
        if (fn_80255560(arg0) != 0) {
            fn_8024E658((s32) (lbl_803CF5AC + 0x5B8));
        }
        memset(arg0, 0, 0x690);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}

void fn_80251710(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, s32 *, 0x28) = arg0;
    M2C_FIELD(p, s32 *, 0x2C) = arg1;
    M2C_FIELD(p, s32 *, 0x30) = arg2;
}

s32 fn_80251760(void *arg0, s32 arg1) {
    u32 temp_r5;
    s32 var_r6;

    temp_r5 = (*(u32 *)((char *)(arg0) + 0x54C)) + arg1;
    if (temp_r5 > (u32) (*(u32 *)((char *)(arg0) + 0x544))) {
        var_r6 = 0;
    } else {
        var_r6 = (*(s32 *)((char *)(arg0) + 0x548));
        (*(u32 *)((char *)(arg0) + 0x54C)) = temp_r5;
        (*(s32 *)((char *)(arg0) + 0x548)) = (s32) (var_r6 + arg1);
    }
    return var_r6;
}

void fn_80251794(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x28)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

void fn_802517D4(void) {

}

M2C_UNK fn_802517D8(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x2C)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

void fn_80251818(s32 arg0,s32 arg1,CriInfo72 *arg2) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
M2C_UNK fn_8024C624(s32,s32,void *);
void fn_80270EA4(s32,s32,void *);
CriInfo72 info;
u8 data[64];
s32 kind;
if(!arg0 || !arg2) {fn_8024E658((s32)(lbl_803CF5AC+0x68B));return;}
memset(&info,0,0x48);
memset(arg2,0,0x48);
if(arg1<=0) {fn_8024E658((s32)(lbl_803CF5AC+0x6B2));return;}
fn_80270EA4(arg0,arg1,data);
if((s32)data[0]!=1 || (s32)data[1]!=1) {*arg2=info;arg2->words[0]=0;return;}
kind=0;
if(M2C_FIELD(data,s32 *,4)==0) {
if(M2C_FIELD(data,s32 *,8)!=0 && M2C_FIELD(data,s32 *,12)==0) kind=2;
} else {
kind=1;
if(M2C_FIELD(data,s32 *,12)==0) kind=3;
}
info.words[1]=kind;
info.words[2]=M2C_FIELD(data,s32 *,0x14);
info.words[3]=M2C_FIELD(data,s32 *,0x18);
info.words[6]=M2C_FIELD(data,s32 *,0x20);
info.words[13]=M2C_FIELD(data,s32 *,0x2C);
info.words[14]=(s8)data[0x28];
fn_8024C624(arg0,arg1,&info);
info.words[0]=info.words[1]!=0;
*arg2=info;
}

void *fn_802519D4(void) {
    extern u8 lbl_8046E740[720];

    return &lbl_8046E740;
}

void fn_802519E0(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

#pragma global_optimizer on
void fn_802519EC(void *arg0) {
extern u8 lbl_8046E730[],lbl_803CFC88[],lbl_803CFFB0[],lbl_804124B8[];
extern s32 lbl_80471D8C;
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80251C54(void *);
s32 fn_80251E80(s32);
void fn_802532D8(void *,M2C_UNK,s32);
s32 fn_80253AC8(void);s32 fn_80253C20(s32);s32 fn_80253E64(s32);
s32 config[8];
u8 *g=lbl_8046E730;
u8 *constants=lbl_803CFC88;
void *obj;
s32 *cfg;
if(!arg0) {fn_8024E658((s32)lbl_803CFFB0);return;}
obj=M2C_FIELD(g,void **,8);
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804124B8+4);
memset(config,0,32);
*(f32 *)config=*(f32 *)arg0;
config[1]=1;config[2]=1;
config[3]=M2C_FIELD(arg0,s32 *,12);
config[4]=M2C_FIELD(arg0,s32 *,16);
config[5]=M2C_FIELD(arg0,s32 *,20);
config[6]=M2C_FIELD(arg0,s32 *,24);
config[7]=M2C_FIELD(arg0,s32 *,28);
cfg=config;
M2C_FIELD(g,void **,0x3508)=lbl_803CFC88;
fn_8024E50C();
config[2]-=2;if(config[2]<0) config[2]=0;
if(M2C_FIELD(g,s32 *,0)==0) {
fn_8022CDB0();fn_802426C4();fn_802418A4();fn_80243A18();
if(fn_8024E7F0()!=0) {M2C_FIELD(g+16,s32 *,0x68)=-101;fn_8024E658((s32)(lbl_803CFFB0+0x27));}
fn_80251C54(cfg);
lbl_80471D8C=0;
if(fn_80251E80((s32)(M2C_FIELD(constants,f32 *,0x320)* *(f32 *)config+M2C_FIELD(constants,f32 *,0x31C)))!=0) fn_8024E658((s32)(lbl_803CFFB0+0x4C));
M2C_FIELD(g,s32 *,4)=1;
fn_802532D8(0,0x1B,(s32)*(f32 *)config);
fn_802532D8(0,7,1);
fn_8023FCAC();fn_8023FBB4((s32)fn_802519E0,0);fn_8024E8FC();
fn_8024E554(2,(s32)fn_80253AC8,0,(s32)(lbl_803CFFB0+0x68));
fn_8024E604((s32)fn_80253C20,0,(s32)(lbl_803CFFB0+0x7E));
fn_8024E5B4((s32)fn_80253E64,0,(s32)(lbl_803CFFB0+0x93));
}
M2C_FIELD(g,s32 *,0)++;
obj=M2C_FIELD(g,void **,8);
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804124B8+0x6C);
}
void fn_80251C54(void *arg0) {
    extern u8 lbl_8046E740[];
    extern f32 lbl_803CFFAC[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_8025446C(s32);
    u8 *p = lbl_8046E740;
    memset(p, 0, 0x34F8);
    fn_8025446C(0);
    M2C_FIELD(p, s32 *, 0x5C) = 0;
    if (arg0 != NULL) {
        M2C_FIELD(p, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(p, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        M2C_FIELD(p, f32 *, 4) = lbl_803CFFAC[0];
        M2C_FIELD(p, s32 *, 8) = 1;
        M2C_FIELD(p, s32 *, 0xC) = 1;
        M2C_FIELD(p, s32 *, 0x10) = 0;
    }
    {
        s32 v = 0;
        M2C_FIELD(p, s32 *, 0x38) = 1;
        M2C_FIELD(p, s32 *, 0x3C) = v;
        M2C_FIELD(p, s32 *, 0x34F0) = v;
    }
}

extern u8 lbl_8046E740[];

s32 fn_80251D08(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x38);
}

s32 fn_80251D18(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x3C);
}

void fn_80251D28(void) {
    void fn_80254510(void *, s32);
    s32 fn_80272AA0(void);
    typedef void (*Fn)(void *, void *);
    extern u8 lbl_8046E730[];
    extern u8 lbl_8041258C[];
    u8 *g;
    s32 *entry;
    s32 i, count;
    void *obj;
    s32 *p;

    g = lbl_8046E730;
    obj = M2C_FIELD(g, void **, 8);
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041258C + 4);
    }
    p = (s32 *) (g + 0x10);
    if (--M2C_FIELD(p, s32 *, -0x10) == 0) {
        M2C_FIELD(p, s32 *, -0xC) = 0;
        entry = (s32 *) ((u8 *) p + 0x70);
        count = 0;
        i = 0;
        do {
            if (*entry == 1) {
                fn_80251514(entry);
                count++;
            }
            i++;
            entry = (s32 *) ((u8 *) entry + 0x690);
        } while (i < 8);
        if (count == 0) {
            fn_80254510(0, 1);
            fn_8024E774();
            fn_80254510(0, 0);
        }
        fn_8024E5A4();
        fn_8024E644();
        fn_8024E5F4();
        fn_8024E938();
        fn_8023FD20();
        fn_80272AA0();
        fn_8022CEE0();
        fn_8024E7F8();
        fn_80243A74();
        fn_80241900();
        fn_80242720();
        fn_8024E550();
    }
    obj = M2C_FIELD(g, void **, 8);
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041258C + 0x6C);
    }
}

s32 fn_80251E60(s32 arg0) {
    M2C_FIELD(lbl_8046E740, s32 *, 0x68) = arg0;
    return arg0 == 0 ? 0 : arg0;
}

s32 fn_80251E80(s32 arg0) {
    extern s32 lbl_803CFD18;
    extern u8 lbl_803CFFB0[];
    extern u8 lbl_8046E740[];
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_802728D4(M2C_UNK, s32);
    s32 fn_80272D28(void *, s32, s32);
    s32 fn_802728E4(s32 *);
    void fn_80251F44(void *, s32);
    s32 sp8;
    s32 spC;

    sp8 = lbl_803CFD18;
    spC = arg0;
    if (fn_802728D4((s32) (lbl_803CFFB0 + 0xA8), 0x39B0) != 1) {
        fn_8024E658((s32) (lbl_803CFFB0 + 0xAE));
        return -1;
    }
    if (fn_80272D28(0, (s32) fn_80251F44, 0) != 0) {
        M2C_FIELD(lbl_8046E740, s32 *, 0x68) = -0x12F;
        return -0x12F;
    }
    if (fn_802728E4(&sp8) != 0) {
        M2C_FIELD(lbl_8046E740, s32 *, 0x68) = -0x12D;
        return -0x12D;
    }
    return 0;
}

void fn_80251F44(void *arg0, s32 arg1) {
void *fn_802728C4(void);
s32 fn_80253198(void *);
int sprintf(char *,const char *,...);
u8 *g=lbl_8046E730;
s32 valid,w,h;
if(arg0) {s32 handle=fn_80253198(arg0); M2C_FIELD(g,void**,0x350C)=arg0;M2C_FIELD(g,s32*,0x3510)=handle;}
else {arg0=0; M2C_FIELD(g,void**,0x350C)=0;M2C_FIELD(g,s32*,0x3510)=0;}
if(arg1) {s32 *history=(s32 *)(g+0x3518); s32 n=M2C_FIELD(g,s32*,0x3514); history[n]=arg1; if(n<15) M2C_FIELD(g,s32*,0x3514)=n+1;}
switch(arg1) {
case -3: case -2: sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0xE0,arg1);break;
case (s32)0xFF000431: case (s32)0xFF000F5B: sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0xF1,arg1,fn_802728C4());break;
case (s32)0xFF000F17: case (s32)0xFF000F18:
valid=0;w=0;h=0;
if(arg0 && M2C_FIELD(arg0,s32*,0xE0)==1) {w=M2C_FIELD(arg0,s32*,0xE8);h=M2C_FIELD(arg0,s32*,0xEC);if(w>0 && h>0) valid=1;}
if(!valid) sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x105,arg1);
else sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x163,arg1,w,h);
break;
case (s32)0xFF000408:case (s32)0xFF00040C:case (s32)0xFF000F1C:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x1C8,arg1);break;
case (s32)0xFF000F15:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x219,arg1);break;
case (s32)0xFF000C04:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x286,arg1);break;
case (s32)0xFF000F1F:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x309,arg1);break;
case (s32)0xFF000F04:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x34F,arg1);break;
default:sprintf((char*)g+0x3558,(char*)lbl_803CFFB0+0x3AB,arg1);break;
}
fn_8024E658((s32)(g+0x3558));
}

s32 fn_80252228(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251E60();
    s32 fn_8027CB58();
    extern const char lbl_803D0380[1552];

    if (fn_8027CB58(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_80251E60(-0x133);
        fn_8024E658((s32) (lbl_803D0380 + 0x1B));
        return -0x133;
    }
    return 0;
}

void fn_8025227C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];

    if (fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

#pragma global_optimizer off
void fn_802522BC(void *arg0) {
 void *fn_802519D4(void); void fn_80254E74(s32,s32);
 s32 fn_80270B80(s32); s32 fn_8027AF0C(void *);
 s32 fn_8027E6B4(s32,s32,s32*); s32 fn_8027AB88(s32,s32);
 void fn_80254558(void*); void fn_8025494C(s32*); void fn_80254AF4(s32*,s32); void fn_80254BE4(s32*,s32);
 void fn_80253178(void*,s32); void fn_80253188(void*,s32);
 extern const char lbl_803D0380[1552];
 s32 sp8; s32 state; s32 handle; u8 old; void (*callback)(s32);
 fn_802519D4(); M2C_FIELD(arg0,s32*,0x678)=0; fn_8024DF08(arg0,0);
 if(M2C_FIELD(arg0,s32*,0x58)!=0) {
 if(fn_80250974(arg0)) {fn_8024E658((s32)(lbl_803D0380+0x88));return;}
 fn_80254E74((s32)arg0,0);fn_80254E74((s32)arg0,1);fn_8024ED58(arg0);
 if(fn_8024ECB0(arg0)){fn_8024E658((s32)(lbl_803D0380+0xB0));return;}
 fn_8024ED3C(arg0);fn_8024C8CC(arg0);
 }
 callback=M2C_FIELD(arg0,void(**)(s32),0x680);if(callback)callback(M2C_FIELD(arg0,s32*,0x67C));
 M2C_FIELD(arg0,s32*,0x684)=-1;M2C_FIELD(arg0,s32*,0x688)=-1;M2C_FIELD(arg0,s32*,0x68C)=-1;
 M2C_FIELD(arg0,s32*,0x9C)=0;M2C_FIELD(arg0,s32*,0xA0)=0;
 if((s32)M2C_FIELD(arg0,u8*,0x90)==1){
 if(fn_80270B80(M2C_FIELD(arg0,s32*,0x58)))fn_8024E658((s32)(lbl_803D0380+0xDC));
 fn_80254BE4((s32*)((u8*)arg0+0x5D8),1);fn_80254BE4((s32*)((u8*)arg0+0x600),1);
 }
 if(fn_8027AF0C(M2C_FIELD(arg0,void**,0x58))) {fn_80251E60(-0x137);fn_8024E658((s32)lbl_803D0380);}
 old=M2C_FIELD(arg0,u8*,0x92); state=(s8)old;
 if((s8)old!=0 || state!=0){
 handle=M2C_FIELD(arg0,s32*,0x58);
 if(fn_80251D18()==1 && M2C_FIELD(arg0,s32*,8)==1){
 if(fn_8027E6B4(handle,6,&sp8)==0){if(sp8==1)fn_80254558(arg0);}else fn_80254558(arg0);
 }
 if(fn_8027AB88(handle,state)){fn_80251E60(-0x136);fn_8024E658((s32)(lbl_803D0380+0x106),state==1?lbl_803D0380+0x129:lbl_803D0380+0x12C);}
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),state);fn_80254AF4((s32*)((u8*)arg0+0x600),state);
 M2C_FIELD(arg0,u8*,0x92)=state;
 }
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),1);fn_80254AF4((s32*)((u8*)arg0+0x600),1);
 fn_8025494C((s32*)((u8*)arg0+0x5D8));fn_8025494C((s32*)((u8*)arg0+0x600));
 fn_80253178(arg0,M2C_FIELD(arg0,s32*,0x8C));fn_80253188(arg0,M2C_FIELD(arg0,s32*,0x88));
 M2C_FIELD(arg0,s32*,0xA4)=0;M2C_FIELD(arg0,u8*,0x91)=0;M2C_FIELD(arg0,s32*,4)=1;M2C_FIELD(arg0,s32*,0x638)=0;
}
#pragma global_optimizer reset
void fn_80252554(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_802546A4(s32);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    M2C_UNK fn_802529CC(void *);
    void fn_802522BC(void *);
    M2C_UNK fn_8021C474(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    void fn_8024E8F4();
    void fn_8024E8F8();
    extern void *lbl_8046E738[];
    extern u8 lbl_80412808[];
    extern const char lbl_803D0380[1552];
    void **obj;

    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_80412808, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412808, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(*obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80412808 + 4);
    }
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x130));
    } else if (arg1 == 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x15D));
    } else if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_802546A4(1);
        fn_8024D714(arg0, 0);
        fn_8024DF1C(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x500) = M2C_FIELD(arg0, s32 *, 0x504);
        fn_802529CC(arg0);
        fn_802522BC(arg0);
        fn_802546A4(0);
        if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
            fn_8024E658((s32) (lbl_803D0380 + 0x185));
            fn_8021C474(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
        } else {
            strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
        M2C_FIELD(arg0, s32 *, 0x4FC) = 0xFFFFF;
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
        fn_8024E8F4(arg0, 0, -1, 0xFFFFF, 0);
        fn_8024E8F8(arg0, 0, -1);
    }
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(*obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80412808 + 0x6C);
    }
}

void fn_80252708(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802527C0();
    extern void *lbl_8046E738[];
    extern u8 lbl_804128DC[];
    s32 sp8;
    void **obj;

    sp8 = arg2;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_804128DC, s32 *, 0xC) = arg0;
        M2C_FIELD(lbl_804128DC, s32 *, 0x18) = arg1;
        M2C_FIELD(lbl_804128DC, s32 **, 0x24) = &sp8;
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 4);
    }
    fn_802527C0(arg0, arg1, sp8, 0);
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 0x6C);
    }
}

#pragma global_optimizer off
void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_802546A4(s32);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    M2C_UNK fn_802529CC(void *);
    M2C_UNK fn_8024C624(s32, s32, void *);
    void fn_802522BC(void *);
    void fn_8024FBDC(void *);
    extern const char lbl_803D0380[1552];
    u8 sp8[0x48];
    s32 v;
    void *obj;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x286));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 2 || M2C_FIELD(arg0, s32 *, 8) == 6) {
        fn_8024E658((s32) (lbl_803D0380 + 0x2B1));
        return;
    }
    fn_802546A4(1);
    fn_8024D714(arg0, arg3);
    fn_8024DF1C(arg0, arg3);
    fn_802529CC(arg0);
    M2C_FIELD(arg0, s32 *, 0x538) = arg3;
    M2C_FIELD(arg0, s32 *, 0x530) = arg1;
    if ((u32) arg2 == 0xFFFFFFFF) {
        fn_8024C624(arg1, 0x5000, sp8);
        v = M2C_FIELD(sp8, s32 *, 0x1C) == -1 ? 0 : M2C_FIELD(sp8, s32 *, 0x44);
        M2C_FIELD(arg0, s32 *, 0x534) = v;
        if (v == 0) {
            fn_8024E658((s32) (lbl_803D0380 + 0x300));
            return;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x534) = arg2;
    }
    obj = M2C_FIELD(arg0, void **, 0x524);
    M2C_FIELD(*(void **) obj, void (**)(void *), 0x14)(obj);
    obj = M2C_FIELD(arg0, void **, 0x524);
    M2C_FIELD(*(void **) obj, void (**)(void *, s32, void *), 0x20)(obj, 1, (u8 *) arg0 + 0x530);
    M2C_FIELD(arg0, s32 *, 0x500) = M2C_FIELD(arg0, s32 *, 0x524);
    fn_802522BC(arg0);
    fn_802546A4(0);
    fn_8024FBDC(arg0);
}
#pragma global_optimizer reset
void fn_80252938(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_802529CC();
    void fn_802522BC();
    void fn_802546A4(s32);
    s32 fn_80253358(s32 *);
    extern const char lbl_803D0380[1552];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x336));
        return;
    }
    fn_802546A4(1);
    fn_802529CC(arg0);
    M2C_FIELD(arg0, s32 *, 0x500) = arg1;
    M2C_FIELD(arg0, s32 *, 0x514) = 2;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    M2C_FIELD(arg0, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    fn_802522BC(arg0);
    fn_802546A4(0);
}

M2C_UNK fn_802529CC(void *arg0) {
    void fn_80254558(void *);
    void fn_802549CC(s32 *);
    s32 fn_8027CC84(void *);
    s32 fn_80251E60(s32);
    M2C_UNK fn_8024E658(s32, ...);
    void fn_8024E8BC(s32);
    s32 fn_80240878(s32);
    M2C_UNK fn_8024DF08(void *, s32);
    extern const char lbl_803D0380[1552];
    s32 saved;
    void *obj;

    saved = M2C_FIELD(arg0, s32 *, 0x58);
    if (saved != 0) {
        fn_80254558(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 0;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        if (fn_8027CC84((void *) saved) != 0) {
            fn_80251E60(-0x134);
            fn_8024E658((s32) (lbl_803D0380 + 0x361));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = saved;
        fn_802549CC((s32 *) ((u8 *) arg0 + 0x5D8));
        fn_802549CC((s32 *) ((u8 *) arg0 + 0x600));
        obj = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(arg0, s32 *, 0x630) = 0;
        if (obj != 0) {
            fn_8024E8BC((s32) obj);
        }
        obj = M2C_FIELD(arg0, void **, 0x64);
        if (obj != 0) {
            fn_80240878((s32) obj);
        }
        obj = M2C_FIELD(arg0, void **, 0x524);
        M2C_FIELD(arg0, s32 *, 0x538) = 0;
        M2C_FIELD(arg0, s32 *, 0x530) = 0;
        M2C_FIELD(arg0, s32 *, 0x534) = 0;
        M2C_FIELD(arg0, s32 *, 0x53C) = 0;
        if (obj != 0) {
            M2C_FIELD(*(void **) obj, s32 (**)(void *), 0x14)(obj);
        }
        if (M2C_FIELD(arg0, s32 *, 0x644) == 0) {
            M2C_FIELD(arg0, s32 *, 0x64C) = 0;
            M2C_FIELD(arg0, s32 *, 0x648) = 0;
            M2C_FIELD(arg0, s32 *, 0x640) = 0;
            M2C_FIELD(arg0, s32 *, 0x664) = 0;
            M2C_FIELD(arg0, s32 *, 0x660) = -1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x64C) = 2;
        }
        M2C_FIELD(arg0, s32 *, 0x678) = 0;
        fn_8024DF08(arg0, 0);
    }
}

void fn_80252AF8(void *arg0) {
s32 fn_80253358(s32 *);
M2C_UNK fn_8024E658(s32,...);
void fn_80254634(void *); void fn_8027D3B8(s32);
extern void *lbl_8046E738[];
extern u8 lbl_80412F7C[],lbl_80412EA8[];
extern const char lbl_803D0380[1552];
void *p;
p=lbl_8046E738[0];
if(p) { M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+4); }
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)(lbl_803D0380+0x380));
else if(M2C_FIELD(arg0,s32*,4)!=0 && M2C_FIELD(arg0,s32*,0x678)!=1) {
M2C_FIELD(arg0,s32*,0x678)=1; fn_8027D3B8(M2C_FIELD(arg0,s32*,0x58)); fn_80254634(arg0); }
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+0x6C);
p=lbl_8046E738[0];
if(p) {M2C_FIELD(lbl_80412EA8,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+4);}
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)(lbl_803D0380+0x3AE));
else {fn_802529CC(arg0);fn_8024DF1C(arg0,0);M2C_FIELD(arg0,s32*,0x94)=0;fn_80240878(M2C_FIELD(arg0,s32*,0x64));}
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+0x6C);
}

void fn_80252C80(void *arg0, s32 arg1) {
s32 fn_80253358(s32 *);
s32 fn_80251D18(void);
s32 fn_80251E60(s32);
void fn_80254558(void *);
void fn_80254AF4(s32 *,s32);
s32 fn_8027E6B4(s32,s32,s32 *);
M2C_UNK fn_8024E658(s32,...);
s32 fn_8027AB88(s32, s32);
extern const char lbl_803D0380[1552];

 s32 sp8;
 s32 handle;
 u8 state;
 const char *text;
 if (fn_80253358((s32*)arg0) != 1) {
 fn_8024E658((s32)(lbl_803D0380+0x402)); return;
 }
 state=M2C_FIELD(arg0,u8*,0x92);
 if (((s8)state != 0 || arg1 != 0) && ((s8)state != 1 || arg1 != 1)) {
 handle=M2C_FIELD(arg0,s32*,0x58);
 if(fn_80251D18()==1 && M2C_FIELD(arg0,s32*,8)==1) {
 if(fn_8027E6B4(handle,6,&sp8)==0) {
 if(sp8==1) fn_80254558(arg0);
 } else fn_80254558(arg0);
 }
 if(fn_8027AB88(handle,arg1)!=0) {
 fn_80251E60(-0x136);
 text=lbl_803D0380+0x12C;
 if(arg1==1) text=lbl_803D0380+0x129;
 fn_8024E658((s32)(lbl_803D0380+0x106),arg1==1 ? lbl_803D0380+0x129 : lbl_803D0380+0x12C);
 }
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),arg1);
 fn_80254AF4((s32*)((u8*)arg0+0x600),arg1);
 M2C_FIELD(arg0,u8*,0x92)=arg1;
 }
}

void fn_80252DB8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    void fn_802522BC();
    M2C_UNK fn_802529CC();
    s32 fn_80253358(s32 *);
    s32 fn_8025367C(void *);
    void fn_802546A4(s32);
    s32 fn_8022C920(s32, s32, s32, s32, s32, s32);
    extern const char lbl_803D0380[1552];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x465));
        return;
    }
    temp_r31 = fn_8025367C(arg0);
    fn_8024D714(arg0, 0);
    fn_8024DF1C(arg0, 0);
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x336));
    } else {
        fn_802546A4(1);
        fn_802529CC(arg0);
        M2C_FIELD(arg0, s32 *, 0x500) = temp_r31;
        M2C_FIELD(arg0, s32 *, 0x514) = 2;
        M2C_FIELD(arg0, s32 *, 0x518) = 0;
        M2C_FIELD(arg0, s32 *, 0x51C) = 0;
        M2C_FIELD(arg0, s32 *, 0x520) = 0;
        fn_802522BC(arg0);
        fn_802546A4(0);
    }
    if (fn_8022C920(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x4E8), (s32) &sp10, (s32) &sp8, (s32) &spC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4F4) = sp10;
        M2C_FIELD(arg0, s32 *, 0x4F8) = sp8;
        M2C_FIELD(arg0, s32 *, 0x4FC) = spC;
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
        return;
    }
    fn_8024E658((s32) (lbl_803D0380 + 0x490));
}

void fn_80252F08(void *arg0) {
    void fn_80253310();
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50C);
    fn_80253310(arg0, (s32) (0.8 * temp_r5), temp_r5);
}

void fn_80252F64(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0 && fn_8024E8F0(temp_r0) == 3 && fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

void fn_80252FCC(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_8021C474(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern const char lbl_803D0380[1552];

    if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
        fn_8024E658((s32) (lbl_803D0380 + 0x185));
        fn_8021C474(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
    } else {
        strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
    }
}

void fn_80253048(void *arg0) {
 M2C_UNK fn_8024E658(s32,...);
 s32 fn_80253358(s32 *);
 void fn_80254634(void *);
 void fn_8027D3B8(s32);
 extern void *lbl_8046E738[];
 extern u8 lbl_80412F7C[];
 extern const char lbl_803D0380[];
 void **obj;
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0;
 M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80412F7C+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)(lbl_803D0380+0x380));
 } else if(M2C_FIELD(arg0,s32 *,4)!=0 && M2C_FIELD(arg0,s32 *,0x678)!=1) {
 M2C_FIELD(arg0,s32 *,0x678)=1;
 fn_8027D3B8(M2C_FIELD(arg0,s32 *,0x58));
 fn_80254634(arg0);
 }
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80412F7C+0x6C);
 }
}

s32 fn_80253128(s32 arg0) {
    s32 fn_802544AC(s32);
    s32 fn_80254670();
    if (fn_80254670() == 0) {
        return 0;
    }
    return fn_802544AC(arg0) != 0;
}

void fn_80253178(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 6, arg1);
}

void fn_80253188(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 5, arg1);
}

s32 fn_80253198(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x5A));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x58);
}

void fn_802531F0(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B024();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x14F));
        return;
    }
    if (fn_8027B024(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x17C));
    }
}

void fn_80253264(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B08C();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x1D4));
        return;
    }
    if (fn_8027B08C(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x201));
    }
}

void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E418(var_r3, arg1, arg2);
}

void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E6B4(var_r3, arg1, arg2);
}

s32 fn_80253308(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

void fn_80253310(void *arg0, s32 arg1) {
    M2C_UNK fn_8024DEF4(void *, s32);
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    fn_8024DEF4(arg0, arg1);
}

s32 fn_80253358(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return *arg0;
}

s32 fn_80253370(void *arg0) {
    s32 fn_802533D8();
    s32 var_r3;

    var_r3 = fn_802533D8();
    if (((s32) M2C_FIELD(arg0, s32 *, 0x63C) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x640) == 1) && ((u32) (M2C_FIELD(arg0, s32 *, 0x64C) - 2) <= 1U) && ((var_r3 == 1) || (var_r3 == 3))) {
        var_r3 = 2;
    }
    return var_r3;
}

s32 fn_802533D8(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80251E60(s32);
    s32 fn_802537B4(void *);
    s32 fn_8027E3D0(void *);
    extern const char lbl_803D0998[1720];
    s32 temp;
    s32 mode;

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_80251E60(-0xC);
        fn_8024E658((s32) (lbl_803D0998 + 0x2B8));
        return 0;
    }
    temp = fn_8027E3D0(M2C_FIELD(arg0, void **, 0x58));
    if (temp < 0) {
        return 4;
    }
    if (fn_802537B4(arg0) != 0) {
        return 4;
    }
    mode = M2C_FIELD(arg0, s32 *, 4);
    if (mode == 2) {
        if (temp == 4 || temp == 6) {
            return 2;
        }
        return 1;
    }
    return mode;
}

void fn_802534A4(void *arg0) {
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8028030C(void *, s32, s32);
    M2C_UNK fn_80280434(s32, s32 *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x66C) == 1) {
        fn_8027FE28(temp_r31, &sp10);
        if (sp10 != -1) {
            fn_80280434(sp10, &spC, &sp8);
            fn_8028030C(temp_r31, spC, sp8);
            M2C_FIELD(arg0, s32 *, 0x66C) = 0;
        }
    }
}

#pragma push
void fn_80253520(void *arg0, s32 *arg1, s32 *arg2) {
M2C_UNK fn_8024E658(s32,...);
s32 fn_8027F204(void *,s32 *,s32 *);
extern const char lbl_803D0998[1720];
*arg2=1; *arg1=0;
if((arg0 == NULL ? 0 : M2C_FIELD(arg0,s32 *,0))!=1) { fn_8024E658((s32)(lbl_803D0998+0x40D)); return; }
if(M2C_FIELD(arg0,void **,0x58)) {
if(fn_8027F204(M2C_FIELD(arg0,void **,0x58),arg1,arg2)) {
fn_80251E60(-0x135);
fn_8024E658((s32)(lbl_803D0998+0x437));
}
if(*arg1<0) { *arg1=0; *arg2=1; }
}
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_802535F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_80254B6C(void *, s32);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x45C));
        return;
    }
    fn_8024D4BC(arg0, arg1);
    fn_80254B6C((char *) arg0 + 0x5D8, arg1);
    fn_80254B6C((char *) arg0 + 0x600, arg1);
}
#pragma pop

s32 fn_8025367C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x572));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x504);
}

#pragma sdata2_threshold 0
void fn_802536D4(void *arg0, s32 arg1, f32 arg2) {
    f32 temp_f0;
    s32 temp_r5;
    s32 var_r31;

    temp_f0 = M2C_FIELD(arg0, s32 *, 0xC) / 8 / 2048 * 2048;
    var_r31 = temp_f0 * arg2;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50C);
    if (var_r31 > temp_r5) {
        var_r31 = temp_r5;
    }
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), var_r31);
    fn_8024DEF4(arg0, var_r31);
}
void fn_80253774(s32 arg0) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(0, 0x3D, arg0);
}

s32 fn_80253784(void) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 sp8;

    fn_8027E6B4(0, 0x3D, &sp8);
    return sp8;
}

s32 fn_802537B4(void *arg0) {
    s32 fn_80254A50(void *);
    if (M2C_FIELD(arg0, s32 *, 0x5D8) == 1 && fn_80254A50((u8 *) arg0 + 0x5D8) == 4) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x600) == 1 && fn_80254A50((u8 *) arg0 + 0x600) == 4) {
        return 1;
    }
    return 0;
}

#pragma global_optimizer off
void fn_8025382C(void *arg0) {
 s32 fn_8027E3D0(void *);
 s32 fn_80254A50(void *);
 void fn_80252C80(void *,s32);
 void fn_80254AF4(s32 *,s32);
 void *sub;
 void *obj;
 void *vt;
 if(fn_8027E3D0(M2C_FIELD(arg0,void **,0x58))!=3)return;
 sub=(u8*)arg0+0x5D8;
 if(M2C_FIELD(sub,s32*,0)==1 && fn_80254A50(sub)!=2) {
 obj=M2C_FIELD(sub,void **,0x14); vt=M2C_FIELD(obj,void **,0);
 if(M2C_FIELD(vt,s32 (**)(void *,s32,void *),0x24)(obj,1,vt)!=0)return;
 }
 sub=(u8*)arg0+0x600;
 if(M2C_FIELD(sub,s32*,0)==1 && fn_80254A50(sub)!=2) {
 obj=M2C_FIELD(sub,void **,0x14); vt=M2C_FIELD(obj,void **,0);
 if(M2C_FIELD(vt,s32 (**)(void *,s32,void *),0x24)(obj,1,vt)!=0)return;
 }
 fn_80252228(arg0);
 if(M2C_FIELD(arg0,s8*,0x92)==0)fn_80252C80(arg0,0);
 if(M2C_FIELD(arg0,s8*,0x92)==0) {
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),0);
 fn_80254AF4((s32*)((u8*)arg0+0x600),0);
 }
}
#pragma global_optimizer reset
s32 fn_80253930(void *arg0) {
 M2C_UNK fn_8024E658(s32, ...);
 void fn_8024FBDC(void *);
 extern const char lbl_803D1050[192];
 void *p;
 if(fn_8024E8F0(M2C_FIELD(arg0,s32 *,0x5C))==2) return -1;
 if(M2C_FIELD(arg0,s32 *,0x678)==1) return 1;
 p=M2C_FIELD(arg0,void **,0x500);
 if(p) ((void (*)(void *))M2C_FIELD(*(void **)p,void **,0x14))(p);
 fn_8024E84C(M2C_FIELD(arg0,s32 *,0x5C),M2C_FIELD(arg0,s32 *,0x4E8),M2C_FIELD(arg0,s32 *,0x4F4),M2C_FIELD(arg0,s32 *,0x4F8),M2C_FIELD(arg0,s32 *,0x4FC));
 if(fn_8024E8B8(M2C_FIELD(arg0,s32 *,0x5C))==-1) {
 M2C_FIELD(arg0,s32 *,4)=4;
 fn_80251E60(-102);
 fn_8024E658((s32)lbl_803D1050,M2C_FIELD(arg0,s32 *,0x4E8));
 M2C_FIELD(arg0,s32 *,0x4F0)=0;
 return -1;
 }
 fn_8024FBDC(arg0);
 return 1;
}

void fn_80253A08(void *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 fn_80254A50(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x678) == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = fn_80254A50((char *) arg0 + 0x5D8);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = fn_80254A50((char *) arg0 + 0x600);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            M2C_FIELD(arg0, s32 *, 4) = 3;
        }
    }
}

#pragma push
#pragma sdata_threshold 0
#pragma global_optimizer off
s32 fn_80253AC8(void) {
#pragma dont_inline on
void fn_8027B104(void);
extern u8 lbl_804131F8[],lbl_8041361C[];
extern void *lbl_8046E738[];
extern s32 lbl_80471D88,lbl_80471D8C;
s32 result;
void *obj;
s32 p;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804131F8+4);
result=0;
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_8041361C+4);
lbl_80471D88++;
lbl_80471D8C++;
if(lbl_8046E734==1) {
p=(s32)fn_802519D4();
if(((s32 (*)(void *))fn_8024E654)((void *)(p+0x5C))==1) {
if(lbl_8046E734==1) fn_8027B104();
M2C_FIELD(p,s32 *,0x5C)=0;
}
}
obj=lbl_8046E738[0];
if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_8041361C+0x6C);
result=0;
obj=lbl_8046E738[0];
if(obj) {
M2C_FIELD(lbl_804131F8,s32 **,0x74)=&result;
M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804131F8+0x6C);
}
return result;
#pragma dont_inline reset
#pragma pop
}

s32 fn_80253C20(s32 arg0) {
 void fn_8024DF94(void *);
 void fn_802546D4(s32);
 s32 fn_80253F7C(s32);
 extern u8 lbl_804132CC[],lbl_80413474[];
 extern s32 lbl_8046E734;
 extern void *lbl_8046E738[];
 s32 scratch[2];
 s32 result,inner;
 s32 i;
 u8 *base,*p;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804132CC+4);
 result=0;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 obj=M2C_FIELD(p,void **,0x524);
 if(obj) {
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,s32,void *),0x18)(obj,0,0x7FFFFFFF,scratch);
 if(M2C_FIELD(p,s32 *,0x538)==1) {
 obj=M2C_FIELD(p,void **,0x524);
 if(M2C_FIELD(*(void **)obj,s32 (**)(void *,s32),0x24)(obj,1)<=3) {
 obj=M2C_FIELD(p,void **,0x524);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,void *),0x20)(obj,1,p+0x530);
 }
 }
 }
 }
 }
 }
 }
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=base+0x70;
 for(i=0;i<8;i++,p+=0x690) if(p) fn_8024DF94(p);
 }
 }
 fn_802546D4(arg0);
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)==1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80413474,s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_804132CC,s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804132CC+0x6C);
 }
 return result;
}

s32 fn_80253E64(s32 arg0) {
 s32 fn_80253F7C(s32);
 extern u8 lbl_804133A0[], lbl_80413474[];
 extern void *lbl_8046E738[];
 s32 result, inner;
 void *obj;
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804133A0+4);
 result=0;
 if(M2C_FIELD(fn_802519D4(),s32 *,0x10)!=1) {
 obj=lbl_8046E738[0];
 if(obj) M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+4);
 inner=fn_80253F7C(arg0);
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_80413474,s32 **,0x74)=&inner;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_80413474+0x6C);
 }
 result=inner;
 }
 obj=lbl_8046E738[0];
 if(obj) {
 M2C_FIELD(lbl_804133A0,s32 **,0x74)=&result;
 M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,lbl_804133A0+0x6C);
 }
 return result;
}

s32 fn_802540AC(void *arg0);
s32 fn_80253F7C(s32 arg0) {
    extern s32 lbl_8046E734;
    u8 *p;
    s32 i;
    s32 found;
    u8 *w;
    void (*cb)(s32);
    s32 cbarg;

    if (lbl_8046E734 != 1) return 0;
    p = fn_802519D4();
    if (((s32 (*)(void *))fn_8024E654)(p + 0x58) != 1) return 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x40);
    cbarg = M2C_FIELD(w, s32 *, 0x44);
    if (cb != NULL) cb(cbarg);
    found = 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) != 1) {
        p += 0x70;
        for (i = 0; i < 8; i++) {
            if (p != NULL && fn_802540AC(p) == 1) found = 1;
            p += 0x690;
        }
    }
    w = fn_802519D4();
    M2C_FIELD(w, s32 *, 0x58) = 0;
    w = fn_802519D4();
    cb = M2C_FIELD(w, void (**)(s32), 0x48);
    cbarg = M2C_FIELD(w, s32 *, 0x4C);
    if (cb != NULL) cb(cbarg);
    if (found != 1 && M2C_FIELD(fn_802519D4(), s32 *, 0x24) != 1) {
        w = fn_802519D4();
        cb = M2C_FIELD(w, void (**)(s32), 0x50);
        cbarg = M2C_FIELD(w, s32 *, 0x54);
        if (cb != NULL) cb(cbarg);
    }
    return found;
}

s32 fn_802540AC(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    void *fn_802519D4(void);
    s32 fn_802541D8(void *);
    extern const char lbl_803D1050[];
    extern u8 lbl_80413548[];
    extern s32 lbl_8046E734;
    extern void *lbl_8046E738[];
    s32 ret;
    void *p;
    if (lbl_8046E734 != 1) return 0;
    if (arg0 == NULL) { fn_8024E658((s32)(lbl_803D1050 + 0x29)); return 0; }
    if (M2C_FIELD(arg0, s32 *, 0) != 1) return 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 1) return 0;
    if (M2C_FIELD(fn_802519D4(), s32 *, 0x24) == 1) return 0;
    if (M2C_FIELD(arg0, s32 *, 0x678) == 1) return 0;
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80413548, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413548 + 4);
    }
    ret = fn_802541D8(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80413548, s32 **, 0x74) = &ret;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413548 + 0x6C);
    }
    return ret;
}

s32 fn_802541D8(void *arg0) {
 s32 fn_8027B170(s32); s32 fn_8027B134(void *); s32 fn_8027E3D0(void *);
 s32 fn_8027C098(void *); s32 fn_8025493C(s32,s32); void fn_80254C5C(s32 *);
 void *handle, *other;
 s32 state, result;
 M2C_FIELD(arg0,s32*,0x7C)=1;
 if(M2C_FIELD(arg0,s32*,0)!=1) {M2C_FIELD(arg0,s32*,0x7C)=0;return 0;}
 handle=M2C_FIELD(arg0,void**,0x58);
 lbl_80471D90[0]=arg0;
 M2C_FIELD(arg0,s32*,0x80)=1;
 fn_8027B170((s32)handle);
 if(M2C_FIELD(arg0,void**,0x524)) M2C_FIELD(arg0,s32*,0x53C)=fn_802448E0(M2C_FIELD(arg0,void**,0x524),1);
 else M2C_FIELD(arg0,s32*,0x53C)=0;
 state=M2C_FIELD(arg0,s32*,4);
 M2C_FIELD(arg0,s32*,0x80)=0;
 if(state==0)M2C_FIELD(arg0,s32*,0x84)=0;
 else {
 M2C_FIELD(arg0,s32*,0x84)=1;
 switch(state) {
 case 1:
 other=M2C_FIELD(arg0,void**,0x58);
 fn_802534A4(arg0);
 if(M2C_FIELD(arg0,s32*,0x4F0)!=1) {
 if(M2C_FIELD(arg0,s32*,0x5D8)==1 || M2C_FIELD(arg0,s32*,0x600)==1)fn_8025382C(arg0);
 else if(fn_8027E3D0(M2C_FIELD(arg0,void**,0x58))==3) {
 fn_80252228(arg0);
 if(M2C_FIELD(arg0,s8*,0x92)==0)fn_80252C80(arg0,0);
 }
 result=fn_8027E3D0(other);
 if(result==4 || result==6)M2C_FIELD(arg0,s32*,4)=2;
 }
 break;
 case 2:fn_80253A08(arg0);break;
 }
 if(M2C_FIELD(arg0,void**,0x5C) && fn_8024E800(M2C_FIELD(arg0,void**,0x5C))!=0)M2C_FIELD(arg0,s32*,4)=4;
 if(M2C_FIELD(arg0,void**,0x64) && fn_8024DEC8(M2C_FIELD(arg0,void**,0x64))==1)M2C_FIELD(arg0,s32*,4)=4;
 if((u32)(M2C_FIELD(arg0,s32*,4)-1)<=1) {
 if((s32)M2C_FIELD(arg0,u8*,0x91)==1 && fn_80240A94(M2C_FIELD(arg0,void**,0x64))==0) {
 fn_8025227C(arg0);M2C_FIELD(arg0,u8*,0x91)=0;
 }
 if(M2C_FIELD(arg0,s8*,0x90)==0 && M2C_FIELD(arg0,s8*,0x91)==0 && fn_80240A94(M2C_FIELD(arg0,void**,0x64))==0)fn_80252F64(arg0);
 }
 state=M2C_FIELD(arg0,s32*,4);
 if(state!=0 && state!=3) {
 if(fn_8027C098((void*)fn_80253198(arg0))==1) {
 if(fn_8025493C((s32)arg0,0))fn_80254C5C((s32*)((u8*)arg0+0x5D8));
 if(fn_8025493C((s32)arg0,1))fn_80254C5C((s32*)((u8*)arg0+0x600));
 }
 }
 }
 result=fn_8027B134(handle)!=1;
 M2C_FIELD(arg0,s32*,0x7C)=0;
 return result;
}

void fn_8025446C(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x58) = arg0;
}

void fn_8025449C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
}

void fn_802544A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}

s32 fn_802544AC(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D1050[192];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D1050 + 0x51));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x7C) != 1;
}

void fn_80254510(void *arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = arg1;
}

void fn_80254558(void *arg0) {
    s32 var_r29;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;

    fn_8024D4C8();
    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = 1;
    fn_8024E774();
    temp_r3_2 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(temp_r3_2, s32 *, 0x24) = 0;
    fn_8024D4CC();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
        var_r29 = 0;
loop_6:
        temp_r3_3 = fn_802519D4();
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x78) = 1;
        }
        M2C_FIELD(temp_r3_3, s32 *, 0x24) = 1;
        fn_80248F78();
        temp_r3_4 = fn_802519D4();
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        M2C_FIELD(temp_r3_4, s32 *, 0x24) = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
            var_r29 += 1;
            if (var_r29 < 0xA) {
                goto loop_6;
            }
        }
    }
}

void fn_80254634(void *arg0) {
    fn_8024DF08(arg0, 1);
    fn_8024E8BC(fn_80253308(arg0));
}

#pragma push
#pragma dont_inline on
s32 fn_80254670(void *arg0) {
    return fn_8024E83C(fn_80253308(arg0)) != 1;
}
#pragma pop

void fn_802546A4(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) = arg0;
}

#pragma dont_inline on
void fn_802546D4(s32 arg0) {
 void *fn_802519D4(void);
 void fn_80252AF8();
 s32 fn_80253930(void *);
 extern s32 lbl_8046E734;
 void *base;
 u8 *p;
 s32 i;
 if(lbl_8046E734==1) {
 base=fn_802519D4();
 if(M2C_FIELD(fn_802519D4(),s32 *,0x34F0)!=1) {
 p=(u8*)base+0x70;
 for(i=0;i<8;i++,p+=0x690) {
 if(p) {
 if(M2C_FIELD(p,s32 *,0x4F0)==1 && fn_80253930(p)==1) M2C_FIELD(p,s32 *,0x4F0)=0;
 if(M2C_FIELD(p,s32 *,0x678)==1 && fn_80253128((s32)p)==1) fn_80252AF8(p);
 }
 }
 }
 }
}
#pragma dont_inline reset

void fn_80254798(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5F4);
    if (M2C_FIELD(arg0, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg1 + 0xC0, temp_r31, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x5F4) = arg1;
}

void fn_80254834(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    void *temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r31 = (char *)arg0 + (arg1 * 0x28);
    temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg2 + 0xC0, temp_r30, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = arg2;
    }
    M2C_FIELD(temp_r31, s32 *, 0x5F4) = arg2;
}

void fn_802548E0(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    u8 *temp_r31;
    u32 temp_r4;

    temp_r31 = (u8 *) arg0 + arg1 * 0x28;
    temp_r4 = M2C_FIELD(temp_r31, u32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
}

s32 fn_8025493C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x28)), s32 *, 0x5FC);
}

void fn_8025494C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r5 = arg0[2];
        temp_r0 = arg0[9];
        temp_r4 = arg0[5];
        if (temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32, s32), 0x14);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

void fn_802549CC(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r0 = arg0[9];
        temp_r5 = arg0[2];
        if (temp_r0 != 0 && temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32), 0x18);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

s32 fn_80254A50(void *arg0_) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    s32 (*temp_r12)(s32);
    s32 var_r0;
    s32 var_r5;
    s32 temp_r4;
    s32 temp_r0;

    var_r5 = 0;
    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    temp_r4 = arg0[2];
    temp_r0 = arg0[9];
    if (temp_r4 != 0) {
        temp_r12 = M2C_FIELD(temp_r4, s32 (**)(s32), 0x1C);
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

void fn_80254AF4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x24);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254B6C(void *arg0_, s32 arg1) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x28);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254BE4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x30);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254C5C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32), 0x34);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

#pragma use_lmw_stmw on
s32 fn_80254CD4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 extern void *lbl_80471D98[];
 s32 a,b,c; void *obj; void *table; void **entry; s32 result;
 entry=&lbl_80471D98[arg1*2];table=*entry;
 if(!table)return 0;
 if(table) {
 if(M2C_FIELD(entry,s32*,4)==0) {void (*init)(void)=M2C_FIELD(table,void (**)(void),0);if(init)init();}
 M2C_FIELD(entry,s32*,4)++;
 }
 obj=(u8*)arg0+arg1*0x28;
 M2C_FIELD(obj,s32*,0x5DC)=arg1;M2C_FIELD(obj,void**,0x5E0)=table;
 M2C_FIELD(obj,s32*,0x5E4)=arg2;M2C_FIELD(obj,s32*,0x5E8)=arg3;
 M2C_FIELD(obj,s32*,0x5F4)=arg4;M2C_FIELD(obj,s32*,0x5F0)=1;M2C_FIELD(obj,s32*,0x5F8)=-1;
 result=0;
 table=*entry;
 if(table) {s32 (*size)(s32*,s32*,s32*)=M2C_FIELD(table,s32 (**)(s32*,s32*,s32*),8);if(size)result=size(&a,&b,&c);}
 if(result>arg3) {fn_8024E658((s32)lbl_803D1110);return 0;}
 result=fn_80242770(arg2+a,b,c);
 if(!result) {fn_8024E658((s32)(lbl_803D1110+0x29));return 0;}
 M2C_FIELD(obj,s32*,0x5EC)=result;result=0;
 table=*entry;
 {s32 offset=a;
 if(table) {s32 (*create)(s32,s32)=M2C_FIELD(table,s32 (**)(s32,s32),0xC);if(create)result=create(arg2,offset);}
 }
 if(!result) {fn_8024E658((s32)(lbl_803D1110+0x50));return 0;}
 M2C_FIELD(obj,s32*,0x5FC)=result;M2C_FIELD(obj,s32*,0x5D8)=1;return result;
}
#pragma use_lmw_stmw reset

void fn_80254E74(s32 arg0, s32 arg1) {
extern void *lbl_80471D98[];
s32 *p=(s32 *)(arg0+arg1*0x28);
void **obj=(void **)p[0x5EC/4];
void *entry=lbl_80471D98[p[0x5DC/4]*2];
s32 valid;
void *cbobj;
void (*cb)(s32);
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
if(entry==NULL) valid=0;
else if(p[0x5D8/4]!=1) valid=0;
else valid=p[0x5FC/4]!=0;
if(valid==1) {
s32 handle=p[0x5FC/4];
cbobj=(void *)p[0x5E0/4];
if(handle!=0 && cbobj!=NULL) {
cb=M2C_FIELD(cbobj,void (**)(s32),0x18);
if(cb!=NULL) cb(handle);
}
}
M2C_FIELD(*obj,void (**)(void *),0x14)(obj);
}
}

void fn_80254F70(s32 arg0) {
 extern void *lbl_80471D98[];
 void **entry; void *handle; void *resource; void *table; s32 valid;
 entry=&lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2];
 if(!*entry)valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 handle=M2C_FIELD(arg0,void**,0x24);resource=M2C_FIELD(arg0,void**,0x14);
 if(handle) {
 fn_8024E774();
 if(!lbl_80471D98[M2C_FIELD(arg0,s32*,4)*2])valid=0;else if(M2C_FIELD(arg0,s32*,0)!=1)valid=0;else valid=M2C_FIELD(arg0,s32*,0x24)!=0;
 if(valid==1) {
 void *h=M2C_FIELD(arg0,void**,0x24);table=M2C_FIELD(arg0,void**,8);
 if(h&&table) {void (*stop)(void*)=M2C_FIELD(table,void (**)(void*),0x18);if(stop)stop(h);}
 }
 M2C_FIELD(arg0,s32*,0)=0;
 table=*entry;
 if(handle&&table) {void (*destroy)(void*)=M2C_FIELD(table,void (**)(void*),0x10);if(destroy)destroy(handle);}
 table=*(void**)resource;
 M2C_FIELD(table,void (**)(void*),0xC)(resource);
 M2C_FIELD(arg0,s32*,0x24)=0;
 table=*entry;
 if(table) {
 s32 refs=M2C_FIELD(entry,s32*,4);
 if(refs) {
 refs--;M2C_FIELD(entry,s32*,4)=refs;
 if(!refs) {void (*finish)(void)=M2C_FIELD(table,void (**)(void),4);if(finish)finish();}
 }
 }
 }
 }
}

M2C_UNK fn_8025511C(void *arg0, s32 arg1) {
    extern void *lbl_80471D98[];

    lbl_80471D98[arg1 * 2] = arg0;
}

void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8025511C(void *, s32);
    void fn_80252AF8();
    M2C_UNK fn_80254CD4(s32, s32, s32, s32, s32);
    extern u8 lbl_804136F0[];

    fn_8025511C(lbl_804136F0, 1);
    fn_80252AF8(arg0);
    fn_80254CD4(arg0, 1, arg1, arg2, arg3);
}

void fn_802551AC(s32 arg0) {
    void fn_80252AF8();
    void fn_80254F70(s32);
    fn_80252AF8();
    fn_80254F70(arg0 + 0x600);
}

s32 fn_802551E0(void) {
    return 0x2CEA0;
}

void fn_802551EC(s32 arg0, s32 arg1) {
    void fn_80254834(s32, s32, s32);

    fn_80254834(arg0, 1, arg1);
}

void fn_802551F8(void) {
    fn_8022CDB0();
}

void fn_802551FC(void) {
    void fn_8022CEE0(void);
    fn_8022CEE0();
}

u32 fn_80255200(u32 *arg0, u32 *arg1, u32 *arg2) {
    *arg0 = 0x291E4;
    *arg1 = 0x34BC;
    *arg2 = 0x800;
    return *arg0 + 0x800 + *arg1;
}

#pragma push
#pragma dont_inline on
s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    extern const u8 lbl_803D1190[];
    s32 temp_r3 = fn_80230104(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        fn_8024E658((s32) lbl_803D1190);
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}
#pragma pop

void fn_802552B4(void) {
    M2C_UNK fn_802305E0();
    fn_802305E0();
}

void fn_802552B8(void) {
    M2C_UNK fn_80230AA8();
    fn_80230AA8();
}

void fn_802552BC(void) {
    M2C_UNK fn_80230C80();
    fn_80230C80();
}

s32 fn_802552C0(void) {
    s32 fn_80230D1C();

    switch (fn_80230D1C()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

void fn_80255330(void) {
    M2C_UNK fn_80231B9C();
    fn_80231B9C();
}

void fn_802315AC();

void fn_80255334(void) {
    fn_802315AC();
}

void fn_80255338(void) {
    M2C_UNK fn_80231638();
    fn_80231638();
}

void fn_8025533C(void) {
    void fn_802320CC();
    fn_802320CC();
}

void fn_80255340(void) {
    M2C_UNK fn_80231F3C();
    fn_80231F3C();
}

void fn_80255344(void *arg0, s32 arg1, s32 arg2) {
    void fn_80286FD4(void *, s32);
    void fn_80286FDC(void *, s32);
    void fn_80286FE8(void *, s32);
    void fn_80286FF4(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    M2C_UNK fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = M2C_FIELD(arg0, void **, 0xC8);

    fn_80287618(temp_r31, 4);
    fn_80286FD4(temp_r31, (s32) fn_8024B6EC);
    fn_80286FDC(temp_r31, (s32) fn_8024A800);
    fn_80286FE8(temp_r31, (s32) fn_8024AED8);
    fn_80286FF4(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

void fn_80255404(void *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            M2C_FIELD(arg0, s32 *, 0x554) -= 1;
            slot[0x558 / 4] = 0;
        }
    }
}

s32 fn_802554A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D11C0[];
    s32 result;

    if (arg1 < 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x554) >= 0x20) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
        result = fn_80251760(arg0, arg1);
    } else {
        result = ((s32 (*)(s32)) fn_80251794)(arg1);
    }
    if (result == 0) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    ((s32 *) ((u8 *) arg0 + 0x558))[M2C_FIELD(arg0, s32 *, 0x554)] = result;
    M2C_FIELD(arg0, s32 *, 0x554) += 1;
    return result;
}

#pragma pop

void fn_80255554(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x554) = 0;
}

s32 fn_80255560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x554);
}

s32 fn_80255568(void) {
    return 0;
}

void fn_802558C4(void *arg0) {
    extern s32 lbl_80472790[];
    extern s32 lbl_80472818[];
    extern s32 lbl_804739DC[];
    extern s32 lbl_804739E0[];
    extern void *lbl_80473A40[4];
    s32 *table = lbl_80473A40[2];

    if (M2C_FIELD(arg0, s32 *, 0xD00) != 8) {
        if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[0];
        } else {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[1];
        }
        M2C_FIELD(arg0, s32 *, 0xD40) = table[2];
        M2C_FIELD(arg0, s32 *, 0xD44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
        M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_80472790[0];
        M2C_FIELD(arg0, s32 *, 0xD50) = lbl_80472818[0];
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_804739DC[0];
    M2C_FIELD(arg0, s32 *, 0xD50) = lbl_804739E0[0];
}

void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];
    extern s32 lbl_803D1318[];

    lbl_80471E00[0] = arg0;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920((void *) (arg0 + 0x1160));
    lbl_80471E04[2] = lbl_803D1318;
}

void fn_802559B0(void) {
    M2C_UNK fn_80257BE8();
    fn_80257BE8(0);
}

void fn_802559B8(void *arg0) {
    void fn_8026B930(void *, s32);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];

    M2C_FIELD(arg0, void **, 0xC84) = fn_8026B930;
    M2C_FIELD(arg0, s32 *, 0x9B4) = lbl_80471E00[0] + 0x1160;
    M2C_FIELD(arg0, s32 *, 0xC68) = lbl_80471E04[2][0];
    M2C_FIELD(arg0, s32 *, 0xC6C) = lbl_80471E04[2][1];
}

#pragma use_lmw_stmw on
s32 fn_80255EA0(void *arg0) {
    u8 *p;
    s32 *r;
    s32 mask2;
    u8 *ctx;
    s32 mask;
    s32 i;
    s32 res[6];

    ctx = (u8 *)arg0 + 0x9C4;
    r = res;
    p = arg0;
    i = 0;
    M2C_FIELD(ctx, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0xC8C);
    M2C_FIELD(ctx, void **, 0x20) = (u8 *)arg0 + 0x340;
    M2C_FIELD(ctx, s32 *, 0x30) = 1;
    for (mask = M2C_FIELD(arg0, s32 *, 0xCEC) << 2; i < 6; i++) {
        if (mask < 0) {
            M2C_FIELD(ctx, s32 *, 0x1C) = M2C_FIELD(p, s32 *, 0xD0C);
            *r = M2C_FIELD(arg0, s32 (**)(void *, void *), 0xD40)(arg0, ctx);
        }
        mask <<= 1;
        p += 4;
        r++;
    }
    if ((mask2 = M2C_FIELD(arg0, s32 *, 0xCEC) << 2) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD0C), res[0]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD10), res[1]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD14), res[2]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD18), res[3]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD1C), res[4]);
    if ((mask2 <<= 1) < 0) M2C_FIELD(arg0, void (**)(s32, s32), 0xC84)(M2C_FIELD(arg0, s32 *, 0xD20), res[5]);
    return 0;
}
#pragma use_lmw_stmw reset

void fn_80255FE8(s32 arg0) {
    M2C_UNK fn_80256028(s32);
    void fn_8025A3C4();
    M2C_UNK fn_8025F7F0();
    fn_8025A3C4(arg0 + 0xA4C);
    fn_8025F7F0(arg0 + 0xA4C);
    fn_80256028(arg0);
}

M2C_UNK fn_80256028(s32 arg0) {
    s32 *entries;
    s32 *buffer;
    s32 mode;
    s32 i;

    entries = (s32 *)(arg0 + 0xAD8);
    buffer = (s32 *)(arg0 + 0x380);
    mode = 4;
    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = mode;
    for (i = 0; i < 12; i += 2) {
        M2C_FIELD(entries + i, s32 **, 0) = buffer;
    }
    for (i = 1; i < 12; i += 2) {
        entries[i] = 8;
    }
}

void fn_80256080(void *arg0) {
    void *entries = (u8 *)arg0 + 0xAA4;
    s32 mode = 4;
    s32 height;
    s32 width;

    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    height = M2C_FIELD(arg0, s16 *, 0xC0E);
    width = M2C_FIELD(arg0, s16 *, 0xC0C);
    M2C_FIELD(arg0, s32 *, 0xAA0) = mode;
    M2C_FIELD(entries, s32 *, 4) = width;
    M2C_FIELD(entries, s32 *, 0xC) = width;
    M2C_FIELD(entries, s32 *, 0x14) = height;
    M2C_FIELD(entries, s32 *, 0x1C) = height;
    M2C_FIELD(entries, s32 *, 0x24) = height;
    M2C_FIELD(entries, s32 *, 0x2C) = height;
}

void fn_802560C0(void *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        var_r4 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = var_r4;
    M2C_FIELD(arg0, s32 *, 0xAA0) = var_r4;
}

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2) {
    s32 fn_8021C530(const s8 *, s32);
    extern const s8 lbl_803D1320[];

    if (fn_8021C530(lbl_803D1320, arg0) != 0) {
        return -1;
    }
    if (arg1 != 0xDAC) {
        return -1;
    }
    return ((arg2 - 0x80) | (0x80 - arg2)) >> 31;
}

void fn_80256B00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void fn_80256B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x400;
}

#pragma global_optimizer reset
#pragma opt_pointercast on
s32 fn_80256B2C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 bits=M2C_FIELD(arg0,s32*,0x988);
 u32 word=M2C_FIELD(arg0,u32*,0x980);
 u32 next=M2C_FIELD(arg0,u32*,0x984);
 u32 *ptr=M2C_FIELD(arg0,u32**,0x98c);
 s32 result;
 register s32 value=word>>21;
 register s32 width=arg1[1]; s32 shift=arg1[2];
 s16 entry;
 u32 extra;
 result=0;
 if(bits>21) value|=next>>(53-bits);
 if(((u32)value>>7)==0) entry=lbl_804728A0[value];
 else entry=lbl_804729A8[(u32)value>>6];
 value=(s8)entry;
 if(value==127) result=-1;
 else {
 u32 n=(u8)(entry>>8);
 bits+=n;
 if(bits>=32) {bits-=32; word=next<<bits; next=*ptr++;}
 else word<<=n;
 if(value==0) *arg2=*arg3;
 else {
 if(width!=0) {
 s32 remain=32-width;
 if(bits>=remain) {
 bits-=remain;
 if(bits!=0) {word|=next>>(width-bits);extra=word>>remain;word=next<<bits;}
 else {extra=word>>remain;word=next;}
 next=*ptr++;
 } else {extra=word>>remain;bits+=width;word<<=width;}
 {s32 adjusted; s32 delta; value<<=width;delta=(arg1[3]-1)-extra;adjusted=value+delta;if(value>0) adjusted=value-delta;value=adjusted;}
 }
 value=(s32)((value+*arg3)<<shift)>>shift;
 *arg2=value;*arg3=value;
 }
 if(arg1[0]) *arg2*=2;
 }
 M2C_FIELD(arg0,u32*,0x980)=word;
 M2C_FIELD(arg0,u32*,0x984)=next;
 M2C_FIELD(arg0,s32*,0x988)=bits;
 M2C_FIELD(arg0,u32**,0x98c)=ptr;
 return result;
}
void fn_802572E4(u8 *table) {
    s32 i;
    u32 c;
    u8 value;

    for (i = 0; i < 0x100; i++, table++) {
        c = i | 0x100;
        if (c == 0x100) {
            value = 4;
        } else if (c == 0x101) {
            value = 3;
        } else if (c - 0x102 <= 0xAD) {
            value = 1;
        } else if (c == 0x1B2) {
            value = 0x20;
        } else if (c == 0x1B3) {
            value = 0x40;
        } else if (c == 0x1B5) {
            value = 0x10;
        } else if (c == 0x1B7) {
            value = 0x80;
        } else {
            value = 0;
            if (c == 0x1B8) {
                value = 8;
            }
        }
        *table = value;
    }
}

s32 fn_8025738C(void) {
    extern const u8 lbl_803D1328[256];
    u8 buf[256];
    s32 temp_r3;

    fn_802572E4(buf);
    temp_r3 = fn_8021864C(buf, (void *) lbl_803D1328, 0x100);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma push
#pragma auto_inline off
s32 fn_802573D0(u8 *arg0) {
    extern const u8 lbl_803D1328[256];
    s32 v;

    v = arg0[0];
    v <<= 8;
    v |= arg0[1];
    v <<= 8;
    v |= arg0[2];
    if (v != 1) {
        return 0;
    }
    return lbl_803D1328[arg0[3]];
}
#pragma pop

u8 *fn_80257410(u8 *arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p;
    s32 i;
    u32 next;
    u32 state;

    state = 0xFFFFFF00;
    p = arg0 - 1;
    for (i = 0; i < arg1; i++) {
        state |= *(p - i);
        next = state << 8;
        if (next == 0x01000000 && (arg2 & lbl_803D1328[state >> 24])) {
            return p - i;
        }
        state = next;
    }
    return NULL;
}

#pragma push
#pragma auto_inline off
s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p = (u8 *) arg0;
    s32 i;
    u8 c;
    u32 state;

    state = 0xFFFFFF00;
    for (i = 0; i < arg1; i++) {
        c = p[i];
        if (state == 0x100 && (arg2 & lbl_803D1328[c])) {
            return (s32) (p + i - 3);
        }
        state = (state | c) << 8;
    }
    return 0;
}

s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2) {
    extern const s16 lbl_803D1428[];
    s32 e;
    s32 shift;
    s32 len;
    u32 v;
    u32 bit;
    u32 w;
    u32 next;
    u32 buf;
    s32 pos;
    u32 *p;

    p = (u32 *)(arg0 & ~3);
    pos = (arg0 - (s32)p) * 8;
    next = p[0];
    next <<= pos;
    w = p[1];
    if (pos != 0) {
        buf = w << pos;
        next |= w >> (32 - pos);
    } else {
        buf = w;
    }
    w = next;
    next = p[2];
    p += 3;
    if (w != 0x101) {
        return 0;
    }
    if (pos >= 27) {
        pos -= 27;
        buf = next;
        if (pos != 0) {
            buf = next << pos;
        }
        next = *p++;
    } else {
        buf <<= 5;
        pos += 5;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit != 0) {
        return 0;
    }
    bit = buf >> 31;
    if (pos == 31) {
        buf = next;
        next = *p++;
        pos = 0;
    } else {
        buf <<= 1;
        pos++;
    }
    if (bit == 0) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23: {
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 5;
        }
    break;
    }
    case 11: {
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 6;
        }
    break;
    }
    default:
        return 0;
    }
    arg2 = arg2 - 1;
    do {
        v = buf >> 21;
        if (pos > 21) {
            v |= next >> (53 - pos);
        }
        if (v != 8) {
            break;
        }
        pos += 11;
        if (pos >= 32) {
            pos -= 32;
            buf = next << pos;
            next = *p++;
        } else {
            buf <<= 11;
        }
        arg2 -= 33;
    } while (arg2 > 33);
    if ((u32)(arg2 - 1) > 32) {
        return 0;
    }
    e = lbl_803D1428[arg2];
    len = (u8)e;
    shift = 32 - len;
    if (pos >= shift) {
        pos -= shift;
        if (pos != 0) {
            buf |= next >> (len - pos);
            v = buf >> shift;
            buf = next << pos;
        } else {
            v = buf >> shift;
            buf = next;
        }
        next = *p++;
    } else {
        v = buf >> shift;
        pos += len;
        buf <<= len;
    }
    if (v != (u32)e >> 8) {
        return 0;
    }
    v = buf >> 26;
    if (pos > 26) {
        v |= next >> (58 - pos);
    }
    switch (v) {
    case 22:
    case 23: {
        pos += 5;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
    break;
    }
    case 11: {
        pos += 6;
        if (pos >= 32) {
            pos -= 32;
            p++;
        }
    break;
    }
    default:
        return 0;
    }
    return (s32)p + ((pos + 7) >> 3) - 8 - arg0 <= arg1;
}

#pragma pop

void fn_80257B20(void) {

}

void fn_80257B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

static inline s32 fn_80257BE8_inline(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2) {
    s32 fn_8025A390();
    extern void *lbl_80471E10[];
    void **var_r4;

    if (arg0 == 0) {
        var_r4 = lbl_80471E10;
    } else {
        if (fn_8025A390() != 0) {
            return fn_80257BE8_inline(NULL, 0xFF030203);
        }
        var_r4 = (void **) (arg0 + 0xBDC);
    }
    var_r4[0] = arg1;
    var_r4[1] = (void *) arg2;
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80257BE8(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}
#pragma pop

void fn_80257C70(void) {

}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2) {
typedef struct { u8 d[0x44]; } Blk44;
typedef struct { u8 d[0x80]; } Blk80;
s32 fn_8025A390();
s32 fn_802609A0();
void fn_8025DFEC();
void fn_8025DEBC(void *);
s32 fn_8026B0B4(void *, s32);
s32 ret;
u8 *p = arg0;
s32 a, b;
u8 *q = arg2;
if (fn_8025A390(p) != 0) return fn_80257BE8(0, 0xFF030209);
if (M2C_FIELD(p, s32 *, 0xCFC) == 2) return fn_802609A0(p, arg1, q);
a = M2C_FIELD(p, s32 *, 0xBE8);
b = M2C_FIELD(p, s32 *, 0xBEC);
*(Blk44 *)(p + 0xBF0) = *(Blk44 *)q;
fn_8025DEBC(p);
fn_80256080(p);
fn_802560C0(p);
fn_802559B8(p);
fn_802558C4(p);
ret = fn_8026B0B4(p, arg1);
fn_8025DFEC(p);
*M2C_FIELD(q, Blk80 **, 0x34) = *(Blk80 *)(p + 0xB5C);
M2C_FIELD(q, s32 *, 0x38) = M2C_FIELD(p, s32 *, 0xBE8) - a;
M2C_FIELD(q, s32 *, 0x3C) = M2C_FIELD(p, s32 *, 0xBEC) - b;
M2C_FIELD(q, s16 *, 0x40) = M2C_FIELD(p, s16 *, 0xC30);
return ret;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80257DA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    s32 fn_80259608(s32);
    s32 fn_80259860(s32, s32, s32);
    s32 status;
    s32 code;

    if (fn_8025A390() != 0) {
        fn_80257BE8(0, 0xFF03020A);
        return;
    }
    code = 0xFF030305;
    while (1) {
        status = fn_80259608(arg1);
        if (status == 0) {
            break;
        }
        if ((status & 0xCC) != 0) {
            code = 0;
            break;
        }
        if (fn_80259860(arg1, 1, 4) != 4) {
            break;
        }
    }
    fn_80257BE8(arg0, code);
}

#pragma push
#pragma auto_inline off
void fn_80257E4C(void *arg0) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void fn_802609A8();

    if (fn_8025A390() != 0) {
        fn_80257BE8(NULL, 0xFF030211);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA8) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xCFC) == 2) {
        fn_802609A8(arg0);
    }
}
#pragma pop

s32 fn_80257EB0(void *arg0, void *arg1) {
    typedef struct {
        u32 words[0x20];
    } Block80;
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();

    if (fn_8025A390() != 0) {
        return fn_80257BE8(NULL, 0xFF03020C);
    }
    *(Block80 *) arg1 = *(Block80 *) ((u8 *) arg0 + 0xB5C);
    return 0;
}

s32 fn_80257F2C(void *arg0, s32 *arg1) {
    M2C_UNK fn_80257BE8();

    if (inline_check_ctx(arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020D);
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0xC48);
    return 0;
}

#pragma dont_inline on
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
 s32 fn_8025A390();
 Unk80257F8C *self=(Unk80257F8C*)arg0;
 s32 rate;
 if(fn_8025A390()!=0) return fn_80257BE8(0,0xFF03020F);
 *arg1=self->blocks<<11;
 *arg2=self->count;
 rate=self->rate;
 if(rate==0x3FFFF) *arg3=-1;
 else *arg3=(self->count*rate)/1800;
 return 0;
}
#pragma dont_inline reset

s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();

    if (inline_check_ctx(arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020E);
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0xC54);
    *arg2 = M2C_FIELD(arg0, s32 *, 0xC58);
    return 0;
}

void fn_802580C8(void) {
    extern void fn_8025DFF0();
    extern void fn_8025E1F4();
    extern void fn_8025E2F8();
    extern void fn_8025E3FC();
    extern void fn_8025ED50();
    extern void fn_8025F704();
    extern u8 lbl_80471E28[];
    Unk802580C8Entry *p = (Unk802580C8Entry *)lbl_80471E28;
    void *f = fn_8025ED50;

    memset(&p[0], 0, 0x28);
    memset(&p[1], 0, 0x50);
    memset(&p[3], 0, 0x28);
    memset(&p[4], 0, 0x28);
    memset(&p[5], 0, 0x28);
    p[0].unk4 = f;
    p[0].unk8 = f;
    p[0].unkC = fn_8025F704;
    p[1].unk4 = fn_8025DFF0;
    p[1].unk8 = fn_8025DFF0;
    p[1].unkC = fn_8025DFF0;
    p[1].unk10 = fn_8025DFF0;
    p[2].unk4 = fn_8025DFF0;
    p[2].unk8 = fn_8025DFF0;
    p[2].unkC = fn_8025DFF0;
    p[2].unk10 = fn_8025DFF0;
    p[3].unk8 = fn_8025E1F4;
    p[3].unkC = fn_8025E1F4;
    p[4].unkC = fn_8025E2F8;
    p[5].unkC = fn_8025E3FC;
}

void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0 + (arg1 * 0xC);
    M2C_FIELD(p, s32 *, 0xD5C) = arg2;
    M2C_FIELD(p, s32 *, 0xD60) = arg3;
    M2C_FIELD(p, s32 *, 0xD64) = arg4;
}

void fn_802581E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD90) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD94) = 0;
}

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0xD8C);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0xD94);
    }
}

#pragma use_lmw_stmw on
s32 fn_8025821C(s32 arg0p,void *arg1p) {
void *arg0=(void*)arg0p;
s32 fn_8025A390();
s32 fn_802584D4(void *,void *);
s32 fn_80260998();
s32 fn_8025975C(void *,s32,void **);
s32 fn_80258594(void *,void **);
s32 fn_80258B68(void *,void **);
s32 fn_80258D30(void *,void **);
s32 fn_80259190(CriBufferOwner *,void **);
s32 fn_80259260(CriBufferOwner *,void **);
BufRange range,copy;
s32 ret,last,kind;
void **arg1=(void**)arg1p;
if(fn_8025A390(arg0)) return fn_80257BE8(NULL,0xFF03020C);
M2C_FIELD(arg0,s32 *,0xD94)=0;
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
copy=range;
if(fn_802584D4(arg0,&copy)==2) return fn_80260998(arg0,arg1);
last=0;
for(;;) {
ret=fn_8025975C(arg0,-1,arg1);
if(ret) return fn_80257BE8(arg0,ret);
M2C_FIELD(*arg1,void (**)(void **,s32,s32,void *),0x18)(arg1,1,0x7FFFFFFF,&range);
M2C_FIELD(*arg1,void (**)(void **,s32,void *),0x1C)(arg1,1,&range);
if(range.size<4) kind=0; else kind=fn_802573D0((u8*)range.start);
if(!kind || (kind&3)) break;
if(kind&0x80) { ret=-2; break; }
switch(kind) {
case 0x40: last=0x40; fn_80258594(arg0,arg1); break;
case 8: last=8; fn_80258B68(arg0,arg1); break;
case 4: last=4; fn_80258D30(arg0,arg1); break;
case 0x10: ((s32(*)(void*,void**,s32))fn_80259190)(arg0,arg1,last); break;
case 0x20: ((s32(*)(void*,void**,s32))fn_80259260)(arg0,arg1,last); break;
}
}
return ret;
}
#pragma use_lmw_stmw reset

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025821C(s32, void *);
    s32 ret;
    void *obj;

    obj = (void *)fn_80241950(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = fn_8025821C(arg0, obj);
    *arg2 = arg1[1] - ((s32 (*)(void *, s32))M2C_FIELD(*(void **)obj, void **, 0x24))(obj, 1);
    ((void (*)(void *))M2C_FIELD(*(void **)obj, void **, 0xC))(obj);
    return ret;
}

s32 fn_802584D4(void *arg0, void *arg1) {
    s32 fn_802573D0();
    s32 fn_80257470(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = fn_80257470(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x40);
    if (temp_r3 == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_2 = temp_r3 + 4;
    if (fn_80257470(temp_r3_2, M2C_FIELD(arg1, s32 *, 4) - (temp_r3_2 - M2C_FIELD(arg1, s32 *, 0)), -1) == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_3 = fn_802573D0();
    if (temp_r3_3 & 0x10) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 2;
    } else if (temp_r3_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0xCFC);
}

#pragma global_optimizer off
s32 fn_80258B68(void *arg0, void **arg1) {
 
 BufRange out; u32 next; s32 bits; u32 word; u32 *p; u32 value; u32 *aligned; u32 first; u32 addr;
 M2C_FIELD(arg0,s32*,0xD58)=2;
 M2C_FIELD(arg0,s32*,0xB8C)++;
 M2C_FIELD(arg0,s32*,0xD9C)=0; M2C_FIELD(arg0,s32*,0xDA0)=0; M2C_FIELD(arg0,s32*,0xBC4)=0;
 M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
 addr=M2C_FIELD(arg0,u32*,0xD2C); aligned=(u32*)(addr&~3);
 first=aligned[1]; bits=(addr-(u32)aligned)*8;
 if(bits!=0) first<<=bits;
 next=aligned[2]; p=aligned+3;
 if(bits>=7) {
 bits-=7;
 if(bits!=0) { word=first|(next>>(25-bits)); value=word>>7; word=next<<bits; }
 else {value=first>>7; word=next;}
 next=*p++;
 } else {value=first>>7; word=first<<25; bits+=25;}
 M2C_FIELD(arg0,u32*,0xB88)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB84)=value&63; value>>=7;
 M2C_FIELD(arg0,u32*,0xB80)=value&63; value>>=6;
 M2C_FIELD(arg0,u32*,0xB7C)=value&31; 
 M2C_FIELD(arg0,u32*,0xB78)=value>>5;
 M2C_FIELD(arg0,u32*,0xC54)=word>>31;
 if(bits==31) {word=next;bits=0;p++;} else {word<<=1;bits++;}
 M2C_FIELD(arg0,u32*,0xC58)=word>>31;
 if(bits==31) {bits=0;p++;} else bits++;
 fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&out);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
 M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&out);
 return 0;
}
#pragma global_optimizer reset
s32 fn_80259190(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
BufRange rest;
s32 ptr, aligned;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
fn_802449D0((BufRange *)(&arg0->range),aligned+(((ptr-aligned)*8+7)>>3)+4-ptr,(BufRange *)(&arg0->range),&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return 0;
}

s32 fn_80259260(CriBufferOwner *arg0, void **arg1) {
s32 fn_80259608(s32);
s32 fn_80259358();
BufRange rest;
s32 ptr, aligned, result;
((void (*)(void *,s32,s32,void *))M2C_FIELD(*arg1,void **,0x18))(arg1,1,0x7FFFFFFF,&arg0->range);
ptr=arg0->range.start;
aligned=ptr&~3;
result=fn_80259358(arg0,ptr,arg0->range.size);
fn_802449D0(&arg0->range,aligned+(((ptr-aligned)*8+7)>>3)+4-arg0->range.start,&arg0->range,&rest);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x20))(arg1,0,&arg0->range);
((void (*)(void *,s32,void *))M2C_FIELD(*arg1,void **,0x1C))(arg1,1,&rest);
fn_80259608((s32)arg1);
return result;
}

#pragma use_lmw_stmw on
s32 fn_80259358(CriBufferOwner *arg0, s32 arg1, s32 arg2) {
    s32 fn_802573D0(u8 *);
    s32 fn_80259508(void *, u8 *, s32);
    M2C_UNK memcpy();
    BufRange sp10;
    BufRange sp8;
    void *obj;
    s32 i;
    s32 ret;
    s32 found;
    s32 n;
    s32 size;

    ret = 0;
    found = 0;
    i = 4;
    n = M2C_FIELD(arg0, s32 *, 0xD58);
    while (i < arg2 - 3) {
        if (fn_802573D0((u8 *) (arg1 + i)) != 0) {
            break;
        }
        i++;
    }
    if (i == arg2 - 3) {
        ret = -1;
    }
    if (n == 1) {
        found = fn_80259508(arg0, (u8 *) arg1, i);
    }
    obj = M2C_FIELD(arg0, void **, n * 0xC + 0xD5C);
    if (obj != NULL) {
        ((void (*)(void *, s32, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x18))(obj, 0, i, &sp10);
        memcpy(sp10.start, arg1, sp10.size);
        ((void (*)(void *, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x20))(obj, 1, &sp10);
        if (sp10.size < i) {
            ((void (*)(void *, s32, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x18))(obj, 0, i - sp10.size, &sp8);
            memcpy(sp8.start, arg1 + sp10.size, sp8.size);
            ((void (*)(void *, s32, BufRange *)) M2C_FIELD(*(void **) obj, void **, 0x20))(obj, 1, &sp8);
        }
        if (M2C_FIELD(arg0, void **, n * 0xC + 0xD60) != NULL) {
            ((void (*)(void *, s32)) M2C_FIELD(arg0, void **, n * 0xC + 0xD60))(M2C_FIELD(arg0, void **, n * 0xC + 0xD64), n);
        }
    }
    if (n == 3 && M2C_FIELD(arg0, s32 *, 0xD8C) != 0) {
        size = M2C_FIELD(arg0, s32 *, 0xD90);
        if (i < size) {
            size = i;
        }
        M2C_FIELD(arg0, s32 *, 0xD94) = size;
        memcpy(M2C_FIELD(arg0, s32 *, 0xD8C), arg1, size);
    }
    if (found != 0) {
        ret = found;
    }
    return ret;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80259508(void *arg0, u8 *arg1, s32 arg2) {
 s32 fn_8021C64C(void *, s8 *, s32);
 s32 fn_8021E40C(u8 *);
 extern s8 lbl_803D1488[16];
 u8 *p;
 s32 ret;
 s32 i;
 ret = 0;
 for (i = 0; i < arg2 - 4; i++) {
  p = &(arg1 + i)[4];
  p = (arg1 + i) + 4;
  if (fn_8021C64C(p, lbl_803D1488, 7) == 0) {
   if (fn_8021E40C(p + 0x10) == 0) M2C_FIELD(arg0, s32 *, 0xD38) = 0;
   else M2C_FIELD(arg0, s32 *, 0xD38) = 3;
  }
  if (fn_8021C64C(p, lbl_803D1488 + 8, 7) == 0) {
   M2C_FIELD(arg0, s32 *, 0xD00) = fn_8021E40C(p + 0x10);
   M2C_FIELD(arg0, s32 *, 0xD04) = fn_8021E40C(p + 0x18);
   M2C_FIELD(arg0, s32 *, 0xD08) = fn_8021E40C(p + 0x20);
  }
  if (fn_802573D0(p) != 0) break;
 }
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 8) ret = -1;
 if (M2C_FIELD(arg0, s32 *, 0xD00) == 9) ret = -1;
 return ret;
}

s32 fn_80259608(s32 arg0) {
#pragma dont_inline on
BufRange range,rest;
s32 found,result;
for(;;) {
((void (*)(s32,s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x18))(arg0,1,0x7FFFFFFF,&range);
if(range.size<4) {
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&range);
result=0;
break;
}
found=fn_80257470(range.start,range.size,-1);
if(!found) {
fn_802449D0(&range,range.size-3,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
continue;
}
result=fn_802573D0((u8 *)found);
fn_802449D0(&range,found-range.start,&range,&rest);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x20))(arg0,0,&range);
((void (*)(s32,s32,void *))M2C_FIELD(*(void **)arg0,void **,0x1C))(arg0,1,&rest);
break;
}
return result;
#pragma dont_inline reset
}

s32 fn_8025975C(void *arg0, s32 arg1, void **arg2) {
s32 fn_80259608(s32);
s32 pair[2];
s32 status;
s32 result;
s32 active=M2C_FIELD(arg0,s32*,0xB14);
if(M2C_FIELD(arg0,s32*,0xD24)) {
M2C_FIELD(arg0,s32*,0xD24)=0;
M2C_FIELD(arg0,s32*,0xD28)++;
M2C_FIELD(arg0,s32*,0xBE8)++;
if(!active) return -2;
M2C_FIELD(arg0,s32*,0xBEC)++;
}
result=-3;
if(!active) result=-2;
do {
status=fn_80259608((s32)arg2);
if(!status) break;
if(status&arg1) {result=0;break;}
M2C_FIELD(*arg2,void (**)(void **,s32,s32,s32*),0x18)(arg2,1,4,pair);
M2C_FIELD(*arg2,void (**)(void **,s32,s32*),0x20)(arg2,0,pair);
} while(pair[1]==4);
return result;
}

#pragma use_lmw_stmw reset

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];

    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32, s32 *), 0x18)(arg0, arg1, arg2, sp8);
    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32 *), 0x20)(arg0, arg1 == 0, sp8);
    return sp8[1];
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma intrinsic on
s32 fn_802598CC(s32 arg0, void *arg1) {
s32 fn_80259A68(void);
void fn_80286564(void *,s32,u32);
void fn_8026C190(void *,const void *,u32);
void fn_8025B0C0();
void fn_80255570(s32);
void fn_8025DE08(void);
void fn_80259B20(void);
void fn_8026B0A4(void);
void fn_8026097C(void);
void fn_802864A0(s32 *,s32 *,u32);
u8 *base,*work,*end;
s32 result,i,off,count;
u8 *p;
M2C_FIELD(lbl_80471F18,const u8 **,4)=lbl_803D1498;
result=fn_80259A68();
if(result!=0) {
if((u32)(result+0xFD0000)==0xFF05) return result;
return result;
}
base=(u8 *)(((u32)arg1+31)&~31);
fn_80286564(base,0,((u32)(arg0<<13)+0x2000)>>2);
end=base+arg0*0xDC0;
work=end+0x420;
if(M2C_FIELD(lbl_80471F18+8,u32 *,0x48)&0x10000000) {
off=0;
i=0xDF;
do {__builtin_dcbi(work,off);__builtin_dcbz_l(work,off);off+=32;} while(--i);
}
fn_8026C190(lbl_80471F18+8,lbl_803D14F0,0x40);
M2C_FIELD(lbl_80471F18+8,u8 **,0x4C)=end;
M2C_FIELD(lbl_80471F18+8,u8 **,0x50)=work;
M2C_FIELD(lbl_80471F18+8,s32 *,0x54)=arg0;
M2C_FIELD(lbl_80471F18+8,u8 **,0x58)=base;
fn_80257B20();
fn_802580C8();
fn_80257C70();
fn_8026B0A4();
fn_8025B0C0((s32)(work+0x1230),(s32)work);
fn_80255570((s32)work);
fn_8025DE08();
fn_80255950((s32)work);
fn_80259B20();
p=work+0x17E0;
if(p!=0) {fn_802864A0((s32 *)p,(s32 *)(lbl_80471F18+0x68),0x100);M2C_FIELD(lbl_80471F18,u8 **,0x468)=work+0x1960;}
count=M2C_FIELD(lbl_80471F18+8,s32 *,0x54);
p=M2C_FIELD(lbl_80471F18+8,u8 **,0x58);
for(i=0;i<count;i++){M2C_FIELD(p,s32 *,0xB08)=1;p+=0xDC0;}
fn_8026097C();
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
s32 fn_80259A68(void) {
    s32 fn_802560E0(s32, u32, s32);
    s32 fn_8025738C();
    s32 fn_80257BE8(void *, s32);
    s32 fn_8025B0B8();
    extern const u8 lbl_803D1534[];
    s32 sp8;

    if (fn_8025B0B8() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF03);
    }
    if (fn_802560E0((s32) lbl_803D1534, 0xDAC, 0x80) != 0) {
        return fn_80257BE8(NULL, 0xFF03FF07);
    }
    if (fn_8025738C() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF09);
    }
    sp8 = 0x01020304;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    return 0;
}

#pragma dont_inline on
void fn_80259B20(void) {
 extern u8 lbl_80471F80[];
#pragma push
#pragma sdata_threshold 0
 extern s32 lbl_80472380;
#pragma pop
 u8 *p=lbl_80471F80;
 s32 i;
 for(i=0;i<384;i++) *p++=0;
 for(i=0;i<256;i++) *p++=i;
 for(i=0;i<384;i++) *p++=255;
 lbl_80472380=(s32)(lbl_80471F80+384);
}

void fn_80259DFC(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
memset(arg0,0,4);
M2C_FIELD(arg0,s32*,0x0)=0;
M2C_FIELD(arg0,s32*,0x4)=0;
M2C_FIELD(arg0,s32*,0x8)=0;
M2C_FIELD(arg0,s32*,0xc)=0;
M2C_FIELD(arg0,s32*,0x10)=0;
M2C_FIELD(arg0,s32*,0x14)=0;
M2C_FIELD(arg0,s32*,0x18)=0;
M2C_FIELD(arg0,s32*,0x1c)=0;
M2C_FIELD(arg0,s32*,0x20)=0;
M2C_FIELD(arg0,s32*,0x24)=0;
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,s32*,0x2c)=0;
M2C_FIELD(arg0,s32*,0x30)=0;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,s32*,0x38)=3;
M2C_FIELD(arg0,s32*,0x3c)=1;
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,s32*,0x44)=1;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,s16*,0x50)=-1;
M2C_FIELD(arg0,s16*,0x52)=-1;
M2C_FIELD(arg0,s8*,0x54)=0;
M2C_FIELD(arg0,s8*,0x55)=-1;
M2C_FIELD(arg0,s8*,0x56)=-1;
M2C_FIELD(arg0,s8*,0x57)=-1;
M2C_FIELD(arg0,s8*,0x58)=0;
M2C_FIELD(arg0,s8*,0x59)=1;
M2C_FIELD(arg0,s8*,0x5a)=0;
M2C_FIELD(arg0,s8*,0x5b)=0;
M2C_FIELD(arg0,s8*,0x5c)=0;
M2C_FIELD(arg0,u8*,0x5d)=255;
M2C_FIELD(arg0,s8*,0x5e)=-1;
M2C_FIELD(arg0,s8*,0x5f)=-1;
M2C_FIELD(arg0,s8*,0x60)=-1;
M2C_FIELD(arg0,s8*,0x61)=0;
M2C_FIELD(arg0,u8*,0x62)=255;
M2C_FIELD(arg0,u8*,0x63)=255;
M2C_FIELD(arg0,u8*,0x64)=255;
M2C_FIELD(arg0,s32*,0x68)=0;
}

#pragma pop

M2C_UNK fn_80259F3C(void) {
    M2C_UNK fn_80259FBC();
    extern s32 lbl_80471F20[];
    s32 count = lbl_80471F20[0x15];
    u8 *p = (u8 *) lbl_80471F20[0x16];
    s32 i;
    s32 off;

    for (i = 0; i < count; i++) {
        if (M2C_FIELD(p, s32 *, 0xB08) == 1) {
            goto found;
        }
        p += 0xDC0;
    }
    p = NULL;
found:
    if (p == NULL) {
        return 0;
    }
    if (lbl_80471F20[0x12] & 0x10000000) {
        off = 0;
        for (i = 0; i < 0x6E; i++) {
            __dcbi(p, off);
            __dcbz_l(p, off);
            off += 0x20;
        }
    }
    return fn_80259FBC(p);
}

#pragma use_lmw_stmw on
s32 fn_80259FBC(u8 *arg0) {
extern s32 lbl_80471F20[];
#pragma push
#pragma sdata_threshold 0
extern s32 lbl_80472380,lbl_804739E4,lbl_804739E8,lbl_804739EC,lbl_804739F0,lbl_804739F4,lbl_804739F8,lbl_804739FC;
#pragma pop
void fn_8026B0AC();
s32 fn_80260984();
void fn_8026C190(void *,const void *,u32);
s32 i;
u8 *p11=arg0+0x380,*p9=arg0+0x100;
u8 *p8=arg0+0x180,*p7=arg0+0x200,*p6=arg0+0x280;
s32 base=lbl_80471F20[20];
s32 context;
M2C_FIELD(arg0,s32*,0x990)=lbl_804739FC;
M2C_FIELD(arg0,s32*,0x994)=lbl_804739F8-16;
M2C_FIELD(arg0,s32*,0x998)=lbl_804739F4-32;
M2C_FIELD(arg0,s32*,0x99C)=lbl_804739F0-32;
M2C_FIELD(arg0,s32*,0x9A0)=lbl_804739EC;
M2C_FIELD(arg0,s32*,0x9A4)=lbl_804739E8;
M2C_FIELD(arg0,s32*,0x9A8)=lbl_804739E4;
M2C_FIELD(arg0,s32*,0x9B8)=base+0x11E0;
M2C_FIELD(arg0,s32*,0x9BC)=base+0x1200;
M2C_FIELD(arg0,s32*,0x9B0)=base+0x1100;
context=lbl_80472380;
M2C_FIELD(arg0,s32*,0x9C0)=context;
M2C_FIELD(arg0,s32*,0xA90)=context;
M2C_FIELD(arg0,u8**,0xA94)=arg0;
M2C_FIELD(arg0,u8**,0xA98)=p11;
M2C_FIELD(arg0,u8**,0xA9C)=M2C_FIELD(arg0,u8**,0xA98)+0x180;
M2C_FIELD(arg0,u8**,0xD0C)=p9;
M2C_FIELD(arg0,u8**,0xD10)=p8;
M2C_FIELD(arg0,u8**,0xD14)=p7;
M2C_FIELD(arg0,u8**,0xD18)=p6;
M2C_FIELD(arg0,u8**,0xD1C)=arg0;
M2C_FIELD(arg0,u8**,0xD20)=arg0+0x80;
M2C_FIELD(arg0,s32*,0xB0C)=0;
fn_8026C190(arg0+0xB10,lbl_80471F20,64);
M2C_FIELD(arg0,s32*,0xB54)=0;
M2C_FIELD(arg0,s32*,0xB58)=0;
M2C_FIELD(arg0,s32*,0xB50)=0x7FFFFFFF;
fn_80257B24(arg0+0xBDC);
fn_80255FE8((s32)arg0);
fn_80259DFC(arg0+0xB5C);
M2C_FIELD(arg0,s32*,0xD24)=0;
M2C_FIELD(arg0,s32*,0xD28)=0;
M2C_FIELD(arg0,s32*,0xCFC)=0;
M2C_FIELD(arg0,s32*,0xD00)=0;
M2C_FIELD(arg0,s32*,0xD04)=0;
M2C_FIELD(arg0,s32*,0xD08)=0;
M2C_FIELD(arg0,s32*,0xD38)=0;
for(i=0;i<4;i++) fn_802581CC(arg0,i,0,0,0);
fn_802581E4(arg0,0,0);
M2C_FIELD(arg0,s32*,0xDA8)=0;
fn_8026B0AC(arg0);
M2C_FIELD(arg0,s32*,0xD54)=fn_80260984(arg0);
M2C_FIELD(arg0,s32*,0xB08)=2;
return (s32)arg0;
}
#pragma use_lmw_stmw reset

void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xA10);
    *arg2 = M2C_FIELD(arg0, s32 *, 0xA14);
}

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_80257BE8(void *,s32);
void fn_80260990();
extern s32 lbl_80471F20[];
s32 count;
u8 *p;
u8 *dest;
s32 i;
s32 *table;
if(arg0==0) {
p=(u8 *)lbl_80471F20[0x16];
count=lbl_80471F20[0x15];
dest=arg1*4+p;
for(i=0;i<count;i++) {
if(M2C_FIELD(p,s32 *,0xB08)==2) M2C_FIELD(dest,s32 *,0xB10)=arg2;
dest+=0xDC0;
p+=0xDC0;
}
table=lbl_80471F20;
} else {
if(inline_8025A390((void *)arg0)!=0) return fn_80257BE8(NULL,0xFF030202);
table=(s32 *)((u8 *)arg0+0xB10);
}
table[arg1]=arg2;
fn_80260990(arg0);
return 0;
}

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();
    extern s32 lbl_80471F20[];
    s32 *table;

    if (arg0 == NULL) {
        table = lbl_80471F20;
    } else {
        if (inline_8025A390(arg0) != 0) {
            return fn_80257BE8(0, 0xFF030210);
        }
        table = (s32 *)((u8 *)arg0 + 0xB10);
    }
    *arg2 = table[arg1];
    return 0;
}

void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80260994();

    M2C_FIELD(arg0, s32 *, 0xB50) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB58) = arg3;
    M2C_FIELD(arg0, s32 *, 0xB54) = arg2;
    fn_80260994();
}

s32 fn_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB08) != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}

void fn_8025A3C4(s32 *arg0) {
    extern const s32 lbl_803D1540[];
    s32 a = lbl_803D1540[0];
    s32 b = lbl_803D1540[1];
    s32 c = lbl_803D1540[2];
    s32 d = lbl_803D1540[3];

    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

void fn_8025AD5C(void *arg0) {
    u32 *dst;
    u8 *p;
    s32 stride;
    u32 a, b, c, c2, x, y, h, t, u;
    s32 i;

    dst = M2C_FIELD(arg0, u32 **, 0x18);
    stride = M2C_FIELD(arg0, s32 *, 0x20);
    p = M2C_FIELD(arg0, u8 **, 0x24);
    switch ((u32) p & 3) {
    case 0:
        for (i = 0; i < 8; i++) {
            __dcbt(p, stride);
            a = M2C_FIELD(p, u32 *, 0);
            b = M2C_FIELD(p, u32 *, 4);
            c = M2C_FIELD(p, u8 *, 8);
            x = (a << 8) | (b >> 24);
            y = (b << 8) | c;
            t = a ^ x;
            u = b ^ y;
            dst[0] = (a & x) + (t & 0x01010101) + ((t & 0xFEFEFEFE) >> 1);
            dst[1] = (b & y) + (u & 0x01010101) + ((u & 0xFEFEFEFE) >> 1);
            p += stride;
            dst += 2;
        }
        break;
    case 1:
        p--;
        for (i = 0; i < 8; i++) {
            __dcbt(p, stride);
            a = M2C_FIELD(p, u32 *, 0);
            b = M2C_FIELD(p, u32 *, 4);
            c = M2C_FIELD(p, u16 *, 8);
            x = (a << 8) | (b >> 24);
            h = (a & 0xFFFF) | (b & 0xFFFF0000);
            h = (h << 16) | (h >> 16);
            c2 = (c & 0xFFFF) | (b << 16);
            y = ((b << 8) & 0xFFFFFF00) | ((c2 >> 8) & 0xFF);
            t = x ^ h;
            u = y ^ c2;
            dst[0] = (x & h) + (t & 0x01010101) + ((t & 0xFEFEFEFE) >> 1);
            dst[1] = (y & c2) + (u & 0x01010101) + ((u & 0xFEFEFEFE) >> 1);
            p += stride;
            dst += 2;
        }
        break;
    case 2:
        p -= 2;
        for (i = 0; i < 8; i++) {
            __dcbt(p, stride);
            a = M2C_FIELD(p, u32 *, 0);
            b = M2C_FIELD(p, u32 *, 4);
            c = M2C_FIELD(p, u32 *, 8);
            x = (a << 24) | (b >> 8);
            h = (a << 16) | (b >> 16);
            c2 = (b << 24) | (c >> 8);
            y = (b << 16) | (c >> 16);
            t = h ^ x;
            u = y ^ c2;
            dst[0] = (h & x) + (t & 0x01010101) + ((t & 0xFEFEFEFE) >> 1);
            dst[1] = (y & c2) + (u & 0x01010101) + ((u & 0xFEFEFEFE) >> 1);
            p += stride;
            dst += 2;
        }
        break;
    case 3:
        p -= 3;
        for (i = 0; i < 8; i++) {
            __dcbt(p, stride);
            b = M2C_FIELD(p, u32 *, 4);
            c = M2C_FIELD(p, u32 *, 8);
            x = (__lwbrx(p, 0) & 0xFF000000) | (b >> 8);
            y = ((b << 24) & 0xFF000000) | (c >> 8);
            t = x ^ b;
            u = y ^ c;
            dst[0] = (x & b) + (t & 0x01010101) + ((t & 0xFEFEFEFE) >> 1);
            dst[1] = (y & c) + (u & 0x01010101) + ((u & 0xFEFEFEFE) >> 1);
            p += stride;
            dst += 2;
        }
        break;
    }
}

#pragma push
#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025AF9C(void *arg0) {
    u32 *out;
    u8 *a;
    u8 *b;
    s32 stride;
    s32 count;
    a=M2C_FIELD(arg0,u8**,0x24);
    b=M2C_FIELD(arg0,u8**,0x28);
    out=M2C_FIELD(arg0,u32**,0x18);
    stride=M2C_FIELD(arg0,s32*,0x20);
    for(count=0;count<8;count++) {
        u32 prev,cur,p0,p1,p2,p3,p4,p5,p6,p7;
        u32 a0=a[0], b0=b[0];
        __dcbt(b,stride);
        prev=b0+a0;
        cur=a[1]+b[1]; p0=cur+prev; prev=cur;
        cur=a[2]+b[2]; p1=cur+prev; prev=cur;
        cur=a[3]+b[3]; p2=cur+prev; prev=cur;
        cur=a[4]+b[4]; p3=cur+prev; prev=cur;
        cur=a[5]+b[5]; p4=cur+prev; prev=cur;
        cur=a[6]+b[6]; p5=cur+prev; prev=cur;
        cur=a[7]+b[7]; p6=cur+prev;
        p7=a[8]+cur+b[8];
        out[0]=__rlwimi(((p2+2)<<6)&0xFF00,p3+2,30,24,31)
             | __rlwimi(((p1+2)<<14)&0xFF0000,p0+2,22,0,7);
        out[1]=__rlwimi(((p6+2)<<6)&0xFF00,p7+2,30,24,31)
             | __rlwimi(((p5+2)<<14)&0xFF0000,p4+2,22,0,7);
        a+=stride; b+=stride; out+=2;
    }
}
#pragma use_lmw_stmw reset
#pragma pop

s32 fn_8025B0B8(void) {
    return 0;
}

#pragma push
#pragma global_optimizer off
void fn_8025B0C0(s32 arg0) {
    M2C_UNK fn_8025B1C4();
    M2C_UNK fn_8025B6D8();
    M2C_UNK fn_8025BA74();
    void fn_8025BE20(void);
    void fn_8025BEC4(void);
    M2C_UNK fn_8025C00C();
    M2C_UNK fn_8025C3FC();
    M2C_UNK fn_8025C5A4();
    void fn_8025CCC8(void);
    void fn_8025CEF4(void);
    void fn_8025D120(void);
    void fn_8025D5BC(void);
    void fn_8025D9C8(void);
    void fn_8025DC58(void);
    s32 *fn_8025DD2C();
    void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);
    extern u8 lbl_80472390[];
    u8 *base = lbl_80472390;
    s32 *p;

    fn_8025B1C4();
    fn_8025B6D8();
    fn_8025BA74();
    fn_8025BE20();
    fn_8025BEC4();
    fn_8025C00C();
    fn_8025C3FC(&M2C_FIELD(base, s32 *, 0));
    fn_8025C5A4();
    fn_8025CCC8();
    fn_8025CEF4();
    fn_8025D120();
    fn_8025D5BC();
    fn_8025D9C8();
    fn_8025DC58();
    if (arg0 != 0) {
        p = fn_8025DD2C(arg0 + 0x5B0);
        M2C_FIELD(base, s32 **, 0x400) = p - 0x20;
        fn_802864A0(p - 0x20, (s32 *)(base + 0x408), 0x20);
        M2C_FIELD(base, s32 **, 0x488) = p - 0x40;
        fn_802864A0(p - 0x40, (s32 *)(base + 0x490), 0x20);
        M2C_FIELD(base, s32 **, 0x510) = p - 0x80;
        fn_802864A0(p - 0x80, (s32 *)(base + 0x518), 0x40);
        M2C_FIELD(base, s32 **, 0x618) = p - 0x90;
        fn_802864A0(p - 0x90, (s32 *)(base + 0x620), 0x10);
        M2C_FIELD(base, s32 **, 0x660) = p - 0xA0;
        fn_802864A0(p - 0xA0, (s32 *)(base + 0x668), 0x10);
        M2C_FIELD(base, s32 **, 0x6A8) = p - 0xC0;
        fn_802864A0(p - 0xC0, (s32 *)(base + 0x6B0), 0x20);
    }
#pragma pop
}
void fn_8025BE20(void) {
    extern u16 lbl_804729F8[32];
    u16 *p = lbl_804729F8;
    int i;

    *p++ = 0x1106;
    *p++ = 0x1205;
    *p++ = 0x1A05;
    *p++ = 0x105;
    for (i = 0; i < 4; i++) {
        *p++ = 0x803;
    }
    for (i = 0; i < 8; i++) {
        *p++ = 0x202;
    }
    for (i = 0; i < 16; i++) {
        *p++ = 0xA01;
    }
}

void fn_8025BEC4(void) {
 extern u16 lbl_80472A40[];
 u16 *p = lbl_80472A40;
 int i;
 *p++ = 0x1f00;
 *p++ = 0x1106;
 *p++ = 0x1606;
 *p++ = 0x1a06;
 for (i=0;i<2;i++) *p++ = 0x1e05;
 for (i=0;i<2;i++) *p++ = 0x105;
 for (i=0;i<4;i++) *p++ = 0x804;
 for (i=0;i<4;i++) *p++ = 0xa04;
 for (i=0;i<8;i++) *p++ = 0x403;
 for (i=0;i<8;i++) *p++ = 0x603;
 for (i=0;i<16;i++) *p++ = 0xc02;
 for (i=0;i<16;i++) *p++ = 0xe02;
}

#pragma use_lmw_stmw on
s32 fn_8025C3FC(void *arg0) {
 s16 *p=arg0;
 p[0]=0;
 p[1]=0;
 p[2]=-6391;
 p[3]=-9463;
 p[4]=-1271;
 p[5]=-2295;
 p[6]=-4343;
 p[7]=-8439;
 p[8]=-17912;
 p[9]=-17912;
 p[10]=-18936;
 p[11]=-18936;
 p[12]=-20984;
 p[13]=-20984;
 p[14]=-25080;
 p[15]=-25080;
 p[16]=30984;
 p[17]=30984;
 p[18]=29960;
 p[19]=29960;
 p[20]=27912;
 p[21]=27912;
 p[22]=23816;
 p[23]=23816;
 p[24]=-23032;
 p[25]=-23032;
 p[26]=-26104;
 p[27]=-26104;
 p[28]=25864;
 p[29]=25864;
 p[30]=22792;
 p[31]=22792;
 p[32]=-5368;
 p[33]=-5368;
 p[34]=-10488;
 p[35]=-10488;
 p[36]=-3320;
 p[37]=-3320;
 p[38]=-12536;
 p[39]=-12536;
 p[40]=-22008;
 p[41]=-22008;
 p[42]=-27128;
 p[43]=-27128;
 p[44]=-19960;
 p[45]=-19960;
 p[46]=-29176;
 p[47]=-29176;
 p[48]=26888;
 p[49]=26888;
 p[50]=21768;
 p[51]=21768;
 p[52]=28936;
 p[53]=28936;
 p[54]=19720;
 p[55]=19720;
 p[56]=-7416;
 p[57]=-7416;
 p[58]=-11512;
 p[59]=-11512;
 p[60]=-13560;
 p[61]=-13560;
 p[62]=-14584;
 p[63]=-14584;
 return (s32)(p+64);
}

void fn_8025CCC8(void) {
 s32 i;
 s8 *p=lbl_80472798;
 for(i=0;i<32;i++) *p++=0x12;
 for(i=32;i<64;i++) *p++=0x22;
 for(i=64;i<80;i++) *p++=3;
 for(i=80;i<96;i++) *p++=0x33;
 for(i=96;i<112;i++) *p++=0x43;
 for(i=112;i<120;i++) *p++=0x54;
 for(i=120;i<124;i++) *p++=0x65;
 for(i=124;i<126;i++) *p++=0x76;
 for(i=126;i<128;i++) *p++=-0x79;
}

void fn_8025CEF4(void) {
s32 i;
s8 *p=lbl_80472820;
for(i=0;i<32;i++) p[i]=2;
for(i=32;i<64;i++) p[i]=0x12;
for(i=64;i<96;i++) p[i]=0x22;
for(i=96;i<112;i++) p[i]=0x33;
for(i=112;i<120;i++) p[i]=0x44;
for(i=120;i<124;i++) p[i]=0x55;
for(i=124;i<126;i++) p[i]=0x66;
p[126]=0x77;
p[127]=-120;
}

void fn_8025D120(void) {
    extern s8 lbl_80472FC0[];
    s32 i;
    s8 *p = lbl_80472FC0;

    for (i = 0; i < 0x100; i++) *p++ = 0x12;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x22;
    for (i = 0x200; i < 0x280; i++) *p++ = 3;
    for (i = 0x280; i < 0x300; i++) *p++ = 0x33;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x43;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x54;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x65;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x76;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = -0x79;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x68;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x57;
    for (i = 0x3FE; i < 0x400; i++) *p++ = -0x47;
}

void fn_8025D5BC(void) {
    extern s8 lbl_804733C0[];
    s32 i;
    s8 *p = lbl_804733C0;

    for (i = 0; i < 0x100; i++) *p++ = 2;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x12;
    for (i = 0x200; i < 0x300; i++) *p++ = 0x22;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x33;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x44;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x55;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x66;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = 0x77;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x78;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x67;
    *p++ = -0x56;
    *p++ = -0x46;
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
void fn_8025D9C8(void) {
    extern s32 lbl_804737C0[128];
    s32 *p=lbl_804737C0;
    s32 i;
    for(i=0;i<=3;i++)*p++=0;
    for(i=4;i<=7;i++)*p++=0x64040;
    for(i=8;i<=9;i++)*p++=0x80202;
    for(i=10;i<=11;i++)*p++=0x80109;
    for(i=12;i<=13;i++)*p++=0x80400;
    for(i=14;i<=15;i++)*p++=0x80108;
    for(i=16;i<=19;i++)*p++=0x70107;
    for(i=20;i<=23;i++)*p++=0x70106;
    for(i=24;i<=27;i++)*p++=0x70201;
    for(i=28;i<=31;i++)*p++=0x70105;
    *p++ = 0x9010D;
    *p++ = 0x90600;
    *p++ = 0x9010C;
    *p++ = 0x9010B;
    *p++ = 0x90203;
    *p++ = 0x90301;
    *p++ = 0x90500;
    *p++ = 0x9010A;
    for(i=40;i<=47;i++)*p++=0x60300;
    for(i=48;i<=55;i++)*p++=0x60104;
    for(i=56;i<=63;i++)*p++=0x60103;
    for(i=64;i<=79;i++)*p++=0x50200;
    for(i=80;i<=95;i++)*p++=0x50102;
    for(i=96;i<=127;i++)*p++=0x40101;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
void fn_8025DC58(void) {
#pragma global_optimizer reset
    extern u8 lbl_803D1550[];
    extern u8 lbl_80472390[];

    *(u8 **) (lbl_80472390 + 0x1630) = lbl_80472390 + 0x730;
    *(u8 **) (lbl_80472390 + 0x1634) = lbl_80472390 + 0x930;
    *(u8 **) (lbl_80472390 + 0x1638) = lbl_80472390 + 0x9B0;
    *(u8 **) (lbl_80472390 + 0x163C) = lbl_80472390 + 0xAB0;
    *(u8 **) (lbl_80472390 + 0x1640) = lbl_80472390 + 0xAF0;
    *(u8 **) (lbl_80472390 + 0x1644) = lbl_80472390 + 0xBF0;
    *(u8 **) (lbl_80472390 + 0x660) = lbl_80472390 + 0x668;
    *(u8 **) (lbl_80472390 + 0x6A8) = lbl_80472390 + 0x6B0;
    *(u8 **) (lbl_80472390 + 0x510) = lbl_80472390 + 0x518;
    *(u8 **) (lbl_80472390 + 0x618) = lbl_80472390 + 0x620;
    *(u8 **) (lbl_80472390 + 0x1648) = (u8 *) &((u16 *) lbl_80472390)[0];
    *(u8 **) (lbl_80472390 + 0x400) = lbl_80472390 + 0x408;
    *(u8 **) (lbl_80472390 + 0x488) = lbl_80472390 + 0x490;
    *(u8 **) (lbl_80472390 + 0x164C) = lbl_80472390 + 0xC30;
    *(u8 **) (lbl_80472390 + 0x1650) = lbl_80472390 + 0x1030;
    *(u8 **) (lbl_80472390 + 0x1654) = (u8 *) &((u16 *) lbl_803D1550)[0];
    *(u8 **) (lbl_80472390 + 0x1658) = (u8 *) &((u16 *) lbl_803D1550)[0x10];
    *(u8 **) (lbl_80472390 + 0x165C) = (u8 *) &((u16 *) lbl_803D1550)[0x20];
    *(u8 **) (lbl_80472390 + 0x1660) = (u8 *) &((u16 *) lbl_803D1550)[0x30];
    *(u8 **) (lbl_80472390 + 0x1664) = (u8 *) &((u16 *) lbl_803D1550)[0x40];
    *(u8 **) (lbl_80472390 + 0x1668) = (u8 *) &((u16 *) lbl_803D1550)[0x50];
    *(u8 **) (lbl_80472390 + 0x166C) = lbl_80472390 + 0x1430;
}
void fn_8025DE08(void) {
    extern void fn_8025A3F0();
    extern void fn_8025A8D0();
    extern void fn_8025AD5C();
    extern void fn_8025AF9C();
    extern void fn_8025F81C();
    extern void fn_8025FE6C();
    extern void fn_80260324();
    extern void fn_8026077C();
    extern void *lbl_80473A00[8];
    extern void *lbl_80473A20[8];
    void **p = lbl_80473A00;
    void **q = lbl_80473A20;

    p[0] = fn_8025A3F0;
    p[1] = fn_8025AD5C;
    p[2] = fn_8025A8D0;
    p[3] = fn_8025AF9C;
    p[4] = fn_8025A3F0;
    p[5] = fn_8025AD5C;
    p[6] = fn_8025A8D0;
    p[7] = fn_8025A8D0;
    q[0] = fn_8025F81C;
    q[1] = fn_80260324;
    q[2] = fn_8025FE6C;
    q[3] = fn_8026077C;
    q[4] = fn_8025F81C;
    q[5] = fn_80260324;
    q[6] = fn_8025FE6C;
    q[7] = fn_8025FE6C;
}

void fn_8025DEB8(void) {

}

void fn_8025DEBC(void *arg0) {
    s32 v5, v6, v7;
    s16 b, a;
    s32 s9, s10, v0;
    s32 q9, q10, w9, w10;
    s32 h9, h10, base;

    v5 = M2C_FIELD(arg0, s32 *, 0xC18);
    v0 = M2C_FIELD(arg0, s32 *, 0xC20);
    s9 = M2C_FIELD(arg0, s32 *, 0xB5C);
    s10 = M2C_FIELD(arg0, s32 *, 0xB60);
    if (v5 != 0) {
        v6 = M2C_FIELD(arg0, s32 *, 0xC10);
        if (v6 != 0) {
            v7 = M2C_FIELD(arg0, s32 *, 0xC14);
            if (v7 != 0) {
                if (!(v5 & 0x1F) && !(v6 & 0x1F) && !(v7 & 0x1F) &&
                    (u32) v5 != (u32) v6 && (u32) v5 != (u32) v7 && (u32) v6 != (u32) v7) {
                    a = M2C_FIELD(arg0, s16 *, 0xC1E);
                    if (a > 0) {
                        b = M2C_FIELD(arg0, s16 *, 0xC1C);
                        if (b > 0 && a <= 0x4000 && b <= 0x4000 && !(a & 0x1F) && !(b & 0x1F)) {
                            M2C_FIELD(arg0, s32 *, 0xC34) = v6;
                            M2C_FIELD(arg0, s32 *, 0xC38) = v7;
                            M2C_FIELD(arg0, s32 *, 0xC3C) = v5;
                            M2C_FIELD(arg0, s32 *, 0xC40) = M2C_FIELD(arg0, s32 *, 0xC1C);
                            return;
                        }
                    }
                }
            }
        }
    }
    q9 = (s9 + 0xF) / 0x10;
    w9 = q9 * 0x10;
    M2C_FIELD(arg0, s32 *, 0xC3C) = v0;
    h9 = (w9 + 0x1F) / 0x20 * 0x20;
    h10 = (w9 / 2 + 0x1F) / 0x20 * 0x20;
    q10 = (s10 + 0xF) / 0x10;
    w10 = q10 * 0x10;
    M2C_FIELD(arg0, s16 *, 0xC42) = h9;
    M2C_FIELD(arg0, s16 *, 0xC40) = h10;
    base = v0 + w10 * h9;
    M2C_FIELD(arg0, s32 *, 0xC34) = base;
    M2C_FIELD(arg0, s32 *, 0xC38) = base + (w10 / 2) * h10;
}

void fn_8025DFEC(void) {

}

void fn_8025DFF0(void *arg0) {
    s32 x, y, x8, x16, y8, y16, size0, size1;
    s32 off0, off1, c, d;
    u8 *table;
    s16 *src;
    void **desc;
    u8 *dst;
    u32 stride;
    u32 v0, v1, v2, v3;
    s32 block, i;

    x = M2C_FIELD(arg0, s32 *, 0xCDC);
    y = M2C_FIELD(arg0, s32 *, 0xCE0);
    size0 = M2C_FIELD(arg0, s16 *, 0xC40);
    size1 = M2C_FIELD(arg0, s16 *, 0xC42);
    x8 = x * 8;
    x16 = x * 16;
    y8 = y * 8;
    y16 = y * 16;
    off0 = y8 + x8 * size0;
    off1 = y16 + x16 * size1;
    table = M2C_FIELD(arg0, u8 **, 0x9C0);
    M2C_FIELD(arg0, s32 *, 0xAA4) = M2C_FIELD(arg0, s32 *, 0xC34) + off0;
    M2C_FIELD(arg0, s32 *, 0xAAC) = M2C_FIELD(arg0, s32 *, 0xC38) + off0;
    c = M2C_FIELD(arg0, s32 *, 0xC3C) + off1;
    M2C_FIELD(arg0, s32 *, 0xAB4) = c;
    d = c + size1 * 8;
    M2C_FIELD(arg0, s32 *, 0xABC) = c + 8;
    M2C_FIELD(arg0, s32 *, 0xAC4) = d;
    M2C_FIELD(arg0, s32 *, 0xACC) = d + 8;
    src = (s16 *) arg0;
    desc = (void **) ((u8 *) arg0 + 0xAA4);
    for (block = 0; block < 6; block++) {
        dst = (u8 *) desc[0];
        stride = (u32) desc[1];
        desc += 2;
        if (!((u32) dst & 0x1F)) {
            for (i = 0; i < 8; i++) {
                __dcbz(dst, 0);
                v0 = table[src[0]];
                v1 = table[src[1]];
                v2 = table[src[2]];
                v3 = table[src[3]];
                dst[0] = v0;
                dst[1] = v1;
                dst[2] = v2;
                dst[3] = v3;
                v0 = table[src[4]];
                v1 = table[src[5]];
                v2 = table[src[6]];
                v3 = table[src[7]];
                dst[4] = v0;
                dst[5] = v1;
                dst[6] = v2;
                dst[7] = v3;
                src += 8;
                dst += stride;
            }
        } else {
            for (i = 0; i < 4; i++) {
                v0 = table[src[0]];
                v1 = table[src[1]];
                v2 = table[src[2]];
                v3 = table[src[3]];
                dst[0] = v0;
                dst[1] = v1;
                dst[2] = v2;
                dst[3] = v3;
                v0 = table[src[4]];
                v1 = table[src[5]];
                v2 = table[src[6]];
                v3 = table[src[7]];
                dst[4] = v0;
                dst[5] = v1;
                dst[6] = v2;
                dst[7] = v3;
                src += 8;
                dst += stride;
                v0 = table[src[0]];
                v1 = table[src[1]];
                v2 = table[src[2]];
                v3 = table[src[3]];
                dst[0] = v0;
                dst[1] = v1;
                dst[2] = v2;
                dst[3] = v3;
                v0 = table[src[4]];
                v1 = table[src[5]];
                v2 = table[src[6]];
                v3 = table[src[7]];
                dst[4] = v0;
                dst[5] = v1;
                dst[6] = v2;
                dst[7] = v3;
                src += 8;
                dst += stride;
            }
        }
    }
}

void fn_8025E1F4(void *arg0) {
void fn_8025E518(void *,s32,s32 *,void *,void *);
void fn_8025E67C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,a16,b8,b16;
s16 count;
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8; b*=16;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xBFC);
offsets[1]=b+a*M2C_FIELD(arg0,s16*,0xBFE);
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8; b*=16;
offsets[0]=b8+a8*M2C_FIELD(arg0,s16*,0xC40);
count=M2C_FIELD(arg0,s16*,0xC42);
offsets[1]=b+a*count;
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(arg0,s32*,0xAA4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(arg0,s32*,0xAAC)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(arg0,s32*,0xAB4)=d;
e=d+count*8;
M2C_FIELD(arg0,s32*,0xABC)=d+8;
M2C_FIELD(arg0,s32*,0xAC4)=e;
M2C_FIELD(arg0,s32*,0xACC)=e+8;
fn_8025E67C((u8*)arg0+0xA90,(u8*)arg0+0xAA0,M2C_FIELD(arg0,s32*,0xCEC));
}

#pragma global_optimizer off
void fn_8025E2F8(void *arg0) {
 void fn_8025E518(void *,s32,s32 *,void *,void *);
 void fn_8025E67C(void *,void *,s32);
 s32 offsets[2];
 s32 x,y,a,c,b,d;
 s16 h;
 CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xC0C));
 fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
 CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xC40));
 h=M2C_FIELD(arg0,s16*,0xC42);
 b=M2C_FIELD(arg0,s32*,0xC38);
 M2C_FIELD(arg0,s32*,0xAA4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
 c=M2C_FIELD(arg0,s32*,0xC3C);
 M2C_FIELD(arg0,s32*,0xAAC)=b+offsets[0];
 c+=offsets[1];
 M2C_FIELD(arg0,s32*,0xAB4)=c;
 d=c+h*8;
 M2C_FIELD(arg0,s32*,0xABC)=c+8;
 M2C_FIELD(arg0,s32*,0xAC4)=d;
 M2C_FIELD(arg0,s32*,0xACC)=d+8;
 fn_8025E67C((u8*)arg0+0xA90,(u8*)arg0+0xAA0,M2C_FIELD(arg0,s32*,0xCEC));
}

#pragma global_optimizer off
void fn_8025E3FC(void *arg0) {
void fn_8025E518(void *,s32,s32 *,void *,void *);
void fn_8025E83C(void *,void *,s32);
s32 offsets[2];
s32 a,b,c,e,d;
s32 a8,a16,b8,b16;
s16 count;
u8 *dst;
CriOffsets8025E2F8(offsets,M2C_FIELD(arg0,s32*,0xCDC),M2C_FIELD(arg0,s32*,0xCE0),(s16*)((u8*)arg0+0xBFC));
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA98),offsets,(u8*)arg0+0xBF0,(u8*)arg0+0xC90);
fn_8025E518(arg0,M2C_FIELD(arg0,s32*,0xA9C),offsets,(u8*)arg0+0xC00,(u8*)arg0+0xCB4);
a=M2C_FIELD(arg0,s32*,0xCDC);
b=M2C_FIELD(arg0,s32*,0xCE0);
a8=a*8; a*=16; b8=b*8; b16=b*16;
offsets[0]=a8*M2C_FIELD(arg0,s16*,0xC40)+b8;
offsets[1]=b16+a*M2C_FIELD(arg0,s16*,0xC42);
count=M2C_FIELD(arg0,s16*,0xC42);
dst=(u8*)arg0+0xAA0;
c=M2C_FIELD(arg0,s32*,0xC38);
M2C_FIELD(dst,s32*,0x4)=M2C_FIELD(arg0,s32*,0xC34)+offsets[0];
M2C_FIELD(dst,s32*,0xc)=c+offsets[0];
d=M2C_FIELD(arg0,s32*,0xC3C)+offsets[1];
M2C_FIELD(dst,s32*,0x14)=d;
e=d+count*8;
M2C_FIELD(dst,s32*,0x1c)=d+8;
M2C_FIELD(dst,s32*,0x24)=e;
M2C_FIELD(dst,s32*,0x2c)=e+8;
fn_8025E83C((u8*)arg0+0xA90,dst,M2C_FIELD(arg0,s32*,0xCEC));
}

#pragma use_lmw_stmw on
void fn_8025E518(void *arg0,s32 arg1,s32 *arg2,void *arg3,void *arg4) {
extern void *lbl_80473A00[8]; extern void *lbl_80473A20[8];
s32 mode,tableoff,hx,hy,offx,offy,chromaY,ptr,ptr2,ptr3;
u32 y,x;
void *table;
s32 stride0,stride1;
s32 off1,off0;
void *sub;
void (*f)(void *,s32); void (*g)(void *,s32);
s32 dy,dx;
sub=(u8 *)arg0+0xA4C;
y=M2C_FIELD(arg4,u32 *,0x1C); x=M2C_FIELD(arg4,u32 *,0x18);
mode=M2C_FIELD(arg0,s32 *,0xB1C);
hx=(x>>31)+x; hy=(y>>31)+y; tableoff=mode*16;
offx=arg2[1]+((s32)x>>1);
ptr=arg2[0]+(hx>>2);
table=(u8 *)lbl_80473A20+tableoff+((y*8)&8);
stride0=M2C_FIELD(arg3,s16 *,12); stride1=M2C_FIELD(arg3,s16 *,14);
f=*(void (**)(void *,s32))((u8 *)lbl_80473A00+tableoff+((hy*4)&8)+((hx*2)&4));
offy=(hy>>2)*stride0;
g=*(void (**)(void *,s32))((u8 *)table+((x*4)&4));
M2C_FIELD(sub,s32 *,0x20)=stride0;
dx=(((u32)hx>>1)&1); dx &= mode;
chromaY=((s32)y>>1)*stride1;
M2C_FIELD(sub,s32 *,0x18)=arg1;
off0=offy+ptr;
off1=chromaY+offx;
dy=x&1; dy &= mode;
ptr=M2C_FIELD(arg3,s32 *,0)+off0;
M2C_FIELD(sub,s32 *,0x24)=ptr;
M2C_FIELD(sub,s32 *,0x28)=ptr+(stride0+dx);
f(sub,ptr);
M2C_FIELD(sub,s32 *,0x18)=arg1+0x40;
ptr2=M2C_FIELD(arg3,s32 *,4)+off0;
M2C_FIELD(sub,s32 *,0x24)=ptr2;
M2C_FIELD(sub,s32 *,0x28)=ptr2+(stride0+dx);
f(sub,ptr2);
M2C_FIELD(sub,s32 *,0x18)=arg1+0x80;
M2C_FIELD(sub,s32 *,0x20)=stride1;
ptr3=M2C_FIELD(arg3,s32 *,8)+off1;
M2C_FIELD(sub,s32 *,0x24)=ptr3;
M2C_FIELD(sub,s32 *,0x28)=ptr3+(stride1+dy);
g(sub,ptr3);
}

#pragma global_optimizer on
#pragma use_lmw_stmw on
void fn_8025E67C(void *arg0,void *arg,s32 flags) {
 u32 *arg1=(u32*)arg;
 u8 *table; u8 *dst; u32 *src; s16 *delta; u32 stride; s32 block,i;
 delta=M2C_FIELD(arg0,s16**,4);src=M2C_FIELD(arg0,u32**,8);table=M2C_FIELD(arg0,u8**,0);
 arg1++;
 for(block=0;block<6;block++,flags<<=1) {
 dst=(u8*)arg1[0];stride=arg1[1];arg1+=2;
 if(flags>=0) {
 u64 *d=(u64*)dst;
 u64 *p=(u64*)src;
 u64 a,b,c,e;
 s32 step=stride>>3;
 delta+=64;
 for(i=0;i<2;i++) {
 b=p[1];c=p[2];e=p[3];a=p[0];p+=4;
 *d=a;d+=step;*d=b;d+=step;*d=c;d+=step;*d=e;d+=step;
 }
 src+=16;
 } else {
 for(i=0;i<8;i++) {
 u32 a=src[0];
 *(u32*)dst= ((table[(u8)a+delta[3]]|(table[(u8)(a>>8)+delta[2]]<<8))|((table[(a>>24)+delta[0]]<<24)|(table[(u8)(a>>16)+delta[1]]<<16)));
 a=src[1];src+=2;
 *(u32*)(dst+4)=((table[(u8)a+delta[7]]|(table[(u8)(a>>8)+delta[6]]<<8))|((table[(a>>24)+delta[4]]<<24)|(table[(u8)(a>>16)+delta[5]]<<16)));
 delta+=8;dst+=stride;
 }
 }
 }
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma global_optimizer reset
void fn_8025ED50(void *arg0, s32 arg1) {
void fn_8025EE60(s32 *, void *, void *);
s32 pos[2];
s32 end;
s32 n = arg1 - 1;
end = M2C_FIELD(arg0,s32*,0xCD8);
M2C_FIELD(arg0,s32*,0xCD8) = end - n;
M2C_FIELD(arg0,s32*,0xCE0) -= n;
while (M2C_FIELD(arg0,s32*,0xCE0) < 0) {
M2C_FIELD(arg0,s32*,0xCDC) -= 1;
M2C_FIELD(arg0,s32*,0xCE0) += M2C_FIELD(arg0,s32*,0xB64);
}
for (; M2C_FIELD(arg0,s32*,0xCD8) < end; M2C_FIELD(arg0,s32*,0xCD8)++) {
pos[0] = M2C_FIELD(arg0,s32*,0xCE0) * 8 + M2C_FIELD(arg0,s32*,0xCDC) * 8 * M2C_FIELD(arg0,s16*,0xBFC);
pos[1] = M2C_FIELD(arg0,s32*,0xCE0) * 16 + M2C_FIELD(arg0,s32*,0xCDC) * 16 * M2C_FIELD(arg0,s16*,0xBFE);
fn_8025EE60(pos, (u8*)arg0 + 0xBF0, (u8*)arg0 + 0xC00);
if (++M2C_FIELD(arg0,s32*,0xCE0) >= M2C_FIELD(arg0,s32*,0xB64)) {
M2C_FIELD(arg0,s32*,0xCE0) = 0;
M2C_FIELD(arg0,s32*,0xCDC)++;
}
}
}

#pragma global_optimizer reset
void fn_8025F704(void *arg0, s32 arg1) {
    s32 limit;
    void (*cb)(void *);
    s32 delta;
    s32 zero;

    zero = 0;
    delta = arg1 - 1;
    limit = M2C_FIELD(arg0, s32 *, 0xCD8);
    M2C_FIELD(arg0, s32 *, 0xCEC) = zero;
    M2C_FIELD(arg0, s32 *, 0xCD8) = limit - delta;
    M2C_FIELD(arg0, s32 *, 0xCE0) = M2C_FIELD(arg0, s32 *, 0xCE0) - delta;
    cb = M2C_FIELD(arg0, void (**)(void *), 0xC74);
    while (M2C_FIELD(arg0, s32 *, 0xCE0) < 0) {
        M2C_FIELD(arg0, s32 *, 0xCDC) = M2C_FIELD(arg0, s32 *, 0xCDC) - 1;
        M2C_FIELD(arg0, s32 *, 0xCE0) = M2C_FIELD(arg0, s32 *, 0xCE0) + M2C_FIELD(arg0, s32 *, 0xB64);
    }
    while (M2C_FIELD(arg0, s32 *, 0xCD8) < limit) {
        cb(arg0);
        M2C_FIELD(arg0, s32 *, 0xCE0) = M2C_FIELD(arg0, s32 *, 0xCE0) + 1;
        if (M2C_FIELD(arg0, s32 *, 0xCE0) >= M2C_FIELD(arg0, s32 *, 0xB64)) {
            M2C_FIELD(arg0, s32 *, 0xCE0) = zero;
            M2C_FIELD(arg0, s32 *, 0xCDC) = M2C_FIELD(arg0, s32 *, 0xCDC) + 1;
        }
        M2C_FIELD(arg0, s32 *, 0xCD8) = M2C_FIELD(arg0, s32 *, 0xCD8) + 1;
    }
}

M2C_UNK fn_8025F7F0(s32 *arg0) {
    extern const s32 lbl_803D1600[];
    s32 a = lbl_803D1600[0];
    s32 b = lbl_803D1600[1];
    s32 c = lbl_803D1600[2];
    s32 d = lbl_803D1600[3];

    arg0[13] = a;
    arg0[14] = b;
    arg0[15] = c;
    arg0[16] = d;
}

#pragma use_lmw_stmw on
void fn_8026077C(void *arg0) {
    s32 count;
    u32 *out;
    u8 *a;
    u8 *b;
    s32 stride;
    a=M2C_FIELD(arg0,u8**,0x24);
    b=M2C_FIELD(arg0,u8**,0x28);
    out=M2C_FIELD(arg0,u32**,0x18);
    stride=M2C_FIELD(arg0,s32*,0x20);
    for(count=0;count<16;count++) {
        u32 prev,cur,p0,p1,p2,p3,p4,p5,p6,p7,p8,p9,p10,p11,p12,p13,p14,p15,a0,b0;
        __dcbt(b,stride);
        a0=a[0]; b0=b[0];
        prev=b0+a0;
        cur=a[1]+b[1]; p0=cur+prev; prev=cur;
        cur=a[2]+b[2]; p1=cur+prev; prev=cur;
        cur=a[3]+b[3]; p2=cur+prev; prev=cur;
        cur=a[4]+b[4]; p3=cur+prev; prev=cur;
        cur=a[5]+b[5]; p4=cur+prev; prev=cur;
        cur=a[6]+b[6]; p5=cur+prev; prev=cur;
        cur=a[7]+b[7]; p6=cur+prev; prev=cur;
        cur=a[8]+b[8]; p7=cur+prev; prev=cur;
        cur=a[9]+b[9]; p8=cur+prev; prev=cur;
        cur=a[10]+b[10]; p9=cur+prev; prev=cur;
        cur=a[11]+b[11]; p10=cur+prev; prev=cur;
        cur=a[12]+b[12]; p11=cur+prev; prev=cur;
        cur=a[13]+b[13]; p12=cur+prev; prev=cur;
        cur=a[14]+b[14]; p13=cur+prev; prev=cur;
        cur=a[15]+b[15]; p14=cur+prev; prev=cur;
        p15=a[16]+cur+b[16];
        out[0]=__rlwimi(((p2+2)<<6)&0xFF00,p3+2,30,24,31) | __rlwimi(((p1+2)<<14)&0xFF0000,p0+2,22,0,7);
        out[1]=__rlwimi(((p6+2)<<6)&0xFF00,p7+2,30,24,31) | __rlwimi(((p5+2)<<14)&0xFF0000,p4+2,22,0,7);
        out[16]=__rlwimi(((p10+2)<<6)&0xFF00,p11+2,30,24,31) | __rlwimi(((p9+2)<<14)&0xFF0000,p8+2,22,0,7);
        out[17]=__rlwimi(((p14+2)<<6)&0xFF00,p15+2,30,24,31) | __rlwimi(((p13+2)<<14)&0xFF0000,p12+2,22,0,7);
        a+=stride; b+=stride; out+=2;
        if(count==7) out+=16;
    }
}
#pragma use_lmw_stmw reset

void fn_8026097C(void) {

}

void fn_80260980(void) {

}

s32 fn_80260984(void) {
    return 0;
}

void fn_8026098C(void) {

}

void fn_80260990(void) {

}

void fn_80260994(void) {

}

s32 fn_80260998(void) {
    return -1;
}

s32 fn_802609A0(void) {
    return -1;
}

void fn_802609A8(void) {

}

void fn_802609AC(void) {
    extern void *lbl_80473A40[4];
    extern const u8 lbl_803D1610[16];

    lbl_80473A40[2] = (void *) lbl_803D1610;
}

void fn_8026B0A4(void) {

}

void fn_8026B0A8(void) {

}

void fn_8026B0AC(void) {

}

void fn_8026B0B0(void) {

}

#pragma use_lmw_stmw on
s32 fn_8026B0B4(void *arg0, s32 arg1p) {
    typedef struct { u8 *start; s32 size; } Range8026B0B4;
    typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } Out8026B0B4;
    void fn_8026B214(void *, void **, void *, s16);
    u32 min;
    void **arg1 = (void **) arg1p;
    Range8026B0B4 range;
    Out8026B0B4 out;
    s32 sum;
    s32 ret;
    s16 h;

    sum = 0;
    min = 0x101;
    M2C_FIELD(arg0, s16 *, 0xC30) = 0;
    for (;;) {
        if (M2C_FIELD(arg0, s32 *, 0xDA8) != 0) {
            return 0;
        }
        ret = fn_8025975C(arg0, -1, arg1);
        if (ret != 0) {
            return fn_80257BE8(arg0, ret);
        }
        M2C_FIELD(*arg1, void (**)(void **, s32, s32, void *), 0x18)(arg1, 1, 0x7FFFFFFF, &range);
        M2C_FIELD(*arg1, void (**)(void **, s32, void *), 0x1C)(arg1, 1, &range);
        if (range.size >= 4 && (fn_802573D0(range.start) & 1)) {
            u32 v = M2C_FIELD(range.start, u8 *, 3) | 0x100;
            if (min <= v) {
                min = v;
            } else {
                M2C_FIELD(arg0, s32 *, 0xBE8)++;
                break;
            }
            h = M2C_FIELD(arg0, s16 *, 0xC30);
            M2C_FIELD(arg0, s16 *, 0xC30) = h + 1;
            fn_8026B214(arg0, arg1, &out, h);
            sum += out.unk8;
            if (out.unk14 == 0) {
                continue;
            }
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0xCD8) != M2C_FIELD(arg0, s32 *, 0xCE4)) {
        M2C_FIELD(arg0, s32 *, 0xBE8)++;
    }
    if (sum != 0) {
        M2C_FIELD(arg0, s32 *, 0xBE8) += sum;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8026B214(void *arg0, void **arg1, void *arg2, s16 arg3) {
    BufRange sp8;
    u32 acc,next;
    s32 bits;
    u32 *p;
    s32 t27,t26;
    u32 w1,first,addr,word;
    s32 val,mask;
    u32 *aligned;
    M2C_FIELD(arg2,s32*,0)=0;
    M2C_FIELD(arg2,s32*,4)=0;
    M2C_FIELD(arg2,s32*,8)=0;
    M2C_FIELD(arg2,s32*,0xc)=-1;
    M2C_FIELD(arg2,s32*,0x10)=-1;
    M2C_FIELD(arg2,s32*,0x14)=0;
    M2C_FIELD(arg0,s32*,0xDA4)=0;
    t27=M2C_FIELD(arg0,s32*,0xBE8);
    M2C_FIELD(arg0,s32*,0xD48)=M2C_FIELD(arg0,s32*,0xB50);
    t26=M2C_FIELD(arg0,s32*,0xBEC);
    M2C_FIELD(*arg1,void (**)(void*,s32,s32,void*),0x18)(arg1,1,0x7FFFFFFF,(u8*)arg0+0xD2C);
    addr=M2C_FIELD(arg0,u32*,0xD2C);
    aligned=(u32*)(addr&~3);
    bits=(addr-(u32)aligned)*8;
    first=aligned[0];
    word=first<<bits;
    w1=aligned[1];
    if(bits!=0) {
        word|=w1>>(0x20-bits);
        acc=w1<<bits;
    } else {
        acc=w1;
    }
    val=(u8)word-1;
    next=aligned[2];
    M2C_FIELD(arg0,s32*,0xCE0)=-1;
    M2C_FIELD(arg0,s32*,0xCDC)=val;
    M2C_FIELD(arg0,s32*,0xCD8)=val*M2C_FIELD(arg0,s32*,0xB64)-1;
    p=aligned+3;
    if(bits>=0x1b) {
        bits-=0x1b;
        if(bits!=0) {
            acc|=next>>(5-bits);
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next<<bits;
        } else {
            M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
            acc=next;
        }
        next=*p++;
    } else {
        M2C_FIELD(arg0,u32*,0xC8C)=acc>>27;
        acc<<=5;
        bits+=5;
    }
    fn_80256B00((u8*)arg0+0xC90);
    fn_80256B00((u8*)arg0+0xCB4);
    fn_80256B18(arg0);
    for(;;) {
        if(!(acc>>31)) {
            bits++;
            if(bits>=32) { bits-=32; p++; }
            break;
        }
        bits+=9;
        if(bits>=32) { bits-=32; acc=next<<bits; next=*p++; }
        else acc<<=9;
        if(M2C_FIELD(arg0,s32*,0xD30)<=(s32)(((u32)p+((bits+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C))) return;
    }
    mask=bits&7;
    M2C_FIELD(arg0,s32*,0xD34)=mask;
    fn_802449D0((BufRange*)((u8*)arg0+0xD2C),((u32)p+((bits-mask+7)>>3)-8)-M2C_FIELD(arg0,u32*,0xD2C),(BufRange*)((u8*)arg0+0xD2C),&sp8);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x20)(arg1,0,(u8*)arg0+0xD2C);
    M2C_FIELD(*arg1,void (**)(void*,s32,void*),0x1C)(arg1,1,&sp8);
    M2C_FIELD(arg0,void (**)(void*,void**),0xC60)(arg0,arg1);
    if(M2C_FIELD(arg0,s32*,0xCD8)>=M2C_FIELD(arg0,s32*,0xCE4)) M2C_FIELD(arg2,s32*,0x14)=1;
    M2C_FIELD(arg2,s32*,0)=M2C_FIELD(arg0,s32*,0xBE8)-t27;
    M2C_FIELD(arg2,s32*,4)=M2C_FIELD(arg0,s32*,0xBEC)-t26;
    M2C_FIELD(arg2,s32*,8)=M2C_FIELD(arg0,s32*,0xDA4);
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8026B490(void) {
    s32 fn_8026C168(void);
    f64 fn_80224028(f64);
    typedef struct {
        s32 handle;
        s32 pad;
        f64 fwd[8][8];
        f64 inv[8][8];
    } DctTable;
    extern DctTable lbl_80473A50;
    extern const f64 lbl_803D1620[];
    DctTable *t;
    f64 scale;
    f64 v;
    s32 i;
    s32 j;

    t = &lbl_80473A50;
    t->handle = fn_8026C168();
    for (i = 0; i < 8; i++) {
        scale = (i == 0) ? lbl_803D1620[0] : lbl_803D1620[1];
        for (j = 0; j < 8; j++) {
            v = scale * fn_80224028(lbl_803D1620[2] * i * (lbl_803D1620[1] + j));
            t->fwd[i][j] = v;
            t->inv[j][i] = v;
        }
    }
}

void fn_8026B588(f64 *arg0, f64 *arg1, f64 *mtx) {
    extern const f64 lbl_803D1640[];
    f64 tmp[64];
    s32 i, j, k;
    f64 sum;

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            sum = lbl_803D1640[0];
            for (k = 0; k < 8; k++) {
                sum += mtx[k * 8 + j] * arg0[i * 8 + k];
            }
            tmp[i * 8 + j] = sum;
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            sum = lbl_803D1640[0];
            for (k = 0; k < 8; k++) {
                sum += mtx[k * 8 + j] * tmp[k * 8 + i];
            }
            arg1[i * 8 + j] = sum;
        }
    }
}

void fn_8026B7B4(void) {
 s32 fn_8026C168(void);
 void fn_8026B944(void);
 s32 i,j;
 CriCoefficientTables *t=(CriCoefficientTables*)lbl_80473E58;
 const f64 *c=lbl_803D1648;
 f64 *products;
 s16 *scaled1,*scaled2;
 t->handle=fn_8026C168();
 products=&t->products[0][0];scaled1=&t->scaled1[0][0];scaled2=&t->scaled2[0][0];
 for(i=0;i<8;i++) {
 for(j=0;j<8;j++) {
 f64 product=c[i]*c[j];
 f64 x;
 s32 v;
 products[i*8+j]=product;
 x=c[11]*product+c[10];
 if((f64)(s32)x>x) v=(s32)x-1;else v=(s32)x;
 scaled1[i*8+j]=v;
 x=c[12]*product+c[10];
 if((f64)(s32)x>x) v=(s32)x-1;else v=(s32)x;
 scaled2[i*8+j]=v;
 }
 }
 fn_8026B944();
}

#pragma use_lmw_stmw reset
void fn_8026B920(void *arg0) {
    M2C_UNK memcpy();
    extern u8 lbl_80474060[];

    memcpy(arg0, lbl_80474060, 0x80);
}

void fn_8026B930(void *arg0, s32 arg1) {
    void fn_8026BE60();
    M2C_UNK fn_8026BCBC();

    if (arg1 < 0) {
        fn_8026BE60(arg0, -arg1);
        return;
    }
    fn_8026BCBC(arg0, arg1);
}

M2C_UNK fn_8026BCBC(void *arg0, s32 arg1) {
    extern s16 lbl_80474160[];
    u32 *p;
    s16 *q;
    s16 *c;
    s32 i;
    s32 s;
    s32 v;
    s32 t;

    if (arg1 == 0) {
        v = M2C_FIELD(arg0, s16 *, 0);
        if (v < 0) {
            v = -v;
            v = -((u32) (v + 0x20) >> 6);
        } else {
            v = (u32) (v + 0x20) >> 6;
        }
        p = (u32 *) arg0 + 0x20;
        for (i = 0; i < 0x20; i++) {
            *--p = (v << 16) | (v & 0xFFFF);
        }
        return;
    }
    s = ((s16 *) arg0)[arg1];
    c = lbl_80474160 + arg1 * 0x40;
    q = (s16 *) ((u8 *) arg0 + 0x80);
    i = 0x10;
    do {
        t = c[0] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[1] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[2] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        t = c[3] * s;
        if (t >= 0) {
            *--q = (u32) (t + 0x400) >> 11;
        } else {
            *--q = -((u32) (0x400 - t) >> 11);
        }
        c += 4;
    } while (--i != 0);
    return;
}

#pragma use_lmw_stmw on
void fn_8026BE60(s16 *blk) {
    s16 *p;
    s32 i;
    s32 x0, x1, x2, x3, x4, x5, x6, x7;
    s32 z5, z10, z11, z12, z13;
    s32 t0, t1, t2, t3, t10, t11, t12, t13;
    s32 tmp4, tmp5, tmp6, tmp7;
    u32 dc;

    p = blk;
    for (i = 0; i < 8; i++, p += 8) {
        x1 = p[1];
        x0 = p[0];
        if (x1 == 0 && (((u32 *)p)[1] | ((u32 *)p)[2] | ((u32 *)p)[3]) == 0) {
            if (x0 != 0) {
                dc = (x0 << 16) | (u16)x0;
                ((u32 *)p)[3] = dc;
                ((u32 *)p)[2] = dc;
                ((u32 *)p)[1] = dc;
                ((u32 *)p)[0] = dc;
            }
            continue;
        }
        x7 = p[7];
        x3 = p[3];
        x5 = p[5];
        x2 = p[2];
        x6 = p[6];
        x4 = p[4];
        z12 = x1 - x7;
        z10 = x5 - x3;
        z13 = x3 + x5;
        z11 = x1 + x7;
        z5 = (z10 - z12) * 0xC3EF;
        tmp7 = (z13 + z11) << 16;
        tmp6 = z12 * 0x11518 - z5 - tmp7;
        tmp5 = (z11 - z13) * 0x16A0A - tmp6;
        tmp4 = -((z5 - z10 * 0x29CF6) + tmp5);

        x0 <<= 16;
        x4 <<= 16;
        t10 = x0 + x4;
        t11 = x0 - x4;
        t13 = (x6 + x2) << 16;
        t12 = (x2 - x6) * 0x16A0A - t13;
        t0 = t10 + t13;
        t3 = t10 - t13;
        t1 = t11 + t12;
        t2 = t11 - t12;

        p[0] = (t0 + tmp7 + 0x8000) >> 16;
        p[1] = (t1 + tmp6 + 0x8000) >> 16;
        p[2] = (t2 + tmp5 + 0x8000) >> 16;
        p[3] = (t3 + tmp4 + 0x8000) >> 16;
        p[4] = (t3 - tmp4 + 0x8000) >> 16;
        p[5] = (t2 - tmp5 + 0x8000) >> 16;
        p[6] = (t1 - tmp6 + 0x8000) >> 16;
        p[7] = (t0 - tmp7 + 0x8000) >> 16;
    }

    p = blk;
    i = 8;
    while (i--) {
        x1 = p[8];
        x7 = p[56];
        x3 = p[24];
        x5 = p[40];
        x2 = p[16];
        x6 = p[48];
        x0 = p[0] << 16;
        x4 = p[32] << 16;
        z12 = x1 - x7;
        z10 = x5 - x3;
        z13 = x3 + x5;
        z11 = x1 + x7;
        z5 = (z10 - z12) * 0xC3EF;
        tmp7 = (z13 + z11) << 16;
        tmp6 = z12 * 0x11518 - z5 - tmp7;
        tmp5 = (z11 - z13) * 0x16A0A - tmp6;
        tmp4 = -((z5 - z10 * 0x29CF6) + tmp5);

        t10 = x0 + x4;
        t11 = x0 - x4;
        t13 = (x6 + x2) << 16;
        t12 = (x2 - x6) * 0x16A0A - t13;
        t0 = t10 + t13;
        t3 = t10 - t13;
        t1 = t11 + t12;
        t2 = t11 - t12;

        p[0] = (t0 + tmp7 + 0x200000) >> 22;
        p[8] = (t1 + tmp6 + 0x200000) >> 22;
        p[16] = (t2 + tmp5 + 0x200000) >> 22;
        p[24] = (t3 + tmp4 + 0x200000) >> 22;
        p[32] = (t3 - tmp4 + 0x200000) >> 22;
        p[40] = (t2 - tmp5 + 0x200000) >> 22;
        p[48] = (t1 - tmp6 + 0x200000) >> 22;
        p[56] = (t0 - tmp7 + 0x200000) >> 22;
        p++;
    }
}
#pragma use_lmw_stmw reset

void fn_8026C17C(s32 arg0, s32 arg1) {
    extern s32 lbl_80476160[8];
    extern s32 lbl_80476164[8];

    lbl_80476160[0] = arg0;
    lbl_80476164[0] = arg1;
}

void fn_8026C190(void *dst, const void *src, u32 size) {
    M2C_UNK memcpy();
    memcpy(dst, src, size);
}

void fn_8026C194(void) {

}

void fn_8026C198(void) {

}

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();
    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE8) = arg2;
    }
}

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    }
}

void fn_8026C244(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF8) = arg2;
    }
}

#pragma push
#pragma use_lmw_stmw on
void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 fn_8026DCA4(void *, s32);
    s32 fn_8026DDDC();

    *arg3 = 0;
    *arg4 = 0;
    if (fn_8026DDDC() != 0) {
        fn_8026DCA4(NULL, 0xFF020301);
        return;
    }
    M2C_FIELD(arg0, void (**)(void *, s32, s32, s32 *, s32 *), 0xD4)(arg0, arg1, arg2, arg3, arg4);
}

s32 fn_8026C428(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    void fn_8026C508(void *, u8 *, s32 *);
    void fn_8026C77C(void *, u8 *, s32 *);
    void fn_8026CC70(void *, u8 *, s32 *, s32);
    s32 fn_8026D440(u8 *);
    s32 result;
    s32 value;
    void (*cb)(s32, u8, s32, s32);

    result = 0;
    *arg3 = 0;
    value = fn_8026D440(arg1);
    *arg4 = value;
    switch (value) {
    case 0x10000:
        fn_8026C508(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x20000:
        fn_8026C77C(arg0, arg1, arg3);
        result = 1;
        break;
    case 0x40000:
        fn_8026CC70(arg0, arg1, arg3, M2C_FIELD(arg0, s32 *, 0x10));
        cb = M2C_FIELD(arg0, void (**)(s32, u8, s32, s32), 0xF4);
        if (cb != NULL) {
            cb(M2C_FIELD(arg0, s32 *, 0xF8), (u8) M2C_FIELD(arg0, s32 *, 0xB8),
               M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC));
        }
        break;
    }
    return result;
}

void fn_8026C508(void *arg0,u8 *arg1,s32 *arg2) {
 u32 *p;
 s32 bits;
 u32 word,next;
 u32 flag,rate,high,middle,low;
 u32 address=(u32)(arg1+4);
 p=(u32 *)(address&~3);
 bits=(address-(u32)p)*8;
 word=*p++; next=*p++; word<<=bits;
if(bits>=30) { bits-=30; if(bits!=0) {word|=next>>1; flag=word>>30; word=next<<1;} else {flag=word>>30;word=next;} next=*p++;} else {flag=word>>30;word<<=2;bits+=2;}
bits+=2; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=2;
if(bits>=29) { bits-=29; if(bits!=0) {word|=next>>(3-bits); high=word>>29; word=next<<bits;} else {high=word>>29;word=next;} next=*p++;} else {high=word>>29;word<<=3;bits+=3;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); middle=word>>17; word=next<<bits;} else {middle=word>>17;word=next;} next=*p++;} else {middle=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=17) { bits-=17; if(bits!=0) {word|=next>>(15-bits); low=word>>17; word=next<<bits;} else {low=word>>17;word=next;} next=*p++;} else {low=word>>17;word<<=15;bits+=15;}
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
bits+=1; if(bits>=32) {bits-=32;word=next<<bits;next=*p++;} else word<<=1;
if(bits>=10) { bits-=10; if(bits!=0) {word|=next>>(22-bits); rate=word>>10; word=next<<bits;} else {rate=word>>10;word=next;} next=*p++;} else {rate=word>>10;word<<=22;bits+=22;}
M2C_FIELD(arg0,u64 *,0x18)=((u64)high<<30)|((u64)middle<<15)|low;
 M2C_FIELD(arg0,s32 *,0x20)=flag==0;
 M2C_FIELD(arg0,u32 *,0x24)=rate;
 *arg2=12;
}

#pragma pop
#pragma use_lmw_stmw reset

s32 fn_8026D440(u8 *arg0) {
    u8 value;

    if (arg0[0] == 0 && arg0[1] == 0 && arg0[2] == 1) {
        value = arg0[3];
        switch (value) {
        case 0xB9:
            return 0x80000;
        case 0xBA:
            return 0x10000;
        case 0xBB:
            return 0x20000;
        default:
            if (value >= 0xBC) {
                return 0x40000;
            }
        }
    }
    return 0;
}

void fn_8026D804(void) {

}

void fn_8026D808(void) {

}

#pragma push
#pragma dont_inline on
s32 fn_8026D80C(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[4];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020201);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x18);
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_8026D884(void *arg0, void *arg1, s32 arg2) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = ((Info *) ((u8 *) arg0 + 0x48))[arg2];
    return 0;
}
#pragma pop

#pragma pop

s32 fn_8026D930(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x28);
    return 0;
}

s32 fn_8026D9C8(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[10];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020203);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0xA8);
    return 0;
}

s32 fn_8026DA70(s32 arg0, void *arg1) {
    extern void *lbl_80476170[];
    extern void *lbl_80476174[];
    extern const u8 lbl_803D1720[];
    void fn_80286564(void *, s32, u32);
    void fn_8026C194(void);
    void fn_8026D804(void);
    s32 *p;
    s32 sp8;
    s32 i;

    sp8 = 0x01020304;
    lbl_80476170[0] = (void *) lbl_803D1720;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    lbl_80476174[0] = arg1;
    fn_80286564(arg1, 0, (u32)((arg0 - 1) * 0x130 + 0x140) >> 2);
    p = (s32 *) lbl_80476174[0];
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    M2C_FIELD(*(void *volatile *) &lbl_80476174[0], s32 *, 0xC) = arg0;
    p = (s32 *) ((u8 *) (*(void *volatile *) &lbl_80476174[0]) + 0x10);
    for (i = 0; i < arg0; i++) {
        *(s32 *) ((u8 *) p + i * 0x130) = 1;
    }
    fn_8026C194();
    fn_8026D804();
    return 0;
}

#pragma use_lmw_stmw on
void fn_8026DBE0(void) {
    extern void *lbl_80476174[];
    s32 *p;
    s32 i;
    s32 n;

    n = M2C_FIELD(lbl_80476174[0], s32 *, 0xC);
    p = (s32 *) ((u8 *) lbl_80476174[0] + 0x10);
    for (i = 0; i < n; p = (s32 *) ((u8 *) p + 0x130), i++) {
        if (*p != 1) {
            inline_8026DFA8(p);
        }
    }
    fn_8026C198();
    fn_8026D808();
}
#pragma use_lmw_stmw reset

s32 fn_8026DCA4(void *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], s32 *, 8) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(lbl_80476174[0], void (**)(s32), 0);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(lbl_80476174[0], s32 *, 4));
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 4);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 8));
            }
        }
    }
    return arg1;
}

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2) {
    extern void *lbl_80476174[];

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], void (**)(s32), 0) = arg1;
        M2C_FIELD(lbl_80476174[0], s32 *, 4) = arg2;
    } else {
        if (inline_8026DDDC(arg0) != 0) {
            return fn_8026DCA4(NULL, 0xFF020101);
        }
        M2C_FIELD(arg0, void (**)(s32), 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 0;
}

s32 fn_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}

s32 fn_8026DE10(void) {
    s32 fn_8026DE60(void *);
    void *entry;

    entry = inline_8026DE10();
    if (entry == NULL) {
        return 0;
    }
    return fn_8026DE60(entry);
}

s32 fn_8026DE60(void *arg0) {
 void fn_80286564(void *,s32,u32);
 s32 fn_8026C31C(void *,u8 *,s32,s32 *,s32 *);
 fn_80286564(arg0,0,0x4C);
M2C_FIELD(arg0,s32*,0)=2;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=0;
M2C_FIELD(arg0,s32*,16)=2;
M2C_FIELD(arg0,s32*,28)=-1;
M2C_FIELD(arg0,s32*,24)=-1;
M2C_FIELD(arg0,s32*,32)=-1;
M2C_FIELD(arg0,s32*,36)=-1;
M2C_FIELD(arg0,s32*,40)=-1;
M2C_FIELD(arg0,s32*,44)=-1;
M2C_FIELD(arg0,s32*,48)=-1;
M2C_FIELD(arg0,s32*,52)=-1;
M2C_FIELD(arg0,s32*,56)=-1;
M2C_FIELD(arg0,s32*,60)=-1;
M2C_FIELD(arg0,s32*,64)=-1;
M2C_FIELD(arg0,s32*,68)=-1;
M2C_FIELD(arg0,s32*,72)=-1;
M2C_FIELD(arg0,s32*,76)=-1;
M2C_FIELD(arg0,s32*,80)=-1;
M2C_FIELD(arg0,s32*,84)=-1;
M2C_FIELD(arg0,s32*,88)=-1;
M2C_FIELD(arg0,s32*,92)=-1;
M2C_FIELD(arg0,s32*,96)=-1;
M2C_FIELD(arg0,s32*,100)=-1;
M2C_FIELD(arg0,s32*,104)=-1;
M2C_FIELD(arg0,s32*,108)=-1;
M2C_FIELD(arg0,s32*,112)=-1;
M2C_FIELD(arg0,s32*,116)=-1;
M2C_FIELD(arg0,s32*,120)=-1;
M2C_FIELD(arg0,s32*,124)=-1;
M2C_FIELD(arg0,s32*,128)=-1;
M2C_FIELD(arg0,s32*,132)=-1;
M2C_FIELD(arg0,s32*,136)=-1;
M2C_FIELD(arg0,s32*,140)=-1;
M2C_FIELD(arg0,s32*,144)=-1;
M2C_FIELD(arg0,s32*,148)=-1;
M2C_FIELD(arg0,s32*,152)=-1;
M2C_FIELD(arg0,s32*,156)=-1;
M2C_FIELD(arg0,s32*,160)=-1;
M2C_FIELD(arg0,s32*,164)=-1;
M2C_FIELD(arg0,s32*,172)=-1;
M2C_FIELD(arg0,s32*,168)=-1;
M2C_FIELD(arg0,s32*,180)=-1;
M2C_FIELD(arg0,s32*,176)=-1;
M2C_FIELD(arg0,s32*,184)=-1;
M2C_FIELD(arg0,s32*,188)=-1;
M2C_FIELD(arg0,s32*,192)=-1;
M2C_FIELD(arg0,s32*,196)=-1;
M2C_FIELD(arg0,s32*,200)=-1;
M2C_FIELD(arg0,s32*,204)=-1;
M2C_FIELD(arg0,s32*,208)=0;
M2C_FIELD(arg0,void**,0xD4)=(void*)fn_8026C31C;
M2C_FIELD(arg0,s32*,216)=0;
M2C_FIELD(arg0,s32*,220)=0;
M2C_FIELD(arg0,s32*,224)=0;
M2C_FIELD(arg0,s32*,228)=0;
M2C_FIELD(arg0,s32*,232)=0;
M2C_FIELD(arg0,s32*,236)=0;
M2C_FIELD(arg0,s32*,240)=0;
M2C_FIELD(arg0,s32*,244)=0;
M2C_FIELD(arg0,s32*,248)=0;
M2C_FIELD(arg0,s32*,252)=0;
return (s32)arg0;
}

s32 fn_8026DFA8(s32 *arg0) {
    extern void *lbl_80476174[];
    u8 *base;
    void (*cb)(s32);

    if (fn_8026DDDC(arg0) != 0) {
        base = lbl_80476174[0];
        M2C_FIELD(base, u32 *, 8) = 0xFF020103;
        cb = M2C_FIELD(base, void (**)(s32), 0);
        if (cb != NULL) {
            cb(M2C_FIELD(base, s32 *, 4));
        }
        return 0xFF020103;
    }
    *arg0 = 1;
    return 0;
}

s32 fn_8026E040(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D17E0[];

    *arg2 = 0x120;
    if (arg1 < 0x120) {
        return 0;
    }
    if (arg0[0] != 0x80) {
        return 0;
    }
    if (arg0[1] != 0) {
        return 0;
    }
    return fn_8021C64C(arg0 + 0x11A, lbl_803D17E0, 6) == 0;
}

void fn_8026E0B8(void *arg0) {
    M2C_UNK fn_8023137C();
    fn_8023137C(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0C4(void *arg0) {
    s32 fn_80231540();
    fn_80231540(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0D0(void *arg0) {
    fn_802315AC(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0DC(void *arg0) {
    M2C_UNK fn_80231638(s32);
    fn_80231638(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

#pragma push
#pragma sdata2_threshold 0
#pragma pool_data on
#pragma fp_contract off
void fn_8026E0E8(void *arg0,s32 arg1,s32 arg2) {
void fn_802816B4(void *,s32,s32);
s32 handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x20AC),s32*,0);
s32 whole,frac,n;
f32 value;
if(handle) {
if(arg2==0) {arg1=1;arg2=1;}
if(arg1==arg2) {whole=0;frac=0;}
else {
value=1731.2340087890625f*(f32)fn_80224584((f32)arg1/(f32)arg2);
whole=(s32)(0.01f*value);
n=whole*100;
if((f32)(s32)(0.5f+(value-(f32)n)) > 0.5f+(value-(f32)n))
frac=(s32)(0.5f+(value-(f32)n))-1;
else frac=(s32)(0.5f+(value-(f32)n));
}
fn_80231EF4(handle,whole,frac);
fn_802816B4((char*)arg0+0x1098,arg1,arg2);
}
}
#pragma pop
void fn_8026E270(s32 *arg0) {
    extern s32 lbl_80476180[];

    lbl_80476180[0] = arg0[0];
    lbl_80476180[1] = arg0[1];
    lbl_80476180[2] = (arg0[2] + 0x1F) & ~0x1F;
    lbl_80476180[3] = arg0[3];
    lbl_80476180[4] = arg0[4];
    lbl_80476180[5] = arg0[5];
    lbl_80476180[6] = (arg0[6] + 0x1F) & ~0x1F;
}

#pragma push
#pragma dont_inline on
s32 fn_8026E2C4(void) {
    void fn_80286564(void *, s32, u32);
    extern s32 lbl_80476180[];

    fn_8022CDB0();
    fn_8022D250();
    fn_80286564(lbl_80476180, 0, 7);
    return 0;
}
#pragma push
#pragma dont_inline on
s32 fn_8026E300(void) {
    void fn_8022CEE0(void);

    fn_8022D264();
    fn_8022CEE0();
    return 0;
}
#pragma pop
void fn_8026E328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80270D38(s32, s32, s32);

    fn_80270D38(arg0, arg4, arg3);
}

#pragma use_lmw_stmw on
s32 fn_8026E334(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    s32 ofs;

    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80415030, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415030 + 4);
    }
    if (fn_8027E748((s32)arg0, 6) == 0) {
        result = 0;
    } else if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result = 0;
    } else {
        vt = M2C_FIELD(arg0, void **, 0x20AC);
        ofs = 0;
        r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
        a = pos[0];
        b = pos[1];
        if (r != 0) {
            result = r;
        } else {
            ofs = b;
            M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)(arg0, a, b, &len);
            r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
            result = 0;
            if (r != 0) {
                result = r;
            }
            if (result == 0) {
                void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
                fn_8027089C(arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
                fn_80270A2C((void *)info, &lo, &hi);
                M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
                M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
                fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
                M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
                M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
            }
        }
        next = M2C_FIELD(arg0, s32 *, 0x20B8);
        cur = M2C_FIELD(arg0, s32 *, 0x20B4);
        if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1
            && fn_80230D1C(*M2C_FIELD(arg0, void ***, 0x20AC)) == 3) {
            fn_80270988((s32)arg0, next, 1);
        }
        fn_8026EC24((s32)arg0, ofs);
        fn_8026ED68(arg0);
        vt = M2C_FIELD(arg0, void **, 0x20AC);
        h = M2C_FIELD(vt, void **, 0);
        r = fn_8027E748((s32)arg0, 0x1B);
        if (M2C_FIELD(vt, s32 *, 0x44) != r) {
            M2C_FIELD(vt, s32 *, 0x44) = r;
            fn_802316D0(h, r);
        }
    }
    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80415030, void **, 0x74) = (u8 *)arg0 + 0x9C8;
        M2C_FIELD(lbl_80415030, void **, 0x80) = (u8 *)arg0 + 0x9D0;
        M2C_FIELD(lbl_80415030, void **, 0x8C) = (u8 *)arg0 + 0x9D8;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415030 + 0x6C);
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8026E5B8(void *arg0, void *arg1, s32 arg2, s32 *arg3) {
 BufRange range, rest;
 s32 size;
 s32 count=arg2;
 void *state;
 void *obj;
 void *data;
 state=M2C_FIELD(arg0,void **,0x20AC);
 obj=M2C_FIELD(state,void **,4);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,s32,BufRange *),0x18)(obj,0,M2C_FIELD(state,s32 *,8),&range);
 data=(void *)range.start;
 size=range.size;
 if(count<size) size=count;
 count=0x19000;
 if(size<count) count=size;
 fn_8026C190(data,arg1,count);
 if(count==0) {
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x1C)(obj,0,&range);
 } else {
 fn_802449D0(&range,count,&range,&rest);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x20)(obj,1,&range);
 M2C_FIELD(*(void **)obj,void (**)(void *,s32,BufRange *),0x1C)(obj,0,&rest);
 }
 M2C_FIELD(state,s32 *,0x48)+=count;
 *arg3=count;
}

#pragma use_lmw_stmw on
void fn_8026E6C8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    s32 fn_8023223C(s32, s32, s32);
    s32 fn_8027E748(s32, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_8027F0E0(void *, s32);
    s32 fn_8027F184(void *, s32, s32 *);
    void fn_8027F1F8(void *, s32, s32);
    s32 sp10, spC, sp8;
    void *ctx, *base, *p;
    s32 count, channels;
    s32 pos2, pos1;
    u8 *ptr, *buf;
    s32 status, diff, left, amount, limit, avail;

    buf = (u8 *)arg0 + 0xD98;
    *arg3 = 0;
    base = M2C_FIELD(arg0, void **, 0x2670);
    ctx = M2C_FIELD(arg0, void **, 0x20AC);
    if (!base) p = NULL;
    else if (M2C_FIELD(ctx, s32 *, 0x40) > 0) p = NULL;
    else p = (u8 *)base + 0xD0C;
    if (!p) status = -1;
    else {
        channels = M2C_FIELD(p, s32 *, 0xC);
        status = 0;
        avail = M2C_FIELD(p, s32 *, 0x10);
    }
    if (status != 0) {
        M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
        return;
    }
    pos1 = fn_8027F0E0(buf, avail);
    if (pos1 < 0) return;
    if (fn_8027E748((s32)arg0, 5) == 0) {
        fn_8027F1F8(buf, pos1, avail);
        M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
        return;
    }
    pos2 = fn_8027F184(buf, avail, &spC);
    if (pos2 < 0) return;
    fn_8027F1F8(buf, pos2, avail);
    count = 0;
    diff = (pos2 - pos1) - M2C_FIELD(ctx, s32 *, 0x38);
    if (diff >= 0) {
        pos2 = channels * 0x12;
        left = (diff / 32) * pos2;
        channels = 0;
        if (left > 0) {
            pos1 = left;
            limit = pos2 * (arg2 / pos2);
            if (limit < left) pos1 = limit;
            ptr = arg1;
            channels = 0;
            count = 0;
            while (count < pos1) {
                if (fn_8023220C((u16 *)ptr, 0x12, &sp8) != 0) {
                    channels = 1;
                    break;
                }
                ptr += 0x12;
                count += 0x12;
            }
            left -= pos1;
            M2C_FIELD(ctx, s32 *, 0x38) += (count / pos2) << 5;
        }
        if (left <= 0 && spC != 0) {
            M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
            channels = fn_8023220C((u16 *)arg1, arg2, &sp10);
        }
        if (channels != 0) fn_8027E608((s32)arg0, 6, 0);
    } else if (spC != 0) {
        amount = (-diff / 32) * 32;
        if (amount > 0) {
            limit = fn_8023223C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20AC), s32 *, 0), channels, amount);
            amount -= limit;
            M2C_FIELD(ctx, s32 *, 0x38) -= limit;
        }
        if (amount <= 0) M2C_FIELD(ctx, void **, 0x3C) = fn_8026E5B8;
    }
    *arg3 = count;
    M2C_FIELD(arg0, s64 *, 0x9D8) += count;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8026E948(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    u8 *fn_8026EA04(void *, u8 *, s32);
    s32 fn_80272868(void *);
    void fn_8026E6C8();
    s32 sp8;
    void *temp_r31;
    s32 var_r30;

    var_r30 = 0;
    *arg3 = 0;
    temp_r31 = M2C_FIELD(arg0, void **, 0x20AC);
    if (arg2 >= 0x120) {
        if (fn_80232178((u16 *) arg1, arg2, &sp8) != 0) {
            var_r30 = sp8;
        } else if (fn_80272868(arg0) >= 0x6C) {
            var_r30 = 0;
        } else {
            var_r30 = fn_8026EA04(arg0, arg1, arg2) - arg1;
        }
        M2C_FIELD(temp_r31, void **, 0x3C) = fn_8026E6C8;
        *arg3 = var_r30;
        M2C_FIELD(arg0, s64 *, 0x9D8) += var_r30;
    }
}

#pragma use_lmw_stmw on
u8 *fn_8026EA04(void *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    s32 sp8;
    u8 *limit;
    u8 *start;
    u8 *p;
    u8 *end;
    u8 *bestStart;
    u8 *best;
    s32 found;

    end = arg1 + arg2;
    start = arg1;
    limit = arg1 + 0x24;
    found = 0;
    best = NULL;
    bestStart = NULL;
    for (; start < limit; start += 2) {
        found = 0;
        for (p = start; p < end; p += 0x12) {
            if (*(s8 *) p < 0) {
                found = 1;
                if (fn_8023220C((u16 *) p, 0x12, &sp8) != 0 && best < p) {
                    best = p;
                    bestStart = start;
                }
                break;
            }
        }
        if (!found) {
            break;
        }
    }
    if (found) {
        if (bestStart == NULL) {
            fn_80272BE8(arg0, 0xFF000C0A);
            return arg1;
        }
        start = bestStart;
    }
    return start;
}
#pragma use_lmw_stmw reset
void fn_8026ED68(void *arg0) {
 void *base=M2C_FIELD(arg0,void **,0x2670);
 void *ctx=M2C_FIELD(arg0,void **,0x20AC);
 void *p;
 void *handle;
 if(!base) p=0;
 else if(M2C_FIELD(ctx,s32 *,0x40)>0) p=0;
 else p=(u8 *)base+0xD0C;
 if(p && M2C_FIELD(p,s32 *,0)==0) {
 handle=M2C_FIELD(ctx,void **,0);
 { s32 status=fn_80230D1C(handle);
 if(((u32)status << __cntlzw(status ^ 1)) >> 31) {
 M2C_FIELD(p,s32 *,0x10)=fn_8023128C(handle);
 M2C_FIELD(p,s32 *,0x14)=fn_80231214(handle);
 M2C_FIELD(p,s32 *,0xC)=fn_80231304(handle);
 M2C_FIELD(p,s32 *,4)=M2C_FIELD(p,s32 *,0x10)*M2C_FIELD(p,s32 *,0xC)*9/16;
 M2C_FIELD(p,s32 *,8)=1;
 M2C_FIELD(p,s32 *,0)=1;
 }
 }
 }
}

s32 fn_8026EE44(void *arg0) {
    extern u8 lbl_80477270[];
    s32 fn_8026F014();
    s32 fn_8027CDE8();
    void fn_80281624(void *, s32);
    void fn_8027F814(s32, s32, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_8026F228(void *, s32 *, s32 *);
    u8 *cfg;
    u8 *obj;
    u8 *self = arg0;
    s32 ret;
    u8 *t;
    u8 *ops;

    if (fn_8027E748((s32)self, 6) == 0) {
        return 0;
    }
    cfg = self + 0x25C0;
    M2C_FIELD(self, u8 **, 0x20AC) = cfg;
    ret = fn_8026F014(self, cfg);
    if (ret != 0) {
        return ret;
    }
    if (fn_8027CDE8() != 1) {
        obj = (u8 *)fn_80230104(M2C_FIELD(cfg, s32 *, 0x14), M2C_FIELD(cfg, s32 *, 0x20), M2C_FIELD(cfg, s32 *, 0x1C));
    } else {
        obj = M2C_FIELD(lbl_80477270, u8 **, 0x1F4);
    }
    if (obj == 0) {
        obj = 0;
    } else {
        fn_80232418(obj, 0);
        fn_802318B8(obj, 0);
    }
    if (obj == 0) {
        return fn_80272BE8(0, 0xFF000C04);
    }
    fn_80232120(obj, (s32)fn_8026E328, (s32)self);
    ret = fn_80242770(M2C_FIELD(cfg, s32 *, 0x10), M2C_FIELD(cfg, s32 *, 0x8), M2C_FIELD(cfg, s32 *, 0xC));
    if (ret == 0) {
        return fn_80272BE8(0, 0xFF000C05);
    }
    M2C_FIELD(cfg, s32 *, 4) = ret;
    M2C_FIELD(cfg, u8 **, 0) = obj;
    ops = self + 0x261C;
    M2C_FIELD(self, u8 **, 0x21BC) = ops;
    M2C_FIELD(ops, s32 *, 0x0) = M2C_FIELD(obj, s32 *, 0xC);
    M2C_FIELD(ops, void **, 0x4) = fn_8026E0B8;
    M2C_FIELD(ops, void **, 0x8) = fn_8026E0C4;
    M2C_FIELD(ops, void **, 0xC) = fn_8026E0D0;
    M2C_FIELD(ops, void **, 0x10) = fn_8026E0DC;
    M2C_FIELD(ops, void **, 0x14) = fn_8026E0E8;
    fn_80230AA8(obj, ret);
    t = M2C_FIELD(self, u8 **, 0x20AC);
    fn_80231B9C(M2C_FIELD(t, s32 *, 0), M2C_FIELD(t, s32 *, 0x2C) = 1);
    fn_80281624(self + 0x1098, 1);
    fn_8027F814((s32)self, (s32)fn_8026F228, 2);
    fn_8027E608((s32)self, 0xF, 2);
    return 0;
}

s32 fn_8026F014(s32 arg0, s32 *arg1) {
extern s32 lbl_80476180[];
void fn_802816B4(void *,s32,s32);
void fn_802813A4(void *);
void fn_8028157C(s32 *,s32);
void fn_80281584(void *,U64Pair *);
void fn_802815A8(void *,U64Pair *);
void fn_802815CC(void *,U64Pair *);
void fn_802815F0(void *,U64Pair *);
void fn_80281614(void *,s32);
void fn_8028678C(s32);
U64Pair a,b,c,d;
void *p;
if (!lbl_80476180[2] || !lbl_80476180[6]) return fn_80272BE8(0,0xFF000C06);
*(Unk8026F320Slot *)(arg1+2)=*(Unk8026F320Slot *)lbl_80476180;
arg1[0]=0; arg1[1]=0; arg1[9]=-1; arg1[10]=1;
arg1[11]=0;arg1[12]=0;arg1[13]=0;arg1[14]=0;
arg1[15]=(s32)fn_8026E5B8;arg1[16]=0;arg1[17]=-1;arg1[18]=0;arg1[19]=0;
p=(void *)(arg0+0x1098);
a.a=(s64)fn_8027E748(arg0,0x3F);a.b=1000000;
b.a=(s64)fn_8027E748(arg0,0x40);b.b=1000000;
c.a=(s64)fn_8027E748(arg0,0x41);c.b=1000000;
d.a=(s64)fn_8027E748(arg0,0x42);d.b=1000000;
fn_802813A4(p);
fn_8028157C(p,fn_8027E748(arg0,0x48));
fn_80281584(p,&a);fn_802815A8(p,&b);fn_802815CC(p,&c);fn_802815F0(p,&d);
fn_80281614(p,fn_8027E748(arg0,0x3E));
fn_802816B4(p,1,1);
fn_8028678C(fn_8027E748(arg0,0x3D));
return 0;
}

#pragma use_lmw_stmw on
s32 fn_8026F228(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_80230D1C(void *);
    void fn_80230EDC(void *, s32, s32);
    s32 fn_8027F670(void *, s32 *, s32 *);
    void fn_802816C0(void *, U64Pair *, s32, U64Pair *);
    u64 fn_80286870(void);
    u64 fn_802868E4(void);
    void *p;
    s32 handle;
    u8 *base;
    U64Pair result;
    U64Pair current;
    U64Pair input;
    s32 spC;
    s32 sp8;
    s32 value_a;
    s32 value_b;

    p = M2C_FIELD(arg0, void **, 0x20AC);
    handle = M2C_FIELD(p, s32 *, 0);
    base = (u8 *) arg0 + 0x1098;
    if (fn_8027F670(arg0, arg1, arg2) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        lbl_804761A0 = fn_80230D1C((void *) handle);
        fn_80230EDC((void *) handle, (s32) &sp8, (s32) &spC);
        input.a = (s64) sp8;
        input.b = (s64) spC;
        current.a = fn_80286870();
        current.b = fn_802868E4();
        fn_802816C0(base, &input, (s32) &current, &result);
        value_a = (s32) result.a;
        value_b = (s32) result.b;
        if (M2C_FIELD(p, s32 *, 0x24) < value_a) {
            M2C_FIELD(p, s32 *, 0x24) = value_a;
            M2C_FIELD(p, s32 *, 0x28) = value_b;
        }
    }
    *arg1 = M2C_FIELD(p, s32 *, 0x24);
    *arg2 = M2C_FIELD(p, s32 *, 0x28);
    return 0;
}
s32 fn_8026F320(void *arg0) {
    s32 fn_802305E0(s32);
    s32 fn_80230C80();
    s32 fn_8027CDE8();
    void fn_80286844(void);
    extern s32 lbl_80476180[];
    extern u8 lbl_80477270[];
    u8 *p;
    s32 ret;
    s32 v;
    void *q;
    void *vt;

    p = M2C_FIELD(arg0, u8 **, 0x20AC);
    v = M2C_FIELD(p, s32 *, 0);
    q = M2C_FIELD(p, void **, 4);
    if (v == 0) {
        return 0;
    }
    *(Unk8026F320Slot *) lbl_80476180 = *(Unk8026F320Slot *) (p + 8);
    if (fn_8027CDE8(((Unk8026F320Slot *) lbl_80476180)->unk10, lbl_80476180) != 1) {
        fn_802305E0(v);
        ret = 0;
    } else {
        fn_80230C80(*M2C_FIELD(arg0, s32 **, 0x20AC));
        M2C_FIELD(lbl_80477270, s32 *, 0x1F4) = v;
        ret = 0;
    }
    vt = M2C_FIELD(q, void **, 0);
    M2C_FIELD(vt, void (**)(void *, void *), 0xC)(q, vt);
    fn_80286844();
    return ret;
}

#pragma use_lmw_stmw reset

s32 fn_8026F408(void) {
    return 0;
}

s32 fn_8026F410(void *arg0) {
    M2C_UNK fn_80231B9C();
    void fn_80281624(void *, s32);
    void *temp_r31;
    s32 temp_r4;
    void *temp_r5;

    temp_r31 = (u8 *)arg0 + 0x1098;
    temp_r5 = M2C_FIELD(arg0, void **, 0x20AC);
    temp_r4 = M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 1) {
        fn_80231B9C(temp_r4, 0);
        fn_80281624(temp_r31, 0);
    }
    return 0;
}

static inline s32 CheckCfg_80270088(s32 *cfg) {
    if (cfg[1] == 0) {
        return -1;
    }
    if (cfg[0] == 0) {
        if (cfg[2] == 0) {
            return -1;
        }
        if (cfg[3] <= 0) {
            return -1;
        }
        if (cfg[5] > 0) {
            return -1;
        }
    }
    return 0;
}

typedef struct { s32 v[6]; } Cfg24_80270088;
typedef struct { Cfg24_80270088 cfg; s32 w[4]; } CfgSlot_80270088;

static inline void SetCfg_80270088(CfgSlot_80270088 *dst, Cfg24_80270088 *src) {
    dst->cfg = *src;
    dst->w[0] = 0;
    dst->w[1] = 0;
    dst->w[2] = 0;
    dst->w[3] = 0;
}

static inline s32 SelectSlot_80270088(s32 arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 slot;
    if (fn_80280CF4(arg0, 1) != 0) {
        slot = 0;
    } else if (fn_80280CF4(arg0, 2) != 0) {
        slot = 1;
    } else {
        slot = 0;
        if (fn_80280CF4(arg0, 3) != 0) {
            slot = 2;
        }
    }
    return slot;
}

s32 fn_8026F470(void *arg0) {
    M2C_UNK fn_80230C80();

    fn_80230C80(*M2C_FIELD(arg0, s32 **, 0x20AC));
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8026F49C(void *arg0,s32 *arg1) {
 void fn_8027FDE8(void *,s32 *,s32 *);
 void fn_80281624(void *,s32);
 void fn_80281634(void *,void *);
 s32 fn_802865DC(s32,s32,s32);
 s32 fn_80231F74(void *,s32);
 s32 b,a;
 s64 pair[2];
 void *q;
 void *sub=M2C_FIELD(arg0,void **,0x20AC);
 void *handle=*(void **)sub;
 switch(*arg1) {
 case 0: {
 void *p;
 s32 h;
 M2C_FIELD(sub,s32 *,0x30)=0;
 p=M2C_FIELD(arg0,void **,0x20AC);
 q=(u8 *)arg0+0x1098;
 h=*(s32 *)p;
 if(M2C_FIELD(p,s32 *,0x2C)!=1) {
 fn_80231B9C(h,0);
 fn_80281624(q,0);
 } break;
 }
 case 1: fn_80231B9C((s32)handle,1);fn_80281624((u8 *)arg0+0x1098,1);break;
 case 2: {
 s32 rate, amount,total;
 if((u32)fn_80230D1C(handle)>1) {
 rate=fn_8023128C(handle);
 fn_8027FDE8(arg0,&a,&b);
 amount=fn_802865DC(rate,a,b);
 total=amount+M2C_FIELD(sub,s32 *,0x30);
 M2C_FIELD(sub,s32 *,0x30)=total-fn_80231F74(handle,total);
 pair[0]=amount;pair[1]=rate;
 fn_80281634((u8 *)arg0+0x1098,pair);
 }break;
 }
 }
 return 0;
}
#pragma use_lmw_stmw reset

void fn_8026F5C4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5D0(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5DC(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5E8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

s32 fn_8026F5F4(void *arg0) {
void fn_8023208C(void *,s32);
void *state;
u8 *data;
void *handle;
u8 *entry;
data=M2C_FIELD(arg0,u8**,0x2670);
state=M2C_FIELD(arg0,void**,0x20AC);
if(data==NULL) entry=NULL;
else if(M2C_FIELD(state,s32*,0x40)>0) entry=NULL;
else entry=data+0xD0C;
if(entry==NULL) return 0;
handle=M2C_FIELD(state,void**,0);
if(M2C_FIELD(state,s32*,0x34)!=0) return 0;
if(M2C_FIELD(entry,s32*,0)==0) return 0;
lbl_804761A4(handle,M2C_FIELD(entry,s32*,0xC),M2C_FIELD(entry,s32*,0x10),M2C_FIELD(entry,s32*,0x14));
fn_8023208C(handle,0);
M2C_FIELD(state,s32*,0x34)=1;
M2C_FIELD(state,void **,0x3C)=fn_8026EAF8;
return 0;
}

void fn_8026F6D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 fn_8027E748(s32, s32);
    void *temp_r5;

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF0001A3);
        return;
    }
    if (fn_8027E748(arg0, 6) != 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x21BC);
        M2C_FIELD(temp_r5, void (**)(s32, s32, void *), 0xC)(arg0, arg1, temp_r5);
    }
}

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void (*func)(s32, s32, s32);

    if (fn_8027E748(arg0, 6) != 0) {
        func = M2C_FIELD(M2C_FIELD(arg0, void **, 0x21BC), void (**)(s32, s32, s32), 0x14);
        if (func != NULL) {
            func(arg0, arg1, arg2);
        }
    }
}

s32 fn_8026F7C4(void) {
    return 0;
}

s32 fn_8026F7CC(void) {
    return 0;
}

s32 fn_8026F7D4(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    void fn_80280CB4(s32, s32, s32);
    void fn_80280CD4(s32, s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    if (fn_80280CC4(arg0, 7) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CB4(arg0, 7, 1);
    }
    if (fn_80280CE4(arg0, 7) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CD4(arg0, 7, 1);
    }
    return 0;
}

s32 fn_8026F888(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x21BC) = arg0 + 0x261C;
    return 0;
}

s32 fn_8026F8D4(void) {
    return 0;
}

s32 fn_8026F8DC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    fn_8027E748(arg0, 6);
    return 0;
}

s32 fn_8026F904(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F970(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 7, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F9DC(void *arg0, s32 *arg1) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 8, arg1, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

void fn_8026FA54(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA60(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA6C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA78(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

s32 fn_8026FA84(void) {
    return 0;
}

void fn_8026FA8C(void) {
    s32 fn_80241950(s32, s32);
    s32 fn_80242770(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    void **p;

    p = (void **) fn_80242770((s32) sp8, 8, 0);
    lbl_804761A8[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
    p = (void **) fn_80241950((s32) sp8, 8);
    lbl_804761AC[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
}

void fn_8026FB2C(void *arg0) {

}

s32 fn_8026FB30(s32 arg0, void *arg1, s32 *arg2) {
    s32 fn_8026FCFC(u8 *, s32 *, s32 *, s32, s32);
    void fn_8026FF2C(void *, void *, s32 *, s32 *, s32);
    void fn_8027000C(void *, s32 *, s32 *, s32);
    s32 offs[8];
    s32 acc;
    s32 err;
    s32 *t = (s32 *)((u8 *)arg2 + 8);

    acc = arg2[1];
    offs[0] = acc;
    acc += arg2[2];
    offs[1] = acc;
    acc += t[1];
    offs[2] = acc;
    acc += t[2];
    offs[3] = acc;
    acc += t[3];
    offs[4] = acc;
    acc += t[4];
    offs[5] = acc;
    acc += t[5];
    offs[6] = acc;
    acc += t[6];
    offs[7] = acc;
    err = fn_8026FCFC((u8 *)arg1, offs, t, 0, arg2[2] % arg2[0xB]);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 1, 0x800);
    if (err != 0) {
        return err;
    }
    err = fn_8026FCFC((u8 *)arg1, offs, t, 2, 0);
    if (err != 0) {
        return err;
    }
    fn_8026FF2C((void *)arg0, arg1, offs, t, 3);
    fn_8027000C(arg1, offs, t, 4);
    fn_8026FF2C((void *)arg0, arg1, offs, t, 5);
    fn_8027000C(arg1, offs, t, 6);
    M2C_FIELD(arg1, s32 *, 0x32C) = 3;
    M2C_FIELD(arg1, s32 *, 0x330) = 1;
    M2C_FIELD(arg1, s32 *, 0x334) = 0;
    M2C_FIELD(arg1, s32 *, 0x338) = 0;
    M2C_FIELD(arg1, s32 *, 0x378) = 9;
    M2C_FIELD(arg1, s32 *, 0x37C) = 9;
    M2C_FIELD(arg1, s32 *, 0x33C) = 0;
    M2C_FIELD(arg1, s32 *, 0x340) = 0;
    M2C_FIELD(arg1, s32 *, 0x344) = 0;
    M2C_FIELD(arg1, s32 *, 0x348) = 0;
    M2C_FIELD(arg1, s32 *, 0x34C) = 0;
    M2C_FIELD(arg1, s32 *, 0x350) = 0;
    M2C_FIELD(arg1, s32 *, 0x354) = 0;
    M2C_FIELD(arg1, s32 *, 0x358) = 0;
    M2C_FIELD(arg1, s32 *, 0x35C) = 0;
    M2C_FIELD(arg1, s32 *, 0x360) = 0;
    M2C_FIELD(arg1, s32 *, 0x364) = 0;
    M2C_FIELD(arg1, s32 *, 0x368) = 0;
    return 0;
}

s32 fn_8026FCFC(u8 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 fn_80242770(s32, s32, s32);
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D928(void *);
    s32 *p = (s32 *)(arg0 + arg3 * 0x74);
    s32 kind;
    s32 state;
    s32 err;
    s32 lock[2];
    CriStreamInfo info;
    s32 size = arg2[arg3];
    if (size == 0) {
        kind = 0;
        state = 4;
    } else {
        s32 len = size - arg4;
        info.f0 = 0;
        kind = 1;
        state = 5;
        info.f8 = arg1[arg3];
        info.fC = len;
        if (len <= 0) {
            err = fn_80272BE8(0, 0xFF00040C);
        } else {
            info.f10 = arg4;
            info.f14 = 0;
            info.f4 = fn_80242770(info.f8, len, arg4);
            if (info.f4 == 0) {
                err = fn_80272BE8(0, 0xFF00040A);
            } else {
                err = 0;
            }
        }
        if (err != 0) {
            return err;
        }
        fn_80272DCC((M2C_UNK *)lock);
        p[1] = 1;
        *(CriStreamInfo *)(p + 4) = info;
        p[10] = 0;
        p[11] = 0;
        p[12] = 0;
        p[13] = 0;
        fn_80272DD0((M2C_UNK *)lock);
        fn_8027D928(p + 14);
    }
    p[0] = state;
    p[1] = kind;
    p[2] = 0;
    p[3] = 0;
    p[19] = 9;
    p[20] = 9;
    return 0;
}

#pragma global_optimizer on
#pragma dont_inline off
void fn_8026FE60(void *arg0) {
ReleaseSlot_8026FE60(M2C_FIELD(arg0,s32 *,0x13B8),(u8 *)arg0+0x13C8);
ReleaseSlot_8026FE60(M2C_FIELD(arg0,s32 *,0x142C),(u8 *)arg0+0x143C);
ReleaseSlot_8026FE60(M2C_FIELD(arg0,s32 *,0x14A0),(u8 *)arg0+0x14B0);
}
#pragma dont_inline reset
#pragma global_optimizer reset
void fn_8026FF2C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *temp_r10;
    s32 flag;
    s32 i;

    flag = arg3[arg4] != 0;
    temp_r10 = (u8 *)arg1 + (arg4 * 0x74);
    M2C_FIELD(temp_r10, s32 *, 0x0) = 1;
    M2C_FIELD(temp_r10, s32 *, 0x4) = flag;
    M2C_FIELD(temp_r10, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r10, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r10, s32 *, 0x10) = arg2[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x14) = arg3[arg4];
    M2C_FIELD(temp_r10, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r10, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r10, void **, 0x20) = (void *)((u8 *)arg0 + 0x1758);
    for (i = 0; i < 16; i++) {
        M2C_FIELD(M2C_FIELD(temp_r10, void **, 0x20), s32 *, i * 0x88) = 0;
    }
}

void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    void *temp_r8;

    temp_r8 = (u8 *) arg0 + (arg3 * 0x74);
    M2C_FIELD(temp_r8, s32 *, 0x0) = 2;
    M2C_FIELD(temp_r8, s32 *, 0x4) = arg2[arg3] != 0;
    M2C_FIELD(temp_r8, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x10) = arg1[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x14) = arg2[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x3C) = 0;
}

#pragma push
#pragma dont_inline off
s32 fn_80270088(s32 arg0, s32 arg1raw) {
    s32 fn_80272BE8(s32, s32);
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void fn_8027D944(void *);
    s32 *arg1 = (s32 *)arg1raw;
    s32 sp8;
    u8 *entry;
    CfgSlot_80270088 *dst;

    if (CheckCfg_80270088(arg1) != 0) {
        return fn_80272BE8(arg0, 0xFF000408);
    }
    entry = (u8 *)arg0 + SelectSlot_80270088(arg0) * 0x74;
    dst = (CfgSlot_80270088 *)(entry + 0x13C8);
    if (M2C_FIELD(entry, s32 *, 0x13B8) != 4) {
        return fn_80272BE8(arg0, 0xFF000409);
    }
    arg0 = (u32)arg1[1] != 0;
    fn_80272DCC(&sp8);
    M2C_FIELD(entry, s32 *, 0x13BC) = arg0;
    SetCfg_80270088(dst, (Cfg24_80270088 *)arg1);
    fn_80272DD0(&sp8);
    fn_8027D944(dst + 1);
    return 0;
}
#pragma pop
s32 fn_8027023C(Unk74Owner *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;
    s32 temp_r3;
    void *p;

    if (fn_80280CF4((s32) arg0, 1) != 0) {
        var_r0 = 0;
    } else if (fn_80280CF4((s32) arg0, 2) != 0) {
        var_r0 = 1;
    } else {
        temp_r3 = fn_80280CF4((s32) arg0, 3);
        var_r0 = 0;
        if (temp_r3 != 0) {
            var_r0 = 2;
        }
    }
    p = &arg0->unk13BC[var_r0];
    if (M2C_FIELD(p, s32 *, 0) == 0 || M2C_FIELD(p, s32 *, 0x10) == 0) {
        return 0;
    }
    return 1;
}

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    p->unkC[arg2] = *(Unk10 *) arg3;
}

void fn_80270314(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    *(Unk10 *) arg3 = p->unkC[arg2];
}

#pragma push
#pragma auto_inline off
s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 0);
}
#pragma pop

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    return fn_80270358(arg0, arg1, arg2, 1);
}

#pragma use_lmw_stmw on
s32 fn_80270358(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 b[2];
    s32 a[2];
    s32 n;
    void ***o;
    arg0 += arg1 * 0x74;
    arg2[0] = 0;
    arg2[1] = 0;
    arg2[2] = 0;
    arg2[3] = 0;
    arg2[4] = 0;
    arg2[5] = 0;
    arg2[6] = 0;
    o = *(void ****)(arg0 + 0x13CC);
    if (*(s32 *)(arg0 + 0x13BC) == 0 || o == NULL) {
        return 0;
    }
    n = ((s32 (*)(void *, s32))(*o)[9])(o, arg3);
    ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, b);
    if (b[1] < n) {
        ((void (*)(void *, s32, s32, s32 *))(*o)[6])(o, arg3, 0x7FFFFFFF, a);
        ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, a);
    } else {
        a[0] = 0;
        a[1] = 0;
    }
    ((void (*)(void *, s32, s32 *))(*o)[7])(o, arg3, b);
    arg2[0] = b[0];
    arg2[1] = b[1];
    arg2[2] = a[0];
    arg2[3] = a[1];
    return 0;
}
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 0);
}
#pragma pop

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802704B0();
    return fn_802704B0(arg0, arg1, arg2, 1);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_802704B0(void *arg0,s32 arg1,s32 arg2,s32 arg3){
 s32 range[2], extra[2], second[2], first[2];
 s32 left,total,result,opposite;
 u32 pos;
 void ***obj, ***other;
 u8 *base;
 void *state;
 base=(u8*)arg0+arg1*0x74;state=base+0x13C8;result=0;obj=M2C_FIELD(base,void ****,0x13CC);
 if(arg2==0)return 0;
 if(M2C_FIELD(base,s32*,0x13BC)==0 || obj==0)return 0;
 opposite=arg3==0;
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,arg2,range);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,range);
 if(range[1]<arg2){
 left=arg2-range[1];opposite=arg3==0;
 ((void (*)(void*,s32,s32,s32*))(*obj)[6])(obj,arg3,left,extra);
 ((void (*)(void*,s32,s32*))(*obj)[8])(obj,opposite,extra);
 if(extra[1]<left)result=fn_80272BE8((s32)arg0,0xFF00040B);
 }
 if(arg3==1 && arg1==1){
 other=M2C_FIELD(state,void ****,4);
 total=((s32 (*)(void*,s32))(*other)[9])(other,1);
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,first);
 if(first[1]<total){
 ((void (*)(void*,s32,s32,s32*))(*other)[6])(other,1,0x7FFFFFFF,second);
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,second);
 }else{second[0]=0;second[1]=0;}
 ((void (*)(void*,s32,s32*))(*other)[7])(other,1,first);
 pos=M2C_FIELD(state,u32*,0x18);
 if((pos<(u32)first[0] || pos>=(u32)(first[0]+first[1])) && (pos<(u32)second[0] || pos>=(u32)(second[0]+second[1]))){
 M2C_FIELD(state,u32*,0x18)=0;M2C_FIELD(state,s32*,0x1C)=0;
 }
 }
 if(arg3==1){if(M2C_FIELD(state,s32*,0x24)>=0)M2C_FIELD(state,s32*,0x24)+=arg2;}
 else{if(M2C_FIELD(state,s32*,0x20)>=0)M2C_FIELD(state,s32*,0x20)+=arg2;}
 M2C_FIELD(arg0,s32*,0x50)=1;
 return result;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    *arg2 = M2C_FIELD(entry, s32 *, 0x13E0);
    *arg3 = M2C_FIELD(entry, s32 *, 0x13E4);
    fn_80272DD0(sp8);
}

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    M2C_FIELD(entry, s32 *, 0x13E0) = arg2;
    M2C_FIELD(entry, s32 *, 0x13E4) = arg3;
    fn_80272DD0(sp8);
}

s32 fn_802707E8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13D4);
}

s32 fn_802707F8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13EC);
}

s32 fn_80270808(void *arg0, s32 arg1) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];
    void *obj;
    s32 result;
    s32 base;

    fn_80272DCC(sp8);
    result = M2C_FIELD(entry, s32 *, 0x13E8);
    base = M2C_FIELD(entry, s32 *, 0x13EC);
    if (result == 0 && base != 0) {
        obj = M2C_FIELD(entry, void **, 0x13CC);
        result = base + M2C_FIELD(*(void **)obj, s32 (**)(void *, s32), 0x24)(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    fn_80272DD0(sp8);
    return result;
}

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80272BE8();
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    *arg2 = 0;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80272BE8(arg0, 0xFF000401);
    }
    *arg2 = M2C_FIELD(entry, s32 *, 0x13CC);
    return 0;
}

void fn_802708D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;
    s32 value = M2C_FIELD(entry, s32 *, 0x13EC);

    if (value >= 0) {
        M2C_FIELD(entry, s32 *, 0x13EC) = value + arg2;
    }
}

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xB, arg2, arg3);
    }
    return 0;
}

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry;
    s32 result;

    result = 0;
    entry = (u8 *) arg0 + arg1 * 0x74;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        result = fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xC, (s32 *) arg2, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    return result;
}

void fn_80270988(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0) = arg2;
    }
}

s32 fn_802709A0(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0);
}

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4) = arg2;
    }
}

s32 fn_802709D8(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4);
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80270358();
    M2C_UNK sp8[10];

    fn_80270358(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802425F4(void *);
    s32 fn_80243920(void *, s32, s32);
    void *v;
    s32 same;

    v = M2C_FIELD(arg0, void **, 0);
    same = (lbl_804761A8[0] - ((s32 (*)(void *, s32 *, s32 *)) M2C_FIELD(v, void **, 0x10))(arg0, arg1, arg2)) == 0;
    if (same) {
        *arg1 = fn_80243920(arg0, 1, 1);
        *arg2 = fn_80243920(arg0, 0, 1);
    } else {
        v = M2C_FIELD(arg0, void **, 0);
        same = (lbl_804761AC[0] - ((s32 (*)(void *, void *)) M2C_FIELD(v, void **, 0x10))(arg0, v)) == 0;
        if (same) {
            *arg1 = fn_802425F4(arg0);
            v = M2C_FIELD(arg0, void **, 0);
            *arg2 = *arg1 - ((s32 (*)(void *, s32, void *)) M2C_FIELD(v, void **, 0x24))(arg0, 1, v);
        } else {
            *arg1 = 0;
            *arg2 = 0;
        }
    }
}

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2) {
    s32 carry = arg1 > arg2;

    arg1 = arg2;
    return (((s64) carry + arg0) << 32) | arg1;
}

void fn_80270B50(void) {
    extern volatile s32 lbl_804761B0[];

    ++lbl_804761B0[0];
    lbl_804761B0[0];
}

void fn_80270B68(void) {
    extern volatile s32 lbl_804761B0[];

    --lbl_804761B0[0];
    lbl_804761B0[0];
}

s32 fn_80270B80(s32 arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E608(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000161);
    }
    fn_8027E608(arg0, 0x31, 1);
    return 0;
}

s32 fn_80270BDC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 fn_80270C0C(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_80270C64(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void fn_80270CBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;

    base = (u8 *)arg0 + 0xD98;
    fn_80272DCC(sp8);
    count = M2C_FIELD(base, s32 *, 0x168) + 1;
    total = M2C_FIELD(base, s32 *, 0x164) + arg1;
    M2C_FIELD(base, s32 *, 0x164) = total;
    ((s32 *)(base + 0x16C))[count % 32] = total;
    M2C_FIELD(base, s32 *, 0x168) = count;
    fn_80272DD0(sp8);
}

M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    count = M2C_FIELD(base, s32 *, 0x1F8);
    if (count - M2C_FIELD(base, s32 *, 0x1FC) >= 0x20) {
        arg2 = 0;
    } else {
        M2C_FIELD(base, s32 *, 0x1EC) = arg2;
        arg2 = 1;
        ((s32 *) (base + 0x200))[count % 32] = arg1;
        M2C_FIELD(base, s32 *, 0x1F8) = M2C_FIELD(base, s32 *, 0x1F8) + 1;
        M2C_FIELD(base, s32 *, 0x1F0) = M2C_FIELD(base, s32 *, 0x1F0) + arg1;
    }
    fn_80272DD0(sp8);
    return arg2;
}

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 result;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    if (M2C_FIELD(base, s32 *, 0x1F8) - M2C_FIELD(base, s32 *, 0x1FC) <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = M2C_FIELD(base, s32 *, 0x1EC);
        *arg1 = ((s32 *) (base + 0x200))[M2C_FIELD(base, s32 *, 0x1FC) % 32];
        M2C_FIELD(base, s32 *, 0x1FC) = M2C_FIELD(base, s32 *, 0x1FC) + 1;
    }
    fn_80272DD0(sp8);
    return result;
}

s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8026D440(u8 *);
    s32 fn_8026D4B4(s32, s32, s32);
    s32 p1;
    s32 p2;
    s32 p3;
    s32 base;
    s32 stride;
    s32 kind;

    *arg2 = 0;
    base = (s32) arg0;
    if (arg1 >= 0x1004
        && fn_8026D440((u8 *) arg0) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x800) == 0x10000
        && fn_8026D440((u8 *) arg0 + 0x1000) == 0x10000) {
        p1 = base;
        stride = 0x800;
    } else {
        p1 = fn_8026D4B4(base, arg1, 0x10000);
        if (p1 == 0) {
            return 0;
        }
        p2 = fn_8026D4B4(p1 + 1, arg1 - (p1 - base) - 1, 0x10000);
        if (p2 == 0) {
            return 0;
        }
        p3 = fn_8026D4B4(p2 + 1, arg1 - (p2 - base) - 1, 0x10000);
        if (p3 == 0) {
            return 0;
        }
        if (p2 - p1 != p3 - p2) {
            return -1;
        }
        if ((p1 - base) % (p2 - p1) != 0) {
            return -1;
        }
        stride = p2 - p1;
    }
    kind = M2C_FIELD((void *) p1, u8 *, 0x4) >> 6;
    *arg2 = 0;
    if (kind == 0) {
        if (arg1 - (p1 - base) >= 0xC) {
            *arg2 = ((M2C_FIELD((void *) p1, u8 *, 0x9) << 16) | (M2C_FIELD((void *) p1, u8 *, 0xA) << 8) | M2C_FIELD((void *) p1, u8 *, 0xB)) >> 1 & 0x3FFFFF;
        }
    } else if ((u8) kind == 1) {
        if (arg1 - (p1 - base) >= 0xD) {
            *arg2 = ((M2C_FIELD((void *) p1, u8 *, 0xA) << 16) | (M2C_FIELD((void *) p1, u8 *, 0xB) << 8) | M2C_FIELD((void *) p1, u8 *, 0xC)) >> 2 & 0x3FFFFF;
        }
    }
    return stride;
}

#pragma use_lmw_stmw on
void fn_80271598(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_804769C4[];
    extern u8 lbl_803D1C28[];
    void fn_8026C190(void *dst, const void *src, u32 size);
    s32 fn_80272050(s32 arg0, s32 arg1);
    void fn_802721A0(void *arg0);
    s32 step;
    s32 i;
    u8 *work;
    s32 size;

    i = 0;
    step = M2C_FIELD(arg2, s32 *, 0x10);
    for (;;) {
        if (fn_80272050(arg0, arg1) != 0) {
            break;
        }
        arg0 += step;
        arg1 -= step;
        if (i >= 3 || arg1 <= 0) {
            return;
        }
        i++;
    }
    work = lbl_804769C4;
    M2C_FIELD(work, s32 *, 0x0) = 0;
    size = 0x800;
    if (arg1 < 0x800) {
        size = arg1;
    }
    fn_8026C190(work + 0x94, (void *)arg0, size);
    M2C_FIELD(work, s32 *, 0x90) = size;
    fn_802721A0(work);
    if (M2C_FIELD(work, s32 *, 0x0) != 0) {
        if (M2C_FIELD(work, s32 *, 0xC) > 0) {
            M2C_FIELD(arg2, s32 *, 0x1C) = M2C_FIELD(work, s32 *, 0xC);
        }
        if (M2C_FIELD(work, s32 *, 0x64) > 0) {
            M2C_FIELD(arg2, s32 *, 0x14) = M2C_FIELD(work, s32 *, 0x64);
        }
        if (M2C_FIELD(work, s32 *, 0x68) > 0) {
            M2C_FIELD(arg2, s32 *, 0x18) = M2C_FIELD(work, s32 *, 0x68);
        }
        if (M2C_FIELD(work, s32 *, 0x6C) > 0) {
            M2C_FIELD(arg2, s32 *, 0x20) = M2C_FIELD(work, s32 *, 0x6C);
            M2C_FIELD(arg2, void **, 0x8) = lbl_803D1C28;
        }
    }
}

s32 fn_80271B58(s32 arg0, s32 arg1, void *arg2) {
    extern const s32 lbl_803D1828[10];
    extern u8 lbl_803D1C28[];
    u8 *p;
    u8 b7, b4, b5, b6, b8, b9, b10, b11, type;
    s32 offset;

    while (arg1 > 0) {
        p = (u8 *) fn_80257470(arg0, arg1, 0x40);
        if (p == NULL) {
            return 0;
        }
        b7 = p[7];
        b4 = p[4];
        offset = (s32)(p - (u8 *) arg0);
        arg0 = arg0 + offset + 1;
        arg1 -= offset + 1;
        b5 = p[5];
        b6 = p[6];
        b8 = p[8];
        b9 = p[9];
        b10 = p[10];
        b11 = p[11];
        if ((b7 >> 4) == 0) {
            continue;
        }
        type = b7 & 0xF;
        if ((u8)(type + 0xFF) > 7) {
            continue;
        }
        if (((b10 >> 5) & 1) == 0) {
            continue;
        }
        M2C_FIELD(arg2, s32 *, 0x14) = ((b4 << 4) & 0xFF0) | ((b5 >> 4) & 0xF);
        M2C_FIELD(arg2, s32 *, 0x18) = ((b5 << 8) & 0xF00) | b6;
        if (M2C_FIELD(arg2, s32 *, 0x1C) == 0) {
            M2C_FIELD(arg2, s32 *, 0x1C) = (((b8 << 10) & 0x3FC00) | ((b9 << 2) & 0x3FC) | ((b10 >> 6) & 3)) * 0x32;
        }
        M2C_FIELD(arg2, s32 *, 0x20) = lbl_803D1828[type];
        M2C_FIELD(arg2, s32 *, 0x24) = (((b10 & 0x1F) << 5) | ((b11 >> 3) & 0x1F)) << 11;
        M2C_FIELD(arg2, void **, 0x8) = lbl_803D1C28;
        break;
    }
    return 1;
}

s32 fn_8026D4B4(s32,s32,s32);
s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2) {
extern const s32 lbl_803D1828[10]; extern u8 lbl_803D1C28[];
u8 *p; u8 b7,b4,b5,b6,b8,b9,b10,b11,type; s32 size,offset;
while(arg1>0) {
p=(u8*)fn_8026D4B4(arg0,arg1,0x40000);
if(!p) break;
size=(p[4]<<8)|p[5];
if((u8)(p[3]+0x20)<=15) {
p=(u8*)fn_80257470((s32)(p+6),size,0x40);
if(!p) break;
b7=p[7]; b4=p[4]; b5=p[5]; b6=p[6]; b8=p[8]; b9=p[9]; b10=p[10]; b11=p[11];
if((b7>>4)==0) break;
type=b7&15;
if((u8)(type+255)>7) break;
if(((b10>>5)&1)==0) break;
M2C_FIELD(arg2,s32*,0x14)=((b4<<4)&0xFF0)|((b5>>4)&15);
M2C_FIELD(arg2,s32*,0x18)=((b5<<8)&0xF00)|b6;
if(M2C_FIELD(arg2,s32*,0x1C)==0) M2C_FIELD(arg2,s32*,0x1C)=(((b8<<10)&0x3FC00)|((b9<<2)&0x3FC)|((b10>>6)&3))*50;
M2C_FIELD(arg2,s32*,0x20)=lbl_803D1828[type];
M2C_FIELD(arg2,s32*,0x24)=(((b10&31)<<5)|((b11>>3)&31))<<11;
M2C_FIELD(arg2,void**,8)=lbl_803D1C28;
return 1;
}
offset=(s32)p-arg0; offset=offset+size+6; arg0+=offset;arg1-=offset;
} return 0;
}

#pragma use_lmw_stmw reset

void fn_80271DE8(void) {
    M2C_UNK fn_80282750();
    fn_80282750();
}

void fn_80271DEC(void) {
    M2C_UNK fn_80282764();
    fn_80282764();
}

void fn_80271DF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

void fn_80271E0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80271E20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    void fn_8026C190(void *, const void *, u32);
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    void fn_80272210(void *, void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer1[0x18];
    u8 buffer2[0x18];
    s32 sp8;
    void *temp;
    u8 *q;
    u8 *p;
    u8 *state;
    void (*cb)(s32, void *, void *);
    s32 ctx;
    s32 dec;
    s32 flag;
    s32 b0;
    s32 b1;
    s32 mark;
    s32 mark2;
    s32 size;
    s32 n;
    s32 obj;
    s32 c, b, a;

    *arg4 = 0;
    if (arg1 != 2) {
        return 0;
    }
    p = (u8 *)arg2 - 6;
    q = (u8 *)arg3 + 6;
    b0 = p[0];
    b1 = p[1];
    mark = b0 << 8 | b1;
    mark = (mark << 8) | p[2];
    mark = (mark << 8) | p[3];
    if (mark != 0x1BF) {
        mark2 = p[-2] << 8 | p[-1];
        mark2 = (mark2 << 8) | b0;
        mark2 = (mark2 << 8) | b1;
        p -= 2;
        q += 2;
        if (mark2 != 0x1BF) {
            return 0;
        }
    }
    temp = fn_80282778((s32)(p - 0xC), (s32)(q + 0xC), buffer1);
    if (temp == 0) {
        dec = 0;
    } else {
        if (fn_80282818(temp, &sp8) == 0) {
            sp8 = 0;
        }
        fn_8028280C(temp);
        dec = sp8;
    }
    if (dec == 0) {
        return 0;
    }
    cb = (void (*)(s32, void *, void *)) M2C_FIELD(arg0, void **, 0xD3C);
    ctx = M2C_FIELD(arg0, s32 *, 0xD40);
    if (cb != 0) {
        cb(ctx, (void *)(p - 0xC), (void *)(q + 0xC));
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        flag = 0;
    } else {
        n = (s32)(q + 0xC);
        size = 0x800;
        if (n < 0x800) {
            size = n;
        }
        fn_8026C190((u8 *)arg0 + 0x11C, (void *)(p - 0xC), (u32)size);
        M2C_FIELD(arg0, s32 *, 0x118) = size;
        temp = fn_80282778((s32)((u8 *)arg0 + 0x11C), size, buffer2);
        if (temp == 0) {
            fn_80272BE8(0, 0xFF000232);
        } else {
            fn_80272210(temp, (s32 *)arg0 + 0x22);
            fn_8028280C(temp);
        }
        a = M2C_FIELD(arg0, s32 *, 0xAC);
        b = M2C_FIELD(arg0, s32 *, 0xB0);
        obj = M2C_FIELD(arg0, s32 *, 0x2670);
        c = M2C_FIELD(arg0, s32 *, 0xB4);
        M2C_FIELD(arg0, s32 *, 0x940) = a;
        M2C_FIELD(arg0, s32 *, 0x944) = b;
        M2C_FIELD(arg0, s32 *, 0x948) = c;
        if (obj == 0) {
            state = 0;
        } else if (fn_80274DEC((void *)arg0) > 0) {
            state = 0;
        } else {
            state = M2C_FIELD(arg0, u8 **, 0x2670) + 0xC;
        }
        if (state) {
            *(Unk802720B4Copy *) state = *(Unk802720B4Copy *) ((u8 *)arg0 + 0x88);
        }
        flag = 1;
    }
    *arg4 = flag;
    return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_80272050(s32 arg0, s32 arg1) {
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    u8 buffer[0x18];
    s32 sp8;
    void *temp_r3;

    temp_r3 = fn_80282778(arg0, arg1, buffer);
    if (temp_r3 == NULL) {
        return 0;
    }
    if (fn_80282818(temp_r3, &sp8) == 0) {
        sp8 = 0;
    }
    fn_8028280C(temp_r3);
    return sp8;
}

#pragma dont_inline on
#pragma global_optimizer off
void fn_802720B4(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80274DEC(void *);
    u8 buffer[0x20];
    u8 *state;
    void *temp_r3;

    if (M2C_FIELD(arg0, void **, 0x2670) == 0) {
        state = 0;
    } else if (fn_80274DEC(arg0) > 0) {
        state = 0;
    } else {
        state = M2C_FIELD(arg0, u8 **, 0x2670) + 0xC;
    }
    if (state) {
        *(Unk802720B4Copy *) ((u8 *) arg0 + 0x88) = *(Unk802720B4Copy *) state;
        temp_r3 = fn_80282778((s32) arg0 + 0x11C, M2C_FIELD(arg0, s32 *, 0x118), buffer);
        if (temp_r3 == 0) {
            fn_80272BE8(0, 0xFF000232);
        } else {
            fn_80272210(temp_r3, (s32 *) arg0 + 0x22);
            fn_8028280C(temp_r3);
        }
        M2C_FIELD(arg0, s32 *, 0x940) = M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD(arg0, s32 *, 0x944) = M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x948) = M2C_FIELD(arg0, s32 *, 0xB4);
    }
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_802721A0(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    u8 buffer[0x20];
    void *temp_r3;

    temp_r3 = fn_80282778((s32) arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0x90), buffer);
    if (temp_r3 == NULL) {
        fn_80272BE8(0, 0xFF000232);
        return;
    }
    fn_80272210(temp_r3, arg0);
    fn_8028280C(temp_r3);
}

void fn_80272634(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_80282CD4(void *,s32,s32*);
s32 fn_80282CF8(void *,s32,s32*);
s32 fn_80282D1C();
s32 fn_80282D40(void *,s32,s32*);
s32 fn_80282A00(void *,s32,s32*);
s32 fn_80282D8C(void *,s32,s32*);
s32 fn_80282DB0(void *,s32,s32*);
s32 fn_80282DD4(void *,s32,s32*);
s32 fn_80282DF8(void *,s32,s32*);
s32 fn_80282E1C(void *,s32,s32*);
s32 fn_80282E40(void *,s32,s32*);
s32 fn_80282E64(void *,s32,s32*);
s32 sp30;
s32 sp2C;
s32 sp28;
s32 sp24;
s32 sp20;
s32 sp1C;
s32 sp18;
s32 sp14;
s32 sp10;
s32 spC;
s32 sp8;
M2C_FIELD(arg2,s32*,0)=fn_80282CD4(arg0,(u8)arg1,&sp2C)==0?-1:sp2C;
M2C_FIELD(arg2,s32*,4)=fn_80282CF8(arg0,(u8)arg1,&sp28)==0?-1:sp28;
if(fn_80282D1C(arg0,(u8)arg1,arg2+2,arg2+3)==0) {
M2C_FIELD(arg2,s32*,8)=-1;
M2C_FIELD(arg2,s32*,0xc)=-1;
}
M2C_FIELD(arg2,s32*,0x10)=fn_80282D40(arg0,(u8)arg1,&sp24)==0?-1:sp24;
if(fn_80282A00(arg0,(u8)arg1,&sp30)==0) sp30=0;
M2C_FIELD(arg2,s32*,0x14)=sp30!=0;
if(sp30!=0) {
M2C_FIELD(arg2,s32*,0x18)=fn_80282D8C(arg0,(u8)arg1,&sp20)==0?-1:sp20;
M2C_FIELD(arg2,s32*,0x1c)=fn_80282DB0(arg0,(u8)arg1,&sp1C)==0?-1:sp1C;
M2C_FIELD(arg2,s32*,0x20)=fn_80282DD4(arg0,(u8)arg1,&sp18)==0?-1:sp18;
M2C_FIELD(arg2,s32*,0x24)=fn_80282DF8(arg0,(u8)arg1,&sp14)==0?-1:sp14;
M2C_FIELD(arg2,s32*,0x28)=fn_80282E1C(arg0,(u8)arg1,&sp10)==0?-1:sp10;
M2C_FIELD(arg2,s32*,0x2c)=fn_80282E40(arg0,(u8)arg1,&spC)==0?-1:spC;
M2C_FIELD(arg2,s32*,0x30)=fn_80282E64(arg0,(u8)arg1,&sp8)==0?-1:sp8;
}
}

s32 fn_80272868(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x90) + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x64);
    }
    return 0;
}

#pragma dont_inline off
s32 fn_80272890(void *arg0) {
    void *temp_r3;

    temp_r3 = (u8 *)arg0 + 0xE4;
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return -1;
    }
    return inline_80272890(temp_r3);
}
void *fn_802728C4(void) {
    extern u8 lbl_80477270[];
    return lbl_80477270 + 0x21C;
}

s32 fn_802728D4(M2C_UNK arg0, s32 arg1) {
    return arg1 == 0x39B0;
}

s32 fn_802728E4(s32 *arg0) {
    void fn_8027B0F4(void);
    void fn_8028678C(s32);
    s32 fn_802729C4(s32 *);
    extern s32 lbl_80477258[];
    extern u8 lbl_80414498[];
    extern u8 lbl_803D1870[];
    typedef void (*Fn)(void *, void *);
    s32 result;
    void *obj;
    s32 *g = lbl_80477258;

    obj = (void *) g[5];
    if (obj != NULL) {
        M2C_FIELD(lbl_80414498, void **, 0xC) = arg0 + 1;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_80414498 + 4);
    }
    g[0xCD] = 0x39B0;
    ((void **) g)[0xCE] = lbl_803D1870;
    fn_8028678C(1);
    fn_802426C4();
    result = fn_802729C4(arg0);
    if (result == 0) {
        fn_8027B0F4();
        fn_80271DE8();
        fn_80270B50();
    }
    obj = (void *) g[5];
    if (obj != NULL) {
        M2C_FIELD(lbl_80414498, void **, 0x74) = &result;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_80414498 + 0x6C);
    }
    return result;
}

s32 fn_802729C4(s32 *arg0) {
 void fn_80286564(void *, s32, u32);
 void fn_8026C190();
 void fn_8027E8C8(void *, s32);
 void fn_8026FA8C();
 s32 fn_80280634(void *, s32);
 extern u8 lbl_80477270[804];
 extern u8 lbl_803D1CF8[404];
 s32 ret = 0;
 s32 err;
 s32 a, b;
 fn_80286564(lbl_80477270, ret, 0xC7);
 fn_8026C190(lbl_80477270, lbl_803D1CF8, 0x190);
 b = arg0[1];
 a = arg0[0];
 M2C_FIELD(lbl_80477270, s32 *, 0x190) = a;
 M2C_FIELD(lbl_80477270, s32 *, 0x194) = b;
 M2C_FIELD(lbl_80477270, s32 *, 0x198) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x1F8) = 0x5A5A5A5A;
 fn_8027E8C8(lbl_80477270 + 0x19C, b);
 fn_8026FA8C(lbl_80477270 + 0x1B0);
 M2C_FIELD(lbl_80477270, s32 *, 0x1F0) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x1F4) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x1FC) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x200) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x204) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x208) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x20C) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x210) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x214) = ret;
 M2C_FIELD(lbl_80477270, s32 *, 0x218) = ret;
 err = fn_80280634(lbl_80477270 + 0x1B4, arg0[0]);
 if (err != 0) ret = err;
 return ret;
}

#pragma dont_inline on
s32 fn_80272AA0(void) {
    M2C_UNK fn_80242720(void);
    s32 fn_8027C940(s32);
    void fn_8027E928(void *);
    s32 fn_8028072C(void **);
    void fn_80286844(void);
    extern void *lbl_8047726C[];
    extern u8 lbl_8041456C[];
    extern u8 lbl_80477270[];
    typedef void (*Fn)(void *, void *);
    s32 result;
    s32 *p;
    s32 err;
    s32 ret;
    s32 i;
    s32 tmp;
    void *obj;

    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 4);
    }
    ret = 0;
    i = 0;
    p = (s32 *) (lbl_80477270 + 0x1FC);
    for (; i < 8; i++) {
        if (*p != 0) {
            ret = fn_8027C940(*p);
        }
        p++;
    }
    fn_8027E928(lbl_80477270 + 0x19C);
    fn_8026FB2C(lbl_80477270 + 0x1B0);
    err = fn_8028072C((void **) (lbl_80477270 + 0x1B4));
    fn_80270B68();
    fn_80271DEC();
    fn_80242720();
    fn_80286844();
    if (err != 0) {
        result = err;
    } else {
        tmp = 0;
        if (ret != 0) {
            tmp = ret;
        }
        result = tmp;
    }
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_8041456C, void **, 0x74) = &result;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 0x6C);
    }
    return result;
}
#pragma dont_inline reset
void fn_80272BC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

M2C_UNK fn_80272BE4(void *arg0, u32 arg1) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8();
}

s32 fn_80272BE8(s32 arg0raw,s32 arg1){
 extern u8 lbl_80414DB4[];
 extern s32 lbl_80477258[];
 extern void *lbl_8047726C[];
 void *arg0=(void*)arg0raw;
 void **obj;
 s32 value=arg1;
 s32 n;
 s32 error;
 if(arg1==0)return 0;
 obj=lbl_8047726C[0];
 if(obj){
 M2C_FIELD(lbl_80414DB4,void**,0xC)=arg0;
 M2C_FIELD(lbl_80414DB4,s32**,0x18)=&value;
 M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414DB4+4);
 }
 if(arg0==0){
 error=value;
 if(lbl_80477258[2]==0)lbl_80477258[2]=error;
 if(error && lbl_80477258[0])((void (*)(s32,s32))lbl_80477258[0])(lbl_80477258[1],error);
 }else{
 error=value;
 if(M2C_FIELD(arg0,s32*,0xA10)==0)M2C_FIELD(arg0,s32*,0xA10)=error;
 if(error && M2C_FIELD(arg0,void (**)(s32,s32),0xA08))M2C_FIELD(arg0,void (**)(s32,s32),0xA08)(M2C_FIELD(arg0,s32*,0xA0C),error);
 n=M2C_FIELD(arg0,s32*,0x54);
 if(n>0)M2C_FIELD(arg0,s32*,0x54)=-n;
 }
 obj=lbl_8047726C[0];
 if(obj)M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414DB4+0x6C);
 return value;
}

s32 fn_80272D28(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80477258[];
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        lbl_80477258[0] = arg1;
        lbl_80477258[1] = arg2;
    } else {
        if (inline_80272D28(arg0) != 0) {
            return fn_80272BE8(0, 0xFF000101);
        }
        M2C_FIELD(arg0, s32 *, 0xA08) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA0C) = arg2;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80272D98(void *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_80272DCC(M2C_UNK *arg0) {
    M2C_UNK fn_80244D08();

    return fn_80244D08(arg0);
}

M2C_UNK fn_80272DD0(M2C_UNK *arg0) {
    M2C_UNK fn_80244D70();

    return fn_80244D70(arg0);
}
#pragma pop

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(s32 arg0) {
    fn_80270988(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(s32 arg0, s32 arg1) {
    fn_80270348(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), arg1);
}

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *temp_r5;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2024);
    M2C_FIELD(temp_r5, s32 *, 0x150) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x154) = arg4;
    ((s32 *) (temp_r5 + 0x40))[arg1 - 0xBC] = arg2;
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80272F0C(void) {
    s32 fn_8026DA70(s32, void *);
    extern u8 lbl_80477598[];
    extern s32 lbl_80477F28[];

    if (fn_8026DA70(8, lbl_80477598) != 0) {
        return fn_80272BE4(0, 0xFF000D01);
    }
    lbl_80477F28[0] = 0;
    return 0;
}
#pragma pop

s32 fn_80272F64(void) {
    void fn_8026DBE0(void);
    fn_8026DBE0();
    return 0;
}

s32 fn_80272F88(void *p){
extern void *lbl_8047726C[];extern u8 lbl_80414E88[];
s32 fn_802732B0(void*);void fn_80274750(void*,s32*,s32*);void fn_802747E8(u8*);void fn_8027488C(void*);s32 fn_80280CC4(s32,s32);void fn_8027E608(s32,s32,s32);
s32 a,b; u8 *channel; s32 flags,result,limit,value; s32 *state; void **obj;
obj=lbl_8047726C[0];
if(obj){M2C_FIELD(lbl_80414E88,void**,12)=p;M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414E88+4);}
flags=1;
if(M2C_FIELD(p,s32*,8244)!=8)flags=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8244))&1;
if(M2C_FIELD(p,s32*,8240)!=8)flags&=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8240));
if(M2C_FIELD(p,s32*,8248)!=8)flags&=fn_802709D8((s32)p,M2C_FIELD(p,s32*,8248));
if(flags==1)result=0;else{
fn_8026C19C(*M2C_FIELD(p,void***,0x2024),M2C_FIELD(p,s32*,0xd44),M2C_FIELD(p,s32*,0xd48));
result=fn_802732B0(p);
if(M2C_FIELD(p,s32*,0x54)==2){
fn_80274750(p,&a,&b);flags=0;
if(M2C_FIELD(p,s32*,8244)!=8)flags=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8244));
if(M2C_FIELD(p,s32*,8240)!=8)flags|=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8240));
if(M2C_FIELD(p,s32*,8248)!=8)flags|=fn_802709A0((s32)p,M2C_FIELD(p,s32*,8248));
if(flags!=1 && fn_802709A0((s32)p,M2C_FIELD(p,s32*,0x202c))==1){
channel=(u8*)p+M2C_FIELD(p,s32*,0x202c)*0x74;
value=M2C_FIELD(p,s32*,8);limit=M2C_FIELD(p,s32*,0xa74);
if(value<=0)value=M2C_FIELD(channel,s32*,0x13d4);
if(value<=0)value=limit;
if(value<limit)limit=value;
if(fn_80270808(p,0)>=limit){
if(M2C_FIELD(p,s32*,8244)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8244),1);
if(M2C_FIELD(p,s32*,8240)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8240),1);
if(M2C_FIELD(p,s32*,8248)!=8)fn_80270988((s32)p,M2C_FIELD(p,s32*,8248),1);
}}
fn_802747E8(p);state=M2C_FIELD(p,s32**,0x2024);
if(fn_8027E748((s32)p,6)&&fn_8027E748((s32)p,0x50)&&fn_80270808(p,2)==0&&fn_80280CC4((s32)p,6))fn_8027E608((s32)p,6,0);
if(fn_8027E748((s32)p,5)&&fn_8027E748((s32)p,0x4f)&&fn_80270808(p,1)==0&&state[1]==0&&fn_80280CC4((s32)p,7))fn_8027E608((s32)p,5,0);
fn_8027488C(p);
}}
obj=lbl_8047726C[0];if(obj){
M2C_FIELD(lbl_80414E88,void**,0x74)=(u8*)p+0x998;
M2C_FIELD(lbl_80414E88,void**,0x80)=(u8*)p+0x9a0;
M2C_FIELD(lbl_80414E88,void**,0x8c)=(u8*)p+0x9a8;
M2C_FIELD(*obj,void (**)(void*,void*),0x24)(obj,lbl_80414E88+0x6c);
}
return result;
}

#pragma use_lmw_stmw on
static inline s32 CriAccountInput(void *arg0, s32 count) {
s32 error=((s32 (*)(s32,s32,s32))fn_802704A8)((s32)arg0,M2C_FIELD(arg0,s32 *,0x202C),count);
if(error) return error;
M2C_FIELD(arg0,s32 *,0x39A8)+=count;
return 0;
}

#pragma use_lmw_stmw on
s32 fn_802732B0(void *arg0) {
#pragma dont_inline off
s32 fn_80273418(void *,u32 *,s32 *,s32,s32 *);
s32 fn_8027350C(void *,u32,s32,s32 *,s32 *,s32);
u32 sp20;
s32 sp1C,sp18,sp14,sp10,spC,sp8;
s32 limit,result,handle,done;
result=0;
handle=M2C_FIELD(arg0,s32 *,0x2C);
limit=fn_8027E748((s32)arg0,0x4B);
done=0;
do {
if(M2C_FIELD(arg0,s32 *,0x70)) break;
result=fn_80273418(arg0,&sp20,&sp1C,handle,&sp14);
if(result) break;
result=fn_8027350C(arg0,sp20,sp1C,&sp18,&sp10,sp14);
if(result) break;
M2C_FIELD(arg0,s64 *,0x9A0)+=sp18;
M2C_FIELD(arg0,s64 *,0x9A8)+=sp10;
if(!sp18) break;
result=CriAccountInput(arg0,sp18);
if(result) break;
done=sp18+(done+sp10);
} while(limit==-1 || done<limit);
fn_80270A2C(M2C_FIELD(arg0,void **,0x13CC),&sp8,&spC);
M2C_FIELD(arg0,s64 *,0x998)=fn_80270B2C(M2C_FIELD(arg0,s32 *,0x998),M2C_FIELD(arg0,u32 *,0x99C),sp8);
return result;
#pragma dont_inline reset
}
#pragma use_lmw_stmw reset

s32 fn_80273418(void *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 info[8];
    s32 result;
    void (*callback)(s32, u32, s32);
    s32 stream = M2C_FIELD(arg0,s32 *,0x202C);
    s32 context;
    *arg1 = 0;
    *arg2 = 0;
    *arg4 = 0;
    result = fn_80270350((s32)arg0, stream, (s32)info);
    if (result != 0) return result;
    *arg1 = info[0];
    *arg2 = info[1];
    *arg4 = info[1] + info[3];
    if (*arg2 >= 0x800 && *arg1 != M2C_FIELD(arg0,u32 *,0x39AC) && !(M2C_FIELD(arg0,u32 *,0x39A8) & 0x7FF)) {
        callback = M2C_FIELD(arg0,void (**)(s32,u32,s32),0x39A0);
        context = M2C_FIELD(arg0,s32 *,0x39A4);
        if (callback) callback(context,*arg1,*arg2);
        M2C_FIELD(arg0,u32 *,0x39AC) = *arg1;
    }
    return 0;
}

void fn_802734F8(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x39A0) = arg1;
        M2C_FIELD(arg0, s32 *, 0x39A4) = arg2;
    }
}

void fn_80273844(void *arg0, u8 arg1, s64 arg2) {
    struct {
        u8 unk0;
        s64 unk8;
        s64 unk10;
    } event;
    void (*callback)(s32, void *);

    callback = M2C_FIELD(arg0, void (**)(s32, void *), 0xD5C);
    if (callback != NULL) {
        event.unk0 = arg1;
        event.unk8 = arg2;
        event.unk10 = M2C_FIELD(arg0, s64 *, 0x9A0);
        callback(M2C_FIELD(arg0, s32 *, 0xD60), &event);
    }
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_80273898(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
 s32 n,ok; void *q;
 s32 count; 
 *arg3=0; n=M2C_FIELD(arg0,s32*,0x2C);
 if(arg2>=n+3 && CriZeroBytes73898(arg1,n)) {*arg3=n;return;}
 count=0;
 while(arg2>=4) { if(fn_8026D440(arg1)&0xD0000) {*arg3=count;return;} count++;arg1++;arg2--; }
 if(arg2>0 && arg2<4) {
 q=(u8*)arg0+M2C_FIELD(arg0,s32*,0x202C)*0x74;
 if(M2C_FIELD(q,s32*,0x13C8)==0 && (M2C_FIELD(q,s32*,0x13D8)!=0 || M2C_FIELD(q,s32*,0x13DC)!=0)) ok=0;
 else ok=arg1+arg2==M2C_FIELD(q,u8**,0x13D0)+M2C_FIELD(q,s32*,0x13D4);
 if(ok) {count+=arg2;arg2=0;}
 }
 if(arg2>0 && arg2<4 && fn_8027E748((s32)arg0,0x55)) count+=arg2;
 *arg3=count;
}

#pragma use_lmw_stmw on
s32 fn_802739F4(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4) {
extern s32 lbl_80477F28[];
extern s32 (*lbl_803D1C18[])(void*,s32,s32,s32,s32,s32,void*);
s32 fn_802709D8(s32,s32);
void fn_802709C0(s32,s32,s32);
void fn_80280CD4(s32,s32,s32);
s32 fn_80272BE8(s32,s32);
s32 info[12], work[12];
BufRange first,second;

void *cbarg=arg0;
s32 status;
s32 ret=0;
s32 id,size,type,extra,hi,lo;
s32 obj,remaining;
void (*cb)(void*,s32);
void *state;
*arg3=0; *arg4=0;
state=M2C_FIELD(cbarg,void**,0x2024);
if(fn_8026D9C8(M2C_FIELD(state,void**,0),info)!=0) ret=fn_80272BE8((s32)cbarg,0xFF000D06);
id=info[4]; type=info[5]; extra=info[6]; hi=info[0];lo=info[1];size=info[9];
if((u32)(id-0xBC)>0x43) { *arg4=1;return fn_80272BE8((s32)cbarg,0xFF000D0F); }
if((u32)type>3) {*arg4=1;return 0;}
if(size<0) return fn_80272BE8((s32)cbarg,0xFF000D0E);
if(size==0) {*arg3=0;*arg4=1;return 0;}
if(arg2<size) {
if(fn_802709D8((s32)cbarg,M2C_FIELD(cbarg,s32*,0x202C))==1) {
fn_80280CD4((s32)cbarg,1,1);
if(M2C_FIELD(cbarg,s32*,0x2034)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2034),1);
if(M2C_FIELD(cbarg,s32*,0x2030)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2030),1);
if(M2C_FIELD(cbarg,s32*,0x2038)!=8) fn_802709C0((s32)cbarg,M2C_FIELD(cbarg,s32*,0x2038),1);
}
return 0;
}
obj=M2C_FIELD((u8*)state+(id-0xBC)*4,s32*,0x40);
if(obj) {
cbarg=M2C_FIELD(state,void**,0x154);
cb=M2C_FIELD(state,void(**)(void*,s32),0x150);
if(((s32(*)(s32,s32))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x24))(obj,0)<size) remaining=0;
else {
((void(*)(s32,s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x18))(obj,0,size,&first);
fn_8026C190((void*)first.start,(void*)arg1,first.size);
((void(*)(s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x20))(obj,1,&first);
if(first.size==0) remaining=0;
else {
remaining=size-first.size;arg1+=first.size;
if(remaining>0) {
((void(*)(s32,s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x18))(obj,0,remaining,&second);
fn_8026C190((void*)second.start,(void*)arg1,second.size);
((void(*)(s32,s32,void*))M2C_FIELD(M2C_FIELD(obj,void**,0),void**,0x20))(obj,1,&second);
if(second.size!=remaining) lbl_80477F28[0]++;
}
remaining=1;
}
}
if(remaining==1 && cb) cb(cbarg,id);
*arg4=remaining;
} else *arg4=lbl_803D1C18[type](cbarg,extra,arg1,size,hi,lo,work);
status=*arg4;
switch(status) {
case 1:*arg3=size;break;
case 0:break;
default:ret=status;break;
}
return ret;
}
#pragma use_lmw_stmw reset

s32 fn_80273D0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    void *obj;
    BOOL var;
    s32 ev;

    if (fn_8027E748((s32) arg0, 6) == 0) {
        return 1;
    }
    obj = M2C_FIELD(arg0, void **, 0x2024);
    if (M2C_FIELD(obj, s32 *, 0x38) == -1) {
        M2C_FIELD(obj, s32 *, 0x38) = arg1;
    }
    if (M2C_FIELD(obj, s32 *, 0x30) == -1) {
        M2C_FIELD(obj, s32 *, 0x30) = arg1;
    }
    ev = fn_8027E748((s32) arg0, 0x1E);
    if (ev != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            var = arg1 < M2C_FIELD(obj, s32 *, 0x28);
        } else {
            var = arg1 == M2C_FIELD(obj, s32 *, 0x30);
        }
        if (var) {
            M2C_FIELD(obj, s32 *, 0x38) = ev;
        }
    }
    M2C_FIELD(obj, s32 *, 0x28) = arg1;
    if (M2C_FIELD(obj, s32 *, 0x38) != arg1) {
        return 1;
    }
    if (arg4 >= 0) {
        if (arg4 > M2C_FIELD(obj, s64 *, 0x10)) {
            M2C_FIELD(obj, s64 *, 0x10) = arg4;
        }
        if (arg4 > M2C_FIELD(obj, s64 *, 0x18)) {
            M2C_FIELD(obj, s64 *, 0x18) = arg4;
        }
    }
    return fn_80274310(arg0, M2C_FIELD(arg0, s32 *, 0x2034), arg2, arg3, arg4);
}

#pragma use_lmw_stmw on
s32 fn_80273EA0(void *arg0, s32 arg1, void *arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    void fn_80274750(void *, s32 *, s32 *);
    M2C_UNK fn_8026D884(void *, void *, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    register s32 v;
    s32 spC, sp8;
    s32 sp10[8];
    void *t;
    s32 mode, id, cond, ok;
    u32 b;

    if (fn_8027E748((s32) arg0, 5) == 0) {
        return 1;
    }
    t = M2C_FIELD(arg0, void **, 0x2024);
    if (M2C_FIELD(t, s32 *, 0x34) == -1) {
        mode = fn_8027E748((s32) arg0, 0x3B);
        if (mode == 1) {
            goto case1;
        }
        if (mode == 2) {
            goto case2;
        }
        goto dflt;
    case1:
        v = arg1;
        goto done;
    case2:
        fn_80274750(arg0, &sp8, &spC);
        v = (spC < 2) ? arg1 : 2;
        goto done;
    dflt:
        v = arg1;
    done:
        M2C_FIELD(t, s32 *, 0x34) = v;
        fn_8026D884((void *) M2C_FIELD(t, s32 *, 0), sp10, 1);
        if (sp10[3] == -1) {
            fn_8027E608((s32) arg0, 0x49, 1);
        }
    }
    if (M2C_FIELD(t, s32 *, 0x2C) == -1) {
        M2C_FIELD(t, s32 *, 0x2C) = arg1;
    }
    id = fn_8027E748((s32) arg0, 0x1D);
    if (id != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            cond = arg1 < M2C_FIELD(t, s32 *, 0x24);
        } else {
            cond = arg1 == M2C_FIELD(t, s32 *, 0x2C);
        }
        if (cond != 0 && M2C_FIELD(t, s32 *, 0x34) != id) {
            if (arg3 < 4) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 0) != 0) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 1) != 0) {
                ok = 0;
            } else if (M2C_FIELD(arg2, u8 *, 2) != 1) {
                ok = 0;
            } else {
                b = M2C_FIELD(arg2, u8 *, 3);
                if (b == 0xB3) {
                    ok = 1;
                } else {
                    ok = (b - 0xB8) == 0;
                }
            }
            if (ok != 0) {
                M2C_FIELD(t, s32 *, 0x34) = id;
            }
        }
    }
    M2C_FIELD(t, s32 *, 0x24) = arg1;
    if (M2C_FIELD(t, s32 *, 0x34) != arg1) {
        return 1;
    }
    return fn_80274310(arg0, M2C_FIELD(arg0, s32 *, 0x2030), (s32) arg2, arg3, arg4);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_802740B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80271E20(s32, s32, s32, s32, s32 *);
    s32 fn_8027414C(s32, s32, s32, s32);
    s32 sp8;

    if (fn_80271E20(arg0, arg1, arg2, arg3, &sp8) != 0) {
        if (sp8 != 0) {
            fn_8027414C(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        }
        return 1;
    }
    return fn_8027414C(arg0, arg1, arg2, arg3);
}

#pragma use_lmw_stmw on
s32 fn_8027414C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80477F28[];
    Unk10 sp18;
    BufRange sp10;
    BufRange sp8;
    s32 obj;
    s32 remaining;
    s32 result;
    s32 cbarg;
    void (*cb1)(void *, s32);
    void (*cb2)(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x2038) == 8) return 1;
    fn_80270314((void *)arg0, M2C_FIELD(arg0, s32 *, 0x2038), arg1, &sp18);
    obj = sp18.unk0;
    cb1 = (void (*)(void *, s32))sp18.unk4;
    if (obj == 0) return 1;
    cb2 = (void (*)(s32, s32))sp18.unk8;
    cbarg = sp18.unkC;
    if (((s32 (*)(void *, s32))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x24))((void *)obj, 0) < arg3) {
        result = 0;
    } else {
        ((void (*)(void *, s32, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x18))((void *)obj, 0, arg3, &sp8);
        fn_8026C190((void *)sp8.start, (void *)arg2, sp8.size);
        ((void (*)(void *, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x20))((void *)obj, 1, &sp8);
        if (sp8.size == 0) {
            result = 0;
        } else {
            remaining = arg3 - sp8.size;
            arg2 += sp8.size;
            if (remaining > 0) {
                ((void (*)(void *, s32, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x18))((void *)obj, 0, remaining, &sp10);
                fn_8026C190((void *)sp10.start, (void *)arg2, sp10.size);
                ((void (*)(void *, s32, void *))M2C_FIELD(M2C_FIELD(obj, void ***, 0), void **, 0x20))((void *)obj, 1, &sp10);
                if (sp10.size != remaining) lbl_80477F28[0]++;
            }
            result = 1;
        }
    }
    if (result == 1) {
        if (cb1) cb1((void *)arg0, arg1);
        if (cb2) cb2(cbarg, arg1);
    }
    return result;
}
#pragma use_lmw_stmw reset

s32 fn_80274308(void) {
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80274310(void *arg0,s32 arg1,s32 arg2,s32 arg3,s64 arg4) {
s32 fn_8027DD24(s32,s32);
s32 fn_8027DA1C(void *,s32,CriQueueEntry *,s32 *);
s32 info[7];
CriQueueEntry entry, cb1, cb2;
s32 out;
s32 p1,n1,p2,n2,extra;
s32 ret;
ret=fn_80270348((s32)arg0,arg1,(s32)info);
if(ret!=0) return ret;
p1=info[0];n1=info[1];p2=info[2];n2=info[3];extra=info[5];
if(arg3>n1+n2) return 0;
if(arg1==1) {
if(lbl_80489FE4) {
cb1.time=arg4;cb1.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1374,&cb1)==-1) return 0;
}
if(arg4>=0) {
if(fn_8027DD24((s32)arg0,arg1)!=0) return 0;
entry.time=arg4;entry.value=p1;entry.flags=arg3;
ret=fn_8027DA1C(arg0,arg1,&entry,&out);
if(ret!=0) return ret;
}
} else if(arg1==2) {
if(lbl_80489FE4) {
cb2.time=arg4;cb2.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1368,&cb2)==-1) return 0;
}
}
if(arg3<=n1) fn_8026C190((void *)p1,(void *)arg2,arg3);
else {
fn_8026C190((void *)p1,(void *)arg2,n1);
fn_8026C190((void *)p2,(void *)(arg2+n1),arg3-n1);
}
ret=fn_802704A0((s32)arg0,arg1,arg3,extra);
if(ret!=0) return ret;
return 1;
}

#pragma use_lmw_stmw on
s32 fn_802744DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 fn_8026D440(u8 *);
s32 fn_802707F8(s32,s32);
void fn_802709C0(s32,s32,s32);
s32 fn_802709D8(s32,s32);
s32 fn_80270BDC(s32);
s32 fn_80270C0C(s32);
void fn_80280CD4(s32,s32,s32);
void *p31;
s32 t30;
s32 state;
BOOL flag,ok;
p31=M2C_FIELD(arg0,void**,0x2024);
t30=M2C_FIELD(arg0,s32*,0x202c);
if(arg2>=4) {
state=fn_8026D440((u8*)arg1);
if(state==0x80000) {
if(M2C_FIELD(arg0,s32*,0x203c)<0) {
M2C_FIELD(arg0,s32*,0x203c)=fn_802707F8((s32)arg0,t30)+4;
}
M2C_FIELD(p31,s32*,0x3c)=1;
} else if(state!=0) {
M2C_FIELD(p31,s32*,0x3c)=0;
}
} else {
state=0;
}
if(state!=0x80000) {
ok=0;
} else if((fn_80270BDC((s32)arg0)!=0)||(fn_80270C0C((s32)arg0)!=0)) {
ok=0;
} else {
ok=1;
}
if(ok) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
return 0;
}
if(arg3<4) {
if(fn_802709D8((s32)arg0,M2C_FIELD(arg0,s32*,0x202c))==1) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
flag=1;
} else {
flag=0;
}
if(flag) return 0;
}
if(arg2<0x40) {
if((state==0x10000)||(state==0x40000)) {
if(fn_802709D8((s32)arg0,M2C_FIELD(arg0,s32*,0x202c))==1) {
fn_80280CD4((s32)arg0,1,1);
if(M2C_FIELD(arg0,s32*,0x2034)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2034),1);
if(M2C_FIELD(arg0,s32*,0x2030)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2030),1);
if(M2C_FIELD(arg0,s32*,0x2038)!=8) fn_802709C0((s32)arg0,M2C_FIELD(arg0,s32*,0x2038),1);
}
return 0;
}
return 1;
}
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma optimization_level 4
void fn_80274750(void *arg0, s32 *arg1, s32 *arg2) {
    s32 buf[7];
    s32 *p;
    void *h;
    s32 hmax;
    s32 w;
    s32 i;

    hmax = 0;
    w = 0;
    i = 0;
    p = M2C_FIELD(arg0, s32 **, 0x2024);
    h = (void *) p[0];
    do {
        fn_8026D884(h, buf, i);
        hmax = (hmax > buf[2]) ? hmax : buf[2];
        w = (w > buf[3]) ? w : buf[3];
        i++;
    } while (i < 3);
    p[2] = hmax;
    p[1] = w;
    *arg1 = hmax;
    *arg2 = p[1];
}
#pragma use_lmw_stmw reset

void fn_802747E8(u8 *arg0) {
    M2C_UNK fn_8026D80C();
    M2C_UNK fn_8026D884();
    s32 sp18[10];
    s32 sp8[4];
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = *(s32 **) (arg0 + 0x2024);
    temp_r30 = temp_r31[0];
    fn_8026D80C(temp_r30, sp8);
    if (sp8[3] >= 1) {
        *(s32 *) (arg0 + 0x934) = sp8[3];
    }
    fn_8026D884(temp_r30, sp18, 1);
    if (sp18[4] != -1) {
        *(s32 *) (arg0 + 0x938) = sp18[4];
    }
    if (*(s32 *) (arg0 + 0x940) == -1) {
        *(s32 *) (arg0 + 0x940) = temp_r31[2];
    }
    if (*(s32 *) (arg0 + 0x944) == -1) {
        *(s32 *) (arg0 + 0x944) = temp_r31[1];
    }
}

void fn_8027488C(void *arg0) {
    u8 *var_r5;
    s64 time;
    u8 *temp_r8;

    var_r5 = M2C_FIELD(arg0, u8 **, 0x2670);
    if (var_r5 == NULL) {
        var_r5 = NULL;
    } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2024), s32 *, 0x20) > 0) {
        var_r5 = NULL;
    } else {
        var_r5 = var_r5 + 0x8A0;
    }
    if (var_r5 == NULL) {
        return;
    }
    temp_r8 = M2C_FIELD(arg0, u8 **, 0x2024);
    time = M2C_FIELD(temp_r8, s64 *, 0x18);
    if (time == 0x7FFFFFFFFFFFFFFFLL) {
        return;
    }
    M2C_FIELD(arg0, s64 *, 0xEF0) = time - M2C_FIELD(var_r5, s64 *, 0x20);
    if (M2C_FIELD(var_r5, s32 *, 0) != 0) {
        return;
    }
    M2C_FIELD(var_r5, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x934) * 0x32;
    M2C_FIELD(var_r5, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x938);
    M2C_FIELD(var_r5, s32 *, 0xC) = M2C_FIELD(temp_r8, s32 *, 0x4);
    M2C_FIELD(var_r5, s32 *, 0x10) = M2C_FIELD(temp_r8, s32 *, 0x8);
    M2C_FIELD(var_r5, s64 *, 0x18) = M2C_FIELD(arg0, s64 *, 0xEE8);
    M2C_FIELD(var_r5, s64 *, 0x20) = M2C_FIELD(temp_r8, s64 *, 0x10);
    M2C_FIELD(var_r5, s32 *, 0x28) = M2C_FIELD(temp_r8, s32 *, 0x2C);
    M2C_FIELD(var_r5, s32 *, 0x2C) = M2C_FIELD(temp_r8, s32 *, 0x30);
}

void fn_80274968(void *arg0, void *arg1, void *arg2, s32 arg3) {
s32 info[8];
u8 *state;
s32 size;
u8 *dest;
u8 *p=M2C_FIELD(arg0,u8 **,0x2670);
if(p==0) state=0;
else if(M2C_FIELD(M2C_FIELD(arg0,void **,0x2024),s32 *,0x20)>0) state=0;
else state=p+0x8A0;
if(state && M2C_FIELD(state,s32 *,0)==0) {
dest=state+0x30;
fn_8026D930(arg1,info);
size=0xB0;
if(arg3<0xB0) size=arg3;
if(info[3]>0) {
M2C_FIELD(dest,s32 *,0x160)=size;
goto copy;
}
if(info[2]>0) {
M2C_FIELD(dest,s32 *,0x164)=size;
dest+=0xB0;
goto copy;
}
return;
copy:
fn_8026C190(dest,arg2,size);
}
}

#pragma push
#pragma dont_inline on
s32 fn_80274A44(u8 *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();
    void fn_80274B00(void *);
    M2C_UNK fn_80274C18(s32 arg0, s32 arg1);
    s32 *temp_r31;
    void *temp_r30;

    temp_r31 = (s32 *) (arg0 + 0x2240);
    *(s32 **) (arg0 + 0x2024) = temp_r31;
    fn_80274B00(temp_r31);
    temp_r30 = (void *) fn_8026DE10();
    if (temp_r30 == NULL) {
        return fn_80272BE8(0, 0xFF000D08);
    }
    if (fn_8026DD2C(temp_r30, (void (*)(s32)) fn_80274C18, (s32) arg0) != 0) {
        fn_8026DFA8(temp_r30);
        return fn_80272BE8(0, 0xFF000D09);
    }
    *temp_r31 = (s32) temp_r30;
    *(s32 *) (arg0 + 0x39A0) = 0;
    *(s32 *) (arg0 + 0x39A4) = 0;
    *(s32 *) (arg0 + 0x39A8) = 0;
    *(s32 *) (arg0 + 0x39AC) = 0;
    return 0;
}

void fn_80274B00(void *arg0) {
s32 i;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,8)=0;
M2C_FIELD(arg0,s32 *,20)=-1;
M2C_FIELD(arg0,s32 *,16)=2147483647;
M2C_FIELD(arg0,s32 *,28)=-1;
M2C_FIELD(arg0,s32 *,24)=2147483647;
M2C_FIELD(arg0,s32 *,32)=0;
M2C_FIELD(arg0,s32 *,36)=2147483647;
M2C_FIELD(arg0,s32 *,40)=2147483647;
M2C_FIELD(arg0,s32 *,44)=-1;
M2C_FIELD(arg0,s32 *,48)=-1;
M2C_FIELD(arg0,s32 *,52)=-1;
M2C_FIELD(arg0,s32 *,56)=-1;
M2C_FIELD(arg0,s32 *,60)=0;
for(i=0;i<68;i++) ((s32 *)arg0)[16+i]=0;
M2C_FIELD(arg0,s32 *,0x150)=0;
M2C_FIELD(arg0,s32 *,0x154)=0;
M2C_FIELD(arg0,s32 *,0x158)=-1;
}

#pragma pop
M2C_UNK fn_80274C18(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();

    return fn_80272BE8(arg0, arg1);
}

#pragma push
#pragma dont_inline on
s32 fn_80274C1C(void *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();

    if (fn_8026DFA8(*M2C_FIELD(arg0, s32 **, 0x2024)) != 0) {
        return fn_80272BE8(arg0, 0xFF000D0A);
    }
    return 0;
}
#pragma pop

s32 fn_80274C70(void) {
    return 0;
}

s32 fn_80274C78(void) {
    return 0;
}

s32 fn_80274C80(void) {
    return 0;
}

s32 fn_80274C88(void) {
    return 0;
}

void fn_80274C90(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274C9C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CA8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CB4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

#pragma use_lmw_stmw on
s32 fn_80274CC0(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 spC;
    s32 sp8;
    s32 r31;
    u8 *p;
    u8 *r29;
    s32 r28;
    u8 *r27;
    s32 r3;
    s32 err;

    if (M2C_FIELD(arg0, u8 **, 0x2670) == NULL) {
        p = NULL;
    } else if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2024), s32 *, 0x20) > 0) {
        p = NULL;
    } else {
        p = M2C_FIELD(arg0, u8 **, 0x2670) + 0x8A0;
    }
    if (p == NULL) return 0;
    if (M2C_FIELD(p, s32 *, 0) == 0) return 0;
    r27 = M2C_FIELD(arg0, u8 **, 0x2024);
    fn_802720B4(arg0);
    r28 = M2C_FIELD(r27, s32 *, 0);
    r29 = p + 0x30;
    r31 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29, M2C_FIELD(p, s32 *, 0x190), &spC, &sp8);
    r3 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29 + 0xB0, M2C_FIELD(r29, s32 *, 0x164), &spC, &sp8);
    if (r31 != 0 || r3 != 0) {
        err = fn_80272BE8((s32)arg0, 0xFF000D0D);
    } else {
        err = 0;
    }
    if (err != 0) return err;
    M2C_FIELD(r27, s32 *, 0x2C) = M2C_FIELD(p, s32 *, 0x28);
    M2C_FIELD(r27, s32 *, 0x30) = M2C_FIELD(p, s32 *, 0x2C);
    M2C_FIELD(arg0, s64 *, 0xEE8) = M2C_FIELD(p, s64 *, 0x18);
    M2C_FIELD(r27, s64 *, 0x10) = M2C_FIELD(p, s64 *, 0x20);
    return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80274DEC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x2024), s32 *, 0x20);
}

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 var_r3;

    if (arg0 == NULL) {
        var_r3 = 0;
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000181);
        }
        var_r3 = *M2C_FIELD(arg0, s32 **, 0x2068);
    }
    if (arg1 == 5) {
        arg2 = 0;
    }
    if (fn_8025A244(var_r3, arg1, arg2) != 0) {
        return fn_80272BE8(arg0, 0xFF000F12);
    }
    return 0;
}

#pragma dont_inline on
s32 fn_80274EA8(void *arg0, s32 *arg1, u32 arg2) {
    s32 *var_r31;
    void *temp_r30;
    s32 var_r29;
    s32 var_r28;
    u32 temp_r0;

    temp_r30 = *M2C_FIELD(arg0, void ***, 0x2068);
    if (temp_r30 == NULL) {
        return 0;
    }
    temp_r0 = arg2 >> 2;
    var_r28 = 0x10;
    if (temp_r0 <= 0x10) {
        var_r28 = temp_r0;
    }
    var_r31 = arg1;
    for (var_r29 = 0; var_r29 < var_r28; var_r29++) {
        fn_8025A310(temp_r30, var_r29, var_r31);
        var_r31 += 1;
    }
    return var_r28;
}
#pragma dont_inline off

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 *var_r31;
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp_r30 != 0) {
        var_r31 = arg1;
        for (var_r29 = 0; var_r29 < arg2; var_r29++) {
            fn_8025A244(temp_r30, var_r29, *var_r31);
            var_r31 += 1;
        }
    }
}

#pragma dont_inline on
void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r8;

    temp_r8 = arg0;
    arg0 = *M2C_FIELD(temp_r8, void ***, 0x2068);
    M2C_FIELD(temp_r8, s32 *, 0xD8C) = arg1;
    M2C_FIELD(temp_r8, s32 *, 0xD88) = arg3;
    M2C_FIELD(temp_r8, s32 *, 0xD84) = arg2;
    fn_8025A380(arg0, arg1, arg2, arg3);
}

#pragma dont_inline on
s32 fn_80274FD8(void) {
    s32 fn_80257B40(M2C_UNK, void *, M2C_UNK);
    s32 fn_802598CC(M2C_UNK, void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_80279B8C(void);
    void fn_80279728(void *, u32);
    extern u8 lbl_80477F30[];
    extern s32 lbl_80489F50[];
    s32 temp_r3;

    if (fn_80257B40(0, fn_80279728, 0) != 0) {
        return fn_80272BE8(0, 0xFF000F0B);
    }
    temp_r3 = fn_802598CC(8, lbl_80477F30);
    if (temp_r3 != 0) {
        return fn_80272BE4(0, temp_r3 == 0xFF03FF05 ? 0xFF000F13 : 0xFF000F01);
    }
    fn_80279B8C();
    lbl_80489F50[0] = 0;
    return 0;
}
#pragma dont_inline off

#pragma dont_inline off
s32 fn_80275074(void) {
    M2C_UNK fn_80259EE4();
    fn_80259EE4();
    return 0;
}

#pragma push
#pragma dont_inline on
void fn_8027543C(void *arg0) {
    s32 v[2];
    s32 sp8[2];
    void *p;
    s32 h;

    p = M2C_FIELD(arg0, void **, 0x2068);
    h = M2C_FIELD(p, s32 *, 0);
    v[0] = M2C_FIELD(arg0, s32 *, 0xD90);
    v[1] = M2C_FIELD(arg0, s32 *, 0xD94);
    if (v[0] == 0 || v[1] == 0) {
        return;
    }
    if (M2C_FIELD(p, s32 *, 8) == 0xC0 && fn_80258420(h, v, sp8) == 0) {
        M2C_FIELD(p, s32 *, 4) = 2;
        M2C_FIELD(p, s32 *, 8) = 0xC8;
    }
}
#pragma pop

s32 fn_802754C0(void *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 *p;
    s32 h;
    s32 sp8;
    s32 flag;
    s32 t;

    p = M2C_FIELD(arg0, s32 **, 0x2068);
    h = M2C_FIELD(p, s32 *, 0);
    if (fn_802709D8((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2070)) == 1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0 && M2C_FIELD(arg0, s32 *, 0x104) == 0) {
        return 1;
    }
    fn_80257F2C((void *) h, &sp8);
    if (sp8 == 0x3FFFF) {
        return 1;
    }
    if (fn_80270808(arg0, 1) >= M2C_FIELD(p, s32 *, 0x9C)) {
        return 1;
    }
    flag = fn_80280CF4((s32) arg0, 1) == 0;
    t = fn_802707E8((s32) arg0, flag);
    if (fn_80270808(arg0, flag) < t) {
        goto ret0;
    }
    return 1;
ret0:
    return 0;
}

s32 fn_80275964(void *arg0, s32 arg1, u8 *arg2) {
 s32 fn_80275B40(void *, s32, s32 *);
 M2C_UNK memcpy();
 u8 header[4]; s32 flags=arg1; s32 extra; u8 *start; u8 *end; s32 result;
 if(!arg2) return 1;
 start=M2C_FIELD(arg0,u8 **,0);
 if(arg2==start) return 1;
 if(arg2>start && (s32)(arg2-start)<=3) return 1;
 if(arg2>=start) {
 end=start+M2C_FIELD(arg0,s32*,4);
 if(arg2<end) {
 extra=arg2+4-end;
 if(extra>0) {
 if(extra>M2C_FIELD(arg0,s32*,12)) return 1;
 memcpy(header,arg2,4-extra);
 memcpy(header+4-extra,M2C_FIELD(arg0,void **,8),extra);
 } else memcpy(header,arg2,4);
 goto check;
 }}
 start=M2C_FIELD(arg0,u8 **,8);
 if(arg2>=start && arg2<(end=start+M2C_FIELD(arg0,s32*,12))) {
 if((s32)(arg2+4-end)>0) return 1;
 memcpy(header,arg2,4);
 } else return 1;
check:
 switch(fn_802573D0(header)) {
 case 0x40: case 0x80: break;
 case 8: if(flags&0x40) { result=fn_80275B40(arg0,8,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 case 4: if(flags&0x48) { result=fn_80275B40(arg0,4,&flags); if(!result || (u8*)result==arg2) return 1; } break;
 default: return 1;
 }
 return 0;
}

#pragma use_lmw_stmw on
s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2) {
#pragma dont_inline on
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total,last,i,found,value;
*arg2=0;
found=fn_80257470(M2C_FIELD(arg0,s32 *,0),M2C_FIELD(arg0,s32 *,4),arg1);
if(found) { *arg2=fn_802573D0((u8 *)found); return found; }
if(M2C_FIELD(arg0,s32 *,12)==0) return 0;
n=3; if(M2C_FIELD(arg0,s32 *,4)<3) n=M2C_FIELD(arg0,s32 *,4);
m=3; if(M2C_FIELD(arg0,s32 *,12)<3) m=M2C_FIELD(arg0,s32 *,12);
memcpy(buf,M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n,n);
memcpy(buf+n,M2C_FIELD(arg0,u8 **,8),m);
total=n+m-3; p=buf;
for(i=0;i<total;p++,i++) {
value=fn_802573D0(p);
if(value&arg1) { *arg2=value; return (s32)(M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n+i); }
}
last=fn_80257470(M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12),arg1);
if(last) { *arg2=fn_802573D0((u8 *)last); return last; }
return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
u8 *fn_80275C88(void *arg0, s32 arg1, s32 *arg2) {
#pragma dont_inline on
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total;
u8 *last;
s32 i;
u8 *found;
*arg2=0;
if(M2C_FIELD(arg0,s32 *,12)) {
found=fn_80257410(M2C_FIELD(arg0,u8 **,8)+M2C_FIELD(arg0,s32 *,12),M2C_FIELD(arg0,s32 *,12),arg1);
if(found) { *arg2=fn_802573D0(found); return found; }
n=3;
if(M2C_FIELD(arg0,s32 *,4)<3) n=M2C_FIELD(arg0,s32 *,4);
m=3;
if(M2C_FIELD(arg0,s32 *,12)<3) m=M2C_FIELD(arg0,s32 *,12);
memcpy(buf,M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n,n);
memcpy(buf+n,M2C_FIELD(arg0,u8 **,8),m);
total=n+m-3;
p=buf;
for(i=0;i<total;p++,i++) {
s32 value=fn_802573D0(p);
if(value & arg1) { *arg2=value; return M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4)-n+i; }
}
}
{ last=fn_80257410(M2C_FIELD(arg0,u8 **,0)+M2C_FIELD(arg0,s32 *,4),M2C_FIELD(arg0,s32 *,4),arg1);
if(last) { *arg2=fn_802573D0(last); return last; }
}
return 0;
}

#pragma global_optimizer off
s32 fn_80276340(void *arg0) {
void fn_802778A8(void *,void *);
void fn_8027F824(s32 *,s32 *,s32 *);
s32 fn_802865DC(s32,s32,s32);
void fn_8027ECB0(void *,s32);
extern void *lbl_8047726C[];
extern u8 lbl_804154C8[];
s32 tmp[8]; s32 count; s32 n,t; s32 rate,amount;
void *state,*obj; s32 *base,*sub; s32 delta;
state=M2C_FIELD(arg0,void**,0x2068);
if(fn_8027E748((s32)arg0,6)==0) {
sub=(s32*)arg0+0x380; base=(s32*)arg0+0x375;
if(sub[0]==0) delta=0;
else {
fn_802778A8(sub+1,tmp);tmp[6]=0;fn_8027F824(tmp,&t,&n);
delta=t-base[9];
}
count=delta;
} else {
if(M2C_FIELD(M2C_FIELD(arg0,void**,0),const u8**,12)!=lbl_803D1778) {amount=0;rate=44100;goto convert;}
if(fn_80270DE8((s32)arg0,&amount,&rate)==0) delta=-1;
else {
convert:
M2C_FIELD(arg0,s32*,0xF8C)+=amount;
delta=fn_802865DC(M2C_FIELD(arg0,s32*,0xF8C),M2C_FIELD(arg0,s32*,0xDFC),rate)-M2C_FIELD(arg0,s32*,0xEFC);
if(delta<0)delta=0;
}
count=delta;
if(delta<0)return -1;
}
if(delta>0) {
fn_80270CBC((s32)arg0,delta);
M2C_FIELD(state,s32*,0x10)++;
obj=lbl_8047726C[0];
if(obj) {
M2C_FIELD(lbl_804154C8,void**,0xC)=arg0;
M2C_FIELD(lbl_804154C8,void**,0x18)=(u8*)state+0x10;
M2C_FIELD(lbl_804154C8,void**,0x24)=&count;
M2C_FIELD(lbl_804154C8,void**,0x30)=(u8*)arg0+0xEFC;
M2C_FIELD(lbl_804154C8,void**,0x3C)=(u8*)arg0+0xEF8;
M2C_FIELD(*(void**)obj,void(**)(void*,void*),0x24)(obj,lbl_804154C8+4);
}
}
fn_8027ECB0((u8*)arg0+0xDD4,0x7FFFFFFF);
fn_8027ECB0((u8*)arg0+0xE00,-1);
M2C_FIELD(state,s32*,8)=0xC0;return 0;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6) {
 s64 value, result, offset;
 s32 maximum, delta, previous, extra;
 s32 count=M2C_FIELD(arg2,s32*,0x14);
 if(M2C_FIELD(arg0,s64*,0x150)<0) {
 value=M2C_FIELD(arg3,s64*,0);
 if(value<0)return -1;
 offset=value-((s64)90000000*count)/arg6;
 M2C_FIELD(arg0,s64*,0x150)=offset>0?offset:0;
 }
 result=M2C_FIELD(arg3,s64*,0);
 if(result>=0 && fn_8021864C((u8*)arg1+0x10,arg3,4)!=0) {
 result-=M2C_FIELD(arg0,s64*,0x150);
 result=result>0?result:0;
 M2C_FIELD(arg1,u64*,0x10)=M2C_FIELD(arg3,u64*,0);
 M2C_FIELD(arg1,u64*,0x18)=M2C_FIELD(arg3,u64*,8);
 M2C_FIELD(arg1,s32*,4)=0;
 M2C_FIELD(arg1,s32*,0)=count;
 if(M2C_FIELD(arg2,s32*,0x18)==3)M2C_FIELD(arg1,s32*,8)=1;
 else M2C_FIELD(arg1,s32*,8)=0;
 *arg5=M2C_FIELD(arg3,s64*,0);
 } else {
 result=M2C_FIELD(arg1,s64*,0x10)-M2C_FIELD(arg0,s64*,0x150);
 result=result>0?result:0;
 if(arg4) {
 previous=M2C_FIELD(arg1,s32*,4);
 extra=M2C_FIELD(arg1,s32*,8);
 M2C_FIELD(arg1,s32*,0)=0;
 M2C_FIELD(arg1,s32*,4)=extra+previous+1;
 M2C_FIELD(arg1,s32*,8)=0;
 }
 previous=M2C_FIELD(arg1,s32*,0);
 extra=M2C_FIELD(arg1,s32*,8);
 delta=count-previous;
 maximum=delta;
 if(extra>delta)maximum=extra;
 M2C_FIELD(arg1,s32*,8)=maximum;
 result+=((s64)90000000*(M2C_FIELD(arg1,s32*,4)+delta))/arg6;
 result=result>0?result:0;
 }
 return result;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on
void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag) {
 void fn_802776D0(s64,s32,s32,s32,void *);
 void fn_802778A8(void *,void *);
 void *sub=(u8*)arg0+0xD98;
 s32 a=M2C_FIELD(arg1,s32*,0x10);
 s32 b=M2C_FIELD(arg1,s32*,0x1C);
 s32 index=M2C_FIELD(arg1,s32*,0x14);
 if(time>=0) {
 fn_802776D0(time,a,b,index,(u8*)sub+0x1C);
 return;
 }
 if(M2C_FIELD(sub,s32*,0x68)==0) {
 if(M2C_FIELD(arg0,s32*,0x2670)==0) {
 M2C_FIELD(sub,s32*,0x1C)=a;
 M2C_FIELD(sub,s32*,0x20)=0;
 M2C_FIELD(sub,s32*,0x24)=0;
 M2C_FIELD(sub,s32*,0x28)=0;
 M2C_FIELD(sub,s32*,0x2C)=0;
 M2C_FIELD(sub,s32*,0x30)=0;
 return;
 }
 return;
 }
 if(flag) {
 s16 v;
 fn_802778A8((u8*)sub+0x6C,(u8*)sub+0x1C);
 v=M2C_FIELD(sub,s16*,0x3A);
 M2C_FIELD(sub,s16*,0x4D2)=v;
 M2C_FIELD((u8*)sub+(index%64)*4,s16*,0x4D2)=v;
 return;
 }
 M2C_FIELD(sub,CriState24*,0x1C)=M2C_FIELD(sub,CriState24*,0x6C);
}

#pragma use_lmw_stmw on
void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out) {
s64 fn_80286634(s64,s64,s64);
extern const s32 lbl_803D1EE0[];
extern u8 lbl_803D1C28[];
s32 rate=lbl_803D1EE0[index];
s32 fps=((s32*)(lbl_803D1C28+0x3c))[index];
s32 doubled=rate*2;
s32 ticks=(s32)fn_80286634(time,doubled,90000000);
s32 raw=(ticks>>1)-offset;
s32 frames;
s32 hours,minutes,seconds,frame,blocks,remain;
const s32 *table;
M2C_FIELD(out,s16*,0x1e)=ticks&1;
frames=raw>0?raw:0;
M2C_FIELD(out,s32*,0)=index;
M2C_FIELD(out,s32*,4)=drop;
if(drop) {
if(rate==29970) goto rate30;
if(rate==59940) goto rate60;
goto normal;
rate30: table=(s32*)(lbl_803D1C28+0x60); goto convert;
rate60: table=(s32*)(lbl_803D1C28+0x80);
convert:
hours=frames/table[0];
remain=frames%table[0];
blocks=remain/table[1];
remain%=table[1];
if(remain<table[2]) {
minutes=0; seconds=remain/table[5]; frame=remain%table[5];
} else {
remain-=table[2];
minutes=remain/table[3]+1; remain%=table[3];
if(remain<table[4]) {seconds=0;frame=remain+table[7];}
else {remain-=table[4]; seconds=remain/table[5]+1; frame=remain%table[5];}
}
minutes+=table[6]*blocks;
} else {
normal:
remain=frames/fps;
minutes=remain/60;
seconds=remain%60;
hours=minutes/60;
minutes%=60;
frame=frames%fps;
}
M2C_FIELD(out,s32*,8)=hours;
M2C_FIELD(out,s32*,12)=minutes;
M2C_FIELD(out,s32*,16)=seconds;
M2C_FIELD(out,s32*,20)=frame;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw off
void fn_802778A8(void *arg0,void *arg1) {
s32 type,hours,minutes,seconds,frames,field,rate,half;
hours=M2C_FIELD(arg0,s32*,8);
minutes=M2C_FIELD(arg0,s32*,0xC);
seconds=M2C_FIELD(arg0,s32*,0x10);
type=M2C_FIELD(arg0,s32*,0);
half=M2C_FIELD(arg0,s16*,0x1E)+M2C_FIELD(arg0,s16*,0x1C);
rate=lbl_803D1C64[type];
frames=M2C_FIELD(arg0,s32*,0x14)+M2C_FIELD(arg0,s32*,0x18)+1;
frames+=half/2;
field=half%2;
seconds+=frames/rate;
frames%=rate;
minutes+=seconds/60;
seconds%=60;
hours+=minutes/60;
minutes%=60;
if(M2C_FIELD(arg0,s32*,4)!=0 && seconds==0 && minutes%10!=0 && (u32)frames<=1) frames=2;
M2C_FIELD(arg1,s32*,0)=type;
M2C_FIELD(arg1,s32*,4)=M2C_FIELD(arg0,s32*,4);
M2C_FIELD(arg1,s32*,8)=hours;
M2C_FIELD(arg1,s32*,0xC)=minutes;
M2C_FIELD(arg1,s32*,0x10)=seconds;
M2C_FIELD(arg1,s32*,0x14)=frames;
M2C_FIELD(arg1,s16*,0x1E)=field;
}
#pragma use_lmw_stmw reset
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_8027E748(s32,s32);
    s32 fn_80272BE8(s32,s32);
    void fn_80277B28(void *,s32,s32);
    s32 fn_80277C5C(void *,void *,s32,s32);
    s32 sp14,sp10,spC,sp8;
    s32 value,limit;
    s32 count,id;
    void *state;
    u8 *dst=(u8*)arg0+0x91C;
    state=M2C_FIELD(arg0,void**,0x2068);
    if(M2C_FIELD(dst,s32*,0x10)!=0) return 0;
    if(fn_80257F2C(arg1,&sp14)!=0) return fn_80272BE8((s32)arg0,0xFF000F16);
    fn_80257F8C(arg1,&sp10,&spC,&sp8);
    if(fn_8027E748((s32)arg0,0x3C)==0) M2C_FIELD(state,s32*,0x9C)=0;
    else {
        limit=fn_802707E8((s32)arg0,1);
        value=sp8;
        if(value==-1) { value=sp10; sp8=value; }
        if(value<limit) limit=value;
        M2C_FIELD(state,s32*,0x9C)=limit;
    }
    fn_80277B28(arg0,sp14,arg3);
    count=sp10; id=sp14;
    M2C_FIELD(dst,s32*,0)=M2C_FIELD(arg2,s32*,0);
    M2C_FIELD(dst,s32*,4)=M2C_FIELD(arg2,s32*,4);
    M2C_FIELD(dst,s32*,8)=M2C_FIELD(arg2,s32*,8);
    M2C_FIELD(dst,s32*,12)=M2C_FIELD(arg2,s32*,12);
    M2C_FIELD(dst,s32*,0x14)=M2C_FIELD(arg2,s32*,0x10);
    M2C_FIELD(dst,s32*,0x10)=id;
    M2C_FIELD(dst,s32*,0x20)=count;
    return fn_80277C5C(arg0,dst,id,count);
}

void fn_80277B28(void *arg0, s32 arg1, s32 arg2raw) {
 BufRange *arg2=(BufRange *)arg2raw;
 void *state;
 void *info;
 void *out;
 s32 size;
 s32 requested;
 u8 *dest;
 state=M2C_FIELD(arg0,void **,0x2670);
 info=M2C_FIELD(arg0,void **,0x2068);
 if(!state) out=0;
 else if(M2C_FIELD(info,s32 *,0x10)>0) out=0;
 else out=(u8 *)state+0xAD0;
 if(out && M2C_FIELD(out,s32 *,0)==0) {
 requested=arg2->size;
 dest=(u8 *)out+0x38;
 size=0x200;
 if(requested<size) size=requested;
 M2C_FIELD(dest,s32 *,0x200)=size;
 fn_8026C190(dest,(void *)arg2->start,size);
 if((u32)arg1==0x3FFFF) {
 M2C_FIELD(out,s32 *,4)=0;
 M2C_FIELD(out,s32 *,8)=0;
 } else {
 M2C_FIELD(out,s32 *,4)=arg1*50;
 M2C_FIELD(out,s32 *,8)=1;
 }
 M2C_FIELD(out,Unk8027E224Sub *,0xC)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDD4);
 M2C_FIELD(out,Unk8027E224Sub *,0x14)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDDC);
 M2C_FIELD(out,Unk8027E224Sub *,0x1C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDE4);
 M2C_FIELD(out,Unk8027E224Sub *,0x24)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDEC);
 M2C_FIELD(out,Unk8027E224Sub *,0x2C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDF4);
 M2C_FIELD(out,s32 *,0x34)=M2C_FIELD(arg0,s32 *,0xDFC);
 M2C_FIELD(out,s32 *,0)=1;
 }
}

#pragma use_lmw_stmw reset

#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
void fn_802783C8(void *arg0, void *arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void *state;
    s32 enabled;
    void *handle;
    s32 mode;
    s32 spC;
    s32 sp8;

    state = M2C_FIELD(arg0, void **, 0x2068);
    enabled = M2C_FIELD(state, s32 *, 0x98);
    handle = M2C_FIELD(state, void **, 0);
    mode = M2C_FIELD(state, s32 *, 4);
    if (enabled != 0) {
        fn_80258054(handle, &spC, &sp8);
        if (spC == 1) {
            mode = 5;
        } else {
            if (M2C_FIELD(arg0, s32 *, 0xEB0) == 0 && fn_8027E748((s32) arg0, 0x49) == 1) {
                sp8 = 1;
            }
            if (sp8 == 1) {
                mode = 2;
            }
        }
    }
    if (arg2 == 1 && (u32) (M2C_FIELD(arg1, s32 *, 0x18) - 1) <= 1) {
        mode = 2;
    }
    M2C_FIELD(state, s32 *, 4) = mode;
}

s32 fn_80278488(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802574C8(s32, s32, s32);
    s32 fn_802577A4(s32, s32, s32);
    s32 ret;

    if (fn_8027E748((s32)arg0, 7) != 0) {
        return 0;
    }
    if (arg1 == 3) {
        ret = fn_802574C8(arg2[0], arg2[1], M2C_FIELD(arg0, s32 *, 0x924) * M2C_FIELD(arg0, s32 *, 0x928));
        if (ret != 0) {
            M2C_FIELD(arg0, s32 *, 0x970)++;
        }
    } else if (arg1 == 2) {
        ret = fn_802577A4(arg2[0], arg2[1], M2C_FIELD(arg0, s32 *, 0x924) * M2C_FIELD(arg0, s32 *, 0x928));
        if (ret != 0) {
            M2C_FIELD(arg0, s32 *, 0x974)++;
        }
    } else {
        ret = 0;
    }
    return ret;
}

#pragma use_lmw_stmw on
s32 fn_80278554(void *arg0, s32 arg1) {
    void fn_8027ECEC(void *, s32);
    s32 fn_8027ED88(void *, s32);
    s32 fn_8027F368(void *, s32 *, s32 *);
    void fn_802802F8(void *, s32 *, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 var_r30;
    s32 temp_r29;
    void *temp_r31;
    void *sub;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 (*callback)(void *, s32, s32, s32);

    sub = (u8 *) arg0 + 0xD98;
    temp_r31 = M2C_FIELD(arg0, void **, 0x2068);
    if (M2C_FIELD(sub, s32 *, 0x118) == 0) {
        var_r30 = 0;
    } else {
        var_r30 = M2C_FIELD(sub, s32 *, 0x164) + (M2C_FIELD(sub, s32 *, 0xE4) - M2C_FIELD(sub, s32 *, 0x13C));
    }
    callback = M2C_FIELD(sub, s32 (**)(void *, s32, s32, s32), 0x18);
    temp_r29 = M2C_FIELD(sub, s32 *, 0xE8);
    if (callback != NULL) {
        return callback(arg0, arg1, var_r30, temp_r29);
    }
    if (arg1 == 1) {
        fn_8027ECEC(sub, var_r30);
    }
    if ((u32) (arg1 - 1) <= 1U) {
        var_r30 = fn_8027ED88(sub, var_r30);
    }
    fn_802802F8(arg0, &spC, &sp8);
    if (spC <= sp8 && M2C_FIELD(temp_r31, s32 *, 0xC) >= M2C_FIELD(arg0, s32 *, 0xAB4)) {
        return 0;
    }
    fn_8027F368(arg0, &sp14, &sp10);
    if (sp14 < 0) {
        return 0;
    }
    if (fn_80286470(sp14, sp10, var_r30 - (temp_r29 * M2C_FIELD(arg0, s32 *, 0xAC4)) / M2C_FIELD(arg0, s32 *, 0xAC8), temp_r29) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r31, s32 *, 0xC) = M2C_FIELD(temp_r31, s32 *, 0xC) + 1;
    return 1;
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 fn_802786A8(void *arg0, s32 arg1) {
    s32 fn_80243920(void *, s32, s32);
    void fn_80257DA4(s32, s32);
    void fn_802708D4(void *, s32, s32);
    s32 fn_80272BE8(s32, s32);
    void fn_8027C910(void *, s32, s32);
    struct Copy44 { s32 w[11]; };
    struct Copy44 *src = (struct Copy44 *)((u8 *)arg0 + 0xE58);
    struct Copy44 *dst = (struct Copy44 *)((u8 *)arg0 + 0xE84);
    s32 *state = M2C_FIELD(arg0, s32 **, 0x2068);
    s32 prev = *state;
    s32 t0;
    s32 t1;
    s32 delta;
    s32 err;

    if (M2C_FIELD(arg0, s32 *, 0xE7C) < M2C_FIELD(arg0, s32 *, 0xED4)) {
        *dst = *src;
    }
    t0 = fn_80243920((void *)arg1, 0, 1);
    t1 = ((s32 (*)(s32, s32))fn_80257DA4)(prev, arg1);
    delta = fn_80243920((void *)arg1, 0, 1) - t0;
    switch (t1) {
    case 0:
        err = 0;
        break;
    case -2:
        if (delta > 0) {
            err = 0;
        } else {
            err = fn_80272BE8((s32)arg0, -2);
        }
        break;
    case -3:
        if (delta > 0) {
            err = 0;
        } else {
            err = fn_80272BE8((s32)arg0, -3);
        }
        break;
    default:
        err = fn_80272BE8((s32)arg0, 0xFF000F07);
        break;
    }
    fn_802708D4(arg0, M2C_FIELD(arg0, s32 *, 0x2070), delta);
    M2C_FIELD(arg0, s64 *, 0x9B8) += delta;
    if (delta > 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
    }
    if (err != 0) {
        return err;
    }
    if (M2C_FIELD(state, s8 *, 0x6C) == 0) {
        M2C_FIELD(state, s32 *, 0xF4) = 1;
    }
    fn_8027C910(arg0, 1, M2C_FIELD(state, s32 *, 0x2C));
    return 0;
}

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void fn_80279034(void *arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 var_r7;
    s32 var_r8;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    var_r7 = 0;
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) == 3) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0x2C);
        switch (temp_r0) {                          /* irregular */
        case 2:
            temp_r3 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3 != NULL) {
                var_r7 = M2C_FIELD(temp_r3, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3, s32 *, 0x50);
            }
            break;
        case 3:
            temp_r3_2 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3_2 != NULL) {
                var_r7 = M2C_FIELD(temp_r3_2, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3_2, s32 *, 0x50);
            }
            temp_r4 = M2C_FIELD(arg1, void **, 0xEC);
            if (temp_r4 != NULL) {
                var_r7 += M2C_FIELD(temp_r4, s32 *, 0x4C);
                var_r8 += M2C_FIELD(temp_r4, s32 *, 0x50);
            }
            break;
        }
    }
    *arg2 = var_r7;
    *arg3 = var_r8;
}


#pragma push
#pragma opt_propagation off
void fn_802790B4(u8 *arg0) {
typedef struct { s32 v[8]; } Blk20;
void fn_8027F824(s32 *, s32 *, s32 *);
s32 *src = (s32 *)(arg0 + 0xE58);
s32 *base = (s32 *)(arg0 + 0xDD4);
s32 *dst = (s32 *)(arg0 + 0xEB0);
Blk20 tmp;
s32 t, n;
s32 flag;
if (*dst == 0) {
flag = 0;
tmp = *(Blk20 *)&src[1];
switch (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2068), s32 *, 4)) {
case 2: flag = 1; break;
case 3: flag = 1; break;
}
if (flag == 0 && M2C_FIELD(arg0, s32 *, 0xA2C) != 0) tmp.v[6] = 0;
fn_8027F824(tmp.v, &t, &n);
*(Blk20 *)&dst[1] = tmp;
dst[9] = t - base[9];
dst[10] = n;
dst[0] = 1;
}
#pragma pop
}

s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2) {
 s32 info[7]; s32 found;
 s32 n; u8 *p,*q; s32 length; u8 *second; s32 nonzero, i; u32 hit;
 if(fn_80270350((s32)arg0,M2C_FIELD(arg0,s32*,0x2070),(s32)info)) return 0;
 if(info[1]==0) return 0;
 hit=fn_80275B40(info,arg2,&found);
 if(hit==0) {n=info[1]+info[3]-3;arg2=n>0?n:0;}
 else if((u32)info[0]<=hit && hit<(u32)info[0]+info[1]) arg2=hit-info[0];
 else if((u32)info[2]<=hit && hit<(u32)info[2]+info[3]) arg2=info[1]+(hit-info[2]);
 else arg2=0;
 fn_802704A8((s32)arg0,M2C_FIELD(arg0,s32*,0x2070),arg2);
 p=(u8*)info[0];length=info[1];second=(u8*)info[2];nonzero=0;
 for(i=0;i<(arg2<3?arg2:3);p++,i++) {
 q=i<length?p:second+(i-length);
 if((s8)*q!=0) {nonzero=1;break;}
 }
 if(nonzero) M2C_FIELD(arg0,s64*,0x9c0)=((s64)M2C_FIELD(arg0,u32*,0x9c4)|((s64)M2C_FIELD(arg0,u32*,0x9c0)<<32))+arg2;
 M2C_FIELD(arg0,s64*,0x9b8)=((s64)M2C_FIELD(arg0,u32*,0x9bc)|((s64)M2C_FIELD(arg0,u32*,0x9b8)<<32))+arg2;
 return arg2;
}

s32 fn_8027939C(s32 arg0) {
s32 fn_8027E748(s32, s32);
s32 fn_802794C8(s32, s32 *);
s32 fn_80272BE8(M2C_UNK, M2C_UNK);
M2C_UNK fn_8025A188();
s32 fn_8027CDE8();
void fn_8027A054(s32);
void fn_80279728(void *, u32);
s32 *slot;
s32 h;
s32 ret;
if (fn_8027E748(arg0, 5) == 0) return 0;
slot = (s32 *)(arg0 + 0x2450);
M2C_FIELD(arg0, s32 **, 0x2068) = slot;
ret = fn_802794C8(arg0, slot);
if (ret != 0) return ret;
h = fn_80259F3C();
if (h == 0) return fn_80272BE8(0, 0xFF000F0A);
if (fn_80257B40(h, fn_80279728, arg0) != 0) {
fn_8025A188(h);
return fn_80272BE8(0, 0xFF000F0B);
}
fn_8025A244(h, 1, fn_8027E748(arg0, 0));
fn_8025A244(h, 2, fn_8027E748(arg0, 1));
fn_8025A244(h, 6, M2C_FIELD(arg0, s32 *, 0x40));
*slot = h;
if (fn_8027CDE8() != 0) fn_8027A054(arg0);
return 0;
}

s32 fn_802794C8(s32 arg0,s32 *arg1) {
 s32 fn_80279DD0(void *); void fn_80279650(u8 *,s32 *,s32); void fn_80286564(void *,s32,u32); void fn_8027A1A0(void *);
 s32 result=fn_80279DD0((void*)arg0); s32 i; u8 *p;
 if(result) return result;
M2C_FIELD(arg1,s32*,0)=0;
M2C_FIELD(arg0,s32*,10228)=0;
M2C_FIELD(arg1,s32*,4)=5;
M2C_FIELD(arg1,s32*,8)=192;
M2C_FIELD(arg1,s32*,196)=1;
M2C_FIELD(arg1,s32*,192)=0;
M2C_FIELD(arg0,s32*,10224)=0;
M2C_FIELD(arg1,s32*,232)=0;
M2C_FIELD(arg1,s32*,236)=0;
M2C_FIELD(arg1,s32*,240)=0;
M2C_FIELD(arg1,s32*,244)=0;
M2C_FIELD(arg1,s32*,248)=0;
M2C_FIELD(arg1,s32*,252)=0;
fn_80279650((u8*)arg0+0x27f8,(s32*)((u8*)arg0+0x27ac),16);
M2C_FIELD(arg1,s32*,12)=0; M2C_FIELD(arg1,s32*,16)=0;
fn_80286564((u8*)arg1+20,-1,32);
M2C_FIELD(arg1,s32*,148)=-1;
M2C_FIELD(arg1,s32*,152)=0;
M2C_FIELD(arg1,s32*,156)=2147483647;
M2C_FIELD(arg1,s32*,160)=0;
M2C_FIELD(arg1,s32*,164)=0;
M2C_FIELD(arg1,s32*,168)=0;
M2C_FIELD(arg1,s32*,180)=-1;
M2C_FIELD(arg1,s32*,176)=-1;
M2C_FIELD(arg1,s32*,184)=0;
M2C_FIELD(arg1,s32*,188)=-1;
fn_8027A1A0((u8*)arg0+0x38f8); p=(u8*)arg0+0x390c;
for(i=0;i<16;i++) M2C_FIELD(arg0, u8**,0x2858+i*0x110)=p+i*8;
M2C_FIELD(arg1,s32*,0x104)=-1; M2C_FIELD(arg1,s32*,0x100)=-1;
return 0;
}

#pragma use_lmw_stmw on
void fn_80279650(u8 *p, s32 *arg1, s32 arg2) {
 void fn_8027ECB0(void *, s32);
 void fn_80286564(void *, s32, u32);
 s32 *src = arg1;
 s32 i;
 for (i = 0; i < arg2; i++) {
  M2C_FIELD(p, s32 *, 0) = 0;
  M2C_FIELD(p, s32 *, 4) = 0;
  M2C_FIELD(p, s16 *, 0xC) = 0;
  M2C_FIELD(p, s16 *, 0xE) = 0;
  M2C_FIELD(p, s16 *, 0x10) = 0;
  M2C_FIELD(p, s16 *, 0x12) = 0;
  M2C_FIELD(p, s32 *, 0x14) = 5;
  fn_8027ECB0(p + 0x18, 0);
  M2C_FIELD(p, s32 *, 8) = *src;
  M2C_FIELD(p, s32 *, 0x44) = 0;
  M2C_FIELD(p, s32 *, 0x48) = 1;
  M2C_FIELD(p, s32 *, 0x4C) = 0;
  M2C_FIELD(p, s32 *, 0x50) = 0;
  M2C_FIELD(p, s32 *, 0x54) = 0;
  M2C_FIELD(p, s32 *, 0x58) = 0;
  M2C_FIELD(p, s32 *, 0x5C) = 0;
  M2C_FIELD(p, s32 *, 0x64) = -1;
  fn_80286564(p + 0x68, -1, 0x20);
  M2C_FIELD(p, s32 *, 0xEC) = -1;
  M2C_FIELD(p, s32 *, 0xE8) = -1;
  M2C_FIELD(p, s32 *, 0xF0) = 0;
  M2C_FIELD(p, s32 *, 0xF4) = 0;
  M2C_FIELD(p, s32 *, 0xF8) = 0;
  M2C_FIELD(p, s32 *, 0xFC) = 0;
  M2C_FIELD(p, s16 *, 0x100) = 0;
  src++;
  p += 0x110;
 }
}
#pragma use_lmw_stmw reset

void fn_80279728(void *arg0, u32 arg1) {
    M2C_UNK fn_80272BE8();
    if (arg1 + 3 <= 1) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if ((arg1 & 0xFFFF0000) == 0xFF040000) {
        fn_80272BE4(arg0, arg1);
    } else {
        fn_80272BE8(arg0, arg1);
    }
}

s32 fn_8027975C(void *arg0) {
    M2C_UNK fn_80272BE8();
    void fn_80279E98(void *);
    M2C_UNK fn_8025A188();
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = M2C_FIELD(arg0, s32 **, 0x2068);
    temp_r30 = *temp_r31;
    if (temp_r30 == 0) {
        return 0;
    }
    fn_80279E98(arg0);
    if (fn_8025A188(temp_r30) != 0) {
        return fn_80272BE8(arg0, 0xFF000F0C);
    }
    *temp_r31 = 0;
    return 0;
}

s32 fn_802797E0(void *arg0) {
    void fn_80257E4C();
    s32 temp;

    temp = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp == 0) {
        return 0;
    }
    fn_80257E4C(temp);
    return 0;
}

s32 fn_8027981C(void) {
    return 0;
}

s32 fn_80279824(void) {
    return 0;
}

s32 fn_8027982C(void) {
    return 0;
}

void fn_80279834(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_80279840(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_8027984C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027A23C();
    extern void fn_80279858(void *, void *, void *);
    fn_8027A23C(arg0, arg1, arg2, fn_80279858);
}

void fn_80279858(void *arg0, void *arg1, void *arg2) {
M2C_FIELD(arg2,s32*,0)=M2C_FIELD(arg1,s32*,104);
M2C_FIELD(arg2,s32*,4)=M2C_FIELD(arg1,s32*,108);
M2C_FIELD(arg2,s32*,8)=M2C_FIELD(arg1,s32*,112);
M2C_FIELD(arg2,s32*,12)=M2C_FIELD(arg1,s32*,116);
M2C_FIELD(arg2,s32*,16)=M2C_FIELD(arg1,s32*,128);
M2C_FIELD(arg2,s32*,20)=M2C_FIELD(arg1,s32*,68);
M2C_FIELD(arg2,s32*,24)=M2C_FIELD(arg1,s32*,72);
M2C_FIELD(arg2,s32*,28)=M2C_FIELD(arg0,s32*,64);
M2C_FIELD(arg2,s32*,32)=M2C_FIELD(arg1,s32*,8);
M2C_FIELD(arg2,s32*,36)=M2C_FIELD(arg1,s32*,76);
M2C_FIELD(arg2,s32*,40)=M2C_FIELD(arg1,s32*,80);
M2C_FIELD(arg2,s32*,44)=M2C_FIELD(arg1,s32*,84);
M2C_FIELD(arg2,s32*,48)=M2C_FIELD(arg1,s32*,88);
M2C_FIELD(arg2,s32*,52)=M2C_FIELD(arg1,s32*,92);
M2C_FIELD(arg2,s32*,56)=M2C_FIELD(arg1,s32*,96);
M2C_FIELD(arg2,s32*,60)=M2C_FIELD(arg1,s32*,168);
M2C_FIELD(arg2,s32*,64)=M2C_FIELD(arg1,s32*,172);
if(M2C_FIELD(arg1,s32*,0xA8)==0) M2C_FIELD(arg2,s32*,0x48)=2; else M2C_FIELD(arg2,s32*,0x48)=1;
M2C_FIELD(arg2,s64*,80)=M2C_FIELD(arg1,s64*,232);
M2C_FIELD(arg2,s32*,88)=M2C_FIELD(arg1,s32*,160);
M2C_FIELD(arg2,s32*,92)=M2C_FIELD(arg1,s32*,164);
M2C_FIELD(arg2,s32*,96)=M2C_FIELD(arg1,s32*,176);
M2C_FIELD(arg2,s32*,100)=M2C_FIELD(arg1,s32*,180);
M2C_FIELD(arg2,s16*,104)=M2C_FIELD(arg1,s16*,184);
M2C_FIELD(arg2,s16*,106)=M2C_FIELD(arg1,s16*,186);
M2C_FIELD(arg2,u8*,108)=M2C_FIELD(arg1,u8*,189);
M2C_FIELD(arg2,u8*,109)=M2C_FIELD(arg1,u8*,190);
M2C_FIELD(arg2,u8*,110)=M2C_FIELD(arg1,u8*,191);
M2C_FIELD(arg2,u8*,111)=M2C_FIELD(arg1,u8*,193);
M2C_FIELD(arg2,u8*,112)=M2C_FIELD(arg1,u8*,194);
M2C_FIELD(arg2,u8*,113)=M2C_FIELD(arg1,u8*,195);
M2C_FIELD(arg2,u8*,114)=M2C_FIELD(arg1,u8*,196);
M2C_FIELD(arg2,u8*,115)=M2C_FIELD(arg1,u8*,197);
M2C_FIELD(arg2,u8*,116)=M2C_FIELD(arg1,u8*,198);
M2C_FIELD(arg2,u8*,117)=M2C_FIELD(arg1,u8*,199);
M2C_FIELD(arg2,u8*,118)=M2C_FIELD(arg1,u8*,200);
M2C_FIELD(arg2,u8*,119)=M2C_FIELD(arg1,u8*,201);
M2C_FIELD(arg2,u8*,120)=M2C_FIELD(arg1,u8*,202);
M2C_FIELD(arg2,u8*,121)=M2C_FIELD(arg1,u8*,203);
M2C_FIELD(arg2,u8*,122)=M2C_FIELD(arg1,u8*,204);
M2C_FIELD(arg2,s16*,124)=M2C_FIELD(arg1,s16*,256);
}

void fn_802799C4(void) {
    M2C_UNK fn_8027A3B4();
    fn_8027A3B4();
}

s32 fn_802799C8(void *arg0) {
    s32 fn_80279A5C(void *, void *, s32 *);
    s32 fn_8027E748(s32, s32);
    s32 sp8;
    s32 ret;
    void *state;

    state = M2C_FIELD(arg0, void **, 0x2068);
    ret = fn_80279A5C(arg0, state, &sp8);
    if (ret != 0) {
        return ret;
    }
    M2C_FIELD(state, s32 *, 4) = 2;
    if (sp8 == 0 || fn_8027E748((s32) arg0, 0x30) == 0) {
        M2C_FIELD(state, s32 *, 8) = 0xC0;
    } else {
        M2C_FIELD(state, s32 *, 8) = 0xC8;
    }
    return 0;
}

s32 fn_80279A54(void) {
    return 0;
}

#pragma global_optimizer off
s32 fn_80279A5C(void *arg0,void *arg1,s32 *arg2) {
 s32 fn_80258420(s32,s32 *,s32 *);
 s32 fn_80272BE8(s32,s32);
 s32 input[2];
 s32 output[2];
 void *p,*base,*state;
 s32 handle;
 void *data;
 *arg2=0;
 base=M2C_FIELD(arg0,void **,0x2670);
 state=M2C_FIELD(arg0,void **,0x2068);
 if(!base) p=0;
 else if(M2C_FIELD(state,s32 *,0x10)>0) p=0;
 else p=(u8 *)base+0xAD0;
 if(!p) return 0;
 if(!*(s32 *)p) return 0;
 handle=*(s32 *)arg1;
 data=(u8 *)p+0x38;
 *(CriInfo44 *)((u8 *)arg0+0xDD4)=*(CriInfo44 *)((u8 *)p+0xC);
 input[0]=(s32)data;
 input[1]=M2C_FIELD(p,s32 *,0x238);
 if(fn_80258420(handle,input,output)!=0) return fn_80272BE8((s32)arg0,0xFF000F1B);
 *arg2=1;return 0;
}
#pragma global_optimizer reset
void fn_80279B8C(void) {
    M2C_UNK memset();

    memset(s_savedInfo, 0, 0x24);
    memset(s_saved28, 0, 8);
    memset(s_saved30, 0, 0x40);
}

void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2) {
    extern SavedState lbl_80489F58;
    SavedState *state = &lbl_80489F58;
    SavedHead *head = (SavedHead *) &state->info;
    s32 *sizes = (s32 *) state->unk28;
    s32 *out = (s32 *) state->unk30;
    s32 i;
    *head = *(SavedHead *) arg0;
    head->words[4] = 0;
    state->info.words[8] = 0;
    sizes[0] = (arg1[0] + 0x1F) & ~0x1F;
    sizes[1] = (arg1[1] + 0x1F) & ~0x1F;
    for (i = 0; i < 16; i++) {
        if (i < arg0[7]) {
            out[i] = (arg2[i] + 0x1F) & ~0x1F;
        } else {
            out[i] = 0;
        }
    }
}

void fn_802799C8_placeholder_unused(void);
s32 fn_80279D34(void) {
    s32 count = s_savedInfo[7];
    s32 *p;
    s32 i;

    if ((u32) (count - 1) > 0xF) {
        return -1;
    }
    if (s_savedInfo[4] == 0 || s_savedInfo[8] == 0) {
        p = (s32 *) s_saved28;
        if (p[0] == 0) {
            return -1;
        }
        if (p[1] == 0) {
            return -1;
        }
        p = (s32 *) s_saved30;
        for (i = 0; i < count; i++) {
            if (p[i] == 0) {
                return -1;
            }
        }
    }
    return 0;
}

M2C_UNK memcpy(void *, const void *, unsigned long);
M2C_UNK fn_80272BE8(s32, s32);
#pragma cplusplus on
extern "C" s32 fn_80279DD0(void *arg0) {
extern SavedState lbl_80489F58;


SavedState *state=&lbl_80489F58;
if(fn_80279D34()) return fn_80272BE8(0,0xFF000F15);
*(SavedInfo *)((u8 *)arg0+0x2780)=state->info;
memcpy((u8 *)arg0+0x27A4,state->unk28,8);
memcpy((u8 *)arg0+0x27AC,state->unk30,0x40);
return 0;
}
#pragma cplusplus reset
void fn_80279E98(void *arg0) {
    extern SavedState lbl_80489F58;
    M2C_UNK memcpy();

    lbl_80489F58.info = *(SavedInfo *) ((u8 *) arg0 + 0x2780);
    memcpy(lbl_80489F58.unk28, (u8 *) arg0 + 0x27A4, 8);
    memcpy(lbl_80489F58.unk30, (u8 *) arg0 + 0x27AC, 0x40);
    lbl_80489F58.unk70 = M2C_FIELD(arg0, s32 *, 0x38F8);
    lbl_80489F58.unk74 = M2C_FIELD(arg0, s32 *, 0x38FC);
    lbl_80489F58.unk78 = M2C_FIELD(arg0, s32 *, 0x3900);
}

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3) {
    s32 alignedW;
    s32 alignedH;
    s32 pitchY;
    s32 pitchUV;

    M2C_FIELD(arg3, s32 *, 8) = base;
    alignedW = (width + 15) / 16 * 16;
    pitchY = (alignedW + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xE) = pitchY;
    pitchUV = (alignedW / 2 + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xC) = pitchUV;
    alignedH = (height + 15) / 16 * 16;
    base += alignedH * pitchY;
    M2C_FIELD(arg3, s32 *, 0) = base;
    M2C_FIELD(arg3, s32 *, 4) = base + alignedH / 2 * pitchUV;
}

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8027A06C(s32, s32, s32, s32);

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000185);
    } else {
        fn_8027A06C(arg0, arg1, arg2, arg3);
    }
}

void fn_8027A054(s32 arg0) {
    extern SavedState lbl_80489F58;
    M2C_UNK fn_8027A06C(s32, s32, s32, s32);

    fn_8027A06C(arg0, lbl_80489F58.unk70, lbl_80489F58.unk74, lbl_80489F58.unk78);
}

s32 fn_8027A06C(s32 arg0, s32 base, s32 count, s32 stride) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 *t = (s32 *)(arg0 + 0x38F8);
    s32 i;
    s32 addr;

    if (base == 0 || count == 0 || stride == 0) {
        t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0; t[7] = 0;
        t[8] = 0; t[9] = 0; t[10] = 0; t[11] = 0; t[12] = 0; t[13] = 0; t[14] = 0; t[15] = 0;
        t[16] = 0; t[17] = 0; t[18] = 0; t[19] = 0; t[20] = 0; t[21] = 0; t[22] = 0; t[23] = 0;
        t[24] = 0; t[25] = 0; t[26] = 0; t[27] = 0; t[28] = 0; t[29] = 0; t[30] = 0; t[31] = 0;
        t[32] = 0; t[33] = 0; t[34] = 0; t[35] = 0; t[36] = 0;
        return 0;
    }
    if (count < M2C_FIELD(arg0, s32 *, 0x30) + 3) {
        return fn_80272BE8(arg0, 0xFF000F1D);
    }
    t[0] = base;
    t[1] = count;
    t[2] = stride;
    t[3] = base;
    t[4] = 0;
    addr = base + stride;
    for (i = 0; i < (count - 1 < 16 ? count - 1 : 16); i++) {
        t[5] = addr;
        addr += stride;
        t[6] = 0;
        t += 2;
    }
    return 0;
}

void fn_8027A1A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

#pragma use_lmw_stmw on
s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*)) {
void *fn_8027A7E8(void*); s32 fn_8027FECC(void*,void*); s32 fn_80280398(void*);
void *p; s32 i,n; u8 *entry; u8 *slot;
if(fn_8027E748((s32)arg0,15)==0 && M2C_FIELD(arg0,s32*,0x5C)==1) {*arg1=0; return 0;}
p=fn_8027A7E8(arg0);if(!p) {*arg1=0;return 0;}
n=M2C_FIELD(arg0,s32*,0x27EC);entry=(u8*)arg0+0x27F8;
for(i=0;i<n;i++,entry+=0x110) {if(entry==p) {slot=(u8*)arg0+i*0x88+0x1758;goto found;}}
slot=0;
found:
*(s32*)slot=1;
M2C_FIELD(arg0,void**,0x27F4)=p;
*arg1=slot+8;arg3(arg0,p,slot+8);
M2C_FIELD(arg0,s32*,0x1018)=M2C_FIELD(*arg1,s32*,0x14);
M2C_FIELD(arg0,s32*,0x101C)=M2C_FIELD(*arg1,s32*,0x18);
if(fn_8027FECC(arg0,*arg1)==0) {*arg1=0;return 0;}
if(fn_80280398(arg0)==0) {*arg1=0;return 0;}
if(M2C_FIELD(arg0,s32*,0x68)==2) {
s32 old=M2C_FIELD(arg0,s32*,0x6C);
M2C_FIELD(arg0,s32*,0x6C)=old+1;
if(M2C_FIELD(arg0,s32*,0x6C)<0) M2C_FIELD(arg0,s32*,0x6C)=0;
*arg2=old;M2C_FIELD(p,s32*,0x64)=old;
} return 0;
}

#pragma dont_inline off
#pragma global_optimizer off
static inline s32 CriClearReleasedFrame(s32 *slot, u8 *frame) {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32*,0)==4) M2C_FIELD(frame,s32*,0)=3;
 else M2C_FIELD(frame,s32*,0)=0;
 M2C_FIELD(frame,s32*,0x64)=-1;
 }
 return 0;
}
static inline s32 CriReleaseFrame_8027A3B4(void *input, void *arg1, s32 *arg2) {
 u8 *frame=arg1;
 void *arg0=input;
 s32 *slot=arg2;
 s32 status,result;
 s32 i;
 u8 *p;
 if(M2C_FIELD(arg0,s32 *,0x68)==2) {
 frame=CriFindFrameById(arg0,*slot);
 if(frame==0) { status=fn_80272BE8((s32)arg0,0xFF000F1F);goto checked; }
 slot=(s32*)CriFindFrameSlot(arg0,frame);
 } else {
 slot=(s32*)(frame-8);
 if(*slot!=1) {status=fn_80272BE8((s32)arg0,0xFF000F0E);goto checked;}
 frame=CriFindFrameForBuffer(arg0,frame);
 if(M2C_FIELD(arg0,void **,0x27F4)!=frame) {status=fn_80272BE8((s32)arg0,0xFF000F0F);goto checked;}
 }
 status=0;
 checked:
 if(status) return status;
 else {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32 *,0)==4) M2C_FIELD(frame,s32 *,0)=3;
 else M2C_FIELD(frame,s32 *,0)=0;
 M2C_FIELD(frame,s32 *,0x64)=-1;
 }
 result=0;
 }
 return result;
}
s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2) {
 M2C_UNK fn_80272DCC(M2C_UNK *);
 M2C_UNK fn_80272DD0(M2C_UNK *);
 M2C_UNK lock;
 s32 result;
 u8 *frame=arg1;
 void *arg0=input;
 s32 *slot=arg2;
 s32 status;
 s32 i;
 u8 *p;
 fn_80272DCC(&lock);
 if(M2C_FIELD(arg0,s32 *,0x68)==2) {
 frame=CriFindFrameById(arg0,*slot);
 if(frame==0) { status=fn_80272BE8((s32)arg0,0xFF000F1F);goto checked; }
 slot=(s32*)CriFindFrameSlot(arg0,frame);
 } else {
 slot=(s32*)(frame-8);
 if(*slot!=1) {status=fn_80272BE8((s32)arg0,0xFF000F0E);goto checked;}
 frame=CriFindFrameForBuffer(arg0,frame);
 if(M2C_FIELD(arg0,void **,0x27F4)!=frame) {status=fn_80272BE8((s32)arg0,0xFF000F0F);goto checked;}
 }
 status=0;
 checked:
 result=status;
 if(status==0) {
 *slot=0;
 if(frame) {
 if(M2C_FIELD(frame,s32 *,0)==4) M2C_FIELD(frame,s32 *,0)=3;
 else M2C_FIELD(frame,s32 *,0)=0;
 M2C_FIELD(frame,s32 *,0x64)=-1;
 }
 result=0;
 }
 fn_80272DD0(&lock);
 return result;
}
#pragma global_optimizer reset
#pragma dont_inline reset

void fn_8027A600(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x27F0) = 1;
}

s32 fn_8027A60C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x27F0);
}

void fn_8027A614(void *arg0) {
    s32 *entry;
    s32 count;
    s32 i;

    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++) {
        if (entry[0] == 2 || entry[0] == 4) {
            entry[0x3F] = 1;
        }
        entry += 0x44;
    }
}

s32 fn_8027A650(void *arg0) {
    s32 lock[4];
    s32 count;
    s32 *entry;
    s32 i;
    s32 result;

    fn_80272DCC(lock);
    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = 0;
    for (i = 0; i < count; i++) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            result++;
        }
        entry += 0x44;
    }
    if (M2C_FIELD(arg0, s32 *, 0x27F0) == 1 && result == 0) {
        result = -1;
    }
    fn_80272DD0(lock);
    return result;
}

void *fn_8027A6F0(void *arg0) {
    s32 lock[4];
    s32 i;
    s32 count;
    s32 *entry;

    fn_80272DCC(lock);
    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++, entry += 0x44) {
        if (entry[0] == 0 && entry[1] == 0) {
            entry[0] = 1;
            break;
        }
    }
    if (i == count) {
        entry = NULL;
    }
    fn_80272DD0(lock);
    return entry;
}

#pragma pop

void fn_8027A780(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void fn_8027A794(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 2;
    }
}

void fn_8027A7A8(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 4;
    }
}

void fn_8027A7BC(s32 *arg0) {
    if (arg0 != NULL) {
        if ((s32) *arg0 == 4) {
            *arg0 = 2;
            return;
        }
        *arg0 = 0;
    }
}

#pragma use_lmw_stmw on
void *fn_8027A7E8(void *arg0) {
    s32 lock[4];
    s32 i;
    s32 found;
    s32 *entry;
    s32 *result;
    s32 count;
    s32 fn_8027AA7C(void *, void *);

    fn_80272DCC(lock);
    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = NULL;
    found = 0;
    for (i = 0; i < count; i++, entry += 0x44) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            found++;
            if (fn_8027AA7C(result, entry) != 0) {
                result = entry;
            }
        }
    }
    if (found == 1 && M2C_FIELD(arg0, s32 *, 0x27F0) == 0 && M2C_FIELD(result, s32 *, 0xFC) == 0) {
        result = NULL;
    }
    fn_80272DD0(lock);
    return result;
}

s32 fn_8027A8AC(void *arg0) {
s32 fn_80272BE8(M2C_UNK,M2C_UNK);
s32 fn_80272D98(void *);
M2C_UNK fn_80272DCC(M2C_UNK *);
M2C_UNK fn_80272DD0(M2C_UNK *);
void fn_8027A984(void *,s32 *,void **);
s32 fn_8027E748(s32,s32);
s32 fn_8027FF24(void *,s32,s32);
s32 sp10;
void *spC;
s32 sp8;
if(fn_80272D98(arg0)!=0) {
fn_80272BE8(0,0xFF000183);
return 0;
}
fn_80272DCC(&sp10);
if(M2C_FIELD(arg0,s32*,0x54)!=4) spC=NULL;
else {
fn_8027A984(arg0,&sp8,&spC);
if(spC!=NULL && fn_8027E748((s32)arg0,15)!=0 && fn_8027FF24(arg0,M2C_FIELD(spC,s32*,0x44),M2C_FIELD(spC,s32*,0x48))==0)
spC=NULL;
}
fn_80272DD0(&sp10);
return spC!=NULL;
}

#pragma use_lmw_stmw on
void fn_8027A984(void *arg0, s32 *arg1, void **arg2) {
s32 fn_8027AA7C(void *,void *);
u8 *entry;
s32 total, count, i, state;
entry=(u8 *)arg0+0x27F8;
total=M2C_FIELD(arg0,s32 *,0x27EC);
*arg1=0; *arg2=NULL;
count=0;
i=0;
for(;i<total;i++,entry+=0x110) {
state=M2C_FIELD(entry,s32 *,0);
if((state==2 || state==4) && M2C_FIELD(entry,s32 *,0x64)==-1) {
count++;
if(fn_8027AA7C((void *)*arg1,entry)!=0) { *arg2=(void *)*arg1; *arg1=(s32)entry; }
else if(fn_8027AA7C(*arg2,entry)!=0) *arg2=entry;
}
}
if(M2C_FIELD(arg0,s32 *,0x27F0)==0) count--;
if(count<=0) { *arg1=0; *arg2=NULL; return; }
if(count==1) *arg2=NULL;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_8027AA7C(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x54);
    if (temp_r5 < temp_r0) {
        return 1;
    }
    if (temp_r5 > temp_r0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xF0);
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 0xF0);
    if (temp_r5_2 < temp_r0_2) {
        return 1;
    }
    if (temp_r5_2 > temp_r0_2) {
        return 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xF4);
    temp_r5_3 = M2C_FIELD(arg1, s32 *, 0xF4);
    if (temp_r5_3 < temp_r0_3) {
        return 1;
    }
    if (temp_r5_3 > temp_r0_3) {
        return 0;
    }
    return M2C_FIELD(arg1, s32 *, 0xF8) < M2C_FIELD(arg0, s32 *, 0xF8);
}

s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2) {
    s32 (*callback)(s32);
    s32 temp_r0;
    s32 param;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x91C);
    if (temp_r0 > 0 && (temp_r0 != arg1 || M2C_FIELD(arg0, s32 *, 0x920) != arg2)) {
        return -1;
    }
    callback = M2C_FIELD(arg0, s32 (**)(s32), 0xD7C);
    param = M2C_FIELD(arg0, s32 *, 0xD80);
    if (callback != NULL && callback(param) != 0) {
        return -1;
    }
    return 0;
}

s32 fn_8027AB88(s32 arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;
    s32 mode;
    void *p = (void *)arg0;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000142);
    }
    temp_r0 = M2C_FIELD(p, s32 *, 0x5C);
    if (arg1 == 0) {
        if (temp_r0 == 0) {
            return 0;
        }
        mode = 0;
    } else {
        mode = 2;
        if (temp_r0 == 0) {
            mode = 1;
        }
    }
    M2C_FIELD(p, s32 *, 0x5C) = arg1;
    var_r31 = 0;
    switch (mode) {
    case 2:
        if ((s32) M2C_FIELD(p, s32 *, 0x54) == 4) {
            temp_r0 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 2);
                sp8 = 2;
                temp_r3 = fn_80280C78(p, 7, 8, &sp8, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = M2C_FIELD(p, s32 *, 0x60);
        M2C_FIELD(p, s32 *, 0x60) = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(p, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = M2C_FIELD(p, s32 *, 0x60) - 1;
        M2C_FIELD(p, s32 *, 0x60) = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = M2C_FIELD(p, s32 *, 0x58);
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 0);
                var_r31 = 0;
                sp10 = 0;
                temp_r3_3 = fn_80280C78(p, 7, 8, &sp10, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    M2C_FIELD(p, s32 *, 0x50) = 1;
    return var_r31;
}

s32 fn_8027AD7C(void *arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = 0;
    switch (arg1) {                                 /* irregular */
    case 2:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x54) == 4) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 2);
                sp10 = 2;
                temp_r3 = fn_80280C78(arg0, 7, 8, &sp10, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(arg0, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x60) - 1;
        M2C_FIELD(arg0, s32 *, 0x60) = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 0);
                var_r31 = 0;
                sp8 = 0;
                temp_r3_3 = fn_80280C78(arg0, 7, 8, &sp8, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    return var_r31;
}

s32 fn_8027AF0C(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    M2C_UNK fn_8027CC40(void *);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000143);
    }
    fn_8027CC40(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    return 0;
}

s32 fn_8027AF68(void *arg0) {
    M2C_UNK fn_8027CC40();
    fn_8027CC40();
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    return 0;
}

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272D98();
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_802802EC(void *, s32, s32);
    void fn_8026F750(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000144);
    }
    fn_802802EC((void *) arg0, arg1, arg2);
    fn_8026F750(arg0, arg1, arg2);
    return 0;
}

s32 fn_8027B024(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000145);
    }
    fn_8027E418(arg0, 0x1E, arg1);
    return 0;
}

s32 fn_8027B08C(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000146);
    }
    fn_8027E418(arg0, 0x1D, arg1);
    return 0;
}

void fn_8027B0F4(void) {
    extern s32 lbl_80489FD8[];
    lbl_80489FD8[0] = 0;
}

void fn_8027B104(void) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK fn_8027EDBC();
    M2C_UNK sp8;

    fn_80272DCC(&sp8);
    fn_8027EDBC();
    fn_80272DD0(&sp8);
}

s32 fn_8027B134(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x54) - 1) > 3U) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x64) == 1) {
        return 1;
    }
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

s32 fn_8027B170(s32 arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    M2C_UNK fn_8027B220(s32);
    extern u8 lbl_80414CE0[];
    extern void *lbl_8047726C[];
    void *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000138);
    }
    p = lbl_8047726C[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80414CE0, s32 *, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80414CE0 + 4);
    }
    fn_8027B220(arg0);
    p = lbl_8047726C[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80414CE0 + 0x6C);
    }
    return 0;
}

#pragma global_optimizer off
s32 fn_8027B6A0(void *arg0) {
    s32 fn_802707F8(s32, s32);
    s32 fn_80270808(void *, s32);
    s32 fn_8027B92C(s32);
    void fn_8027B9F4(s32);
    s32 fn_8027BFA4(s32);
    void fn_8027DDD8(void *, s32, s32);
    void fn_8027E608(s32, s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415318[];
    s32 var_r31;
    s32 var_r30;
    s32 var_r0;
    void *obj;

    var_r30 = M2C_FIELD(arg0, s32 *, 0x54);
    var_r31 = M2C_FIELD(arg0, s32 *, 0x58);
    if (fn_8027B92C((s32) arg0) == 0) {
        return var_r30;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA30) == 1 && fn_80270808(arg0, 1) == 0 && fn_802707F8((s32) arg0, 1) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA34) == 1 && fn_80270808(arg0, 2) == 0 && fn_802707F8((s32) arg0, 2) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    }
    fn_8027DDD8(arg0, M2C_FIELD(arg0, s32 *, 0xA30), M2C_FIELD(arg0, s32 *, 0xA34));
    if (M2C_FIELD(arg0, s32 *, 0xA34) == 0 && M2C_FIELD(arg0, s32 *, 0xA58) == 2) {
        fn_8027E608((s32) arg0, 0xF, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xA30) == 0 && M2C_FIELD(arg0, s32 *, 0xA58) == 1) {
        fn_8027E608((s32) arg0, 0xF, 2);
    }
    if (M2C_FIELD(arg0, s32 *, 0xA58) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x107C) != 0) {
            fn_8027E608((s32) arg0, 0xF, 5);
        } else {
            fn_8027E608((s32) arg0, 0xF, 1);
        }
    }
    fn_8027B9F4((s32) arg0);
    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80415318, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80415318, void **, 0x18) = (u8 *) arg0 + 0xA30;
        M2C_FIELD(lbl_80415318, void **, 0x24) = (u8 *) arg0 + 0xA34;
        M2C_FIELD(lbl_80415318, void **, 0x30) = (u8 *) arg0 + 0xA58;
        M2C_FIELD(lbl_80415318, void **, 0x3C) = (u8 *) arg0 + 0xA80;
        M2C_FIELD(*(void **) obj, void (**)(void *, void *), 0x24)(obj, lbl_80415318 + 4);
    }
    if (var_r31 == 2) goto case2;
    if (var_r31 == 3) goto case3;
    if (var_r31 == 4) goto case46;
    if (var_r31 == 6) goto case46;
    goto done;
case2:
    var_r30 = 2;
    goto done;
case3:
    var_r30 = 3;
    goto done;
case46:
    if (M2C_FIELD(arg0, s32 *, 0xA54) == 0) {
        var_r0 = 1;
    } else if (M2C_FIELD(arg0, s32 *, 0xA30) == 0) {
        var_r0 = 1;
    } else if (M2C_FIELD(arg0, s32 *, 0x1050) != 0) {
        var_r0 = 1;
    } else if (M2C_FIELD(arg0, s32 *, 0x106C) >= M2C_FIELD(arg0, s32 *, 0xAD0)) {
        var_r0 = 1;
    } else {
        var_r0 = fn_8027BFA4((s32) arg0) != 0;
    }
    if (var_r0 != 0) {
        fn_80280C78(arg0, 7, 6, 0, 0);
        var_r30 = 4;
    } else {
        var_r30 = 3;
    }
done:
    return var_r30;
}
#pragma global_optimizer reset
s32 fn_8027B92C(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    s32 a;
    s32 b;
    s32 t;

    if (fn_8027E748(arg0, 5) == 0) {
        a = 1;
    } else {
        t = fn_80280CC4(arg0, 6);
        a = t | fn_80280CE4(arg0, 6);
    }
    if (fn_8027E748(arg0, 6) == 0) {
        b = 1;
    } else {
        t = fn_80280CC4(arg0, 7);
        b = t | fn_80280CE4(arg0, 7);
    }
    if (a == 0 || b == 0) {
        return 0;
    } else {
        return 1;
    }
}

void fn_8027B9F4(s32 arg0) {
 s32 fn_8027E748(s32, s32);
 void fn_8027E608(s32, s32, s32);
 s32 fn_802868B4(void);
 s32 flags;
 s32 val;
 flags = 0;
 if (M2C_FIELD(arg0, s32 *, 0xA34) == 1) flags |= 1;
 if (M2C_FIELD(arg0, s32 *, 0xA30) == 1) flags |= 2;
 switch (flags) {
 case 1: val = 1; break;
 case 2: val = 2; break;
 case 3:
  val = fn_8027E748(arg0, 0x19);
  if (val == 0 && (fn_802868B4() != 0 || fn_8027E748(arg0, 0x48) == 0)) val = 3;
  break;
 default: val = 3; break;
 }
 fn_8027E608(arg0, 0x19, val);
}

s32 fn_8027BAC8(s32 arg0) {
s32 fn_8027E748(s32,s32);
s32 fn_80280CE4(s32,s32);
s32 fn_80280CF4(s32,s32);
s32 fn_802709D8(s32,s32);
s32 fn_802709F8(s32,s32);
s32 fn_8027F368(void*,s32*,s32*);
s32 fn_80286470(s32,s32,s32,s32);
s32 fn_802865DC(s32,s32,s32);
s32 spC,sp8,i,found,ret,v,a,b;
void *obj,*p;
s32 (*fn)(void*,s32);
if(fn_8027E748(arg0,0x43)==0) return 0;
if(fn_8027E748(arg0,0xF)==0) return 0;
if(M2C_FIELD(arg0,s32*,0x5C)!=0) return 0;
if(M2C_FIELD(arg0,s32*,0x54)!=4) return 0;
if(fn_8027E748(arg0,5)!=0 && fn_80280CE4(arg0,6)!=0) found=1;
else if(fn_8027E748(arg0,6)!=0 && fn_80280CE4(arg0,7)!=0) found=1;
else {for(i=0;i<8;i++){if(fn_802709D8(arg0,i)!=0){found=1;goto done;}} found=0;}
done:
if(found) return 0;
if(fn_8027E748(arg0,5)==1 && M2C_FIELD(arg0,s32*,0x988)==0) return 0;
if(fn_8027E748(arg0,6)==1 && fn_802709F8(arg0,2)>0) return 0;
if(fn_80280CF4(arg0,1)!=0 && fn_802709F8(arg0,0)>0) return 0;
if(fn_8027E748(arg0,5)==1) {
obj=(u8*)arg0+M2C_FIELD(arg0,s32*,0x2070)*0x74;
p=M2C_FIELD(obj,void**,0x13CC);
fn=M2C_FIELD(*(void**)p,s32 (**)(void*,s32),0x24);
v=fn(p,1);
if(v>=M2C_FIELD(obj,s32*,0x13D4)*0x50/100 || v>=fn_8027E748(arg0,0x46)) ret=1;else ret=0;
if(ret) return 0;
}
fn_8027F368((void*)arg0,&spC,&sp8);
a=M2C_FIELD(arg0,s32*,0x1020);
b=M2C_FIELD(arg0,s32*,0x1024);
a-=fn_802865DC(fn_8027E748(arg0,0x44),b,0xF4240);
if(spC<=0 || a<=0) return 0;
return fn_80286470(spC,sp8,a,b)==0;
}

s32 fn_8027BD80(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280CE4(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_8027F368(void *, s32 *, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 fn_802865DC(s32, s32, s32);
    s32 spC;
    s32 sp8;
    s32 i;
    s32 found;
    s32 ret;
    s32 v;
    s32 a, b;
    void *obj;
    void *p;
    s32 (*fn)(void *, s32);

    if (fn_8027E748(arg0, 5) != 0 && fn_80280CE4(arg0, 6) != 0) {
        found = 1;
    } else if (fn_8027E748(arg0, 6) != 0 && fn_80280CE4(arg0, 7) != 0) {
        found = 1;
    } else {
        for (i = 0; i < 8; i++) {
            if (fn_802709D8(arg0, i) != 0) {
                found = 1;
                goto done;
            }
        }
        found = 0;
    }
done:
    if (found != 0) {
        return 1;
    }
    if (fn_8027E748(arg0, 5) == 1) {
        obj = (u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x2070) * 0x74;
        p = M2C_FIELD(obj, void **, 0x13CC);
        fn = M2C_FIELD(*(void **) p, s32 (**)(void *, s32), 0x24);
        v = fn(p, 1);
        if (v >= M2C_FIELD(obj, s32 *, 0x13D4) * 0x50 / 100 || v >= fn_8027E748(arg0, 0x46)) {
            ret = 1;
        } else {
            ret = 0;
        }
        if (ret != 0) {
            return 1;
        }
    }
    if (fn_8027E748(arg0, 6) == 1) {
        obj = (u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x20B4) * 0x74;
        p = M2C_FIELD(obj, void **, 0x13CC);
        fn = M2C_FIELD(*(void **) p, s32 (**)(void *, s32), 0x24);
        v = fn(p, 1);
        if (v >= M2C_FIELD(obj, s32 *, 0x13D4) * 0x50 / 100) {
            return 1;
        }
    }
    fn_8027F368((void *) arg0, &spC, &sp8);
    a = M2C_FIELD(arg0, s32 *, 0x1020);
    b = M2C_FIELD(arg0, s32 *, 0x1024);
    if (fn_80286470(spC, sp8, a - fn_802865DC(fn_8027E748(arg0, 0x45), b, 0xF4240), b) != 0) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8027BFA4(s32 arg0) {
 s32 fn_80280CE4(s32,s32); s32 fn_80280CF4(s32,s32); s32 fn_8027E748(s32,s32);
 s32 a,b,c,mode,result;
 if(!M2C_FIELD(arg0,s32 *,0xA34) && !M2C_FIELD(arg0,s32 *,0xA30)) return 1;
 result=0; a=fn_80280CE4(arg0,6); b=fn_80280CE4(arg0,7); c=fn_80280CE4(arg0,1); mode=fn_8027E748(arg0,0x19);
 switch(mode) { case 1:result=b;break; case 2:result=a;break; case 3:result=b|a;break; case 0:result=b&a;break; }
 if(fn_80280CF4(arg0,1)) result &= c;
 if(result==0) return 0; return 1;
}
#pragma use_lmw_stmw reset

s32 fn_8027C098(void *arg0) {
    s32 fn_80280CE4(s32, s32);
    s32 fn_80280CF4(s32, s32);
    s32 var_r31;

    var_r31 = 0;
    if (fn_80280CF4((s32) arg0, 1) != 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x54)) {
        case 2:
        case 3:
        case 4:
            if (fn_80280CE4((s32) arg0, 1) != 0) {
                var_r31 = 1;
            }
            break;
        case 6:
            var_r31 = 1;
            break;
        default:
            var_r31 = 0;
            break;
        }
    }
    return var_r31;
}

s32 fn_8027C124(void *arg0) {
    M2C_UNK fn_8027C1F0(void *, s32);
    s32 fn_8027F2D0(void *, s32 *, s32 *);
    void fn_802805C4(s32, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 sp10;
    s32 spC;
    s32 sp8;

    if ((M2C_FIELD(arg0, s32 *, 0x54) != 4) || (M2C_FIELD(arg0, s32 *, 0x5C) == 1) || (M2C_FIELD(arg0, s32 *, 0x980) == 1)) {
        return 0;
    }
    if (fn_8027F2D0(arg0, &sp10, &spC) != 0) {
        return 0;
    }
    if (sp10 < 0) {
        return 0;
    }
    fn_8027C1F0(arg0, spC);
    fn_802805C4((s32) arg0, &sp8);
    if (sp8 == -1) {
        return 0;
    }
    return fn_80286470(sp8, 0x3E8, sp10, spC) != 0;
}

#pragma global_optimizer off
M2C_UNK fn_8027C1F0(void *arg0, s32 arg1) {
    s32 fn_8027E748(s32, s32);
    void fn_8027E608(s32, s32, s32);
    extern u8 lbl_80477270[804];
    s32 v = 0;
    s32 t;
    s32 v2;

    if ((fn_8027E748((s32) arg0, 0x36) == -1) && (arg1 != 1)) {
        if (arg1 >= 0x3E8) {
            v = (1 - (0x7FFFFFFF / arg1)) * -0x3E8;
        } else {
            v = 0x7FFFFC17;
        }
        if (M2C_FIELD(arg0, s32 *, 0xDD4) != 0) {
            t = M2C_FIELD(arg0, s32 *, 0xDFC);
            if (t != 1) {
                if (t >= 0x3E8) {
                    v2 = (1 - (0x7FFFFFFF / t)) * -0x3E8;
                } else {
                    v2 = 0x7FFFFC17;
                }
                if (v > v2) {
                    v = v2;
                }
            }
        }
        if (fn_8027E748((s32) arg0, 0xF) == 2) {
            t = M2C_FIELD(lbl_80477270, s32 *, 0x1A4);
            if (t >= 0x3E8) {
                v2 = (1 - (0x7FFFFFFF / t)) * -0x3E8;
            } else {
                v2 = 0x7FFFFC17;
            }
            if (v > v2) {
                v = v2;
            }
        }
        fn_8027E608((s32) arg0, 0x36, v);
    }
}

s32 fn_8027C31C(void *arg0,s32 arg1) {
 extern void *lbl_8047726C[];
 extern u8 lbl_80477270[];
 s32 fn_8027C594(void *,s32);
 int sprintf(char *,const char *,...);
 char buf[512];
 s32 slot;
 s32 *slots;
 s32 result,error;
 void **obj;
 if(lbl_8047726C[0]) {
 sprintf(buf,lbl_803D1E90,M2C_FIELD(arg0,s32 *,4),M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12),M2C_FIELD(arg0,s32 *,16),M2C_FIELD(arg0,s32 *,20),M2C_FIELD(arg0,s32 *,24),M2C_FIELD(arg0,s32 *,28),M2C_FIELD(arg0,s32 *,32),M2C_FIELD(arg0,s32 *,36),M2C_FIELD(arg0,s32 *,44),M2C_FIELD(arg0,s32 *,48),M2C_FIELD(arg0,s32 *,56),M2C_FIELD(arg0,s32 *,60),M2C_FIELD(arg0,s32 *,64),M2C_FIELD(arg0,s32 *,68),M2C_FIELD(arg0,s32 *,72));
 obj=lbl_8047726C[0];
 if(obj) {M2C_FIELD(lbl_80414640,void **,12)=buf;M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414640+4);}
 }
 slots=(s32 *)(lbl_80477270+0x1FC);
 if(M2C_FIELD(arg0,s32 *,4)==0) error=fn_80272BE8(0,0xFF000204);
 else if(M2C_FIELD(arg0,u32 *,0x48)<0x39D0) error=fn_80272BE8(0,0xFF000205);
 else error=0;
 if(error) result=0;
 else {
 if(M2C_FIELD(lbl_80477270,s32 *,508)==0) slot=0;
else if(M2C_FIELD(lbl_80477270,s32 *,512)==0) slot=1;
else if(M2C_FIELD(lbl_80477270,s32 *,516)==0) slot=2;
else if(M2C_FIELD(lbl_80477270,s32 *,520)==0) slot=3;
else if(M2C_FIELD(lbl_80477270,s32 *,524)==0) slot=4;
else if(M2C_FIELD(lbl_80477270,s32 *,528)==0) slot=5;
else if(M2C_FIELD(lbl_80477270,s32 *,532)==0) slot=6;
else if(M2C_FIELD(lbl_80477270,s32 *,536)==0) slot=7;
else slot=-1;
 if(slot==-1) {fn_80272BE8(0,0xFF000206);result=0;}
 else {result=fn_8027C594(arg0,arg1);slots[slot]=result;}
 }
 obj=lbl_8047726C[0];
 if(obj) {M2C_FIELD(lbl_80414640,s32 *,0x74)=result;M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414640+0x6C);}
 return result;
}

s32 fn_8027C594(void *arg0,s32 arg1) {
 void fn_80286564(void *,s32,u32);
 void fn_8027C818(void *); void fn_8027DD5C(void *); void fn_8027E92C(s32,void *);
 s32 fn_802807A4(s32,s32*,s32**); s32 fn_80280BE8(s32,s32);
 void fn_802812E0(void *); void fn_802822F0(void *);
 extern u8 lbl_80477270[];
 u8 *obj,*base; s32 i; u8 *p; u32 size,words;
 base=M2C_FIELD(arg0,u8**,0x44); size=M2C_FIELD(arg0,u32*,0x48); words=size>>2;
 if(!base)return 0;
 if((s32)size<=0 || size>0x73A0)return 0;
 if(lbl_80489FDC!=0 && lbl_80489FDC!=(s32)size)return 0;
 lbl_80489FDC=size; fn_80286564(base,0,words);
 obj=(u8*)(((u32)base+31)&~31);
 M2C_FIELD(obj,s32*,0x58)=0; M2C_FIELD(obj,s32*,0x54)=0;
 M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)+31)&~31;
 *(CriConfig8027C594*)obj=*(CriConfig8027C594*)arg0;
 M2C_FIELD(obj,s32*,0x50)=1;
 M2C_FIELD(obj,s32*,92)=0;
 M2C_FIELD(obj,s32*,96)=0;
 M2C_FIELD(obj,s32*,100)=0;
 M2C_FIELD(obj,s32*,104)=0;
 M2C_FIELD(obj,s32*,108)=0;
 M2C_FIELD(obj,s32*,112)=0;
 fn_80271DF0(obj+0x88); fn_80286564(obj+0x91C,0,0x10);
 M2C_FIELD(obj,s32*,2332)=0;
 M2C_FIELD(obj,s32*,2336)=0;
 M2C_FIELD(obj,s32*,2340)=0;
 M2C_FIELD(obj,s32*,2344)=0;
 M2C_FIELD(obj,s32*,2348)=0;
 M2C_FIELD(obj,s32*,2352)=0;
 M2C_FIELD(obj,s32*,2356)=0;
 M2C_FIELD(obj,s32*,2360)=1;
 M2C_FIELD(obj,s32*,2364)=0;
 M2C_FIELD(obj,s32*,2368)=-1;
 M2C_FIELD(obj,s32*,2372)=-1;
 M2C_FIELD(obj,s32*,2376)=-1;
 fn_8027C818(obj+0x960); fn_80286564(obj+0x26A0,0,0x38);
 p=obj+0x26A0; for(i=0;i<5;i++){fn_802812E0(p);p+=0x20;}
 fn_802812E0(obj+0x2740);
 M2C_FIELD(obj,s32*,10084)=0;
 M2C_FIELD(obj,s32*,10080)=0;
 M2C_FIELD(obj,s32*,10092)=0;
 M2C_FIELD(obj,s32*,10088)=0;
 M2C_FIELD(obj,s32*,10100)=0;
 M2C_FIELD(obj,s32*,10096)=0;
 M2C_FIELD(obj,s32*,10104)=0;
 M2C_FIELD(obj,f32*,0x277C)=lbl_803D1E8C;
 fn_80272BC8(obj+0xA08); fn_8026C190(obj+0xA1C,lbl_80477270,0x190); fn_8026C190(obj+0xBAC,lbl_80477270,0x190);
 memset(obj+0xD3C,0,0x5C); M2C_FIELD(obj,s32*,0xD8C)=0x7FFFFFFF;
 fn_8027E92C((s32)obj,obj+0xD98);
 if(fn_8026FB30((s32)obj,obj+0x13B8,arg0))return 0;
 ((s32 (*)(s32,s32*,s32**,s32))fn_802807A4)((s32)obj,(s32*)(obj+0x1FD8),arg0,arg1);
 fn_802822F0(obj+0x2680); fn_8027DD5C(obj+0x2670);
 if(fn_80280BE8((s32)obj,3))return 0;
 M2C_FIELD(obj,s32*,0x58)=1; M2C_FIELD(obj,s32*,0x54)=1;
 return (s32)obj;
}

#pragma global_optimizer reset

void fn_8027C818(void *arg0) {
void fn_80286564(void *,s32,u32);
fn_80286564(arg0,0,0x2A);
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,4)=0;
M2C_FIELD(arg0,s32 *,8)=0;
M2C_FIELD(arg0,s32 *,12)=0;
M2C_FIELD(arg0,s32 *,16)=0;
M2C_FIELD(arg0,s32 *,24)=0;
M2C_FIELD(arg0,s32 *,28)=0;
M2C_FIELD(arg0,s32 *,32)=0;
M2C_FIELD(arg0,s32 *,36)=0;
M2C_FIELD(arg0,s32 *,40)=0;
M2C_FIELD(arg0,s32 *,44)=0;
M2C_FIELD(arg0,s32 *,48)=0;
M2C_FIELD(arg0,s32 *,60)=0;
M2C_FIELD(arg0,s32 *,56)=0;
M2C_FIELD(arg0,s32 *,68)=0;
M2C_FIELD(arg0,s32 *,64)=0;
M2C_FIELD(arg0,s32 *,76)=0;
M2C_FIELD(arg0,s32 *,72)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,80)=0;
M2C_FIELD(arg0,s32 *,92)=0;
M2C_FIELD(arg0,s32 *,88)=0;
M2C_FIELD(arg0,s32 *,100)=0;
M2C_FIELD(arg0,s32 *,96)=0;
M2C_FIELD(arg0,s32 *,108)=0;
M2C_FIELD(arg0,s32 *,104)=0;
M2C_FIELD(arg0,s32 *,116)=0;
M2C_FIELD(arg0,s32 *,112)=0;
M2C_FIELD(arg0,s32 *,124)=0;
M2C_FIELD(arg0,s32 *,120)=0;
M2C_FIELD(arg0,s32 *,132)=0;
M2C_FIELD(arg0,s32 *,128)=0;
M2C_FIELD(arg0,s32 *,140)=0;
M2C_FIELD(arg0,s32 *,136)=0;
M2C_FIELD(arg0,s32 *,148)=0;
M2C_FIELD(arg0,s32 *,144)=0;
}

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2) {
    struct Obj {
        u8 pad0[0x960];
        s32 unk960;
        u8 pad964[0xD6C - 0x964];
        void (*cb)(s32, s32, void *);
        s32 unkD70;
    } *obj = arg0;
    void (*cb)(s32, s32, void *) = obj->cb;
    obj->unk960 += arg1;
    if (cb != NULL) {
        cb(obj->unkD70, arg2, &obj->unk960);
    }
}

void fn_8027C910(void *arg0, s32 arg1, s32 arg2) {
    void (*cb)(s32, s32, void *) = M2C_FIELD(arg0, void (**)(s32, s32, void *), 0xD74);
    M2C_FIELD(arg0, s32 *, 0x964) += arg1;
    if (cb != NULL) {
        cb(M2C_FIELD(arg0, s32 *, 0xD78), arg2, (u8 *)arg0 + 0x960);
    }
}

#pragma dont_inline off
s32 fn_8027C940(s32 arg0) {
s32 fn_80272D98(void *);
void fn_802709C0(s32,s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
s32 fn_8027CDF8(void *);
void fn_80271E0C(void *);
void fn_8026FE60(void *);
M2C_UNK fn_80272DCC(s32 *);
M2C_UNK fn_80272DD0(s32 *);
s32 fn_80280BE8(s32,s32);
extern void *lbl_8047726C[];
extern u8 lbl_80414714[];
extern u8 lbl_80477270[];
s32 lock2,lock1;
s32 result,v,state,i;
void *p;
void **slots;
if(fn_80272D98((void *)arg0)) return fn_80272BE8(0,0xFF000131);
p=lbl_8047726C[0];
if(p) {M2C_FIELD(lbl_80414714,void **,12)=(void *)arg0; M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80414714+4);}
state=M2C_FIELD((void *)arg0,s32 *,0x54);
if(state==1) fn_802709C0((s32)arg0,M2C_FIELD((void *)arg0,s32 *,0x1FEC),0);
else {
v=CriStopState_8027C940((void *)arg0);
if(v==0) {M2C_FIELD((void *)arg0,s32 *,0x58)=0;M2C_FIELD(lbl_80477270,s32 *,0x1F0)=1;M2C_FIELD((void *)arg0,s32 *,0x54)=0;fn_8027CDF8((void *)arg0);M2C_FIELD(lbl_80477270,s32 *,0x1F0)=0;}
}
fn_80271E0C((u8 *)arg0+0x88);
fn_8026FE60((void *)arg0);
fn_80272DCC(&lock1);
M2C_FIELD((void *)arg0,s32 *,0x54)=0;M2C_FIELD((void *)arg0,s32 *,0x58)=0;
fn_80272DD0(&lock1);
result=fn_80280BE8(arg0,4);
fn_80272DCC(&lock2);
slots=(void **)(lbl_80477270+0x1FC);
for(i=0;i<8;i++,slots++) if(*slots==(void *)arg0) *slots=0;
fn_80272DD0(&lock2);
p=lbl_8047726C[0];
if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80414714+0x6C);
return result;
}
#pragma dont_inline reset
s32 fn_8027CB58(void *arg0) {
s32 fn_80272BE8(M2C_UNK, M2C_UNK);
s32 fn_80272D98();
s32 fn_8027E748(s32,s32);
extern void *lbl_8047726C[];
s32 result;
void *p;
if(fn_80272D98()!=0) return fn_80272BE8(0,0xFF000132);
p=lbl_8047726C[0];
if(p) {
M2C_FIELD(lbl_804147E8,void **,0xC)=arg0;
M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_804147E8+4);
}
if(fn_8027E748((s32)arg0,0x2F)==1) result=fn_8027AF68(arg0);
else {M2C_FIELD(arg0,s32 *,0x58)=4;result=0;}
M2C_FIELD(arg0,s32 *,0x50)=1;
p=lbl_8047726C[0];
if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_804147E8+0x6C);
return result;
}

s32 fn_8027CC40(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_80280C78(arg0, 2, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8027CC84(void *arg0) {
    s32 fn_80272BE8(s32, s32);
    s32 fn_80272D98();
    void fn_802709C0(s32, s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 fn_8027CDF8(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_804148BC[];
    extern u8 lbl_80477270[804];
    s32 result;
    s32 v;
    s32 state;
    void *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000133);
    }
    p = lbl_8047726C[0];
    if (p) {
        M2C_FIELD(lbl_804148BC, void **, 0xC) = arg0;
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804148BC + 4);
    }
    state = M2C_FIELD(arg0, s32 *, 0x54);
    if (state == 1) {
        fn_802709C0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), 0);
        result = 0;
    } else {
        if (state != 4 || (v = fn_80280C78(arg0, 7, 7, NULL, 0)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
            v = 0;
            M2C_FIELD(arg0, s32 *, 0x58) = 1;
        }
        if (v != 0) {
            result = v;
        } else {
            result = 0;
            M2C_FIELD(arg0, s32 *, 0x58) = result;
            M2C_FIELD(arg0, s32 *, 0x54) = result;
            M2C_FIELD(lbl_80477270, s32 *, 0x1F0) = 1;
            v = fn_8027CDF8(arg0);
            M2C_FIELD(lbl_80477270, s32 *, 0x1F0) = result;
            if (v != 0) {
                result = v;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    p = lbl_8047726C[0];
    if (p) {
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, lbl_804148BC + 0x6C);
    }
    return result;
}

s32 fn_8027CDE8(void) {
    extern u8 lbl_80477270[804];
    return M2C_FIELD(lbl_80477270, s32 *, 0x1F0);
}

void fn_8027D3B8(s32 arg0) {
extern void *lbl_8047726C[];
extern u8 lbl_80414990[];
s32 fn_80272BE8(s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
void **obj;
if(fn_80272D98((void *)arg0)!=0) {fn_80272BE8(0,0xFF00013C);return;}
if(M2C_FIELD(arg0,s32 *,0x54)!=1) {
obj=lbl_8047726C[0];
if(obj) {
M2C_FIELD(lbl_80414990,s32 *,0xC)=arg0;
M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414990+4);
}
M2C_FIELD(arg0,s32 *,0x70)=1;
fn_80280C78((void *)arg0,1,5,0,0);
fn_80280C78((void *)arg0,2,5,0,0);
fn_80280C78((void *)arg0,3,5,0,0);
obj=lbl_8047726C[0];
if(obj) M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414990+0x6C);
}
}

s32 fn_8027D4B8(void *arg0) {
extern void *lbl_8047726C[];
extern u8 lbl_80414A64[];
s32 fn_802709D8(s32,s32);
void fn_802709C0(s32,s32,s32);
s32 fn_80272BE8(s32,s32);
s32 result;
s32 stream;
void **obj=lbl_8047726C[0];
if(obj) {
M2C_FIELD(lbl_80414A64,void **,0xC)=arg0;
M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414A64+4);
}
if(fn_80272D98(arg0)!=0) result=fn_80272BE8(0,0xFF00013D);
else {
stream=M2C_FIELD(arg0,s32 *,0x1FEC);
if(fn_802709D8((s32)arg0,stream)==1) result=0;
else {
fn_802709C0((s32)arg0,stream,1);
M2C_FIELD(arg0,s32 *,0x50)=1;
result=0;
}
}
obj=lbl_8047726C[0];
if(obj) M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80414A64+0x6C);
return result;
}

s32 fn_8027D5B0(void *arg0, s32 *arg1) {
    s32 fn_80272BE8(s32, s32);
    s32 fn_80272D98(void *);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    u64 fn_8028111C(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80414B38[];
    extern s32 lbl_80489FD8[];
    s32 state, result;
    s32 v;
    void *obj;

    result = 0;
    *arg1 = 0;
    if (fn_80272D98(arg0) != 0) return fn_80272BE8(0, 0xFF000136);
    state = M2C_FIELD(arg0, s32 *, 0x68);
    if (state == 0) { M2C_FIELD(arg0, s32 *, 0x68) = 1; result = 0; }
    else if (state == 1) result = 0;
    else result = fn_80272BE8((s32) arg0, 0xFF000207);
    if (result != 0) return result;
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_80414B38, void **, 0xC) = arg0;
        M2C_FIELD(*(void **) obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80414B38 + 4);
    }
    result = fn_80280C78(arg0, 6, 0xB, arg1, 0);
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x978) == M2C_FIELD(arg0, s32 *, 0x97C)) {
            if (M2C_FIELD(arg0, s32 *, 0x978) == 0) {
                M2C_FIELD(arg0, u64 *, 0x2760) = fn_8028111C(arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x978) += 1;
        }
        obj = lbl_8047726C[0];
        if (obj != NULL) {
            v = M2C_FIELD(arg1, s32 *, 0);
            M2C_FIELD(lbl_80414B38, s32 *, 0x74) = v;
            M2C_FIELD(lbl_80414B38, s32 *, 0x80) = v + 0x14;
            M2C_FIELD(lbl_80414B38, s32 *, 0x8C) = v + 0x10;
            M2C_FIELD(*(void **) obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80414B38 + 0x6C);
        }
    } else {
        obj = lbl_8047726C[0];
        if (obj != NULL) {
            M2C_FIELD(lbl_80414B38, s32 *, 0x74) = 0;
            M2C_FIELD(lbl_80414B38, s32 *, 0x80) = 0;
            M2C_FIELD(lbl_80414B38, s32 *, 0x8C) = 0;
            M2C_FIELD(*(void **) obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80414B38 + 0x6C);
        }
    }
    if (lbl_80489FD8[0] != 0) {
        ((void (*)(void *, s32)) lbl_80489FD8[0])(arg0, M2C_FIELD(arg1, s32 *, 0));
    }
    return result;
}

s32 fn_8027D794(s32 arg0,s32 arg1) {
s32 fn_80272BE8(s32,s32);
s32 fn_80280C78(void *,s32,s32,s32 *,s32);
extern void *lbl_8047726C[];
extern u8 lbl_80414C0C[];
s32 state,result;
void *obj;
if(fn_80272D98((void*)arg0)!=0) return fn_80272BE8(0,0xFF000137);
state=M2C_FIELD(arg0,s32*,0x68);
if(state==0) { M2C_FIELD(arg0,s32*,0x68)=1; result=0; }
else if(state==1) result=0;
else result=fn_80272BE8((s32)arg0,0xFF000207);
if(result!=0) return result;
obj=lbl_8047726C[0];
if(obj!=0) {
M2C_FIELD(lbl_80414C0C,void **,0xC)=(void*)arg0;
M2C_FIELD(lbl_80414C0C,s32 *,0x18)=arg1;
M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80414C0C+4);
}
state=M2C_FIELD(arg0,s32*,0x97C);
if(state<M2C_FIELD(arg0,s32*,0x978)) M2C_FIELD(arg0,s32*,0x97C)=state+1;
result=fn_80280C78((void*)arg0,6,12,(s32*)arg1,0);
obj=lbl_8047726C[0];
if(obj!=0) M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80414C0C+0x6C);
return result;
}

s32 fn_8027D8C8(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_80270088(s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000139);
    }
    return fn_80270088(arg0, arg1);
}

void fn_8027D928(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_8027D944(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

s32 fn_8027D958(void *arg0, s32 arg1, s32 arg2) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
M2C_UNK fn_80272D98();
M2C_UNK fn_80272BE8();
s32 size;
s32 aligned;
if (!arg1 || arg2 <= 0) return 0;
if (fn_80272D98(arg0)) return fn_80272BE8(0,0xFF000165);
aligned=(arg1+7)&~7;
size = arg2 - (aligned-arg1);
memset((void *)aligned,0,size);
M2C_FIELD(arg0,s32 *,0x1464)=aligned;
M2C_FIELD(arg0,s32 *,0x1468)=size/16;
M2C_FIELD(arg0,s32 *,0x146C)=0;
M2C_FIELD(arg0,s32 *,0x1470)=0;
M2C_FIELD(arg0,s32 *,0x1474)=0;
return 0;
}

#pragma global_optimizer off
s32 fn_8027DA1C(void *arg0,s32 arg1,CriQueueEntry *arg2,s32 *arg3) {
s32 fn_80272BE8(M2C_UNK,M2C_UNK);
u8 *p;
CriQueueEntry *entries;
s32 result,count,wrapped,next,index;
*arg3=0;
if(arg2->time<0) return 0;
p=(u8 *)arg0+arg1*0x74;
entries=M2C_FIELD(p,CriQueueEntry **,0x13F0);
if(!entries) return 0;
if(M2C_FIELD(p,s32 *,0x13F8)==M2C_FIELD(p,s32 *,0x13F4)) {
*arg3=1; result=-1;
} else {
index=M2C_FIELD(p,s32 *,0x13FC);
next=index+1;
entries[index]=*arg2;
wrapped=next-M2C_FIELD(p,s32 *,0x13F4);
if(next<M2C_FIELD(p,s32 *,0x13F4)) wrapped=next;
count=M2C_FIELD(p,s32 *,0x13F8)+1;
M2C_FIELD(p,s32 *,0x13F8)=count;
M2C_FIELD(p,s32 *,0x13FC)=wrapped;
if(count>=M2C_FIELD(p,s32 *,0x13F4)) *arg3=1;
else *arg3=0;
result=0;
}
if(result==-1) return fn_80272BE8((s32)arg0,0xFF000421);
return 0;
}

s32 fn_8027DC7C(void *, u32, u32, s32);
s32 fn_8027DB18(void *arg0, s32 arg1, u32 arg2, CriQueueEntry *arg3) {
u8 *p=(u8*)arg0+arg1*0x74;
void *q=p+0x13F0;
CriQueueEntry *entries;
u32 start,end;
s32 next,cap,wrapped,found;
M2C_FIELD(arg3,s32 *,4)=-1;
M2C_FIELD(arg3,s32 *,0)=-1;
entries=M2C_FIELD(p,CriQueueEntry **,0x13F0);
start=M2C_FIELD(p,u32 *,0x13D0);
end=M2C_FIELD(p,u32 *,0x13D4);
if(!entries) return 0;
if(arg2==0) {
if(M2C_FIELD(q,s32 *,8)!=0) {
*arg3=entries[M2C_FIELD(q,s32 *,0x10)];
next=M2C_FIELD(q,s32 *,0x10)+1;
cap=M2C_FIELD(q,s32 *,4);
wrapped=next-cap;
if(next<cap) wrapped=next;
M2C_FIELD(q,s32 *,0x10)=wrapped;
M2C_FIELD(q,s32 *,8)-=1;
}
} else {
if(arg2>=start+end) arg2-=end;
if(M2C_FIELD(q,s32 *,8)!=0) {
found=fn_8027DC7C(q,arg2,start,end);
if(found!=-1) {
next=M2C_FIELD(q,s32 *,0x10)+found;
cap=M2C_FIELD(q,s32 *,4);
wrapped=next-cap;
if(next<cap) wrapped=next;
M2C_FIELD(q,s32 *,8)-=found;
M2C_FIELD(q,s32 *,0x10)=wrapped;
*arg3=M2C_FIELD(q,CriQueueEntry **,0)[wrapped];
}
}
}
return 0;
}

#pragma global_optimizer reset

s32 fn_8027DC7C(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 idx;
    s32 i;
    s32 cap;
    u32 end;
    s32 count;
    u8 *entry;
    u32 start;
    u32 stop;
    s32 next;

    count = M2C_FIELD(arg0, s32 *, 8);
    end = arg2 + arg3;
    cap = M2C_FIELD(arg0, s32 *, 4);
    i = 0;
    idx = M2C_FIELD(arg0, s32 *, 0x10);
    for (; i < count; i++) {
        entry = M2C_FIELD(arg0, u8 **, 0) + idx * 0x10;
        start = M2C_FIELD(entry, u32 *, 8);
        stop = start + M2C_FIELD(entry, u32 *, 0xC);
        if (stop <= end) {
            if (start <= arg1 && arg1 < stop) {
                return i;
            }
        } else if ((start <= arg1 && arg1 < end) || (arg2 <= arg1 && arg1 < stop - arg3)) {
            return i;
        }
        next = idx + 1;
        idx = next < cap ? next : next - cap;
    }
    return -1;
}

s32 fn_8027DD24(s32 arg0, s32 arg1) {
    s32 p = arg0 + arg1 * 0x74;

    if (M2C_FIELD(p, s32 *, 0x13F0) == 0) {
        return 0;
    }
    return M2C_FIELD(p, s32 *, 0x13F8) >= M2C_FIELD(p, s32 *, 0x13F4);
}

void fn_8027DD5C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = -3;
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

s32 fn_8027DD7C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000151);
    }
    M2C_FIELD(arg0, s32 *, 0x2670) = arg1;
    return 0;
}

void fn_8027DDD8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x2670);
    if (temp_r3 != NULL) {
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xDB8) < 0) {
            M2C_FIELD(temp_r3, s32 *, 0xDB8) = arg1;
        }
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xDBC) < 0) {
            M2C_FIELD(temp_r3, s32 *, 0xDBC) = arg2;
        }
    }
}

void fn_8027DE08(void *arg0) {
    M2C_UNK fn_8027DE48();
    M2C_UNK fn_8027E224(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2670) != 0) {
        fn_8027DE48();
        fn_8027E224(arg0);
    }
}

s32 fn_8027DE48(void *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 fn_8027E748(s32, s32);
    s32 fn_80272868(void *);
    s32 fn_802865DC(s32, s32, s32);
    void fn_8027E31C(void *);
    void *p;
    s32 flag29, flag28, cond, active;
    s32 v, w;
    s32 rate, max;

    p = M2C_FIELD(arg0, void **, 0x2670);
    if (M2C_FIELD(p, s32 *, 0) != 0) return;
    if (fn_80280CF4((s32) arg0, 3) != 0 && fn_8027E748((s32) arg0, 6) == 1) {
        flag29 = 1;
        if (M2C_FIELD(p, s32 *, 0xD0C) == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag29 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    if (fn_80280CF4((s32) arg0, 2) != 0 && fn_8027E748((s32) arg0, 5) == 1) {
        flag28 = 1;
        if (M2C_FIELD(p, s32 *, 0xAD0) == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag28 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    active = fn_80280CF4((s32) arg0, 1) != 0;
    if (active) {
        M2C_FIELD(p, s32 *, 0x8A0) = 1;
        if (M2C_FIELD(p, s32 *, 0xC) != 0 && M2C_FIELD(p, s32 *, 0x18) > 0) {
            rate = M2C_FIELD(p, s32 *, 0xDC4);
            max = M2C_FIELD(p, s32 *, 0x40);
            if (rate > 0 && max > 0) {
                v = fn_802865DC(rate, 1000, max);
            } else {
                v = M2C_FIELD(p, s32 *, 0x18);
            }
        } else if (M2C_FIELD(p, s32 *, 0xC) != 0 && fn_80272868(arg0) < 0x6C) {
            v = (M2C_FIELD(p, s32 *, 0x8A4) * 0x800) / 2018;
        } else {
            v = M2C_FIELD(p, s32 *, 0x8A4);
        }
        w = M2C_FIELD(p, s32 *, 0x8A8);
    } else if (flag28) {
        v = M2C_FIELD(p, s32 *, 0xAD4);
        w = M2C_FIELD(p, s32 *, 0xAD8);
    } else if (flag29) {
        v = M2C_FIELD(p, s32 *, 0xD10);
        w = M2C_FIELD(p, s32 *, 0xD14);
    } else {
        return;
    }
    M2C_FIELD(p, s32 *, 4) = v;
    M2C_FIELD(p, s32 *, 8) = w;
    M2C_FIELD(p, s32 *, 0) = 1;
    fn_8027E31C(arg0);
    return;
}

s32 fn_8027E03C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000159);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC4) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E0B4(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015A);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC8) = arg1;
    M2C_FIELD(p, s32 *, 0xDCC) = arg2;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E13C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015B);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD0) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E1B4(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015C);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD4) = arg1;
    return 0;
}

#pragma opt_propagation off
M2C_UNK fn_8027E224(void *arg0) {
    s32 fn_80270BDC(s32);
    void fn_8027E31C(void *);
    register u8 *temp_r29;
    u8 *temp_r30;
    u8 *temp_r4;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r29 = (u8 *) arg0 + 0x2674;
    temp_r30 = M2C_FIELD(arg0, u8 **, 0x2670);
    if (fn_80270BDC((s32) arg0) == 0) {
        var_r5 = 0;
        if (M2C_FIELD(temp_r30, s32 *, 0xDAC) <= 0) {
            if (M2C_FIELD(temp_r29, s32 *, 4) == -3) {
                var_r6 = 0;
            } else {
                var_r6 = M2C_FIELD(temp_r30, s32 *, 0xDD4);
            }
            if (var_r6 >= 0) {
                var_r0 = -1;
                temp_r4 = (u8 *) arg0 + 0x1FD8;
                temp_r3 = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1FEC) * 0x74, s32 *, 0x1408);
                temp_r3 = M2C_FIELD(temp_r4 + temp_r3 * 0x44, s32 *, 0x20);
                if (temp_r3 >= 0) {
                    var_r0 = temp_r3;
                }
                if (var_r0 != -1) {
                    M2C_FIELD(temp_r30, s32 *, 0xDAC) = var_r6 + var_r0;
                    var_r5 = 1;
                }
            }
        }
        if (M2C_FIELD(temp_r30, s32 *, 0xDB0) <= 0) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0xE50);
            if (temp_r0 > 0) {
                M2C_FIELD(temp_r30, s32 *, 0xDB0) = temp_r0;
                var_r5 = 1;
                M2C_FIELD(temp_r30, s32 *, 0xDB4) = M2C_FIELD(arg0, s32 *, 0xE54);
            }
        }
        if (var_r5 != 0) {
            fn_8027E31C(arg0);
        }
    }
}
#pragma opt_propagation reset
void fn_8027E31C(void *arg0) {
    s32 fn_802865DC(s32, s32, s32);
    void *temp_r31;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0x2670);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xDD0);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDC4);
    var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDC8);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDCC);
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 4);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDAC);
    }
    if (var_r5 <= 0) {
        var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDB0);
        temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDB4);
    }
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
}

s32 fn_8027E3D0(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000111);
    }
    return M2C_FIELD(arg0, s32 *, 0x54);
}

#pragma use_lmw_stmw on
s32 fn_8027E418(s32 arg0,s32 arg1,s32 arg2) {
 extern u8 lbl_80477270[];
 s32 fn_80280CF4(s32,s32);
 void *obj; s32 i; s32 *p; s32 offset; s32 ok;
 if(!arg0) {
 offset=arg1*4; i=0; p=(s32*)(lbl_80477270+0x1FC);
 do { obj=(void*)*p;
 if(fn_80272D98(obj)==0) { if(arg1==6 && arg2==1 && fn_80280CF4((s32)obj,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)obj,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(obj,s32*,offset+0xA1C)=arg2; }
 i++; p++;
 } while(i<8);
 M2C_FIELD(lbl_80477270,s32*,offset)=arg2;
 } else {
 if(fn_80272D98((void*)arg0)!=0) return fn_80272BE8(0,0xFF000112);
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(arg0+arg1*4,s32*,0xA1C)=arg2;
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) M2C_FIELD(arg0+arg1*4,s32*,0xBAC)=arg2;
 }
 return 0;
}
#pragma use_lmw_stmw reset

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;

    if (arg1 == 6 && arg2 == 1 && fn_80280CF4(arg0, 3) == 0) {
        var_r0 = 0;
    } else if (arg1 == 5 && arg2 == 1 && fn_80280CF4(arg0, 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0 + arg1 * 4, s32 *, 0xA1C) = arg2;
    }
}

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern u8 lbl_80477270[804];

    if (arg0 == 0) {
        *arg2 = ((s32 *) lbl_80477270)[arg1];
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000113);
        }
        *arg2 = M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0xA1C);
    }
    return 0;
}

s32 fn_8027E748(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA1C);
}

void fn_8027E758(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD40) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD3C) = arg1;
}

s32 fn_8027E764(void *arg0, void *arg1) {
 s32 fn_80272BE8(s32,s32);
 if(fn_80272D98(arg0)!=0) return fn_80272BE8(0,0xFF000114);
 *(CriInfo64 *)arg1 = *(CriInfo64 *)((u8 *)arg0+0x91C);
 return 0;
}

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 *temp_r3;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000117);
    }
    temp_r3 = M2C_FIELD((char *) arg0 + (arg1 * 0x44), s32 **, 0x1FE0);
    if (temp_r3 == NULL) {
        *arg2 = 0;
    } else {
        *arg2 = *temp_r3;
    }
    return 0;
}

void fn_8027E8C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if ((arg1 % 10) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1 / 10;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x64;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x3E8;
    }
}

void fn_8027E928(void *arg0) {

}

void fn_8027ECB0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void fn_8027ECEC(void *arg0, s32 arg1) {
    s32 prev = M2C_FIELD(arg0, s32 *, 0x298);
    s32 oldMax;
    s32 max;
    s32 min;
    s32 cur;
    s32 delta;
    s32 oldMin;
    s32 step;

    if (prev == -5) {
        M2C_FIELD(arg0, s32 *, 0x298) = arg1;
        return;
    }
    delta = arg1 - prev;
    if (delta != 0) {
        oldMax = M2C_FIELD(arg0, s32 *, 0x2A0);
        max = delta;
        M2C_FIELD(arg0, s32 *, 0x298) = arg1;
        if (oldMax > delta) {
            max = oldMax;
        }
        oldMin = M2C_FIELD(arg0, s32 *, 0x2A4);
        min = delta;
        M2C_FIELD(arg0, s32 *, 0x2A0) = max;
        if (oldMin < delta) {
            min = oldMin;
        }
        cur = M2C_FIELD(arg0, s32 *, 0x29C);
        M2C_FIELD(arg0, s32 *, 0x2A4) = min;
        if (cur == 0x7FFFFFFF) {
            M2C_FIELD(arg0, s32 *, 0x29C) = delta;
            return;
        }
        if (cur <= delta) {
            M2C_FIELD(arg0, s32 *, 0x29C) = delta;
            return;
        }
        step = (cur - delta) / 8;
        if (step != 0) {
            M2C_FIELD(arg0, s32 *, 0x29C) = cur - step;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = delta;
    }
}

s32 fn_8027ED88(void *arg0, s32 arg1) {
    s32 base = M2C_FIELD(arg0, s32 *, 0x298);
    s32 next = base + M2C_FIELD(arg0, s32 *, 0x29C);
    s32 last = base + M2C_FIELD(arg0, s32 *, 0x2A0);
    s32 ret;

    if (arg1 < next) {
        return next;
    }
    ret = 0x7FFFFFFF;
    if (arg1 < last) {
        ret = last;
    }
    return ret;
}

#pragma use_lmw_stmw on
M2C_UNK fn_8027EDBC(void) {
    s32 fn_80272D98(void *);
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    s32 fn_8027F380(void *, s32 *, s32 *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80477270[804];
    extern u8 lbl_80415534[];
    s32 x;
    s32 y;
    M2C_UNK lockB;
    M2C_UNK lockA;
    void (*cb)(void *, s32 *, s32 *);
    void **slots;
    s32 i;
    void *p;
    void *obj;
    s32 ok;
    s32 n;
    s32 step;

    M2C_FIELD(lbl_80477270, s32 *, 0x19C)++;
    slots = (void **) (lbl_80477270 + 0x1FC);
    for (i = 0; i < 8; i++, slots++) {
        p = *slots;
        if (fn_80272D98(p) == -1) continue;
        step = M2C_FIELD(p, s32 *, 0x1048) * M2C_FIELD(lbl_80477270, s32 *, 0x1AC) / M2C_FIELD(p, s32 *, 0x104C);
        if (M2C_FIELD(p, s32 *, 0x54) != 4) ok = 0;
        else if (M2C_FIELD(p, s32 *, 0x5C) != 0) ok = 0;
        else ok = M2C_FIELD(p, s32 *, 0x980) == 0;
        if (ok) {
            M2C_FIELD(p, s32 *, 0x1044) += step;
            if (M2C_FIELD(p, s32 *, 0x1384) != 0) {
                ((void (*)(M2C_UNK *)) fn_80272DCC)(&lockA);
                if ((n = M2C_FIELD(p, s32 *, 0x138C)) != -1) {
                    M2C_FIELD(p, s32 *, 0x138C) = ++n;
                    if (n >= M2C_FIELD(p, s32 *, 0x1384)) {
                        M2C_FIELD(p, s32 *, 0x138C) = 0;
                        M2C_FIELD(p, s32 *, 0x1388) = 0;
                    }
                }
                ((void (*)(M2C_UNK *)) fn_80272DD0)(&lockA);
            }
        }
        if (M2C_FIELD(p, s32 *, 0x106C) == -1) ok = 0;
        else ok = M2C_FIELD(p, s32 *, 0x58) == 4;
        if (ok) M2C_FIELD(p, s32 *, 0x106C) += step;
        if (fn_8027E748((s32) p, 0x47) == 1) {
            ((void (*)(M2C_UNK *)) fn_80272DCC)(&lockB);
            cb = ((void (**)(void *, s32 *, s32 *)) ((u8 *) p + 0xD98))[fn_8027E748((s32) p, 0xF)];
            if (cb == NULL) cb = (void (*)(void *, s32 *, s32 *)) fn_8027F380;
            cb(p, &x, &y);
            ((void (*)(M2C_UNK *)) fn_80272DD0)(&lockB);
            if (M2C_FIELD(p, s32 *, 0x1028) != x || M2C_FIELD(p, s32 *, 0x102C) != y) {
                if (fn_8027E748((s32) p, 0x47) == 1) M2C_FIELD(p, s32 *, 0x1070) = M2C_FIELD(p, s32 *, 0x1044);
                else M2C_FIELD(p, s32 *, 0x1070) = M2C_FIELD(p, s32 *, 0x1084);
                M2C_FIELD(p, s32 *, 0x1028) = x;
                M2C_FIELD(p, s32 *, 0x102C) = y;
                obj = lbl_8047726C[0];
                if (obj) {
                    M2C_FIELD(lbl_80415534, void **, 0xC) = p;
                    M2C_FIELD(lbl_80415534, void **, 0x18) = &x;
                    M2C_FIELD(lbl_80415534, void **, 0x24) = &y;
                    M2C_FIELD(*(void **) obj, void (**)(void *, void *), 0x24)(obj, lbl_80415534 + 4);
                }
            }
            M2C_FIELD(p, s32 *, 0x50) = 1;
        }
    }
}
#pragma use_lmw_stmw reset

s32 fn_8027EFFC(void *arg0) {
M2C_UNK fn_80272BE8();
extern u8 lbl_80477270[804];
s32 limit, result, delta, divisor;
if(fn_8027E748((s32)arg0,6)==0) result=0;
else {
limit=fn_8027E748((s32)arg0,0x33);
if(limit==0) result=0;
else {
if(fn_8027E748((s32)arg0,0x47)==1) {
delta=M2C_FIELD(arg0,s32 *,0x1044)-M2C_FIELD(arg0,s32 *,0x1070);
divisor=M2C_FIELD(lbl_80477270,s32 *,0x1A8);
} else {
delta=M2C_FIELD(arg0,s32 *,0x1084)-M2C_FIELD(arg0,s32 *,0x1070);
divisor=M2C_FIELD(arg0,s32 *,0x1088);
}
result=limit < delta/divisor;
}
}
if(result) { fn_80272BE8(arg0,0xFF000222); return 1; }
return 0;
}

s32 fn_8027F0E0(void *arg0, s32 arg1) {
    extern s64 lbl_80489FE8[];
    extern s32 lbl_80489FF0[];
    s64 time = M2C_FIELD(arg0, s64 *, 0x158);
    s32 result;

    if (time < 0) {
        return -1;
    }
    result = time * arg1 / 90000;
    lbl_80489FE8[0] = time;
    lbl_80489FF0[0] = result;
    return result;
}

s32 fn_8027F184(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    extern s32 lbl_80489FF4[];
    extern s32 lbl_80489FF8[];
    s32 value;
    s32 a;
    s32 b;
    s32 result;

    value = M2C_FIELD(arg0, s32 *, 0x118);
    *arg2 = value;
    if (value != 0) {
        a = M2C_FIELD(arg0, s32 *, 0x13C);
        b = M2C_FIELD(arg0, s32 *, 0x140);
    } else {
        a = M2C_FIELD(arg0, s32 *, 0x110);
        if (a >= 0) {
            b = M2C_FIELD(arg0, s32 *, 0x114);
        } else {
            return -1;
        }
    }
    result = fn_802865DC(a, arg1, b);
    lbl_80489FF4[0] = a;
    lbl_80489FF8[0] = result;
    return result;
}

void fn_8027F1F8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x144) = arg1;
    M2C_FIELD(arg0, s32 *, 0x148) = arg2;
}

#pragma global_optimizer off
s32 fn_8027F204(void *arg0, s32 *arg1, s32 *arg2) {
s32 fn_80272BE8(M2C_UNK,M2C_UNK);
s32 fn_80272D98();
s32 fn_802865DC(s32,s32,s32);
s32 value;
s32 *sub;
if(fn_80272D98()!=0) return fn_80272BE8(0,0xFF000121);
sub=(s32 *)((char *)arg0+0xEB0);
*arg1=M2C_FIELD(arg0,s32 *,0x1028);
value=M2C_FIELD(arg0,s32 *,0x102C);
*arg2=value;
if(value==1) return 0;
if(value==sub[12]) {
*arg1+=sub[11];
} else if(sub[0]!=0) {
*arg1+=fn_802865DC(sub[9],value,sub[10]);
}
return 0;
}
#pragma global_optimizer reset
s32 fn_8027F2D0(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    s32 *sub;
    s32 temp_r6;

    sub = &M2C_FIELD(arg0, s32 *, 0xEB0);
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1028);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x102C);
    *arg2 = temp_r6;
    if (temp_r6 == 1) {
        return 0;
    }
    if (temp_r6 == sub[12]) {
        *arg1 += sub[11];
    } else if (*sub != 0) {
        *arg1 += fn_802865DC(sub[9], temp_r6, sub[10]);
    }
    return 0;
}

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1028);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x102C);
    return 0;
}

s32 fn_8027F380(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = -2;
    *arg2 = 1;
    return 0;
}

s32 fn_8027F3E8(void *arg0, s32 *arg1, s32 *arg2) {
    extern u8 lbl_80477270[804];
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1044);
    *arg2 = M2C_FIELD(lbl_80477270, s32 *, 0x1A8);
    return 0;
}

s32 fn_8027F458(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
    }
    return 0;
}

s32 fn_8027F494(void *arg0, s32 *arg1, s32 *arg2) {
    s32 (*func)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 var_r3;
    s32 ret;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    func = M2C_FIELD(arg0, s32 (**)(s32, s32 *, s32 *), 0x1074);
    if (func == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    ret = func(M2C_FIELD(arg0, s32 *, 0x1078), arg1, arg2);
    return ret;
}

void fn_8027F514(void) {

}

s32 fn_8027F518(void *arg0, s32 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp8;
    s32 (*temp_r12)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    register s32 var_r6;

    temp_r0 = (*(s32 *)((char *)(arg0) + 0x54));
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r6 = 0;
        *arg2 = 1;
    } else {
        var_r6 = 1;
    }
    if (!var_r6) {
        return 0;
    }
    temp_r12 = (*(s32 (**)(s32, s32 *, s32 *))((char *)(arg0) + 0x107C));
    if (temp_r12 == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    temp_r3 = temp_r12((*(s32 *)((char *)(arg0) + 0x1090)), &spC, &sp8);
    if ((s32) (*(s32 *)((char *)(arg0) + 0x54)) != 4) {
        var_r0 = 0;
    } else if ((s32) (*(s32 *)((char *)(arg0) + 0x5C)) != 0) {
        var_r0 = 0;
    } else {
        var_r0 = (*(s32 *)((char *)(arg0) + 0x980)) == 0;
    }
    if ((var_r0 != 0) && ((s32) (*(s32 *)((char *)(arg0) + 0x1080)) != -5)) {
        var_r4 = spC - (*(s32 *)((char *)(arg0) + 0x1080));
        if (0 > var_r4) {
            var_r4 = var_r4 + (*(s32 *)((char *)(arg0) + 0x108C)) + 1;
        }
        (*(s32 *)((char *)(arg0) + 0x1084)) = (s32) ((*(s32 *)((char *)(arg0) + 0x1084)) + var_r4);
    }
    (*(s32 *)((char *)(arg0) + 0x1080)) = spC;
    *arg2 = (*(s32 *)((char *)(arg0) + 0x1088));
    *arg1 = (*(s32 *)((char *)(arg0) + 0x1084));
    (*(s32 *)((char *)(arg0) + 0x1088)) = sp8;
    return temp_r3;
}

s32 fn_8027F670(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
        return 0;
    }
    return 1;
}

s32 fn_8027F6B4(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000124);
    }
    M2C_FIELD(arg0, s32 *, 0xDB0) = arg1;
    return 0;
}

s32 fn_8027F710(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000123);
    }
    M2C_FIELD(arg0, s32 *, 0x1074) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1078) = arg2;
    return 0;
}

s32 fn_8027F77C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000129);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x107C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x108C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x1090) = arg3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1090) = arg3;
        M2C_FIELD(arg0, s32 *, 0x108C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x107C) = 0;
    }
    return 0;
}

void fn_8027F814(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0xD98) = arg1;
}

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    extern void (*const lbl_803D1F08[][2])(s32, s32 *, s32 *, s32 *, s32);
    extern const s32 lbl_803D1EE0[];
    void (*cb)(s32, s32 *, s32 *, s32 *, s32);

    cb = lbl_803D1F08[arg0[0]][arg0[1]];
    if (cb == NULL) {
        fn_80272BE8(0, 0xFF000221);
        *arg1 = 0;
        *arg2 = 1;
        return;
    }
    cb(lbl_803D1EE0[arg0[0]], arg0, arg1, arg2, arg0[0] == 1 ? 4 : 10);
}

void fn_8027F8D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 ms;
    s32 ticks;
    s32 mins;
    s32 hours;
    s32 secs;
    s32 a;
    s32 b;
    s32 sub;

    ms = 1000;
    ms /= arg4;
    mins = M2C_FIELD(arg1, s32 *, 0xC);
    hours = M2C_FIELD(arg1, s32 *, 8);
    secs = M2C_FIELD(arg1, s32 *, 0x10);
    a = M2C_FIELD(arg1, s32 *, 0x14);
    b = M2C_FIELD(arg1, s32 *, 0x18);
    ticks = arg0 / arg4;
    sub = M2C_FIELD(arg1, s16 *, 0x1E);
    a = a + b;
    mins = mins * 60;
    hours = hours * 3600;
    *arg2 = sub * (ms / 2) + (ticks * (hours + (secs + mins)) + a * ms);
    *arg3 = ticks;
}

void fn_8027F954(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_r30;

    temp_r30 = 0x3E8 / arg4;
    *arg2 = (M2C_FIELD(arg1, s16 *, 0x1E) * ((s32) (((u32) temp_r30 >> 0x1FU) + temp_r30) >> 1)) + (((0x5DC0 / arg4) * ((M2C_FIELD(arg1, s32 *, 8) * 0xE10) + (M2C_FIELD(arg1, s32 *, 0x10) + (M2C_FIELD(arg1, s32 *, 0xC) * 0x3C)))) + ((M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18)) * temp_r30));
    *arg3 = arg0 / arg4;
}

void fn_8027F9D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_r30;

    temp_r30 = 0x3E8 / arg4;
    *arg2 = (M2C_FIELD(arg1, s16 *, 0x1E) * ((s32) (((u32) temp_r30 >> 0x1FU) + temp_r30) >> 1)) + (((0x7530 / arg4) * ((M2C_FIELD(arg1, s32 *, 8) * 0xE10) + (M2C_FIELD(arg1, s32 *, 0x10) + (M2C_FIELD(arg1, s32 *, 0xC) * 0x3C)))) + ((M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18)) * temp_r30));
    *arg3 = arg0 / arg4;
}

void fn_8027FA5C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 a = 60000 / arg4;
    s32 b = 1000 / arg4;
    s32 t;

    t = a * (M2C_FIELD(arg1, s32 *, 8) * 3600 + (M2C_FIELD(arg1, s32 *, 0x10) + M2C_FIELD(arg1, s32 *, 0xC) * 60));
    t += (M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18)) * b;
    t = M2C_FIELD(arg1, s16 *, 0x1E) * (b / 2) + t;
    *arg2 = t;
    *arg3 = arg0 / arg4;
}

void fn_8027FAE4(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = 0x3E8 / arg4;
    *arg2 = ((M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18) + (((M2C_FIELD(arg1, s32 *, 0xC) / 10) * 2) + (M2C_FIELD(arg1, s32 *, 8) * 0x15114) + ((M2C_FIELD(arg1, s32 *, 0x10) * 0x18) + (M2C_FIELD(arg1, s32 *, 0xC) * 0x59E)))) * temp_r0) + (M2C_FIELD(arg1, s16 *, 0x1E) * ((s32) (((u32) temp_r0 >> 0x1FU) + temp_r0) >> 1));
    *arg3 = arg0 / arg4;
}

void fn_8027FB98(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = 0x3E8 / arg4;
    *arg2 = ((M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18) + (((M2C_FIELD(arg1, s32 *, 0xC) / 10) * 2) + (M2C_FIELD(arg1, s32 *, 8) * 0x1A574) + ((M2C_FIELD(arg1, s32 *, 0x10) * 0x1E) + (M2C_FIELD(arg1, s32 *, 0xC) * 0x706)))) * temp_r0) + (M2C_FIELD(arg1, s16 *, 0x1E) * ((s32) (((u32) temp_r0 >> 0x1FU) + temp_r0) >> 1));
    *arg3 = arg0 / arg4;
}

void fn_8027FC4C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 scale;
    s32 half;
    s32 mins;
    s32 frames;
    s32 hours;
    s32 secs;
    s32 sub;
    s32 total;

    scale = 1000 / arg4;
    half = scale / 2;
    mins = M2C_FIELD(arg1, s32 *, 0xC);
    frames = M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18);
    hours = M2C_FIELD(arg1, s32 *, 8);
    secs = M2C_FIELD(arg1, s32 *, 0x10);
    sub = M2C_FIELD(arg1, s16 *, 0x1E);
    arg0 = arg0 / arg4;
    total = frames + (((mins / 10) * 2 + hours * 215892) + (secs * 60 + mins * 3598));
    *arg2 = total * scale + sub * half;
    *arg3 = arg0;
}

#pragma global_optimizer off
M2C_UNK fn_8027FD00(void *arg0, s32 arg1) {
extern const s32 lbl_803D1EE0[];
extern u8 lbl_80477270[];
s32 fn_802865DC(s32,s32,s32);
M2C_UNK lock1, lock2;
s32 scale, rate, result;
s32 index;
if(arg1==2) {
index=M2C_FIELD(arg0,s32 *,0x930);
if(index==0) {scale=0;rate=0x7512;}
else {scale=1000;rate=lbl_803D1EE0[index];}
result=fn_802865DC(M2C_FIELD(lbl_80477270,s32 *,0x1A8),scale,rate);
fn_80272DCC(&lock1);
((s32 *)arg0)[0x411]=((s32 *)arg0)[0x411]+result;
((s32 *)arg0)[0x41B]+=result;
fn_80272DD0(&lock1);
result=fn_802865DC(M2C_FIELD(arg0,s32 *,0x1088),scale,rate);
fn_80272DCC(&lock2);
M2C_FIELD(arg0,s32 *,0x1084)+=result;
fn_80272DD0(&lock2);
}
}
#pragma global_optimizer reset
void fn_8027FDE8(void *arg0, s32 *arg1, s32 *arg2) {
    extern const s32 lbl_803D1EE0[];
    s32 index = M2C_FIELD(arg0, s32 *, 0x930);

    if (index == 0) {
        *arg1 = 0;
        *arg2 = 0x7512;
        return;
    }
    *arg1 = 0x3E8;
    *arg2 = lbl_803D1EE0[index];
}

s32 fn_8027FE28(void *arg0, s32 *arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern const s32 lbl_803D1EE0[];
    s32 value;

    *arg1 = -1;
    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00011B);
    }
    value = M2C_FIELD(arg0, s32 *, 0x930);
    if (value == 0) {
        return 0;
    }
    *arg1 = lbl_803D1EE0[value];
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        value = M2C_FIELD(arg0, s32 *, 0xF4);
        if (value != -1) {
            *arg1 = value;
        }
    }
    return 0;
}

s32 fn_8027FECC(void *arg0, void *arg1) {
    M2C_UNK fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;
    s32 b;
    s32 a;

    if (arg1 == NULL) {
        return 0;
    }
    b = M2C_FIELD(arg1, s32 *, 0x18);
    a = M2C_FIELD(arg1, s32 *, 0x14);
    if (M2C_FIELD(arg0, s32 *, 0xA54) != 0) {
        return 1;
    }
    fn_8027FF64(arg0, a, b, &sp8, M2C_FIELD(arg0, s32 *, 0xACC));
    return sp8;
}

s32 fn_8027FF24(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0xA54) != 0) {
        return 1;
    }
    fn_8027FF64(arg0, arg1, arg2, &sp8, M2C_FIELD(arg0, s32 *, 0xACC));
    return sp8;
}

s32 fn_8027FF64(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
void fn_80280070(void *, s32, s32, s32, s32, s32 *);
s32 fn_80286470(s32, s32, s32, s32);
extern u8 lbl_80477270[804];
u8 *g;
s32 temp_r9;
s32 temp_r10;
s32 temp_r11;
s32 *pc;
g = lbl_80477270;
temp_r9 = M2C_FIELD(arg0, s32 *, 0xA58);
if (temp_r9 == 0) {
*arg3 = 1;
return;
}
temp_r11 = M2C_FIELD(arg0, s32 *, 0x102C);
temp_r10 = M2C_FIELD(arg0, s32 *, 0x1028);
if (temp_r11 == 1) {
pc = (s32 *)((u8 *)arg0 + 0x106C);
if (*pc < 0) {
*pc = 0;
*arg3 = 1;
return;
}
if (fn_80286470(arg1, arg2, *pc, M2C_FIELD(g, s32 *, 0x1A8)) != 0) {
*arg3 = 1;
return;
}
*arg3 = 0;
return;
}
temp_r10 = temp_r10 + (temp_r11 * arg4) / M2C_FIELD(g, s32 *, 0x1A4);
if (temp_r9 != 1) {
fn_80280070(arg0, arg1, arg2, temp_r10, temp_r11, arg3);
return;
}
if (fn_80286470(arg1, arg2, temp_r10, temp_r11) != 0) {
*arg3 = 1;
return;
}
*arg3 = 0;
}

#pragma use_lmw_stmw on
void fn_80280070(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 *arg5) {
s32 fn_80286470(s32,s32,s32,s32);
extern u8 lbl_80477270[804];
s32 mode, limit, count;
s32 delta=(M2C_FIELD(arg0,s32 *,0xAD4)*arg4)/10000;
if(fn_80286470(arg1,arg2,arg3+delta,arg4)==0) { *arg5=0; return; }
if(fn_80286470(arg1,arg2,arg3-delta,arg4)!=0) {
*arg5=1;
if(M2C_FIELD(arg0,s32 *,0x1068)!=arg1 && M2C_FIELD(arg0,s32 *,0x1060)!=arg1) {
M2C_FIELD(arg0,s32 *,0x1060)=arg1;
M2C_FIELD(arg0,s32 *,0x105C)++;
}
} else {
if(M2C_FIELD(arg0,s32 *,0x54)!=4) mode=0;
else if(M2C_FIELD(arg0,s32 *,0x5C)!=0) mode=0;
else mode=M2C_FIELD(arg0,s32 *,0x980)==0;
if(!mode) {
if(fn_80286470(arg1,arg2,arg3+delta/2,arg4)!=0) {
*arg5=1; M2C_FIELD(arg0,s32 *,0x1060)=arg1; M2C_FIELD(arg0,s32 *,0x105C)++; return;
}
*arg5=0; return;
}
count=M2C_FIELD(arg0,s32 *,0x105C);
limit=0;
if(M2C_FIELD(lbl_80477270,s32 *,0x1A4)==59940 && M2C_FIELD(arg0,s32 *,0x930)<=2 && M2C_FIELD(arg0,s32 *,0x1048)==M2C_FIELD(arg0,s32 *,0x104C)) limit=1;
if(count<=limit) *arg5=M2C_FIELD(arg0,s32 *,0x1064);
else if(fn_80286470(arg1,arg2,arg3,arg4)!=0) *arg5=1;
else *arg5=0;
M2C_FIELD(arg0,s32 *,0x105C)=0;
M2C_FIELD(arg0,s32 *,0x1064)=*arg5;
M2C_FIELD(arg0,s32 *,0x1068)=arg1;
}
}
#pragma use_lmw_stmw reset

s32 fn_80280268(void *arg0) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 temp_r8;
    s32 temp_r4;

    temp_r8 = M2C_FIELD(arg0, s32 *, 0x1018);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x101C);
    if (M2C_FIELD(arg0, s32 *, 0x960) == 0) {
        return 1;
    }
    if (temp_r8 == -5) {
        return 0;
    }
    return fn_80286470(temp_r8 + ((temp_r4 * 2000) / 59940), temp_r4, M2C_FIELD(arg0, s32 *, 0x1028), M2C_FIELD(arg0, s32 *, 0x102C)) != 0;
}

void fn_802802EC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1048) = arg1;
    M2C_FIELD(arg0, s32 *, 0x104C) = arg2;
}

void fn_802802F8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1048);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x104C);
}

#pragma dont_inline on
s32 fn_8028030C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00012B);
    }
    fn_80272DCC(sp8);
    M2C_FIELD(arg0, s32 *, 0x1380) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1384) = arg2;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x138C) = -1;
    }
    fn_80272DD0(sp8);
    return 0;
}
#pragma dont_inline reset
s32 fn_80280398(void *arg0) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];
    s32 var_r31;

    if (M2C_FIELD(arg0, s32 *, 0x1384) != 0) {
        fn_80272DCC(sp8);
        if (M2C_FIELD(arg0, s32 *, 0x138C) == -1) {
            M2C_FIELD(arg0, s32 *, 0x138C) = 0;
            M2C_FIELD(arg0, s32 *, 0x1388) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1388) * M2C_FIELD(arg0, s32 *, 0x1384) <= M2C_FIELD(arg0, s32 *, 0x138C) * M2C_FIELD(arg0, s32 *, 0x1380)) {
            M2C_FIELD(arg0, s32 *, 0x1388) += 1;
            var_r31 = 1;
        } else {
            var_r31 = 0;
        }
        fn_80272DD0(sp8);
    } else {
        var_r31 = 1;
    }
    return var_r31;
}

M2C_UNK fn_80280434(s32 arg0, s32 *arg1, s32 *arg2) {
    extern const s32 lbl_803D1EE0[];
    extern u8 lbl_80477270[804];
    f32 temp_f2;

    temp_f2 = (f32) M2C_FIELD(lbl_80477270, s32 *, 0x1A4) / (f32) arg0;
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x70)) {
        *arg1 = (s32) (M2C_FIELD(&lbl_803D1EE0, f32 *, 0x74) + (M2C_FIELD(&lbl_803D1EE0, f32 *, 0x78) / temp_f2));
        *arg2 = 1;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x7C)) {
        *arg1 = 2;
        *arg2 = 1;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x80)) {
        *arg1 = 1;
        *arg2 = 1;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x84)) {
        *arg1 = 5;
        *arg2 = 6;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x88)) {
        *arg1 = 1;
        *arg2 = 2;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x8C)) {
        *arg1 = 5;
        *arg2 = 0xC;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x90)) {
        *arg1 = 2;
        *arg2 = 5;
        return;
    }
    if (temp_f2 < M2C_FIELD(&lbl_803D1EE0, f32 *, 0x94)) {
        *arg1 = 1;
        *arg2 = 3;
        return;
    }
    *arg1 = 1;
    *arg2 = (s32) (M2C_FIELD(&lbl_803D1EE0, f32 *, 0x74) + temp_f2);
    return;
}

#pragma dont_inline reset
void fn_802805BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1390) = arg1;
}

#pragma dont_inline on
void fn_802805C4(s32 arg0, s32 *arg1) {
    s32 result;
    s32 limit;

    result = fn_8027E748(arg0, 0x36);
    limit = M2C_FIELD(arg0, s32 *, 0x1390);
    if (limit == -1) {
        *arg1 = result;
        return;
    }
    if (result == -1) {
        *arg1 = limit;
        return;
    }
    if (result < limit) {
        limit = result;
    }
    *arg1 = limit;
}

s32 fn_80280634(void *arg0, s32 arg1) {
s32 result=0;
s32 (***p)(s32,s32,s32,s32)=(void *)arg1;
s32 i=0;
*(CriCallbacks60 *)arg0=*(CriCallbacks60 *)arg1;
for(;i<15;i++,p++) {
if(*p==0) break;
result=(**p)(0,0,0,0);
if(result!=0) break;
}
return result;
}

#pragma dont_inline reset
s32 fn_8028072C(void **arg0) {
    register s32 var_r3;
    s32 var_r31;
    void *temp_r4;
    void **var_r30;

    var_r31 = 0;
    var_r30 = arg0;
    var_r3 = 0;
loop_1:
    temp_r4 = *var_r30;
    if (temp_r4 != NULL) {
        var_r3 = (*(s32 (**)(s32, s32, s32, s32))((char *)(temp_r4) + 4))(0, 0, 0, 0);
        if (var_r3 == 0) {
            var_r30 += 1;
            ++var_r31;
            if (var_r31 < 0xF) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2) {
s32 fn_80280898(void *, void *);
s32 fn_80272BE8(s32,s32);
s32 *src;
s32 *base=*arg2;
s32 i;
s32 value;
src=base;
for(i=0;i<9;i++,arg1+=17,src++) {
arg1[2]=0;
value=*src;
arg1[1]=0;arg1[0]=0;
arg1[3]=value;
arg1[4]=8;arg1[5]=8;arg1[6]=8;arg1[7]=8;
arg1[8]=-1;
}
if(fn_80280898((void*)arg0,base)!=0) return fn_80272BE8(arg0,0xFF000302);
return 0;
}

s32 fn_80280898(void *arg0,void *arg1) {
void fn_80280A64(void *,void *);
if(M2C_FIELD(arg1,s32*,4)) {
M2C_FIELD(arg0,s32*,0x1FEC)=0;
M2C_FIELD(arg0,s32*,0x1404)=0;
fn_80280A64((void*)arg0,arg1);
} else if(M2C_FIELD(arg1,s32*,8)) {
M2C_FIELD(arg0,s32*,0x1fec)=1;
M2C_FIELD(arg0,s32*,0x1478)=0;
M2C_FIELD(arg0,s32*,0x147c)=2;
M2C_FIELD(arg0,s32*,0x2070)=1;
M2C_FIELD(arg0,s32*,0x2074)=3;
M2C_FIELD(arg0,s32*,0x1560)=2;
if(M2C_FIELD(arg1,s32*,0x10)) {
M2C_FIELD(arg0,s32*,0x1564)=4;
M2C_FIELD(arg0,s32*,0x20f8)=3;
M2C_FIELD(arg0,s32*,0x20fc)=5;
M2C_FIELD(arg0,s32*,0x1648)=4;
M2C_FIELD(arg0,s32*,0x164c)=6;
M2C_FIELD(arg0,s32*,0x2180)=5;
} else {
M2C_FIELD(arg0,s32*,0x1564)=6;
M2C_FIELD(arg0,s32*,0x2180)=3;
}
fn_8027E608((s32)arg0,6,0);
M2C_FIELD(arg0,s32*,0xbc4)=0;
} else if(M2C_FIELD(arg1,s32*,0xC)) {
M2C_FIELD(arg0,s32*,0x1fec)=2;
M2C_FIELD(arg0,s32*,0x14ec)=0;
M2C_FIELD(arg0,s32*,0x14f0)=3;
M2C_FIELD(arg0,s32*,0x20b4)=2;
M2C_FIELD(arg0,s32*,0x20b8)=4;
M2C_FIELD(arg0,s32*,0x15d4)=3;
if(M2C_FIELD(arg1,s32*,0x14)) {
M2C_FIELD(arg0,s32*,0x15d8)=5;
M2C_FIELD(arg0,s32*,0x213c)=4;
M2C_FIELD(arg0,s32*,0x2140)=6;
M2C_FIELD(arg0,s32*,0x16bc)=5;
M2C_FIELD(arg0,s32*,0x16c0)=7;
M2C_FIELD(arg0,s32*,0x21c4)=6;
} else {
M2C_FIELD(arg0,s32*,0x15d8)=7;
M2C_FIELD(arg0,s32*,0x21c4)=4;
}
fn_8027E608((s32)arg0,5,0);
M2C_FIELD(arg0,s32*,0xbc0)=0;
} else if(M2C_FIELD(arg1,s32*,0x20)) {
M2C_FIELD(arg0,s32*,0x1fec)=7;
M2C_FIELD(arg0,s32*,0x1730)=0;
M2C_FIELD(arg0,s32*,0x1734)=8;
M2C_FIELD(arg0,s32*,0x2208)=7;
fn_8027E608((s32)arg0,6,0);
fn_8027E608((s32)arg0,5,0);
M2C_FIELD(arg0,s32*,0xbc4)=0;
M2C_FIELD(arg0,s32*,0xbc0)=0;
} else return -1;
return 0;
}

void fn_80280A64(void *arg0, void *arg1) {
M2C_FIELD(arg0,s32 *,0x1408)=1; M2C_FIELD(arg0,s32 *,0x202C)=0;
if(M2C_FIELD(arg1,s32 *,0x8)) {
M2C_FIELD(arg0,s32 *,0x2030)=1; M2C_FIELD(arg0,s32 *,0x1478)=1; M2C_FIELD(arg0,s32 *,0x147C)=2; M2C_FIELD(arg0,s32 *,0x2070)=1; M2C_FIELD(arg0,s32 *,0x2074)=3; M2C_FIELD(arg0,s32 *,0x1560)=2;
if(M2C_FIELD(arg1,s32 *,0x10)) { M2C_FIELD(arg0,s32 *,0x1564)=4; M2C_FIELD(arg0,s32 *,0x20F8)=3; M2C_FIELD(arg0,s32 *,0x20FC)=5; M2C_FIELD(arg0,s32 *,0x1648)=4; M2C_FIELD(arg0,s32 *,0x164C)=6; M2C_FIELD(arg0,s32 *,0x2180)=5; }
else {M2C_FIELD(arg0,s32 *,0x1564)=6;M2C_FIELD(arg0,s32 *,0x2180)=3;}
} else { fn_8027E608((s32)arg0,5,0); M2C_FIELD(arg0,s32 *,0xBC0)=0; }
if(M2C_FIELD(arg1,s32 *,0xC)) {
M2C_FIELD(arg0,s32 *,0x2034)=2;M2C_FIELD(arg0,s32 *,0x14EC)=1;M2C_FIELD(arg0,s32 *,0x14F0)=3;M2C_FIELD(arg0,s32 *,0x20B4)=2;M2C_FIELD(arg0,s32 *,0x20B8)=4;M2C_FIELD(arg0,s32 *,0x15D4)=3;
if(M2C_FIELD(arg1,s32 *,0x14)) {M2C_FIELD(arg0,s32 *,0x15D8)=5;M2C_FIELD(arg0,s32 *,0x213C)=4;M2C_FIELD(arg0,s32 *,0x2140)=6;M2C_FIELD(arg0,s32 *,0x16BC)=5;M2C_FIELD(arg0,s32 *,0x16C0)=7;M2C_FIELD(arg0,s32 *,0x21C4)=6;}
else {M2C_FIELD(arg0,s32 *,0x15D8)=7;M2C_FIELD(arg0,s32 *,0x21C4)=4;}
} else {fn_8027E608((s32)arg0,6,0);M2C_FIELD(arg0,s32 *,0xBC4)=0;}
if(M2C_FIELD(arg1,s32 *,0x20)) {M2C_FIELD(arg0,s32 *,0x2038)=7;M2C_FIELD(arg0,s32 *,0x1730)=1;M2C_FIELD(arg0,s32 *,0x1734)=8;M2C_FIELD(arg0,s32 *,0x2208)=7;}
}

s32 fn_80280BE8(s32 arg0, s32 arg1) {
    s32 temp;
    s32 var_r30;
    void *var_r29;
    register s32 var_r3;

    var_r30 = 0;
    var_r29 = (void *)(arg0 + 0x1FD8);
    var_r3 = 0;
loop_1:
    temp = M2C_FIELD(var_r29, s32 *, 0xC);
    if (temp == 0 || (var_r3 = ((s32 (**)(s32, s32, s32, s32))temp)[arg1](arg0, 0, 0, 0)) == 0) {
        var_r30 += 1;
        var_r29 = (u8 *)var_r29 + 0x44;
        if (var_r30 < 9) {
            goto loop_1;
        }
    }
    return var_r3;
}

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 (**table)(void *, s32 *, s32, s32);

    table = M2C_FIELD((u8 *)arg0 + arg1 * 0x44, s32 (***)(void *, s32 *, s32, s32), 0x1FE4);
    if (table == NULL) {
        return 0;
    }
    return table[arg2](arg0, arg3, arg4, 0);
}

void fn_80280CB0(void) {

}

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8) = arg2;
}

s32 fn_80280CC4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8);
}

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC) = arg2;
}

s32 fn_80280CE4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC);
}

s32 fn_80280CF4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FE4) != 0;
}

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 count;
    u8 *base;
    u8 *entry;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000191);
    }
    count = M2C_FIELD(arg0, s32 *, 0x2208);
    base = M2C_FIELD(arg0, u8 **, 0x2200);
    if (count == 8) {
        return fn_80272BE8(arg0, 0xFF000602);
    }
    entry = base + arg1 * 0x10;
    M2C_FIELD(entry, s32 *, 4) = arg2;
    M2C_FIELD(entry, s32 *, 8) = arg3;
    M2C_FIELD(entry, s32 *, 0xC) = 0;
    M2C_FIELD(entry, s32 *, 0x10) = 0;
    fn_802702E0((void *)arg0, count, arg1, entry + 4);
    return 0;
}

s32 fn_80280DD0(void) {
    return 0;
}

s32 fn_80280DD8(void) {
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80280DE0(s32 arg0) {
    if (fn_80280CE4(arg0, 8) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CD4(arg0, 8, 1);
    }
    if (fn_80280CC4(arg0, 8) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CB4(arg0, 8, 1);
    }
    return 0;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80280E78(void *arg0) {
    void fn_802702E0(void *, s32, s32, void *);
    s32 zero;
    s32 i;
    u8 *p;
    u8 *q;
    s32 temp_r27;

    p = (u8 *) arg0 + 0x2638;
    zero = 0;
    M2C_FIELD(arg0, void **, 0x2200) = p;
    temp_r27 = M2C_FIELD(arg0, s32 *, 0x2208);
    M2C_FIELD(arg0, s32 *, 0x2638) = zero;
    q = p + 4;
    for (i = 0; i < 3; i++) {
        M2C_FIELD(p, s32 *, 4) = zero;
        M2C_FIELD(p, s32 *, 8) = zero;
        M2C_FIELD(p, s32 *, 0xC) = zero;
        M2C_FIELD(p, s32 *, 0x10) = zero;
        fn_802702E0(arg0, temp_r27, i, q);
        p += 0x10;
        q += 0x10;
    }
    return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80280EF8(void) {
    return 0;
}

s32 fn_80280F00(void) {
    return 0;
}

s32 fn_80280F08(void) {
    return 0;
}

s32 fn_80280F10(void) {
    return 0;
}

s32 fn_80280F18(void) {
    return 0;
}

void fn_80280F20(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F2C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F38(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F44(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

s32 fn_80280F50(void) {
    return 0;
}

s32 fn_80280F58(void) {
    return 0;
}

s32 fn_80280F60(void) {
    return 0;
}

s32 fn_80280F68(s32 arg0) {
    s32 fn_8027E748(s32,s32);
    s32 fn_802709A0(s32,s32);
    s32 fn_802709D8(s32,s32);
    s32 fn_80280CC4(s32,s32);
    s32 fn_80280CE4(s32,s32);
    s32 fn_80280268(void *);
    void fn_80280CB4(s32,s32,s32);
    void fn_80280CD4(s32,s32,s32);
    s32 ready;
    if (fn_8027E748(arg0,5)==0) return 0;
    if (fn_80280CE4(arg0,6)!=1 && fn_802709D8(arg0,M2C_FIELD(arg0,s32 *,0x2180))==1) {
        if (fn_8027E748(arg0,15)==0) ready=1;
        else ready=fn_80280268((void *)arg0)!=0;
        if (ready) fn_80280CD4(arg0,6,1);
    }
    if (fn_80280CC4(arg0,6)!=1 && fn_802709A0(arg0,M2C_FIELD(arg0,s32 *,0x2180))==1)
        fn_80280CB4(arg0,6,1);
    return 0;
}

s32 fn_80281054(void) {
    return 0;
}

s32 fn_8028105C(void) {
    return 0;
}

s32 fn_80281064(void) {
    return 0;
}

s32 fn_8028106C(void) {
    return 0;
}

s32 fn_80281074(void) {
    return 0;
}

s32 fn_8028107C(void) {
    return 0;
}

void fn_80281084(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000701);
}

void fn_80281090(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000701);
}

s32 fn_8028109C(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_802708F4(void *, s32, s32 *, s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        *arg1 = 0;
        return 0;
    }
    temp_r3 = fn_802708F4(arg0, M2C_FIELD(arg0, s32 *, 0x2180), arg1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0;
}

void fn_80281100(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270924(void *, s32, s32, s32);
    fn_80270924(arg0, M2C_FIELD(arg0, s32 *, 0x2180), arg1, arg2);
}

s32 fn_80281114(void) {
    return 0;
}

#pragma push
#pragma sdata_threshold 0
u64 fn_8028111C(void *arg0) {
    s32 fn_802868B4(void);
    u64 fn_802868E4(void);
    u64 fn_80286870(void);
    extern u64 lbl_8048A000;
    extern u8 lbl_80477270[804];
    s32 spC;
    s32 sp8;
    void (*cb)(s32, s32 *, s32 *);

    if (fn_802868B4() == 0) {
        lbl_8048A000 = fn_802868E4();
        return fn_80286870();
    }
    if (arg0 != NULL && M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        cb = M2C_FIELD(arg0, void (**)(s32, s32 *, s32 *), 0x107C);
        if (cb != NULL) {
            cb(M2C_FIELD(arg0, s32 *, 0x1090), &spC, &sp8);
            lbl_8048A000 = (u64)sp8;
            return (u64)spC;
        }
    }
    lbl_8048A000 = (u64)M2C_FIELD(lbl_80477270, s32 *, 0x1A8);
    return (u64)((s32)M2C_FIELD(lbl_80477270, s32 *, 0x19C) * (s32)M2C_FIELD(lbl_80477270, s32 *, 0x1AC));
}

static inline u64 GetFallbackTime802811F4(void) {
extern u64 lbl_8048A000;
extern u8 lbl_80477270[804];
lbl_8048A000=(u64)M2C_FIELD(lbl_80477270,s32 *,0x1A8);
return (u64)M2C_FIELD(lbl_80477270,s32 *,0x19C) * M2C_FIELD(lbl_80477270,s32 *,0x1AC);
}
u64 fn_802811F4(void *arg0) {
s32 fn_802868B4(void);
u64 fn_802868E4(void);
u64 fn_80286870(void);
extern u64 lbl_8048A000;
extern u8 lbl_80477270[804];
s32 sp8;
s32 spC;
void (*cb)(s32,s32 *,s32 *);
if(lbl_8048A000==0) {
if(fn_802868B4()==0) {
lbl_8048A000=fn_802868E4();
fn_80286870();
} else if(arg0!=NULL && M2C_FIELD(arg0,s32 *,0x54)!=0 && (cb=M2C_FIELD(arg0,void (**)(s32,s32 *,s32 *),0x107C))!=NULL) {
cb(M2C_FIELD(arg0,s32 *,0x1090),&spC,&sp8);
lbl_8048A000=(u64)sp8;
} else {
lbl_8048A000=(u64)M2C_FIELD(lbl_80477270,s32 *,0x1A8);
}
}
return lbl_8048A000;
}

#pragma pop
void fn_802812E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_80281310(void *arg0, s64 arg1) {
    struct Stat {
        s64 total;
        s64 min;
        s64 max;
        s32 count;
    } *p = arg0;

    p->total += arg1;
    p->min = arg1 < p->min ? arg1 : p->min;
    p->max = p->max < arg1 ? arg1 : p->max;
    p->count++;
}

#pragma global_optimizer on
#pragma push
#pragma global_optimizer off
void fn_802813A4(void *arg0) {
M2C_UNK memset(void *,s32,s32);
M2C_UNK strcpy(void *,void *);
u32 strlen(s8 *);
CriLogHeader813A4 header;
u32 *log=lbl_8048A008;
memset(arg0,0,0x1D0);
M2C_FIELD(arg0,s32*,0)=1;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,s32*,12)=1;
M2C_FIELD(arg0,s32*,16)=10;
memset((u8*)arg0+0x18,0,0xF0);
M2C_FIELD(arg0,s32*,0x14)=0;
M2C_FIELD(arg0,s64*,264)=0;
M2C_FIELD(arg0,s64*,272)=1;
M2C_FIELD(arg0,s64*,280)=0;
M2C_FIELD(arg0,s64*,288)=1;
M2C_FIELD(arg0,s64*,296)=0;
M2C_FIELD(arg0,s64*,304)=1;
M2C_FIELD(arg0,s64*,312)=16683;
M2C_FIELD(arg0,s64*,320)=1000000;
M2C_FIELD(arg0,s64*,328)=200000;
M2C_FIELD(arg0,s64*,336)=1000000;
M2C_FIELD(arg0,s64*,344)=0;
M2C_FIELD(arg0,s64*,352)=1000000;
M2C_FIELD(arg0,s64*,360)=0;
M2C_FIELD(arg0,s64*,368)=1000000;
M2C_FIELD(arg0,s64*,376)=-1;
M2C_FIELD(arg0,s64*,384)=-1;
M2C_FIELD(arg0,s64*,392)=0;
M2C_FIELD(arg0,s64*,400)=0;
M2C_FIELD(arg0,s32*,408)=1;
M2C_FIELD(arg0,s32*,412)=1;
M2C_FIELD(arg0,s32*,416)=0;
M2C_FIELD(arg0,s32*,420)=0;
M2C_FIELD(arg0,s32*,424)=0;
M2C_FIELD(arg0,s32*,428)=0;
M2C_FIELD(arg0,s32*,432)=0;
M2C_FIELD(arg0,s32*,436)=0;
M2C_FIELD(arg0,s32*,440)=0;
M2C_FIELD(arg0,s32*,444)=0;
M2C_FIELD(arg0,s32*,448)=0;
M2C_FIELD(arg0,s32*,452)=0;
M2C_FIELD(arg0,s32*,456)=0;
header=lbl_803D2000;
if(log[1]) {
memset((void*)log[1],0,log[0]);
log[2]=log[1];
strcpy((void*)log[1],&header);
log[2]+=strlen((s8*)&header);
log[3]=log[2];
}
}
#pragma pop
#pragma global_optimizer reset
void fn_8028157C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80281584(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x138) = *arg1;
}

void fn_802815A8(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x148) = *arg1;
}

void fn_802815CC(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x158) = *arg1;
}

void fn_802815F0(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x168) = *arg1;
}

void fn_80281614(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    }
}

void fn_80281624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8028162C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_80281634(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s64 *, 0x128) +=
            M2C_FIELD(arg0, s64 *, 0x130) * M2C_FIELD(arg1, s64 *, 0) / M2C_FIELD(arg1, s64 *, 8);
    }
}

void fn_802816B4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x198) = arg1;
    M2C_FIELD(arg0, s32 *, 0x19C) = arg2;
}

void fn_802816C0(void *arg0, U64Pair *arg1, s32 arg2, U64Pair *arg3) {
void fn_802817A0(void *,U64Pair *,s32,U64Pair *);
U64Pair scaled;
U64Pair output;
s32 numerator=M2C_FIELD(arg0,s32*,0x198);
s32 denominator=M2C_FIELD(arg0,s32*,0x19C);
if(numerator==denominator) { fn_802817A0(arg0,arg1,arg2,arg3); return; }
scaled.a=arg1->a;
scaled.b=(s64)arg1->b*numerator/denominator;
fn_802817A0(arg0,&scaled,arg2,&output);
arg3->a=output.a;
arg3->b=arg1->b;
}

void fn_802822F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

s32 fn_80282314(void *arg0, s32 *arg1) {
 extern const char lbl_803D21A8[];
 extern u8 lbl_80415384[];
 extern void *lbl_8047726C[];
 void *p;
 *arg1=M2C_FIELD(arg0,s32 *,0x2680);
 if(M2C_FIELD(arg0,s32 *,0x2680)==0) return 0;
 if(M2C_FIELD(arg0,u32 *,0x964)<M2C_FIELD(arg0,u32 *,0x2698)) {
 p=lbl_8047726C[0];
 if(p) {
 M2C_FIELD(lbl_80415384,void **,0xC)=arg0;
 M2C_FIELD(lbl_80415384,const char **,0x18)=lbl_803D21A8;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80415384+4);
 }
 return 1;
 }
 if(M2C_FIELD(arg0,u32 *,0x960)>=M2C_FIELD(arg0,u32 *,0x2688)) {
 p=lbl_8047726C[0];
 if(p) {
 M2C_FIELD(lbl_80415384,void **,0xC)=arg0;
 M2C_FIELD(lbl_80415384,const char **,0x18)=lbl_803D21A8+13;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,lbl_80415384+4);
 }
 return 1;
 }
 return 0;
}

#pragma opt_strength_reduction off
u32 fn_80282404(void *arg0, s32 arg1) {
 s32 value = 0;
 s32 i;
 for(i=arg1-1;i>=0;i--) value=(value<<8)|((u8 *)arg0)[i];
 return value;
}
#pragma opt_strength_reduction reset
s32 fn_80282748(s32 arg0, s32 arg1) {
    return arg1 - arg0;
}
#pragma dont_inline off

M2C_UNK fn_80282750(void) {
    extern s32 lbl_8048A020[];

    return lbl_8048A020[0]++;
}

M2C_UNK fn_80282764(void) {
    extern s32 lbl_8048A020[];

    return lbl_8048A020[0]--;
}

void *fn_80282778(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *ret = NULL;

    if (arg2 != NULL) {
        memset(arg2, 0, 0x18);
        if (arg1 >= 0x800) {
            memset(arg2, 0, 0x18);
            M2C_FIELD(arg2, s32 *, 0) = 1;
            ret = arg2;
            M2C_FIELD(arg2, s32 *, 4) = arg0;
            M2C_FIELD(arg2, s32 *, 8) = arg1;
        }
    }
    return ret;
}

void fn_8028280C(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, 0x18);
}

s32 fn_80282818(void *arg0,s32 *arg1) {
s32 fn_80282EF4(void *,s32 *);
s32 fn_802831D4(void *,s32,s32 *);
s32 fn_80283394(void *,s32 *,s32 *);
s32 fn_802833AC(void *,s32 *,s32 *);
s32 fn_80284D18(void *,s32 *);
s32 fn_802852A8(void *,s32,s32 *);
s32 fn_8028541C(void *,s32 *,s32 *);
s32 fn_802854AC(void *,s32 *,s32 *);
s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
sp20=0;sp1C=0;sp18=0;sp14=0;sp10=0;spC=0;*arg1=0;
if(M2C_FIELD(arg0,u32 *,8)<0x800) {M2C_FIELD(arg0,s32 *,0)=-1;return 0;}
if(fn_80282EF4(arg0,&sp8)) {
if(!fn_802831D4(arg0,(s32)&sp20,&sp1C)) return 0;
if(!fn_80283394(arg0,&sp18,&sp14)) return 0;
if(!fn_802833AC(arg0,&sp10,&spC)) {sp10=0;spC=0;}
M2C_FIELD(arg0,s32 *,0)=2;
} else if ((fn_80284D18)(arg0,&sp8) != 0) {
fn_802852A8(arg0,(s32)&sp20,&sp1C);
if(!fn_8028541C(arg0,&sp18,&sp14)) return 0;
if(!fn_802854AC(arg0,&sp10,&spC)) return 0;
M2C_FIELD(arg0,s32 *,0)=2;
}
if(M2C_FIELD(arg0,s32 *,0)!=2) {M2C_FIELD(arg0,s32 *,0)=-1;return 0;}
M2C_FIELD(arg0,s32 *,0xC)=sp1C+sp20*100;
M2C_FIELD(arg0,s32 *,0x10)=sp14+sp18*100;
M2C_FIELD(arg0,s32 *,0x14)=spC+sp10*100;
*arg1=1;
return 1;
}

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80282FA8(void *, u32, s32 *);
    s32 fn_80284F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80282FA8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283044(void *, s32, s32 *);
    s32 fn_80284FB0(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283044(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284FB0(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A24(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802831D4(void *, s32, s32 *);
    s32 fn_802852A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802831D4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802852A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A48(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802833C0();
    s32 fn_8028553C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802833C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028553C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A6C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283420();
    s32 fn_8028559C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283420(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028559C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A90(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283480();
    s32 fn_802855AC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283480(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855AC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AB4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802834E0();
    s32 fn_802855BC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802834E0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AD8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283540();
    s32 fn_8028561C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283540(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028561C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AFC(void *arg0, s32 *out) {
    s32 fn_802835A0();
    s32 fn_8028567C();
    s32 state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) return fn_802835A0(arg0, out);
    if (state < 300) return fn_8028567C(arg0, out);
    return 0;
}

s32 fn_80282B20(void *arg0, s32 *out) {
    s32 fn_80283600();
    s32 fn_802856DC();
    s32 state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) return fn_80283600(arg0, out);
    if (state < 300) return fn_802856DC(arg0, out);
    return 0;
}

s32 fn_80282B44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283660();
    s32 fn_8028573C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283660(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028573C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802836C0();
    s32 fn_8028579C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802836C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028579C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283734();
    s32 fn_802857FC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283734(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802857FC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283794();
    s32 fn_8028585C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283794(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028585C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802837F4();
    s32 fn_802858BC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802837F4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802858BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283854();
    s32 fn_8028591C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283854(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028591C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028597C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_8028597C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802838C8(void *, s32, s32 *);
    s32 fn_802859F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802838C8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802859F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283A24(void *, s32, s32 *);
    s32 fn_80285B00(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283A24(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285B00(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283B60(void *, s32, s32 *);
    s32 fn_80285BCC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283B60(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285BCC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283C64(void *, s32, s32 *);
    s32 fn_80285C40(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283C64(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285C40(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283D68(void *, s32, s32 *);
    s32 fn_80285CB4(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283D68(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285CB4(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283EE4(void *, s32, s32 *);
    s32 fn_80285DBC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283EE4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285DBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283FF4();
    s32 fn_80285EBC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283FF4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285EBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028410C(void *, s32, s32 *);
    s32 fn_80285F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028410C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80285E3C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_80285E3C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284214(void *, s32, s32 *);
    s32 fn_80285FC8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284214(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285FC8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284318(void *, s32, s32 *);
    s32 fn_80286038(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284318(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286038(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028441C(void *, s32, s32 *);
    s32 fn_802860A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028441C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802860A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284524(void *, s32, s32 *);
    s32 fn_8028611C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284524(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028611C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028462C(void *, s32, s32 *);
    s32 fn_80286190(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028462C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286190(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284730(void *, s32, s32 *);
    s32 fn_80286200(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284730(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286200(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284844(void *, s32, s32 *);
    s32 fn_8028627C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284844(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028627C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284958(void *, s32, s32 *);
    s32 fn_802862F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284958(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802862F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284A74(void *, s32, s32 *);
    s32 fn_80286368(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284A74(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286368(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284B8C(void *, s32, s32 *);
    s32 fn_802863EC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284B8C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802863EC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EF4(void *arg0, s32 *arg1) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    s32 fn_802831D4(void *, s32, s32 *);
    extern const u8 lbl_803D21C8[];
    s32 spC;
    s32 sp8;

    *arg1 = 0;
    if (fn_8021864C((u8 *) M2C_FIELD(arg0, void **, 4) + 0x20, (void *) lbl_803D21C8, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = -1;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0x100;
    if (fn_802831D4(arg0, (s32) &spC, &sp8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (spC << 8) | sp8;
    }
    M2C_FIELD(arg0, s32 *, 0) = 2;
    *arg1 = 1;
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80282FA8(void *arg0, u32 arg1, s32 *arg2) {
    u32 fn_80282404(void *, s32);
    void *found;
    u8 *entry;
    s32 i;
    u32 id;

    *arg2 = 0;
    found = NULL;
    i = 0;
    entry = (u8 *) M2C_FIELD(arg0, void **, 4) + 0x180;
    do {
        id = fn_80282404(entry + 0x18, fn_80282748(0x18, 0x19));
        if (id == arg1) {
            found = entry;
            break;
        }
        i++;
        entry += 0x40;
    } while (i < 0x1A);
    if (found != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80283044(void *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 valid;
s32 type;
u32 category;
s32 result;
s32 ok;
*arg2=0;
if(M2C_FIELD(arg0,s32 *,0xC)<0x6E) return 0;
if((u32)arg1-0xC0<=0x1F) category=0xC0;
else if((u32)arg1-0xE0<=0xF) category=0xE0;
else if((u32)arg1==0xBD || (u32)arg1==0xBF) category=0xBD;
else category=0;
if(category!=0xC0 && category!=0xE0) return 0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); ok=0; if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x20,fn_80282748(0x20,0x21));
if(id>1) result=0; else result=id!=0;
*arg2=result;
return result;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
s32 fn_802831D4(void *arg0,s32 arg1,s32 *arg2) {
extern const u8 lbl_803D21C8[];
u8 buf[80];
u32 first;
s32 second;
s32 major,minor,ok,c;
s8 *p,*q;
s32 digit,digit2;
*(s32*)arg1=0; *arg2=0;
first=fn_80282404(M2C_FIELD(arg0,u8**,4)+0x38,fn_80282748(0x38,0x39));
second=fn_80282404(M2C_FIELD(arg0,u8**,4)+0x39,fn_80282748(0x39,0x3A));
memset(buf,0,32);
memcpy(buf,M2C_FIELD(arg0,u8 **,4)+0x60,32);
major=0; minor=0;
p=(s8*)fn_8021C6BC(buf,(u8*)lbl_803D21C8+0x19);
if(!p) ok=0;
else {
p+=4; major=0;
for(;;) {
c=*p;
if(c=='.'||c==' '||c==0) break;
digit=0;
if((u32)(c-'0')<=9) digit=1;
if(!digit) break;
major=c+major*10-'0'; p++;
}
q=p+1; minor=0;
for(;;) {
c=*q;
if(c=='.'||c==' '||c==0) break;
digit2=0;
if((u32)(c-'0')<=9) digit2=1;
if(!digit2) break;
minor=c+minor*10-'0'; q++;
}
ok=1;
}
if(!ok) return 0;
if((s32)(second+first*100)>=minor+major*100) { *(s32*)arg1=first; *arg2=second; }
else { *(s32*)arg1=major; *arg2=minor; }
return 1;
}
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_80283394(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 1;
    *arg2 = 0;
    return 1;
}

s32 fn_802833AC(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 0;
    *arg2 = 0;
    return 0;
}

s32 fn_802833C0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x80, fn_80282748(0x80, 0x84));
    return 1;
}

s32 fn_80283420(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = -1;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x84, fn_80282748(0x84, 0x85));
    return 1;
}

s32 fn_80283480(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x88, fn_80282748(0x88, 0x8A));
    return 1;
}

s32 fn_802834E0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x8C, fn_80282748(0x8C, 0x90));
    return 1;
}

s32 fn_80283540(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB0, fn_80282748(0xB0, 0xB1));
    return 1;
}

s32 fn_802835A0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB1, fn_80282748(0xB1, 0xB2));
    return 1;
}

s32 fn_80283600(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB2, fn_80282748(0xB2, 0xB3));
    return 1;
}

s32 fn_80283660(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB3, fn_80282748(0xB3, 0xB4));
    return 1;
}

s32 fn_802836C0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) < 0x6E) {
        return 0;
    }
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB4, fn_80282748(0xB4, 0xB8));
    return 1;
}

s32 fn_80283734(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB8, fn_80282748(0xB8, 0xBC));
    return 1;
}

s32 fn_80283794(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xBC, fn_80282748(0xBC, 0xC0));
    return 1;
}

s32 fn_802837F4(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xC0, fn_80282748(0xC0, 0xC4));
    return 1;
}

s32 fn_80283854(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) < 0xE1) {
        return 0;
    }
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xC4, fn_80282748(0xC4, 0xC8));
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_802838C8(void *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x19,fn_80282748(0x19,0x1A));
switch(value) {
case 0: value=1;break;
case 1: value=2;break;
case 2: value=6;break;
case 3: value=7;break;
case 4: value=8;break;
default:value=0;break;
}
*arg2=value;
return 1;
}
#pragma use_lmw_stmw reset

s32 fn_802838C8(void *,s32,s32 *);
#pragma use_lmw_stmw on
s32 fn_80283A24(void *arg0, s32 arg1, s32 *arg2) {
s32 check;
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
if(fn_802838C8(arg0,arg1,&check)==0) return 0;
if(check!=2) return 0;
*arg2=fn_80282404(found+0x1A,fn_80282748(0x1A,0x1B));
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80283B60(void *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { s32 type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80282404(found+0x1B,fn_80282748(0x1B,0x1C));
return 1;
}
#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" s32 fn_80283C64(void *arg0,s32 arg1,s32 *arg2) {
    u32 fn_80282404(void *,s32);
    s32 fn_80282748(s32,s32);
    s32 valid=0;
    s32 allowed;
    s32 kind;
    s32 i,entry,found;
    u32 id;
    bool inRange;
    *arg2=0;
    inRange=(u32)(M2C_FIELD(arg0,s32 *,0)+1)>2;
    if(!inRange) allowed=0;
    else {
        kind=M2C_FIELD(arg0,s32 *,0xC);
        if(kind==0x6B || kind>=0x6E) valid=1;
        allowed=valid!=0;
    }
    if(!allowed) found=0;
    else {
        found=0;
        entry=M2C_FIELD(arg0,s32 *,4)+0x180;
        for(i=0;i<26;i++,entry+=0x40) {
            id=fn_80282404((void *)(entry+0x18),fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry;
                break;
            }
        }
    }
    if(!found) return 0;
    *arg2=fn_80282404((void *)(found+0x1C),fn_80282748(0x1C,0x20));
    return 1;
#pragma cplusplus off
}

#pragma use_lmw_stmw on
s32 fn_80283D68(void *arg0, s32 arg1, s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x19,fn_80282748(0x19,0x1A));
if(value==0) goto case0;
if(value==1) goto case1;
if(value==2) goto case2;
if(value==3) goto case3;
if(value==4) goto case4;
if(value==5) goto case5;
if(value==6) goto case6;
goto other;
case0: value=1; goto done;
case1: value=3; goto done;
case2: value=3; goto done;
case3: value=4; goto done;
case4: value=5; goto done;
case5: value=6; goto done;
case6: value=7; goto done;
other: value=0;
done:
*arg2=value;
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80283EE4(void *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x1A,fn_80282748(0x1A,0x1C));
if(id==0xFFFF) id=0;
*arg2=id;
return 1;
}

#pragma use_lmw_stmw on
s32 fn_80283FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 fn_802824F0();
    s32 *out3=arg3;
    s32 *out2=arg2;
    u32 key=arg1;
    s32 ok=0;
    s32 type;
    s32 status;
    s32 valid;
    s32 i;
    u8 *entry;
    u8 *found;
    u32 id;
    *out2=0;
    *out3=0;
    status=M2C_FIELD(arg0,s32*,0)+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid=0;
    else {
        type=M2C_FIELD(arg0,s32*,0xC);
        if (type==0x6B || type>=0x6E) ok=1;
        valid=ok!=0;
    }
    if (!valid) found=0;
    else {
        found=0;
        i=0;
        entry=M2C_FIELD(arg0,u8**,4)+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if(id==key) {
                found=entry; break;
            }
            i++;
            entry+=0x40;
        } while(i<0x1A);
    }
    if (!found) return 0;
    id=fn_802824F0(found+0x1C,fn_80282748(0x1C,0x1F));
    *out2=(id>>12)&0xFFF;
    *out3=id&0xFFF;
    return 1;
#pragma use_lmw_stmw reset
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
s32 fn_8028410C(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_80284CA4(s32);
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { s32 type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
*arg2=fn_80284CA4(fn_80282404(found+0x1F,fn_80282748(0x1F,0x20)));
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284214(void *arg0, s32 arg1, s32 *arg2) {
    s32 ok=0;
    s32 status;
    s32 valid;
    s32 i;
    u8 *entry;
    u8 *found;
    u32 id;
    *arg2=0;
    status=M2C_FIELD(arg0,s32*,0)+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid=0;
    else {
        status=M2C_FIELD(arg0,s32*,0xC);
        if (status==0x6B || status>=0x6E) ok=1;
        valid=ok!=0;
    }
    if (!valid) found=0;
    else {
        found=0;
        i=0;
        entry=M2C_FIELD(arg0,u8**,4)+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if(id==(u32)arg1) {
                found=entry; break;
            }
            i++;
            entry+=0x40;
        } while(i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404(found+0x21,fn_80282748(0x21,0x22));
    return 1;
#pragma use_lmw_stmw reset
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80284318(void *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=M2C_FIELD(arg0,s32 *,0xC);
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)found+0x22,fn_80282748(0x22,0x23));
return 1;
}

#pragma use_lmw_stmw on
s32 fn_8028441C(void *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=M2C_FIELD(arg0,s32 *,0xC);
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=fn_80282404((u8 *)found+0x23,fn_80282748(0x23,0x24)) & 1;
return 1;
#pragma use_lmw_stmw reset
}

#pragma use_lmw_stmw on
s32 fn_80284524(void *arg0,s32 arg1,s32 *arg2) {
u32 fn_80282404(void *,s32);
s32 fn_80282748(s32,s32);
s32 i;
u8 *entry;
void *found;
u32 id;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) {
allowed=0;
} else {
state=M2C_FIELD(arg0,s32 *,0xC);
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0;
i=0;
entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) {
found=entry; break;
}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
*arg2=(fn_80282404((u8 *)found+0x23,fn_80282748(0x23,0x24)) >> 4) & 1;
return 1;
#pragma use_lmw_stmw reset
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80284CA4(s32 arg0) {
    switch (arg0) {
    case 1:
        return 0x5DA8;
    case 2:
        return 0x5DC0;
    case 3:
        return 0x61A8;
    case 4:
        return 0x7512;
    case 5:
        return 0x7530;
    case 6:
        return 0xC350;
    case 7:
        return 0xEA24;
    case 8:
        return 0xEA60;
    default:
        return 0;
    }
}

#pragma use_lmw_stmw on
s32 fn_80284D18(void *arg0,s32 *arg1) {
extern u8 lbl_803D21E8[];
s32 fn_802824F0();
u8 buf[64];
s32 minor,major,ok,c;
s8 *p,*q;
s32 digit,digit2;
s32 a,b,x,y;
*arg1=0;
if(fn_8021864C(M2C_FIELD(arg0,u8**,4)+32,lbl_803D21E8,24)!=0) {
M2C_FIELD(arg0,s32*,0)=-1;return 0;
}
a=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x38,fn_80282748(0x38,0x39));
b=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x39,fn_80282748(0x39,0x3a));
M2C_FIELD(arg0,s32*,16)=(a<<8)|b;
x=0;y=0;
memset(buf,0,64);
memcpy(buf,M2C_FIELD(arg0,u8**,4)+64,64);
major=0;minor=0;
p=(s8*)fn_8021C6BC(buf,lbl_803D21E8+0x19);
if(!p) ok=0;
else {
p+=4;major=0;
for(;;) {
c=*p;
if(c=='.'||c==' '||c==0) break;
digit=0;
if((u32)(c-'0')<=9) digit=1;
if(!digit) break;
major=c+major*10-'0';p++;
}
q=p+1;minor=0;
for(;;) {
c=*q;
if(c=='.'||c==' '||c==0) break;
digit2=0;
if((u32)(c-'0')<=9) digit2=1;
if(!digit2) break;
minor=c+minor*10-'0';q++;
}
ok=1;
}
if(!ok) ok=0;
else {x=major;y=minor;ok=1;}
if(ok) M2C_FIELD(arg0,s32*,12)=(x<<8)|y;
a=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x3a,fn_80282748(0x3a,0x3b));
b=fn_802824F0(M2C_FIELD(arg0,u8**,4)+0x3b,fn_80282748(0x3b,0x3c));
M2C_FIELD(arg0,s32*,20)=(a<<8)|b;
M2C_FIELD(arg0,s32*,0)=2;*arg1=1;return 1;
}
#pragma use_lmw_stmw reset

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);

    *arg2 = 0;
    if (fn_8028507C(arg0, arg1) != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

s32 fn_80284FB0(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 kind;
    s32 value;

    *arg2 = 0;
    if ((u32)(arg1 - 0xC0) <= 0x1F) {
        kind = 0xC0;
    } else if ((u32)(arg1 - 0xE0) <= 0xF) {
        kind = 0xE0;
    } else if (arg1 == 0xBD || arg1 == 0xBF) {
        kind = 0xBD;
    } else {
        kind = 0;
    }
    if (kind != 0xE0) {
        return 0;
    }
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x20, fn_80282748(0x20, 0x21)) != 0;
    *arg2 = value;
    return value;
}

void *fn_8028507C(void *arg0,s32 arg1) {
s32 fn_802824F0();
s32 count1,count2;
s32 entry_e;
s32 direct;
s32 base;
u8 *result;
u32 value;
u32 type,index;
base=M2C_FIELD(arg0,s32 *,4);
if(M2C_FIELD(arg0,s32 *,0x10)<202) {
 direct=0;
 if(fn_80282AFC(arg0,&count1)==0) count1=32;
 if(fn_80282B20(arg0,&count2)==0) count2=16;
} else { count1=0;direct=1;count2=0; }
type=arg1&0xE0;index=arg1&0x1F;result=0;
switch(type) {
case 0xC0: {
 if(direct) {
 s32 entry=base+index*16+0x1C0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 } else {
 s32 i;
 s32 entry=base+0x1C0;
 i=0;
 for(;i<count1;entry+=16,i++) {
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xE0: {
 if(direct) {
 entry_e=base+index*64+0x3C0;
 value=fn_802824F0(entry_e,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry_e;
 } else {
 s32 i;
 s32 entry=base+0x3C0;
 i=0;
 for(;i<count2;entry+=64,i++) {
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) {result=(u8*)entry;break;}
 }
 }
break; }
case 0xA0: {
 s32 entry=base+0x7C0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
 entry=base+0x7E0;
 value=fn_802824F0(entry,fn_80282748(0,1));
 if(value==(u32)arg1) result=(u8*)entry;
}
}
return result;
}

s32 fn_802852A8(void *arg0,s32 arg1,s32 *arg2) {
extern u8 lbl_803D21E8[];
u8 buf[64];
s32 major,minor,ok,c;
s8 *p,*q;
s32 digit,digit2;
*(s32*)arg1=0; *arg2=0;
memset(buf,0,64);
memcpy(buf,M2C_FIELD(arg0,u8 **,4)+0x40,64);
major=0; minor=0;
p=(s8*)fn_8021C6BC(buf,lbl_803D21E8+0x19);
if(!p) ok=0;
else {
p+=4; major=0;
for(;;) {
c=*p;
if(c=='.'||c==' '||c==0) break;
digit=0;
if((u32)(c-'0')<=9) digit=1;
if(!digit) break;
major=c+major*10-'0'; p++;
}
q=p+1; minor=0;
for(;;) {
c=*q;
if(c=='.'||c==' '||c==0) break;
digit2=0;
if((u32)(c-'0')<=9) digit2=1;
if(!digit2) break;
minor=c+minor*10-'0'; q++;
}
ok=1;
}
if(!ok) return 0;
*(s32*)arg1=major; *arg2=minor; return 1;
}

s32 fn_8028541C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x38, fn_80282748(0x38, 0x39), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x39, fn_80282748(0x39, 0x3A), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802854AC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3A, fn_80282748(0x3A, 0x3B), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3B, fn_80282748(0x3B, 0x3C), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

#pragma use_lmw_stmw reset

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028559C(void *arg0, s32 *arg1) {
    *arg1 = 0;
    return 1;
}

s32 fn_802855AC(void *arg0, s32 *arg1) {
    *arg1 = 2;
    return 1;
}

s32 fn_802855BC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028561C(void *arg0, s32 *arg1) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC0, fn_80282748(0xC0, 0xC1), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028567C(void *arg0, s32 *arg1) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC1, fn_80282748(0xC1, 0xC2), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802856DC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xC2, fn_80282748(0xC2, 0xC3));
    return 1;
}

s32 fn_8028573C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC3, fn_80282748(0xC3, 0xC4), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028579C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC4, fn_80282748(0xC4, 0xC8), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802857FC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC8, fn_80282748(0xC8, 0xCC), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028585C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xCC, fn_80282748(0xCC, 0xD0), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802858BC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD0, fn_80282748(0xD0, 0xD4));
    return 1;
}

s32 fn_8028591C(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD4, fn_80282748(0xD4, 0xD8));
    return 1;
}

s32 fn_8028597C(void *arg0, u64 *arg1) {
    u64 fn_802825C0(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) < 0xCB) {
        return 0;
    }
    *arg1 = fn_802825C0(M2C_FIELD(arg0, u8 **, 4) + 0xE0, fn_80282748(0xE0, 0xE8));
    return 1;
}

s32 fn_802859F8(void *arg0, s32 arg1, s32 *arg2) {
    void *result;
    s32 value;
    s32 out;
    void *fn_8028507C(void *, s32);
    s32 fn_80282748(s32, s32);
    s32 fn_802824F0(s32, s32);

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = fn_802824F0((s32) result + 1, fn_80282748(1, 2));
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0xC8) {
        value = ((value >> 4) & 0xF) + 0x20;
    }
    switch (value) {
    case 0x21:
        out = 1;
        break;
    case 0x22:
        out = 7;
        break;
    case 0x23:
        out = 8;
        break;
    case 0x24:
        out = 3;
        break;
    case 0x25:
        out = 4;
        break;
    case 0x26:
        out = 5;
        break;
    case 0x27:
        out = 6;
        break;
    default:
        out = 0;
        break;
    }
    *arg2 = out;
    return 1;
}

s32 fn_80285B00(void *arg0, s32 arg1, s32 *arg2) {
    void *result;
    u32 value;
    s32 out;
    void *fn_8028507C(void *, s32);
    s32 fn_80282748(s32, s32);
    s32 fn_802824F0(s32, s32);

    *arg2 = 0;
    result = fn_8028507C(arg0, arg1);
    if (result == NULL) {
        return 0;
    }
    value = fn_802824F0((s32) result + 1, fn_80282748(1, 2));
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0xC8) {
        out = value & 0xF;
    } else {
        switch (value) {
        case 0x24:
            out = 1;
            break;
        case 0x25:
            out = 2;
            break;
        case 0x26:
            out = 3;
            break;
        default:
            return 0;
        }
    }
    *arg2 = out;
    return 1;
}

s32 fn_80285BCC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 2, fn_80282748(2, 3)) >> 4) & 0xF;
    return 1;
}

s32 fn_802824F0(u8 *arg0, s32 arg1) {
 s32 value = 0;
 s32 i;
 for (i = 0; i < arg1; i++) value = (value << 8) | arg0[i];
 return value;
}

u64 fn_802825C0(void *arg0, s32 arg1) {
    u64 value;
    u8 *p;
    s32 i;

    value = 0;
    p = arg0;
    for (i = 0; i < arg1; i++) {
        value = (value << 8) | p[i];
    }
    return value;
}

s32 fn_80285C40(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 5)) & 0xFFFFF;
    return 1;
}

s32 fn_80285CB4(void *arg0, s32 arg1, s32 *arg2) {
 void *result; u32 value; s32 out;
 void *fn_8028507C(void *, s32);
 s32 fn_80282748(s32, s32);
 *arg2=0;
 result=fn_8028507C(arg0,arg1);
 if(result==NULL) return 0;
 value=fn_802824F0((u8*)result+1,fn_80282748(1,2));
 if(M2C_FIELD(arg0,s32 *,0x10)==0xC8) value=((value>>4)&15)+0x40;
 switch(value) {
 case 0x41: out=1; break;
 case 0x42: out=3; break;
 case 0x43: out=4; break;
 case 0x47: out=5; break;
 case 0x48: out=6; break;
 case 0x49: out=7; break;
 case 0x4A: out=8; break;
 default: out=0; break;
 }
 *arg2=out; return 1;
}

s32 fn_80285DBC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0xC, fn_80282748(0xC, 0x10));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x10, fn_80282748(0x10, 0x14));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285EBC(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    *arg3 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 4));
    *arg3 = fn_802824F0(entry + 4, fn_80282748(4, 6));
    return 1;
}

s32 fn_80285F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0xA, fn_80282748(0xA, 0xC));
    return 1;
}

s32 fn_80285FC8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x21, fn_80282748(0x21, 0x22));
    return 1;
}

s32 fn_80286038(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x22, fn_80282748(0x22, 0x23));
    return 1;
}

s32 fn_802860A8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) & 1;
    return 1;
}

s32 fn_8028611C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) >> 4) & 1;
    return 1;
}

s32 fn_80286190(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x24, fn_80282748(0x24, 0x25));
    return 1;
}

s32 fn_80286200(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x25, fn_80282748(0x25, 0x26));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_8028627C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x26, fn_80282748(0x26, 0x27));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_802862F8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x27, fn_80282748(0x27, 0x28));
    return 1;
}

s32 fn_80286368(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x28, fn_80282748(0x28, 0x2A));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x2A, fn_80282748(0x2A, 0x2C));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (s64) arg0 * arg3 <= (s64) arg2 * arg1;
}

void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2) {
s32 a,b,c,d;
s32 count, blocks;
count=(arg2&15)+1;
while(--count) {a=*arg1++; *arg0++=a;}
blocks=(arg2>>4)+1;
while(--blocks) {
a=arg1[0]; b=arg1[1]; c=arg1[2]; d=arg1[3];
arg0[0]=a; arg0[1]=b; arg0[2]=c; arg0[3]=d;
a=arg1[4]; b=arg1[5]; c=arg1[6]; d=arg1[7];
arg0[4]=a; arg0[5]=b; arg0[6]=c; arg0[7]=d;
a=arg1[8]; b=arg1[9]; c=arg1[10]; d=arg1[11];
arg0[8]=a; arg0[9]=b; arg0[10]=c; arg0[11]=d;
a=arg1[12]; b=arg1[13]; c=arg1[14]; d=arg1[15];
arg0[12]=a; arg0[13]=b; arg0[14]=c; arg0[15]=d;
arg1+=16; arg0+=16;
}
}

void fn_80286564(void *arg0, s32 arg1, u32 arg2) {
    s32 *p;
    s32 i;

    p = (s32 *) arg0 + arg2;
    i = (arg2 & 0xF) + 1;
    while (--i != 0) {
        *--p = arg1;
    }
    i = (arg2 >> 4) + 1;
    while (--i != 0) {
        p[-1] = arg1;
        p[-2] = arg1;
        p[-3] = arg1;
        p[-4] = arg1;
        p[-5] = arg1;
        p[-6] = arg1;
        p[-7] = arg1;
        p[-8] = arg1;
        p[-9] = arg1;
        p[-10] = arg1;
        p[-11] = arg1;
        p[-12] = arg1;
        p[-13] = arg1;
        p[-14] = arg1;
        p[-15] = arg1;
        *(p -= 16) = arg1;
    }
}

s32 fn_802865DC(s32 arg0, s32 arg1, s32 arg2) {
    s64 product;

    if (arg2 == 0) {
        return ((u32)(arg0 ^ arg1) >> 31) + 0x7FFFFFFF;
    }
    product = (s64)arg0 * arg1;
    product /= arg2;
    return product;
}

s64 fn_80286634(s64 a, s64 b, s64 c) {
 s32 sign;
 s64 result;
 if(c==0) {
 if((a^b)>=0) return 0x7FFFFFFFFFFFFFFFLL;
 return (-0x7FFFFFFFFFFFFFFFLL-1);
 }
 sign=1;
 if(a<0) {a=-a;sign=-1;}
 if(b<0) {b=-b;sign=-sign;}
 if(c<0) {c=-c;sign=-sign;}
 result=(a*b+c/2)/c;
 if(sign<0) result=-result;
 return result;
}

void fn_8028678C(s32 arg0) {
    struct Timer {
        volatile s32 value;
        volatile s32 period;
    };
    struct Counter {
        volatile s32 count;
        volatile s32 mode;
        struct Timer timer;
    };
    extern volatile s32 lbl_8048A028[];
    extern const s8 lbl_803D2208[];
    struct Counter *s = (struct Counter *)lbl_8048A028;
    s32 sp8;

    if (fn_8023D288((s8 *)lbl_803D2208, &sp8) == 0) {
        arg0 = sp8;
    }
    s->count++;
    if (s->count <= 1 || s->mode != arg0) {
        s->mode = arg0;
        if (arg0 == -1) {
            inline_set_period((volatile s32 *)&s->timer, 1);
            s->timer.value = 0;
        } else {
            inline_set_period((volatile s32 *)&s->timer, *(u32 *)0x800000F8 >> 2);
            s->timer.value = 0;
        }
    }
}

void fn_80286844(void) {
    extern volatile s32 lbl_8048A028[];

    inline_decrement(lbl_8048A028);
    if (lbl_8048A028[0] < 0) {
        lbl_8048A028[0] = 0;
    }
}

s32 fn_802868B4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0] <= 1;
}

u64 fn_802868E4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0];
}

s32 fn_802868F8(arg0, arg1)
s32 arg0;
s32 arg1;
{
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg0;
}

void fn_80286900(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}

void fn_8028690C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

M2C_UNK fn_80286914(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    void fn_80287F10(void *, s32, s32);
    extern const u8 lbl_803D2210[16];
    s32 sp10[2];
    s32 sp8[2];
    void *temp_r31;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    temp_r31 = M2C_FIELD(arg0, void **, 0x24);
    sp10[0] = arg1;
    sp10[1] = arg2;
    if (fn_80244A28(sp10, lbl_803D2210, lbl_803D2210 + 5, sp8) == 0) {
        fn_80287F10(temp_r31, 0, 0);
    } else {
        fn_80287F10(temp_r31, sp8[0], sp8[1]);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
}

void fn_802869A4(void *arg0, s32 *arg1, s32 *arg2) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 1) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x18);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x1C);
}

void fn_802869D4(void *arg0, void *arg1) {
    void fn_80287FF4();
    fn_80287FF4(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x4C));
}

s32 fn_802869E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

s32 fn_802869E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

s32 fn_802869F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64);
}

void fn_802869F8(void *arg0, u32 arg1, u32 arg2) {
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r31;
    s32 temp_r9;
    u32 temp_r5;
    u32 temp_r8;

    temp_r5 = (arg2 >> 0x1FU) + arg2;
    temp_r8 = (arg1 >> 0x1FU) + arg1;
    temp_r10 = temp_r5 & 0xFFFFFFFE;
    temp_r31 = (s32) ((temp_r5 >> 0x1FU) + temp_r10) >> 1;
    temp_r11 = temp_r8 & 0xFFFFFFFE;
    temp_r9 = (s32) ((temp_r8 >> 0x1FU) + temp_r11) >> 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r10 * M2C_FIELD(arg0, s32 *, 8)) + (temp_r11 + M2C_FIELD(arg0, s32 *, 4)));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_r10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((temp_r31 * M2C_FIELD(arg0, s32 *, 0x18)) + (temp_r9 + M2C_FIELD(arg0, s32 *, 0x14)));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - temp_r31);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r31 * M2C_FIELD(arg0, s32 *, 0x28)) + (temp_r9 + M2C_FIELD(arg0, s32 *, 0x24)));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - temp_r31);
}

#pragma push
#pragma dont_inline on
s32 fn_80286AA8(void *arg0, void *arg1) {
M2C_UNK *fn_80287C64(void);
s32 fn_802890B8(void *,s32);
s32 result;
if((s32)fn_80287C64()==1) return 0;
switch(fn_802869E0(arg0)) {
case -1:
result=0;
if(M2C_FIELD(arg1,void**,0x88) && fn_802890B8(M2C_FIELD(arg1,void**,0x88),M2C_FIELD(arg1,s32*,0x8C))==1 && fn_802869E8(arg0)==0) result=1;
break;
case 0: result=0; break;
case 1: result=1; break;
default: result=0; break;
}
return result;
}

void fn_80286B6C(void *arg0, void *arg1, s32 arg2) {
s32 fn_80287C20(s32,s32,s32);
s32 fn_80287E18(void*);
void fn_80287D68(void*,s32,s32);
void fn_80287DC0(void*,s32,s32);
void fn_80287DEC(void*,s32,s32);
void fn_80288B94(void*,s32,u8*);
void fn_80286CF0(s32);

s32 enabled=1;
s32 state=M2C_FIELD(arg0,s32*,0x34);
if(state==100) enabled=0;
else if(state==arg2) {
switch(arg2) { case 2: if(fn_80287E18(M2C_FIELD(arg0,void**,0x30))!=1) enabled=0; break; case 4: case 5: case 1: case 21: enabled=0; break; }
}
if(enabled==1) {
M2C_FIELD(arg0,s32*,0x34)=arg2;
switch(arg2) { case 11: case 13: fn_80288B94(M2C_FIELD(arg0,void**,0x24),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,u8**,0x38));
break; case 2: fn_80287D68(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 4: fn_80287DC0(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 5: fn_80287DEC(M2C_FIELD(arg0,void**,0x30),M2C_FIELD(arg1,s32*,0x4C),M2C_FIELD(arg0,s32*,0x38));
break; case 21: { void (*cb)(s32)=M2C_FIELD(arg0,void (**)(s32),0x70); s32 value=M2C_FIELD(arg0,s32*,0x38); if(cb) cb(value); }
break; case 1: fn_80286CF0(M2C_FIELD(arg0,s32*,0x38));
break; default: fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x30));
}
}
}

void fn_80286CF0(s32 arg0) {
 u8 *a=(u8*)arg0;
 s32 i;
 for(i=0;i<0x10;i++) a[i]=0;
 for(i=0x10;i<0xEC;i++) a[i]=(s8)(lbl_803D2224*(f32)(i-0x10)+lbl_803D2220);
 for(i=0xEC;i<0x100;i++) a[i]=0xFF;
}

#pragma pop

void fn_80286FCC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

void fn_80286FD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
}

void fn_80286FDC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x18) = arg1;
}

void fn_80286FE8(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x20) = arg1;
}

void fn_80286FF4(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x1C) = arg1;
}

void fn_80287000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}

void fn_80287008(void *arg0,void *arg1,void *arg2) {
 s32 fn_80287828();
 void fn_80287204(void *,void *,void *,s32);
 void fn_802874A4(void *,s32 *,s32 *);
 s32 fn_80287C20(s32,s32,s32);
 s32 mode=M2C_FIELD(arg0,s32*,4); s32 kind;
 if(mode==0) { s32 value=fn_80287828(arg1,lbl_803D2230+0xBA); mode=value; M2C_FIELD(arg0,s32*,4)=value; }
 switch(mode) {
 case 0x11:
 if(M2C_FIELD(arg1,s32*,0x90)!=1) {fn_80287204(arg0,arg1,arg2,0);return;}
 case 0x1001:
 fn_80286B6C(arg0,arg1,0x15); fn_80287204(arg0,arg1,arg2,1); return;
 case 0x21:
 fn_80286B6C(arg0,arg1,1); fn_80287204(arg0,arg1,arg2,0);fn_802874A4(arg0,arg1,arg2);return;
 case 0x31:
 fn_80286B6C(arg0,arg1,2); fn_80287204(arg0,arg1,arg2,1);return;
 case 0x51: case 0x61: case 0x41:
 if(mode==0x51) kind=4; else if(mode==0x61) kind=5; else {kind=5;if(M2C_FIELD(arg1,s32*,0x94)==0x51)kind=4;}
 fn_80286B6C(arg0,arg1,kind);fn_80287204(arg0,arg1,arg2,1);return;
 case 0x101: fn_80287204(arg0,arg1,arg2,0);return;
 default: fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xC0));return;
 }
}

s32 fn_80287C20(s32,s32,s32);
void fn_80287204(void *arg0, void *arg1, void *arg2, s32 arg3) {
u8 info[0x64];
s32 params[8];
s32 value, offset, stride;
void (*callback)(void *,void *,void *);
memset(info,0,0x64);
fn_80287340(arg0,arg1,info);
params[0] = arg3 == 1 ? M2C_FIELD(arg0,s32*,0x38) : 0;
params[1] = M2C_FIELD(arg0,s32*,0x50);
value=M2C_FIELD(arg0,s32*,0xC);
if(value==0) {
params[6]=M2C_FIELD(arg1,s32*,0x48);
fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0xFA));
} else params[6]=value;
if(fn_80286AA8(arg0,arg1)==1) params[7]=1; else params[7]=0;
if(fn_802869F0(arg0)==1) {
stride=M2C_FIELD(arg2,s32*,0x10);
value=stride*(M2C_FIELD(arg2,s32*,0xC)-1);
M2C_FIELD(arg2,s32*,4)+=value;
M2C_FIELD(arg2,s32*,0x10)=-stride;
}
callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x68);
if(callback) callback(info,arg2,params);
}

void fn_80287340(void *arg0, void *src, void *dst) {
    s32 fn_80287C20(s32, s32, s32);
    s32 *arg2 = dst;
    s32 *arg1 = src;
    memset(arg2, 0, 0x64);
    switch (arg1[0]) {
    case 1:
        arg2[0] = 1;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        break;
    case 2:
        arg2[0] = 1;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        break;
    case 3:
        arg2[0] = 3;
        arg2[1] = arg1[1];
        arg2[2] = arg1[17];
        arg2[3] = arg1[3];
        arg2[4] = arg1[2];
        arg2[5] = arg1[5];
        arg2[6] = arg1[17] / 2;
        arg2[7] = arg1[7];
        arg2[8] = arg1[6];
        arg2[9] = arg1[9];
        arg2[10] = arg1[17] / 2;
        arg2[11] = arg1[11];
        arg2[12] = arg1[10];
        break;
    default:
        fn_80287C20((s32) arg0, (s32) arg1, (s32) (lbl_803D2230 + 0x138));
        break;
    }
}

s32 fn_80287C54(void);
void fn_802874A4(void *arg0, s32 *arg1, s32 *arg2) {
 s32 info[25];
 s32 output[25];
 s32 params[8];
 s32 half, quarter, stride, value;
 void (*callback)(void *,void *,void *);
 fn_80287340(arg0,arg1,info);
 if ((u32)(arg1[0]-1)>1) {
 if(arg1[0]==3) {
 half=(info[4]*info[3])/2;
 info[1]+=half;
 quarter=half/2;
 info[5]+=quarter;
 info[9]+=quarter;
 output[1]=arg2[1];
 output[2]=arg2[2];
 output[3]=arg2[3];
 value=M2C_FIELD(arg0,s32*,8);
 if(value==0) {
 output[4]=info[2]*4;
 fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x172));
 } else if(M2C_FIELD(arg0,s32*,0x10)==0 && M2C_FIELD(arg0,s32*,0x74)!=0) {
 output[4]=value/M2C_FIELD(arg0,s32*,0x74);
 } else output[4]=value;
 } else fn_80287C20((s32)arg0,(s32)arg1,(s32)(lbl_803D2230+0x1B0));
 }
 params[0]=fn_80287C54()==1 ? M2C_FIELD(arg0,s32*,0x38):0;
 callback=*(void (**)(void *,void *,void *))((u8*)arg0+0x6C);
 if(callback) callback(info,output,params);
}

void fn_80287618(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

#pragma push
#pragma dont_inline on
void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802876B4(s32, void *, s32, s32 *, s32);

    M2C_FIELD(arg1, s32 *, 0x44) = arg6;
    M2C_FIELD(arg1, s32 *, 0x48) = arg7;
    fn_802869F8(arg1, arg4, arg5);
    memset(arg3, 0, 0x64);
    fn_802876B4(arg0, arg1, arg2, arg3, 0);
    *arg3 = 1;
}

#pragma use_lmw_stmw on
void fn_802876B4(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
s32 fn_80287C20(s32,s32,s32);
extern u8 lbl_803D2230[];
s32 offset=arg4*16;
s32 value;
s32 mode;
*(s32 *)((u8 *)arg3 + 4 + offset)=arg2;
*(s32 *)((u8 *)arg3 + 8 + offset)=M2C_FIELD(arg1,s32*,0x44);
switch(M2C_FIELD(arg0,s32*,4)) {
case 0x11: case 0x31: case 0x41: case 0x51: case 0x61: case 0x71: case 0xf1: case 0x111: case 0x1001: mode=0; break;
case 0x21: case 0x101: mode=1; break;
default: fn_80287C20(0,0,(s32)lbl_803D2230); mode=0; break;
}
if(mode==1) *(s32 *)((u8 *)arg3 + 12 + offset)=M2C_FIELD(arg1,s32*,0x48)/2;
else *(s32 *)((u8 *)arg3 + 12 + offset)=M2C_FIELD(arg1,s32*,0x48);
value=M2C_FIELD(arg0,s32*,8);
if(!value) { value=M2C_FIELD(arg1,s32*,0x44); fn_80287C20(arg0,(s32)arg1,(s32)(lbl_803D2230+0x1f2)); }
else if(M2C_FIELD(arg0,s32*,0x10)==0) { s32 divisor=M2C_FIELD(arg0,s32*,0x74); if(divisor) value/=divisor; }
*(s32 *)((u8 *)arg3 + 16 + offset)=value;
}
#pragma use_lmw_stmw reset

#pragma pop
s32 fn_80287828(void) {
    return 0x11;
}

void fn_80287830(void) {
    extern u8 lbl_8048A038[];
    extern u8 lbl_803D2460[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_80289068(void);
    void fn_80287E20(void);
    void fn_80287C70(void);
    Unk8048A038 *p = (Unk8048A038 *)lbl_8048A038;
    UnkInner8048A048 *q;

    if (p->unk0 < 1) {
        p->unk8 = lbl_803D2460;
        memset(&p->unk10, 0, 0x528);
        q = &p->unk10;
        q->unk4 = 8;
        q->unk14 = 1;
        fn_8024BC5C();
        fn_80289068();
        fn_80287E20();
        fn_80287C70();
        p->unk4 = 0;
        p->unk0 += 1;
    }
}

void fn_802878BC(void) {
    extern u8 lbl_8048A038[];
    void fn_80287E6C(void);
    void fn_80287CB4(void);
    void fn_8028906C(void);

    if (M2C_FIELD(lbl_8048A038, s32 *, 0) > 0) {
        fn_80287E6C();
        fn_80287CB4();
        fn_8028906C();
        fn_8024BC70();
        M2C_FIELD(lbl_8048A038, s32 *, 0) -= 1;
    }
}

static inline u8 *FindFree_80287920(void) {
    extern u8 lbl_8048A048[1320];
    u8 *p = lbl_8048A048 + 0x18;
    s32 i;

    for (i = 0; i < M2C_FIELD(lbl_8048A048, s32 *, 4); i++) {
        if (*(s32 *)p == 0) {
            return p;
        }
        p += 0xA0;
    }
    return NULL;
}

static inline s32 CheckSize_80287920(s32 size) {
    return size >= 0x301F;
}

static inline void Error_80287920(const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *);
    s32 obj;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);
    obj = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        func(obj, msg);
    }
}

static inline s32 Error2_80287920(s32 arg0, s32 arg1, const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *);
    s32 ret;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);
    ret = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        return func(ret, msg);
    }
    return ret;
}

static inline void Error3_80287920(const char *msg) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, const char *) = M2C_FIELD(lbl_8048A048, s32 (**)(s32, const char *), 8);

    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        func(M2C_FIELD(lbl_8048A048, s32 *, 0xC), msg);
    }
}

static inline void Free_80287920(u8 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *tmp;

    if (arg0 != NULL) {
        s32 *h = *(s32 **)(arg0 + 0x24);
        tmp = *(s32 **)(arg0 + 0x30);
        *(s32 *)arg0 = 0;
        fn_80287EEC(h);
        fn_80287D44(tmp);
        M2C_FIELD(lbl_8048A048, s32 *, 0) -= 1;
    }
}

void fn_8028790C(void *arg0, s32 arg1) {
    extern u8 lbl_8048A048[];
    M2C_FIELD(lbl_8048A048, void **, 8) = arg0;
    M2C_FIELD(lbl_8048A048, s32 *, 0xC) = arg1;
}

#pragma push
#pragma dont_inline off
s32 fn_80287920(u8 *arg0, s32 arg1) {
    extern u8 lbl_8048A048[1320];
    u8 *fn_80287E70(void);
    u8 *fn_80287CB8(void);
    void fn_80287B1C(s32 *, u8 *, s32);
    u8 *p;
    u8 *r;

    p = FindFree_80287920();
    if (p == NULL) {
        return (s32)p;
    }
    if (CheckSize_80287920(arg1) != 1) {
        Error2_80287920(0, 0, "E201194: sfx_InitHn: work size is short.");
        return 0;
    }
    fn_80287B1C((s32 *)p, arg0, arg1);
    r = fn_80287E70();
    if (r == NULL) {
        Error2_80287920(0, 0, "E201281: SfxZHn: can't create.");
        Free_80287920(p);
        return 0;
    }
    M2C_FIELD(p, u8 **, 0x24) = r;
    r = fn_80287CB8();
    if (r == NULL) {
        Error2_80287920(0, 0, "E202011: SfxAHn: can't create.");
        Free_80287920(p);
        return 0;
    }
    M2C_FIELD(p, u8 **, 0x30) = r;
    M2C_FIELD(lbl_8048A048, s32 *, 0) += 1;
    return (s32)p;
}
#pragma pop
void fn_80287B1C(s32 *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base;

    memset(arg0, 0, 0xA0);
    base = (u8 *)(((u32)arg1 + 0x1F) & ~0x1F);
    arg0[0x4 / 4] = 0;
    arg0[0x8 / 4] = 0;
    arg0[0xC / 4] = 0;
    arg0[0x28 / 4] = 1;
    arg0[0x2C / 4] = 0;
    arg0[0x34 / 4] = 0;
    arg0[0x38 / 4] = (s32)base;
    arg0[0x3C / 4] = arg0[0x38 / 4] + 0x400;
    arg0[0x40 / 4] = arg0[0x3C / 4] + 0x400;
    arg0[0x44 / 4] = arg0[0x40 / 4] + 0x400;
    arg0[0x50 / 4] = (s32)arg1;
    arg0[0x54 / 4] = arg2;
    arg0[0x58 / 4] = -1;
    arg0[0x64 / 4] = 0;
    arg0[0] = 1;
}

void fn_80287BC4(u8 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *temp_r31;

    if (arg0 != NULL) {
        *(s32 *) arg0 = 0;
        temp_r31 = *(s32 **) (arg0 + 0x30);
        fn_80287EEC(*(s32 **) (arg0 + 0x24));
        fn_80287D44(temp_r31);
        M2C_FIELD(lbl_8048A048, s32 *, 0) -= 1;
    }
}

s32 fn_80287C20(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, s32);
    s32 ret;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, s32), 8);
    ret = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        return func(ret, arg2);
    }
    return ret;
}

s32 fn_80287C54(void) {
    extern u8 lbl_8048A048[1320];
    return M2C_FIELD(lbl_8048A048, s32 *, 0x14);
}

M2C_UNK *fn_80287C64(void) {
    extern M2C_UNK lbl_8048A03C[24];

    return *(M2C_UNK **) lbl_8048A03C;
}

void fn_80287C70(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048A570[];

    memset(lbl_8048A570, 0, 0x128);
    lbl_8048A570[1] = 8;
}

void fn_80287CB4(void) {

}

static inline u8 *fn_80287CB8_FindFree(void) {
    extern s32 lbl_8048A570[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A570 + 8;

    for (i = 0; i < lbl_8048A570[1]; i++, e += 0x24) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

u8 *fn_80287CB8(void) {
    extern s32 lbl_8048A570[];
    u8 *e = fn_80287CB8_FindFree();

    if (e != NULL) {
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0x1F;
        M2C_FIELD(e, s32 *, 0x10) = 0x64;
        M2C_FIELD(e, s32 *, 4) = 1;
        M2C_FIELD(e, u8 *, 0x14) = 0;
        M2C_FIELD(e, u8 *, 0x15) = 0x7F;
        M2C_FIELD(e, u8 *, 0x16) = 0xFF;
        lbl_8048A570[0]++;
        M2C_FIELD(e, s32 *, 0) = 1;
    }
    return e;
}

static inline u8 *fn_80287E70_FindFree(void) {
    extern s32 lbl_8048A698[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A698 + 0xC;

    for (i = 0; i < lbl_8048A698[2]; i++, e += 0x4C) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

void fn_80287D44(s32 *arg0) {
    extern s32 lbl_8048A570[];

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A570[0] -= 1;
    }
}

void fn_80287D68(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, s32, s32, s32);
    s32 a;
    s32 b;
    s32 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x18);
    a = M2C_FIELD(arg0, s32 *, 8);
    b = M2C_FIELD(arg0, s32 *, 0xC);
    c = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r12 != NULL) {
        temp_r12(a, b, c, arg2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80287DC0(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x1C);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

void fn_80287DEC(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x20);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

s32 fn_80287E18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80287E20(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048A698[];

    memset(lbl_8048A698, 0, 0x26C);
    lbl_8048A698[2] = 8;
    lbl_8048A698[1] = 0;
}

void fn_80287E6C(void) {

}

u8 *fn_80287E70(void) {
    extern s32 lbl_8048A698[];
    extern const f32 lbl_803D2500[];
    u8 *e = fn_80287E70_FindFree();

    if (e != NULL) {
        M2C_FIELD(e, f32 *, 0x3C) = lbl_803D2500[0];
        M2C_FIELD(e, f32 *, 0x40) = lbl_803D2500[0];
        M2C_FIELD(e, s32 *, 0x44) = 0;
        M2C_FIELD(e, s32 *, 0x48) = 0;
        M2C_FIELD(e, s32 *, 0x4) = 0;
        lbl_8048A698[0]++;
        M2C_FIELD(e, s32 *, 0) = 1;
    }
    return e;
}

void fn_80287EEC(s32 *arg0) {
    extern s32 lbl_8048A698[];

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A698[0] -= 1;
    }
}

void fn_80287F10(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80287F24();
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    fn_80287F24();
}

M2C_UNK fn_80287F24(void *arg0) {
s32 fn_80244A28(s32 *,const u8 *,const u8 *,s32 *);
extern const u8 lbl_803D253C[];
s32 input[2];
s32 output[2];
s32 value=M2C_FIELD(arg0,s32 *,0xC);
if(!value) {
M2C_FIELD(arg0,s32 *,0x18)=1;
M2C_FIELD(arg0,s32 *,0x1C)=0;
M2C_FIELD(arg0,s32 *,0x20)=0;
M2C_FIELD(arg0,s32 *,0x28)=1;
M2C_FIELD(arg0,s32 *,0x2C)=0;
M2C_FIELD(arg0,s32 *,0x30)=0;
return;
}
input[0]=value;
input[1]=M2C_FIELD(arg0,s32 *,0x10);
fn_80244A28(input,lbl_803D253C,lbl_803D253C+6,output);
M2C_FIELD(arg0,s32 *,0x18)=1;
M2C_FIELD(arg0,s32 *,0x1C)=output[0];
M2C_FIELD(arg0,s32 *,0x20)=output[1];
fn_80244A28(input,lbl_803D253C+14,lbl_803D253C+6,output);
M2C_FIELD(arg0,s32 *,0x28)=1;
M2C_FIELD(arg0,s32 *,0x2C)=output[0];
M2C_FIELD(arg0,s32 *,0x30)=output[1];
}

#pragma use_lmw_stmw on
void fn_80287FF4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
extern const u8 lbl_803D253C[];
s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
s32 fn_8021C284(const void *, const void *, ...);
s32 out1[2], in1[2], out2[2], in2[2], stride, a, b, c;
s32 p, q;
const u8 *sep = lbl_803D253C + 6;
const u8 *key = lbl_803D253C + 0x15;
if (M2C_FIELD(arg0,s32*,0x28)!=1 || M2C_FIELD(arg0,s32*,0x2C)==0) p=0;
else { in1[0]=M2C_FIELD(arg0,s32*,0x2C); in1[1]=M2C_FIELD(arg0,s32*,0x30); fn_80244A28(in1,key,sep,out1); p=out1[0]; }
if (!p) { *arg2=0; *arg3=0x7fffffff; return; }
fn_8021C284((void*)p,lbl_803D253C+0x1d,&stride);
sep=lbl_803D253C+6; key=lbl_803D253C+0x21;
if (M2C_FIELD(arg0,s32*,0x28)!=1 || M2C_FIELD(arg0,s32*,0x2C)==0) q=0;
else { in2[0]=M2C_FIELD(arg0,s32*,0x2C); in2[1]=M2C_FIELD(arg0,s32*,0x30); fn_80244A28(in2,key,sep,out2); q=out2[0]; }
if (!q) { *arg2=0x7fffffff; return; }
fn_8021C284((void*)(q+stride*arg1),lbl_803D253C+0x29,&a,&b,&c);
*arg2=b; *arg3=c;
}

void fn_80288144(void *arg0, s32 lo, s32 hi, u8 *work) {
    u32 *t = (u32 *)work;
    s32 i;

    if (hi == (s32)0x80000000) hi = 0x7FFFFFFF;
    if (lo == (s32)0x80000000) lo = 0x7FFFFFFF;
    for (i = 0; i < 9; i++) t[i] = 0;
    for (i = 9; i < 17; i++) t[i] = lo;
    if ((u32)lo == (u32)hi) {
        for (i = 17; i < 224; i++) t[i] = lo;
    } else {
        for (i = 17; i < 224; i++) t[i] = lo + (i - 17) * ((u32)(hi - lo) / 207);
    }
    for (i = 224; i < 240; i++) t[i] = hi;
    for (i = 240; i < 256; i++) t[i] = 0x7FFFFFFF;
}

#pragma use_lmw_stmw reset

void fn_80288B94(void *arg0, s32 arg1, u8 *arg2) {
    void fn_80287FF4();
    void fn_80288474(void *, s32, s32, u8 *);
    void fn_80288144(void *, s32, s32, u8 *);
    void fn_80288C80(void *, u8 *, u8 *);
    void fn_80288E60(void *, u8 *, u8 *);
    typedef void (*Fn)(u8 *, u8 *, f32, f32);
    s32 sa;
    s32 sb;
    s32 a;
    s32 b;
    u8 *work;
    Fn cb;

    fn_80287FF4(arg0, arg1, &sa, &sb);
    b = sb;
    a = sa;
    work = arg2 + 0x400;
    memset(arg2, 0, 0x400);
    if (fn_80287C54() == 1) {
        fn_80288474(arg0, a, b, work);
    } else {
        fn_80288144(arg0, a, b, work);
    }
    cb = M2C_FIELD(arg0, Fn *, 0x44);
    if (cb == NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) == 0x10) {
            fn_80288C80(arg0, work, arg2);
        } else {
            fn_80288E60(arg0, work, arg2);
        }
    } else {
        cb(work, arg2, M2C_FIELD(arg0, f32 *, 0x3C), M2C_FIELD(arg0, f32 *, 0x40));
    }
}

#pragma global_optimizer off
void fn_80288C80(void *arg0,u8 *arg1,u8 *arg2) {
extern s32 lbl_8048A698[];
extern const f32 lbl_803D2500[];
u32 *src=(u32*)arg1;
u16 *dst=(u16*)arg2;
f64 nearValue=M2C_FIELD(arg0,f32*,0x3C);
f64 farValue=M2C_FIELD(arg0,f32*,0x40);
f64 scale,a,b;
const f32 *constants=lbl_803D2500;
u32 i,j;
if(lbl_8048A698[1]==1) {
for(i=0;i<16;i++) {
dst[0]=src[0]>>15;
dst[1]=src[1]>>15;
dst[2]=src[2]>>15;
dst[3]=src[3]>>15;
dst[4]=src[4]>>15;
dst[5]=src[5]>>15;
dst[6]=src[6]>>15;
dst[7]=src[7]>>15;
dst[8]=src[8]>>15;
dst[9]=src[9]>>15;
dst[10]=src[10]>>15;
dst[11]=src[11]>>15;
dst[12]=src[12]>>15;
dst[13]=src[13]>>15;
dst[14]=src[14]>>15;
dst[15]=src[15]>>15;
src+=16;dst+=16;
}
} else {
scale=M2C_FIELD(constants,const f64*,0x10)/(farValue-nearValue);
a=scale*(M2C_FIELD(constants,const f64*,0x18)*farValue);
b=farValue*(nearValue*(M2C_FIELD(constants,const f64*,0x18)*scale));
for(i=0;i!=128;i++) {
for(j=0;j<2;j++) {
if(*src==0) *src=1;
*dst=(s16)(a-b/(farValue*(*src)/M2C_FIELD(constants,const f64*,0x20)));
src++; dst++;
}
}
}
}

void fn_80288E60(void *arg0, u8 *arg1, u8 *arg2) {
    extern s32 lbl_8048A698[];
    extern const f32 lbl_803D2500[];
    s32 fn_802158B4(f64);
    u32 *src;
    s32 *dst;
    f64 nearValue = M2C_FIELD(arg0, f32 *, 0x3C);
    f64 farValue = M2C_FIELD(arg0, f32 *, 0x40);
    f64 scale, a, b;
    const f32 *constants = lbl_803D2500;
    s32 i;

    if (lbl_8048A698[1] == 1) {
        for (i = 0; i < 16; i++) {
            M2C_FIELD(arg2, s32 *, 0) = (s32) ((M2C_FIELD(arg1, u32 *, 0) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u32 *, 4) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 8) = (s32) ((M2C_FIELD(arg1, u32 *, 8) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 12) = (s32) ((M2C_FIELD(arg1, u32 *, 12) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 16) = (s32) ((M2C_FIELD(arg1, u32 *, 16) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 20) = (s32) ((M2C_FIELD(arg1, u32 *, 20) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 24) = (s32) ((M2C_FIELD(arg1, u32 *, 24) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 28) = (s32) ((M2C_FIELD(arg1, u32 *, 28) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 32) = (s32) ((M2C_FIELD(arg1, u32 *, 32) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 36) = (s32) ((M2C_FIELD(arg1, u32 *, 36) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 40) = (s32) ((M2C_FIELD(arg1, u32 *, 40) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 44) = (s32) ((M2C_FIELD(arg1, u32 *, 44) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 48) = (s32) ((M2C_FIELD(arg1, u32 *, 48) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 52) = (s32) ((M2C_FIELD(arg1, u32 *, 52) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 56) = (s32) ((M2C_FIELD(arg1, u32 *, 56) << 1) & 0xFFFFFF00);
            M2C_FIELD(arg2, s32 *, 60) = (s32) ((M2C_FIELD(arg1, u32 *, 60) << 1) & 0xFFFFFF00);
            arg1 += 0x40;
            arg2 += 0x40;
        }
    } else {
        src = (u32 *) arg1;
        dst = (s32 *) arg2;
        scale = M2C_FIELD(constants, const f64 *, 0x10) / (farValue - nearValue);
        b = farValue * (M2C_FIELD(constants, const f64 *, 0x30) * scale * nearValue);
        a = (M2C_FIELD(constants, const f64 *, 0x30) * farValue) * scale;
        for (i = 0; i < 0x100; i++) {
            if (*src == 0) {
                *src = 1;
            }
            *dst = fn_802158B4(a - b / (farValue * (*src) / M2C_FIELD(constants, const f64 *, 0x20)));
            src++;
            dst++;
        }
    }
}

#pragma global_optimizer reset
void fn_80289068(void) {
    void fn_80289070();
    fn_80289070();
}

void fn_8028906C(void) {
    void fn_8028909C();
    fn_8028909C();
}

void fn_80289070(void) {
    extern s32 lbl_8048A908[];
    extern u8 lbl_803D2730[];
    extern u8 *lbl_8048A90C[];

    if (lbl_8048A908[0] < 1) {
        lbl_8048A90C[0] = lbl_803D2730;
        lbl_8048A908[0] += 1;
    }
}

void fn_8028909C(void) {
    extern s32 lbl_8048A908[];

    if (lbl_8048A908[0] > 0) {
        lbl_8048A908[0] -= 1;
    }
}

s32 fn_802890B8(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D2764[];
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return fn_8021C64C((u8 *)arg0 + 0x12, lbl_803D2764 + 0x15, 1) == 0;
}

s32 fn_8028910C(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D2764[];
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return fn_8021C64C((u8 *)arg0 + 0x13, lbl_803D2764 + 0x17, 1) == 0;
}

#pragma use_lmw_stmw on
void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern s8 lbl_803D2764[];
    s32 i;
    s32 p;

    p = arg0;
    *arg2 = 0;
    *arg3 = 0;
    if (arg0 == 0 || arg1 <= 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *)p, lbl_803D2764 + 0x1F, 1) == 0 && fn_8021864C((void *)p, lbl_803D2764, 8) == 0) {
            *arg2 = p;
            *arg3 = p == 0 ? 0 : 0x23;
        }
        p++;
    }
}
#pragma use_lmw_stmw reset

void *fn_80289220(void) {
    extern char lbl_803D2788[];
    extern char lbl_804155C8[];
    extern void *lbl_805700E8;
    lbl_805700E8 = lbl_803D2788;
    return lbl_804155C8;
}

void *fn_80289238(void) {
    extern u8 lbl_80415630[720];

    return &lbl_80415630;
}

void fn_80289244(void) {
    void fn_8028B868(void);
    fn_8028B868();
}

void fn_80289248(void) {

}

void fn_8028924C(void) {
    M2C_UNK fn_8028B8B8();
    fn_8028B8B8();
}

void fn_80289250(void) {
    M2C_UNK fn_8028B730();
    fn_8028B730();
}

void fn_80289254(void) {
    M2C_UNK fn_8028B7AC();
    fn_8028B7AC();
}

s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8028AEDC(s32, s32, s32);
    s32 var_r5;

    switch (arg2) {
    case 0:
        var_r5 = 0;
        goto call;
    case 1:
        var_r5 = 1;
        goto call;
    case 2:
        var_r5 = 2;
        goto call;
    default:
        return -0xCD;
    call:
        return fn_8028AEDC(arg0, arg1, var_r5);
    }
}

void fn_80289298(void) {

}

void fn_8028929C(void) {
    M2C_UNK fn_8028B004();
    fn_8028B004();
}

void fn_802892A0(void) {
    M2C_UNK fn_8028B7E0();
    fn_8028B7E0();
}

void fn_802892A4(void) {
    M2C_UNK fn_8028B834();
    fn_8028B834();
}

s32 fn_802892A8(void) {
    s32 fn_8028B884();
    s32 temp_r3;

    temp_r3 = fn_8028B884();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289300(void) {
    M2C_UNK fn_8028B99C();
    fn_8028B99C();
}

void fn_80289304(void) {
    M2C_UNK fn_8028B330();
    fn_8028B330();
}

s32 fn_80289308(void) {
    s32 fn_8028AE48();
    s32 temp_r3;

    temp_r3 = fn_8028AE48();
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_80289334(void) {
    M2C_UNK fn_8028BB6C();
    fn_8028BB6C();
}

s32 fn_80289338(void) {
    return 0;
}

void fn_80289340(void) {
    M2C_UNK fn_8028BAE4();
    fn_8028BAE4();
}

void fn_80289344(void) {
    M2C_UNK fn_8028B924();
    fn_8028B924();
}

s32 fn_80289348(void *arg0, s32 arg1) {
    s32 fn_8021C530(const s8 *, s32);
    void fn_8023D360(void *, void *, M2C_UNK);
    void fn_8023D5C8(s32);
    s32 fn_8028B5B4(s32, s32, s32);
    s32 fn_8028B660(s32);
    s32 fn_8028B6C8(s32);
    s32 fn_8028B9C0(s32, s32);
    s32 fn_8028BBD8(s32);
    M2C_UNK fn_8028BC40(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u32 strlen(s8 *);
    extern u8 lbl_803D27DC[];
    s32 sp8;
    s32 r;

    switch (arg1) {
    case 1:
        return -1;
    case 2: {
        s32 c, a, b;
        if (arg0 == NULL) {
            return -1;
        }
        a = M2C_FIELD(arg0, s32 *, 0);
        if (a == 0 || (b = M2C_FIELD(arg0, s32 *, 4)) == 0) {
            return -1;
        }
        c = M2C_FIELD(arg0, s32 *, 8);
        memset(&sp8, 0, 4);
        sp8 = c;
        if (fn_8021C530((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            r = -1;
        } else if (strlen((s8 *) b) > 8) {
            r = -1;
        } else {
            fn_8023D360((void *) b, (void *) fn_80289238, 0);
            r = fn_8028B5B4(b, a, (s32) &sp8);
            if (r != 0 && r != -0x68) {
                fn_8023D5C8(b);
            }
        }
        return r;
    }
    case 3: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        if (fn_8021C530((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            return -1;
        }
        r = fn_8028B660(b);
        if (r != 0) {
            return r;
        }
        fn_8023D5C8(b);
        return 0;
    }
    case 4: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028BBD8(b);
    }
    case 5: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028B9C0(b, M2C_FIELD(arg0, s32 *, 8));
    }
    case 6: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = M2C_FIELD(arg0, s32 *, 4);
        if (b == 0) {
            return -1;
        }
        return fn_8028B6C8(b);
    }
    case 0x64:
        return 1;
    case 0x190:
        return (s32) fn_8028BC40(arg0);
    }
    return -1;
}

s32 fn_802895A0(s32 *arg0, void *arg1) {
    M2C_UNK memcpy();

    M2C_FIELD(arg1, u8 *, 0x8) = M2C_FIELD(arg0, u8 *, 0x18);
    M2C_FIELD(arg1, u8 *, 0x9) = M2C_FIELD(arg0, u8 *, 0x19);
    M2C_FIELD(arg1, u8 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x1A);
    M2C_FIELD(arg1, u8 *, 0xB) = M2C_FIELD(arg0, u8 *, 0x1B);
    M2C_FIELD(arg1, u8 *, 0xC) = M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg1, u8 *, 0xD) = M2C_FIELD(arg0, u8 *, 0x1D);
    M2C_FIELD(arg1, u8 *, 0xE) = M2C_FIELD(arg0, u8 *, 0x1E);
    M2C_FIELD(arg1, u8 *, 0x10) = M2C_FIELD(arg0, u8 *, 0x20);
    M2C_FIELD(arg1, u8 *, 0x11) = M2C_FIELD(arg0, u8 *, 0x21);
    M2C_FIELD(arg1, u8 *, 0x12) = M2C_FIELD(arg0, u8 *, 0x22);
    M2C_FIELD(arg1, u8 *, 0x13) = M2C_FIELD(arg0, u8 *, 0x23);
    M2C_FIELD(arg1, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x28);
    memcpy((u8 *) arg1 + 0x1C, (u8 *) arg0 + 0x2C, 0x40);
    M2C_FIELD(arg1, u8 *, 0x5B) = 0;
    M2C_FIELD(arg1, u8 *, 0x5C) = M2C_FIELD(arg0, u8 *, 0x6C);
    M2C_FIELD(arg1, u8 *, 0x5D) = M2C_FIELD(arg0, u8 *, 0x6D);
    M2C_FIELD(arg1, u8 *, 0x5E) = M2C_FIELD(arg0, u8 *, 0x6E);
    M2C_FIELD(arg1, u8 *, 0x5F) = M2C_FIELD(arg0, u8 *, 0x6F);
    M2C_FIELD(arg1, u8 *, 0x60) = M2C_FIELD(arg0, u8 *, 0x70);
    M2C_FIELD(arg1, u8 *, 0x61) = M2C_FIELD(arg0, u8 *, 0x71);
    M2C_FIELD(arg1, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(arg1, s32 *, 0x68) = M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg1, s32 *, 0x6C) = M2C_FIELD(arg0, s32 *, 0x7C);
    return 0;
}

s32 fn_802896A0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
    M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
    M2C_FIELD(arg1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    return 0;
}

s32 fn_802896F8(s32 *arg0, void *arg1) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 fn_80289B00(void *, void *);
s32 fn_802895A0(s32 *, void *);
s32 i;
s32 *src;
void *dst;
s32 result;
s32 magic;
memset(arg1,0,0x770);
magic=*arg0;
if(magic==0x43494D46) return fn_80289B00(arg0,arg1);
if(magic==0x43564D48) {
result=fn_802895A0(arg0+3,arg1);
if(result!=0) return result;
dst=arg1;
src=arg0+0x40;
i=0;
while(i<M2C_FIELD(arg1,s32 *,0x64)) {
i++;
M2C_FIELD(dst,s32 *,0x70)=*src;
dst=(u8 *)dst+4;
src++;
}
return 0;
}
return -2;
}

#pragma dont_inline on
s32 fn_802897BC(s32 *arg0, void *arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80289B5C(s32 *, void *);
    s32 temp;

    memset(arg1, 0, 0x2C);
    temp = *arg0;
    if (temp == 0x43494D46) {
        return fn_80289B5C(arg0, arg1);
    }
    if (temp == 0x5A4F4E45) {
        return fn_802896A0(arg0, arg1);
    }
    return -2;
}

s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3) {
 u32 x,y;
 s64 a,b;
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 M2C_UNK memset();
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 a=*(s64*)dst;
 b=*(s64*)src;
 switch(op) {case 0:memset(dst,0,8);a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 x=dst[0];
 if(type==0) y=src[0];else if(type==2) y=src[0];else return 0;
 switch(op) {case 0:memset(dst,0,8);x=y;break;case 1:x+=y;break;case 2:x-=y;break;case 3:x*=y;break;case 4:x/=y;break;case 5:x%=y;break;default:return -1;}
 dst[0]=x;
 }
 return 0;
}

s32 fn_80289A10(void *arg0, void *arg1) {
void *sp8 = (u8 *)M2C_FIELD(arg0, void **, 4) + 8;
fn_80289840(0,0,&sp8,arg1);
M2C_FIELD(arg1, u8 *, 16) = 0;
M2C_FIELD(arg1, u8 *, 17) = 16;
M2C_FIELD(arg1, u8 *, 18) = 0;
M2C_FIELD(arg1, u8 *, 19) = 0;
M2C_FIELD(arg1, s32 *, 20) = 1;
M2C_FIELD(arg1, s32 *, 24) = 0x524F4653;
fn_80249918((u8 *)arg1+0x1C,64,lbl_803D27E8);
M2C_FIELD(arg1,u8 *,92)=M2C_FIELD(arg0,u8 *,37);
M2C_FIELD(arg1,u8 *,93)=M2C_FIELD(arg0,u8 *,38);
M2C_FIELD(arg1,u8 *,94)=M2C_FIELD(arg0,u8 *,39);
M2C_FIELD(arg1, u8 *, 95) = 0;
M2C_FIELD(arg1, u8 *, 96) = 1;
M2C_FIELD(arg1, u8 *, 97) = 4;
M2C_FIELD(arg1, s32 *, 100) = 1;
M2C_FIELD(arg1, s32 *, 104) = 0;
M2C_FIELD(arg1,s32 *,0x6C)=(M2C_FIELD(arg0,s32 *,0x20)+0x56230)/2048;
return 0;
}

s32 fn_80289B00(void *arg0, void *arg1) {
    s32 fn_80289A10();
    extern s32 lbl_805700F0;
    extern s32 lbl_805700F4;
    extern s32 lbl_805700F8;
    extern s32 lbl_805700FC;
    s32 result;

    lbl_805700FC = 0;
    lbl_805700F8 = 0;
    lbl_805700F4 = 0;
    lbl_805700F0 = 0;
    result = fn_80289A10();
    if (result != 0) {
        return result;
    }
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80289B5C(s32 *arg0, void *arg1) {
 u32 mode; s32 c,d,a,b,result; u8 type;
 M2C_FIELD(arg1,s32*,0)=3; M2C_FIELD(arg1,u8*,4)=0;
 mode=M2C_FIELD(arg0,u32*,0x10);
 switch(mode) { case 1:type=0;result=0;break; case 2:type=1;result=-3;break; case 4:type=2;result=-3;break; default:return -4; }
 M2C_FIELD(arg1,u8*,5)=type;
 M2C_FIELD(arg1,u8*,6)=4; M2C_FIELD(arg1,u8*,7)=0xF8; M2C_FIELD(arg1,u8*,8)=1;
 M2C_FIELD(arg1,s32*,0xC)=0x930; M2C_FIELD(arg1,s32*,0x10)=0x992;
 a=M2C_FIELD(arg0,s32*,0x1C)+0x10; b=a%2048; a=a/2048;
 M2C_FIELD(arg1,s32*,0x14)=a; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x18);
 lbl_805700FC=a; lbl_805700F8=b;
 c=M2C_FIELD(arg0,s32*,0x20)+0x56230; d=c%2048; c=c/2048;
 M2C_FIELD(arg1,s32*,0x20)=c; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x24);
 lbl_805700F4=c; lbl_805700F0=d; return result;
}
#pragma use_lmw_stmw reset

void fn_80289CB0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8023E004(s32, s32, s32);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2868[24];
    s32 mode;

    switch (arg2) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        fn_8028FD98(lbl_803D2868, 0x8A, lbl_803D2868 + 0xB, 0, -100);
        return;
    }
    fn_8023E004(arg0, arg1, mode);
}

#pragma dont_inline reset
void fn_80289D04(void) {
    M2C_UNK fn_8023DF44();
    fn_8023DF44();
}

void fn_80289D08(void) {
    M2C_UNK fn_8023E0C4();
    fn_8023E0C4();
}

void fn_80289D0C(void *arg0) {
    fn_8023E184(arg0);
}

s32 fn_80289D10(void) {
    s32 fn_8023E278();
    s32 temp_r3;

    temp_r3 = fn_8023E278();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289D68(void) {
    M2C_UNK fn_8023E6C0();
    fn_8023E6C0();
}

void fn_80289D6C(void) {
    M2C_UNK fn_8023E780();
    fn_8023E780();
}

s64 fn_80289D70(void) {
    s32 fn_8023E780();

    return fn_8023E780();
}

void fn_80289D98(void) {
    void fn_8023E210(void);

    fn_8023E210();
    fn_80292FDC();
}

void fn_80289DBC(void) {
    M2C_UNK fn_8023ECFC();
    fn_8023ECFC();
}

void *fn_80289DC0(void) {
    extern u8 lbl_803D27F8[720];

    return &lbl_803D27F8;
}

s32 fn_80289DCC(u8 *arg0, void *arg1) {
    u8 *fn_80290C60(u8 *);
    IsoDirEntry *e = arg1;
    u8 *rec;
    s32 len;
    char *p;
    s8 c;
    u32 sum;

    if (arg0 == NULL || e == NULL) {
        return 0;
    }
    rec = fn_80290C60(arg0);
    if (rec[0] < 0x22) {
        return -1;
    }
    memset(e, 0, 0x30);
    e->unk8 = M2C_FIELD(rec, s32 *, 8);
    e->unk0 = M2C_FIELD(rec, s32 *, 0x10);
    e->unk4 = 0;
    e->flags = rec[0x1B];
    len = rec[0x22];
    if (!(e->flags & 2)) {
        len -= 2;
    }
    fn_80249920((s32) e->name, 0x20, (s32) (rec + 0x23), len);
    e->name[len] = 0;
    if (e->flags & 2) {
        if (e->name[0] == 0) {
            e->name[0] = '.';
            e->name[1] = 0;
        } else if (e->name[0] == 1) {
            e->name[0] = '.';
            e->name[1] = '.';
            e->name[2] = 0;
        }
    }
    sum = 0xDA;
    for (p = e->name; *p != 0;) {
        c = *p++;
        if ((u8) (c - 'a') <= 25) {
            c -= 0x20;
        } else if (c == '.') {
            c = 0;
        }
        sum += (u8) c;
    }
    e->hash = sum >> 2;
    return rec[0];
}

#pragma use_lmw_stmw on
s32 fn_80289F34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 s32 fn_8021C530(const s8*,s32);
 void fn_80249918(void*,s32,void*);
 s32 fn_8028F9B0(void*,s32,s32,s32*);
 s32 fn_80290738(s32,s32,s32*);
 M2C_UNK memcpy();
 s32 fn_8028FD98(const char*,s32,const char*,s32,s32);
 void fn_802900A0(s32,s32,s32,s32);
 extern u8 lbl_803D2880[];
 s32 mode;
 s32 blocks;
 u8 *end;
 s32 bytes,count;
 u8 *entry,*cur;
 s32 capacity;
 s64 remaining;
 void *cache;
 s32 result,len;
 remaining=arg4;
 if(!arg0 || !arg1 || !arg3) {
 fn_8028FD98((const char*)lbl_803D2880,0x14A,(const char*)lbl_803D2880+11,0,-100);return -100;
 }
 if(M2C_FIELD(arg3,s32*,8)==arg2 && fn_8021C530((const s8*)arg3+12,(s32)((u8*)arg0+22))==0) return 0;
 cache=M2C_FIELD(arg0,void**,16);
 if(M2C_FIELD(cache,s32*,8)==arg2) {
 s32 n,err;
 M2C_FIELD(arg3,s32*,8)=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 n=M2C_FIELD(arg3,s32*,4);
 if(M2C_FIELD(cache,s32*,0)>n) err=-109;
 else {n=M2C_FIELD(cache,s32*,0);err=0;}
 memcpy((u8*)arg3+24,(u8*)cache+24,n*48);
 M2C_FIELD(arg3,s32*,0)=n;
 return err;
 }
 M2C_FIELD(arg3,s32*,8)=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 count=0;capacity=M2C_FIELD(arg3,s32*,4);cur=(u8*)arg1;entry=(u8*)arg3+24;
 while(remaining>0) {
 blocks=2;
 if((s32)(((u32)remaining+2047)>>11)<2) blocks=((u32)remaining+2047)>>11;
 result=fn_8028F9B0((void*)arg0,arg2,blocks,(s32*)arg1);
 if(result!=blocks) {
 M2C_FIELD(arg3,s32*,8)=0;fn_80290738(0,2,&mode);
 if(mode==1) return fn_8028FD98((const char*)lbl_803D2880,0x18C,(const char*)lbl_803D2880+11,0,result);
 return result;
 }
 fn_802900A0((s32)arg0,(s32)arg1,result,arg2);
 bytes=blocks<<11;cur=(u8*)arg1;end=(u8*)arg1+bytes;
 while(count<capacity) {
 len=fn_80289DCC(cur,entry);
 if(len<=0) {
 if(len!=-1) break;
 {u32 offset=((cur-(u8*)arg1)&~2047)+2048;
 cur=(u8*)arg1+offset;
 if(cur>=end || remaining-offset<=0) break;}
 } else {
 if(count==0 && (u32)M2C_FIELD(entry,s32*,0)!=remaining) remaining=M2C_FIELD(entry,s32*,0);
 cur+=len;entry+=48;count++;
 if(cur>=end) break;
 }
 }
 if(count>=capacity) break;
 arg2+=blocks;remaining-=bytes;
 }
 M2C_FIELD(arg3,s32*,0)=count;
 if(count==capacity && remaining!=0) {
 if(remaining!=2048) {M2C_FIELD(arg3,s32*,8)=0;return -109;}
 if(cur<(u8*)arg1+2048 && *(s8*)cur!=0) {M2C_FIELD(arg3,s32*,8)=0;return -109;}
 }
 return 0;
}
#pragma use_lmw_stmw reset

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80289F34(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_80289F34(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_8028A2A8(u8 *arg0, s32 arg1, void *arg2) {
s32 fn_80289DCC(u8*,void*);
u8 *end;
u8 *entry;
u8 *cur;
s32 count;
s32 capacity;
u32 size;
s32 result;
s32 offset;
M2C_FIELD(arg2,s32*,8)=0;
entry=(u8*)arg2+0x18;
count=0;
size=0x800;
capacity=M2C_FIELD(arg2,s32*,4);
memset(entry,0,capacity*0x30);
end=arg0+(arg1<<11);
cur=arg0;
while(count<capacity) {
if(cur>end) break;
result=fn_80289DCC(cur,entry);
if(result<=0) {
if(result!=-1) break;
offset=((cur-arg0)&~0x7FF)+0x800;
cur=arg0+offset;
if(cur>=arg0+size) break;
if(size-offset==0) break;
} else {
if(count==0 && M2C_FIELD(entry,u32*,0)!=size) size=M2C_FIELD(entry,u32*,0);
cur+=result;
entry+=0x30;
count++;
if(cur>=arg0+size) break;
}
}
M2C_FIELD(arg2,s32*,0)=count;
if(count==capacity && cur<arg0+size && *(s8*)cur!=0) return -109;
result=0;
if(cur>end) result=-110;
return result;
}

#pragma use_lmw_stmw on
s32 fn_8028A3D0(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_803D2880[];
    s32 fn_8021C530(const s8 *, s32);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    void fn_8028FE8C(u8 *);
    u8 sp208[0x200];
    u8 sp8[0x200];
    u8 *base;
    s8 *p;
    u8 *entry;
    s8 ch;
    u32 lo, hi, mid;
    s32 found, dot, cmp;

    base = (u8 *)arg1 + 0x18;
    hi = M2C_FIELD((u8 *)arg1, s32 *, 0);
    if (arg0 == 0 || arg1 == 0) return 0;
    if (fn_8021C530((const s8 *)arg0, (s32)(lbl_803D2880 + 0x15)) == 0) return 1;
    if (fn_8021C530((const s8 *)arg0, (s32)(lbl_803D2880 + 0x17)) == 0) return 2;
    lo = 2;
    mid = 0;
    found = 0;
    fn_80249918(sp208, 0x200, (void *)arg0);
    fn_8028FE8C(sp208);
    fn_80249918(sp8, 0x200, sp208);
    p = (s8 *)sp8;
    while (*p) {
        ch = *p++;
        if (ch != '.') continue;
        dot = 1;
        goto done;
    }
    dot = 0;
done:
    if (dot != 1) fn_8024992C(sp8, 0x200, lbl_803D2880 + 0x15);
    while (lo <= hi) {
        mid = (lo + hi) >> 1;
        entry = base + mid * 0x30;
        cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp8);
        if (M2C_FIELD(entry, u8 *, 0xC) & 2)
            cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp208);
        else
            cmp = fn_8021C530((const s8 *)(entry + 0xE), (s32)sp8);
        if (cmp == 0) { found = 1; break; }
        if (cmp < 0) lo = mid + 1;
        if (cmp >= 0) hi = mid - 1;
    }
    if (found == 1) return mid + 1;
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8028A560(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_803D2880[];
    s32 fn_8021C530(const s8 *, s32);
    u8 *entry;
    s32 count;
    s32 index;
    s32 sum;
    u32 hash;
    u8 *lp;
    s8 *p;
    s8 *q;
    s32 cmp;
    s8 c1;
    s8 c2;

    entry = (u8 *) arg1 + 0x18;
    count = M2C_FIELD((u8 *) arg1, s32 *, 0);
    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    sum = 0xDA;
    lp = (u8 *) arg0;
    while (*lp) {
        c1 = (s8) *lp++;
        if ((u8) (c1 - 0x61) <= 0x19) {
            c1 -= 0x20;
        } else if (c1 == 0x2E) {
            c1 = 0;
        }
        sum += (u8) c1;
    }
    hash = ((u32) sum >> 2) & 0xFF;
    if (fn_8021C530((const s8 *) arg0, (s32) (lbl_803D2880 + 0x15)) == 0) {
        return 1;
    }
    if (fn_8021C530((const s8 *) arg0, (s32) (lbl_803D2880 + 0x17)) == 0) {
        return 2;
    }
    index = 0;
    while (count > 0) {
        if (M2C_FIELD(entry, u8 *, 0xD) == hash) {
            if (M2C_FIELD(entry, u8 *, 0xC) & 2) {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (1) {
                    if (*p == 0) {
                        cmp = (*q == 0);
                        break;
                    }
                    c1 = *p++;
                    if ((u8) (c1 - 0x61) <= 0x19) {
                        c1 -= 0x20;
                    }
                    c2 = *q++;
                    if ((u8) (c2 - 0x61) <= 0x19) {
                        c2 -= 0x20;
                    }
                    if (c1 != c2) {
                        cmp = 0;
                        break;
                    }
                }
                if (cmp == 1) {
                    return index + 1;
                }
            } else {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (1) {
                    if (*p == 0 || (*p == 0x2E && p[1] == 0)) {
                        if (*q == 0) {
                            cmp = 1;
                            break;
                        }
                        if (*q == 0x2E && q[1] == 0) {
                            cmp = 1;
                            break;
                        }
                        cmp = 0;
                        break;
                    }
                    c1 = *p++;
                    if ((u8) (c1 - 0x61) <= 0x19) {
                        c1 -= 0x20;
                    }
                    c2 = *q++;
                    if ((u8) (c2 - 0x61) <= 0x19) {
                        c2 -= 0x20;
                    }
                    if (c1 != c2) {
                        cmp = 0;
                        break;
                    }
                }
                if (cmp == 1) {
                    return index + 1;
                }
            }
        }
        index++;
        entry += 0x30;
        count--;
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

static inline s32 IsoIsSep_8028A7F0(s8 *s, s8 c) {
    for (; *s != 0; s++) {
        if (c == *s) {
            return 1;
        }
    }
    return 0;
}

static inline s32 IsoNameEq_8028A7F0(s8 *a, s8 *b, s32 n) {
    s8 c1, c2;
    for (; n > 0; n--) {
        c1 = *a;
        if (c1 != 0) {
            a++;
            if ((u8)(c1 - 'a') <= 25) {
                c1 -= 0x20;
            }
            c2 = *b++;
            if ((u8)(c2 - 'a') <= 25) {
                c2 -= 0x20;
            }
            if (c1 != c2) {
                return 0;
            }
        } else {
            if (*b == 0) {
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_8028A560(s32, s32, void *);
    s32 fn_8028A3D0(s32, s32, void *);

    if (arg2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg2, s32 *, 4) == 0) {
        return fn_8028A560(arg0, arg1, arg2);
    }
    return fn_8028A3D0(arg0, arg1, arg2);
}

#pragma use_lmw_stmw on
s32 fn_8028A7F0(s32 arg0, s32 arg1, s32 sector, s32 limit, s32 arg4) {
    extern u8 lbl_803D2880[];
    s32 fn_8028F9B0(void *, s32, s32, s32 *);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_802900A0(s32, s32, s32, s32);
    void *fn_80290E2C(s32);
    u8 *end;
    s32 len;
    u32 parent;
    s32 index;
    s32 total;
    u8 *cur;
    u8 *ent;
    s32 n;
    s32 ret;
    s8 *a;
    s8 *s;
    s8 *seps;

    end = (u8 *)arg1 + 0x800;
    cur = end;
    arg4++;
    parent = 1;
    index = 1;
    total = 0;
    len = 0;
    do {
        if (cur >= end || cur + (*cur + *cur % 2 + 8) >= end) {
            n = end - cur;
            memcpy((u8 *)arg1 - n, cur, n);
            cur = (u8 *)arg1 - n;
            ret = fn_8028F9B0((void *)arg0, sector, 1, (s32 *)arg1);
            if (ret != 1) {
                return fn_8028FD98((const char *)lbl_803D2880, 0x334, (const char *)lbl_803D2880 + 0x1A, 0, ret);
            }
            fn_802900A0(arg0, arg1, ret, sector);
            sector++;
        }
        ent = fn_80290E2C((s32)cur);
        if (M2C_FIELD(ent, u16 *, 8) == parent) {
            if (index == 1 || (ent[0] == len && IsoNameEq_8028A7F0((s8 *)ent + 0xA, (s8 *)arg4, len))) {
                arg4 += len;
                parent = index;
                if (*(s8 *)arg4 == 0) {
                    return M2C_FIELD(ent, s32 *, 4);
                }
                if (index != 1) {
                    arg4++;
                }
                a = (s8 *)arg4;
                seps = (s8 *)&lbl_803D2880[0x27];
                for (len = 0; *a != 0; a++, len++) {
                    for (s = seps; *s != 0; s++) {
                        if (*a != *s) {
                            continue;
                        }
                        goto next;
                    }
                }
            }
        }
    next:
        index++;
        total += ent[0] + ent[0] % 2 + 8;
        cur += ent[0] + ent[0] % 2 + 8;
    } while (total < limit);
    return 0;
}
s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8028A7F0(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_8028A7F0(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

s32 fn_8028AAD4(void *arg0) {
    void fn_8028E498(void);
    void fn_8028B868(void);
    void fn_80291BC4(void);
    s32 fn_8028E4E0(s32 arg0);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    s32 state;

    fn_8028E498();
    do {
        void *obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
        (*(void (**)(void *))((u8 *)obj + 0x18))(obj);
        fn_8028B868();
        fn_80291BC4();
        if (arg0 == NULL) {
            fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
            fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
            state = 3;
        } else {
            state = M2C_FIELD(arg0, s16 *, 0x38);
        }
        switch (state) {
        case 0:
            return -0xCC;
        case 1:
            return 0;
        case 2:
            break;
        case 3:
            return M2C_FIELD(arg0, s16 *, 0x3A);
        default:
            return -0x3E8;
        }
    } while (fn_8028E4E0(*M2C_FIELD(arg0, s32 **, 0x1C)) == 1);
    return -0xC9;
}

void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        size = sp8;
        M2C_FIELD(arg0, u32 *, 0) = size;
        M2C_FIELD(arg0, s32 *, 4) = spC;
        M2C_FIELD(arg0, u32 *, 0x18) = (size + 0x7FF) >> 11;
        M2C_FIELD(arg0, s32 **, 0x1C) = arg6;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
}

void *fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 0) {
        return NULL;
    }
    if (*arg6 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

#pragma use_lmw_stmw reset

void *fn_8028AD0C(void *arg0) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

void *fn_8028AD60(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}

s32 fn_8028ADD4(void *arg0, u32 arg1) {
    u32 *p;
    u8 *owner;
    u8 *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = *M2C_FIELD(arg0, u32 **, 0x1C);
    }
    owner = M2C_FIELD(arg0, u8 **, 8);
    count = M2C_FIELD(owner, s32 *, 4);
    entry = owner + 0x108C;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
            p = M2C_FIELD(entry, u32 **, 0x1C);
            if (p == NULL) {
                continue;
            }
            if (*p == arg1) {
                return 1;
            }
        }
        entry += 0x3C;
    }
    return 0;
}

M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK fn_8028BA38(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    fn_8028BA38(arg0, 0, 0);
}

#pragma dont_inline on
void fn_8028AE84(void *arg0) {
    M2C_UNK fn_8028B3C0();
    if ((arg0 != NULL) && ((s16) M2C_FIELD(arg0, s16 *, 0x34) != 0)) {
        if ((s16) M2C_FIELD(arg0, s16 *, 0x38) == 2) {
            fn_8028B3C0();
        }
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
    }
}

#pragma opt_propagation off
s32 fn_8028AEDC(s32 arg0,s32 arg1,s32 arg2) {
 s32 size;
 void fn_8028FE80(void);
 s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
 extern const char lbl_803D28B0[];
 fn_8028FE80();
 if(!arg0) return fn_8028FD98(lbl_803D28B0,0x12E,lbl_803D28B0+0x18,0,-101);
 if(M2C_FIELD(arg0,s16 *,0x34)!=1) return fn_8028FD98(lbl_803D28B0,0x131,lbl_803D28B0+0x18,0,-101);
 size=M2C_FIELD(arg0,s32 *,0x18);
 switch(arg2) {
 case 0: break;
 case 1: arg1+=M2C_FIELD(arg0,s32 *,0x14); break;
 case 2: arg1+=size; break;
 default: return fn_8028FD98(lbl_803D28B0,0x144,lbl_803D28B0+0x18,0,-205);
 }
 if(arg1<0 || arg1>size) return fn_8028FD98(lbl_803D28B0,0x149,lbl_803D28B0+0x18,0,-205);
 M2C_FIELD(arg0,s32 *,0x14)=arg1; return arg1;
}
#pragma opt_propagation reset
s32 fn_8028B004(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x15C, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x15F, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma push
#pragma dont_inline off
#pragma auto_inline on
M2C_UNK fn_8028B088(s32 h, s32 arg1, s32 arg2) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *arg0 = (void *)h;
    void *f;
    s32 cur, end, ret;
    s32 busy;

    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x16F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x172, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return -0xC8;
    }
    if (arg0 == NULL) {
        busy = 0;
    } else {
        u32 key;
        u8 *owner;
        u8 *entry;
        u32 *p;
        s32 count;
        s32 i;
        key = *M2C_FIELD(arg0, u32 **, 0x1C);
        owner = M2C_FIELD(arg0, u8 **, 8);
        count = M2C_FIELD(owner, s32 *, 4);
        entry = owner + 0x108C;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
                p = M2C_FIELD(entry, u32 **, 0x1C);
                if (p == NULL) {
                    continue;
                }
                if (*p == key) {
                    busy = 1;
                    goto done;
                }
            }
            entry += 0x3C;
        }
        busy = 0;
    }
done:
    if (busy == 1) {
        return -0xC8;
    }
    f = M2C_FIELD(arg0, void **, 0x1C);
    if (f == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x17F, lbl_803D28B0 + 0x2C, 0, -0x65);
    }
    if (M2C_FIELD(f, s16 *, 0x14) > 0) {
        return -0xC8;
    }
    cur = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x14);
    end = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
    if (cur >= end) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    if (cur + arg1 > end) {
        arg1 = end - cur;
    }
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
        return 0;
    }
    ret = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x38), s32 (**)(s32, s32, s32, s32, s32), 0x30)(
        M2C_FIELD(f, s32 *, 4), M2C_FIELD(f, s32 *, 0), cur, arg1, arg2);
    if (ret < 0) {
        return -0xC8;
    }
    if (ret != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
        M2C_FIELD(arg0, s16 *, 0x38) = 2;
        M2C_FIELD(arg0, s16 *, 0x36) = 1;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = ret;
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    } else {
        M2C_FIELD(arg0, s16 *, 0x38) = 1;
    }
    if (ret != 0) {
        return ret;
    }
    return -0xCC;
}
#pragma pop

s32 fn_8028B2B4(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    return M2C_FIELD(arg0, s16 *, 0x38);
}

s32 fn_8028B330(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x1E5, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        return fn_8028FD98(lbl_803D28B0, 0x1E8, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x24) << 11);
}

M2C_UNK fn_8028B3C0(void *arg0) {
void fn_8028FD70(void *);
void fn_8028FD84(void *);
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
extern const char lbl_803D28B0[];
s32 *data;
void *table;
if(arg0==0) { fn_8028FD98(lbl_803D28B0,0x228,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x34)==0) { fn_8028FD98(lbl_803D28B0,0x22C,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,void **,0x1C)==0) { fn_8028FD98(lbl_803D28B0,0x230,lbl_803D28B0+0x82,0,-101); return; }
if(M2C_FIELD(arg0,s16 *,0x38)!=2) { M2C_FIELD(arg0,s16 *,0x38)=0; return; }
if(M2C_FIELD(arg0,s16 *,0x36)!=1) { M2C_FIELD(arg0,s16 *,0x36)=2; return; }
fn_8028FD70(arg0);
data=M2C_FIELD(arg0,s32 **,0x1C);
table=M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x38);
M2C_FIELD(table,void (**)(s32,void *,s32 *),0x14)(*data,table,data);
M2C_FIELD(arg0,s16 *,0x36)=2;
fn_8028FD84(arg0);
}

s32 fn_8028B4C8(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x24D, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        fn_8028FD98(lbl_803D28B0, 0x252, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
    return M2C_FIELD(temp, s32 (**)(s32, void *), 0x3C)(*M2C_FIELD(arg0, s32 **, 0x1C), temp);
}

s32 fn_8028B55C(s32 arg0) {
    extern const u8 lbl_803D2AEC[];
    extern const void *lbl_80570100;
    const void *table = lbl_803D2AEC;

    lbl_80570100 = table;
    return M2C_FIELD(table, s32 (**)(s32), 0xC)(arg0);
}

void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const void *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x10)();
        lbl_80570100 = NULL;
    }
}

s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x18)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0xA3, lbl_803D2958 + 0x1D, 0, -0xCB);
}

M2C_UNK fn_8028B660(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x1C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xB2, lbl_803D2958 + 0x2C, 0, -0xCB);
}

M2C_UNK fn_8028B6C8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x20)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xC1, lbl_803D2958 + 0x3B, 0, -0xCB);
}

s32 fn_8028B730(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32), 0x28)(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958, 0xE0, lbl_803D2958 + 0x5F, 0, -0xCB);
    return 0;
}

#pragma dont_inline off

M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B088(s32, s32, s32);

    fn_8028FE80();
    fn_8028B088(arg0, arg1, arg2);
}

M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B3C0();

    fn_8028FE80();
    fn_8028B3C0(arg0);
}

void fn_8028B868(void) {
    extern const void *lbl_80570100;

    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x30)();
    }
}

M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B2B4(void *);

    fn_8028FE80();
    fn_8028B2B4(arg0);
}

M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x13A, lbl_803D2958 + 0x78, 0, -0xCB);
}

M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x15A, lbl_803D2958 + 0x78, 0, -0xCB);
}

s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x38)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x183, lbl_803D2958 + 0x9A, 0, -0xCB);
}

s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x3C)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0x199, lbl_803D2958 + 0xAC, 0, -0xCB);
}

M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x50)(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958, 0x1C7, lbl_803D2958 + 0xD4, 0, -0xCB);
}

s32 fn_8028BB6C(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32), 0x48)(arg0);
    }
    fn_8028FD98(lbl_803D2958, 0x1D6, lbl_803D2958 + 0xE3, 0, -0xCB);
    return 0;
}

M2C_UNK fn_8028BBD8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x4C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x1E6, lbl_803D2958 + 0xF4, 0, -0xCB);
}

M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B4C8(void *);

    fn_8028FE80();
    fn_8028B4C8(arg0);
}

#pragma use_lmw_stmw on
#pragma global_optimizer on
s32 fn_8028BC74(u8 *arg0,u8 *arg1,s32 arg2,s32 arg3,u8 *arg4) {
extern void *lbl_80570108;
u32 strlen(s8 *);
M2C_UNK memcpy();
M2C_UNK memset();
void fn_80249918();
s8 buf[512];
s32 i,j,len,n;
u8 *p;
void *obj;
if(!arg0||!arg1||!arg4)return 0;
if(arg2<1||arg3<1)return 0;
if(strlen((s8*)arg4)>512)return 0;
memset(buf,0,512);
for(i=0;i<512;i++){
if((s8)arg4[i]==':'||(s8)arg4[i]==0)break;
buf[i]=arg4[i];
}
len=strlen(buf)+1;
if((s8)arg4[i]==0){
if(arg3<len)return 0;
memcpy(arg1,buf,len);
*arg0=0;
obj=M2C_FIELD(lbl_80570108,void**,0x2C);
if(obj==NULL)arg1=NULL; else arg1=(u8*)obj+0x16;
if(!arg1)return 0;
fn_80249918(arg0,strlen((s8*)arg1),arg1);
return 1;
}
if(arg2<len)return 0;
memcpy(arg0,buf,len);
for(j=i+1;j<512;j++){
if((s8)arg4[j]==':'||(s8)arg4[j]==0)break;
buf[j-(i+1)]=arg4[j];
}
buf[j-(i+1)]=0;
len=strlen(buf)+1;
if(arg3<len)return 0;
memcpy(arg1,buf,len);
if(arg0){
n=strlen((s8*)arg0)+1;
p=arg0;
for(i=0;i<n;i++){
if((u8)(*p-'a')<=25)*p-=32;
p++;
}
}
return 1;
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
u8 *fn_8028BF1C(s32 arg0, s32 arg1) {
 extern void *lbl_80570108;
 extern u8 lbl_803D2B50[];
 s32 fn_8021C530(const s8 *, s32);
 u8 *cur;
 s32 i;
 s32 n;
 u8 *base;
 u8 *p;
 if (arg0 == 0) {
  if (arg1 == 1) {
   p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
   if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
   if (arg0 == 0) return NULL;
  } else {
   return NULL;
  }
 } else if (fn_8021C530((const s8 *)arg0, (s32)lbl_803D2B50) == 0) {
  p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
  if (p == NULL) arg0 = 0; else arg0 = (s32)(p + 0x16);
  if (arg0 == 0) return NULL;
 }
 i = 0;
 base = M2C_FIELD(lbl_80570108, u8 **, 0x28);
 n = M2C_FIELD(lbl_80570108, s32 *, 0x8);
 for (cur = base; i < n; cur += 0x34, i++) {
  if (fn_8021C530((const s8 *)arg0, (s32)(cur + 0x16)) == 0) return base + i * 0x34;
 }
 return NULL;
}

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
void *fn_8028C014(s8 *name, s32 value) {
extern void *lbl_80570108;
u32 strlen(s8 *);
u8 *entry;
s32 offset;
s32 count;
s32 index;
u8 *base;
s32 channels;
void *work;
void *handle;
s32 arg1=value;
s8 *arg0=name;
if (strlen(arg0)-1>7U) return NULL;
count=M2C_FIELD(lbl_80570108,s32*,8);
channels=M2C_FIELD(lbl_80570108,s32*,12);
base=M2C_FIELD(lbl_80570108,u8**,0x28);
if(arg0) {
s32 n=strlen(arg0)+1;
u8 *p=(u8*)arg0;
for(;n>0;n--,p++) {u8 c=*p; if((u8)(c-'a')<=25U) *p=c-32;}
}
if(fn_8028BF1C((s32)arg0,0)) return NULL;
{
u8 *p=base;
index=0;
while(index<count) {
if(!M2C_FIELD(p,s8*,0x16)) break;
p+=0x34;
index++;
}
}
if(index>=count) return NULL;
offset=index*0x34;
entry=base+offset;
memset(entry,0,0x34);
fn_80249920((s32)(entry+0x16),9,(s32)arg0,8);
M2C_FIELD(entry,s32*,0)=arg1;
M2C_FIELD(entry,s32*,0x20)=0;
memset(entry+0x24,0,8);
{
s32 n=M2C_FIELD(lbl_80570108,s32*,8);
s32 c=M2C_FIELD(lbl_80570108,s32*,12);
if(index<0 || index>n) work=NULL;
else work=M2C_FIELD(lbl_80570108,u8**,0x28)+n*0x34+index*(c*0x30+0x18);
}
if(!work) {
if(entry) memset(entry,0,0x34);
if(entry==M2C_FIELD(lbl_80570108,u8**,0x2C)) M2C_FIELD(lbl_80570108,u8**,0x2C)=NULL;
return NULL;
}
{u8 *dest=base+offset;
handle=fn_8028AD60(work,channels);
M2C_FIELD(dest,void**,0x10)=handle;
}
if(!handle) {
if(entry) memset(entry,0,0x34);
if(entry==M2C_FIELD(lbl_80570108,u8**,0x2C)) M2C_FIELD(lbl_80570108,u8**,0x2C)=NULL;
return NULL;
}
return entry;
}
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8028C220(void *arg0, void *arg1, void *arg2, s32 *arg3) {
s32 fn_8028F9B0(void *, s32, s32, s32 *);
M2C_UNK fn_80292A0C(s32 *, s32, void *);
extern void *lbl_80570108;
s32 handle; s32 status; s32 result; s32 *ctx;
ctx=M2C_FIELD(lbl_80570108,s32 **,0x48);
result=fn_8028F9B0(arg0,0,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
if(fn_802896F8(ctx,arg1)!=0) return -0x69;
handle=M2C_FIELD((u8 *)arg1+M2C_FIELD(arg1,s32 *,0x68)*4,s32 *,0x70);
M2C_FIELD(arg0,s32 *,0x20)=M2C_FIELD(arg1,s32 *,0x14);
fn_80292A0C(ctx,*arg3,(u8 *)arg0+0x24);
result=fn_8028F9B0(arg0,handle,1,ctx);
if(result!=1) { if(result==0) result=-0xCF; return result; }
status=fn_802897BC(ctx,arg2);
result=0;
if(status!=0) result=-0x69;
return result;
}

s32 fn_8028FEF0(s32, s32, s32 *, void *);
s32 fn_8028C310(void *arg0, void *arg1) {
 s32 range[2];
 u8 *b = arg1;
 u8 *a = arg0;
 range[1] = -1;
 range[0] = 0x7FFFFFFF;
 if (!a || !b) return -100;
 memset(a, 0, 0x770);
 memset(b, 0, 0x2C);
 fn_8028FEF0(0,1,range,a);
 *(s32 *)(a+0x14)=1;
 a[0x60]=1; a[0x61]=0;
 *(s32 *)(a+0x64)=1;
 *(s32 *)(a+0x68)=0;
 *(s32 *)(a+0x6C)=0;
 *(s32 *)(a+0x70)=0;
 *(s32 *)b=2;
 b[4]=0; b[5]=0; b[6]=4; b[7]=16; b[8]=0;
 *(s32 *)(b+0xC)=0x800;
 *(s32 *)(b+0x10)=0x800;
 *(s32 *)(b+0x20)=0;
 fn_8028FEF0(0,1,range,b+0x24);
 return 0;
}

#pragma use_lmw_stmw reset

void fn_8028C410(s32 arg0) {
    M2C_UNK fn_8028B55C(s32);
    extern const char lbl_803D2A98[];
    extern const void *lbl_80570118;
    extern const void *lbl_8057011C;
    extern s32 lbl_8057010C;

    lbl_80570118 = lbl_803D2A98;
    lbl_8057011C = lbl_803D2A98;
    lbl_8057010C = 0;
    fn_8028B55C(arg0);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8028C42C(s32 *config,s32 arg1){
extern void *lbl_80570108;extern s32 lbl_8057010C,lbl_80570110;extern u8 lbl_803D2B50[],lbl_8048A910[];
void fn_8028C764(void);void *fn_80291C28(void);void fn_80291C20(s32);s32 fn_80290664(s32,s32,s32);void fn_802929BC(void);
const u8 *a,*b; void *table; s32 files,channels,bytes,voices;void *driver; s32 err,i;u8 *p;
if(!config||!arg1)return -100;
if(!config[3])return -100;
if(config[0]<1)return -100;
if(config[1]<1)return -100;
if(config[2]<3)return -100;
fn_8028C764();table=fn_80291C28();
if((*(s32(**)(void*))table)(table)!=0)return -203;
channels=config[2];voices=config[0];files=config[1];
lbl_80570108=(void*)((config[3]+7)&~7);
bytes=(voices+1)*0x3c+files*(channels*0x30+0x4c)+0x10d0-((s32)lbl_80570108-config[3]);
memset(lbl_80570108,0,bytes);
M2C_FIELD(lbl_80570108,s32*,0)=0;
M2C_FIELD(lbl_80570108,s32*,4)=voices+1;
M2C_FIELD(lbl_80570108,s32*,8)=files;
M2C_FIELD(lbl_80570108,s32*,12)=channels;
M2C_FIELD(lbl_80570108,s32*,16)=bytes;
M2C_FIELD(lbl_80570108,s32*,20)=0;
M2C_FIELD(lbl_80570108,s32*,24)=0;
M2C_FIELD(lbl_80570108,s32*,28)=0xc350;
M2C_FIELD(lbl_80570108,u8**,0x20)=(u8*)lbl_80570108+0x108c;
M2C_FIELD(lbl_80570108,u8**,0x24)=(u8*)lbl_80570108+0x10c8;
M2C_FIELD(lbl_80570108,u8**,0x28)=(u8*)lbl_80570108+(voices+1)*0x3c+0x108c;
M2C_FIELD(lbl_80570108,s32*,0x2c)=0;
M2C_FIELD(lbl_80570108,u8**,0x30)=M2C_FIELD(lbl_80570108,u8**,0x28)+files*0x34;
driver=fn_80289DC0();
if(!driver){
a=lbl_803D2B50+5;b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;err=-203;}
else{
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3cc);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;err=-100;
}}else{
M2C_FIELD(lbl_80570108,void**,0x34)=driver;fn_80291C20((s32)driver);
M2C_FIELD(lbl_80570108,void**,0x38)=fn_80291C28();err=0;
}
if(err)return err;
M2C_FIELD(lbl_80570108,void**,0x38)=table;
M2C_FIELD(lbl_80570108,s32*,0x3c)=arg1;
M2C_FIELD(lbl_80570108,s32*,0x40)=0;M2C_FIELD(lbl_80570108,s32*,0x44)=0;
fn_80290664(0,0,0);fn_80290664(0,1,0);fn_80290664(0,2,1);
M2C_FIELD(lbl_80570108,u32*,0x48)=((u32)lbl_80570108+0x8b)&~63;
p=(u8*)lbl_80570108+0x108c;
for(i=0;i<M2C_FIELD(lbl_80570108,s32*,4);i++,p+=0x3c){
M2C_FIELD(p,s16*,0x34)=0;M2C_FIELD(p,void**,8)=lbl_80570108;
}
((void*(*)(void*,s32,s32,s64,void*))fn_8028AD0C)(M2C_FIELD(lbl_80570108,void**,0x20),0,0,0,0);
fn_8028AE84(M2C_FIELD(lbl_80570108,void**,0x20));lbl_80570110=0;fn_802929BC();
M2C_FIELD(lbl_80570108,s32*,0)=1;return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_8028C764(void) {
#pragma dont_inline on
void fn_8028AE84(void *);
void fn_802929EC(void);
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
extern void *lbl_80570108;
s32 i;
u8 *p;
void *q;
void *obj;
if (lbl_80570108 != NULL && M2C_FIELD(lbl_80570108, s32 *, 0) == 1) {
fn_802929EC();
i = 0;
p = (u8 *)lbl_80570108 + 0x108C;
while (i < M2C_FIELD(lbl_80570108, s32 *, 4)) {
fn_8028AE84(p);
p += 0x3C;
i++;
}
q = M2C_FIELD(lbl_80570108, void **, 0x28);
i = 0;
while (i < M2C_FIELD(lbl_80570108, s32 *, 8)) {
if (q != NULL) memset(q, 0, 0x34);
if (q == M2C_FIELD(lbl_80570108, void **, 0x2C)) M2C_FIELD(lbl_80570108, void **, 0x2C) = NULL;
q = (u8 *)q + 0x34;
i++;
}
obj = M2C_FIELD(lbl_80570108, void **, 0x38);
((void (*)(void *))M2C_FIELD(obj, void **, 4))(obj);
M2C_FIELD(lbl_80570108, s32 *, 0) = 0;
memset(lbl_80570108, 0, M2C_FIELD(lbl_80570108, s32 *, 0x10));
lbl_80570108 = NULL;
}
}

s32 fn_8028C868(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
void fn_80291C20(s32);
void *fn_80291C28(void);
if(arg0==0) {
const u8 *a=lbl_803D2B50+5;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x3CC);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
M2C_FIELD(lbl_80570108,s32 *,0x34)=arg0;
fn_80291C20(arg0);
M2C_FIELD(lbl_80570108,void **,0x38)=fn_80291C28();
return 0;
}

s32 fn_8028C934(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8021C530(const s8*,s32); s32 fn_8028CABC(s32,s32,s32);
extern s32 lbl_8057010C; extern u8 lbl_8048A910[],lbl_803D2B50[]; extern void *lbl_80570108;
if(!arg0 || !arg1 || !arg2) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,993);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) {const u8 *a=lbl_803D2B50+0x32; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,997);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-103);
}lbl_8057010C=-103;return -103;}
return fn_8028CABC(arg0,arg1,arg2);
}

s32 fn_8028D5F8(s32);
s32 fn_8028D4A0(s32 arg0) { s32 fn_8021C530(const s8*,s32); extern s32 lbl_8057010C; extern u8 lbl_8048A910[],lbl_803D2B50[]; extern void *lbl_80570108; if(!arg0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(M2C_FIELD(lbl_80570108,s32 *,0x40)) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,1179); ((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100); } lbl_8057010C=-100; return -100; } if(fn_8021C530((const s8*)arg0,(s32)lbl_803D2B50)==0) { const u8 *a=lbl_803D2B50+0xAB; const u8 *b=lbl_803D2B50+0x1A; if(!lbl_80570108) { lbl_8057010C=-203; return -203; } if(M2C_FIELD(lbl_80570108,s32 *,0x40)) { fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-103,a,b,1184); ((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-103); } lbl_8057010C=-103; return -103; } return fn_8028D5F8(arg0); }

s32 fn_8028D5F8(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[],lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
void fn_8028AE84(void *);
s32 i;
u8 *p,*entry;
p=fn_8028BF1C(arg0,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x4B1);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(*(s32*)p) {
i=0;
entry=(u8*)lbl_80570108+0x108C;
for(;i<M2C_FIELD(lbl_80570108,s32 *,4);i++) {
u32 *other;
if(M2C_FIELD(entry,s16 *,0x34)!=1 || (other=M2C_FIELD(entry,u32 **,0x1C))==0) {
entry+=0x3C;
} else {
if(*other==*(u32*)p) fn_8028AE84(entry);
entry+=0x3C;
}
}
}
if(p) memset(p,0,0x34);
if(p==M2C_FIELD(lbl_80570108,u8 **,0x2C)) M2C_FIELD(lbl_80570108,u8 **,0x2C)=0;
return 0;
}

s32 fn_8028D764(s32 arg0) {
    s32 fn_8021C530(const s8 *, s32);
    u8 *fn_8028BF1C(s32, s32);
    extern s32 lbl_8057010C;
    extern u8 lbl_8048A910[], lbl_803D2B50[];
    extern void *lbl_80570108;
    u8 *p;

    if (!arg0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -100, a, b, 0x4D2);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -100);
        }
        lbl_8057010C = -100;
        return -100;
    }
    if (fn_8021C530((const s8 *) arg0, (s32) lbl_803D2B50) == 0) {
        const u8 *a = lbl_803D2B50 + 0xC4;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4D7);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    p = fn_8028BF1C(arg0, 0);
    if (!p) {
        const u8 *a = lbl_803D2B50 + 0xBA;
        const u8 *b = lbl_803D2B50 + 0x1A;
        if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
        if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
            fn_80249940((s32) lbl_8048A910, 256, (s32)(lbl_803D2B50 + 0x25), -103, a, b, 0x4DD);
            ((void (*)(s32, void *, s32)) M2C_FIELD(lbl_80570108, void **, 0x40))(M2C_FIELD(lbl_80570108, s32 *, 0x44), lbl_8048A910, -103);
        }
        lbl_8057010C = -103;
        return -103;
    }
    M2C_FIELD(lbl_80570108, u8 **, 0x2C) = p;
    return 0;
}

u8 *fn_8028D954(void) {
    extern void *lbl_80570108;
    u8 *p;

    p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
    if (p == NULL) {
        return NULL;
    }
    return p + 0x16;
}

void *fn_8028DDD8(s32 arg0,s32 arg1,s32 arg2){
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
u8 *p,*entry; s32 n;
if(arg2<0 || arg1<0){{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x54A);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;
}
}return 0;}
entry=fn_8028BF1C(arg0,1);
if(!entry){{
const u8 *a=lbl_803D2B50+0xBA; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x551);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}lbl_8057010C=-105;
}
}return 0;}
p=M2C_FIELD(lbl_80570108,u8 **,0x24);
for(n=M2C_FIELD(lbl_80570108,s32 *,4)-1;n>0;n--,p+=0x3C){
if(M2C_FIELD(p,s16 *,0x34)==0){
((void *(*)(void *,s32,s32,s64,void *))fn_8028AC9C)(p,0,arg1,(s64)(arg2<<11),entry);
if(!p){
const u8 *a=lbl_803D2B50+0x117; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x55C);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return p;
}}
{
const u8 *a=lbl_803D2B50+0x132; const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108)lbl_8057010C=-203;
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-102,a,b,0x563);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-102);
}lbl_8057010C=-102;
}
}
return 0;
}

void fn_8028E3D0(void) {
void fn_8028E07C(void *);
void fn_80291C18(void);
void fn_80291C1C(void);
extern void *lbl_80570108;
extern s32 lbl_80570110;
u8 *p;
s32 i;
fn_80291C18();
if(!lbl_80570108) { fn_80291C1C(); return; }
if(!M2C_FIELD(lbl_80570108,s32 *,0)) { fn_80291C1C(); return; }
if(lbl_80570110) { fn_80291C1C(); return; }
lbl_80570110=1;
fn_80291C1C();
i=0;
p=(u8 *)lbl_80570108+0x108C;
while(i<M2C_FIELD(lbl_80570108,s32 *,4)) {
if(M2C_FIELD(p,s16 *,0x36)==1) fn_8028E07C(p);
p+=0x3C;
i++;
}
M2C_FIELD(lbl_80570108,s32 *,0x14)++;
lbl_80570110=0;
}

void fn_8028E498(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048AA10[];
    extern void *lbl_80570108;

    memset(lbl_8048AA10, 0, 0x10);
    lbl_8048AA10[2] = M2C_FIELD(lbl_80570108, s32 *, 0x14);
}

s32 fn_8028E4E0(s32 arg0) {
    extern void *lbl_80570108;
    extern s32 lbl_8048AA10[];
    s64 (*cb)(s32);
    s64 ret;
    s32 temp;

    if (arg0 == 0) return 0;
    temp = M2C_FIELD(lbl_80570108, s32 *, 0x14);
    if ((u32)(temp - M2C_FIELD(lbl_8048AA10, s32 *, 8)) > (u32)M2C_FIELD(lbl_80570108, s32 *, 0x1C)) {
        cb = M2C_FIELD(M2C_FIELD(lbl_80570108, void **, 0x38), s64 (**)(s32), 0x38);
        ret = cb(arg0);
        if (!(ret < M2C_FIELD(lbl_8048AA10, s64 *, 0))) return 0;
        M2C_FIELD(lbl_8048AA10, s32 *, 8) = temp;
        M2C_FIELD(lbl_8048AA10, s64 *, 0) = ret;
    }
    if (M2C_FIELD(lbl_8048AA10, u32 *, 0xC) > 0x800) {
        if (temp == 0) return 0;
        M2C_FIELD(lbl_8048AA10, u32 *, 0xC) = 0;
    }
    M2C_FIELD(lbl_8048AA10, u32 *, 0xC)++;
    return 1;
}

s32 fn_8028E5E0(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        val = ret;
    } else {
        val = p[1];
        val <<= 32;
        val += p[0];
        if (val < 0) {
            val = 0x7FFFFFFFFFFFFFFFLL;
        }
    }
    if (val < 0) {
        ret = val;
    } else if (val > 0x7FFFFFFF) {
        ret = 0x7FFFFFFF;
    } else {
        ret = val;
    }
    return ret;
}

s64 fn_8028E6AC(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        return ret;
    }
    val = p[1];
    val <<= 32;
    val += p[0];
    if (val < 0) {
        val = 0x7FFFFFFFFFFFFFFFLL;
    }
    return val;
}

#pragma use_lmw_stmw on
s32 fn_8028E734(s32 arg0,s32 arg1,u32 **arg2){
s32 fn_8021C530(const s8*,s32);
u8 *fn_8028BF1C(s32,s32);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[],lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32];u8 sp8[16];
u8 *p;
u32 *entries;
s32 n;
if(!fn_8028BC74(sp8,sp18,9,32,(u8 *)arg0)) {
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6A7);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x6AC);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
if(!arg1) arg1=M2C_FIELD(p,s32*,0x10);
else if(fn_8021C530((const s8*)(lbl_803D2B50+0xE4),arg1+12)&&fn_8021C530((const s8*)(p+0x16),arg1+12)) {
const u8 *a=lbl_803D2B50+0x15D, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x6B8);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-108);
}
lbl_8057010C=-108;return -108;
}
n=fn_8028A7C8((s32)sp18,arg1,p);
if(!n){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x6C3);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x6C3);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
entries=(u32 *)(arg1+24);
entries+=(n-1)*12;
*arg2=entries;return 0;
}
#pragma use_lmw_stmw reset

s32 fn_8028EA4C(s32 arg0, void *arg1) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0x16E;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x6D4);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) { M2C_FIELD(arg1,void **,0)=0; M2C_FIELD(arg1,s32 *,4)=0; return -105; }
M2C_FIELD(arg1,void **,0)=p+0x16;
M2C_FIELD(arg1,s32 *,4)=*(s32 *)p;
return 0;
}

#pragma use_lmw_stmw on
s32 fn_8028EFCC(s32 arg0, u8 *arg1) {
s32 fn_8021C530(const s8 *, s32);
u8 *fn_8028BF1C(s32,s32);
s32 fn_80290738(s32,s32,s32 *);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
s32 mode, i, n, count, capacity, result;
u8 *dest, *p, *in, *out;
if (!arg1) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x74A);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C = -100; return -100;
}
p=fn_8028BF1C(arg0,1);
if (!p) {
const u8 *a = lbl_803D2B50 + 0xBA;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x750);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C = -105; return -105;
}
fn_80290738(0,0,&mode);
if (mode==1) { M2C_FIELD(p,u8 **,0x10)=arg1; return 0; }
if (fn_8021C530((const s8 *)(lbl_803D2B50+0xE4),(s32)(arg1+0xC)) && fn_8021C530((const s8 *)(p+0x16),(s32)(arg1+0xC))) {
const u8 *a = lbl_803D2B50 + 0xED;
const u8 *b = lbl_803D2B50 + 0x1A;
if (!lbl_80570108) { lbl_8057010C = -203; return -203; }
if (M2C_FIELD(lbl_80570108, s32 *, 0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-108,a,b,0x760);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-108);
}
lbl_8057010C = -108; return -108;
}
dest=M2C_FIELD(p,u8 **,0x10);
count=M2C_FIELD(arg1,s32 *,0);
capacity=M2C_FIELD(dest,s32 *,4);
n=capacity;
if(capacity>count)n=count;
M2C_FIELD(dest,s32 *,8)=M2C_FIELD(arg1,s32 *,8);
in=arg1+0x18; out=dest+0x18;
for(i=0;i<n;i++){memcpy(out,in,0x30);out+=0x30;in+=0x30;}
M2C_FIELD(dest,s32 *,0)=i;
result=0;
if(capacity<count) result=-109;
return result;
}
#pragma use_lmw_stmw reset

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A2A8(u8 *,s32,void *);
u8 *p;
if(arg1==0) {
const u8 *a=lbl_803D2B50+0xED;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x78B);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100; return -100;
}
p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x791);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return fn_8028A2A8((u8 *)arg1,arg2,M2C_FIELD(p,void **,0x10));
}

s32 fn_8028F3BC(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
s32 fn_8028BC74(u8 *,u8 *,s32,s32,u8 *);
u8 *fn_8028BF1C(s32,s32);
s32 fn_8028A7C8(s32,s32,void *);
u8 sp8[16];
u8 sp18[32];
u8 *p;
if(fn_8028BC74(sp8,sp18,9,0x20,(u8 *)arg0)==0) {
const u8 *a=lbl_803D2B50+0xD8;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7A2);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;
}
return 0;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; }
else {
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7A8);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;
}
return 0;
}
return fn_8028A7C8((s32)sp18,M2C_FIELD(p,s32 *,0x10),p)!=0;
}

s32 fn_8028F530(s32 arg0) {
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[], lbl_8048A910[];
u8 *fn_8028BF1C(s32,s32);
u8 *p=fn_8028BF1C(arg0,1);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C0);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
if(!*(s32 *)p) {
const u8 *a=lbl_803D2B50+0x1B7;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,s32 *,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7C3);
((void (*)(s32,void *,s32))M2C_FIELD(lbl_80570108,void **,0x40))(M2C_FIELD(lbl_80570108,s32 *,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105; return -105;
}
return **(s32 **)(p+0x10)-2;
}

s32 fn_8028F684(s32 arg0,u8 *out,s32 max) {
extern s32 lbl_8057010C;extern u8 lbl_8048A910[],lbl_803D2B50[];extern void *lbl_80570108;
u8 *fn_8028BF1C(s32,s32);
s32 i,n; u8 *entry,*p; u8 *header;
if(max<0 || !out){const u8 *a=lbl_803D2B50+0x1c9;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x7d6);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}lbl_8057010C=-100;return -100;}
entry=fn_8028BF1C(arg0,1);
if(!entry){const u8 *a=lbl_803D2B50+0xba;const u8 *b=lbl_803D2B50+0x1a;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x7da);
((void(*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}lbl_8057010C=-105;return -105;}
header=M2C_FIELD(entry,u8**,0x10);
n=*(s32*)header;p=header+0x18;
if(n>max)n=max;
for(i=0;i<n;i++,p+=0x30,out+=0x10){
M2C_FIELD(out,u8**,8)=p+0xe;
M2C_FIELD(out,u32*,0)=M2C_FIELD(p,u32*,0);
M2C_FIELD(out,u32*,4)=M2C_FIELD(p,u32*,4);
out[0xc]=p[0xc];
}
return n;
}

void fn_8028F994(s32 arg0, s32 arg1) {
    extern void *lbl_80570108;
    if ((void *) lbl_80570108 != NULL) {
        M2C_FIELD(lbl_80570108, s32 *, 0x40) = arg0;
        M2C_FIELD(lbl_80570108, s32 *, 0x44) = arg1;
    }
}

void fn_8028FD70(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) + 1);
}

void fn_8028FD84(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) - 1);
}

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4) {
void fn_80249940(s32,s32,s32,...);
extern void *lbl_80570108;
extern s32 lbl_8057010C;
extern u8 lbl_803D2B50[],lbl_8048A910[];
if(lbl_80570108==NULL) { lbl_8057010C=-203; return -203; }
if(M2C_FIELD(lbl_80570108,void**,0x40)!=NULL) {
if(arg3!=0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),arg4,arg2,arg3,arg0,(s16)arg1);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),arg4,arg2,arg0,(s16)arg1);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,arg4);
}
lbl_8057010C=arg4;
return arg4;
}

void fn_8028FE80(void) {
    extern s32 lbl_8057010C;
    lbl_8057010C = 0;
}

void fn_8028FE8C(u8 *arg0) {
    u32 strlen(s8 *);
    s32 n;
    s32 i;
    u8 c;

    if (arg0 != NULL) {
        n = strlen((s8 *) arg0) + 1;
        for (i = 0; i < n; i++) {
            c = *arg0;
            if ((u8) (c - 0x61) <= 0x19U) {
                *arg0 = c - 0x20;
            }
            arg0++;
        }
    }
}

s32 fn_8028FEF0(s32 op,s32 type,s32 *arg2,void *arg3) {
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 s64 fn_80215D48(s64,s64);
 if(type==1) {
 s64 a=((s64)dst[1]<<32)+dst[0];
 s64 b=((s64)src[1]<<32)+src[0];
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a=fn_80215D48(a,b);break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 u32 a=dst[0],b;
 if(type==0) b=src[0];else if(type==2) b=src[0];else return 0;
 switch(op) {case 0:a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[0]=a;
 }
 return 0;
}

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg3 = arg1;
    *arg2 = arg0;
}

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    fn_80292B24(arg1, arg2 << 0xB, 0x800, arg3, arg0 + 0x24, 8);
}

s32 fn_802900BC(s32 arg0, u8 *arg1) {
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[],lbl_803D2B50[];
extern void *lbl_80570108;
u8 sp18[32];u8 sp8[16];
u8 *p;
s32 n;
s32 r;
if(!arg1){
const u8 *a=lbl_803D2B50+0x219, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x99B);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
memset(arg1,0,8);
if(!fn_8028BC74(sp8,sp18,9,32,(u8*)arg0)){
const u8 *a=lbl_803D2B50+0xD8, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9A1);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
p=fn_8028BF1C((s32)sp8,0);
if(!p) {
const u8 *a=lbl_803D2B50+0xBA, *b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-105,a,b,0x9A7);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-105);
}
lbl_8057010C=-105;return -105;
}
n=M2C_FIELD(p,s32*,0x10);
r=fn_8028A7C8((s32)sp18,n,p);
if(!r){
const u8 *a=lbl_803D2B50+0xF5,*b=lbl_803D2B50+0x1A;
if(!lbl_80570108){lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)){
if(arg0) fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x106),-107,a,arg0,b,0x9B0);
else fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-107,a,b,0x9B0);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-107);
}
lbl_8057010C=-107;return -107;
}
M2C_FIELD(arg1,u8**,0)=p;
M2C_FIELD(arg1,s32*,4)=M2C_FIELD((u8*)(n+0x18+(r-1)*0x30),s32*,8);
return 0;
}

s32 fn_802903D4(s32 arg0, s32 arg1, void *arg2) {
M2C_UNK fn_80292B24(s32,s32,M2C_UNK,s32,s32,M2C_UNK);
extern s32 lbl_8057010C;
extern u8 lbl_8048A910[], lbl_803D2B50[];
extern void *lbl_80570108;
s32 p;
if(!arg0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D0);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(arg1<0) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D3);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!arg2) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9D6);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
if(!(p=M2C_FIELD(arg2,s32*,0))) {
const u8 *a=lbl_803D2B50+0x22F;
const u8 *b=lbl_803D2B50+0x1A;
if(!lbl_80570108) {lbl_8057010C=-203;return -203;}
if(M2C_FIELD(lbl_80570108,s32*,0x40)) {
fn_80249940((s32)lbl_8048A910,256,(s32)(lbl_803D2B50+0x25),-100,a,b,0x9EB);
((void (*)(s32,void*,s32))M2C_FIELD(lbl_80570108,void**,0x40))(M2C_FIELD(lbl_80570108,s32*,0x44),lbl_8048A910,-100);
}
lbl_8057010C=-100;return -100;
}
fn_80292B24(arg0,arg1<<11,0x800,M2C_FIELD(arg2,s32*,4),p+0x24,8);
M2C_FIELD(arg2,s32*,4)+=arg1;
return 0;
}

s32 fn_80290664(s32 arg0, s32 arg1, s32 arg2) {
extern void *lbl_80570108;
switch(arg1) {
case 0:
 if(arg2==0) {
 if((M2C_FIELD(lbl_80570108,u32 *,0x18)&0x400)==0x400) return -100;
 M2C_FIELD(lbl_80570108,u32 *,0x18)&=~0x400;
 }
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=0x400;
 break;
case 1:
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=1;
 else M2C_FIELD(lbl_80570108,u32 *,0x18)&=~1;
 break;
case 2:
 if(arg2==1) M2C_FIELD(lbl_80570108,u32 *,0x18)|=2;
 else M2C_FIELD(lbl_80570108,u32 *,0x18)&=~2;
 break;
default: return -100;
}
return 0;
}

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2) {
    extern void *lbl_80570108;

    switch (arg1) {
    case 0:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 0x400) == 0x400) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 1:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 1) == 1) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 2:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 2) == 2) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    default:
        return -100;
    }
    return 0;
}

u8 *fn_80290C60(u8 *arg0) {
s32 *offset=lbl_80415738;
u8 *dst=lbl_8048AA20;
s32 begin;
s32 size;
lbl_80570114=arg0;
begin=offset[0];
size=offset[1]-begin;
memcpy(dst,lbl_80570114+begin,size);
memcpy(dst+1,lbl_80570114+offset[1],offset[2]-offset[1]);
memcpy(dst+4,lbl_80570114+offset[2],offset[3]-offset[2]);
memcpy(dst+8,lbl_80570114+offset[3],offset[4]-offset[3]);
memcpy(dst+12,lbl_80570114+offset[4],offset[5]-offset[4]);
memcpy(dst+16,lbl_80570114+offset[5],offset[6]-offset[5]);
memcpy(dst+20,lbl_80570114+offset[6],offset[7]-offset[6]);
memcpy(dst+27,lbl_80570114+offset[7],offset[8]-offset[7]);
memcpy(dst+28,lbl_80570114+offset[8],offset[9]-offset[8]);
memcpy(dst+29,lbl_80570114+offset[9],offset[10]-offset[9]);
memcpy(dst+30,lbl_80570114+offset[10],offset[11]-offset[10]);
memcpy(dst+32,lbl_80570114+offset[11],offset[12]-offset[11]);
memcpy(dst+34,lbl_80570114+offset[12],offset[13]-offset[12]);
memcpy(dst+35,lbl_80570114+offset[13],offset[14]-offset[13]);
return dst;
}

void *fn_80290E2C(s32 arg0) {
s32 *offset=lbl_80415778;
u8 *dst=lbl_8048AA20;
s32 begin=offset[0];
s32 size=offset[1]-begin;
lbl_80570114=(u8 *)arg0;
memcpy(dst+0, (u8 *)(arg0+begin), size);
memcpy(dst+1, lbl_80570114+offset[1], offset[2]-offset[1]);
memcpy(dst+4, lbl_80570114+offset[2], offset[3]-offset[2]);
memcpy(dst+8, lbl_80570114+offset[3], offset[4]-offset[3]);
memcpy(dst+10, lbl_80570114+offset[4], offset[5]-offset[4]);
return dst;
}

s32 fn_80290EFC(void) {
    return 0;
}

void fn_80290F04(void) {

}

s32 fn_80290F08(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x18);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xA2, lbl_803D2DD8 + 0xB, 0, -0xCB);
}

s32 fn_80290F44(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x1C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xB1, lbl_803D2DD8 + 0x13, 0, -0xCB);
}

s32 fn_80290F80(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x20);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xBF, lbl_803D2DD8 + 0x1B, 0, -0xCB);
}

void fn_80290FBC(s32 arg0) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0x28);
        if (cb != NULL) {
            cb(arg0);
        }
    }
}

void fn_80290FE0(void) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0);
        if (cb != NULL) {
            cb(lbl_80570120);
        }
    }
}

s32 fn_80291004(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x2C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    fn_8028FD98(lbl_803D2DD8, 0xE7, lbl_803D2DD8 + 0x24, 0, -0xCB);
    return 3;
}

s32 fn_80291064(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x30);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xF6, lbl_803D2DD8 + 0x2F, 0, -0xCB);
}

s32 fn_802910A0(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
}

s64 fn_802910DC(s32 arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 (*cb)(s32);
    s32 ret;
    s64 pos;

    if (lbl_80570120 != 0 && (cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38)) != NULL) {
        ret = cb(arg0);
    } else {
        ret = fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
    }
    pos = ret;
    if (pos >= 0) {
        return pos;
    }
    return fn_8028FD98(lbl_803D2DD8, 0x123, lbl_803D2DD8 + 0x48, 0, -0xCB);
}

#pragma use_lmw_stmw on
s32 fn_8029118C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 size, ret, err;
s32 pos;
if (!arg0 || !arg3) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

#pragma use_lmw_stmw on
s32 fn_8029137C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x159,lbl_803D2DD8+0x56,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x2C))!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=M2C_FIELD(lbl_80570120,void (**)(void),0))!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
M2C_FIELD(arg0,s16*,0x36)=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x15D,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80291690(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
s32 temp;
s32 size, ret, err;
s32 pos;
temp=arg2+arg0;
if (!arg1 || !arg4) return fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg1);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) return fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
if(temp<0) err=-100;
else {
pos=((s64)temp<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg1,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) return fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
ret=(arg3<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg1,ret,arg4);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) return ret;
return (ret*size)/2048;
}

#pragma use_lmw_stmw on
s32 fn_80291884(s32 offset, s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
extern s32 lbl_80570120;
extern const char lbl_803D2DD8[];
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
void fn_8028E498(void);
s32 fn_8028E4E0(s32);
M2C_UNK fn_80292F18(void);
s32 (*cb)(s32);
s32 (*seek)(s32,s32,s32);
void (*poll)(void);
s32 size, ret, err;
s32 pos, result, done;
if(arg2<=0) return 0;
arg1+=offset;
if(!arg0 || !arg3) result=fn_8028FD98(lbl_803D2DD8,0x132,lbl_803D2DD8+0x56,0,-100);
else {
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x30))!=0) size=cb(arg0);
else size=fn_8028FD98(lbl_803D2DD8,0xF6,lbl_803D2DD8+0x2F,0,-203);
if(size<=0) result=fn_8028FD98(lbl_803D2DD8,0x137,lbl_803D2DD8+0x2F,0,-202);
else {
if(arg1<0) err=-100;
else {
pos=((s64)arg1<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x18))!=0) ret=seek(arg0,pos,0);
else ret=fn_8028FD98(lbl_803D2DD8,0xA2,lbl_803D2DD8+0xB,0,-203);
err=ret!=pos?-205:0;
}
if(err) result=fn_8028FD98(lbl_803D2DD8,0x13D,lbl_803D2DD8+0x62,0,err);
else {
ret=(arg2<<11)/size;
if(lbl_80570120 && (seek=M2C_FIELD(lbl_80570120,s32 (**)(s32,s32,s32),0x20))!=0) ret=seek(arg0,ret,arg3);
else ret=fn_8028FD98(lbl_803D2DD8,0xBF,lbl_803D2DD8+0x1B,0,-203);
if(ret<=0) result=ret;
else result=(ret*size)/2048;
}
}}
if(result<0) return fn_8028FD98(lbl_803D2DD8,0x185,lbl_803D2DD8+0x7c,0,result);
fn_8028E498();
again:
if(lbl_80570120 && (cb=M2C_FIELD(lbl_80570120,s32 (**)(s32),0x2C))!=0) ret=cb(arg0);
else {fn_8028FD98(lbl_803D2DD8,0xE7,lbl_803D2DD8+0x24,0,-203);ret=3;}
switch(ret){
case 1: done=1;break;
default: done=0;break;
case 2:
if(lbl_80570120 && (poll=M2C_FIELD(lbl_80570120,void (**)(void),0))!=0) poll();
fn_80292F18();
if(fn_8028E4E0(arg0)==1) goto again;
M2C_FIELD(arg0,s16*,0x36)=2;
done=0;break;
}
if(done!=1) return fn_8028FD98(lbl_803D2DD8,0x18A,lbl_803D2DD8+0x6D,0,-207);
return result<<11;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80291B9C(s32 arg0) {
    extern s32 lbl_80570120;
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x6C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return 1;
}

void fn_80291BC4(void) {
    M2C_UNK fn_80292F18();
    fn_80292F18();
}

s32 fn_80291BC8(void) {
    s32 fn_80292EF0();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2DD8[];

    if (fn_80292EF0() != 1) {
        return fn_8028FD98(lbl_803D2DD8, 0x1BC, lbl_803D2DD8 + 0x88, 0, -0xCA);
    }
    return 0;
}

void fn_80291C14(void) {
    M2C_UNK fn_80292F14();
    fn_80292F14();
}

void fn_80291C18(void) {
    M2C_UNK fn_80292EE8();
    fn_80292EE8();
}

void fn_80291C1C(void) {
    M2C_UNK fn_80292EEC();
    fn_80292EEC();
}

void fn_80291C20(s32 arg0) {
    extern s32 lbl_80570120;
    lbl_80570120 = arg0;
}

void *fn_80291C28(void) {
    extern u8 lbl_803D2D98[720];

    return &lbl_803D2D98;
}

void fn_802923D8(void *arg0, u8 *dst) {
    u8 *a = M2C_FIELD(arg0, u8 **, 0);
    u8 *b = M2C_FIELD(arg0, u8 **, 4);
    s32 n = 8;

    while (n > 0) {
        if (a == NULL || b == NULL) {
            *dst++ = 0;
            n--;
        } else {
            n -= 2;
            *dst++ = *a++;
            *dst++ = *b++;
        }
    }
}

#pragma use_lmw_stmw on
s32 fn_80292438(s8 *arg0, u8 *arg1) {
 u32 strlen(s8 *);
 void fn_80291C34(u8 *,s32,u16 *,u16 *,u16 *);
 u16 c;
 u16 b,a;
 s32 hash=0;
 s32 n=strlen(arg0);
 s32 j,i,k;
 u32 v;
 u8 hi,lo,mid;
 for(i=0;i<n;i++) {
 hash=arg0[i]*(hash+arg0[i]);
 for(j=i+1;j<n;j++) { s32 ch=arg0[j]; hash+=ch; }
 }
 hash=hash+(hash<<20);
 lo=(u32)hash>>8;mid=(u32)hash>>16;hi=(u32)hash>>24;
 arg1[1]=hash;
 arg1[0]=hi;
 arg1[2]=mid;
 arg1[3]=lo;
 arg1[4]=lo;
 arg1[5]=mid;
 arg1[6]=hash;
 arg1[7]=hi;
 for(k=0;k<8;k+=2) {
 fn_80291C34(arg1+k,2,&a,&b,&c);
 v=a;
 arg1[k+1]=v;
 arg1[k]=(s32)v>>8;
 }
 return 0;
}
#pragma use_lmw_stmw reset

void fn_802929BC(void) {
    extern u8 lbl_803D2E70[];
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    extern u8 *lbl_80570130;

    lbl_80570130 = lbl_803D2E70;
    lbl_8057012C += 1;
    if (lbl_8057012C == 1) {
        lbl_80570128 += 1;
    }
}

void fn_802929EC(void) {
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    s32 temp_r0;

    temp_r0 = lbl_8057012C - 1;
    lbl_8057012C = temp_r0;
    if (temp_r0 == 0) {
        lbl_80570128 -= 1;
    }
}

#pragma opt_strength_reduction off
s32 fn_80292A0C(s32 *arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80292438();
    void fn_80291C34(u8 *, s32, u16 *, u16 *, u16 *);
    void *ptrs[2];
    u16 val;
    u16 a;
    u16 b;
    s32 i;
    u8 *p;

    if (arg2 == NULL) {
        return -0x64;
    }
    memset(arg2, 0, 8);
    if (arg1 != 0) {
        return fn_80292438(arg1, arg2);
    }
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 0x30) & 0x10) {
            ptrs[0] = (u8 *)arg0 + 0x25;
            ptrs[1] = (u8 *)arg0 + 0x20;
        } else {
            ptrs[0] = NULL;
            ptrs[1] = NULL;
        }
        fn_802923D8(ptrs, arg2);
        if (ptrs[0] != NULL && ptrs[1] != NULL) {
            for (i = 0; i < 8; i += 2) {
                s32 v;
                p = (u8 *)arg2 + i;
                fn_80291C34(p, 2, &val, &a, &b);
                v = val;
                p[1] = v;
                p[0] = v >> 8;
            }
        }
        return 0;
    }
    return -0x64;
}
#pragma opt_strength_reduction reset
s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80292680(s32, s32, s32, s32, s32, s32);

    if (arg0 == 0 || arg1 < 0 || arg2 < 0 || arg3 < 0 || arg4 == 0 || arg5 < 0) {
        return -100;
    }
    return fn_80292680(arg0, arg1, arg2, arg3, arg4, arg5);
}

void fn_80292B64(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 1));
}

void fn_80292BC8(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) ^ M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292C2C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 4);
}

void fn_80292C90(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292CF4(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 6) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
}

void fn_80292D58(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 7) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292DBC(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292E20(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 4) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 0));
}

void fn_80292E84(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 2));
}

M2C_UNK fn_80292EE8(void) {
    M2C_UNK fn_80244D08();

    return fn_80244D08();
}

M2C_UNK fn_80292EEC(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

s32 fn_80292EF0(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
    return 1;
}

M2C_UNK fn_80292F14(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

M2C_UNK fn_80292F18(void) {
s64 OSGetTime(void);
u32 start;
u32 now;
s32 elapsed;
start=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
do {
now=(OSGetTime()*8)/((*(u32 *)0x800000F8 >> 2)/125000);
elapsed=now-start;
if(start>now) elapsed=now+(-1-start);
}while(elapsed<=100);
}

#pragma dont_inline on
void fn_80292FDC(void) {

}

void fn_80292FE0(s32 arg0, s32 arg1, ...) {
    va_list ap;

    __builtin_va_info(&ap);
}

s32 fn_80293048(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    s32 count;
    u16 n;
    s32 ret;

    level = OSDisableInterrupts();
    count = M2C_FIELD(arg0, u16 *, 0xC) - M2C_FIELD(arg0, u16 *, 0x10);
    if (count < 0) {
        count += M2C_FIELD(arg0, u16 *, 6);
    }
    n = count;
    if (M2C_FIELD(arg0, u16 *, 0xE) != 0) {
        n++;
    }
    ret = M2C_FIELD(arg0, s32 *, 0x14) + n;
    OSRestoreInterrupts(level);
    return ret;
}

#pragma use_lmw_stmw off
void fn_802930B4(s32 arg0,s32 arg1,s32 arg2,...) {
void OSReport(const char *,...);
void fn_8034CB60(s32,va_list);
void OSCreateAlarm(void *);
void fn_8034B0C0(void *);
void OSSetAlarm(void *,u64,void (*)(void));
void fn_80293250(void);
extern void *lbl_8057013C;
extern u32 lbl_80570138;
extern u8 lbl_80570140,lbl_8056F5B0;
extern char lbl_804157B8[],lbl_8056F5B4[2];
extern u8 lbl_8048BA60[];
va_list ap;
void *p;
s32 buffer;
u16 n;
u32 delay;
void *alarm;
__builtin_va_info(&ap);
p=lbl_8057013C;
if(p) {
fn_80292FE0((s32)p,(s32)lbl_804157B8,arg0,arg1);
fn_80292FE0((s32)lbl_8057013C,(s32)lbl_8056F5B4);
buffer=(s32)lbl_8057013C;
n=M2C_FIELD(buffer,u16*,0x20);
if(fn_80293048((void*)buffer)-n<0) M2C_FIELD(buffer,s32*,0x18)=0;
if(lbl_8056F5B0) {
delay=lbl_80570138;
if(lbl_8057013C) {
if(!lbl_80570140) {
OSCreateAlarm(lbl_8048BA60);
lbl_80570140=1;
}
alarm=lbl_8048BA60;
fn_8034B0C0(alarm);
M2C_FIELD(lbl_8057013C,u8*,0x22)=1;
if(delay) OSSetAlarm(alarm,(u64)delay,fn_80293250);
}
}
} else {
OSReport(lbl_804157B8,arg0,arg1);
fn_8034CB60(arg2,ap);
OSReport(lbl_8056F5B4);
}
}
#pragma use_lmw_stmw reset

void fn_80293250(void) {
    extern void *lbl_8057013C;
    if ((void *) lbl_8057013C != NULL) {
        M2C_FIELD(lbl_8057013C, s8 *, 0x22) = 0;
    }
}
#pragma use_lmw_stmw on
s32 fn_8028462C(void *arg0, s32 arg1, s32 *arg2) {
#pragma dont_inline on
    s32 i;
    u8 *entry;
    void *found;
    u32 id;
    s32 status;
    s32 valid;
    s32 flag = 0;
    *arg2 = 0;
    status=M2C_FIELD(arg0,s32 *,0)+1;
    if (!(((u32)status << __cntlzw(status ^ 2)) >> 31)) valid = 0;
    else {
        s32 kind = M2C_FIELD(arg0,s32 *,0xC);
        if (kind == 0x6B || kind >= 0x6E) flag = 1;
        valid = flag != 0;
    }
    if (!valid) found = NULL;
    else {
        found = NULL; i = 0;
        entry = M2C_FIELD(arg0,u8 **,4)+0x180;
        do {
            id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
            if (id == (u32)arg1) { found=entry; break; }
            i++; entry+=0x40;
        } while (i<0x1A);
    }
    if (!found) return 0;
    *arg2=fn_80282404((u8 *)found+0x24,fn_80282748(0x24,0x25));
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80284730(void *arg0,s32 arg1,s32 *arg2) {
s32 i;
u8 *entry;
void *found;
s32 value;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) allowed=0;
else {
state=M2C_FIELD(arg0,s32 *,0xC);
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0; i=0;
entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
value=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)found+0x25,fn_80282748(0x25,0x26));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
#pragma use_lmw_stmw reset
}
s32 fn_80284844(void *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
s32 type;
s32 value;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
value=fn_80282404(found+0x26,fn_80282748(0x26,0x27));
*arg2=value;
if(value>0x3F) *arg2=-1;
return 1;
}

#pragma use_lmw_stmw on
s32 fn_80284958(void *arg0, s32 arg1, s32 *arg2) {
s32 i;
u8 *entry;
u8 *found;
u32 id;
s32 status;
s32 ok=0;
s32 valid;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { status=M2C_FIELD(arg0,s32 *,0xC); if(status==0x6B || status>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
if(M2C_FIELD(arg0,s32 *,0xC)<0xD2) return 0;
*arg2=fn_80282404(found+0x27,fn_80282748(0x27,0x28));
return 1;
#pragma use_lmw_stmw reset
}

#pragma use_lmw_stmw on
s32 fn_80284A74(void *arg0,s32 arg1,s32 *arg2) {
s32 i;
u8 *entry;
void *found;
u32 value;
s32 valid=0;
s32 state;
s32 allowed;
*arg2=0;
state=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)state << __cntlzw(state^2))>>31)==0) allowed=0;
else {
state=M2C_FIELD(arg0,s32 *,0xC);
if(state==0x6B || state>=0x6E) valid=1;
allowed=valid!=0;
}
if(allowed==0) found=0;
else {
found=0; i=0;
entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
value=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if((u32)value==(u32)arg1) {found=entry; break;}
i++; entry+=0x40;
} while(i<0x1A);
}
if(found==0) return 0;
value=fn_80282404((u8 *)found+0x28,fn_80282748(0x28,0x2A));
value=((value >> 1) & 0x3F80) | (value & 0x7F);
if(value==0) return 0;
*arg2=value;
return 1;
#pragma use_lmw_stmw reset
}

#pragma use_lmw_stmw on
s32 fn_80284B8C(void *arg0, s32 arg1, s32 *arg2) {
s32 i; u8 *entry; u8 *found; u32 id; s32 status; s32 ok=0; s32 valid; s32 type;
*arg2=0;
status=M2C_FIELD(arg0,s32 *,0)+1;
if((((u32)status << __cntlzw(status ^ 2)) >> 31)==0) valid=0;
else { type=M2C_FIELD(arg0,s32 *,0xC); if(type==0x6B || type>=0x6E) ok=1; valid=ok!=0; }
if(valid==0) found=0;
else {
found=0; i=0; entry=M2C_FIELD(arg0,u8 **,4)+0x180;
do {
id=fn_80282404(entry+0x18,fn_80282748(0x18,0x19));
if(id==(u32)arg1) { found=entry; break; }
i++; entry+=0x40;
} while(i<26);
}
if(found==0) return 0;
id=fn_80282404(found+0x2A,fn_80282748(0x2A,0x2C));
id=((id>>1)&0x3F80)|(id&0x7F);
if(id==0) return 0;
*arg2=id;
return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
typedef struct Info8026C31C { u32 words[8]; } Info8026C31C;
#pragma use_lmw_stmw on
s32 fn_8026C31C(void *arg0, u8 *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
#pragma dont_inline on
    s32 flags, used, result, index;
    while (arg2 >= 4) {
        result=fn_8026C428(arg0,arg1,arg2,&used,&flags);
        *arg4 |= flags;
        arg1 += used;
        arg2 -= used;
        *arg3 += used;
        if (!result) break;
    }
    if (*arg4 & 0x20000) {
        if (M2C_FIELD(arg0,s32 *,0x30)) index=0;
        else {
            index=2;
            if (M2C_FIELD(arg0,s32 *,0x34)) index=1;
        }
        ((Info8026C31C *)((u8 *)arg0+0x48))[index]=*(Info8026C31C *)((u8 *)arg0+0x28);
    }
    return 0;
}
#pragma use_lmw_stmw on
void fn_8026EAF8(void *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
#pragma dont_inline on
    extern const u8 lbl_803D17B4[];
    s32 fn_80272868(void *);
    s32 limit, channels, count, status;
    void *state;
    void *base;
    void *ctx;
    void *p;
    *arg3=0;
    state=M2C_FIELD(arg0,void **,0x20AC);
    if(fn_80272868(arg0)>=0x6C) {
        M2C_FIELD(state,void **,0x3C)=fn_8026E948;
        return;
    }
    arg2-=0x12;
    count=0;
    while(count<arg2) {
        if(fn_8021864C(arg1,(void *)lbl_803D17B4,0x12)!=0) {
            M2C_FIELD(state,void **,0x3C)=fn_8026E948;
            break;
        }
        arg1+=0x12;
        count+=0x12;
    }
    *arg3=count;
    M2C_FIELD(arg0,s64 *,0x9D8)+=count;
    base=M2C_FIELD(arg0,void **,0x2670);
    ctx=M2C_FIELD(arg0,void **,0x20AC);
    if(!base) p=NULL;
    else if(M2C_FIELD(ctx,s32 *,0x40)>0) p=NULL;
    else p=(u8 *)base+0xD0C;
    if(!p) status=-1;
    else { channels=M2C_FIELD(p,s32 *,0xC); status=0; }
    if(status==0) M2C_FIELD(state,s32 *,0x38)+=(count/(channels*0x12))<<5;
}

#pragma push
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
void fn_8026EC24(s32 arg0, s32 arg1) {
#pragma dont_inline on
s32 fn_8027E748(s32,s32); void fn_8028162C(void *,s32);
extern s32 lbl_8047619C;
s32 state;
void *obj;
void *handle;
s32 error;
void *sub;
sub=(u8 *)arg0+0x1098;
obj=M2C_FIELD(arg0,void **,0x20AC);
handle=M2C_FIELD(obj,void **,0);
state=fn_80230D1C(handle);
error=fn_80231A30(handle);
if(error) lbl_8047619C=error;
if(!fn_8027E748(arg0,0x1A)) error=0;
switch(error) {
case 0: break;
case -1: fn_80272BE8(arg0,0xFF000C08); break;
case -2: fn_80272BE8(arg0,0xFF000C09); break;
default: fn_80272BE8(arg0,0xFF000C07); break;
}
if((u32)(state-4)<=1) fn_8028162C(sub,0);
if(state==5 || error) fn_802709C0(arg0,M2C_FIELD(arg0,s32 *,0x20B8),1);
if(fn_802709D8(arg0,M2C_FIELD(arg0,s32 *,0x20B4))==1 && !arg1) {
fn_80231F3C(handle);
if(!M2C_FIELD(obj,s32 *,0x48)) fn_802709C0(arg0,M2C_FIELD(arg0,s32 *,0x20B8),1);
}
}
#pragma use_lmw_stmw reset
#pragma pop

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
s32 fn_80240520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
u32 strlen(s8 *);
extern const char lbl_803CD608[920];
u8 *entry;
s32 prev;
s32 id;
s32 count;
s32 next;
signed char state;
u32 len,i;
if(!arg0) { fn_8023FBE8(lbl_803CD608+0xB1); return -1; }
if(M2C_FIELD(arg0,s32*,0x24)>=16) return -1;
if(!arg1) { fn_8023FBE8(lbl_803CD608+0xDA); return -1; }
prev=M2C_FIELD((u8*)arg0+((M2C_FIELD(arg0,s32*,0x1C)+15)%16)*32,s32*,0x38);
id=prev;
if(id==0x7FFFFFFF) id=0; else id++;
entry=(u8*)arg0+M2C_FIELD(arg0,s32*,0x1C)*32;
M2C_FIELD(entry,s32*,0x38)=id;
M2C_FIELD(entry,s32*,0x3C)=arg1;
len=strlen((s8*)arg1);
M2C_FIELD(entry,s32*,0x40)=0;
for(i=0;i<len;i++) M2C_FIELD(entry,s32*,0x40)+=((u8*)arg1)[i];
M2C_FIELD(entry,s32*,0x48)=arg3;
M2C_FIELD(entry,s32*,0x4C)=arg4;
M2C_FIELD(entry,s32*,0x44)=arg2;
M2C_FIELD(entry,s32*,0x50)=0;
M2C_FIELD(entry,s32*,0x54)=0;
next=(M2C_FIELD(arg0,s32*,0x1C)+1)%16;
state=M2C_FIELD(arg0,signed char*,1);
count=M2C_FIELD(arg0,s32*,0x24)+1;
M2C_FIELD(arg0,s32*,0x1C)=next;
M2C_FIELD(arg0,s32*,0x24)=count;
if(state==1) M2C_FIELD(arg0,s8*,1)=2;
return id;
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset