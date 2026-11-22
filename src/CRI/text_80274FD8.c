/* Functions from 0x80274FD8 to 0x80276504, a part of text_8026E0E8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D1C28.h"
/* structs of this unit (struct conversion, hgen) */
/* S_CriCheckPending755C0_80274FD8: first parameter of CriCheckPending755C0 */
#define S_CriCheckPending755C0_80274FD8_MEMBERS \
    u8 p0[0x2C]; \
    s32 f2C; \
    u8 p30[0x2040]; \
    s32 f2070;
typedef struct S_CriCheckPending755C0_80274FD8 { S_CriCheckPending755C0_80274FD8_MEMBERS } S_CriCheckPending755C0_80274FD8;
/* S_CriIsPlayEnd_80274FD8: first parameter of CriIsPlayEnd */
#define S_CriIsPlayEnd_80274FD8_MEMBERS \
    u8 p0[0x68]; \
    s32 f68; \
    u8 p6C[0x90C]; \
    s32 f978; \
    s32 f97C;
typedef struct S_CriIsPlayEnd_80274FD8 { S_CriIsPlayEnd_80274FD8_MEMBERS } S_CriIsPlayEnd_80274FD8;
/* S_criProcess8026E334_80274FD8: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80274FD8_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80274FD8 { S_criProcess8026E334_80274FD8_MEMBERS } S_criProcess8026E334_80274FD8;
/* S80275964: first parameter of fn_80275964, fn_80275B40 */
#define S80275964_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    s32 fC;
typedef struct S80275964 { S80275964_MEMBERS } S80275964;
/* S80275C88: first parameter of fn_80275C88 */
#define S80275C88_MEMBERS \
    u8 *f0; \
    s32 f4; \
    u8 *f8; \
    s32 fC;
typedef struct S80275C88 { S80275C88_MEMBERS } S80275C88;

extern const u8 lbl_803D1778[];

M2C_UNK memcpy();

static inline s32 CriCheckPending755C0(S_CriCheckPending755C0_80274FD8 *obj) {
s32 fn_802707E8(s32,s32);s32 fn_802709F8(s32,s32);s32 fn_80272BE8(s32,s32);
s32 stream=obj->f2070;
s32 size=fn_802707E8((s32)obj,stream);
if(size-fn_802709F8((s32)obj,stream)<obj->f2C)return fn_80272BE8((s32)obj,0xFF000F1C);
return 0;
}

s32 fn_80272BE8();
s32 fn_8027A60C(void *);
static inline BOOL CriIsPlayEnd(S_CriIsPlayEnd_80274FD8 *p, s32 n) {
    if (fn_8027A60C(p) != 0) {
        if (n == 0) return TRUE;
        if (p->f68 == 1 && n == 1 && p->f978 > p->f97C) return TRUE;
    }
    return FALSE;
}

s32 fn_8027E748(s32, s32);

typedef struct CriInfo44 { s32 words[11]; } CriInfo44;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}


;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_802865DC(s32, s32, s32);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

s32 fn_802573D0(u8 *arg0);

u8 * fn_80257410(u8 *arg0, s32 arg1, s32 arg2);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);

s32 fn_80257F2C(void *arg0, s32 *arg1);

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2);

s32 fn_802598CC(s32 arg0, void *arg1);

M2C_UNK fn_80259EE4(void);

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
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
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80274FD8 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80274FD8 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80274FD8 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80274FD8 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80274FD8 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80274FD8 *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80274FD8 *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80274FD8 *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80274FD8 *)arg0)->f9D0, hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_80274FD8 *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80274FD8 *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80274FD8 *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80274FD8 *)arg0)->f9E8, hi);
    }
    return result.value;
}
}

