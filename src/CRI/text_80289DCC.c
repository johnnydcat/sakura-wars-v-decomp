/* Functions from 0x80289DCC to 0x8028AAD4, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80289F34.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80289DCC_20AC: what S_criProcess8026E334_80289DCC.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80289DCC_20AC_MEMBERS \
    void *f0; \
    struct S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80289DCC_20AC { T_S_criProcess8026E334_80289DCC_20AC_MEMBERS } T_S_criProcess8026E334_80289DCC_20AC;
/* S_criProcess8026E334_80289DCC: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80289DCC_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct T_S_criProcess8026E334_80289DCC_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80289DCC { S_criProcess8026E334_80289DCC_MEMBERS } S_criProcess8026E334_80289DCC;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80289DCC_rec T_fn_80289DCC_rec;
typedef struct T_fn_80289F34_arg3 T_fn_80289F34_arg3;
typedef struct T_fn_8028A2A8_arg2 T_fn_8028A2A8_arg2;
typedef struct T_fn_8028A2A8_entry T_fn_8028A2A8_entry;
typedef struct T_fn_8028A3D0_arg1 T_fn_8028A3D0_arg1;
typedef struct T_fn_8028A3D0_entry T_fn_8028A3D0_entry;
typedef struct T_fn_8028A560_arg1 T_fn_8028A560_arg1;
typedef struct T_fn_8028A560_entry T_fn_8028A560_entry;
typedef struct T_fn_8028A7C8_arg2 T_fn_8028A7C8_arg2;
typedef struct T_fn_8028A7F0_ent T_fn_8028A7F0_ent;
#define T_fn_80289DCC_rec_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_fn_80289DCC_rec { T_fn_80289DCC_rec_MEMBERS };
#define T_fn_80289F34_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80289F34_arg3 { T_fn_80289F34_arg3_MEMBERS };
#define T_fn_8028A2A8_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_8028A2A8_arg2 { T_fn_8028A2A8_arg2_MEMBERS };
#define T_fn_8028A2A8_entry_MEMBERS \
    u32 f0;
struct T_fn_8028A2A8_entry { T_fn_8028A2A8_entry_MEMBERS };
#define T_fn_8028A3D0_arg1_MEMBERS \
    s32 f0;
struct T_fn_8028A3D0_arg1 { T_fn_8028A3D0_arg1_MEMBERS };
#define T_fn_8028A3D0_entry_MEMBERS \
    u8 p0[0xC]; \
    u8 fC;
struct T_fn_8028A3D0_entry { T_fn_8028A3D0_entry_MEMBERS };
#define T_fn_8028A560_arg1_MEMBERS \
    s32 f0;
struct T_fn_8028A560_arg1 { T_fn_8028A560_arg1_MEMBERS };
#define T_fn_8028A560_entry_MEMBERS \
    u8 p0[0xC]; \
    u8 fC; \
    u8 fD;
struct T_fn_8028A560_entry { T_fn_8028A560_entry_MEMBERS };
#define T_fn_8028A7C8_arg2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8028A7C8_arg2 { T_fn_8028A7C8_arg2_MEMBERS };
#define T_fn_8028A7F0_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u16 f8;
struct T_fn_8028A7F0_ent { T_fn_8028A7F0_ent_MEMBERS };

M2C_UNK memcpy();

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

typedef struct IsoDirEntry {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 flags;
    /* 0x0D */ u8 hash;
    /* 0x0E */ char name[0x22];
} IsoDirEntry;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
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
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80289DCC_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80289DCC *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80289DCC *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80289DCC *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80289DCC_20AC *vt2 = ((S_criProcess8026E334_80289DCC *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80289DCC *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80289DCC *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80289DCC *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80289DCC *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80289DCC *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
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
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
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
    s32 diff;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80289DCC_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80289DCC *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80289DCC *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80289DCC *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80289DCC *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80289DCC *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        fn_802316D0(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_80289DCC(u8 *arg0, void *arg1) {
    u8 *fn_80290C60(u8 *);
    IsoDirEntry *e = arg1;
    u8 *rec;
    s32 len;
    char *p;
    s32 c;
    u32 sum;

    if (arg0 == NULL || e == NULL) {
        return 0;
    }
    rec = fn_80290C60(arg0);
    if (rec[0] < 0x22) {
        return -1;
    }
    memset(e, 0, 0x30);
    e->unk8 = ((T_fn_80289DCC_rec *)rec)->f8;
    e->unk0 = ((T_fn_80289DCC_rec *)rec)->f10;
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
 T_S80289F34_10 *cache;
 s32 result,len;
 remaining=arg4;
 if(!arg0 || !arg1 || !arg3) {
 fn_8028FD98((const char*)lbl_803D2880,0x14A,(const char*)lbl_803D2880+11,0,-100);return -100;
 }
 if(((T_fn_80289F34_arg3 *)arg3)->f8==arg2 && fn_8021C530((const s8*)arg3+12,(s32)((u8*)arg0+22))==0) return 0;
 cache=((S80289F34 *)arg0)->f10;
 if(cache->f8==arg2) {
 s32 n,err;
 ((T_fn_80289F34_arg3 *)arg3)->f8=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 n=((T_fn_80289F34_arg3 *)arg3)->f4;
 if(cache->f0>n) err=-109;
 else {n=cache->f0;err=0;}
 memcpy((u8*)arg3+24,(u8*)cache+24,n*48);
 ((T_fn_80289F34_arg3 *)arg3)->f0=n;
 return err;
 }
 ((T_fn_80289F34_arg3 *)arg3)->f8=arg2;
 fn_80249918((u8*)arg3+12,9,(u8*)arg0+22);
 count=0;capacity=((T_fn_80289F34_arg3 *)arg3)->f4;cur=(u8*)arg1;entry=(u8*)arg3+24;
 while(remaining>0) {
 blocks=2;
 if((s32)(((u32)remaining+2047)>>11)<2) blocks=((u32)remaining+2047)>>11;
 result=fn_8028F9B0((void*)arg0,arg2,blocks,(s32*)arg1);
 if(result!=blocks) {
 ((T_fn_80289F34_arg3 *)arg3)->f8=0;fn_80290738(0,2,&mode);
 if(mode==1) return fn_8028FD98((const char*)lbl_803D2880,0x18C,(const char*)lbl_803D2880+11,0,result);
 return result;
 }
 fn_802900A0((s32)arg0,(s32)arg1,result,arg2);
 bytes=blocks<<11;cur=(u8*)arg1;end=(u8*)arg1+bytes;
 while(count<capacity) {
 s64 avail;
 len=fn_80289DCC(cur,entry);
 if(len<=0) {
 if(len!=-1) break;
 {u32 offset=((cur-(u8*)arg1)&~2047)+2048;
 cur=(u8*)arg1+offset;
 if(cur>=end) break;
 avail=remaining-(s64)offset;
 if(avail<=0) break;
 }
 } else {
 if(count==0 && (u32)((s32)((T_fn_8028A2A8_entry *)entry)->f0)!=remaining) remaining=((s32)((T_fn_8028A2A8_entry *)entry)->f0);
 cur+=len;entry+=48;count++;
 if(cur>=end) break;
 }
 }
 if(count>=capacity) break;
 arg2+=blocks;remaining-=bytes;
 }
 ((T_fn_80289F34_arg3 *)arg3)->f0=count;
 if(count==capacity && remaining!=0) {
 if(remaining!=2048) {((T_fn_80289F34_arg3 *)arg3)->f8=0;return -109;}
 if(cur<(u8*)arg1+2048 && *(s8*)cur!=0) {((T_fn_80289F34_arg3 *)arg3)->f8=0;return -109;}
 }
 return 0;
}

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
((T_fn_8028A2A8_arg2 *)arg2)->f8=0;
entry=(u8*)arg2+0x18;
count=0;
size=0x800;
capacity=((T_fn_8028A2A8_arg2 *)arg2)->f4;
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
if(count==0 && ((T_fn_8028A2A8_entry *)entry)->f0!=size) size=((T_fn_8028A2A8_entry *)entry)->f0;
cur+=result;
entry+=0x30;
count++;
if(cur>=arg0+size) break;
}
}
((T_fn_8028A2A8_arg2 *)arg2)->f0=count;
if(count==capacity && cur<arg0+size && *(s8*)cur!=0) return -109;
result=0;
if(cur>end) result=-110;
return result;
}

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
    hi = ((T_fn_8028A3D0_arg1 *)((u8 *)arg1))->f0;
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
        if (((T_fn_8028A3D0_entry *)entry)->fC & 2)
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

