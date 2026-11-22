/* Functions from 0x80017BB8 to 0x80019338, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80019320.h"
#include "cls/Obj80439418.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80017C60: first parameter of fn_80017C60 */
#define S80017C60_MEMBERS \
    u8 p0[0x2F60]; \
    s32 f2F60; \
    s32 f2F64; \
    s32 f2F68; \
    s32 f2F6C; \
    s32 f2F70; \
    s32 f2F74; \
    s32 f2F78; \
    f32 f2F7C; \
    u8 f2F80; \
    u8 p2F81[0x3]; \
    s32 f2F84; \
    s32 f2F88; \
    s32 f2F8C; \
    s32 f2F90; \
    s32 f2F94; \
    s32 f2F98; \
    s32 f2F9C; \
    s32 f2FA0; \
    s32 f2FA4; \
    u8 p2FA8[0x4]; \
    s32 f2FAC; \
    u8 p2FB0[0x4]; \
    f32 f2FB4; \
    f32 f2FB8; \
    f32 f2FBC; \
    f32 f2FC0; \
    s16 f2FC4; \
    s16 f2FC6; \
    s16 f2FC8; \
    u8 p2FCA[0x2]; \
    s32 f2FCC; \
    s32 f2FD0;
typedef struct S80017C60 { S80017C60_MEMBERS } S80017C60;
/* S80017D64: first parameter of fn_80017D64, fn_80017DB8, fn_800180E4, fn_800182E4, fn_8001895C, fn_800189D0 ... */
#define S80017D64_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    f32 f74; \
    f32 f78; \
    s32 f7C; \
    u8 p80[0x2EE0]; \
    s32 f2F60; \
    s32 f2F64; \
    s32 f2F68; \
    u32 f2F6C; \
    s32 f2F70; \
    s32 f2F74; \
    u32 f2F78; \
    f32 f2F7C; \
    u8 f2F80; \
    u8 p2F81[0x3]; \
    s32 f2F84; \
    s32 f2F88; \
    s32 f2F8C; \
    s32 f2F90; \
    s32 f2F94; \
    s32 f2F98; \
    Obj80439418 *f2F9C; \
    s32 f2FA0; \
    s32 f2FA4; \
    s32 f2FA8; \
    s32 f2FAC; \
    s32 f2FB0; \
    f32 f2FB4; \
    f32 f2FB8; \
    f32 f2FBC; \
    f32 f2FC0; \
    u16 f2FC4; \
    u16 f2FC6; \
    u16 f2FC8; \
    u8 p2FCA[0x2]; \
    s32 f2FCC; \
    u32 f2FD0;
typedef struct S80017D64 { S80017D64_MEMBERS } S80017D64;
/* S80018CE8: first parameter of fn_80018CE8, pointer type inferred from use (tinf): fn_80018DA0:arg1 */
#define S80018CE8_MEMBERS \
    f32 f0; \
    f32 f4;
typedef struct S80018CE8 { S80018CE8_MEMBERS } S80018CE8;
/* S80017DB8_p: pointer type inferred from use (tinf): fn_80017DB8:p */
#define S80017DB8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80017DB8_p { S80017DB8_p_MEMBERS } S80017DB8_p;
/* S800182E4_temp_r3: pointer type inferred from use (tinf): fn_800182E4:temp_r3 */
#define S800182E4_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    s32 f28;
typedef struct S800182E4_temp_r3 { S800182E4_temp_r3_MEMBERS } S800182E4_temp_r3;
#include "cls/Obj80439668.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };

s32 fn_800194F4(void);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

void *memset(void *, int, unsigned long);

struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };

void OSReport(const char *,...);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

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

extern s32 lbl_8043B210[24];
extern void *lbl_8043B948[4];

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
 ((S80017C60 *)arg0)->f2F64=0;
