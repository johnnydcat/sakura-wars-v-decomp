/* Functions from 0x802B02DC to 0x802B2310, found by decomp-toolkit. */
#include "common.h"
typedef void Ret802B1200;
#pragma cplusplus on
struct WsdSource {
    virtual void v0();
    virtual s32 Read(void *,void *,void *,s32,s32,s32,u32);
    virtual s32 v2();
};
#pragma cplusplus reset
typedef struct {
    s32 unk0;
    u8 unk4, unk5, unk6, unk7, unk8, unk9, unkA, unkB, unkC;
    f32 unk10;
} WsdNoteInfo;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} WsdHeader;

typedef struct {
    WsdHeader *unk0;
    void *unk4;
    void *unk8;
} WsdReader;

#include "adpcm_state.h"

static inline s32 IsValidWsdHeader(WsdHeader *header) {
    if (header->signature != 0x52575344) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x103;
}

static inline s32 HasActiveChild(void *arg0) {
    s32 flag = 0;
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
        flag = 1;
    }
    return flag;
}

static inline void SetChildFlag(void *arg0, u32 arg1) {
    M2C_UNK fn_802AD570(s32, u32);
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (arg1 != (u32) (M2C_FIELD(node, u8 *, 0x35) != 0)) {
        M2C_FIELD(node, u8 *, 0x35) = arg1;
        fn_802AD570(M2C_FIELD(node, s32 *, 0xD0), arg1);
    }
}

