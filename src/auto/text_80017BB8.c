/* Functions from 0x80017BB8 to 0x80019338, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_800194F4(void);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

void *memset(void *, int, unsigned long);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void OSReport(const char *,...);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

#pragma cplusplus reset

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

void fn_80011CAC(s32 arg0, s32 arg1);

void fn_80011CE8(s32 arg0, f32 farg0);

s32 fn_80011CF4(s32 arg0);

void fn_80011EB8(s32 arg0);

void fn_80011ED4(s32 arg0);

s32 fn_80011EF0(s32 arg0);

void fn_80011F1C(s32 arg0, f32 farg0);

void fn_80011F28(s32 arg0);

void fn_80011F84(s32 arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;

extern s32 lbl_8043B210[24];
extern void *lbl_8043B948[4];

#pragma cplusplus off

#pragma cplusplus on

extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void fn_80017BB8(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    s32 fn_8037047C(void (*)(void));
    void fn_80017C44(void);
    extern const u8 lbl_803B75C0[];
    extern s32 lbl_8056FD60;
    extern s32 lbl_8056FD64;
    extern s32 lbl_8056FD68;
    extern s32 lbl_8056FD6C;

    lbl_8056FD64 = 0;
    lbl_8056FD68 = 0;
    lbl_8056FD6C = 0;
    lbl_8056FD60 = fn_8037047C(fn_80017C44);
    fn_8000ECA8(lbl_803B75C0);
}

void fn_80017C04(void) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_803704CC(s32);
    extern const u8 lbl_803B75C0[];
    extern s32 lbl_8056FD60;

    fn_803704CC(lbl_8056FD60);
    fn_8000ECA8(lbl_803B75C0 + 0x2A);
}

s32 fn_80017C3C(void) {
    extern s32 lbl_8056FD64;
    return lbl_8056FD64;
}

void fn_80017C44(void);

void fn_80017C44(void) {
    extern s32 lbl_8056FD64;
    extern s32 lbl_8056FD6C;

    lbl_8056FD64 += 1;
    lbl_8056FD6C += 1;
}

void *fn_80017C60(s32 arg0) {
 void OSPanic(void*,s32,void*,...);
 u32 VIGetTvFormat(void);
 extern u8 lbl_803B7618[];
 
 u32 format;
 M2C_FIELD(arg0,s32*,12132)=0;
M2C_FIELD(arg0,s32*,12144)=0;
M2C_FIELD(arg0,s32*,12136)=0;
M2C_FIELD(arg0,s32*,12148)=0;
M2C_FIELD(arg0,s32*,12172)=0;
M2C_FIELD(arg0,s32*,12128)=0;
M2C_FIELD(arg0,s32*,12140)=0;
M2C_FIELD(arg0,s32*,12152)=0;
 M2C_FIELD(arg0,f32*,0x2F7C)=0.0f;
 M2C_FIELD(arg0,u8*,0x2F80)=0;
 M2C_FIELD(arg0,s32*,12180)=0;
M2C_FIELD(arg0,s32*,12184)=0;
M2C_FIELD(arg0,s32*,12188)=0;
M2C_FIELD(arg0,s32*,12192)=0;
M2C_FIELD(arg0,s32*,12196)=0;
M2C_FIELD(arg0,s32*,12204)=0;
M2C_FIELD(arg0,s32*,12164)=0;
M2C_FIELD(arg0,s32*,12176)=0;
 format=VIGetTvFormat();
 switch(format){
 case 0:M2C_FIELD(arg0,s32*,0x2F88)=0;break;
 case 1:M2C_FIELD(arg0,s32*,0x2F88)=1;break;
 case 5:M2C_FIELD(arg0,s32*,0x2F88)=0;break;
 default:OSPanic(lbl_803B7618,0x8F,lbl_803B7618+0xF);break;
 }
 M2C_FIELD(arg0,f32*,12212)=0.0f;
M2C_FIELD(arg0,f32*,12216)=0.0f;
M2C_FIELD(arg0,f32*,12220)=0.0f;
M2C_FIELD(arg0,f32*,12224)=0.0f;
 M2C_FIELD(arg0,s16*,12228)=0;
M2C_FIELD(arg0,s16*,12230)=0;
M2C_FIELD(arg0,s16*,12232)=0;
 M2C_FIELD(arg0,s32*,0x2FCC)=0;
 M2C_FIELD(arg0,s32*,0x2FD0)=0;
 return (void*)arg0;
}

M2C_UNK fn_80017D64(void *arg0) {
    void fn_80017DB8(void *);
    void fn_800182E4(void*);
    void fn_8001895C(void *);

    switch (M2C_FIELD(arg0, u32 *, 0x2F60)) {
    case 0:
        fn_80017DB8(arg0);
        break;
    case 1:
        fn_800182E4(arg0);
        fn_8001895C(arg0);
        break;
    }
}

void fn_80017DB8(void *arg0);

void fn_80017DB8(void *arg0) {
 void fn_800180E4(void*,char*,s32);
 s32 fn_8000D760(s32);
 void *fn_8037A0D0(void*,char*,s32,s32);
 s32 fn_8037A394(void*);
 void fn_8037A3D8(void*);
 s32 fn_8037A468(void*);
 M2C_UNK fn_8037A3FC(void*,s32,s32,s32);
 s32 fn_80010E2C(s32,s32);
 void fn_802B8A70(void*);
 void fn_80018A4C(void*,void*);
 M2C_UNK fn_80019290(void*,s32,s32);
 M2C_UNK fn_8031B710(void*);
 void fn_80018AD0(void*);
 void OSReport(const char *,...);
 extern u8 lbl_803B7618[];
 char sp8[0x40];
 void *obj;
 void *p;
 s32 value;
 u32 busy;
 switch(M2C_FIELD(arg0,u32*,0x2f98)) {
 case 0:
  fn_800180E4(arg0,sp8,M2C_FIELD(arg0,s32*,0x2f94));
  obj=(void*)fn_8000D760(0x10);
  if(obj) obj=fn_8037A0D0(obj,(char*)lbl_803B7618+0x34,(s32)sp8,0);
  M2C_FIELD(arg0,void**,0x2f9c)=obj;
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x2f9c))) {OSReport((char*)lbl_803B7618+0x48);M2C_FIELD(arg0,s32*,0x2f98)=8;return;}
  fn_8037A3D8(M2C_FIELD(arg0,void**,0x2f9c));
  M2C_FIELD(arg0,s32*,0x2f98)=1;
 case 1:
  if(fn_8037A394(M2C_FIELD(arg0,void**,0x2f9c))) {OSReport((char*)lbl_803B7618+0x62);M2C_FIELD(arg0,s32*,0x2f98)=8;return;}
  obj=M2C_FIELD(arg0,void**,0x2f9c);
  p=M2C_FIELD(obj,void**,0);
  busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
  if(!busy) {
   value=fn_8037A468(obj);
   M2C_FIELD(arg0,s32*,0x2fa0)=value;
   if(!value) {OSReport((char*)lbl_803B7618+0x7c);M2C_FIELD(arg0,s32*,0x2f98)=8;return;}
   M2C_FIELD(arg0,s32*,0x2f98)=2;
 case 2:
   value=fn_80010E2C(M2C_FIELD(arg0,s32*,0x2fa0),0);
   M2C_FIELD(arg0,s32*,0x2fa4)=value;
   if(value) {
    fn_8037A3FC(M2C_FIELD(arg0,void**,0x2f9c),value,0,0);
    M2C_FIELD(arg0,s32*,0x2f98)=3;
 case 3:
    if(fn_8037A394(M2C_FIELD(arg0,void**,0x2f9c))) {OSReport((char*)lbl_803B7618+0x93);M2C_FIELD(arg0,s32*,0x2f98)=8;return;}
    obj=M2C_FIELD(arg0,void**,0x2f9c);
    p=M2C_FIELD(obj,void**,0);
    busy=p?M2C_FIELD(p,u32*,4)&0x80000000:0;
    if(!busy) {
#pragma cplusplus on
     delete (DelObjC*)obj;
#pragma cplusplus reset
     M2C_FIELD(arg0,void**,0x2f9c)=0;
     M2C_FIELD(arg0,s32*,0x2f98)=4;
 case 4:
     M2C_FIELD(arg0,s32*,0x2f98)=5;
     switch(M2C_FIELD(arg0,u32*,0x2f94)) {
      case 0: M2C_FIELD(arg0,s32*,0)=M2C_FIELD(arg0,s32*,0x2fa4); break;
      case 1: M2C_FIELD(arg0,s32*,4)=M2C_FIELD(arg0,s32*,0x2fa4); break;
      case 2: M2C_FIELD(arg0,s32*,8)=M2C_FIELD(arg0,s32*,0x2fa4); break;
      case 3: M2C_FIELD(arg0,s32*,0xc)=M2C_FIELD(arg0,s32*,0x2fa4); M2C_FIELD(arg0,s32*,0x28)=(M2C_FIELD(arg0,s32*,0x2fa0)+0x1f)&~0x1f; break;
      case 4: M2C_FIELD(arg0,s32*,0x2fac)=M2C_FIELD(arg0,s32*,0x2fa4); break;
      case 5: fn_802B8A70((void*)M2C_FIELD(arg0,s32*,0x2fa4)); M2C_FIELD(arg0,s32*,0x2fb0)=M2C_FIELD(arg0,s32*,0x2fa4); M2C_FIELD(arg0,s32*,0x2f98)=6; break;
     }
    }
   }
  }
  break;
 case 5:
  M2C_FIELD(arg0,s32*,0x2f98)=0;
  M2C_FIELD(arg0,s32*,0x2f94)=M2C_FIELD(arg0,s32*,0x2f94)+1;
  M2C_FIELD(arg0,s32*,0x2fa4)=0;
  break;
 case 6:
  M2C_FIELD(arg0,s32*,0x2f60)=1;
  M2C_FIELD(arg0,s32*,0x2f98)=7;
  M2C_FIELD(arg0,s32*,0x2fa0)=0;
  M2C_FIELD(arg0,s32*,0x2fa4)=0;
  fn_80018A4C(arg0,arg0);
  fn_80019290(arg0,M2C_FIELD(arg0,s32*,0x2f84),M2C_FIELD(arg0,s32*,0x2f88));
  fn_8031B710(arg0);
  fn_80018AD0(arg0);
  break;
 }
}

/* .data 0x803DFDC8-0x803DFE60 */