((S80017C60 *)arg0)->f2F70=0;
((S80017C60 *)arg0)->f2F68=0;
((S80017C60 *)arg0)->f2F74=0;
((S80017C60 *)arg0)->f2F8C=0;
((S80017C60 *)arg0)->f2F60=0;
((S80017C60 *)arg0)->f2F6C=0;
((S80017C60 *)arg0)->f2F78=0;
 ((S80017C60 *)arg0)->f2F7C=0.0f;
 ((S80017C60 *)arg0)->f2F80=0;
 ((S80017C60 *)arg0)->f2F94=0;
((S80017C60 *)arg0)->f2F98=0;
((S80017C60 *)arg0)->f2F9C=0;
((S80017C60 *)arg0)->f2FA0=0;
((S80017C60 *)arg0)->f2FA4=0;
((S80017C60 *)arg0)->f2FAC=0;
((S80017C60 *)arg0)->f2F84=0;
((S80017C60 *)arg0)->f2F90=0;
 format=VIGetTvFormat();
 switch(format){
 case 0:((S80017C60 *)arg0)->f2F88=0;break;
 case 1:((S80017C60 *)arg0)->f2F88=1;break;
 case 5:((S80017C60 *)arg0)->f2F88=0;break;
 default:OSPanic(lbl_803B7618,0x8F,lbl_803B7618+0xF);break;
 }
 ((S80017C60 *)arg0)->f2FB4=0.0f;
((S80017C60 *)arg0)->f2FB8=0.0f;
((S80017C60 *)arg0)->f2FBC=0.0f;
((S80017C60 *)arg0)->f2FC0=0.0f;
 ((S80017C60 *)arg0)->f2FC4=0;
((S80017C60 *)arg0)->f2FC6=0;
((S80017C60 *)arg0)->f2FC8=0;
 ((S80017C60 *)arg0)->f2FCC=0;
 ((S80017C60 *)arg0)->f2FD0=0;
 return (void*)arg0;
}

M2C_UNK fn_80017D64(S80017D64 *arg0) {
    void fn_80017DB8(S80017D64 *);
    void fn_800182E4(S80017D64 *);
    void fn_8001895C(S80017D64 *);

    switch ((u32)arg0->f2F60) {
    case 0:
        fn_80017DB8(arg0);
        break;
    case 1:
        fn_800182E4(arg0);
        fn_8001895C(arg0);
        break;
    }
}

void fn_80017DB8(S80017D64 *arg0);