void fn_802B02E0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, void **, 0x228) == arg0)) {
        M2C_FIELD(temp_r4, void **, 0x228) = NULL;
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void fn_802B0320(void *arg0, void *arg1) {
    WsdReader *self = arg0;
    WsdHeader *header = arg1;

    self->unk0 = NULL;
    self->unk4 = NULL;
    self->unk8 = NULL;
    if (IsValidWsdHeader(header)) {
        self->unk0 = header;
        if (header->unk10 != 0) {
            self->unk4 = (void *) (header->unk10 + (u32) header);
        }
        if (self->unk0->unk18 != 0) {
            self->unk8 = (void *) (self->unk0->unk18 + (u32) self->unk0);
        }
    }
}

s32 fn_802B03B0(const WsdReader *arg0, u8 *arg1, s32 arg2) {
    void *fn_802AFB70(u8, s32, void *);
    extern const f32 lbl_805751E8;
    u8 *ref;
    u8 *info;

    ref = (u8 *)arg0->unk4 + arg2 * 8;
    ref = fn_802AFB70(ref[0xC], M2C_FIELD(ref, s32 *, 0x10), (u8 *)arg0->unk4 + 8);
    info = fn_802AFB70(ref[0], M2C_FIELD(ref, s32 *, 4), (u8 *)arg0->unk4 + 8);
    if (arg0->unk0->version >= 0x102) {
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(info, f32 *, 0);
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = info[6];
        arg1[7] = info[7];
        arg1[8] = info[8];
        arg1[9] = info[9];
    } else if (arg0->unk0->version >= 0x101) {
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(info, f32 *, 0);
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    } else {
        M2C_FIELD(arg1, f32 *, 0) = lbl_805751E8;
        arg1[4] = 0x40;
        arg1[5] = 0;
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_802B04D0(const WsdReader *arg0,WsdNoteInfo *arg1,s32 arg2,s32 arg3) {
void *fn_802AFB70(u8,s32,void *);
extern const f32 lbl_805751E8;
s32 index=arg3;
const WsdReader *self=arg0;
WsdHeader *header;
void *a; void *b; void *c; void *d; void *base;
a=self->unk4;
base=(u8 *)a+8;
b=(u8 *)a+arg2*8;
c=fn_802AFB70(M2C_FIELD(b,u8 *,0xC),M2C_FIELD(b,s32 *,0x10),base);
d=(u8 *)fn_802AFB70(M2C_FIELD(c,u8 *,0x10),M2C_FIELD(c,s32 *,0x14),(u8 *)self->unk4+8)+index*8;
c=fn_802AFB70(M2C_FIELD(d,u8 *,4),M2C_FIELD(d,s32 *,8),(u8 *)self->unk4+8);
arg1->unk0=M2C_FIELD(c,s32 *,0);
header=self->unk0;
arg1->unk4=M2C_FIELD(c,u8 *,4);
arg1->unk5=M2C_FIELD(c,u8 *,8);
arg1->unk6=M2C_FIELD(c,u8 *,5);
arg1->unk7=M2C_FIELD(c,u8 *,6);
arg1->unk8=M2C_FIELD(c,u8 *,7);
arg1->unk9=M2C_FIELD(c,u8 *,12);
arg1->unkC=M2C_FIELD(c,u8 *,13);
if(header->version>=0x101) {
arg1->unkA=M2C_FIELD(c,u8 *,14);
arg1->unkB=M2C_FIELD(c,u8 *,15);
arg1->unk10=M2C_FIELD(c,f32 *,16);
} else {
arg1->unkA=0x40;
arg1->unkB=0;
arg1->unk10=lbl_805751E8;
}
return 1;
}
#pragma cplusplus reset
#pragma opt_lifetimes off
s32 fn_802B05F0(const void *arg0, u32 arg1, s32 arg2, s32 arg3) {
void fn_802AFBA0(void*,s32); s32 fn_802AFC20(void*,u32);
void fn_802AFCB0(void*,s32); void fn_802AFCD0(void*,u32);
s32 fn_802AFCE0(void*,s32,s32);
struct { void *unk0; void *unk4; } reader;
s32 entry,file;
u32 *table;
s32 offset;
u32 ptr;
if((table=M2C_FIELD(arg0,u32**,8))==NULL){
fn_802AFBA0(&reader,arg3);
offset=fn_802AFC20(&reader,arg1);
if(offset==0)return 0;
fn_802AFCB0(&entry,offset);
return fn_802AFCE0(&entry,arg2,0);
}
if(M2C_FIELD(*(void**)arg0,u16*,6)>=0x101){
if(arg1>=table[2])return 0;
offset=table[arg1+3]; ptr=offset+(u32)table;
}else{offset=table[arg1+2]; ptr=offset+(u32)table;}
fn_802AFCD0(&file,ptr);
return fn_802AFCE0(&file,arg2,arg3);
}
#pragma opt_lifetimes reset

void *fn_802B06F0(void *arg0) {
    M2C_UNK fn_80298840();
    M2C_UNK fn_8029CF10(void *, void *, void *);
    extern u8 lbl_80415F30[];

    fn_80298840();
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, void **, 0) = (void *) lbl_80415F30;
    M2C_FIELD(arg0, void **, 0xBC) = (void *) (lbl_80415F30 + 0x24);
    M2C_FIELD(arg0, void **, 0xC8) = (void *) (lbl_80415F30 + 0x38);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    fn_8029CF10((u8 *) arg0 + 0xF8, lbl_80415F30 + 0x24, lbl_80415F30);
    return arg0;
}

void fn_802B0760(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80298900(void *);
    M2C_UNK fn_8029CF10();
    extern const f32 lbl_805751F0;

    fn_80298900(arg0);
    M2C_FIELD(arg0, u8 *, 0xCD) = 0;
    M2C_FIELD(arg0, u8 *, 0xCE) = 0;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0;
    M2C_FIELD(arg0, f32 *, 0xD4) = lbl_805751F0;
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, u8 *, 0xDC) = 0x40;
    M2C_FIELD(arg0, s32 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg3;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
    M2C_FIELD(arg0, f32 *, 0x108) = lbl_805751F0;
    M2C_FIELD(arg0, u8 *, 0x10C) = 0x40;
    M2C_FIELD(arg0, u8 *, 0x10D) = 0;
    M2C_FIELD(arg0, u8 *, 0x10E) = 0;
    M2C_FIELD(arg0, u8 *, 0x10F) = 0;
    M2C_FIELD(arg0, u8 *, 0x110) = 0;
    M2C_FIELD(arg0, u8 *, 0x111) = 0x7F;
    fn_8029CF10((u8 *) arg0 + 0xF8);
    M2C_FIELD(arg0, u8 *, 0xCF) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
}

s32 fn_802B0810(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 fn_802A7B20(void);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    M2C_UNK fn_802A7FC0(s32, void *);
    s32 fn_8029B430(void);
    M2C_UNK fn_8029B550(s32, void *);
    M2C_UNK fn_8029B520(s32, void *);
    Ret802B1200 fn_802B1200(void *);
    M2C_UNK fn_8029AE70(void *);
    M2C_UNK fn_8029B410(s32);
    void *node;
    s32 flag;

    OSLockMutex(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        OSLockMutex(fn_802A7B20() + 0x354);
        if (M2C_FIELD(arg0, u8 *, 0xCD) != 0) {
            void *part = arg0;
            if (arg0 != NULL) {
                part = (u8 *) arg0 + 0xC0;
            }
            fn_802A7FC0(fn_802A7B20(), part);
            M2C_FIELD(arg0, u8 *, 0xCD) = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
            void *part = arg0;
            if (arg0 != NULL) {
                part = (u8 *) arg0 + 0xB4;
            }
            fn_8029B550(fn_8029B430(), part);
            M2C_FIELD(arg0, u8 *, 0xCC) = 0;
        }
        OSLockMutex(fn_802A7B20() + 0x354);
        node = M2C_FIELD(arg0, void **, 0x114);
        flag = 0;
        if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
            flag = 1;
        }
        if (flag) {
            fn_802B1200(arg0);
            fn_8029AE70(M2C_FIELD(arg0, void **, 0x114));
        }
        if (M2C_FIELD(arg0, void **, 0x114) != NULL) {
            fn_8029B410(M2C_FIELD(arg0, s32 *, 0x114));
        }
        M2C_FIELD(arg0, void **, 0x114) = NULL;
        OSUnlockMutex(fn_802A7B20() + 0x354);
        OSUnlockMutex(fn_802A7B20() + 0x354);
    }
    fn_802B0760(arg0, arg5, arg6, arg7);
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg3;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg4;
    {
        void *part = arg0;
        if (arg0 != NULL) {
            part = (u8 *) arg0 + 0xB4;
        }
        fn_8029B520(fn_8029B430(), part);
    }
    M2C_FIELD(arg0, u8 *, 0xCC) = 1;
    OSUnlockMutex(fn_802A7B20() + 0x354);
    return 1;
}

s32 fn_802B09B0(void *arg0) {
M2C_UNK fn_802A7F50(void *,void *);
s32 fn_802A7B20();
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
void *p;
OSLockMutex(fn_802A7B20()+0x354);
p=arg0;
if(arg0!=NULL) p=(char*)arg0+0xC0;
fn_802A7F50((void*)fn_802A7B20(),p);
M2C_FIELD(arg0,u8*,0xCD)=1;
OSUnlockMutex(fn_802A7B20()+0x354);
return 1;
}

void fn_802B0A20(void *arg0) {
 s32 fn_802A7B20(void);
 M2C_UNK OSLockMutex(s32);
 M2C_UNK OSUnlockMutex(s32);
 M2C_UNK fn_802A7FC0(s32,void *);
 s32 fn_8029B430(void);
 M2C_UNK fn_8029B550(s32,void *);
 Ret802B1200 fn_802B1200(void *);
 M2C_UNK fn_8029AE70(void *);
 M2C_UNK fn_8029B410(s32);
 void *part;
 void *node;
 s32 flag;
 OSLockMutex(fn_802A7B20()+0x354);
 OSLockMutex(fn_802A7B20()+0x354);
 if(M2C_FIELD(arg0,u8 *,0xCD)!=0) {
 part=arg0;
 if(arg0!=NULL) part=(u8 *)arg0+0xC0;
 fn_802A7FC0(fn_802A7B20(),part);
 M2C_FIELD(arg0,u8 *,0xCD)=0;
 }
 if(M2C_FIELD(arg0,u8 *,0xCC)!=0) {
 part=arg0;
 if(arg0!=NULL) part=(u8 *)arg0+0xB4;
 fn_8029B550(fn_8029B430(),part);
 M2C_FIELD(arg0,u8 *,0xCC)=0;
 }
 OSLockMutex(fn_802A7B20()+0x354);
 node=M2C_FIELD(arg0,void **,0x114);
 flag=0;
 if(node!=NULL && M2C_FIELD(node,u8 *,0x36)!=0) flag=1;
 if(flag) {
 fn_802B1200(arg0);
 fn_8029AE70(M2C_FIELD(arg0,void **,0x114));
 }
 if(M2C_FIELD(arg0,void **,0x114)!=NULL) fn_8029B410(M2C_FIELD(arg0,s32 *,0x114));
 M2C_FIELD(arg0,void **,0x114)=NULL;
 OSUnlockMutex(fn_802A7B20()+0x354);
 OSUnlockMutex(fn_802A7B20()+0x354);
 OSUnlockMutex(fn_802A7B20()+0x354);
}

void fn_802B0B50(void *arg0, u32 arg1) {
    s32 fn_802A7B20();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 flag;
    void *node;

    OSLockMutex(fn_802A7B20() + 0x354);
    node = M2C_FIELD(arg0, void **, 0x114);
    flag = 0;
    M2C_FIELD(arg0, u8 *, 0xCE) = (u8) arg1 != 0;
    if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
        flag = 1;
    }
    if (flag != 0) {
        SetChildFlag(arg0, arg1);
    }
    OSUnlockMutex(fn_802A7B20() + 0x354);
}

