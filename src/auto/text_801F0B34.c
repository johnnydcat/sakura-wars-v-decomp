/* Functions from 0x801F0B34 to 0x801F11C8, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S801F1088: first parameter of AmvAngleToVec */
#define S801F1088_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S801F1088 { S801F1088_MEMBERS } S801F1088;
f32 AmvPlacePosTable[52][3][4] = {
    { { 0.0f, 0.0f, 152.0f, 0.0f }, { 5.0f, 0.0f, 120.0f, 0.0f }, { -7.0f, 0.0f, 158.0f, 0.0f } },
    { { 0.0f, 0.0f, 130.0f, 0.0f }, { 5.0f, 0.0f, 130.0f, 0.0f }, { -7.0f, 0.0f, 140.0f, 0.0f } },
    { { 0.0f, 0.0f, 6.0f, 0.0f }, { 11.0f, 0.0f, -1.0f, 0.0f }, { -7.0f, 0.0f, 4.0f, 0.0f } },
    { { -10.0f, 0.0f, -36.0f, 0.0f }, { -19.0f, 0.0f, -53.0f, 0.0f }, { -17.0f, 0.0f, -40.0f, 0.0f } },
    { { 1.3f, 0.0f, -140.0f, 0.0f }, { -10.5f, 0.0f, -153.0f, 0.0f }, { 8.0f, 0.0f, -134.0f, 0.0f } },
    { { -19.0f, 0.0f, 80.0f, 0.0f }, { -11.0f, 0.0f, 107.0f, 0.0f }, { -15.0f, 0.0f, 90.0f, 0.0f } },
    { { 86.0f, 0.0f, -10.0f, 0.0f }, { 70.0f, 0.0f, -18.0f, 0.0f }, { 101.0f, 0.0f, 6.0f, 0.0f } },
    { { -160.0f, 0.0f, -4.0f, 0.0f }, { -146.7f, 0.0f, -13.3f, 0.0f }, { -160.0f, 0.0f, 4.0f, 0.0f } },
    { { 173.0f, 0.0f, 0.0f, 0.0f }, { 170.0f, 0.0f, 9.0f, 0.0f }, { 160.0f, 0.0f, -3.0f, 0.0f } },
    { { -266.0f, 0.0f, 1.0f, 0.0f }, { -270.0f, 0.0f, -10.0f, 0.0f }, { -250.0f, 0.0f, -5.0f, 0.0f } },
    { { 0.0f, 0.0f, 165.0f, 0.0f }, { 5.0f, 0.0f, 170.0f, 0.0f }, { -7.0f, 0.0f, 160.0f, 0.0f } },
    { { -27.0f, 0.0f, 0.0f, 0.0f }, { -35.0f, 0.0f, -12.0f, 0.0f }, { -25.0f, 0.0f, -8.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 8.0f, 0.0f }, { 0.0f, 0.0f, -8.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { { -15.0f, 0.0f, -262.0f, 0.0f }, { -10.0f, 0.0f, -253.0f, 0.0f }, { -10.0f, 0.0f, -275.0f, 0.0f } },
    { { -243.0f, 0.0f, -18.0f, 0.0f }, { -226.0f, 0.0f, -14.0f, 0.0f }, { -240.0f, 0.0f, 4.0f, 0.0f } },
    { { -13.0f, 0.0f, -127.0f, 0.0f }, { -18.0f, 0.0f, -120.0f, 0.0f }, { 10.0f, 0.0f, -110.0f, 0.0f } },
    { { 130.0f, 1.0f, 7.0f, 0.0f }, { 122.0f, 1.0f, -6.0f, 0.0f }, { 137.0f, 1.0f, -4.0f, 0.0f } },
    { { -13.0f, 0.0f, 112.0f, 0.0f }, { -17.0f, 0.0f, 100.0f, 0.0f }, { -15.0f, 0.0f, 122.0f, 0.0f } },
    { { 2.0f, 0.0f, 170.0f, 0.0f }, { 16.0f, 0.0f, 151.0f, 0.0f }, { -14.0f, 0.0f, 177.0f, 0.0f } },
    { { 12.0f, 0.0f, -340.0f, 0.0f }, { 140.0f, 0.0f, -320.0f, 0.0f }, { 32.0f, 0.0f, -332.0f, 0.0f } },
    { { -333.0f, 0.0f, -10.0f, 0.0f }, { -295.0f, 0.0f, -7.0f, 0.0f }, { -302.0f, 0.0f, -20.0f, 0.0f } },
    { { 40.0f, 0.0f, 140.0f, 0.0f }, { 42.0f, 0.0f, 154.0f, 0.0f }, { 33.0f, 0.0f, 152.0f, 0.0f } },
    { { 38.0f, 0.0f, 100.0f, 0.0f }, { 42.0f, 0.0f, 144.0f, 0.0f }, { 33.0f, 0.0f, 148.0f, 0.0f } },
    { { -80.0f, 0.0f, 8.0f, 0.0f }, { -72.0f, 0.0f, 28.0f, 0.0f }, { -100.0f, 0.0f, 10.0f, 0.0f } },
    { { 25.0f, 0.0f, -40.0f, 0.0f }, { 34.0f, 0.0f, -30.0f, 0.0f }, { 38.0f, 0.0f, -48.0f, 0.0f } },
    { { 25.0f, 0.0f, -310.0f, 0.0f }, { 30.5f, 0.0f, -317.0f, 0.0f }, { 44.9f, 0.0f, -290.0f, 0.0f } },
    { { 30.0f, 0.0f, -165.0f, 0.0f }, { 32.0f, 0.0f, -181.0f, 0.0f }, { 35.0f, 0.0f, -150.0f, 0.0f } },
    { { 230.0f, 0.0f, 7.0f, 0.0f }, { 245.0f, 0.0f, -3.0f, 0.0f }, { 243.0f, 0.0f, 12.0f, 0.0f } },
    { { 200.0f, 0.0f, 7.0f, 0.0f }, { 210.0f, 0.0f, -3.0f, 0.0f }, { 212.0f, 0.0f, 12.0f, 0.0f } },
    { { 15.0f, 0.0f, 67.0f, 0.0f }, { -7.6f, 1.1f, 40.0f, 0.0f }, { 27.0f, 2.0f, 85.0f, 0.0f } },
    { { 120.0f, 0.0f, -3.0f, 0.0f }, { 143.0f, 0.0f, -4.0f, 0.0f }, { 100.0f, 0.0f, 2.0f, 0.0f } },
    { { -23.0f, 0.0f, -2.0f, 0.0f }, { -54.0f, 0.0f, 4.7f, 0.0f }, { -37.0f, 0.0f, 9.0f, 0.0f } },
    { { 13.0f, 0.0f, -120.0f, 0.0f }, { 5.0f, 0.0f, -106.0f, 0.0f }, { 2.0f, 0.0f, -136.0f, 0.0f } },
    { { -146.0f, 0.3f, 7.7f, 0.0f }, { -162.0f, -0.6f, 13.0f, 0.0f }, { -135.0f, 0.0f, 4.0f, 0.0f } },
    { { 0.0f, 0.0f, 85.0f, 0.0f }, { 10.0f, 0.0f, 90.0f, 0.0f }, { -10.0f, 0.0f, 88.0f, 0.0f } },
    { { 0.0f, 0.0f, 50.0f, 0.0f }, { 7.0f, 0.0f, 60.0f, 0.0f }, { -7.0f, 0.0f, 62.0f, 0.0f } },
    { { 0.0f, 0.0f, 0.0f, 0.0f }, { 30.0f, 0.0f, -10.0f, 0.0f }, { -25.0f, 0.0f, 4.0f, 0.0f } },
    { { 48.0f, 0.0f, -11.0f, 0.0f }, { 66.0f, 0.0f, -31.0f, 0.0f }, { 38.0f, 0.0f, -56.0f, 0.0f } },
    { { -65.0f, 0.0f, -20.0f, 0.0f }, { -68.0f, 0.0f, -22.0f, 0.0f }, { -50.0f, 0.0f, -5.0f, 0.0f } },
    { { -80.0f, 0.0f, -121.0f, 0.0f }, { -76.0f, 0.0f, -124.0f, 0.0f }, { -100.0f, 0.0f, -99.0f, 0.0f } },
    { { 88.0f, 0.0f, -128.0f, 0.0f }, { 77.0f, 0.0f, -118.0f, 0.0f }, { 102.0f, 0.0f, -135.0f, 0.0f } },
    { { 130.0f, 0.0f, -210.0f, 0.0f }, { 134.0f, 0.0f, -225.0f, 0.0f }, { 140.0f, 0.0f, -230.0f, 0.0f } },
    { { 8.0f, 0.0f, -97.0f, 0.0f }, { -2.0f, 0.0f, -105.0f, 0.0f }, { -16.0f, 0.0f, -101.0f, 0.0f } },
    { { 128.0f, 0.0f, -3.0f, 0.0f }, { 119.0f, 0.0f, -8.0f, 0.0f }, { 138.0f, 0.0f, -8.0f, 0.0f } },
    { { 122.0f, 0.0f, 3.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } },
    { { 0.0f, 0.0f, 3.0f, 0.0f }, { 15.0f, 0.0f, 12.0f, 0.0f }, { -8.0f, 0.0f, 8.0f, 0.0f } },
    { { -60.0f, 0.0f, 54.0f, 0.0f }, { -47.6f, 0.0f, 55.0f, 0.0f }, { -50.0f, 0.0f, 72.0f, 0.0f } },
    { { -63.0f, 0.0f, 6.0f, 0.0f }, { -58.0f, 0.0f, 10.0f, 0.0f }, { -69.0f, 0.0f, 10.0f, 0.0f } },
    { { 81.0f, 0.0f, -5.0f, 0.0f }, { 80.0f, 0.0f, 10.0f, 0.0f }, { 76.0f, 0.0f, 5.0f, 0.0f } },
    { { 128.0f, 0.0f, -3.0f, 0.0f }, { 119.0f, 0.0f, -6.0f, 0.0f }, { 136.0f, 0.0f, -9.0f, 0.0f } },
    { { 122.0f, 0.0f, -170.0f, 0.0f }, { 112.0f, 0.0f, -166.0f, 0.0f }, { 126.0f, 0.0f, -173.0f, 0.0f } },
};  /* 0x80408AF0 size 0x9C0 */
s32 AmvPlaceAngleTable[52] = {
    0x00007DDD, 0x00007DDD, 0, 0x00004000, 0xFFFFFC72, 0x00004000, 0, 0x00001555,
    0, 0x00001555, 0x00002000, 0x00004000, 0x00004000, 0x00004000, 0x000038E3, 0x0000071C,
    0x000038E3, 0xFFFFE38F, 0x000038E3, 0x00007DDD, 0, 0x00004000, 0x00007C71, 0x00007C71,
    0x000031C7, 0x000038E3, 0x000038E3, 0x000038E3, 0xFFFFC000, 0xFFFFC000, 0x00007DDD, 0,
    0, 0x00001555, 0x000031C7, 0x00007E93, 0x00007E93, 0, 0xFFFFC71D, 0x000038E3,
    0x00000AAA, 0xFFFFF556, 0xFFFFF8E4, 0, 0xFFFFF1C8, 0xFFFFF1C8, 0, 0x000038E3,
    0x00001555, 0x00002AAA, 0xFFFFF1C8, 0xFFFFF8E4
};  /* 0x804094B0 size 0xD0 */
s32 AmvPlaceEventPuppetAngleTable[52] = {
    0x00007DDD, 0x00007DDD, 0, 0x00004000, 0xFFFFFC72, 0x00004000, 0, 0x00001555,
    0, 0x00001555, 0x00002000, 0x00004000, 0x00004000, 0x00004000, 0x000038E3, 0x0000071C,
    0x000038E3, 0x00000AAA, 0x000038E3, 0x00007DDD, 0, 0x00004000, 0x00007C71, 0x00007C71,
    0x000031C7, 0x000038E3, 0x000038E3, 0x000038E3, 0xFFFFC000, 0xFFFFC000, 0x000038E3, 0,
    0, 0x00001555, 0x000031C7, 0x00007E93, 0x00007E93, 0, 0xFFFFC71D, 0x000038E3,
    0x00000AAA, 0xFFFFF556, 0xFFFFF8E4, 0, 0xFFFFF1C8, 0xFFFFF1C8, 0, 0x000038E3,
    0x00002AAA, 0x00001C71, 0xFFFFF1C8, 0xFFFFF8E4
};  /* 0x80409580 size 0xD0 */

s32 AmvGetPlaceIndex(s32 arg0);

s32 AmvGetPlaceTagIndex(s32 arg0,s32 arg1) {
 s32 value;
 switch(arg0) {
 case 100: return -1;
case 101: value=0;break;
case 102: value=1;break;
case 103: value=2;break;
case 104: value=3;break;
case 105: value=4;break;
case 106: return -1;
case 200: return -1;
case 201: value=5;break;
case 202: value=6;break;
case 203: value=7;break;
case 204: value=8;break;
case 205: value=9;break;
case 300: return -1;
case 301: value=10;break;
case 302: value=11;break;
case 303: value=12;break;
case 304: value=13;break;
case 400: return -1;
case 401: value=14;break;
case 402: value=15;break;
case 403: value=16;break;
case 404: value=17;break;
case 405: value=18;break;
case 500: return -1;
case 501: value=19;break;
case 502: value=20;break;
case 503: value=21;break;
case 504: value=22;break;
case 505: value=23;break;
case 506: value=24;break;
case 600: return -1;
case 601: value=25;break;
case 602: value=26;break;
case 603: value=27;break;
case 604: value=28;break;
case 605: value=29;break;
 default:return -1;
 }
 switch(arg1) {
 case 0:case 1:case 99:
 if(value==7)return 30;
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 2:case 3:
 if(value==9)return 31;
 if(value==13)return 32;
 break;
 case 4:
 if(value==9)return 31;
 if(value==18)return 33;
 break;
 case 5:case 6:case 7:
 if(value==9)return 31;
 break;
 case 20:
 switch(value) {
 case 19:return 34;case 20:return 35;case 21:return 36;case 22:return 37;
 case 24:return 38;case 25:return 39;case 26:return 40;case 27:return 41;case 28:return 42;
 }
 break;
 }
 return value;
}

void *AmvGetPlacePos(s32 arg0, s32 arg1) {
    s32 AmvGetPlaceIndex();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
#ifdef TARGET_PC
        idx = AmvGetPlaceIndex(arg0); /* PC: r3 = arg0 */
#else
        idx = AmvGetPlaceIndex();
#endif
    }
    return AmvPlacePosTable[idx][arg1];
}

s32 AmvGetPlaceAngle(s32 arg0) {
    s32 AmvGetPlaceIndex();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
#ifdef TARGET_PC
        idx = AmvGetPlaceIndex(arg0); /* PC: r3 = arg0 */
#else
        idx = AmvGetPlaceIndex();
#endif
    }
    return AmvPlaceAngleTable[idx];
}