void fn_800180E4(void *arg0,char *arg1,s32 arg2);

void fn_800180E4(void *arg0,char *arg1,s32 arg2) {
char *strcpy(char *,const char *);
s8 SCGetLanguage();
extern u8 lbl_803B7618[];
switch(arg2) {
case 0: {
u32 language=(u8)SCGetLanguage();
M2C_FIELD(arg0,u32 *,0x1C)=language;
switch(language) {
case 0: strcpy(arg1,(char *)lbl_803B7618+170);break;
case 1: strcpy(arg1,(char *)lbl_803B7618+182);break;
case 2: strcpy(arg1,(char *)lbl_803B7618+198);break;
case 3: strcpy(arg1,(char *)lbl_803B7618+214);break;
case 4: strcpy(arg1,(char *)lbl_803B7618+230);break;
case 5: strcpy(arg1,(char *)lbl_803B7618+246);break;
case 6: strcpy(arg1,(char *)lbl_803B7618+262);break;
case 7: strcpy(arg1,(char *)lbl_803B7618+278);break;
case 9: strcpy(arg1,(char *)lbl_803B7618+294);break;
default:M2C_FIELD(arg0,u32 *,0x1C)=0;strcpy(arg1,(char *)lbl_803B7618+0xAA);break;
}
} break;
case 1: strcpy(arg1,(char *)lbl_803B7618+310); break;
case 2: strcpy(arg1,(char *)lbl_803B7618+324); break;
case 3: strcpy(arg1,(char *)lbl_803B7618+333); break;
case 4: strcpy(arg1,(char *)lbl_803B7618+344); break;
case 5: strcpy(arg1,(char *)lbl_803B7618+361); break;
}
}