void fn_802B0C10(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xDC) = arg1;
}

void fn_802B0C20(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD0) = arg1;
}

void fn_802B0C30(void *arg0, u32 arg1, u32 arg2) {
    s32 fn_802A7B20(void);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    M2C_UNK fn_802A7FC0(s32, void *);
    s32 fn_8029B430(void);
    M2C_UNK fn_8029B550(s32, void *);
    Ret802B1200 fn_802B1200(void *);
    M2C_UNK fn_8029AE70(void *);
    M2C_UNK fn_8029B410(s32);
    void *part;
    void *node;
    s32 flag;

    OSLockMutex(fn_802A7B20() + 0x354);
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0 && arg1 <= M2C_FIELD(arg0, u32 *, 0xE8) &&
        M2C_FIELD(arg0, u32 *, 0xE8) <= arg2) {
        OSLockMutex(fn_802A7B20() + 0x354);
        if (M2C_FIELD(arg0, u8 *, 0xCD) != 0) {
            part = arg0;
            if (arg0 != NULL) {
                part = (u8 *) arg0 + 0xC0;
            }
            fn_802A7FC0(fn_802A7B20(), part);
            M2C_FIELD(arg0, u8 *, 0xCD) = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
            part = arg0;
            if (arg0 != NULL) {
                part = (u8 *) arg0 + 0xB4;
            }
            fn_8029B550(fn_8029B430(), part);
            M2C_FIELD(arg0, u8 *, 0xCC) = 0;
        }
        OSLockMutex(fn_802A7B20() + 0x354);
        node = M2C_FIELD(arg0, void **, 0x114);
        flag = 0;
        if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
            flag = 1;
        }
        if (flag) {
            fn_802B1200(arg0);
            fn_8029AE70(M2C_FIELD(arg0, void **, 0x114));
        }
        if (M2C_FIELD(arg0, void **, 0x114) != NULL) {
            fn_8029B410(M2C_FIELD(arg0, s32 *, 0x114));
        }
        M2C_FIELD(arg0, void **, 0x114) = NULL;
        OSUnlockMutex(fn_802A7B20() + 0x354);
        OSUnlockMutex(fn_802A7B20() + 0x354);
    }
    OSUnlockMutex(fn_802A7B20() + 0x354);
}

