/* Functions from 0x8024F6C8 to 0x802519D4, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct CriInitB48 { u32 w[19]; } CriInitB48;

typedef struct CriInfo72 { s32 words[18]; } CriInfo72;

typedef struct CriConfig80 { s32 words[20]; } CriConfig80;
extern CriConfig80 lbl_80413728, lbl_80413778, lbl_804137C8;
#pragma sdata_threshold 0
extern s32 lbl_8046E67C;
extern s32 lbl_8046E680[];
extern s32 lbl_804124B0[];

s32 fn_80242770(s32, s32, s32);

s32 fn_8027E748(s32, s32);

s32 fn_802554A0(void *, s32);
extern const char lbl_803CF5AC[];
s32 fn_80251E60(s32);
M2C_UNK fn_8024E658(s32, ...);
M2C_UNK fn_8027E418(s32, M2C_UNK, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma auto_inline off

s32 fn_80240154(s32 arg0);

M2C_UNK fn_80240328(u8 *arg0);

void fn_80240420(void *arg0, s32 arg1);

#pragma sdata2_threshold 0

s32 fn_80243AC4(s32 arg0, s32 arg1, s32 arg2);

void fn_8024C624(s32 arg0, s32 arg1, void *info);

void fn_8024C8CC(void *arg0);

void fn_8024CAB8(void *arg0);

void fn_8024E840(s32 arg0);

void fn_8024E848(void);

s32 fn_8024E93C(s32 arg0, s32 arg1);

void fn_8024E944(void);

void fn_8024E948(void);

void fn_8024EAFC(void *arg0);

s32 fn_8024EBDC(void *arg0);

s32 fn_8024EC00(void *arg0);

void fn_8024EC90(void *arg0);

s32 fn_8024ECB0(void *arg0);

void fn_8024ED3C(void *arg0);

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

s32 fn_8024F868(void *arg0) {
 M2C_UNK fn_8024E658(s32,...);
 s32 fn_80255568(void);
 s32 fn_8024FA7C(void *);
 s32 fn_8024E93C();
 s32 fn_8024EBDC(void *);
 s32 f,e,d,c,b,a;
 u32 t2;
 u32 sum2;
 s32 sum;
 s32 count,h,w,size,extra,result,total;
 s32 type, frame;
 t2=0;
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
 sum=a; sum=sum+extra; size=(u32)sum+(u32)size; sum2=e; size+=sum2;
 sum2=b; sum2=(s32)sum2+c; t2=d; t2=(s32)sum2+(s32)t2;
 size=(u32)t2+(u32)size;
 size=(u32)f+(u32)size;
 total=size+0x5060;
 result=fn_8024E93C(M2C_FIELD(arg0,s32 *,8),M2C_FIELD(arg0,s32 *,12));
 if(fn_8024EBDC(arg0)==1) result+=0x20000;
 return total+result;
}
s32 fn_8024FA7C(void *arg0);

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
static inline s32 HasAudio80250168(void *cfg) {
    s32 type = M2C_FIELD(cfg, s32 *, 0);
    if ((u32)(type - 6) <= 2 || (u32)(type - 2) <= 1 || type == 10) return 0;
    return 1;
}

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

s32 fn_80250168(void *arg0, void *arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_80255404(void *);
    void fn_80279BE8(s32 *, s32 *, s32 *);
    void fn_8026E270(s32 *);
    s32 fn_8027C31C(void *, s32);
    s32 fn_80272D28(void *, s32, s32);
    void fn_80251F44();
    extern const char lbl_803CF5AC[];
    extern s32 lbl_8046E678[];
    extern s32 lbl_80413818[];
    extern s32 lbl_8041383C[];
    s32 p31;
    s32 p30;
    s32 save_count;
    s32 save_w;
    s32 save_h;
    s32 p26;
    void *a1;
    void *a0;
    s32 p23,p22,p21,p20;
    s32 r19,r18,abuf,vbuf;
    s32 *g;
    s32 bufA[2];
    s32 bufB[16];
    CriConfig80 s;
    s32 w16, h16, hw, hh, frame, stride;
    s32 height,width;
    s32 tt;
    void *q;
    s32 mode, format;
    void *handle;
    a0 = arg0;
    a1 = arg1;
    g = lbl_8046E678;
    save_count = M2C_FIELD(a1, s32 *, 0x10);
    save_w = M2C_FIELD(a1, s32 *, 0x8);
    save_h = M2C_FIELD(a1, s32 *, 0xC);
    fn_8024F6C8(a1, &g[2], &g[3], &g[4], &g[5], &g[6], &g[7]);
    if (fn_8024FA7C(a1) == 1) {
        g[8] = 0;
        g[9] = 0;
    } else {
        vbuf = M2C_FIELD(a1, s32 *, 0x10);
        abuf = M2C_FIELD(a1, s32 *, 0x8);
        r18 = M2C_FIELD(a1, s32 *, 0xC);
        if (M2C_FIELD(a1, u32 *, 0x24) > 3) fn_8024E658((s32)lbl_803CF5AC);
        w16 = (abuf + 15) / 16 * 16;
        h16 = (r18 + 15) / 16 * 16;
        hh = h16 / 2;
        hw = w16 / 2;
        hw = (hw + 31) / 32 * 32;
        hw = hh * hw;
        stride = (w16 + 31) / 32 * 32;
        hw = hw * 2 + h16 * stride + 32;
        g[8] = hw * 2;
        g[9] = vbuf * hw;
    }
    tt = fn_802554A0(a0, g[3] + g[4] + g[5] + 0x20); vbuf = tt | tt;
    tt = fn_802554A0(a0, g[2] + 0x40); abuf = tt | tt;
    tt = fn_8024FD34(a0, a1, bufA); r18 = tt | tt;
    tt = fn_8024FE80(a0, a1, bufB); r19 = tt | tt;
    if (HasAudio80250168(a1) == 1) {
        p31 = fn_802554A0(a0, g[6]);
        p30 = fn_802554A0(a0, g[7]);
    } else {
        p31 = 0;
        p30 = 0;
    }
    tt = fn_802554A0(a0, 0x800); p20 = tt | tt;
    tt = fn_802554A0(a0, 0x4000); p21 = tt | tt;
    tt = fn_802554A0(a0, 0x100); p26 = tt | tt;
    tt = fn_802554A0(a0, 0x4E0); p22 = tt | tt;
    tt = fn_802554A0(a0, 0x100); p23 = tt | tt;
    M2C_FIELD(a0, s32 *, 0x52C) = 0x120;
    M2C_FIELD(a0, s32 *, 0x528) = fn_802554A0(a0, 0x120);
    if (vbuf == 0 || abuf == 0 || r18 != 0 || r19 != 0 || p21 == 0 || p26 == 0 || p20 == 0 || p23 == 0 || M2C_FIELD(a0, s32 *, 0x528) == 0 || p22 == 0) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x1B2));
        fn_80255404(a0);
        return 0;
    }
    if (HasAudio80250168(a1) == 1 && (p31 == 0 || p30 == 0)) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x1CB));
        fn_80255404(a0);
        return 0;
    }
    g[1] = (abuf + 0x3F) & ~0x3F;
    width=M2C_FIELD(a1,s32*,8);
    height=M2C_FIELD(a1,s32*,12);
    lbl_80413818[0] = (width / 2 + 31) / 32 * 32;
    lbl_80413818[1] = height / 2;
    lbl_80413818[2]=width;
    lbl_80413818[3]=height;
    lbl_80413818[4] = 0;
    lbl_80413818[5] = width;
    lbl_80413818[6] = height;
    lbl_80413818[7] = save_count;
    lbl_80413818[8] = 0;
    lbl_8041383C[2] = p31;
    lbl_8041383C[6] = p30;
    fn_8024FFE8(M2C_FIELD(a1, s32 *, 0), M2C_FIELD(a1, s32 *, 0x40), &s, a0);
    frame=g[3];
    s.words[11] = lbl_804124B0[0];
    if (frame != 0) g[3] = frame - frame % s.words[11];
    format=M2C_FIELD(a1, s32 *, 0x24);
    if (format==0) goto mode0;
    if (format==1) goto mode1;
    if (format==2) goto mode2;
    if (format==3) goto mode3;
    goto mode_default;
mode0: mode=3; goto mode_done;
mode1: mode=1; goto mode_done;
mode2: mode=2; goto mode_done;
mode3: mode=3; goto mode_done;
mode_default: fn_8024E658((s32)lbl_803CF5AC); mode=3;
mode_done:;
    s.words[1] = vbuf;
    s.words[2] = g[3];
    s.words[3] = g[4];
    s.words[4] = g[5];
    s.words[10] = g[2];
    s.words[12] = save_count;
    s.words[13] = M2C_FIELD(a1, s32 *, 0x34);
    s.words[14] = save_w;
    s.words[15] = save_h;
    s.words[16] = mode;
    s.words[17] = p21;
    s.words[18] = 0x4000;
    s.words[19] = 0;
    fn_80279BE8(lbl_80413818, bufA, bufB);
    if (M2C_FIELD(a1, s32 *, 0) == 1 || M2C_FIELD(a1, s32 *, 0) == 9) fn_8026E270(lbl_8041383C);
    handle = (void *)fn_8027C31C(&s, 0);
    if (handle == 0) {
        fn_80251E60(-0x131);
        fn_8024E658((s32)(lbl_803CF5AC + 0x1E4));
        return 0;
    }
    if (fn_80272D28(handle, (s32)fn_80251F44, (s32)a0) != 0) {
        fn_80251E60(-0x12F);
        fn_8024E658((s32)(lbl_803CF5AC + 0x20F));
        return 0;
    }
    *(s32 *)p26 = 1;
    M2C_FIELD(a0, s32 *, 0x634) = p26;
    if (p26 == 0) {
        fn_8024E658((s32)(lbl_803CF5AC + 0x237));
        return 0;
    }
    q = (u8 *)a0 + 0x4A4;
    M2C_FIELD(a0, s32 *, 0x4E8) = p23;
    M2C_FIELD(a0, s32 *, 0x4EC) = 0x100;
    M2C_FIELD(a0, s32 *, 0x4A4) = p20;
    M2C_FIELD(a0, s32 *, 0x4A8) = 0x800;
    M2C_FIELD(a0, s32 *, 0x4AC) = 0x40;
    M2C_FIELD(a0, void **, 0x4BC) = q;
    M2C_FIELD(a0, s32 *, 0x638) = 0;
    M2C_FIELD(a0, s32 *, 0x678) = 0;
    M2C_FIELD(a0, s32 *, 0x67C) = 0;
    M2C_FIELD(a0, s32 *, 0x680) = 0;
    return (s32)handle;
}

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

s32 fn_80250B48(void *arg0);

s32 fn_80250B48(void *arg0) {
 void *fn_802519D4();
 void fn_80255554();
 void fn_80253048();
 M2C_UNK fn_802515B4();
 void fn_8025449C();
 void fn_802544A4();
 void fn_80252F08();
 s32 fn_8027E83C();
 s32 fn_80251420(void *);
 extern const char lbl_803CF5AC[];
 extern u8 lbl_80412734[];
 extern void *lbl_8046E738[];
 s32 sp20,sp1C,sp18,sp14,sp10,spC,sp8;
 u8 *base,*p,*state;
 s32 i,ok,handle,flag;
 s32 tmp504,tmp524,tmp5c,tmpc8;
 void *obj;

 if (arg0==NULL) { fn_8024E658((s32)(lbl_803CF5AC+0x3C0)); return 0; }
 ok=1;
 if (M2C_FIELD(arg0,s32*,0x24)!=0 && M2C_FIELD(arg0,s32*,0x24)!=3) { fn_8024E658((s32)(lbl_803CF5AC+0x3EB)); ok=0; }
 if (M2C_FIELD(arg0,s32*,0x10)>0xE) { fn_8024E658((s32)(lbl_803CF5AC+0x40E)); ok=0; }
 if (ok!=1) return 0;
 base=fn_802519D4();
 i=0;
 p=base+0x70;
 while (i<8) {
  if (M2C_FIELD(p,s32*,0)!=1) break;
  i++;
  if (i==8) break;
  p+=0x690;
 }
 if (i==8) { fn_80251E60(-0xB); fn_8024E658((s32)(lbl_803CF5AC+0x438)); return 0; }
 state=fn_802519D4();
 flag=0;
 if (M2C_FIELD(arg0,s32*,0x18)==0) {
  if (M2C_FIELD(state,s32*,0x28)==0) flag=-1;
  if (M2C_FIELD(state,s32*,0x2C)==0) flag=-1;
 }
 if (flag==-1) { fn_8024E658((s32)(lbl_803CF5AC+0x488)); return 0; }
 if (p!=NULL) memset(p,0,0x690);
 M2C_FIELD(p,s32*,0x540)=M2C_FIELD(arg0,s32*,0x18);
 M2C_FIELD(p,s32*,0x544)=M2C_FIELD(arg0,s32*,0x1C);
 M2C_FIELD(p,s32*,0x548)=M2C_FIELD(arg0,s32*,0x18);
 M2C_FIELD(p,s32*,0x54C)=0;
 fn_80255554(p);
 M2C_FIELD(p,s32*,0x558)=0;
 M2C_FIELD(p,s32*,0x55C)=0;
 M2C_FIELD(p,s32*,0x560)=0;
 M2C_FIELD(p,s32*,0x564)=0;
 M2C_FIELD(p,s32*,0x568)=0;
 M2C_FIELD(p,s32*,0x56C)=0;
 M2C_FIELD(p,s32*,0x570)=0;
 M2C_FIELD(p,s32*,0x574)=0;
 M2C_FIELD(p,s32*,0x578)=0;
 M2C_FIELD(p,s32*,0x57C)=0;
 M2C_FIELD(p,s32*,0x580)=0;
 M2C_FIELD(p,s32*,0x584)=0;
 M2C_FIELD(p,s32*,0x588)=0;
 M2C_FIELD(p,s32*,0x58C)=0;
 M2C_FIELD(p,s32*,0x590)=0;
 M2C_FIELD(p,s32*,0x594)=0;
 M2C_FIELD(p,s32*,0x598)=0;
 M2C_FIELD(p,s32*,0x59C)=0;
 M2C_FIELD(p,s32*,0x5A0)=0;
 M2C_FIELD(p,s32*,0x5A4)=0;
 M2C_FIELD(p,s32*,0x5A8)=0;
 M2C_FIELD(p,s32*,0x5AC)=0;
 M2C_FIELD(p,s32*,0x5B0)=0;
 M2C_FIELD(p,s32*,0x5B4)=0;
 M2C_FIELD(p,s32*,0x5B8)=0;
 M2C_FIELD(p,s32*,0x5BC)=0;
 M2C_FIELD(p,s32*,0x5C0)=0;
 M2C_FIELD(p,s32*,0x5C4)=0;
 M2C_FIELD(p,s32*,0x5C8)=0;
 M2C_FIELD(p,s32*,0x5CC)=0;
 M2C_FIELD(p,s32*,0x5D0)=0;
 M2C_FIELD(p,s32*,0x5D4)=0;
 M2C_FIELD(p,CriInitB48*,8)=*(CriInitB48*)arg0;
 if (fn_8024FA7C(arg0)==1) M2C_FIELD(p,s32*,0x18)=M2C_FIELD(p,s32*,0x30)-2;
 handle=fn_80250168(p,p+8);
 M2C_FIELD(p,s32*,0x58)=handle;
 if (handle==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x4C1));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_8025071C(p);
 fn_8024F6C8(arg0,&sp20,&sp1C,&sp18,&sp14,&sp10,&spC);
 fn_802507D8(p,(s32)arg0,M2C_FIELD(base,s32*,8),M2C_FIELD(base,s32*,0xC));
 tmp504=fn_80242770(M2C_FIELD(p,s32*,0x508),M2C_FIELD(p,s32*,0x50C),M2C_FIELD(p,s32*,0x510));
 M2C_FIELD(p,s32*,0x504)=tmp504;
 if (tmp504==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x4E4));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 tmp524=fn_80243AC4(1,M2C_FIELD(p,s32*,0x528),M2C_FIELD(p,s32*,0x52C));
 M2C_FIELD(p,s32*,0x524)=tmp524;
 if (tmp524==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x506));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 M2C_FIELD(p,s32*,0x74)=sp20;
 M2C_FIELD(p,s32*,0x54)=1;
 M2C_FIELD(p,s32*,0x84)=0;
 M2C_FIELD(p,s32*,0x4)=0;
 M2C_FIELD(p,s32*,0x68)=M2C_FIELD(arg0,s32*,0x20);
 M2C_FIELD(p,s32*,0x6C)=M2C_FIELD(arg0,s32*,0x20);
 if (fn_8027E83C((void *)handle,3,&sp8)!=0) M2C_FIELD(p,s32*,0x60)=0;
 else M2C_FIELD(p,s32*,0x60)=sp8;
 M2C_FIELD(p,s32*,0x88)=1;
 M2C_FIELD(p,s32*,0x8C)=1;
 M2C_FIELD(p,u8*,0x90)=0;
 M2C_FIELD(p,u8*,0x91)=0;
 M2C_FIELD(p,u8*,0x92)=0;
 M2C_FIELD(p,u8*,0x93)=0;
 M2C_FIELD(p,s32*,0x78)=0;
 fn_8025449C(p,0);
 fn_802544A4(p,0);
 M2C_FIELD(p,s32*,0x70)=1;
 M2C_FIELD(p,s32*,0xA4)=0;
 tmp5c=((s32 (*)(s32))fn_8024E840)(M2C_FIELD(p,s32*,0x504));
 M2C_FIELD(p,s32*,0x5C)=tmp5c;
 if (tmp5c==0) {
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_80252F08(p);
 M2C_FIELD(p,s32*,0x64)=fn_80240154(M2C_FIELD(p,s32*,0x504));
 M2C_FIELD(p,s32*,0x94)=0;
 fn_80240420((void *)M2C_FIELD(p,s32*,0x64),M2C_FIELD(p,s32*,0x5C));
 if (fn_80251420(p)==-1) {
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 tmpc8=((s32 (*)(s32,s32,s32,s32))fn_8024E944)(M2C_FIELD(p,s32*,0xCC),M2C_FIELD(p,s32*,0xD0),M2C_FIELD(arg0,s32*,8),M2C_FIELD(arg0,s32*,0xC));
 if (tmpc8==0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x52F));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 M2C_FIELD(p,s32*,0xC8)=tmpc8;
 ((void (*)(void *,s32))fn_8024EAFC)(p,M2C_FIELD(p,s32*,0x28));
 M2C_FIELD(p,s32*,0x4C0)=fn_8024EC00(p);
 if (fn_8024ECB0(p)!=0) {
  fn_8024E658((s32)(lbl_803CF5AC+0x54A));
  fn_80253048(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(lbl_80412734,void **,0xC)=p;
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+4);
  }
  fn_802515B4(p);
  obj=lbl_8046E738[0];
  if (obj!=NULL) {
   M2C_FIELD(*(void **)obj,void (**)(void *,u8 *),0x24)(obj,lbl_80412734+0x6C);
  }
  obj=fn_802519D4();
  M2C_FIELD(obj,s32 *,0x34F4)-=1;
  return 0;
 }
 fn_8024ED3C(p);
 fn_8024C8CC(p);
 fn_8024CAB8(p);
 M2C_FIELD(p,s32*,0)=1;
 M2C_FIELD(p,s32*,0x64C)=0;
 M2C_FIELD(p,s32*,0x63C)=0;
 M2C_FIELD(p,s32*,0x640)=0;
 M2C_FIELD(p,s32*,0x644)=0;
 M2C_FIELD(p,s32*,0x664)=0;
 M2C_FIELD(p,s32*,0x660)=-1;
 M2C_FIELD(p,s32*,0x668)=0;
 M2C_FIELD(p,s32*,0x66C)=0;
 M2C_FIELD(p,s32*,0x670)=0;
 M2C_FIELD(p,s32*,0x674)=0;
 M2C_FIELD(base,s32*,0x34F4)+=1;
 return (s32)p;
}

s32 fn_80251420(void *arg0);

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

M2C_UNK fn_802515B4(void *arg0);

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

void * fn_802519D4(void);

s32 fn_80251D08(void);

void fn_80251F44(void *arg0, s32 arg1);

M2C_UNK fn_802529CC(void *arg0);

void fn_80252F08(void *arg0);

void fn_80253048(void *arg0);

void fn_8025449C(void *arg0, s32 arg1);

void fn_802544A4(void *arg0, s32 arg1);

void fn_802546A4(s32 arg0);

void fn_80254F70(s32 arg0);

void fn_80255404(void *arg0);

void fn_80255554(void *arg0);

s32 fn_80255560(void *arg0);

s32 fn_80255568(void);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void fn_8026E270(s32 *arg0);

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
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_80270EA4(s32 arg0,s32 arg1,void *arg2);

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2);

void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2);

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8027C31C(void *arg0,s32 arg1);

s32 fn_8027C940(s32 arg0);

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .bss of this file (0x8046E678-0x8046E730), in ROM order */
s32 lbl_8046E678[1] = {0};
s32 lbl_8046E67C = 0;
s32 lbl_8046E680[0x2C] = {0};

