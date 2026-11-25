/* Functions from 0x8039E270 to 0x8039EC84, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8039E528.h"
/* structs of this unit (struct conversion, hgen) */
/* S801CDD3C: first parameter of IzMtx_SetTrans, IzMtx_Copy34, IzMtx_CopyTrans, IzMtx_CopyRot (merged: same object) */
#define S801CDD3C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S801CDD3C { S801CDD3C_MEMBERS } S801CDD3C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8039E37C_arg1 T_fn_8039E37C_arg1;
typedef struct T_fn_8039E528_arg1 T_fn_8039E528_arg1;
#define T_fn_8039E37C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_8039E37C_arg1 { T_fn_8039E37C_arg1_MEMBERS };
#define T_fn_8039E528_arg1_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    u8 p10[0xC]; \
    f32 f1C; \
    u8 p20[0xC]; \
    f32 f2C;
struct T_fn_8039E528_arg1 { T_fn_8039E528_arg1_MEMBERS };

extern const s32 lbl_803DB7A0[12];

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};

void IzMtx_Copy();

void IzMtx_Copy(arg0, arg1)
u32 arg0;
u32 arg1;
{
    M2C_UNK PSMTXCopy(u32, u32);

    if (arg1 != arg0) {
        PSMTXCopy(arg1, arg0);
    }
}

