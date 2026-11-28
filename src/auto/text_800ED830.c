/* Functions from 0x800ED830 to 0x800EE378, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_LdPotPassword_Encrypt_arg2 T_LdPotPassword_Encrypt_arg2;
typedef struct T_LdPotPassword_Decrypt_arg2 T_LdPotPassword_Decrypt_arg2;
#define T_LdPotPassword_Encrypt_arg2_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_LdPotPassword_Encrypt_arg2 { T_LdPotPassword_Encrypt_arg2_MEMBERS };
#define T_LdPotPassword_Decrypt_arg2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_LdPotPassword_Decrypt_arg2 { T_LdPotPassword_Decrypt_arg2_MEMBERS };
extern u8 *lbl_803F77F0[];
extern const u32 lbl_803BBD18[];
extern const u32 lbl_803BBD24[];
extern const u32 lbl_803BBD30[];
extern const u8 lbl_803BBD3C[];
extern const u8 lbl_803BBD4C[];
extern const u32 lbl_803BBD5C[];
extern const u32 lbl_803BBD70[];
extern const u32 lbl_803BBD80[];
extern const u32 lbl_803BBD94[];
extern const u32 lbl_803BBDA8[];
extern const u8 lbl_803BBDBC[];
extern const u8 lbl_803BBDD4[];
extern const u8 lbl_803BBDEC[];
extern const u32 lbl_803BBE04[];
extern const u32 lbl_803BBE20[];
extern const u32 lbl_803BBE3C[];
extern const u32 lbl_803BBE58[];
extern const u8 lbl_803BBE74[];
extern const u32 lbl_803BBE94[];
extern const u32 lbl_803BBEB8[];
extern const u32 lbl_803BBED8[];
extern const u32 lbl_803BBEFC[];
extern const u32 lbl_803BBF20[];
extern const u8 lbl_803BBF44[];
extern const u8 lbl_803BBF6C[];
extern const u8 lbl_803BBF94[];
extern const u32 lbl_803BBFBC[];
extern const M2C_UNK LdPotPasswordDigitCounts[];

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDeleteArray(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

void LdPotPassword_ShiftBytesRight(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

void LdPotPassword_BytesToLetters(u8 *src, s32 count, u8 *dst, s32 dstLen) {

M2C_UNK IzMemSet(s32,u8,s32);
s32 nib; s32 r2; s32 m2; s32 j2; s32 i; u8 k; u8 n; s32 r; s32 j; s32 c; u32 carryCount; u32 limit; s32 m; u8 q;
if(count==0) return;
n=LdPotPasswordDigitCounts[count]; IzMemSet((s32)dst,0,n); k=0;
for(i=count-1;i>=0;i--){
u8 byte; u8 *p; s32 tt; p=lbl_803F77F0[k]; tt=src[i]; byte=tt|tt;
for(r=0;r<(byte&15);r++) {
for(j=n-lbl_803BBFBC[k],m=0;j<n;j++,m++) dst[j]+=p[m];
}
limit=n-lbl_803BBFBC[k+1]; for(c=n-1;limit<c;c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
nib=byte>>4; p=lbl_803F77F0[k];
for(r2=0;r2<nib;r2++) {
for(j2=n-lbl_803BBFBC[k],m2=0;j2<n;j2++,m2++) dst[j2]+=p[m2];
}
limit=n-lbl_803BBFBC[k+1]; for(c=n-1;limit<c;c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
}
}

s32 LdPotPassword_LettersToBytes(s32 arg0,u32 arg1,u8 *arg2) {
s32 GnkNewArray(s32);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK IzMemSet(s32,u8,s32);
u8 *digits,*bits;
u32 size;
s32 count;
u8 *first,*write;
u32 end;
u32 carry;
u8 *digit;
u32 j,start;
s32 n,k,bit,pos;
u8 value;
if(arg1<1) return 0;
digits=(u8*)GnkNewArray(arg1);
if(!digits) return 0;
size=arg1*4;
bits=(u8*)GnkNewArray(size);
if(!bits) return 0;
IzMemCopy((s32)digits,arg0,arg1);
IzMemSet((s32)bits,0,size);
write=bits; first=digits; end=arg1-1; count=0; start=0;
do {
for(j=start;j<arg1-1;j++) {
digit=digits+j;
if(*digit&1) { carry=digit[1]; digit[1]=carry+10; }
*digit=(u32)*digit>>1;
}
bits[count++]=digits[j]&1;
digits[j]=(u32)digits[j]>>1;
if(digits[start]==0) start++;
} while(start!=arg1);
pos=0;
n=(count-1)/8+1;
for(k=n-1;k>=0;k--) {
bit=0; value=0;
for(;bit<8;bit++) {
if(bits[pos++]) value|=(u8)(1<<bit);
if(pos==count) break;
}
arg2[k]=value;
}
GnkDeleteArray((s32)digits);
GnkDeleteArray((s32)bits);
return n;
}

s32 LdPotPassword_LettersToBytesPadded(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 LdPotPassword_LettersToBytes();
    s32 temp_r3;

#ifdef TARGET_PC
    temp_r3 = LdPotPassword_LettersToBytes(arg0, arg1, arg2); /* PC: r5 = arg2 */