/* .rodata of this file (0x803CF5A8-0x803CFC88), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const f32 lbl_803CF5A8 = 0.5f;
const char lbl_803CF5AC[0x6DC] = "E206011 MwsfdCrePrm: illigal buffmt.\0E1122613 mwPlyCalcWorkCprmSfd: cprm is NULL.\0E7092501 mwPlyCalcWorkCprmSfd: M4V is not support.\0E7092502 mwPlyCalcWorkCprmSfd: H264 is not support.\0E6081102 outer_frmpool_size error\0E9102201 outer_frmpool_ptr error\0E6081103 outer_frmpool_ptr error\0E20010703B MWSFCRE_SetSupplySj\0E09101602 ENV_ASVD_H264 is not support.\0E09101601 ENV_ASVD_H264 is not support.\0E09101601 ENV_H264_TS is not support.\0E2053002 not enough work\0E4041301 not enough work\0E20010703C mwPlyCreateSofdec: create error\0E20010703D mwPlyCreateSofdec: set errcb\0E410142 mwPlyCreateSofdec: can't skghn.\0E02120501 Internal Error: mwsfcre_AttachPicUsrBuf().\0E02120502 mwsfcre_AttachPicUsrBuf(): usrdatbuf is short.\0E02120503 mwPlyAttachPicUsrBuf(): bufsize is short.\0E20010703E MWSFCRE_DestroySfd\0E0203261 MWSFCRE_ResetSfdHn: SFD_Stop() failed.\0E0203262 MWSFCRE_ResetSfdHn: SFD_SetErrFn() failed.\0%ld, %ld, %ld, %ld, %ld, %ld, %p, %ld, %ld, %d, %ld, %ld, %p\0E1122612 mwPlyCreateSofdec : cprm is NULL.\0E3012102 Buffer format is invalid.\0E4110901 Number of frame pool exceeds 14.\0E4061801 mwPlyCreateSofdec: Number of MWPLY handles exceeds its maximum number.\0E2053006 mwPlyCreateSofdec: Didn't set malloc/free func.\0E2012 mwPlyCreate:can't create SFD\0E2013 mwPlyCreate:can't create SJ\0E08102901 mwPlyCreate:can't create uniSJ\0E201185 can't create SfxHn\0E201212 mwPlyCreate: can't set AddInfSJ\0E2053003 not enough work: sfx_wk\0E2053004 not enough work: ainfsj_buf\0E2053005 forgot free.\0E410251 mwPlyGetHdrInfWithKey: parameter is illigal.\0E7060501 mwPlyGetHdrAudioDetail(): NULL pointer\0E7060502 mwPlyGetHdrAudioDetail(): bsize is too small.\0E7060503 SFH_Create return NULL.\0E204161 mwPlyGetHdrInf(): NULL pointer\0E204162 mwPlyGetHdrInf(): bufsize error\0\0";