void fn_80017DB8(S80017D64 *arg0) {
 void fn_800180E4(S80017D64 *,char*,s32);
 s32 fn_8000D760(s32);
 void *fn_8037A0D0(void*,char*,s32,s32);
 s32 fn_8037A394(void*);
 void fn_8037A3D8(void*);
 s32 fn_8037A468(void*);
 M2C_UNK fn_8037A3FC(void*,s32,s32,s32);
 s32 fn_80010E2C(s32,s32);
 void fn_802B8A70(void*);
 void fn_80018A4C(void*,void*);
 M2C_UNK fn_80019290(S80017D64 *,s32,s32);
 M2C_UNK fn_8031B710(void*);
 void fn_80018AD0(S80017D64 *);
 void OSReport(const char *,...);
 extern u8 lbl_803B7618[];
 char sp8[0x40];
 Obj80439418 *obj;
 S80017DB8_p *p;
 s32 value;
 u32 busy;
 switch((u32)arg0->f2F98) {
 case 0:
  fn_800180E4(arg0,sp8,arg0->f2F94);
  obj=(Obj80439418 *)(void*)fn_8000D760(0x10);
  if(obj) obj=(Obj80439418 *)fn_8037A0D0(obj,(char*)lbl_803B7618+0x34,(s32)sp8,0);
  arg0->f2F9C=obj;
  if(fn_8037A394(arg0->f2F9C)) {OSReport((char*)lbl_803B7618+0x48);arg0->f2F98=8;return;}
  fn_8037A3D8(arg0->f2F9C);
  arg0->f2F98=1;
 case 1:
  if(fn_8037A394(arg0->f2F9C)) {OSReport((char*)lbl_803B7618+0x62);arg0->f2F98=8;return;}
  obj=arg0->f2F9C;
  p=(S80017DB8_p *)obj->f0;
  busy=p?p->f4&0x80000000:0;
  if(!busy) {
   value=fn_8037A468(obj);
   arg0->f2FA0=value;
   if(!value) {OSReport((char*)lbl_803B7618+0x7c);arg0->f2F98=8;return;}
   arg0->f2F98=2;
 case 2:
   value=fn_80010E2C(arg0->f2FA0,0);
   arg0->f2FA4=value;
   if(value) {
    fn_8037A3FC(arg0->f2F9C,value,0,0);
    arg0->f2F98=3;
 case 3:
    if(fn_8037A394(arg0->f2F9C)) {OSReport((char*)lbl_803B7618+0x93);arg0->f2F98=8;return;}
    obj=arg0->f2F9C;
    p=(S80017DB8_p *)obj->f0;
    busy=p?p->f4&0x80000000:0;
    if(!busy) {
     delete (DelObjC*)obj;
     arg0->f2F9C=0;
     arg0->f2F98=4;
 case 4:
     arg0->f2F98=5;
     switch((u32)arg0->f2F94) {
      case 0: arg0->f0=arg0->f2FA4; break;
      case 1: arg0->f4=arg0->f2FA4; break;
      case 2: arg0->f8=arg0->f2FA4; break;
      case 3: arg0->fC=arg0->f2FA4; arg0->f28=(arg0->f2FA0+0x1f)&~0x1f; break;
      case 4: arg0->f2FAC=arg0->f2FA4; break;
      case 5: fn_802B8A70((void*)arg0->f2FA4); arg0->f2FB0=arg0->f2FA4; arg0->f2F98=6; break;
     }
    }
   }
  }
  break;
 case 5:
  arg0->f2F98=0;
  arg0->f2F94=arg0->f2F94+1;
  arg0->f2FA4=0;
  break;
 case 6:
  arg0->f2F60=1;
  arg0->f2F98=7;
  arg0->f2FA0=0;
  arg0->f2FA4=0;
  fn_80018A4C(arg0,arg0);
  fn_80019290(arg0,arg0->f2F84,arg0->f2F88);
  fn_8031B710(arg0);
  fn_80018AD0(arg0);
  break;
 }
}

void fn_800180E4(S80017D64 *arg0,char *arg1,s32 arg2);

void fn_800180E4(S80017D64 *arg0,char *arg1,s32 arg2) {
char *strcpy(char *,const char *);
s8 SCGetLanguage();
extern u8 lbl_803B7618[];
switch(arg2) {
case 0: {
u32 language=(u8)SCGetLanguage();
arg0->f1C=language;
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
default:arg0->f1C=0;strcpy(arg1,(char *)lbl_803B7618+0xAA);break;
}
} break;
case 1: strcpy(arg1,(char *)lbl_803B7618+310); break;
case 2: strcpy(arg1,(char *)lbl_803B7618+324); break;
case 3: strcpy(arg1,(char *)lbl_803B7618+333); break;
case 4: strcpy(arg1,(char *)lbl_803B7618+344); break;
case 5: strcpy(arg1,(char *)lbl_803B7618+361); break;
}
}

void fn_800182E4(S80017D64 *arg0);