s32 fn_8028A560(s32 arg0, s32 arg1, void *arg2) {
    extern u8 lbl_803D2880[];
    s32 fn_8021C530(const s8 *, s32);
    u32 hash;
    u8 *entry;
    s32 count;
    s32 index;
    s8 *lp;
    s32 ch;
    s32 sum;
    s8 *p;
    s8 *q;
    s32 cmp;
    s8 c1;
    s8 c2;

    entry = (u8 *) arg1 + 0x18;
    count = ((T_fn_8028A560_arg1 *)((u8 *) arg1))->f0;
    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    sum = 0xDA;
    lp = (s8 *) arg0;
    while (*lp) {
        ch = *lp++;
        if ((u8) (ch - 0x61) <= 0x19) {
            ch -= 0x20;
        } else if (ch == 0x2E) {
            ch = 0;
        }
        sum += (u8) ch;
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
        if (((T_fn_8028A560_entry *)entry)->fD == hash) {
            if (((T_fn_8028A560_entry *)entry)->fC & 2) {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (*p) {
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
                        goto doneA;
                    }
                }
                cmp=(*q==0);
            doneA:
                if (cmp == 1) {
                    return index + 1;
                }
            } else {
                p = (s8 *) arg0;
                q = (s8 *) (entry + 0xE);
                while (*p && (*p != 0x2E || p[1] != 0)) {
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
                        goto doneB;
                    }
                }
                if (*q == 0) cmp=1;
                else if (*q == 0x2E && q[1] == 0) cmp=1;
                else cmp=0;
            doneB:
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

static inline s32 IsoSegLenB_8028A7F0(s8 *a, s8 *sepList) {
    s32 len = 0;
    s8 c;
    s8 *s;
    s8 *seps = sepList;
    while ((c = *a) != 0) {
        s = seps;
        while (*s != 0) {
            if (c == *s) {
                return len;
            }
            s++;
        }
        a++;
        len++;
    }
    return len;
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

s32 fn_8028A7C8(s32 arg0, s32 arg1, T_fn_8028A7C8_arg2 *arg2) {
    s32 fn_8028A560(s32, s32, void *);
    s32 fn_8028A3D0(s32, s32, void *);

    if (arg2 == NULL) {
        return 0;
    }
    if (arg2->f4 == 0) {
        return fn_8028A560(arg0, arg1, arg2);
    }
    return fn_8028A3D0(arg0, arg1, arg2);
}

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

    end = (u8 *)arg1 + 0x800;
    cur = end;
    arg4++;
    parent = 1;
    index = 1;
    total = 0;
    len = 0;
    do {
        ent = cur;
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
            ent = cur;
        }
        ent = fn_80290E2C((s32)ent);
        if (((T_fn_8028A7F0_ent *)ent)->f8 == parent) {
            if (index == 1 || (ent[0] == len && IsoNameEq_8028A7F0((s8 *)ent + 0xA, (s8 *)arg4, len))) {
                arg4 += len;
                parent = index;
                if (*(s8 *)arg4 == 0) {
                    return ((T_fn_8028A7F0_ent *)ent)->f4;
                }
                if (index != 1) {
                    arg4++;
                }
                len = IsoSegLenB_8028A7F0((s8 *)arg4, (s8 *)&lbl_803D2880[0x27]);
            }
        }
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

s32 fn_8028F9B0(void *arg0,s32 arg1,s32 arg2,s32 *arg3);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE8C(u8 *arg0);

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2);

u8 * fn_80290C60(u8 *arg0);

void * fn_80290E2C(s32 arg0);

s32 fn_80291BC8(void);

void fn_80291C14(void);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803D2880[48] = 
    "rofs_dir.c\0"
    "getDirEnt\0"
    ".\0"
    "..\0"
    "RFMAI_ReadWG\0"
    "/\\\0\0\0\0\0\0";