#pragma fp_contract off
void fn_800182E4(void *arg0);

void fn_800182E4(void *arg0) {
    extern void *lbl_8043B948[4]; extern u8 lbl_803B7618[]; extern s32 lbl_8043B210[24];
    extern s32 lbl_8056FCD8,lbl_8056FCE0;
    
    s32 fn_80019FEC(void); void fn_800189D0(void*); void fn_80018B60(void*); void fn_800192D8(void*);
    s32 fn_800BDBBC(void); void fn_800BDB70(void);
    s32 fn_802939F0(void); void fn_80294250(s32,s32,f32); void fn_80294480(s32,s32,s32);
    void GXSetTevKAlphaSel(s32,s32); void fn_8031B830(void); void fn_8031BA70(void); void fn_8031BA80(void);
    s32 fn_8031B8D0(void*); s32 fn_8031B940(void); s32 fn_8031B9E0(void);
    u16 fn_8035BE50(void);u16 fn_8035BE60(void);u16 fn_8035BE70(void);
    void fn_8035BEA0(u16);void fn_8035BEB0(u16);void fn_8035BEC0(u16);
    void fn_8037F988(void*,s32,s32);u32 fn_8037F9A0(void*);
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f31;
    f32 var_f0;
    u32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r30;
    s32 var_r30_4;
    s32 var_r3;
    void **var_r30_2;
    void **var_r30_3;
    s32 var_r29;
    s32 var_r29_2;
    void *temp_r3;

    var_r30 = 0;
    if (((s32) M2C_FIELD(arg0,s32*,0x2F68) == 0) && (fn_80019FEC() == 0) && (M2C_FIELD(lbl_8043B948[0],u32*,0x50) & 0x100)) {
        var_r30 = 1;
    }
    var_r3 = 0;
    if (((s32) M2C_FIELD(arg0,s32*,0x2F64) != 0) && ((s32) M2C_FIELD(arg0,s32*,0x2F8C) == 0)) {
        var_r3 = 1;
    }
    if ((var_r3 != 0) && ((s32) M2C_FIELD(arg0,s32*,0x2F74) == 0)) {
        temp_r0 = M2C_FIELD(arg0,u32*,0x2F6C);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            if (var_r30 != 0) {
                if (fn_800BDBBC() != 0) {
                    fn_800BDB70();
                }
                M2C_FIELD(arg0,f32*,0x2FB4) = ((f32(*)(s32))fn_80011F28)(0);
                M2C_FIELD(arg0,f32*,0x2FB8) = (f32) fn_80011CF4(0);
                M2C_FIELD(arg0,f32*,0x2FBC) = (f32) fn_80011CF4(1);
                temp_r3 = (void*)fn_802939F0();
                temp_r4 = M2C_FIELD(temp_r3,s32*,0x24);
                temp_r0_2 = M2C_FIELD(temp_r3,s32*,0x28);
                if (temp_r0_2 >= temp_r4) {
                    var_f0 = M2C_FIELD(temp_r3,f32*,0x20);
                } else {
                    var_f0 = M2C_FIELD(temp_r3,f32*,0x1C) + (((f32) temp_r0_2 * (M2C_FIELD(temp_r3,f32*,0x20) - M2C_FIELD(temp_r3,f32*,0x1C))) / (f32) temp_r4);
                }
                M2C_FIELD(arg0,f32*,0x2FC0) = var_f0;
                M2C_FIELD(arg0,u16*,0x2FC4) = fn_8035BE50();
                M2C_FIELD(arg0,u16*,0x2FC6) = fn_8035BE60();
                M2C_FIELD(arg0,u16*,0x2FC8) = fn_8035BE70();
                fn_80011CE8(0, 0.0f);
                fn_80011CE8(1, 0.0f);
                fn_80294250(fn_802939F0(),0x1E, 0.0f);
                fn_80294480(fn_802939F0(),0, 0x19);
                fn_80294480(fn_802939F0(),1, 0x19);
                fn_80294480(fn_802939F0(),2, 0x19);
                if (fn_80011EF0(0) != 0) {
                    M2C_FIELD(arg0,s32*,0x2FCC) = 1;
                } else {
                    fn_80011ED4(0);
                    M2C_FIELD(arg0,s32*,0x2FCC) = 0;
                }
                fn_80011CAC(0, 1);
                fn_80011CAC(1, 1);
                fn_80011F84(1);
                M2C_FIELD(arg0,u32*,0x2FD0) = fn_8037F9A0(lbl_8043B948[0]);
                M2C_FIELD(arg0,u32*,0x2F6C) = 1;
            case 1:                                 /* switch 1 */
                fn_800189D0(arg0);
                var_r29 = 0;
                var_r30_2 = lbl_8043B948;
                do {
                    fn_8037F988(*var_r30_2, 1, var_r29);
                    var_r29 += 1;
                    var_r30_2++;
                } while (var_r29 < 4);
                M2C_FIELD(arg0,s32*,0x2F68) = 1;
                M2C_FIELD(arg0,u32*,0x2F6C) = 2;
            case 2:                                 /* switch 1 */
                fn_8031BA80();
                fn_80018B60(arg0);
                if (fn_8031B8D0((u8*)arg0 + 0x40) >= 0) {
                    OSReport((char*)lbl_803B7618 + 0x179, fn_8031B940());
                    OSReport((char*)lbl_803B7618 + 0x188, fn_8031B9E0());
                    temp_r3_2 = fn_8031B940();
                    switch (temp_r3_2) {            /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        M2C_FIELD(arg0,s32*,0x2F68) = 0;
                        fn_80011F1C(0, M2C_FIELD(arg0,f32*,0x2FB4));
                        fn_80011CE8(0, M2C_FIELD(arg0,f32*,0x2FB8));
                        fn_80011CE8(1, M2C_FIELD(arg0,f32*,0x2FBC));
                        temp_f31 = M2C_FIELD(arg0,f32*,0x2FC0);
                        fn_80294250(fn_802939F0(),0, temp_f31);
                        fn_8035BEA0(M2C_FIELD(arg0,u16*,0x2FC4));
                        fn_8035BEB0(M2C_FIELD(arg0,u16*,0x2FC6));
                        fn_8035BEC0(M2C_FIELD(arg0,u16*,0x2FC8));
                        if ((s32) M2C_FIELD(arg0,s32*,0x2FCC) == 0) {
                            fn_80011EB8(0);
                        }
                        M2C_FIELD(arg0,s32*,0x2FCC) = 0;
                        fn_80011CAC(0, 0);
                        fn_80011CAC(1, 0);
                        fn_80011F84(0);
                        var_r29_2 = 0;
                        var_r30_3 = lbl_8043B948;
                        do {
                            if (((u32) M2C_FIELD(arg0,u32*,0x2FD0) != 1U) || (var_r29_2 != 0)) {
                                fn_8037F988(*var_r30_3, 0, var_r29_2);
                            }
                            var_r29_2 += 1;
                            var_r30_3++;
                        } while (var_r29_2 < 4);
                        var_r30_4 = 0;
                        do {
                            GXSetTevKAlphaSel(var_r30_4, 0x10);
                            var_r30_4 += 1;
                        } while (var_r30_4 < 0x10);
                        M2C_FIELD(arg0,u32*,0x2F6C) = 0;
                        return;
                    case 1:                         /* switch 2 */
                        OSReport((char*)lbl_803B7618 + 0x197);
                        lbl_8056FCE0 = 1;
                        goto block_43;
                    case 2:                         /* switch 2 */
                        OSReport((char*)lbl_803B7618 + 0x1AB);
                        lbl_8056FCD8 = 1;
                        goto block_43;
                    default:                        /* switch 2 */
block_43:
                        fn_8031B830();
                        fn_8031BA70();
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x2FA8), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x2FAC), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x10), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x0), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x4), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x8), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0xC), 0);
                        fn_80010E90(M2C_FIELD(arg0,s32*,0x2FB0), 0);
                        fn_800192D8(arg0);
                        return;

                    }
                }
            }
            break;
        }
    } else if (((s32) M2C_FIELD(arg0,s32*,0x2F70) != 0) && ((s32) M2C_FIELD(arg0,s32*,0x2F90) != 0)) {
        temp_r0_3 = M2C_FIELD(arg0,u32*,0x2F78);
        switch (temp_r0_3) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            if (var_r30 != 0) {
                M2C_FIELD(arg0,s32*,0x2F74) = 1;
                M2C_FIELD(arg0,u32*,0x2F78) = 1;
                M2C_FIELD(arg0,f32*,0x2F7C) = (f32) 15.0f;
            case 1:                                 /* switch 3 */
                temp_f2_2 = M2C_FIELD(arg0,f32*,0x2F7C) - ((f32) (u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44));
                M2C_FIELD(arg0,f32*,0x2F7C) = temp_f2_2;
                if (temp_f2_2 < 0.0f) {
                    M2C_FIELD(arg0,u32*,0x2F78) = 2;
                    M2C_FIELD(arg0,f32*,0x2F7C) = (f32) 6e+01f;
                    M2C_FIELD(arg0,u8*,0x2F80) = -1;
                    return;
                }
                M2C_FIELD(arg0,u8*,0x2F80) = (s8) (255.9f * (1.0f - (temp_f2_2 / 15.0f)));
                return;
            }
            break;
        case 2:                                     /* switch 3 */
            temp_f1 = M2C_FIELD(arg0,f32*,0x2F7C) - ((f32) (u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44));
            M2C_FIELD(arg0,f32*,0x2F7C) = temp_f1;
            if (temp_f1 < 0.0f) {
                M2C_FIELD(arg0,u32*,0x2F78) = 3;
                M2C_FIELD(arg0,f32*,0x2F7C) = (f32) 15.0f;
                return;
            }
            break;
        case 3:                                     /* switch 3 */
            temp_f2_3 = M2C_FIELD(arg0,f32*,0x2F7C) - ((f32) (u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210,f32*,0x44));
            M2C_FIELD(arg0,f32*,0x2F7C) = temp_f2_3;
            if (temp_f2_3 < 0.0f) {
                M2C_FIELD(arg0,s32*,0x2F74) = 0;
                M2C_FIELD(arg0,u32*,0x2F78) = 0;
                M2C_FIELD(arg0,f32*,0x2F7C) = (f32) 0.0f;
                M2C_FIELD(arg0,u8*,0x2F80) = 0;
                return;
            }
            M2C_FIELD(arg0,u8*,0x2F80) = (s8) (255.9f * (temp_f2_3 / 15.0f));
            return;
        default:                                    /* switch 3 */
            OSReport((char*)lbl_803B7618 + 0x1B3);
            break;
        }
    }
}

