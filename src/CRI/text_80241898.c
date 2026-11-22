/* Functions from 0x80241898 to 0x802426B8, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8045B590-0x8045BA18), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8045B590[2] = {0};
u8 lbl_8045B598[0x480] = {0};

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

extern u8 lbl_803CDBE8[];
extern void *lbl_80411FB8[];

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

void fn_80241898(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDBF8[336];

    fn_80244D04(lbl_803CDBF8);
}

void fn_802418A4(void) {
    void fn_80244C38(void);
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    fn_80244CD8();
}

void fn_80241900(void) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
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
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK fn_802419A0(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802419A0(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_802419A0(s32 arg0,s32 arg1);

s32 fn_802419A0(s32 arg0,s32 arg1) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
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
M2C_FIELD(result,u8 **,0)=((u8 *)lbl_80411FB8);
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

void fn_80241B54(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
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

s32 fn_80241C20(void *arg0) {
 void fn_80244C90(); void fn_80244CD8();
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
 void fn_80244C90(); void fn_80244CD8();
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

void fn_80241DB8(void *arg0) {
 void fn_80244C90(); void fn_80244CD8();
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 u8 *message;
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

s32 fn_80241E7C(void *arg0,s32 arg1) {
    void fn_80244C90();
    void fn_80244CD8();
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

void fn_80241F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_80241FF0();

    fn_80244C90();
    fn_80241FF0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

void fn_80241FF0();

void fn_80241FF0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
 typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 size; s32 pos; s32 base; s32 unk18; void (*cb)(s32,s32); s32 cbarg; } Strm;
 typedef struct { s32 ptr; s32 len; } Out;
 void fn_80244D04(void *);
 void fn_80249918(void *,s32,void *);
 void fn_8024992C(void *,s32,void *);
 extern u8 lbl_803CDBF8[336];
 u8 sp48[64],sp8[64];
 void *message;
 Strm *s = arg0;
 Out *out = arg3;
 if(!s) {
 message=lbl_803CDBF8+0xC;
 fn_80249918(sp48,64,lbl_803CDBF8+0xBF);
 fn_8024992C(sp48,64,message);
 fn_80244D04(sp48);
 return;
 }
 if(!s->unk4) {
 message=lbl_803CDBF8+0x33;
 fn_80249918(sp8,64,lbl_803CDBF8+0xCB);
 fn_8024992C(sp8,64,message);
 fn_80244D04(sp8);
 return;
 }
 if(arg1==0) {
 out->len=0;
 out->ptr=0;
 return;
 }
 if(arg1==1) {
 if(s->size<arg2)arg2=s->size;
 out->len=arg2;
 out->ptr=s->base+s->pos;
 s->pos+=arg2;
 s->size-=out->len;
 return;
 }
 out->len=0;
 out->ptr=0;
 if(s->cb)s->cb(s->cbarg,-3);
}

void fn_80242124(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    void fn_8024217C(void *, s32, s32);

    fn_80244C90();
    fn_8024217C(arg0, arg1, arg2);
    fn_80244CD8();
}

void fn_8024217C(void *arg0, s32 arg1, s32 arg2);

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
if(M2C_FIELD(arg2,s32 *,0)==0) { arg1 = arg1; return; }
if(arg1!=0 && arg1!=1) {
M2C_FIELD(arg2,s32 *,4)=0;
M2C_FIELD(arg2,s32 *,0)=0;
callback=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
if(callback!=0) callback(M2C_FIELD(arg0,s32 *,0x20),-3);
}
}
}

void fn_80242278(void *arg0, s32 arg1, s32 arg2) {
    void fn_80244C90();
    void fn_80244CD8();
    M2C_UNK fn_802422D0(void *, s32, s32);

    fn_80244C90();
    fn_802422D0(arg0, arg1, arg2);
    fn_80244CD8();
}

M2C_UNK fn_802422D0(void *arg0,s32 arg1,s32 arg2);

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
if(n<=0 || !M2C_FIELD(arg2,s32*,0)) return;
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

s32 fn_8024245C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80244C90();
    void fn_80244CD8();
    s32 fn_802424CC(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802424CC(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_802424CC(s32 arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80244D04(void *);
void fn_80249918(void *,s32,void *);
void fn_8024992C(void *,s32,void *);
extern u8 lbl_803CDBF8[336];
u8 sp48[64],sp8[64];
s32 result, available;
u8 *message;
void (*cb)(s32,s32);
if(!arg0) {
message=lbl_803CDBF8+0xC;
fn_80249918(sp48,64,lbl_803CDBF8+0x107);
fn_8024992C(sp48,64,message);
fn_80244D04(sp48);
return 0;
}
if(!M2C_FIELD(arg0,s32 *,4)) {
message=lbl_803CDBF8+0x33;
fn_80249918(sp8,64,lbl_803CDBF8+0x113);
fn_8024992C(sp8,64,message);
fn_80244D04(sp8);
return 0;
}
if(arg1==0) result=0;
else if(arg1==1) {
available=M2C_FIELD(arg0,s32 *,0xC);
result=arg2;
if(available<arg2) result=available;
} else {
cb=M2C_FIELD(arg0,void (**)(s32,s32),0x1C);
result=0;
if(cb) cb(M2C_FIELD(arg0,s32 *,0x20),-3);
}
*(s32 *)arg3=result;
return result==arg2;
}

s32 fn_802425F4(void *arg0) {
void fn_80244C90(); void fn_80244CD8();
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

/* .rodata of this file (0x803CDBE8-0x803CDD48), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CDBE8[16] = { 0xdd, 0x9e, 0xee, 0x41, 0x16, 0x79, 0x11, 0xd2, 0x93, 0x6c, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") u8 lbl_803CDBF8[0x150] = "SJMEM Error\0 : NULL pointer is passed.\0E2004090237\0 : Specified handle is invalid.\0E2004090238\0E2004090231\0E2004090232\0E2004090233\0E2004090234\0E2004090235\0E2004090236\0E2004090239\0E2004090240\0E2004090241\0E2004090242\0E2004090243\0E2004090244\0E2004090245\0E2004090246\0E2004090247\0E2004090248\0E2004090249\0E2004090250\0E2004090251\0E2004090252\0";

__declspec(section ".data") void *lbl_80411FB8[12] = { 0, 0, 0, &fn_80241B54, &fn_80241C20, &fn_80241DB8, &fn_80241F88, &fn_80242278, &fn_80242124, &fn_80241E7C, &fn_8024245C, &fn_80241CE4 };
