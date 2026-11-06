/* Functions from 0x8015EFD8 to 0x801617AC, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct TaskObj : ObjBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};
extern "C" s32 fn_8015F510(void *, void *);
extern "C" void fn_8000ED4C(const char *, ...);
extern "C" const char lbl_803C05A0[];
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct SmallDelObj { u8 pad[4]; virtual ~SmallDelObj(); };
extern "C" void fn_8000D82C(void *);
extern "C" void fn_8000ECA8(const char *, ...);
extern "C" const char lbl_803C0628[];
#pragma cplusplus reset

extern u8 lbl_80403330[];


void fn_8015EFD8(s32 arg0) {
    M2C_UNK fn_8015D730(s32);
    fn_8015D730(arg0 - 0x34);
}

void fn_8015EFE0(s32 arg0) {
    M2C_UNK fn_8015EB88(s32);
    fn_8015EB88(arg0 - 0x34);
}

void *fn_8015EFE8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8015F128(void *);
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, s32, s32);
    s32 fn_800116AC(void);
    M2C_UNK fn_801CCE20(void *, s32, s32);
    extern u8 lbl_80402ED0[];
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80402ED0;
    fn_8015F128(arg0);
    temp_r3 = fn_8001787C(0x58);
    if (temp_r3 != NULL) {
        temp_r3 = fn_801CC8E8(temp_r3, arg0, arg2, arg3);
    }
    M2C_FIELD(arg0, void **, 0x38) = temp_r3;
    if (temp_r3 != NULL) {
        fn_801CCE20(M2C_FIELD(arg0, void **, 0x38), fn_800116AC(), 0);
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return arg0;
}

void *fn_8015F098(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8015F128(void *);
    s32 fn_8015F8A0(void *, s32, s32);
    extern u8 lbl_80402ED0[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80402ED0;
    fn_8015F128(arg0);
    if (fn_8015F8A0(arg0, arg2, arg3) != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return arg0;
}

void fn_8015F128(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x53524153;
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
}

void *fn_8015F164(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8015F1BC(void *arg0) {
if(M2C_FIELD(arg0,TaskObj***,0x3c)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,0x40);i++) {
TaskObj *p=M2C_FIELD(arg0,TaskObj***,0x3c)[i];
if(p) {p->v11();M2C_FIELD(arg0,TaskObj***,0x3c)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x3c)) {fn_8000D82C(M2C_FIELD(arg0,void**,0x3c));M2C_FIELD(arg0,void**,0x3c)=0;}
M2C_FIELD(arg0,u32*,0x40)=0;
}
if(M2C_FIELD(arg0,DelObj***,0x44)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,0x48);i++) {
DelObj *p=M2C_FIELD(arg0,DelObj***,0x44)[i];
if(p) {delete p;M2C_FIELD(arg0,DelObj***,0x44)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x44)) {fn_8000D82C(M2C_FIELD(arg0,void**,0x44));M2C_FIELD(arg0,void**,0x44)=0;}
M2C_FIELD(arg0,u32*,0x48)=0;
}
if(M2C_FIELD(arg0,SmallDelObj***,0x4c)) {
for(u32 i=0;i<M2C_FIELD(arg0,u32*,0x50);i++) {
SmallDelObj *p=M2C_FIELD(arg0,SmallDelObj***,0x4c)[i];
if(p) {delete p;M2C_FIELD(arg0,SmallDelObj***,0x4c)[i]=0;}
}
if(M2C_FIELD(arg0,void**,0x4c)) {fn_8000D82C(M2C_FIELD(arg0,void**,0x4c));M2C_FIELD(arg0,void**,0x4c)=0;}
M2C_FIELD(arg0,u32*,0x50)=0;
}
if(M2C_FIELD(arg0,void**,0x54)) {
if(M2C_FIELD(arg0,void**,0x54)) {fn_8000D82C(M2C_FIELD(arg0,void**,0x54));M2C_FIELD(arg0,void**,0x54)=0;}
M2C_FIELD(arg0,u32*,0x58)=0;
}
TaskObj *p=M2C_FIELD(arg0,TaskObj**,0x38);
if(p) {p->v11();M2C_FIELD(arg0,TaskObj**,0x38)=0;}
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8015F3C8(void *arg0) {
    void **entries;
    void *child;
    s32 done;
    u32 i;
    void *p;
    TaskObj *owned;
    if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000)) {
        switch(M2C_FIELD(arg0,s32 *,0x34)) {
        case 0:
            p=M2C_FIELD(arg0,void **,0x38);
            if(M2C_FIELD(p,u32 *,4)&0x80000000) break;
            if(!fn_8015F510(arg0,M2C_FIELD(p,void **,0x3C))) {
                M2C_FIELD(arg0,u32 *,4)|=0x40000000;
                return;
            }
            M2C_FIELD(arg0,s32 *,0x34)++;
        case 1:
            done=1;
            for(i=0;i<M2C_FIELD(arg0,u32 *,0x40);i++) {
                entries=M2C_FIELD(arg0,void ***,0x3C);
                child=entries[i];
                if(child && !(M2C_FIELD(child,u32 *,4)&0x20000000)) {
                    if(M2C_FIELD(entries[i],u32 *,4)&0x40000000) {
                        fn_8000ED4C(lbl_803C05A0);
                        owned=M2C_FIELD(arg0,TaskObj **,0x38);
                        M2C_FIELD(arg0,u32 *,4)|=0x40000000;
                        if(owned) {
                            owned->v11();
                            M2C_FIELD(arg0,void **,0x38)=NULL;
                        }
                    }
                    done=0;
                    break;
                }
            }
            if(done) {
                M2C_FIELD(arg0,u32 *,4)|=0x20000000;
                M2C_FIELD(arg0,s32 *,0x34)++;
            }
            break;
        }
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
s32 fn_8015F8A0(void *arg0,s32 arg1,s32 arg2) {
void *fn_8000D7B8(s32);void *fn_8001787C(s32);void *fn_8000D760(s32);void *fn_8001BB14(s32);
void *fn_800B82D0(void*,void*,s32,s32);void *fn_800AF588(void*,s32,s32);void *fn_8001E1F0(void*,s32);
void fn_8001FB40(void*,s32,s32);s32 fn_80020690(void*,s32,s32);s32 fn_800B065C(void*);void fn_80354900(s64);
void *obj;
u32 tag=*(u32*)arg1;
switch(tag) {case 0x48535052:
M2C_FIELD(arg0,s32*,0x40)=1;
M2C_FIELD(arg0,void***,0x3C)=fn_8000D7B8(4);
if(!M2C_FIELD(arg0,void***,0x3C))goto fail;
obj=fn_8001787C(0x5C);if(obj)obj=fn_800B82D0(obj,arg0,arg1,arg2);
*M2C_FIELD(arg0,void***,0x3C)=obj;
if(!*M2C_FIELD(arg0,void***,0x3C))goto fail;
break;case 0x47524F33:
M2C_FIELD(arg0,s32*,0x48)=1;
M2C_FIELD(arg0,void***,0x44)=fn_8000D7B8(4);
if(!M2C_FIELD(arg0,void***,0x44))goto fail;
obj=fn_8000D760(0x7C);if(obj)obj=fn_800AF588(obj,arg1,arg2);
*M2C_FIELD(arg0,void***,0x44)=obj;
if(!*M2C_FIELD(arg0,void***,0x44))goto fail;
while(!fn_800B065C(*M2C_FIELD(arg0,void***,0x44)))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;case 0x41424441:
M2C_FIELD(arg0,s32*,0x50)=1;
M2C_FIELD(arg0,void***,0x4C)=fn_8000D7B8(4);
if(!M2C_FIELD(arg0,void***,0x4C))goto fail;
obj=fn_8001BB14(0x3C);if(obj)obj=fn_8001E1F0(obj,arg1);
*M2C_FIELD(arg0,void***,0x4C)=obj;
if(!*M2C_FIELD(arg0,void***,0x4C))goto fail;
fn_8001FB40(*M2C_FIELD(arg0,void***,0x4C),arg2,0);
while(!fn_80020690(*M2C_FIELD(arg0,void***,0x4C),arg2,1))fn_80354900((s64)((*(u32*)0x800000F8/4)/125000)*5/8);
break;default:
M2C_FIELD(arg0,s32*,0x58)=(arg2!=0)+1;
M2C_FIELD(arg0,s32**,0x54)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x58)*4);
if(!M2C_FIELD(arg0,s32**,0x54))goto fail;
M2C_FIELD(arg0,s32**,0x54)[0]=arg1;
if(!M2C_FIELD(arg0,s32**,0x54)[0])goto fail;
if(arg2){M2C_FIELD(arg0,s32**,0x54)[1]=arg2;if(!M2C_FIELD(arg0,s32**,0x54)[1])goto fail;}
}
return 1;
fail:fn_8000ED4C(lbl_803C05A0+0x33);return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *fn_8015FB5C(void *arg0) {
    void fn_8014B41C(void *);

    fn_8014B41C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80403330;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80403330 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x57534153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 5;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    fn_8000ECA8(lbl_803C0628);
    return arg0;
}

void *fn_8015FBE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8015FC38(void *arg0) {
    DelObj *owned;

    fn_8000ECA8(lbl_803C0628 + 0x28);
    owned = M2C_FIELD(arg0, DelObj **, 0x194);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x194) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

extern "C" void *fn_80163DF0(s32, s32);
extern "C" void fn_8014BEA0(void *);
extern "C" s32 fn_8014BFF0(void *);
extern "C" void fn_80160744(void *);
extern "C" void fn_80161028(void *);
extern "C" void fn_801610A8(void *);
extern "C" const f32 lbl_80573108;
static inline BOOL fn_8015FCAC_isDone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C) == 5;
}
extern "C" void fn_8015FCAC(void *arg0) {
    DelObj *owned;
    s32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (fn_8015FCAC_isDone(arg0)) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        owned = M2C_FIELD(arg0, DelObj **, 0x194);
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0x194) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x194) = fn_80163DF0(M2C_FIELD(arg0, s32 *, 0x198), 0xC9);
        fn_8014BEA0(arg0);
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0xF0) &= ~0x8000;
        }
        if (M2C_FIELD(arg0, void **, 0x194) == NULL) {
            break;
        }
        fn_80160744(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573108;
    case 1:
        if (fn_8014BFF0(arg0) == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    case 2:
        fn_801610A8(arg0);
        break;
    case 3:
        fn_80161028(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573108;
    case 4:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 5;
        }
        break;
    }
}
#pragma cplusplus reset

void fn_8015FE0C(void *arg0) {
    void fn_8014B6A0(void *);
    void fn_80164E5C(void *);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
        case 5:
            break;
        default:
            fn_8014B6A0(arg0);
            if (M2C_FIELD(arg0, void **, 0x194) != NULL) {
                fn_80164E5C(M2C_FIELD(arg0, void **, 0x194));
            }
            break;
        }
    }
}

s32 fn_8015FE88(void *arg0) {
    s32 fn_8014BBEC(void *, s32, s32);
    s32 i;

    if (fn_8014BBEC(arg0, 3, 0xDB) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 1;
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 fn_8015FF18(void *arg0,s32 arg1) {
void fn_8014B810(void *,s32,s32,s32);
extern const f32 lbl_8057310C;
s32 i,id;
fn_8014B810(arg0,19,arg1,0);
id=200;
for(i=0;i<19;id++) {
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],s32 *,0xE8)=id;
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],s32 *,0xF0)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],f32 *,0x1F8)=lbl_8057310C;
M2C_FIELD(M2C_FIELD(arg0,void ***,0x60)[i],f32 *,0x1FC)=lbl_8057310C;
i++;
}
M2C_FIELD(arg0,s32 *,0x4C)=5;
return 1;
}

void fn_801605A4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
extern void *lbl_8056FF88; extern void *lbl_8056FFBC;
s16 rem,rem2,den,n,n2; s32 mode,flag,test; void *p; void *obj; void *other;
obj=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(lbl_8056FF88) other=M2C_FIELD(lbl_8056FF88,void **,0x88); else other=NULL;
if(obj && other) {
if(arg1==0) return;
mode=M2C_FIELD(obj,s32 *,0x3F8); flag=M2C_FIELD(obj,s32 *,0x3B4);
if(M2C_FIELD(lbl_8056FFBC,s32 *,0x10)!=0) return;
if(arg3) { p=M2C_FIELD(other,void **,0x80); if(!p) test=0; else { test=0; if((u32)(M2C_FIELD(p,s32 *,0x4C)-1)<=14) test=1; } if(test) return; }
den=M2C_FIELD(obj,s16 *,0x7E); n=den; rem=M2C_FIELD(obj,s16 *,0x7C)%den; if(rem) n=rem;
if((s16)((s16)(M2C_FIELD(obj,s16 *,0x7C)+(den-n))/den)==0) {
n2=den; rem2=M2C_FIELD(obj,s16 *,0x7A)%den; if(rem2) n2=rem2;
if((s16)((s16)(M2C_FIELD(obj,s16 *,0x7A)+(den-n2))/den)==0) return;
}
if(mode==2) return; if(flag!=1 && mode==7) return;
if(arg4 && (M2C_FIELD(obj,u32 *,0xAC)&0x400)) return;
M2C_FIELD(arg0,s32 *,0x198)=arg1; M2C_FIELD(arg0,s32 *,0x4C)=0; M2C_FIELD(arg0,s32 *,0x19C)=arg2;
}
}

void fn_801606E4(void *arg0) {
    void fn_801610FC();
    void fn_80161108(void *);
    void fn_8016119C(void *);
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 2) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 >= 3) {
        if (temp_r0 <= 5) {
            return;
        }
    }
    fn_801610FC(arg0);
    fn_80161108(arg0);
    fn_8016119C(arg0);
}

void fn_80161028(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_80573114;
    void *p;
    s32 v;

    p = *M2C_FIELD(arg0, void ***, 0x60);
    v = M2C_FIELD(p, s32 *, 0x114);
    if (v == 0) {
        fn_80165394(p, 1, 1, -1, lbl_80573114, lbl_80573114);
    } else if (v == 2) {
        fn_80165394(p, 3, 1, -1, lbl_80573114, lbl_80573114);
    }
    fn_8000ECA8(lbl_803C0628 + 0x133);
}

void fn_801610A8(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 var_r3;
    void *temp_r5;

    if (((s32) M2C_FIELD(lbl_8056FFBC, s32 *, 0x68) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x48) == 2)) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x194);
        if ((temp_r5 != NULL) && (M2C_FIELD(arg0, s32 *, 4) & 2)) {
            var_r3 = 0xFF646464;
            if ((s32) M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F84) != 0) {
                var_r3 = -1;
            }
            M2C_FIELD(temp_r5, s32 *, 0x74) = var_r3;
        }
    }
}

void fn_801610FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = arg2;
}

void fn_80161108(void *arg0) {
    u32 fn_8016125C(void *, u32);
    u32 fn_80161278(void *, u32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_80573114;
    s32 v;
    void *p;

    v = fn_80161278(arg0, M2C_FIELD(arg0, u32 *, 0x1A4)) + 0xC;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x20);
    if (v != M2C_FIELD(p, s32 *, 0x114)) {
        fn_80165394(p, v, 0, -1, lbl_80573114, lbl_80573114);
    }
    v = fn_8016125C(arg0, M2C_FIELD(arg0, u32 *, 0x1A4)) + 0xC;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x24);
    if (v != M2C_FIELD(p, s32 *, 0x114)) {
        fn_80165394(p, v, 0, -1, lbl_80573114, lbl_80573114);
    }
}

void fn_8016119C(void *arg0) {
    u32 fn_8016125C(void *, u32);
    u32 fn_80161278(void *, u32);
    u32 fn_8016169C(void *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_80573114;
    s32 v;
    void *p;
    u32 n;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 1) {
        if (M2C_FIELD(arg0, s32 *, 0x48) != 2) {
            return;
        }
    }
    n = fn_8016169C(arg0);
    v = fn_80161278(arg0, n) + 0xC;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x3C);
    if (v != M2C_FIELD(p, s32 *, 0x114)) {
        fn_80165394(p, v, 0, -1, lbl_80573114, lbl_80573114);
    }
    v = fn_8016125C(arg0, n) + 0xC;
    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x40);
    if (v != M2C_FIELD(p, s32 *, 0x114)) {
        fn_80165394(p, v, 0, -1, lbl_80573114, lbl_80573114);
    }
}

#pragma dont_inline on
u32 fn_8016125C(void *arg0, u32 arg1) {
    return arg1 % 10;
}

u32 fn_80161278(void *arg0, u32 arg1) {
    return (arg1 - fn_8016125C(arg0, arg1)) / 10;
}

s32 fn_80161574(void *arg0, s32 arg1) {
f32 fn_801AFD10(void *,void *,s32,s32,s32,s32);
f32 fn_8039DF18(f32);
extern void *lbl_8056FF88; extern void *lbl_8056FFBC;
extern const f32 lbl_80573114;
f32 zero; f32 limit; f32 total; s32 mode; s32 i; void *p;
if(arg1==0) return -1;
limit=(f32)M2C_FIELD(arg1,s16 *,0x6E);
i=0; total=lbl_80573114; zero=total;
mode=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x68),s32 *,0x3B8);
for(;i<5;i++){
if(lbl_8056FF88!=NULL) p=M2C_FIELD(lbl_8056FF88,void **,0x88); else p=NULL;
total+=fn_801AFD10(p,M2C_FIELD(lbl_8056FFBC,void **,0x68),arg1,mode,i,0);
if(limit-fn_8039DF18(total)<=zero) return i;
if(mode!=0) return -1;
}
return -1;
}

u32 fn_8016169C(void *arg0) {
    s32 fn_80161574(void *, s32);
    s32 off;
    u32 i;
    u32 count;

    off = 0;
    i = 0;
    count = 0;
    while (i < M2C_FIELD(arg0, u32 *, 0x1A4)) {
        if (fn_80161574(arg0, *(s32 *) (M2C_FIELD(arg0, s32 *, 0x1A0) + off)) >= 0) {
            count++;
        }
        off += 4;
        i++;
    }
    return count;
}

s32 fn_80161720(void *arg0, void *arg1) {
    extern void *lbl_8056FFBC;
    void *temp_r3;
    s32 temp_r4;

    switch (M2C_FIELD(arg1, s32 *, 0x3B4)) {
    case 0:
        return 0;
    case 3:
        temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (temp_r3 != NULL) {
            temp_r4 = M2C_FIELD(temp_r3, s32 *, 0x94);
            if ((temp_r4 == 5 || temp_r4 == 0xC355) && M2C_FIELD(temp_r3, s32 *, 0x3B8) == 1) {
                return 3;
            }
            return 1;
        }
        break;
    case 1:
        return 2;
    case 2:
        return 3;
    }
    return 0;
}

#pragma dont_inline off