void fn_8001895C(void *arg0);

void fn_8001895C(void *arg0) {
    M2C_UNK fn_80018F30();
    void fn_8001906C(void *, u8);
    M2C_UNK fn_8031B910();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2F68) != 0) {
        fn_80018F30();
        fn_8031B910();
        return;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x2F90) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x2F74) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x2F70) != 0)) {
        fn_80018F30();
        fn_8001906C(arg0, M2C_FIELD(arg0, u8 *, 0x2F80));
    }
}

void fn_800189D0(void *arg0);

void fn_800189D0(void *arg0) {
    void fn_80018B24(void *);
    M2C_UNK fn_80019290(void *, s32, s32);
    M2C_UNK fn_8031B8A0();
    M2C_UNK fn_8031B970(s32);
    s32 temp_r6;

    memset((u8 *) arg0 + 0x80, 0, 0x2C0);
    temp_r6 = (s32) arg0 + 0x80;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r6;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r6 + 0xB0;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r6 + 0x160;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r6 + 0x210;
    fn_80018B24(arg0);
    fn_80019290(arg0, M2C_FIELD(arg0, s32 *, 0x2F84), M2C_FIELD(arg0, s32 *, 0x2F88));
    fn_8031B8A0();
    fn_8031B970(1);
}

void fn_80018A4C(void *arg0, void *arg1);

