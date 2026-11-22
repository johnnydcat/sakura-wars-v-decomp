/* Functions from 0x8029CC20 to 0x8029D118, a part of text_8029CC20.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
 /* C linkage for the C++ code below too */
 /* C linkage: the game calls these symbols by these names */

typedef const void *Arg8029D000;

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

#pragma cplusplus on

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

s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);

void * fn_8029B4C0(void *arg0, s32 arg1);

template <class T> static inline void NotifyRangeNodesT(s32 begin, s32 end) {
T *node=(T*)GetRangeList()->next;
while(node!=(T*)&GetRangeList()->next) {
T *cur=node;
node=(T*)node->next;
cur->notify(begin,end);
}
}
template <class T> static inline T *NotifyAdvanceT(T *cur, s32 begin, s32 end) {
T *next=(T*)cur->next;
cur->notify(begin,end);
return next;
}
template <class T> static inline void NotifyRangeAggregateT(s32 begin, s32 end) {
struct Iterator { T *p; } node;
node=*(struct Iterator *)&GetRangeList()->next;
while(node.p!=(T*)&GetRangeList()->next) {
T *cur=node.p;
node=*(struct Iterator *)&node.p->next;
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

#pragma cplusplus off

s32 fn_8029CC20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **list = (void **)arg0;
    s32 level;
    u32 count;
    struct { u32 value; } size;
    u8 *p;
    u32 i;
    void *node;

    level = OSDisableInterrupts();
    p = (u8 *)((arg1 + 3) & ~3);
    size.value = (arg3 + 3) & ~3;
    count = (u32)(arg2 - (p - (u8 *)arg1)) / size.value;
    for (i = 0; i < count; i++) {
        node = p;
        *(void **)node = *list;
        *list = node;
        p += size.value;
    }
    OSRestoreInterrupts(level);
    return count;
}

void fn_8029CD70(void **arg0, u32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void **prev;
    void **node;

    prev = arg0;
    level = OSDisableInterrupts();
    for (node = *prev; node != NULL; node = *node) {
        if (arg1 <= (u32) node && (u32) node < arg1 + arg2) {
            *prev = *node;
        } else {
            prev = node;
        }
    }
    OSRestoreInterrupts(level);
}

s32 fn_8029CE00(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *node;
    s32 count;

    level = OSDisableInterrupts();
    count = 0;
    for (node = M2C_FIELD(arg0, void **, 0); node != NULL; node = M2C_FIELD(node, void **, 0)) {
        count++;
    }
    OSRestoreInterrupts(level);
    return count;
}

void *fn_8029CE60(s32 arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *node;

    level = OSDisableInterrupts();
    node = M2C_FIELD(arg0, void **, 0);
    if (node == NULL) {
        OSRestoreInterrupts(level);
        return NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(node, s32 *, 0);
    OSRestoreInterrupts(level);
    return node;
}

void fn_8029CEC0(s32 arg0, void *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    OSRestoreInterrupts(level);
}

void fn_8029CF10(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(arg0, f32 *, 4) = 6.25f;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_8029CF40(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) 0.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_8029CF60(void *arg0, s32 arg1) {
    f32 temp_f1;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r5;
    u32 temp_r6;

    var_r4 = arg1;
    temp_r6 = M2C_FIELD(arg0, u32 *, 8);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_r5 < temp_r6) {
        temp_r0 = temp_r5 + var_r4;
        if (temp_r0 <= temp_r6) {
            M2C_FIELD(arg0, u32 *, 0x10) = temp_r0;
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r6;
        var_r4 -= temp_r6 - temp_r5;
        goto block_4;
    }
block_4:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x14) + ((M2C_FIELD(arg0, f32 *, 4) * (f32) var_r4) / 1000.0f);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_f1 - (f32) (s32) temp_f1);
}

const u8 lbl_803D5610[40] = {
    0x00, 0x06, 0x0C, 0x13, 0x19, 0x1F, 0x25, 0x2B, 0x31, 0x36, 0x3C, 0x41, 0x47, 0x4C, 0x51, 0x55,
    0x5A, 0x5E, 0x62, 0x66, 0x6A, 0x6D, 0x70, 0x73, 0x75, 0x78, 0x7A, 0x7B, 0x7D, 0x7E, 0x7E, 0x7F,
    0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
};  /* 0x803D5610 size 0x28 */

f32 fn_8029D000(Arg8029D000 arg0) {
 
 s32 phase;
 s8 value;
 f32 result;
 if(0.0f==M2C_FIELD(arg0,f32 *,0)) return 0.0f;
 if(M2C_FIELD(arg0,u32 *,0x10)<M2C_FIELD(arg0,u32 *,8)) return 0.0f;
 phase=(s32)(4.0f*(32.0f*M2C_FIELD(arg0,f32 *,0x14)));
 if(phase<0x20) value=lbl_803D5610[phase];
 else if(phase<0x40) value=lbl_803D5610[0x40-phase];
 else if(phase<0x60) { phase-=0x40; value=-lbl_803D5610[phase]; }
 else value=-lbl_803D5610[0x20-(phase-0x60)];
 result=(f32)value/127.0f;
 result*=M2C_FIELD(arg0,f32 *,0);
 result*=(f32)M2C_FIELD(arg0,u8 *,0xC);
 return result;
}

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