extern "C" {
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
    s64 fn_80270B2C(s64, u32);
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
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802707E8(s32 arg0, s32 arg1);

s32 fn_802707F8(s32 arg0, s32 arg1);

s32 fn_80270808(void *arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_802708D4(void *arg0, s32 arg1, s32 arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_802709F8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 fn_80270BDC(s32 arg0);

s32 fn_80270C64(s32 arg0);

void fn_80270CBC(s32 arg0, s32 arg1);

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2);

s32 fn_80272890(void *arg0);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 fn_80272D98(void *arg0);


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

s32 fn_80275074(void) {
    M2C_UNK fn_80259EE4();
    fn_80259EE4();
    return 0;
}

s32 fn_80275098(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_8025A244(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    void fn_802709C0(s32, s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C();
    s32 fn_80272890(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98(void *);
    void fn_8027543C(Obj803D1C28 *);
    s32 fn_802754C0(Obj803D1C28 *);
    s32 fn_802755C0(void *, s32 *, s32 *, s32 *);
    s32 fn_80275DD0(Obj803D1C28 *, s32, s32, s32, s32 *);
    s32 fn_8027A650(void *);
    void fn_8027E608(s32, s32, s32);
    extern void *lbl_8047726C[];
    extern u8 lbl_80414F5C[];
    s32 a, more, b, c;
    s32 hi, lo, info;
    s32 result;
    s32 cur;
    s32 next;
    s32 lim;
    s32 v;
    s32 ok;
    s32 h;
    void *obj;

    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80414F5C, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80414F5C + 4);
    }
    if (fn_8027E748((s32)arg0, 5) == 0) {
        result = 0;
    } else if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f2074) == 1) {
        result = 0;
    } else {
        if (fn_8027E748((s32)arg0, 0x1C) != 0 && fn_80272890(arg0) != -1) {
            if (arg0 == NULL) {
                h = 0;
            } else if (fn_80272D98(arg0) != 0) {
                fn_80272BE8(0, 0xFF000181);
                goto skip;
            } else {
                h = *M2C_FIELD(arg0, s32 **, 0x2068);
            }
            if (fn_8025A244(h, 5, 0) != 0) {
                fn_80272BE8((s32)arg0, 0xFF000F12);
            }
        }
    skip:
        if (((Obj803D1C28 *)arg0)->f54 == 2) {
            fn_8027543C(arg0);
        }
        result = 0;
        do {
            if (((Obj803D1C28 *)arg0)->f70 != 0 || ((Obj803D1C28 *)arg0)->f74 != 0) break;
            result = fn_802755C0(arg0, &a, &b, &c);
            if (result != 0) break;
            result = fn_80275DD0(arg0, a, b, c, &more);
            if (result != 0) break;
        } while (more != 0);
        fn_8027089C(arg0, ((Obj803D1C28 *)arg0)->f2070, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((Obj803D1C28 *)arg0)->f9B0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9B0), M2C_FIELD(arg0, u32 *, 0x9B4), lo);
        next = ((Obj803D1C28 *)arg0)->f2074;
        cur = ((Obj803D1C28 *)arg0)->f2070;
        if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
            if (fn_8027A60C(arg0) != 0) {
                ok = 1;
            } else {
                lim = ((Obj803D1C28 *)arg0)->fA78;
                v = ((Obj803D1C28 *)arg0)->f30;
                if (lim == -1) lim = v + 2;
                if (v + 2 < lim) lim = v + 2;
                v = fn_8027A650(arg0);
                if (((Obj803D1C28 *)arg0)->f68 == 2) v += ((Obj803D1C28 *)arg0)->f978;
                if (v >= lim && fn_802754C0(arg0) != 0) ok = 1;
                else ok = 0;
            }
            if (ok) {
                fn_80270988((s32)arg0, next, 1);
                if (((Obj803D1C28 *)arg0)->fED4 != 0x7FFFFFFF) {
                    ((Obj803D1C28 *)arg0)->fEB0 = 1;
                }
            }
        }
        v = fn_8027A650(arg0);
        if (v == -1 || CriIsPlayEnd(arg0, v)) {
            fn_802709C0((s32)arg0, ((Obj803D1C28 *)arg0)->f2074, 1);
            if (((Obj803D1C28 *)arg0)->f960 == 0) {
                fn_8027E608((s32)arg0, 5, 0);
            }
        }
    }
    obj = lbl_8047726C[0];
    if (obj) {
        M2C_FIELD(lbl_80414F5C, void **, 0x74) = (u8 *)arg0 + 0x9B0;
        M2C_FIELD(lbl_80414F5C, void **, 0x80) = (u8 *)arg0 + 0x9B8;
        M2C_FIELD(lbl_80414F5C, void **, 0x8C) = (u8 *)arg0 + 0x9C0;
        M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80414F5C + 0x6C);
    }
    return result;
}

