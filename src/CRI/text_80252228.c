/* Functions from 0x80252228 to 0x80253198, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma pool_strings on
#pragma readonly_strings on

s32 fn_8027E748(s32, s32);

s32 fn_80251E60(s32);
M2C_UNK fn_8024E658(s32, ...);
M2C_UNK fn_8027E418(s32, M2C_UNK, s32);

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);

s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

M2C_UNK fn_80240878(s32 arg0);

void fn_8024C624(s32 arg0, s32 arg1, void *info);

void fn_8024C8CC(void *arg0);

void fn_8024D714(void *arg0, s32 arg1);

M2C_UNK fn_8024DF08(void *arg0, s32 arg1);

void fn_8024DF1C(void *arg0, s32 arg1);

void fn_8024E8BC(s32 arg0);

s32 fn_8024E8F0(s32 arg0);

void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2);

void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2);

s32 fn_8024ECB0(void *arg0);

void fn_8024ED3C(void *arg0);

void fn_8024ED58(void *arg0);

void fn_8024FBDC(void *arg0);

s32 fn_80250974(void *arg0);

void * fn_802519D4(void);

s32 fn_80251D18(void);

void poolfill_80252228_5(void) {
    fn_8024E658((s32)"E20010703F mwPlySfdStandby");
}

s32 fn_80252228(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251E60();
    s32 fn_8027CB58();

    if (fn_8027CB58(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_80251E60(-0x133);
        fn_8024E658((s32) ("E20010703G mwPlySfdStart"));
        return -0x133;
    }
    return 0;
}

void poolfill_80252228_4(void) {
    fn_8024E658((s32)"E10821A : Invalid value of SFD_GetPaStat : %d");
}

void fn_8025227C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();

    if (fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

#pragma global_optimizer off

void fn_802522BC(void *arg0) {
 void *fn_802519D4(void); void fn_80254E74(s32,s32);
 s32 fn_80270B80(s32); s32 fn_8027AF0C(void *);
 s32 fn_8027E6B4(s32,s32,s32*); s32 fn_8027AB88(s32,s32);
 void fn_80254558(void*); void fn_8025494C(s32*); void fn_80254AF4(s32*,s32); void fn_80254BE4(s32*,s32);
 void fn_80253178(void*,s32); void fn_80253188(void*,s32);
 
 s32 sp8; s32 state; s32 handle; u8 old; void (*callback)(s32);
 fn_802519D4(); M2C_FIELD(arg0,s32*,0x678)=0; fn_8024DF08(arg0,0);
 if(M2C_FIELD(arg0,s32*,0x58)!=0) {
 if(fn_80250974(arg0)) {fn_8024E658((s32)("E0203263 mw_sfd_start_ex: RESET failed."));return;}
 fn_80254E74((s32)arg0,0);fn_80254E74((s32)arg0,1);fn_8024ED58(arg0);
 if(fn_8024ECB0(arg0)){fn_8024E658((s32)("E201213 mw_sfd_start_ex: can't set AddInfSJ"));return;}
 fn_8024ED3C(arg0);fn_8024C8CC(arg0);
 }
 callback=M2C_FIELD(arg0,void(**)(s32),0x680);if(callback)callback(M2C_FIELD(arg0,s32*,0x67C));
 M2C_FIELD(arg0,s32*,0x684)=-1;M2C_FIELD(arg0,s32*,0x688)=-1;M2C_FIELD(arg0,s32*,0x68C)=-1;
 M2C_FIELD(arg0,s32*,0x9C)=0;M2C_FIELD(arg0,s32*,0xA0)=0;
 if((s32)M2C_FIELD(arg0,u8*,0x90)==1){
 if(fn_80270B80(M2C_FIELD(arg0,s32*,0x58)))fn_8024E658((s32)("E08031101 mwPlyStartXX: can't link stream"));
 fn_80254BE4((s32*)((u8*)arg0+0x5D8),1);fn_80254BE4((s32*)((u8*)arg0+0x600),1);
 }
 if(fn_8027AF0C(M2C_FIELD(arg0,void**,0x58))) {fn_80251E60(-0x137);fn_8024E658((s32)"E20010703F mwPlySfdStandby");}
 old=M2C_FIELD(arg0,u8*,0x92); state=(s8)old;
 if((s8)old!=0 || state!=0){
 handle=M2C_FIELD(arg0,s32*,0x58);
 if(fn_80251D18()==1 && M2C_FIELD(arg0,s32*,8)==1){
 if(fn_8027E6B4(handle,6,&sp8)==0){if(sp8==1)fn_80254558(arg0);}else fn_80254558(arg0);
 }
 if(fn_8027AB88(handle,state)){fn_80251E60(-0x136);fn_8024E658((s32)("E2007 mwPlyPause; can't pause (%s)"),state==1?"ON":"OFF");}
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
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern void *lbl_8046E738[];
    extern u8 lbl_80412808[];
    
    void **obj;

    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_80412808, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412808, s32 *, 0x18) = (s32) arg1;
        M2C_FIELD(*obj, void (**)(void *, u8 *), 0x24)(obj, lbl_80412808 + 4);
    }
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E1122601 mwPlyStartFname: handle is invalid."));
    } else if (arg1 == 0) {
        fn_8024E658((s32) ("E10915C mwPlyStartFname: fname is NULL."));
    } else if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_802546A4(1);
        fn_8024D714(arg0, 0);
        fn_8024DF1C(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x500) = M2C_FIELD(arg0, s32 *, 0x504);
        fn_802529CC(arg0);
        fn_802522BC(arg0);
        fn_802546A4(0);
        if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
            fn_8024E658((s32) ("E211121 filename is longer."));
            strncpy(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
        } else {
            strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
        M2C_FIELD(arg0, s32 *, 0x4FC) = 0xFFFFF;
        M2C_FIELD(arg0, s32 *, 0x4F0) = 1;
        fn_8024E8F4(arg0, 0, -1);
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
void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void poolfill_80252228_3(void) {
    fn_8024E658((s32)"E08111003 memory entry is over 16.");
    fn_8024E658((s32)"E08111002 failed to get file size form sofdec header.");
    fn_8024E658((s32)"E08111004 mwPlyStartMemSeamless: handle is invalid.");
    fn_8024E658((s32)"E08111005 mwPlyStartMemSeamless: can't play file type MPV. Use memory file system(MFS).");
}

void fn_802527C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_802546A4(s32);
    void fn_8024D714(void *, s32);
    void fn_8024DF1C(void *, s32);
    M2C_UNK fn_802529CC(void *);
    
    void fn_802522BC(void *);
    void fn_8024FBDC(void *);
    
    u8 sp8[0x48];
    s32 v;
    void *obj;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E1122610 mwPlyStartMem: handle is invalid."));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 2 || M2C_FIELD(arg0, s32 *, 8) == 6) {
        fn_8024E658((s32) ("E4111701 mwPlyStartMem: can't play file type MPV. Use memory file system(MFS)."));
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
            fn_8024E658((s32) ("E08111001 failed to get file size form sofdec header."));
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

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E1122609 mwply_StartSj: handle is invalid."));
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

M2C_UNK fn_802529CC(void *arg0);

M2C_UNK fn_802529CC(void *arg0) {
    void fn_80254558(void *);
    void fn_802549CC(s32 *);
    s32 fn_8027CC84(void *);
    s32 fn_80251E60(s32);
    M2C_UNK fn_8024E658(s32, ...);
    void fn_8024E8BC(s32);
    s32 fn_80240878(s32);
    M2C_UNK fn_8024DF08(void *, s32);
    
    s32 saved;
    void *obj;

    saved = M2C_FIELD(arg0, s32 *, 0x58);
    if (saved != 0) {
        fn_80254558(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 0;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        if (fn_8027CC84((void *) saved) != 0) {
            fn_80251E60(-0x134);
            fn_8024E658((s32) ("E2003 mwSfdStop:can't stop SFD"));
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

void *p;
p=lbl_8046E738[0];
if(p) { M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+4); }
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)("E5090602 mwPlyRequestStop: handle is invalid."));
else if(M2C_FIELD(arg0,s32*,4)!=0 && M2C_FIELD(arg0,s32*,0x678)!=1) {
M2C_FIELD(arg0,s32*,0x678)=1; fn_8027D3B8(M2C_FIELD(arg0,s32*,0x58)); fn_80254634(arg0); }
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412F7C+0x6C);
p=lbl_8046E738[0];
if(p) {M2C_FIELD(lbl_80412EA8,void **,0xC)=arg0; M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+4);}
if(fn_80253358((s32*)arg0)!=1) fn_8024E658((s32)("E1122602 mwSfdStop: handle is invalid."));
else {fn_802529CC(arg0);fn_8024DF1C(arg0,0);M2C_FIELD(arg0,s32*,0x94)=0;fn_80240878(M2C_FIELD(arg0,s32*,0x64));}
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void**)p,void (**)(void*,u8*),0x24)(p,lbl_80412EA8+0x6C);
}

void poolfill_80252228_2(void) {
    fn_8024E658((s32)"E11226041 mwPlyStepFrame; handle is invalid.");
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

 s32 sp8;
 s32 handle;
 u8 state;
 const char *text;
 if (fn_80253358((s32*)arg0) != 1) {
 fn_8024E658((s32)("E1122604 mwPlyPause; handle is invalid.")); return;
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
 text="OFF";
 if(arg1==1) text="ON";
 fn_8024E658((s32)("E2007 mwPlyPause; can't pause (%s)"),arg1==1 ? "ON" : "OFF");
 }
 fn_80254AF4((s32*)((u8*)arg0+0x5D8),arg1);
 fn_80254AF4((s32*)((u8*)arg0+0x600),arg1);
 M2C_FIELD(arg0,u8*,0x92)=arg1;
 }
}

void poolfill_80252228_1(void) {
    fn_8024E658((s32)"E1110801 mwPlyControlVideoDecoding_ext; handle is invalid.");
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
    
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E1122638 mwPlyStartAfs: handle is invalid."));
        return;
    }
    temp_r31 = fn_8025367C(arg0);
    fn_8024D714(arg0, 0);
    fn_8024DF1C(arg0, 0);
    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) ("E1122609 mwply_StartSj: handle is invalid."));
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
    fn_8024E658((s32) ("E211151 ADXF_GetFnameRangeEx() faild."));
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
    
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0 && fn_8024E8F0(temp_r0) == 3 && fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) ("E06083101 mwPlyTermSupply: can't term"));
    }
}

void fn_80252FCC(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK strncpy(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);

    if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
        fn_8024E658((s32) ("E211121 filename is longer."));
        strncpy(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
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
 
 void **obj;
 obj=lbl_8046E738[0];
 if(obj!=NULL) {
 M2C_FIELD(lbl_80412F7C,void **,0xC)=arg0;
 M2C_FIELD(*obj,void (**)(void *,void *),0x24)(obj,lbl_80412F7C+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)("E5090602 mwPlyRequestStop: handle is invalid."));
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

void fn_80253178(void *arg0, s32 arg1);

void fn_80253178(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 6, arg1);
}

void fn_80253188(void *arg0, s32 arg1);

void fn_80253188(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 5, arg1);
}

void fn_80253310(void *arg0, s32 arg1);

s32 fn_80253358(s32 *arg0);

s32 fn_8025367C(void *arg0);

s32 fn_802544AC(s32 arg0);

void fn_80254558(void *arg0);

void fn_80254634(void *arg0);

s32 fn_80254670(void *arg0);

void fn_802546A4(s32 arg0);

void fn_8025494C(s32 *arg0);

void fn_802549CC(s32 *arg0);

void fn_80254AF4(s32 *arg0, s32 arg1);

void fn_80254BE4(s32 *arg0, s32 arg1);

void fn_80254E74(s32 arg0, s32 arg1);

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

s32 fn_80270B80(s32 arg0);

s32 fn_8027AB88(s32 arg0, s32 arg1);

s32 fn_8027AF0C(void *arg0);

s32 fn_8027CB58(void *arg0);

s32 fn_8027CC84(void *arg0);

void fn_8027D3B8(s32 arg0);

s32 fn_8027D4B8(void *arg0);

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

void poolfill_80252228_6(void) {
    fn_8024E658((s32)"%08x.%08x");
    fn_8024E658((s32)"E407021 mwPlyStartFnameRange: handle is invalid.");
    fn_8024E658((s32)"E407022 mwPlyStartFnameRange: fname is NULL.");
    fn_8024E658((s32)"E7021901 mwPlyStartIpicture: handle is invalid.");
    fn_8024E658((s32)"E7021901 mwPlyStartIpicture: parametar error.");
    fn_8024E658((s32)"E7021901 mwPlyStartIpicture: seekipic_tbl indicates that data is not only I picture.");
    fn_8024E658((s32)"E5090603 mwPlyStopInternalDecodeProcess: handle is invalid.");
}