#else
    temp_r3 = LdPotPassword_LettersToBytes(arg0, arg1);
#endif
    if (temp_r3 == 0) {
        return 0;
    }
    if ((u32) temp_r3 < (u32) arg3) {
        LdPotPassword_ShiftBytesRight(arg2, arg3, arg3 - temp_r3, 0);
    }
    return 1;
}

s32 LdPotPassword_GetDigitCount();

s32 LdPotPassword_GetDigitCount(arg0)
s32 arg0;
{

    return LdPotPasswordDigitCounts[arg0];
}

void LdPotPassword_Encrypt(u8 *arg0, u32 arg1, T_LdPotPassword_Encrypt_arg2 *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 v;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = arg2->f0;
    mod = arg2->f4;
    for (i = 0; i < arg1; i++) {
        v = arg0[i] + 1;
        result = 1;
        if (exp & 1) {
            result = v % mod;
        }
        base = (v * v) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        arg0[i] = result % mod;
        if (arg0[i] == 10) {
            arg0[i] = 0;
        }
    }
}
void LdPotPassword_Decrypt(u8 *arg0, u32 arg1, T_LdPotPassword_Decrypt_arg2 *arg2);
void LdPotPassword_Decrypt(u8 *arg0, u32 arg1, T_LdPotPassword_Decrypt_arg2 *arg2);
void LdPotPassword_Decrypt(u8 *arg0, u32 arg1, T_LdPotPassword_Decrypt_arg2 *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 r;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = arg2->f8;
    mod = arg2->f4;
    for (i = 0; i < arg1; i++, arg0++) {
        result = 1;
        if (exp & 1) {
            result = *arg0 % mod;
        }
        base = (*arg0 * *arg0) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        r = result % mod;
        *arg0 = r != 0 ? r - 1 : 9;
    }
}

/* .rodata 803BBD18-803BC088 */
/* The decimal digits of 16^k (one digit a byte, read through lbl_803F77F0 as u8 strings); some are kept as
   words. PC: those words are byte-reversed so that the bytes are in the same order on a little-endian host
   (unreversed, the password <-> bytes conversion used scrambled digits: an issued password was wrong and a
   valid one was refused). */