void fn_802B0D90(void *arg0) {
s32 fn_802A7B20(void);M2C_UNK OSLockMutex(s32);M2C_UNK OSUnlockMutex(s32);M2C_UNK fn_802A7FC0(s32,void*);
s32 fn_8029B430(void);M2C_UNK fn_8029B550(s32,void*);Ret802B1200 fn_802B1200(void*);M2C_UNK fn_8029AE70(void*);M2C_UNK fn_8029B410(s32);
s32 fn_802B1040(void*,s32,s32);
void *part,*node;s32 flag;u8 state;
OSLockMutex(fn_802A7B20()+0x354);
if(!M2C_FIELD(arg0,u8*,0xCC)){OSUnlockMutex(fn_802A7B20()+0x354);return;}
if(!M2C_FIELD(arg0,u8*,0xCD)){OSUnlockMutex(fn_802A7B20()+0x354);return;}
if(!M2C_FIELD(arg0,u8*,0xCE)){
state=M2C_FIELD(arg0,u8*,0xCF);
if(state && !M2C_FIELD(arg0,void**,0x114)){OSLockMutex(fn_802A7B20()+0x354);
if(M2C_FIELD(arg0,u8*,0xCD)) {part=arg0;if(arg0)part=(u8*)arg0+0xC0;fn_802A7FC0(fn_802A7B20(),part);M2C_FIELD(arg0,u8*,0xCD)=0;}
if(M2C_FIELD(arg0,u8*,0xCC)) {part=arg0;if(arg0)part=(u8*)arg0+0xB4;fn_8029B550(fn_8029B430(),part);M2C_FIELD(arg0,u8*,0xCC)=0;}
OSLockMutex(fn_802A7B20()+0x354);
node=M2C_FIELD(arg0,void**,0x114);flag=0;
if(node && M2C_FIELD(node,u8*,0x36))flag=1;
if(flag){fn_802B1200(arg0);fn_8029AE70(M2C_FIELD(arg0,void**,0x114));}
if(M2C_FIELD(arg0,void**,0x114))fn_8029B410(M2C_FIELD(arg0,s32*,0x114));
M2C_FIELD(arg0,void**,0x114)=0;
OSUnlockMutex(fn_802A7B20()+0x354);
OSUnlockMutex(fn_802A7B20()+0x354);
OSUnlockMutex(fn_802A7B20()+0x354);
return;}
if(!state && !fn_802B1040(arg0,M2C_FIELD(arg0,s32*,0xE0),M2C_FIELD(arg0,s32*,0xE4))){OSLockMutex(fn_802A7B20()+0x354);
if(M2C_FIELD(arg0,u8*,0xCD)) {part=arg0;if(arg0)part=(u8*)arg0+0xC0;fn_802A7FC0(fn_802A7B20(),part);M2C_FIELD(arg0,u8*,0xCD)=0;}
if(M2C_FIELD(arg0,u8*,0xCC)) {part=arg0;if(arg0)part=(u8*)arg0+0xB4;fn_8029B550(fn_8029B430(),part);M2C_FIELD(arg0,u8*,0xCC)=0;}
OSLockMutex(fn_802A7B20()+0x354);
node=M2C_FIELD(arg0,void**,0x114);flag=0;
if(node && M2C_FIELD(node,u8*,0x36))flag=1;
if(flag){fn_802B1200(arg0);fn_8029AE70(M2C_FIELD(arg0,void**,0x114));}
if(M2C_FIELD(arg0,void**,0x114))fn_8029B410(M2C_FIELD(arg0,s32*,0x114));
M2C_FIELD(arg0,void**,0x114)=0;
OSUnlockMutex(fn_802A7B20()+0x354);
OSUnlockMutex(fn_802A7B20()+0x354);
OSUnlockMutex(fn_802A7B20()+0x354);
return;}
}
fn_802B1200(arg0);OSUnlockMutex(fn_802A7B20()+0x354);
}

#pragma cplusplus on
extern "C" s32 fn_802B1040(void *arg0, WsdSource *arg1, u32 arg2) {
    s32 fn_802A7B20(void);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    void fn_802B1610(s32,s32,void *);
    void *fn_8029B220(s32,s32,s32,void (*)(s32,s32,void *),void *);
    void fn_8029C050(void *,u8);
    void fn_8029C070(void *,u8);
    void fn_8029C090(void *,u8);
    void fn_8029C130(void *,u8);
    void fn_8029C140(void *,u8);
    void fn_8029ADF0(void *,void *,s32,u32);
    u8 wave[128];
    u8 note[24];
    s32 priority,channels,heap;
    void *voice;
    OSLockMutex(fn_802A7B20()+0x354);
    priority=M2C_FIELD(arg0,u8 *,0xDC)+0x40;
    if(!arg1->Read((u8 *)arg0+0x108,note,wave,M2C_FIELD(arg0,s32 *,0xE8),M2C_FIELD(arg0,s32 *,0xEC),0,arg2)) {
        OSUnlockMutex(fn_802A7B20()+0x354); return 0;
    }
    if(M2C_FIELD(arg0,s32 *,0xF0)==0) arg2=M2C_FIELD(arg0,u32 *,0xF4);
    else if(M2C_FIELD(arg0,s32 *,0xF0)==1) arg2=((s64)M2C_FIELD(arg0,s32 *,0xF4)*M2C_FIELD(wave,s32 *,0xC))/1000;
    if(arg2>M2C_FIELD(wave,u32 *,0x14)) { OSUnlockMutex(fn_802A7B20()+0x354); return 0; }
    heap=M2C_FIELD(arg0,s32 *,0xD8);
    voice=fn_8029B220(M2C_FIELD(wave,s32 *,8)>2 ? 2 : M2C_FIELD(wave,s32 *,8),heap,priority,fn_802B1610,arg0);
    if(!voice) { OSUnlockMutex(fn_802A7B20()+0x354); return 0; }
    fn_8029C050(voice,note[4]);
    fn_8029C070(voice,note[5]);
    fn_8029C090(voice,note[6]);
    fn_8029C130(voice,note[7]);
    fn_8029C140(voice,note[8]);
    M2C_FIELD(voice,u8 *,0x39)=M2C_FIELD(arg0,u8 *,0xD0);
    fn_8029ADF0(voice,wave,-1,arg2);
    M2C_FIELD(arg0,void **,0x114)=voice;
    M2C_FIELD(arg0,u8 *,0xCF)=1;
    OSUnlockMutex(fn_802A7B20()+0x354);
    return 1;
}