void fn_80018A4C(void *arg0, void *arg1) {
    s32 fn_80010E2C(s32, s32);
    s32 fn_80018AC8(void);

    M2C_FIELD(arg1, s32 (**)(void), 0x14) = fn_80018AC8;
    M2C_FIELD(arg1, s32 *, 0x18) = 1;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    M2C_FIELD(arg1, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x38) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg1, s32 *, 0x10) = fn_80010E2C(0x80000, 0);
    M2C_FIELD(arg1, s32 *, 0x2C) = 0x80000;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

s32 fn_80018AC8(void);

s32 fn_80018AC8(void) {
    return 0;
}

void fn_80018AD0(void *arg0);

void fn_80018AD0(void *arg0) {
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_8031BA10(s32, s32, s32);
    s32 size = 0x18700;

    M2C_FIELD(arg0, s32 *, 0x2FA8) = fn_80010E2C(size, 0);
    fn_8031BA10(M2C_FIELD(arg0, s32 *, 0x2FAC), M2C_FIELD(arg0, s32 *, 0x2FA8), size);
}

void fn_80018B24(void *arg0);

void fn_80018B24(void *arg0) {
    
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

void fn_80018B60(void *arg0) {
    s32 fn_802C2DB0(s32, s32 *);
    s32 fn_80340070(s32, void *, s32);
    s32 fn_80018DA0(s32, void *);
    s32 fn_80018CE8(void *, void *, f32, f32);
    void VISetBlack(s32);
    void VIFlush(void);
    void *memcpy(void *, const void *, unsigned long);
    s32 sp8[4];
    s32 i;
    s32 zero = 0;
    s32 t;
    s32 status;
    s32 t2;
    u8 *p0;
    u8 *pA;
    u8 *p1;
    u8 *pB;
    u8 *p2;
    u8 *p3;

    p0 = (u8 *) arg0;
    pA = (u8 *) arg0 + 0x340;
    p1 = (u8 *) arg0;
    pB = (u8 *) arg0;
    p2 = (u8 *) arg0 + 0x80;
    p3 = (u8 *) arg0 + 0x44;
    for (i = 0; i < 4; i++) {
        M2C_FIELD(p0 + i * 4, s32 *, 0x2F50) = fn_802C2DB0(i, &sp8[i]);
        M2C_FIELD(p1 + i * 0x10, s32 *, 0x4C) = sp8[i];
        status = fn_80340070(i, pA + i * 0xB00, 0x10);
        M2C_FIELD(p0 + i * 4, s32 *, 0x2F40) = status;
        if (status != 0) {
            memcpy(p2 + i * 0xB0, pA + i * 0xB00, 0xB0);
        }
        status = M2C_FIELD(p0 + i * 4, s32 *, 0x2F50);
        if ((u32) (status + 4) <= 2 || status == -7 || status == 0) {
            M2C_FIELD(p1 + i * 0x10, void **, 0x40) = p2 + i * 0xB0;
            t = fn_80018DA0(M2C_FIELD(p2 + i * 0xB0, s32 *, 0x60),
                            p3 + i * 0x10);
            t2 = fn_80018CE8(p3 + i * 0x10,
                             M2C_FIELD(p1 + i * 0x10, void **, 0x40),
                             M2C_FIELD(M2C_FIELD(p1 + i * 0x10, void **, 0x40), f32 *, 0x6C),
                             M2C_FIELD(M2C_FIELD(p1 + i * 0x10, void **, 0x40), f32 *, 0x70));
            if ((t | t2) == 0) {
                if (M2C_FIELD(M2C_FIELD(p1 + i * 0x10, void **, 0x40), s8 *, 0x5E) > 0) {
                    M2C_FIELD(p1 + i * 0x10, f32 *, 0x44) =
                        M2C_FIELD(M2C_FIELD(p1 + i * 0x10, void **, 0x40), f32 *, 0x20);
                    M2C_FIELD(p1 + i * 0x10, f32 *, 0x48) =
                        M2C_FIELD(M2C_FIELD(p1 + i * 0x10, void **, 0x40), f32 *, 0x24);
                }
            }
            if (M2C_FIELD(pB + i * 0xB0, u32 *, 0x84) == 0x200) {
                VISetBlack(0);
                VIFlush();
            }
        } else {
            M2C_FIELD(p1 + i * 0x10, void **, 0x40) = (void *) zero;
            memset(p2 + i * 0xB0, 0, 0xB0);
        }
    }
}

f32 fn_80018CC0(f32 farg0, f32 farg1) {
    f32 var_f2;

    if (farg0 > farg1) {
        var_f2 = farg1;
    } else {
        farg1 = -farg1;
        if (farg0 < farg1) {
            var_f2 = farg1;
        } else {
            var_f2 = farg0;
        }
    }
    return var_f2;
}

s32 fn_80018CE8(void *arg0, void *arg1, f32 farg0, f32 farg1);

s32 fn_80018CE8(void *arg0, void *arg1, f32 farg0, f32 farg1) {
    f32 fn_80018CC0(f32, f32);

    f32 temp_f30;
    f32 temp_f31;

    farg0 /= 28.444445f;
    temp_f31 = farg1 / 28.444445f;
    temp_f30 = fn_80018CC0(farg0, 1.0f);
    temp_f31 = fn_80018CC0(temp_f31, 1.0f);
    if ((0.0f == temp_f30) && (0.0f == temp_f31)) {
        return 0;
    }
    M2C_FIELD(arg0, f32 *, 0) = fn_80018CC0(M2C_FIELD(arg0, f32 *, 0) + temp_f30, 1.0f);
    M2C_FIELD(arg0, f32 *, 4) = fn_80018CC0(M2C_FIELD(arg0, f32 *, 4) - temp_f31, 1.0f);
    return 1;
}

s32 fn_80018DA0(s32 arg0, void *arg1);

s32 fn_80018DA0(s32 arg0, void *arg1) {
 f32 fn_80018CC0(f32,f32);
 
 switch(arg0&0xC003) {
 case 1: M2C_FIELD(arg1,f32*,4)-=0.03515625f; break;
 case 2: M2C_FIELD(arg1,f32*,0)-=0.03515625f; break;
 case 0x4000: M2C_FIELD(arg1,f32*,4)+=0.03515625f; break;
 case 0x8000: M2C_FIELD(arg1,f32*,0)+=0.03515625f; break;
 case 3: M2C_FIELD(arg1,f32*,4)-=0.024858983f; M2C_FIELD(arg1,f32*,0)-=0.024858983f; break;
 case 0x8001: M2C_FIELD(arg1,f32*,4)-=0.024858983f; M2C_FIELD(arg1,f32*,0)+=0.024858983f; break;
 case 0x4002: M2C_FIELD(arg1,f32*,4)+=0.024858983f; M2C_FIELD(arg1,f32*,0)-=0.024858983f; break;
 case 0xC000: M2C_FIELD(arg1,f32*,4)+=0.024858983f; M2C_FIELD(arg1,f32*,0)+=0.024858983f; break;
 default: return 0;
 }
 M2C_FIELD(arg1,f32*,0)=fn_80018CC0(M2C_FIELD(arg1,f32*,0),1.0f);
 M2C_FIELD(arg1,f32*,4)=fn_80018CC0(M2C_FIELD(arg1,f32*,4),1.0f);
 return 1;
}

M2C_UNK fn_80018F30(void);

M2C_UNK fn_80018F30(void) {
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevSwapMode(s32,s32,s32);
M2C_UNK GXSetTevSwapModeTable(s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTevStages(s32);
M2C_UNK GXSetCurrentMtx(s32);
M2C_UNK GXSetCullMode(s32);
M2C_UNK GXClearVtxDesc();
M2C_UNK GXSetNumChans(s32);
M2C_UNK GXSetNumTexGens(s32);
M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetTevOp(s32,s32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);
M2C_UNK fn_80316A50(s32,s32,s32);
M2C_UNK fn_80345F00(void*);
M2C_UNK GXLoadPosMtxImm(void*,s32);
M2C_UNK fn_80346660(void*,f32,f32,f32,f32,f32,f32);
M2C_UNK GXSetProjection(void*,s32);

f32 sp48[12];
f32 sp8[16];
GXSetTevSwapModeTable(0,0,1,2,3);
GXSetTevSwapMode(0,0,0);
fn_80345F00(sp48);
GXLoadPosMtxImm(sp48,3);
fn_80346660(sp8,228.0f,-228.0f,-304.0f,304.0f,0.0f,5e+02f);
GXSetProjection(sp8,1);
GXSetCullMode(0);
GXClearVtxDesc();
GXSetVtxAttrFmt(4,9,0,4,0);
GXSetVtxAttrFmt(4,11,0,1,0);
GXSetVtxDesc(9,1);
GXSetVtxDesc(11,1);
GXSetNumChans(1);
GXSetNumTexGens(0);
GXSetNumTevStages(1);
GXSetTevOrder(0,255,255,4);
GXSetTevOp(0,4);
fn_803169A0(0,0,0,0);
fn_80316A50(1,3,1);
GXSetCurrentMtx(3);
}

extern const u32 lbl_80570F50;
void fn_8001906C(void *arg0,u8 arg1);

void fn_8001906C(void *arg0,u8 arg1) {
M2C_UNK GXClearVtxDesc(void);
M2C_UNK GXSetVtxAttrFmt(s32,s32,s32,s32,s32);
M2C_UNK GXSetVtxDesc(s32,s32);
M2C_UNK GXSetNumChans(s32);
M2C_UNK GXSetChanCtrl(s32,s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTexGens(s32);
M2C_UNK GXSetTexCoordGen2(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetNumTevStages(s32);
M2C_UNK GXSetTevOrder(s32,s32,s32,s32);
M2C_UNK GXSetTevColorIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevColorOp(s32,s32,s32,s32,s32,s32);
M2C_UNK GXSetTevAlphaIn(s32,s32,s32,s32,s32);
M2C_UNK GXSetTevAlphaOp(s32,s32,s32,s32,s32,s32);
M2C_UNK fn_803169A0(s32,s32,s32,s32);
M2C_UNK fn_80316A50(s32,s32,s32);
M2C_UNK GXSetCurrentMtx(s32);
void GXBegin(u32,u32,u32);
void GXLoadTexObj(void *,u32);
M2C_UNK GXSetTevColor(s32,void *);
M2C_UNK fn_802B8BB0(s32,void *,s32);
u8 texture[32];
u32 copy;
u32 color;
GXClearVtxDesc();
GXSetVtxAttrFmt(5,9,0,3,0);
GXSetVtxAttrFmt(5,13,1,3,0);
GXSetVtxDesc(9,1);
GXSetVtxDesc(13,1);
GXSetNumChans(1);
GXSetChanCtrl(4,0,1,1,0,0,2);
GXSetNumTexGens(1);
GXSetTexCoordGen2(0,1,4,60,0,125);
GXSetNumTevStages(1);
color=lbl_80570F50;
((u8*)&color)[3]=arg1;
copy=color;
GXSetTevColor(1,&copy);
GXSetTevOrder(0,0,0,255);
GXSetTevColorIn(0,15,15,15,8);
GXSetTevColorOp(0,0,0,0,1,0);
GXSetTevAlphaIn(0,7,1,4,7);
GXSetTevAlphaOp(0,0,0,0,1,0);
fn_803169A0(1,4,5,0);
fn_80316A50(0,3,0);
GXSetCurrentMtx(3);
fn_802B8BB0(M2C_FIELD(arg0,s32*,0x2FB0),texture,0);
GXLoadTexObj(texture,0);
GXBegin(0x80,5,4);
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=-256;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=188;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=0;
*(volatile s16*)0xCC008000=-200;
*(volatile s16*)0xCC008000=132;
*(volatile s16*)0xCC008000=1;
*(volatile s16*)0xCC008000=1;
}

const u32 lbl_80570F50 = 0xFFFFFF00;

M2C_UNK fn_80019290(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_80019290(void *arg0, s32 arg1, s32 arg2) {

    if (arg1 == 0) {
        M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x34) = 1.3684211f;
        M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = 1.2f;
}

void fn_800192D8(void *arg0);

void fn_800192D8(void *arg0) {
    M2C_UNK fn_800194F4();
    M2C_FIELD(arg0, s32 *, 0x2F64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F70) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F68) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F74) = 0;
    fn_800194F4();
    M2C_FIELD(arg0, s32 *, 0x2F60) = 2;
}

void fn_80019320(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2F90) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2F70) = 1;
    }
}