typedef struct V_fn_800182E4_lbl_8043B948_0 {
    u8 p0[0x50];
    u32 f50;
} V_fn_800182E4_lbl_8043B948_0;
void fn_800182E4(S80017D64 *arg0) {
    extern void *lbl_8043B948[4]; extern u8 lbl_803B7618[]; extern s32 lbl_8043B210[24];
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCE0;
    
    s32 fn_80019FEC(void); void fn_800189D0(S80017D64 *); void fn_80018B60(void*); void fn_800192D8(S80017D64 *);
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
    S800182E4_temp_r3 *temp_r3;

    var_r30 = 0;
    if (((s32) arg0->f2F68 == 0) && (fn_80019FEC() == 0) && (((V_fn_800182E4_lbl_8043B948_0 *)lbl_8043B948[0])->f50 & 0x100)) {
        var_r30 = 1;
    }
    var_r3 = 0;
    if (((s32) arg0->f2F64 != 0) && ((s32) arg0->f2F8C == 0)) {
        var_r3 = 1;
    }
    if ((var_r3 != 0) && ((s32) arg0->f2F74 == 0)) {
        temp_r0 = arg0->f2F6C;
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            if (var_r30 != 0) {
                if (fn_800BDBBC() != 0) {
                    fn_800BDB70();
                }
                arg0->f2FB4 = ((f32(*)(s32))fn_80011F28)(0);
                arg0->f2FB8 = (f32) fn_80011CF4(0);
                arg0->f2FBC = (f32) fn_80011CF4(1);
                temp_r3 = (S800182E4_temp_r3 *)(void*)fn_802939F0();
                temp_r4 = temp_r3->f24;
                temp_r0_2 = temp_r3->f28;
                if (temp_r0_2 >= temp_r4) {
                    var_f0 = temp_r3->f20;
                } else {
                    var_f0 = temp_r3->f1C + (((f32) temp_r0_2 * (temp_r3->f20 - temp_r3->f1C)) / (f32) temp_r4);
                }
                arg0->f2FC0 = var_f0;
                arg0->f2FC4 = fn_8035BE50();
                arg0->f2FC6 = fn_8035BE60();
                arg0->f2FC8 = fn_8035BE70();
                fn_80011CE8(0, 0.0f);
                fn_80011CE8(1, 0.0f);
                fn_80294250(fn_802939F0(),0x1E, 0.0f);
                fn_80294480(fn_802939F0(),0, 0x19);
                fn_80294480(fn_802939F0(),1, 0x19);
                fn_80294480(fn_802939F0(),2, 0x19);
                if (fn_80011EF0(0) != 0) {
                    arg0->f2FCC = 1;
                } else {
                    fn_80011ED4(0);
                    arg0->f2FCC = 0;
                }
                fn_80011CAC(0, 1);
                fn_80011CAC(1, 1);
                fn_80011F84(1);
                arg0->f2FD0 = fn_8037F9A0(lbl_8043B948[0]);
                arg0->f2F6C = 1;
            case 1:                                 /* switch 1 */
                fn_800189D0(arg0);
                var_r29 = 0;
                var_r30_2 = lbl_8043B948;
                do {
                    fn_8037F988(*var_r30_2, 1, var_r29);
                    var_r29 += 1;
                    var_r30_2++;
                } while (var_r29 < 4);
                arg0->f2F68 = 1;
                arg0->f2F6C = 2;
            case 2:                                 /* switch 1 */
                fn_8031BA80();
                fn_80018B60(arg0);
                if (fn_8031B8D0((u8*)arg0 + 0x40) >= 0) {
                    OSReport((char*)lbl_803B7618 + 0x179, fn_8031B940());
                    OSReport((char*)lbl_803B7618 + 0x188, fn_8031B9E0());
                    temp_r3_2 = fn_8031B940();
                    switch (temp_r3_2) {            /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        arg0->f2F68 = 0;
                        fn_80011F1C(0, arg0->f2FB4);
                        fn_80011CE8(0, arg0->f2FB8);
                        fn_80011CE8(1, arg0->f2FBC);
                        temp_f31 = arg0->f2FC0;
                        fn_80294250(fn_802939F0(),0, temp_f31);
                        fn_8035BEA0(arg0->f2FC4);
                        fn_8035BEB0(arg0->f2FC6);
                        fn_8035BEC0(arg0->f2FC8);
                        if ((s32) arg0->f2FCC == 0) {
                            fn_80011EB8(0);
                        }
                        arg0->f2FCC = 0;
                        fn_80011CAC(0, 0);
                        fn_80011CAC(1, 0);
                        fn_80011F84(0);
                        var_r29_2 = 0;
                        var_r30_3 = lbl_8043B948;
                        do {
                            if (((u32) arg0->f2FD0 != 1U) || (var_r29_2 != 0)) {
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
                        arg0->f2F6C = 0;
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
                        fn_80010E90(arg0->f2FA8, 0);
                        fn_80010E90(arg0->f2FAC, 0);
                        fn_80010E90(arg0->f10, 0);
                        fn_80010E90(arg0->f0, 0);
                        fn_80010E90(arg0->f4, 0);
                        fn_80010E90(arg0->f8, 0);
                        fn_80010E90(arg0->fC, 0);
                        fn_80010E90(arg0->f2FB0, 0);
                        fn_800192D8(arg0);
                        return;

                    }
                }
            }
            break;
        }
    } else if (((s32) arg0->f2F70 != 0) && ((s32) arg0->f2F90 != 0)) {
        temp_r0_3 = arg0->f2F78;
        switch (temp_r0_3) {                        /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            if (var_r30 != 0) {
                arg0->f2F74 = 1;
                arg0->f2F78 = 1;
                arg0->f2F7C = (f32) 15.0f;
            case 1:                                 /* switch 3 */
                temp_f2_2 = arg0->f2F7C - ((f32) (u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
                arg0->f2F7C = temp_f2_2;
                if (temp_f2_2 < 0.0f) {
                    arg0->f2F78 = 2;
                    arg0->f2F7C = (f32) 6e+01f;
                    arg0->f2F80 = -1;
                    return;
                }
                arg0->f2F80 = (s8) (255.9f * (1.0f - (temp_f2_2 / 15.0f)));
                return;
            }
            break;
        case 2:                                     /* switch 3 */
            temp_f1 = arg0->f2F7C - ((f32) (u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
            arg0->f2F7C = temp_f1;
            if (temp_f1 < 0.0f) {
                arg0->f2F78 = 3;
                arg0->f2F7C = (f32) 15.0f;
                return;
            }
            break;
        case 3:                                     /* switch 3 */
            temp_f2_3 = arg0->f2F7C - ((f32) (u32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
            arg0->f2F7C = temp_f2_3;
            if (temp_f2_3 < 0.0f) {
                arg0->f2F74 = 0;
                arg0->f2F78 = 0;
                arg0->f2F7C = (f32) 0.0f;
                arg0->f2F80 = 0;
                return;
            }
            arg0->f2F80 = (s8) (255.9f * (temp_f2_3 / 15.0f));
            return;
        default:                                    /* switch 3 */
            OSReport((char*)lbl_803B7618 + 0x1B3);
            break;
        }
    }
}

void fn_8001895C(S80017D64 *arg0);

void fn_8001895C(S80017D64 *arg0) {
    M2C_UNK fn_80018F30();
    void fn_8001906C(S80017D64 *, u8);
    M2C_UNK fn_8031B910();
    if ((s32) arg0->f2F68 != 0) {
        fn_80018F30();
        fn_8031B910();
        return;
    }
    if (((s32) arg0->f2F90 != 0) && ((s32) arg0->f2F74 != 0) && ((s32) arg0->f2F70 != 0)) {
        fn_80018F30();
        fn_8001906C(arg0, arg0->f2F80);
    }
}

void fn_800189D0(S80017D64 *arg0);

void fn_800189D0(S80017D64 *arg0) {
    void fn_80018B24(S80017D64 *);
    M2C_UNK fn_80019290(S80017D64 *, s32, s32);
    M2C_UNK fn_8031B8A0();
    M2C_UNK fn_8031B970(s32);
    s32 temp_r6;

    memset((u8 *) arg0 + 0x80, 0, 0x2C0);
    temp_r6 = (s32) arg0 + 0x80;
    arg0->f40 = temp_r6;
    arg0->f50 = temp_r6 + 0xB0;
    arg0->f60 = temp_r6 + 0x160;
    arg0->f70 = temp_r6 + 0x210;
    fn_80018B24(arg0);
    fn_80019290(arg0, arg0->f2F84, arg0->f2F88);
    fn_8031B8A0();
    fn_8031B970(1);
}

void fn_80018A4C(void *arg0, void *arg1);

typedef struct V_fn_80018A4C_arg1 {
    u8 p0[0x14];
    s32 (*f14)(void);
} V_fn_80018A4C_arg1;
void fn_80018A4C(void *arg0, void *arg1) {
    s32 fn_80010E2C(s32, s32);
    s32 fn_80018AC8(void);

    ((V_fn_80018A4C_arg1 *)arg1)->f14 = fn_80018AC8;
    ((S80017D64 *)arg1)->f18 = 1;
    ((S80017D64 *)arg1)->f20 = 0;
    ((S80017D64 *)arg1)->f34 = 1.0f;
    ((S80017D64 *)arg1)->f38 = 1.0f;
    ((S80017D64 *)arg1)->f30 = 1.0f;
    ((S80017D64 *)arg1)->f10 = fn_80010E2C(0x80000, 0);
    ((S80017D64 *)arg1)->f2C = 0x80000;
    ((S80017D64 *)arg1)->f3C = 0;
    ((S80017D64 *)arg1)->f24 = 0;
}

s32 fn_80018AC8(void);

s32 fn_80018AC8(void) {
    return 0;
}

void fn_80018AD0(S80017D64 *arg0);

void fn_80018AD0(S80017D64 *arg0) {
    s32 fn_80010E2C(s32, s32);
    M2C_UNK fn_8031BA10(s32, s32, s32);
    s32 size = 0x18700;

    arg0->f2FA8 = fn_80010E2C(size, 0);
    fn_8031BA10(arg0->f2FAC, arg0->f2FA8, size);
}

void fn_80018B24(S80017D64 *arg0);

void fn_80018B24(S80017D64 *arg0) {
    
    arg0->f44 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f4C = 0;
    arg0->f54 = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f5C = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = 0.0f;
    arg0->f6C = 0;
    arg0->f74 = 0.0f;
    arg0->f78 = 0.0f;
    arg0->f7C = 0;
}

typedef struct V_fn_80018B60_p0_i_4 {
    u8 p0[0x2F40];
    s32 f2F40;
    u8 p2F44[0xC];
    s32 f2F50;
} V_fn_80018B60_p0_i_4;
typedef struct V_fn_80018B60_p1_i_0x10 {
    u8 p0[0x40];
    void * f40;
    f32 f44;
    f32 f48;
    s32 f4C;
} V_fn_80018B60_p1_i_0x10;
typedef struct V_fn_80018B60_p2_i_0xB0 {
    u8 p0[0x60];
    s32 f60;
} V_fn_80018B60_p2_i_0xB0;
typedef struct V_fn_80018B60_pB_i_0xB0 {
    u8 p0[0x84];
    u32 f84;
} V_fn_80018B60_pB_i_0xB0;
typedef struct V_fn_80018B60_p1_i_0x10__f40 {
    u8 p0[0x20];
    f32 f20;
    f32 f24;
    u8 p28[0x36];
    s8 f5E;
    u8 p5F[0xD];
    f32 f6C;
    f32 f70;
} V_fn_80018B60_p1_i_0x10__f40;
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
        ((V_fn_80018B60_p0_i_4 *)(p0 + i * 4))->f2F50 = fn_802C2DB0(i, &sp8[i]);
        ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f4C = sp8[i];
        status = fn_80340070(i, pA + i * 0xB00, 0x10);
        ((V_fn_80018B60_p0_i_4 *)(p0 + i * 4))->f2F40 = status;
        if (status != 0) {
            memcpy(p2 + i * 0xB0, pA + i * 0xB00, 0xB0);
        }
        status = ((V_fn_80018B60_p0_i_4 *)(p0 + i * 4))->f2F50;
        if ((u32) (status + 4) <= 2 || status == -7 || status == 0) {
            ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40 = p2 + i * 0xB0;
            t = fn_80018DA0(((V_fn_80018B60_p2_i_0xB0 *)(p2 + i * 0xB0))->f60,
                            p3 + i * 0x10);
            t2 = fn_80018CE8(p3 + i * 0x10,
                             ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40,
                             ((V_fn_80018B60_p1_i_0x10__f40 *)((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40)->f6C,
                             ((V_fn_80018B60_p1_i_0x10__f40 *)((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40)->f70);
            if ((t | t2) == 0) {
                if (((V_fn_80018B60_p1_i_0x10__f40 *)((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40)->f5E > 0) {
                    ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f44 =
                        ((V_fn_80018B60_p1_i_0x10__f40 *)((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40)->f20;
                    ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f48 =
                        ((V_fn_80018B60_p1_i_0x10__f40 *)((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40)->f24;
                }
            }
            if (((V_fn_80018B60_pB_i_0xB0 *)(pB + i * 0xB0))->f84 == 0x200) {
                VISetBlack(0);
                VIFlush();
            }
        } else {
            ((V_fn_80018B60_p1_i_0x10 *)(p1 + i * 0x10))->f40 = (void *) zero;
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
    ((S80018CE8 *)arg0)->f0 = fn_80018CC0(((S80018CE8 *)arg0)->f0 + temp_f30, 1.0f);
    ((S80018CE8 *)arg0)->f4 = fn_80018CC0(((S80018CE8 *)arg0)->f4 - temp_f31, 1.0f);
    return 1;
}

s32 fn_80018DA0(s32 arg0, void *arg1);

s32 fn_80018DA0(s32 arg0, void *arg1) {
 f32 fn_80018CC0(f32,f32);
 
 switch(arg0&0xC003) {
 case 1: ((S80018CE8 *)arg1)->f4-=0.03515625f; break;
 case 2: ((S80018CE8 *)arg1)->f0-=0.03515625f; break;
 case 0x4000: ((S80018CE8 *)arg1)->f4+=0.03515625f; break;
 case 0x8000: ((S80018CE8 *)arg1)->f0+=0.03515625f; break;
 case 3: ((S80018CE8 *)arg1)->f4-=0.024858983f; ((S80018CE8 *)arg1)->f0-=0.024858983f; break;
 case 0x8001: ((S80018CE8 *)arg1)->f4-=0.024858983f; ((S80018CE8 *)arg1)->f0+=0.024858983f; break;
 case 0x4002: ((S80018CE8 *)arg1)->f4+=0.024858983f; ((S80018CE8 *)arg1)->f0-=0.024858983f; break;
 case 0xC000: ((S80018CE8 *)arg1)->f4+=0.024858983f; ((S80018CE8 *)arg1)->f0+=0.024858983f; break;
 default: return 0;
 }
 ((S80018CE8 *)arg1)->f0=fn_80018CC0(((S80018CE8 *)arg1)->f0,1.0f);
 ((S80018CE8 *)arg1)->f4=fn_80018CC0(((S80018CE8 *)arg1)->f4,1.0f);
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
void fn_8001906C(S80017D64 *arg0,u8 arg1);

void fn_8001906C(S80017D64 *arg0,u8 arg1) {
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
fn_802B8BB0(arg0->f2FB0,texture,0);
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

extern const u32 lbl_80570F50 = 0xFFFFFF00;

M2C_UNK fn_80019290(S80017D64 *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_80019290(S80017D64 *arg0, s32 arg1, s32 arg2) {

    if (arg1 == 0) {
        arg0->f34 = 1.0f;
        arg0->f38 = 1.0f;
    } else {
        arg0->f34 = 1.3684211f;
        arg0->f38 = 1.0f;
    }
    if (arg2 == 0) {
        arg0->f30 = 1.0f;
        return;
    }
    arg0->f30 = 1.2f;
}

void fn_800192D8(S80017D64 *arg0);

void fn_800192D8(S80017D64 *arg0) {
    M2C_UNK fn_800194F4();
    arg0->f2F64 = 0;
    arg0->f2F70 = 0;
    arg0->f2F68 = 0;
    arg0->f2F74 = 0;
    fn_800194F4();
    arg0->f2F60 = 2;
}

void fn_80019320(S80019320 *arg0, s32 arg1) {
    arg0->f2F90 = arg1;
    if (arg1 != 0) {
        arg0->f2F70 = 1;
    }
}

s32 fn_80019FEC(void);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FD60 = 0;
s32 lbl_8056FD64 = 0;
s32 lbl_8056FD68 = 0;
s32 lbl_8056FD6C = 0;

extern const u8 lbl_803B75C0[88] = 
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

} /* extern "C" */