#pragma push
#pragma fp_contract off
extern "C" Ret802B1200 fn_802B1200(void *arg0) {
 s32 fn_802A7B20(void);
 M2C_UNK OSLockMutex(s32);
 M2C_UNK OSUnlockMutex(s32);
 f32 fn_80298920(void*,s32);
 f32 fn_80298960(void*,s32);
 void fn_8029B0D0(void*,u8,f32);
 void fn_802AD8E0(s32,s32,void*);
 extern const f32 lbl_805751F0,lbl_805751F4,lbl_805751F8,lbl_805751FC,lbl_80575200;
 f32 values[3];
 u8 channels[3];
 f32 volume,pitch,pan,surround,fx,priority,aux;
 f32 surroundBase;
 f32 fxOffset;
 f32 auxOffset;
 u8 flag;
 u8 mode;
 u8 *entry;
 s32 offset;
 f32 *out;
 u8 *in;
 s32 i;
 s32 j;
 s32 k;
 void *child;
 
 
 f32 c0,c2,c1;
 OSLockMutex(fn_802A7B20()+0x354);
 if(!M2C_FIELD(arg0,void**,0x114)) {
  OSUnlockMutex(fn_802A7B20()+0x354); return;
 }
 volume=lbl_805751F0;
 volume*=M2C_FIELD(arg0,f32*,4);
 pitch=lbl_805751F0;
 pitch*=M2C_FIELD(arg0,f32*,8);
 pitch*=M2C_FIELD(arg0,f32*,0x108);
 {
 u8 v=M2C_FIELD(arg0,u8*,0x10C);
 pan=lbl_805751F4;
 if(v<=1) pan+=(f32)(v-63)/lbl_805751F8;
 else pan+=(f32)(v-64)/lbl_805751F8;
 }
 pan*=M2C_FIELD(arg0,f32*,0xD4);
 pan+=M2C_FIELD(arg0,f32*,0xC);
 {
 u8 v=M2C_FIELD(arg0,u8*,0x10D);
 surround=lbl_805751F4;
 if(v<=1) surround+=(f32)(v+1)/lbl_805751F8;
 else surround+=(f32)v/lbl_805751F8;
 fx=lbl_805751F4;
 aux=lbl_805751F4;
 fxOffset=M2C_FIELD(arg0,f32*,0x14);
 fx+=fxOffset;
 surround+=(f32)v*lbl_805751FC;
 }
 auxOffset=(f32)M2C_FIELD(arg0,u8*,0x111)/lbl_80575200-lbl_805751F0;
 surroundBase=M2C_FIELD(arg0,f32*,0x10);
 surround+=surroundBase;
 priority=M2C_FIELD(arg0,f32*,0x18);
 aux+=auxOffset;
 aux+=M2C_FIELD(arg0,f32*,0x28);
 channels[0]=M2C_FIELD(arg0,u8*,0x10E);
 channels[1]=M2C_FIELD(arg0,u8*,0x10F);
 channels[2]=M2C_FIELD(arg0,u8*,0x110);
 flag=M2C_FIELD(arg0,u8*,0x1D); mode=M2C_FIELD(arg0,u8*,0x1C);
 out=values;in=channels;
 for(i=0;i<3;i++,in++,out++) {
  *out=lbl_805751F4;
  *out+=(f32)*in/lbl_80575200;
  *out+=fn_80298920(arg0,i);
 }
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),s32*,0xB4)=M2C_FIELD(arg0,s32*,0x2C);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),s32*,0xB8)=M2C_FIELD(arg0,s32*,0x30);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x40)=volume;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x44)=pitch;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x48)=pan;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x4C)=surround;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x50)=fx;
 fn_8029B0D0(M2C_FIELD(arg0,void**,0x114),mode,priority);
 c0=values[0]; c1=values[1]; c2=values[2];
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),u8*,0x3C)=flag;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),s32*,0x58)=M2C_FIELD(arg0,s32*,0x20);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x5C)=M2C_FIELD(arg0,f32*,0x24);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x60)=aux;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x64)=c0;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x68)=c1;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x114),f32*,0x6C)=c2;
 for(j=0,offset=0;j<4;j++,offset+=4) {
 M2C_FIELD((u8 *)M2C_FIELD(arg0,void**,0x114)+offset,f32*,0x70)=fn_80298960(arg0,j);
 }
 entry=(u8*)arg0+0x50;
 for(k=0;k<M2C_FIELD(arg0,s32*,0xD8);entry+=24,k++)
 fn_802AD8E0(M2C_FIELD(M2C_FIELD(arg0,void**,0x114),s32*,0xD0),k,entry);
 child=M2C_FIELD(arg0,void**,0x114);
 M2C_FIELD(child,f32*,0x1C)=M2C_FIELD(arg0,f32*,0xF8);
 M2C_FIELD(child,f32*,0x20)=M2C_FIELD(arg0,f32*,0xFC);
 M2C_FIELD(child,u32*,0x24)=M2C_FIELD(arg0,u32*,0x100);
 M2C_FIELD(child,u8*,0x28)=M2C_FIELD(arg0,u8*,0x104);
 M2C_FIELD(child,u16*,0x29)=M2C_FIELD(arg0,u16*,0x105);
 M2C_FIELD(child,u8*,0x2B)=M2C_FIELD(arg0,u8*,0x107);
 OSUnlockMutex(fn_802A7B20()+0x354);
}
#pragma pop
#pragma cplusplus reset
void fn_802B1610(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8029B410(s32);
    s32 fn_802A7B20();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    OSLockMutex(fn_802A7B20() + 0x354);
    if (arg1 == 2) {
        fn_8029B410(arg0);
    }
    M2C_FIELD(arg2, s32 *, 0x114) = 0;
    OSUnlockMutex(fn_802A7B20() + 0x354);
}