s32 fn_80019FEC(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD60 = 0;
s32 lbl_8056FD64 = 0;
s32 lbl_8056FD68 = 0;
s32 lbl_8056FD6C = 0;

const u8 lbl_803B75C0[88] = 
    "[Gnk] VSync callback library initialized.\0"
    "[Gnk] VSync callback library released.\0\0\0\0\0\0\0";
__declspec(section ".rodata") u8 lbl_803B7618[456] = 
    "homebutton.cpp\0"
    "VIGetTvFormat()t: invalid TV format\n\0"
    "def+hbm/HomeButton2\0"
    "[HBM]Read: IzFile error1\n\0"
    "[HBM]Read: IzFile error2\n\0"
    "[HBM]Read: size error\n\0"
    "[HBM]Read: read error\n\0"
    "homeBtn.arc\0"
    "homeBtn_ENG.arc\0"
    "homeBtn_GER.arc\0"
    "homeBtn_FRA.arc\0"
    "homeBtn_SPA.arc\0"
    "homeBtn_ITA.arc\0"
    "homeBtn_NED.arc\0"
    "homeBtn_CHN.arc\0"
    "homeBtn_KOR.arc\0"
    "SpeakerSe.arc\0"
    "home.csv\0"
    "config.txt\0"
    "HomeButtonSe.arc\0"
    "homeBtnIcon.tpl\0"
    "Select Btn:%d\n\0"
    "Reassigned:%d\n\0"
    "Return to WiiMenu.\n\0"
    "Reset.\n\0"
    "[HBM]unknown error.\n";
