/* Functions from 0x802426B8 to 0x80243A0C, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8045BA18-0x80460220), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8045BA18[2] = {0};
u8 lbl_8045BA20[0x4800] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

M2C_UNK memcpy();

typedef struct CriRingBuffer42DE4 {
 s32 unk0, active, unk8, availableC, available10, position14, position18, data, size, extra, total28, unk2C, total30, unk34;
 void (*callback)(s32,s32);
 s32 context;
} CriRingBuffer42DE4;

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

#include "stdarg.h"

  ;

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802426B8(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDD58[552];

    fn_80244D04(lbl_803CDD58);
}

void fn_802426C4(void) {
    void fn_80244C38(void);
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    fn_80244CD8();
}

M2C_UNK fn_80242720(void) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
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
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_802427D0(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802427D0(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802427D0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80242BA0(s32);
    extern void *lbl_80411FE8[];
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
        M2C_FIELD(result, u8 **, 0) = ((u8 *)lbl_80411FE8);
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

#pragma global_optimizer off

void fn_80242904(void *arg0) {
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
void fn_80244C90(); void fn_80244CD8();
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
#pragma global_optimizer reset

#pragma global_optimizer off

s32 fn_802429D0(void *arg0) {
    void fn_80244C90(); void fn_80244CD8();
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

#pragma global_optimizer off

void fn_80242A94(void *arg0, s32 arg1, s32 arg2) {
void fn_80244C90(); void fn_80244CD8();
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

M2C_UNK fn_80242B68(s32 arg0) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80242BA0(s32);

    fn_80244C90();
    fn_80242BA0(arg0);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80242BA0(s32 arg0);

void fn_80242BA0(s32 arg0) {
    void fn_80244D04(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDD58[552];
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    s32 v;
    s32 z;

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
        v = M2C_FIELD(arg0, s32 *, 0x20);
        z = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = z;
        M2C_FIELD(arg0, s32 *, 0x10) = v;
        M2C_FIELD(arg0, s32 *, 0x14) = z;
        M2C_FIELD(arg0, s32 *, 0x18) = z;
        M2C_FIELD(arg0, s32 *, 0x28) = z;
        M2C_FIELD(arg0, s32 *, 0x2C) = z;
        M2C_FIELD(arg0, s32 *, 0x30) = z;
        M2C_FIELD(arg0, s32 *, 0x34) = z;
    }
}

s32 fn_80242C70(void *arg0, s32 arg1) {
void fn_80244C90(); void fn_80244CD8();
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
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80242DE4(void *, s32, s32, void *);

    fn_80244C90();
    fn_80242DE4((void *)arg0, arg1, arg2, (void *)arg3);
    fn_80244CD8();
}

#pragma global_optimizer off
void fn_80242DE4(void *arg0,s32 arg1,s32 arg2,void *arg3);

void fn_80242DE4(void *arg0,s32 arg1,s32 arg2,void *arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp88[64],sp48[64],sp8[64];
u8 *message;
CriRingBuffer42DE4 *state=(CriRingBuffer42DE4*)arg0;
s32 size,available,limit;
s32 oldAvailable,remainder,capacity,newPosition;
void (*cb)(s32,s32);
struct { s32 v; } oldTotal;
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
newPosition=state->position14+arg2;capacity=state->size;
state->position14= (remainder=newPosition%capacity);
state->available10 -= M2C_FIELD(arg3,s32*,4);
state->total28 += M2C_FIELD(arg3,s32*,4);
}
else if(arg1==1) {
available=state->extra+(size-state->position18);
limit=state->availableC;
if(limit<available) available=limit;
M2C_FIELD(arg3,s32*,4)=available;
if(available<arg2) arg2=available;
M2C_FIELD(arg3,s32*,4)=arg2;
M2C_FIELD(arg3,s32*,0)=state->data+state->position18;
newPosition=state->position18+arg2;capacity=state->size;
state->position18= (remainder=newPosition%capacity);
state->availableC -= M2C_FIELD(arg3,s32*,4);
state->total30 += M2C_FIELD(arg3,s32*,4);
}
else {M2C_FIELD(arg3,s32*,4)=0;M2C_FIELD(arg3,s32*,0)=0;
cb=state->callback;
if(cb) cb(state->context,-3);
}
}
#pragma global_optimizer reset

void fn_80243010(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80243068(void *, s32, void *);

    fn_80244C90();
    fn_80243068(arg0, arg1, (void*)arg2);
    fn_80244CD8();
}

#pragma opt_propagation off
void fn_80243068(void *arg0,s32 mode,void *arg2);

void fn_80243068(void *arg0,s32 mode,void *arg2) {
 void fn_80249918(void*,s32,void*);void fn_8024992C(void*,s32,void*);void fn_80244D04(void*);M2C_UNK memcpy();
 extern u8 lbl_803CDD58[552];
 u8 first[64],second[64];u8 *message;
 s32 limit,dest,source,n,count,base,offset,end;
 void (*callback)(s32,void*);
 void (*error)(s32,s32);
 if(!arg0) {message=lbl_803CDD58+12;fn_80249918(first,64,lbl_803CDD58+0x157);fn_8024992C(first,64,message);fn_80244D04(first);return;}
 if(!M2C_FIELD(arg0,s32*,4)) {message=lbl_803CDD58+0x77;fn_80249918(second,64,lbl_803CDD58+0x163);fn_8024992C(second,64,message);fn_80244D04(second);return;}
 if(((s32*)arg2)[1]<=0 || !((s32*)arg2)[0]) {return;} else {
 if(mode==1) {
 callback=M2C_FIELD(arg0,void (**)(s32,void*),0x40);
 if(callback) callback(M2C_FIELD(arg0,s32*,0x44),arg2);
 base=M2C_FIELD(arg0,s32*,0x1c);source=((s32*)arg2)[0];offset=source-base;limit=M2C_FIELD(arg0,s32*,0x24);
 if(offset<limit) {
 count=((s32*)arg2)[1];n=limit-offset;dest=M2C_FIELD(arg0,s32*,0x20)+(base+offset);
 if(count<n)n=count;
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

void fn_8024324C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_802432A4(s32, s32, s32);

    fn_80244C90();
    fn_802432A4(arg0, arg1, arg2);
    fn_80244CD8();
}

void fn_802432A4(s32 arg0, s32 arg1, s32 arg2);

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
if(M2C_FIELD(arg2,s32*,4)<=0 || !(total=M2C_FIELD(arg2,s32*,0))) {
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

s32 fn_802434EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_8024355C(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_8024355C(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_8024355C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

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

s32 fn_802436D4(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDD58[552];
u8 sp48[64],sp8[64];
s32 result;
u8 *message;
u8 *prefix;
fn_80244C90();
if(!arg0) {
message=lbl_803CDD58+12;
prefix=lbl_803CDD58+0x1AB;
fn_80249918(sp8,64,prefix);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
result=0;
} else if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDD58+0x77;
prefix=lbl_803CDD58+0x1B7;
fn_80249918(sp48,64,prefix);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
result=0;
} else result=M2C_FIELD(arg0,s32 *,0x1C);
fn_80244CD8();
return result;
}

s32 fn_80243798(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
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

s32 fn_8024385C(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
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

s32 fn_80243920(void *arg0, s32 arg1, s32 arg2) {
void fn_80244C90(); void fn_80244CD8();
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

void fn_80244C38(void);

void fn_80244C64(void);

void fn_80244C90(void);

void fn_80244CD8(void);

void fn_80244D04(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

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
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CDD48-0x803CDF80), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CDD48[16] = { 0x3b, 0x9a, 0x9e, 0x81, 0xd, 0xbb, 0x11, 0xd2, 0xa6, 0xbf, 0x44, 0x45, 0x53, 0x54, 0, 0 };
__declspec(section ".rodata") u8 lbl_803CDD58[0x228] = "SJRBF Error\0 : NULL pointer is passed.\0E2005120201\0 : Work area size is too short.\0E2005120202\0E2005120203\0E2004090201\0 : Specified handle is invalid.\0E2004090202\0E2004090203\0E2004090204\0E2004090205\0E2004090206\0E2006120701\0E2006120702\0E2004090207\0E2004090208\0E2004090209\0E2004090210\0E2004090211\0E2004090212\0 : Illegal buffer size.\0E2004090219\0E2004090213\0E2004090214\0E2004090215\0E2004090216\0E2004090220\0E2004090217\0E2004090218\0E2004090221\0E2004090222\0E2004090223\0E2004090224\0E2004090225\0E2004090226\0E2004090227\0E2004090228\0E2004090229\0E2004090230\0\0\0\0\0";

__declspec(section ".data") void *lbl_80411FE8[12] = { 0, 0, 0, &fn_80242904, &fn_802429D0, &fn_80242B68, &fn_80242D7C, &fn_8024324C, &fn_80243010, &fn_80242C70, &fn_802434EC, &fn_80242A94 };