s32 AmvGetPlaceEventPuppetAngle(s32 arg0) {
    s32 AmvGetPlaceIndex();
    
    s32 idx;

    idx = arg0;
    if (idx >= 0x64) {
#ifdef TARGET_PC
        idx = AmvGetPlaceIndex(arg0); /* PC: r3 = arg0 */
#else
        idx = AmvGetPlaceIndex();
#endif
    }
    return AmvPlaceEventPuppetAngleTable[idx];
}

s32 AmvGetAreaFirstPlace(s32 arg0) {
    extern M2C_UNK lbl_803C6F90[];
    return lbl_803C6F90[arg0];
}

s32 fn_801F0FA0(s32 arg0) {
    extern M2C_UNK lbl_803C6FA8[];
    return lbl_803C6FA8[arg0];
}

s32 AmvVecToAngle(f32 *arg0) {
    M2C_UNK IzVec_Cross(f32 *, f32 *, f32 *);
    f32 IzVec_Dot(f32 *, f32 *);
    f32 IzFSqrt(f32);
    f32 fn_80293440(f32);

    f32 cross[4];
    f32 v[4];
    f32 dot;
    s32 angle;

    (void)1.0f; /* the file's pool starts 1.0, 0.0 */
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    IzVec_Cross(cross, v, arg0);
    dot = IzVec_Dot(v, arg0);
    if (dot < 1.0f) {
        (void)0.0245436933f; /* pooled before 10430.38 */
        angle = (s32) (10430.3779f * (0.0245436933f * fn_80293440(-dot / IzFSqrt(-dot * dot + 1.0f)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < 0.0f) {
        angle = -angle;
    }
    return angle;
}

void AmvAngleToVec(S801F1088 *arg0, s32 arg1) {
    M2C_UNK IzMtx_Identity(f32 *);
    M2C_UNK IzMtx_MultVecRot(void *, f32 *, void *);
    M2C_UNK IzMtx_CopyRotY(f32 *, f32 *, s32);

    f32 mtx[12];

    arg0->f0 = 0.0f;
    arg0->f4 = 0.0f;
    arg0->f8 = 1.0f;
    arg0->fC = 1.0f;
    IzMtx_Identity(mtx);
    IzMtx_CopyRotY(mtx, mtx, arg1);
    IzMtx_MultVecRot(arg0, mtx, arg0);
}

typedef struct Str803C6FC0 {
    /* 0x000 */ char s0[0x6]; /* "Taiga" */
    /* 0x006 */ char s6[0x7]; /* "Taiga2" */
    /* 0x00D */ char sD[0x7]; /* "Taiga3" */
    /* 0x014 */ char s14[0x7]; /* "Gemini" */
    /* 0x01B */ char s1B[0x8]; /* "Gemini2" */
    /* 0x023 */ char s23[0x8]; /* "Sagitta" */
    /* 0x02B */ char s2B[0x5]; /* "Rika" */
    /* 0x030 */ char s30[0x6]; /* "Diana" */
    /* 0x036 */ char s36[0x7]; /* "Subaru" */
    /* 0x03D */ char s3D[0x8]; /* "Ratchet" */
    /* 0x045 */ char s45[0x5]; /* "None" */
    /* 0x04A */ u8 pad4A[0x6];
} Str803C6FC0;
char *AmvGetCharName(u32 arg0) {
    extern Str803C6FC0 lbl_803C6FC0;

    switch (arg0) {
    case 0:
        return lbl_803C6FC0.s0;
    case 1:
        return lbl_803C6FC0.s6;
    case 2:
        return lbl_803C6FC0.sD;
    case 3:
        return lbl_803C6FC0.s14;
    case 4:
        return lbl_803C6FC0.s1B;
    case 5:
        return lbl_803C6FC0.s23;
    case 6:
        return lbl_803C6FC0.s2B;
    case 7:
        return lbl_803C6FC0.s30;
    case 8:
        return lbl_803C6FC0.s36;
    case 9:
        return lbl_803C6FC0.s3D;
    default:
        return lbl_803C6FC0.s45;
    }
}

__declspec(section ".rodata") M2C_UNK lbl_803C6F90[6] = { 0, 11, 22, 28, 35, 44 };
__declspec(section ".rodata") M2C_UNK lbl_803C6FA8[6] = { 5, 5, 4, 5, 6, 5 };
__declspec(section ".rodata") Str803C6FC0 lbl_803C6FC0 = {
    "Taiga",
    "Taiga2",
    "Taiga3",
    "Gemini",
    "Gemini2",
    "Sagitta",
    "Rika",
    "Diana",
    "Subaru",
    "Ratchet",
    "None"
};