#ifdef TARGET_PC
#define DW(x) ((((u32)(x)) << 24) | ((((u32)(x)) << 8) & 0xFF0000) | ((((u32)(x)) >> 8) & 0xFF00) | (((u32)(x)) >> 24))
#else
#define DW(x) (x)
#endif
const u32 lbl_803BBD18[3] = {
    DW(0x02060804), DW(0x03050405), DW(0x06000000)
};
const u32 lbl_803BBD24[3] = {
    DW(0x04020904), DW(0x09060702), DW(0x09060000)
};
const u32 lbl_803BBD30[3] = {
    DW(0x06080701), DW(0x09040706), DW(0x07030600)
};
const u8 lbl_803BBD3C[13] = { 0x01, 0x00, 0x09, 0x09, 0x05, 0x01, 0x01, 0x06, 0x02, 0x07, 0x07, 0x07, 0x06 };
const u8 lbl_803BBD4C[14] = { 0x01, 0x07, 0x05, 0x09, 0x02, 0x01, 0x08, 0x06, 0x00, 0x04, 0x04, 0x04, 0x01, 0x06 };
const u32 lbl_803BBD5C[5] = {
    DW(0x02080104), DW(0x07040907), DW(0x06070100), DW(0x06050600), DW(0)
};
const u32 lbl_803BBD70[4] = {
    DW(0x04050003), DW(0x05090906), DW(0x02070307), DW(0x00040906)
};
const u32 lbl_803BBD80[5] = {
    DW(0x07020005), DW(0x07050904), DW(0x00030709), DW(0x02070903), DW(0x06000000)
};
const u32 lbl_803BBD94[5] = {
    DW(0x01010502), DW(0x09020105), DW(0x00040600), DW(0x06080406), DW(0x09070600)
};
const u32 lbl_803BBDA8[5] = {
    DW(0x01080404), DW(0x06070404), DW(0x00070307), DW(0x00090505), DW(0x01060106)
};
const u8 lbl_803BBDBC[21] = { 0x02, 0x09, 0x05, 0x01, 0x04, 0x07, 0x09, 0x00, 0x05, 0x01, 0x07, 0x09, 0x03, 0x05, 0x02, 0x08, 0x02, 0x05, 0x08, 0x05, 0x06 };
const u8 lbl_803BBDD4[22] = { 0x04, 0x07, 0x02, 0x02, 0x03, 0x06, 0x06, 0x04, 0x08, 0x02, 0x08, 0x06, 0x09, 0x06, 0x04, 0x05, 0x02, 0x01, 0x03, 0x06, 0x09, 0x06 };
const u8 lbl_803BBDEC[23] = { 0x07, 0x05, 0x05, 0x05, 0x07, 0x08, 0x06, 0x03, 0x07, 0x02, 0x05, 0x09, 0x01, 0x04, 0x03, 0x02, 0x03, 0x04, 0x01, 0x09, 0x01, 0x03, 0x06 };
const u32 lbl_803BBE04[7] = {
    DW(0x01020008), DW(0x09020508), DW(0x01090601), DW(0x04060209), DW(0x01070407), DW(0x00060107), DW(0x06000000)
};
const u32 lbl_803BBE20[7] = {
    DW(0x01090304), DW(0x02080103), DW(0x01010308), DW(0x03040006), DW(0x06070905), DW(0x02090808), DW(0x01060000)
};
const u32 lbl_803BBE3C[7] = {
    DW(0x03000904), DW(0x08050000), DW(0x09080201), DW(0x03040500), DW(0x06080702), DW(0x04070801), DW(0x00050600)
};
const u32 lbl_803BBE58[7] = {
    DW(0x04090501), DW(0x07060001), DW(0x05070104), DW(0x01050201), DW(0x00090905), DW(0x09060409), DW(0x06080906)
};
const u8 lbl_803BBE74[29] = { 0x07, 0x09, 0x02, 0x02, 0x08, 0x01, 0x06, 0x02, 0x05, 0x01, 0x04, 0x02, 0x06, 0x04, 0x03, 0x03, 0x07, 0x05, 0x09, 0x03, 0x05, 0x04, 0x03, 0x09, 0x05, 0x00, 0x03, 0x03, 0x06 };
const u32 lbl_803BBE94[9] = {
    DW(0x01020607), DW(0x06050006), DW(0x00000202), DW(0x08020209), DW(0x04000104), DW(0x09060700), DW(0x03020005), DW(0x03070600),
    DW(0)
};
const u32 lbl_803BBEB8[8] = {
    DW(0x02000208), DW(0x02040009), DW(0x06000306), DW(0x05010607), DW(0x00040203), DW(0x09040702), DW(0x05010208), DW(0x06000106)
};
const u32 lbl_803BBED8[9] = {
    DW(0x03020405), DW(0x01080505), DW(0x03060508), DW(0x04020607), DW(0x02060708), DW(0x03010506), DW(0x00020005), DW(0x07060205),
    DW(0x06000000)
};
const u32 lbl_803BBEFC[9] = {
    DW(0x05010902), DW(0x02090608), DW(0x05080503), DW(0x04080207), DW(0x06020805), DW(0x03000409), DW(0x06030209), DW(0x02020000),
    DW(0x09060000)
};
const u32 lbl_803BBF20[9] = {
    DW(0x08030007), DW(0x06070409), DW(0x07030605), DW(0x05070204), DW(0x02000506), DW(0x04080709), DW(0x04010206), DW(0x07050201),
    DW(0x05030600)
};
const u8 lbl_803BBF44[37] = { 0x01, 0x03, 0x02, 0x09, 0x02, 0x02, 0x07, 0x09, 0x09, 0x05, 0x07, 0x08, 0x04, 0x09, 0x01, 0x05, 0x08, 0x07, 0x02, 0x09, 0x00, 0x03, 0x08, 0x00, 0x07, 0x00, 0x06, 0x00, 0x02, 0x08, 0x00, 0x03, 0x04, 0x04, 0x05, 0x07, 0x06 };
const u8 lbl_803BBF6C[38] = { 0x02, 0x01, 0x02, 0x06, 0x07, 0x06, 0x04, 0x07, 0x09, 0x03, 0x02, 0x05, 0x05, 0x08, 0x06, 0x05, 0x03, 0x09, 0x06, 0x06, 0x04, 0x06, 0x00, 0x09, 0x01, 0x02, 0x09, 0x06, 0x04, 0x04, 0x08, 0x05, 0x05, 0x01, 0x03, 0x02, 0x01, 0x06 };
const u8 lbl_803BBF94[39] = { 0x03, 0x04, 0x00, 0x02, 0x08, 0x02, 0x03, 0x06, 0x06, 0x09, 0x02, 0x00, 0x09, 0x03, 0x08, 0x04, 0x06, 0x03, 0x04, 0x06, 0x03, 0x03, 0x07, 0x04, 0x06, 0x00, 0x07, 0x04, 0x03, 0x01, 0x07, 0x06, 0x08, 0x02, 0x01, 0x01, 0x04, 0x05, 0x06 };
#undef DW
const u32 lbl_803BBFBC[33] = {
    1, 2, 3, 4, 5, 7, 8, 9,
    0x0000000A, 0x0000000B, 0x0000000D, 0x0000000E, 0x0000000F, 0x00000010, 0x00000011, 0x00000013,
    0x00000014, 0x00000015, 0x00000016, 0x00000017, 0x00000019, 0x0000001A, 0x0000001B, 0x0000001C,
    0x0000001D, 0x0000001F, 0x00000020, 0x00000021, 0x00000022, 0x00000023, 0x00000025, 0x00000026,
    0x00000027
};
const M2C_UNK LdPotPasswordDigitCounts[18] = {
    0, 3, 5, 8, 10, 13, 15, 17,
    20, 22, 25, 27, 29, 32, 34, 37,
    39, 0
};