#ifdef TARGET_PC
void *IzMtx_Identity(void *arg0) {
    M2C_UNK PSMTXIdentity();
    PSMTXIdentity(arg0); /* PC: callers pass the matrix in r3 */
    return arg0; /* PC: r3 is preserved by PSMTXIdentity; callers read it */
#else
void IzMtx_Identity(void);
void IzMtx_Identity(void);
void IzMtx_Identity(void) {
    M2C_UNK PSMTXIdentity();
    PSMTXIdentity();
#endif
}

void IzMtx_ClearTrans(void *arg0) {
    void IzMtx_CopyTrans(S801CDD3C *, const S801CDD3C *);
    
    IzMtx_CopyTrans(arg0, (S801CDD3C *)(lbl_803DB7A0));
}

void IzMtx_ClearRot(void *arg0) {
    void IzMtx_CopyRot(S801CDD3C *, const S801CDD3C *);
    
    IzMtx_CopyRot(arg0, (S801CDD3C *)(lbl_803DB7A0));
}

void IzMtx_Concat(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK PSMTXConcat(s32, s32, s32);
    PSMTXConcat(arg1, arg2, arg0);
}

#pragma scheduling off /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */

#ifdef TARGET_PC
void * IzMtx_Translate(s32 arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzMtx_Translate(s32 arg0, s32 arg1) {
#endif
f32 *m=(f32*)arg0, *v=(f32*)arg1;
f32 t2,c,t1,b,t0,a,y,x;
y=v[1];
t1=m[1];
c=m[5];
a=y*t1;
t2=m[9];
b=y*c;
x=v[0];
c=y*t2;
t0=m[0];
t1=m[4];
a=x*t0+a;
t2=m[8];
b=x*t1+b;
y=v[2];
c=x*t2+c;
t0=m[2];
t1=m[6];
t2=m[10];
a=y*t0+a;
t0=m[3];
b=y*t1+b;
t1=m[7];
c=y*t2+c;
t2=m[11];
t0=t0+a;
t1=t1+b;
t2=t2+c;
m[3]=t0; m[7]=t1; m[11]=t2;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}
#pragma scheduling reset

#ifdef TARGET_PC
void * IzMtx_CopyTranslate(s32 arg0, s32 arg1, s32 arg2) { /* PC: callers read r3 */
#else
void IzMtx_CopyTranslate(s32 arg0, s32 arg1, s32 arg2) {
#endif
#ifdef TARGET_PC
    void *IzMtx_Translate(s32, s32); /* PC: its r3 result is returned */
#else
    void IzMtx_Translate(s32, s32);
#endif
#ifdef TARGET_PC
    IzMtx_Copy(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    void IzMtx_Copy(void);

    IzMtx_Copy();
#endif
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzMtx_Translate(arg0, arg2); /* PC: the PPC returned its r3 */
#else
    IzMtx_Translate(arg0, arg2);
#endif
}

M2C_UNK IzMtx_Scale(s32 arg0, T_fn_8039E37C_arg1 *arg1) {
    M2C_UNK PSMTXScale(void *, f32, f32, f32);
    M2C_UNK PSMTXConcat(M2C_UNK, M2C_UNK, M2C_UNK);
    u8 sp8[0x30];
    f32 z;
    f32 y;
    f32 x;

    if (arg1 != 0) {
        z = arg1->f8;
        y = arg1->f4;
        x = arg1->f0;
        PSMTXScale(sp8, x, y, z);
        PSMTXConcat(arg0, (M2C_UNK) sp8, arg0);
    }
}

void IzMtx_CopyScale(s32 arg0, s32 arg1, T_fn_8039E37C_arg1 *arg2) {
    M2C_UNK IzMtx_Scale(s32, T_fn_8039E37C_arg1 *);
#ifdef TARGET_PC
    IzMtx_Copy(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    void IzMtx_Copy(void);

    IzMtx_Copy();
#endif
    IzMtx_Scale(arg0, arg2);
}

void PSMTXInverse(f32 *a, f32 *b);

void IzMtx_Inverse(f32 *arg0, const f32 *arg1) {
f32 res[12];
f32 tmp[12];
f32 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
v0=arg1[0];
v1=arg1[1];
v2=arg1[2];
v3=arg1[3];
v4=arg1[4];
v5=arg1[5];
v6=arg1[6];
v7=arg1[7];
v8=arg1[8];
v9=arg1[9];
v10=arg1[10];
v11=arg1[11];
tmp[0]=v0;
tmp[1]=v1;
tmp[2]=v2;
tmp[3]=v3;
tmp[4]=v4;
tmp[5]=v5;
tmp[6]=v6;
tmp[7]=v7;
tmp[8]=v8;
tmp[9]=v9;
tmp[10]=v10;
tmp[11]=v11;
PSMTXInverse(tmp,res);
arg0[0]=res[0];
arg0[1]=res[1];
arg0[2]=res[2];
arg0[3]=res[3];
arg0[4]=res[4];
arg0[5]=res[5];
arg0[6]=res[6];
arg0[7]=res[7];
arg0[8]=res[8];
arg0[9]=res[9];
arg0[10]=res[10];
arg0[11]=res[11];
}

void IzMtx_Transpose(void *arg0, void *arg1) {
    void PSMTXTranspose(void *, void *);

    if (arg1 != NULL) {
        PSMTXTranspose(arg1, arg0);
    } else {
        PSMTXTranspose(arg0, arg0);
    }
}

void IzMtx_GetTrans(S8039E528 *arg0,const T_fn_8039E528_arg1 *arg1) {
    arg0->f0 = arg1->fC;
    arg0->f4 = arg1->f1C;
    arg0->f8 = arg1->f2C;
}

#ifdef TARGET_PC
void * IzMtx_SetTrans(S801CDD3C *arg0,const T_fn_8039E37C_arg1 *arg1) { /* PC: callers read r3 */
#else
void IzMtx_SetTrans(S801CDD3C *arg0,const T_fn_8039E37C_arg1 *arg1) {
#endif
    arg0->fC = arg1->f0;
    arg0->f1C = arg1->f4;
    arg0->f2C = arg1->f8;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void IzMtx_CopyRot(S801CDD3C *arg0, const S801CDD3C *arg1);

void IzMtx_CopyRot(S801CDD3C *arg0,const S801CDD3C *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->f10 = arg1->f10;
    arg0->f14 = arg1->f14;
    arg0->f18 = arg1->f18;
    arg0->f20 = arg1->f20;
    arg0->f24 = arg1->f24;
    arg0->f28 = arg1->f28;
}

void IzMtx_CopyTrans(S801CDD3C *arg0, const S801CDD3C *arg1);

void IzMtx_CopyTrans(S801CDD3C *arg0,const S801CDD3C *arg1) {
    arg0->fC = arg1->fC;
    arg0->f1C = arg1->f1C;
    arg0->f2C = arg1->f2C;
}

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2) {
    f32 *arg1 = (f32 *)mtx;
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if (arg2 == NULL) {
        return;
    }
    if (arg2 == arg0) {
        x = arg1[3] + (arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2]);
        y = arg1[7] + (arg1[4] * arg2[0] + arg1[5] * arg2[1] + arg1[6] * arg2[2]);
        z = arg1[11] + (arg1[8] * arg2[0] + arg1[9] * arg2[1] + arg1[10] * arg2[2]);
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
    } else {
        x2 = arg1[3] + (arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2]);
        y2 = arg1[7] + (arg1[4] * arg2[0] + arg1[5] * arg2[1] + arg1[6] * arg2[2]);
        z2 = arg1[11] + (arg1[8] * arg2[0] + arg1[9] * arg2[1] + arg1[10] * arg2[2]);
        arg0[0] = x2;
        arg0[1] = y2;
        arg0[2] = z2;
    }
}

void IzMtx_MultVecArray(f32 (*arg0)[4], s32 arg1, f32 (*arg2)[4], s32 arg3) {
    M2C_UNK IzMtx_MultVec();

    if (arg2 == NULL) {
        return;
    }
    while (arg3 != 0) {
        IzMtx_MultVec(*arg0++, arg1, *arg2++);
        arg3--;
    }
}

void IzMtx_MultVecRot(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if (arg0 == arg2) {
        x = arg2[0] * arg1[0] + arg2[1] * arg1[1] + arg2[2] * arg1[2];
        y = arg2[0] * arg1[4] + arg2[1] * arg1[5] + arg2[2] * arg1[6];
        z = arg2[0] * arg1[8] + arg2[1] * arg1[9] + arg2[2] * arg1[10];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
    } else {
        x2 = arg2[0] * arg1[0] + arg2[1] * arg1[1] + arg2[2] * arg1[2];
        y2 = arg2[0] * arg1[4] + arg2[1] * arg1[5] + arg2[2] * arg1[6];
        z2 = arg2[0] * arg1[8] + arg2[1] * arg1[9] + arg2[2] * arg1[10];
        arg0[0] = x2;
        arg0[1] = y2;
        arg0[2] = z2;
    }
}

M2C_UNK IzMtx_RotX(s32 arg0, s32 arg1) {
    M2C_UNK MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, f32, f32, f32, f32);
    M2C_UNK PSMTXConcat(M2C_UNK, M2C_UNK, M2C_UNK);

    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(sp8, 40.7436638f * (9.58738019e-05f * temp_f4), 0.0f, 0.0f, temp_f4);
#ifdef TARGET_PC
    return (M2C_UNK)(PSMTXConcat(arg0, (M2C_UNK) sp8, arg0)); /* PC: the PPC returned its r3 */
#else
    PSMTXConcat(arg0, (M2C_UNK) sp8, arg0);
#endif
}

M2C_UNK IzMtx_RotY(s32 arg0, s32 arg1) {
    M2C_UNK MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, f32, f32, f32, f32);
    M2C_UNK PSMTXConcat(M2C_UNK, M2C_UNK, M2C_UNK);

    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(sp8, 0.0f, 40.7436638f * (9.58738019e-05f * temp_f4), 0.0f, temp_f4);
#ifdef TARGET_PC
    return (M2C_UNK)(PSMTXConcat(arg0, (M2C_UNK) sp8, arg0)); /* PC: the PPC returned its r3 */
#else
    PSMTXConcat(arg0, (M2C_UNK) sp8, arg0);
#endif
}

M2C_UNK IzMtx_RotZ(s32 arg0, s32 arg1) {
    M2C_UNK MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, f32, f32, f32, f32);
    M2C_UNK PSMTXConcat(M2C_UNK, M2C_UNK, M2C_UNK);

    u8 sp8[0x30];
    f32 temp_f4;

    temp_f4 = (f32) arg1;
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(sp8, 0.0f, 0.0f, 40.7436638f * (9.58738019e-05f * temp_f4), temp_f4);
#ifdef TARGET_PC
    return (M2C_UNK)(PSMTXConcat(arg0, (M2C_UNK) sp8, arg0)); /* PC: the PPC returned its r3 */
#else
    PSMTXConcat(arg0, (M2C_UNK) sp8, arg0);
#endif
}

void IzMtx_CopyRotX(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzMtx_RotX(s32, s32);
#ifdef TARGET_PC
    IzMtx_Copy(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    void IzMtx_Copy(void);

    IzMtx_Copy();
#endif
    IzMtx_RotX(arg0, arg2);
}

void IzMtx_CopyRotY(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzMtx_RotY(s32, s32);
#ifdef TARGET_PC
    IzMtx_Copy(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    void IzMtx_Copy(void);

    IzMtx_Copy();
#endif
    IzMtx_RotY(arg0, arg2);
}

void IzMtx_CopyRotZ(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzMtx_RotZ(s32, s32);
#ifdef TARGET_PC
    IzMtx_Copy(arg0, arg1); /* PC: PPC passed r3/r4 through */
#else
    void IzMtx_Copy(void);

    IzMtx_Copy();
#endif
    IzMtx_RotZ(arg0, arg2);
}

void IzMtx_CopyRotZYX(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void IzMtx_CopyRotZ(s32, s32, s32);
    M2C_UNK IzMtx_RotY(s32, s32);
    M2C_UNK IzMtx_RotX(s32, s32);

    IzMtx_CopyRotZ(arg0, arg1, arg4);
    IzMtx_RotY(arg0, arg3);
    IzMtx_RotX(arg0, arg2);
}

void IzMtx_RotRadZYX(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    s32 a;
    s32 b;
    s32 c;

    a = (s32) (65536.0f * (arg1 / 6.28318548f));
    b = (s32) (65536.0f * (arg2 / 6.28318548f));
    c = (s32) (65536.0f * (arg3 / 6.28318548f));
    IzMtx_RotZ(arg0, c);
    IzMtx_RotY(arg0, b);
    IzMtx_RotX(arg0, a);
}

void IzMtx_Copy34(S801CDD3C *arg0,const S801CDD3C *arg1) {
    arg0->f0 = arg1->f0;
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    arg0->fC = arg1->fC;
    arg0->f10 = arg1->f10;
    arg0->f14 = arg1->f14;
    arg0->f18 = arg1->f18;
    arg0->f1C = arg1->f1C;
    arg0->f20 = arg1->f20;
    arg0->f24 = arg1->f24;
    arg0->f28 = arg1->f28;
    arg0->f2C = arg1->f2C;
}

#ifdef TARGET_PC
void IzMtx_SetIdentity(void *arg0) {
    IzMtx_Identity(arg0); /* PC: PPC passed r3 through */
}
#else
void IzMtx_SetIdentity(void) {
    IzMtx_Identity();
}
#endif

void IzMtx_GetColumn(f32 *arg0, const f32 *arg1, s32 arg2) {

    arg1 += arg2;
    arg0[3] = 0.0f;
    arg0[0] = arg1[0];
    arg0[1] = arg1[4];
    arg0[2] = arg1[8];
}

void IzMtx_SetColumn(f32 *arg0, s32 arg1, const f32 *arg2) {
    arg0 += arg1;
    arg0[0] = arg2[0];
    arg0[4] = arg2[1];
    arg0[8] = arg2[2];
}

M2C_UNK IzStdMemZero(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK memset(M2C_UNK, s32, M2C_UNK);
    return memset(arg0, 0, arg1);
}

#ifdef TARGET_PC
void *IzStdMemcpy(void *arg0, const void *arg1, u32 arg2) { /* PC: r3-r5 forwarded to memcpy (tail call) per asm */
    return __builtin_memcpy(arg0, arg1, arg2);
}
#else
void IzStdMemcpy(void) {
    M2C_UNK memcpy();
    memcpy();
}
#endif

void IzStdCopyWords(s32 *arg0, const s32 *arg1, s32 arg2) {
    for (; arg2 > 0; arg2--) {
        *arg0++ = *arg1++;
    }
}

#ifdef TARGET_PC
extern u8 IzTaskSystem_vtbl[]; /* PC: a tentative definition would define it here */
#else
u8 IzTaskSystem_vtbl[];
#endif
#ifdef TARGET_PC
extern u8 IzBase_vtbl[]; /* PC: a tentative definition would define it here */
#else
u8 IzBase_vtbl[];
#endif