void fn_802B1680(void *arg0) {
    void fn_802B0D90(void *);
    fn_802B0D90(arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_802B1690(s32 arg0) {
    return ((WsdSource *)arg0)->v2();
}
#pragma cplusplus reset
void fn_802B16A0(s32 arg0) {

}

s32 fn_802B16B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCE) != 0;
}

s32 fn_802B16D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCD) != 0;
}

s32 fn_802B16F0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCC) != 0;
}

#pragma dont_inline on
void fn_802B1710(s32 arg0) {
    void fn_802B16A0(s32);

    fn_802B16A0(arg0 - 0xB4);
}
#pragma dont_inline off

void fn_802B1720(s32 arg0) {
    void fn_802B0C30();
    fn_802B0C30(arg0 - 0xB4);
}

void fn_802B1730(s32 arg0) {
    M2C_UNK fn_802AFF90(s32);
    fn_802AFF90(arg0 - 0xB4);
}

#pragma dont_inline on
void fn_802B1740(s32 arg0) {
    M2C_UNK fn_802B1690(s32);
    fn_802B1690(arg0 - 0xC0);
}
#pragma dont_inline off

#pragma dont_inline on
void fn_802B1750(s32 arg0) {
    void fn_802B1680();

    fn_802B1680(arg0 - 0xC0);
}
#pragma dont_inline off

void fn_802B1760(s32 arg0) {
    M2C_UNK fn_802AFF90(s32);
    fn_802AFF90(arg0 - 0xC0);
}

static inline s32 AdpcmMul(s32 a, s32 b) { return a * b; }

#pragma push
#pragma peephole on
#pragma opt_lifetimes off
s32 fn_802B1770(AdpcmState *arg0, u8 arg1) {
    s32 result;
    s16 c0;
    s16 c1;
    s32 idx;
    s32 yn1;
    s32 ps;

    ps = arg0->ps;
    yn1 = arg0->yn1;
    idx = ps >> 4;
    c0 = arg0->coef[idx][0];
    c1 = arg0->coef[idx][1];
    result = (s16) yn1 * c0;
    result += c1 * arg0->yn2;
    result += (s16) (1 << (ps & 0xF)) * ((s16) (arg1 << 12) >> 1);
    result >>= 10;
    result += 1;
    result >>= 1;
    if (result > 0x7FFF) {
        result = 0x7FFF;
    } else if (result < -0x8000) {
        result = -0x8000;
    }
    arg0->yn2 = yn1;
    arg0->yn1 = result;
    return result;
}
#pragma opt_lifetimes reset
#pragma pop

void *fn_802B1800(void *arg0, s32 arg1) {
    void fn_8000D810();
    void *var_r7;
    void *temp_r8;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r7 = M2C_FIELD(arg0, void **, 4);
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = M2C_FIELD(var_r7, void **, 0);
            temp_r5 = M2C_FIELD(var_r7, void **, 4);
            M2C_FIELD(temp_r8, void **, 4) = temp_r5;
            M2C_FIELD(temp_r5, void **, 0) = temp_r8;
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
            M2C_FIELD(var_r7, void **, 0) = NULL;
            M2C_FIELD(var_r7, void **, 4) = NULL;
            var_r7 = temp_r8;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_802B1890(s32 *arg0, void **arg1) {
    void *temp_r4;
    void *temp_r5;
    void *var_r6;
    void *temp_r7;

    var_r6 = *arg1;
    temp_r5 = M2C_FIELD(var_r6, void **, 0);
    while (var_r6 != temp_r5) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        *arg0 -= 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
    return temp_r5;
}

void fn_802B18E0(void *arg0) {
    void *var_r6;
    void *temp_r7;
    void *temp_r4;

    var_r6 = M2C_FIELD(arg0, void **, 4);
    while (var_r6 != (void *) ((u8 *) arg0 + 4)) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
}

void *fn_802B1930(s32 *arg0, void *arg1, void *arg2) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg1, void **, 0);
    temp_r6 = M2C_FIELD(temp_r4, void **, 4);
    M2C_FIELD(arg2, void **, 4) = temp_r6;
    M2C_FIELD(arg2, void **, 0) = temp_r4;
    M2C_FIELD(temp_r4, void **, 4) = arg2;
    M2C_FIELD(temp_r6, void **, 0) = arg2;
    *arg0 = *arg0 + 1;
    return arg2;
}

void *fn_802B1960(s32 *arg0, void *arg1) {
    void **temp_r5;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg1, void **, 0);
    temp_r5 = M2C_FIELD(arg1, void ***, 4);
    M2C_FIELD(temp_r6, void ***, 4) = temp_r5;
    *temp_r5 = temp_r6;
    *arg0 -= 1;
    M2C_FIELD(arg1, void **, 0) = NULL;
    M2C_FIELD(arg1, void ***, 4) = NULL;
    return temp_r6;
}