extern const u8 lbl_80572330[];
extern const u8 lbl_80572334[];
extern const u8 lbl_80572338[];
extern const u8 lbl_8057233C[];
extern const u8 lbl_80572340[];
extern const u8 lbl_80572348[];
extern const u8 lbl_80572350[];
/* .data 803F77F0-803F7878 */

u8 *lbl_803F77F0[34] = {
    (u8 *)lbl_80572330, (u8 *)lbl_80572334, (u8 *)lbl_80572338, (u8 *)lbl_8057233C,
    (u8 *)lbl_80572340, (u8 *)lbl_80572348, (u8 *)lbl_80572350, (u8 *)lbl_803BBD18,
    (u8 *)lbl_803BBD24, (u8 *)lbl_803BBD30, (u8 *)lbl_803BBD3C, (u8 *)lbl_803BBD4C,
    (u8 *)lbl_803BBD5C, (u8 *)lbl_803BBD70, (u8 *)lbl_803BBD80, (u8 *)lbl_803BBD94,
    (u8 *)lbl_803BBDA8, (u8 *)lbl_803BBDBC, (u8 *)lbl_803BBDD4, (u8 *)lbl_803BBDEC,
    (u8 *)lbl_803BBE04, (u8 *)lbl_803BBE20, (u8 *)lbl_803BBE3C, (u8 *)lbl_803BBE58,
    (u8 *)lbl_803BBE74, (u8 *)lbl_803BBE94, (u8 *)lbl_803BBEB8, (u8 *)lbl_803BBED8,
    (u8 *)lbl_803BBEFC, (u8 *)lbl_803BBF20, (u8 *)lbl_803BBF44, (u8 *)lbl_803BBF6C,
    (u8 *)lbl_803BBF94, 0
};

/* .sdata2 80572330-80572358 */
const u8 lbl_80572330[1] = { 1 };
const u8 lbl_80572334[2] = { 1, 6 };
const u8 lbl_80572338[3] = { 2, 5, 6 };
const u8 lbl_8057233C[4] = { 4, 0, 9, 6 };
const u8 lbl_80572340[5] = { 6, 5, 5, 3, 6 };
const u8 lbl_80572348[7] = { 1, 0, 4, 8, 5, 7, 6 };
const u8 lbl_80572350[8] = { 1, 6, 7, 7, 7, 2, 1, 6 };
