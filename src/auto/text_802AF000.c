/* Functions from 0x802AF000 to 0x802AF6C0, a part of text_802AF000.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S802AF640: first parameter of fn_802AF640 */
#define S802AF640_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8;
typedef struct S802AF640 { S802AF640_MEMBERS } S802AF640;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AF1B0_arg0 T_fn_802AF1B0_arg0;
typedef struct T_fn_802AF1B0_arg0_f8 T_fn_802AF1B0_arg0_f8;
typedef struct T_fn_802AF1B0_obj T_fn_802AF1B0_obj;
typedef struct T_fn_802AF1B0_prev T_fn_802AF1B0_prev;
typedef struct T_fn_802AF1B0_node T_fn_802AF1B0_node;
typedef struct T_fn_802AF530_arg1 T_fn_802AF530_arg1;
typedef struct T_fn_802AF530_node T_fn_802AF530_node;
#define T_fn_802AF1B0_arg0_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_802AF1B0_arg0_f8 *f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 *f14;
struct T_fn_802AF1B0_arg0 { T_fn_802AF1B0_arg0_MEMBERS };
#define T_fn_802AF1B0_arg0_f8_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_arg0_f8 { T_fn_802AF1B0_arg0_f8_MEMBERS };
#define T_fn_802AF1B0_obj_MEMBERS \
    u8 p0[0x8C]; \
    s32 f8C; \
    s32 f90; \
    void *f94; \
    s32 f98; \
    u8 p9C[0xC]; \
    s32 fA8;
struct T_fn_802AF1B0_obj { T_fn_802AF1B0_obj_MEMBERS };
#define T_fn_802AF1B0_prev_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_prev { T_fn_802AF1B0_prev_MEMBERS };
#define T_fn_802AF1B0_node_MEMBERS \
    struct T_fn_802AF1B0_node *f0;
struct T_fn_802AF1B0_node { T_fn_802AF1B0_node_MEMBERS };
#define T_fn_802AF530_arg1_MEMBERS \
    u8 p0[0xA8]; \
    s32 fA8;
struct T_fn_802AF530_arg1 { T_fn_802AF530_arg1_MEMBERS };
#define T_fn_802AF530_node_MEMBERS \
    struct T_fn_802AF530_node *f0;