void fn_8027543C(Obj803D1C28 *arg0);
void fn_8027543C(Obj803D1C28 *arg0) {
    s32 v[2];
    s32 sp8[2];
    void *p;
    s32 h;

    p = arg0->f2068;
    h = M2C_FIELD(p, s32 *, 0);
    v[0] = arg0->fD90;
    v[1] = arg0->fD94;
    if (v[0] == 0 || v[1] == 0) {
        return;
    }
    if (M2C_FIELD(p, s32 *, 8) == 0xC0 && fn_80258420(h, v, sp8) == 0) {
        M2C_FIELD(p, s32 *, 4) = 2;
        M2C_FIELD(p, s32 *, 8) = 0xC8;
    }
}

#pragma push
#pragma global_optimizer off
s32 fn_802754C0(Obj803D1C28 *arg0);
s32 fn_802754C0(Obj803D1C28 *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 *p;
    s32 h;
    s32 sp8;
    s32 flag;
    s32 t;

    p = M2C_FIELD(arg0, s32 **, 0x2068);
    h = M2C_FIELD(p, s32 *, 0);
    if (fn_802709D8((s32) arg0, arg0->f2070) == 1) {
        return 1;
    }
    if (arg0->f88 != 0 && arg0->f104 == 0) {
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
#pragma pop
s32 fn_802755C0(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);
s32 fn_802755C0(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3) {
s32 fn_80270350(s32,s32,s32);
void fn_80270728(void*,s32,s32*,s32*);
void fn_8027078C(void*,s32,s32,s32);
s32 fn_802707E8(s32,s32);s32 fn_802709F8(s32,s32);
s32 fn_80272BE8(s32,s32);
s32 fn_80275964(void*,s32,u8*);
s32 fn_80275B40(void*,s32,s32*);
u8 *fn_80275C88(void*,s32,s32*);
u32 info[8];
s32 next,end,flags,kind;
s32 stream,result,available,current;
u32 found,limit;
stream=((Obj803D1C28 *)arg0)->f2070;
*arg1=0;*arg2=0;*arg3=0;
result=fn_80270350((s32)arg0,stream,(s32)info);
if(result)return result;
if(info[1]==0)return 0;
found=fn_80275B40(info,0xCE,&flags);
if(found!=info[0]){
if(found){
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;
}else{result=info[1]+info[3]-3;*arg1=result&~(result>>31);}
if(*arg1>0)*arg3=1;
return 0;
}
*arg2=flags;*arg1=4;
if(flags&0x80)return 0;
fn_80270728(arg0,stream,&next,&end);
if(fn_80275964(info,flags,(u8*)next)){
next=0;
if(info[3]==0)limit=info[0]+info[1];else limit=info[2]+info[3];
if((u32)end!=limit){
end=limit;next=(s32)fn_80275C88(info,0xCC,&kind);
fn_8027078C(arg0,stream,next,end);
}}
if(next==0){
return CriCheckPending755C0(arg0);
}
kind=fn_802573D0((u8*)next);
switch(kind){
case 8:
if(flags&0x40){
found=fn_80275B40(info,8,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
case 4:
if(flags&0x48){
found=fn_80275B40(info,4,&flags);
if(!found || found==(u32)next){
return CriCheckPending755C0(arg0);
}}break;
}
found=next;
if(info[0]<=found && found<info[0]+info[1])result=found-info[0];
else if(info[2]<=found && found<info[2]+info[3])result=info[1]+(found-info[2]);
else result=0;
*arg1=result;return 0;
}

s32 fn_80275964(void *arg0, s32 arg1, u8 *arg2);
s32 fn_80275964(void *arg0, s32 arg1, u8 *arg2) {
 s32 fn_80275B40(void *, s32, s32 *);
 M2C_UNK memcpy();
 u8 header[4]; s32 flags=arg1; s32 extra; u8 *start; u8 *end; s32 result;
 if(!arg2) return 1;
 start=((S80275964 *)arg0)->f0;
 if(arg2==start) return 1;
 if(arg2>start && (s32)(arg2-start)<=3) return 1;
 if(arg2>=start) {
 end=start+((S80275964 *)arg0)->f4;
 if(arg2<end) {
 extra=arg2+4-end;
 if(extra>0) {
 if(extra>((S80275964 *)arg0)->fC) return 1;
 memcpy(header,arg2,4-extra);
 memcpy(header+4-extra,M2C_FIELD(arg0,void **,8),extra);
 } else memcpy(header,arg2,4);
 goto check;
 }}
 start=((S80275964 *)arg0)->f8;
 if(arg2>=start && arg2<(end=start+((S80275964 *)arg0)->fC)) {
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

s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2);
s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2) {
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total,last,i,found,value;
*arg2=0;
found=fn_80257470(M2C_FIELD(arg0,s32 *,0),((S80275964 *)arg0)->f4,arg1);
if(found) { *arg2=fn_802573D0((u8 *)found); return found; }
if(((S80275964 *)arg0)->fC==0) return 0;
n=3; if(((S80275964 *)arg0)->f4<3) n=((S80275964 *)arg0)->f4;
m=3; if(((S80275964 *)arg0)->fC<3) m=((S80275964 *)arg0)->fC;
memcpy(buf,((S80275964 *)arg0)->f0+((S80275964 *)arg0)->f4-n,n);
memcpy(buf+n,((S80275964 *)arg0)->f8,m);
total=n+m-3; p=buf;
for(i=0;i<total;p++,i++) {
value=fn_802573D0(p);
if(value&arg1) { *arg2=value; return (s32)(((S80275964 *)arg0)->f0+((S80275964 *)arg0)->f4-n+i); }
}
last=fn_80257470(M2C_FIELD(arg0,s32 *,8),((S80275964 *)arg0)->fC,arg1);
if(last) { *arg2=fn_802573D0((u8 *)last); return last; }
return 0;
}

u8 * fn_80275C88(void *arg0, s32 arg1, s32 *arg2);
u8 *fn_80275C88(void *arg0, s32 arg1, s32 *arg2) {
M2C_UNK memcpy();
u8 buf[6];
u8 *p;
s32 n,m,total;
u8 *last;
s32 i;
u8 *found;
*arg2=0;
if(((S80275C88 *)arg0)->fC) {
found=fn_80257410(((S80275C88 *)arg0)->f8+((S80275C88 *)arg0)->fC,((S80275C88 *)arg0)->fC,arg1);
if(found) { *arg2=fn_802573D0(found); return found; }
n=3;
if(((S80275C88 *)arg0)->f4<3) n=((S80275C88 *)arg0)->f4;
m=3;
if(((S80275C88 *)arg0)->fC<3) m=((S80275C88 *)arg0)->fC;
memcpy(buf,((S80275C88 *)arg0)->f0+((S80275C88 *)arg0)->f4-n,n);
memcpy(buf+n,((S80275C88 *)arg0)->f8,m);
total=n+m-3;
p=buf;
for(i=0;i<total;p++,i++) {
s32 value=fn_802573D0(p);
if(value & arg1) { *arg2=value; return ((S80275C88 *)arg0)->f0+((S80275C88 *)arg0)->f4-n+i; }
}
}
{ last=fn_80257410(((S80275C88 *)arg0)->f0+((S80275C88 *)arg0)->f4,((S80275C88 *)arg0)->f4,arg1);
if(last) { *arg2=fn_802573D0(last); return last; }
}
  return 0;
  }

s32 fn_80275DD0(Obj803D1C28 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 fn_80275DD0(Obj803D1C28 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
  s32 fn_80276340(Obj803D1C28 *);
  s32 fn_80276504(void *, s32 *, s32, s32, s32 *);
  s32 fn_80278088(void *, s32 *);
  s32 fn_802786A8(void *, s32);
  s32 fn_80278874(void *, s32);
  s32 fn_802791F0(s32, s32, s32);
  void fn_8027A600(void *);
  void fn_8027A614(void *);
  extern void *lbl_8047726C[];
  extern u8 lbl_804153F0[];
  s32 info1[7];
  s32 info2[7];
  s32 pos[2];
  s32 chunk1[2];
  s32 chunk2[2];
  s32 stream;
  s32 status;
  CriInfo44 *sub;
  s32 limit;
  s32 result;
  s32 limit2;
  s32 ready;
  s32 check;
  s32 channel;
  void *state;
  void *obj;
  *arg4 = 0;
  arg0->f988 = 0;
  state = arg0->f2068;
  channel = arg0->f2070;
  if (((M2C_FIELD(state, s32 *, 8)) != 0xcc) || ((M2C_FIELD(state, s32 *, 0xf8)) == 0))
  {
    arg2 &= 0xcc;
  }
  result = fn_8027089C(arg0, channel, &stream);
  if (result)
  {
    return 0;
  }
  if (arg2 & 0xc8)
  {
    fn_8027A614(arg0);
  }
  if (arg2 == 0x80)
  {
    sub = (CriInfo44 *) (((u8 *) arg0) + 0xe00);
    sub++;
    channel = arg0->f2070;
    if ((arg0->f2080) < 0)
    {
      arg0->f2080 = fn_802707F8((s32) arg0, channel) + 4;
    }
    if (sub->words[9] < 0)
    {
      *sub = M2C_FIELD(arg0, CriInfo44 *, 0xe00);
    }
  }
  if ((arg2 == 0x80) && fn_80270BDC((s32) arg0))
  {
    state = (void *) stream;
    if (fn_80276340(arg0) == (-1))
    {
      check = -1;
    }
    else
    {
      while (1)
      {
        ((void (*)(void *, s32, s32, s32 *)) (*((void ***) state))[6])(state, 1, 4, chunk1);
        if ((chunk1[1] != 4) || (fn_802573D0((u8 *) chunk1[0]) != 0x80))
        {
          break;
        }
        ((void (*)(void *, s32, s32 *)) (*((void ***) state))[8])(state, 0, chunk1);
        fn_802708D4(arg0, arg0->f2070, 4);
        M2C_FIELD(arg0, u64 *, 0x9b8) += 4;
        arg0->f50 = 1;
      }

      ((void (*)(void *, s32, s32 *)) (*((void ***) state))[7])(state, 1, chunk1);
      check = 0;
    }
    if (check == 0)
    {
      *arg4 = 1;
    }
    goto done;
  }
  if ((arg2 == 0x80) && fn_80270C64((s32) arg0))
  {
    state = (void *) stream;
    while (1)
    {
      ((void (*)(void *, s32, s32, s32 *)) (*((void ***) state))[6])(state, 1, 4, chunk2);
      if ((chunk2[1] != 4) || (fn_802573D0((u8 *) chunk2[0]) != 0x80))
      {
        break;
      }
      ((void (*)(void *, s32, s32 *)) (*((void ***) state))[8])(state, 0, chunk2);
      fn_802708D4(arg0, arg0->f2070, 4);
      M2C_FIELD(arg0, u64 *, 0x9b8) += 4;
      arg0->f50 = 1;
    }

    ((void (*)(void *, s32, s32 *)) (*((void ***) state))[7])(state, 1, chunk2);
    *arg4 = 1;
    goto done;
  }
  if (!arg3)
  {
    if (arg2 == 0x80)
    {
      ready = 1;
    }
    else
      if ((arg1 <= 4) && (fn_802709D8((s32) arg0, arg0->f2070) == 1))
    {
      ready = 1;
    }
    else
    {
      obj = arg0->f2068;
      limit = fn_8027E748((s32) arg0, 0x4c);
      limit2 = fn_8027E748((s32) arg0, 0x4d);
      if ((limit != (-1)) && ((arg0->f960) >= limit))
      {
        check = 1;
      }
      else
        if ((limit2 != (-1)) && ((M2C_FIELD(obj, s32 *, 0x94)) > limit2))
      {
        check = 1;
      }
      else
      {
        check = 0;
      }
      ready = check != 0;
    }
    if (ready)
    {
      fn_8027A600(arg0);
      goto done;
    }
  }
  if ((!arg3) && (arg1 <= 4))
  {
    arg0->f988 = 1;
    obj = lbl_8047726C[0];
    if (obj)
    {
      if (arg0)
      {
      }
      M2C_FIELD(lbl_804153F0, void **, 12) = arg0;
      (M2C_FIELD((*((void **) obj)), void (**)(void *, void *), 0x24))(obj, lbl_804153F0 + 4);
    }
    goto done;
  }
  if (arg2 & 0x4c)
  {
    if (fn_80270350((s32) arg0, arg0->f2070, (s32) info1))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info1[0];
      pos[1] = info1[1];
    }
    result = fn_80276504(arg0, pos, stream, arg2, &status);
    if (result)
    {
      return result;
    }
    if (status == 0)
    {
      if (arg2 & (M2C_FIELD(state, s32 *, 8)))
      {
        M2C_FIELD(state, s32 *, 8) = 0xcc;
      }
      M2C_FIELD(state, s32 *, 0xf8) = 1;
    }
    if ((arg2 == 0x40) && (status == (-2)))
    {
      M2C_FIELD(state, s32 *, 8) = 0xc0;
    }
    *arg4 = 1;
    goto done;
  }
  if (arg2 & 2)
  {
    if (fn_80270350((s32) arg0, arg0->f2070, (s32) info2))
    {
      pos[0] = 0;
      pos[1] = 0;
    }
    else
    {
      pos[0] = info2[0];
      pos[1] = info2[1];
    }
    if (fn_80278088(arg0, pos))
    {
      result = fn_802786A8(arg0, stream);
      if (!result)
      {
        *arg4 = 1;
      }
    }
    else
    {
      result = fn_80278874(arg0, stream);
    }
  }
  else
    if ((arg2 != 0x80) && (fn_802791F0((s32) arg0, stream, 0xcc) > 0))
  {
    *arg4 = 1;
  }
  done:
  return result;

}

#pragma optimization_level 1
s32 fn_80276340(Obj803D1C28 *arg0);
s32 fn_80276340(Obj803D1C28 *arg0) {
void fn_802778A8(void *,void *);
void fn_8027F824(s32 *,s32 *,s32 *);
s32 fn_802865DC(s32,s32,s32);
void fn_8027ECB0(void *,s32);
extern void *lbl_8047726C[];
extern u8 lbl_804154C8[];
extern const u8 lbl_803D1778[];
s32 tmp[8]; s32 count; s32 n,t; s32 rate,amount; s32 hi;
void *state,*obj; s32 *base,*sub; s32 delta; u8 *log;
state=arg0->f2068;
if(fn_8027E748((s32)arg0,6)==0) {
sub=(s32*)((u8*)arg0+0xE00); base=(s32*)((u8*)arg0+0xDD4);
if(*sub==0) delta=0;
else {
fn_802778A8(sub+1,tmp);tmp[6]=0;fn_8027F824(tmp,&t,&n);
delta=t-base[9];
}
count=delta;
} else {
if(M2C_FIELD(arg0->f0,const u8**,12)!=lbl_803D1778) {delta=0;amount=delta;hi=0x10000;rate=hi-0x53BC;goto convert;}
if(fn_80270DE8((s32)arg0,&amount,&rate)==0) delta=-1;
else {
convert:
arg0->fF8C+=amount;
delta=fn_802865DC(arg0->fF8C,arg0->fDFC,rate)-arg0->fEFC;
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
log=lbl_804154C8;
M2C_FIELD(log,void**,0xC)=arg0;
M2C_FIELD(log,void**,0x18)=(u8*)state+0x10;
M2C_FIELD(log,void**,0x24)=&count;
M2C_FIELD(log,void**,0x30)=(u8*)arg0+0xEFC;
M2C_FIELD(log,void**,0x3C)=(u8*)arg0+0xEF8;
M2C_FIELD(*(void**)obj,void(**)(void*,void*),0x24)(obj,log+4);
}
}
fn_8027ECB0((u8*)arg0+0xDD4,0x7FFFFFFF);
fn_8027ECB0((u8*)arg0+0xE00,-1);
M2C_FIELD(state,s32*,8)=0xC0;return 0;
}
s32 fn_80276504(void *self, s32 *input, s32 stream, s32 flags, s32 *status);

void fn_802778A8(void *arg0,void *arg1);

s32 fn_80278088(void *arg0, s32 *arg1);

s32 fn_802786A8(void *arg0, s32 arg1);

s32 fn_80278874(void *arg0, s32 arg1);

s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2);

void fn_80279728(void *arg0, u32 arg1);

void fn_80279B8C(void);

void fn_8027A600(void *arg0);

void fn_8027A614(void *arg0);

s32 fn_8027A650(void *arg0);

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2);

void fn_8027ECB0(void *arg0, s32 arg1);

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2);

s32 fn_80280CF4(s32 arg0, s32 arg1);

void fn_8026EC24(s32 arg0, s32 arg1);

u8 lbl_80477F30[0x12020] = {0};
__declspec(section ".data") s32 lbl_80489F50[2] = {0};