void fn_802B1990(void **arg0) {
    extern u8 lbl_80415FA4[20];

    *arg0 = lbl_80415FA4;
}

void *fn_802B19A0(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

s32 fn_802B19E0(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 fn_802B3220(void *);
    f32 fn_802B3840(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    void *temp_r31;
    s32 temp_r30;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_f31 = M2C_FIELD(arg2, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B3840(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        return 3;
    case 9:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30 > 0) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = fn_802B3220(temp_r31);
            }
            {
                f32 period = (f32) temp_r30 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg2, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        return 1;
    default:
        return 0;
    }
}

#pragma cplusplus on
#pragma push
#pragma peephole on
#pragma opt_store_scheduling off
extern "C" s32 fn_802B1B10(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3) {
    f32 fn_802B3220(void *);
    f32 fn_802B3280(void *);
    f32 fn_802B3840(void *);
    f32 temp_f0;
    f32 minY,maxY,minX,maxX;
    f32 __repair_temp_f0_1;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f31;
    f32 temp_f30;
    f32 finalY;
    struct {f32 value;} conversion;
    f32 var_f1;
    s32 temp_r30_2;
    void *temp_r30;
    void *temp_r31;
    void *temp_r29;

    switch (arg2) {
    case 10:
        temp_r30 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_f31 = M2C_FIELD(arg3, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B3840(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        finalY = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_f0 = finalY + fn_802B3280(M2C_FIELD(arg3, void **, 0));
        temp_f6 = M2C_FIELD(arg1, f32 *, 4);
        temp_f7 = M2C_FIELD(arg1, f32 *, 0);
        temp_f5 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2=temp_f0-temp_f6;
        temp_f3=temp_f5-temp_f7;
        minY = __fsel(temp_f2, temp_f6, temp_f0);
        minX = __fsel(temp_f3, temp_f7, temp_f5);
        maxX = __fsel(temp_f3, temp_f5, temp_f7);
        maxY = __fsel(temp_f2, temp_f0, temp_f6);
        M2C_FIELD(arg1,f32*,4)=minY;
        M2C_FIELD(arg1,f32*,0)=minX;
        M2C_FIELD(arg1,f32*,8)=maxX;
        M2C_FIELD(arg1,f32*,12)=maxY;
        return 3;
    case 9:
        temp_r29 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_r30_2 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30_2 > 0) {
            if (M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = fn_802B3220(temp_r31);
            }
            conversion.value = (f32) temp_r30_2;
            temp_f4 = M2C_FIELD(temp_r31, f32 *, 0x2C);
            temp_f3 = M2C_FIELD(arg3, f32 *, 8);
            temp_f1 = conversion.value * var_f1;
            temp_f4 = temp_f4 - temp_f3;
            temp_f2 = temp_f1 * (f32) ((s32) (temp_f4 / temp_f1) + 1);
            M2C_FIELD(temp_r31, f32 *, 0x2C) = (f32) (temp_f3 + temp_f2);
        }
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r29, f32 *, 0x30);
        __repair_temp_f0_1 = fn_802B3280(temp_r29);
        temp_f2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f6 = M2C_FIELD(arg1, f32 *, 0);
        __repair_temp_f0_1 = temp_f2 + __repair_temp_f0_1;
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        minX = __fsel(temp_f4 - temp_f6, temp_f6, temp_f4);
        maxX = __fsel(temp_f4 - temp_f6, temp_f4, temp_f6);
        minY = __fsel(__repair_temp_f0_1 - temp_f2, temp_f2, __repair_temp_f0_1);
        maxY = __fsel(__repair_temp_f0_1 - temp_f2, __repair_temp_f0_1, temp_f2);
        M2C_FIELD(arg1,f32*,0)=minX;
        M2C_FIELD(arg1,f32*,8)=maxX;
        M2C_FIELD(arg1,f32*,4)=minY;
        M2C_FIELD(arg1,f32*,12)=maxY;
        return 1;
    default:
        return 0;
    }
}
#pragma pop
#pragma cplusplus reset
void fn_802B1D00(M2C_UNK arg0, void *arg1) {
    f32 fn_802B3840(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg1, void **, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    temp_f31 = M2C_FIELD(temp_r31, f32 *, 0x30);
    temp_f1 = fn_802B3840(temp_r31);
    M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f30;
    M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f31 + temp_f1);
}

void fn_802B1D70(void *arg0, void *arg1) {
    f32 fn_802B3220(void *);
    f32 step;
    s32 n;
    void *obj;

    obj = M2C_FIELD(arg1, void **, 0);
    n = M2C_FIELD(obj, s32 *, 0x58);
    if (n > 0) {
        if ((s32) M2C_FIELD(obj, u8 *, 0x43) != 0) {
            step = M2C_FIELD(obj, f32 *, 0x44);
        } else {
            step = fn_802B3220(obj);
        }
        {
            f32 period = (f32) n * step;
            f32 base;
            f32 pos;
            f32 add;
            pos = M2C_FIELD(obj, f32 *, 0x2C);
            base = M2C_FIELD(arg1, f32 *, 8);
            pos -= base;
            add = period * (f32) ((s32) (pos / period) + 1);
            M2C_FIELD(obj, f32 *, 0x2C) = base + add;
        }
    }
}

void fn_802B1E40(void **arg0) {
    extern u8 lbl_80415F90[20];

    *arg0 = lbl_80415F90;
}

void *fn_802B1E50(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

s32 fn_802B1E90(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 fn_802B3220(void *);
    f32 fn_802B61A0(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    void *temp_r31;
    s32 temp_r30;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_f31 = M2C_FIELD(arg2, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B61A0(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        return 3;
    case 9:
        temp_r31 = M2C_FIELD(arg2, void **, 0);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30 > 0) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = fn_802B3220(temp_r31);
            }
            {
                f32 period = (f32) temp_r30 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg2, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        return 1;
    default:
        return 0;
    }
}

#pragma push
#pragma fp_contract off
s32 fn_802B1FC0(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3) {
    f32 fn_802B3220(void *);
    f32 fn_802B3280(void *);
    f32 fn_802B61A0(void *);
    f32 temp_f0;
    f32 res;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f31;
    f32 temp_f30;
    f32 var_f1;
    s32 temp_r30_2;
    void *temp_r30;
    void *temp_r31;
    void *temp_r29;

    switch (arg2) {
    case 10:
        temp_r30 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_f31 = M2C_FIELD(arg3, f32 *, 8);
        temp_f30 = M2C_FIELD(temp_r31, f32 *, 0x30);
        temp_f1 = fn_802B61A0(temp_r31);
        M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f31;
        M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f30 + temp_f1);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r30, f32 *, 0x2C);
        temp_f30 = M2C_FIELD(temp_r30, f32 *, 0x30);
        temp_f0 = temp_f30 + fn_802B3280(M2C_FIELD(arg3, void **, 0));
        temp_f6 = M2C_FIELD(arg1, f32 *, 4);
        temp_f7 = M2C_FIELD(arg1, f32 *, 0);
        temp_f5 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2 = temp_f0 - temp_f6;
        temp_f3 = temp_f5 - temp_f7;
        M2C_FIELD(arg1, f32 *, 0) = __fsel(temp_f3, temp_f7, temp_f5);
        M2C_FIELD(arg1, f32 *, 8) = __fsel(temp_f3, temp_f5, temp_f7);
        M2C_FIELD(arg1, f32 *, 4) = __fsel(temp_f2, temp_f6, temp_f0);
        M2C_FIELD(arg1, f32 *, 0xC) = __fsel(temp_f2, temp_f0, temp_f6);
        return 3;
    case 9:
        temp_r29 = M2C_FIELD(arg3, void **, 0);
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        temp_r31 = M2C_FIELD(arg3, void **, 0);
        temp_r30_2 = M2C_FIELD(temp_r31, s32 *, 0x58);
        if (temp_r30_2 > 0) {
            if (M2C_FIELD(temp_r31, u8 *, 0x43) != 0) {
                var_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
            } else {
                var_f1 = fn_802B3220(temp_r31);
            }
            {
                f32 period = (f32) temp_r30_2 * var_f1;
                f32 base;
                f32 pos;
                f32 add;
                pos = M2C_FIELD(temp_r31, f32 *, 0x2C);
                base = M2C_FIELD(arg3, f32 *, 8);
                pos -= base;
                add = period * (f32) ((s32) (pos / period) + 1);
                M2C_FIELD(temp_r31, f32 *, 0x2C) = base + add;
            }
        }
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_r29, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(temp_r29, f32 *, 0x30);
        res = fn_802B3280(temp_r29);
        temp_f2 = M2C_FIELD(arg1, f32 *, 4);
        temp_f6 = M2C_FIELD(arg1, f32 *, 0);
        res = temp_f2 + res;
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0) = __fsel(temp_f4 - temp_f6, temp_f6, temp_f4);
        M2C_FIELD(arg1, f32 *, 8) = __fsel(temp_f4 - temp_f6, temp_f4, temp_f6);
        M2C_FIELD(arg1, f32 *, 4) = __fsel(res - temp_f2, temp_f2, res);
        M2C_FIELD(arg1, f32 *, 0xC) = __fsel(res - temp_f2, res, temp_f2);
        return 1;
    default:
        return 0;
    }
}
#pragma pop

void fn_802B21B0(M2C_UNK arg0, void *arg1) {
    f32 fn_802B61A0(void *);
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg1, void **, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    temp_f31 = M2C_FIELD(temp_r31, f32 *, 0x30);
    temp_f1 = fn_802B61A0(temp_r31);
    M2C_FIELD(temp_r31, f32 *, 0x2C) = temp_f30;
    M2C_FIELD(temp_r31, f32 *, 0x30) = (f32) (temp_f31 + temp_f1);
}

void fn_802B2220(void *arg0, void *arg1) {
    f32 fn_802B3220(void *);
    f32 step;
    s32 n;
    void *obj;

    obj = M2C_FIELD(arg1, void **, 0);
    n = M2C_FIELD(obj, s32 *, 0x58);
    if (n > 0) {
        if ((s32) M2C_FIELD(obj, u8 *, 0x43) != 0) {
            step = M2C_FIELD(obj, f32 *, 0x44);
        } else {
            step = fn_802B3220(obj);
        }
        {
            f32 period = (f32) n * step;
            f32 base;
            f32 pos;
            f32 add;
            pos = M2C_FIELD(obj, f32 *, 0x2C);
            base = M2C_FIELD(arg1, f32 *, 8);
            pos -= base;
            add = period * (f32) ((s32) (pos / period) + 1);
            M2C_FIELD(obj, f32 *, 0x2C) = base + add;
        }
    }
}

s32 fn_802B22F0(void) {
    return 0;
}

s32 fn_802B2300(void) {
    return 0;
}