struct T_fn_802AF530_node { T_fn_802AF530_node_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AF1B0_prev_2 T_fn_802AF1B0_prev_2;
typedef struct T_fn_802AF1B0_node_2 T_fn_802AF1B0_node_2;
typedef struct T_fn_802AF530_node_2 T_fn_802AF530_node_2;
typedef struct T_802AF000_3 T_802AF000_3;
#define T_fn_802AF1B0_prev_2_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_prev_2 { T_fn_802AF1B0_prev_2_MEMBERS };
#define T_fn_802AF1B0_node_2_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_node_2 { T_fn_802AF1B0_node_2_MEMBERS };
#define T_fn_802AF530_node_2_MEMBERS \
    u8 unused;
struct T_fn_802AF530_node_2 { T_fn_802AF530_node_2_MEMBERS };
#define T_802AF000_3_MEMBERS \
    u8 unused;
struct T_802AF000_3 { T_802AF000_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AF1B0_prev_3 T_fn_802AF1B0_prev_3;
typedef struct T_fn_802AF1B0_node_3 T_fn_802AF1B0_node_3;
typedef struct T_fn_802AF530_node_3 T_fn_802AF530_node_3;
typedef struct T_802AF000_3_2 T_802AF000_3_2;
#define T_fn_802AF1B0_prev_3_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_prev_3 { T_fn_802AF1B0_prev_3_MEMBERS };
#define T_fn_802AF1B0_node_3_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_node_3 { T_fn_802AF1B0_node_3_MEMBERS };
#define T_fn_802AF530_node_3_MEMBERS \
    u8 unused;
struct T_fn_802AF530_node_3 { T_fn_802AF530_node_3_MEMBERS };
#define T_802AF000_3_2_MEMBERS \
    u8 unused;
struct T_802AF000_3_2 { T_802AF000_3_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AF1B0_prev_4 T_fn_802AF1B0_prev_4;
typedef struct T_fn_802AF1B0_node_4 T_fn_802AF1B0_node_4;
typedef struct T_fn_802AF530_node_4 T_fn_802AF530_node_4;
typedef struct T_802AF000_3_3 T_802AF000_3_3;
#define T_fn_802AF1B0_prev_4_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_prev_4 { T_fn_802AF1B0_prev_4_MEMBERS };
#define T_fn_802AF1B0_node_4_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_node_4 { T_fn_802AF1B0_node_4_MEMBERS };
#define T_fn_802AF530_node_4_MEMBERS \
    u8 unused;
struct T_fn_802AF530_node_4 { T_fn_802AF530_node_4_MEMBERS };
#define T_802AF000_3_3_MEMBERS \
    u8 unused;
struct T_802AF000_3_3 { T_802AF000_3_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AF1B0_prev_5 T_fn_802AF1B0_prev_5;
typedef struct T_fn_802AF1B0_node_5 T_fn_802AF1B0_node_5;
typedef struct T_fn_802AF530_node_5 T_fn_802AF530_node_5;
typedef struct T_802AF000_3_4 T_802AF000_3_4;
#define T_fn_802AF1B0_prev_5_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_prev_5 { T_fn_802AF1B0_prev_5_MEMBERS };
#define T_fn_802AF1B0_node_5_MEMBERS \
    u8 unused;
struct T_fn_802AF1B0_node_5 { T_fn_802AF1B0_node_5_MEMBERS };
#define T_fn_802AF530_node_5_MEMBERS \
    u8 unused;
struct T_fn_802AF530_node_5 { T_fn_802AF530_node_5_MEMBERS };
#define T_802AF000_3_4_MEMBERS \
    u8 unused;
struct T_802AF000_3_4 { T_802AF000_3_4_MEMBERS };

void fn_802B1960(s32, s32);

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts(s32);

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
} ListNode;

typedef void Ret802ACCB0;

struct VJob *fn_802AC0F0(void *arg0); /* text_802ABE5C's */
s32 fn_802AC360(void *arg0); /* text_802ABE5C's */

u8 * __ct__Q44nw4r3snd6detail5VoiceFv(u8 *arg0);

void StopFinished__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void Calc__Q44nw4r3snd6detail5VoiceFv(void *arg0);

Ret802ACCB0 Update__Q44nw4r3snd6detail5VoiceFv(void *arg0);

s32 Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
void Free__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void Stop__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void ResetDelta__Q44nw4r3snd6detail5VoiceFv(void *arg0);

void *fn_802AF000(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    void *fn_802AF080(void *, s32);
    struct Lists {
        u8 unk0;
        s32 unk4;
        void *unk8;
        void *unkC;
        s32 unk10;
        void *unk14;
        void *unk18;
    };
    static u8 lbl_804A6580[12];
    static struct Lists lbl_804A658C;
    static s8 lbl_805701D8; /* the guard of the function-local static object (.sbss) */
    void *list2;
    void *list1;

    if (lbl_805701D8 == 0) {
        lbl_804A658C.unk0 = 0;
        lbl_804A658C.unk4 = 0;
        list1 = &lbl_804A658C.unk8;
        lbl_804A658C.unk8 = list1;
        lbl_804A658C.unkC = list1;
        lbl_804A658C.unk10 = 0;
        list2 = &lbl_804A658C.unk14;
        lbl_804A658C.unk14 = list2;
        lbl_804A658C.unk18 = list2;
        __register_global_object(&lbl_804A658C, fn_802AF080, lbl_804A6580);
        lbl_805701D8 = 1;
    }
    return &lbl_804A658C;
}

void *fn_802AF080(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x10 != NULL) {
            fn_802B1800((char *) arg0 + 0x10, 0);
        }
        if ((char *) arg0 + 4 != NULL) {
            fn_802B1800((char *) arg0 + 4, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802AF0F0(s32 arg0, s32 arg1) {
    return arg1 * 0x104;
}

void fn_802AF100(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *__ct__Q44nw4r3snd6detail5VoiceFv(u8 *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    void *list;
    u32 count;
    u8 *p;
    u32 i;
    u8 *temp;

    if (*arg0 == 0) {
        p = arg1;
        count = arg2 / 0x104;
        i = 0;
        if (count != 0) {
            list = arg0 + 0x14;
            for (; i < count; i++) {
                temp = p;
                if (p != NULL) {
                    temp = __ct__Q44nw4r3snd6detail5VoiceFv(p);
                }
                sp8 = list;
                fn_802B1930(arg0 + 0x10, &sp8, temp + 0xFC);
                p += 0x104;
            }
        }
        *arg0 = 1;
    }
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *fn_802AF1B0(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
s32 Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(void *, s32,s32,s32,s32,s32);
s32 fn_8029B430(void);
M2C_UNK fn_8029B520(s32,void *);
M2C_UNK fn_802B1930(void *,void **,void *);
struct Iterator { ListNode *value; } iter;
ListNode *pos;
s32 outer; s32 count; u8 *obj; u8 *node; u8 *end;
ListNode *prev;
u8 *arg0=self;
outer=OSDisableInterrupts();
if (((T_fn_802AF1B0_arg0 *)arg0)->f10==0) {
count=0;
if (((T_fn_802AF1B0_arg0 *)arg0)->f10==0) {
obj=((u8 *)((T_fn_802AF1B0_arg0 *)arg0)->f8)-0xFC;
if(M2C_FIELD(((u8 *)((T_fn_802AF1B0_arg0 *)arg0)->f8),s32 *,-0x54)>arg3) count=0;
else {
count=((T_fn_802AF1B0_obj *)obj)->f8C*((T_fn_802AF1B0_obj *)obj)->f90;
Stop__Q44nw4r3snd6detail5VoiceFv(obj);
Free__Q44nw4r3snd6detail5VoiceFv(obj);
if(((T_fn_802AF1B0_obj *)obj)->f94!=0)
((void (*)(void *,s32,s32))((T_fn_802AF1B0_obj *)obj)->f94)(obj,2,((T_fn_802AF1B0_obj *)obj)->f98);
}
}
if(count==0){OSRestoreInterrupts(outer);return 0;}
}
obj=((T_fn_802AF1B0_arg0 *)arg0)->f14-0xFC;
if(!Acquire__Q44nw4r3snd6detail5VoiceFiiiPFPQ44nw4r3snd6detail5VoiceQ54nw4r3snd6detail5Voice19VoiceCallbackStatusPv_vPv(obj,arg1,arg2,arg3,arg4,arg5)){OSRestoreInterrupts(outer);return 0;}
((T_fn_802AF1B0_obj *)obj)->fA8=(u8)arg3;
count=OSDisableInterrupts();
node=obj+0xFC;
fn_802B1960((s32)arg0+0x10,(s32)node);
iter.value=(ListNode *)(arg0+8);
while(iter.value!=((ListNode *)((T_fn_802AF1B0_arg0 *)arg0)->f8)){
prev=iter.value->prev;
if(M2C_FIELD(prev,s32 *,-0x54)<=((T_fn_802AF1B0_obj *)obj)->fA8)break;
iter=*(struct Iterator *)&prev;
}
pos=iter.value;
fn_802B1930(arg0+4,(void**)&pos,node);
OSRestoreInterrupts(count);
end=arg0+8;
while(node!=end){
u8 *cur=node-0xFC;
if(M2C_FIELD(node,s32 *,-0x54)<=1)break;
if(M2C_FIELD(node,s32 *,-0x54)!=255)UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(cur);
node=((u8 *)((T_fn_802AF1B0_node *)node)->f0);
}
fn_8029B520(fn_8029B430(),obj);
OSRestoreInterrupts(outer);
return obj;
}
#pragma opt_lifetimes reset
void fn_802AF370(u8 *arg0, u8 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_8029B430(void);
    M2C_UNK fn_8029B550(s32, void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    s32 level;
    s32 level2;
    u8 *node;

    level = OSDisableInterrupts();
    fn_8029B550(fn_8029B430(), arg1);
    level2 = OSDisableInterrupts();
    node = arg1 + 0xFC;
    fn_802B1960((s32) arg0 + 4, (s32) node);
    sp8 = arg0 + 0x14;
    fn_802B1930(arg0 + 0x10, &sp8, node);
    OSRestoreInterrupts(level2);
    OSRestoreInterrupts(level);
}

void fn_802AF410(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void StopFinished__Q44nw4r3snd6detail5VoiceFv(void *);
    void Calc__Q44nw4r3snd6detail5VoiceFv(void *);
    Ret802ACCB0 Update__Q44nw4r3snd6detail5VoiceFv(void *);
    void **it;
    void **end;
    void **cur;
    s32 level;
    void **it2;

    end = (void **) ((char *) arg0 + 8);
    for (it2 = *end; it2 != end;) {
        cur = it2;
        it2 = *it2;
        StopFinished__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    for (it = *(void ***) ((char *) arg0 + 8); it != (void **) ((char *) arg0 + 8);) {
        cur = it;
        it = *it;
        Calc__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    level = OSDisableInterrupts();
    arg0 = (char *) arg0 + 8;
    for (it = *(void ***) arg0; it != arg0;) {
        cur = it;
        it = *it;
        Update__Q44nw4r3snd6detail5VoiceFv((char *) cur - 0xFC);
    }
    OSRestoreInterrupts(level);
}
void fn_802AF4C0(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void ResetDelta__Q44nw4r3snd6detail5VoiceFv(void *);
    s32 level;
    u8 *next;
    u8 *cur;
    u8 *end;

    level = OSDisableInterrupts();
    end = (u8 *) arg0 + 8;
    next = *(u8 **) end;
    while (next != end) {
        cur = next;
        next = *(u8 **) next;
        ResetDelta__Q44nw4r3snd6detail5VoiceFv(cur - 0xFC);
    }
    OSRestoreInterrupts(level);
}

void fn_802AF530(u8 *arg0, u8 *arg1) {
    typedef struct Link {
        struct Link *next;
        struct Link *prev;
    } Link;
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1930(void *, void **, void *);
    s32 outer;
    s32 level1;
    s32 level2;
    u8 *node;
    void *it1;
    void *it2;
    struct Iterator { Link *value; } iter;

    outer = OSDisableInterrupts();
    level1 = OSDisableInterrupts();
    node = arg1 + 0xFC;
    fn_802B1960((s32) arg0 + 4, (s32) node);
    it1 = arg0 + 0x14;
    fn_802B1930(arg0 + 0x10, &it1, node);
    OSRestoreInterrupts(level1);
    level2 = OSDisableInterrupts();
    fn_802B1960((s32) arg0 + 0x10, (s32) node);
    iter.value = (Link *) (arg0 + 8);
    while (iter.value != ((Link *) (arg0 + 8))->next) {
        Link *prev = iter.value->prev;
        if (M2C_FIELD(prev, s32 *, -0x54) <= ((T_fn_802AF530_arg1 *)arg1)->fA8) {
            break;
        }
        iter = *(struct Iterator *)&prev;
    }
    it2 = iter.value;
    fn_802B1930(arg0 + 4, &it2, node);
    OSRestoreInterrupts(level2);
    {
        u8 *end = arg0 + 8;
        while (node != end) {
            u8 *obj = node - 0xFC;
            if (M2C_FIELD(node, s32 *, -0x54) <= 1) {
                break;
            }
            if (M2C_FIELD(node, s32 *, -0x54) != 0xFF) {
                UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(obj);
            }
            node = ((u8 *)((T_fn_802AF530_node *)node)->f0);
        }
    }
    OSRestoreInterrupts(outer);
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_802AF640(S802AF640 *arg0, u32 arg1) {
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 u8 *next; u32 f; u8 *cur; s32 level;
 level=OSDisableInterrupts(); next=arg0->f8;
 while((u32)next != (u32)arg0+8) {
  cur=next; next=*(u8**)next;
  f=cur[-0x60];
  if(f) { f=*(u16*)(cur-0x5A); f|=arg1; *(u16*)(cur-0x5A)=f; }
 }
 OSRestoreInterrupts(level);
}

